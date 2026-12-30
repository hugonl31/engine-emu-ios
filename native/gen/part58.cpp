#include "game.hpp"
// function 10120
Value w98(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_7606 = c.fn->held_()[0]; const Value sh3_7601 = c.fn->held_()[1]; const Value out10_7604 = c.fn->held_()[2]; const double s2_7602 = num(c.fn->held_()[3]);  Value l_7717 = c[0]; Value n3_7718 = c[1]; 
const Value t958 = listOf(({ const Value t957[] = {listed({l_7717})}; call(G.box_375, undefined, t957, uint32_t(1)); })); Value a2_7719 = element(t958, 0.0); Value b_7720 = element(t958, 1.0); Value d_7721 = element(t958, 2.0); Value e_7722 = element(t958, 3.0); double k_7723 = Jmax(6.0, Jround(((num(b_7720) - num(a2_7719)) / 0.05))); Value T4_7724 = Value(array()); Value U2_7725 = Value(array());
{ double i_7727 = 0.0;
for (; (i_7727 <= k_7723); (i_7727 = (i_7727 + 1.0))) {
{
Value x_7728 = ({ const Value t960[] = {a2_7719, b_7720, Value((0.03 + ((0.94 * i_7727) / k_7723)))}; call(G.mix3_223, undefined, t960, uint32_t(3)); }); Value g_7729 = ({ const Value t961[] = {listed({l_7717}), x_7728, Value(0.0)}; call(G.span2_376, undefined, t961, uint32_t(3)); });
if (truthy(({ const Value t963 = g_7729; !truthy(t963) ? t963 : Value(({ Value t962 = element(g_7729, 1.0); less(t962, add(low9_7606, Value(0.12)), 1); })); }))) {
{
double v_7730 = ({ Value t965 = element(g_7729, 0.0); double t966 = ({ Value t964 = element(g_7729, 1.0); (num(t964) - ((num(e_7722) - num(d_7721)) * 0.9)); }); Jmax(Jmax(num(t965), t966), num((truthy(get(sh3_7601, NM(208), SITE(669))) ? Value(0.0) : add(low9_7606, Value(0.1))))); });
(void)({ const Value t967 = T4_7724; ({ const Value t968[] = {listed({x_7728, element(g_7729, 1.0), Value((num(element(g_7729, 1.0)) - v_7730))})}; invoke(t967, NM(2), SITE(670), t968, uint32_t(1)); }); });
(void)({ const Value t969 = U2_7725; ({ const Value t970[] = {listed({x_7728, Value(v_7730)})}; invoke(t969, NM(2), SITE(671), t970, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_7724, SITE(672)), Value(4.0), 0)) {
return undefined;
}
Value dark5_7726 = ({ const Value t971 = U2_7725; ({ const Value t972[] = {Value(function(w99, "", 2, {}, 2))}; invoke(t971, NM(16), SITE(673), t972, uint32_t(1)); }); });
{ Value i_7733 = lengthOf(U2_7725, SITE(674));
for (; truthy(({ const double t974 = num(i_7733); i_7733 = Value((t974 - 1.0)); t974; })); ) {
(void)({ const Value t975 = dark5_7726; ({ const Value t976[] = {listed({element(element(U2_7725, i_7733), 0.0), ({ Value t980 = element(element(U2_7725, i_7733), 1.0); add(t980, Value(({ double t979 = ({ Value t977 = element(element(T4_7724, i_7733), 2.0); (num(t977) * (truthy(double(i32(num(i_7733)) & i32(1.0))) ? 0.46 : 0.28)); }); (t979 * (0.8 + (0.4 * num(f91(({ double t978 = (num(n3_7718) * 40.0); add(Value(t978), i_7733); }), 4.0, s2_7602))))); }))); })})}; invoke(t975, NM(2), SITE(675), t976, uint32_t(1)); }); });
} }
(void)({ const Value t981 = get(out10_7604, NM(203), SITE(676)); ({ const Value t982[] = {dark5_7726}; invoke(t981, NM(2), SITE(677), t982, uint32_t(1)); }); });
for (Walk t983(listed({Value(0.0), Value(1.0)})); t983.next();) { Value o_7734 = t983.now();
{
double from3_7735 = (truthy(o_7734) ? std::floor((num(lengthOf(T4_7724, SITE(678))) * 0.3)) : 0.0); Value to_7736 = (truthy(o_7734) ? lengthOf(T4_7724, SITE(679)) : Value(std::ceil((num(lengthOf(T4_7724, SITE(680))) * 0.7)))); Value q2_7737 = ({ const Value t984 = T4_7724; ({ const Value t985[] = {Value(from3_7735), to_7736}; invoke(t984, NM(211), SITE(681), t985, uint32_t(2)); }); }); Value l2_7738 = ({ const Value t986 = q2_7737; ({ const Value t987[] = {Value(function(w100, "", 1, {}, 2))}; invoke(t986, NM(16), SITE(682), t987, uint32_t(1)); }); });
{ Value i_7740 = lengthOf(q2_7737, SITE(683));
for (; truthy(({ const double t989 = num(i_7740); i_7740 = Value((t989 - 1.0)); t989; })); ) {
(void)({ const Value t990 = l2_7738; ({ const Value t991[] = {listed({element(element(q2_7737, i_7740), 0.0), Value(({ Value t995 = element(element(q2_7737, i_7740), 1.0); (num(t995) - ({ Value t994 = element(element(q2_7737, i_7740), 2.0); (num(t994) * (truthy(({ const Value t993 = i_7740; !truthy(t993) ? t993 : Value(({ Value t992 = i_7740; less(t992, Value((num(lengthOf(q2_7737, SITE(684))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_7740)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t990, NM(2), SITE(685), t991, uint32_t(1)); }); });
} }
(void)({ const Value t996 = element(get(out10_7604, NM(204), SITE(686)), o_7734); ({ const Value t997[] = {l2_7738}; invoke(t996, NM(2), SITE(687), t997, uint32_t(1)); }); });
}
}
{ double i_7741 = 0.0;
for (; (i_7741 < (k_7723 * 1.5)); (i_7741 = (i_7741 + 1.0))) {
{
Value x_7742 = ({ const Value t999[] = {a2_7719, b_7720, f91(Value(({ double t1000 = (num(n3_7718) * 60.0); (t1000 + i_7741); })), 5.0, s2_7602)}; call(G.mix3_223, undefined, t999, uint32_t(3)); }); Value y_7743 = ({ const Value t1001[] = {d_7721, e_7722, f91(Value(({ double t1002 = (num(n3_7718) * 60.0); (t1002 + i_7741); })), 6.0, s2_7602)}; call(G.mix3_223, undefined, t1001, uint32_t(3)); }); double q2_7744 = (0.012 + (0.01 * num(f91(Value(i_7741), 7.0, s2_7602))));
if (truthy(({ const Value t1004 = ({ const Value t1003[] = {l_7717, x_7742, y_7743}; call(G.inside2_374, undefined, t1003, uint32_t(3)); }); !truthy(t1004) ? t1004 : Value(less(y_7743, low9_7606, 1)); }))) {
{
Value v_7745 = listed({listed({Value((num(x_7742) - q2_7744)), Value((num(y_7743) - (q2_7744 * 0.6)))}), listed({add(x_7742, Value((q2_7744 * 0.2))), add(y_7743, Value((q2_7744 * 0.9)))}), listed({add(x_7742, Value(q2_7744)), Value((num(y_7743) - (q2_7744 * 0.3)))})});
if (truthy(double(i32(i_7741) & i32(1.0)))) { (void)({ const Value t1005 = get(out10_7604, NM(203), SITE(688)); ({ const Value t1006[] = {v_7745}; invoke(t1005, NM(2), SITE(689), t1006, uint32_t(1)); }); });
 } else { (void)({ const Value t1007 = element(get(out10_7604, NM(205), SITE(690)), 0.0); ({ const Value t1008[] = {v_7745}; invoke(t1007, NM(2), SITE(691), t1008, uint32_t(1)); }); });
(void)({ const Value t1009 = element(get(out10_7604, NM(205), SITE(692)), 1.0); ({ const Value t1010[] = {v_7745}; invoke(t1009, NM(2), SITE(693), t1010, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// at14 10258
Value f104(Value c2_7806, Value x_7807, Value y_7808, Box* M7_7795) { 
(void)({ Value t1031 = M7_7795->v; if (!truthy(t1031)) { t1031 = ({ const Value t1032 = c2_7806; invoke(t1032, NM(215), SITE(699), nullptr, uint32_t(0)); }); M7_7795->v = t1031; } t1031; });
return listed({({ double t1034 = ({ double t1033 = (num(get(M7_7795->v, NM(95), SITE(700))) * num(x_7807)); (t1033 + (num(get(M7_7795->v, NM(128), SITE(701))) * num(y_7808))); }); add(Value(t1034), get(M7_7795->v, NM(216), SITE(702))); }), ({ double t1036 = ({ double t1035 = (num(get(M7_7795->v, NM(96), SITE(703))) * num(x_7807)); (t1035 + (num(get(M7_7795->v, NM(217), SITE(704))) * num(y_7808))); }); add(Value(t1036), get(M7_7795->v, NM(181), SITE(705))); })});
}
// body3 11543
Value f187(double u_8482, Value mixc16_8410, Value L3_8411, Value own8_8441, Value see3_8444, Value far7_8436, double w_8438, Value f3_8416, double el2_8442, Value here3_8420) { 
return ({ const Value t2262[] = {({ const Value t2263[] = {f186(u_8482, w_8438, f3_8416, L3_8411, el2_8442, mixc16_8410, here3_8420), ({ const Value t2264[] = {get(L3_8411, NM(78), SITE(1509)), own8_8441, get(L3_8411, NM(263), SITE(1510))}; call(mixc16_8410, undefined, t2264, uint32_t(3)); }), see3_8444}; call(mixc16_8410, undefined, t2263, uint32_t(3)); }), ({ const Value t2265 = L3_8411; ({ const Value t2266[] = {Value(u_8482)}; invoke(t2265, NM(348), SITE(1511), t2266, uint32_t(1)); }); }), Value((num(far7_8436) * 0.75))}; call(mixc16_8410, undefined, t2262, uint32_t(3)); });
}
// function 12091
Value w197(const Call& c) { (void)c;     Value p_8600 = c[0]; 
return element(p_8600, 1.0);
}
// joints 19061
Value f384(Value j_9865, Box* levels_9437, Box* wished_9450, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return f363(levels_9437->v, j_9865, Value(function(w385, "", 0, {j_9865, Value(reinterpret_cast<uint64_t>(wished_9450), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2)), 8.0);
}
// function 19554
Value w424(const Call& c) { (void)c;     Value R3_9985 = c[0]; 
return ({ const Value t5271 = get(R3_9985, NM(506), SITE(3379)); truthy(t5271) ? t5271 : Value(0.0); });
}
// hat 25851
Value w620(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4];   
return ({ const Value t8025[] = {listed({listed({Value((num(x_10991) - 0.1)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.1)), Value((num(y_10992) - 0.1))}), listed({Value((num(x_10991) - 0.04)), Value((num(y_10992) - 0.1))})}), ({ const Value t8026[] = {({ const Value t8027 = get(o_10989, NM(149), SITE(5358)); truthy(t8027) ? t8027 : TX(363); })}; call(tint4_10983, undefined, t8026, uint32_t(1)); })}; call(area5_10986, undefined, t8025, uint32_t(2)); });
}
// function 27176
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_11098 = c.fn->held_()[0]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11078 = c.fn->held_()[2]; const bool fine_11087 = truthy(c.fn->held_()[3]); const Value white2_11388 = c.fn->held_()[4]; const Value o_11077 = c.fn->held_()[5]; const Value pat_11096 = c.fn->held_()[6]; const Value other2_11097 = c.fn->held_()[7]; const Value pale2_11100 = c.fn->held_()[8]; const Value base10_11095 = c.fn->held_()[9]; const bool near13_11088 = truthy(c.fn->held_()[10]); const Value suit2_11092 = c.fn->held_()[11];   
(void)({ const Value t9613 = hcol_11098; set(c2_11072->v, NM(25), t9613, SITE(6284)); t9613; });
(void)({ const Value t9614 = c2_11072->v; ({ const Value t9615[] = {get(q2_11078, NM(200), SITE(6285))}; invoke(t9614, NM(161), SITE(6286), t9615, uint32_t(1)); }); });
if (fine_11087) {
{
(void)({ const Value t9616 = c2_11072->v; invoke(t9616, NM(31), SITE(6287), nullptr, uint32_t(0)); });
(void)({ const Value t9617 = c2_11072->v; ({ const Value t9618[] = {get(q2_11078, NM(200), SITE(6288))}; invoke(t9617, NM(290), SITE(6289), t9618, uint32_t(1)); }); });
Value dk_11412 = ({ const Value t9619[] = {hcol_11098, TX(445), Value(0.72)}; call(G.blend3_882, undefined, t9619, uint32_t(3)); });
if (truthy(white2_11388)) {
{
(void)({ Value t9623 = c2_11072->v; ({ const Value t9622 = (truthy(get(o_11077, NM(291), SITE(6291))) ? ({ const Value t9620 = o_11077; ({ const Value t9621[] = {white2_11388}; invoke(t9620, NM(291), SITE(6290), t9621, uint32_t(1)); }); }) : white2_11388); set(t9623, NM(25), t9622, SITE(6292)); t9622; }); });
(void)({ const Value t9624 = c2_11072->v; invoke(t9624, NM(159), SITE(6293), nullptr, uint32_t(0)); });
(void)({ const Value t9625 = c2_11072->v; ({ const Value t9626[] = {Value(0.06), Value(0.14)}; invoke(t9625, NM(166), SITE(6294), t9626, uint32_t(2)); }); });
(void)({ const Value t9627 = c2_11072->v; ({ const Value t9628[] = {Value(0.36), Value(0.06)}; invoke(t9627, NM(165), SITE(6295), t9628, uint32_t(2)); }); });
(void)({ const Value t9629 = c2_11072->v; ({ const Value t9630[] = {Value(0.34), Value((-0.02))}; invoke(t9629, NM(165), SITE(6296), t9630, uint32_t(2)); }); });
(void)({ const Value t9631 = c2_11072->v; ({ const Value t9632[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t9631, NM(212), SITE(6297), t9632, uint32_t(4)); }); });
(void)({ const Value t9633 = c2_11072->v; invoke(t9633, NM(164), SITE(6298), nullptr, uint32_t(0)); });
(void)({ const Value t9634 = c2_11072->v; invoke(t9634, NM(161), SITE(6299), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11096, TX(451)) && less(element(({ const Value t9635[] = {hcol_11098}; call(G.rgb3_880, undefined, t9635, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t9636 = other2_11097; set(c2_11072->v, NM(25), t9636, SITE(6300)); t9636; });
(void)({ const Value t9637 = c2_11072->v; invoke(t9637, NM(159), SITE(6301), nullptr, uint32_t(0)); });
(void)({ const Value t9638 = c2_11072->v; ({ const Value t9639[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9638, NM(160), SITE(6302), t9639, uint32_t(7)); }); });
(void)({ const Value t9640 = c2_11072->v; invoke(t9640, NM(161), SITE(6303), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9641 = get(q2_11078, NM(788), SITE(6304)); truthy(t9641) ? t9641 : get(q2_11078, NM(32), SITE(6305)); }))) {
{
(void)({ Value t9644 = c2_11072->v; ({ const Value t9643 = (truthy(get(q2_11078, NM(32), SITE(6306))) ? pale2_11100 : ((equal(pat_11096, TX(451)) || equal(pat_11096, TX(458))) ? ({ const Value t9642[] = {pale2_11100, TX(472), Value(0.45)}; call(G.blend3_882, undefined, t9642, uint32_t(3)); }) : dk_11412)); set(t9644, NM(25), t9643, SITE(6307)); t9643; }); });
(void)({ const Value t9645 = c2_11072->v; invoke(t9645, NM(159), SITE(6308), nullptr, uint32_t(0)); });
(void)({ const Value t9646 = c2_11072->v; ({ const Value t9647[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9646, NM(160), SITE(6309), t9647, uint32_t(7)); }); });
(void)({ const Value t9648 = c2_11072->v; invoke(t9648, NM(161), SITE(6310), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(32), SITE(6311)))) {
{
(void)({ const Value t9649 = c2_11072->v; invoke(t9649, NM(159), SITE(6312), nullptr, uint32_t(0)); });
(void)({ const Value t9650 = c2_11072->v; ({ const Value t9651[] = {element(get(q2_11078, NM(805), SITE(6313)), 0.0), element(get(q2_11078, NM(805), SITE(6314)), 1.0), Value(0.034), Value(0.0), Value(G.TAU16_867)}; invoke(t9650, NM(175), SITE(6315), t9651, uint32_t(5)); }); });
(void)({ const Value t9652 = c2_11072->v; invoke(t9652, NM(161), SITE(6316), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9653 = equal(pat_11096, TX(512)); t9653 ? Value(t9653) : get(q2_11078, NM(662), SITE(6317)); }))) {
{
(void)({ const Value t9654 = dk_11412; set(c2_11072->v, NM(25), t9654, SITE(6318)); t9654; });
(void)({ const Value t9655 = c2_11072->v; invoke(t9655, NM(159), SITE(6319), nullptr, uint32_t(0)); });
(void)({ const Value t9656 = c2_11072->v; ({ const Value t9657[] = {Value((-0.04)), Value(0.02)}; invoke(t9656, NM(166), SITE(6320), t9657, uint32_t(2)); }); });
(void)({ const Value t9658 = c2_11072->v; ({ const Value t9659[] = {Value(0.09), Value(0.075)}; invoke(t9658, NM(165), SITE(6321), t9659, uint32_t(2)); }); });
(void)({ const Value t9660 = c2_11072->v; ({ const Value t9661[] = {Value(0.3), Value((-0.03))}; invoke(t9660, NM(165), SITE(6322), t9661, uint32_t(2)); }); });
(void)({ const Value t9662 = c2_11072->v; ({ const Value t9663[] = {Value(0.24), Value((-0.06))}; invoke(t9662, NM(165), SITE(6323), t9663, uint32_t(2)); }); });
(void)({ const Value t9664 = c2_11072->v; ({ const Value t9665[] = {Value(0.08), Value(0.0)}; invoke(t9664, NM(165), SITE(6324), t9665, uint32_t(2)); }); });
(void)({ const Value t9666 = c2_11072->v; invoke(t9666, NM(164), SITE(6325), nullptr, uint32_t(0)); });
(void)({ const Value t9667 = c2_11072->v; invoke(t9667, NM(161), SITE(6326), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11078, NM(662), SITE(6327)))) {
{
(void)({ const Value t9668 = pale2_11100; set(c2_11072->v, NM(25), t9668, SITE(6328)); t9668; });
(void)({ const Value t9669 = c2_11072->v; invoke(t9669, NM(159), SITE(6329), nullptr, uint32_t(0)); });
(void)({ const Value t9670 = c2_11072->v; ({ const Value t9671[] = {Value(0.0), Value((-0.14))}; invoke(t9670, NM(166), SITE(6330), t9671, uint32_t(2)); }); });
(void)({ const Value t9672 = c2_11072->v; ({ const Value t9673[] = {Value(0.3), Value((-0.12))}; invoke(t9672, NM(165), SITE(6331), t9673, uint32_t(2)); }); });
(void)({ const Value t9674 = c2_11072->v; ({ const Value t9675[] = {Value(0.28), Value((-0.05))}; invoke(t9674, NM(165), SITE(6332), t9675, uint32_t(2)); }); });
(void)({ const Value t9676 = c2_11072->v; ({ const Value t9677[] = {Value(0.06), Value((-0.05))}; invoke(t9676, NM(165), SITE(6333), t9677, uint32_t(2)); }); });
(void)({ const Value t9678 = c2_11072->v; invoke(t9678, NM(164), SITE(6334), nullptr, uint32_t(0)); });
(void)({ const Value t9679 = c2_11072->v; invoke(t9679, NM(161), SITE(6335), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11096, TX(528))) {
{
(void)({ const Value t9680 = dk_11412; set(c2_11072->v, NM(25), t9680, SITE(6336)); t9680; });
(void)({ const Value t9681 = c2_11072->v; invoke(t9681, NM(159), SITE(6337), nullptr, uint32_t(0)); });
(void)({ const Value t9682 = c2_11072->v; ({ const Value t9683[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9682, NM(160), SITE(6338), t9683, uint32_t(7)); }); });
(void)({ const Value t9684 = c2_11072->v; invoke(t9684, NM(161), SITE(6339), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9688 = ({ const Value t9687 = ({ const bool t9686 = (((equal(pat_11096, TX(459)) || equal(pat_11096, TX(460))) || equal(pat_11096, TX(513))) || equal(pat_11096, TX(514))); t9686 ? Value(t9686) : ({ const bool t9685 = equal(pat_11096, TX(495)); !t9685 ? Value(t9685) : get(q2_11078, NM(766), SITE(6340)); }); }); truthy(t9687) ? t9687 : Value(equal(pat_11096, TX(461))); }); truthy(t9688) ? t9688 : Value(equal(pat_11096, TX(453))); }))) {
{
(void)({ const Value t9689 = other2_11097; set(c2_11072->v, NM(25), t9689, SITE(6341)); t9689; });
(void)({ const Value t9690 = c2_11072->v; invoke(t9690, NM(159), SITE(6342), nullptr, uint32_t(0)); });
(void)({ const Value t9691 = c2_11072->v; ({ const Value t9692[] = {Value((-0.1)), Value((-0.16))}; invoke(t9691, NM(166), SITE(6343), t9692, uint32_t(2)); }); });
(void)({ const Value t9693 = c2_11072->v; ({ const Value t9694[] = {Value(0.45), Value((-0.1))}; invoke(t9693, NM(165), SITE(6344), t9694, uint32_t(2)); }); });
(void)({ const Value t9695 = c2_11072->v; ({ const Value t9696[] = {Value(0.42), Value(0.02)}; invoke(t9695, NM(165), SITE(6345), t9696, uint32_t(2)); }); });
(void)({ const Value t9697 = c2_11072->v; ({ const Value t9698[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t9697, NM(212), SITE(6346), t9698, uint32_t(4)); }); });
(void)({ const Value t9699 = c2_11072->v; invoke(t9699, NM(164), SITE(6347), nullptr, uint32_t(0)); });
(void)({ const Value t9700 = c2_11072->v; invoke(t9700, NM(161), SITE(6348), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11096, TX(461)) || equal(pat_11096, TX(515)))) {
{
(void)({ Value t9703 = c2_11072->v; ({ const Value t9702 = ({ const Value t9701[] = {base10_11095, TX(445), Value(0.8)}; call(G.blend3_882, undefined, t9701, uint32_t(3)); }); set(t9703, NM(25), t9702, SITE(6349)); t9702; }); });
(void)({ const Value t9704 = c2_11072->v; invoke(t9704, NM(159), SITE(6350), nullptr, uint32_t(0)); });
(void)({ const Value t9705 = c2_11072->v; ({ const Value t9706[] = {Value(0.12), Value((equal(pat_11096, TX(515)) ? 0.02 : 0.06)), Value((equal(pat_11096, TX(515)) ? 0.12 : 0.1)), Value((equal(pat_11096, TX(515)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU16_867)}; invoke(t9705, NM(160), SITE(6351), t9706, uint32_t(7)); }); });
(void)({ const Value t9707 = c2_11072->v; invoke(t9707, NM(161), SITE(6352), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9708 = equal(pat_11096, TX(526)); t9708 ? Value(t9708) : get(q2_11078, NM(807), SITE(6353)); }))) {
{
(void)({ Value t9711 = c2_11072->v; ({ const Value t9710 = ({ const Value t9709[] = {base10_11095, TX(445), Value(0.7)}; call(G.blend3_882, undefined, t9709, uint32_t(3)); }); set(t9711, NM(25), t9710, SITE(6354)); t9710; }); });
(void)({ const Value t9712 = c2_11072->v; invoke(t9712, NM(159), SITE(6355), nullptr, uint32_t(0)); });
(void)({ const Value t9713 = c2_11072->v; ({ const Value t9714[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9713, NM(160), SITE(6356), t9714, uint32_t(7)); }); });
(void)({ const Value t9715 = c2_11072->v; invoke(t9715, NM(161), SITE(6357), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11096, TX(529))) {
{
(void)({ const Value t9716 = other2_11097; set(c2_11072->v, NM(158), t9716, SITE(6358)); t9716; });
(void)({ const double t9717 = 0.018; set(c2_11072->v, NM(162), Value(t9717), SITE(6359)); t9717; });
(void)({ const Value t9718 = c2_11072->v; invoke(t9718, NM(159), SITE(6360), nullptr, uint32_t(0)); });
for (Walk t9719(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t9719.next();) { Value e_11414 = t9719.now();
{
(void)({ const Value t9720 = c2_11072->v; ({ const Value t9721[] = {e_11414, Value(0.26)}; invoke(t9720, NM(166), SITE(6361), t9721, uint32_t(2)); }); });
(void)({ const Value t9722 = c2_11072->v; ({ const Value t9723[] = {add(e_11414, Value(0.02)), Value(0.16)}; invoke(t9722, NM(165), SITE(6362), t9723, uint32_t(2)); }); });
}
}
(void)({ const Value t9724 = c2_11072->v; ({ const Value t9725[] = {Value(0.02), Value(0.03)}; invoke(t9724, NM(166), SITE(6363), t9725, uint32_t(2)); }); });
(void)({ const Value t9726 = c2_11072->v; ({ const Value t9727[] = {Value((-0.12)), Value(0.0)}; invoke(t9726, NM(165), SITE(6364), t9727, uint32_t(2)); }); });
(void)({ const Value t9728 = c2_11072->v; invoke(t9728, NM(163), SITE(6365), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11096, TX(510))) {
{
(void)({ const Value t9729 = other2_11097; set(c2_11072->v, NM(25), t9729, SITE(6366)); t9729; });
(void)({ const Value t9730 = c2_11072->v; invoke(t9730, NM(159), SITE(6367), nullptr, uint32_t(0)); });
(void)({ const Value t9731 = c2_11072->v; ({ const Value t9732[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9731, NM(160), SITE(6368), t9732, uint32_t(7)); }); });
(void)({ const Value t9733 = c2_11072->v; invoke(t9733, NM(161), SITE(6369), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9734 = get(q2_11078, NM(778), SITE(6370)); !truthy(t9734) ? t9734 : Value(!equal(pat_11096, TX(443))); }))) {
{
(void)({ Value t9737 = c2_11072->v; ({ const Value t9736 = ({ const Value t9735[] = {hcol_11098, TX(530), Value(0.25)}; call(G.blend3_882, undefined, t9735, uint32_t(3)); }); set(t9737, NM(25), t9736, SITE(6371)); t9736; }); });
(void)({ const Value t9738 = c2_11072->v; ({ const Value t9739[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t9738, NM(44), SITE(6372), t9739, uint32_t(4)); }); });
}
}
Value G16_11413 = ({ const Value t9740 = c2_11072->v; ({ const Value t9741[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t9740, NM(265), SITE(6373), t9741, uint32_t(4)); }); });
(void)({ const Value t9742 = G16_11413; ({ const Value t9743[] = {Value(0.0), TX(531)}; invoke(t9742, NM(43), SITE(6374), t9743, uint32_t(2)); }); });
(void)({ const Value t9744 = G16_11413; ({ const Value t9745[] = {Value(0.5), TX(462)}; invoke(t9744, NM(43), SITE(6375), t9745, uint32_t(2)); }); });
(void)({ const Value t9746 = G16_11413; ({ const Value t9747[] = {Value(1.0), TX(532)}; invoke(t9746, NM(43), SITE(6376), t9747, uint32_t(2)); }); });
(void)({ const Value t9748 = G16_11413; set(c2_11072->v, NM(25), t9748, SITE(6377)); t9748; });
(void)({ const Value t9749 = c2_11072->v; ({ const Value t9750[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t9749, NM(44), SITE(6378), t9750, uint32_t(4)); }); });
(void)({ const Value t9751 = c2_11072->v; invoke(t9751, NM(38), SITE(6379), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9752 = get(q2_11078, NM(758), SITE(6380)); !truthy(t9752) ? t9752 : Value(fine_11087); }))) {
{
(void)({ const Value t9753 = c2_11072->v; invoke(t9753, NM(159), SITE(6381), nullptr, uint32_t(0)); });
(void)f671(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_11072);
(void)({ Value t9756 = c2_11072->v; ({ const Value t9755 = ({ const Value t9754[] = {hcol_11098, TX(497), Value(0.13)}; call(G.blend3_882, undefined, t9754, uint32_t(3)); }); set(t9756, NM(25), t9755, SITE(6382)); t9755; }); });
(void)({ const Value t9757 = c2_11072->v; invoke(t9757, NM(161), SITE(6383), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9758 = c2_11072->v; invoke(t9758, NM(159), SITE(6384), nullptr, uint32_t(0)); });
{ double i_11415 = 0.0;
for (; (i_11415 < 12.0); (i_11415 = (i_11415 + 1.0))) {
{
double X_11416 = ((-0.14) + (0.24 * num(({ const Value t9760[] = {Value(i_11415), Value(93.0)}; call(G.hash_226, undefined, t9760, uint32_t(2)); })))); double Y_11417 = (0.06 + (0.13 * num(({ const Value t9761[] = {Value(i_11415), Value(94.0)}; call(G.hash_226, undefined, t9761, uint32_t(2)); }))));
(void)({ const Value t9762 = c2_11072->v; ({ const Value t9763[] = {Value(X_11416), Value(Y_11417)}; invoke(t9762, NM(166), SITE(6385), t9763, uint32_t(2)); }); });
(void)({ const Value t9764 = c2_11072->v; ({ const Value t9765[] = {Value((X_11416 + 0.03)), Value((Y_11417 + 0.01)), Value((X_11416 + 0.045)), Value((Y_11417 - 0.015))}; invoke(t9764, NM(212), SITE(6386), t9765, uint32_t(4)); }); });
}
} }
(void)({ const Value t9766 = TX(533); set(c2_11072->v, NM(158), t9766, SITE(6387)); t9766; });
(void)({ const double t9767 = 0.012; set(c2_11072->v, NM(162), Value(t9767), SITE(6388)); t9767; });
(void)({ const Value t9768 = c2_11072->v; invoke(t9768, NM(163), SITE(6389), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9769 = get(q2_11078, NM(778), SITE(6390)); !truthy(t9769) ? t9769 : Value(fine_11087); }))) {
{
(void)({ const Value t9770 = base10_11095; set(c2_11072->v, NM(25), t9770, SITE(6391)); t9770; });
(void)({ const Value t9771 = c2_11072->v; invoke(t9771, NM(159), SITE(6392), nullptr, uint32_t(0)); });
for (Walk t9772(({ Arr* t9774 = array(4); t9774->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t9774->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t9774->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t9774, (truthy(get(q2_11078, NM(811), SITE(6393))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t9774}; })); t9772.next();) { const Value t9773 = listOf(t9772.now()); Value X_11418 = element(t9773, 0.0); Value Y_11419 = element(t9773, 1.0); Value r_11420 = element(t9773, 2.0);
{
(void)({ const Value t9775 = c2_11072->v; ({ const Value t9776[] = {add(X_11418, r_11420), Y_11419}; invoke(t9775, NM(166), SITE(6394), t9776, uint32_t(2)); }); });
(void)({ const Value t9777 = c2_11072->v; ({ const Value t9778[] = {X_11418, Y_11419, r_11420, Value(0.0), Value(G.TAU16_867)}; invoke(t9777, NM(175), SITE(6395), t9778, uint32_t(5)); }); });
}
}
(void)({ const Value t9779 = c2_11072->v; invoke(t9779, NM(161), SITE(6396), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9780 = get(q2_11078, NM(783), SITE(6397)); !truthy(t9780) ? t9780 : Value(!truthy(suit2_11092)); }))) {
{
(void)({ const Value t9781 = base10_11095; set(c2_11072->v, NM(25), t9781, SITE(6398)); t9781; });
(void)({ const Value t9782 = c2_11072->v; invoke(t9782, NM(159), SITE(6399), nullptr, uint32_t(0)); });
for (Walk t9783(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t9783.next();) { const Value t9784 = listOf(t9783.now()); Value X_11421 = element(t9784, 0.0); Value Y_11422 = element(t9784, 1.0); Value r_11423 = element(t9784, 2.0);
{
(void)({ const Value t9785 = c2_11072->v; ({ const Value t9786[] = {add(X_11421, r_11423), Y_11422}; invoke(t9785, NM(166), SITE(6400), t9786, uint32_t(2)); }); });
(void)({ const Value t9787 = c2_11072->v; ({ const Value t9788[] = {X_11421, Y_11422, r_11423, Value(0.0), Value(G.TAU16_867)}; invoke(t9787, NM(175), SITE(6401), t9788, uint32_t(5)); }); });
}
}
(void)({ const Value t9789 = c2_11072->v; invoke(t9789, NM(161), SITE(6402), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 32158
Value w1020(const Call& c) { (void)c;     Value a2_13114 = c[0]; 
return ({ const Value t15472 = ({ 0.0; undefined; }); set(a2_13114, NM(57), t15472, SITE(9887)); t15472; });
}
// function 32746
Value w1119(const Call& c) { (void)c;     Value b_13317 = c[0]; 
return ({ const Value t16824 = b_13317; ({ const Value t16825[] = {Value(1.0)}; invoke(t16824, NM(924), SITE(10761), t16825, uint32_t(1)); }); });
}
// function 33112
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13409 = c.fn->held_()[0]; const Value i_13434 = c.fn->held_()[1]; const Value a2_13433 = c.fn->held_()[2]; const Value D9_13411 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17728 = S37_13409; ({ const Value t17729[] = {Value((num(i_13434) * 0.5))}; invoke(t17728, NM(856), SITE(11399), t17729, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17730 = a2_13433; ({ const Value t17731[] = {Value((num(D9_13411) - (num(i_13434) * 0.6))), get(G.Z_1127, NM(111), SITE(11400)), made(SHAPE(191), {Value(true)})}; invoke(t17730, NM(918), SITE(11401), t17731, uint32_t(3)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34182
Value w1277(const Call& c) { (void)c;   const Value S37_13695 = c.fn->held_()[0];  Value dx_13697 = c[0]; Value i_13698 = c[1]; 
Value a2_13699 = ({ const Value t19760 = S37_13695; ({ const Value t19761[] = {({ const Value t19762 = S37_13695; ({ const Value t19763[] = {TX(39), TX(671), TX(671)}; invoke(t19762, NM(919), SITE(12760), t19763, uint32_t(3)); }); }), TX(12)}; invoke(t19760, NM(920), SITE(12761), t19761, uint32_t(2)); }); });
(void)({ const Value t19764 = a2_13699; const Value t19766 = get(t19764, NM(7), SITE(12762)); const double t19767 = (num(t19766) - (num(i_13698) * 0.8)); set(t19764, NM(7), Value(t19767), SITE(12763)); t19767; });
(void)({ const Value t19768 = add(get(S37_13695, NM(7), SITE(12764)), dx_13697); set(a2_13699, NM(504), t19768, SITE(12765)); t19768; });
return a2_13699;
}
// function 34918
static Sleeper g1363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13958 = c[0]; 
Value l_13959 = ({ const Value t21399[] = {S37_13958, listed({TX(39), TX(671), TX(886), TX(672)}), Value(3.0)}; call(G.group3_1123, undefined, t21399, uint32_t(3)); });
(void)(co_await Each{({ const Value t21400 = S37_13958; ({ Arr* t21401 = array(1); spread(t21401, ({ const Value t21402 = l_13959; ({ const Value t21403[] = {Value(function(w1364, "", 2, {S37_13958}, 2))}; invoke(t21402, NM(16), SITE(13817), t21403, uint32_t(1)); }); })); const Value t21401r = invoke(t21400, NM(270), SITE(13818), t21401->a, uint32_t(t21401->n)); keep(t21401); t21401r; }); })});
for (Walk t21404(listed({TX(730), TX(1040), TX(256), TX(1035)})); t21404.next();) { Value p_13962 = t21404.now();
(void)(co_await Each{({ const Value t21405 = S37_13958; ({ Arr* t21406 = array(1); spread(t21406, ({ const Value t21407 = l_13959; ({ const Value t21408[] = {Value(function(w1365, "", 2, {p_13962}, 2))}; invoke(t21407, NM(16), SITE(13819), t21408, uint32_t(1)); }); })); const Value t21406r = invoke(t21405, NM(270), SITE(13820), t21406->a, uint32_t(t21406->n)); keep(t21406); t21406r; }); })});
}
(void)(co_await Each{({ const Value t21409 = S37_13958; ({ Arr* t21410 = array(1); spread(t21410, ({ const Value t21411 = l_13959; ({ const Value t21412[] = {Value(function(w1366, "", 1, {S37_13958}, 2))}; invoke(t21411, NM(16), SITE(13821), t21412, uint32_t(1)); }); })); const Value t21410r = invoke(t21409, NM(270), SITE(13822), t21410->a, uint32_t(t21410->n)); keep(t21410); t21410r; }); })});
(void)({ const Value t21413 = S37_13958; ({ const Value t21414[] = {TX(1034), Value((-23.0)), element(l_13959, 1.0)}; invoke(t21413, NM(902), SITE(13823), t21414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21415 = S37_13958; ({ Arr* t21416 = array(1); spread(t21416, ({ const Value t21417 = l_13959; ({ const Value t21418[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t21417, NM(16), SITE(13824), t21418, uint32_t(1)); }); })); const Value t21416r = invoke(t21415, NM(270), SITE(13825), t21416->a, uint32_t(t21416->n)); keep(t21416); t21416r; }); })});
(void)(co_await Each{({ const Value t21419 = S37_13958; ({ Arr* t21420 = array(1); spread(t21420, ({ const Value t21421 = l_13959; ({ const Value t21422[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t21421, NM(16), SITE(13826), t21422, uint32_t(1)); }); })); const Value t21420r = invoke(t21419, NM(270), SITE(13827), t21420->a, uint32_t(t21420->n)); keep(t21420); t21420r; }); })});
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36456
static Sleeper g1407(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14138 = c[0]; 
const Value t22438 = listOf(({ const Value t22437[] = {S37_14138, TX(672), Value(2.0)}; call(G.group4_1138, undefined, t22437, uint32_t(3)); })); Value a2_14139 = element(t22438, 0.0); Value b_14140 = element(t22438, 1.0); Value g_14141 = ({ const Value t22439 = S37_14138; ({ const Value t22440[] = {TX(763), add(get(S37_14138, NM(7), SITE(14486)), Value(0.4)), get(S37_14138, NM(108), SITE(14487)), made(SHAPE(247), {Value(0.9)})}; invoke(t22439, NM(927), SITE(14488), t22440, uint32_t(4)); }); });
(void)({ const bool t22441 = true; set(g_14141, NM(952), Value(t22441), SITE(14489)); t22441; });
(void)(co_await Each{({ const Value t22442 = S37_14138; ({ const Value t22443[] = {({ const Value t22444 = a2_14139; ({ const Value t22445[] = {add(get(S37_14138, NM(7), SITE(14490)), Value(0.2)), get(S37_14138, NM(108), SITE(14491)), G.slow3_1137}; invoke(t22444, NM(918), SITE(14492), t22445, uint32_t(3)); }); }), ({ const Value t22446 = b_14140; ({ const Value t22447[] = {Value((num(get(S37_14138, NM(7), SITE(14493))) - 1.0)), get(S37_14138, NM(108), SITE(14494)), G.slow3_1137}; invoke(t22446, NM(918), SITE(14495), t22447, uint32_t(3)); }); })}; invoke(t22442, NM(270), SITE(14496), t22443, uint32_t(2)); }); })});
(void)({ const bool t22448 = false; set(g_14141, NM(952), Value(t22448), SITE(14497)); t22448; });
(void)(co_await Each{({ const Value t22449 = a2_14139; ({ const Value t22450[] = {TX(926), Value(1.2)}; invoke(t22449, NM(922), SITE(14498), t22450, uint32_t(2)); }); })});
(void)({ const double t22451 = 1.0; set(b_14140, NM(114), Value(t22451), SITE(14499)); t22451; });
(void)(co_await Each{({ const Value t22452 = S37_14138; ({ const Value t22453[] = {({ const Value t22454 = a2_14139; ({ const Value t22455[] = {TX(790), Value(2.0)}; invoke(t22454, NM(922), SITE(14500), t22455, uint32_t(2)); }); }), ({ const Value t22456 = b_14140; ({ const Value t22457[] = {Value((num(get(S37_14138, NM(7), SITE(14501))) - 0.45)), get(S37_14138, NM(108), SITE(14502)), made(SHAPE(191), {Value(true)})}; invoke(t22456, NM(918), SITE(14503), t22457, uint32_t(3)); }); })}; invoke(t22452, NM(270), SITE(14504), t22453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22458 = S37_14138; ({ const Value t22459[] = {({ const Value t22460 = a2_14139; ({ const Value t22461[] = {TX(60), Value(6.0)}; invoke(t22460, NM(922), SITE(14505), t22461, uint32_t(2)); }); }), ({ const Value t22462 = b_14140; ({ const Value t22463[] = {TX(789), Value(6.0)}; invoke(t22462, NM(922), SITE(14506), t22463, uint32_t(2)); }); })}; invoke(t22458, NM(270), SITE(14507), t22459, uint32_t(2)); }); })});
(void)({ const bool t22464 = true; set(g_14141, NM(928), Value(t22464), SITE(14508)); t22464; });
(void)(co_await Each{({ const Value t22465 = S37_14138; ({ const Value t22466[] = {({ const Value t22467 = a2_14139; ({ const Value t22468[] = {TX(682), Value(2.0)}; invoke(t22467, NM(922), SITE(14509), t22468, uint32_t(2)); }); }), ({ const Value t22469 = b_14140; ({ const Value t22470[] = {TX(762), Value(2.0)}; invoke(t22469, NM(922), SITE(14510), t22470, uint32_t(2)); }); })}; invoke(t22465, NM(270), SITE(14511), t22466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22471 = S37_14138; ({ const Value t22472[] = {({ const Value t22473 = a2_14139; ({ const Value t22474[] = {TX(1111), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22473, NM(922), SITE(14512), t22474, uint32_t(3)); }); }), ({ const Value t22475 = b_14140; ({ const Value t22476[] = {TX(1111), Value(2.0)}; invoke(t22475, NM(922), SITE(14513), t22476, uint32_t(2)); }); })}; invoke(t22471, NM(270), SITE(14514), t22472, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22477 = S37_14138; ({ const Value t22478[] = {({ const Value t22479 = a2_14139; ({ const Value t22480[] = {G.slow3_1137}; invoke(t22479, NM(447), SITE(14515), t22480, uint32_t(1)); }); }), ({ const Value t22481 = b_14140; ({ const Value t22482[] = {G.slow3_1137}; invoke(t22481, NM(447), SITE(14516), t22482, uint32_t(1)); }); })}; invoke(t22477, NM(270), SITE(14517), t22478, uint32_t(2)); }); })});
co_return undefined;
}
Value w1407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36665
Value w1436(const Call& c) { (void)c;     Value a2_14206 = c[0]; 
return ({ const Value t22923 = a2_14206; ({ const Value t22924[] = {TX(731), Value(2.0)}; invoke(t22923, NM(922), SITE(14825), t22924, uint32_t(2)); }); });
}
// function 36854
Value w1471(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_14301 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_14303 = c.fn->held_()[1];  Value a2_14307 = c[0]; Value b_14308 = c[1]; 
return (({ Value t23249 = ({ Value t23245 = ({ const Value t23243[] = {Value((num(b_14308) - num(x2_14301->v)))}; call(G.abs6_1144, undefined, t23243, uint32_t(1)); }); add(t23245, Value((num(({ const Value t23244[] = {Value((num(b_14308) - num(X_14303)))}; call(G.abs6_1144, undefined, t23244, uint32_t(1)); })) * 0.5))); }); less(t23249, ({ Value t23248 = ({ const Value t23246[] = {Value((num(a2_14307) - num(x2_14301->v)))}; call(G.abs6_1144, undefined, t23246, uint32_t(1)); }); add(t23248, Value((num(({ const Value t23247[] = {Value((num(a2_14307) - num(X_14303)))}; call(G.abs6_1144, undefined, t23247, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_14308 : a2_14307);
}
// paintMarks 39536
Value f1510(Value where_14598, Value q2_14501, bool big3_14506, Value name_14496, Value c2_14495, Value C5_14504) { 
if ((!truthy(get(q2_14501, NM(1012), SITE(15681))) || ((!big3_14506 && !equal(name_14496, TX(1345))) && !equal(name_14496, TX(1344))))) {
return undefined;
}
(void)({ const Value t23947 = c2_14495; invoke(t23947, NM(31), SITE(15682), nullptr, uint32_t(0)); });
(void)({ const Value t23948 = c2_14495; ({ const Value t23949[] = {(equal(where_14598, TX(572)) ? get(q2_14501, NM(96), SITE(15683)) : get(q2_14501, NM(182), SITE(15684)))}; invoke(t23948, NM(290), SITE(15685), t23949, uint32_t(1)); }); });
for (Walk t23950(get(q2_14501, NM(1012), SITE(15686))); t23950.next();) { const Value t23951 = listOf(t23950.now()); Value W8_14599 = element(t23951, 0.0); Value how_14600 = element(t23951, 1.0); Value p_14601 = element(t23951, 2.0); Value col_14602 = element(t23951, 3.0); Value T4_14603 = element(t23951, 4.0);
if (equal(W8_14599, where_14598)) {
{
if (equal(how_14600, TX(1346))) {
{
(void)({ const Value t23952 = element(C5_14504, col_14602); set(c2_14495, NM(25), t23952, SITE(15687)); t23952; });
(void)({ const Value t23953 = c2_14495; ({ const Value t23954[] = {p_14601}; invoke(t23953, NM(161), SITE(15688), t23954, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23955 = element(C5_14504, col_14602); set(c2_14495, NM(158), t23955, SITE(15689)); t23955; });
(void)({ const Value t23956 = T4_14603; set(c2_14495, NM(162), t23956, SITE(15690)); t23956; });
(void)({ const Value t23957 = c2_14495; ({ const Value t23958[] = {p_14601}; invoke(t23957, NM(163), SITE(15691), t23958, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23959 = c2_14495; invoke(t23959, NM(38), SITE(15692), nullptr, uint32_t(0)); });
return undefined;
}
// line8 41791
Value f1566(double dy_15135, Value c2_15124, Value l_15130, Value n3_15132) { 
(void)({ const Value t25120 = c2_15124; invoke(t25120, NM(159), SITE(16471), nullptr, uint32_t(0)); });
(void)({ const Value t25121 = c2_15124; ({ const Value t25122[] = {element(element(l_15130, 0.0), 0.0), add(element(element(l_15130, 0.0), 1.0), Value(dy_15135))}; invoke(t25121, NM(166), SITE(16472), t25122, uint32_t(2)); }); });
{ double i_15136 = 1.0;
for (; ({ double t25124 = i_15136; (t25124 < (num(n3_15132) - 1.0)); }); (i_15136 = (i_15136 + 1.0))) {
(void)({ const Value t25125 = c2_15124; ({ const Value t25126[] = {element(element(l_15130, i_15136), 0.0), add(element(element(l_15130, i_15136), 1.0), Value(dy_15135)), Value((num(({ Value t25127 = element(element(l_15130, i_15136), 0.0); add(t25127, element(element(l_15130, (i_15136 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t25128 = element(element(l_15130, i_15136), 1.0); add(t25128, element(element(l_15130, (i_15136 + 1.0)), 1.0)); })) / 2.0) + dy_15135))}; invoke(t25125, NM(212), SITE(16473), t25126, uint32_t(4)); }); });
} }
(void)({ const Value t25129 = c2_15124; ({ const Value t25130[] = {element(element(l_15130, (num(n3_15132) - 1.0)), 0.0), add(element(element(l_15130, (num(n3_15132) - 1.0)), 1.0), Value(dy_15135))}; invoke(t25129, NM(165), SITE(16474), t25130, uint32_t(2)); }); });
return undefined;
}
// f3 44318
Value f1584(Value s2_15295, Value r_15296, Value w_15297) { 
double c2_15298 = std::cos(num(get(s2_15295, NM(122), SITE(16682)))); double d_15299 = std::sin(num(get(s2_15295, NM(122), SITE(16683))));
return listed({Value(({ double t25395 = (num(r_15296) * c2_15298); (t25395 - (num(w_15297) * d_15299)); })), Value(({ double t25396 = (num(r_15296) * d_15299); (t25396 + (num(w_15297) * c2_15298)); }))});
}
// function 46726
Value w1700(const Call& c) { Globals& G = *now_; (void)c;     Value p_16000 = c[0]; 
return ({ const Value t27552[] = {p_16000, Value(72.0)}; call(G.cells_1373, undefined, t27552, uint32_t(2)); });
}
// starSide 51963
Value f1777(Value p_17066, Value s2_17067) { Globals& G = *now_; if (missing(s2_17067)) s2_17067 = Value(object()); 
Value hot3_17068 = ({ const Value t29423 = get(s2_17067, NM(1275), SITE(19204)); truthy(t29423) ? t29423 : Value(0.0); });
(void)({ const Value t29424 = p_17066; ({ const Value t29425[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1679), G.INK4_1561, Value(0.06)}; invoke(t29424, NM(126), SITE(19205), t29425, uint32_t(7)); }); });
(void)({ const Value t29426 = p_17066; ({ const Value t29427[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1635), G.INK4_1561, Value(0.02)}; invoke(t29426, NM(126), SITE(19206), t29427, uint32_t(7)); }); });
(void)({ const Value t29428 = p_17066; ({ const Value t29429[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1670), Value(0.075)}; invoke(t29428, NM(255), SITE(19207), t29429, uint32_t(3)); }); });
for (Walk t29430(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t29430.next();) { Value a2_17083 = t29430.now();
if ((less(a2_17083, Value(8.0), 0) || equal(a2_17083, Value(8.0)))) {
(void)f1778(((num(a2_17083) * num(G.TAU29_1560)) / 9.0), p_17066, hot3_17068, s2_17067);
}
}
for (Walk t29431(listed({Value(4.0), Value(3.0)})); t29431.next();) { Value a2_17084 = t29431.now();
(void)f1778(((num(a2_17084) * num(G.TAU29_1560)) / 9.0), p_17066, hot3_17068, s2_17067);
}
for (Walk t29432(listed({Value(2.0)})); t29432.next();) { Value a2_17085 = t29432.now();
(void)f1778(((num(a2_17085) * num(G.TAU29_1560)) / 9.0), p_17066, hot3_17068, s2_17067);
}
(void)({ const Value t29433 = p_17066; ({ const Value t29434[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t29435 = p_17066; ({ const Value t29436[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1663)}), listed({Value(0.6), TX(1657)}), listed({Value(1.0), TX(1625)})}; invoke(t29435, NM(236), SITE(19208), t29436, uint32_t(7)); }); })}; invoke(t29433, NM(221), SITE(19209), t29434, uint32_t(2)); }); });
(void)({ const Value t29437 = p_17066; ({ const Value t29438[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK4_1561, Value(0.006)}; invoke(t29437, NM(183), SITE(19210), t29438, uint32_t(3)); }); });
(void)({ const Value t29439 = p_17066; ({ const Value t29440[] = {Value(0.46), Value(0.0), Value(function(w1780, "", 1, {}, 2)), Value((-0.12))}; invoke(t29439, NM(431), SITE(19211), t29440, uint32_t(4)); }); });
if (!equal(get(s2_17067, NM(1274), SITE(19212)), Value(0.0))) {
{
(void)({ const Value t29441 = p_17066; ({ const Value t29442[] = {Value((-0.02)), Value((-0.54)), Value(function(w1781, "", 1, {hot3_17068}, 2))}; invoke(t29441, NM(431), SITE(19213), t29442, uint32_t(3)); }); });
if (less(hot3_17068, Value(0.5), 0)) {
(void)({ const Value t29443 = p_17066; ({ const Value t29444[] = {Value(0.1), Value((-0.4)), Value(function(w1782, "", 1, {}, 2)), Value((-0.75))}; invoke(t29443, NM(431), SITE(19214), t29444, uint32_t(4)); }); });
} else {
(void)({ const Value t29445 = p_17066; ({ const Value t29446[] = {Value(0.1), Value((-0.4)), Value(function(w1783, "", 1, {}, 2)), Value(0.0)}; invoke(t29445, NM(431), SITE(19215), t29446, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1777(const Call& c) { (void)c;  return Value(f1777(c[0], c[1])); }
// dirt 53089
Value f1860(Value K_17653, Value R3_17654, Value t_17655, double a2_17656, double b_17657) { Globals& G = *now_; 
const Value t30494 = K_17653; needObject(t30494); Value c2_17658 = get(t30494, NM(128), SITE(19845)); Value PX_17659 = get(t30494, NM(296), SITE(19846)); Value PY_17660 = get(t30494, NM(297), SITE(19847)); Value world_17661 = get(t30494, NM(119), SITE(19848)); Value css12_17662 = get(t30494, NM(233), SITE(19849)); Value mixc16_17663 = get(t30494, NM(234), SITE(19850)); Value L3_17664 = get(t30494, NM(171), SITE(19851)); Value frost_17665 = get(t30494, NM(281), SITE(19852)); Value smear_17666 = get(t30494, NM(370), SITE(19853)); Value WHITE32_17667 = get(t30494, NM(1023), SITE(19854)); Value BLACK22_17668 = get(t30494, NM(1024), SITE(19855)); Value hash3_17669 = get(t30494, NM(1300), SITE(19856)); Value noise3_17670 = get(t30494, NM(1301), SITE(19857)); Value here3_17671 = get(t30494, NM(120), SITE(19858)); Value white2_17672 = get(t30494, NM(332), SITE(19859)); Value H6_17673 = get(world_17661, NM(40), SITE(19860)); Value sd_17674 = get(world_17661, NM(106), SITE(19861)); Value RR_17675 = ({ const Value t30495 = world_17661; ({ const Value t30496[] = {Value(a2_17656)}; invoke(t30495, NM(406), SITE(19862), t30496, uint32_t(1)); }); }); Value q2_17676 = ({ const Value t30497[] = {get(world_17661, NM(78), SITE(19863)), RR_17675}; call(G.soilOf_256, undefined, t30497, uint32_t(2)); }); Value soil_17677 = ({ const Value t30498[] = {({ const Value t30499[] = {({ const Value t30500 = L3_17664; ({ const Value t30501[] = {q2_17676}; invoke(t30500, NM(267), SITE(19864), t30501, uint32_t(1)); }); }), Value(0.7)}; call(frost_17665, undefined, t30499, uint32_t(2)); }), get(L3_17664, NM(78), SITE(19865)), Value((0.18 * num(get(L3_17664, NM(203), SITE(19866)))))}; call(mixc16_17663, undefined, t30498, uint32_t(3)); }); Value wet7_17678 = ({ const Value t30502[] = {({ const Value t30503 = get(here3_17671, NM(488), SITE(19867)); truthy(t30503) ? t30503 : Value(0.0); })}; call(G.clamp11_1609, undefined, t30502, uint32_t(1)); }); Value body3_17679 = ({ const Value t30504[] = {soil_17677, ({ const Value t30505[] = {({ const Value t30506[] = {soil_17677, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc16_17663, undefined, t30506, uint32_t(3)); }), BLACK22_17668, Value(0.3)}; call(mixc16_17663, undefined, t30505, uint32_t(3)); }), Value((0.75 * num(wet7_17678)))}; call(mixc16_17663, undefined, t30504, uint32_t(3)); }); Value calm2_17680 = ({ const Value t30507[] = {Value((1.0 - (num(smear_17666) / 2.0)))}; call(G.clamp11_1609, undefined, t30507, uint32_t(1)); }); Value e0_17681 = Value(function(w1861, "e0", 1, {world_17661, noise3_17670, sd_17674, calm2_17680}, 2)); Value e1_17682 = Value(function(w1862, "e1", 1, {world_17661, noise3_17670, sd_17674, calm2_17680}, 2));
Value g_17684 = Value(function(w1864, "g", 1, {t_17655}, 2));
(void)({ g_17684; undefined; });
(void)({ const Value t30508[] = {K_17653, R3_17654, e0_17681, e1_17682, Value(a2_17656), Value(b_17657)}; call(G.band_1611, undefined, t30508, uint32_t(6)); });
(void)({ const Value t30510 = ({ const Value t30509[] = {body3_17679}; call(css12_17662, undefined, t30509, uint32_t(1)); }); set(c2_17658, NM(25), t30510, SITE(19868)); t30510; });
(void)({ const Value t30511 = c2_17658; invoke(t30511, NM(161), SITE(19869), nullptr, uint32_t(0)); });
if ((({ Value t30512 = get(t_17655, NM(95), SITE(19870)); less(t30512, get(R3_17654, NM(117), SITE(19871)), 1); }) || ({ Value t30513 = get(t_17655, NM(96), SITE(19872)); less(t30513, get(R3_17654, NM(118), SITE(19873)), 0); }))) {
{
for (Walk t30514(listed({get(t_17655, NM(95), SITE(19874)), get(t_17655, NM(96), SITE(19875))})); t30514.next();) { Value e_17690 = t30514.now();
if ((less(e_17690, get(R3_17654, NM(117), SITE(19876)), 1) && less(e_17690, get(R3_17654, NM(118), SITE(19877)), 0))) {
{
double d_17691 = (equal(e_17690, get(t_17655, NM(95), SITE(19878))) ? (-1.0) : 1.0);
(void)({ const Value t30515 = c2_17658; invoke(t30515, NM(159), SITE(19879), nullptr, uint32_t(0)); });
Value l_17692 = Value(array());
{ double k_17693 = 0.0;
for (; (k_17693 <= 9.0); (k_17693 = (k_17693 + 1.0))) {
{
double z_17694 = (28.0 + ((8.0 * k_17693) / 9.0));
(void)({ const Value t30517 = l_17692; ({ const Value t30518[] = {listed({add(e_17690, Value((d_17691 * (1.2 + (3.4 * num(({ const Value t30519[] = {sd_17674, Value(1745.0), Value(Jround(num(e_17690))), Value(k_17693)}; call(hash3_17669, undefined, t30519, uint32_t(4)); }))))))), Value(z_17694)})}; invoke(t30517, NM(2), SITE(19880), t30518, uint32_t(1)); }); });
}
} }
(void)({ const Value t30520 = c2_17658; ({ const Value t30521[] = {({ const Value t30522[] = {Value((num(e_17690) - (d_17691 * 0.1))), Value(28.0)}; call(PX_17659, undefined, t30522, uint32_t(2)); }), ({ const Value t30523[] = {({ const Value t30524[] = {e_17690}; call(H6_17673, undefined, t30524, uint32_t(1)); }), Value(28.0)}; call(PY_17660, undefined, t30523, uint32_t(2)); })}; invoke(t30520, NM(166), SITE(19881), t30521, uint32_t(2)); }); });
for (Walk t30525(l_17692); t30525.next();) { const Value t30526 = listOf(t30525.now()); Value X_17695 = element(t30526, 0.0); Value z_17696 = element(t30526, 1.0);
(void)({ const Value t30527 = c2_17658; ({ const Value t30528[] = {({ const Value t30529[] = {X_17695, z_17696}; call(PX_17659, undefined, t30529, uint32_t(2)); }), ({ const Value t30530[] = {({ const Value t30531[] = {X_17695}; call(H6_17673, undefined, t30531, uint32_t(1)); }), z_17696}; call(PY_17660, undefined, t30530, uint32_t(2)); })}; invoke(t30527, NM(165), SITE(19882), t30528, uint32_t(2)); }); });
}
(void)({ const Value t30532 = c2_17658; ({ const Value t30533[] = {({ const Value t30534[] = {Value((num(e_17690) - (d_17691 * 0.1))), Value(36.0)}; call(PX_17659, undefined, t30534, uint32_t(2)); }), ({ const Value t30535[] = {({ const Value t30536[] = {e_17690}; call(H6_17673, undefined, t30536, uint32_t(1)); }), Value(36.0)}; call(PY_17660, undefined, t30535, uint32_t(2)); })}; invoke(t30532, NM(165), SITE(19883), t30533, uint32_t(2)); }); });
(void)({ const Value t30537 = c2_17658; invoke(t30537, NM(164), SITE(19884), nullptr, uint32_t(0)); });
(void)({ const Value t30539 = ({ const Value t30538[] = {body3_17679, Value(0.75)}; call(css12_17662, undefined, t30538, uint32_t(2)); }); set(c2_17658, NM(25), t30539, SITE(19885)); t30539; });
(void)({ const Value t30540 = c2_17658; invoke(t30540, NM(161), SITE(19886), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t30541(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t30541.next();) { const Value t30542 = listOf(t30541.now()); Value z_17697 = element(t30542, 0.0); Value w_17698 = element(t30542, 1.0); Value k_17699 = element(t30542, 2.0);
{
(void)({ const Value t30543[] = {K_17653, R3_17654, Value(function(w1865, "", 1, {z_17697, w_17698, noise3_17670, sd_17674}, 2)), Value(function(w1866, "", 1, {z_17697, w_17698, noise3_17670, sd_17674}, 2)), Value(a2_17656), Value(b_17657)}; call(G.band_1611, undefined, t30543, uint32_t(6)); });
(void)({ const Value t30546 = ({ const Value t30544[] = {({ const Value t30545[] = {body3_17679, BLACK22_17668, Value(0.5)}; call(mixc16_17663, undefined, t30545, uint32_t(3)); }), add(k_17699, Value((0.12 * num(wet7_17678))))}; call(css12_17662, undefined, t30544, uint32_t(2)); }); set(c2_17658, NM(25), t30546, SITE(19887)); t30546; });
(void)({ const Value t30547 = c2_17658; invoke(t30547, NM(161), SITE(19888), nullptr, uint32_t(0)); });
}
}
for (Walk t30548(listed({Value(30.0), Value(31.9), Value(33.7)})); t30548.next();) { Value z_17702 = t30548.now();
{
(void)({ const Value t30549[] = {K_17653, R3_17654, Value(function(w1867, "", 1, {z_17702, noise3_17670, sd_17674}, 2)), Value(function(w1868, "", 1, {z_17702}, 2)), Value(a2_17656), Value(b_17657)}; call(G.band_1611, undefined, t30549, uint32_t(6)); });
(void)({ const Value t30552 = ({ const Value t30550[] = {({ const Value t30551[] = {body3_17679, WHITE32_17667, Value(0.35)}; call(mixc16_17663, undefined, t30551, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_17678))))}; call(css12_17662, undefined, t30550, uint32_t(2)); }); set(c2_17658, NM(25), t30552, SITE(19889)); t30552; });
(void)({ const Value t30553 = c2_17658; invoke(t30553, NM(161), SITE(19890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30554 = c2_17658; invoke(t30554, NM(159), SITE(19891), nullptr, uint32_t(0)); });
{ double i_17705 = std::floor((a2_17656 / 0.8));
for (; ((i_17705 * 0.8) < b_17657); (i_17705 = (i_17705 + 1.0))) {
{
Value h4_17706 = ({ const Value t30556[] = {sd_17674, Value(1759.0), Value(i_17705)}; call(hash3_17669, undefined, t30556, uint32_t(3)); });
if (less(h4_17706, Value(0.62), 1)) {
continue;
}
double X_17707 = (({ double t30557 = i_17705; (t30557 + (num(h4_17706) / 0.62)); }) * 0.8); Value z_17708 = ({ Value t30562 = ({ const Value t30558[] = {({ const Value t30559 = world_17661; ({ const Value t30560[] = {Value(X_17707)}; invoke(t30559, NM(116), SITE(19892), t30560, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t30558, uint32_t(1)); }); add(t30562, Value((7.6 * num(({ const Value t30561[] = {sd_17674, Value(1760.0), Value(i_17705)}; call(hash3_17669, undefined, t30561, uint32_t(3)); }))))); }); double w_17709 = ({ double t30564 = (0.05 + ((0.12 * Jpow(num(({ const Value t30563[] = {sd_17674, Value(1761.0), Value(i_17705)}; call(hash3_17669, undefined, t30563, uint32_t(3)); })), 3.0)) * 2.0)); (t30564 + (num(smear_17666) * 0.16)); }); double m3_17710 = ({ Value t30565 = get(K_17653, NM(181), SITE(19893)); (num(t30565) / num(add(z_17708, get(K_17653, NM(285), SITE(19894))))); });
if (((X_17707 > a2_17656) && (X_17707 < b_17657))) {
(void)({ const Value t30566 = c2_17658; ({ const Value t30567[] = {Value((num(({ const Value t30568[] = {Value(X_17707), z_17708}; call(PX_17659, undefined, t30568, uint32_t(2)); })) - (w_17709 * m3_17710))), Value((num(({ const Value t30569[] = {({ const Value t30570[] = {Value(X_17707)}; call(H6_17673, undefined, t30570, uint32_t(1)); }), z_17708}; call(PY_17660, undefined, t30569, uint32_t(2)); })) - (0.05 * m3_17710))), Value(((2.0 * w_17709) * m3_17710)), Value(Jmax(0.7, (0.05 * m3_17710)))}; invoke(t30566, NM(214), SITE(19895), t30567, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t30573 = ({ const Value t30571[] = {({ const Value t30572[] = {body3_17679, (less(white2_17672, Value(0.3), 1) ? WHITE32_17667 : BLACK22_17668), Value(0.42)}; call(mixc16_17663, undefined, t30572, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_17680)))))}; call(css12_17662, undefined, t30571, uint32_t(2)); }); set(c2_17658, NM(25), t30573, SITE(19896)); t30573; });
(void)({ const Value t30574 = c2_17658; invoke(t30574, NM(161), SITE(19897), nullptr, uint32_t(0)); });
if (truthy(({ const bool t30576 = less(wet7_17678, Value(0.25), 1); t30576 ? Value(t30576) : ({ const Value t30575[] = {world_17661}; call(G.soilWet_1617, undefined, t30575, uint32_t(1)); }); }))) {
{
double W8_17711 = Jmax(num(wet7_17678), 0.3);
(void)({ const Value t30577 = c2_17658; invoke(t30577, NM(159), SITE(19898), nullptr, uint32_t(0)); });
{ Box* i_17712 = box(Value(std::floor((a2_17656 / 21.0))));
for (bool t30578 = false;; t30578 = true) { if (t30578) { i_17712 = box(i_17712->v); (i_17712->v = Value((num(i_17712->v) + 1.0)));
 } if (!((num(i_17712->v) * 21.0) < b_17657)) break;
{

if (less(f1869(0.0, hash3_17669, sd_17674, i_17712), Value((0.25 + (0.6 * W8_17711))), 1)) {
continue;
}
double X_17714 = (num(({ Value t30579 = i_17712->v; add(t30579, f1869(1.0, hash3_17669, sd_17674, i_17712)); })) * 21.0); Value z_17715 = ({ Value t30580 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t30580, double(i32((num(f1869(2.0, hash3_17669, sd_17674, i_17712)) * 4.0)) | i32(0.0))); }); double m3_17716 = ({ Value t30581 = get(K_17653, NM(181), SITE(19899)); (num(t30581) / num(add(z_17715, get(K_17653, NM(285), SITE(19900))))); }); double r_17717 = ((0.7 + (1.5 * num(f1869(3.0, hash3_17669, sd_17674, i_17712)))) * m3_17716);
if (((X_17714 < (a2_17656 + 2.0)) || (X_17714 > (b_17657 - 2.0)))) {
continue;
}
(void)({ const Value t30582 = c2_17658; ({ const Value t30583[] = {add(({ const Value t30584[] = {Value(X_17714), z_17715}; call(PX_17659, undefined, t30584, uint32_t(2)); }), Value(r_17717)), ({ const Value t30585[] = {({ const Value t30586[] = {Value(X_17714)}; call(H6_17673, undefined, t30586, uint32_t(1)); }), z_17715}; call(PY_17660, undefined, t30585, uint32_t(2)); })}; invoke(t30582, NM(166), SITE(19901), t30583, uint32_t(2)); }); });
(void)({ const Value t30587 = c2_17658; ({ const Value t30588[] = {({ const Value t30589[] = {Value(X_17714), z_17715}; call(PX_17659, undefined, t30589, uint32_t(2)); }), ({ const Value t30590[] = {({ const Value t30591[] = {Value(X_17714)}; call(H6_17673, undefined, t30591, uint32_t(1)); }), z_17715}; call(PY_17660, undefined, t30590, uint32_t(2)); }), Value((r_17717 + ((num(smear_17666) * m3_17716) * 0.3))), Value(Jmax(0.9, (r_17717 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t30587, NM(160), SITE(19902), t30588, uint32_t(7)); }); });
}
} }
(void)({ const Value t30594 = ({ const Value t30592[] = {({ const Value t30593[] = {get(L3_17664, NM(274), SITE(19903)), body3_17679, Value(0.35)}; call(mixc16_17663, undefined, t30593, uint32_t(3)); }), Value(0.5)}; call(css12_17662, undefined, t30592, uint32_t(2)); }); set(c2_17658, NM(25), t30594, SITE(19904)); t30594; });
(void)({ const Value t30595 = c2_17658; invoke(t30595, NM(161), SITE(19905), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at14 53150
Value f1873(Value X_17764, Value Q2_17733, Value X02_17735, Value dX_17737, Value M7_17734) { Globals& G = *now_; 
return ({ const Value t30720 = element(Q2_17733, ({ const Value t30719[] = {Value(Jround(((num(X_17764) - num(X02_17735)) / num(dX_17737)))), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30719, uint32_t(3)); })); truthy(t30720) ? t30720 : element(Q2_17733, 0.0); });
}
Value w1873(const Call& c) { (void)c; const Value Q2_17733 = c.fn->held_()[0]; const Value X02_17735 = c.fn->held_()[1]; const Value dX_17737 = c.fn->held_()[2]; const Value M7_17734 = c.fn->held_()[3]; return Value(f1873(c[0], Q2_17733, X02_17735, dX_17737, M7_17734)); }
// edge6 55420
Value f1988(double dir_18967, Value own__18962, Box* s2_18596, double wide4_18961) { 
double q2_18968 = 0.0;
{ double i_18971 = 1.0;
for (; (i_18971 <= 8.0); (i_18971 = (i_18971 + 1.0))) {
if (({ Value t33700 = ({ const Value t33698[] = {add(s2_18596->v, Value((((dir_18967 * wide4_18961) * i_18971) / 8.0)))}; call(own__18962, undefined, t33698, uint32_t(1)); }); !equal(t33700, ({ const Value t33699[] = {s2_18596->v}; call(own__18962, undefined, t33699, uint32_t(1)); })); })) {
{
(void)(q2_18968 = i_18971);
break;
}
}
} }
if (!truthy(q2_18968)) {
return null;
}
double lo_18969 = ((wide4_18961 * (q2_18968 - 1.0)) / 8.0); double hi_18970 = ((wide4_18961 * q2_18968) / 8.0);
{ double i_18972 = 0.0;
for (; (i_18972 < 9.0); (i_18972 = (i_18972 + 1.0))) {
{
double m3_18973 = (({ double t33702 = lo_18969; (t33702 + hi_18970); }) / 2.0);
if (({ Value t33705 = ({ const Value t33703[] = {add(s2_18596->v, Value((dir_18967 * m3_18973)))}; call(own__18962, undefined, t33703, uint32_t(1)); }); !equal(t33705, ({ const Value t33704[] = {s2_18596->v}; call(own__18962, undefined, t33704, uint32_t(1)); })); })) { (void)(hi_18970 = m3_18973);
 } else { (void)(lo_18969 = m3_18973);
 }
}
} }
return add(s2_18596->v, Value((dir_18967 * hi_18970)));
}
// shines 58507
Value f2186(Value q2_20445, Value T_2_20430, Box* L3_18630, Value z_20413, Box* airy2_18670, Value st4_18576, Box* here3_18601, double kin4_20417, Box* tone3_18672, Value o_20412, Box* ground5_18665) { Globals& G = *now_; 
Value b_20446 = f2182(q2_20445, L3_18630, z_20413, airy2_18670, st4_18576, here3_18601); Value l_20447 = listed({made(SHAPE(404), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t37884[] = {({ const Value t37885[] = {b_20446, f2182(f2181(TX(265), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.55)}; call(G.mixc2_1629, undefined, t37885, uint32_t(3)); })}; call(G.css2_1628, undefined, t37884, uint32_t(1)); })})});
if (truthy(T_2_20430)) {
(void)({ const Value t37886 = l_20447; ({ const Value t37887[] = {made(SHAPE(405), {get(T_2_20430, NM(7), SITE(24250)), get(T_2_20430, NM(8), SITE(24251)), get(T_2_20430, NM(135), SITE(24252)), ({ const Value t37888[] = {({ const Value t37889[] = {b_20446, ({ const Value t37890[] = {get(T_2_20430, NM(128), SITE(24253))}; call(G.hex3_1627, undefined, t37890, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1629, undefined, t37889, uint32_t(3)); })}; call(G.css2_1628, undefined, t37888, uint32_t(1)); })})}; invoke(t37886, NM(2), SITE(24254), t37887, uint32_t(1)); }); });
}
return l_20447;
}
// function 58512
Value w2189(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20413 = c.fn->held_()[1]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_20450 = c[0]; 
return f2216(X_20450, z_20413, carX_18604, s2_18596, f3_18594, dz_18586);
}
// side7 58670
Value f2203(Value X_20546, double e_20547, Box* c2_18573, Value box10_18574, Box* right_18608, double y_20544, Box* PX_18609, Value zt_20542, Box* PY_18610, Value world_18575, double zl_20543, Box* bot_18607, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
(void)({ const Value t38450 = c2_18573->v; ({ const Value t38451[] = {((e_20547 < 0.0) ? Value((num(get(box10_18574, NM(7), SITE(24547))) - 9.0)) : add(right_18608->v, Value(9.0))), Value(y_20544)}; invoke(t38450, NM(166), SITE(24548), t38451, uint32_t(2)); }); });
(void)({ const Value t38452 = c2_18573->v; ({ const Value t38453[] = {f2216(X_20546, zt_20542, carX_18604, s2_18596, f3_18594, dz_18586), Value(y_20544)}; invoke(t38452, NM(165), SITE(24549), t38453, uint32_t(2)); }); });
(void)({ const Value t38454 = c2_18573->v; ({ const Value t38455[] = {f2216(X_20546, zt_20542, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t38456 = world_18575; ({ const Value t38457[] = {X_20546}; invoke(t38456, NM(40), SITE(24550), t38457, uint32_t(1)); }); }), zt_20542, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38454, NM(165), SITE(24551), t38455, uint32_t(2)); }); });
(void)({ const Value t38458 = c2_18573->v; ({ const Value t38459[] = {f2216(X_20546, Value(zl_20543), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t38460 = world_18575; ({ const Value t38461[] = {X_20546}; invoke(t38460, NM(40), SITE(24552), t38461, uint32_t(1)); }); }), Value(zl_20543), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38458, NM(165), SITE(24553), t38459, uint32_t(2)); }); });
(void)({ const Value t38462 = c2_18573->v; ({ const Value t38463[] = {f2216(X_20546, Value(zl_20543), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(9.0))}; invoke(t38462, NM(165), SITE(24554), t38463, uint32_t(2)); }); });
(void)({ const Value t38464 = c2_18573->v; ({ const Value t38465[] = {((e_20547 < 0.0) ? Value((num(get(box10_18574, NM(7), SITE(24555))) - 9.0)) : add(right_18608->v, Value(9.0))), add(bot_18607->v, Value(9.0))}; invoke(t38464, NM(165), SITE(24556), t38465, uint32_t(2)); }); });
(void)({ const Value t38466 = c2_18573->v; invoke(t38466, NM(164), SITE(24557), nullptr, uint32_t(0)); });
return undefined;
}
// function 55520
Value w2264(const Call& c) { (void)c;     Value i_20880 = c[0]; 
return Value((equal(get(i_20880, NM(56), SITE(24718)), TX(40)) || (equal(get(i_20880, NM(56), SITE(24719)), TX(41)) && ({ Value t38773 = get(i_20880, NM(106), SITE(24720)); !equal(t38773, ({ 0.0; undefined; })); }))));
}
// Yb 60674
double f2375(Value b_21453, Value y_21428, Value m3_21429) { 
return (num(y_21428) - (num(b_21453) * num(m3_21429)));
}
Value w2375(const Call& c) { (void)c; const Value y_21428 = c.fn->held_()[0]; const Value m3_21429 = c.fn->held_()[1]; return Value(f2375(c[0], y_21428, m3_21429)); }
// porch 63657
Value f2448(double h4_21927, Value col_21928, Value P14_21900, double W8_21906, Value trim_21909, Value mat5_21902, Value L3_21904, Value K_21899, Value c2_21905) { Globals& G = *now_; 
(void)({ const Value t40723 = P14_21900; ({ const Value t40724[] = {listed({listed({Value((-0.4)), Value(h4_21927)}), listed({Value((-0.1)), Value((h4_21927 + 0.75))}), listed({Value((W8_21906 + 0.1)), Value((h4_21927 + 0.75))}), listed({Value((W8_21906 + 0.4)), Value(h4_21927)})}), col_21928}; invoke(t40723, NM(245), SITE(26048), t40724, uint32_t(2)); }); });
Value l_21929 = Value(array());
{ double e_21930 = 0.0;
for (; (e_21930 <= 3.0); (e_21930 = (e_21930 + 1.0))) {
(void)({ const Value t40726 = l_21929; ({ const Value t40727[] = {listed({listed({Value((0.15 + ((e_21930 * (W8_21906 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_21930 * (W8_21906 - 0.3)) / 3.0))), Value(h4_21927)})})}; invoke(t40726, NM(2), SITE(26049), t40727, uint32_t(1)); }); });
} }
(void)({ const Value t40728 = P14_21900; ({ const Value t40729[] = {l_21929, trim_21909, Value(Jmax(1.3, (0.16 * num(get(P14_21900, NM(235), SITE(26050))))))}; invoke(t40728, NM(246), SITE(26051), t40729, uint32_t(3)); }); });
(void)({ const Value t40730 = P14_21900; ({ const Value t40731[] = {Value((-0.3)), Value(0.0), Value((W8_21906 + 0.6)), Value(0.26), ({ const Value t40732[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_21902, undefined, t40732, uint32_t(1)); })}; invoke(t40730, NM(82), SITE(26052), t40731, uint32_t(5)); }); });
if (less(get(L3_21904, NM(203), SITE(26053)), Value(0.01), 1)) {
{
(void)({ const Value t40735 = ({ const Value t40733 = K_21899; ({ const Value t40734[] = {G.WARM9_1886, Value((0.1 * num(get(L3_21904, NM(203), SITE(26054)))))}; invoke(t40733, NM(233), SITE(26055), t40734, uint32_t(2)); }); }); set(c2_21905, NM(25), t40735, SITE(26056)); t40735; });
(void)({ const Value t40736 = c2_21905; ({ const Value t40737[] = {({ const Value t40738 = P14_21900; ({ const Value t40739[] = {Value(0.0)}; invoke(t40738, NM(83), SITE(26057), t40739, uint32_t(1)); }); }), ({ const Value t40740 = P14_21900; ({ const Value t40741[] = {Value(h4_21927)}; invoke(t40740, NM(241), SITE(26058), t40741, uint32_t(1)); }); }), Value((W8_21906 * num(get(P14_21900, NM(235), SITE(26059))))), Value((h4_21927 * num(get(P14_21900, NM(235), SITE(26060)))))}; invoke(t40736, NM(44), SITE(26061), t40737, uint32_t(4)); }); });
}
}
return undefined;
}
// stucco 64651
Value f2528(Value P14_22476, double w_22477, double s2_22478, bool big3_22479) { Globals& G = *now_; 
Value q2_22481 = ({ Value t41765 = G.STUCCO_1996; element(t41765, double(i32((num(f2529(1.0, s2_22478)) * 5.0)) | i32(0.0))); }); Value t_22482 = ({ Value t41766 = G.ROOFS3_1997; element(t41766, double(i32((num(f2529(2.0, s2_22478)) * 4.0)) | i32(0.0))); }); bool two7_22483 = (big3_22479 || less(f2529(3.0, s2_22478), Value(0.5), 0)); double H6_22484 = (two7_22483 ? 6.0 : 3.1); double g_22485 = 5.6;
(void)({ const Value t41767 = P14_22476; ({ const Value t41768[] = {Value(0.0), Value((-0.3)), Value((w_22477 - g_22485)), Value((H6_22484 + 0.3)), q2_22481}; invoke(t41767, NM(82), SITE(26670), t41768, uint32_t(5)); }); });
(void)f2530(0.0, H6_22484, (w_22477 - g_22485), 1.5, 2.0, P14_22476, t_22482);
(void)({ const Value t41769 = P14_22476; ({ const Value t41770[] = {Value((w_22477 - g_22485)), Value((-0.3)), Value(g_22485), Value(3.2), q2_22481}; invoke(t41769, NM(82), SITE(26671), t41770, uint32_t(5)); }); });
(void)f2530(((w_22477 - g_22485) - 0.2), 2.9, (g_22485 + 0.2), 1.2, 1.5, P14_22476, t_22482);
(void)({ const Value t41771 = P14_22476; ({ const Value t41772[] = {Value(((w_22477 - g_22485) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t41771, NM(82), SITE(26672), t41772, uint32_t(5)); }); });
(void)({ const Value t41773 = P14_22476; ({ const Value t41774[] = {({ const Value t41775 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t41776[] = {Value(function(w2533, "", 1, {Value(w_22477), Value(g_22485)}, 2))}; invoke(t41775, NM(16), SITE(26673), t41776, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t41773, NM(246), SITE(26674), t41774, uint32_t(3)); }); });
(void)({ const Value t41777 = P14_22476; ({ const Value t41778[] = {Value((w_22477 - 0.4)), Value(2.4), Value(2.0)}; invoke(t41777, NM(257), SITE(26675), t41778, uint32_t(3)); }); });
double n3_22487 = Jmax(1.0, double(i32((((w_22477 - g_22485) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_22498 = 0.0;
for (; (f3_22498 < (two7_22483 ? 2.0 : 1.0)); (f3_22498 = (f3_22498 + 1.0))) {
(void)({ const Value t41780 = P14_22476; ({ const Value t41781[] = {Value((0.9 + (truthy(f3_22498) ? 0.0 : 2.2))), Value((0.9 + (f3_22498 * 2.9))), Value((truthy(f3_22498) ? (n3_22487 + 1.0) : n3_22487)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_22478 * 3.0) + f3_22498)), made(SHAPE(30), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t41780, NM(254), SITE(26676), t41781, uint32_t(10)); }); });
} }
(void)({ const Value t41782 = P14_22476; ({ const Value t41783[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t41784 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t41784, double(i32((num(f2529(5.0, s2_22478)) * 2.0)) | i32(0.0))); })}; invoke(t41782, NM(245), SITE(26677), t41783, uint32_t(2)); }); });
if (less(f2529(6.0, s2_22478), Value(0.4), 0)) {
(void)({ const Value t41785 = P14_22476; ({ const Value t41786[] = {listed({listed({listed({Value(((w_22477 - g_22485) - 1.2)), Value((H6_22484 + 1.4))}), listed({Value(((w_22477 - g_22485) - 1.2)), Value((H6_22484 + 2.0))})})}), get(P14_22476, NM(239), SITE(26678)), Value(1.0)}; invoke(t41785, NM(246), SITE(26679), t41786, uint32_t(3)); }); });
}
return undefined;
}
// shop 71615
double f2626(Value K_23133, Value P14_23134, Value r_23135, Value mat5_23136, double id_23137) { Globals& G = *now_; 
Value k_23138 = ({ const Value t43232[] = {Value(1.0)}; call(r_23135, undefined, t43232, uint32_t(1)); }); Value lit6_23139 = get(get(K_23133, NM(171), SITE(27574)), NM(203), SITE(27575)); Value col_23140 = ({ Value t43234 = G.STRONG_2152; element(t43234, double(i32((num(({ const Value t43233[] = {Value(2.0)}; call(r_23135, undefined, t43233, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_23141 = ({ Value t43236 = G.STRONG_2152; element(t43236, double(i32((num(({ const Value t43235[] = {Value(3.0)}; call(r_23135, undefined, t43235, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_23142 = ({ Value t43239 = G.SIGNS_2192; element(t43239, double(i32(({ Value t43238 = ({ const Value t43237[] = {Value(4.0)}; call(r_23135, undefined, t43237, uint32_t(1)); }); (num(t43238) * num(lengthOf(G.SIGNS_2192, SITE(27576)))); })) | i32(0.0))); }); bool all6_23143 = less(get(P14_23134, NM(235), SITE(27577)), Value(4.0), 1); double W8_23145 = (less(k_23138, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t43240[] = {Value(5.0)}; call(r_23135, undefined, t43240, uint32_t(1)); })))));
if (less(k_23138, Value(0.2), 0)) {
{
(void)({ const Value t43241 = P14_23134; ({ const Value t43242[] = {Value(0.0), Value(0.15), Value(W8_23145), Value(2.5), ({ const Value t43243[] = {col_23140}; call(mat5_23136, undefined, t43243, uint32_t(1)); })}; invoke(t43241, NM(82), SITE(27578), t43242, uint32_t(5)); }); });
if (all6_23143) {
(void)({ const Value t43244 = P14_23134; ({ const Value t43245[] = {({ const Value t43246 = global(NM(154), SITE(27579)); ({ const Value t43247[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2631, "", 2, {}, 2))}; invoke(t43246, NM(100), SITE(27580), t43247, uint32_t(2)); }); }), ({ const Value t43248 = K_23133; ({ const Value t43249[] = {G.BLACK9_2151, Value(0.14)}; invoke(t43248, NM(233), SITE(27581), t43249, uint32_t(2)); }); }), Value(0.7)}; invoke(t43244, NM(246), SITE(27582), t43245, uint32_t(3)); }); });
}
(void)f2629(0.6, 2.6, 1.05, 1.1, P14_23134, K_23133, r_23135, lit6_23139, all6_23143);
(void)({ const Value t43250 = P14_23134; ({ const Value t43251[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t43252[] = {col2_23141}; call(mat5_23136, undefined, t43252, uint32_t(1)); })}; invoke(t43250, NM(245), SITE(27583), t43251, uint32_t(2)); }); });
(void)f2630(4.2, P14_23134, mat5_23136, col_23140);
(void)({ const Value t43253 = P14_23134; ({ const Value t43254[] = {Value(0.0), Value(2.65), Value(W8_23145), Value(0.75), ({ const Value t43255[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_23136, undefined, t43255, uint32_t(1)); })}; invoke(t43253, NM(82), SITE(27584), t43254, uint32_t(5)); }); });
(void)({ const Value t43256 = P14_23134; ({ const Value t43257[] = {word3_23142, Value((W8_23145 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W8_23145 * 0.9) / num(lengthOf(word3_23142, SITE(27585)))) * 1.7))), ({ const Value t43258 = K_23133; ({ const Value t43259[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43258, NM(233), SITE(27586), t43259, uint32_t(2)); }); })}; invoke(t43256, NM(37), SITE(27587), t43257, uint32_t(5)); }); });
}
} else {
if (less(k_23138, Value(0.62), 0)) {
{
double H6_23160 = 3.1; double top2_23161 = (4.5 + (0.5 * num(({ const Value t43260[] = {Value(6.0)}; call(r_23135, undefined, t43260, uint32_t(1)); })))); Value step4_23162 = ({ const Value t43261[] = {Value(7.0)}; call(r_23135, undefined, t43261, uint32_t(1)); });
(void)({ const Value t43262 = P14_23134; ({ const Value t43263[] = {Value(0.0), Value(0.0), Value(W8_23145), Value(H6_23160), ({ const Value t43264[] = {col_23140}; call(mat5_23136, undefined, t43264, uint32_t(1)); })}; invoke(t43262, NM(82), SITE(27588), t43263, uint32_t(5)); }); });
(void)({ const Value t43265 = P14_23134; ({ const Value t43266[] = {(less(step4_23162, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_23160)}), listed({Value(0.0), Value((top2_23161 - 0.5))}), listed({Value((W8_23145 * 0.25)), Value((top2_23161 - 0.5))}), listed({Value((W8_23145 * 0.25)), Value(top2_23161)}), listed({Value((W8_23145 * 0.75)), Value(top2_23161)}), listed({Value((W8_23145 * 0.75)), Value((top2_23161 - 0.5))}), listed({Value(W8_23145), Value((top2_23161 - 0.5))}), listed({Value(W8_23145), Value(H6_23160)})}) : (less(step4_23162, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_23160)}), listed({Value(0.0), Value((top2_23161 - 0.3))}), listed({Value(W8_23145), Value((top2_23161 - 0.3))}), listed({Value(W8_23145), Value(H6_23160)})}) : listed({listed({Value(0.0), Value(H6_23160)}), listed({Value(0.0), Value((top2_23161 - 0.6))}), listed({Value((W8_23145 / 2.0)), Value((top2_23161 + 0.3))}), listed({Value(W8_23145), Value((top2_23161 - 0.6))}), listed({Value(W8_23145), Value(H6_23160)})}))), ({ const Value t43267[] = {col_23140}; call(mat5_23136, undefined, t43267, uint32_t(1)); })}; invoke(t43265, NM(245), SITE(27589), t43266, uint32_t(2)); }); });
(void)({ const Value t43268 = P14_23134; ({ const Value t43269[] = {Value(0.0), Value(0.0), Value(W8_23145), Value(0.6), ({ const Value t43270[] = {col2_23141}; call(mat5_23136, undefined, t43270, uint32_t(1)); }), Value(false)}; invoke(t43268, NM(82), SITE(27590), t43269, uint32_t(6)); }); });
(void)f2629(0.7, (W8_23145 * 0.42), MISSING, MISSING, P14_23134, K_23133, r_23135, lit6_23139, all6_23143);
(void)f2630((W8_23145 * 0.62), P14_23134, mat5_23136, col_23140);
(void)({ const Value t43271 = P14_23134; ({ const Value t43272[] = {Value((W8_23145 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t43273[] = {K_23133, ({ const Value t43274[] = {Value(11.0)}; call(r_23135, undefined, t43274, uint32_t(1)); })}; call(G.pane2_1891, undefined, t43273, uint32_t(2)); })}; invoke(t43271, NM(82), SITE(27591), t43272, uint32_t(5)); }); });
(void)f2628((H6_23160 + 0.35), 0.8, col_23140, P14_23134, word3_23142, W8_23145, K_23133, lit6_23139);
if (less(({ const Value t43275[] = {Value(8.0)}; call(r_23135, undefined, t43275, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t43276 = P14_23134; ({ const Value t43277[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W8_23145), Value(3.0)}), listed({Value((W8_23145 + 0.3)), Value(2.55)})}), ({ const Value t43278[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_23136, undefined, t43278, uint32_t(1)); })}; invoke(t43276, NM(245), SITE(27592), t43277, uint32_t(2)); }); });
(void)({ const Value t43279 = P14_23134; ({ const Value t43280[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W8_23145 * 0.5)), Value(0.0)}), listed({Value((W8_23145 * 0.5)), Value(2.6)})}), listed({listed({Value(W8_23145), Value(0.0)}), listed({Value(W8_23145), Value(2.6)})})}), ({ const Value t43281[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_23136, undefined, t43281, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_23134, NM(235), SITE(27593))))))}; invoke(t43279, NM(246), SITE(27594), t43280, uint32_t(3)); }); });
}
}
if (less(lit6_23139, Value(0.25), 1)) {
(void)({ const Value t43282[] = {K_23133, ({ const Value t43283 = P14_23134; ({ const Value t43284[] = {Value((W8_23145 * 0.35))}; invoke(t43283, NM(83), SITE(27595), t43284, uint32_t(1)); }); }), ({ const Value t43285 = P14_23134; ({ const Value t43286[] = {Value(2.3)}; invoke(t43285, NM(241), SITE(27596), t43286, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23134, NM(235), SITE(27597))))), G.WARM10_2150, Value((0.3 * num(lit6_23139)))}; call(G.glow_1893, undefined, t43282, uint32_t(6)); });
}
}
} else {
if (less(k_23138, Value(0.8), 0)) {
{
(void)({ const Value t43287[] = {K_23133, P14_23134, mat5_23136, Value(((id_23137 * 7.0) + 3.0)), made(SHAPE(435), {Value(W8_23145), Value(2.8), col_23140, ({ const Value t43288[] = {K_23133}; call(G.lampOn2_2179, undefined, t43288, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6242, undefined, t43287, uint32_t(5)); });
if (less(({ const Value t43289[] = {Value(8.0)}; call(r_23135, undefined, t43289, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t43290 = P14_23134; ({ const Value t43291[] = {Value((W8_23145 * 0.2)), Value(3.1), Value((W8_23145 * 0.6)), Value(0.7), ({ const Value t43292[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_23136, undefined, t43292, uint32_t(1)); })}; invoke(t43290, NM(82), SITE(27598), t43291, uint32_t(5)); }); });
(void)({ const Value t43293 = P14_23134; ({ const Value t43294[] = {word3_23142, Value((W8_23145 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W8_23145 * 0.56) / num(lengthOf(word3_23142, SITE(27599)))) * 1.7))), ({ const Value t43295 = K_23133; ({ const Value t43296[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43295, NM(233), SITE(27600), t43296, uint32_t(2)); }); })}; invoke(t43293, NM(37), SITE(27601), t43294, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_23163 = 6.2; Value wall4_23164 = ({ const Value t43297[] = {col_23140}; call(mat5_23136, undefined, t43297, uint32_t(1)); });
(void)({ const Value t43298 = P14_23134; ({ const Value t43299[] = {Value(0.0), Value(0.0), Value(W8_23145), Value(H6_23163), wall4_23164}; invoke(t43298, NM(82), SITE(27602), t43299, uint32_t(5)); }); });
(void)({ const Value t43300 = P14_23134; ({ const Value t43301[] = {Value((-0.3)), Value(3.0), Value((W8_23145 + 0.6)), Value(0.3), ({ const Value t43302[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23136, undefined, t43302, uint32_t(1)); })}; invoke(t43300, NM(82), SITE(27603), t43301, uint32_t(5)); }); });
(void)({ const Value t43303 = P14_23134; ({ const Value t43304[] = {Value((-0.2)), Value(H6_23163), Value((W8_23145 + 0.4)), Value(0.4), ({ const Value t43305[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23136, undefined, t43305, uint32_t(1)); })}; invoke(t43303, NM(82), SITE(27604), t43304, uint32_t(5)); }); });
{ double e_23165 = 0.0;
for (; (e_23165 < 3.0); (e_23165 = (e_23165 + 1.0))) {
(void)({ const Value t43307 = P14_23134; ({ const Value t43308[] = {Value((W8_23145 * (0.12 + (0.29 * e_23165)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t43309[] = {K_23133, ({ const Value t43310[] = {Value((12.0 + e_23165))}; call(r_23135, undefined, t43310, uint32_t(1)); })}; call(G.pane2_1891, undefined, t43309, uint32_t(2)); })}; invoke(t43307, NM(82), SITE(27605), t43308, uint32_t(5)); }); });
} }
if (all6_23143) {
{
(void)({ const Value t43311 = P14_23134; ({ const Value t43312[] = {({ Arr* t43313 = array(2); t43313->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W8_23145 + 0.2)), Value(4.2)})})); spread(t43313, ({ const Value t43314 = global(NM(154), SITE(27606)); ({ const Value t43315[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w2632, "", 2, {Value(W8_23145)}, 2))}; invoke(t43314, NM(100), SITE(27607), t43315, uint32_t(2)); }); })); Value{t43313}; }), ({ const Value t43316[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_23136, undefined, t43316, uint32_t(1)); }), Value(1.0)}; invoke(t43311, NM(246), SITE(27608), t43312, uint32_t(3)); }); });
(void)({ const Value t43317 = P14_23134; ({ const Value t43318[] = {listed({listed({listed({Value((W8_23145 * 0.2)), Value((H6_23163 + 0.4))}), listed({Value((W8_23145 * 0.2)), Value((H6_23163 + 1.6))})}), listed({listed({Value((W8_23145 * 0.7)), Value((H6_23163 + 0.4))}), listed({Value((W8_23145 * 0.7)), Value((H6_23163 + 1.3))})})}), get(K_23133, NM(239), SITE(27609)), Value(0.8)}; invoke(t43317, NM(246), SITE(27610), t43318, uint32_t(3)); }); });
}
}
(void)f2629(0.6, (W8_23145 * 0.5), MISSING, MISSING, P14_23134, K_23133, r_23135, lit6_23139, all6_23143);
(void)f2630((W8_23145 * 0.7), P14_23134, mat5_23136, col_23140);
(void)f2628(2.5, 0.5, col_23140, P14_23134, word3_23142, W8_23145, K_23133, lit6_23139);
(void)f2602(K_23133, ({ Obj* t43319 = object(5); copyInto(t43319, P14_23134); t43319->put(NM(83), Value(function(w2633, "X", 1, {P14_23134}, 2))); t43319->put(NM(241), Value(function(w2634, "Y", 1, {P14_23134, Value(H6_23163)}, 2))); t43319->put(NM(82), get(P14_23134, NM(82), SITE(27611))); t43319->put(NM(245), get(P14_23134, NM(245), SITE(27612))); Value{t43319}; }), mat5_23136, (W8_23145 * 0.8), 0.0);
}
}
}
}
return W8_23145;
}
// counter2 71616
Value f2629(double a2_23153, double w_23154, double b_23155, double h4_23156, Value P14_23134, Value K_23133, Value r_23135, Value lit6_23139, bool all6_23143) { Globals& G = *now_; if (missing(b_23155)) b_23155 = 0.9; if (missing(h4_23156)) h4_23156 = 1.3; 
(void)({ const Value t43329 = P14_23134; ({ const Value t43330[] = {Value(a2_23153), Value(b_23155), Value(w_23154), Value(h4_23156), ({ const Value t43331 = K_23133; ({ const Value t43332[] = {({ const Value t43333 = K_23133; ({ const Value t43334[] = {({ const Value t43335 = get(K_23133, NM(171), SITE(27619)); ({ const Value t43336[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t43335, NM(267), SITE(27620), t43336, uint32_t(1)); }); }), G.WARM10_2150, Value(((less(({ const Value t43337[] = {Value(9.0)}; call(r_23135, undefined, t43337, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_23139)))}; invoke(t43333, NM(234), SITE(27621), t43334, uint32_t(3)); }); })}; invoke(t43331, NM(233), SITE(27622), t43332, uint32_t(1)); }); })}; invoke(t43329, NM(82), SITE(27623), t43330, uint32_t(5)); }); });
if (all6_23143) {
(void)({ const Value t43338 = P14_23134; ({ const Value t43339[] = {listed({listed({listed({Value((a2_23153 + (w_23154 / 3.0))), Value(b_23155)}), listed({Value((a2_23153 + (w_23154 / 3.0))), Value((b_23155 + h4_23156))})}), listed({listed({Value((a2_23153 + (w_23154 * 0.66))), Value(b_23155)}), listed({Value((a2_23153 + (w_23154 * 0.66))), Value((b_23155 + h4_23156))})})}), ({ const Value t43340 = K_23133; ({ const Value t43341[] = {G.BLACK9_2151, Value(0.45)}; invoke(t43340, NM(233), SITE(27624), t43341, uint32_t(2)); }); }), Value(0.7)}; invoke(t43338, NM(246), SITE(27625), t43339, uint32_t(3)); }); });
}
return undefined;
}
// function 73204
Value w2717(const Call& c) { (void)c;   const Value c2_23795 = c.fn->held_()[0];  Value p_23818 = c[0]; Value i_23819 = c[1]; 
return ({ const Value t44628 = c2_23795; const Value t44629 = element(t44628, (truthy(i_23819) ? TX(102) : TX(103))); ({ const Value t44630[] = {element(p_23818, 0.0), element(p_23818, 1.0)}; call(t44629, t44628, t44630, uint32_t(2)); }); });
}
// function 73443
Value w2738(const Call& c) { (void)c;     Value q2_24015 = c[0]; 
return (({ Value t45090 = get(q2_24015, NM(75), SITE(28740)); !equal(t45090, ({ 0.0; undefined; })); }) ? listed({get(q2_24015, NM(77), SITE(28734)), get(q2_24015, NM(75), SITE(28735))}) : listed({Value(({ Value t45088 = get(q2_24015, NM(77), SITE(28736)); (num(t45088) - (equal(get(q2_24015, NM(56), SITE(28737)), TX(40)) ? 70.0 : 16.0)); })), ({ Value t45089 = get(q2_24015, NM(77), SITE(28738)); add(t45089, Value((equal(get(q2_24015, NM(56), SITE(28739)), TX(40)) ? 70.0 : 16.0))); })}));
}
// dress2 75048
Value f2768(Value K_24266, Value o_24267, Value z_24268, Value H6_24269) { Globals& G = *now_; 
if (!truthy(({ const Value t45502 = G.DRESSED_2301; ({ const Value t45503[] = {get(o_24267, NM(135), SITE(28985))}; invoke(t45502, NM(57), SITE(28986), t45503, uint32_t(1)); }); }))) {
return undefined;
}
Value x_24270 = ({ const Value t45504 = K_24266; ({ const Value t45505[] = {get(o_24267, NM(77), SITE(28987)), z_24268}; invoke(t45504, NM(296), SITE(28988), t45505, uint32_t(2)); }); }); double m3_24271 = ({ Value t45506 = get(K_24266, NM(181), SITE(28989)); (num(t45506) / num(add(z_24268, get(K_24266, NM(285), SITE(28990))))); }); Value y_24272 = ({ const Value t45507 = K_24266; ({ const Value t45508[] = {({ const Value t45509[] = {get(o_24267, NM(77), SITE(28991))}; call(H6_24269, undefined, t45509, uint32_t(1)); }), z_24268}; invoke(t45507, NM(297), SITE(28992), t45508, uint32_t(2)); }); }); const Value t45510 = K_24266; needObject(t45510); Value c2_24273 = get(t45510, NM(128), SITE(28993)); Value L3_24274 = get(t45510, NM(171), SITE(28994)); Value time_24275 = get(t45510, NM(123), SITE(28995));
if (((less(x_24270, Value((num(get(get(K_24266, NM(82), SITE(28996)), NM(7), SITE(28997))) - (9.0 * m3_24271))), 0) || less(x_24270, add(get(K_24266, NM(300), SITE(28998)), Value((9.0 * m3_24271))), 1)) || (m3_24271 < 4.0))) {
return undefined;
}
double id_24276 = std::fabs(num(({ const Value t45511 = get(o_24267, NM(49), SITE(28999)); !t45511.none() ? t45511 : Value(Jround(num(get(o_24267, NM(77), SITE(29000))))); })));
(void)({ const Value t45512 = c2_24273; invoke(t45512, NM(31), SITE(29001), nullptr, uint32_t(0)); });
(void)({ const Value t45513 = c2_24273; ({ const Value t45514[] = {x_24270, y_24272}; invoke(t45513, NM(180), SITE(29002), t45514, uint32_t(2)); }); });
(void)({ const Value t45515 = c2_24273; ({ const Value t45516[] = {Value((-std::atan((({ Value t45519 = ({ const Value t45517[] = {add(get(o_24267, NM(77), SITE(29003)), Value(1.0))}; call(H6_24269, undefined, t45517, uint32_t(1)); }); (num(t45519) - num(({ const Value t45518[] = {Value((num(get(o_24267, NM(77), SITE(29004))) - 1.0))}; call(H6_24269, undefined, t45518, uint32_t(1)); }))); }) / 2.0))))}; invoke(t45515, NM(556), SITE(29005), t45516, uint32_t(1)); }); });
Value ink_24278 = ({ const Value t45520 = K_24266; ({ const Value t45521[] = {get(K_24266, NM(48), SITE(29006)), Value(0.85)}; invoke(t45520, NM(233), SITE(29007), t45521, uint32_t(2)); }); }); Value P14_24279 = ({ const Value t45522[] = {K_24266, Value(0.0), Value(0.0), Value(m3_24271), ink_24278, get(o_24267, NM(114), SITE(29008))}; call(G.pen5_2241, undefined, t45522, uint32_t(6)); }); Value on13_24281 = (truthy(get(o_24267, NM(854), SITE(29010))) ? Value(0.0) : get(L3_24274, NM(203), SITE(29009))); Value n1_24282 = ({ Value t45524 = G.NEON3_2236; element(t45524, ({ Value t45523 = G.COLS3_2237; element(t45523, double(i32((num(f2769(1.0, id_24276)) * 7.0)) | i32(0.0))); })); }); Value n22_24283 = ({ Value t45526 = G.NEON3_2236; element(t45526, ({ Value t45525 = G.COLS3_2237; element(t45525, double(i32((num(f2769(2.0, id_24276)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t45527 = 0.9; set(c2_24273, NM(162), Value(t45527), SITE(29011)); t45527; });

if ((equal(get(o_24267, NM(135), SITE(29012)), TX(1994)) || equal(get(o_24267, NM(135), SITE(29013)), TX(1853)))) {
{
Value A3_24291 = (equal(get(o_24267, NM(135), SITE(29014)), TX(1853)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2769(3.0, id_24276), Value(0.8), 0) && less(on13_24281, Value(0.15), 1))) {
{
(void)({ double t45529 = (({ Value t45528 = element(A3_24291, 1.0); (num(t45528) - num(element(A3_24291, 0.0))); }) * 0.7); f2771(t45529, n22_24283, (0.7 * num(on13_24281)), c2_24273, K_24266, m3_24271); });
(void)({ const Value t45530[] = {K_24266, P14_24279, listed({listed({listed({element(A3_24291, 0.0), element(A3_24291, 2.0)}), listed({element(A3_24291, 1.0), element(A3_24291, 2.0)})})}), n1_24282, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45530, uint32_t(6)); });
(void)({ const Value t45531[] = {K_24266, P14_24279, listed({listed({listed({element(A3_24291, 0.0), element(A3_24291, 3.0)}), listed({element(A3_24291, 1.0), element(A3_24291, 3.0)})})}), n22_24283, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45531, uint32_t(6)); });
}
}
if (less(on13_24281, Value(0.15), 1)) {
{ double e_24292 = 0.0;
for (; (e_24292 < 7.0); (e_24292 = (e_24292 + 1.0))) {
{
(void)({ const Value t45538 = ({ const Value t45533 = K_24266; ({ const Value t45534[] = {({ Value t45537 = G.NEON3_2236; element(t45537, ({ Value t45536 = G.COLS3_2237; element(t45536, Jmod(({ double t45535 = e_24292; (t45535 + std::floor((num(time_24275) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_24281)))}; invoke(t45533, NM(233), SITE(29015), t45534, uint32_t(2)); }); }); set(c2_24273, NM(25), t45538, SITE(29016)); t45538; });
(void)({ const Value t45539 = c2_24273; ({ const Value t45540[] = {Value((num(({ const Value t45541 = P14_24279; ({ const Value t45542[] = {({ const Value t45543[] = {element(A3_24291, 0.0), element(A3_24291, 1.0), Value((e_24292 / 6.0))}; call(G.mix3_223, undefined, t45543, uint32_t(3)); })}; invoke(t45541, NM(83), SITE(29017), t45542, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45544 = P14_24279; ({ const Value t45545[] = {add(element(A3_24291, 2.0), Value(0.1))}; invoke(t45544, NM(241), SITE(29018), t45545, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45539, NM(44), SITE(29019), t45540, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_24267, NM(135), SITE(29020)), TX(1994))) {
{
(void)({ const Value t45546 = P14_24279; ({ const Value t45547[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t45548 = K_24266; ({ const Value t45549[] = {({ const Value t45550 = K_24266; ({ const Value t45551[] = {({ const Value t45552 = L3_24274; ({ const Value t45553[] = {n1_24282}; invoke(t45552, NM(267), SITE(29021), t45553, uint32_t(1)); }); }), G.BLACK11_2233, Value(0.25)}; invoke(t45550, NM(234), SITE(29022), t45551, uint32_t(3)); }); }), Value(0.9)}; invoke(t45548, NM(233), SITE(29023), t45549, uint32_t(2)); }); })}; invoke(t45546, NM(481), SITE(29024), t45547, uint32_t(3)); }); });
if (less(f2769(4.0, id_24276), Value(0.45), 0)) {
{
for (Walk t45554(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t45554.next();) { const Value t45555 = listOf(t45554.now()); Value a2_24293 = element(t45555, 0.0); Value w_24294 = element(t45555, 1.0); Value h4_24295 = element(t45555, 2.0); Value q2_24296 = element(t45555, 3.0);
(void)({ const Value t45556 = P14_24279; ({ const Value t45557[] = {a2_24293, Value(2.34), w_24294, h4_24295, f2770(q2_24296, MISSING, K_24266)}; invoke(t45556, NM(82), SITE(29025), t45557, uint32_t(5)); }); });
}
(void)({ const Value t45558 = P14_24279; ({ const Value t45559[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t45558, NM(246), SITE(29026), t45559, uint32_t(1)); }); });
}
} else {
if ((less(f2769(5.0, id_24276), Value(0.16), 0) && !truthy(get(o_24267, NM(854), SITE(29027))))) {
for (Walk t45560(listed({Value((-1.6)), Value((-0.7))})); t45560.next();) { Value a2_24297 = t45560.now();
{
(void)({ const Value t45561 = P14_24279; ({ const Value t45562[] = {listed({listed({Value((num(a2_24297) - 0.2)), Value(2.34)}), listed({Value((num(a2_24297) - 0.16)), Value(2.8)}), listed({add(a2_24297, Value(0.16)), Value(2.8)}), listed({add(a2_24297, Value(0.2)), Value(2.34)})}), f2770((less(a2_24297, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_24266)}; invoke(t45561, NM(245), SITE(29028), t45562, uint32_t(2)); }); });
(void)({ const Value t45563 = P14_24279; ({ const Value t45564[] = {a2_24297, Value(2.95), Value(0.12), f2770(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24266)}; invoke(t45563, NM(231), SITE(29029), t45564, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_24267, NM(135), SITE(29030)), TX(1995))) {
{
(void)({ const Value t45565 = P14_24279; ({ const Value t45566[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2770(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_24266), Value(Jmax(1.2, (0.1 * m3_24271)))}; invoke(t45565, NM(246), SITE(29031), t45566, uint32_t(3)); }); });
(void)({ const Value t45567 = P14_24279; ({ const Value t45568[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2770(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_24266)}; invoke(t45567, NM(82), SITE(29032), t45568, uint32_t(5)); }); });
if ((less(f2769(1.0, id_24276), Value(0.4), 0) && !truthy(get(o_24267, NM(540), SITE(29033))))) {
{
(void)({ const Value t45569 = P14_24279; ({ const Value t45570[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2770(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_24266), Value(Jmax(2.0, (0.2 * m3_24271)))}; invoke(t45569, NM(246), SITE(29034), t45570, uint32_t(3)); }); });
(void)({ const Value t45571 = P14_24279; ({ const Value t45572[] = {Value((-2.82)), Value(2.02), Value(0.12), f2770(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24266)}; invoke(t45571, NM(231), SITE(29035), t45572, uint32_t(4)); }); });
(void)({ const Value t45573 = P14_24279; ({ const Value t45574[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2770(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24266), Value(Jmax(1.2, (0.09 * m3_24271)))}; invoke(t45573, NM(246), SITE(29036), t45574, uint32_t(3)); }); });
}
}
if (less(f2769(2.0, id_24276), Value(0.45), 0)) {
{ double e_24298 = 0.0;
for (; (e_24298 < 3.0); (e_24298 = (e_24298 + 1.0))) {
(void)({ const Value t45576 = P14_24279; ({ const Value t45577[] = {Value(((-2.3) + (e_24298 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t45578[] = {Value(id_24276), Value(e_24298)}; call(G.hash_226, undefined, t45578, uint32_t(2)); }))))), f2770(({ Value t45579 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t45579, e_24298); }), MISSING, K_24266)}; invoke(t45576, NM(82), SITE(29037), t45577, uint32_t(5)); }); });
} }
}
if (less(on13_24281, Value(0.15), 1)) {
{
(void)({ const Value t45580[] = {K_24266, P14_24279, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_24282, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45580, uint32_t(6)); });
(void)({ const Value t45583 = ({ const Value t45581 = K_24266; ({ const Value t45582[] = {G.WARM12_2232, Value((0.2 * num(on13_24281)))}; invoke(t45581, NM(233), SITE(29038), t45582, uint32_t(2)); }); }); set(c2_24273, NM(25), t45583, SITE(29039)); t45583; });
(void)({ const Value t45584 = c2_24273; ({ const Value t45585[] = {Value(({ Value t45590 = ({ const Value t45586 = P14_24279; ({ const Value t45587[] = {Value((-2.5))}; invoke(t45586, NM(83), SITE(29040), t45587, uint32_t(1)); }); }); Jmin(num(t45590), num(({ const Value t45588 = P14_24279; ({ const Value t45589[] = {Value((-0.6))}; invoke(t45588, NM(83), SITE(29041), t45589, uint32_t(1)); }); }))); })), ({ const Value t45591 = P14_24279; ({ const Value t45592[] = {Value(2.05)}; invoke(t45591, NM(241), SITE(29042), t45592, uint32_t(1)); }); }), Value((1.9 * m3_24271)), Value(m3_24271)}; invoke(t45584, NM(44), SITE(29043), t45585, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_24267, NM(135), SITE(29044)), TX(1996))) {
{
(void)({ const Value t45593 = P14_24279; ({ const Value t45594[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2770(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_24266)}; invoke(t45593, NM(481), SITE(29045), t45594, uint32_t(3)); }); });
(void)({ const Value t45595 = P14_24279; ({ const Value t45596[] = {({ const Value t45597 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t45598[] = {Value(function(w2772, "", 1, {}, 2))}; invoke(t45597, NM(16), SITE(29046), t45598, uint32_t(1)); }); }), f2770(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_24266), Value(1.0)}; invoke(t45595, NM(246), SITE(29047), t45596, uint32_t(3)); }); });
if (less(on13_24281, Value(0.15), 1)) {
{
(void)({ const Value t45599[] = {K_24266, P14_24279, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_24282, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45599, uint32_t(6)); });
(void)f2771(2.6, n22_24283, (0.6 * num(on13_24281)), c2_24273, K_24266, m3_24271);
}
}
}
} else {
if (equal(get(o_24267, NM(135), SITE(29048)), TX(1997))) {
{
Value q1_24300 = ({ Value t45600 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t45600, double(i32((num(f2769(1.0, id_24276)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45601 = P14_24279; ({ const Value t45602[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2770(q1_24300, 0.15, K_24266), Value(Jmax(1.2, (0.13 * m3_24271)))}; invoke(t45601, NM(246), SITE(29049), t45602, uint32_t(3)); }); });
{ double e_24301 = 0.0;
for (; (e_24301 < 5.0); (e_24301 = (e_24301 + 1.0))) {
{
double a2_24302 = ((-3.6) + (e_24301 * 1.2));
(void)({ const Value t45604 = P14_24279; ({ const Value t45605[] = {listed({listed({Value((a2_24302 - 0.34)), Value(1.78)}), listed({Value(a2_24302), Value(2.16)}), listed({Value((a2_24302 + 0.34)), Value(1.78)}), listed({Value(a2_24302), Value(1.4)})}), f2770(({ Value t45606 = G.FRUIT3_2294; element(t45606, Jmod((id_24276 + e_24301), 5.0)); }), 0.15, K_24266), Value(false)}; invoke(t45604, NM(245), SITE(29050), t45605, uint32_t(3)); }); });
if ((m3_24271 > 8.0)) {
(void)({ const Value t45607 = P14_24279; ({ const Value t45608[] = {Value(a2_24302), Value(1.78), Value(0.1), f2770(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_24266), Value(false)}; invoke(t45607, NM(231), SITE(29051), t45608, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t45609 = P14_24279; ({ const Value t45610[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2770(q1_24300, 0.15, K_24266)}; invoke(t45609, NM(82), SITE(29052), t45610, uint32_t(5)); }); });
if (less(on13_24281, Value(0.15), 1)) {
{ double e_24303 = 0.0;
for (; (e_24303 < 5.0); (e_24303 = (e_24303 + 1.0))) {
{
(void)({ const Value t45615 = ({ const Value t45612 = K_24266; ({ const Value t45613[] = {({ Value t45614 = listed({get(G.NEON3_2236, NM(896), SITE(29053)), get(G.NEON3_2236, NM(1097), SITE(29054)), get(G.NEON3_2236, NM(71), SITE(29055))}); element(t45614, Jmod(e_24303, 3.0)); }), on13_24281}; invoke(t45612, NM(233), SITE(29056), t45613, uint32_t(2)); }); }); set(c2_24273, NM(25), t45615, SITE(29057)); t45615; });
(void)({ const Value t45616 = c2_24273; ({ const Value t45617[] = {Value((num(({ const Value t45618 = P14_24279; ({ const Value t45619[] = {Value((2.4 + (e_24303 * 0.26)))}; invoke(t45618, NM(83), SITE(29058), t45619, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45620 = P14_24279; ({ const Value t45621[] = {Value(3.02)}; invoke(t45620, NM(241), SITE(29059), t45621, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45616, NM(44), SITE(29060), t45617, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_24267, NM(540), SITE(29061))) && !truthy(get(o_24267, NM(854), SITE(29062))))) {
{
Value k_24304 = f2769(6.0, id_24276);
if (less(k_24304, Value(0.16), 0)) {
{
(void)({ const Value t45622 = P14_24279; ({ const Value t45623[] = {Value((-0.44)), Value(1.46), Value(0.13), f2770(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_24266), Value(true)}; invoke(t45622, NM(231), SITE(29063), t45623, uint32_t(5)); }); });
(void)({ const Value t45624 = P14_24279; ({ const Value t45625[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2770((less(f2769(7.0, id_24276), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_24266)}; invoke(t45624, NM(245), SITE(29064), t45625, uint32_t(2)); }); });
(void)({ const Value t45626 = P14_24279; ({ const Value t45627[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2770(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_24266)}; invoke(t45626, NM(245), SITE(29065), t45627, uint32_t(2)); }); });
(void)({ const Value t45628 = P14_24279; ({ const Value t45629[] = {Value(0.34), Value(1.24), Value(0.11), f2770(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_24266), Value(true)}; invoke(t45628, NM(231), SITE(29066), t45629, uint32_t(5)); }); });
(void)({ const Value t45630 = P14_24279; ({ const Value t45631[] = {Value((-0.2)), Value(1.3), Value(0.1), f2770(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_24266), Value(true)}; invoke(t45630, NM(231), SITE(29067), t45631, uint32_t(5)); }); });
}
} else {
if (less(k_24304, Value(0.28), 0)) {
for (Walk t45632(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t45632.next();) { const Value t45633 = listOf(t45632.now()); Value a2_24305 = element(t45633, 0.0); Value b_24306 = element(t45633, 1.0); Value w_24307 = element(t45633, 2.0); Value h4_24308 = element(t45633, 3.0); Value q2_24309 = element(t45633, 4.0);
{
(void)({ const Value t45634 = P14_24279; ({ const Value t45635[] = {a2_24305, b_24306, w_24307, h4_24308, f2770(q2_24309, MISSING, K_24266)}; invoke(t45634, NM(82), SITE(29068), t45635, uint32_t(5)); }); });
(void)({ const Value t45636 = P14_24279; ({ const Value t45637[] = {listed({listed({listed({add(a2_24305, Value((num(w_24307) / 2.0))), b_24306}), listed({add(a2_24305, Value((num(w_24307) / 2.0))), add(b_24306, h4_24308)})})}), ({ const Value t45638 = K_24266; ({ const Value t45639[] = {G.BLACK11_2233, Value(0.4)}; invoke(t45638, NM(233), SITE(29069), t45639, uint32_t(2)); }); }), Value(0.7)}; invoke(t45636, NM(246), SITE(29070), t45637, uint32_t(3)); }); });
}
}
} else {
if (less(k_24304, Value(0.35), 0)) {
{
(void)({ const Value t45640 = P14_24279; ({ const Value t45641[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2770(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_24266)}; invoke(t45640, NM(82), SITE(29071), t45641, uint32_t(5)); }); });
(void)({ const Value t45642 = P14_24279; ({ const Value t45643[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t45644 = K_24266; ({ const Value t45645[] = {G.BLACK11_2233, Value(0.5)}; invoke(t45644, NM(233), SITE(29072), t45645, uint32_t(2)); }); }), Value(0.8)}; invoke(t45642, NM(246), SITE(29073), t45643, uint32_t(3)); }); });
}
} else {
if (less(k_24304, Value(0.43), 0)) {
{
(void)({ const Value t45646 = P14_24279; ({ const Value t45647[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2770(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_24266)}; invoke(t45646, NM(82), SITE(29074), t45647, uint32_t(5)); }); });
(void)({ const Value t45648 = P14_24279; ({ const Value t45649[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2770(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_24266)}; invoke(t45648, NM(481), SITE(29075), t45649, uint32_t(2)); }); });
(void)({ const Value t45650 = P14_24279; ({ const Value t45651[] = {({ const Value t45652 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t45653[] = {Value(function(w2773, "", 1, {}, 2))}; invoke(t45652, NM(16), SITE(29076), t45653, uint32_t(1)); }); }), f2770(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_24266), Value(1.0)}; invoke(t45650, NM(246), SITE(29077), t45651, uint32_t(3)); }); });
}
} else {
if (less(k_24304, Value(0.49), 0)) {
{
Value l_24312 = Value(array());
{ double e_24314 = 0.0;
for (; (e_24314 < 15.0); (e_24314 = (e_24314 + 1.0))) {
{
const Value t45655 = listOf(f2774(e_24314, id_24276, time_24275)); Value a2_24315 = element(t45655, 0.0); Value b_24316 = element(t45655, 1.0);
(void)({ const Value t45656 = l_24312; ({ const Value t45657[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_24315, Value((num(b_24316) - 0.16))})})}; invoke(t45656, NM(2), SITE(29078), t45657, uint32_t(1)); }); });
}
} }
(void)({ const Value t45658 = P14_24279; ({ const Value t45659[] = {l_24312, ink_24278, Value(0.5)}; invoke(t45658, NM(246), SITE(29079), t45659, uint32_t(3)); }); });
{ double e_24317 = 0.0;
for (; (e_24317 < 15.0); (e_24317 = (e_24317 + 1.0))) {
{
const Value t45661 = listOf(f2774(e_24317, id_24276, time_24275)); Value a2_24318 = element(t45661, 0.0); Value b_24319 = element(t45661, 1.0);
(void)({ const Value t45662 = P14_24279; ({ const Value t45663[] = {a2_24318, b_24319, Value(0.19), ({ const Value t45664 = K_24266; ({ const Value t45665[] = {({ const Value t45666 = K_24266; ({ const Value t45667[] = {({ const Value t45668 = L3_24274; ({ const Value t45669[] = {({ Value t45671 = G.NEON3_2236; element(t45671, ({ Value t45670 = G.COLS3_2237; element(t45670, Jmod(e_24317, 7.0)); })); })}; invoke(t45668, NM(267), SITE(29080), t45669, uint32_t(1)); }); }), G.BLACK11_2233, Value(0.1)}; invoke(t45666, NM(234), SITE(29081), t45667, uint32_t(3)); }); }), Value(0.95)}; invoke(t45664, NM(233), SITE(29082), t45665, uint32_t(2)); }); }), Value(true)}; invoke(t45662, NM(231), SITE(29083), t45663, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_24304, Value(0.58), 0)) {
{ double e_24320 = 0.0;
for (; (e_24320 < 12.0); (e_24320 = (e_24320 + 1.0))) {
{
double a2_24321 = ((-1.5) + (1.3 * num(({ const Value t45673[] = {Value(id_24276), Value(e_24320), Value(5.0)}; call(G.hash_226, undefined, t45673, uint32_t(3)); })))); double b_24322 = (0.62 + (0.75 * num(({ const Value t45674[] = {Value(id_24276), Value(e_24320), Value(6.0)}; call(G.hash_226, undefined, t45674, uint32_t(3)); }))));
(void)({ const Value t45675 = P14_24279; ({ const Value t45676[] = {listed({listed({Value(a2_24321), Value(b_24322)}), listed({Value((a2_24321 + 0.16)), Value((b_24322 + 0.3))}), listed({Value((a2_24321 + 0.34)), Value((b_24322 + 0.02))}), listed({Value((a2_24321 + 0.2)), Value((b_24322 + 0.1))})}), f2770((truthy(Jmod(e_24320, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_24266), Value(false)}; invoke(t45675, NM(245), SITE(29084), t45676, uint32_t(3)); }); });
}
} }
} else {
if (less(k_24304, Value(0.8), 0)) {
(void)({ const Value t45677[] = {K_24266, ({ const Value t45678 = P14_24279; ({ const Value t45679[] = {Value(0.06)}; invoke(t45678, NM(83), SITE(29085), t45679, uint32_t(1)); }); }), Value(0.0), Value(m3_24271), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2282, undefined, t45677, uint32_t(7)); });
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
(void)({ const Value t45680 = c2_24273; invoke(t45680, NM(38), SITE(29086), nullptr, uint32_t(0)); });
return undefined;
}
Value w2768(const Call& c) { (void)c;  return Value(f2768(c[0], c[1], c[2], c[3])); }
// over11 75728
Value f2805(Value K_24636, Value n3_24637, Value z_24638, Value i0_24639, Value N8_24640, Value x02_24641, Value dx_24642, Value SP_24643, Value Y_24644) { Globals& G = *now_; 
(void)({ const Value t46366 = G.view5_2302; ({ const Value t46367[] = {K_24636, n3_24637, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644}; invoke(t46366, NM(479), SITE(29493), t46367, uint32_t(9)); }); });
Value A3_24645 = ({ Value t46368 = get(K_24636, NM(372), SITE(29494)); element(t46368, get(K_24636, NM(373), SITE(29495))); }); Value B12_24646 = ({ Value t46369 = get(K_24636, NM(372), SITE(29496)); element(t46369, get(K_24636, NM(375), SITE(29497))); });
if (truthy(({ const bool t46370 = equal(z_24638, Value(15000.0)); !t46370 ? Value(t46370) : f2806(TX(1999), A3_24645, B12_24646); }))) {
(void)f2782(K_24636);
}
if (truthy(({ const Value t46371 = element(G.FIELD2_2328, z_24638); !truthy(t46371) ? t46371 : f2806(TX(2000), A3_24645, B12_24646); }))) {
(void)f2787(K_24636, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644);
}
if (truthy(({ const bool t46372 = ((equal(z_24638, Value(150.0)) || equal(z_24638, Value(95.0))) || equal(z_24638, Value(68.0))); !t46372 ? Value(t46372) : f2806(TX(2001), A3_24645, B12_24646); }))) {
(void)f2793(K_24636, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644);
}
if (truthy(({ const bool t46373 = (((equal(z_24638, Value(1800.0)) || equal(z_24638, Value(900.0))) || equal(z_24638, Value(480.0))) || equal(z_24638, Value(260.0))); !t46373 ? Value(t46373) : f2806(TX(1783), A3_24645, B12_24646); }))) {
(void)({ const Value t46374[] = {K_24636, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644}; call(G.skyline3_6293, undefined, t46374, uint32_t(8)); });
}
return undefined;
}
Value w2805(const Call& c) { (void)c;  return Value(f2805(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// callehouse 84221
Value f2974(Value K_26248, Value P14_26249, Value r_26250, Value mat5_26251, Value i_26252, Value W8_26253, Value X_26254) { Globals& G = *now_; 
const Value t49772 = K_26248; needObject(t49772); Value L3_26255 = get(t49772, NM(171), SITE(31290)); Value w_26256 = add(W8_26253, Value(0.03)); double kind3_26257 = double(i32((num(({ const Value t49773[] = {Value(1.0)}; call(r_26250, undefined, t49773, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_26258 = ({ Value t49775 = G.LOUD_2577; element(t49775, double(i32((num(({ const Value t49774[] = {Value(2.0)}; call(r_26250, undefined, t49774, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_26259 = ({ const Value t49776[] = {wall0_26258}; call(mat5_26251, undefined, t49776, uint32_t(1)); }); Value trim_26260 = ({ const Value t49777[] = {G.CREAM3_2542}; call(mat5_26251, undefined, t49777, uint32_t(1)); }); Value q2_26261 = ({ const Value t49778[] = {({ Value t49782 = G.LOUD_2577; element(t49782, Jmod(double(i32(({ double t49781 = ((num(({ const Value t49779[] = {Value(2.0)}; call(r_26250, undefined, t49779, uint32_t(1)); })) * 8.0) + 2.0); (t49781 + (3.0 * num(({ const Value t49780[] = {Value(3.0)}; call(r_26250, undefined, t49780, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_26251, undefined, t49778, uint32_t(1)); }); Value name_26262 = ({ Value t49783 = G.TIENDA_2578; element(t49783, Jmod(double(i32((num(i_26252) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_26263 = less(get(P14_26249, NM(235), SITE(31291)), Value(4.0), 1); bool open11_26264 = (less(get(get(K_26248, NM(121), SITE(31292)), NM(122), SITE(31293)), Value(6.0), 1) && less(get(get(K_26248, NM(121), SITE(31294)), NM(122), SITE(31295)), Value(23.0), 0)); double h4_26265 = ((kind3_26257 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t49784[] = {Value(4.0)}; call(r_26250, undefined, t49784, uint32_t(1)); })))));
(void)({ const Value t49785 = P14_26249; ({ const Value t49786[] = {Value(0.0), Value(0.0), w_26256, Value(h4_26265), wall4_26259}; invoke(t49785, NM(82), SITE(31296), t49786, uint32_t(5)); }); });
if ((kind3_26257 == 0.0)) {
{
(void)({ const Value t49787 = P14_26249; ({ const Value t49788[] = {listed({listed({Value((num(w_26256) * 0.2)), Value(h4_26265)}), listed({Value((num(w_26256) * 0.28)), Value((h4_26265 + 1.4))}), listed({Value((num(w_26256) * 0.72)), Value((h4_26265 + 1.4))}), listed({Value((num(w_26256) * 0.8)), Value(h4_26265)})}), wall4_26259}; invoke(t49787, NM(245), SITE(31297), t49788, uint32_t(2)); }); });
(void)({ const Value t49789 = P14_26249; ({ const Value t49790[] = {Value((-0.1)), Value((h4_26265 - 0.1)), add(w_26256, Value(0.2)), Value(0.3), trim_26260}; invoke(t49789, NM(82), SITE(31298), t49790, uint32_t(5)); }); });
}
} else {
if ((kind3_26257 == 2.0)) {
{
(void)({ const Value t49791 = P14_26249; ({ const Value t49792[] = {listed({listed({Value((-0.3)), Value((h4_26265 - 0.2))}), listed({Value((-0.1)), Value((h4_26265 + 0.9))}), listed({add(w_26256, Value(0.1)), Value((h4_26265 + 0.9))}), listed({add(w_26256, Value(0.3)), Value((h4_26265 - 0.2))})}), ({ const Value t49793[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26251, undefined, t49793, uint32_t(1)); })}; invoke(t49791, NM(245), SITE(31299), t49792, uint32_t(2)); }); });
}
} else {
(void)({ const Value t49794 = P14_26249; ({ const Value t49795[] = {Value((-0.15)), Value(h4_26265), add(w_26256, Value(0.3)), Value(0.45), trim_26260}; invoke(t49794, NM(82), SITE(31300), t49795, uint32_t(5)); }); });
}
}
Value front6_26266 = ({ const Value t49796 = K_26248; ({ const Value t49797[] = {({ const Value t49798 = K_26248; ({ const Value t49799[] = {({ const Value t49800 = L3_26255; ({ const Value t49801[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t49800, NM(267), SITE(31301), t49801, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_26255, NM(203), SITE(31302)))) * (open11_26264 ? 1.0 : 0.15)))}; invoke(t49798, NM(234), SITE(31303), t49799, uint32_t(3)); }); })}; invoke(t49796, NM(233), SITE(31304), t49797, uint32_t(1)); }); });
(void)({ const Value t49802 = P14_26249; ({ const Value t49803[] = {Value(0.5), Value(0.1), Value((num(w_26256) - 1.0)), Value(2.5), front6_26266}; invoke(t49802, NM(82), SITE(31305), t49803, uint32_t(5)); }); });
(void)({ const Value t49804 = P14_26249; ({ const Value t49805[] = {Value((num(w_26256) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_26259, Value(false)}; invoke(t49804, NM(82), SITE(31306), t49805, uint32_t(6)); }); });
double a2_26267 = 0.7; double b_26268 = ((num(w_26256) * 0.4) - 0.4);
if (less(({ const Value t49806[] = {Value(5.0)}; call(r_26250, undefined, t49806, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t49807 = P14_26249; ({ const Value t49808[] = {Value(a2_26267), Value(0.1), Value(b_26268), Value(1.05), ({ const Value t49809[] = {({ Value t49810 = G.LOUD_2577; element(t49810, double(i32(num(i_26252)) & i32(7.0))); })}; call(mat5_26251, undefined, t49809, uint32_t(1)); })}; invoke(t49807, NM(82), SITE(31307), t49808, uint32_t(5)); }); });
(void)({ const Value t49811 = P14_26249; ({ const Value t49812[] = {Value((a2_26267 - 0.15)), Value(1.1), Value((b_26268 + 0.3)), Value(0.14), trim_26260}; invoke(t49811, NM(82), SITE(31308), t49812, uint32_t(5)); }); });
if (big3_26263) {
{ double e_26271 = 0.0;
for (; (e_26271 < 4.0); (e_26271 = (e_26271 + 1.0))) {
(void)({ const Value t49814 = P14_26249; ({ const Value t49815[] = {Value(((a2_26267 + 0.3) + ((e_26271 * b_26268) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t49816[] = {(truthy(double(i32(e_26271) & i32(1.0))) ? G.CREAM3_2542 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_26251, undefined, t49816, uint32_t(1)); }), Value(false)}; invoke(t49814, NM(82), SITE(31309), t49815, uint32_t(6)); }); });
} }
}
if (open11_26264) {
{
(void)({ const Value t49817[] = {K_26248, add(add(X_26254, Value(a2_26267)), Value((b_26268 * 0.3))), i_26252, made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.person2_2576, undefined, t49817, uint32_t(4)); });
if (less(({ const Value t49818[] = {Value(6.0)}; call(r_26250, undefined, t49818, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t49819[] = {K_26248, add(add(X_26254, Value(a2_26267)), Value((b_26268 * 0.9))), add(i_26252, Value(1.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.person2_2576, undefined, t49819, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t49820 = P14_26249; ({ const Value t49821[] = {Value((a2_26267 + 0.2)), Value(0.3), Value((b_26268 - 0.4)), Value(1.9), ({ const Value t49822[] = {K_26248, ({ const Value t49823[] = {Value(7.0)}; call(r_26250, undefined, t49823, uint32_t(1)); })}; call(G.glass_2551, undefined, t49822, uint32_t(2)); })}; invoke(t49820, NM(82), SITE(31310), t49821, uint32_t(5)); }); });
}
if (big3_26263) {
{
Value g_26272 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_26273 = (num(w_26256) * 0.48); double ww_26274 = ((num(w_26256) - 0.7) - x02_26273);
if (truthy(({ const Value t49824 = regex(TX(2084), ""); ({ const Value t49825[] = {name_26262}; invoke(t49824, NM(210), SITE(31311), t49825, uint32_t(1)); }); }))) {
{ double e_26275 = 0.0;
for (; (e_26275 < 3.0); (e_26275 = (e_26275 + 1.0))) {
{
double x_26276 = (x02_26273 + ((e_26275 * ww_26274) / 3.0)); double q3_26277 = ((ww_26274 / 3.0) - 0.14);
(void)({ const Value t49827 = P14_26249; ({ const Value t49828[] = {Value(x_26276), Value(0.1), Value(q3_26277), Value(0.55), ({ const Value t49829[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_26251, undefined, t49829, uint32_t(1)); })}; invoke(t49827, NM(82), SITE(31312), t49828, uint32_t(5)); }); });
{ double v_26278 = 0.0;
for (; (v_26278 < 7.0); (v_26278 = (v_26278 + 1.0))) {
(void)({ const Value t49831 = P14_26249; ({ const Value t49832[] = {Value(({ double t49833 = ((x_26276 + 0.12) + ((Jmod(v_26278, 4.0) * (q3_26277 - 0.24)) / 3.0)); (t49833 + ((v_26278 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_26278 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t49834[] = {element(g_26272, Jmod(double(i32(num(add(Value(e_26275), i_26252))) & i32(1023.0)), 5.0))}; call(mat5_26251, undefined, t49834, uint32_t(1)); }), Value(false)}; invoke(t49831, NM(231), SITE(31313), t49832, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_26279 = 0.0;
for (; (y2_26279 < 3.0); (y2_26279 = (y2_26279 + 1.0))) {
{
(void)({ const Value t49836 = P14_26249; ({ const Value t49837[] = {Value(x02_26273), Value((0.5 + (y2_26279 * 0.6))), Value(ww_26274), Value(0.06), ({ const Value t49838[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_26251, undefined, t49838, uint32_t(1)); }), Value(false)}; invoke(t49836, NM(82), SITE(31314), t49837, uint32_t(6)); }); });
{ double e_26280 = 0.0;
for (; (e_26280 < 7.0); (e_26280 = (e_26280 + 1.0))) {
if (less(({ const Value t49840[] = {i_26252, Value(y2_26279), Value(e_26280)}; call(G.hash_226, undefined, t49840, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t49841 = P14_26249; ({ const Value t49842[] = {Value(((x02_26273 + 0.08) + ((e_26280 * ww_26274) / 7.0))), Value((0.56 + (y2_26279 * 0.6))), Value(((ww_26274 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t49843[] = {Value(e_26280), Value(y2_26279), i_26252}; call(G.hash_226, undefined, t49843, uint32_t(3)); }))))), ({ const Value t49844[] = {({ const Value t49846 = element(g_26272, Jmod(double(i32(num(add(Value(({ double t49845 = (e_26280 * 2.0); (t49845 + y2_26279); })), i_26252))) & i32(1023.0)), 5.0)); ({ const Value t49847[] = {Value(function(w2975, "", 1, {}, 2))}; invoke(t49846, NM(16), SITE(31315), t49847, uint32_t(1)); }); })}; call(mat5_26251, undefined, t49844, uint32_t(1)); }), Value(false)}; invoke(t49841, NM(82), SITE(31316), t49842, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t49848 = P14_26249; ({ const Value t49849[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_26256, Value(0.1)), Value(2.35)}), listed({Value((num(w_26256) - 0.2)), Value(2.9)})}), q2_26261}; invoke(t49848, NM(245), SITE(31317), t49849, uint32_t(2)); }); });
if (big3_26263) {
(void)({ const Value t49850 = P14_26249; ({ const Value t49851[] = {({ const Value t49852 = global(NM(154), SITE(31318)); ({ const Value t49853[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2976, "", 2, {w_26256}, 2))}; invoke(t49852, NM(100), SITE(31319), t49853, uint32_t(2)); }); }), trim_26260, Value(1.0)}; invoke(t49850, NM(246), SITE(31320), t49851, uint32_t(3)); }); });
}
double y_26269 = ((kind3_26257 == 1.0) ? 3.0 : (h4_26265 - 1.1)); Value lit6_26270 = ({ const Value t49854[] = {get(L3_26255, NM(203), SITE(31321)), Value(0.02), Value(0.5)}; call(G.ease_225, undefined, t49854, uint32_t(3)); });
if (less(({ const Value t49855[] = {Value(8.0)}; call(r_26250, undefined, t49855, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t49856[] = {K_26248, P14_26249, name_26262, Value((num(w_26256) / 2.0)), Value(y_26269), Value(0.85), ({ const Value t49857 = K_26248; ({ const Value t49858[] = {(less(({ Value t49860 = ({ Value t49859 = element(wall0_26258, 0.0); add(t49859, element(wall0_26258, 1.0)); }); add(t49860, element(wall0_26258, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t49863 = G.NEON3_2236; element(t49863, ({ Value t49862 = listed({TX(2067), TX(2065), TX(1983), TX(45)}); element(t49862, double(i32((num(({ const Value t49861[] = {Value(9.0)}; call(r_26250, undefined, t49861, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t49864[] = {get(L3_26255, NM(203), SITE(31322)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t49864, uint32_t(3)); })}; invoke(t49857, NM(234), SITE(31323), t49858, uint32_t(3)); }); }), Value((open11_26264 ? 1.0 : 0.3))}; call(G.neonText2_2244, undefined, t49856, uint32_t(8)); });
 } else { (void)({ const Value t49865 = P14_26249; ({ const Value t49866[] = {name_26262, Value((num(w_26256) / 2.0)), Value(y_26269), Value(0.8), ({ const Value t49867 = K_26248; ({ const Value t49868[] = {({ const Value t49869 = K_26248; ({ const Value t49870[] = {({ const Value t49871 = L3_26255; ({ const Value t49872[] = {(less(({ Value t49874 = ({ Value t49873 = element(wall0_26258, 0.0); add(t49873, element(wall0_26258, 1.0)); }); add(t49874, element(wall0_26258, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t49871, NM(267), SITE(31324), t49872, uint32_t(1)); }); }), G.WARM16_2536, Value((0.3 * num(lit6_26270)))}; invoke(t49869, NM(234), SITE(31325), t49870, uint32_t(3)); }); })}; invoke(t49867, NM(233), SITE(31326), t49868, uint32_t(1)); }); })}; invoke(t49865, NM(37), SITE(31327), t49866, uint32_t(5)); }); });
 }
if ((kind3_26257 == 1.0)) {
{
for (Walk t49875(listed({Value(0.12), Value(0.42), Value(0.72)})); t49875.next();) { Value u_26284 = t49875.now();
{
(void)({ const Value t49876 = P14_26249; ({ const Value t49877[] = {Value((num(w_26256) * num(u_26284))), Value(4.3), Value((num(w_26256) * 0.16)), Value(2.0), ({ const Value t49878[] = {K_26248, ({ const Value t49879[] = {i_26252, Value(double(i32((num(u_26284) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t49879, uint32_t(2)); })}; call(G.pane3_2240, undefined, t49878, uint32_t(2)); })}; invoke(t49876, NM(82), SITE(31328), t49877, uint32_t(5)); }); });
}
}
(void)({ const Value t49880 = P14_26249; ({ const Value t49881[] = {Value((-0.2)), Value(4.0), add(w_26256, Value(0.4)), Value(0.2), trim_26260}; invoke(t49880, NM(82), SITE(31329), t49881, uint32_t(5)); }); });
(void)({ const Value t49882 = P14_26249; ({ const Value t49883[] = {({ Arr* t49884 = array(2); t49884->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_26256, Value(0.1)), Value(5.0)})})); spread(t49884, ({ const Value t49885 = global(NM(154), SITE(31330)); ({ const Value t49886[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2977, "", 2, {w_26256}, 2))}; invoke(t49885, NM(100), SITE(31331), t49886, uint32_t(2)); }); })); Value{t49884}; }), ({ const Value t49887[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_26251, undefined, t49887, uint32_t(1)); }), Value(1.0)}; invoke(t49882, NM(246), SITE(31332), t49883, uint32_t(3)); }); });
if (less(({ const Value t49888[] = {Value(10.0)}; call(r_26250, undefined, t49888, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t49889 = P14_26249; ({ const Value t49890[] = {listed({listed({listed({Value((num(w_26256) * 0.26)), Value(5.86)}), listed({Value((num(w_26256) * 0.5)), Value(5.76)}), listed({Value((num(w_26256) * 0.72)), Value(5.86)})})}), ({ const Value t49891[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_26251, undefined, t49891, uint32_t(1)); }), Value(0.8)}; invoke(t49889, NM(246), SITE(31333), t49890, uint32_t(3)); }); });
(void)({ const Value t49892 = P14_26249; ({ const Value t49893[] = {Value((num(w_26256) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t49894[] = {({ Value t49896 = G.LOUD_2577; element(t49896, double(i32((num(({ const Value t49895[] = {Value(11.0)}; call(r_26250, undefined, t49895, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26251, undefined, t49894, uint32_t(1)); }), Value(false)}; invoke(t49892, NM(82), SITE(31334), t49893, uint32_t(6)); }); });
(void)({ const Value t49897 = P14_26249; ({ const Value t49898[] = {Value(((num(w_26256) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t49899[] = {G.CREAM3_2542}; call(mat5_26251, undefined, t49899, uint32_t(1)); }), Value(false)}; invoke(t49897, NM(82), SITE(31335), t49898, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t49900[] = {Value(12.0)}; call(r_26250, undefined, t49900, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2978(P14_26249, mat5_26251, add(w_26256, Value(0.1)), 1.9, i_26252);
} else {
if (less(({ const Value t49901[] = {Value(12.0)}; call(r_26250, undefined, t49901, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t49905 = (7.0 + (3.0 * num(({ const Value t49902[] = {Value(13.0)}; call(r_26250, undefined, t49902, uint32_t(1)); })))); Value t49906 = ({ const Value t49903[] = {G.LEAF2_2539}; call(mat5_26251, undefined, t49903, uint32_t(1)); }); f2912(K_26248, P14_26249, w_26256, Value(t49905), i_26252, t49906, (less(({ const Value t49904[] = {Value(14.0)}; call(r_26250, undefined, t49904, uint32_t(1)); }), Value(0.5), 0) ? TX(2049) : TX(2048))); });
}
}
return undefined;
}
Value w2974(const Call& c) { (void)c;  return Value(f2974(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// mover 84284
Value f2980(Value K_26297, Value t_26298) { Globals& G = *now_; 
const Value t49930 = K_26297; needObject(t49930); Value PX_26299 = get(t49930, NM(296), SITE(31342)); Value PY_26300 = get(t49930, NM(297), SITE(31343)); Value f3_26301 = get(t49930, NM(181), SITE(31344)); Value dz_26302 = get(t49930, NM(285), SITE(31345)); Value s2_26303 = get(t49930, NM(77), SITE(31346)); Value box10_26304 = get(t49930, NM(82), SITE(31347)); Value right_26305 = get(t49930, NM(300), SITE(31348)); Value world_26306 = get(t49930, NM(119), SITE(31349)); double z_26307 = 58.0; double m3_26308 = (num(f3_26301) / num(add(Value(z_26307), dz_26302))); Value a2_26309 = add(get(t_26298, NM(77), SITE(31350)), Value(160.0)); double b_26310 = (num(get(t_26298, NM(75), SITE(31351))) - 180.0);
if (((b_26310 - num(a2_26309)) < 200.0)) {
return undefined;
}
Value mat5_26311 = ({ const Value t49931[] = {K_26297}; call(G.near6_2238, undefined, t49931, uint32_t(1)); }); Value con_26313 = ({ const Value t49932[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_26311, undefined, t49932, uint32_t(1)); }); double x02_26314 = Jmax(num(a2_26309), (num(add(s2_26303, Value((({ Value t49934 = get(box10_26304, NM(7), SITE(31352)); (num(t49934) - num(({ const Value t49933[] = {s2_26303, Value(z_26307)}; call(PX_26299, undefined, t49933, uint32_t(2)); }))); }) / m3_26308)))) - 10.0)); double x12_26315 = Jmin(b_26310, num(add(add(s2_26303, Value(((num(right_26305) - num(({ const Value t49935[] = {s2_26303, Value(z_26307)}; call(PX_26299, undefined, t49935, uint32_t(2)); }))) / m3_26308))), Value(10.0))));
if ((x12_26315 <= x02_26314)) {
return undefined;
}
(void)({ const double t49936 = 0.9; set(get(K_26297, NM(128), SITE(31353)), NM(162), Value(t49936), SITE(31354)); t49936; });
{ double i_26320 = std::ceil(((x02_26314 - 4.0) / 27.0));
for (; ((i_26320 * 27.0) < (x12_26315 + 4.0)); (i_26320 = (i_26320 + 1.0))) {
{
double X_26321 = (i_26320 * 27.0);
if (((less(Value(X_26321), a2_26309, 0) || (X_26321 > b_26310)) || !truthy(({ const Value t49938 = K_26297; ({ const Value t49939[] = {Value(X_26321), Value(6.0)}; invoke(t49938, NM(305), SITE(31355), t49939, uint32_t(2)); }); })))) {
continue;
}
Value P14_26322 = ({ const Value t49940[] = {K_26297, ({ const Value t49941[] = {Value(X_26321), Value(z_26307)}; call(PX_26299, undefined, t49941, uint32_t(2)); }), f2981(Value(X_26321), PY_26300, world_26306, z_26307), Value(m3_26308), ({ const Value t49942 = K_26297; ({ const Value t49943[] = {get(K_26297, NM(48), SITE(31356)), Value(0.7)}; invoke(t49942, NM(233), SITE(31357), t49943, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t49940, uint32_t(5)); });
(void)({ const Value t49944 = P14_26322; ({ const Value t49945[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2579 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2579 - 0.2))}), listed({Value(1.3), Value((G.LINE_2579 - 0.2))}), listed({Value(0.45), Value((G.LINE_2579 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_26313}; invoke(t49944, NM(245), SITE(31358), t49945, uint32_t(2)); }); });
(void)({ const Value t49946 = P14_26322; ({ const Value t49947[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2579 - 1.2))}), listed({Value(0.45), Value((G.LINE_2579 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t49948[] = {K_26297, Value(0.13)}; call(G.dark2_2545, undefined, t49948, uint32_t(2)); }), Value(false)}; invoke(t49946, NM(245), SITE(31359), t49947, uint32_t(3)); }); });
}
} }
Value go4_26316 = ({ const Value t49949 = K_26297; ({ const Value t49950[] = {Value(x02_26314), Value(x12_26315), Value(12.0)}; invoke(t49949, NM(366), SITE(31360), t49950, uint32_t(3)); }); }); const Value t49951 = K_26297; needObject(t49951); Value c2_26317 = get(t49951, NM(128), SITE(31361));
for (Walk t49952(listed({Value(0.0), Value(1.0)})); t49952.next();) { Value k_26330 = t49952.now();
{
double L__26331 = ((b_26310 - num(a2_26309)) - 60.0); double u_26332 = Jmod(({ double t49954 = ({ double t49953 = (num(get(K_26297, NM(123), SITE(31362))) * 9.0); (t49953 + (Jmod(num(get(t_26298, NM(77), SITE(31363))), 97.0) * 7.0)); }); (t49954 + (num(k_26330) * L__26331)); }), (2.0 * L__26331)); Value on13_26333 = ({ const Value t49955[] = {Value(((Jmin(u_26332, ((2.0 * L__26331) - u_26332)) > L__26331) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t49955, uint32_t(3)); }); Value X_26334 = add(add(a2_26309, Value(30.0)), Value(((u_26332 < L__26331) ? u_26332 : (-1000000.0)))); Value ends4_26335 = ({ const Value t49956[] = {Value(({ double t49957 = ((num(X_26334) - num(a2_26309)) - 30.0); Jmin(t49957, ((b_26310 - 30.0) - num(X_26334))); })), Value(0.0), Value(60.0)}; call(G.ease_225, undefined, t49956, uint32_t(3)); });
if (((u_26332 > L__26331) || less(ends4_26335, Value(0.0), 2))) {
continue;
}
Value g_26336 = get(c2_26317, NM(45), SITE(31364));
(void)({ const double t49958 = ((num(g_26336) * num(ends4_26335)) * num(on13_26333)); set(c2_26317, NM(45), Value(t49958), SITE(31365)); t49958; });
for (Walk t49959(listed({Value((-6.1)), Value(6.1)})); t49959.next();) { Value d_26337 = t49959.now();
{
Value P14_26338 = ({ const Value t49960[] = {K_26297, ({ const Value t49961[] = {add(X_26334, d_26337), Value(z_26307)}; call(PX_26299, undefined, t49961, uint32_t(2)); }), f2981(add(X_26334, d_26337), PY_26300, world_26306, z_26307), Value(m3_26308), ({ const Value t49962 = K_26297; ({ const Value t49963[] = {get(K_26297, NM(48), SITE(31366)), Value(0.7)}; invoke(t49962, NM(233), SITE(31367), t49963, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t49960, uint32_t(5)); });
(void)({ const Value t49964 = P14_26338; ({ const Value t49965[] = {listed({listed({Value((-5.8)), Value((G.LINE_2579 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2579 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2579 + 3.5)), Value((-5.0)), Value((G.LINE_2579 + 3.5))}), listed({Value(5.0), Value((G.LINE_2579 + 3.5))}), listed({Value(5.6), Value((G.LINE_2579 + 3.5)), Value(5.8), Value((G.LINE_2579 + 2.9))}), listed({Value(5.8), Value((G.LINE_2579 + 0.3))})}), ({ const Value t49966[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_26311, undefined, t49966, uint32_t(1)); })}; invoke(t49964, NM(481), SITE(31368), t49965, uint32_t(2)); }); });
(void)({ const Value t49967 = P14_26338; ({ const Value t49968[] = {Value((-5.4)), Value((G.LINE_2579 + 1.4)), Value(10.8), Value(1.4), ({ const Value t49969 = K_26297; ({ const Value t49970[] = {({ const Value t49971 = K_26297; ({ const Value t49972[] = {({ const Value t49973 = get(K_26297, NM(171), SITE(31369)); ({ const Value t49974[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t49973, NM(267), SITE(31370), t49974, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_26297, NM(171), SITE(31371)), NM(203), SITE(31372)))))}; invoke(t49971, NM(234), SITE(31373), t49972, uint32_t(3)); }); })}; invoke(t49969, NM(233), SITE(31374), t49970, uint32_t(1)); }); })}; invoke(t49967, NM(82), SITE(31375), t49968, uint32_t(5)); }); });
(void)({ const Value t49975 = P14_26338; ({ const Value t49976[] = {Value((-5.8)), Value((G.LINE_2579 + 0.6)), Value(11.6), Value(0.35), ({ const Value t49977[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_26330)}; call(mat5_26311, undefined, t49977, uint32_t(1)); }), Value(false)}; invoke(t49975, NM(82), SITE(31376), t49976, uint32_t(6)); }); });
{ double e_26339 = 0.0;
for (; (e_26339 < 4.0); (e_26339 = (e_26339 + 1.0))) {
if (less(({ const Value t49979[] = {Value(double(i32(num(get(t_26298, NM(77), SITE(31377)))) | i32(0.0))), k_26330, add(Value(e_26339), d_26337)}; call(G.hash_226, undefined, t49979, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t49980[] = {K_26297, P14_26338, Value(((-4.0) + (e_26339 * 2.5))), Value((G.LINE_2579 + 1.3)), ({ const Value t49981[] = {({ Value t49983 = G.SHADE_2475; element(t49983, Jmod(({ double t49982 = e_26339; (t49982 + (num(k_26330) * 2.0)); }), 6.0)); })}; call(mat5_26311, undefined, t49981, uint32_t(1)); }), ({ const Value t49984[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_26311, undefined, t49984, uint32_t(1)); }), Value(true)}; call(G.body_2553, undefined, t49980, uint32_t(7)); });
}
} }
(void)({ const Value t49985 = P14_26338; ({ const Value t49986[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2579 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2579 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2579 + 0.5))}), listed({Value(1.8), Value((G.LINE_2579 + 3.3))})})}), ({ const Value t49987[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_26311, undefined, t49987, uint32_t(1)); }), Value(1.4)}; invoke(t49985, NM(246), SITE(31378), t49986, uint32_t(3)); }); });
}
}
(void)({ const Value t49988 = g_26336; set(c2_26317, NM(45), t49988, SITE(31379)); t49988; });
}
}
(void)({ double t49989 = (G.LINE_2579 - 0.3); f2982(t49989, (G.LINE_2579 + 0.5), con_26313, Value(1.0), c2_26317, go4_26316, PX_26299, z_26307, m3_26308, K_26297, PY_26300, world_26306); });
(void)({ double t49991 = (G.LINE_2579 - 0.3); double t49992 = (G.LINE_2579 - 0.05); f2982(t49991, t49992, ({ const Value t49990[] = {K_26297, Value(0.16)}; call(G.dark2_2545, undefined, t49990, uint32_t(2)); }), undefined, c2_26317, go4_26316, PX_26299, z_26307, m3_26308, K_26297, PY_26300, world_26306); });
return undefined;
}
// function 87338
Value w3017(const Call& c) { (void)c;   const Value eager_26508 = c.fn->held_()[0]; Box* S37_26505 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_26595 = c[0]; Value k_26596 = c[1]; 
return ({ const Value t50827 = ({ const Value t50826 = m3_26595; !truthy(t50826) ? t50826 : Value(f3013(k_26596, S37_26505)); }); !truthy(t50827) ? t50827 : Value(less(element(eager_26508, k_26596), Value(5.0), 0)); });
}
// function 89411
Value w3093(const Call& c) { (void)c;   const Value q2_27168 = c.fn->held_()[0];  Value e_27173 = c[0]; 
return listed({listed({e_27173, Value((num(element(q2_27168, 2.0)) - 0.13))}), listed({e_27173, add(element(q2_27168, 2.0), Value(0.65))})});
}
// function 89636
Value w3133(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1]; const Value U2_27294 = c.fn->held_()[2]; const double X_27299 = num(c.fn->held_()[3]); const Value i_27297 = c.fn->held_()[4];   
return f3139(K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297);
}
// function 91515
Value w3283(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value w_28441 = c.fn->held_()[1];   
return f3295(K_28432, w_28441);
}
// function 91605
Value w3290(const Call& c) { (void)c;     Value v_28501 = c[0]; 
return Value((num(v_28501) * 0.7));
}
// at14 93020
Value f3354(double p_28977, Value q2_28978, double x_28967, double u_28973, double v_28974, Value y_28968) { 
return listed({Value(((x_28967 + (p_28977 * u_28973)) - (num(q2_28978) * v_28974))), ({ Value t56134 = add(y_28968, Value((p_28977 * v_28974))); add(t56134, Value((num(q2_28978) * u_28973))); })});
}
// hides 94685
Value f3410(double X_29387, Value PY_29333, Value R22_29357, Value land_29332, Value n22_29356, Value K_29318, double dx2_29355, Value z2_29354, Value z_29320, Value p0_29358) { 
return add(({ const Value t57009[] = {({ Value t57012 = get(R22_29357, NM(182), SITE(35783)); element(t57012, ({ const Value t57010 = land_29332; ({ const Value t57011[] = {n22_29356, get(K_29318, NM(181), SITE(35784)), Value(Jround((num(f3409(X_29387, K_29318, z_29320, p0_29358, z2_29354)) / dx2_29355)))}; invoke(t57010, NM(1380), SITE(35785), t57011, uint32_t(3)); }); })); }), z2_29354}; call(PY_29333, undefined, t57009, uint32_t(2)); }), Value(2.0));
}
// function 95617
Value w3501(const Call& c) { (void)c;   const Value c2_29998 = c.fn->held_()[0]; const Value PX_30003 = c.fn->held_()[1]; const Value za_30044 = c.fn->held_()[2]; const Value ha_30045 = c.fn->held_()[3]; const Value PY_30004 = c.fn->held_()[4]; const Value world_30002 = c.fn->held_()[5];  Value X_30049 = c[0]; Value i_30050 = c[1]; 
return ({ const Value t58612 = c2_29998; const Value t58613 = element(t58612, (truthy(i_30050) ? TX(102) : TX(103))); ({ const Value t58614[] = {({ const Value t58615[] = {X_30049, ({ const Value t58616[] = {X_30049}; call(za_30044, undefined, t58616, uint32_t(1)); })}; call(PX_30003, undefined, t58615, uint32_t(2)); }), ({ Value t58619 = ({ const Value t58617[] = {X_30049}; call(za_30044, undefined, t58617, uint32_t(1)); }); f3497(X_30049, t58619, ({ const Value t58618[] = {X_30049}; call(ha_30045, undefined, t58618, uint32_t(1)); }), PY_30004, world_30002); })}; call(t58613, t58612, t58614, uint32_t(2)); }); });
}
// shrines 96674
Value f3591(Value K_30703, Value i_30704, Value T4_30705) { Globals& G = *now_; 
Value P14_30706 = ({ const Value t60326[] = {K_30703, T4_30705}; call(G.at6_3072, undefined, t60326, uint32_t(2)); }); Value s2_30707 = get(i_30704, NM(106), SITE(37376)); Value f3_30708 = ({ const Value t60327[] = {K_30703}; call(G.near6_2238, undefined, t60327, uint32_t(1)); }); bool red_30709 = less(({ const Value t60328 = T4_30705; ({ const Value t60329[] = {Value(1.0)}; invoke(t60328, NM(126), SITE(37377), t60329, uint32_t(1)); }); }), Value(0.4), 0); double w_30710 = (8.0 + (3.0 * num(({ const Value t60330 = T4_30705; ({ const Value t60331[] = {Value(2.0)}; invoke(t60330, NM(126), SITE(37378), t60331, uint32_t(1)); }); }))));
(void)({ const Value t60332[] = {K_30703, P14_30706, listed({listed({Value((-12.0)), Value(16.0), TX(2330)}), listed({Value((-8.0)), Value(13.0), TX(2261)}), listed({Value(9.0), Value(15.0), TX(2330)}), listed({Value(13.0), Value(18.0), TX(2330)}), listed({Value(17.0), Value(11.0), TX(2261)})}), s2_30707}; call(G.trees_3077, undefined, t60332, uint32_t(4)); });
(void)f3554(K_30703, P14_30706, 2.0, w_30710, made(SHAPE(559), {s2_30707, Value(red_30709)}));
(void)({ const Value t60333[] = {K_30703, P14_30706, Value((-7.6)), Value(5.4), (red_30709 ? G.VERM_2950 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(560), {(less(({ const Value t60336 = T4_30705; ({ const Value t60337[] = {Value(3.0)}; invoke(t60336, NM(126), SITE(37379), t60337, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t60335 = listed({TX(2334), TX(2335), TX(2336), TX(2337)}); element(t60335, ({ const Value t60334[] = {s2_30707, Value(4.0)}; call(G.mod2_3019, undefined, t60334, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_30709)})}; call(G.torii_2976, undefined, t60333, uint32_t(6)); });
for (Walk t60338(listed({Value((-11.6)), Value((-4.0))})); t60338.next();) { Value a2_30711 = t60338.now();
(void)({ const Value t60339[] = {K_30703, P14_30706, a2_30711, Value(1.9)}; call(G.lantern_3066, undefined, t60339, uint32_t(4)); });
}
(void)({ const Value t60340 = P14_30706; ({ const Value t60341[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t60342[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_30708, undefined, t60342, uint32_t(1)); })}; invoke(t60340, NM(82), SITE(37380), t60341, uint32_t(5)); }); });
(void)({ const Value t60343 = P14_30706; ({ const Value t60344[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t60345[] = {element(G.WOOD4_3061, 0.0)}; call(f3_30708, undefined, t60345, uint32_t(1)); }), Value(1.6)}; invoke(t60343, NM(246), SITE(37381), t60344, uint32_t(3)); }); });
(void)({ const Value t60346 = P14_30706; ({ const Value t60347[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t60348[] = {element(G.TILE5_3060, 0.0)}; call(f3_30708, undefined, t60348, uint32_t(1)); })}; invoke(t60346, NM(245), SITE(37382), t60347, uint32_t(2)); }); });
if (((less(({ const Value t60349 = T4_30705; ({ const Value t60350[] = {Value(5.0)}; invoke(t60349, NM(126), SITE(37383), t60350, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t60351[] = {K_30703}; call(G.hourOf_2954, undefined, t60351, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t60352[] = {K_30703}; call(G.hourOf_2954, undefined, t60352, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t60353 = K_30703; ({ const Value t60354[] = {add(get(i_30704, NM(77), SITE(37384)), Value(1.0)), Value((num(get(i_30704, NM(108), SITE(37385))) - 0.3)), ({ Obj* t60355 = object(2); copyInto(t60355, ({ const Value t60356 = K_30703; ({ const Value t60357[] = {s2_30707}; invoke(t60356, NM(353), SITE(37386), t60357, uint32_t(1)); }); })); t60355->put(NM(114), Value(1.0)); Value{t60355}; })}; invoke(t60353, NM(125), SITE(37387), t60354, uint32_t(3)); }); });
}
return undefined;
}
Value w3591(const Call& c) { (void)c;  return Value(f3591(c[0], c[1], c[2])); }
// function 96969
Value w3610(const Call& c) { (void)c;   const Value a2_30920 = c.fn->held_()[0];  Value e_30923 = c[0]; 
return listed({listed({Value((num(a2_30920) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_30923)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_30920) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_30923)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 98056
Value w3630(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31042 = c.fn->held_()[0];  Value X_31049 = c[0]; 
return ({ const Value t61449[] = {K_31042, X_31049}; call(G.deckAt2_3103, undefined, t61449, uint32_t(2)); });
}
// bounds 100803
Value f3647(Value c2_31197, double W8_31198, double H6_31199, double least_31200) { if (missing(least_31200)) least_31200 = 24.0; 
Value d_31201 = ({ const Value t61775[] = {get(get(({ const Value t61776 = c2_31197; ({ const Value t61777[] = {Value(0.0), Value(0.0), Value(W8_31198), Value(H6_31199)}; invoke(t61776, NM(1040), SITE(38136), t61777, uint32_t(4)); }); }), NM(629), SITE(38137)), NM(1662), SITE(38138))}; construct(global(NM(1663), SITE(38139)), t61775, uint32_t(1)); });
double x02_31202 = W8_31198; double x12_31203 = (-1.0); double y02_31204 = H6_31199; double y12_31205 = (-1.0);
{ double y_31206 = 0.0;
for (; (y_31206 < H6_31199); (y_31206 = (y_31206 + 1.0))) {
{ double x_31207 = 0.0; double i_31208 = (y_31206 * W8_31198);
for (; (x_31207 < W8_31198); (x_31207 = (x_31207 + 1.0)), (i_31208 = (i_31208 + 1.0))) {
if ((double(u32(num(element(d_31201, i_31208))) >> (u32(24.0) & 31)) > least_31200)) {
{
if (({ double t61780 = x_31207; (t61780 < x02_31202); })) {
(void)(x02_31202 = x_31207);
}
if (({ double t61781 = x_31207; (t61781 > x12_31203); })) {
(void)(x12_31203 = x_31207);
}
if (({ double t61782 = y_31206; (t61782 < y02_31204); })) {
(void)(y02_31204 = y_31206);
}
if (({ double t61783 = y_31206; (t61783 > y12_31205); })) {
(void)(y12_31205 = y_31206);
}
}
}
} }
} }
return ((x12_31203 < 0.0) ? null : listed({Value(x02_31202), Value(y02_31204), Value(x12_31203), Value(y12_31205)}));
}
// crowns 100957
Value f3662(Value sc_31319, Value X_31320, Value z_31321, Value side7_31322) { Globals& G = *now_; 
Value w_31323 = get(sc_31319, NM(4), SITE(38195));
if (!equal(get(get(w_31323, NM(78), SITE(38196)), NM(49), SITE(38197)), TX(653))) {
return f742(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_31324 = ({ const Value t61948[] = {z_31321}; call(G.rowOf2_3206, undefined, t61948, uint32_t(1)); }); Value sd_31325 = get(w_31323, NM(106), SITE(38198)); Value x_31326 = add(X_31320, Value((less(side7_31322, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_31327 = ({ Value t61950 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t61950, (less(({ const Value t61949[] = {sd_31325, Value(80.0), Value(double(i32((num(x_31326) / 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t61949, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t61953 = ({ const Value t61951[] = {sd_31325, add(Value(3585.0), n3_31324), Value((num(x_31326) / 130.0))}; call(G.noise_227, undefined, t61951, uint32_t(3)); }); add(t61953, Value((0.3 * num(({ const Value t61952[] = {sd_31325, add(Value(3586.0), n3_31324), Value((num(x_31326) / 40.0))}; call(G.noise_227, undefined, t61952, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_31327;
}
Value d_31328 = get(sc_31319, NM(333), SITE(38199)); Value r_31329 = ({ const Value t61954 = G.WHEN_2958; ({ const Value t61955[] = {d_31328}; invoke(t61954, NM(621), SITE(38200), t61955, uint32_t(1)); }); }); double b_31330 = ({ Value t61958 = ({ const Value t61956 = G.WHEN_2958; ({ const Value t61957[] = {d_31328}; invoke(t61956, NM(276), SITE(38201), t61957, uint32_t(1)); }); }); (num(t61958) * (1.0 - num(r_31329))); });
return ({ const Value t61959[] = {({ const Value t61960[] = {f742((less(({ const Value t61961[] = {sd_31325, Value(81.0), Value(double(i32((num(x_31326) / 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t61961, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t61962[] = {sd_31325, Value(82.0), Value(double(i32((num(x_31326) / 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t61962, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_31329}; call(G.mixc5_3204, undefined, t61960, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_31330 * 0.85))}; call(G.mixc5_3204, undefined, t61959, uint32_t(3)); });
}
// banks 101025
Value f3679(Value sc_31440, Value L3_31441, Value out10_31442, double S03_31443, Value len2_31444, Value free4_31445) { Globals& G = *now_; 
if (!truthy(({ Value t62065 = G.PLOTS_3205; element(t62065, get(get(get(sc_31440, NM(4), SITE(38253)), NM(78), SITE(38254)), NM(49), SITE(38255))); }))) {
return undefined;
}
Value col_31446 = ({ const Value t62066 = sc_31440; ({ const Value t62067[] = {f742(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t62066, NM(281), SITE(38256), t62067, uint32_t(1)); }); }); Value low9_31447 = f742(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t62068(listed({Value((-1.0)), Value(1.0)})); t62068.next();) { Value side7_31448 = t62068.now();
{

{ double n3_31460 = 8.0;
for (; (n3_31460 <= 10.0); (n3_31460 = (n3_31460 + 1.0))) {
{
Value z0_31461 = ({ Value t62071 = ({ Value t62070 = G.Z4_3202; element(t62070, (n3_31460 + 1.0)); }); add(t62071, Value(((n3_31460 == 10.0) ? 4.0 : 0.0))); }); Value z1_31462 = ({ Value t62072 = G.Z4_3202; element(t62072, n3_31460); });
Value last4_31463 = null;
{ double X_31464 = (S03_31443 + 5.0);
for (; ({ double t62074 = X_31464; less(Value(t62074), add(Value(S03_31443), len2_31444), 0); }); (void)(X_31464 = (X_31464 + 10.0))) {
{
Value r_31465 = ({ double t62075 = X_31464; f3653(sc_31440, Value(t62075), Value(n3_31460), side7_31448); });
if ((!truthy(r_31465) || !truthy(({ const Value t62076[] = {Value(X_31464), Value(4.0)}; call(free4_31445, undefined, t62076, uint32_t(2)); })))) {
{
(void)(last4_31463 = null);
continue;
}
}
{
Value a2_31466 = f3680(Value((X_31464 - 5.0)), z1_31462, sc_31440, out10_31442, side7_31448); Value b_31467 = f3680(Value((X_31464 + 5.0)), z1_31462, sc_31440, out10_31442, side7_31448);
if (truthy(({ const Value t62079 = ({ const Value t62077 = a2_31466; !truthy(t62077) ? t62077 : b_31467; }); !truthy(t62079) ? t62079 : Value((std::fabs(({ Value t62078 = get(a2_31466, NM(182), SITE(38257)); (num(t62078) - num(get(b_31467, NM(182), SITE(38258)))); })) < 3.0)); }))) {
{
(void)({ const Value t62080 = L3_31441; ({ const Value t62081[] = {({ const Value t62082 = a2_31466; ({ const Value t62083[] = {Value((num(get(a2_31466, NM(182), SITE(38259))) - 0.1)), Value((-0.5))}; invoke(t62082, NM(216), SITE(38260), t62083, uint32_t(2)); }); }), ({ const Value t62084 = b_31467; ({ const Value t62085[] = {Value((num(get(b_31467, NM(182), SITE(38261))) - 0.1)), Value((-0.5))}; invoke(t62084, NM(216), SITE(38262), t62085, uint32_t(2)); }); }), ({ const Value t62086 = b_31467; ({ const Value t62087[] = {add(get(b_31467, NM(182), SITE(38263)), Value(0.34)), Value(0.0)}; invoke(t62086, NM(216), SITE(38264), t62087, uint32_t(2)); }); }), ({ const Value t62088 = a2_31466; ({ const Value t62089[] = {add(get(a2_31466, NM(182), SITE(38265)), Value(0.34)), Value(0.0)}; invoke(t62088, NM(216), SITE(38266), t62089, uint32_t(2)); }); }), col_31446, Value(0.0)}; invoke(t62080, NM(1626), SITE(38267), t62081, uint32_t(6)); }); });
(void)({ const Value t62090 = L3_31441; ({ const Value t62091[] = {({ const Value t62092 = a2_31466; ({ const Value t62093[] = {add(get(a2_31466, NM(182), SITE(38268)), Value(0.34)), Value(0.0)}; invoke(t62092, NM(216), SITE(38269), t62093, uint32_t(2)); }); }), ({ const Value t62094 = b_31467; ({ const Value t62095[] = {add(get(b_31467, NM(182), SITE(38270)), Value(0.34)), Value(0.0)}; invoke(t62094, NM(216), SITE(38271), t62095, uint32_t(2)); }); }), ({ const Value t62096 = b_31467; ({ const Value t62097[] = {Value((num(get(b_31467, NM(182), SITE(38272))) - 0.1)), Value(0.5)}; invoke(t62096, NM(216), SITE(38273), t62097, uint32_t(2)); }); }), ({ const Value t62098 = a2_31466; ({ const Value t62099[] = {Value((num(get(a2_31466, NM(182), SITE(38274))) - 0.1)), Value(0.5)}; invoke(t62098, NM(216), SITE(38275), t62099, uint32_t(2)); }); }), low9_31447, Value(0.0)}; invoke(t62090, NM(1626), SITE(38276), t62091, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_31463, null) && ({ Value t62100 = last4_31463; !equal(t62100, element(r_31465, 2.0)); }))) {
{
Value G16_31468 = element(r_31465, 2.0); double M7_31469 = 3.0;
{ double j_31470 = 0.0;
for (; (j_31470 < M7_31469); (j_31470 = (j_31470 + 1.0))) {
{
Value za_31471 = ({ const Value t62102[] = {z0_31461, z1_31462, Value((j_31470 / M7_31469))}; call(G.mix3_223, undefined, t62102, uint32_t(3)); }); Value zb_31472 = ({ const Value t62103[] = {z0_31461, z1_31462, Value(((j_31470 + 1.0) / M7_31469))}; call(G.mix3_223, undefined, t62103, uint32_t(3)); }); Value a2_31473 = f3680(Value((num(G16_31468) - 0.5)), za_31471, sc_31440, out10_31442, side7_31448); Value a22_31474 = f3680(add(G16_31468, Value(0.5)), za_31471, sc_31440, out10_31442, side7_31448); Value b_31475 = f3680(Value((num(G16_31468) - 0.5)), zb_31472, sc_31440, out10_31442, side7_31448); Value b2_31476 = f3680(add(G16_31468, Value(0.5)), zb_31472, sc_31440, out10_31442, side7_31448);
if (((((!truthy(a2_31473) || !truthy(b_31475)) || !truthy(a22_31474)) || !truthy(b2_31476)) || (std::fabs(({ Value t62104 = get(a2_31473, NM(182), SITE(38277)); (num(t62104) - num(get(b_31475, NM(182), SITE(38278)))); })) > 4.0))) {
continue;
}
(void)({ const Value t62105 = L3_31441; ({ const Value t62106[] = {({ const Value t62107 = a2_31473; ({ const Value t62108[] = {add(get(a2_31473, NM(182), SITE(38279)), Value(0.3)), Value(0.0)}; invoke(t62107, NM(216), SITE(38280), t62108, uint32_t(2)); }); }), ({ const Value t62109 = a22_31474; ({ const Value t62110[] = {add(get(a2_31473, NM(182), SITE(38281)), Value(0.3)), Value(0.0)}; invoke(t62109, NM(216), SITE(38282), t62110, uint32_t(2)); }); }), ({ const Value t62111 = b2_31476; ({ const Value t62112[] = {add(get(b_31475, NM(182), SITE(38283)), Value(0.3)), Value(0.0)}; invoke(t62111, NM(216), SITE(38284), t62112, uint32_t(2)); }); }), ({ const Value t62113 = b_31475; ({ const Value t62114[] = {add(get(b_31475, NM(182), SITE(38285)), Value(0.3)), Value(0.0)}; invoke(t62113, NM(216), SITE(38286), t62114, uint32_t(2)); }); }), col_31446, Value(0.0)}; invoke(t62105, NM(1626), SITE(38287), t62106, uint32_t(6)); }); });
Value u_31477 = f3680(Value((num(G16_31468) - 0.5)), za_31471, sc_31440, out10_31442, side7_31448); Value v_31478 = f3680(Value((num(G16_31468) - 0.5)), zb_31472, sc_31440, out10_31442, side7_31448);
(void)({ const Value t62115 = L3_31441; ({ const Value t62116[] = {({ const Value t62117 = u_31477; ({ const Value t62118[] = {Value((num(get(a2_31473, NM(182), SITE(38288))) - 0.1)), Value(0.0)}; invoke(t62117, NM(216), SITE(38289), t62118, uint32_t(2)); }); }), ({ const Value t62119 = u_31477; ({ const Value t62120[] = {add(get(a2_31473, NM(182), SITE(38290)), Value(0.3)), Value(0.0)}; invoke(t62119, NM(216), SITE(38291), t62120, uint32_t(2)); }); }), ({ const Value t62121 = v_31478; ({ const Value t62122[] = {add(get(b_31475, NM(182), SITE(38292)), Value(0.3)), Value(0.0)}; invoke(t62121, NM(216), SITE(38293), t62122, uint32_t(2)); }); }), ({ const Value t62123 = v_31478; ({ const Value t62124[] = {Value((num(get(b_31475, NM(182), SITE(38294))) - 0.1)), Value(0.0)}; invoke(t62123, NM(216), SITE(38295), t62124, uint32_t(2)); }); }), low9_31447, Value(0.0)}; invoke(t62115, NM(1626), SITE(38296), t62116, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_31463 = element(r_31465, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// mid5 102181
double f3761(Value p_32152) { 
return (num(({ double t63320 = (-num(get(p_32152, NM(1665), SITE(38869)))); add(Value(t63320), get(p_32152, NM(1666), SITE(38870))); })) / 2.0);
}
// function 104831
Value w3855(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_32710 = c.fn->held_()[0]; const Value X_32842 = c.fn->held_()[1];  Value k_32845 = c[0]; 
return ({ Value t64204 = element(lime_32710, k_32845); add(t64204, Value(({ double t64203 = ((140.0 - num(element(lime_32710, k_32845))) * 0.5); (t64203 * num(({ const Value t64202[] = {Value((num(X_32842) / 90.0))}; call(G.clamp4_222, undefined, t64202, uint32_t(1)); }))); }))); });
}
// pt 105319
Value f3909(double x_33254, double z_33255, double y_33256, Value a2_33183, Value s2_33250, double o_33251, Value g_33252) { 
return ({ const Value t64818[] = {add(s2_33250, Value(x_33254)), Value((o_33251 + z_33255)), add(g_33252, Value(y_33256))}; call(a2_33183, undefined, t64818, uint32_t(3)); });
}
// roof4 107541
Value w3962(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33572 = c.fn->held_()[0]; const Value c1_33573 = c.fn->held_()[1]; const Value s2_33588 = c.fn->held_()[2]; Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_33599 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_33569 = c.fn->held_()[6]; Box* over21_33606 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_33571 = c.fn->held_()[8]; Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_33578 = c.fn->held_()[11]; const Value V3_33570 = c.fn->held_()[12]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_33566 = c.fn->held_()[14];  Value r4_33609 = c[0]; Value wall4_33610 = c[1]; 
if (equal(get(r4_33609, NM(56), SITE(40618)), TX(1857))) {
return undefined;
}
Value rp_33611 = (({ Value t65905 = get(r4_33609, NM(533), SITE(40621)); !equal(t65905, ({ 0.0; undefined; })); }) ? get(r4_33609, NM(221), SITE(40619)) : f3957(get(r4_33609, NM(221), SITE(40620)), cut3_33571, c0_33572, c1_33573));
if (!truthy(rp_33611)) {
return undefined;
}
double X02_33612 = Jmax(num(get(r4_33609, NM(222), SITE(40622))), num(c0_33572)); double X12_33613 = Jmin(num(get(r4_33609, NM(223), SITE(40623))), num(c1_33573)); bool hill2_33614 = ({ Value t65906 = get(r4_33609, NM(533), SITE(40624)); !equal(t65906, ({ 0.0; undefined; })); }); Value o_33615 = (hill2_33614 ? Value(0.0) : ({ const Value t65907[] = {Value((({ Value t65908 = get(r4_33609, NM(4), SITE(40625)); (num(t65908) - num(get(s2_33588, NM(4), SITE(40626)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_222, undefined, t65907, uint32_t(3)); })); Value rise_33616 = get(r4_33609, NM(182), SITE(40627)); Value back5_33617 = ({ const Value t65910 = get(r4_33609, NM(533), SITE(40628)); !t65910.none() ? t65910 : Value(({ Value t65909 = add(Value((num(D9_33601->v) / 2.0)), o_33615); Jmin(num(t65909), ((1.2 * num(get(r4_33609, NM(182), SITE(40629)))) + 0.3)); })); }); Value rear2_33618 = (hill2_33614 ? back5_33617 : Value((num(add(D9_33601->v, Value((2.0 * num(o_33615))))) - num(back5_33617)))); Value bf_33619 = Value(function(w3963, "bf", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), o_33615, r4_33609, rise_33616, back5_33617}, 2)); Value bb_33620 = Value(function(w3964, "bb", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), o_33615, r4_33609, rise_33616, rear2_33618}, 2)); double g_33621 = Jhypot(num(rise_33616), num(back5_33617)); Value rc2_33622 = (hill2_33614 ? col_33599->v : ({ const Value t65915 = f3993(get(r4_33609, NM(128), SITE(40630)), tone3_33569); truthy(t65915) ? t65915 : ({ const Value t65911 = tone3_33569; ({ const Value t65912[] = {Value((num(({ Value t65913 = get(r4_33609, NM(222), SITE(40631)); add(t65913, get(r4_33609, NM(223), SITE(40632))); })) / 2.0)), ({ Value t65914 = get(r4_33609, NM(224), SITE(40633)); add(t65914, Value((0.3 * num(get(r4_33609, NM(182), SITE(40634)))))); })}; invoke(t65911, NM(919), SITE(40635), t65912, uint32_t(2)); }); }); })); Value C5_33623 = ({ const Value t65916 = get(tone3_33569, NM(243), SITE(40636)); truthy(t65916) ? t65916 : rc2_33622; }); Value uv_33624 = Value(function(w3965, "uv", 2, {r4_33609, Value(g_33621), rise_33616}, 2));
(void)({ const double t65917 = 0.0; set(over21_33606->v, NM(54), Value(t65917), SITE(40637)); t65917; });
(void)({ const double t65918 = 0.0; set(over21_33606->v, NM(860), Value(t65918), SITE(40638)); t65918; });
(void)f3996(rp_33611, bf_33619, ({ double t65919 = (num(back5_33617) / g_33621); f3991(Value(0.0), t65919, ((-num(rise_33616)) / g_33621), ex_33595, eb_33596); }), rc2_33622, U2_33578, over21_33606, f3_33566, s2_33588, V3_33570, at14_33594);
for (Walk t65920(({ const Value t65921[] = {rp_33611}; call(G.pieces2_3424, undefined, t65921, uint32_t(1)); })); t65920.next();) { Value q2_33632 = t65920.now();
(void)({ Value t65925 = ({ const Value t65922 = q2_33632; ({ const Value t65923[] = {Value(function(w3966, "", 1, {bb_33620, Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), o_33615, r4_33609, rise_33616, rear2_33618}, 2))}; invoke(t65922, NM(16), SITE(40639), t65923, uint32_t(1)); }); }); double t65926 = G.ROOF6_3430; f3994(t65925, t65926, C5_33623, ({ double t65924 = (num(back5_33617) / g_33621); f3991(Value(0.0), t65924, (num(rise_33616) / g_33621), ex_33595, eb_33596); }), uv_33624, undefined, V3_33570, at14_33594); });
}
Value tp_33625 = ({ const Value t65927[] = {get(r4_33609, NM(221), SITE(40640)), Value((num(get(r4_33609, NM(225), SITE(40641))) - 0.02))}; call(G.span5_3406, undefined, t65927, uint32_t(2)); });
if (truthy(({ const bool t65928 = (hill2_33614 && less(back5_33617, Value(((num(D9_33601->v) / 2.0) - 0.1)), 0)); !t65928 ? Value(t65928) : tp_33625; }))) {
(void)({ Value t65931 = listed({listed({element(tp_33625, 0.0), get(r4_33609, NM(225), SITE(40642)), add(B12_33600->v, back5_33617)}), listed({element(tp_33625, 1.0), get(r4_33609, NM(225), SITE(40643)), add(B12_33600->v, back5_33617)}), listed({element(tp_33625, 1.0), get(r4_33609, NM(225), SITE(40644)), Value((num(add(B12_33600->v, D9_33601->v)) - num(back5_33617)))}), listed({element(tp_33625, 0.0), get(r4_33609, NM(225), SITE(40645)), Value((num(add(B12_33600->v, D9_33601->v)) - num(back5_33617)))})}); double t65932 = G.PLAIN4_3431; Value t65933 = ({ const Value t65930 = get(tone3_33569, NM(243), SITE(40646)); truthy(t65930) ? t65930 : ({ const Value t65929[] = {col_33599->v, Value(1.05)}; call(G.dark3_3434, undefined, t65929, uint32_t(2)); }); }); f3994(t65931, t65932, t65933, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33570, at14_33594); });
}
if (!hill2_33614) {
(void)({ Value t65935 = listed({listed({Value(X02_33612), get(r4_33609, NM(224), SITE(40647)), Value((num(B12_33600->v) - num(o_33615)))}), listed({Value(X12_33613), get(r4_33609, NM(224), SITE(40648)), Value((num(B12_33600->v) - num(o_33615)))}), listed({Value(X12_33613), get(r4_33609, NM(224), SITE(40649)), add(add(B12_33600->v, D9_33601->v), o_33615)}), listed({Value(X02_33612), get(r4_33609, NM(224), SITE(40650)), add(add(B12_33600->v, D9_33601->v), o_33615)})}); double t65936 = G.PLAIN4_3431; Value t65937 = ({ const Value t65934[] = {col_33599->v, Value(0.42)}; call(G.dark3_3434, undefined, t65934, uint32_t(2)); }); f3994(t65935, t65936, t65937, f3991(Value(0.0), (-1.0), 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
Value ys_33626 = ({ const Value t65944 = ({ const Value t65942 = ({ Arr* t65938 = array(1); spread(t65938, ({ const Value t65939[] = {({ const Value t65940 = get(r4_33609, NM(221), SITE(40651)); ({ const Value t65941[] = {Value(function(w3967, "", 1, {}, 2))}; invoke(t65940, NM(16), SITE(40652), t65941, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40653)), t65939, uint32_t(1)); })); Value{t65938}; }); ({ const Value t65943[] = {Value(function(w3968, "", 2, {}, 2))}; invoke(t65942, NM(67), SITE(40654), t65943, uint32_t(1)); }); }); ({ const Value t65945[] = {Value(function(w3969, "", 3, {}, 2))}; invoke(t65944, NM(52), SITE(40655), t65945, uint32_t(1)); }); });
if (less(lengthOf(ys_33626, SITE(40656)), Value(2.0), 0)) {
return undefined;
}
Value lv_33627 = ({ const Value t65946 = ys_33626; ({ const Value t65947[] = {Value(function(w3970, "", 2, {r4_33609, ys_33626}, 2))}; invoke(t65946, NM(16), SITE(40657), t65947, uint32_t(1)); }); });
for (Walk t65948(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t65948.next();) { const Value t65949 = listOf(t65948.now()); Value i_33642 = element(t65949, 0.0); Value sx_33643 = element(t65949, 1.0);
{
if ((truthy(i_33642) ? less(get(r4_33609, NM(223), SITE(40658)), c1_33573, 1) : less(get(r4_33609, NM(222), SITE(40659)), c0_33572, 0))) {
continue;
}
Value inset2_33644 = (truthy(i_33642) ? get(r4_33609, NM(1709), SITE(40660)) : get(r4_33609, NM(194), SITE(40661))); bool hip_33645 = (hill2_33614 || less(inset2_33644, Value(Jmin((0.34 * num(rise_33616)), 1.7)), 1));
{ double k_33646 = 0.0;
for (; ({ double t65951 = (k_33646 + 1.0); less(Value(t65951), lengthOf(lv_33627, SITE(40662)), 0); }); (k_33646 = (k_33646 + 1.0))) {
{
const Value t65952 = listOf(element(lv_33627, k_33646)); Value ya_33647 = element(t65952, 0.0); Value a2_33648 = element(t65952, 1.0); const Value t65953 = listOf(element(lv_33627, (k_33646 + 1.0))); Value yb_33649 = element(t65953, 0.0); Value b_33650 = element(t65953, 1.0); Value q2_33651 = listed({listed({element(a2_33648, i_33642), ya_33647, Value(f3963(ya_33647, B12_33600, o_33615, r4_33609, rise_33616, back5_33617))}), listed({element(a2_33648, i_33642), ya_33647, Value(f3964(ya_33647, B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618))}), listed({element(b_33650, i_33642), yb_33649, Value(f3964(yb_33649, B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618))}), listed({element(b_33650, i_33642), yb_33649, Value(f3963(yb_33649, B12_33600, o_33615, r4_33609, rise_33616, back5_33617))})});
if (hip_33645) {
{
double h4_33652 = (num(yb_33649) - num(ya_33647)); double d_33653 = (num(sx_33643) * ({ Value t65954 = element(a2_33648, i_33642); (num(t65954) - num(element(b_33650, i_33642))); })); double e_33654 = ({ const double t65955 = Jhypot(h4_33652, d_33653); truthy(t65955) ? t65955 : 1.0; });
(void)({ double t65956 = G.ROOF6_3430; Value t65957 = f3991(Value(((num(sx_33643) * h4_33652) / e_33654)), (d_33653 / e_33654), 0.0, ex_33595, eb_33596); f3994(q2_33651, t65956, C5_33623, t65957, Value(function(w3971, "", 3, {r4_33609, Value(g_33621), rise_33616}, 2)), undefined, V3_33570, at14_33594); });
}
} else {
for (Walk t65958(listed({bf_33619, bb_33620})); t65958.next();) { Value t_33658 = t65958.now();
(void)({ Value t65964 = listed({listed({element(a2_33648, i_33642), Value((num(ya_33647) - 0.24)), ({ const Value t65959[] = {ya_33647}; call(t_33658, undefined, t65959, uint32_t(1)); })}), listed({element(a2_33648, i_33642), ya_33647, ({ const Value t65960[] = {ya_33647}; call(t_33658, undefined, t65960, uint32_t(1)); })}), listed({element(b_33650, i_33642), yb_33649, ({ const Value t65961[] = {yb_33649}; call(t_33658, undefined, t65961, uint32_t(1)); })}), listed({element(b_33650, i_33642), Value((num(yb_33649) - 0.24)), ({ const Value t65962[] = {yb_33649}; call(t_33658, undefined, t65962, uint32_t(1)); })})}); double t65965 = G.PLAIN4_3431; Value t65966 = ({ const Value t65963[] = {rc2_33622, Value(0.78)}; call(G.dark3_3434, undefined, t65963, uint32_t(2)); }); f3994(t65964, t65965, t65966, f3991(sx_33643, 0.0, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
}
} }
if (!hip_33645) {
{
Value x_33659 = element(({ const Value t65968 = ({ const Value t65967[] = {get(s2_33588, NM(221), SITE(40663)), Value((num(get(s2_33588, NM(225), SITE(40664))) - 0.06))}; call(G.span5_3406, undefined, t65967, uint32_t(2)); }); truthy(t65968) ? t65968 : listed({get(s2_33588, NM(222), SITE(40665)), get(s2_33588, NM(223), SITE(40666))}); }), i_33642); double e_33660 = ({ Value t65969 = get(r4_33609, NM(224), SITE(40667)); Jmin(num(t65969), num(get(s2_33588, NM(225), SITE(40668)))); });
(void)({ const Value t65970[] = {listed({listed({x_33659, Value(e_33660), B12_33600->v}), listed({x_33659, Value(e_33660), add(B12_33600->v, D9_33601->v)}), listed({x_33659, Value((num(get(r4_33609, NM(225), SITE(40669))) - 0.12)), add(add(Value((num(B12_33600->v) - num(o_33615))), back5_33617), Value(0.01))}), listed({x_33659, Value((num(get(r4_33609, NM(225), SITE(40670))) - 0.12)), Value((num(add(Value((num(B12_33600->v) - num(o_33615))), back5_33617)) - 0.01))})}), x_33659, sx_33643}; call(wall4_33610, undefined, t65970, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 107692
Value w4005(const Call& c) { (void)c;     Value q2_33837 = c[0]; 
return Value((Jround((num(get(q2_33837, NM(224), SITE(40777))) * 2.0)) / 2.0));
}
// w 108321
Value f4112(Value x_34454, Value P14_34421, Value mid5_34442, Value b_34441, Box* x02_34437, Box* x12_34439, Value g_34445) { 
if (truthy(({ const Value t66922 = get(P14_34421, NM(826), SITE(41455)); !truthy(t66922) ? t66922 : Value(equal(mid5_34442, null)); }))) {
return ({ const Value t66923 = P14_34421; ({ const Value t66924[] = {x_34454, b_34441}; invoke(t66923, NM(826), SITE(41456), t66924, uint32_t(2)); }); });
}
Value m3_34455 = ({ const Value t66926 = mid5_34442; !t66926.none() ? t66926 : Value((num(({ Value t66925 = x02_34437->v; add(t66925, x12_34439->v); })) / 2.0)); });
return listed({({ Value t66928 = element(g_34445, 0.0); add(t66928, Value(({ Value t66927 = element(get(P14_34421, NM(1723), SITE(41457)), 0.0); (num(t66927) * (num(x_34454) - num(m3_34455))); }))); }), ({ Value t66930 = element(g_34445, 2.0); add(t66930, Value(({ Value t66929 = element(get(P14_34421, NM(1723), SITE(41458)), 1.0); (num(t66929) * (num(x_34454) - num(m3_34455))); }))); })});
}
// quad2 110129
Value f4262(Value x_35423, Value ya_35424, Value y_35425, Value za_35426, Value col_35427, Value L3_35387, Value at14_35388, Value a2_35419, Value b_35420) { 
return ({ const Value t68850 = L3_35387; ({ const Value t68851[] = {({ const Value t68852[] = {a2_35419, ({ const Value t68853[] = {a2_35419}; call(x_35423, undefined, t68853, uint32_t(1)); }), ({ Value t68855 = get(a2_35419, NM(200), SITE(42676)); add(t68855, ({ const Value t68854[] = {get(a2_35419, NM(77), SITE(42677))}; call(ya_35424, undefined, t68854, uint32_t(1)); })); })}; call(at14_35388, undefined, t68852, uint32_t(3)); }), ({ const Value t68856[] = {b_35420, ({ const Value t68857[] = {b_35420}; call(x_35423, undefined, t68857, uint32_t(1)); }), ({ Value t68859 = get(b_35420, NM(200), SITE(42678)); add(t68859, ({ const Value t68858[] = {get(b_35420, NM(77), SITE(42679))}; call(ya_35424, undefined, t68858, uint32_t(1)); })); })}; call(at14_35388, undefined, t68856, uint32_t(3)); }), ({ const Value t68860[] = {b_35420, ({ const Value t68861[] = {b_35420}; call(za_35426, undefined, t68861, uint32_t(1)); }), ({ Value t68863 = get(b_35420, NM(200), SITE(42680)); add(t68863, ({ const Value t68862[] = {get(b_35420, NM(77), SITE(42681))}; call(y_35425, undefined, t68862, uint32_t(1)); })); })}; call(at14_35388, undefined, t68860, uint32_t(3)); }), ({ const Value t68864[] = {a2_35419, ({ const Value t68865[] = {a2_35419}; call(za_35426, undefined, t68865, uint32_t(1)); }), ({ Value t68867 = get(a2_35419, NM(200), SITE(42682)); add(t68867, ({ const Value t68866[] = {get(a2_35419, NM(77), SITE(42683))}; call(y_35425, undefined, t68866, uint32_t(1)); })); })}; call(at14_35388, undefined, t68864, uint32_t(3)); }), col_35427, Value(3.0)}; invoke(t68850, NM(1626), SITE(42684), t68851, uint32_t(6)); }); });
}
// function 110344
Value w4311(const Call& c) { (void)c;     Value v_35714 = c[0]; 
return Value((num(v_35714) * 0.95));
}
// function 112800
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_35852 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_35847 = c.fn->held_()[1]; const Value l_35845 = c.fn->held_()[2]; const Value e_35851 = c.fn->held_()[3];  Value v_35853 = c[0]; Value i_35854 = c[1]; 
while ((({ Value t69479 = h4_35852->v; less(t69479, Value((num(lengthOf(have2_35847, SITE(43011))) - 1.0)), 0); }) && less(element(have2_35847, add(h4_35852->v, Value(1.0))), i_35854, 2))) {
(h4_35852->v = Value((num(h4_35852->v) + 1.0)));
}
Value a2_35855 = element(have2_35847, h4_35852->v); Value b_35856 = element(have2_35847, ({ double t69480 = (num(lengthOf(have2_35847, SITE(43012))) - 1.0); Jmin(t69480, num(add(h4_35852->v, Value(1.0)))); }));
return ((less(i_35854, a2_35855, 2) || equal(a2_35855, b_35856)) ? element(element(l_35845, a2_35855), e_35851) : ({ const Value t69481[] = {element(element(l_35845, a2_35855), e_35851), element(element(l_35845, b_35856), e_35851), Value(({ double t69482 = (num(i_35854) - num(a2_35855)); (t69482 / (num(b_35856) - num(a2_35855))); }))}; call(G.mix3_223, undefined, t69481, uint32_t(3)); }));
}
// function 112885
Value w4351(const Call& c) { (void)c;     Value l2_35940 = c[0]; 
return ({ const Value t69509 = l2_35940; ({ const Value t69510[] = {Value(function(w4352, "", 1, {}, 2))}; invoke(t69509, NM(16), SITE(43020), t69510, uint32_t(1)); }); });
}
// X 113123
double f4397(Value v_36180, double x_36172, double tw_36116, double kE_36118) { 
return ((x_36172 + (tw_36116 / 2.0)) + (num(v_36180) * kE_36118));
}
// function 113385
Value w4443(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36458 = c[0]; 
return ({ Value t70811 = element(p_36458, 0.0); f4421(t70811, element(p_36458, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// f3 113447
Value w4458(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36508 = c[0]; 
return ({ double t70867 = (-num(element(p_36508, 0.0))); f4421(Value(t70867), element(p_36508, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 113463
Value w4463(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0];  Value p_36525 = c[0]; 
return Value(({ double t70896 = std::fabs(num(element(p_36525, 0.0))); (t70896 - num(({ const Value t70895[] = {get(E2_36100, NM(821), SITE(43823)), element(p_36525, 2.0)}; call(G.line4_3621, undefined, t70895, uint32_t(2)); }))); }));
}
// foot6 137630
Value f4705(Value c2_37945, Value L3_37946, Value amp_37947, Value run9_37948) { Globals& G = *now_; 
(void)(c2_37945 = Value(({ Value t73289 = c2_37945; (num(t73289) - std::floor(num(c2_37945))); })));
double u_37949 = (num(c2_37945) * 20.0); double i_37950 = Jmin(19.0, double(i32(u_37949) | i32(0.0))); double off3_37951 = (truthy(run9_37948) ? 0.33 : 0.6); double mid5_37952 = (truthy(run9_37948) ? 0.12 : 0.26); double a2_37953 = Jmin(1.0, num(amp_37947)); double t_37954 = ({ double t73291 = (num(({ const Value t73290[] = {(truthy(run9_37948) ? G.RPITCH_4237 : G.PITCH_4234), Value(i_37950), Value((u_37949 - i_37950))}; call(G.smooth2_4240, undefined, t73290, uint32_t(3)); })) * a2_37953); (t73291 * G.D5_4202); });
(void)({ const double t73292 = t_37954; put(G._f_4243, Value(2.0), Value(t73292)); t73292; });
if (less(c2_37945, Value(off3_37951), 2)) {
{
(void)f4706((num(L3_37946) * (mid5_37952 - num(c2_37945))), t_37954);
return undefined;
}
}
if (truthy(run9_37948)) {
{
double w2_37959 = ((num(c2_37945) - 0.3) * 20.0); double j2_37960 = Jmin(13.0, double(i32(w2_37959) | i32(0.0)));
(void)({ Value t73295 = G._f_4243; ({ const Value t73294 = ({ const Value t73293[] = {G.RX_4238, Value(j2_37960), Value((w2_37959 - j2_37960))}; call(G.smooth2_4240, undefined, t73293, uint32_t(3)); }); put(t73295, Value(0.0), t73294); t73294; }); });
(void)({ Value t73298 = G._f_4243; ({ const Value t73297 = ({ const Value t73296[] = {G.RY_4239, Value(j2_37960), Value((w2_37959 - j2_37960))}; call(G.smooth2_4240, undefined, t73296, uint32_t(3)); }); put(t73298, Value(1.0), t73297); t73297; }); });
return undefined;
}
}
double w_37955 = ((num(c2_37945) - 0.6) * 20.0); double j_37956 = Jmin(7.0, double(i32(w_37955) | i32(0.0)));
(void)({ double t73300 = (num(L3_37946) * (mid5_37952 - off3_37951)); f4706(t73300, ({ double t73299 = (num(element(G.PITCH_4234, 12.0)) * a2_37953); (t73299 * G.D5_4202); })); });
Value x02_37957 = element(G._f_4243, 0.0);
(void)({ double t73302 = (num(L3_37946) * mid5_37952); f4706(t73302, ({ double t73301 = (num(element(G.PITCH_4234, 0.0)) * a2_37953); (t73301 * G.D5_4202); })); });
Value x12_37958 = element(G._f_4243, 0.0);
(void)({ Value t73306 = G._f_4243; ({ const Value t73305 = add(x02_37957, Value(({ double t73304 = (num(x12_37958) - num(x02_37957)); (t73304 * num(({ const Value t73303[] = {G.SWX_4235, Value(j_37956), Value((w_37955 - j_37956))}; call(G.smooth2_4240, undefined, t73303, uint32_t(3)); }))); }))); put(t73306, Value(0.0), t73305); t73305; }); });
(void)({ Value t73311 = G._f_4243; ({ const double t73310 = ({ double t73309 = G.AN_4224; (t73309 + (({ Value t73308 = ({ const Value t73307[] = {G.SWY_4236, Value(j_37956), Value((w_37955 - j_37956))}; call(G.smooth2_4240, undefined, t73307, uint32_t(3)); }); (num(t73308) - G.AN_4224); }) * std::sqrt(a2_37953))); }); put(t73311, Value(1.0), Value(t73310)); t73310; }); });
(void)({ const double t73312 = t_37954; put(G._f_4243, Value(2.0), Value(t73312)); t73312; });
return undefined;
}
Value w4705(const Call& c) { (void)c;  return Value(f4705(c[0], c[1], c[2], c[3])); }
// calm 142541
Value f4773(Value g_38385, double hold4_38386) { if (missing(hold4_38386)) hold4_38386 = 12.0; 
Value n3_38387 = lengthOf(g_38385, SITE(45721));
if (less(n3_38387, Value(8.0), 0)) {
return g_38385;
}

Value x_38389 = ({ const Value t74258 = global(NM(424), SITE(45722)); ({ const Value t74259[] = {g_38385}; invoke(t74258, NM(100), SITE(45723), t74259, uint32_t(1)); }); }); Value r_38390 = ({ const Value t74260 = f4774(x_38389, n3_38387, hold4_38386); ({ const Value t74261[] = {Value(function(w4775, "", 2, {g_38385}, 2))}; invoke(t74260, NM(16), SITE(45724), t74261, uint32_t(1)); }); }); Value p_38391 = ({ const Value t74262 = global(NM(424), SITE(45725)); ({ const Value t74263[] = {r_38390}; invoke(t74262, NM(100), SITE(45726), t74263, uint32_t(1)); }); });
Value rr2_38392 = ({ const Value t74264 = r_38390; ({ const Value t74265[] = {Value(function(w4776, "", 2, {}, 2)), Value(0.0)}; invoke(t74264, NM(498), SITE(45727), t74265, uint32_t(2)); }); });
{ double k_38403 = 0.0;
for (; ((k_38403 < 120.0) && less(rr2_38392, Value(1e-10), 1)); (k_38403 = (k_38403 + 1.0))) {
{
Value q2_38404 = f4774(p_38391, n3_38387, hold4_38386); double al_38405 = ({ Value t74269 = rr2_38392; (num(t74269) / num(({ const Value t74267 = p_38391; ({ const Value t74268[] = {Value(function(w4777, "", 3, {q2_38404}, 2)), Value(0.0)}; invoke(t74267, NM(498), SITE(45728), t74268, uint32_t(2)); }); }))); });
double s2_38406 = 0.0;
{ double i_38410 = 0.0;
for (; less(Value(i_38410), n3_38387, 0); (i_38410 = (i_38410 + 1.0))) {
{
(void)({ const Value t74271 = x_38389; const Value t74272 = Value(i_38410); const Value t74273 = element(t74271, t74272); const Value t74274 = add(t74273, Value((al_38405 * num(element(p_38391, i_38410))))); put(t74271, t74272, t74274); t74274; });
(void)({ const Value t74275 = r_38390; const Value t74276 = Value(i_38410); const Value t74277 = element(t74275, t74276); const double t74278 = (num(t74277) - (al_38405 * num(element(q2_38404, i_38410)))); put(t74275, t74276, Value(t74278)); t74278; });
(void)(s2_38406 = ({ double t74280 = s2_38406; (t74280 + ({ Value t74279 = element(r_38390, i_38410); (num(t74279) * num(element(r_38390, i_38410))); })); }));
}
} }
{ double i_38411 = 0.0;
for (; less(Value(i_38411), n3_38387, 0); (i_38411 = (i_38411 + 1.0))) {
(void)({ double t74286 = i_38411; ({ const Value t74285 = ({ Value t74284 = element(r_38390, i_38411); add(t74284, Value(({ double t74283 = ({ double t74282 = s2_38406; (t74282 / num(rr2_38392)); }); (t74283 * num(element(p_38391, i_38411))); }))); }); put(p_38391, Value(t74286), t74285); t74285; }); });
} }
(void)(rr2_38392 = Value(s2_38406));
}
} }
Value out10_38393 = Value(array());
{ double i_38412 = 0.0;
for (; less(Value(i_38412), n3_38387, 0); (i_38412 = (i_38412 + 1.0))) {
{
double v_38413 = (({ Value t74289 = element(g_38385, ({ double t74288 = (num(n3_38387) - 1.0); Jmin(t74288, (i_38412 + 1.0)); })); (num(t74289) - num(element(g_38385, Jmax(0.0, (i_38412 - 1.0))))); }) * 5.0); double w_38414 = Jmax(0.0, Jmin(1.0, ((v_38413 - 2.0) / 6.0)));
(void)({ const Value t74290 = out10_38393; ({ const Value t74291[] = {Value(({ Value t74295 = ({ const Value t74292 = element(out10_38393, (i_38412 - 1.0)); !t74292.none() ? t74292 : Value((-1000000000.0)); }); Jmax(num(t74295), num(({ Value t74294 = element(g_38385, i_38412); add(t74294, Value((({ Value t74293 = element(x_38389, i_38412); (num(t74293) - num(element(g_38385, i_38412))); }) * w_38414))); }))); }))}; invoke(t74290, NM(2), SITE(45729), t74291, uint32_t(1)); }); });
}
} }
return out10_38393;
}
// function 145960
Value w4786(const Call& c) { (void)c;   const Value n3_38471 = c.fn->held_()[0]; const Value left_38469 = c.fn->held_()[1];  Value q3_38477 = c[0]; 
return Value(({ double t74417 = (num(element(n3_38471, get(q3_38477, NM(22), SITE(45790)))) * 2.0); less(Value(t74417), lengthOf(left_38469, SITE(45791)), 1); }));
}
// mine5 151159
Value f4884(Value x_38876, Box* FAULTS2_38567) { 
return ({ const Value t75238 = listed({TX(2751), TX(2752)}); ({ const Value t75239[] = {get(element(FAULTS2_38567->v, get(x_38876, NM(181), SITE(46672))), NM(1786), SITE(46673))}; invoke(t75238, NM(277), SITE(46674), t75239, uint32_t(1)); }); });
}
Value w4884(const Call& c) { (void)c; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4884(c[0], FAULTS2_38567)); }
// function 151281
Value w4901(const Call& c) { (void)c;   const Value eid_38922 = c.fn->held_()[0];  Value x_38925 = c[0]; 
return Value(({ Value t75416 = get(x_38925, NM(49), SITE(46819)); equal(t75416, Value(num(eid_38922))); }));
}
// function 152593
Value w4941(const Call& c) { (void)c;     Value t2_39049 = c[0]; 
return Value(less(element(t2_39049, 2.0), Value(99.0), 0));
}
// function 153673
Value w5072(const Call& c) { (void)c;   const Value what_39491 = c.fn->held_()[0];  Value x_39504 = c[0]; 
return Value(!equal(get(x_39504, NM(181), SITE(48279)), what_39491));
}
// function 154671
Value w5087(const Call& c) { (void)c;     Value l_39558 = c[0]; 
return Value((equal(get(l_39558, NM(217), SITE(48461)), Value(2.0)) && !truthy(get(l_39558, NM(236), SITE(48462)))));
}
// k 154836
double f5110(Value i_39621, Value e_39617, Value s2_39616) { Globals& G = *now_; 
return ({ Value t77530 = ({ Value t77528 = get(element(G.T3_4620, i_39621), NM(1861), SITE(48734)); element(t77528, get(e_39617, NM(1337), SITE(48735))); }); (num(t77530) * num(({ const Value t77529[] = {s2_39616, e_39617, i_39621, get(e_39617, NM(1337), SITE(48736))}; call(G.flatK_4710, undefined, t77529, uint32_t(4)); }))); });
}
// function 156653
Value w5255(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p5_40177 = c[0]; 
return f5220(p5_40177, get(s2_40132, NM(2174), SITE(50678)), undefined);
}
// function 156704
Value w5274(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40202 = c[0]; 
return ({ const Value t79654[] = {p3_40202, Value(2.0)}; call(G.lying_1505, undefined, t79654, uint32_t(2)); });
}
// function 158200
Value w5398(const Call& c) { (void)c;   const Value d_40644 = c.fn->held_()[0];  Value q2_40651 = c[0]; 
return Value(double(i32((num(q2_40651) * (0.2 + (0.8 * num(d_40644))))) | i32(0.0)));
}
// function 158205
Value w5402(const Call& c) { (void)c;   const Value z_40649 = c.fn->held_()[0]; const Value t_40643 = c.fn->held_()[1]; const Value d_40644 = c.fn->held_()[2];  Value p3_40655 = c[0]; 
(void)({ const Value t80695 = p3_40655; ({ const Value t80696[] = {TX(4061), Value(0.0), f5397(listed({Value(84.0), Value(64.0), Value(48.0)}), d_40644), Value(0.03)}; invoke(t80695, NM(217), SITE(51319), t80696, uint32_t(4)); }); });
if (!equal(z_40649, TX(4062))) {
for (Walk t80697(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t80697.next();) { const Value t80698 = listOf(t80697.now()); Value a2_40656 = element(t80698, 0.0); Value b_40657 = element(t80698, 1.0); Value r_40658 = element(t80698, 2.0);
(void)({ const Value t80699 = p3_40655; ({ const Value t80700[] = {add(a2_40656, Value((0.005 * std::sin(num(add(t_40643, Value((num(b_40657) * 9.0)))))))), b_40657, r_40658, f5397((equal(z_40649, TX(4063)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_40649, TX(4060)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_40644), Value(0.0)}; invoke(t80699, NM(112), SITE(51320), t80700, uint32_t(5)); }); });
}
}
if ((equal(z_40649, TX(4060)) || equal(z_40649, TX(4064)))) {
{ double n3_40659 = 0.0;
for (; (n3_40659 < 6.0); (n3_40659 = (n3_40659 + 1.0))) {
(void)({ const Value t80702 = p3_40655; ({ const Value t80703[] = {Value(((-0.16) + (n3_40659 * 0.06))), Value((0.44 + (Jmod((n3_40659 * 5.0), 4.0) * 0.045))), Value(0.014), f5397(listed({Value(190.0), Value(52.0), Value(38.0)}), d_40644), Value(0.0)}; invoke(t80702, NM(112), SITE(51321), t80703, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 158850
Value w5448(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40831 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const Value D9_40817 = c.fn->held_()[2]; const Value R3_40816 = c.fn->held_()[3]; const bool sn_40823 = truthy(c.fn->held_()[4]); const Value d_40818 = c.fn->held_()[5];  Value p2_40854 = c[0]; 
double E2_40855 = 2.62; double top2_40856 = (E2_40855 + (W8_40831 * 0.36));
(void)({ const Value t81097 = p2_40854; ({ const Value t81098[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W8_40831), Value(0.0)}), listed({Value(W8_40831), Value(E2_40855)}), listed({Value((W8_40831 / 2.0)), Value(top2_40856)}), listed({Value(0.0), Value(E2_40855)})}), ({ const Value t81099[] = {get(D9_40817, NM(341), SITE(51564))}; call(dim12_40819, undefined, t81099, uint32_t(1)); })}; invoke(t81097, NM(221), SITE(51565), t81098, uint32_t(2)); }); });
(void)({ const Value t81100 = get(p2_40854, NM(7), SITE(51566)); invoke(t81100, NM(31), SITE(51567), nullptr, uint32_t(0)); });
(void)({ const Value t81101 = get(p2_40854, NM(7), SITE(51568)); invoke(t81101, NM(159), SITE(51569), nullptr, uint32_t(0)); });
(void)({ const Value t81102 = get(p2_40854, NM(7), SITE(51570)); ({ const Value t81103[] = {Value(0.0), Value(0.0)}; invoke(t81102, NM(166), SITE(51571), t81103, uint32_t(2)); }); });
(void)({ const Value t81104 = get(p2_40854, NM(7), SITE(51572)); ({ const Value t81105[] = {Value(W8_40831), Value(0.0)}; invoke(t81104, NM(165), SITE(51573), t81105, uint32_t(2)); }); });
(void)({ const Value t81106 = get(p2_40854, NM(7), SITE(51574)); ({ const Value t81107[] = {Value(W8_40831), Value(E2_40855)}; invoke(t81106, NM(165), SITE(51575), t81107, uint32_t(2)); }); });
(void)({ const Value t81108 = get(p2_40854, NM(7), SITE(51576)); ({ const Value t81109[] = {Value((W8_40831 / 2.0)), Value(top2_40856)}; invoke(t81108, NM(165), SITE(51577), t81109, uint32_t(2)); }); });
(void)({ const Value t81110 = get(p2_40854, NM(7), SITE(51578)); ({ const Value t81111[] = {Value(0.0), Value(E2_40855)}; invoke(t81110, NM(165), SITE(51579), t81111, uint32_t(2)); }); });
(void)({ const Value t81112 = get(p2_40854, NM(7), SITE(51580)); invoke(t81112, NM(164), SITE(51581), nullptr, uint32_t(0)); });
(void)({ const Value t81113 = get(p2_40854, NM(7), SITE(51582)); invoke(t81113, NM(290), SITE(51583), nullptr, uint32_t(0)); });
if (truthy(get(D9_40817, NM(2218), SITE(51584)))) {
{
{ double r_40860 = 0.0;
for (; (r_40860 < 58.0); (r_40860 = (r_40860 + 1.0))) {
{ double c2_40861 = (-1.0);
for (; (c2_40861 < (W8_40831 / 0.22)); (c2_40861 = (c2_40861 + 1.0))) {
if (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_40862 = ({ double t81116 = (c2_40861 * 0.22); (t81116 + (truthy(double(i32(r_40860) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_40863 = ({ const Value t81117[] = {Value(q2_40862), Value(0.0), Value(W8_40831)}; call(G.clamp36_5015, undefined, t81117, uint32_t(3)); }); Value e_40864 = ({ const Value t81118[] = {Value((q2_40862 + 0.21)), Value(0.0), Value(W8_40831)}; call(G.clamp36_5015, undefined, t81118, uint32_t(3)); });
if (less(e_40864, l_40863, 1)) {
(void)({ const Value t81119 = p2_40854; ({ const Value t81120[] = {l_40863, Value((r_40860 * 0.075)), Value((num(e_40864) - num(l_40863))), Value(0.068), ({ const Value t81121[] = {({ const Value t81122[] = {({ const Value t81123[] = {get(D9_40817, NM(341), SITE(51585))}; call(G.hex12_5025, undefined, t81123, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc15_5023, undefined, t81122, uint32_t(3)); })}; call(dim12_40819, undefined, t81121, uint32_t(1)); }), Value(0.0)}; invoke(t81119, NM(126), SITE(51586), t81120, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_40865 = 0.0;
for (; (n3_40865 < (W8_40831 * 300.0)); (n3_40865 = (n3_40865 + 1.0))) {
(void)({ const Value t81125 = p2_40854; ({ const Value t81126[] = {Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * W8_40831)), Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t81127[] = {({ const Value t81128[] = {({ const Value t81129[] = {get(D9_40817, NM(341), SITE(51587))}; call(G.hex12_5025, undefined, t81129, uint32_t(1)); }), (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc15_5023, undefined, t81128, uint32_t(3)); }), Value(0.6)}; call(dim12_40819, undefined, t81127, uint32_t(2)); }), Value(0.0)}; invoke(t81125, NM(126), SITE(51588), t81126, uint32_t(6)); }); });
} }
}
(void)({ const Value t81130 = p2_40854; ({ const Value t81131[] = {Value(0.0), Value(0.0), Value(W8_40831), Value(0.26), ({ const Value t81132[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim12_40819, undefined, t81132, uint32_t(1)); })}; invoke(t81130, NM(126), SITE(51589), t81131, uint32_t(5)); }); });
(void)({ const Value t81133 = get(p2_40854, NM(7), SITE(51590)); invoke(t81133, NM(38), SITE(51591), nullptr, uint32_t(0)); });
(void)({ const Value t81134 = p2_40854; ({ const Value t81135[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_40855), ({ const Value t81136[] = {get(D9_40817, NM(1056), SITE(51592))}; call(dim12_40819, undefined, t81136, uint32_t(1)); }), Value(0.0)}; invoke(t81134, NM(126), SITE(51593), t81135, uint32_t(6)); }); });
(void)({ const Value t81137 = p2_40854; ({ const Value t81138[] = {Value((W8_40831 - 0.05)), Value(0.0), Value(0.08), Value(E2_40855), ({ const Value t81139[] = {get(D9_40817, NM(1056), SITE(51594))}; call(dim12_40819, undefined, t81139, uint32_t(1)); }), Value(0.0)}; invoke(t81137, NM(126), SITE(51595), t81138, uint32_t(6)); }); });
for (Walk t81140(listed({Value(0.0), Value(1.0)})); t81140.next();) { Value u_40866 = t81140.now();
{

(void)({ const Value t81141 = p2_40854; ({ const Value t81142[] = {listed({listed({Value(f5450((-0.32), u_40866, W8_40831)), Value((E2_40855 - 0.26))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.06))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.3))}), listed({Value(f5450((-0.32), u_40866, W8_40831)), Value((E2_40855 - 0.02))})}), ({ const Value t81143[] = {get(D9_40817, NM(1056), SITE(51596))}; call(dim12_40819, undefined, t81143, uint32_t(1)); })}; invoke(t81141, NM(221), SITE(51597), t81142, uint32_t(2)); }); });
(void)({ const Value t81144 = p2_40854; ({ const Value t81145[] = {listed({listed({Value(f5450((-0.36), u_40866, W8_40831)), Value((E2_40855 - 0.03))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.29))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.4))}), listed({Value(f5450((-0.4), u_40866, W8_40831)), Value((E2_40855 + 0.05))})}), ({ const Value t81146[] = {(sn_40823 ? TX(4071) : ({ const Value t81147 = get(D9_40817, NM(249), SITE(51598)); truthy(t81147) ? t81147 : TX(4106); }))}; call(dim12_40819, undefined, t81146, uint32_t(1)); })}; invoke(t81144, NM(221), SITE(51599), t81145, uint32_t(2)); }); });
}
}
(void)({ const Value t81148 = p2_40854; ({ const Value t81149[] = {listed({listed({Value((W8_40831 - 0.26)), Value(0.1)}), listed({Value((W8_40831 - 0.26)), Value((E2_40855 - 0.1))}), listed({Value((W8_40831 + 0.16)), Value((E2_40855 - 0.02))})}), ({ const Value t81150[] = {TX(4107)}; call(dim12_40819, undefined, t81150, uint32_t(1)); }), Value(0.07)}; invoke(t81148, NM(255), SITE(51600), t81149, uint32_t(3)); }); });
(void)({ const Value t81151 = p2_40854; ({ const Value t81152[] = {listed({listed({Value((W8_40831 - 0.26)), Value(0.12)}), listed({Value((W8_40831 - 0.1)), Value(0.04)})}), ({ const Value t81153[] = {TX(4107)}; call(dim12_40819, undefined, t81153, uint32_t(1)); }), Value(0.07)}; invoke(t81151, NM(255), SITE(51601), t81152, uint32_t(3)); }); });
for (Walk t81154(listed({Value(0.8), Value(2.0)})); t81154.next();) { Value y_40869 = t81154.now();
(void)({ const Value t81155 = p2_40854; ({ const Value t81156[] = {Value((W8_40831 - 0.31)), y_40869, Value(0.1), Value(0.04), ({ const Value t81157[] = {TX(4108)}; call(dim12_40819, undefined, t81157, uint32_t(1)); }), Value(0.0)}; invoke(t81155, NM(126), SITE(51602), t81156, uint32_t(6)); }); });
}
(void)({ const Value t81158 = p2_40854; ({ const Value t81159[] = {Value((W8_40831 / 2.0)), Value(3.05), Value(function(w5451, "", 1, {dim12_40819, D9_40817, d_40818}, 2))}; invoke(t81158, NM(431), SITE(51603), t81159, uint32_t(3)); }); });
return undefined;
}
// function 161207
Value w5686(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41527 = c.fn->held_()[0]; const Value t_41536 = c.fn->held_()[1];  Value p_41546 = c[0]; 
return ({ const Value t83019[] = {p_41546, Value((num(get(P14_41527, NM(12), SITE(52637))) - 0.3)), add(get(P14_41527, NM(300), SITE(52638)), Value(0.3)), t_41536}; call(G.ridge2_1578, undefined, t83019, uint32_t(4)); });
}
// bottle 161795
Value f5822(Value c2_42050) { Globals& G = *now_; 
const Value t83950 = c2_42050; needObject(t83950); Value G16_42051 = get(t83950, NM(425), SITE(53201)); Value x02_42052 = add(element(get(G16_42051, NM(861), SITE(53202)), 0.0), Value(0.12)); double sx_42053 = ({ Value t83951 = add(element(get(G16_42051, NM(861), SITE(53203)), 0.0), Value(0.78)); Jmin(num(t83951), (num(element(get(G16_42051, NM(861), SITE(53204)), 1.0)) - 0.28)); }); Value y_42054 = add(get(G16_42051, NM(528), SITE(53205)), Value(0.1));
return made(SHAPE(848), {TX(4513), listed({Value(sx_42053), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_42050, NM(909), SITE(53206)), TX(4513)})}), ({ Arr* t83952 = array(4); t83952->push(listed({Value(0.06), TX(1127)})); t83952->push(listed({Value(1.36), TX(3937), Value((-7.0))})); spread(t83952, ({ const Value t83953[] = {({ const Value t83954[] = {Value(1.62), Value(3.2)}; call(G.backs2_4924, undefined, t83954, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83953, uint32_t(2)); })); t83952->push(listed({Value(3.83), TX(1066)})); Value{t83952}; }), Value(function(w5823, "at", 1, {x02_42052, Value(sx_42053), y_42054, c2_42050}, 0))});
}
// function 161964
Value w5858(const Call& c) { (void)c;     Value q2_42195 = c[0]; 
return Value(less(element(q2_42195, 0.0), Value(4.0), 0));
}
// at14 164246
Value f5888(Value l_42354, Value y_42355) { Globals& G = *now_; 
Value s2_42356 = ({ const Value t84486 = ({ Arr* t84485 = array(1); spread(t84485, l_42354); Value{t84485}; }); ({ const Value t84487[] = {Value(function(w5889, "", 2, {}, 2))}; invoke(t84486, NM(67), SITE(53566), t84487, uint32_t(1)); }); });
{ double n3_42359 = 1.0;
for (; ({ double t84489 = n3_42359; less(Value(t84489), lengthOf(s2_42356, SITE(53567)), 0); }); (n3_42359 = (n3_42359 + 1.0))) {
if (less(element(element(s2_42356, n3_42359), 1.0), y_42355, 3)) {
return ({ const Value t84490[] = {element(element(s2_42356, (n3_42359 - 1.0)), 0.0), element(element(s2_42356, n3_42359), 0.0), Value(({ double t84493 = (num(y_42355) - num(element(element(s2_42356, (n3_42359 - 1.0)), 1.0))); (t84493 / ({ const double t84492 = ({ Value t84491 = element(element(s2_42356, n3_42359), 1.0); (num(t84491) - num(element(element(s2_42356, (n3_42359 - 1.0)), 1.0))); }); truthy(t84492) ? t84492 : 1.0; })); }))}; call(G.mix30_5229, undefined, t84490, uint32_t(3)); });
}
} }
return element(({ const Value t84494 = s2_42356; ({ const Value t84495[] = {Value((-1.0))}; invoke(t84494, NM(53), SITE(53568), t84495, uint32_t(1)); }); }), 0.0);
}
// haggle 164398
Value f5896(Value c2_42397, Value d_42398) { Globals& G = *now_; 
const Value t84567 = c2_42397; needObject(t84567); Value P14_42399 = get(t84567, NM(633), SITE(53628)); Value G16_42400 = get(t84567, NM(425), SITE(53629)); Value q2_42401 = ({ Value t84568 = G.SELLERS_5240; element(t84568, get(d_42398, NM(100), SITE(53630))); }); Value a2_42402 = ({ const Value t84569[] = {P14_42399}; call(G.spot4_5242, undefined, t84569, uint32_t(1)); }); double say5_42403 = 2.6; bool shut3_42404 = equal(get(d_42398, NM(75), SITE(53631)), TX(4557)); double len2_42405 = (shut3_42404 ? 9.6 : (equal(get(d_42398, NM(75), SITE(53632)), TX(4558)) ? 7.6 : 6.4)); Value door4_42406 = add(get(P14_42399, NM(128), SITE(53633)), Value(0.1)); Value line8_42407 = ({ Value t84570 = made(SHAPE(1005), {TX(4559), TX(4560), TX(4561), TX(4562)}); element(t84570, get(d_42398, NM(75), SITE(53634))); }); Value s2_42408 = ({ const Value t84571[] = {get(q2_42401, NM(909), SITE(53635)), add(a2_42402, Value(1.0))}; construct(G.Way2_4929, t84571, uint32_t(2)); });
(void)({ const Value t84574 = ({ const Value t84572 = s2_42408; ({ const Value t84573[] = {Value((-1.0))}; invoke(t84572, NM(644), SITE(53636), t84573, uint32_t(1)); }); }); ({ const Value t84575[] = {TX(941), Value(say5_42403)}; invoke(t84574, NM(922), SITE(53637), t84575, uint32_t(2)); }); });
if (shut3_42404) {
(void)({ const Value t84580 = ({ const Value t84578 = ({ const Value t84576 = s2_42408; ({ const Value t84577[] = {TX(470), Value(0.9)}; invoke(t84576, NM(922), SITE(53638), t84577, uint32_t(2)); }); }); ({ const Value t84579[] = {door4_42406, Value(1.7)}; invoke(t84578, NM(918), SITE(53639), t84579, uint32_t(2)); }); }); ({ const Value t84581[] = {Value(1.0)}; invoke(t84580, NM(75), SITE(53640), t84581, uint32_t(1)); }); });
} else {
(void)({ const Value t84584 = ({ const Value t84582 = s2_42408; ({ const Value t84583[] = {(equal(get(d_42398, NM(75), SITE(53642)), TX(4563)) ? TX(792) : (equal(get(d_42398, NM(75), SITE(53641)), TX(4558)) ? TX(735) : TX(941))), Value(9.0), (equal(get(d_42398, NM(75), SITE(53643)), TX(4558)) ? made(SHAPE(104), {TX(59)}) : Value(object()))}; invoke(t84582, NM(922), SITE(53644), t84583, uint32_t(3)); }); }); invoke(t84584, NM(75), SITE(53645), nullptr, uint32_t(0)); });
}
Value in__42409 = get(s2_42408, NM(122), SITE(53646)); Value y_42410 = G.man_6849;
return made(SHAPE(920), {Value(len2_42405), ({ const Value t84585[] = {P14_42399, G16_42400}; call(G.look5_5243, undefined, t84585, uint32_t(2)); }), listed({listed({Value((shut3_42404 ? (say5_42403 + 0.1) : say5_42403)), get(q2_42401, NM(909), SITE(53647)), line8_42407})}), ({ Arr* t84586 = array(2); t84586->push(listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(len2_42405)})); spread(t84586, (shut3_42404 ? listed({listed({add(in__42409, Value(1.88)), TX(1052), Value(0.0), Value(0.5)}), listed({add(in__42409, Value(2.64)), TX(151), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t84586}; }), Value(function(w5897, "at", 1, {y_42410, a2_42402, Value(say5_42403), d_42398, Value(shut3_42404), in__42409, q2_42401, c2_42397, G16_42400, s2_42408, P14_42399}, 0))});
}
// DAWN 170390
Value f6005(double go4_42852) { 
return made(SHAPE(1041), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_42852 == 1.0) ? listed({listed({Value(0.3), TX(1130), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4726), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4726), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4728), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6006, "back", 3, {}, 2)), Value(function(w6007, "live", 3, {Value(go4_42852)}, 2))});
}
// applyCar 172627
Value f6017(Value load_42890) { Globals& G = *now_; if (missing(load_42890)) load_42890 = Value(true); 
(void)f6011();
(void)call(G.mineNow_5601, undefined, nullptr, uint32_t(0));
if (truthy(load_42890)) {
(void)f6074();
}
Value car3_42891 = ({ Value t85581 = G.S36_5584; ({ const Value t85580 = ({ Value t85579 = get(G.S36_5584, NM(110), SITE(54420)); f6014(t85579, get(G.S36_5584, NM(1019), SITE(54421))); }); set(t85581, NM(930), t85580, SITE(54422)); t85580; }); });
(void)({ Value t85585 = G.S36_5584; ({ const Value t85584 = ({ const Value t85582 = G.BIKE_5670; ({ const Value t85583[] = {get(G.S36_5584, NM(110), SITE(54423))}; invoke(t85582, NM(277), SITE(54424), t85583, uint32_t(1)); }); }); set(t85585, NM(1748), t85584, SITE(54425)); t85584; }); });
if (!truthy(get(G.S36_5584, NM(1784), SITE(54426)))) {
(void)({ const Value t85586 = G.store4_4339; ({ const Value t85587[] = {TX(2525), get(G.S36_5584, NM(110), SITE(54427))}; invoke(t85586, NM(179), SITE(54428), t85587, uint32_t(2)); }); });
}
(void)({ const Value t85588 = G.U_21; ({ const Value t85589[] = {get(get(G.S36_5584, NM(1034), SITE(54429)), NM(865), SITE(54430)), ({ Value t85590 = G.cars5_5562; element(t85590, get(G.S36_5584, NM(110), SITE(54431))); })}; invoke(t85588, NM(179), SITE(54432), t85589, uint32_t(2)); }); });
(void)({ Value t85592 = G.mini_5572; ({ const Value t85591 = call(G.sideWant_5773, undefined, nullptr, uint32_t(0)); set(t85592, NM(2314), t85591, SITE(54433)); t85591; }); });
for (Walk t85593(listed({G.tach_5570, G.mini_5572, G.chan_5571, G.traces_5573, G.cyl_5574})); t85593.next();) { Value g_42892 = t85593.now();
(void)({ const Value t85594 = g_42892; ({ const Value t85595[] = {car3_42891, get(get(car3_42891, NM(2117), SITE(54434)), NM(1846), SITE(54435))}; invoke(t85594, NM(2315), SITE(54436), t85595, uint32_t(2)); }); });
}
(void)({ Value t85597 = G.chan_5571; ({ const Value t85596 = (truthy(get(get(G.mini_5572, NM(77), SITE(54438)), NM(4), SITE(54439))) ? get(G.mini_5572, NM(442), SITE(54437)) : null); set(t85597, NM(2316), t85596, SITE(54440)); t85596; }); });
(void)({ const Value t85598 = G.curve6_5575; ({ const Value t85599[] = {car3_42891, get(car3_42891, NM(1923), SITE(54441)), get(car3_42891, NM(2312), SITE(54442))}; invoke(t85598, NM(179), SITE(54443), t85599, uint32_t(3)); }); });
(void)({ const Value t85600 = G.strip4_5576; ({ const Value t85601[] = {get(G.S36_5584, NM(110), SITE(54444)), car3_42891, get(car3_42891, NM(1433), SITE(54445))}; invoke(t85600, NM(2315), SITE(54446), t85601, uint32_t(3)); }); });
(void)({ const Value t85602 = G.stage_5577; ({ const Value t85603[] = {get(G.S36_5584, NM(110), SITE(54447)), car3_42891}; invoke(t85602, NM(2315), SITE(54448), t85603, uint32_t(2)); }); });
(void)({ Value t85606 = ({ const Value t85604[] = {TX(4741)}; call(G.__5557, undefined, t85604, uint32_t(1)); }); ({ const Value t85605 = get(car3_42891, NM(64), SITE(54449)); set(t85606, NM(2317), t85605, SITE(54450)); t85605; }); });
(void)({ Value t85611 = ({ const Value t85609[] = {TX(4742)}; call(G.__5557, undefined, t85609, uint32_t(1)); }); ({ const Value t85610 = (truthy(({ const Value t85608 = get(G.S36_5584, NM(1784), SITE(54455)); !truthy(t85608) ? t85608 : Value(!truthy(get(get(G.S36_5584, NM(1784), SITE(54456)), NM(1965), SITE(54457)))); })) ? ({ const Value t85607 = G.runs4_5837; invoke(t85607, NM(1939), SITE(54451), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5584, NM(1019), SITE(54453)), TX(2787)) || equal(get(G.S36_5584, NM(1019), SITE(54454)), TX(38))) ? TX(2) : get(car3_42891, NM(1832), SITE(54452)))); set(t85611, NM(2317), t85610, SITE(54458)); t85610; }); });
(void)({ const Value t85612 = get(G.body2_5558, NM(18), SITE(54459)); ({ const Value t85613[] = {TX(4743), Value(!!truthy(get(G.S36_5584, NM(1784), SITE(54460))))}; invoke(t85612, NM(19), SITE(54461), t85613, uint32_t(2)); }); });
(void)({ const Value t85614 = get(G.body2_5558, NM(18), SITE(54462)); ({ const Value t85615[] = {TX(4744), Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(54463)), NM(64), SITE(54464))))}; invoke(t85614, NM(19), SITE(54465), t85615, uint32_t(2)); }); });
if (({ Value t85616 = G.wasCar_5775; !equal(t85616, get(G.S36_5584, NM(110), SITE(54466))); })) {
{
if (less(G.wasCar_5775, Value(0.0), 3)) {
(void)call(G.showName_5776, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5775 = get(G.S36_5584, NM(110), SITE(54467)));
}
}
if ((!equal(get(G.S36_5584, NM(1019), SITE(54468)), TX(2787)) && G.handSelf_5676)) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t85617[] = {Value(false)}; call(G.hand6_5677, undefined, t85617, uint32_t(1)); });
}
}
if (truthy(load_42890)) {
{
(void)f6019(car3_42891);
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t85618 = G.host3_5565; ({ const Value t85619[] = {TX(3094), made(SHAPE(1049), {get(get(car3_42891, NM(2117), SITE(54469)), NM(750), SITE(54470)), get(get(car3_42891, NM(2117), SITE(54471)), NM(299), SITE(54472))})}; invoke(t85618, NM(2318), SITE(54473), t85619, uint32_t(2)); }); });
(void)({ const Value t85620 = G.host3_5565; ({ const Value t85621[] = {TX(4745), made(SHAPE(1050), {get(car3_42891, NM(2117), SITE(54474)), get(car3_42891, NM(2306), SITE(54475))})}; invoke(t85620, NM(2318), SITE(54476), t85621, uint32_t(2)); }); });
}
}
(void)f6025();
(void)f6033();
(void)f6064();
return undefined;
}
Value w6017(const Call& c) { (void)c;  return Value(f6017(c[0])); }
// tempOf 172664
Value f6018(Value i_42893) { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(54477)))) {
return ({ const Value t85622 = get(get(G.S36_5584, NM(1784), SITE(54478)), NM(2319), SITE(54479)); !t85622.none() ? t85622 : Value(18.0); });
}
Value w_42894 = element(get(G.S36_5584, NM(2320), SITE(54480)), i_42893);
return Value((truthy(w_42894) ? (18.0 + ({ double t85625 = (num(element(w_42894, 0.0)) - 18.0); (t85625 * std::exp(((-({ Value t85624 = ({ const Value t85623 = global(NM(511), SITE(54481)); invoke(t85623, NM(939), SITE(54482), nullptr, uint32_t(0)); }); (num(t85624) - num(element(w_42894, 1.0))); })) / 900000.0))); })) : 18.0));
}
// called2 173119
Value f6037(Value et_42943, Value v_42944) { Globals& G = *now_; 
Value t_42945 = get(G.host3_5565, NM(939), SITE(54791)); Value rv_42946 = get(G.S36_5584, NM(2342), SITE(54792)); Value mine5_42947 = add(get(t_42945, NM(1471), SITE(54793)), et_42943); Value b_42948 = ({ const Value t85862[] = {get(G.S36_5584, NM(110), SITE(54794))}; call(G.best_5614, undefined, t85862, uint32_t(1)); }); bool foul_42949 = less(get(t_42945, NM(1754), SITE(54795)), Value(0.0), 1); Value won_42950 = (truthy(({ Value t85868; t85868 = get(({ const Value t85869 = get(G.S36_5584, NM(1784), SITE(54798)); if (t85869.none()) goto L85867; get(t85869, NM(336), SITE(54799)); }), NM(1983), SITE(54800)); L85867: t85868; })) ? ({ const Value t85863 = G.runs4_5837; ({ const Value t85864[] = {({ const Value t85865 = G.runs4_5837; ({ const Value t85866[] = {t_42945}; invoke(t85865, NM(2348), SITE(54796), t85866, uint32_t(1)); }); })}; invoke(t85863, NM(2008), SITE(54797), t85864, uint32_t(1)); }); }) : null); Value d_42951 = (truthy(won_42950) ? Value(({ double t85870 = (truthy(get(won_42950, NM(269), SITE(54801))) ? 1.0 : (-1.0)); (t85870 * num((equal(get(won_42950, NM(2055), SITE(54803)), TX(512)) ? get(won_42950, NM(2056), SITE(54802)) : Value(0.5)))); })) : (truthy(({ const Value t85871 = rv_42946; !truthy(t85871) ? t85871 : Value(!looseEqual(get(rv_42946, NM(467), SITE(54805)), null)); })) ? Value((num(get(rv_42946, NM(467), SITE(54804))) - num(mine5_42947))) : null)); bool rec_42952 = ((!foul_42949 && !truthy(get(get(G.S36_5584, NM(336), SITE(54806)), NM(488), SITE(54807)))) && (!truthy(b_42948) || less(et_42943, get(b_42948, NM(2052), SITE(54808)), 0))); Value out10_42953 = Value(array());
if (truthy(({ const Value t85873 = ({ const bool t85872 = !foul_42949; t85872 ? Value(t85872) : won_42950; }); !truthy(t85873) ? t85873 : Value(!looseEqual(d_42951, null)); }))) {
{
if (((std::fabs(num(d_42951)) < 0.06) && !foul_42949)) {
(void)({ const Value t85874 = out10_42953; ({ const Value t85875[] = {TX(620), Value(0.1)}; invoke(t85874, NM(2), SITE(54809), t85875, uint32_t(2)); }); });
}
(void)({ const Value t85876 = out10_42953; ({ const Value t85877[] = {add((less(d_42951, Value(0.0), 1) ? TX(1403) : TX(4757)), ((std::fabs(num(d_42951)) < 0.06) ? TX(4758) : ((std::fabs(num(d_42951)) > 1.5) ? TX(3471) : TX(2)))), Value(0.12)}; invoke(t85876, NM(2), SITE(54810), t85877, uint32_t(2)); }); });
}
} else {
if ((foul_42949 && !looseEqual(d_42951, null))) {
(void)({ const Value t85878 = out10_42953; ({ const Value t85879[] = {TX(4757), Value(0.12)}; invoke(t85878, NM(2), SITE(54811), t85879, uint32_t(2)); }); });
} else {
if (!foul_42949) {
(void)({ const Value t85880 = out10_42953; ({ const Value t85881[] = {TX(4759), Value(0.15)}; invoke(t85880, NM(2), SITE(54812), t85881, uint32_t(2)); }); });
}
}
}
(void)({ const Value t85882 = out10_42953; ({ const Value t85883[] = {({ const Value t85884 = G.pa_5566; ({ const Value t85885[] = {et_42943, v_42944, Value((less(d_42951, Value(0.0), 1) || (rec_42952 && !!truthy(b_42948)))), Value((less(d_42951, Value(0.0), 0) && !truthy(({ const bool t85886 = rec_42952; !t85886 ? Value(t85886) : b_42948; }))))}; invoke(t85884, NM(2349), SITE(54813), t85885, uint32_t(4)); }); })}; invoke(t85882, NM(2), SITE(54814), t85883, uint32_t(1)); }); });
if (truthy(({ const bool t85887 = rec_42952; !t85887 ? Value(t85887) : b_42948; }))) {
(void)({ const Value t85888 = out10_42953; ({ const Value t85889[] = {Value(0.2), TX(3226)}; invoke(t85888, NM(2), SITE(54815), t85889, uint32_t(2)); }); });
}
(void)({ const Value t85890 = G.pa_5566; ({ const Value t85891[] = {Value(2.0), out10_42953}; invoke(t85890, NM(967), SITE(54816), t85891, uint32_t(2)); }); });
if (((!foul_42949 && !truthy(get(get(G.S36_5584, NM(336), SITE(54817)), NM(488), SITE(54818)))) && less(et_42943, Value((num(get(({ Value t85893 = get(({ Value t85892 = G.cars5_5562; element(t85892, get(G.S36_5584, NM(110), SITE(54819))); }), NM(1337), SITE(54820)); element(t85893, get(G.S36_5584, NM(1337), SITE(54821))); }), NM(1861), SITE(54822))) * 1.35)), 1))) {
(void)({ const Value t85894 = G.pa_5566; ({ const Value t85895[] = {Value(0.0), Value(0.3), TX(4760)}; invoke(t85894, NM(967), SITE(54823), t85895, uint32_t(3)); }); });
}
(void)({ const Value t85896 = G.stand7_5567; ({ const Value t85897[] = {TX(4761), made(SHAPE(1066), {et_42943, v_42944, (foul_42949 ? null : d_42951), Value((rec_42952 && !!truthy(b_42948))), ({ Value t85899; t85899 = ({ const Value t85900 = b_42948; if (t85900.none()) goto L85898; get(t85900, NM(2052), SITE(54824)); }); L85898: t85899; }), Value(foul_42949)})}; invoke(t85896, NM(101), SITE(54825), t85897, uint32_t(2)); }); });
(void)({ const Value t85901[] = {Value(23.0), Value((truthy(({ const bool t85902 = rec_42952; !t85902 ? Value(t85902) : b_42948; })) ? 1.1 : ((looseEqual(d_42951, null) || less(d_42951, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5625, undefined, t85901, uint32_t(2)); });
return undefined;
}
// function 174101
Value w6056(const Call& c) { Globals& G = *now_; (void)c;     Value k_43030 = c[0]; 
return listed({k_43030, element(get(G.S36_5584, NM(2327), SITE(55108)), k_43030)});
}
// step 187
Value w6139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_43239 = c[0]; Value t87486 = c[1]; if (t87486.undef()) t87486 = Value(30.0); Value v_43240 = t87486; 
double dt_43241 = (num(now4_43239) - num(get(self, NM(1271), SITE(56579)))); Value was_43242 = get(self, NM(3), SITE(56580));
(void)({ const Value t87487 = now4_43239; set(self, NM(1271), t87487, SITE(56581)); t87487; });
if (!((dt_43241 > 0.0) && (dt_43241 < 250.0))) {
return Value(false);
}
double s2_43243 = (dt_43241 / 1000.0); double late3_43244 = ((dt_43241 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t87488 = self; const Value t87490 = get(t87488, NM(115), SITE(56582)); const double t87491 = (num(t87490) + 1.0); set(t87488, NM(115), Value(t87491), SITE(56583)); t87491; });
(void)({ const Value t87492 = self; const Value t87494 = get(t87492, NM(1645), SITE(56584)); const Value t87495 = add(t87494, Value(late3_43244)); set(t87492, NM(1645), t87495, SITE(56585)); t87495; });
if ((std::fabs(num(v_43240)) > 0.6)) {
{
(void)({ const double t87496 = 0.0; set(self, NM(458), Value(t87496), SITE(56586)); t87496; });
(void)({ const bool t87497 = true; set(self, NM(2444), Value(t87497), SITE(56587)); t87497; });
}
} else {
if (less(({ const Value t87498 = self; const Value t87500 = get(t87498, NM(458), SITE(56588)); const Value t87501 = add(t87500, Value(s2_43243)); set(t87498, NM(458), t87501, SITE(56589)); t87501; }), Value(1.5), 1)) {
(void)({ const bool t87502 = false; set(self, NM(2444), Value(t87502), SITE(56590)); t87502; });
}
}
if ((dt_43241 < 100.0)) {
{
double k_43245 = Jmin(0.05, (dt_43241 / 900.0));
(void)({ const Value t87503 = self; const Value t87505 = get(t87503, NM(2442), SITE(56591)); const Value t87506 = add(t87505, Value(((dt_43241 - num(get(self, NM(2442), SITE(56592)))) * k_43245))); set(t87503, NM(2442), t87506, SITE(56593)); t87506; });
(void)({ const Value t87507 = self; const Value t87509 = get(t87507, NM(948), SITE(56594)); const Value t87510 = add(t87509, Value(((late3_43244 - num(get(self, NM(948), SITE(56595)))) * k_43245))); set(t87507, NM(948), t87510, SITE(56596)); t87510; });
}
}
(void)({ const Value t87511 = self; const Value t87513 = get(t87511, NM(895), SITE(56597)); const Value t87514 = add(t87513, Value(((late3_43244 - num(get(self, NM(895), SITE(56598)))) * Jmin(0.05, (dt_43241 / 4000.0))))); set(t87511, NM(895), t87514, SITE(56599)); t87514; });
(void)({ const Value t87515 = self; const Value t87517 = get(t87515, NM(635), SITE(56600)); const Value t87518 = add(t87517, Value(s2_43243)); set(t87515, NM(635), t87518, SITE(56601)); t87518; });
(void)({ const Value t87519 = self; const Value t87521 = get(t87519, NM(1136), SITE(56602)); const Value t87522 = add(t87521, Value(s2_43243)); set(t87519, NM(1136), t87522, SITE(56603)); t87522; });
(void)({ const Value t87523 = self; const Value t87525 = get(t87523, NM(2445), SITE(56604)); const double t87526 = (num(t87525) - s2_43243); set(t87523, NM(2445), Value(t87526), SITE(56605)); t87526; });
if (truthy(get(self, NM(2443), SITE(56606)))) {
{
if (less(get(self, NM(948), SITE(56607)), Value(0.5), 0)) {
(void)({ const bool t87527 = false; set(self, NM(2443), Value(t87527), SITE(56608)); t87527; });
}
}
} else {
if (less(get(self, NM(948), SITE(56609)), Value(0.5), 1)) {
{
(void)({ const double t87528 = 0.0; set(self, NM(760), Value(t87528), SITE(56610)); t87528; });
if (less(get(self, NM(635), SITE(56611)), Value(6.0), 0)) {
{
(void)({ const double t87529 = Jmin(240.0, (num(get(self, NM(856), SITE(56612))) * 2.5)); set(self, NM(856), Value(t87529), SITE(56613)); t87529; });
(void)({ const double t87530 = 1000000000.0; set(self, NM(635), Value(t87530), SITE(56614)); t87530; });
}
}
if (({ Value t87532 = ({ const Value t87531 = self; invoke(t87531, NM(2446), SITE(56615), nullptr, uint32_t(0)); }); less(t87532, get(self, NM(1550), SITE(56616)), 1); })) {
{
(void)({ const Value t87533 = self; const Value t87535 = get(t87533, NM(135), SITE(56617)); const double t87536 = (num(t87535) * 0.84); set(t87533, NM(135), Value(t87536), SITE(56618)); t87536; });
(void)({ const double t87537 = 0.1; set(self, NM(948), Value(t87537), SITE(56619)); t87537; });
(void)({ const double t87538 = 0.0; set(self, NM(450), Value(t87538), SITE(56620)); t87538; });
(void)({ const double t87539 = 0.0; set(self, NM(1136), Value(t87539), SITE(56621)); t87539; });
(void)({ const Value t87540 = null; set(self, NM(1200), t87540, SITE(56622)); t87540; });
}
} else {
if (less(({ const Value t87541 = self; const Value t87543 = get(t87541, NM(450), SITE(56623)); const Value t87544 = add(t87543, Value(s2_43243)); set(t87541, NM(450), t87544, SITE(56624)); t87544; }), Value(5.0), 1)) {
{
(void)({ const double t87545 = 0.0; set(self, NM(450), Value(t87545), SITE(56625)); t87545; });
if ((less(get(self, NM(2442), SITE(56626)), Value(31.5), 1) && less(get(self, NM(2442), SITE(56627)), Value(35.2), 0))) {
{
(void)({ const bool t87546 = true; set(self, NM(2443), Value(t87546), SITE(56628)); t87546; });
(void)({ const double t87547 = 1.0; set(self, NM(135), Value(t87547), SITE(56629)); t87547; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t87550 = ({ const Value t87549 = get(self, NM(2444), SITE(56630)); !truthy(t87549) ? t87549 : Value(({ Value t87548 = get(self, NM(895), SITE(56631)); less(t87548, Value(G.FEW_36), 1); })); }); !truthy(t87550) ? t87550 : Value(less(get(self, NM(2445), SITE(56632)), Value(0.0), 2)); }))) {
{
(void)({ const double t87551 = 0.0; set(self, NM(760), Value(t87551), SITE(56633)); t87551; });
if (less(get(self, NM(1136), SITE(56634)), Value(5.0), 1)) {
{
if (truthy(({ const Value t87554 = ({ const Value t87553 = get(self, NM(1200), SITE(56635)); !truthy(t87553) ? t87553 : Value(({ Value t87552 = get(self, NM(895), SITE(56636)); less(t87552, Value((num(get(get(self, NM(1200), SITE(56637)), NM(895), SITE(56638))) * 0.75)), 1); })); }); !truthy(t87554) ? t87554 : Value(less(get(get(self, NM(1200), SITE(56639)), NM(115), SITE(56640)), Value(1.0), 3)); }))) {
{
(void)({ const Value t87555 = get(get(self, NM(1200), SITE(56641)), NM(135), SITE(56642)); set(self, NM(135), t87555, SITE(56643)); t87555; });
(void)({ const Value t87556 = null; set(self, NM(1200), t87556, SITE(56644)); t87556; });
(void)({ const double t87557 = 60.0; set(self, NM(2445), Value(t87557), SITE(56645)); t87557; });
}
} else {
if (({ Value t87559 = ({ const Value t87558 = self; invoke(t87558, NM(2446), SITE(56646), nullptr, uint32_t(0)); }); less(t87559, get(self, NM(1550), SITE(56647)), 1); })) {
{
(void)({ const Value t87564 = made(SHAPE(1080), {(truthy(get(self, NM(1200), SITE(56651))) ? get(get(self, NM(1200), SITE(56648)), NM(895), SITE(56649)) : get(self, NM(895), SITE(56650))), (truthy(get(self, NM(1200), SITE(56655))) ? get(get(self, NM(1200), SITE(56652)), NM(135), SITE(56653)) : get(self, NM(135), SITE(56654))), add(({ const Value t87563 = ({ Value t87561; t87561 = ({ const Value t87562 = get(self, NM(1200), SITE(56656)); if (t87562.none()) goto L87560; get(t87562, NM(115), SITE(56657)); }); L87560: t87561; }); !t87563.none() ? t87563 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1200), t87564, SITE(56658)); t87564; });
(void)({ const Value t87565 = self; const Value t87567 = get(t87565, NM(135), SITE(56659)); const double t87568 = (num(t87567) * 0.88); set(t87565, NM(135), Value(t87568), SITE(56660)); t87568; });
}
}
}
(void)({ const double t87569 = 0.0; set(self, NM(1136), Value(t87569), SITE(56661)); t87569; });
if (less(get(self, NM(635), SITE(56662)), Value(12.0), 0)) {
{
(void)({ const double t87570 = Jmin(240.0, (num(get(self, NM(856), SITE(56663))) * 2.0)); set(self, NM(856), Value(t87570), SITE(56664)); t87570; });
(void)({ const double t87571 = 1000000000.0; set(self, NM(635), Value(t87571), SITE(56665)); t87571; });
}
}
}
}
}
} else {
if (({ Value t87572 = get(self, NM(895), SITE(56666)); less(t87572, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t87573 = null; set(self, NM(1200), t87573, SITE(56667)); t87573; });
if ((less(get(self, NM(135), SITE(56668)), Value(1.0), 0) && ({ Value t87578 = ({ const Value t87574 = self; const Value t87576 = get(t87574, NM(760), SITE(56669)); const Value t87577 = add(t87576, Value(s2_43243)); set(t87574, NM(760), t87577, SITE(56670)); t87577; }); less(t87578, get(self, NM(856), SITE(56671)), 1); }))) {
{
(void)({ const double t87579 = 0.0; set(self, NM(760), Value(t87579), SITE(56672)); t87579; });
(void)({ const double t87580 = 0.0; set(self, NM(635), Value(t87580), SITE(56673)); t87580; });
(void)({ const double t87581 = Jmin(1.0, (num(get(self, NM(135), SITE(56674))) / 0.88)); set(self, NM(135), Value(t87581), SITE(56675)); t87581; });
}
}
}
} else {
(void)({ const double t87582 = Jmax(0.0, (num(get(self, NM(760), SITE(56676))) - s2_43243)); set(self, NM(760), Value(t87582), SITE(56677)); t87582; });
}
}
}
}
(void)({ const Value t87584 = ({ const Value t87583 = self; invoke(t87583, NM(2446), SITE(56678), nullptr, uint32_t(0)); }); set(self, NM(3), t87584, SITE(56679)); t87584; });
return Value(!equal(get(self, NM(3), SITE(56680)), was_43242));
}
// layer 383
Value w6151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_43272 = c[0]; 
if (truthy(({ const bool t87728 = !truthy(get(self, NM(533), SITE(56855))); t87728 ? Value(t87728) : get(self, NM(2361), SITE(56856)); }))) {
{
Value b_43273 = ({ const Value t87730 = self; Value t87729 = get(t87730, NM(533), SITE(56857)); if (!truthy(t87729)) { t87729 = ({ const Value t87731 = global(NM(5), SITE(56859)); ({ const Value t87732[] = {TX(18)}; invoke(t87731, NM(39), SITE(56860), t87732, uint32_t(1)); }); }); set(t87730, NM(533), t87729, SITE(56858)); } t87729; });
(void)({ const Value t87733 = get(get(self, NM(324), SITE(56861)), NM(27), SITE(56862)); set(b_43273, NM(27), t87733, SITE(56863)); t87733; });
(void)({ const Value t87734 = get(get(self, NM(324), SITE(56864)), NM(40), SITE(56865)); set(b_43273, NM(40), t87734, SITE(56866)); t87734; });
Value x_43274 = ({ const Value t87735 = b_43273; ({ const Value t87736[] = {TX(19), get(self, NM(790), SITE(56867))}; invoke(t87735, NM(41), SITE(56868), t87736, uint32_t(2)); }); });
(void)({ const Value t87737 = x_43274; invoke(t87737, NM(31), SITE(56869), nullptr, uint32_t(0)); });
(void)({ const Value t87738 = x_43274; ({ const Value t87739[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87738, NM(1039), SITE(56870), t87739, uint32_t(6)); }); });
(void)({ const Value t87740 = x_43274; ({ const Value t87741[] = {Value(0.0), Value(0.0), get(b_43273, NM(27), SITE(56871)), get(b_43273, NM(40), SITE(56872))}; invoke(t87740, NM(1771), SITE(56873), t87741, uint32_t(4)); }); });
(void)({ const Value t87742 = x_43274; ({ const Value t87743[] = {get(self, NM(217), SITE(56874)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56875)), Value(0.0), Value(0.0)}; invoke(t87742, NM(1039), SITE(56876), t87743, uint32_t(6)); }); });
(void)({ const Value t87744[] = {x_43274}; call(paint4_43272, undefined, t87744, uint32_t(1)); });
(void)({ const Value t87745 = x_43274; invoke(t87745, NM(38), SITE(56877), nullptr, uint32_t(0)); });
(void)({ const bool t87746 = false; set(self, NM(2361), Value(t87746), SITE(56878)); t87746; });
}
}
(void)({ const Value t87747 = get(self, NM(7), SITE(56879)); invoke(t87747, NM(31), SITE(56880), nullptr, uint32_t(0)); });
(void)({ const Value t87748 = get(self, NM(7), SITE(56881)); ({ const Value t87749[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87748, NM(1039), SITE(56882), t87749, uint32_t(6)); }); });
(void)({ const Value t87750 = get(self, NM(7), SITE(56883)); ({ const Value t87751[] = {get(self, NM(533), SITE(56884)), Value(0.0), Value(0.0)}; invoke(t87750, NM(46), SITE(56885), t87751, uint32_t(3)); }); });
(void)({ const Value t87752 = get(self, NM(7), SITE(56886)); invoke(t87752, NM(38), SITE(56887), nullptr, uint32_t(0)); });
return undefined;
}
// function 539
Value w6174(const Call& c) { (void)c;     Value i_43352 = c[0]; 
return get(i_43352, NM(128), SITE(57010));
}
// function 2768
Value w6397(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44704 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44709 = c.fn->held_()[3]; const Value H6_44710 = c.fn->held_()[4];  Value f3_44711 = c[0]; Value i_44712 = c[1]; 
const Value t91158 = listOf(element(get(self, NM(1154), SITE(59141)), i_44712)); Value x_44713 = element(t91158, 0.0); Value y_44714 = element(t91158, 1.0); double r_44715 = (less(i_44712, Value(3.0), 1) ? 13.4 : (truthy(i_44712) ? 9.2 : 12.6));
(void)({ const Value t91159 = p_44704; ({ const Value t91160[] = {x_44713, y_44714, ({ const Value t91161[] = {Value(((-52.0) + (104.0 * num(({ const Value t91162[] = {f3_44711, Value((-0.03)), Value(1.05)}; call(clamp52_43700, undefined, t91162, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91161, uint32_t(1)); }), TX(5209), Value(r_44715), Value(1.9), N8_44709, Value(3.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91159, NM(552), SITE(59142), t91160, uint32_t(9)); }); });
(void)({ const Value t91163 = p_44704; ({ const Value t91164[] = {x_44713, y_44714, Value(2.6), H6_44710}; invoke(t91163, NM(231), SITE(59143), t91164, uint32_t(4)); }); });
return undefined;
}
// function 3020
Value w6422(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44861 = c.fn->held_()[1]; const Value W8_44864 = c.fn->held_()[2];  const Value t91528 = listOf(c[0]); Value x_44867 = element(t91528, 0.0); Value y_44868 = element(t91528, 1.0); Value i_44869 = c[1]; 
{ double k_44870 = 0.0;
for (; (k_44870 <= 4.0); (k_44870 = (k_44870 + 1.0))) {
{
Value a2_44871 = ({ const Value t91530[] = {Value(((-58.0) + (k_44870 * 29.0)))}; call(clk2_43698, undefined, t91530, uint32_t(1)); }); double c2_44872 = std::cos(num(a2_44871)); double s2_44873 = std::sin(num(a2_44871));
(void)({ const Value t91531 = p_44861; ({ const Value t91532[] = {((equal(i_44869, Value(1.0)) ? (k_44870 == 0.0) : (less(i_44869, Value(1.0), 1) && (k_44870 == 4.0))) ? TX(5511) : W8_44864), Value((truthy(Jmod(k_44870, 2.0)) ? 1.1 : 2.0)), add(x_44867, Value((c2_44872 * 24.0))), add(add(y_44868, Value(9.0)), Value((s2_44873 * 24.0))), add(x_44867, Value((c2_44872 * 18.0))), add(add(y_44868, Value(9.0)), Value((s2_44873 * 18.0)))}; invoke(t91531, NM(48), SITE(59358), t91532, uint32_t(6)); }); });
}
} }
(void)({ const Value t91533 = p_44861; ({ const Value t91534[] = {element(listed({TX(3837), TX(5133), TX(5129), TX(5137)}), i_44869), x_44867, add(y_44868, Value(23.0)), Value(7.0), TX(5176), made(SHAPE(1123), {Value(5.4), Value(44.0)})}; invoke(t91533, NM(596), SITE(59359), t91534, uint32_t(6)); }); });
return undefined;
}
// path 4156
Value w6481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45268 = c[0]; Value t92230 = c[1]; if (t92230.undef()) t92230 = Value(0.0); Value r_45269 = t92230; 
Value x_45270 = get(self, NM(7), SITE(59804)); double n3_45271 = (num(lengthOf(q2_45268, SITE(59805))) / 2.0);
(void)({ const Value t92231 = x_45270; invoke(t92231, NM(159), SITE(59806), nullptr, uint32_t(0)); });
if (!truthy(r_45269)) {
{
{ double i_45272 = 0.0;
for (; (i_45272 < n3_45271); (i_45272 = (i_45272 + 1.0))) {
(void)({ const Value t92233 = x_45270; ({ const Value t92234[] = {element(q2_45268, (i_45272 * 2.0)), element(q2_45268, ((i_45272 * 2.0) + 1.0))}; invoke(t92233, NM(165), SITE(59807), t92234, uint32_t(2)); }); });
} }
(void)({ const Value t92235 = x_45270; invoke(t92235, NM(164), SITE(59808), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t92236 = x_45270; ({ const Value t92237[] = {Value((num(({ Value t92238 = element(q2_45268, 0.0); add(t92238, element(q2_45268, ((n3_45271 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t92239 = element(q2_45268, 1.0); add(t92239, element(q2_45268, ((n3_45271 * 2.0) - 1.0))); })) / 2.0))}; invoke(t92236, NM(166), SITE(59809), t92237, uint32_t(2)); }); });
{ double i_45273 = 0.0;
for (; (i_45273 < n3_45271); (i_45273 = (i_45273 + 1.0))) {
{
double j_45274 = Jmod((i_45273 + 1.0), n3_45271);
(void)({ const Value t92241 = x_45270; ({ const Value t92242[] = {element(q2_45268, (i_45273 * 2.0)), element(q2_45268, ((i_45273 * 2.0) + 1.0)), Value((num(({ Value t92243 = element(q2_45268, (i_45273 * 2.0)); add(t92243, element(q2_45268, (j_45274 * 2.0))); })) / 2.0)), Value((num(({ Value t92244 = element(q2_45268, ((i_45273 * 2.0) + 1.0)); add(t92244, element(q2_45268, ((j_45274 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t92245 = global(NM(154), SITE(59810)); ({ const Value t92246[] = {r_45269}; invoke(t92245, NM(1467), SITE(59811), t92246, uint32_t(1)); }); })) ? element(r_45269, i_45273) : r_45269)}; invoke(t92241, NM(2531), SITE(59812), t92242, uint32_t(5)); }); });
}
} }
(void)({ const Value t92247 = x_45270; invoke(t92247, NM(164), SITE(59813), nullptr, uint32_t(0)); });
return undefined;
}
// text 4427
Value w6516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45473 = c[0]; Value px3_45474 = c[1]; Value py2_45475 = c[2]; Value size2_45476 = c[3]; Value color_45477 = c[4]; Value o_45478 = c[5]; 
(void)({ const Value t92613[] = {s2_45473, px3_45474, py2_45475, size2_45476, ({ const Value t92614 = self; ({ const Value t92615[] = {color_45477}; invoke(t92614, NM(128), SITE(60070), t92615, uint32_t(1)); }); }), o_45478}; call(superGet(HOMECLASS, NM(37), false, self), self, t92613, uint32_t(6)); });
return undefined;
}
// rect 4442
Value w6522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45500 = c[0]; Value t_45501 = c[1]; Value w_45502 = c[2]; Value h4_45503 = c[3]; Value c2_45504 = c[4]; 
if (truthy(({ const Value t92640 = get(self, NM(32), SITE(60080)); !truthy(t92640) ? t92640 : ({ const Value t92638 = self; ({ const Value t92639[] = {add(l_45500, Value((num(w_45502) / 2.0))), add(t_45501, Value((num(h4_45503) / 2.0)))}; invoke(t92638, NM(479), SITE(60081), t92639, uint32_t(2)); }); }); }))) {
(void)({ const Value t92641[] = {l_45500, t_45501, w_45502, h4_45503, c2_45504}; call(superGet(HOMECLASS, NM(214), false, self), self, t92641, uint32_t(5)); });
} else {
if (truthy(({ const bool t92647 = equal(Value(kindOf(c2_45504)), TX(100)); !t92647 ? Value(t92647) : ({ const Value t92646 = ({ const Value t92642 = self; ({ const Value t92643[] = {c2_45504}; invoke(t92642, NM(1621), SITE(60082), t92643, uint32_t(1)); }); }); truthy(t92646) ? t92646 : Value((less(get(({ const Value t92644[] = {c2_45504}; call(G.hue_111, undefined, t92644, uint32_t(1)); }), NM(77), SITE(60083)), Value(0.5), 1) && less(get(({ const Value t92645[] = {c2_45504}; call(G.hue_111, undefined, t92645, uint32_t(1)); }), NM(183), SITE(60084)), Value(0.3), 1))); }); }))) {
(void)({ const Value t92648[] = {l_45500, t_45501, w_45502, h4_45503, c2_45504}; call(superGet(HOMECLASS, NM(214), false, self), self, t92648, uint32_t(5)); });
}
}
return undefined;
}
// back 4737
Value w6561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45640 = c[0]; Value S37_45641 = c[1]; Value D9_45642 = c[2]; 
Value x_45643 = get(p_45640, NM(7), SITE(60357)); Value W8_45644 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t93070 = p_45640; ({ const Value t93071[] = {W8_45644, Value(13.0)}; invoke(t93070, NM(244), SITE(60358), t93071, uint32_t(2)); }); });
(void)({ const Value t93072 = p_45640; ({ const Value t93073[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t93072, NM(2538), SITE(60359), t93073, uint32_t(5)); }); });
(void)({ const Value t93074 = p_45640; ({ const Value t93075[] = {W8_45644, Value(13.0)}; invoke(t93074, NM(244), SITE(60360), t93075, uint32_t(2)); }); });
(void)({ const Value t93076 = TX(1636); set(x_45643, NM(158), t93076, SITE(60361)); t93076; });
(void)({ const double t93077 = 1.6; set(x_45643, NM(162), Value(t93077), SITE(60362)); t93077; });
if (!truthy(get(p_45640, NM(204), SITE(60363)))) {
(void)({ const Value t93078 = x_45643; invoke(t93078, NM(163), SITE(60364), nullptr, uint32_t(0)); });
}
for (Walk t93079(listed({Value((-1.0)), Value(1.0)})); t93079.next();) { Value m3_45645 = t93079.now();
(void)({ const Value t93080 = p_45640; ({ const Value t93081[] = {listed({Value((num(m3_45645) * 104.0)), Value((-84.0)), Value((num(m3_45645) * 127.0)), Value((-72.0)), Value((num(m3_45645) * 130.0)), Value((-22.0)), Value((num(m3_45645) * 111.0)), Value(4.0), Value((num(m3_45645) * 101.0)), Value((-8.0))}), Value(8.0), TX(5441), TX(5866), Value(1.0)}; invoke(t93080, NM(278), SITE(60365), t93081, uint32_t(5)); }); });
}
(void)({ const Value t93082 = p_45640; ({ const Value t93083[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5187), TX(5867)}; invoke(t93082, NM(82), SITE(60366), t93083, uint32_t(7)); }); });
(void)({ const Value t93084 = p_45640; ({ const Value t93085[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5433), TX(5525), Value(1.2)}; invoke(t93084, NM(82), SITE(60367), t93085, uint32_t(8)); }); });
(void)({ const Value t93086 = p_45640; ({ const Value t93087[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t93088 = p_45640; ({ const Value t93089[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5868), TX(5869)}; invoke(t93088, NM(1062), SITE(60368), t93089, uint32_t(6)); }); })}; invoke(t93086, NM(82), SITE(60369), t93087, uint32_t(6)); }); });
{ double i_45646 = 0.0;
for (; (i_45646 < 44.0); (i_45646 = (i_45646 + 1.0))) {
(void)({ const Value t93091 = p_45640; ({ const Value t93092[] = {({ const Value t93093 = self; ({ const Value t93094[] = {Value((i_45646 / 44.0))}; invoke(t93093, NM(83), SITE(60370), t93094, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5870)}; invoke(t93091, NM(214), SITE(60371), t93092, uint32_t(5)); }); });
} }
{ Value v_45647 = Value(0.0);
for (; ({ Value t93097 = v_45647; less(t93097, get(S37_45641, NM(288), SITE(60373)), 2); }); (void)(v_45647 = ({ Value t93095 = v_45647; add(t93095, get(S37_45641, NM(2534), SITE(60372))); }))) {
if ((({ double t93102 = ({ Value t93098 = v_45647; (num(t93098) / num(get(S37_45641, NM(2534), SITE(60374)))); }); Jmod(t93102, ({ double t93101 = ((({ Value t93099 = get(S37_45641, NM(288), SITE(60375)); (num(t93099) / num(get(S37_45641, NM(2534), SITE(60376)))); }) > 8.0) ? 2.0 : 1.0); (t93101 * (({ Value t93100 = get(p_45640, NM(135), SITE(60377)); less(t93100, Value(G.SMALL_146), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t93103 = p_45640; ({ const Value t93104[] = {Value(toStr(Value(({ Value t93105 = v_45647; (num(t93105) / num(get(S37_45641, NM(2511), SITE(60378)))); })))), ({ const Value t93106[] = {({ const Value t93107 = self; ({ const Value t93108[] = {Value(({ Value t93109 = v_45647; (num(t93109) / num(get(S37_45641, NM(288), SITE(60379)))); }))}; invoke(t93107, NM(83), SITE(60380), t93108, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_98, undefined, t93106, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(234), made(SHAPE(1160), {Value(700.0), TX(5620)})}; invoke(t93103, NM(37), SITE(60381), t93104, uint32_t(6)); }); });
}
} }
(void)({ const Value t93110 = p_45640; ({ const Value t93111[] = {({ const Value t93113 = ({ const Value t93112 = D9_45642; invoke(t93112, NM(2517), SITE(60382), nullptr, uint32_t(0)); }); invoke(t93113, NM(1564), SITE(60383), nullptr, uint32_t(0)); }), Value((({ Value t93114 = get(p_45640, NM(135), SITE(60384)); less(t93114, Value(G.SMALL_146), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(234), made(SHAPE(1160), {Value(700.0), TX(5620)})}; invoke(t93110, NM(37), SITE(60385), t93111, uint32_t(6)); }); });
if (({ Value t93115 = get(p_45640, NM(135), SITE(60386)); less(t93115, Value(G.SMALL_146), 3); })) {
(void)({ const Value t93116 = p_45640; ({ const Value t93117[] = {TX(5175), Value(55.0), Value(34.5), Value(8.2), TX(234), made(SHAPE(1160), {Value(700.0), TX(5620)})}; invoke(t93116, NM(37), SITE(60387), t93117, uint32_t(6)); }); });
}
for (Walk t93118(listed({listed({Value((-72.0)), Value(66.0), TX(5871)}), listed({Value((-37.0)), Value(73.0), TX(5872)}), listed({Value(0.0), Value(76.0), TX(5873)}), listed({Value(37.0), Value(73.0), TX(5874)}), listed({Value(72.0), Value(66.0), TX(5875)})})); t93118.next();) { const Value t93119 = listOf(t93118.now()); Value px3_45648 = element(t93119, 0.0); Value py2_45649 = element(t93119, 1.0); Value c2_45650 = element(t93119, 2.0);
{
(void)({ const Value t93120 = p_45640; ({ const Value t93121[] = {px3_45648, py2_45649, Value(12.4), TX(5187)}; invoke(t93120, NM(231), SITE(60388), t93121, uint32_t(4)); }); });
{ double i_45651 = 0.0;
for (; (i_45651 < 9.0); (i_45651 = (i_45651 + 1.0))) {
{
Value a2_45652 = ({ const Value t93123[] = {Value(((-120.0) + (i_45651 * 30.0)))}; call(G.clk_99, undefined, t93123, uint32_t(1)); });
(void)({ const Value t93124 = p_45640; ({ const Value t93125[] = {TX(5876), Value(1.0), add(px3_45648, Value((std::cos(num(a2_45652)) * 10.4))), add(py2_45649, Value((std::sin(num(a2_45652)) * 10.4))), add(px3_45648, Value((std::cos(num(a2_45652)) * 12.6))), add(py2_45649, Value((std::sin(num(a2_45652)) * 12.6)))}; invoke(t93124, NM(48), SITE(60389), t93125, uint32_t(6)); }); });
}
} }
(void)({ const Value t93126 = p_45640; ({ const Value t93127[] = {px3_45648, py2_45649, Value(7.8), c2_45650}; invoke(t93126, NM(231), SITE(60390), t93127, uint32_t(4)); }); });
(void)({ const Value t93128 = p_45640; ({ const Value t93129[] = {Value((num(px3_45648) - 1.3)), Value((num(py2_45649) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5489)}; invoke(t93128, NM(82), SITE(60391), t93129, uint32_t(6)); }); });
}
}
return undefined;
}
// Y 6152
Value w6688(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46268 = c[0]; Value r_46269 = c[1]; Value now4_46270 = c[2]; 
double a2_46271 = (({ double t95194 = (num(r_46269) - num(now4_46270)); (t95194 / num(get(S37_46268, NM(2534), SITE(61706)))); }) * 0.56);
return listed({Value(a2_46271), Value(((-78.0) * std::sin(num(({ const Value t95195[] = {Value(a2_46271), Value((-1.5)), Value(1.5)}; call(G.clamp2_98, undefined, t95195, uint32_t(3)); })))))});
}
// a2 7045
Value f6786(double f3_46753) { Globals& G = *now_; 
return ({ const Value t96337[] = {({ const Value t96338[] = {Value((-140.0)), Value(140.0), ({ const Value t96339[] = {Value(f3_46753)}; call(G.clamp3_150, undefined, t96339, uint32_t(1)); })}; call(G.mix2_151, undefined, t96338, uint32_t(3)); })}; call(G.rad_152, undefined, t96337, uint32_t(1)); });
}
// a2 7185
Value f6796(double f3_46810) { Globals& G = *now_; 
return ({ const Value t96440[] = {({ const Value t96441[] = {Value((-92.0)), Value(92.0), Value(f3_46810)}; call(G.mix2_151, undefined, t96441, uint32_t(3)); })}; call(G.rad_152, undefined, t96440, uint32_t(1)); });
}
// of3 7424
Value f6820(Value l2_46885, Value D9_46879) { 
return listed({({ const Value t96579 = global(NM(14), SITE(62971)); ({ Arr* t96580 = array(2); t96580->push(Value(({ Value t96581 = get(D9_46879, NM(7), SITE(62972)); (num(t96581) - num(get(D9_46879, NM(126), SITE(62973)))); }))); spread(t96580, ({ const Value t96582 = l2_46885; ({ const Value t96583[] = {Value(function(w6821, "", 1, {}, 2))}; invoke(t96582, NM(16), SITE(62974), t96583, uint32_t(1)); }); })); const Value t96580r = invoke(t96579, NM(287), SITE(62975), t96580->a, uint32_t(t96580->n)); keep(t96580); t96580r; }); }), ({ const Value t96584 = global(NM(14), SITE(62976)); ({ Arr* t96585 = array(2); t96585->push(({ Value t96586 = get(D9_46879, NM(7), SITE(62977)); add(t96586, get(D9_46879, NM(126), SITE(62978))); })); spread(t96585, ({ const Value t96587 = l2_46885; ({ const Value t96588[] = {Value(function(w6822, "", 1, {}, 2))}; invoke(t96587, NM(16), SITE(62979), t96588, uint32_t(1)); }); })); const Value t96585r = invoke(t96584, NM(288), SITE(62980), t96585->a, uint32_t(t96585->n)); keep(t96585); t96585r; }); })});
}
// clock 7537
Value w6843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_46966 = Jmod((Jmod(num(get(self, NM(102), SITE(63161))), 24.0) + 24.0), 24.0); double m3_46967 = std::floor(Jmod((h4_46966 * 60.0), 60.0));
return glue({Value(std::floor(h4_46966)), ({ const Value t96741 = Value(toStr(Value(m3_46967))); ({ const Value t96742[] = {Value(2.0), TX(10)}; invoke(t96741, NM(987), SITE(63162), t96742, uint32_t(2)); }); })});
}
// trailOf 8922
Value w7002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47681 = c[0]; Value o_47682 = c[1]; Value x_47683 = c[2]; Value y_47684 = c[3]; Value m3_47685 = c[4]; Value lit6_47686 = c[5]; 
if (((less(get(o_47682, NM(58), SITE(64836)), Value(8.0), 1) && less(get(o_47682, NM(167), SITE(64837)), Value(14.0), 1)) && less(get(get(K_47681, NM(120), SITE(64838)), NM(488), SITE(64839)), Value(0.3), 0))) {
(void)({ const Value t98628 = self; ({ const Value t98629[] = {K_47681, Value(({ Value t98631 = get(o_47682, NM(77), SITE(64840)); (num(t98631) - (({ Value t98630 = get(o_47682, NM(114), SITE(64841)); (num(t98630) * num(get(o_47682, NM(58), SITE(64842)))); }) * 0.5)); })), Value(({ Value t98632 = get(o_47682, NM(167), SITE(64843)); (num(t98632) * num(get(o_47682, NM(114), SITE(64844)))); })), Value(5.0), Value(({ double t98633 = (num(get(K_47681, NM(181), SITE(64845))) / num(m3_47685)); (t98633 - num(get(K_47681, NM(285), SITE(64846)))); })), Value(0.5)}; invoke(t98628, NM(2651), SITE(64847), t98629, uint32_t(6)); }); });
}
const Value t98634 = K_47681; needObject(t98634); Value c2_47687 = get(t98634, NM(128), SITE(64848)); Value css12_47688 = get(t98634, NM(233), SITE(64849)); Value L3_47689 = get(t98634, NM(171), SITE(64850));
if (((!truthy(lit6_47686) || !truthy(get(self, NM(1458), SITE(64851)))) || less(get(L3_47689, NM(203), SITE(64852)), Value(0.25), 0))) {
return undefined;
}
double rel_47690 = ({ Value t98636 = get(K_47681, NM(1402), SITE(64853)); (num(t98636) - ({ Value t98635 = get(o_47682, NM(114), SITE(64854)); (num(t98635) * num(get(o_47682, NM(167), SITE(64855)))); })); }); Value l_47691 = ({ const Value t98637[] = {Value(((rel_47690 * num(get(self, NM(1458), SITE(64856)))) * num(m3_47685))), Value((-170.0)), Value(170.0)}; call(G.clamp4_222, undefined, t98637, uint32_t(3)); });
if ((std::fabs(num(l_47691)) < 5.0)) {
return undefined;
}
double a2_47692 = ({ double t98639 = Jmin(0.75, num(get(L3_47689, NM(203), SITE(64857)))); (t98639 * num(({ const Value t98638[] = {Value((std::fabs(num(l_47691)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_222, undefined, t98638, uint32_t(3)); }))); });
for (Walk t98640((less(get(o_47682, NM(114), SITE(64861)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_47681, NM(1332), SITE(64858)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_47681, NM(1330), SITE(64859)), Value(2.0)}), listed({Value((-0.49)), get(K_47681, NM(1332), SITE(64860)), Value(1.4)})}))); t98640.next();) { const Value t98641 = listOf(t98640.now()); Value e_47693 = element(t98641, 0.0); Value col_47694 = element(t98641, 1.0); Value w_47695 = element(t98641, 2.0);
(void)({ const Value t98642 = self; ({ const Value t98643[] = {c2_47687, css12_47688, add(x_47683, Value((({ double t98644 = (num(get(o_47682, NM(114), SITE(64862))) * num(e_47693)); (t98644 * num(get(o_47682, NM(58), SITE(64863)))); }) * num(m3_47685)))), Value((num(y_47684) - (0.72 * num(m3_47685)))), l_47691, col_47694, Value((a2_47692 * (less(e_47693, Value(0.0), 1) ? 0.8 : 1.0))), w_47695}; invoke(t98642, NM(48), SITE(64864), t98643, uint32_t(8)); }); });
}
return undefined;
}
// transform 11044
Value w7109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48234 = c[0]; Value b_48235 = c[1]; Value d_48236 = c[2]; Value e_48237 = c[3]; Value x_48238 = c[4]; Value y_48239 = c[5]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)(G.kx_416 = Value((num(G.kx_416) * Jhypot(num(a2_48234), num(b_48235)))));
(void)(G.ky_417 = Value((num(G.ky_417) * Jhypot(num(d_48236), num(e_48237)))));
(void)({ const Value t99437 = get(G.P2_406, NM(1499), SITE(65456)); ({ const Value t99438[] = {self, a2_48234, b_48235, d_48236, e_48237, x_48238, y_48239}; invoke(t99437, NM(226), SITE(65457), t99438, uint32_t(7)); }); });
return undefined;
}
// function 11309
Value w7131(const Call& c) { (void)c;     Value p_48329 = c[0]; Value q2_48330 = c[1]; 
return Value(({ Value t99606 = get(p_48329, NM(110), SITE(65618)); (num(t99606) - num(get(q2_48330, NM(110), SITE(65619)))); }));
}
// ground 11328
Value w7136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48351 = c[0]; Value z_48352 = c[1]; Value h4_48353 = c[2]; 
if (((({ Value t99639 = get(self, NM(95), SITE(65659)); equal(t99639, ({ 0.0; undefined; })); }) || less(X_48351, get(self, NM(95), SITE(65660)), 0)) || less(X_48351, get(self, NM(96), SITE(65661)), 1))) {
(void)({ const Value t99640 = self; ({ const Value t99641[] = {X_48351, X_48351}; invoke(t99640, NM(74), SITE(65662), t99641, uint32_t(2)); }); });
}
for (Walk t99642(get(self, NM(183), SITE(65663))); t99642.next();) { Value b_48354 = t99642.now();
{
double a2_48355 = ({ double t99643 = std::fabs((num(X_48351) - num(get(b_48354, NM(77), SITE(65664))))); (t99643 / num(get(b_48354, NM(345), SITE(65665)))); });
if (({ double t99645 = (a2_48355 * num(get(b_48354, NM(345), SITE(65666)))); less(Value(t99645), ({ const Value t99644[] = {b_48354}; call(G.wide_448, undefined, t99644, uint32_t(1)); }), 1); })) {
continue;
}
double q2_48356 = (1.0 - num(({ const Value t99646[] = {Value(a2_48355), Value(1.0), Value(1.6)}; call(G.ease_225, undefined, t99646, uint32_t(3)); }))); Value S37_48357 = ({ const Value t99647 = self; ({ const Value t99648[] = {b_48354, X_48351}; invoke(t99647, NM(347), SITE(65667), t99648, uint32_t(2)); }); }); Value n3_48358 = (truthy(S37_48357) ? element(S37_48357, 0.0) : (truthy(get(get(b_48354, NM(135), SITE(65670)), NM(336), SITE(65671))) ? element(({ const Value t99649 = self; ({ const Value t99650[] = {b_48354, X_48351, Value(true)}; invoke(t99649, NM(347), SITE(65668), t99650, uint32_t(3)); }); }), 0.0) : get(b_48354, NM(553), SITE(65669)))); Value F6_48359 = (truthy(S37_48357) ? element(S37_48357, 1.0) : n3_48358); Value L3_48360 = get(b_48354, NM(171), SITE(65672));
if (truthy(({ const Value t99652 = ({ const Value t99651 = S37_48357; !truthy(t99651) ? t99651 : Value(less(z_48352, n3_48358, 3)); }); !truthy(t99652) ? t99652 : Value(less(z_48352, F6_48359, 2)); }))) {
{
(void)(h4_48353 = Value(({ double t99654 = ({ Value t99653 = h4_48353; Jmax(num(t99653), (num(L3_48360) - 9.0)); }); Jmin(t99654, (num(L3_48360) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_48354, NM(135), SITE(65673)), NM(336), SITE(65674))) && !equal(get(b_48354, NM(56), SITE(65675)), TX(2085)))) {
{
double u_48363 = ({ double t99655 = (num(X_48351) - num(get(b_48354, NM(77), SITE(65676)))); (t99655 / num(get(b_48354, NM(345), SITE(65677)))); }); double v_48364 = ({ double t99656 = std::log((num(z_48352) / num(get(b_48354, NM(553), SITE(65678))))); (t99656 / num(get(b_48354, NM(90), SITE(65679)))); }); double e_48365 = Jhypot(u_48363, v_48364); double g_48366 = (({ double t99657 = (u_48363 / num(get(b_48354, NM(345), SITE(65680)))); Jhypot(t99657, (v_48364 / (num(get(b_48354, NM(90), SITE(65681))) * num(z_48352)))); }) / Jmax(e_48365, 0.01)); double d_48367 = Jmax(0.0, ((e_48365 - 1.0) / Jmax(g_48366, 0.000001)));
(void)(h4_48353 = ({ const Value t99658[] = {h4_48353, Value(({ Value t99660 = h4_48353; Jmin(num(t99660), num(add(({ Value t99659 = add(L3_48360, Value((less(z_48352, F6_48359, 1) ? 1.6 : 0.6))); add(t99659, Value((d_48367 * (less(z_48352, get(b_48354, NM(553), SITE(65682)), 1) ? 0.2 : 0.1)))); }), Value(((d_48367 * d_48367) / 700.0))))); })), ({ const Value t99661[] = {z_48352, Value((num(get(b_48354, NM(197), SITE(65683))) * 0.6)), Value((num(get(b_48354, NM(197), SITE(65684))) * 0.95))}; call(G.ease_225, undefined, t99661, uint32_t(3)); })}; call(G.mix3_223, undefined, t99658, uint32_t(3)); }));
double D9_48368 = ({ double t99662 = (Jmax(0.0, (a2_48355 - 1.0)) * num(get(b_48354, NM(345), SITE(65685)))); (t99662 + (Jmax(0.0, (num(z_48352) - (3.0 * num(get(b_48354, NM(337), SITE(65686)))))) * 0.12)); });
(void)(h4_48353 = Value(({ Value t99663 = h4_48353; Jmax(num(t99663), ((num(add(L3_48360, Value(0.4))) - (D9_48368 * 0.12)) - ((D9_48368 * D9_48368) / 700.0))); })));
}
}
double away3_48361 = (Jmax(0.0, (a2_48355 - 1.0)) * num(get(b_48354, NM(345), SITE(65687)))); double side7_48362 = ((away3_48361 * 0.22) + ((away3_48361 * away3_48361) / 700.0));
if (less(z_48352, n3_48358, 0)) {
{
Value eye4_48369 = ({ Value t99666 = ({ const Value t99664 = get(self, NM(4), SITE(65688)); ({ const Value t99665[] = {X_48351}; invoke(t99664, NM(40), SITE(65689), t99665, uint32_t(1)); }); }); add(t99666, Value(G.EYE2_442)); }); double cap4_48370 = ({ Value t99668 = add(L3_48360, Value(0.4)); Jmax(num(t99668), ({ double t99667 = ((num(eye4_48369) - (((num(eye4_48369) - num(L3_48360)) * num(z_48352)) / num(n3_48358))) - 0.25); (t99667 - (num(z_48352) * 0.0012)); })); });
(void)(h4_48353 = ({ const Value t99669[] = {h4_48353, Value(Jmin(num(h4_48353), cap4_48370)), Value(q2_48356)}; call(G.mix3_223, undefined, t99669, uint32_t(3)); }));
if (truthy(({ const Value t99671 = ({ const Value t99670 = get(get(b_48354, NM(135), SITE(65690)), NM(336), SITE(65691)); !truthy(t99670) ? t99670 : Value(less(z_48352, Value((num(get(b_48354, NM(197), SITE(65692))) * 0.8)), 1)); }); !truthy(t99671) ? t99671 : Value(less(z_48352, Value(60.0), 1)); }))) {
(void)(h4_48353 = ({ const Value t99672[] = {h4_48353, Value(({ Value t99674 = h4_48353; Jmin(num(t99674), num(add(({ Value t99673 = add(L3_48360, Value(0.3)); add(t99673, Value(((num(n3_48358) - num(z_48352)) * 0.03))); }), Value(side7_48362)))); })), ({ const Value t99675[] = {z_48352, Value(60.0), Value(110.0)}; call(G.ease_225, undefined, t99675, uint32_t(3)); })}; call(G.mix3_223, undefined, t99672, uint32_t(3)); }));
}
if (truthy(S37_48357)) {
(void)(h4_48353 = Value(({ Value t99676 = h4_48353; Jmax(num(t99676), num(add(L3_48360, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_48354, NM(56), SITE(65693)), TX(2085))) {
{
if (truthy(get(get(b_48354, NM(135), SITE(65694)), NM(336), SITE(65695)))) {
(void)(h4_48353 = ({ const Value t99677[] = {h4_48353, Value(({ Value t99680 = h4_48353; Jmin(num(t99680), num(add(({ Value t99679 = ({ Value t99678 = add(L3_48360, Value(1.6)); add(t99678, Value(((num(z_48352) - num(F6_48359)) * 0.2))); }); add(t99679, Value((Jpow((num(z_48352) - num(F6_48359)), 2.0) / 900.0))); }), Value(side7_48362)))); })), Value(1.0)}; call(G.mix3_223, undefined, t99677, uint32_t(3)); }));
}
if (truthy(({ const Value t99681 = get(get(b_48354, NM(135), SITE(65696)), NM(336), SITE(65697)); !truthy(t99681) ? t99681 : Value(less(z_48352, Value((num(F6_48359) * 9.0)), 0)); }))) {
(void)(h4_48353 = ({ const Value t99682[] = {h4_48353, Value(({ Value t99684 = h4_48353; Jmax(num(t99684), num(({ Value t99683 = add(L3_48360, Value(1.0)); add(t99683, Value(Jmin(7.0, ((num(z_48352) - num(F6_48359)) * 0.012)))); }))); })), Value(q2_48356)}; call(G.mix3_223, undefined, t99682, uint32_t(3)); }));
}
}
}
}
}
}
return h4_48353;
}
// still3 11484
Value w7144(const Call& c) { Globals& G = *now_; (void)c;     Value K_48387 = c[0]; Value H6_48388 = c[1]; Value far7_48389 = c[2]; Value own8_48390 = c[3]; 
return ({ Value t99721 = ({ const Value t99716 = K_48387; ({ const Value t99717[] = {H6_48388, far7_48389}; invoke(t99716, NM(297), SITE(65729), t99717, uint32_t(2)); }); }); double t99722 = (0.58 - (0.5 * num(({ const Value t99718[] = {K_48387}; call(G.roughOf_455, undefined, t99718, uint32_t(1)); })))); f179(K_48387, H6_48388, far7_48389, t99721, t99722, ({ const Value t99719 = get(K_48387, NM(171), SITE(65730)); ({ const Value t99720[] = {own8_48390}; invoke(t99719, NM(267), SITE(65731), t99720, uint32_t(1)); }); }), Value(90.0)); });
}
// VINES 11957
Value w7174(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48624 = c[0]; 
Value go4_48625 = ({ const Value t100401[] = {doy_48624, Value(268.0), Value(292.0)}; call(G.ease_225, undefined, t100401, uint32_t(3)); }); Value off3_48626 = ({ const Value t100402[] = {doy_48624, Value(312.0), Value(326.0)}; call(G.ease_225, undefined, t100402, uint32_t(3)); }); double up6_48627 = ({ Value t100404 = ({ const Value t100403[] = {doy_48624, Value(112.0), Value(150.0)}; call(G.ease_225, undefined, t100403, uint32_t(3)); }); (num(t100404) * (1.0 - num(off3_48626))); }); Value l_48628 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_48629 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7175, "", 1, {l_48628, g_48629, go4_48625, Value(up6_48627)}, 2));
}
// bank 12552
Value w7234(const Call& c) { Globals& G = *now_; (void)c;     Value sd_48942 = c[0]; Value X_48943 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t101133[] = {sd_48942, Value(1428.0), Value((num(X_48943) / 1900.0))}; call(G.noise_227, undefined, t101133, uint32_t(3)); })))));
}
// fountain 14241
Value w7360(const Call& c) { Globals& G = *now_; (void)c;     Value K_49729 = c[0]; Value q2_49730 = c[1]; Value T4_49731 = c[2]; 
const Value t103167 = K_49729; needObject(t103167); Value c2_49732 = get(t103167, NM(128), SITE(68009)); Value css12_49733 = get(t103167, NM(233), SITE(68010)); Value L3_49734 = get(t103167, NM(171), SITE(68011)); const Value t103168 = T4_49731; needObject(t103168); Value x_49735 = get(t103168, NM(7), SITE(68012)); Value y_49736 = get(t103168, NM(8), SITE(68013)); Value m3_49737 = get(t103168, NM(235), SITE(68014)); Value fill_49738 = get(t103168, NM(161), SITE(68015)); Value ink_49739 = get(t103168, NM(239), SITE(68016));
(void)({ const Value t103169 = T4_49731; ({ const Value t103170[] = {x_49735, y_49736, Value(1.6)}; invoke(t103169, NM(315), SITE(68017), t103170, uint32_t(3)); }); });
(void)({ const Value t103171 = ink_49739; set(c2_49732, NM(158), t103171, SITE(68018)); t103171; });
(void)({ const double t103172 = 1.0; set(c2_49732, NM(162), Value(t103172), SITE(68019)); t103172; });
(void)({ const Value t103174 = ({ const Value t103173[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_49738, undefined, t103173, uint32_t(1)); }); set(c2_49732, NM(25), t103174, SITE(68020)); t103174; });
(void)({ const Value t103175 = c2_49732; invoke(t103175, NM(159), SITE(68021), nullptr, uint32_t(0)); });
(void)({ const Value t103176 = c2_49732; ({ const Value t103177[] = {Value((num(x_49735) - (1.5 * num(m3_49737)))), Value((num(y_49736) - (0.75 * num(m3_49737))))}; invoke(t103176, NM(166), SITE(68022), t103177, uint32_t(2)); }); });
(void)({ const Value t103178 = c2_49732; ({ const Value t103179[] = {add(x_49735, Value((1.5 * num(m3_49737)))), Value((num(y_49736) - (0.75 * num(m3_49737))))}; invoke(t103178, NM(165), SITE(68023), t103179, uint32_t(2)); }); });
(void)({ const Value t103180 = c2_49732; ({ const Value t103181[] = {add(x_49735, Value((1.35 * num(m3_49737)))), y_49736}; invoke(t103180, NM(165), SITE(68024), t103181, uint32_t(2)); }); });
(void)({ const Value t103182 = c2_49732; ({ const Value t103183[] = {Value((num(x_49735) - (1.35 * num(m3_49737)))), y_49736}; invoke(t103182, NM(165), SITE(68025), t103183, uint32_t(2)); }); });
(void)({ const Value t103184 = c2_49732; invoke(t103184, NM(164), SITE(68026), nullptr, uint32_t(0)); });
(void)({ const Value t103185 = c2_49732; invoke(t103185, NM(161), SITE(68027), nullptr, uint32_t(0)); });
(void)({ const Value t103186 = c2_49732; invoke(t103186, NM(163), SITE(68028), nullptr, uint32_t(0)); });
(void)({ const Value t103187 = c2_49732; invoke(t103187, NM(159), SITE(68029), nullptr, uint32_t(0)); });
(void)({ const Value t103188 = c2_49732; ({ const Value t103189[] = {add(x_49735, Value((1.05 * num(m3_49737)))), Value((num(y_49736) - (1.9 * num(m3_49737)))), Value((0.26 * num(m3_49737))), Value((1.9 * num(m3_49737)))}; invoke(t103188, NM(214), SITE(68030), t103189, uint32_t(4)); }); });
(void)({ const Value t103190 = c2_49732; invoke(t103190, NM(161), SITE(68031), nullptr, uint32_t(0)); });
(void)({ const Value t103191 = c2_49732; invoke(t103191, NM(163), SITE(68032), nullptr, uint32_t(0)); });
if (less(get(K_49729, NM(332), SITE(68033)), Value(0.8), 0)) {
{
(void)({ const Value t103195 = ({ const Value t103192[] = {({ const Value t103193 = K_49729; ({ const Value t103194[] = {get(L3_49734, NM(274), SITE(68034)), G.WHITE5_540, Value(0.5)}; invoke(t103193, NM(234), SITE(68035), t103194, uint32_t(3)); }); }), Value(0.9)}; call(css12_49733, undefined, t103192, uint32_t(2)); }); set(c2_49732, NM(158), t103195, SITE(68036)); t103195; });
(void)({ const double t103196 = Jmax(1.0, (0.07 * num(m3_49737))); set(c2_49732, NM(162), Value(t103196), SITE(68037)); t103196; });
(void)({ const Value t103197 = c2_49732; invoke(t103197, NM(159), SITE(68038), nullptr, uint32_t(0)); });
(void)({ const Value t103198 = c2_49732; ({ const Value t103199[] = {add(x_49735, Value((1.05 * num(m3_49737)))), Value((num(y_49736) - (1.5 * num(m3_49737))))}; invoke(t103198, NM(166), SITE(68039), t103199, uint32_t(2)); }); });
(void)({ const Value t103200 = c2_49732; ({ const Value t103201[] = {add(x_49735, Value((0.55 * num(m3_49737)))), Value((num(y_49736) - (1.55 * num(m3_49737)))), add(x_49735, Value((0.5 * num(m3_49737)))), Value((num(y_49736) - (0.75 * num(m3_49737))))}; invoke(t103200, NM(212), SITE(68040), t103201, uint32_t(4)); }); });
(void)({ const Value t103202 = c2_49732; invoke(t103202, NM(163), SITE(68041), nullptr, uint32_t(0)); });
}
}
if (less(get(K_49729, NM(332), SITE(68042)), Value(0.4), 0)) {
{
(void)({ const Value t103204 = ({ const Value t103203[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_49738, undefined, t103203, uint32_t(1)); }); set(c2_49732, NM(25), t103204, SITE(68043)); t103204; });
{ double e_49740 = 0.0;
for (; (e_49740 < 5.0); (e_49740 = (e_49740 + 1.0))) {
{
(void)({ const Value t103206 = c2_49732; invoke(t103206, NM(159), SITE(68044), nullptr, uint32_t(0)); });
(void)({ const Value t103207 = c2_49732; ({ const Value t103208[] = {add(x_49735, Value(((0.95 + (Jmod(e_49740, 3.0) * 0.16)) * num(m3_49737)))), Value((num(y_49736) - ((1.95 + (double(i32(e_49740) & i32(1.0)) * 0.1)) * num(m3_49737)))), Value((0.1 * num(m3_49737))), Value(0.0), Value(G.TAU11_539)}; invoke(t103207, NM(175), SITE(68045), t103208, uint32_t(5)); }); });
(void)({ const Value t103209 = c2_49732; invoke(t103209, NM(161), SITE(68046), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 14277
Value w7362(const Call& c) { (void)c;   const Value T4_49743 = c.fn->held_()[0];  Value a2_49745 = c[0]; 
return ({ const Value t103215 = T4_49743; ({ const Value t103216[] = {a2_49745}; invoke(t103215, NM(161), SITE(68055), t103216, uint32_t(1)); }); });
}
// wedding 14526
Value w7373(const Call& c) { Globals& G = *now_; (void)c;     Value K_49860 = c[0]; Value q2_49861 = c[1]; Value T4_49862 = c[2]; 
const Value t103673 = K_49860; needObject(t103673); Value c2_49863 = get(t103673, NM(128), SITE(68395));
double n3_49864 = 7.0;
(void)({ const Value t103674 = K_49860; ({ const Value t103675[] = {get(q2_49861, NM(77), SITE(68396)), get(q2_49861, NM(108), SITE(68397)), made(SHAPE(1261), {TX(6548), TX(6548), TX(79), Value(1.0)})}; invoke(t103674, NM(125), SITE(68398), t103675, uint32_t(3)); }); });
const Value t103678 = listOf(({ const Value t103676 = T4_49862; ({ const Value t103677[] = {add(get(q2_49861, NM(77), SITE(68399)), Value(0.8))}; invoke(t103676, NM(53), SITE(68400), t103677, uint32_t(1)); }); })); Value x_49865 = element(t103678, 0.0); Value y_49866 = element(t103678, 1.0); Value m3_49867 = get(T4_49862, NM(235), SITE(68401));
(void)({ const Value t103681 = ({ const Value t103679 = T4_49862; ({ const Value t103680[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t103679, NM(161), SITE(68402), t103680, uint32_t(1)); }); }); set(c2_49863, NM(25), t103681, SITE(68403)); t103681; });
(void)({ const Value t103682 = get(T4_49862, NM(239), SITE(68404)); set(c2_49863, NM(158), t103682, SITE(68405)); t103682; });
(void)({ const double t103683 = 0.8; set(c2_49863, NM(162), Value(t103683), SITE(68406)); t103683; });
(void)({ const Value t103684 = c2_49863; invoke(t103684, NM(159), SITE(68407), nullptr, uint32_t(0)); });
(void)({ const Value t103685 = c2_49863; ({ const Value t103686[] = {Value((num(x_49865) - (0.14 * num(m3_49867)))), Value((num(y_49866) - (1.4 * num(m3_49867))))}; invoke(t103685, NM(166), SITE(68408), t103686, uint32_t(2)); }); });
(void)({ const Value t103687 = c2_49863; ({ const Value t103688[] = {add(x_49865, Value((0.14 * num(m3_49867)))), Value((num(y_49866) - (1.4 * num(m3_49867))))}; invoke(t103687, NM(165), SITE(68409), t103688, uint32_t(2)); }); });
(void)({ const Value t103689 = c2_49863; ({ const Value t103690[] = {add(x_49865, Value((0.55 * num(m3_49867)))), y_49866}; invoke(t103689, NM(165), SITE(68410), t103690, uint32_t(2)); }); });
(void)({ const Value t103691 = c2_49863; ({ const Value t103692[] = {Value((num(x_49865) - (0.55 * num(m3_49867)))), y_49866}; invoke(t103691, NM(165), SITE(68411), t103692, uint32_t(2)); }); });
(void)({ const Value t103693 = c2_49863; invoke(t103693, NM(164), SITE(68412), nullptr, uint32_t(0)); });
(void)({ const Value t103694 = c2_49863; invoke(t103694, NM(161), SITE(68413), nullptr, uint32_t(0)); });
(void)({ const Value t103695 = c2_49863; invoke(t103695, NM(163), SITE(68414), nullptr, uint32_t(0)); });
(void)({ const Value t103698 = ({ const Value t103696 = T4_49862; ({ const Value t103697[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t103696, NM(161), SITE(68415), t103697, uint32_t(1)); }); }); set(c2_49863, NM(25), t103698, SITE(68416)); t103698; });
(void)({ const Value t103699 = c2_49863; invoke(t103699, NM(159), SITE(68417), nullptr, uint32_t(0)); });
(void)({ const Value t103700 = c2_49863; ({ const Value t103701[] = {x_49865, Value((num(y_49866) - (1.58 * num(m3_49867)))), Value((0.13 * num(m3_49867))), Value(0.0), Value(G.TAU11_539)}; invoke(t103700, NM(175), SITE(68418), t103701, uint32_t(5)); }); });
(void)({ const Value t103702 = c2_49863; invoke(t103702, NM(161), SITE(68419), nullptr, uint32_t(0)); });
{ double j_49868 = 0.0;
for (; (j_49868 < n3_49864); (j_49868 = (j_49868 + 1.0))) {
(void)({ const Value t103704 = K_49860; ({ const Value t103705[] = {({ Value t103706 = get(q2_49861, NM(77), SITE(68420)); add(t103706, Value(((j_49868 < 3.0) ? ((-2.0) - (j_49868 * 0.9)) : (1.0 + (j_49868 * 0.8))))); }), get(q2_49861, NM(108), SITE(68421)), ({ Obj* t103707 = object(5); copyInto(t103707, ({ const Value t103708 = K_49860; ({ const Value t103709[] = {({ Value t103710 = get(q2_49861, NM(110), SITE(68422)); add(t103710, Value(j_49868)); })}; invoke(t103708, NM(353), SITE(68423), t103709, uint32_t(1)); }); })); t103707->put(NM(113), ((Jmod(j_49868, 3.0) == 1.0) ? TX(959) : TX(61))); t103707->put(NM(57), ((Jmod(j_49868, 3.0) == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t103707->put(NM(114), Value(((j_49868 < 3.0) ? 1.0 : (-1.0)))); t103707->put(NM(135), Value(((j_49868 == 5.0) ? 0.65 : 1.0))); Value{t103707}; })}; invoke(t103704, NM(125), SITE(68424), t103705, uint32_t(3)); }); });
} }
(void)({ const Value t103711 = K_49860; ({ const Value t103712[] = {made(SHAPE(1262), {TX(205), Value((num(get(q2_49861, NM(77), SITE(68425))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6549), Value(0.0), Value(1.0)}), get(q2_49861, NM(108), SITE(68426)), get(T4_49862, NM(1435), SITE(68427))}; invoke(t103711, NM(1476), SITE(68428), t103712, uint32_t(3)); }); });
return undefined;
}
// pier 16091
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value K_50620 = c[0]; Value i_50621 = c[1]; Value T4_50622 = c[2]; 
Value y_50623 = ({ const Value t106069 = K_50620; ({ const Value t106070[] = {Value(0.0), get(i_50621, NM(108), SITE(69969))}; invoke(t106069, NM(297), SITE(69970), t106070, uint32_t(2)); }); }); Value P14_50624 = ({ Value t106074 = ({ Obj* t106071 = object(2); copyInto(t106071, T4_50622); t106071->put(NM(8), y_50623); Value{t106071}; }); f126(K_50620, t106074, made(SHAPE(183), {Value((less(({ const Value t106072 = T4_50622; ({ const Value t106073[] = {Value(1.0)}; invoke(t106072, NM(126), SITE(69971), t106073, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_50625 = 4.4; Value w_50626 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_50627 = Value(array());
{ double a2_50628 = (-130.0);
for (; (a2_50628 <= 130.0); (void)(a2_50628 = (a2_50628 + 9.0))) {
(void)({ const Value t106076 = l_50627; ({ const Value t106077[] = {listed({listed({Value(a2_50628), Value((-0.4))}), listed({Value(a2_50628), Value(D9_50625)})})}; invoke(t106076, NM(2), SITE(69972), t106077, uint32_t(1)); }); });
} }
(void)({ const Value t106078 = P14_50624; ({ const Value t106079[] = {l_50627, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_50622, NM(235), SITE(69973))))))}; invoke(t106078, NM(246), SITE(69974), t106079, uint32_t(3)); }); });
(void)({ const Value t106080 = P14_50624; ({ const Value t106081[] = {Value((-132.0)), Value(D9_50625), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t106080, NM(82), SITE(69975), t106081, uint32_t(5)); }); });
(void)({ const Value t106082 = P14_50624; ({ const Value t106083[] = {listed({listed({listed({Value((-132.0)), Value((D9_50625 + 1.7))}), listed({Value(132.0), Value((D9_50625 + 1.7))})})}), w_50626, Value(0.9)}; invoke(t106082, NM(246), SITE(69976), t106083, uint32_t(3)); }); });
(void)({ const Value t106084 = P14_50624; ({ const Value t106085[] = {Value((-24.0)), Value((D9_50625 + 0.7)), Value(48.0), Value(5.6), w_50626}; invoke(t106084, NM(82), SITE(69977), t106085, uint32_t(5)); }); });
(void)({ const Value t106086 = P14_50624; ({ const Value t106087[] = {listed({listed({Value((-26.0)), Value((D9_50625 + 6.1))}), listed({Value((-20.0)), Value((D9_50625 + 9.6))}), listed({Value(20.0), Value((D9_50625 + 9.6))}), listed({Value(26.0), Value((D9_50625 + 6.1))})}), ({ const Value t106088 = P14_50624; ({ const Value t106089[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106088, NM(249), SITE(69978), t106089, uint32_t(1)); }); })}; invoke(t106086, NM(245), SITE(69979), t106087, uint32_t(2)); }); });
(void)({ const Value t106090 = P14_50624; ({ const Value t106091[] = {Value((-22.0)), Value((D9_50625 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_50621, NM(106), SITE(69980)), made(SHAPE(427), {Value(1.0)})}; invoke(t106090, NM(254), SITE(69981), t106091, uint32_t(10)); }); });
for (Walk t106092(listed({Value((-21.0)), Value(13.0)})); t106092.next();) { Value a2_50629 = t106092.now();
{
(void)({ const Value t106093 = P14_50624; ({ const Value t106094[] = {a2_50629, Value((D9_50625 + 0.7)), Value(8.0), Value(10.0), w_50626}; invoke(t106093, NM(82), SITE(69982), t106094, uint32_t(5)); }); });
(void)({ const Value t106095 = P14_50624; ({ const Value t106096[] = {listed({listed({Value((num(a2_50629) - 1.0)), Value((D9_50625 + 10.6))}), listed({add(a2_50629, Value(1.0)), Value((D9_50625 + 14.0))}), listed({add(a2_50629, Value(4.0)), Value((D9_50625 + 18.0))}), listed({add(a2_50629, Value(7.0)), Value((D9_50625 + 14.0))}), listed({add(a2_50629, Value(9.0)), Value((D9_50625 + 10.6))})}), ({ const Value t106097 = P14_50624; ({ const Value t106098[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106097, NM(249), SITE(69983), t106098, uint32_t(1)); }); })}; invoke(t106095, NM(245), SITE(69984), t106096, uint32_t(2)); }); });
(void)({ const Value t106099 = P14_50624; ({ const Value t106100[] = {add(a2_50629, Value(2.0)), Value((D9_50625 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_50621, NM(106), SITE(69985)), a2_50629), made(SHAPE(427), {Value(1.0)})}; invoke(t106099, NM(254), SITE(69986), t106100, uint32_t(10)); }); });
}
}
{ double e_50630 = 0.0;
for (; (e_50630 < 14.0); (e_50630 = (e_50630 + 1.0))) {
(void)({ const Value t106102 = P14_50624; ({ const Value t106103[] = {Value(((-128.0) + (e_50630 * 19.6))), Value((D9_50625 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_50630)))}; invoke(t106102, NM(257), SITE(69987), t106103, uint32_t(6)); }); });
} }
{ double e_50631 = 0.0;
for (; (e_50631 < 14.0); (e_50631 = (e_50631 + 1.0))) {
if ((less(get(get(K_50620, NM(171), SITE(69988)), NM(352), SITE(69989)), Value((-5.0)), 1) && less(get(get(K_50620, NM(120), SITE(69990)), NM(103), SITE(69991)), Value(0.2), 0))) {
(void)({ const Value t106105 = P14_50624; ({ const Value t106106[] = {Value(({ double t106108 = ((-120.0) + (e_50631 * 18.0)); (t106108 + (7.0 * std::sin(({ double t106107 = (num(get(K_50620, NM(123), SITE(69992))) * 0.07); (t106107 + (e_50631 * 2.3)); })))); })), Value((D9_50625 + 0.7)), Value(0.6), Value(1.7), ({ Value t106109 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t106109, Jmod(e_50631, 4.0)); }), Value(false)}; invoke(t106105, NM(82), SITE(69993), t106106, uint32_t(6)); }); });
}
} }
(void)({ const Value t106110[] = {K_50620, P14_50624, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_405, undefined, t106110, uint32_t(5)); });
return undefined;
}
// tanks 16718
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51030 = c[0]; Value r_51031 = c[1]; Value s2_51032 = c[2]; 
double n3_51033 = (3.0 + double(i32((num(({ const Value t107226[] = {Value(2.0)}; call(r_51031, undefined, t107226, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_51034 = 0.0;
for (; (e_51034 < n3_51033); (e_51034 = (e_51034 + 1.0))) {
{
double w_51035 = (15.0 + (7.0 * num(({ const Value t107228[] = {s2_51032, Value(e_51034)}; call(G.hash_226, undefined, t107228, uint32_t(2)); })))); double a2_51036 = ((e_51034 - (n3_51033 / 2.0)) * 23.0); double h4_51037 = (11.0 + (5.0 * num(({ const Value t107229[] = {s2_51032, Value(e_51034), Value(1.0)}; call(G.hash_226, undefined, t107229, uint32_t(3)); }))));
(void)({ const Value t107230 = P14_51030; ({ const Value t107231[] = {Value(a2_51036), Value((-1.0)), Value(w_51035), Value((h4_51037 + 1.0)), ({ Value t107233 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107233, double(i32((num(({ const Value t107232[] = {s2_51032, Value(e_51034), Value(2.0)}; call(G.hash_226, undefined, t107232, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t107230, NM(255), SITE(70654), t107231, uint32_t(5)); }); });
(void)({ const Value t107234 = P14_51030; ({ const Value t107235[] = {listed({listed({listed({Value(a2_51036), Value(h4_51037)}), listed({Value((a2_51036 + w_51035)), Value(h4_51037)})}), listed({listed({Value((a2_51036 + (w_51035 * 0.2))), Value(0.0)}), listed({Value((a2_51036 + (w_51035 * 0.7))), Value(h4_51037)})})}), get(P14_51030, NM(239), SITE(70655)), Value(0.7)}; invoke(t107234, NM(246), SITE(70656), t107235, uint32_t(3)); }); });
}
} }
(void)({ const Value t107236 = P14_51030; ({ const Value t107237[] = {listed({listed({listed({Value(((-n3_51033) * 11.5)), Value(2.0)}), listed({Value((n3_51033 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t107236, NM(246), SITE(70657), t107237, uint32_t(3)); }); });
return undefined;
}
// shade 16992
Value w7548(const Call& c) { (void)c;     Value sd_51204 = c[0]; Value e_51205 = c[1]; Value n3_51206 = c[2]; 
double v_51208 = f7549(e_51205, sd_51204, n3_51206);
return Value(((v_51208 == f7549(Value((num(e_51205) - 1.0)), sd_51204, n3_51206)) ? Jmod((v_51208 + 1.0), num(n3_51206)) : v_51208));
}
// species 17495
Value w7582(const Call& c) { (void)c;     Value r_51300 = c[0]; 
return (less(r_51300, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : (less(r_51300, Value(0.85), 0) ? listed({TX(105), Value(12.0), Value(21.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// fishvan 17925
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value K_51412 = c[0]; Value q2_51413 = c[1]; Value T4_51414 = c[2]; 
Value P14_51415 = f126(K_51412, T4_51414, undefined);
(void)({ const Value t107950 = T4_51414; ({ const Value t107951[] = {get(T4_51414, NM(7), SITE(71134)), get(T4_51414, NM(8), SITE(71135)), Value(3.0)}; invoke(t107950, NM(315), SITE(71136), t107951, uint32_t(3)); }); });
(void)({ const Value t107952 = P14_51415; ({ const Value t107953[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t107952, NM(245), SITE(71137), t107953, uint32_t(2)); }); });
for (Walk t107954(listed({Value((-2.0)), Value(1.9)})); t107954.next();) { Value a2_51416 = t107954.now();
(void)({ const Value t107955 = P14_51415; ({ const Value t107956[] = {a2_51416, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t107955, NM(231), SITE(71138), t107956, uint32_t(4)); }); });
}
(void)({ const Value t107957 = P14_51415; ({ const Value t107958[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t107959 = K_51412; ({ const Value t107960[] = {({ const Value t107961 = K_51412; ({ const Value t107962[] = {({ const Value t107963 = get(K_51412, NM(171), SITE(71139)); ({ const Value t107964[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t107963, NM(267), SITE(71140), t107964, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t107965 = get(K_51412, NM(171), SITE(71141)); ({ const Value t107966[] = {({ const Value t107967 = T4_51414; ({ const Value t107968[] = {Value(2.0)}; invoke(t107967, NM(126), SITE(71142), t107968, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107965, NM(101), SITE(71143), t107966, uint32_t(4)); }); }))))}; invoke(t107961, NM(234), SITE(71144), t107962, uint32_t(3)); }); })}; invoke(t107959, NM(233), SITE(71145), t107960, uint32_t(1)); }); })}; invoke(t107957, NM(82), SITE(71146), t107958, uint32_t(5)); }); });
(void)({ const Value t107969[] = {P14_51415, K_51412, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_51413, NM(110), SITE(71147))}; call(G.inside3_650, undefined, t107969, uint32_t(7)); });
(void)({ const Value t107970[] = {P14_51415, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_646, undefined, t107970, uint32_t(9)); });
(void)({ const Value t107971 = P14_51415; ({ const Value t107972[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t107971, NM(82), SITE(71148), t107972, uint32_t(5)); }); });
(void)({ const Value t107973 = P14_51415; ({ const Value t107974[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t107973, NM(82), SITE(71149), t107974, uint32_t(5)); }); });
(void)({ const Value t107975 = P14_51415; ({ const Value t107976[] = {TX(6598), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t107975, NM(37), SITE(71150), t107976, uint32_t(5)); }); });
if ((less(get(get(K_51412, NM(171), SITE(71151)), NM(352), SITE(71152)), Value((-8.0)), 1) && less(get(get(K_51412, NM(120), SITE(71153)), NM(103), SITE(71154)), Value(0.4), 0))) {
{ double e_51417 = 0.0;
for (; (e_51417 < 4.0); (e_51417 = (e_51417 + 1.0))) {
(void)({ const Value t107978[] = {K_51412, q2_51413, Value(((-2.0) + (e_51417 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_51417) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51417 > 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51417)}; call(G.one2_644, undefined, t107978, uint32_t(5)); });
} }
}
return undefined;
}
// box 20239
Value w7727(const Call& c) { (void)c;     Value c2_51946 = c[0]; Value a2_51947 = c[1]; Value b_51948 = c[2]; Value y_51949 = c[3]; 
(void)({ const Value t109294 = c2_51946; ({ const Value t109295[] = {a2_51947, add(y_51949, Value(0.1))}; invoke(t109294, NM(166), SITE(71934), t109295, uint32_t(2)); }); });
(void)({ const Value t109296 = c2_51946; ({ const Value t109297[] = {a2_51947, add(y_51949, Value(0.38)), add(a2_51947, Value(0.2)), add(y_51949, Value(0.4))}; invoke(t109296, NM(212), SITE(71935), t109297, uint32_t(4)); }); });
(void)({ const Value t109298 = c2_51946; ({ const Value t109299[] = {Value((num(b_51948) - 0.3)), add(y_51949, Value(0.4))}; invoke(t109298, NM(165), SITE(71936), t109299, uint32_t(2)); }); });
(void)({ const Value t109300 = c2_51946; ({ const Value t109301[] = {add(b_51948, Value(0.2)), add(y_51949, Value(0.34)), add(b_51948, Value(0.3)), add(y_51949, Value(0.1))}; invoke(t109300, NM(212), SITE(71937), t109301, uint32_t(4)); }); });
(void)({ const Value t109302 = c2_51946; invoke(t109302, NM(164), SITE(71938), nullptr, uint32_t(0)); });
return Value(true);
}
// dress 21315
Value w7785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52137 = c[0]; Value k0_52138 = c[1]; Value e_52139 = c[2]; Value q2_52140 = c[3]; 
Value D9_52141 = ({ const Value t109834 = get(q2_52140, NM(1443), SITE(72469)); truthy(t109834) ? t109834 : Value(object()); });
(void)({ const Value t109836 = ({ const Value t109835 = element(G.VOICE_765, k0_52138); truthy(t109835) ? t109835 : Value(0.0); }); set(o_52137, NM(902), t109836, SITE(72470)); t109836; });
(void)({ const double t109837 = 760.0; set(o_52137, NM(337), Value(t109837), SITE(72471)); t109837; });
(void)({ const Value t109843 = ({ const Value t109838[] = {Value((num(({ const Value t109842 = ({ Value t109840; t109840 = ({ const Value t109841 = element(G.CAN_757, k0_52138); if (t109841.none()) goto L109839; element(t109841, 0.0); }); L109839: t109840; }); truthy(t109842) ? t109842 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_222, undefined, t109838, uint32_t(3)); }); set(o_52137, NM(2721), t109843, SITE(72472)); t109843; });
(void)({ const double t109844 = 2.8; set(o_52137, NM(600), Value(t109844), SITE(72473)); t109844; });
(void)({ const double t109845 = 0.95; set(o_52137, NM(303), Value(t109845), SITE(72474)); t109845; });
(void)({ const double t109846 = 6.0; set(o_52137, NM(84), Value(t109846), SITE(72475)); t109846; });
(void)({ const Value t109850 = ({ Value t109849 = element(e_52139, 2.0); element(t109849, std::floor(({ Value t109848 = ({ const Value t109847 = self; invoke(t109847, NM(1269), SITE(72476), nullptr, uint32_t(0)); }); (num(t109848) * num(lengthOf(element(e_52139, 2.0), SITE(72477)))); }))); }); set(o_52137, NM(267), t109850, SITE(72478)); t109850; });
(void)({ const bool t109851 = true; set(o_52137, NM(1460), Value(t109851), SITE(72479)); t109851; });
if (({ Value t109854 = ({ const Value t109852 = self; invoke(t109852, NM(1269), SITE(72480), nullptr, uint32_t(0)); }); less(t109854, ({ const Value t109853 = get(D9_52141, NM(577), SITE(72481)); truthy(t109853) ? t109853 : Value(0.0); }), 0); })) {
(void)({ const Value t109858 = ({ Value t109857 = get(q2_52140, NM(2722), SITE(72482)); element(t109857, std::floor(({ Value t109856 = ({ const Value t109855 = self; invoke(t109855, NM(1269), SITE(72483), nullptr, uint32_t(0)); }); (num(t109856) * num(lengthOf(get(q2_52140, NM(2722), SITE(72484)), SITE(72485)))); }))); }); set(o_52137, NM(577), t109858, SITE(72486)); t109858; });
}
if (({ Value t109861 = ({ const Value t109859 = self; invoke(t109859, NM(1269), SITE(72487), nullptr, uint32_t(0)); }); less(t109861, ({ const Value t109860 = get(D9_52141, NM(579), SITE(72488)); truthy(t109860) ? t109860 : Value(0.0); }), 0); })) {
(void)({ const double t109863 = (1.0 + std::floor((num(({ const Value t109862 = self; invoke(t109862, NM(1269), SITE(72489), nullptr, uint32_t(0)); })) * 3.0))); set(o_52137, NM(579), Value(t109863), SITE(72490)); t109863; });
}
if ((({ Value t109866 = ({ const Value t109864 = self; invoke(t109864, NM(1269), SITE(72491), nullptr, uint32_t(0)); }); less(t109866, ({ const Value t109865 = get(D9_52141, NM(581), SITE(72492)); truthy(t109865) ? t109865 : Value(0.0); }), 0); }) && !truthy(({ const Value t109867 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t109868[] = {k0_52138}; invoke(t109867, NM(277), SITE(72493), t109868, uint32_t(1)); }); })))) {
(void)({ const bool t109869 = true; set(o_52137, NM(581), Value(t109869), SITE(72494)); t109869; });
}
if ((((({ Value t109872 = ({ const Value t109870 = self; invoke(t109870, NM(1269), SITE(72495), nullptr, uint32_t(0)); }); less(t109872, ({ const Value t109871 = get(D9_52141, NM(2723), SITE(72496)); truthy(t109871) ? t109871 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_52138)), TX(1754))) && !equal(k0_52138, Value(12.0))) && !equal(k0_52138, Value(1.0)))) {
(void)({ const bool t109873 = true; set(o_52137, NM(580), Value(t109873), SITE(72497)); t109873; });
}
return undefined;
}
// far7 21566
double f7809(Value o_52286) { Globals& G = *now_; 
return (truthy(get(o_52286, NM(578), SITE(72945))) ? G.WAIL_773 : G.RANGE_772);
}
// dirt 22497
Value w7903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52777 = c[0]; Value t_52778 = c[1]; Value me_52779 = c[2]; Value W8_52780 = c[3]; Value t111414 = c[4]; if (t111414.undef()) t111414 = ({ const Value t111415 = self; ({ const Value t111416[] = {o_52777, t_52778, me_52779, W8_52780}; invoke(t111415, NM(74), SITE(74120), t111416, uint32_t(4)); }); }); Value list5_52781 = t111414; 
Value E2_52782 = ({ const Value t111417 = self; ({ const Value t111418[] = {o_52777, W8_52780}; invoke(t111417, NM(1305), SITE(74121), t111418, uint32_t(2)); }); }); Value h4_52783 = ({ const Value t111419[] = {o_52777}; call(G.halfOf_800, undefined, t111419, uint32_t(1)); }); Value z0_52784 = ({ const Value t111420 = self; ({ const Value t111421[] = {o_52777}; invoke(t111420, NM(108), SITE(74122), t111421, uint32_t(1)); }); });
Value best2_52785 = null;
for (Walk t111422(listed({Value(1.0), Value((-1.0))})); t111422.next();) { Value side7_52786 = t111422.now();
{
if (truthy(({ const Value t111423 = get(E2_52782, NM(505), SITE(74123)); !truthy(t111423) ? t111423 : Value(!equal(side7_52786, get(o_52777, NM(114), SITE(74124)))); }))) {
continue;
}
Value end_52787 = ({ const Value t111424 = self; ({ const Value t111425[] = {o_52777, side7_52786}; invoke(t111424, NM(187), SITE(74125), t111425, uint32_t(2)); }); });
for (Walk t111426(listed({Value(0.5), Value(0.3), Value(G.TIGHT_802)})); t111426.next();) { Value air_52788 = t111426.now();
{
Value want_52789 = (less(side7_52786, Value(0.0), 1) ? Value(((num(get(me_52779, NM(95), SITE(74126))) - num(h4_52783)) - num(air_52788))) : add(add(get(me_52779, NM(96), SITE(74127)), h4_52783), air_52788)); double z_52790 = (less(side7_52786, Value(0.0), 1) ? Jmin(num(want_52789), num(add(get(E2_52782, NM(1054), SITE(74128)), h4_52783))) : Jmax(num(want_52789), (num(get(E2_52782, NM(624), SITE(74129))) - num(h4_52783))));
if ((less(side7_52786, Value(0.0), 1) ? less(Value(z_52790), end_52787, 0) : less(Value(z_52790), end_52787, 1))) {
continue;
}
Value slack_52791 = ({ const Value t111427 = self; ({ const Value t111428[] = {o_52777, z0_52784, Value(z_52790), h4_52783, list5_52781, Value(Jmin(num(air_52788), G.GAP_801))}; invoke(t111427, NM(210), SITE(74130), t111428, uint32_t(6)); }); });
if (truthy(({ const bool t111431 = equal(slack_52791, null); t111431 ? Value(t111431) : ({ const Value t111429 = self; ({ const Value t111430[] = {o_52777, Value(z_52790), get(E2_52782, NM(553), SITE(74131))}; invoke(t111429, NM(2758), SITE(74132), t111430, uint32_t(3)); }); }); }))) {
continue;
}
Value u_52792 = ({ Value t111434 = ({ const Value t111432 = self; ({ const Value t111433[] = {o_52777, Value((z_52790 - num(z0_52784)))}; invoke(t111432, NM(2521), SITE(74133), t111433, uint32_t(2)); }); }); add(t111434, Value((!equal(side7_52786, get(o_52777, NM(114), SITE(74134))) ? 1.0 : 0.0))); });
if ((!truthy(best2_52785) || less(u_52792, get(best2_52785, NM(853), SITE(74135)), 0))) {
(void)(best2_52785 = made(SHAPE(1342), {Value(z_52790), slack_52791, u_52792, Value(true), Value(!equal(side7_52786, get(o_52777, NM(114), SITE(74136)))), get(self, NM(457), SITE(74137))}));
}
break;
}
}
}
}
return best2_52785;
}
// at 23283
Value w7967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53174 = c[0]; 
return (less(get(o_53174, NM(114), SITE(75325)), Value(0.0), 1) ? get(o_53174, NM(53), SITE(75321)) : ({ Value t112567 = get(o_53174, NM(53), SITE(75322)); add(t112567, get(get(o_53174, NM(554), SITE(75323)), NM(235), SITE(75324))); }));
}
// things3 24490
Value w8032(const Call& c) { Globals& G = *now_; (void)c;     Value more7_53688 = c[0]; 
for (Keys t114491(more7_53688); t114491.next();) { Value k_53689 = t114491.now();
if (!truthy(element(G.LIFE_834, k_53689))) {
(void)({ Value t114495 = G.LIFE_834; ({ const Value t114494 = (G.DOM2_832 ? made(SHAPE(1361), {(truthy(get(element(more7_53688, k_53689), NM(96), SITE(77639))) ? ({ const Value t114492[] = {get(element(more7_53688, k_53689), NM(96), SITE(77638))}; call(G.P4_831, undefined, t114492, uint32_t(1)); }) : null), (truthy(get(element(more7_53688, k_53689), NM(183), SITE(77641))) ? ({ const Value t114493[] = {get(element(more7_53688, k_53689), NM(183), SITE(77640))}; call(G.P4_831, undefined, t114493, uint32_t(1)); }) : null)}) : element(more7_53688, k_53689)); put(t114495, k_53689, t114494); t114494; }); });
}
}
return undefined;
}
// constructor 24526
Value w8033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_53690 = c[0]; Value n3_53691 = c[1]; Value R3_53692 = c[2]; Value dx_53693 = c[3]; 
(void)({ const Value t114496 = sd_53690; set(self, NM(1599), t114496, SITE(77642)); t114496; });
(void)({ const Value t114497 = n3_53691; set(self, NM(115), t114497, SITE(77643)); t114497; });
(void)({ const Value t114498 = R3_53692; set(self, NM(90), t114498, SITE(77644)); t114498; });
(void)({ const Value t114499 = dx_53693; set(self, NM(237), t114499, SITE(77645)); t114499; });
(void)({ const Value t114503 = ({ const Value t114501 = ({ const Value t114500[] = {Value(1024.0)}; construct(global(NM(1286), SITE(77646)), t114500, uint32_t(1)); }); ({ const Value t114502[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t114501, NM(161), SITE(77647), t114502, uint32_t(1)); }); }); set(self, NM(110), t114503, SITE(77648)); t114503; });
(void)({ const Value t114505 = ({ const Value t114504[] = {Value(1024.0)}; construct(global(NM(510), SITE(77649)), t114504, uint32_t(1)); }); set(self, NM(182), t114505, SITE(77650)); t114505; });
(void)({ const Value t114506 = construct(global(NM(396), SITE(77651)), nullptr, uint32_t(0)); set(self, NM(2468), t114506, SITE(77652)); t114506; });
return self;
}
// lick 24871
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value t_53753 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t114585[] = {Value((num(t_53753) * 3.0))}; call(G.sin2_846, undefined, t114585, uint32_t(1)); })))))}), G.E_860, Value((0.08 * num(({ const Value t114586[] = {Value((num(t_53753) * 3.0))}; call(G.sin2_846, undefined, t114586, uint32_t(1)); }))))});
}
// sunbathe 25072
Value w8168(const Call& c) { (void)c;     Value t_53890 = c[0]; 
return made(SHAPE(1404), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// paintOf 30880
Value w8414(const Call& c) { (void)c;     Value K_54846 = c[0]; 
return Value(function(w8415, "", 1, {K_54846}, 2));
}
// ride2 32601
Value w8460(const Call& c) { (void)c;     Value S37_54996 = c[0]; Value kind3_54997 = c[1]; Value car3_54998 = c[2]; Value t117964 = c[3]; if (t117964.undef()) t117964 = Value(object()); Value o_54999 = t117964; 
Value p_55000 = ({ const Value t117965 = S37_54996; ({ const Value t117966[] = {kind3_54997, get(car3_54998, NM(7), SITE(80169)), Value((num(get(car3_54998, NM(108), SITE(80170))) - 0.1)), o_54999}; invoke(t117965, NM(927), SITE(80171), t117966, uint32_t(4)); }); });
(void)({ const Value t117967 = S37_54996; ({ const Value t117968[] = {({ const Value t117969 = Value(function(w8461, "", 0, {car3_54998, S37_54996, p_55000, o_54999}, 0)); call(t117969, undefined, nullptr, uint32_t(0)); })}; invoke(t117967, NM(317), SITE(80172), t117968, uint32_t(1)); }); });
return p_55000;
}
// function 37770
Value w8676(const Call& c) { (void)c;     Value g_55655 = c[0]; 
return ({ const Value t121313 = get(g_55655, NM(1273), SITE(82785)); !truthy(t121313) ? t121313 : Value(!truthy(get(g_55655, NM(928), SITE(82786)))); });
}
// lounger 38296
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value K_56097 = c[0]; Value a2_56098 = c[1]; Value x_56099 = c[2]; Value y_56100 = c[3]; Value m3_56101 = c[4]; Value t_56102 = c[5]; Value line8_56103 = c[6]; 
Value P14_56104 = ({ const Value t122182[] = {K_56097, a2_56098, x_56099, y_56100, m3_56101, line8_56103}; call(G.pen2_1186, undefined, t122182, uint32_t(6)); }); Value q2_56105 = ({ const Value t122183[] = {({ const Value t122184 = get(a2_56098, NM(149), SITE(83451)); truthy(t122184) ? t122184 : TX(412); })}; call(t_56102, undefined, t122183, uint32_t(1)); });
(void)({ const Value t122185 = P14_56104; ({ const Value t122186[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_56105, Value(0.06)}; invoke(t122185, NM(48), SITE(83452), t122186, uint32_t(3)); }); });
(void)({ const Value t122187 = P14_56104; ({ const Value t122188[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_56105}; invoke(t122187, NM(48), SITE(83453), t122188, uint32_t(2)); }); });
(void)({ const Value t122189 = P14_56104; ({ const Value t122190[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_56105}; invoke(t122189, NM(48), SITE(83454), t122190, uint32_t(2)); }); });
return undefined;
}
// glass 38345
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value K_56218 = c[0]; Value a2_56219 = c[1]; Value x_56220 = c[2]; Value y_56221 = c[3]; Value m3_56222 = c[4]; 
Value P14_56223 = ({ const Value t122286[] = {K_56218, a2_56219, x_56220, y_56221, m3_56222}; call(G.pen2_1186, undefined, t122286, uint32_t(5)); });
{ double i_56224 = 0.0;
for (; (i_56224 < 9.0); (i_56224 = (i_56224 + 1.0))) {
(void)({ const Value t122288 = P14_56223; ({ const Value t122289[] = {Value(((i_56224 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t122290 = K_56218; ({ const Value t122291[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t122290, NM(233), SITE(83490), t122291, uint32_t(2)); }); })}; invoke(t122288, NM(248), SITE(83491), t122289, uint32_t(5)); }); });
} }
return undefined;
}
// hang 38779
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56516 = c[0]; Value x_56517 = c[1]; Value y_56518 = c[2]; Value m3_56519 = c[3]; Value d_56520 = c[4]; Value o_56521 = c[5]; 
double k_56522 = Jmax(num(m3_56519), 0.55);
(void)({ const Value t122940 = ({ const Value t122937 = o_56521; ({ const Value t122938[] = {({ Value t122939 = G.HUES_1193; element(t122939, double(i32((num(get(o_56521, NM(990), SITE(83960))) * 5.0)) | i32(0.0))); })}; invoke(t122937, NM(173), SITE(83961), t122938, uint32_t(1)); }); }); set(c2_56516, NM(25), t122940, SITE(83962)); t122940; });
(void)({ const Value t122941 = c2_56516; invoke(t122941, NM(159), SITE(83963), nullptr, uint32_t(0)); });
(void)({ const Value t122942 = c2_56516; ({ const Value t122943[] = {add(x_56517, Value(((num(d_56520) * 2.0) * k_56522))), Value((num(y_56518) - (2.3 * k_56522)))}; invoke(t122942, NM(166), SITE(83964), t122943, uint32_t(2)); }); });
(void)({ const Value t122944 = c2_56516; ({ const Value t122945[] = {Value((num(x_56517) - ((num(d_56520) * 2.6) * k_56522))), Value((num(y_56518) - (3.5 * k_56522)))}; invoke(t122944, NM(165), SITE(83965), t122945, uint32_t(2)); }); });
(void)({ const Value t122946 = c2_56516; ({ const Value t122947[] = {Value((num(x_56517) - ((num(d_56520) * 1.5) * k_56522))), Value((num(y_56518) - (2.3 * k_56522)))}; invoke(t122946, NM(165), SITE(83966), t122947, uint32_t(2)); }); });
(void)({ const Value t122948 = c2_56516; invoke(t122948, NM(164), SITE(83967), nullptr, uint32_t(0)); });
(void)({ const Value t122949 = c2_56516; invoke(t122949, NM(161), SITE(83968), nullptr, uint32_t(0)); });
(void)({ const Value t122950 = get(o_56521, NM(239), SITE(83969)); set(c2_56516, NM(158), t122950, SITE(83970)); t122950; });
(void)({ const double t122951 = 0.7; set(c2_56516, NM(162), Value(t122951), SITE(83971)); t122951; });
(void)({ const Value t122952 = c2_56516; invoke(t122952, NM(159), SITE(83972), nullptr, uint32_t(0)); });
(void)({ const Value t122953 = c2_56516; ({ const Value t122954[] = {add(x_56517, Value(((num(d_56520) * 0.3) * k_56522))), Value((num(y_56518) - (2.4 * k_56522)))}; invoke(t122953, NM(166), SITE(83973), t122954, uint32_t(2)); }); });
(void)({ const Value t122955 = c2_56516; ({ const Value t122956[] = {add(x_56517, Value(((num(d_56520) * 0.5) * k_56522))), Value((num(y_56518) - (0.3 * k_56522)))}; invoke(t122955, NM(165), SITE(83974), t122956, uint32_t(2)); }); });
(void)({ const Value t122957 = c2_56516; ({ const Value t122958[] = {Value((num(x_56517) - ((num(d_56520) * 0.1) * k_56522))), Value((num(y_56518) - (0.2 * k_56522)))}; invoke(t122957, NM(165), SITE(83975), t122958, uint32_t(2)); }); });
(void)({ const Value t122959 = c2_56516; ({ const Value t122960[] = {add(x_56517, Value(((num(d_56520) * 0.1) * k_56522))), Value((num(y_56518) - (2.4 * k_56522)))}; invoke(t122959, NM(165), SITE(83976), t122960, uint32_t(2)); }); });
(void)({ const Value t122961 = c2_56516; invoke(t122961, NM(163), SITE(83977), nullptr, uint32_t(0)); });
(void)({ const double t122962 = Jmax(1.0, (0.32 * k_56522)); set(c2_56516, NM(162), Value(t122962), SITE(83978)); t122962; });
(void)({ const Value t122963 = c2_56516; invoke(t122963, NM(159), SITE(83979), nullptr, uint32_t(0)); });
(void)({ const Value t122964 = c2_56516; ({ const Value t122965[] = {Value((num(x_56517) - ((num(d_56520) * 1.2) * k_56522))), Value((num(y_56518) - (0.55 * k_56522)))}; invoke(t122964, NM(166), SITE(83980), t122965, uint32_t(2)); }); });
(void)({ const Value t122966 = c2_56516; ({ const Value t122967[] = {add(x_56517, Value(((num(d_56520) * 0.5) * k_56522))), Value((num(y_56518) - (0.75 * k_56522)))}; invoke(t122966, NM(165), SITE(83981), t122967, uint32_t(2)); }); });
(void)({ const Value t122968 = c2_56516; invoke(t122968, NM(163), SITE(83982), nullptr, uint32_t(0)); });
return undefined;
}
// function 44145
Value w8948(const Call& c) { (void)c;   const Value q2_57044 = c.fn->held_()[0]; const Value k_57053 = c.fn->held_()[1];  Value d_57060 = c[0]; Value i_57061 = c[1]; 
return Value((({ Value t124250 = element(element(q2_57044, add(i_57061, Value(1.0))), k_57053); (num(t124250) - num(element(element(q2_57044, i_57061), k_57053))); }) / num(d_57060)));
}
// arc 44552
Value w8957(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_57083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57079 = c.fn->held_()[2]; const Value B12_57081 = c.fn->held_()[3]; const Value P14_57082 = c.fn->held_()[4];  Value x_57110 = c[0]; Value y_57111 = c[1]; Value r_57112 = c[2]; Value a3_57113 = c[3]; Value b2_57114 = c[4]; Value cc_57115 = c[5]; 
double d_57116 = (num(b2_57114) - num(a3_57113));
if (truthy(({ const Value t124302 = cc_57115; !truthy(t124302) ? t124302 : Value((d_57116 > 0.0)); }))) {
(void)(d_57116 = ({ double t124303 = d_57116; (t124303 - G.TAU22_1286); }));
}
if ((!truthy(cc_57115) && (d_57116 < 0.0))) {
(void)(d_57116 = ({ double t124304 = d_57116; (t124304 + G.TAU22_1286); }));
}
{ double i_57117 = 0.0;
for (; (i_57117 <= 8.0); (i_57117 = (i_57117 + 1.0))) {
(void)({ Value t124310 = ({ Value t124307 = add(x_57110, ox_57083->v); add(t124307, Value((num(r_57112) * std::cos(num(add(a3_57113, Value((({ double t124306 = d_57116; (t124306 * i_57117); }) / 8.0)))))))); }); f8952(t124310, ({ Value t124309 = add(y_57111, oy_57084->v); add(t124309, Value((num(r_57112) * std::sin(num(add(a3_57113, Value((({ double t124308 = d_57116; (t124308 * i_57117); }) / 8.0)))))))); }), B12_57081, P14_57082); });
} }
(void)({ const Value t124311 = p_57079; ({ const Value t124312[] = {add(x_57110, ox_57083->v), add(y_57111, oy_57084->v), r_57112, a3_57113, b2_57114, cc_57115}; invoke(t124311, NM(175), SITE(84866), t124312, uint32_t(6)); }); });
return undefined;
}
// ridge 46139
Value w9028(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1578;
}
// function 46619
Value w9179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_57640 = c.fn->held_()[0]; const Value near13_57645 = c.fn->held_()[1]; const Value far7_57646 = c.fn->held_()[2]; const Value dirt2_57647 = c.fn->held_()[3]; const Value area5_57643 = c.fn->held_()[4]; const Value j_57639 = c.fn->held_()[5];  Value h4_57661 = c[0]; Value i_57662 = c[1]; 
Value X_57663 = add(S03_57640, Value(({ Value t125404 = ({ const Value t125403[] = {Value(0.0)}; call(h4_57661, undefined, t125403, uint32_t(1)); }); (num(t125404) * G.CELL7_1340); }))); Value o_57664 = ({ Value t125408 = listed({add(({ const Value t125405[] = {X_57663}; call(near13_57645, undefined, t125405, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t125406[] = {X_57663}; call(far7_57646, undefined, t125406, uint32_t(1)); })) - 0.6))}); element(t125408, double(i32((num(({ const Value t125407[] = {Value(1.0)}; call(h4_57661, undefined, t125407, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t125409[] = {X_57663}; call(dirt2_57647, undefined, t125409, uint32_t(1)); }))) {
{ double e_57665 = 0.0;
for (; (e_57665 < 3.0); (e_57665 = (e_57665 + 1.0))) {
(void)({ const Value t125411[] = {({ const Value t125412 = self; ({ const Value t125413[] = {add(X_57663, Value(({ double t125415 = (e_57665 - 1.0); (t125415 * (0.5 + (1.2 * num(({ const Value t125414[] = {Value(2.0)}; call(h4_57661, undefined, t125414, uint32_t(1)); }))))); }))), add(o_57664, Value(((num(({ const Value t125416 = self; ({ const Value t125417[] = {Value(210.0), add(Value((num(j_57639) * 8.0)), i_57662), Value(e_57665)}; invoke(t125416, NM(182), SITE(85406), t125417, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t125418 = self; ({ const Value t125419[] = {Value(211.0), add(Value((num(j_57639) * 8.0)), i_57662), Value(e_57665)}; invoke(t125418, NM(182), SITE(85407), t125419, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t125421 = ({ double t125420 = (num(j_57639) * 64.0); (t125420 + (num(i_57662) * 4.0)); }); (t125421 + e_57665); }))}; invoke(t125412, NM(1795), SITE(85408), t125413, uint32_t(5)); }); }), Value((truthy(double(i32(e_57665) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(196), {Value(0.3)})}; call(area5_57643, undefined, t125411, uint32_t(3)); });
} }
}
return undefined;
}
// tileRow 46747
Value w9201(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G6_1371)) {
(void)({ const Value t125556 = ({ Value t125555 = G.going_1375; if (!truthy(t125555)) { t125555 = call(G.tiles_6125, undefined, nullptr, uint32_t(0)); G.going_1375 = t125555; } t125555; }); invoke(t125556, NM(494), SITE(85455), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 47102
Value w9224(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57959 = c.fn->held_()[0]; const Value ph_57957 = c.fn->held_()[1]; const double cx_57963 = num(c.fn->held_()[2]); const double rx_57964 = num(c.fn->held_()[3]); const Value tilt2_57960 = c.fn->held_()[4]; const Value hi_57965 = c.fn->held_()[5]; const Value lo_57966 = c.fn->held_()[6]; const Value lay3_57961 = c.fn->held_()[7]; const bool cap4_57962 = truthy(c.fn->held_()[8]); const double off3_57967 = num(c.fn->held_()[9]);  Value x_57968 = c[0]; Value y_57969 = c[1]; 
Value m3_57970 = ({ const Value t125874[] = {add(Value((num(x_57968) * 0.13)), s2_57959), Value(({ double t125875 = (num(y_57969) * 0.22); (t125875 + (num(ph_57957) * 0.008)); }))}; call(G.fb_1378, undefined, t125874, uint32_t(2)); }); Value f3_57971 = ({ const Value t125876[] = {add(Value((num(x_57968) * 0.3)), s2_57959), Value(({ double t125877 = (num(y_57969) * 1.5); (t125877 + (num(ph_57957) * 0.01)); }))}; call(G.fb_1378, undefined, t125876, uint32_t(2)); }); Value fine_57972 = ({ const Value t125878[] = {add(Value((num(x_57968) * 0.8)), s2_57959), Value((num(y_57969) * 3.2))}; call(G.fb_1378, undefined, t125878, uint32_t(2)); });
double X_57973 = ((num(x_57968) - cx_57963) / rx_57964); double Y_57974 = ({ double t125880 = ({ double t125879 = (num(y_57969) - 0.42); (t125879 - (num(tilt2_57960) * (num(x_57968) - cx_57963))); }); (t125880 - (0.07 * num(m3_57970))); });
double w1_57975 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_57973), 1.9))), 0.75); double top2_57976 = ({ double t125881 = (num(hi_57965) * w1_57975); (t125881 + (0.012 * num(f3_57971))); }); double low9_57977 = ({ double t125882 = ((-num(lo_57966)) * w1_57975); (t125882 * (0.8 + (0.5 * num(m3_57970)))); }); double step4_57978 = (0.5 + (0.5 * std::sin((({ double t125883 = ((Y_57974 * num(lay3_57961)) * 6.28); (t125883 + (3.0 * num(m3_57970))); }) + ((1.2 * X_57973) * X_57973)))));
double a2_57979 = ({ double t125888 = ({ Value t125886 = ({ const Value t125884[] = {Value(Y_57974), Value(((low9_57977 - 0.075) - (0.05 * num(f3_57971)))), Value(((low9_57977 + 0.11) + (0.06 * step4_57978)))}; call(G.ease_225, undefined, t125884, uint32_t(3)); }); (num(t125886) * (1.0 - num(({ const Value t125885[] = {Value(Y_57974), Value((top2_57976 - 0.035)), Value((top2_57976 + 0.012))}; call(G.ease_225, undefined, t125885, uint32_t(3)); })))); }); (t125888 * num(({ const Value t125887[] = {Value(w1_57975), Value(0.02), Value(0.32)}; call(G.ease_225, undefined, t125887, uint32_t(3)); }))); }); Value t_57980 = ({ const Value t125889[] = {Value(((Y_57974 - low9_57977) / Jmax(0.02, (top2_57976 - low9_57977))))}; call(G.clamp4_222, undefined, t125889, uint32_t(1)); }); Value h4_57981 = Value(({ double t125891 = ((0.22 * std::sqrt(num(({ const Value t125890[] = {Value((num(t_57980) * (1.6 - num(t_57980))))}; call(G.clamp4_222, undefined, t125890, uint32_t(1)); })))) * w1_57975); (t125891 + ((0.012 * step4_57978) * (1.0 - num(t_57980)))); })); Value o_57982 = Value(({ double t125895 = ({ double t125894 = (0.62 * (1.0 - num(({ const Value t125892[] = {t_57980, Value(0.08), Value(0.72)}; call(G.ease_225, undefined, t125892, uint32_t(3)); })))); (t125894 + ((0.16 * (step4_57978 - 0.5)) * (1.0 - num(({ const Value t125893[] = {t_57980, Value(0.35), Value(0.85)}; call(G.ease_225, undefined, t125893, uint32_t(3)); }))))); }); (t125895 + (0.1 * num(fine_57972))); }));
if (cap4_57962) {
{
double X2_57983 = (((num(x_57968) - cx_57963) - off3_57967) / (rx_57964 * 0.62)); double w2_57984 = Jpow(Jmax(0.0, (1.0 - (X2_57983 * X2_57983))), 0.8); Value t2_57985 = ({ Value t125896 = add(hi_57965, Value((0.11 * w2_57984))); add(t125896, Value((0.01 * num(f3_57971)))); }); double l2_57986 = (num(add(hi_57965, Value(0.012))) - (0.05 * w2_57984)); double e_57987 = (({ double t125901 = ({ Value t125899 = ({ const Value t125897[] = {Value(Y_57974), Value((l2_57986 - 0.03)), Value((l2_57986 + 0.05))}; call(G.ease_225, undefined, t125897, uint32_t(3)); }); (num(t125899) * (1.0 - num(({ const Value t125898[] = {Value(Y_57974), Value((num(t2_57985) - 0.03)), add(t2_57985, Value(0.012))}; call(G.ease_225, undefined, t125898, uint32_t(3)); })))); }); (t125901 * num(({ const Value t125900[] = {Value(w2_57984), Value(0.03), Value(0.4)}; call(G.ease_225, undefined, t125900, uint32_t(3)); }))); }) * 0.9);
if ((e_57987 > 0.004)) {
{
(void)(a2_57979 = (1.0 - ((1.0 - a2_57979) * (1.0 - e_57987))));
(void)(h4_57981 = ({ const Value t125902[] = {h4_57981, Value((0.2 + (0.3 * (Y_57974 - l2_57986)))), Value(e_57987)}; call(G.mix3_223, undefined, t125902, uint32_t(3)); }));
(void)(o_57982 = ({ const Value t125903[] = {o_57982, Value((0.32 * (1.0 - num(({ const Value t125904[] = {Value(Y_57974), Value(l2_57986), t2_57985}; call(G.ease_225, undefined, t125904, uint32_t(3)); }))))), Value(e_57987)}; call(G.mix3_223, undefined, t125903, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1380 = Value(({ double t125905 = a2_57979; (t125905 * (0.96 + (0.1 * num(fine_57972)))); })));
(void)(G.H2_1381 = h4_57981);
(void)(G.O_1382 = ({ const Value t125906[] = {o_57982}; call(G.clamp4_222, undefined, t125906, uint32_t(1)); }));
return undefined;
}
// mine 48615
Value w9299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_58522 = c[0]; 
for (Keys t126888(G.OWN4_1446); t126888.next();) { Value k_58523 = t126888.now();
if (({ Value t126889 = element(own8_58522, k_58523); !equal(t126889, ({ 0.0; undefined; })); })) {
(void)({ Value t126891 = get(self, NM(94), SITE(86152)); ({ const Value t126890 = element(own8_58522, k_58523); put(t126891, k_58523, t126890); t126890; }); });
}
}
return undefined;
}
// low9 48819
Value w9319(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G16_58590 = num(c.fn->held_()[0]);  Value j_58594 = c[0]; 
Value v_58595 = ({ const Value t127217 = get(self, NM(2897), SITE(86418)); ({ const Value t127218[] = {j_58594}; invoke(t127217, NM(176), SITE(86419), t127218, uint32_t(1)); }); });
if (({ Value t127219 = v_58595; equal(t127219, ({ 0.0; undefined; })); })) {
{
(void)(v_58595 = Value(1000000000.0));
{ double q2_58596 = (-3000.0);
for (; (q2_58596 <= 3000.0); (void)(q2_58596 = (q2_58596 + 150.0))) {
(void)(v_58595 = Value(({ Value t127224 = v_58595; Jmin(num(t127224), num(({ const Value t127221 = get(self, NM(119), SITE(86420)); ({ const Value t127222[] = {Value(({ double t127223 = (num(j_58594) * G16_58590); (t127223 + q2_58596); }))}; invoke(t127221, NM(40), SITE(86421), t127222, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2897), SITE(86422)), NM(177), SITE(86423)), Value(300.0), 1)) {
(void)({ const Value t127225 = get(self, NM(2897), SITE(86424)); invoke(t127225, NM(178), SITE(86425), nullptr, uint32_t(0)); });
}
(void)({ const Value t127226 = get(self, NM(2897), SITE(86426)); ({ const Value t127227[] = {j_58594, v_58595}; invoke(t127226, NM(179), SITE(86427), t127227, uint32_t(2)); }); });
}
}
return v_58595;
}
// when 49167
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58719 = c[0]; 
return Value(({ Value t127708 = ({ const Value t127706[] = {get(q2_58719, NM(121), SITE(86894)), Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t127706, uint32_t(3)); }); (num(t127708) * (1.0 - num(({ const Value t127707[] = {get(q2_58719, NM(121), SITE(86895)), Value(0.85), Value(1.0)}; call(G.ease_225, undefined, t127707, uint32_t(3)); })))); }));
}
// function 50463
Value w9450(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59381 = c[0]; 
return add(element(get(R3_59329, NM(1386), SITE(88492)), i_59381), Value(0.1));
}
// engineSize 51335
Value w9527(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60188 = c[0]; 
Value i_60189 = ({ const Value t130977[] = {place9_60188}; call(G.engineOf_90, undefined, t130977, uint32_t(1)); }); const Value t130979 = listOf(({ const Value t130978 = element(G.ENGINES_1512, i_60189); truthy(t130978) ? t130978 : listed({Value(4.0), TX(1621)}); })); Value n3_60190 = element(t130979, 0.0); Value k_60191 = element(t130979, 1.0); Value across2_60192 = element(t130979, 2.0); Value bank7_60193 = ((equal(k_60191, TX(1622)) || equal(k_60191, TX(1623))) ? Value((num(n3_60190) / 2.0)) : n3_60190);
return (truthy(({ const Value t130980 = across2_60192; !truthy(t130980) ? t130980 : Value(equal(k_60191, TX(1621))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_60191, TX(1641)) ? listed({Value((0.26 + (0.13 * num(n3_60190)))), Value(0.46)}) : (equal(k_60191, TX(1623)) ? listed({Value((0.3 + (0.12 * num(bank7_60193)))), Value(0.4)}) : (equal(k_60191, TX(16)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_60191, TX(1622)) ? listed({Value((truthy(across2_60192) ? 0.5 : (0.26 + (0.115 * num(bank7_60193))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_60193)))), Value(0.6)}))))));
}
// function 51461
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60205 = c[0]; 
{ double n3_60206 = 0.0;
for (; (n3_60206 < 6.0); (n3_60206 = (n3_60206 + 1.0))) {
(void)({ const Value t131034 = p2_60205; ({ const Value t131035[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t131036 = n3_60206; (t131036 * G.TAU28_1488); }) / 6.0)) * 0.04)), Value((std::sin((({ double t131037 = n3_60206; (t131037 * G.TAU28_1488); }) / 6.0)) * 0.04))})}), TX(3758), Value(0.008)}; invoke(t131034, NM(183), SITE(89555), t131035, uint32_t(3)); }); });
} }
return undefined;
}
// function 52189
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60518 = c[0]; 
return ({ const Value t131937[] = {p2_60518, Value(0.04)}; call(G.spud_1570, undefined, t131937, uint32_t(2)); });
}
// set2 54856
Value w9786(const Call& c) { (void)c;     Value n3_61316 = c[0]; Value f3_61317 = c[1]; 
return ({ const Value t133468 = global(NM(154), SITE(91051)); ({ const Value t133469[] = {made(SHAPE(11), {n3_61316}), Value(function(w9787, "", 2, {f3_61317}, 2))}; invoke(t133468, NM(100), SITE(91052), t133469, uint32_t(2)); }); });
}
// LANDS 59255
Value w9804(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_3187;
}
// terrace2 60135
Value w9880(const Call& c) { Globals& G = *now_; (void)c;     Value K_61983 = c[0]; Value l_61984 = c[1]; Value T4_61985 = c[2]; 
for (Walk t135269(l_61984); t135269.next();) { Value p_61986 = t135269.now();
{
Value h4_61987 = Value(function(w9881, "h4", 1, {T4_61985, p_61986}, 2)); Value P14_61988 = f126(K_61983, made(SHAPE(33), {get(p_61986, NM(7), SITE(92132)), add(get(p_61986, NM(8), SITE(92133)), Value(1.0)), get(T4_61985, NM(235), SITE(92134)), ({ const Value t135270[] = {K_61983, get(T4_61985, NM(108), SITE(92135))}; call(G.matAt2_1786, undefined, t135270, uint32_t(2)); }), get(T4_61985, NM(239), SITE(92136)), h4_61987}), undefined);
if (less(f9881(Value(1.0), T4_61985, p_61986), Value(0.17), 0)) {
{
{ double e_61991 = 0.0;
for (; (e_61991 < 3.0); (e_61991 = (e_61991 + 1.0))) {
(void)({ const Value t135272 = P14_61988; ({ const Value t135273[] = {Value(((-4.0) + (e_61991 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f9881(Value((20.0 + e_61991)), T4_61985, p_61986))))), (less(f9881(Value(2.0), T4_61985, p_61986), Value(0.7), 0) ? TX(105) : TX(82)), Value(double(i32(num(({ double t135274 = e_61991; add(Value(t135274), get(p_61986, NM(110), SITE(92137))); }))) & i32(7.0)))}; invoke(t135272, NM(261), SITE(92138), t135273, uint32_t(5)); }); });
} }
continue;
}
}
double w_61989 = (9.5 + (4.5 * num(f9881(Value(3.0), T4_61985, p_61986))));
(void)({ double t135279 = ({ Value t135275 = get(p_61986, NM(7), SITE(92139)); (num(t135275) - ((w_61989 / 2.0) * num(get(T4_61985, NM(235), SITE(92140))))); }); Value t135280 = add(get(p_61986, NM(8), SITE(92141)), Value(1.0)); Value t135281 = get(T4_61985, NM(235), SITE(92142)); f231(K_61983, Value(t135279), t135280, t135281, made(SHAPE(1250), {Value(w_61989), Value((1.0 + double(i32((num(f9881(Value(4.0), T4_61985, p_61986)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t135277 = ({ double t135276 = (num(get(T4_61985, NM(236), SITE(92143))) * 13.0); (t135276 + (num(get(p_61986, NM(110), SITE(92144))) * 5.0)); }); add(Value(t135277), get(T4_61985, NM(108), SITE(92145))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f9881(Value(5.0), T4_61985, p_61986), Value(0.74), 0)), ({ const Value t135278[] = {K_61983, get(T4_61985, NM(108), SITE(92146))}; call(G.matAt2_1786, undefined, t135278, uint32_t(2)); }), get(T4_61985, NM(239), SITE(92147))})); });
if (less(f9881(Value(6.0), T4_61985, p_61986), Value(0.4), 0)) {
(void)({ const Value t135282 = P14_61988; ({ const Value t135283[] = {Value(((w_61989 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f9881(Value(7.0), T4_61985, p_61986))))), TX(105), Value(double(i32(num(get(p_61986, NM(110), SITE(92148)))) & i32(7.0)))}; invoke(t135282, NM(261), SITE(92149), t135283, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 60604
Value w9952(const Call& c) { (void)c;     Value R3_62314 = c[0]; 
return Value((truthy(get(R3_62314, NM(2879), SITE(92648))) ? 1.0 : 0.0));
}
// function 60883
Value w9985(const Call& c) { (void)c;   const Value b_62437 = c.fn->held_()[0]; const Value u_62438 = c.fn->held_()[1];  Value q2_62439 = c[0]; Value i_62440 = c[1]; 
return add(q2_62439, Value(((num(element(b_62437, i_62440)) - num(q2_62439)) * num(u_62438))));
}
// q2 62943
Value f10158(double a2_63247, double b_63248, double big3_63245) { 
return listed({Value((a2_63247 * big3_63245)), Value((b_63248 * big3_63245))});
}
// share 64224
Value w10291(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63940 = c.fn->held_()[0]; const Value K_63931 = c.fn->held_()[1];  Value X_63941 = c[0]; Value zz_63942 = c[1]; 
return Value(({ Value t140029 = ({ const Value t140025[] = {sd_63940, X_63941, zz_63942}; call(G.mesa2_1951, undefined, t140025, uint32_t(3)); }); (num(t140029) * num(({ const Value t140027 = ({ const Value t140026[] = {K_63931, TX(7258)}; call(G.share_1956, undefined, t140026, uint32_t(2)); }); ({ const Value t140028[] = {X_63941}; call(t140027, undefined, t140028, uint32_t(1)); }); }))); }));
}
// day5 65485
Value w10361(const Call& c) { (void)c;     Value e_64154 = c[0]; 
return Value(less(get(e_64154, NM(203), SITE(95258)), Value(0.6), 0));
}
// function 66649
Value w10472(const Call& c) { Globals& G = *now_; (void)c;   const double w_64806 = num(c.fn->held_()[0]);  Value __64814 = c[0]; Value e_64815 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_64806 + ((num(e_64815) * G.TAU7_392) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_64806 + ((num(e_64815) * G.TAU7_392) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_64806 + ((num(e_64815) * G.TAU7_392) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_64806 + ((num(e_64815) * G.TAU7_392) / 12.0))))))})});
}
// haulroad 66899
Value w10497(const Call& c) { Globals& G = *now_; (void)c;     Value K_64973 = c[0]; Value i_64974 = c[1]; Value T4_64975 = c[2]; 
Value P14_64976 = ({ const Value t142535[] = {K_64973, T4_64975, made(SHAPE(183), {Value((less(({ const Value t142536 = T4_64975; ({ const Value t142537[] = {Value(1.0)}; invoke(t142536, NM(126), SITE(96566), t142537, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142535, uint32_t(3)); });
(void)({ const Value t142538 = P14_64976; ({ const Value t142539[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142540 = K_64973; ({ const Value t142541[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t142540, NM(281), SITE(96567), t142541, uint32_t(2)); }); })}; invoke(t142538, NM(245), SITE(96568), t142539, uint32_t(2)); }); });
(void)({ const Value t142542 = P14_64976; ({ const Value t142543[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t142544 = K_64973; ({ const Value t142545[] = {({ const Value t142546 = get(K_64973, NM(171), SITE(96569)); ({ const Value t142547[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t142546, NM(267), SITE(96570), t142547, uint32_t(1)); }); }), Value(0.6)}; invoke(t142544, NM(233), SITE(96571), t142545, uint32_t(2)); }); }), Value(1.0)}; invoke(t142542, NM(246), SITE(96572), t142543, uint32_t(3)); }); });
{ double e_64977 = 0.0;
for (; (e_64977 < 2.0); (e_64977 = (e_64977 + 1.0))) {
{
double d_64978 = (truthy(e_64977) ? (-1.0) : 1.0); Value x_64979 = ({ const Value t142549[] = {K_64973, Value(250.0), Value(6.0), ({ const Value t142550 = T4_64975; ({ const Value t142551[] = {Value((3.0 + e_64977))}; invoke(t142550, NM(126), SITE(96573), t142551, uint32_t(1)); }); }), Value(d_64978)}; call(G.run_400, undefined, t142549, uint32_t(5)); });
if ((std::fabs(num(x_64979)) > 82.0)) {
continue;
}
double al_64980 = (1.0 - num(({ const Value t142552[] = {Value(std::fabs(num(x_64979))), Value(66.0), Value(82.0)}; call(G.ease_225, undefined, t142552, uint32_t(3)); })));
(void)({ const Value t142553 = get(K_64973, NM(128), SITE(96574)); const Value t142555 = get(t142553, NM(45), SITE(96575)); const double t142556 = (num(t142555) * al_64980); set(t142553, NM(45), Value(t142556), SITE(96576)); t142556; });
(void)({ double t142557 = (4.6 + (num(x_64979) * 0.012)); f2554(P14_64976, x_64979, t142557, d_64978, !truthy(e_64977)); });
(void)({ const Value t142558 = get(K_64973, NM(128), SITE(96577)); const Value t142560 = get(t142558, NM(45), SITE(96578)); const double t142561 = (num(t142560) / ({ const double t142562 = al_64980; truthy(t142562) ? t142562 : 1.0; })); set(t142558, NM(45), Value(t142561), SITE(96579)); t142561; });
}
} }
(void)({ const Value t142563 = P14_64976; ({ const Value t142564[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t142563, NM(82), SITE(96580), t142564, uint32_t(5)); }); });
(void)({ const Value t142565 = P14_64976; ({ const Value t142566[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t142565, NM(257), SITE(96581), t142566, uint32_t(4)); }); });
return undefined;
}
// function 67096
Value w10518(const Call& c) { (void)c;     Value a2_65106 = c[0]; 
return listed({listed({a2_65106, Value(0.0)}), listed({a2_65106, Value(2.7)})});
}
// schoolkids 67767
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65552 = c[0]; Value q2_65553 = c[1]; Value T4_65554 = c[2]; 
if (less(get(get(K_65552, NM(120), SITE(97487)), NM(103), SITE(97488)), Value(0.4), 1)) {
return undefined;
}
Value P14_65555 = f126(K_65552, T4_65554, undefined);
(void)({ const Value t143967 = P14_65555; ({ const Value t143968[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_65555, NM(239), SITE(97489)), Value(1.1)}; invoke(t143967, NM(246), SITE(97490), t143968, uint32_t(3)); }); });
(void)({ const Value t143969 = P14_65555; ({ const Value t143970[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t143969, NM(245), SITE(97491), t143970, uint32_t(2)); }); });
for (Walk t143971(listed({Value((-0.15)), Value(0.14)})); t143971.next();) { Value a2_65556 = t143971.now();
{
(void)({ const Value t143972 = P14_65555; ({ const Value t143973[] = {a2_65556, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t143972, NM(231), SITE(97492), t143973, uint32_t(5)); }); });
(void)({ const Value t143974 = P14_65555; ({ const Value t143975[] = {listed({listed({listed({a2_65556, Value(2.1)}), listed({a2_65556, Value(1.96)}), listed({Value((num(a2_65556) - 0.07)), Value(1.8)})}), listed({listed({a2_65556, Value(1.96)}), listed({add(a2_65556, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t143974, NM(246), SITE(97493), t143975, uint32_t(3)); }); });
}
}
{ double e_65557 = 0.0;
for (; (e_65557 < 5.0); (e_65557 = (e_65557 + 1.0))) {
(void)({ const Value t143977 = K_65552; ({ const Value t143978[] = {({ Value t143979 = add(get(q2_65553, NM(77), SITE(97494)), Value(1.2)); add(t143979, Value((e_65557 * 0.8))); }), get(q2_65553, NM(108), SITE(97495)), ({ const Value t143980[] = {K_65552, ({ Value t143981 = get(q2_65553, NM(110), SITE(97496)); add(t143981, Value(e_65557)); }), made(SHAPE(1682), {Value((truthy(Jmod(e_65557, 2.0)) ? 1.0 : (-1.0))), TX(72), ({ Value t143982 = listed({TX(7824), TX(961), TX(989)}); element(t143982, Jmod(e_65557, 3.0)); })})}; call(G.kids_403, undefined, t143980, uint32_t(3)); })}; invoke(t143977, NM(125), SITE(97497), t143978, uint32_t(3)); }); });
} }
(void)({ const Value t143983[] = {K_65552, q2_65553, Value((-1.4)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.one4_2068, undefined, t143983, uint32_t(4)); });
return undefined;
}
// function 68057
Value w10634(const Call& c) { (void)c;   const Value K_65717 = c.fn->held_()[0]; const Value q2_65718 = c.fn->held_()[1];  Value X_65723 = c[0]; 
return ({ const Value t144387 = get(K_65717, NM(78), SITE(97734)); ({ const Value t144388[] = {X_65723, get(q2_65718, NM(108), SITE(97735))}; invoke(t144387, NM(53), SITE(97736), t144388, uint32_t(2)); }); });
}
// dep 68756
double f10708(double e_66189) { 
return (1.0 - (1.0 / (1.0 + (e_66189 * 0.62))));
}
// stick2 69735
Value w10762(const Call& c) { (void)c;     Value x02_66453 = c[0]; Value y02_66454 = c[1]; Value x12_66455 = c[2]; Value y12_66456 = c[3]; Value w0_66457 = c[4]; Value t146263 = c[5]; if (t146263.undef()) t146263 = w0_66457; Value w1_66458 = t146263; 
double d_66459 = ({ const double t146265 = ({ double t146264 = (num(x12_66455) - num(x02_66453)); Jhypot(t146264, (num(y12_66456) - num(y02_66454))); }); truthy(t146265) ? t146265 : 1.0; }); double a2_66460 = ((-(num(y12_66456) - num(y02_66454))) / d_66459); double b_66461 = ((num(x12_66455) - num(x02_66453)) / d_66459);
return listed({listed({add(x02_66453, Value((a2_66460 * num(w0_66457)))), add(y02_66454, Value((b_66461 * num(w0_66457))))}), listed({add(x12_66455, Value((a2_66460 * num(w1_66458)))), add(y12_66456, Value((b_66461 * num(w1_66458))))}), listed({Value((num(x12_66455) - (a2_66460 * num(w1_66458)))), Value((num(y12_66456) - (b_66461 * num(w1_66458))))}), listed({Value((num(x02_66453) - (a2_66460 * num(w0_66457)))), Value((num(y02_66454) - (b_66461 * num(w0_66457))))})});
}
// h4 69816
Value f10774(double n4_66560, Value s2_66555) { Globals& G = *now_; 
return ({ const Value t146394[] = {s2_66555, Value(n4_66560)}; call(G.hash_226, undefined, t146394, uint32_t(2)); });
}
// sees 70226
Value w10837(const Call& c) { (void)c;     Value K_66783 = c[0]; Value X_66784 = c[1]; Value z_66785 = c[2]; 
Value x_66786 = ({ const Value t146710 = K_66783; ({ const Value t146711[] = {X_66784, z_66785}; invoke(t146710, NM(296), SITE(99029), t146711, uint32_t(2)); }); });
return Value((less(x_66786, Value((num(get(get(K_66783, NM(82), SITE(99030)), NM(7), SITE(99031))) - 60.0)), 1) && less(x_66786, add(get(K_66783, NM(300), SITE(99032)), Value(60.0)), 0)));
}
// shade4 70271
Value w10844(const Call& c) { (void)c;     Value K_66813 = c[0]; Value P14_66814 = c[1]; Value x_66815 = c[2]; Value w_66816 = c[3]; Value h4_66817 = c[4]; Value cloth4_66818 = c[5]; 
(void)({ const Value t146730 = P14_66814; ({ const Value t146731[] = {listed({listed({listed({Value((num(x_66815) - (num(w_66816) / 2.0))), Value(0.0)}), listed({Value((num(x_66815) - (num(w_66816) / 2.0))), h4_66817})}), listed({listed({add(x_66815, Value((num(w_66816) / 2.0))), Value(0.0)}), listed({add(x_66815, Value((num(w_66816) / 2.0))), add(h4_66817, Value(0.12))})})}), ({ const Value t146732 = K_66813; ({ const Value t146733[] = {({ const Value t146734 = K_66813; ({ const Value t146735[] = {({ const Value t146736 = get(K_66813, NM(171), SITE(99043)); ({ const Value t146737[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t146736, NM(267), SITE(99044), t146737, uint32_t(1)); }); }), get(get(K_66813, NM(171), SITE(99045)), NM(78), SITE(99046)), Value(0.15)}; invoke(t146734, NM(234), SITE(99047), t146735, uint32_t(3)); }); })}; invoke(t146732, NM(233), SITE(99048), t146733, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_66814, NM(235), SITE(99049))))))}; invoke(t146730, NM(246), SITE(99050), t146731, uint32_t(3)); }); });
(void)({ const Value t146738 = P14_66814; ({ const Value t146739[] = {listed({listed({Value(((num(x_66815) - (num(w_66816) / 2.0)) - 0.3)), Value((num(h4_66817) - 0.16))}), listed({Value(((num(x_66815) - (num(w_66816) / 2.0)) - 0.1)), add(h4_66817, Value(0.14))}), listed({add(add(x_66815, Value((num(w_66816) / 2.0))), Value(0.2)), add(h4_66817, Value(0.3))}), listed({add(add(x_66815, Value((num(w_66816) / 2.0))), Value(0.4)), Value((num(h4_66817) - 0.02))})}), cloth4_66818}; invoke(t146738, NM(245), SITE(99051), t146739, uint32_t(2)); }); });
return undefined;
}
// impala 70315
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value K_66866 = c[0]; Value q2_66867 = c[1]; Value T4_66868 = c[2]; 
(void)({ Value t146797 = ({ const Value t146796[] = {T4_66868, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2162, undefined, t146796, uint32_t(4)); }); f2609(K_66866, q2_66867, T4_66868, TX(1349), t146797, 22.0, made(SHAPE(1713), {Value(function(w10860, "each", 2, {}, 2))})); });
return undefined;
}
// desertlions 70388
Value w10877(const Call& c) { (void)c;     Value K_66939 = c[0]; Value q2_66940 = c[1]; Value T4_66941 = c[2]; 
(void)f2611(K_66939, q2_66940, T4_66941, TX(7953), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1713), {Value(function(w10878, "each", 1, {}, 2))}));
return undefined;
}
// oryxes 70405
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_66956 = c[0]; Value q2_66957 = c[1]; Value T4_66958 = c[2]; 
if (less(({ const Value t146958 = T4_66958; ({ const Value t146959[] = {Value(2.0)}; invoke(t146958, NM(126), SITE(99185), t146959, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2611(K_66956, q2_66957, T4_66958, TX(7957), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t146961 = ({ const Value t146960[] = {T4_66958, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2162, undefined, t146960, uint32_t(4)); }); f2609(K_66956, q2_66957, T4_66958, TX(7957), t146961, 22.0, made(SHAPE(1733), {Value(0.1)})); });
}
return undefined;
}
// boardgame 70667
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value K_67168 = c[0]; Value q2_67169 = c[1]; Value T4_67170 = c[2]; 
Value P14_67171 = ({ const Value t147618[] = {K_67168, q2_67169, T4_67170}; call(G.straight2_2161, undefined, t147618, uint32_t(3)); });
(void)({ const Value t147619 = K_67168; ({ const Value t147620[] = {Value((num(get(q2_67169, NM(77), SITE(99601))) - 0.8)), get(q2_67169, NM(108), SITE(99602)), ({ Obj* t147621 = object(4); copyInto(t147621, ({ const Value t147622 = K_67168; ({ const Value t147623[] = {get(q2_67169, NM(110), SITE(99603))}; invoke(t147622, NM(353), SITE(99604), t147623, uint32_t(1)); }); })); t147621->put(NM(113), TX(866)); t147621->put(NM(538), TX(928)); t147621->put(NM(114), Value(1.0)); Value{t147621}; })}; invoke(t147619, NM(125), SITE(99605), t147620, uint32_t(3)); }); });
(void)({ const Value t147624 = K_67168; ({ const Value t147625[] = {add(get(q2_67169, NM(77), SITE(99606)), Value(0.9)), get(q2_67169, NM(108), SITE(99607)), ({ Obj* t147626 = object(6); copyInto(t147626, ({ const Value t147627 = K_67168; ({ const Value t147628[] = {add(get(q2_67169, NM(110), SITE(99608)), Value(1.0))}; invoke(t147627, NM(353), SITE(99609), t147628, uint32_t(1)); }); })); t147626->put(NM(113), TX(866)); t147626->put(NM(538), TX(928)); t147626->put(NM(114), Value((-1.0))); t147626->put(NM(143), Value(2.0)); t147626->put(NM(144), TX(742)); Value{t147626}; })}; invoke(t147624, NM(125), SITE(99610), t147625, uint32_t(3)); }); });
(void)({ const Value t147629 = P14_67171; ({ const Value t147630[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t147631 = T4_67170; ({ const Value t147632[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t147631, NM(161), SITE(99611), t147632, uint32_t(1)); }); })}; invoke(t147629, NM(82), SITE(99612), t147630, uint32_t(5)); }); });
(void)({ const Value t147633 = P14_67171; ({ const Value t147634[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_67170, NM(239), SITE(99613)), Value(1.6)}; invoke(t147633, NM(246), SITE(99614), t147634, uint32_t(3)); }); });
{ double e_67172 = 0.0;
for (; (e_67172 < 4.0); (e_67172 = (e_67172 + 1.0))) {
(void)({ const Value t147636 = P14_67171; ({ const Value t147637[] = {Value(((-0.28) + (e_67172 * 0.2))), Value(0.63), Value(0.035), ({ const Value t147638 = T4_67170; ({ const Value t147639[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t147638, NM(161), SITE(99615), t147639, uint32_t(1)); }); })}; invoke(t147636, NM(231), SITE(99616), t147637, uint32_t(4)); }); });
} }
{ double j_67173 = 0.0;
for (; (j_67173 < 2.0); (j_67173 = (j_67173 + 1.0))) {
(void)({ const Value t147641 = K_67168; ({ const Value t147642[] = {Value(({ double t147643 = (num(get(q2_67169, NM(77), SITE(99617))) - 0.4); (t147643 + (j_67173 * 1.0)); })), add(get(q2_67169, NM(108), SITE(99618)), Value(0.8)), ({ Obj* t147644 = object(1); copyInto(t147644, ({ const Value t147645 = K_67168; ({ const Value t147646[] = {({ Value t147647 = add(get(q2_67169, NM(110), SITE(99619)), Value(2.0)); add(t147647, Value(j_67173)); })}; invoke(t147645, NM(353), SITE(99620), t147646, uint32_t(1)); }); })); Value{t147644}; })}; invoke(t147641, NM(125), SITE(99621), t147642, uint32_t(3)); }); });
} }
return undefined;
}
// function 74114
Value w11223(const Call& c) { (void)c;   const Value q2_68701 = c.fn->held_()[0]; Box* j_68698 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_68702 = c[0]; Value e_68703 = c[1]; 
return ({ const Value t152030[] = {add(s2_68702, Value((num(j_68698->v) * 7.0))), e_68703}; call(q2_68701, undefined, t152030, uint32_t(2)); });
}
// function 74366
Value w11239(const Call& c) { (void)c;   const Value K_68870 = c.fn->held_()[0]; const Value i_68871 = c.fn->held_()[1];  Value X_68885 = c[0]; 
return ({ const Value t152625 = get(K_68870, NM(78), SITE(102810)); ({ const Value t152626[] = {X_68885, Value((num(get(i_68871, NM(108), SITE(102811))) - 2.0))}; invoke(t152625, NM(53), SITE(102812), t152626, uint32_t(2)); }); });
}
// function 76452
Value w11365(const Call& c) { (void)c;     Value a2_69845 = c[0]; 
return listed({a2_69845, Value(3.4)});
}
// coco 77204
Value w11428(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156922[] = {Value(7.0), ({ const Value t156923[] = {G.palm3_2257}; call(G.mid3_2266, undefined, t156923, uint32_t(1)); })}; call(G.set6_2249, undefined, t156922, uint32_t(2)); });
}
// function 79961
Value w11614(const Call& c) { (void)c;     Value p_71365 = c[0]; 
return ({ const Value t159409 = Value((num(p_71365) * 15.7)); ({ const Value t159410[] = {Value(2.0)}; invoke(t159409, NM(174), SITE(106970), t159410, uint32_t(1)); }); });
}
// function 80269
Value w11660(const Call& c) { (void)c;   const double w_71499 = num(c.fn->held_()[0]);  Value __71507 = c[0]; Value f3_71508 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_71508) * 3.1) + 9.3))}), listed({Value(w_71499), Value(((num(f3_71508) * 3.1) + 9.3))})});
}
// palmetto 81459
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71857 = c[0]; 
Value m3_71858 = Value(array());
{ double i_71859 = 0.0;
for (; (i_71859 < 6.0); (i_71859 = (i_71859 + 1.0))) {
{
Value a2_71860 = ({ Value t160505 = ({ const Value t160503[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_71859 / 5.0))}; call(G.mix3_223, undefined, t160503, uint32_t(3)); }); add(t160505, Value((0.2 * (num(({ const Value t160504[] = {s2_71857, Value(i_71859)}; call(G.hash_226, undefined, t160504, uint32_t(2)); })) - 0.5)))); }); double L3_71861 = (0.5 + (0.24 * num(({ const Value t160506[] = {s2_71857, Value(i_71859), Value(2.0)}; call(G.hash_226, undefined, t160506, uint32_t(3)); })))); double x_71862 = ((std::cos(num(a2_71860)) * L3_71861) * 0.9); double y_71863 = (std::sin(num(a2_71860)) * L3_71861); Value fan3_71864 = listed({listed({Value((x_71862 * 0.9)), Value((y_71863 * 0.9))})});
(void)({ const Value t160507 = m3_71858; ({ const Value t160508[] = {({ const Value t160509[] = {Value(0.0), Value(0.0), Value(x_71862), Value(y_71863), Value(0.012), Value(0.008)}; call(G.stick3_2252, undefined, t160509, uint32_t(6)); })}; invoke(t160507, NM(2), SITE(107586), t160508, uint32_t(1)); }); });
{ double e_71865 = 0.0;
for (; (e_71865 <= 8.0); (e_71865 = (e_71865 + 1.0))) {
{
Value b_71866 = add(a2_71860, Value(((e_71865 - 4.0) * 0.32))); double r_71867 = (truthy(double(i32(e_71865) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t160511 = fan3_71864; ({ const Value t160512[] = {listed({Value((x_71862 + (std::cos(num(b_71866)) * r_71867))), Value(Jmax(0.01, (y_71863 + ((std::sin(num(b_71866)) * r_71867) * 0.9))))})}; invoke(t160511, NM(2), SITE(107587), t160512, uint32_t(1)); }); });
}
} }
(void)({ const Value t160513 = m3_71858; ({ const Value t160514[] = {fan3_71864}; invoke(t160513, NM(2), SITE(107588), t160514, uint32_t(1)); }); });
}
} }
return ({ const Value t160515[] = {m3_71858}; call(G.many3_2251, undefined, t160515, uint32_t(1)); });
}
// either 81538
Value w11770(const Call& c) { (void)c;     Value K_71896 = c[0]; Value k_71897 = c[1]; 
return ({ const Value t160575 = element(({ Value t160573 = get(K_71896, NM(372), SITE(107597)); element(t160573, get(K_71896, NM(373), SITE(107598))); }), k_71897); truthy(t160575) ? t160575 : element(({ Value t160574 = get(K_71896, NM(372), SITE(107599)); element(t160574, get(K_71896, NM(375), SITE(107600))); }), k_71897); });
}
// reeflight 82242
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value K_72208 = c[0]; Value i_72209 = c[1]; Value T4_72210 = c[2]; 
Value P14_72211 = ({ const Value t161447[] = {K_72208, i_72209, T4_72210}; call(G.float_2481, undefined, t161447, uint32_t(3)); }); Value q2_72212 = ({ const Value t161448 = T4_72210; ({ const Value t161449[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t161448, NM(240), SITE(108113), t161449, uint32_t(1)); }); }); const Value t161450 = K_72208; needObject(t161450); Value L3_72213 = get(t161450, NM(171), SITE(108114)); Value time_72214 = get(t161450, NM(123), SITE(108115));
(void)({ const Value t161451 = P14_72211; ({ const Value t161452[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_72212, Value(1.1)}; invoke(t161451, NM(246), SITE(108116), t161452, uint32_t(3)); }); });
(void)({ const Value t161453 = P14_72211; ({ const Value t161454[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t161455 = T4_72210; ({ const Value t161456[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t161455, NM(240), SITE(108117), t161456, uint32_t(1)); }); })}; invoke(t161453, NM(82), SITE(108118), t161454, uint32_t(5)); }); });
(void)({ const Value t161457 = P14_72211; ({ const Value t161458[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t161459 = K_72208; ({ const Value t161460[] = {({ const Value t161461 = K_72208; ({ const Value t161462[] = {({ const Value t161463 = L3_72213; ({ const Value t161464[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t161463, NM(267), SITE(108119), t161464, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_72213, NM(203), SITE(108120)))))}; invoke(t161461, NM(234), SITE(108121), t161462, uint32_t(3)); }); })}; invoke(t161459, NM(233), SITE(108122), t161460, uint32_t(1)); }); })}; invoke(t161457, NM(82), SITE(108123), t161458, uint32_t(5)); }); });
(void)({ const Value t161465 = P14_72211; ({ const Value t161466[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_72212}; invoke(t161465, NM(245), SITE(108124), t161466, uint32_t(2)); }); });
double a2_72215 = Jpow(Jmax(0.0, std::sin(num(({ double t161467 = (num(time_72214) * 0.9); add(Value(t161467), get(i_72209, NM(106), SITE(108125))); })))), 10.0);
(void)({ const Value t161468[] = {K_72208, ({ const Value t161469 = P14_72211; ({ const Value t161470[] = {Value(0.0)}; invoke(t161469, NM(83), SITE(108126), t161470, uint32_t(1)); }); }), ({ const Value t161471 = P14_72211; ({ const Value t161472[] = {Value(30.0)}; invoke(t161471, NM(241), SITE(108127), t161472, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_72215))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_72215)) * num(get(L3_72213, NM(203), SITE(108128)))))}; call(G.glow2_2242, undefined, t161468, uint32_t(6)); });
return undefined;
}
// function 82989
Value w11870(const Call& c) { (void)c;   const Value K_72724 = c.fn->held_()[0]; const Value q2_72725 = c.fn->held_()[1];  Value X_72728 = c[0]; 
return ({ const Value t163198 = get(K_72724, NM(78), SITE(109185)); ({ const Value t163199[] = {X_72728, get(q2_72725, NM(108), SITE(109186))}; invoke(t163198, NM(53), SITE(109187), t163199, uint32_t(2)); }); });
}
// function 88049
Value w12304(const Call& c) { (void)c;     Value a2_75004 = c[0]; Value b_75005 = c[1]; 
return Value(({ Value t169176 = element(a2_75004, 0.0); (num(t169176) - num(element(b_75005, 0.0))); }));
}
// F 91673
Value w12517(const Call& c) { (void)c;     Value h4_75803 = c[0]; Value t170956 = c[1]; if (t170956.undef()) t170956 = Value(700.0); Value w2_75804 = t170956; 
return glue({w2_75804, TX(197), h4_75803, TX(5037)});
}
// function 93419
Value w12647(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76596 = c.fn->held_()[0];  Value v_76601 = c[0]; 
return ({ const Value t173196 = ({ const Value t173195[] = {K_76596}; call(G.near6_2238, undefined, t173195, uint32_t(1)); }); ({ const Value t173197[] = {v_76601}; call(t173196, undefined, t173197, uint32_t(1)); }); });
}
// bare 93970
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value d_76801 = c[0]; 
return Value(({ double t173600 = (1.0 - num(({ const Value t173598[] = {d_76801, Value(84.0), Value(108.0)}; call(G.ease_225, undefined, t173598, uint32_t(3)); }))); Jmax(t173600, num(({ const Value t173599[] = {d_76801, Value(340.0), Value(352.0)}; call(G.ease_225, undefined, t173599, uint32_t(3)); }))); }));
}
// brackets 96074
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value K_77505 = c[0]; Value P14_77506 = c[1]; Value x_77507 = c[2]; Value w_77508 = c[3]; Value y_77509 = c[4]; Value h4_77510 = c[5]; Value red_77511 = c[6]; 
Value f3_77512 = ({ const Value t174760[] = {K_77505}; call(G.near6_2238, undefined, t174760, uint32_t(1)); });
(void)({ const Value t174761 = P14_77506; ({ const Value t174762[] = {Value(((num(x_77507) - (num(w_77508) / 2.0)) - 0.5)), y_77509, add(w_77508, Value(1.0)), h4_77510, ({ const Value t174763[] = {(truthy(red_77511) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_77512, undefined, t174763, uint32_t(1)); })}; invoke(t174761, NM(82), SITE(115731), t174762, uint32_t(5)); }); });
if (less(get(P14_77506, NM(235), SITE(115732)), Value(3.0), 0)) {
return undefined;
}
Value l_77513 = Value(array()); double n3_77514 = Jmax(4.0, Jround((num(w_77508) / 1.6)));
{ double e_77515 = 0.0;
for (; (e_77515 <= n3_77514); (e_77515 = (e_77515 + 1.0))) {
{
double a2_77516 = ({ double t174766 = ((num(x_77507) - (num(w_77508) / 2.0)) - 0.3); (t174766 + (({ double t174765 = e_77515; (t174765 * num(add(w_77508, Value(0.6)))); }) / n3_77514)); });
(void)({ const Value t174767 = l_77513; ({ const Value t174768[] = {listed({listed({Value((a2_77516 - 0.34)), add(y_77509, h4_77510)}), listed({Value((a2_77516 - 0.34)), add(y_77509, Value((num(h4_77510) * 0.5)))}), listed({Value(a2_77516), add(y_77509, Value((num(h4_77510) * 0.1)))}), listed({Value((a2_77516 + 0.34)), add(y_77509, Value((num(h4_77510) * 0.5)))}), listed({Value((a2_77516 + 0.34)), add(y_77509, h4_77510)})})}; invoke(t174767, NM(2), SITE(115733), t174768, uint32_t(1)); }); });
}
} }
(void)({ const Value t174769 = P14_77506; ({ const Value t174770[] = {l_77513, ({ const Value t174771[] = {(truthy(red_77511) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_77512, undefined, t174771, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_77506, NM(235), SITE(115734))))))}; invoke(t174769, NM(246), SITE(115735), t174770, uint32_t(3)); }); });
return undefined;
}
// function 97291
Value w12878(const Call& c) { (void)c;   const double dir_77834 = num(c.fn->held_()[0]);  Value __77839 = c[0]; Value e_77840 = c[1]; 
return f12876(Value((num(e_77840) / 12.0)), dir_77834);
}
// bamboogrove 97392
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value K_77911 = c[0]; Value i_77912 = c[1]; Value T4_77913 = c[2]; 
Value P14_77914 = ({ const Value t175800[] = {K_77911, T4_77913}; call(G.at6_3072, undefined, t175800, uint32_t(2)); }); Value f3_77915 = ({ const Value t175801[] = {K_77911}; call(G.near6_2238, undefined, t175801, uint32_t(1)); }); Value s2_77916 = get(i_77912, NM(106), SITE(116267)); Value dim12_77917 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_77919 = 0.0;
for (; (e_77919 <= 28.0); (e_77919 = (e_77919 + 1.0))) {
{
double u_77920 = (((e_77919 / 28.0) * 2.0) - 1.0);
(void)({ const Value t175803 = dim12_77917; ({ const Value t175804[] = {listed({Value(((u_77920 * 21.4) + ((std::fabs(u_77920) > 0.9) ? (0.5 * num(({ const Value t175805[] = {s2_77916, Value(3.0), Value(e_77919)}; call(G.noise_227, undefined, t175805, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_77920), 7.0))) + (1.1 * num(({ const Value t175806[] = {s2_77916, Value(5.0), Value((e_77919 * 0.8))}; call(G.noise_227, undefined, t175806, uint32_t(3)); })))))})}; invoke(t175803, NM(2), SITE(116268), t175804, uint32_t(1)); }); });
}
} }
(void)({ const Value t175807 = dim12_77917; ({ const Value t175808[] = {listed({Value(21.6), Value(0.0)})}; invoke(t175807, NM(2), SITE(116269), t175808, uint32_t(1)); }); });
(void)({ const Value t175809 = P14_77914; ({ const Value t175810[] = {dim12_77917, ({ const Value t175811 = K_77911; ({ const Value t175812[] = {({ const Value t175813 = K_77911; ({ const Value t175814[] = {({ const Value t175815 = get(K_77911, NM(171), SITE(116270)); ({ const Value t175816[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t175815, NM(267), SITE(116271), t175816, uint32_t(1)); }); }), G.BLACK20_2948, Value(0.3)}; invoke(t175813, NM(234), SITE(116272), t175814, uint32_t(3)); }); })}; invoke(t175811, NM(233), SITE(116273), t175812, uint32_t(1)); }); }), Value(false)}; invoke(t175809, NM(245), SITE(116274), t175810, uint32_t(3)); }); });
{ double q2_77921 = 0.0;
for (; (q2_77921 < 3.0); (q2_77921 = (q2_77921 + 1.0))) {
{
Value l_77922 = Value(array()); Value n3_77923 = ({ Value t175818 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t175818, q2_77921); });
{ double e_77924 = 0.0;
for (; less(Value(e_77924), n3_77923, 0); (e_77924 = (e_77924 + 1.0))) {
{
double x_77925 = ((-21.0) + ((42.0 * ({ double t175821 = e_77924; (t175821 + (0.8 * num(({ const Value t175820[] = {s2_77916, Value(e_77924), Value(q2_77921)}; call(G.hash_226, undefined, t175820, uint32_t(3)); })))); })) / num(n3_77923))); double sw_77926 = ({ double t175826 = (({ double t175824 = (0.5 + (0.5 * q2_77921)); (t175824 * std::sin(({ double t175823 = ({ double t175822 = (num(get(K_77911, NM(123), SITE(116275))) * 0.5); (t175822 + (e_77924 * 0.7)); }); (t175823 + q2_77921); }))); }) * 0.22); (t175826 * (1.0 + (num(({ const Value t175825 = get(get(K_77911, NM(120), SITE(116276)), NM(273), SITE(116277)); truthy(t175825) ? t175825 : Value(0.0); })) * 0.1))); }); double h4_77927 = (15.0 + (4.0 * num(({ const Value t175827[] = {s2_77916, Value(e_77924), Value((q2_77921 + 5.0))}; call(G.hash_226, undefined, t175827, uint32_t(3)); }))));
(void)({ const Value t175828 = l_77922; ({ const Value t175829[] = {listed({listed({Value(x_77925), Value(0.0)}), listed({Value((x_77925 + (sw_77926 * 0.3))), Value((h4_77927 * 0.5))}), listed({Value(((x_77925 + sw_77926) + (0.6 * (num(({ const Value t175830[] = {s2_77916, Value(e_77924), Value(9.0)}; call(G.hash_226, undefined, t175830, uint32_t(3)); })) - 0.5)))), Value(h4_77927)})})}; invoke(t175828, NM(2), SITE(116278), t175829, uint32_t(1)); }); });
}
} }
(void)({ const Value t175831 = P14_77914; ({ const Value t175832[] = {l_77922, ({ const Value t175833 = K_77911; ({ const Value t175834[] = {({ const Value t175835 = K_77911; ({ const Value t175836[] = {({ const Value t175837 = get(K_77911, NM(171), SITE(116279)); ({ const Value t175838[] = {({ Value t175839 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t175839, q2_77921); })}; invoke(t175837, NM(267), SITE(116280), t175838, uint32_t(1)); }); }), get(get(K_77911, NM(171), SITE(116281)), NM(78), SITE(116282)), Value(0.14)}; invoke(t175835, NM(234), SITE(116283), t175836, uint32_t(3)); }); })}; invoke(t175833, NM(233), SITE(116284), t175834, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t175840 = (0.09 + (0.045 * q2_77921)); (t175840 * num(get(P14_77914, NM(235), SITE(116285)))); })))}; invoke(t175831, NM(246), SITE(116286), t175832, uint32_t(3)); }); });
}
} }
{ double e_77928 = 0.0;
for (; (e_77928 < 18.0); (e_77928 = (e_77928 + 1.0))) {
(void)({ const Value t175842 = P14_77914; ({ const Value t175843[] = {({ const Value t175844[] = {add(s2_77916, Value(e_77928)), Value(((-21.0) + ((42.0 * (e_77928 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t175845[] = {s2_77916, Value(e_77928), Value(3.0)}; call(G.hash_226, undefined, t175845, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2255, undefined, t175844, uint32_t(7)); }), ({ const Value t175846[] = {({ Value t175847 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t175847, Jmod(e_77928, 3.0)); })}; call(f3_77915, undefined, t175846, uint32_t(1)); }), Value(false)}; invoke(t175842, NM(245), SITE(116287), t175843, uint32_t(3)); }); });
} }
(void)({ const Value t175848 = P14_77914; ({ const Value t175849[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t175850[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_77915, undefined, t175850, uint32_t(1)); }), Value(false)}; invoke(t175848, NM(245), SITE(116288), t175849, uint32_t(3)); }); });
Value fe_77918 = Value(array());
{ double e_77929 = 0.0;
for (; (e_77929 < 42.0); (e_77929 = (e_77929 + 1.0))) {
if ((std::fabs(((-21.0) + e_77929)) > 3.0)) {
(void)({ const Value t175852 = fe_77918; ({ const Value t175853[] = {listed({listed({Value(((-21.0) + e_77929)), Value(0.0)}), listed({Value(((-20.8) + e_77929)), Value(1.5)})})}; invoke(t175852, NM(2), SITE(116289), t175853, uint32_t(1)); }); });
}
} }
(void)({ const Value t175854 = P14_77914; ({ const Value t175855[] = {fe_77918, ({ const Value t175856[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_77915, undefined, t175856, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_77914, NM(235), SITE(116290))))))}; invoke(t175854, NM(246), SITE(116291), t175855, uint32_t(3)); }); });
(void)({ const Value t175857 = P14_77914; ({ const Value t175858[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t175859[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_77915, undefined, t175859, uint32_t(1)); }), Value(1.2)}; invoke(t175857, NM(246), SITE(116292), t175858, uint32_t(3)); }); });
if (less(get(get(K_77911, NM(171), SITE(116293)), NM(263), SITE(116294)), Value(0.3), 1)) {
{
(void)({ const Value t175860[] = {K_77911, get(i_77912, NM(77), SITE(116295)), get(i_77912, NM(108), SITE(116296)), Value(1.0), s2_77916, Value(1.0)}; call(G.crowd_3074, undefined, t175860, uint32_t(6)); });
(void)({ const Value t175861[] = {K_77911, get(i_77912, NM(77), SITE(116297)), Value((num(get(i_77912, NM(108), SITE(116298))) - 0.8)), s2_77916, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3076, undefined, t175861, uint32_t(7)); });
}
}
return undefined;
}
// campers 97516
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value K_78004 = c[0]; Value i_78005 = c[1]; Value T4_78006 = c[2]; 
Value P14_78007 = ({ const Value t176101[] = {K_78004, T4_78006}; call(G.at6_3072, undefined, t176101, uint32_t(2)); }); Value f3_78008 = ({ const Value t176102[] = {K_78004}; call(G.near6_2238, undefined, t176102, uint32_t(1)); }); Value s2_78009 = get(i_78005, NM(106), SITE(116411)); const Value t176103 = K_78004; needObject(t176103); Value L3_78010 = get(t176103, NM(171), SITE(116412));
{ double e_78011 = 0.0;
for (; (e_78011 < 4.0); (e_78011 = (e_78011 + 1.0))) {
{
double a2_78012 = ({ double t176107 = ((-14.0) + (e_78011 * 8.0)); (t176107 + (2.0 * num(({ const Value t176105 = T4_78006; ({ const Value t176106[] = {Value(e_78011)}; invoke(t176105, NM(126), SITE(116413), t176106, uint32_t(1)); }); })))); }); Value q2_78013 = ({ Value t176109 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t176109, ({ const Value t176108[] = {add(Value(e_78011), s2_78009), Value(4.0)}; call(G.mod2_3019, undefined, t176108, uint32_t(2)); })); });
(void)({ const Value t176110 = P14_78007; ({ const Value t176111[] = {listed({listed({Value((a2_78012 - 2.3)), Value(0.0)}), listed({Value(a2_78012), Value(2.3)}), listed({Value((a2_78012 + 2.6)), Value(0.0)})}), ({ const Value t176112 = K_78004; ({ const Value t176113[] = {({ const Value t176114 = K_78004; ({ const Value t176115[] = {({ const Value t176116 = K_78004; ({ const Value t176117[] = {({ const Value t176118 = L3_78010; ({ const Value t176119[] = {q2_78013}; invoke(t176118, NM(267), SITE(116414), t176119, uint32_t(1)); }); }), get(L3_78010, NM(78), SITE(116415)), Value(0.14)}; invoke(t176116, NM(234), SITE(116416), t176117, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t176120[] = {K_78004}; call(G.eve3_2965, undefined, t176120, uint32_t(1)); }))))}; invoke(t176114, NM(234), SITE(116417), t176115, uint32_t(3)); }); })}; invoke(t176112, NM(233), SITE(116418), t176113, uint32_t(1)); }); })}; invoke(t176110, NM(245), SITE(116419), t176111, uint32_t(2)); }); });
(void)({ const Value t176121 = P14_78007; ({ const Value t176122[] = {listed({listed({Value((a2_78012 - 0.7)), Value(0.0)}), listed({Value(a2_78012), Value(1.5)}), listed({Value((a2_78012 + 0.6)), Value(0.0)})}), ({ const Value t176123[] = {({ const Value t176124 = K_78004; ({ const Value t176125[] = {q2_78013, G.BLACK20_2948, Value(0.3)}; invoke(t176124, NM(234), SITE(116420), t176125, uint32_t(3)); }); })}; call(f3_78008, undefined, t176123, uint32_t(1)); }), Value(false)}; invoke(t176121, NM(245), SITE(116421), t176122, uint32_t(3)); }); });
if (less(({ const Value t176126[] = {K_78004}; call(G.eve3_2965, undefined, t176126, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t176127[] = {K_78004, ({ const Value t176128 = P14_78007; ({ const Value t176129[] = {Value(a2_78012)}; invoke(t176128, NM(83), SITE(116422), t176129, uint32_t(1)); }); }), ({ const Value t176130 = P14_78007; ({ const Value t176131[] = {Value(1.0)}; invoke(t176130, NM(241), SITE(116423), t176131, uint32_t(1)); }); }), Value((3.0 * num(get(P14_78007, NM(235), SITE(116424))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t176132[] = {K_78004}; call(G.eve3_2965, undefined, t176132, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t176127, uint32_t(6)); });
}
}
} }
(void)({ const Value t176133[] = {K_78004, P14_78007, Value(1.4), s2_78009}; call(G.fire3_3097, undefined, t176133, uint32_t(4)); });
(void)({ const Value t176134[] = {K_78004, add(get(i_78005, NM(77), SITE(116425)), Value(1.6)), Value((num(get(i_78005, NM(108), SITE(116426))) - 0.5)), Value(3.0), s2_78009, Value(5.0), made(SHAPE(1290), {TX(866), TX(928)})}; call(G.crowd_3074, undefined, t176134, uint32_t(7)); });
(void)({ const Value t176135[] = {K_78004, P14_78007, listed({listed({Value((-19.0)), Value(9.0), TX(2254)}), listed({Value(18.0), Value(8.0), TX(2293)}), listed({Value(22.0), Value(10.0), TX(2254)})}), s2_78009}; call(G.trees_3077, undefined, t176135, uint32_t(4)); });
(void)({ const Value t176136[] = {K_78004, add(get(i_78005, NM(77), SITE(116427)), Value(12.0)), get(i_78005, NM(108), SITE(116428)), TX(2253), Value((-1.0)), s2_78009}; call(G.park3_3075, undefined, t176136, uint32_t(6)); });
return undefined;
}
// stand4 98179
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value K_78404 = c[0]; Value P14_78405 = c[1]; Value w_78406 = c[2]; Value t_78407 = c[3]; Value q2_78408 = c[4]; Value goods2_78409 = c[5]; Value s2_78410 = c[6]; Value t177210 = c[7]; if (t177210.undef()) t177210 = Value(1.0); Value open11_78411 = t177210; 
Value f3_78412 = ({ const Value t177211[] = {K_78404}; call(G.near6_2238, undefined, t177211, uint32_t(1)); });
(void)({ const Value t177212 = P14_78405; ({ const Value t177213[] = {listed({listed({listed({Value(((-num(w_78406)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_78406)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_78406) / 2.0)), Value(0.0)}), listed({Value((num(w_78406) / 2.0)), Value(2.4)})})}), ({ const Value t177214[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_78412, undefined, t177214, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_78405, NM(235), SITE(117013))))))}; invoke(t177212, NM(246), SITE(117014), t177213, uint32_t(3)); }); });
(void)({ const Value t177215 = P14_78405; ({ const Value t177216[] = {Value(((-num(w_78406)) / 2.0)), Value(0.0), w_78406, Value(0.85), ({ const Value t177217[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_78412, undefined, t177217, uint32_t(1)); })}; invoke(t177215, NM(82), SITE(117015), t177216, uint32_t(5)); }); });
{ double e_78414 = 0.0;
for (; ({ double t177219 = e_78414; (t177219 < Jround((num(w_78406) * 3.0))); }); (e_78414 = (e_78414 + 1.0))) {
(void)({ const Value t177220 = P14_78405; ({ const Value t177221[] = {Value(({ double t177222 = (((-num(w_78406)) / 2.0) + 0.06); (t177222 + (e_78414 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t177223[] = {s2_78410, Value(e_78414)}; call(G.hash_226, undefined, t177223, uint32_t(2)); }))))), ({ const Value t177224[] = {element(goods2_78409, ({ double t177225 = e_78414; Jmod(t177225, num(lengthOf(goods2_78409, SITE(117016)))); }))}; call(f3_78412, undefined, t177224, uint32_t(1)); }), Value(false)}; invoke(t177220, NM(82), SITE(117017), t177221, uint32_t(6)); }); });
} }
double n3_78413 = Jround((num(w_78406) / 0.5));
{ double e_78415 = 0.0;
for (; (e_78415 < n3_78413); (e_78415 = (e_78415 + 1.0))) {
(void)({ const Value t177227 = P14_78405; ({ const Value t177228[] = {listed({listed({Value(({ double t177230 = (((-num(w_78406)) / 2.0) - 0.2); (t177230 + (({ double t177229 = e_78415; (t177229 * num(add(w_78406, Value(0.4)))); }) / n3_78413)); })), Value(2.05)}), listed({Value(({ double t177231 = ((-num(w_78406)) / 2.0); (t177231 + ((e_78415 * num(w_78406)) / n3_78413)); })), Value(2.62)}), listed({Value(({ double t177232 = ((-num(w_78406)) / 2.0); (t177232 + (((e_78415 + 1.0) * num(w_78406)) / n3_78413)); })), Value(2.62)}), listed({Value(({ double t177234 = (((-num(w_78406)) / 2.0) - 0.2); (t177234 + (({ double t177233 = (e_78415 + 1.0); (t177233 * num(add(w_78406, Value(0.4)))); }) / n3_78413)); })), Value(2.05)})}), ({ const Value t177235[] = {(truthy(double(i32(e_78415) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_78408)}; call(f3_78412, undefined, t177235, uint32_t(1)); }), Value(false)}; invoke(t177227, NM(245), SITE(117018), t177228, uint32_t(3)); }); });
} }
if (truthy(t_78407)) {
(void)({ const Value t177236[] = {K_78404, P14_78405, Value(((-num(w_78406)) * 0.36)), Value(2.62), Value((num(w_78406) * 0.72)), Value(0.56), t_78407, q2_78408, made(SHAPE(528), {open11_78411})}; call(G.plate3_2971, undefined, t177236, uint32_t(9)); });
}
if (less(({ const Value t177237[] = {K_78404}; call(G.eve3_2965, undefined, t177237, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177238[] = {K_78404, ({ const Value t177239 = P14_78405; ({ const Value t177240[] = {Value(0.0)}; invoke(t177239, NM(83), SITE(117019), t177240, uint32_t(1)); }); }), ({ const Value t177241 = P14_78405; ({ const Value t177242[] = {Value(1.6)}; invoke(t177241, NM(241), SITE(117020), t177242, uint32_t(1)); }); }), Value((2.8 * num(get(P14_78405, NM(235), SITE(117021))))), G.WARM22_2946, Value(((0.6 * num(({ const Value t177243[] = {K_78404}; call(G.eve3_2965, undefined, t177243, uint32_t(1)); }))) * num(open11_78411)))}; call(G.glow2_2242, undefined, t177238, uint32_t(6)); });
}
}
return undefined;
}
// stonelantern 98339
Value w12973(const Call& c) { Globals& G = *now_; (void)c;     Value K_78508 = c[0]; Value q2_78509 = c[1]; Value T4_78510 = c[2]; 
Value P14_78511 = ({ const Value t177539[] = {K_78508, T4_78510}; call(G.at7_3111, undefined, t177539, uint32_t(2)); }); double n3_78512 = (1.0 + double(i32((num(({ const Value t177540 = T4_78510; ({ const Value t177541[] = {Value(1.0)}; invoke(t177540, NM(126), SITE(117166), t177541, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t177542 = T4_78510; ({ const Value t177543[] = {get(T4_78510, NM(7), SITE(117167)), get(T4_78510, NM(8), SITE(117168)), Value(0.6)}; invoke(t177542, NM(315), SITE(117169), t177543, uint32_t(3)); }); });
{ double e_78513 = 0.0;
for (; (e_78513 < n3_78512); (e_78513 = (e_78513 + 1.0))) {
(void)({ const Value t177545[] = {K_78508, P14_78511, Value(((e_78513 - ((n3_78512 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t177546[] = {get(q2_78509, NM(110), SITE(117170)), Value(e_78513)}; call(G.hash_226, undefined, t177546, uint32_t(2)); })))))}; call(G.lantern_3066, undefined, t177545, uint32_t(4)); });
} }
return undefined;
}
// P29 99232
Value w13074(const Call& c) { (void)c;     Value t_79189 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_79189 : ({ const Value t179523[] = {t_79189}; construct(global(NM(369), SITE(118315)), t179523, uint32_t(1)); }));
}
// breathe 100524
Value w13165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79514 = c[0]; 
(void)({ const Value t180096 = self; ({ const Value t180097[] = {s2_79514, Value(function(w13166, "", 1, {self}, 2))}; invoke(t180096, NM(1776), SITE(118644), t180097, uint32_t(2)); }); });
return undefined;
}
// noon2 100640
Value w13184(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_79555 = c.fn->held_()[0]; const Value at14_79522 = c.fn->held_()[1]; Box* notes_79530 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_79550 = c.fn->held_()[3]; Box* m3_79527 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_79551 = num(c.fn->held_()[5]); const double TW_79545 = num(c.fn->held_()[6]); const double kx2_79547 = num(c.fn->held_()[7]); const double oy_79552 = num(c.fn->held_()[8]); const double TH2_79546 = num(c.fn->held_()[9]); const double ky2_79548 = num(c.fn->held_()[10]); Box* form2_79556 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_79621 = get(self, NM(102), SITE(118778));
(void)({ const double t180250 = 12.5; set(self, NM(102), Value(t180250), SITE(118779)); t180250; });
{ Finally fin_180251([&] {
(void)({ const Value t180252 = h5_79621; set(self, NM(102), t180252, SITE(118780)); t180252; });
});
{
(void)call(go4_79555, undefined, nullptr, uint32_t(0));
(void)(form2_79556->v = ({ const Value t180253 = at14_79522; ({ const Value t180254[] = {made(SHAPE(1933), {notes_79530->v, out10_79550, m3_79527->v, Value(((-ox_79551) / num(m3_79527->v))), Value((((TW_79545 / kx2_79547) - ox_79551) / num(m3_79527->v))), Value((oy_79552 / num(m3_79527->v))), Value(((oy_79552 - (TH2_79546 / ky2_79548)) / num(m3_79527->v)))})}; invoke(t180253, NM(1273), SITE(118781), t180254, uint32_t(1)); }); }));
}
}
return undefined;
}
// near8 101308
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value w_79740 = c[0]; Value X_79741 = c[1]; 
if (truthy(({ const bool t180452 = !equal(get(get(w_79740, NM(78), SITE(118939)), NM(49), SITE(118940)), TX(42)); t180452 ? Value(t180452) : get(w_79740, NM(92), SITE(118941)); }))) {
return G.NONE2_3229;
}
Value m3_79742 = ({ const Value t180453 = G.M3_3228; ({ const Value t180454[] = {w_79740}; invoke(t180453, NM(176), SITE(118942), t180454, uint32_t(1)); }); });
if (!truthy(m3_79742)) {
(void)({ const Value t180455 = G.M3_3228; ({ const Value t180456[] = {w_79740, (m3_79742 = construct(global(NM(396), SITE(118943)), nullptr, uint32_t(0)))}; invoke(t180455, NM(179), SITE(118944), t180456, uint32_t(2)); }); });
}
double k_79743 = std::floor((num(X_79741) / G.CELL9_3221));
Value l_79744 = ({ const Value t180457 = m3_79742; ({ const Value t180458[] = {Value(k_79743)}; invoke(t180457, NM(176), SITE(118945), t180458, uint32_t(1)); }); });
if (!truthy(l_79744)) {
{
if (less(get(m3_79742, NM(177), SITE(118946)), Value(400.0), 1)) {
(void)({ const Value t180459 = m3_79742; invoke(t180459, NM(178), SITE(118947), nullptr, uint32_t(0)); });
}
(void)({ const Value t180460 = m3_79742; ({ const Value t180461[] = {Value(k_79743), (l_79744 = ({ const Value t180462 = w_79740; ({ const Value t180463[] = {Value((({ double t180464 = (k_79743 * G.CELL9_3221); (t180464 - G.REACH3_3222); }) - 2.0)), Value((({ double t180465 = ((k_79743 + 1.0) * G.CELL9_3221); (t180465 + G.REACH3_3222); }) + 2.0)), TX(48)}; invoke(t180462, NM(74), SITE(118948), t180463, uint32_t(3)); }); }))}; invoke(t180460, NM(179), SITE(118949), t180461, uint32_t(2)); }); });
}
}
return l_79744;
}
// wet7 101451
bool f13231(Value z_79798, double a2_79791, Value b_79792, Value c2_79789) { 
{ double X_79799 = a2_79791;
for (; less(Value(X_79799), b_79792, 2); (void)(X_79799 = (X_79799 + 150.0))) {
{
Value p_79800 = ({ Obj* t180570 = object(2); t180570->put(NM(77), Value(X_79799)); copyInto(t180570, ({ const Value t180571 = get(c2_79789, NM(122), SITE(119028)); ({ const Value t180572[] = {Value(X_79799), Value(object())}; invoke(t180571, NM(981), SITE(119029), t180572, uint32_t(2)); }); })); Value{t180570}; }); Value h4_79801 = ({ const Value t180573 = c2_79789; ({ const Value t180574[] = {Value(X_79799), z_79798}; invoke(t180573, NM(12), SITE(119030), t180574, uint32_t(2)); }); });
(void)({ p_79800; undefined; });
if (!equal(({ const Value t180575 = c2_79789; ({ const Value t180576[] = {Value(X_79799), z_79798, h4_79801}; invoke(t180575, NM(1472), SITE(119031), t180576, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// at8 102305
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value w_80129 = c[0]; Value X_80130 = c[1]; 
return ({ const Value t180959 = ({ const Value t180958[] = {w_80129, X_80130}; call(G.near10_3284, undefined, t180958, uint32_t(2)); }); ({ const Value t180960[] = {Value(function(w13282, "", 1, {X_80130}, 2))}; invoke(t180959, NM(355), SITE(119300), t180960, uint32_t(1)); }); });
}
// up 104146
Value w13421(const Call& c) { (void)c;      
return TX(8754);
}
// lat 105859
Value w13537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81606 = c[0]; Value f3_81607 = c[1]; Value z_81608 = c[2]; 
return Value((less(side7_81606, Value(0.0), 0) ? (30.0 - num(z_81608)) : (num(add(get(f3_81607, NM(1678), SITE(121201)), z_81608)) - 35.6)));
}
// ARC 105968
Value w13561(const Call& c) { (void)c;     Value f3_81731 = c[0]; Value u_81732 = c[1]; Value t184575 = c[2]; if (t184575.undef()) t184575 = Value(0.0); Value d_81733 = t184575; 
double a2_81734 = (-8.3); Value b_81735 = add(get(f3_81731, NM(1678), SITE(121331)), Value(1.4)); double r_81736 = ((num(b_81735) - a2_81734) / 2.0); double t_81737 = (M_PI * num(u_81732));
return listed({Value(({ double t184576 = (num(add(Value(a2_81734), b_81735)) / 2.0); (t184576 - ((r_81736 - num(d_81733)) * std::cos(t_81737))); })), Value((3.2 + ((3.7 - num(d_81733)) * Jpow(Jmax(0.0, std::sin(t_81737)), 0.92))))});
}
// e 106306
Value f13646(Value v_82206, Value c2_82207, Value L3_82127, Value p_82197, double h4_82204, Value q2_82198) { 
Value f3_82208 = f13640(v_82206);
(void)({ const Value t185328 = L3_82127; ({ const Value t185329[] = {f13642(p_82197, f3_82208, h4_82204), f13642(p_82197, f3_82208, (-h4_82204)), f13642(q2_82198, f3_82208, (-h4_82204)), f13642(q2_82198, f3_82208, h4_82204), c2_82207, Value(3.0)}; invoke(t185328, NM(1626), SITE(121651), t185329, uint32_t(6)); }); });
return undefined;
}
// at14 106377
Value f13660(Value p_82307, Value o_82308, Value h4_82309, Value pt_82295) { 
return ({ const Value t185426[] = {p_82307, o_82308, Value((num(h4_82309) - num(get(p_82307, NM(200), SITE(121710)))))}; call(pt_82295, undefined, t185426, uint32_t(3)); });
}
Value w13660(const Call& c) { (void)c; const Value pt_82295 = c.fn->held_()[0]; return Value(f13660(c[0], c[1], c[2], pt_82295)); }
// bridge 106552
Value w13728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82586 = c[0]; Value h4_82587 = c[1]; Value Q2_82588 = c[2]; Value l_82589 = c[3]; const Value t185744 = c[4]; needObject(t185744); Value z_82590 = get(t185744, NM(108), SITE(121949)); Value a2_82591 = c[5]; Value b_82592 = c[6]; 
const Value t185745 = k_82586; needObject(t185745); Value L3_82593 = get(t185745, NM(171), SITE(121950)); Value F6_82594 = get(t185745, NM(283), SITE(121951)); Value pt_82595 = get(t185745, NM(3137), SITE(121952)); Value band5_82596 = get(t185745, NM(568), SITE(121953)); Value sc_82597 = get(t185745, NM(1146), SITE(121954)); Value fine_82598 = get(t185745, NM(832), SITE(121955)); double H6_82599 = 13.0; double S37_82600 = 150.0; Value o_82601 = Value(function(w13729, "o", 1, {Q2_82588, z_82590, self}, 2)); Value st4_82602 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at14_82603 = Value(function(w13730, "at14", 3, {pt_82595}, 2)); Value m3_82604 = ({ const Value t185746 = l_82589; ({ const Value t185747[] = {Value(function(w13731, "", 1, {h4_82587}, 2))}; invoke(t185746, NM(52), SITE(121956), t185747, uint32_t(1)); }); });
if (less(lengthOf(m3_82604, SITE(121957)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185748(listed({Value((-3.4)), Value(3.4)})); t185748.next();) { Value e_82610 = t185748.now();
(void)({ const Value t185749[] = {m3_82604, Value(function(w13732, "", 1, {o_82601, e_82610}, 2)), Value((H6_82599 - 2.0)), Value(function(w13733, "", 1, {o_82601, e_82610}, 2)), Value(H6_82599), st4_82602, get(self, NM(3143), SITE(121958))}; call(band5_82596, undefined, t185749, uint32_t(7)); });
}
(void)({ const Value t185750[] = {m3_82604, Value(function(w13734, "", 1, {o_82601}, 2)), Value((H6_82599 - 2.0)), Value(function(w13735, "", 1, {o_82601}, 2)), Value((H6_82599 - 2.0)), ({ const Value t185751[] = {st4_82602, Value(0.5)}; call(G.dim7_3384, undefined, t185751, uint32_t(2)); }), get(self, NM(3143), SITE(121959))}; call(band5_82596, undefined, t185750, uint32_t(7)); });
{ double s2_82615 = (std::ceil((num(a2_82591) / S37_82600)) * S37_82600);
for (; less(Value(s2_82615), b_82592, 0); (void)(s2_82615 = (s2_82615 + S37_82600))) {
if ((({ double t185753 = s2_82615; less(Value(t185753), add(get(h4_82587, NM(95), SITE(121960)), Value(20.0)), 1); }) && ({ double t185754 = s2_82615; (t185754 < (num(get(h4_82587, NM(96), SITE(121961))) - 20.0)); }))) {
{
Value p_82616 = ({ const Value t185755[] = {Value(s2_82615)}; call(F6_82594, undefined, t185755, uint32_t(1)); });
for (Walk t185756(listed({Value((-3.8)), Value(3.8)})); t185756.next();) { Value e_82617 = t185756.now();
(void)({ const Value t185757 = sc_82597; ({ const Value t185758[] = {L3_82593, p_82616, at14_82603, add(({ const Value t185759[] = {p_82616}; call(o_82601, undefined, t185759, uint32_t(1)); }), e_82617), Value(1.3), Value(48.6), Value(2.0), st4_82602, Value((-2.6)), get(self, NM(3143), SITE(121962))}; invoke(t185757, NM(882), SITE(121963), t185758, uint32_t(10)); }); });
}
(void)({ const Value t185760 = sc_82597; ({ const Value t185761[] = {L3_82593, p_82616, at14_82603, ({ const Value t185762[] = {p_82616}; call(o_82601, undefined, t185762, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_82602, Value(38.0), get(self, NM(3143), SITE(121964))}; invoke(t185760, NM(882), SITE(121965), t185761, uint32_t(10)); }); });
{ double e_82618 = 1.0;
for (; (e_82618 < 8.0); (e_82618 = (e_82618 + 1.0))) {
for (Walk t185764(listed({Value((-1.0)), Value(1.0)})); t185764.next();) { Value d_82619 = t185764.now();
for (Walk t185765(listed({Value((-3.6)), Value(3.6)})); t185765.next();) { Value x_82620 = t185765.now();
{
Value s1_82621 = ({ const Value t185766[] = {Value(({ double t185767 = s2_82615; (t185767 + (((num(d_82619) * e_82618) * S37_82600) * 0.062)); })), add(get(h4_82587, NM(95), SITE(121966)), Value(10.0)), Value((num(get(h4_82587, NM(96), SITE(121967))) - 10.0))}; call(G.clamp4_222, undefined, t185766, uint32_t(3)); }); Value g_82622 = ({ const Value t185768[] = {s1_82621}; call(F6_82594, undefined, t185768, uint32_t(1)); }); double q2_82623 = (truthy(fine_82598) ? 0.09 : 0.2);
(void)({ const Value t185769 = L3_82593; ({ const Value t185770[] = {({ const Value t185771[] = {p_82616, add(({ const Value t185772[] = {p_82616}; call(o_82601, undefined, t185772, uint32_t(1)); }), x_82620), Value((45.0 - (e_82618 * 3.0)))}; call(pt_82595, undefined, t185771, uint32_t(3)); }), ({ const Value t185773[] = {g_82622, add(({ const Value t185774[] = {g_82622}; call(o_82601, undefined, t185774, uint32_t(1)); }), x_82620), Value(H6_82599)}; call(pt_82595, undefined, t185773, uint32_t(3)); }), ({ const Value t185775[] = {g_82622, add(({ const Value t185776[] = {g_82622}; call(o_82601, undefined, t185776, uint32_t(1)); }), x_82620), Value((H6_82599 + (q2_82623 * 2.4)))}; call(pt_82595, undefined, t185775, uint32_t(3)); }), ({ const Value t185777[] = {p_82616, add(({ const Value t185778[] = {p_82616}; call(o_82601, undefined, t185778, uint32_t(1)); }), x_82620), Value(((45.0 - (e_82618 * 3.0)) + (q2_82623 * 2.4)))}; call(pt_82595, undefined, t185777, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3143), SITE(121968))}; invoke(t185769, NM(1626), SITE(121969), t185770, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_82598)) {
{
{ double s2_82624 = (std::ceil((num(a2_82591) / 18.0)) * 18.0);
for (; less(Value(s2_82624), b_82592, 0); (void)(s2_82624 = (s2_82624 + 18.0))) {
if ((({ double t185780 = s2_82624; less(Value(t185780), add(get(h4_82587, NM(95), SITE(121970)), Value(18.0)), 1); }) && ({ double t185781 = s2_82624; (t185781 < (num(get(h4_82587, NM(96), SITE(121971))) - 18.0)); }))) {
{
Value p_82625 = ({ const Value t185782[] = {Value(s2_82624)}; call(F6_82594, undefined, t185782, uint32_t(1)); });
(void)({ const Value t185783 = sc_82597; ({ const Value t185784[] = {L3_82593, p_82625, at14_82603, Value(({ Value t185786 = ({ const Value t185785[] = {p_82625}; call(o_82601, undefined, t185785, uint32_t(1)); }); (num(t185786) - (num(get(Q2_82588, NM(84), SITE(121972))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM18_2683, Value((H6_82599 + 2.6)), Value(2.0)}; invoke(t185783, NM(882), SITE(121973), t185784, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// arena 108354
Value w13846(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_6640;
}
// over 109195
Value w13901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83292 = c[0]; 
return Value(({ Value t187111 = ({ const Value t187110 = get(q2_83292, NM(235), SITE(123048)); truthy(t187110) ? t187110 : Value(0.0); }); Jmin(num(t187111), G.WAY3_3499); }));
}
// colours 110670
Value w13977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83589 = c[0]; Value z_83590 = c[1]; Value h4_83591 = c[2]; Value side7_83592 = c[3]; Value s0_83593 = c[4]; 
Value w_83594 = get(self, NM(4), SITE(123600)); const Value t187738 = listOf(({ const Value t187736 = w_83594; ({ const Value t187737[] = {X_83589}; invoke(t187736, NM(400), SITE(123601), t187737, uint32_t(1)); }); })); Value a2_83595 = element(t187738, 0.0); Value b_83596 = element(t187738, 1.0); Value t_83597 = element(t187738, 2.0); Value R3_83598 = ({ Value t187739 = get(get(self, NM(78), SITE(123602)), NM(372), SITE(123603)); element(t187739, (less(t_83597, Value(0.5), 0) ? a2_83595 : b_83596)); }); Value both_83599 = Value(function(w13978, "both", 1, {a2_83595, t_83597, b_83596, self}, 2));
Value c2_83600 = undefined;
if (truthy(get(self, NM(325), SITE(123604)))) {
{
Value A3_83609 = element(get(get(self, NM(78), SITE(123605)), NM(372), SITE(123606)), a2_83595); Value B12_83610 = element(get(get(self, NM(78), SITE(123607)), NM(372), SITE(123608)), b_83596); double d2_83611 = (0.95 + (0.1 * num(({ const Value t187740[] = {get(w_83594, NM(106), SITE(123609)), Value(22.0), Value(std::floor((num(X_83589) / 20.0))), Value(double(i32(num(z_83590)) | i32(0.0)))}; call(G.hash_226, undefined, t187740, uint32_t(4)); }))));
return made(SHAPE(2002), {({ const Value t187746 = ({ const Value t187741[] = {({ const Value t187742 = self; ({ const Value t187743[] = {get(A3_83609, NM(364), SITE(123610))}; invoke(t187742, NM(939), SITE(123611), t187743, uint32_t(1)); }); }), ({ const Value t187744 = self; ({ const Value t187745[] = {get(B12_83610, NM(364), SITE(123612))}; invoke(t187744, NM(939), SITE(123613), t187745, uint32_t(1)); }); }), t_83597}; call(G.mixc10_3575, undefined, t187741, uint32_t(3)); }); ({ const Value t187747[] = {Value(function(w13979, "", 1, {Value(d2_83611)}, 2))}; invoke(t187746, NM(16), SITE(123614), t187747, uint32_t(1)); }); }), ({ const Value t187748[] = {({ const Value t187751 = ({ const Value t187749 = self; ({ const Value t187750[] = {get(A3_83609, NM(339), SITE(123615))}; invoke(t187749, NM(939), SITE(123616), t187750, uint32_t(1)); }); }); truthy(t187751) ? t187751 : G.ROCK2_3580; }), ({ const Value t187754 = ({ const Value t187752 = self; ({ const Value t187753[] = {get(B12_83610, NM(339), SITE(123617))}; invoke(t187752, NM(939), SITE(123618), t187753, uint32_t(1)); }); }); truthy(t187754) ? t187754 : G.ROCK2_3580; }), t_83597}; call(G.mixc10_3575, undefined, t187748, uint32_t(3)); }), ({ Value t187755 = get(get(self, NM(78), SITE(123619)), NM(372), SITE(123620)); element(t187755, (less(t_83597, Value(0.5), 0) ? a2_83595 : b_83596)); })});
}
}
Value over21_83601 = ({ const Value t187756[] = {w_83594, X_83589}; call(G.over17_3261, undefined, t187756, uint32_t(2)); }); Value F6_83602 = ((((less(z_83590, Value(57.0), 1) && !truthy(get(R3_83598, NM(99), SITE(123621)))) && !truthy(get(R3_83598, NM(1570), SITE(123622)))) && !truthy(({ const Value t187757 = over21_83601; !truthy(t187757) ? t187757 : Value(less(z_83590, Value(280.0), 0)); }))) ? f3678(self, X_83589, z_83590, side7_83592) : null);
(void)(c2_83600 = (truthy(F6_83602) ? ({ const Value t187758[] = {({ const Value t187759 = self; ({ const Value t187760[] = {({ const Value t187761[] = {TX(629)}; call(both_83599, undefined, t187761, uint32_t(1)); })}; invoke(t187759, NM(350), SITE(123623), t187760, uint32_t(1)); }); }), get(F6_83602, NM(128), SITE(123624)), Value((truthy(get(F6_83602, NM(1664), SITE(123625))) ? 1.0 : 0.85))}; call(G.mixc10_3575, undefined, t187758, uint32_t(3)); }) : ({ const Value t187762 = self; ({ const Value t187763[] = {({ const Value t187764[] = {TX(629)}; call(both_83599, undefined, t187764, uint32_t(1)); })}; invoke(t187762, NM(350), SITE(123626), t187763, uint32_t(1)); }); })));
double d_83603 = (less(z_83590, Value(57.0), 0) ? (0.985 + (0.03 * num(({ const Value t187765[] = {get(w_83594, NM(106), SITE(123627)), Value(22.0), Value(std::floor((num(X_83589) / 20.0))), Value(double(i32(num(z_83590)) | i32(0.0)))}; call(G.hash_226, undefined, t187765, uint32_t(4)); })))) : (truthy(over21_83601) ? (0.97 + (0.06 * num(({ const Value t187766[] = {get(w_83594, NM(106), SITE(123628)), Value(22.0), Value(std::floor((num(X_83589) / 20.0))), Value(double(i32(num(z_83590)) | i32(0.0)))}; call(G.hash_226, undefined, t187766, uint32_t(4)); })))) : (0.94 + (0.12 * num(({ const Value t187767[] = {get(w_83594, NM(106), SITE(123629)), Value(22.0), Value(std::floor((num(X_83589) / 20.0))), Value(double(i32(num(z_83590)) | i32(0.0)))}; call(G.hash_226, undefined, t187767, uint32_t(4)); }))))));
Value far7_83604 = (truthy(get(R3_83598, NM(1347), SITE(123632))) ? ({ Arr* t187768 = array(2); t187768->push(z_83590); spread(t187768, (truthy(get(R3_83598, NM(1292), SITE(123631))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R3_83598, NM(1378), SITE(123630))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t187768r = call(G.ease_225, undefined, t187768->a, uint32_t(t187768->n)); keep(t187768); t187768r; }) : Value(0.0));
if (less(far7_83604, Value(0.0), 1)) {
(void)(c2_83600 = ({ const Value t187769[] = {c2_83600, ({ const Value t187770[] = {TX(631)}; call(both_83599, undefined, t187770, uint32_t(1)); }), far7_83604}; call(G.mixc10_3575, undefined, t187769, uint32_t(3)); }));
}
(void)(c2_83600 = listed({Value((num(element(c2_83600, 0.0)) * d_83603)), Value((num(element(c2_83600, 1.0)) * d_83603)), Value((num(element(c2_83600, 2.0)) * d_83603))}));
Value rock3_83605 = ({ const Value t187771[] = {TX(1761)}; call(both_83599, undefined, t187771, uint32_t(1)); });
return made(SHAPE(2003), {c2_83600, rock3_83605, R3_83598, over21_83601, ({ Value t187773; t187773 = ({ const Value t187774 = F6_83602; if (t187774.none()) goto L187772; get(t187774, NM(488), SITE(123633)); }); L187772: t187773; }), ({ Value t187776; t187776 = ({ const Value t187777 = F6_83602; if (t187777.none()) goto L187775; get(t187777, NM(611), SITE(123634)); }); L187775: t187776; }), ({ Value t187779; t187779 = ({ const Value t187780 = F6_83602; if (t187780.none()) goto L187778; get(t187780, NM(626), SITE(123635)); }); L187778: t187779; }), ({ Value t187782; t187782 = ({ const Value t187783 = F6_83602; if (t187783.none()) goto L187781; get(t187783, NM(764), SITE(123636)); }); L187781: t187782; })});
}
// inTun 110721
Value f13992(Value s2_83697, Value tun_83672) { 
return ({ const Value t188229 = tun_83672; ({ const Value t188230[] = {Value(function(w13993, "", 1, {s2_83697}, 2))}; invoke(t188229, NM(355), SITE(124060), t188230, uint32_t(1)); }); });
}
// function 111696
Value w14177(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value t_84632 = c[0]; 
return Value((((equal(get(t_84632, NM(56), SITE(125872)), TX(52)) && !truthy(get(t_84632, NM(94), SITE(125873)))) && ({ Value t189999 = get(i_84525, NM(83), SITE(125874)); less(t189999, add(get(t_84632, NM(77), SITE(125875)), Value(70.0)), 1); })) && ({ Value t190000 = get(i_84525, NM(83), SITE(125876)); less(t190000, Value((num(get(t_84632, NM(75), SITE(125877))) - 120.0)), 0); })));
}
// bare 112022
Value w14218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85023 = c[0]; Value t190547 = c[1]; if (t190547.undef()) t190547 = Value(0.0); Value lead_85024 = t190547; 
double B12_85025 = ((num(s2_85023) - 30.0) + Jmin(0.0, num(lead_85024))); Value E2_85026 = add(add(s2_85023, Value(300.0)), Value(Jmax(0.0, num(lead_85024))));
{ double k_85027 = std::floor((B12_85025 / G.PIECE_3563));
for (; ({ double t190549 = k_85027; (t190549 <= std::floor((num(E2_85026) / G.PIECE_3563))); }); (k_85027 = (k_85027 + 1.0))) {
if (!truthy(({ const Value t190550 = get(self, NM(197), SITE(126461)); ({ const Value t190551[] = {Value(k_85027)}; invoke(t190550, NM(57), SITE(126462), t190551, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_85028 = std::floor((B12_85025 / G.WOOD6_3567));
for (; ({ double t190553 = k_85028; (t190553 <= std::floor((num(E2_85026) / G.WOOD6_3567))); }); (k_85028 = (k_85028 + 1.0))) {
if (!truthy(({ const Value t190554 = get(self, NM(621), SITE(126463)); ({ const Value t190555[] = {Value(k_85028)}; invoke(t190554, NM(57), SITE(126464), t190555, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t190556(({ const Value t190557 = get(self, NM(197), SITE(126465)); invoke(t190557, NM(1296), SITE(126466), nullptr, uint32_t(0)); })); t190556.next();) { Value q2_85029 = t190556.now();
if ((less(get(q2_85029, NM(77), SITE(126467)), E2_85026, 0) && less(({ Value t190558 = get(q2_85029, NM(77), SITE(126468)); add(t190558, Value(G.PIECE_3563)); }), Value(B12_85025), 1))) {
{
for (Walk t190559(get(q2_85029, NM(440), SITE(126469))); t190559.next();) { Value i_85030 = t190559.now();
if ((((!truthy(get(i_85030, NM(860), SITE(126470))) && !truthy(get(i_85030, NM(1734), SITE(126471)))) && less(get(i_85030, NM(83), SITE(126472)), E2_85026, 0)) && ((num(get(i_85030, NM(83), SITE(126473))) - num(s2_85023)) > Jmin((-50.0), num(lead_85024))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// css5 112955
Value w14299(const Call& c) { (void)c;     Value c2_85399 = c[0]; 
return glue({TX(2404), ({ const Value t191606 = ({ const Value t191604 = c2_85399; ({ const Value t191605[] = {Value(function(w14300, "", 1, {}, 2))}; invoke(t191604, NM(16), SITE(127478), t191605, uint32_t(1)); }); }); ({ const Value t191607[] = {TX(1)}; invoke(t191606, NM(17), SITE(127479), t191607, uint32_t(1)); }); }), TX(21)});
}
// back 114265
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85567 = c[0]; 
(void)({ const Value t191912[] = {P14_85567, TX(8841)}; call(G.line5_3651, undefined, t191912, uint32_t(2)); });
(void)({ const Value t191913 = P14_85567; ({ const Value t191914[] = {({ const Value t191915[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3630, undefined, t191915, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t191913, NM(181), SITE(127578), t191914, uint32_t(3)); }); });
(void)({ const Value t191916 = P14_85567; ({ const Value t191917[] = {({ const Value t191918[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3630, undefined, t191918, uint32_t(5)); }), TX(2510)}; invoke(t191916, NM(181), SITE(127579), t191917, uint32_t(2)); }); });
(void)({ const Value t191919 = P14_85567; ({ const Value t191920[] = {({ const Value t191921[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3628, undefined, t191921, uint32_t(5)); }), TX(8816)}; invoke(t191919, NM(96), SITE(127580), t191920, uint32_t(2)); }); });
(void)({ const Value t191922[] = {P14_85567, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8842), Value(true), Value(2.4), TX(8816)}; call(G.lam_6673, undefined, t191922, uint32_t(6)); });
(void)({ const Value t191923 = P14_85567; ({ const Value t191924[] = {TX(1421), ({ const Value t191925[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3628, undefined, t191925, uint32_t(5)); })}; invoke(t191923, NM(257), SITE(127581), t191924, uint32_t(2)); }); });
(void)({ const Value t191926 = P14_85567; ({ const Value t191927[] = {({ const Value t191928[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3628, undefined, t191928, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t191926, NM(181), SITE(127582), t191927, uint32_t(3)); }); });
return undefined;
}
// nose 114350
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85575 = c[0]; 
(void)({ Value t191996 = ({ const Value t191995[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3627, undefined, t191995, uint32_t(4)); }); f4565(P14_85575, t191996, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191997 = P14_85575; ({ const Value t191998[] = {({ const Value t191999[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3629, undefined, t191999, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t191997, NM(1805), SITE(127601), t191998, uint32_t(4)); }); });
(void)({ const Value t192000 = P14_85575; ({ const Value t192001[] = {TX(1857), ({ const Value t192002[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3627, undefined, t192002, uint32_t(4)); })}; invoke(t192000, NM(257), SITE(127602), t192001, uint32_t(2)); }); });
Value d_85576 = ({ const Value t192003[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192003, uint32_t(7)); });
(void)({ const Value t192004[] = {P14_85575, d_85576, Value(56.0), Value(69.0)}; call(G.hole2_3653, undefined, t192004, uint32_t(4)); });
(void)({ const Value t192005[] = {P14_85575, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2532), Value(0.8)}; call(G.slats_3652, undefined, t192005, uint32_t(8)); });
(void)({ const Value t192006 = P14_85575; ({ const Value t192007[] = {d_85576, Value(1.1), TX(2549), Value(0.8)}; invoke(t192006, NM(183), SITE(127603), t192007, uint32_t(4)); }); });
(void)({ const Value t192008[] = {P14_85575, ({ const Value t192009[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t192009, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3653, undefined, t192008, uint32_t(4)); });
(void)({ const Value t192010 = P14_85575; ({ const Value t192011[] = {({ const Value t192012[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3629, undefined, t192012, uint32_t(4)); }), TX(1424)}; invoke(t192010, NM(96), SITE(127604), t192011, uint32_t(2)); }); });
(void)f4577(P14_85575, 70.0, 32.0, 3.5);
return undefined;
}
// nose 114825
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85674 = c[0]; 
(void)({ const Value t192445 = P14_85674; ({ const Value t192446[] = {({ const Value t192447[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192447, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192445, NM(236), SITE(127736), t192446, uint32_t(4)); }); });
(void)({ const Value t192448[] = {P14_85674, TX(8890), TX(8891)}; call(G.line5_3651, undefined, t192448, uint32_t(3)); });
(void)({ Value t192449 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4585(P14_85674, t192449, TX(12), made(SHAPE(2053), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192450[] = {P14_85674, Value(92.0)}; call(G.vanface_3681, undefined, t192450, uint32_t(2)); });
Value d_85675 = ({ const Value t192451[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192451, uint32_t(7)); });
(void)({ const Value t192452[] = {P14_85674, d_85675, Value(74.0), Value(97.0)}; call(G.hole2_3653, undefined, t192452, uint32_t(4)); });
(void)({ const Value t192453[] = {P14_85674, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t192453, uint32_t(9)); });
(void)({ const Value t192454[] = {P14_85674, Value(36.0), Value(70.0), TX(2510), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t192454, uint32_t(7)); });
(void)({ const Value t192455[] = {P14_85674, ({ const Value t192456[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192456, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3653, undefined, t192455, uint32_t(4)); });
(void)({ const Value t192457 = P14_85674; ({ const Value t192458[] = {({ const Value t192459[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t192459, uint32_t(4)); }), TX(1424)}; invoke(t192457, NM(96), SITE(127737), t192458, uint32_t(2)); }); });
(void)({ const Value t192460[] = {P14_85674, Value(59.0), TX(1830)}; call(G.plate4_6677, undefined, t192460, uint32_t(3)); });
return undefined;
}
// nose 114912
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85685 = c[0]; 
(void)({ const Value t192538 = P14_85685; ({ const Value t192539[] = {({ const Value t192540[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3628, undefined, t192540, uint32_t(4)); }), TX(1424), Value(0.28)}; invoke(t192538, NM(181), SITE(127759), t192539, uint32_t(3)); }); });
Value c2_85686 = ({ const Value t192541[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3627, undefined, t192541, uint32_t(8)); });
(void)({ const Value t192542 = P14_85685; ({ const Value t192543[] = {c2_85686, TX(1446)}; invoke(t192542, NM(181), SITE(127760), t192543, uint32_t(2)); }); });
(void)({ const Value t192544 = P14_85685; ({ const Value t192545[] = {c2_85686, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.3), G.SH_3636, Value(0.0)})})}; invoke(t192544, NM(236), SITE(127761), t192545, uint32_t(4)); }); });
(void)({ const Value t192546 = P14_85685; ({ const Value t192547[] = {c2_85686, Value(0.6), TX(2505), Value(0.6)}; invoke(t192546, NM(183), SITE(127762), t192547, uint32_t(4)); }); });
Value a2_85687 = ({ const Value t192548[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3630, undefined, t192548, uint32_t(7)); });
(void)({ const Value t192549 = P14_85685; ({ const Value t192550[] = {a2_85687, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.14), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192549, NM(236), SITE(127763), t192550, uint32_t(4)); }); });
(void)({ const Value t192551 = P14_85685; ({ const Value t192552[] = {({ const Value t192553[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3630, undefined, t192553, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t192551, NM(236), SITE(127764), t192552, uint32_t(4)); }); });
(void)({ const Value t192554 = P14_85685; ({ const Value t192555[] = {a2_85687, Value(0.5), TX(2505), Value(0.5)}; invoke(t192554, NM(183), SITE(127765), t192555, uint32_t(4)); }); });
(void)({ const Value t192556[] = {P14_85685, ({ const Value t192557[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3628, undefined, t192557, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_3671, undefined, t192556, uint32_t(5)); });
(void)({ Value t192558 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4585(P14_85685, t192558, TX(12), made(SHAPE(2053), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192559 = P14_85685; ({ const Value t192560[] = {({ const Value t192561[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192561, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192559, NM(236), SITE(127766), t192560, uint32_t(4)); }); });
(void)({ const Value t192562[] = {P14_85685, Value(90.0)}; call(G.vanface_3681, undefined, t192562, uint32_t(2)); });
(void)({ const Value t192563[] = {P14_85685, ({ const Value t192564[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192564, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3653, undefined, t192563, uint32_t(4)); });
(void)({ const Value t192565[] = {P14_85685, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t192565, uint32_t(9)); });
(void)({ const Value t192566[] = {P14_85685, Value(38.0), Value(70.0), TX(2510), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t192566, uint32_t(7)); });
(void)({ const Value t192567[] = {P14_85685, Value(56.0), TX(1830)}; call(G.plate4_6677, undefined, t192567, uint32_t(3)); });
(void)({ const Value t192568 = P14_85685; ({ const Value t192569[] = {({ const Value t192570[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3628, undefined, t192570, uint32_t(5)); }), TX(1426)}; invoke(t192568, NM(96), SITE(127767), t192569, uint32_t(2)); }); });
return undefined;
}
// back 116691
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85974 = c[0]; 
(void)({ const Value t194423 = P14_85974; ({ const Value t194424[] = {TX(8997), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194423, NM(181), SITE(128286), t194424, uint32_t(2)); }); });
for (Walk t194425(listed({Value(40.0), Value(84.0)})); t194425.next();) { Value x_85977 = t194425.now();
(void)({ const Value t194426 = P14_85974; ({ const Value t194427[] = {glue({TX(1643), x_85977, TX(8998), Value((num(x_85977) - 4.0)), TX(8999), add(x_85977, Value(5.0)), TX(9000), x_85977, TX(9001)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t194426, NM(1805), SITE(128287), t194427, uint32_t(4)); }); });
}
double y02_85975 = 98.0; double y12_85976 = 254.0;
{ double i_85978 = 0.0;
for (; (i_85978 < 6.0); (i_85978 = (i_85978 + 1.0))) {
{
Value y_85979 = ({ const Value t194429[] = {Value(y02_85975), Value(y12_85976), Value((i_85978 / 6.0))}; call(G.I_3626, undefined, t194429, uint32_t(3)); }); Value d_85980 = ({ const Value t194430[] = {Value((-114.0)), add(y_85979, Value(1.5)), Value(114.0), add(y_85979, Value(24.0)), Value(1.0)}; call(G.bx_3628, undefined, t194430, uint32_t(5)); });
(void)({ const Value t194431 = P14_85974; ({ const Value t194432[] = {d_85980, (truthy(Jmod(i_85978, 2.0)) ? TX(1446) : TX(1355))}; invoke(t194431, NM(181), SITE(128288), t194432, uint32_t(2)); }); });
(void)({ const Value t194433 = P14_85974; ({ const Value t194434[] = {d_85980, y_85979, add(y_85979, Value(24.0)), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194433, NM(236), SITE(128289), t194434, uint32_t(4)); }); });
}
} }
for (Walk t194435(listed({Value(0.0), Value(78.0), Value(114.0)})); t194435.next();) { Value x_85981 = t194435.now();
(void)({ const Value t194436 = P14_85974; ({ const Value t194437[] = {({ const Value t194438[] = {Value((num(x_85981) - (truthy(x_85981) ? 4.0 : 0.0))), Value(y02_85975), add(x_85981, Value(4.0)), Value(y12_85976), Value(1.0)}; call(G.bx_3628, undefined, t194438, uint32_t(5)); }), TX(2562)}; invoke(t194436, NM(96), SITE(128290), t194437, uint32_t(2)); }); });
}
for (Walk t194439(listed({Value(40.0)})); t194439.next();) { Value x_85982 = t194439.now();
{
(void)({ const Value t194440 = P14_85974; ({ const Value t194441[] = {({ const Value t194442[] = {x_85982, Value(176.0), Value(16.0)}; call(G.ov_3629, undefined, t194442, uint32_t(3)); }), TX(2562)}; invoke(t194440, NM(96), SITE(128291), t194441, uint32_t(2)); }); });
(void)({ const Value t194443 = P14_85974; ({ const Value t194444[] = {({ const Value t194445[] = {x_85982, Value(176.0), Value(10.0)}; call(G.ov_3629, undefined, t194445, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194443, NM(96), SITE(128292), t194444, uint32_t(2)); }); });
(void)({ const Value t194446 = P14_85974; ({ const Value t194447[] = {({ const Value t194448[] = {x_85982, Value(176.0), Value(4.0)}; call(G.ov_3629, undefined, t194448, uint32_t(3)); }), TX(2562)}; invoke(t194446, NM(96), SITE(128293), t194447, uint32_t(2)); }); });
}
}
(void)f4602(P14_85974, 96.0, made(SHAPE(2063), {Value(116.0), TX(39)}));
{ double x_85983 = 12.0;
for (; (x_85983 < 110.0); (void)(x_85983 = (x_85983 + 24.0))) {
(void)({ const Value t194450 = P14_85974; ({ const Value t194451[] = {({ const Value t194452[] = {Value(x_85983), Value(91.0), Value(2.6)}; call(G.ov_3629, undefined, t194452, uint32_t(3)); }), ((Jmod(x_85983, 48.0) == 12.0) ? TX(1426) : TX(45))}; invoke(t194450, NM(96), SITE(128294), t194451, uint32_t(2)); }); });
} }
return undefined;
}
// wire2 118039
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86255 = c[0]; Value x_86256 = c[1]; Value r_86257 = c[2]; Value w_86258 = c[3]; 
Value d_86259 = ({ const Value t196139[] = {Value((num(x_86256) - (num(w_86258) / 2.0))), Value(0.0), add(x_86256, Value((num(w_86258) / 2.0))), Value((2.0 * num(r_86257))), Value((num(w_86258) * 0.3))}; call(G.bx_3628, undefined, t196139, uint32_t(5)); });
(void)({ const Value t196140 = P14_86255; ({ const Value t196141[] = {d_86259, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196140, NM(96), SITE(128858), t196141, uint32_t(2)); }); });
(void)({ const Value t196142 = P14_86255; ({ const Value t196143[] = {d_86259, Value(0.0), Value((2.0 * num(r_86257))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196142, NM(1806), SITE(128859), t196143, uint32_t(4)); }); });
{ double i_86260 = 0.0;
for (; (i_86260 < 9.0); (i_86260 = (i_86260 + 1.0))) {
{
Value y_86261 = ({ const Value t196145[] = {Value(2.0), Value(((2.0 * num(r_86257)) - 6.0)), Value((i_86260 / 8.0))}; call(G.I_3626, undefined, t196145, uint32_t(3)); });
(void)({ const Value t196146 = P14_86255; ({ const Value t196147[] = {glue({TX(1643), Value(((num(x_86256) - (num(w_86258) / 2.0)) + 1.0)), TX(1), ({ const Value t196148[] = {y_86261}; call(G.N4_3625, undefined, t196148, uint32_t(1)); }), TX(2502), x_86256, TX(1), ({ const Value t196149[] = {add(y_86261, Value(5.0))}; call(G.N4_3625, undefined, t196149, uint32_t(1)); }), TX(2502), Value((num(add(x_86256, Value((num(w_86258) / 2.0)))) - 1.0)), TX(1), ({ const Value t196150[] = {y_86261}; call(G.N4_3625, undefined, t196150, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t196146, NM(1805), SITE(128860), t196147, uint32_t(4)); }); });
}
} }
(void)({ const Value t196151 = P14_86255; ({ const Value t196152[] = {d_86259, Value(0.7), TX(1424), Value(0.8)}; invoke(t196151, NM(1805), SITE(128861), t196152, uint32_t(4)); }); });
return undefined;
}
// back 118823
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86403 = c[0]; 
Value d_86404 = ({ const Value t196930[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3628, undefined, t196930, uint32_t(5)); });
(void)({ const Value t196931 = P14_86403; ({ const Value t196932[] = {d_86404, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t196931, NM(181), SITE(129092), t196932, uint32_t(2)); }); });
(void)({ const Value t196933 = P14_86403; ({ const Value t196934[] = {d_86404, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196933, NM(236), SITE(129093), t196934, uint32_t(4)); }); });
{ double x_86405 = 12.0;
for (; (x_86405 < 120.0); (void)(x_86405 = (x_86405 + 18.0))) {
(void)({ const Value t196936 = P14_86403; ({ const Value t196937[] = {glue({TX(1643), Value(x_86405), TX(9151), Value(x_86405), TX(9152)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t196936, NM(1805), SITE(129094), t196937, uint32_t(4)); }); });
} }
for (Walk t196938(listed({Value(186.0), Value(250.0)})); t196938.next();) { Value y_86406 = t196938.now();
(void)({ const Value t196939 = P14_86403; ({ const Value t196940[] = {({ const Value t196941[] = {Value((-120.0)), y_86406, Value(120.0), add(y_86406, Value(9.0))}; call(G.bx_3628, undefined, t196941, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t196939, NM(181), SITE(129095), t196940, uint32_t(2)); }); });
}
(void)({ const Value t196942 = P14_86403; ({ const Value t196943[] = {d_86404, Value(0.9), TX(1424), Value(0.8)}; invoke(t196942, NM(183), SITE(129096), t196943, uint32_t(4)); }); });
(void)({ const Value t196944 = P14_86403; ({ const Value t196945[] = {({ const Value t196946[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3628, undefined, t196946, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196944, NM(181), SITE(129097), t196945, uint32_t(2)); }); });
(void)({ const Value t196947 = P14_86403; ({ const Value t196948[] = {({ const Value t196949[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3629, undefined, t196949, uint32_t(4)); }), TX(2532)}; invoke(t196947, NM(181), SITE(129098), t196948, uint32_t(2)); }); });
(void)({ const Value t196950 = P14_86403; ({ const Value t196951[] = {({ const Value t196952[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3628, undefined, t196952, uint32_t(4)); }), TX(1424)}; invoke(t196950, NM(181), SITE(129099), t196951, uint32_t(2)); }); });
(void)({ const Value t196953[] = {P14_86403, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3750, undefined, t196953, uint32_t(5)); });
(void)({ const Value t196954[] = {P14_86403, Value(120.0), Value(92.0)}; call(G.moontail_3748, undefined, t196954, uint32_t(3)); });
return undefined;
}
// draw 119116
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86485 = c[0]; 
(void)({ const Value t197393 = P14_86485; ({ const Value t197394[] = {({ const Value t197395[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3760, undefined, t197395, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t197393, NM(183), SITE(129250), t197394, uint32_t(4)); }); });
(void)({ const Value t197396 = P14_86485; ({ const Value t197397[] = {({ const Value t197398[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3760, undefined, t197398, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t197396, NM(183), SITE(129251), t197397, uint32_t(4)); }); });
(void)({ const Value t197399 = P14_86485; ({ const Value t197400[] = {({ const Value t197401[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3760, undefined, t197401, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t197399, NM(183), SITE(129252), t197400, uint32_t(4)); }); });
(void)({ const Value t197402 = P14_86485; ({ const Value t197403[] = {({ const Value t197404[] = {TX(9251)}; call(G.s_3757, undefined, t197404, uint32_t(1)); }), TX(2510)}; invoke(t197402, NM(96), SITE(129253), t197403, uint32_t(2)); }); });
(void)({ const Value t197405 = P14_86485; ({ const Value t197406[] = {({ const Value t197407[] = {TX(9252)}; call(G.s_3757, undefined, t197407, uint32_t(1)); }), TX(2549)}; invoke(t197405, NM(96), SITE(129254), t197406, uint32_t(2)); }); });
(void)({ const Value t197408 = P14_86485; ({ const Value t197409[] = {({ const Value t197410[] = {TX(9253)}; call(G.s_3757, undefined, t197410, uint32_t(1)); }), TX(1424)}; invoke(t197408, NM(96), SITE(129255), t197409, uint32_t(2)); }); });
(void)({ const Value t197411 = P14_86485; ({ const Value t197412[] = {({ const Value t197413[] = {TX(9254)}; call(G.s_3757, undefined, t197413, uint32_t(1)); }), TX(2549)}; invoke(t197411, NM(181), SITE(129256), t197412, uint32_t(2)); }); });
(void)({ const Value t197414 = P14_86485; ({ const Value t197415[] = {({ const Value t197416[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3760, undefined, t197416, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t197414, NM(181), SITE(129257), t197415, uint32_t(2)); }); });
(void)({ const Value t197417 = P14_86485; ({ const Value t197418[] = {({ const Value t197419[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3760, undefined, t197419, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t197417, NM(183), SITE(129258), t197418, uint32_t(4)); }); });
(void)({ const Value t197420 = P14_86485; ({ const Value t197421[] = {({ const Value t197422[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3760, undefined, t197422, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.95)}; invoke(t197420, NM(183), SITE(129259), t197421, uint32_t(4)); }); });
(void)({ const Value t197423 = P14_86485; ({ const Value t197424[] = {({ const Value t197425[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3760, undefined, t197425, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t197423, NM(236), SITE(129260), t197424, uint32_t(4)); }); });
return undefined;
}
// draw 121053
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86964 = c[0]; 
Value R3_86965 = ({ const Value t201380[] = {TX(10042)}; call(G.m_3758, undefined, t201380, uint32_t(1)); });
(void)({ const Value t201381 = P14_86964; ({ const Value t201382[] = {R3_86965, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t201381, NM(183), SITE(130635), t201382, uint32_t(4)); }); });
(void)({ const Value t201383 = P14_86964; ({ const Value t201384[] = {R3_86965, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t201383, NM(183), SITE(130636), t201384, uint32_t(4)); }); });
(void)({ const Value t201385 = P14_86964; ({ const Value t201386[] = {({ const Value t201387[] = {TX(10043)}; call(G.s_3757, undefined, t201387, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201385, NM(183), SITE(130637), t201386, uint32_t(4)); }); });
(void)({ const Value t201388 = P14_86964; ({ const Value t201389[] = {({ const Value t201390[] = {TX(10044)}; call(G.s_3757, undefined, t201390, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201388, NM(183), SITE(130638), t201389, uint32_t(4)); }); });
(void)({ const Value t201391 = P14_86964; ({ const Value t201392[] = {({ const Value t201393[] = {TX(10045)}; call(G.s_3757, undefined, t201393, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t201391, NM(183), SITE(130639), t201392, uint32_t(4)); }); });
(void)({ const Value t201394 = P14_86964; ({ const Value t201395[] = {({ const Value t201396[] = {TX(10046)}; call(G.s_3757, undefined, t201396, uint32_t(1)); }), TX(1424)}; invoke(t201394, NM(181), SITE(130640), t201395, uint32_t(2)); }); });
(void)({ const Value t201397 = P14_86964; ({ const Value t201398[] = {({ const Value t201399[] = {TX(10047)}; call(G.s_3757, undefined, t201399, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201397, NM(1805), SITE(130641), t201398, uint32_t(4)); }); });
(void)({ const Value t201400 = P14_86964; ({ const Value t201401[] = {({ const Value t201402[] = {TX(10048)}; call(G.s_3757, undefined, t201402, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201400, NM(1805), SITE(130642), t201401, uint32_t(4)); }); });
Value F6_86966 = ({ const Value t201403[] = {TX(10049)}; call(G.s_3757, undefined, t201403, uint32_t(1)); });
(void)({ const Value t201404 = P14_86964; ({ const Value t201405[] = {F6_86966, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201404, NM(181), SITE(130643), t201405, uint32_t(2)); }); });
(void)({ const Value t201406 = P14_86964; ({ const Value t201407[] = {F6_86966, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t201406, NM(236), SITE(130644), t201407, uint32_t(4)); }); });
(void)({ const Value t201408 = P14_86964; ({ const Value t201409[] = {F6_86966, Value(0.3), TX(1424), Value(0.8)}; invoke(t201408, NM(183), SITE(130645), t201409, uint32_t(4)); }); });
(void)({ const Value t201410 = P14_86964; ({ const Value t201411[] = {({ const Value t201412[] = {TX(10050)}; call(G.s_3757, undefined, t201412, uint32_t(1)); }), TX(1424)}; invoke(t201410, NM(96), SITE(130646), t201411, uint32_t(2)); }); });
(void)({ const Value t201413 = P14_86964; ({ const Value t201414[] = {({ const Value t201415[] = {TX(10051)}; call(G.s_3757, undefined, t201415, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t201413, NM(1805), SITE(130647), t201414, uint32_t(4)); }); });
(void)({ const Value t201416 = P14_86964; ({ const Value t201417[] = {({ const Value t201418[] = {TX(10052)}; call(G.s_3757, undefined, t201418, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201416, NM(96), SITE(130648), t201417, uint32_t(2)); }); });
(void)({ const Value t201419 = P14_86964; ({ const Value t201420[] = {({ const Value t201421[] = {TX(10052)}; call(G.s_3757, undefined, t201421, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t201419, NM(1805), SITE(130649), t201420, uint32_t(4)); }); });
Value A3_86967 = ({ const Value t201422[] = {TX(10053)}; call(G.m_3758, undefined, t201422, uint32_t(1)); });
(void)({ const Value t201423 = P14_86964; ({ const Value t201424[] = {A3_86967, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t201423, NM(181), SITE(130650), t201424, uint32_t(2)); }); });
(void)({ const Value t201425 = P14_86964; ({ const Value t201426[] = {A3_86967, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t201425, NM(236), SITE(130651), t201426, uint32_t(4)); }); });
(void)({ const Value t201427 = P14_86964; ({ const Value t201428[] = {A3_86967, Value(0.35), TX(1424), Value(0.8)}; invoke(t201427, NM(183), SITE(130652), t201428, uint32_t(4)); }); });
(void)({ const Value t201429 = P14_86964; ({ const Value t201430[] = {({ const Value t201431[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3760, undefined, t201431, uint32_t(3)); }), TX(1424)}; invoke(t201429, NM(181), SITE(130653), t201430, uint32_t(2)); }); });
(void)({ const Value t201432 = P14_86964; ({ const Value t201433[] = {({ const Value t201434[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3760, undefined, t201434, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t201432, NM(181), SITE(130654), t201433, uint32_t(2)); }); });
(void)({ const Value t201435 = P14_86964; ({ const Value t201436[] = {({ const Value t201437[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3760, undefined, t201437, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t201435, NM(181), SITE(130655), t201436, uint32_t(2)); }); });
(void)({ const Value t201438 = P14_86964; ({ const Value t201439[] = {({ const Value t201440[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3760, undefined, t201440, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t201438, NM(183), SITE(130656), t201439, uint32_t(4)); }); });
(void)({ const Value t201441 = P14_86964; ({ const Value t201442[] = {({ const Value t201443[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3760, undefined, t201443, uint32_t(3)); }), TX(1424)}; invoke(t201441, NM(181), SITE(130657), t201442, uint32_t(2)); }); });
(void)({ const Value t201444 = P14_86964; ({ const Value t201445[] = {({ const Value t201446[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3760, undefined, t201446, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.7)}; invoke(t201444, NM(183), SITE(130658), t201445, uint32_t(4)); }); });
(void)({ const Value t201447 = P14_86964; ({ const Value t201448[] = {({ const Value t201449[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3760, undefined, t201449, uint32_t(3)); }), TX(1424)}; invoke(t201447, NM(181), SITE(130659), t201448, uint32_t(2)); }); });
(void)({ const Value t201450 = P14_86964; ({ const Value t201451[] = {({ const Value t201452[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3760, undefined, t201452, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t201450, NM(183), SITE(130660), t201451, uint32_t(4)); }); });
(void)({ const Value t201453 = P14_86964; ({ const Value t201454[] = {TX(10054), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t201453, NM(183), SITE(130661), t201454, uint32_t(4)); }); });
(void)({ const Value t201455 = P14_86964; ({ const Value t201456[] = {({ const Value t201457[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_3761, undefined, t201457, uint32_t(5)); }), TX(1424)}; invoke(t201455, NM(181), SITE(130662), t201456, uint32_t(2)); }); });
(void)({ const Value t201458 = P14_86964; ({ const Value t201459[] = {TX(10055), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t201458, NM(183), SITE(130663), t201459, uint32_t(4)); }); });
return undefined;
}
// function 121118
Value w14786(const Call& c) { (void)c;     const Value t201519 = listOf(c[0]); Value x_87003 = element(t201519, 0.0); Value y_87004 = element(t201519, 1.0); Value c2_87005 = element(t201519, 2.0); 
return listed({Value((-num(x_87003))), y_87004, c2_87005});
}
// front 122695
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87381 = c[0]; 
Value b_87382 = ({ const Value t204833[] = {G.E15_3829}; call(G.half2_3782, undefined, t204833, uint32_t(1)); });
(void)({ const Value t204834 = P14_87381; ({ const Value t204835[] = {b_87382}; invoke(t204834, NM(181), SITE(131777), t204835, uint32_t(1)); }); });
(void)({ const Value t204836 = P14_87381; ({ const Value t204837[] = {b_87382, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204836, NM(236), SITE(131778), t204837, uint32_t(4)); }); });
(void)({ const Value t204838 = P14_87381; ({ const Value t204839[] = {b_87382, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.08), TX(1766), Value(0.1)}), listed({Value(0.92), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t204838, NM(1804), SITE(131779), t204839, uint32_t(4)); }); });
(void)({ const Value t204840 = P14_87381; ({ const Value t204841[] = {b_87382, Value(0.9), TX(2505), Value(0.75)}; invoke(t204840, NM(183), SITE(131780), t204841, uint32_t(4)); }); });
(void)({ const Value t204842 = P14_87381; ({ const Value t204843[] = {({ const Value t204844[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_3787, undefined, t204844, uint32_t(4)); }), TX(1423)}; invoke(t204842, NM(96), SITE(131781), t204843, uint32_t(2)); }); });
(void)({ const Value t204845[] = {P14_87381, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3806, undefined, t204845, uint32_t(5)); });
(void)({ const Value t204846 = P14_87381; ({ const Value t204847[] = {({ const Value t204848[] = {TX(10685)}; call(G.shut_3784, undefined, t204848, uint32_t(1)); }), TX(1423)}; invoke(t204846, NM(96), SITE(131782), t204847, uint32_t(2)); }); });
(void)({ const Value t204849[] = {P14_87381, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3806, undefined, t204849, uint32_t(5)); });
(void)({ const Value t204850 = P14_87381; ({ const Value t204851[] = {TX(10686), Value(0.7), TX(1424), Value(0.6)}; invoke(t204850, NM(1805), SITE(131783), t204851, uint32_t(4)); }); });
{ double y_87391 = 111.0;
for (; (y_87391 < 270.0); (void)(y_87391 = (y_87391 + 25.6))) {
(void)({ const Value t204853 = P14_87381; ({ const Value t204854[] = {glue({TX(10687), ({ const Value t204855[] = {Value(y_87391)}; call(G.R_3778, undefined, t204855, uint32_t(1)); }), TX(10688)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t204853, NM(1805), SITE(131784), t204854, uint32_t(4)); }); });
} }
(void)({ const Value t204856 = P14_87381; ({ const Value t204857[] = {({ const Value t204858[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3787, undefined, t204858, uint32_t(5)); }), TX(2531)}; invoke(t204856, NM(96), SITE(131785), t204857, uint32_t(2)); }); });
(void)({ const Value t204859 = P14_87381; ({ const Value t204860[] = {({ const Value t204861[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3787, undefined, t204861, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t204859, NM(1806), SITE(131786), t204860, uint32_t(4)); }); });
(void)({ const Value t204862 = P14_87381; ({ const Value t204863[] = {({ const Value t204864[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_3787, undefined, t204864, uint32_t(4)); }), TX(1424)}; invoke(t204862, NM(181), SITE(131787), t204863, uint32_t(2)); }); });
(void)({ const Value t204865 = P14_87381; ({ const Value t204866[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t204865, NM(539), SITE(131788), t204866, uint32_t(3)); }); });
Value c2_87383 = ({ const Value t204867[] = {TX(10689)}; call(G.half2_3782, undefined, t204867, uint32_t(1)); });
(void)({ const Value t204868 = P14_87381; ({ const Value t204869[] = {c2_87383}; invoke(t204868, NM(181), SITE(131789), t204869, uint32_t(1)); }); });
(void)({ const Value t204870 = P14_87381; ({ const Value t204871[] = {c2_87383, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.2)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t204870, NM(236), SITE(131790), t204871, uint32_t(4)); }); });
(void)({ const Value t204872 = P14_87381; ({ const Value t204873[] = {c2_87383, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.08), TX(1766), Value(0.1)}), listed({Value(0.92), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t204872, NM(1804), SITE(131791), t204873, uint32_t(4)); }); });
(void)({ const Value t204874 = P14_87381; ({ const Value t204875[] = {c2_87383, Value(0.8), TX(2505), Value(0.75)}; invoke(t204874, NM(183), SITE(131792), t204875, uint32_t(4)); }); });
(void)({ const Value t204876 = P14_87381; ({ const Value t204877[] = {({ const Value t204878[] = {TX(10690)}; call(G.shut_3784, undefined, t204878, uint32_t(1)); }), TX(1424)}; invoke(t204876, NM(96), SITE(131793), t204877, uint32_t(2)); }); });
(void)({ const Value t204879 = P14_87381; ({ const Value t204880[] = {({ const Value t204881[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_3787, undefined, t204881, uint32_t(4)); }), TX(1424)}; invoke(t204879, NM(181), SITE(131794), t204880, uint32_t(2)); }); });
(void)({ const Value t204882 = P14_87381; ({ const Value t204883[] = {TX(10691), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t204882, NM(183), SITE(131795), t204883, uint32_t(4)); }); });
(void)({ const Value t204884 = P14_87381; ({ const Value t204885[] = {({ const Value t204886[] = {TX(10692)}; call(G.shut_3784, undefined, t204886, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3790})})}; invoke(t204884, NM(1806), SITE(131796), t204885, uint32_t(4)); }); });
(void)({ const Value t204887 = P14_87381; ({ const Value t204888[] = {({ const Value t204889[] = {TX(10693)}; call(G.shut_3784, undefined, t204889, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t204887, NM(96), SITE(131797), t204888, uint32_t(3)); }); });
(void)({ const Value t204890 = P14_87381; ({ const Value t204891[] = {({ const Value t204892[] = {TX(10694)}; call(G.shut_3784, undefined, t204892, uint32_t(1)); }), Value(1.5), TX(1424), Value(0.8)}; invoke(t204890, NM(183), SITE(131798), t204891, uint32_t(4)); }); });
for (Walk t204893(listed({Value((-60.0)), Value(14.0)})); t204893.next();) { Value x_87392 = t204893.now();
(void)({ const Value t204894 = P14_87381; ({ const Value t204895[] = {glue({TX(1643), x_87392, TX(10695), add(x_87392, Value(34.0)), TX(10696)}), Value(1.1), TX(1424), Value(0.9)}; invoke(t204894, NM(183), SITE(131799), t204895, uint32_t(4)); }); });
}
Value v_87384 = ({ const Value t204896[] = {TX(10697)}; call(G.half2_3782, undefined, t204896, uint32_t(1)); });
(void)({ const Value t204897 = P14_87381; ({ const Value t204898[] = {v_87384, TX(1423)}; invoke(t204897, NM(181), SITE(131800), t204898, uint32_t(2)); }); });
(void)({ const Value t204899 = P14_87381; ({ const Value t204900[] = {v_87384, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t204899, NM(236), SITE(131801), t204900, uint32_t(4)); }); });
(void)({ const Value t204901 = P14_87381; ({ const Value t204902[] = {v_87384, Value(0.6), TX(1424), Value(0.6)}; invoke(t204901, NM(183), SITE(131802), t204902, uint32_t(4)); }); });
for (Walk t204903(listed({Value(0.0), Value(30.0), Value(60.0)})); t204903.next();) { Value x_87393 = t204903.now();
{
Value q2_87394 = ({ const Value t204904[] = {x_87393, Value((276.4 - (num(x_87393) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3786, undefined, t204904, uint32_t(4)); });
(void)({ const Value t204905 = P14_87381; const Value t204906 = element(t204905, (truthy(x_87393) ? TX(572) : TX(1346))); ({ const Value t204907[] = {q2_87394, (truthy(({ const Value t204908[] = {P14_87381}; call(G.LIT4_3797, undefined, t204908, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1426))}; call(t204906, t204905, t204907, uint32_t(2)); }); });
(void)({ const Value t204909 = P14_87381; const Value t204910 = element(t204909, (truthy(x_87393) ? TX(8824) : TX(3343))); ({ const Value t204911[] = {q2_87394, Value(0.5), TX(1424), Value(0.6)}; call(t204910, t204909, t204911, uint32_t(4)); }); });
}
}
(void)({ const Value t204912 = P14_87381; ({ const Value t204913[] = {({ const Value t204914[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3786, undefined, t204914, uint32_t(3)); }), TX(1423)}; invoke(t204912, NM(96), SITE(131803), t204913, uint32_t(2)); }); });
(void)({ const Value t204915 = P14_87381; ({ const Value t204916[] = {({ const Value t204917[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3786, undefined, t204917, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t204915, NM(1806), SITE(131804), t204916, uint32_t(4)); }); });
(void)({ const Value t204918 = P14_87381; ({ const Value t204919[] = {({ const Value t204920[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3786, undefined, t204920, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t204918, NM(96), SITE(131805), t204919, uint32_t(2)); }); });
(void)({ const Value t204921 = P14_87381; ({ const Value t204922[] = {({ const Value t204923[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3786, undefined, t204923, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t204921, NM(1805), SITE(131806), t204922, uint32_t(4)); }); });
(void)({ const Value t204924 = P14_87381; ({ const Value t204925[] = {TX(10698), Value(1.8), TX(1423), Value(1.0)}; invoke(t204924, NM(1805), SITE(131807), t204925, uint32_t(4)); }); });
(void)({ const Value t204926 = P14_87381; ({ const Value t204927[] = {TX(10699), Value(1.8), TX(1423), Value(1.0)}; invoke(t204926, NM(1805), SITE(131808), t204927, uint32_t(4)); }); });
(void)({ const Value t204928 = P14_87381; ({ const Value t204929[] = {({ const Value t204930[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204930, uint32_t(5)); }), TX(1423)}; invoke(t204928, NM(96), SITE(131809), t204929, uint32_t(2)); }); });
(void)({ const Value t204931[] = {P14_87381, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3806, undefined, t204931, uint32_t(5)); });
(void)({ const Value t204932 = P14_87381; ({ const Value t204933[] = {({ const Value t204934[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204934, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204932, NM(1805), SITE(131810), t204933, uint32_t(4)); }); });
(void)({ const Value t204935 = P14_87381; ({ const Value t204936[] = {({ const Value t204937[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_3787, undefined, t204937, uint32_t(5)); }), TX(1423)}; invoke(t204935, NM(96), SITE(131811), t204936, uint32_t(2)); }); });
(void)({ const Value t204938[] = {P14_87381, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3806, undefined, t204938, uint32_t(5)); });
(void)({ const Value t204939 = P14_87381; ({ const Value t204940[] = {({ const Value t204941[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_3787, undefined, t204941, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t204939, NM(96), SITE(131812), t204940, uint32_t(2)); }); });
{ double y_87395 = 176.0;
for (; (y_87395 < 190.0); (void)(y_87395 = (y_87395 + 2.6))) {
(void)({ const Value t204943 = P14_87381; ({ const Value t204944[] = {glue({TX(10700), ({ const Value t204945[] = {Value(y_87395)}; call(G.R_3778, undefined, t204945, uint32_t(1)); }), TX(10701)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t204943, NM(1805), SITE(131813), t204944, uint32_t(4)); }); });
} }
(void)({ const Value t204946 = P14_87381; ({ const Value t204947[] = {({ const Value t204948[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3787, undefined, t204948, uint32_t(5)); }), TX(2531)}; invoke(t204946, NM(96), SITE(131814), t204947, uint32_t(2)); }); });
(void)({ const Value t204949 = P14_87381; ({ const Value t204950[] = {({ const Value t204951[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3787, undefined, t204951, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t204949, NM(1806), SITE(131815), t204950, uint32_t(4)); }); });
for (Walk t204952(listed({Value(118.0), Value(141.0), Value(174.0)})); t204952.next();) { Value y_87396 = t204952.now();
(void)({ const Value t204953 = P14_87381; ({ const Value t204954[] = {glue({TX(10702), y_87396, TX(10703)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t204953, NM(1805), SITE(131816), t204954, uint32_t(4)); }); });
}
Value h4_87385 = ({ const Value t204955[] = {TX(10704)}; call(G.half2_3782, undefined, t204955, uint32_t(1)); });
(void)({ const Value t204956 = P14_87381; ({ const Value t204957[] = {h4_87385}; invoke(t204956, NM(181), SITE(131817), t204957, uint32_t(1)); }); });
(void)({ const Value t204958 = P14_87381; ({ const Value t204959[] = {h4_87385, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t204958, NM(236), SITE(131818), t204959, uint32_t(4)); }); });
(void)({ const Value t204960 = P14_87381; ({ const Value t204961[] = {h4_87385, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.06), TX(1355), Value(0.3)}), listed({Value(0.12), TX(1766), Value(0.1)}), listed({Value(0.88), TX(1766), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t204960, NM(1804), SITE(131819), t204961, uint32_t(4)); }); });
(void)({ const Value t204962 = P14_87381; ({ const Value t204963[] = {h4_87385, Value(0.7), TX(2505), Value(0.75)}; invoke(t204962, NM(183), SITE(131820), t204963, uint32_t(4)); }); });
Value w_87386 = ({ const Value t204964[] = {TX(10705)}; call(G.shut_3784, undefined, t204964, uint32_t(1)); });
(void)({ const Value t204965 = P14_87381; ({ const Value t204966[] = {w_87386}; invoke(t204965, NM(96), SITE(131821), t204966, uint32_t(1)); }); });
(void)({ const Value t204967 = P14_87381; ({ const Value t204968[] = {w_87386, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.2)}), listed({Value(0.85), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t204967, NM(1806), SITE(131822), t204968, uint32_t(4)); }); });
(void)({ const Value t204969 = P14_87381; ({ const Value t204970[] = {w_87386, Value(0.7), TX(2505), Value(0.75)}; invoke(t204969, NM(1805), SITE(131823), t204970, uint32_t(4)); }); });
Value g_87387 = ({ const Value t204971[] = {TX(10706)}; call(G.half2_3782, undefined, t204971, uint32_t(1)); });
(void)({ const Value t204972 = P14_87381; ({ const Value t204973[] = {g_87387, TX(1423)}; invoke(t204972, NM(181), SITE(131824), t204973, uint32_t(2)); }); });
(void)({ const Value t204974 = P14_87381; ({ const Value t204975[] = {g_87387, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1575)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1423)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1575)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t204974, NM(1804), SITE(131825), t204975, uint32_t(4)); }); });
(void)({ const Value t204976 = P14_87381; ({ const Value t204977[] = {g_87387, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.88), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t204976, NM(236), SITE(131826), t204977, uint32_t(4)); }); });
(void)({ const Value t204978 = P14_87381; ({ const Value t204979[] = {g_87387, Value(0.7), TX(1424), Value(0.6)}; invoke(t204978, NM(183), SITE(131827), t204979, uint32_t(4)); }); });
Value n3_87388 = ({ const Value t204980[] = {TX(10707)}; call(G.half2_3782, undefined, t204980, uint32_t(1)); });
(void)({ const Value t204981 = P14_87381; ({ const Value t204982[] = {n3_87388, TX(1424)}; invoke(t204981, NM(181), SITE(131828), t204982, uint32_t(2)); }); });
(void)({ const Value t204983 = P14_87381; ({ const Value t204984[] = {n3_87388, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t204983, NM(236), SITE(131829), t204984, uint32_t(4)); }); });
{ double y_87397 = 88.0;
for (; (y_87397 < 186.0); (void)(y_87397 = (y_87397 + 1.9))) {
(void)({ const Value t204986 = P14_87381; ({ const Value t204987[] = {glue({TX(10708), ({ const Value t204988[] = {Value(y_87397)}; call(G.R_3778, undefined, t204988, uint32_t(1)); }), TX(10709)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t204986, NM(183), SITE(131830), t204987, uint32_t(4)); }); });
} }
{ double x_87398 = 1.9;
for (; (x_87398 < 49.0); (void)(x_87398 = (x_87398 + 1.9))) {
(void)({ const Value t204990 = P14_87381; ({ const Value t204991[] = {glue({TX(1643), ({ const Value t204992[] = {Value(x_87398)}; call(G.R_3778, undefined, t204992, uint32_t(1)); }), TX(10710), Value(((x_87398 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t204990, NM(1805), SITE(131831), t204991, uint32_t(4)); }); });
} }
for (Walk t204993(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t204993.next();) { Value x_87399 = t204993.now();
{
(void)({ const Value t204994 = P14_87381; ({ const Value t204995[] = {glue({TX(1643), x_87399, TX(10711)}), Value(2.4), TX(1424), Value(0.6)}; invoke(t204994, NM(1805), SITE(131832), t204995, uint32_t(4)); }); });
(void)({ const Value t204996 = P14_87381; ({ const Value t204997[] = {glue({TX(1643), x_87399, TX(10711)}), Value(1.9), TX(2531), Value(1.0)}; invoke(t204996, NM(1805), SITE(131833), t204997, uint32_t(4)); }); });
(void)({ const Value t204998 = P14_87381; ({ const Value t204999[] = {glue({TX(1643), Value((num(x_87399) - 0.3)), TX(10711)}), Value(0.6), TX(1575), Value(0.5)}; invoke(t204998, NM(1805), SITE(131834), t204999, uint32_t(4)); }); });
}
}
(void)({ const Value t205000 = P14_87381; ({ const Value t205001[] = {n3_87388, Value(0.5), TX(1424), Value(0.8)}; invoke(t205000, NM(183), SITE(131835), t205001, uint32_t(4)); }); });
(void)({ const Value t205002 = P14_87381; ({ const Value t205003[] = {({ const Value t205004[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3786, undefined, t205004, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t205002, NM(181), SITE(131836), t205003, uint32_t(2)); }); });
(void)({ const Value t205005 = P14_87381; ({ const Value t205006[] = {({ const Value t205007[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3786, undefined, t205007, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205005, NM(183), SITE(131837), t205006, uint32_t(4)); }); });
Value o_87389 = ({ const Value t205008[] = {TX(10712)}; call(G.shut_3784, undefined, t205008, uint32_t(1)); });
(void)({ const Value t205009 = P14_87381; ({ const Value t205010[] = {o_87389, TX(1423)}; invoke(t205009, NM(96), SITE(131838), t205010, uint32_t(2)); }); });
(void)({ const Value t205011 = P14_87381; ({ const Value t205012[] = {o_87389, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205011, NM(1806), SITE(131839), t205012, uint32_t(4)); }); });
(void)({ const Value t205013 = P14_87381; ({ const Value t205014[] = {o_87389, Value(0.6), TX(1424), Value(0.6)}; invoke(t205013, NM(1805), SITE(131840), t205014, uint32_t(4)); }); });
(void)({ const Value t205015 = P14_87381; ({ const Value t205016[] = {({ const Value t205017[] = {TX(10713)}; call(G.shut_3784, undefined, t205017, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t205015, NM(96), SITE(131841), t205016, uint32_t(2)); }); });
(void)({ const Value t205018 = P14_87381; ({ const Value t205019[] = {TX(8818), ({ const Value t205020[] = {TX(10714)}; call(G.shut_3784, undefined, t205020, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t205018, NM(257), SITE(131842), t205019, uint32_t(3)); }); });
(void)({ const Value t205021 = P14_87381; ({ const Value t205022[] = {TX(180), ({ const Value t205023[] = {TX(10715)}; call(G.shut_3784, undefined, t205023, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t205021, NM(257), SITE(131843), t205022, uint32_t(3)); }); });
(void)({ const Value t205024 = P14_87381; ({ const Value t205025[] = {TX(1857), ({ const Value t205026[] = {TX(10716)}; call(G.shut_3784, undefined, t205026, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t205024, NM(257), SITE(131844), t205025, uint32_t(3)); }); });
(void)({ const Value t205027 = P14_87381; ({ const Value t205028[] = {({ const Value t205029[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3786, undefined, t205029, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.5)}; invoke(t205027, NM(1805), SITE(131845), t205028, uint32_t(4)); }); });
(void)({ const Value t205030 = P14_87381; ({ const Value t205031[] = {({ const Value t205032[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3786, undefined, t205032, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.5)}; invoke(t205030, NM(1805), SITE(131846), t205031, uint32_t(4)); }); });
(void)({ const Value t205033 = P14_87381; ({ const Value t205034[] = {({ const Value t205035[] = {TX(10717)}; call(G.shut_3784, undefined, t205035, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205033, NM(1806), SITE(131847), t205034, uint32_t(4)); }); });
Value u_87390 = ({ const Value t205036[] = {TX(10718)}; call(G.half2_3782, undefined, t205036, uint32_t(1)); });
(void)({ const Value t205037 = P14_87381; ({ const Value t205038[] = {u_87390, TX(1423)}; invoke(t205037, NM(181), SITE(131848), t205038, uint32_t(2)); }); });
(void)({ const Value t205039 = P14_87381; ({ const Value t205040[] = {u_87390, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1575)})})}; invoke(t205039, NM(236), SITE(131849), t205040, uint32_t(4)); }); });
(void)({ const Value t205041 = P14_87381; ({ const Value t205042[] = {u_87390, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.08), TX(1424), Value(0.0)}), listed({Value(0.92), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t205041, NM(1804), SITE(131850), t205042, uint32_t(4)); }); });
(void)({ const Value t205043 = P14_87381; ({ const Value t205044[] = {u_87390, Value(0.7), TX(1424), Value(0.65)}; invoke(t205043, NM(183), SITE(131851), t205044, uint32_t(4)); }); });
(void)({ const Value t205045 = P14_87381; ({ const Value t205046[] = {({ const Value t205047[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t205047, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205045, NM(96), SITE(131852), t205046, uint32_t(2)); }); });
(void)({ const Value t205048 = P14_87381; ({ const Value t205049[] = {({ const Value t205050[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t205050, uint32_t(5)); }), Value(0.5), TX(2531), Value(0.8)}; invoke(t205048, NM(1805), SITE(131853), t205049, uint32_t(4)); }); });
for (Walk t205051(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t205051.next();) { const Value t205052 = listOf(t205051.now()); Value x_87400 = element(t205052, 0.0); Value y_87401 = element(t205052, 1.0);
(void)({ const Value t205053 = P14_87381; ({ const Value t205054[] = {({ const Value t205055[] = {x_87400, y_87401, Value(1.0)}; call(G.ov2_3786, undefined, t205055, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t205053, NM(96), SITE(131854), t205054, uint32_t(2)); }); });
}
(void)({ const Value t205056 = P14_87381; ({ const Value t205057[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t205056, NM(573), SITE(131855), t205057, uint32_t(4)); }); });
return undefined;
}
// draw 122851
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87419 = c[0]; 
Value c2_87420 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t205143 = P14_87419; ({ const Value t205144[] = {({ const Value t205145[] = {TX(10734)}; call(G.run4_3785, undefined, t205145, uint32_t(1)); }), Value(3.2), c2_87420, Value(1.0)}; invoke(t205143, NM(1805), SITE(131884), t205144, uint32_t(4)); }); });
(void)({ const Value t205146 = P14_87419; ({ const Value t205147[] = {({ const Value t205148[] = {TX(10735)}; call(G.run4_3785, undefined, t205148, uint32_t(1)); }), Value(3.2), c2_87420, Value(1.0)}; invoke(t205146, NM(1805), SITE(131885), t205147, uint32_t(4)); }); });
(void)({ const Value t205149 = P14_87419; ({ const Value t205150[] = {({ const Value t205151[] = {TX(10736)}; call(G.run4_3785, undefined, t205151, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.2)}; invoke(t205149, NM(1805), SITE(131886), t205150, uint32_t(4)); }); });
(void)({ const Value t205152[] = {P14_87419, Value(23.4), Value(2.6), c2_87420}; call(G.rim2_3793, undefined, t205152, uint32_t(4)); });
Value p_87421 = ({ const Value t205153[] = {TX(10737)}; call(G.half2_3782, undefined, t205153, uint32_t(1)); });
(void)({ const Value t205154 = P14_87419; ({ const Value t205155[] = {p_87421, c2_87420}; invoke(t205154, NM(181), SITE(131887), t205155, uint32_t(2)); }); });
(void)({ const Value t205156 = P14_87419; ({ const Value t205157[] = {p_87421, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205156, NM(236), SITE(131888), t205157, uint32_t(4)); }); });
(void)({ const Value t205158 = P14_87419; ({ const Value t205159[] = {p_87421, Value(0.4), TX(1424), Value(0.7)}; invoke(t205158, NM(183), SITE(131889), t205159, uint32_t(4)); }); });
(void)({ const Value t205160 = P14_87419; ({ const Value t205161[] = {({ const Value t205162[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3786, undefined, t205162, uint32_t(4)); }), Value(0.4), TX(2532), Value(0.6)}; invoke(t205160, NM(183), SITE(131890), t205161, uint32_t(4)); }); });
return undefined;
}
// seg 125056
Value w14959(const Call& c) { (void)c;     Value p_87929 = c[0]; 
Value s2_87930 = TX(2);
{ double i_87931 = 0.0;
for (; ({ double t208917 = (i_87931 + 1.0); less(Value(t208917), lengthOf(p_87929, SITE(133320)), 0); }); (i_87931 = (i_87931 + 1.0))) {
{
Value b_87932 = element(p_87929, i_87931); Value c2_87933 = element(p_87929, (i_87931 + 1.0)); Value a2_87934 = (truthy(element(b_87932, 2.0)) ? null : element(p_87929, (i_87931 - 1.0))); Value d_87935 = (truthy(element(c2_87933, 2.0)) ? null : element(p_87929, (i_87931 + 2.0))); double L3_87936 = ({ double t208920 = ({ Value t208918 = element(c2_87933, 0.0); (num(t208918) - num(element(b_87932, 0.0))); }); Jhypot(t208920, ({ Value t208919 = element(c2_87933, 1.0); (num(t208919) - num(element(b_87932, 1.0))); })); }); Value u_87938 = f14960(a2_87934, b_87932, c2_87933, L3_87936); Value v_87939 = f14960(b_87932, c2_87933, d_87935, L3_87936);
(void)(s2_87930 = ({ Value t208929 = s2_87930; add(t208929, glue({TX(932), ({ const Value t208927 = ({ const Value t208925 = listed({({ Value t208921 = element(b_87932, 0.0); add(t208921, element(u_87938, 0.0)); }), ({ Value t208922 = element(b_87932, 1.0); add(t208922, element(u_87938, 1.0)); }), Value(({ Value t208923 = element(c2_87933, 0.0); (num(t208923) - num(element(v_87939, 0.0))); })), Value(({ Value t208924 = element(c2_87933, 1.0); (num(t208924) - num(element(v_87939, 1.0))); })), element(c2_87933, 0.0), element(c2_87933, 1.0)}); ({ const Value t208926[] = {Value(function(w14961, "", 1, {}, 2))}; invoke(t208925, NM(16), SITE(133321), t208926, uint32_t(1)); }); }); ({ const Value t208928[] = {TX(1)}; invoke(t208927, NM(17), SITE(133322), t208928, uint32_t(1)); }); })})); }));
}
} }
return s2_87930;
}
// bonnet 125877
Value w15006(const Call& c) { (void)c;     Value P14_88161 = c[0]; 
Value d_88162 = TX(11799);
(void)({ const Value t210427 = P14_88161; ({ const Value t210428[] = {d_88162, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210427, NM(236), SITE(133890), t210428, uint32_t(4)); }); });
(void)({ const Value t210429 = P14_88161; ({ const Value t210430[] = {TX(11800), Value(0.8), TX(1424), Value(0.9)}; invoke(t210429, NM(183), SITE(133891), t210430, uint32_t(4)); }); });
(void)({ const Value t210431 = P14_88161; ({ const Value t210432[] = {TX(11801), Value(0.8), TX(1424), Value(0.9)}; invoke(t210431, NM(183), SITE(133892), t210432, uint32_t(4)); }); });
return undefined;
}
// draw 127111
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88501 = c[0]; 
(void)({ const Value t212401 = P14_88501; ({ const Value t212402[] = {({ const Value t212403[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3835, undefined, t212403, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t212401, NM(183), SITE(134668), t212402, uint32_t(4)); }); });
(void)({ const Value t212404 = P14_88501; ({ const Value t212405[] = {({ const Value t212406[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3835, undefined, t212406, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t212404, NM(183), SITE(134669), t212405, uint32_t(4)); }); });
(void)({ const Value t212407 = P14_88501; ({ const Value t212408[] = {({ const Value t212409[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3835, undefined, t212409, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t212407, NM(183), SITE(134670), t212408, uint32_t(4)); }); });
{ double i_88502 = 0.0;
for (; (i_88502 < 40.0); (i_88502 = (i_88502 + 1.0))) {
{
double a2_88503 = (i_88502 * 0.157); double r_88504 = 19.4;
(void)({ const Value t212411 = P14_88501; ({ const Value t212412[] = {glue({TX(1643), ({ const Value t212413 = Value((r_88504 * std::cos(a2_88503))); ({ const Value t212414[] = {Value(2.0)}; invoke(t212413, NM(174), SITE(134671), t212414, uint32_t(1)); }); }), TX(1), ({ const Value t212415 = Value((r_88504 * std::sin(a2_88503))); ({ const Value t212416[] = {Value(2.0)}; invoke(t212415, NM(174), SITE(134672), t212416, uint32_t(1)); }); }), TX(2502), ({ const Value t212417 = Value((r_88504 * std::cos((a2_88503 + 0.1)))); ({ const Value t212418[] = {Value(2.0)}; invoke(t212417, NM(174), SITE(134673), t212418, uint32_t(1)); }); }), TX(1), ({ const Value t212419 = Value((r_88504 * std::sin((a2_88503 + 0.1)))); ({ const Value t212420[] = {Value(2.0)}; invoke(t212419, NM(174), SITE(134674), t212420, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t212411, NM(183), SITE(134675), t212412, uint32_t(4)); }); });
}
} }
for (Walk t212421(listed({Value(90.0), Value(210.0), Value(330.0)})); t212421.next();) { Value a2_88505 = t212421.now();
{
double c2_88506 = std::cos(((num(a2_88505) * M_PI) / 180.0)); double s2_88507 = std::sin(((num(a2_88505) * M_PI) / 180.0)); Value S37_88509 = glue({TX(1643), f15062(Value(3.0), 1.9, c2_88506, s2_88507), TX(2502), f15062(Value(18.4), 1.4, c2_88506, s2_88507), TX(2502), f15062(Value(18.4), (-1.4), c2_88506, s2_88507), TX(2502), f15062(Value(3.0), (-1.9), c2_88506, s2_88507), TX(2503)});
(void)({ const Value t212422 = P14_88501; ({ const Value t212423[] = {S37_88509, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t212422, NM(181), SITE(134676), t212423, uint32_t(2)); }); });
(void)({ const Value t212424 = P14_88501; ({ const Value t212425[] = {S37_88509, Value(0.35), TX(2505), Value(0.6)}; invoke(t212424, NM(183), SITE(134677), t212425, uint32_t(4)); }); });
(void)({ const Value t212426 = P14_88501; ({ const Value t212427[] = {glue({TX(1643), f15062(Value(5.0), 1.45, c2_88506, s2_88507), TX(2502), f15062(Value(18.0), 1.05, c2_88506, s2_88507)}), Value(0.25), TX(1575), Value(0.7)}; invoke(t212426, NM(183), SITE(134678), t212427, uint32_t(4)); }); });
for (Walk t212428(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t212428.next();) { const Value t212429 = listOf(t212428.now()); Value f3_88512 = element(t212429, 0.0); Value t_88513 = element(t212429, 1.0);
(void)({ const Value t212430 = P14_88501; ({ const Value t212431[] = {glue({TX(1643), f15062(f3_88512, 0.72, c2_88506, s2_88507), TX(2502), f15062(t_88513, 0.6, c2_88506, s2_88507), TX(2502), f15062(t_88513, (-0.6), c2_88506, s2_88507), TX(2502), f15062(f3_88512, (-0.72), c2_88506, s2_88507), TX(2503)}), TX(1424)}; invoke(t212430, NM(181), SITE(134679), t212431, uint32_t(2)); }); });
}
}
}
(void)({ const Value t212432 = P14_88501; ({ const Value t212433[] = {({ const Value t212434[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3835, undefined, t212434, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t212432, NM(181), SITE(134680), t212433, uint32_t(2)); }); });
(void)({ const Value t212435 = P14_88501; ({ const Value t212436[] = {({ const Value t212437[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3835, undefined, t212437, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t212435, NM(236), SITE(134681), t212436, uint32_t(4)); }); });
(void)({ const Value t212438 = P14_88501; ({ const Value t212439[] = {({ const Value t212440[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3835, undefined, t212440, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212438, NM(183), SITE(134682), t212439, uint32_t(4)); }); });
(void)({ const Value t212441 = P14_88501; ({ const Value t212442[] = {({ const Value t212443[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3835, undefined, t212443, uint32_t(3)); }), TX(1423)}; invoke(t212441, NM(181), SITE(134683), t212442, uint32_t(2)); }); });
(void)({ const Value t212444 = P14_88501; ({ const Value t212445[] = {({ const Value t212446[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3835, undefined, t212446, uint32_t(3)); }), TX(1424)}; invoke(t212444, NM(181), SITE(134684), t212445, uint32_t(2)); }); });
(void)({ const Value t212447 = P14_88501; ({ const Value t212448[] = {({ const Value t212449[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3835, undefined, t212449, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t212447, NM(183), SITE(134685), t212448, uint32_t(4)); }); });
return undefined;
}
// rear 129412
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89064 = c[0]; 
(void)({ const Value t216681 = P14_89064; ({ const Value t216682[] = {({ const Value t216683[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_3787, undefined, t216683, uint32_t(4)); }), TX(1424)}; invoke(t216681, NM(181), SITE(136248), t216682, uint32_t(2)); }); });
(void)({ const Value t216684 = P14_89064; ({ const Value t216685[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t216684, NM(539), SITE(136249), t216685, uint32_t(3)); }); });
(void)({ const Value t216686[] = {P14_89064, ({ const Value t216687[] = {G.E52r_3936}; call(G.half2_3782, undefined, t216687, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3789, undefined, t216686, uint32_t(6)); });
Value V3_89065 = ({ const Value t216688[] = {TX(13017)}; call(G.half2_3782, undefined, t216688, uint32_t(1)); });
(void)({ const Value t216689 = P14_89064; ({ const Value t216690[] = {V3_89065, TX(1424)}; invoke(t216689, NM(181), SITE(136250), t216690, uint32_t(2)); }); });
(void)({ const Value t216691 = P14_89064; ({ const Value t216692[] = {({ const Value t216693[] = {TX(13018)}; call(G.half2_3782, undefined, t216693, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t216691, NM(236), SITE(136251), t216692, uint32_t(4)); }); });
(void)({ const Value t216694 = P14_89064; ({ const Value t216695[] = {({ const Value t216696[] = {TX(13019)}; call(G.half2_3782, undefined, t216696, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216694, NM(181), SITE(136252), t216695, uint32_t(2)); }); });
for (Walk t216697(listed({Value(92.8), Value(93.8)})); t216697.next();) { Value y_89070 = t216697.now();
(void)({ const Value t216698 = P14_89064; ({ const Value t216699[] = {glue({TX(13020), y_89070, TX(13021)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216698, NM(183), SITE(136253), t216699, uint32_t(4)); }); });
}
(void)({ const Value t216700 = P14_89064; ({ const Value t216701[] = {({ const Value t216702[] = {TX(13022)}; call(G.shut_3784, undefined, t216702, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216700, NM(1806), SITE(136254), t216701, uint32_t(4)); }); });
(void)({ const Value t216703 = P14_89064; ({ const Value t216704[] = {({ const Value t216705[] = {TX(13023)}; call(G.run4_3785, undefined, t216705, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216703, NM(1805), SITE(136255), t216704, uint32_t(4)); }); });
(void)({ const Value t216706 = P14_89064; ({ const Value t216707[] = {({ const Value t216708[] = {TX(13024)}; call(G.half2_3782, undefined, t216708, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1355), Value(0.45)}), listed({Value(0.45), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t216706, NM(236), SITE(136256), t216707, uint32_t(4)); }); });
for (Walk t216709(listed({Value(1.0)})); t216709.next();) { Value k_89071 = t216709.now();
{
Value d_89072 = ({ const Value t216710[] = {TX(13025)}; call(G.shut_3784, undefined, t216710, uint32_t(1)); });
(void)({ const Value t216711 = P14_89064; ({ const Value t216712[] = {d_89072}; invoke(t216711, NM(96), SITE(136257), t216712, uint32_t(1)); }); });
(void)({ const Value t216713 = P14_89064; ({ const Value t216714[] = {d_89072, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216713, NM(1806), SITE(136258), t216714, uint32_t(4)); }); });
(void)({ const Value t216715 = P14_89064; ({ const Value t216716[] = {d_89072, Value(0.35), TX(2505), Value(0.6)}; invoke(t216715, NM(1805), SITE(136259), t216716, uint32_t(4)); }); });
(void)({ k_89071; undefined; });
}
}
(void)({ const Value t216717 = P14_89064; ({ const Value t216718[] = {({ const Value t216719[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_3787, undefined, t216719, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t216717, NM(181), SITE(136260), t216718, uint32_t(2)); }); });
for (Walk t216720(listed({Value(88.0), Value(89.4), Value(90.8)})); t216720.next();) { Value y_89073 = t216720.now();
(void)({ const Value t216721 = P14_89064; ({ const Value t216722[] = {glue({TX(13026), y_89073, TX(13027)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t216721, NM(183), SITE(136261), t216722, uint32_t(4)); }); });
}
Value K_89066 = ({ const Value t216723[] = {TX(13028)}; call(G.shut_3784, undefined, t216723, uint32_t(1)); });
(void)({ const Value t216724 = P14_89064; ({ const Value t216725[] = {K_89066, TX(1424)}; invoke(t216724, NM(96), SITE(136262), t216725, uint32_t(2)); }); });
{ double i_89074 = 1.0;
for (; (i_89074 < 6.0); (i_89074 = (i_89074 + 1.0))) {
(void)({ const Value t216727 = P14_89064; ({ const Value t216728[] = {glue({TX(1643), Value(((85.0 - (i_89074 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_89074 * 1.5))), TX(2502), Value((60.0 - (i_89074 * 0.5))), TX(1), Value((85.6 + (i_89074 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t216727, NM(1805), SITE(136263), t216728, uint32_t(4)); }); });
} }
(void)({ const Value t216729 = P14_89064; ({ const Value t216730[] = {K_89066, Value(0.4), TX(2505), Value(0.6)}; invoke(t216729, NM(1805), SITE(136264), t216730, uint32_t(4)); }); });
(void)({ const Value t216731 = P14_89064; ({ const Value t216732[] = {({ const Value t216733[] = {TX(13029)}; call(G.shut_3784, undefined, t216733, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216731, NM(1806), SITE(136265), t216732, uint32_t(4)); }); });
(void)({ const Value t216734 = P14_89064; ({ const Value t216735[] = {({ const Value t216736[] = {TX(13030)}; call(G.half2_3782, undefined, t216736, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216734, NM(183), SITE(136266), t216735, uint32_t(4)); }); });
Value A3_89067 = ({ const Value t216737[] = {TX(13031)}; call(G.shut_3784, undefined, t216737, uint32_t(1)); });
(void)({ const Value t216738 = P14_89064; ({ const Value t216739[] = {A3_89067, TX(1424)}; invoke(t216738, NM(96), SITE(136267), t216739, uint32_t(2)); }); });
Value B12_89068 = ({ const Value t216740[] = {TX(13032)}; call(G.shut_3784, undefined, t216740, uint32_t(1)); });
(void)({ const Value t216741 = P14_89064; ({ const Value t216742[] = {B12_89068, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t216741, NM(96), SITE(136268), t216742, uint32_t(2)); }); });
(void)({ const Value t216743 = P14_89064; ({ const Value t216744[] = {B12_89068, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216743, NM(1806), SITE(136269), t216744, uint32_t(4)); }); });
{ double y_89075 = 56.0;
for (; (y_89075 < 77.0); (void)(y_89075 = (y_89075 + 1.4))) {
(void)({ const Value t216746 = P14_89064; ({ const Value t216747[] = {glue({TX(13033), Value(y_89075), TX(9244), Value(((y_89075 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216746, NM(1805), SITE(136270), t216747, uint32_t(4)); }); });
} }
(void)({ const Value t216748 = P14_89064; ({ const Value t216749[] = {TX(1857), ({ const Value t216750[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216750, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t216748, NM(257), SITE(136271), t216749, uint32_t(3)); }); });
(void)({ const Value t216751 = P14_89064; ({ const Value t216752[] = {TX(46), ({ const Value t216753[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216753, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t216751, NM(257), SITE(136272), t216752, uint32_t(3)); }); });
(void)({ const Value t216754 = P14_89064; ({ const Value t216755[] = {TX(2524), ({ const Value t216756[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_3787, undefined, t216756, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t216754, NM(257), SITE(136273), t216755, uint32_t(3)); }); });
(void)({ const Value t216757 = P14_89064; ({ const Value t216758[] = {({ const Value t216759[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_3787, undefined, t216759, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t216757, NM(96), SITE(136274), t216758, uint32_t(2)); }); });
(void)({ const Value t216760 = P14_89064; ({ const Value t216761[] = {({ const Value t216762[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_3787, undefined, t216762, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t216760, NM(96), SITE(136275), t216761, uint32_t(2)); }); });
for (Walk t216763(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t216763.next();) { const Value t216764 = listOf(t216763.now()); Value x_89076 = element(t216764, 0.0); Value w_89077 = element(t216764, 1.0);
{
(void)({ const Value t216765 = P14_89064; ({ const Value t216766[] = {({ const Value t216767[] = {x_89076, Value(62.2), w_89077, Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216767, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216765, NM(1805), SITE(136276), t216766, uint32_t(4)); }); });
(void)({ const Value t216768 = P14_89064; ({ const Value t216769[] = {({ const Value t216770[] = {x_89076, Value(62.2), w_89077, Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216770, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.7), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t216768, NM(1806), SITE(136277), t216769, uint32_t(4)); }); });
{ double q2_89078 = 1.0;
for (; (q2_89078 < 5.0); (q2_89078 = (q2_89078 + 1.0))) {
(void)({ const Value t216772 = P14_89064; ({ const Value t216773[] = {glue({TX(1643), add(x_89076, Value(((q2_89078 * num(w_89077)) / 5.0))), TX(13034)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216772, NM(1805), SITE(136278), t216773, uint32_t(4)); }); });
} }
}
}
Value C5_89069 = ({ const Value t216774[] = {TX(13035)}; call(G.half2_3782, undefined, t216774, uint32_t(1)); });
(void)({ const Value t216775 = P14_89064; ({ const Value t216776[] = {C5_89069, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.7), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t216775, NM(236), SITE(136279), t216776, uint32_t(4)); }); });
(void)({ const Value t216777 = P14_89064; ({ const Value t216778[] = {C5_89069, Value(0.45), TX(2505), Value(0.7)}; invoke(t216777, NM(183), SITE(136280), t216778, uint32_t(4)); }); });
(void)({ const Value t216779 = P14_89064; ({ const Value t216780[] = {({ const Value t216781[] = {TX(13036)}; call(G.shut_3784, undefined, t216781, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t216779, NM(1806), SITE(136281), t216780, uint32_t(4)); }); });
(void)({ const Value t216782 = P14_89064; ({ const Value t216783[] = {({ const Value t216784[] = {TX(13037)}; call(G.shut_3784, undefined, t216784, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216782, NM(1806), SITE(136282), t216783, uint32_t(4)); }); });
(void)({ const Value t216785 = P14_89064; ({ const Value t216786[] = {({ const Value t216787[] = {TX(13038)}; call(G.run4_3785, undefined, t216787, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t216785, NM(1805), SITE(136283), t216786, uint32_t(4)); }); });
(void)({ const Value t216788 = P14_89064; ({ const Value t216789[] = {({ const Value t216790[] = {TX(13039)}; call(G.half2_3782, undefined, t216790, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216788, NM(181), SITE(136284), t216789, uint32_t(2)); }); });
(void)({ const Value t216791 = P14_89064; ({ const Value t216792[] = {({ const Value t216793[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_3787, undefined, t216793, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216791, NM(181), SITE(136285), t216792, uint32_t(2)); }); });
{ double x_89079 = (-18.0);
for (; (x_89079 < 19.0); (void)(x_89079 = (x_89079 + 2.0))) {
(void)({ const Value t216795 = P14_89064; ({ const Value t216796[] = {glue({TX(1643), Value(x_89079), TX(13040)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t216795, NM(183), SITE(136286), t216796, uint32_t(4)); }); });
} }
(void)({ const Value t216797 = P14_89064; ({ const Value t216798[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t216797, NM(573), SITE(136287), t216798, uint32_t(4)); }); });
(void)({ const Value t216799 = P14_89064; ({ const Value t216800[] = {({ const Value t216801[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t216801, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t216799, NM(181), SITE(136288), t216800, uint32_t(2)); }); });
(void)({ const Value t216802 = P14_89064; ({ const Value t216803[] = {({ const Value t216804[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t216804, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t216802, NM(183), SITE(136289), t216803, uint32_t(4)); }); });
(void)({ const Value t216805 = P14_89064; ({ const Value t216806[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t216805, NM(743), SITE(136290), t216806, uint32_t(3)); }); });
(void)({ const Value t216807 = P14_89064; ({ const Value t216808[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t216807, NM(743), SITE(136291), t216808, uint32_t(3)); }); });
return undefined;
}
// draw 130904
Value w15247(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89726 = c[0]; Value L3_89727 = c[1]; Value X_89728 = c[2]; 
double y_89729 = (num(L3_89727) - 4.0); double q2_89730 = (num(({ const Value t219454[] = {Value((y_89729 - 6.0))}; call(X_89728, undefined, t219454, uint32_t(1)); })) * 0.74);
(void)({ const Value t219455 = P14_89726; ({ const Value t219456[] = {glue({TX(1643), ({ const Value t219457[] = {Value((-q2_89730))}; call(G.N5_3952, undefined, t219457, uint32_t(1)); }), TX(1), ({ const Value t219458[] = {Value((y_89729 - 8.0))}; call(G.N5_3952, undefined, t219458, uint32_t(1)); }), TX(8820), ({ const Value t219459[] = {Value(((-q2_89730) * 0.5))}; call(G.N5_3952, undefined, t219459, uint32_t(1)); }), TX(1), ({ const Value t219460[] = {Value((y_89729 + 0.6))}; call(G.N5_3952, undefined, t219460, uint32_t(1)); }), TX(2557), ({ const Value t219461[] = {Value((y_89729 + 1.0))}; call(G.N5_3952, undefined, t219461, uint32_t(1)); }), TX(8820), ({ const Value t219462[] = {Value((q2_89730 * 0.5))}; call(G.N5_3952, undefined, t219462, uint32_t(1)); }), TX(1), ({ const Value t219463[] = {Value((y_89729 + 0.6))}; call(G.N5_3952, undefined, t219463, uint32_t(1)); }), TX(197), ({ const Value t219464[] = {Value(q2_89730)}; call(G.N5_3952, undefined, t219464, uint32_t(1)); }), TX(1), ({ const Value t219465[] = {Value((y_89729 - 8.0))}; call(G.N5_3952, undefined, t219465, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.85)}; invoke(t219455, NM(183), SITE(137080), t219456, uint32_t(4)); }); });
(void)({ const Value t219466[] = {P14_89726, Value(26.0), Value(3.0)}; call(G.jets_3964, undefined, t219466, uint32_t(3)); });
return undefined;
}
// function 131121
Value w15293(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_89892 = c.fn->held_()[0];  Value x_89896 = c[0]; 
return ({ const Value t219726[] = {x_89896, tail3_89892}; call(G.at9_3982, undefined, t219726, uint32_t(2)); });
}
// ring6 131130
Value f15299(Value z_89920, double k_89921, Value d_89910, double C5_89911, double S37_89912) { 
return ({ const Value t219769 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t219770[] = {Value(function(w15300, "", 1, {Value(k_89921), z_89920, d_89910, Value(C5_89911), Value(S37_89912)}, 2))}; invoke(t219769, NM(16), SITE(137225), t219770, uint32_t(1)); }); });
}
// function 131861
Value w15371(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90173 = c.fn->held_()[0]; const Value r_90172 = c.fn->held_()[1];  Value k_90175 = c[0]; 
return Value(((!truthy(({ const Value t220481 = G.TASTE_4008; ({ const Value t220482[] = {k_90175}; invoke(t220481, NM(277), SITE(137945), t220482, uint32_t(1)); }); })) && !truthy(({ const Value t220483 = get(l_90173, NM(470), SITE(137946)); ({ const Value t220484[] = {k_90175}; invoke(t220483, NM(277), SITE(137947), t220484, uint32_t(1)); }); }))) && ({ Value t220486 = element(r_90172, k_90175); !equal(t220486, (truthy(({ const bool t220485 = equal(k_90175, TX(51)); !t220485 ? Value(t220485) : get(r_90172, NM(1784), SITE(137951)); })) ? Value(Jmax(1.0, num(get(get(l_90173, NM(179), SITE(137948)), NM(82), SITE(137949))))) : element(get(l_90173, NM(179), SITE(137950)), k_90175))); })));
}
// throws 131989
Value w15398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90268 = c[0]; Value far7_90269 = c[1]; 
const Value t220683 = self; needObject(t220683); Value gl_90270 = get(t220683, NM(312), SITE(138133)); Value S37_90271 = ({ const Value t220685 = self; Value t220684 = get(t220685, NM(77), SITE(138134)); if (!truthy(t220684)) { t220684 = ({ const Value t220686[] = {Value(54.0)}; construct(global(NM(510), SITE(138136)), t220686, uint32_t(1)); }); set(t220685, NM(77), t220684, SITE(138135)); } t220684; });
if (truthy(get(self, NM(924), SITE(138137)))) {
for (Walk t220687(get(self, NM(924), SITE(138138))); t220687.next();) { Value q2_90272 = t220687.now();
{
if ((!truthy(get(q2_90272, NM(122), SITE(138139))) || less(get(q2_90272, NM(337), SITE(138140)), far7_90269, 1))) {
continue;
}
double W8_90273 = ({ Value t220688 = get(get(q2_90272, NM(122), SITE(138141)), NM(4), SITE(138142)); (num(t220688) / num(get(q2_90272, NM(1302), SITE(138143)))); });
double j_90274 = 0.0;
for (Walk t220689(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220689.next();) { const Value t220690 = listOf(t220689.now()); Value u_90275 = element(t220690, 0.0); Value v_90276 = element(t220690, 1.0);
{
(void)({ double t220694 = ({ const double t220692 = j_90274; j_90274 = (t220692 + 1.0); t220692; }); ({ const double t220693 = ({ Value t220691 = get(q2_90272, NM(7), SITE(138144)); (num(t220691) - num(element(eye4_90268, 0.0))); }); put(S37_90271, Value(t220694), Value(t220693)); t220693; }); });
(void)({ double t220698 = ({ const double t220696 = j_90274; j_90274 = (t220696 + 1.0); t220696; }); ({ const double t220697 = ({ Value t220695 = get(q2_90272, NM(8), SITE(138145)); (num(t220695) - num(element(eye4_90268, 1.0))); }); put(S37_90271, Value(t220698), Value(t220697)); t220697; }); });
(void)({ double t220702 = ({ const double t220700 = j_90274; j_90274 = (t220700 + 1.0); t220700; }); ({ const double t220701 = ({ Value t220699 = get(q2_90272, NM(4), SITE(138146)); (num(t220699) - num(element(eye4_90268, 2.0))); }); put(S37_90271, Value(t220702), Value(t220701)); t220701; }); });
(void)({ const Value t220704 = u_90275; put(S37_90271, Value(({ const double t220703 = j_90274; j_90274 = (t220703 + 1.0); t220703; })), t220704); t220704; });
(void)({ double t220707 = ({ const double t220705 = j_90274; j_90274 = (t220705 + 1.0); t220705; }); ({ const double t220706 = (truthy(v_90276) ? (1.0 - (num(get(q2_90272, NM(3267), SITE(138147))) / W8_90273)) : 0.0); put(S37_90271, Value(t220707), Value(t220706)); t220706; }); });
(void)({ double t220710 = ({ const double t220708 = j_90274; j_90274 = (t220708 + 1.0); t220708; }); ({ const double t220709 = ((num(u_90275) - 0.5) * W8_90273); put(S37_90271, Value(t220710), Value(t220709)); t220709; }); });
(void)({ double t220713 = ({ const double t220711 = j_90274; j_90274 = (t220711 + 1.0); t220711; }); ({ const double t220712 = (truthy(v_90276) ? 0.0 : (W8_90273 - num(get(q2_90272, NM(3267), SITE(138148))))); put(S37_90271, Value(t220713), Value(t220712)); t220712; }); });
(void)({ const double t220715 = 0.0; put(S37_90271, Value(({ const double t220714 = j_90274; j_90274 = (t220714 + 1.0); t220714; })), Value(t220715)); t220715; });
(void)({ const double t220717 = 0.0; put(S37_90271, Value(({ const double t220716 = j_90274; j_90274 = (t220716 + 1.0); t220716; })), Value(t220717)); t220717; });
}
}
(void)({ const Value t220718 = gl_90270; ({ const Value t220719[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220718, NM(179), SITE(138149), t220719, uint32_t(2)); }); });
(void)({ const Value t220720 = gl_90270; ({ const Value t220721[] = {get(q2_90272, NM(122), SITE(138150))}; invoke(t220720, NM(919), SITE(138151), t220721, uint32_t(1)); }); });
(void)({ const Value t220722 = gl_90270; ({ const Value t220723[] = {TX(1354), S37_90271, Value(54.0)}; invoke(t220722, NM(790), SITE(138152), t220723, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 133301
Value w15507(const Call& c) { (void)c;   const Value was_91050 = c.fn->held_()[0]; const Value i_91048 = c.fn->held_()[1]; const Value v_91049 = c.fn->held_()[2];  Value q2_91053 = c[0]; Value n3_91054 = c[1]; 
return ({ const Value t222693 = global(NM(50), SITE(139868)); ({ const Value t222694[] = {({ const Value t222695 = element(was_91050, n3_91054); truthy(t222695) ? t222695 : Value(object()); }), element(q2_91053, 3.0), made(SHAPE(2152), {Value(({ Value t222697 = ({ Value t222696 = get(i_91048, NM(83), SITE(139869)); add(t222696, element(q2_91053, 1.0)); }); (num(t222697) - num(get(v_91049, NM(77), SITE(139870)))); })), get(v_91049, NM(84), SITE(139871)), add(Value((num(get(v_91049, NM(110), SITE(139872))) * 8.0)), n3_91054), Value(0.0), ({ const Value t222698 = get(element(q2_91053, 3.0), NM(854), SITE(139873)); truthy(t222698) ? t222698 : Value(1.0); })})}; invoke(t222693, NM(427), SITE(139874), t222694, uint32_t(3)); }); });
}
// glassOf 133642
Value w15539(const Call& c) { (void)c;     Value G16_91285 = c[0]; 
Value p_91286 = ({ const Value t223125[] = {({ const Value t223126 = get(G16_91285, NM(217), SITE(140235)); truthy(t223126) ? t223126 : get(G16_91285, NM(302), SITE(140236)); })}; construct(global(NM(369), SITE(140237)), t223125, uint32_t(1)); });
if (truthy(get(G16_91285, NM(217), SITE(140238)))) {
return p_91286;
}
Value m3_91287 = construct(global(NM(369), SITE(140239)), nullptr, uint32_t(0));
(void)({ const Value t223127 = m3_91287; ({ const Value t223128[] = {p_91286, ({ const Value t223129[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3314), SITE(140240)), t223129, uint32_t(1)); })}; invoke(t223127, NM(2678), SITE(140241), t223128, uint32_t(2)); }); });
return m3_91287;
}
// function 134315
Value w15594(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91490 = c.fn->held_()[0];   
return f4216(self, st4_91490);
}
// foot5 136705
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_92543 = c[0]; Value i_92544 = c[1]; Value C5_92545 = c[2]; 
Value w_92546 = get(C5_92545, NM(539), SITE(143147)); Value y_92547 = ({ const Value t227451 = G.Cab_4172; ({ const Value t227452[] = {i_92544}; invoke(t227451, NM(3384), SITE(143148), t227452, uint32_t(1)); }); });
if (!equal(i_92544, Value(5.0))) {
{
Value d_92548 = glue({TX(1643), Value((num(get(w_92546, NM(7), SITE(143149))) - 4.2)), TX(1), y_92547, TX(2502), add(get(w_92546, NM(7), SITE(143150)), Value(4.2)), TX(1), y_92547, TX(2502), add(get(w_92546, NM(7), SITE(143151)), Value(5.4)), TX(13711), Value((num(get(w_92546, NM(7), SITE(143152))) - 5.4)), TX(13712)});
(void)({ const Value t227453 = P14_92543; ({ const Value t227454[] = {d_92548, Value((num(get(w_92546, NM(7), SITE(143153))) - 5.0)), add(get(w_92546, NM(7), SITE(143154)), Value(5.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t227453, NM(1804), SITE(143155), t227454, uint32_t(4)); }); });
}
}
(void)({ const Value t227455 = P14_92543; ({ const Value t227456[] = {TX(13713), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.22), TX(1424), Value(0.3)}), listed({Value(0.44), TX(1424), Value(0.93)}), listed({Value(0.6), TX(1424), Value(1.0)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t227455, NM(236), SITE(143156), t227456, uint32_t(4)); }); });
return undefined;
}
// lay3 136921
Value f15832(Value a2_92672, Value b_92673, Value o_92674, Value X_92675, double Y_92676, Value w2_92677, Value h4_92678, Value f__92656, Value x_92625, Value all6_92657, bool two7_92654, Value under__92653) { 
if (less(f__92656, Value(1.0), 0)) {
{
(void)({ const Value t227976 = x_92625; ({ const Value t227977[] = {o_92674, X_92675, Value(Y_92676), w2_92677, h4_92678}; invoke(t227976, NM(46), SITE(143714), t227977, uint32_t(5)); }); });
(void)({ const double t227978 = (num(all6_92657) * num(f__92656)); set(x_92625, NM(45), Value(t227978), SITE(143715)); t227978; });
}
}
if (less(f__92656, Value(0.0), 1)) {
(void)({ const Value t227979 = x_92625; ({ const Value t227980[] = {a2_92672, X_92675, Value(Y_92676), w2_92677, h4_92678}; invoke(t227979, NM(46), SITE(143716), t227980, uint32_t(5)); }); });
}
if ((two7_92654 && less(f__92656, Value(0.0), 1))) {
{
(void)({ const double t227981 = ((num(all6_92657) * num(under__92653)) * num(f__92656)); set(x_92625, NM(45), Value(t227981), SITE(143717)); t227981; });
(void)({ const Value t227982 = x_92625; ({ const Value t227983[] = {b_92673, X_92675, Value(Y_92676), w2_92677, h4_92678}; invoke(t227982, NM(46), SITE(143718), t227983, uint32_t(5)); }); });
}
}
(void)({ const Value t227984 = all6_92657; set(x_92625, NM(45), t227984, SITE(143719)); t227984; });
return undefined;
}
// function 136999
Value w15840(const Call& c) { (void)c;     Value c2_92707 = c[0]; 
return get(c2_92707, NM(539), SITE(143742));
}
// can 137809
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value o_93027 = c[0]; Value u_93028 = c[1]; 
(void)({ const Value t228595[] = {o_93027, Value(G.STAND2_4228), Value(3.0), Value(16.0), TX(2111), TX(919)}; call(G.pose2_4244, undefined, t228595, uint32_t(6)); });
(void)({ const Value t228596 = o_93027; const Value t228597 = Value(12.0); const Value t228598 = element(t228596, t228597); const Value t228599 = add(t228598, Value((0.04 * std::sin(((num(u_93028) * G.TAU62_4201) * 2.4))))); put(t228596, t228597, t228599); t228599; });
return undefined;
}
// walk2 138338
Value w15939(const Call& c) { (void)c;     Value x_93117 = c[0]; Value o_93118 = c[1]; 
return ({ Obj* t228883 = object(3); t228883->put(NM(918), TX(62)); t228883->put(NM(7), x_93117); copyInto(t228883, o_93118); Value{t228883}; });
}
// see3 138753
Value f15982(double d_93335) { Globals& G = *now_; 
return ({ const Value t229726[] = {Value(d_93335), Value(0.4)}; call(G.turn4_4262, undefined, t229726, uint32_t(2)); });
}
// function 138794
Value w15988(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t229738 = get(self, NM(2408), SITE(144898)); const Value t229740 = get(t229738, NM(3441), SITE(144899)); const double t229741 = (num(t229740) - 0.35); set(t229738, NM(3441), Value(t229741), SITE(144900)); t229741; });
(void)({ const Value t229742 = get(self, NM(2408), SITE(144901)); const Value t229744 = get(t229742, NM(3442), SITE(144902)); const double t229745 = (num(t229744) - 0.3); set(t229742, NM(3442), Value(t229745), SITE(144903)); t229745; });
return undefined;
}
// one 139911
Value w16053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93916 = c[0]; Value v_93917 = c[1]; Value a2_93918 = c[2]; 
Value T4_93919 = get(self, NM(284), SITE(146493)); Value B12_93920 = get(a2_93918, NM(88), SITE(146494));
(void)({ const Value t231470 = (truthy(({ const Value t231469 = T4_93919; truthy(t231469) ? t231469 : get(self, NM(2547), SITE(146500)); })) ? ({ Obj* t231463 = object(3); copyInto(t231463, B12_93920); t231463->put(NM(48), ({ const Value t231464 = get(self, NM(2547), SITE(146495)); truthy(t231464) ? t231464 : get(B12_93920, NM(48), SITE(146496)); })); copyInto(t231463, (truthy(T4_93919) ? ({ const Value t231465 = global(NM(50), SITE(146497)); ({ const Value t231466[] = {({ const Value t231467 = listed({TX(657), TX(2492), TX(748), TX(13757), TX(13758), TX(4758)}); ({ const Value t231468[] = {Value(function(w16054, "", 1, {T4_93919, B12_93920}, 2))}; invoke(t231467, NM(16), SITE(146498), t231468, uint32_t(1)); }); })}; invoke(t231465, NM(1082), SITE(146499), t231466, uint32_t(1)); }); }) : Value(0.0))); Value{t231463}; }) : B12_93920); set(a2_93918, NM(91), t231470, SITE(146501)); t231470; });
Value X_93921 = ({ const Value t231471 = v_93917; ({ const Value t231472[] = {get(a2_93918, NM(7), SITE(146502))}; invoke(t231471, NM(83), SITE(146503), t231472, uint32_t(1)); }); }); Value k_93922 = get(v_93917, NM(135), SITE(146504)); double late3_93923 = ({ Value t231474 = get(a2_93918, NM(1136), SITE(146505)); (num(t231474) - num(({ const Value t231473 = get(a2_93918, NM(856), SITE(146506)); truthy(t231473) ? t231473 : Value(0.0); }))); });
if (((less(X_93921, Value((-40.0)), 0) || less(X_93921, add(get(v_93917, NM(4), SITE(146507)), Value(40.0)), 1)) || (late3_93923 < 0.0))) {
return undefined;
}
if (truthy(get(a2_93918, NM(3412), SITE(146508)))) {
(void)({ const Value t231476 = ({ const Value t231475[] = {Value((late3_93923 / num(get(a2_93918, NM(3412), SITE(146509)))))}; call(G.clamp18_4206, undefined, t231475, uint32_t(1)); }); set(a2_93918, NM(609), t231476, SITE(146510)); t231476; });
}
if (truthy(({ const Value t231479 = ({ const Value t231478 = get(a2_93918, NM(981), SITE(146511)); !truthy(t231478) ? t231478 : Value(({ Value t231477 = get(a2_93918, NM(1136), SITE(146512)); less(t231477, get(a2_93918, NM(981), SITE(146513)), 0); })); }); !truthy(t231479) ? t231479 : Value(!truthy(get(a2_93918, NM(2469), SITE(146514)))); }))) {
return undefined;
}
(void)({ const Value t231480 = x_93916; invoke(t231480, NM(31), SITE(146515), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231482 = get(a2_93918, NM(981), SITE(146516)); !truthy(t231482) ? t231482 : Value(({ Value t231481 = get(a2_93918, NM(1136), SITE(146517)); less(t231481, get(a2_93918, NM(981), SITE(146518)), 0); })); }))) {
{
Value d_93925 = get(self, NM(861), SITE(146519)); Value ox_93926 = ({ const Value t231483 = v_93917; ({ const Value t231484[] = {get(self, NM(222), SITE(146520))}; invoke(t231483, NM(83), SITE(146521), t231484, uint32_t(1)); }); });
(void)({ const Value t231485 = x_93916; invoke(t231485, NM(159), SITE(146522), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231486 = get(self, NM(851), SITE(146523)); !truthy(t231486) ? t231486 : get(a2_93918, NM(2469), SITE(146524)); }))) {
{
(void)({ const Value t231487 = self; ({ const Value t231488[] = {x_93916, ox_93926, get(v_93917, NM(8), SITE(146525)), k_93922}; invoke(t231487, NM(1081), SITE(146526), t231488, uint32_t(4)); }); });
if (({ Value t231489 = get(a2_93918, NM(1136), SITE(146527)); less(t231489, Value((num(get(a2_93918, NM(981), SITE(146528))) * 0.7)), 1); })) {
(void)({ const Value t231490 = x_93916; ({ const Value t231491[] = {add(ox_93926, Value((num(element(d_93925, 0.0)) * num(k_93922)))), Value(({ Value t231492 = get(v_93917, NM(8), SITE(146529)); (num(t231492) - (num(add(element(d_93925, 2.0), Value(0.02))) * num(k_93922))); })), Value((({ Value t231493 = element(d_93925, 1.0); (num(t231493) - num(element(d_93925, 0.0))); }) * num(k_93922))), Value((num(element(d_93925, 2.0)) * num(k_93922)))}; invoke(t231490, NM(214), SITE(146530), t231491, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t231494 = x_93916; ({ const Value t231495[] = {add(ox_93926, Value((num(element(d_93925, 0.0)) * num(k_93922)))), Value(({ Value t231496 = get(v_93917, NM(8), SITE(146531)); (num(t231496) - (num(element(d_93925, 3.0)) * num(k_93922))); })), Value((({ Value t231497 = element(d_93925, 1.0); (num(t231497) - num(element(d_93925, 0.0))); }) * num(k_93922))), Value((({ Value t231499 = element(d_93925, 3.0); (num(t231499) - num((({ Value t231498 = get(a2_93918, NM(1136), SITE(146532)); less(t231498, Value((num(get(a2_93918, NM(981), SITE(146533))) * 0.75)), 1); }) ? Value(0.0) : element(d_93925, 2.0)))); }) * num(k_93922)))}; invoke(t231494, NM(214), SITE(146534), t231495, uint32_t(4)); }); });
}
(void)({ const Value t231500 = x_93916; invoke(t231500, NM(290), SITE(146535), nullptr, uint32_t(0)); });
}
}
(void)f4712(x_93916, X_93921, get(v_93917, NM(8), SITE(146536)), k_93922, a2_93918);
(void)({ const Value t231501 = x_93916; invoke(t231501, NM(38), SITE(146537), nullptr, uint32_t(0)); });
return undefined;
}
// mix14 140218
Value w16068(const Call& c) { (void)c;     Value a2_94039 = c[0]; Value b_94040 = c[1]; Value f3_94041 = c[2]; 
return add(a2_94039, Value(((num(b_94040) - num(a2_94039)) * num(f3_94041))));
}
// function 141104
Value w16144(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94567 = c.fn->held_()[0]; const Value b_94569 = c.fn->held_()[1]; const Value r_94568 = c.fn->held_()[2];  Value v_94571 = c[0]; const Value t233097 = listOf(c[1]); Value x_94572 = element(t233097, 0.0); Value y_94573 = element(t233097, 1.0); Value q2_94574 = element(t233097, 2.0); 
return ((((less(add(y_94573, Value((num(q2_94574) * 0.97))), t_94567, 1) && less(Value((num(y_94573) - num(q2_94574))), b_94569, 0)) && less(add(x_94572, q2_94574), v_94571, 1)) && less(Value((num(x_94572) - num(q2_94574))), r_94568, 0)) ? Value(Jmax(num(v_94571), num(add(add(x_94572, Value(std::sqrt(Jmax(0.0, ({ double t233099 = (num(q2_94574) * num(q2_94574)); (t233099 - Jpow(Jmax(0.0, (num(({ const Value t233098[] = {y_94573, t_94567, b_94569}; call(G.clamp20_4297, undefined, t233098, uint32_t(3)); })) - num(y_94573))), 2.0)); }))))), Value(6.0))))) : v_94571);
}
// draw 141349
Value w16176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94702 = c[0]; Value rival_94703 = c[1]; Value dt_94704 = c[2]; 
(void)({ const Value t233536 = get(self, NM(77), SITE(148444)); ({ const Value t233537[] = {Value(!truthy(({ Value t233539; t233539 = ({ const Value t233540 = get(self, NM(1475), SITE(148445)); if (t233540.none()) goto L233538; get(t233540, NM(524), SITE(148446)); }); L233538: t233539; })))}; invoke(t233536, NM(2414), SITE(148447), t233537, uint32_t(1)); }); });
{ Finally fin_233541([&] {
(void)({ const Value t233542 = get(self, NM(77), SITE(148448)); invoke(t233542, NM(75), SITE(148449), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t233543 = self; ({ const Value t233544[] = {t_94702, rival_94703, dt_94704}; invoke(t233543, NM(267), SITE(148450), t233544, uint32_t(3)); }); });
}
}
return undefined;
}
// set 141961
Value w16225(const Call& c) { Globals& G = *now_; (void)c;     Value k_94946 = c[0]; Value v_94947 = c[1]; 
return ({ const Value t234448[] = {add(({ const Value t234449[] = {get(G.D7_4338, NM(939), SITE(149319))}; call(G.pre_4334, undefined, t234449, uint32_t(1)); }), k_94946), v_94947}; call(G.write_4332, undefined, t234448, uint32_t(2)); });
}
// function 142272
Value w16274(const Call& c) { (void)c;   const Value t_95036 = c.fn->held_()[0]; const Value open11_95039 = c.fn->held_()[1];  const Value t234856 = listOf(c[0]); Value n3_95058 = element(t234856, 0.0); Value k_95059 = c[1]; 
return glue({TX(13932), k_95059, TX(4840), (equal(k_95059, ({ const Value t234857 = get(t_95036, NM(750), SITE(149736)); truthy(t234857) ? t234857 : Value(0.0); })) ? TX(2415) : TX(2)), TX(13926), (truthy(open11_95039) ? TX(2) : TX(13927)), TX(13933), n3_95058, TX(4841)});
}
// db 142687
Value w16311(const Call& c) { (void)c;     Value x_95166 = c[0]; 
return Value(Jpow(10.0, (num(x_95166) / 20.0)));
}
// function 142785
Value w16324(const Call& c) { (void)c;     Value v_95193 = c[0]; 
return ({ Value t235379; t235379 = get(({ const Value t235380 = get(v_95193, NM(221), SITE(150250)); if (t235380.none()) goto L235378; get(t235380, NM(128), SITE(150251)); }), NM(909), SITE(150252)); L235378: t235379; });
}
// function 143731
Value w16429(const Call& c) { (void)c;     Value e_95511 = c[0]; 
return Value(({ double t236721 = ({ double t236720 = ({ Value t236717 = ({ const Value t236713 = e_95511; ({ const Value t236714[] = {TX(1854)}; invoke(t236713, NM(53), SITE(151527), t236714, uint32_t(1)); }); }); (num(t236717) * num(({ const Value t236715 = e_95511; ({ const Value t236716[] = {Value((-1.0)), Value(4.0)}; invoke(t236715, NM(377), SITE(151528), t236716, uint32_t(2)); }); }))); }); (t236720 * (0.15 + (0.6 * num(({ const Value t236718 = e_95511; ({ const Value t236719[] = {Value(25.0), Value(150.0)}; invoke(t236718, NM(395), SITE(151529), t236719, uint32_t(2)); }); }))))); }); (t236721 * double(less(get(e_95511, NM(182), SITE(151530)), Value(1900.0), 0))); }));
}
// function 143746
Value w16444(const Call& c) { (void)c;     Value e_95526 = c[0]; 
return Value((({ double t236856 = ({ double t236853 = ({ Value t236849 = ({ const Value t236845 = e_95526; ({ const Value t236846[] = {TX(205)}; invoke(t236845, NM(53), SITE(151595), t236846, uint32_t(1)); }); }); (num(t236849) * (truthy(({ const Value t236847 = e_95526; ({ const Value t236848[] = {TX(155)}; invoke(t236847, NM(53), SITE(151596), t236848, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236853 * num(({ Value t236852 = ({ Value t236851 = ({ Value t236850 = get(e_95526, NM(3664), SITE(151597)); add(t236850, get(e_95526, NM(3663), SITE(151598))); }); add(t236851, Value((0.3 * num(get(e_95526, NM(326), SITE(151599)))))); }); add(t236852, Value((0.12 * num(get(e_95526, NM(263), SITE(151600)))))); }))); }); (t236856 * num(({ const Value t236854 = e_95526; ({ const Value t236855[] = {Value(135.0), Value(205.0)}; invoke(t236854, NM(395), SITE(151601), t236855, uint32_t(2)); }); }))); }) * 0.7));
}
// function 143837
Value w16529(const Call& c) { (void)c;     Value e_95611 = c[0]; 
return Value(({ double t237427 = ({ Value t237425 = ({ const Value t237422 = e_95611; ({ const Value t237423[] = {TX(8156), TX(182), TX(3334), TX(52)}; invoke(t237422, NM(53), SITE(151875), t237423, uint32_t(4)); }); }); (num(t237425) * (truthy(({ const Value t237424 = get(e_95611, NM(1328), SITE(151876)); truthy(t237424) ? t237424 : Value(less(get(e_95611, NM(103), SITE(151877)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t237427 * num(({ Value t237426 = get(e_95611, NM(326), SITE(151878)); add(t237426, Value((0.7 * num(get(e_95611, NM(3664), SITE(151879)))))); }))); }));
}
// function 144034
Value w16662(const Call& c) { (void)c;     Value e_95752 = c[0]; 
return Value(({ Value t238259 = ({ const Value t238255 = e_95752; ({ const Value t238256[] = {TX(155)}; invoke(t238255, NM(53), SITE(152251), t238256, uint32_t(1)); }); }); (num(t238259) * num(add(({ const Value t238257 = e_95752; ({ const Value t238258[] = {Value((-8.0)), Value(0.0)}; invoke(t238257, NM(377), SITE(152252), t238258, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 144036
Value w16664(const Call& c) { (void)c;     Value e_95754 = c[0]; 
return Value((({ double t238271 = ({ double t238270 = ({ Value t238267 = ({ const Value t238265 = e_95754; ({ const Value t238266[] = {TX(1854), TX(1799), TX(14003)}; invoke(t238265, NM(53), SITE(152255), t238266, uint32_t(3)); }); }); (num(t238267) * num(get(e_95754, NM(326), SITE(152256)))); }); (t238270 * num(add(Value(0.5), ({ const Value t238268 = e_95754; ({ const Value t238269[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t238268, NM(395), SITE(152257), t238269, uint32_t(3)); }); })))); }); (t238271 * double(less(get(e_95754, NM(182), SITE(152258)), Value(1500.0), 0))); }) * 1.4));
}
// function 144039
Value w16667(const Call& c) { (void)c;     Value e_95757 = c[0]; 
return Value((({ double t238293 = ({ double t238290 = ({ bool t238287 = less(get(e_95757, NM(182), SITE(152268)), Value(1500.0), 1); (double(t238287) * num(({ const Value t238285 = e_95757; ({ const Value t238286[] = {TX(14009)}; invoke(t238285, NM(53), SITE(152269), t238286, uint32_t(1)); }); }))); }); (t238290 * num(({ const Value t238288 = e_95757; ({ const Value t238289[] = {Value(4.0), Value(12.0)}; invoke(t238288, NM(377), SITE(152270), t238289, uint32_t(2)); }); }))); }); (t238293 * num(({ const Value t238291 = e_95757; ({ const Value t238292[] = {Value(118.0), Value(272.0)}; invoke(t238291, NM(395), SITE(152271), t238292, uint32_t(2)); }); }))); }) * 1.5));
}
// wave 144251
Value w16801(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_95901 = c.fn->held_()[0];  Value p_95917 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t239322[] = {({ const Value t239323[] = {Value(77.0), Value(3.0), Value((num(get(S37_95901, NM(122), SITE(152886))) / num(p_95917)))}; call(G.noise_227, undefined, t239323, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4411, undefined, t239322, uint32_t(3)); })))));
}
// function 144401
Value w16818(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_95978 = c.fn->held_()[0]; const Value b_95980 = c.fn->held_()[1];  Value i_95992 = c[0]; 
return Value((({ Value t239637 = get(i_95992, NM(85), SITE(153185)); equal(t239637, get(m3_95978, NM(826), SITE(153186))); }) && ({ double t239640 = ({ double t239639 = ({ Value t239638 = get(i_95992, NM(77), SITE(153187)); (num(t239638) - num(get(self, NM(1755), SITE(153188)))); }); Jhypot(t239639, num(get(i_95992, NM(108), SITE(153189)))); }); (t239640 < (num(b_95980) * 1.3)); })));
}
// old3 144504
Value w16834(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_96025 = c.fn->held_()[0];  Value k2_96045 = c[0]; 
return Value((num(t_96025) - num(({ const Value t239840 = ({ const Value t239838 = get(self, NM(2876), SITE(153392)); ({ const Value t239839[] = {k2_96045}; invoke(t239838, NM(176), SITE(153393), t239839, uint32_t(1)); }); }); !t239840.none() ? t239840 : Value((-1000000000.0)); }))));
}
// play 144883
Value w16877(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96214 = c[0]; 
return ({ const Value t240409 = self; ({ const Value t240410[] = {q2_96214}; invoke(t240409, NM(226), SITE(153953), t240410, uint32_t(1)); }); });
}
// pick 145245
Value w16911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_96362 = ({ const Value t241019 = self; Value t241018 = get(t241019, NM(1896), SITE(154501)); if (!truthy(t241018)) { t241018 = Value(object()); set(t241019, NM(1896), t241018, SITE(154502)); } t241018; }); Value L3_96363 = ({ const Value t241022 = ({ const Value t241020 = global(NM(50), SITE(154503)); ({ const Value t241021[] = {get(self, NM(3707), SITE(154504))}; invoke(t241020, NM(442), SITE(154505), t241021, uint32_t(1)); }); }); ({ const Value t241023[] = {Value(function(w16912, "", 1, {self}, 2))}; invoke(t241022, NM(52), SITE(154506), t241023, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96363, SITE(154507)))) {
return null;
}
Value old3_96364 = ({ const Value t241024 = L3_96363; ({ const Value t241025[] = {Value(function(w16913, "", 1, {H6_96362}, 2))}; invoke(t241024, NM(52), SITE(154508), t241025, uint32_t(1)); }); }); double base10_96365 = num((truthy(lengthOf(old3_96364, SITE(154512))) ? ({ const Value t241026 = global(NM(14), SITE(154509)); ({ Arr* t241027 = array(1); spread(t241027, ({ const Value t241028 = old3_96364; ({ const Value t241029[] = {Value(function(w16914, "", 1, {H6_96362}, 2))}; invoke(t241028, NM(16), SITE(154510), t241029, uint32_t(1)); }); })); const Value t241027r = invoke(t241026, NM(287), SITE(154511), t241027->a, uint32_t(t241027->n)); keep(t241027); t241027r; }); }) : Value(0.0)));
for (Walk t241030(L3_96363); t241030.next();) { Value k2_96376 = t241030.now();
(void)({ const Value t241032 = H6_96362; const Value t241033 = k2_96376; Value t241031 = element(t241032, t241033); if (!truthy(t241031)) { t241031 = listed({Value(base10_96365), Value(0.0)}); put(t241032, t241033, t241031); } t241031; });
}
double few_96366 = num(({ const Value t241034 = global(NM(14), SITE(154513)); ({ Arr* t241035 = array(1); spread(t241035, ({ const Value t241036 = L3_96363; ({ const Value t241037[] = {Value(function(w16915, "", 1, {H6_96362}, 2))}; invoke(t241036, NM(16), SITE(154514), t241037, uint32_t(1)); }); })); const Value t241035r = invoke(t241034, NM(287), SITE(154515), t241035->a, uint32_t(t241035->n)); keep(t241035); t241035r; }); })); Value late3_96367 = ({ const Value t241043 = ({ const Value t241041 = ({ const Value t241039 = ({ Arr* t241038 = array(1); spread(t241038, L3_96363); Value{t241038}; }); ({ const Value t241040[] = {Value(function(w16916, "", 1, {H6_96362}, 2))}; invoke(t241039, NM(52), SITE(154516), t241040, uint32_t(1)); }); }); ({ const Value t241042[] = {Value(function(w16917, "", 2, {H6_96362}, 2))}; invoke(t241041, NM(67), SITE(154517), t241042, uint32_t(1)); }); }); ({ const Value t241044[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_96363, SITE(154518))) / 3.0)) | i32(0.0))))}; invoke(t241043, NM(211), SITE(154519), t241044, uint32_t(2)); }); }); Value F6_96368 = ({ const Value t241045 = L3_96363; ({ const Value t241046[] = {Value(function(w16918, "", 1, {H6_96362, Value(few_96366)}, 2))}; invoke(t241045, NM(52), SITE(154520), t241046, uint32_t(1)); }); }); Value G16_96369 = ({ const Value t241047 = F6_96368; ({ const Value t241048[] = {Value(function(w16919, "", 1, {late3_96367}, 2))}; invoke(t241047, NM(52), SITE(154521), t241048, uint32_t(1)); }); }); Value N8_96370 = ({ const Value t241049 = F6_96368; ({ const Value t241050[] = {Value(function(w16920, "", 1, {late3_96367}, 2))}; invoke(t241049, NM(52), SITE(154522), t241050, uint32_t(1)); }); });
Value from3_96371 = (truthy(lengthOf(G16_96369, SITE(154524))) ? G16_96369 : (truthy(lengthOf(N8_96370, SITE(154523))) ? N8_96370 : F6_96368)); Value k_96372 = element(from3_96371, double(i32(({ Value t241052 = ({ const Value t241051 = self; invoke(t241051, NM(1269), SITE(154525), nullptr, uint32_t(0)); }); (num(t241052) * num(lengthOf(from3_96371, SITE(154526)))); })) | i32(0.0)));
(void)({ const Value t241055 = listed({Value((few_96366 + 1.0)), ({ const Value t241054 = add(({ const Value t241053 = get(H6_96362, NM(53), SITE(154527)); truthy(t241053) ? t241053 : Value(0.0); }), Value(1.0)); set(H6_96362, NM(53), t241054, SITE(154528)); t241054; })}); put(H6_96362, k_96372, t241055); t241055; });
(void)({ Value t241057; t241057 = ({ const Value t241058 = self; const Value t241059 = get(t241058, NM(2853), SITE(154529)); if (t241059.none()) goto L241056; ({ const Value t241060[] = {H6_96362}; call(t241059, t241058, t241060, uint32_t(1)); }); }); L241056: t241057; });
return k_96372;
}
// way 146555
Value w17118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_97060 = c[0]; Value f3_97061 = c[1]; 
if (truthy(({ const Value t243168 = get(f3_97061, NM(760), SITE(156420)); !truthy(t243168) ? t243168 : Value(!equal(who4_97060, TX(1766))); }))) {
return Value(array());
}
for (Walk t243169(get(f3_97061, NM(2687), SITE(156421))); t243169.next();) { Value l_97062 = t243169.now();
{
Value c2_97063 = ({ const Value t243170 = l_97062; ({ const Value t243171[] = {Value(function(w17119, "", 1, {who4_97060, self}, 2))}; invoke(t243170, NM(16), SITE(156422), t243171, uint32_t(1)); }); });
if (truthy(({ const Value t243172 = c2_97063; ({ const Value t243173[] = {Value(function(w17120, "", 1, {}, 2))}; invoke(t243172, NM(304), SITE(156423), t243173, uint32_t(1)); }); }))) {
return (truthy(get(f3_97061, NM(760), SITE(156425))) ? ({ const Value t243174 = c2_97063; ({ const Value t243175[] = {Value(function(w17121, "", 1, {}, 2))}; invoke(t243174, NM(16), SITE(156424), t243175, uint32_t(1)); }); }) : c2_97063);
}
}
}
return Value(array());
}
// sweeps 146863
Value w17141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_97150 = c[0]; 
Value B12_97151 = get(get(self, NM(1989), SITE(156806)), NM(799), SITE(156807));
{ double i_97152 = 0.0;
for (; ({ double t243489 = i_97152; less(Value(t243489), lengthOf(B12_97151, SITE(156808)), 0); }); (void)(i_97152 = (i_97152 + 11.0))) {
if (((less(element(B12_97151, (i_97152 + 9.0)), Value(0.0), 1) && less(element(B12_97151, (i_97152 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t243490 = element(B12_97151, i_97152); (num(t243490) - num(get(m3_97150, NM(7), SITE(156809)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t243493 = i_97152; ({ const double t243492 = ({ double t243491 = (num(get(m3_97150, NM(7), SITE(156810))) - 0.5); (t243491 - (chance() * 0.16)); }); put(B12_97151, Value(t243493), Value(t243492)); t243492; }); });
(void)({ double t243495 = (i_97152 + 1.0); ({ const double t243494 = (0.02 + (chance() * 0.1)); put(B12_97151, Value(t243495), Value(t243494)); t243494; }); });
(void)({ const double t243496 = 3.0; put(B12_97151, Value((i_97152 + 9.0)), Value(t243496)); t243496; });
}
}
} }
return undefined;
}
// function 148467
Value w17294(const Call& c) { (void)c;   const Value f3_98085 = c.fn->held_()[0];  Value v_98088 = c[0]; Value i_98089 = c[1]; 
return Value(Jmin(250.0, (num(v_98088) * num(element(f3_98085, i_98089)))));
}
// step 149212
Value w17357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246930 = c[0]; needObject(t246930); Value world_98424 = get(t246930, NM(119), SITE(159735)); Value here3_98425 = get(t246930, NM(120), SITE(159736)); Value pos_98426 = get(t246930, NM(1755), SITE(159737)); Value v_98427 = get(t246930, NM(167), SITE(159738)); Value t246931 = get(t246930, NM(359), SITE(159739)); if (t246931.undef()) t246931 = Value(1.3); Value front6_98428 = t246931; Value t246932 = get(t246930, NM(2413), SITE(159740)); if (t246932.undef()) t246932 = Value(0.016); Value dt_98429 = t246932; Value T4_98430 = get(t246930, NM(586), SITE(159741)); Value t246933 = get(t246930, NM(332), SITE(159742)); if (t246933.undef()) t246933 = Value(0.0); Value white2_98431 = t246933; Value t246934 = get(t246930, NM(488), SITE(159743)); if (t246934.undef()) t246934 = Value(0.0); Value wet7_98432 = t246934; Value t246935 = get(t246930, NM(854), SITE(159744)); if (t246935.undef()) t246935 = Value(false); Value off3_98433 = t246935; Value t246936 = get(t246930, NM(79), SITE(159745)); if (t246936.undef()) t246936 = null; Value exit_98434 = t246936; Value send2_98435 = c[1]; 
if ((Jmod(num(get(self, NM(115), SITE(159746))), 240.0) == 239.0)) {
(void)({ const Value t246937 = Value(object()); set(self, NM(2039), t246937, SITE(159747)); t246937; });
}
Value say5_98436 = Value(function(w17358, "say5", 2, {send2_98435, self}, 2)); Value made4_98437 = get(here3_98425, NM(66), SITE(159748)); bool slabs2_98438 = (equal(made4_98437, TX(32)) && ({ Value t246938 = get(here3_98425, NM(484), SITE(159749)); !equal(t246938, ({ 0.0; undefined; })); })); Value away3_98439 = ({ const Value t246939 = off3_98433; truthy(t246939) ? t246939 : Value((less(get(T4_98430, NM(924), SITE(159750)), Value((-0.6)), 0) && (std::fabs(num(v_98427)) < 3.0))); });
(void)({ const Value t246940[] = {Value(110.0), (slabs2_98438 ? Value(1.0) : ({ const Value t246941 = element(G.GROUND_4518, made4_98437); !t246941.none() ? t246941 : Value(0.0); }))}; call(say5_98436, undefined, t246940, uint32_t(2)); });
Value at14_98440 = add(pos_98426, front6_98428); bool calm2_98441 = (((((!slabs2_98438 && !truthy(away3_98439)) && less(white2_98431, Value(0.4), 0)) && !equal(made4_98437, TX(28))) && !equal(made4_98437, TX(194))) && (std::fabs(num(v_98427)) > 2.0));
if (((({ Value t246942 = get(self, NM(187), SITE(159751)); !equal(t246942, ({ 0.0; undefined; })); }) && less(at14_98440, get(self, NM(187), SITE(159752)), 3)) && !truthy(get(self, NM(858), SITE(159753))))) {
(void)({ const bool t246944 = ({ const bool t246943 = true; set(self, NM(293), Value(t246943), SITE(159754)); t246943; }); set(self, NM(858), Value(t246944), SITE(159755)); t246944; });
}
if ((({ Value t246945 = get(self, NM(187), SITE(159756)); !equal(t246945, ({ 0.0; undefined; })); }) && ((less(at14_98440, add(get(self, NM(187), SITE(159757)), Value(14.0)), 1) || less(at14_98440, Value((num(get(self, NM(187), SITE(159758))) - 60.0)), 0)) || !calm2_98441))) {
(void)({ const Value t246946 = ({ 0.0; undefined; }); set(self, NM(187), t246946, SITE(159759)); t246946; });
}
if ((((calm2_98441 && ({ Value t246947 = get(self, NM(187), SITE(159760)); equal(t246947, ({ 0.0; undefined; })); })) && less(v_98427, Value(0.0), 1)) && !less(get(self, NM(458), SITE(159761)), Value(0.0), 1))) {
{
Value e_98451 = element(({ const Value t246949 = ({ const Value t246948[] = {world_98424}; call(G.ageOf_1365, undefined, t246948, uint32_t(1)); }); ({ const Value t246950[] = {add(at14_98440, Value(1.0)), ({ Value t246951 = add(at14_98440, Value(4.0)); add(t246951, Value((num(v_98427) * 0.2))); })}; invoke(t246949, NM(3027), SITE(159762), t246950, uint32_t(2)); }); }), 0.0);
if (!equal(e_98451, ({ 0.0; undefined; }))) {
{
(void)({ const Value t246952 = e_98451; set(self, NM(187), t246952, SITE(159763)); t246952; });
(void)({ const bool t246953 = false; set(self, NM(858), Value(t246953), SITE(159764)); t246953; });
(void)({ const double t246954 = 9.0; set(self, NM(458), Value(t246954), SITE(159765)); t246954; });
(void)({ const Value t246955[] = {Value(111.0), Value(40.0)}; call(say5_98436, undefined, t246955, uint32_t(2)); });
(void)({ const Value t246956[] = {Value(112.0), Value((num(e_98451) - num(at14_98440)))}; call(send2_98435, undefined, t246956, uint32_t(2)); });
}
}
}
}
(void)({ const double t246958 = Jmax(0.0, (num(({ const Value t246957 = get(self, NM(458), SITE(159766)); truthy(t246957) ? t246957 : Value(0.0); })) - num(dt_98429))); set(self, NM(458), Value(t246958), SITE(159767)); t246958; });
(void)({ const Value t246959[] = {Value(111.0), Value((slabs2_98438 ? G.JOINT2_4521 : (({ Value t246960 = get(self, NM(187), SITE(159768)); !equal(t246960, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_98436, undefined, t246959, uint32_t(2)); });
if ((slabs2_98438 && (({ Value t246961 = get(self, NM(484), SITE(159769)); !equal(t246961, get(here3_98425, NM(484), SITE(159770))); }) || (Jmod(num(get(self, NM(115), SITE(159771))), 90.0) == 0.0)))) {
{
double x_98452 = ({ Value t246962 = add(pos_98426, front6_98428); (num(t246962) - num(get(here3_98425, NM(484), SITE(159772)))); });
(void)({ const Value t246963[] = {Value(112.0), Value(({ double t246966 = G.JOINT2_4521; (t246966 - ({ double t246965 = ({ double t246964 = Jmod(x_98452, G.JOINT2_4521); (t246964 + G.JOINT2_4521); }); Jmod(t246965, G.JOINT2_4521); })); }))}; call(send2_98435, undefined, t246963, uint32_t(2)); });
}
}
{
Value j_98453 = (slabs2_98438 ? Value(std::floor(({ double t246968 = ({ Value t246967 = add(pos_98426, front6_98428); (num(t246967) - num(get(here3_98425, NM(484), SITE(159773)))); }); (t246968 / G.JOINT2_4521); }))) : ({ 0.0; undefined; }));
if (((!equal(j_98453, ({ 0.0; undefined; })) && ({ Value t246969 = get(self, NM(1110), SITE(159774)); !equal(t246969, ({ 0.0; undefined; })); })) && !equal(j_98453, get(self, NM(1110), SITE(159775))))) {
(void)({ const bool t246970 = true; set(self, NM(293), Value(t246970), SITE(159776)); t246970; });
}
(void)({ const Value t246971 = j_98453; set(self, NM(1110), t246971, SITE(159777)); t246971; });
}
(void)({ const Value t246972 = (slabs2_98438 ? get(here3_98425, NM(484), SITE(159778)) : ({ 0.0; undefined; })); set(self, NM(484), t246972, SITE(159779)); t246972; });
({ const Value t246973 = self; const Value t246975 = get(t246973, NM(115), SITE(159780)); const double t246976 = (num(t246975) + 1.0); set(t246973, NM(115), Value(t246976), SITE(159781)); t246976; });
Value wide4_98442 = (truthy(({ const Value t246977 = away3_98439; !truthy(t246977) ? t246977 : exit_98434; })) ? get(exit_98434, NM(1288), SITE(159782)) : Value(0.0)); Value out10_98443 = (less(wide4_98442, Value(0.0), 1) ? wide4_98442 : (truthy(({ const Value t246984 = ({ const Value t246983 = away3_98439; truthy(t246983) ? t246983 : get(here3_98425, NM(485), SITE(159785)); }); truthy(t246984) ? t246984 : get(here3_98425, NM(453), SITE(159786)); })) ? Value(0.0) : ({ const Value t246978[] = {Value((num(({ const Value t246982 = ({ Value t246980; t246980 = ({ const Value t246981 = get(T4_98430, NM(833), SITE(159783)); if (t246981.none()) goto L246979; get(t246981, NM(1291), SITE(159784)); }); L246979: t246980; }); truthy(t246982) ? t246982 : Value(0.0); })) / 0.9))}; call(G.clamp25_4520, undefined, t246978, uint32_t(1)); }))); Value kind3_98444 = (less(out10_98443, Value(0.0), 1) ? ({ const Value t246985[] = {world_98424, pos_98426, made(SHAPE(1573), {white2_98431, wet7_98432})}; call(G.verge2_6164, undefined, t246985, uint32_t(3)); }) : get(self, NM(56), SITE(159787)));
if (less(out10_98443, Value(0.0), 1)) {
{
(void)({ const Value t246986 = kind3_98444; set(self, NM(56), t246986, SITE(159788)); t246986; });
(void)({ const Value t246987[] = {Value(113.0), ({ const Value t246988 = element(G.BESIDE3_4519, kind3_98444); !t246988.none() ? t246988 : Value(4.0); })}; call(say5_98436, undefined, t246987, uint32_t(2)); });
}
}
(void)({ const Value t246989[] = {Value(114.0), Value((Jround((num(out10_98443) * 20.0)) / 20.0))}; call(say5_98436, undefined, t246989, uint32_t(2)); });
Value across2_98445 = (truthy(({ const Value t246991 = exit_98434; !truthy(t246991) ? t246991 : Value((std::fabs(num(get(exit_98434, NM(606), SITE(159791)))) > 0.5)); })) ? get(exit_98434, NM(606), SITE(159789)) : (truthy(away3_98439) ? Value(0.0) : ({ const Value t246990 = get(T4_98430, NM(2755), SITE(159790)); truthy(t246990) ? t246990 : Value(0.0); }))); double a2_98446 = ((std::fabs(num(v_98427)) < 8.0) ? 0.0 : std::fabs(num(across2_98445)));
(void)({ const Value t246992[] = {Value(115.0), Value(((a2_98446 < 2.0) ? 0.0 : (Jround((a2_98446 * 4.0)) / 4.0)))}; call(say5_98436, undefined, t246992, uint32_t(2)); });
{
Value to_98454 = ({ const Value t246993[] = {Value((num((truthy(({ const Value t246995 = exit_98434; !truthy(t246995) ? t246995 : Value((std::fabs(num(get(exit_98434, NM(606), SITE(159794)))) > 0.5)); })) ? get(exit_98434, NM(606), SITE(159792)) : Value((truthy(away3_98439) ? 0.0 : (-num(({ const Value t246994 = get(T4_98430, NM(2755), SITE(159793)); truthy(t246994) ? t246994 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp25_4520, undefined, t246993, uint32_t(3)); });
{ double q2_98455 = Jmin(0.1, num(dt_98429));
for (; (q2_98455 > 0.0); (void)(q2_98455 = (q2_98455 - 0.008))) {
{
double h4_98456 = Jmin(0.008, q2_98455);
(void)({ const Value t246997 = self; const Value t246999 = get(t246997, NM(3795), SITE(159795)); const Value t247000 = add(t246999, Value((({ double t247001 = (110.0 * (num(to_98454) - num(get(self, NM(639), SITE(159796))))); (t247001 - (9.0 * num(get(self, NM(3795), SITE(159797))))); }) * h4_98456))); set(t246997, NM(3795), t247000, SITE(159798)); t247000; });
(void)({ const Value t247002 = self; const Value t247004 = get(t247002, NM(639), SITE(159799)); const Value t247005 = add(t247004, Value((num(get(self, NM(3795), SITE(159800))) * h4_98456))); set(t247002, NM(639), t247005, SITE(159801)); t247005; });
}
} }
}
(void)({ const Value t247008 = ({ const Value t247006[] = {Value(({ double t247007 = (num(out10_98443) * ((equal(kind3_98444, TX(1746)) || equal(kind3_98444, TX(1744))) ? 0.6 : 1.0)); (t247007 + ((equal(made4_98437, TX(28)) || equal(made4_98437, TX(194))) ? 0.3 : 0.0)); }))}; call(G.clamp25_4520, undefined, t247006, uint32_t(1)); }); set(self, NM(2217), t247008, SITE(159802)); t247008; });
return self;
}
// walk 149616
Value w17403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98539 = c[0]; 
if (truthy(({ const bool t247396 = !truthy(get(self, NM(2380), SITE(160322))); t247396 ? Value(t247396) : get(self, NM(924), SITE(160323)); }))) {
return Value(false);
}
return ({ const Value t247397 = get(self, NM(873), SITE(160324)); ({ const Value t247398[] = {kind3_98539}; invoke(t247397, NM(2573), SITE(160325), t247398, uint32_t(1)); }); });
}
// d 149879
Value f17424(Value m4_98655) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(161042)), Value(1.0), 0) ? (less(m4_98655, Value(800.0), 1) ? add(({ const Value t247953 = Value((num(m4_98655) / 1609.34)); ({ const Value t247954[] = {Value(1.0)}; invoke(t247953, NM(174), SITE(161040), t247954, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m4_98655) * 1.0936) / 10.0)) * 10.0)), TX(14258))) : (less(m4_98655, Value(1000.0), 3) ? add(({ const Value t247955 = Value((num(m4_98655) / 1000.0)); ({ const Value t247956[] = {Value(1.0)}; invoke(t247955, NM(174), SITE(161041), t247956, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m4_98655) / 10.0)) * 10.0)), TX(1759))));
}
Value w17424(const Call& c) { (void)c;  return Value(f17424(c[0])); }
// ease12 150395
Value w17484(const Call& c) { (void)c;     Value a2_98920 = c[0]; Value b_98921 = c[1]; Value x_98922 = c[2]; 
double u_98923 = Jmax(0.0, Jmin(1.0, ({ double t248723 = (num(x_98922) - num(a2_98920)); (t248723 / (num(b_98921) - num(a2_98920))); })));
return Value(((u_98923 * u_98923) * (3.0 - (2.0 * u_98923))));
}
// function 150621
Value w17510(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98999 = c.fn->held_()[0];  Value c2_99004 = c[0]; 
return ({ const Value t249005 = self; ({ const Value t249006[] = {p_98999, c2_99004}; invoke(t249005, NM(1631), SITE(162111), t249006, uint32_t(2)); }); });
}
// can 150812
Value w17534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3526), SITE(162319)))) {
return ({ const Value t249222 = ({ Value t249220; t249220 = ({ const Value t249221 = get(global(NM(1111), SITE(162320)), NM(3862), SITE(162321)); if (t249221.none()) goto L249219; get(t249221, NM(3861), SITE(162322)); }); L249219: t249220; }); !t249222.none() ? t249222 : null; });
}
Value p_99063 = ({ const Value t249223 = get(self, NM(739), SITE(162323)); invoke(t249223, NM(355), SITE(162324), nullptr, uint32_t(0)); });
return (truthy(p_99063) ? Value(!!truthy(({ Value t249225; t249225 = ({ const Value t249226 = get(p_99063, NM(3857), SITE(162325)); if (t249226.none()) goto L249224; get(t249226, NM(3858), SITE(162326)); }); L249224: t249225; }))) : null);
}
// test 150829
Value w17537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249238 = Value(array()); set(self, NM(2779), t249238, SITE(162340)); t249238; });
(void)({ const Value t249239 = self; ({ const Value t249240[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t249239, NM(858), SITE(162341), t249240, uint32_t(3)); }); });
(void)({ const Value t249241 = self; ({ const Value t249242[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t249241, NM(858), SITE(162342), t249242, uint32_t(4)); }); });
(void)({ const Value t249243 = self; ({ const Value t249244[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t249243, NM(858), SITE(162343), t249244, uint32_t(4)); }); });
(void)({ const Value t249245 = self; ({ const Value t249246[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t249245, NM(858), SITE(162344), t249246, uint32_t(4)); }); });
{ double i_99068 = 0.0;
for (; (i_99068 < 9.0); (i_99068 = (i_99068 + 1.0))) {
(void)({ const Value t249248 = self; ({ const Value t249249[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_99068 * 75.0)))}; invoke(t249248, NM(858), SITE(162345), t249249, uint32_t(4)); }); });
} }
return undefined;
}
// act 152032
Value w17712(const Call& c) { (void)c;     Value x_99261 = c[0]; 
(void)({ const double t249460 = 1.0; set(get(x_99261, NM(181), SITE(162583)), NM(2005), Value(t249460), SITE(162584)); t249460; });
return undefined;
}
// none 152298
Value w17775(const Call& c) { (void)c;      
return TX(15242);
}
// tease 152337
Value w17791(const Call& c) { (void)c;      
return TX(15295);
}
// swap 154029
Value w18145(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99914 = c[0]; Value id_99915 = c[1]; Value k_99916 = c[2]; 
(void)({ const Value t250763[] = {s2_99914}; call(G.free2_4792, undefined, t250763, uint32_t(1)); });
Value c2_99917 = ({ const Value t250764[] = {s2_99914, id_99915}; call(G.own7_4719, undefined, t250764, uint32_t(2)); }); Value n3_99918 = ({ Value t250766; t250766 = ({ Value t250768 = ({ const Value t250767 = c2_99917; if (t250767.none()) goto L250765; get(t250767, NM(870), SITE(163686)); }); element(t250768, num(k_99916)); }); L250765: t250766; });
(void)({ const Value t250769[] = {n3_99918, TX(2924)}; call(G.need2_4791, undefined, t250769, uint32_t(2)); });
(void)({ Value t250771 = get(c2_99917, NM(870), SITE(163688)); double t250772 = num(k_99916); ({ const Value t250770 = get(c2_99917, NM(1696), SITE(163687)); put(t250771, Value(t250772), t250770); t250770; }); });
(void)({ const Value t250773 = n3_99918; set(c2_99917, NM(1696), t250773, SITE(163689)); t250773; });
return undefined;
}
// price 154532
Value w18198(const Call& c) { (void)c;      
return Value(400.0);
}
// skyAt 154583
Value w18216(const Call& c) { Globals& G = *now_; (void)c;     Value e_100096 = c[0]; 
Value k_100097 = get(e_100096, NM(321), SITE(164244));
return ({ const Value t251494 = k_100097; !truthy(t251494) ? t251494 : made(SHAPE(534), {(truthy(get(e_100096, NM(488), SITE(164246))) ? TX(6944) : get(k_100097, NM(4), SITE(164245))), ({ const Value t251490[] = {Value(Jmod(num(({ Value t251493 = get(k_100097, NM(182), SITE(164247)); add(t251493, Value(({ Value t251492 = get(k_100097, NM(397), SITE(164248)); (num(t251492) * num((truthy(get(e_100096, NM(962), SITE(164255))) ? Value(({ double t251491 = Jmax(0.0, (num(get(e_100096, NM(15), SITE(164249))) - 1.0)); (t251491 + (((equal(get(e_100096, NM(1019), SITE(164250)), TX(3025)) && less(get(e_100096, NM(2091), SITE(164251)), Value(1.0), 0)) && !truthy(get(e_100096, NM(1324), SITE(164252)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_100096, NM(1913), SITE(164253)), SITE(164254))))); }))); })), 24.0))}; call(G.r2_4601, undefined, t251490, uint32_t(1)); })}); });
}
// NOTYOURS 155449
Value w18248(const Call& c) { (void)c;     Value c2_100168 = c[0]; 
return (equal(get(c2_100168, NM(2087), SITE(164363)), TX(2453)) ? TX(15681) : TX(15682));
}
// function 155543
Value w18255(const Call& c) { Globals& G = *now_; (void)c;     const Value t251672 = listOf(c[0]); Value k_100184 = element(t251672, 0.0); Value x_100185 = element(t251672, 1.0); 
return listed({k_100184, ({ const Value t251673[] = {x_100185}; call(G.renamed_4846, undefined, t251673, uint32_t(1)); })});
}
// markOf 155599
Value w18264(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100199 = c[0]; Value i_100200 = c[1]; Value dist_100201 = c[2]; 
return ({ const Value t251710 = ({ Value t251706; t251706 = ({ const Value t251708 = ({ Value t251707 = get(s2_100199, NM(1012), SITE(164445)); element(t251707, glue({i_100200, TX(2801), dist_100201})); }); if (t251708.none()) goto L251705; get(t251708, NM(2052), SITE(164446)); }); L251705: t251706; }); !t251710.none() ? t251710 : ({ const Value t251709[] = {Value((num(element(get(element(G.T3_4620, i_100200), NM(1861), SITE(164447)), dist_100201)) * 0.99))}; call(G.r3_4602, undefined, t251709, uint32_t(1)); }); });
}
// function 155775
Value w18331(const Call& c) { (void)c;     Value x_100348 = c[0]; 
return element(x_100348, 1.0);
}
// rented 155824
Value w18376(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100421 = c[0]; 
Value c2_100422 = get(s2_100421, NM(2027), SITE(165571));
if (!truthy(c2_100422)) {
return ({ const Value t252806 = G.V2_4869; ({ const Value t252807[] = {s2_100421}; invoke(t252806, NM(1901), SITE(165572), t252807, uint32_t(1)); }); });
}
Value k_100423 = ({ Value t252808 = G.CARS4_4615; element(t252808, get(c2_100422, NM(110), SITE(165573))); }); Value l_100424 = ({ const Value t252813 = ({ const Value t252811 = ({ const Value t252809 = f5080(s2_100421); ({ const Value t252810[] = {Value(function(w18377, "", 1, {s2_100421}, 2))}; invoke(t252809, NM(16), SITE(165574), t252810, uint32_t(1)); }); }); ({ const Value t252812[] = {Value(function(w18378, "", 1, {}, 2))}; invoke(t252811, NM(52), SITE(165575), t252812, uint32_t(1)); }); }); ({ const Value t252814[] = {Value(function(w18379, "", 2, {}, 2))}; invoke(t252813, NM(67), SITE(165576), t252814, uint32_t(1)); }); });
return made(SHAPE(2536), {TX(16037), glue({({ const Value t252815[] = {get(c2_100422, NM(110), SITE(165577))}; call(G.carName_4621, undefined, t252815, uint32_t(1)); }), TX(15789)}), glue({TX(16038), ({ const Value t252816[] = {get(c2_100422, NM(2028), SITE(165578))}; call(G.money_4604, undefined, t252816, uint32_t(1)); }), TX(3494), (truthy(get(c2_100422, NM(2142), SITE(165580))) ? glue({TX(197), ({ const Value t252817[] = {get(c2_100422, NM(2142), SITE(165579))}; call(G.money_4604, undefined, t252817, uint32_t(1)); }), TX(16039)}) : TX(2))}), get(c2_100422, NM(110), SITE(165581)), ({ const Value t252818[] = {c2_100422}; call(G.coatOf_4694, undefined, t252818, uint32_t(1)); }), listed({listed({TX(16040), Value(toStr(get(k_100423, NM(395), SITE(165582))))}), listed({TX(16041), glue({({ const Value t252819[] = {({ const Value t252820[] = {c2_100422}; call(G.expected_4712, undefined, t252820, uint32_t(1)); })}; call(G.sec5_4606, undefined, t252819, uint32_t(1)); }), TX(2683)})}), listed({TX(2659), ({ const Value t252821[] = {get(c2_100422, NM(1840), SITE(165583))}; call(G.cond_4860, undefined, t252821, uint32_t(1)); })}), listed({TX(2677), ({ const Value t252822[] = {get(c2_100422, NM(1847), SITE(165584))}; call(G.cond_4860, undefined, t252822, uint32_t(1)); })}), listed({TX(2692), glue({Value(Jround(num(get(get(c2_100422, NM(1696), SITE(165585)), NM(12), SITE(165586))))), TX(4815)})})}), listed({TX(2892)}), listed({made(SHAPE(708), {TX(16042), (truthy(lengthOf(l_100424, SITE(165587))) ? TX(2) : TX(16043)), ({ const Value t252823 = l_100424; ({ const Value t252824[] = {Value(function(w18380, "", 2, {s2_100421}, 2))}; invoke(t252823, NM(16), SITE(165588), t252824, uint32_t(1)); }); })})})});
}
// word 156205
Value w18479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100661 = c[0]; 
Value run9_100662 = get(self, NM(336), SITE(166487));
if ((!truthy(run9_100662) || !equal(get(t_100661, NM(1756), SITE(166488)), Value(1.0)))) {
return null;
}
Value d_100663 = (truthy(get(run9_100662, NM(1983), SITE(166490))) ? ({ const Value t253568 = self; ({ const Value t253569[] = {run9_100662}; invoke(t253568, NM(856), SITE(166489), t253569, uint32_t(1)); }); }) : Value(0.0)); bool on13_100664 = ({ Value t253570 = get(t_100661, NM(71), SITE(166491)); less(t253570, Value((-(equal(get(run9_100662, NM(261), SITE(166492)), TX(3336)) ? 0.4 : 0.5))), 3); });
return (on13_100664 ? TX(2818) : (((less(d_100663, Value((-0.6)), 0) && less(get(t_100661, NM(71), SITE(166496)), Value(0.0), 0)) && less(get(t_100661, NM(71), SITE(166497)), d_100663, 3)) ? glue({get(get(run9_100662, NM(1983), SITE(166493)), NM(64), SITE(166494)), TX(16183)}) : (equal(get(run9_100662, NM(261), SITE(166495)), TX(3336)) ? TX(4977) : TX(4978))));
}
// blip 156264
Value w18490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_100696 = c[0]; 
if (truthy(({ Value t253685; t253685 = ({ const Value t253686 = get(get(get(self, NM(3526), SITE(166643)), NM(601), SITE(166644)), NM(1784), SITE(166645)); if (t253686.none()) goto L253684; get(t253686, NM(1965), SITE(166646)); }); L253684: t253685; }))) {
(void)({ const Value t253687 = get(get(self, NM(3526), SITE(166647)), NM(2192), SITE(166648)); ({ const Value t253688[] = {TX(4748), made(SHAPE(1058), {Value((truthy(on13_100696) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t253687, NM(2318), SITE(166649), t253688, uint32_t(2)); }); });
}
return undefined;
}
// function 156842
Value w18522(const Call& c) { (void)c;     Value c2_100741 = c[0]; 
return ({ const Value t253781 = c2_100741; ({ const Value t253782[] = {TX(3793), Value(function(w18523, "", 1, {c2_100741}, 2))}; invoke(t253781, NM(2212), SITE(166741), t253782, uint32_t(2)); }); });
}
// sparks2 157183
Value w18574(const Call& c) { (void)c;     Value x_100900 = c[0]; Value X_100901 = c[1]; Value Y_100902 = c[2]; Value k_100903 = c[3]; Value t_100904 = c[4]; Value n3_100905 = c[5]; Value t254239 = c[6]; if (t254239.undef()) t254239 = Value(0.9); Value reach7_100906 = t254239; 
(void)({ const Value t254240 = TX(82); set(x_100900, NM(157), t254240, SITE(167178)); t254240; });
{ double i_100907 = 0.0;
for (; less(Value(i_100907), n3_100905, 0); (i_100907 = (i_100907 + 1.0))) {
{
const Value t254242 = listOf(f59(t_100904, Value(2.3), Value(i_100907), Value(5.0))); Value u_100908 = element(t254242, 0.0); Value r_100909 = element(t254242, 1.0); double vx_100910 = (((num(({ const Value t254243[] = {Value(1.0)}; call(r_100909, undefined, t254243, uint32_t(1)); })) - 0.5) * 2.4) * num(reach7_100906)); double vy_100911 = (num(({ const Value t254244[] = {Value(2.0)}; call(r_100909, undefined, t254244, uint32_t(1)); })) * 1.6); double a2_100912 = (vx_100910 * num(u_100908)); double b_100913 = ({ double t254245 = (vy_100911 * num(u_100908)); (t254245 - ((2.6 * num(u_100908)) * num(u_100908))); }); double d_100914 = 0.03;
(void)({ const Value t254246 = glue({TX(1480), Value(double(i32((200.0 - (90.0 * num(u_100908)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_100908)))) | i32(0.0))), TX(1), Value((1.0 - num(u_100908))), TX(21)}); set(x_100900, NM(158), t254246, SITE(167179)); t254246; });
(void)({ const double t254247 = Jmax(1.0, (0.014 * num(k_100903))); set(x_100900, NM(162), Value(t254247), SITE(167180)); t254247; });
(void)({ const Value t254248 = x_100900; invoke(t254248, NM(159), SITE(167181), nullptr, uint32_t(0)); });
(void)({ const Value t254249 = x_100900; ({ const Value t254250[] = {add(X_100901, Value((a2_100912 * num(k_100903)))), Value((num(Y_100902) - (b_100913 * num(k_100903))))}; invoke(t254249, NM(166), SITE(167182), t254250, uint32_t(2)); }); });
(void)({ const Value t254251 = x_100900; ({ const Value t254252[] = {add(X_100901, Value(((a2_100912 + (vx_100910 * d_100914)) * num(k_100903)))), Value((num(Y_100902) - ((b_100913 + ((vy_100911 - (5.2 * num(u_100908))) * d_100914)) * num(k_100903))))}; invoke(t254251, NM(165), SITE(167183), t254252, uint32_t(2)); }); });
(void)({ const Value t254253 = x_100900; invoke(t254253, NM(163), SITE(167184), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// reach5 157534
Value w18659(const Call& c) { Globals& G = *now_; (void)c;     Value m3_101024 = c[0]; Value X_101025 = c[1]; Value Y_101026 = c[2]; Value both_101027 = c[3]; 
Value d_101028 = ({ const Value t254469 = get(m3_101024, NM(114), SITE(167435)); truthy(t254469) ? t254469 : Value(1.0); }); Value q2_101029 = listed({Value((num(Y_101026) - G.LIE_4937)), ({ const Value t254470[] = {Value(((num(d_101028) * (num(get(m3_101024, NM(7), SITE(167436))) - num(X_101025))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp34_4933, undefined, t254470, uint32_t(3)); })});
double n3_101030 = num(({ const Value t254471 = global(NM(14), SITE(167437)); ({ Arr* t254472 = array(1); spread(t254472, q2_101029); const Value t254472r = invoke(t254471, NM(1725), SITE(167438), t254472->a, uint32_t(t254472->n)); keep(t254472); t254472r; }); })); double f3_101031 = ((n3_101030 > 0.53) ? (0.53 / n3_101030) : 1.0);
(void)({ const Value t254474 = ({ Obj* t254473 = object(3); copyInto(t254473, get(m3_101024, NM(633), SITE(167439))); t254473->put(NM(90), listed({Value((num(element(q2_101029, 0.0)) * f3_101031)), Value((num(element(q2_101029, 1.0)) * f3_101031))})); copyInto(t254473, (truthy(both_101027) ? made(SHAPE(847), {listed({Value((num(element(q2_101029, 0.0)) * f3_101031)), Value(((num(element(q2_101029, 1.0)) * f3_101031) - 0.16))})}) : Value(0.0))); Value{t254473}; }); set(m3_101024, NM(633), t254474, SITE(167440)); t254474; });
return m3_101024;
}
// function 158125
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101150 = c[0]; 
for (Walk t254824(listed({Value((-1.12)), Value(1.16)})); t254824.next();) { Value a2_101151 = t254824.now();
{
(void)({ const Value t254825 = p3_101150; ({ const Value t254826[] = {a2_101151, Value(0.27), Value(0.27), TX(6295)}; invoke(t254825, NM(112), SITE(167624), t254826, uint32_t(4)); }); });
(void)({ const Value t254827 = p3_101150; ({ const Value t254828[] = {a2_101151, Value(0.27), Value(0.14), TX(1636)}; invoke(t254827, NM(112), SITE(167625), t254828, uint32_t(4)); }); });
}
}
(void)({ const Value t254829 = p3_101150; ({ const Value t254830[] = {TX(16320), ({ const Value t254831 = p3_101150; ({ const Value t254832[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16284)}), listed({Value(1.0), TX(16321)})}; invoke(t254831, NM(236), SITE(167626), t254832, uint32_t(6)); }); })}; invoke(t254829, NM(217), SITE(167627), t254830, uint32_t(2)); }); });
(void)({ const Value t254833[] = {p3_101150, listed({TX(16322), TX(16323), TX(16324), TX(16325), TX(16326)})}; call(G.folds_4974, undefined, t254833, uint32_t(2)); });
(void)({ const Value t254834 = p3_101150; ({ const Value t254835[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16290)}; invoke(t254834, NM(126), SITE(167628), t254835, uint32_t(5)); }); });
(void)({ const Value t254836 = p3_101150; ({ const Value t254837[] = {TX(16327), Value(0.01), Value(0.545), Value(0.085), TX(4299)}; invoke(t254836, NM(122), SITE(167629), t254837, uint32_t(5)); }); });
return undefined;
}
// function 158341
Value w18742(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101254 = c.fn->held_()[0];  Value p2_101260 = c[0]; 
(void)({ const Value t255115[] = {p2_101260, made(SHAPE(771), {get(c2_101254, NM(122), SITE(167851))})}; call(G.mouse_1548, undefined, t255115, uint32_t(2)); });
(void)({ const Value t255116 = p2_101260; ({ const Value t255117[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4263), TX(3987), Value(0.003)}; invoke(t255116, NM(126), SITE(167852), t255117, uint32_t(7)); }); });
return undefined;
}
// weeks 158396
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101304 = c[0]; Value s2_101305 = c[1]; Value L3_101306 = c[2]; 
return made(SHAPE(2576), {Value((1.0 + Jmod(num(s2_101305), 5.0))), Value(Jmod(num(s2_101305), num(lengthOf(G.SAID_4979, SITE(167898))))), Value(Jmod(((num(s2_101305) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_101305), 20.0))), Value((1.0 + Jmod(num(s2_101305), 14.0))), ({ Value t255177 = listed({TX(2), TX(16360), TX(4310), TX(16361), TX(16362), TX(2)}); element(t255177, Jmod(num(s2_101305), 6.0)); })});
}
// function 158627
Value w18792(const Call& c) { (void)c;     Value q2_101406 = c[0]; 
return Value(!equal(get(q2_101406, NM(1901), SITE(168089)), Value(0.0)));
}
// function 158658
Value w18804(const Call& c) { (void)c;   const Value P14_101429 = c.fn->held_()[0]; const Value t_101432 = c.fn->held_()[1];  Value p_101433 = c[0]; 
return ({ const Value t255503 = p_101433; ({ const Value t255504[] = {add(get(P14_101429, NM(447), SITE(168146)), Value(0.36)), Value(1.5), Value(function(w18805, "", 1, {t_101432}, 2))}; invoke(t255503, NM(431), SITE(168147), t255504, uint32_t(3)); }); });
}
// talk 160084
Value w18988(const Call& c) { (void)c;     Value a2_101787 = c[0]; 
return ({ Obj* t256549 = object(3); copyInto(t256549, a2_101787); t256549->put(NM(246), ({ const Value t256552 = ({ const Value t256550 = get(a2_101787, NM(246), SITE(168954)); ({ const Value t256551[] = {Value(function(w18989, "", 1, {}, 2))}; invoke(t256550, NM(52), SITE(168955), t256551, uint32_t(1)); }); }); ({ const Value t256553[] = {Value(function(w18990, "", 1, {}, 2))}; invoke(t256552, NM(16), SITE(168956), t256553, uint32_t(1)); }); })); t256549->put(NM(53), Value(function(w18991, "at", 1, {a2_101787}, 2))); Value{t256549}; });
}
// fell 160795
Value w19135(const Call& c) { Globals& G = *now_; (void)c;     Value d_102180 = c[0]; 
return made(SHAPE(2611), {glue({(equal(get(d_102180, NM(135), SITE(169627)), TX(4380)) ? TX(16648) : ({ const Value t257677 = get(({ Value t257676 = G.DOOMED_93; element(t257676, get(d_102180, NM(135), SITE(169624))); }), NM(140), SITE(169625)); ({ const Value t257678[] = {regex(TX(16649), ""), TX(1526)}; invoke(t257677, NM(1537), SITE(169626), t257678, uint32_t(2)); }); })), TX(16650)}), (equal(get(d_102180, NM(2011), SITE(169631)), TX(2904)) ? listed({({ Obj* t257679 = object(6); copyInto(t257679, d_102180); t257679->put(NM(419), TX(2201)); t257679->put(NM(929), TX(3335)); t257679->put(NM(102), ({ const Value t257680 = get(d_102180, NM(102), SITE(169628)); !t257680.none() ? t257680 : Value(14.0); })); t257679->put(NM(488), Value(0.0)); t257679->put(NM(890), Value(function(w19136, "play", 1, {d_102180}, 2))); Value{t257679}; })}) : (equal(get(d_102180, NM(2011), SITE(169630)), TX(2787)) ? listed({({ Obj* t257681 = object(6); copyInto(t257681, d_102180); t257681->put(NM(419), TX(2201)); t257681->put(NM(929), TX(16651)); t257681->put(NM(102), Value(15.0)); t257681->put(NM(488), Value(0.0)); t257681->put(NM(890), Value(function(w19137, "play", 1, {d_102180}, 2))); Value{t257681}; })}) : listed({({ Obj* t257682 = object(5); copyInto(t257682, d_102180); t257682->put(NM(419), (equal(get(d_102180, NM(2011), SITE(169629)), TX(2733)) ? TX(2886) : TX(2201))); t257682->put(NM(929), TX(3316)); t257682->put(NM(102), Value(15.0)); t257682->put(NM(890), Value(function(w19138, "play", 1, {d_102180}, 2))); Value{t257682}; })})))});
}
// paint 161949
Value w19205(const Call& c) { (void)c;     Value c2_102369 = c[0]; 
return f5739(c2_102369);
}
// about 162248
Value w19208(const Call& c) { Globals& G = *now_; (void)c;     Value who4_102373 = c[0]; Value when_102374 = c[1]; 
return ({ const Value t257967 = ({ const Value t257965 = G.LINES7_5166; ({ const Value t257966[] = {Value(function(w19209, "", 1, {who4_102373, when_102374}, 2))}; invoke(t257965, NM(52), SITE(169811), t257966, uint32_t(1)); }); }); ({ const Value t257968[] = {Value(function(w19210, "", 1, {}, 2))}; invoke(t257967, NM(16), SITE(169812), t257968, uint32_t(1)); }); });
}
// function 162368
Value w19243(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102454 = c[0]; 
const Value t258128 = c2_102454; needObject(t258128); Value P14_102455 = get(t258128, NM(633), SITE(169935)); Value near13_102456 = add(get(P14_102455, NM(447), SITE(169936)), Value(1.0)); Value w_102457 = ({ const Value t258129[] = {get(c2_102454, NM(910), SITE(169937)), Value((num(get(P14_102455, NM(12), SITE(169938))) - 0.4))}; construct(G.Way2_4929, t258129, uint32_t(2)); }); Value h4_102458 = ({ const Value t258130[] = {TX(2884), get(P14_102455, NM(447), SITE(169939))}; construct(G.Way2_4929, t258130, uint32_t(2)); });
(void)({ const Value t258133 = ({ const Value t258131 = w_102457; ({ const Value t258132[] = {Value((num(get(P14_102455, NM(447), SITE(169940))) - 0.78)), Value(1.3)}; invoke(t258131, NM(918), SITE(169941), t258132, uint32_t(2)); }); }); ({ const Value t258134[] = {Value(1.0)}; invoke(t258133, NM(644), SITE(169942), t258134, uint32_t(1)); }); });
Value t_102459 = get(w_102457, NM(122), SITE(169943));
(void)({ const Value t258143 = ({ const Value t258141 = ({ const Value t258139 = ({ const Value t258137 = ({ const Value t258135 = w_102457; ({ const Value t258136[] = {TX(58), Value(3.2)}; invoke(t258135, NM(922), SITE(169944), t258136, uint32_t(2)); }); }); ({ const Value t258138[] = {TX(747), Value(3.0)}; invoke(t258137, NM(922), SITE(169945), t258138, uint32_t(2)); }); }); ({ const Value t258140[] = {TX(792), Value(1.6)}; invoke(t258139, NM(922), SITE(169946), t258140, uint32_t(2)); }); }); ({ const Value t258142[] = {Value((num(get(P14_102455, NM(12), SITE(169947))) - 0.5)), Value(1.3)}; invoke(t258141, NM(918), SITE(169948), t258142, uint32_t(2)); }); }); ({ const Value t258144[] = {Value(1.0)}; invoke(t258143, NM(75), SITE(169949), t258144, uint32_t(1)); }); });
(void)({ const Value t258153 = ({ const Value t258151 = ({ const Value t258149 = ({ const Value t258147 = ({ const Value t258145 = h4_102458; ({ const Value t258146[] = {Value((num(t_102459) - 0.4))}; invoke(t258145, NM(935), SITE(169950), t258146, uint32_t(1)); }); }); ({ const Value t258148[] = {Value((-1.0))}; invoke(t258147, NM(644), SITE(169951), t258148, uint32_t(1)); }); }); ({ const Value t258150[] = {TX(941), Value(6.0)}; invoke(t258149, NM(922), SITE(169952), t258150, uint32_t(2)); }); }); ({ const Value t258152[] = {TX(988), Value(2.0)}; invoke(t258151, NM(922), SITE(169953), t258152, uint32_t(2)); }); }); invoke(t258153, NM(75), SITE(169954), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {add(({ const Value t258154[] = {w_102457, h4_102458}; call(G.long2_5176, undefined, t258154, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_102459, Value(0.2)), TX(3315), TX(16684)}), listed({add(t_102459, Value(4.2)), TX(2884), TX(16684)})}), Value(array()), Value(function(w19244, "at", 1, {h4_102458, w_102457}, 2))});
}
// readable 163382
Value w19418(const Call& c) { (void)c;     Value x_102931 = c[0]; 
Value f3_102932 = get(x_102931, NM(29), SITE(171150));
(void)({ const Value t259517 = Value(function(w19419, "", 4, {x_102931, f3_102932}, 2)); set(x_102931, NM(29), t259517, SITE(171151)); t259517; });
return Value(function(w19420, "", 0, {x_102931}, 2));
}
// function 163693
Value w19470(const Call& c) { (void)c;      
return Value(0.02);
}
// engine 164113
Value w19555(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103300 = c.fn->held_()[0]; const Value c2_103306 = c.fn->held_()[1];  Value on13_103316 = c[0]; 
return ({ Value t260962; t260962 = ({ const Value t260963 = get(self, NM(3526), SITE(172612)); const Value t260964 = get(t260963, NM(1969), SITE(172613)); if (t260964.none()) goto L260961; ({ const Value t260965[] = {(truthy(on13_103316) ? f5114(next3_103300, c2_103306) : null)}; call(t260964, t260963, t260965, uint32_t(1)); }); }); L260961: t260962; });
}
// haggle 164497
Value w19618(const Call& c) { Globals& G = *now_; (void)c;     Value d_103483 = c[0]; 
return made(SHAPE(2611), {({ Value t261304 = made(SHAPE(1005), {TX(16812), TX(16813), TX(16814), TX(16815)}); element(t261304, get(d_103483, NM(75), SITE(172914))); }), listed({({ const Value t261305[] = {d_103483, Value(function(w19619, "", 1, {d_103483}, 2)), Value(15.6)}; call(G.scene2_5245, undefined, t261305, uint32_t(3)); })})});
}
// function 165419
Value w19757(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103975 = c.fn->held_()[0]; const Value p_103974 = c.fn->held_()[1];  Value a2_103985 = c[0]; Value n3_103986 = c[1]; 
Value o_103987 = ({ const Value t262502 = G.lot3_5325; ({ const Value t262503[] = {c2_103975, n3_103986}; invoke(t262502, NM(101), SITE(173646), t262503, uint32_t(2)); }); });
for (Walk t262504(listed({Value((-1.0)), Value(1.0)})); t262504.next();) { Value s2_103988 = t262504.now();
{
(void)({ const Value t262505 = p_103974; ({ const Value t262506[] = {listed({listed({add(a2_103985, Value((num(s2_103988) * 0.44))), Value(4.69)}), listed({add(a2_103985, Value((num(s2_103988) * 0.93))), Value(4.61)}), listed({add(a2_103985, Value((num(s2_103988) * 0.92))), Value(4.57)}), listed({add(a2_103985, Value((num(s2_103988) * 0.46))), Value(4.64)})}), (less(o_103987, Value(0.3), 1) ? TX(16966) : TX(1636)), Value(0.0)}; invoke(t262505, NM(221), SITE(173647), t262506, uint32_t(3)); }); });
if (less(o_103987, Value(0.01), 1)) {
(void)({ const Value t262507 = p_103974; ({ const Value t262508[] = {add(a2_103985, Value((num(s2_103988) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_103987)))}; invoke(t262507, NM(314), SITE(173648), t262508, uint32_t(5)); }); });
}
}
}
if (less(o_103987, Value(0.01), 1)) {
{
(void)({ const Value t262509 = p_103974; ({ const Value t262510[] = {a2_103985, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_103987))), Value(2.3)}; invoke(t262509, NM(314), SITE(173649), t262510, uint32_t(6)); }); });
(void)({ const Value t262511 = p_103974; ({ const Value t262512[] = {Value((0.35 * num(o_103987))), Value(function(w19758, "", 1, {a2_103985}, 2))}; invoke(t262511, NM(984), SITE(173650), t262512, uint32_t(2)); }); });
}
}
return undefined;
}
// function 165442
Value w19761(const Call& c) { (void)c;   const double o_104001 = num(c.fn->held_()[0]);  Value h4_104003 = c[0]; 
return ({ const Value t262522 = add(TX(10), ({ const Value t262520 = Value(double(i32((num(({ const Value t262519[] = {h4_104003, Value(16.0)}; call(global(NM(1106), SITE(173653)), undefined, t262519, uint32_t(2)); })) * o_104001)) | i32(0.0))); ({ const Value t262521[] = {Value(16.0)}; invoke(t262520, NM(986), SITE(173654), t262521, uint32_t(1)); }); })); ({ const Value t262523[] = {Value((-2.0))}; invoke(t262522, NM(211), SITE(173655), t262523, uint32_t(1)); }); });
}
// frame 165881
Value w19815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104149 = c[0]; 
if (truthy(({ const Value t263101 = ({ const bool t263096 = !truthy(get(get(self, NM(82), SITE(174098)), NM(1856), SITE(174099))); t263096 ? Value(t263096) : get(global(NM(5), SITE(174100)), NM(952), SITE(174101)); }); truthy(t263101) ? t263101 : ({ Value t263098; t263098 = ({ const Value t263099 = get(self, NM(3526), SITE(174102)); const Value t263100 = get(t263099, NM(2855), SITE(174103)); if (t263100.none()) goto L263097; call(t263100, t263099, nullptr, uint32_t(0)); }); L263097: t263098; }); }))) {
return undefined;
}
Value w_104150 = get(get(self, NM(128), SITE(174104)), NM(3515), SITE(174105)); Value h4_104151 = get(get(self, NM(128), SITE(174106)), NM(3561), SITE(174107));
if (((!truthy(w_104150) || !truthy(h4_104151)) || !truthy(get(self, NM(217), SITE(174108))))) {
return undefined;
}
if (((!equal(w_104150, get(self, NM(4), SITE(174109))) || !equal(h4_104151, get(self, NM(182), SITE(174110)))) || ({ Value t263102 = get(self, NM(2591), SITE(174111)); !equal(t263102, global(NM(1112), SITE(174112))); }))) {
{
(void)({ const Value t263103 = self; ({ const Value t263104[] = {w_104150, h4_104151}; invoke(t263103, NM(3849), SITE(174113), t263104, uint32_t(2)); }); });
(void)({ const bool t263105 = true; set(self, NM(1273), Value(t263105), SITE(174114)); t263105; });
}
}
if (({ Value t263110 = get(self, NM(442), SITE(174115)); !equal(t263110, Value(!!truthy(({ Value t263107; t263107 = get(({ const Value t263108 = get(self, NM(3526), SITE(174116)); const Value t263109 = get(t263108, NM(4004), SITE(174117)); if (t263109.none()) goto L263106; call(t263109, t263108, nullptr, uint32_t(0)); }), NM(442), SITE(174118)); L263106: t263107; })))); })) {
(void)({ const Value t263111 = self; invoke(t263111, NM(1954), SITE(174119), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(523), SITE(174120)))) {
{
if (truthy(({ const Value t263114 = get(self, NM(101), SITE(174121)); !truthy(t263114) ? t263114 : Value(({ Value t263113 = get(self, NM(122), SITE(174122)); less(t263113, ({ Value t263112 = G.END_5350; element(t263112, get(self, NM(101), SITE(174123))); }), 0); })); }))) {
(void)({ const Value t263115 = self; invoke(t263115, NM(1638), SITE(174124), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1916), SITE(174125)))) {
(void)({ const Value t263116 = self; invoke(t263116, NM(1840), SITE(174126), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1273), SITE(174127)))) {
return undefined;
}
(void)({ const bool t263117 = false; set(self, NM(1273), Value(t263117), SITE(174128)); t263117; });
(void)({ const Value t263118 = self; invoke(t263118, NM(3325), SITE(174129), nullptr, uint32_t(0)); });
(void)({ const Value t263119 = self; invoke(t263119, NM(307), SITE(174130), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t263121 = self; Value t263120 = get(t263121, NM(103), SITE(174131)); if (!truthy(t263120)) { t263120 = ({ Value t263123; t263123 = ({ const Value t263124 = get(self, NM(3526), SITE(174133)); const Value t263125 = get(t263124, NM(4005), SITE(174134)); if (t263125.none()) goto L263122; ({ const Value t263126[] = {TX(6957), Value((-45.0))}; call(t263125, t263124, t263126, uint32_t(2)); }); }); L263122: t263123; }); set(t263121, NM(103), t263120, SITE(174132)); } t263120; });
(void)({ Value t263128; t263128 = ({ const Value t263129 = get(get(self, NM(3526), SITE(174135)), NM(902), SITE(174136)); if (t263129.none()) goto L263127; ({ const Value t263130[] = {TX(2848), G.HEARD_5356}; invoke(t263129, NM(371), SITE(174137), t263130, uint32_t(2)); }); }); L263127: t263128; });
(void)({ Value t263132; t263132 = ({ const Value t263133 = get(get(self, NM(3526), SITE(174138)), NM(902), SITE(174139)); if (t263133.none()) goto L263131; ({ const Value t263134[] = {Value(array())}; invoke(t263133, NM(2410), SITE(174140), t263134, uint32_t(1)); }); }); L263131: t263132; });
Value wait_104152 = ({ const Value t263136 = add(({ const Value t263135 = get(self, NM(856), SITE(174141)); truthy(t263135) ? t263135 : Value(0.0); }), dt_104149); set(self, NM(856), t263136, SITE(174142)); t263136; });
if (less(wait_104152, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t263137 = 0.0; set(self, NM(856), Value(t263137), SITE(174143)); t263137; });
(void)({ const Value t263138 = self; ({ const Value t263139[] = {Value(Jmin(num(wait_104152), 0.1))}; invoke(t263138, NM(397), SITE(174144), t263139, uint32_t(1)); }); });
(void)({ const Value t263140 = self; invoke(t263140, NM(307), SITE(174145), nullptr, uint32_t(0)); });
return undefined;
}
// goal 166019
Value w19826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263293 = self; needObject(t263293); Value w_104202 = get(t263293, NM(4), SITE(174309)); Value L3_104203 = get(t263293, NM(171), SITE(174310)); Value low9_104204 = get(t263293, NM(450), SITE(174311)); Value on13_104205 = get(t263293, NM(101), SITE(174312)); Value t_104206 = get(self, NM(122), SITE(174313)); Value P14_104208 = get(L3_104203, NM(2679), SITE(174314)); Value rest5_104209 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_104205)) {
return rest5_104209;
}
if (truthy(low9_104204)) {
return ({ Obj* t263294 = object(2); copyInto(t263294, rest5_104209); t263294->put(NM(853), Value(1.0)); Value{t263294}; });
}
if ((equal(on13_104205, TX(3013)) && less(t_104206, Value((G.RING2_5353 - 1.1)), 1))) {
{
if (less(t_104206, Value((num(get(G.END_5350, NM(1960), SITE(174315))) - 1.1)), 1)) {
return rest5_104209;
}
Value c2_104215 = get(L3_104203, NM(1120), SITE(174316)); double s2_104216 = ({ double t263295 = (num(w_104202) * 0.6); (t263295 / num(get(c2_104215, NM(4), SITE(174317)))); });
Value g_104217 = ({ Value t263298 = ({ Value t263296 = get(c2_104215, NM(7), SITE(174318)); add(t263296, Value((num(get(c2_104215, NM(4), SITE(174319))) / 2.0))); }); Value t263299 = ({ Value t263297 = get(c2_104215, NM(8), SITE(174320)); add(t263297, Value((num(get(c2_104215, NM(4), SITE(174321))) * 0.71))); }); double t263300 = (num(w_104202) / 2.0); f19827(Value(s2_104216), t263298, t263299, t263300, (num(get(L3_104203, NM(830), SITE(174322))) * 0.53)); });
return ({ Obj* t263301 = object(3); copyInto(t263301, g_104217); t263301->put(NM(7), Value(({ Value t263302 = get(g_104217, NM(7), SITE(174323)); Jmax(num(t263302), (num(w_104202) - (num(w_104202) * s2_104216))); }))); t263301->put(NM(853), Value(1.0)); Value{t263301}; });
}
}
return ({ Obj* t263303 = object(2); copyInto(t263303, ({ Value t263306 = get(L3_104203, NM(2), SITE(174324)); Value t263307 = ({ Value t263304 = get(P14_104208, NM(7), SITE(174325)); add(t263304, Value((num(get(P14_104208, NM(4), SITE(174326))) / 2.0))); }); Value t263308 = ({ Value t263305 = get(P14_104208, NM(8), SITE(174327)); add(t263305, get(P14_104208, NM(182), SITE(174328))); }); double t263309 = (num(w_104202) / 2.0); f19827(t263306, t263307, t263308, t263309, (num(get(L3_104203, NM(830), SITE(174329))) - 16.0)); })); t263303->put(NM(853), Value(1.0)); Value{t263303}; });
}
// function 166358
Value w19853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_104426 = num(c.fn->held_()[0]); const Value on13_104425 = c.fn->held_()[1]; const Value T4_104421 = c.fn->held_()[2];  Value p2_104428 = c[0]; 
(void)({ const Value t263845 = p2_104428; ({ const Value t263846[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17097), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263845, NM(126), SITE(174862), t263846, uint32_t(8)); }); });
(void)({ const Value t263847 = p2_104428; ({ const Value t263848[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t263849 = p2_104428; ({ const Value t263850[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17098)}), listed({Value(1.0), TX(17099)})}; invoke(t263849, NM(236), SITE(174863), t263850, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263847, NM(126), SITE(174864), t263848, uint32_t(8)); }); });
(void)({ const Value t263851 = p2_104428; ({ const Value t263852[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17100), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263851, NM(126), SITE(174865), t263852, uint32_t(8)); }); });
(void)({ const Value t263853 = p2_104428; ({ const Value t263854[] = {TX(17101), Value(0.5), Value((-0.19)), Value(0.15), TX(17102)}; invoke(t263853, NM(122), SITE(174866), t263854, uint32_t(5)); }); });
(void)({ const Value t263855 = p2_104428; ({ const Value t263856[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16690), Value(0.0)}; invoke(t263855, NM(126), SITE(174867), t263856, uint32_t(6)); }); });
(void)({ const Value t263857 = p2_104428; ({ const Value t263858[] = {Value(0.5), Value(0.012), Value(0.016), TX(7002), G.INK17_5340, Value(0.006)}; invoke(t263857, NM(112), SITE(174868), t263858, uint32_t(6)); }); });
double W8_104429 = (0.92 / 4.0); double H6_104430 = (1.06 / 5.0);
{ double i_104438 = 0.0;
for (; ({ double t263860 = i_104438; (t263860 < G.weeksOf_5362); }); (i_104438 = (i_104438 + 1.0))) {
{
double a2_104439 = (0.04 + (Jmod(i_104438, 4.0) * W8_104429)); double b_104440 = ((-0.32) - (double(i32((i_104438 / 4.0)) | i32(0.0)) * H6_104430));
(void)({ const Value t263861 = p2_104428; ({ const Value t263862[] = {Value(a2_104439), Value((b_104440 - H6_104430)), Value(W8_104429), Value(H6_104430), Value(0.0), TX(17103), Value(0.0), Value(0.007)}; invoke(t263861, NM(126), SITE(174869), t263862, uint32_t(8)); }); });
if ((z_104426 > 70.0)) {
(void)({ const Value t263863 = p2_104428; ({ const Value t263864[] = {Value(toStr(Value((i_104438 + 1.0)))), Value((a2_104439 + (W8_104429 / 2.0))), Value(((b_104440 - (H6_104430 * 0.5)) - 0.036)), Value(0.1), TX(17104)}; invoke(t263863, NM(122), SITE(174870), t263864, uint32_t(5)); }); });
}
}
} }
{ Box* i_104441 = box(Value(0.0));
for (bool t263865 = false;; t263865 = true) { if (t263865) { i_104441 = box(i_104441->v); (i_104441->v = Value((num(i_104441->v) + 1.0)));
 } if (!({ Value t263866 = i_104441->v; less(t263866, Value(G.weeksOf_5362), 0); })) break;
{
Value u_104442 = ({ const Value t263867[] = {on13_104425, Value(({ double t263869 = G.RING2_5353; (t263869 + ({ Value t263868 = i_104441->v; (num(t263868) * G.STEP11_5354); })); })), Value(({ double t263872 = ({ double t263871 = G.RING2_5353; (t263871 + ({ Value t263870 = i_104441->v; (num(t263870) * G.STEP11_5354); })); }); (t263872 + (G.STEP11_5354 * 0.92)); }))}; call(G.st2_5344, undefined, t263867, uint32_t(3)); });
if (less(u_104442, Value(0.0), 2)) {
break;
}
double a2_104443 = (0.04 + ((Jmod(num(i_104441->v), 4.0) + 0.5) * W8_104429)); double b_104444 = ((-0.32) - ((double(i32((num(i_104441->v) / 4.0)) | i32(0.0)) + 0.5) * H6_104430)); Value q2_104445 = ({ const Value t263873[] = {Value(function(w19854, "", 1, {Value(reinterpret_cast<uint64_t>(i_104441), 0), Value(a2_104443), Value(b_104444)}, 2))}; call(G.curve4_5358, undefined, t263873, uint32_t(1)); });
Value tip3_104446 = ({ const Value t263874[] = {p2_104428, q2_104445, u_104442, TX(17105), Value(0.017)}; call(G.inked_5357, undefined, t263874, uint32_t(5)); });
if (less(u_104442, Value(1.0), 0)) {
(void)({ const Value t263875 = tip3_104446; set(self, NM(793), t263875, SITE(174871)); t263875; });
}
}
} }
double busy3_104431 = ({ Value t263882 = ({ const Value t263876[] = {on13_104425, Value((G.RING2_5353 - 0.5)), Value((G.RING2_5353 - 0.05))}; call(G.st2_5344, undefined, t263876, uint32_t(3)); }); (num(t263882) * (1.0 - num(({ const Value t263877[] = {on13_104425, Value((({ double t263879 = G.RING2_5353; (t263879 + ({ double t263878 = G.weeksOf_5362; (t263878 * G.STEP11_5354); })); }) + 0.1)), Value((({ double t263881 = G.RING2_5353; (t263881 + ({ double t263880 = G.weeksOf_5362; (t263880 * G.STEP11_5354); })); }) + 0.7))}; call(G.st2_5344, undefined, t263877, uint32_t(3)); })))); }); Value hang2_104432 = listed({Value((1.035 + (0.006 * std::sin((num(T4_104421) * 0.8))))), Value((-0.78))}); Value tip2_104433 = (truthy(({ const Value t263884 = ({ const bool t263883 = (busy3_104431 > 0.0); !t263883 ? Value(t263883) : get(self, NM(793), SITE(174873)); }); !truthy(t263884) ? t263884 : Value(less(on13_104425, Value(G.RING2_5353), 1)); })) ? get(self, NM(793), SITE(174872)) : listed({Value(0.15), Value((-0.42))})); Value A3_104434 = listed({({ const Value t263885[] = {element(hang2_104432, 0.0), element(tip2_104433, 0.0), Value(busy3_104431)}; call(G.mix35_5342, undefined, t263885, uint32_t(3)); }), ({ const Value t263886[] = {element(hang2_104432, 1.0), element(tip2_104433, 1.0), Value(busy3_104431)}; call(G.mix35_5342, undefined, t263886, uint32_t(3)); })}); double l_104435 = 0.3; Value rot_104436 = ({ const Value t263887[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_104421) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_104431)}; call(G.mix35_5342, undefined, t263887, uint32_t(3)); }); Value B12_104437 = listed({Value((num(element(A3_104434, 0.0)) - (std::cos(num(rot_104436)) * l_104435))), Value((num(element(A3_104434, 1.0)) - (std::sin(num(rot_104436)) * l_104435)))});
(void)({ const Value t263888 = TX(17106); set(get(p2_104428, NM(7), SITE(174874)), NM(158), t263888, SITE(174875)); t263888; });
(void)({ const double t263889 = 0.008; set(get(p2_104428, NM(7), SITE(174876)), NM(162), Value(t263889), SITE(174877)); t263889; });
(void)({ const Value t263890 = get(p2_104428, NM(7), SITE(174878)); invoke(t263890, NM(159), SITE(174879), nullptr, uint32_t(0)); });
(void)({ const Value t263891 = get(p2_104428, NM(7), SITE(174880)); ({ const Value t263892[] = {Value(0.99), Value(0.0)}; invoke(t263891, NM(166), SITE(174881), t263892, uint32_t(2)); }); });
(void)({ const Value t263893 = get(p2_104428, NM(7), SITE(174882)); ({ Arr* t263894 = array(3); t263894->push(Value(((num(add(Value(0.99), element(B12_104437, 0.0))) / 2.0) + (0.1 * busy3_104431)))); t263894->push(Value(((num(element(B12_104437, 1.0)) / 2.0) - (0.22 * busy3_104431)))); spread(t263894, B12_104437); const Value t263894r = invoke(t263893, NM(212), SITE(174883), t263894->a, uint32_t(t263894->n)); keep(t263894); t263894r; }); });
(void)({ const Value t263895 = get(p2_104428, NM(7), SITE(174884)); invoke(t263895, NM(163), SITE(174885), nullptr, uint32_t(0)); });
(void)({ const Value t263896 = p2_104428; ({ Arr* t263897 = array(3); spread(t263897, B12_104437); t263897->push(Value(function(w19855, "", 1, {Value(l_104435)}, 2))); t263897->push(rot_104436); const Value t263897r = invoke(t263896, NM(431), SITE(174886), t263897->a, uint32_t(t263897->n)); keep(t263897); t263897r; }); });
return undefined;
}
// function 166633
Value w19909(const Call& c) { (void)c;     Value a2_104650 = c[0]; Value b_104651 = c[1]; 
return Value(({ double t264294 = std::fabs(num(element(b_104651, 1.0))); (t264294 - std::fabs(num(element(a2_104650, 1.0)))); }));
}
// function 166634
Value w19913(const Call& c) { (void)c;   const Value keep4_104647 = c.fn->held_()[0];  Value q2_104656 = c[0]; 
return ({ const Value t264297 = keep4_104647; ({ const Value t264298[] = {q2_104656}; invoke(t264297, NM(57), SITE(175108), t264298, uint32_t(1)); }); });
}
// function 167092
Value w19971(const Call& c) { (void)c;   const double f3_104843 = num(c.fn->held_()[0]);  Value p2_104844 = c[0]; 
for (Walk t264889(listed({Value((-1.0)), Value(1.0)})); t264889.next();) { Value d_104845 = t264889.now();
(void)({ const Value t264890 = p2_104844; ({ const Value t264891[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_104845) * (0.006 + (0.017 * f3_104843)))), Value(0.017)}), listed({Value((num(d_104845) * (0.008 + (0.012 * f3_104843)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17235), TX(17236), Value(0.0012)}; invoke(t264890, NM(221), SITE(175589), t264891, uint32_t(4)); }); });
}
(void)({ const Value t264892 = p2_104844; ({ const Value t264893[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17237), Value(0.0)}; invoke(t264892, NM(216), SITE(175590), t264893, uint32_t(6)); }); });
return undefined;
}
// throw 167825
Value w20061(const Call& c) { (void)c;     Value q2_105288 = c[0]; 
return made(SHAPE(2731), {Value(9.4), Value(8.0), listed({TX(3316), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4403), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(693), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6827), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4593), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w20062, "live", 2, {q2_105288}, 2))});
}
// live 167853
Value w20065(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105293 = c.fn->held_()[0];  Value p_105294 = c[0]; Value t_105295 = c[1]; 
double x_105296 = 5.8; double tail3_105297 = (x_105296 - (num(({ const Value t265951[] = {get(q2_105293, NM(846), SITE(176115))}; call(G.long3_5425, undefined, t265951, uint32_t(1)); })) / 2.0));
(void)({ const Value t265952[] = {p_105294, get(q2_105293, NM(846), SITE(176116)), Value(x_105296), Value(1.0), made(SHAPE(831), {Value(1.0)})}; call(G.auto_5427, undefined, t265952, uint32_t(5)); });
if ((!truthy(get(({ Value t265953 = G.ART_1315; element(t265953, get(get(q2_105293, NM(846), SITE(176117)), NM(110), SITE(176118))); }), NM(371), SITE(176119))) || !equal(get(get(q2_105293, NM(846), SITE(176120)), NM(110), SITE(176121)), Value(35.0)))) {
(void)({ const Value t265954[] = {p_105294, t_105295, Value((tail3_105297 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5430, undefined, t265954, uint32_t(11)); });
}
double a2_105298 = Jmax(0.7, (tail3_105297 - 1.05));
(void)({ const Value t265955[] = {p_105294, t_105295, get(q2_105293, NM(49), SITE(176122)), listed({listed({Value(0.0), Value((a2_105298 - 1.4))}), listed({Value(1.3), Value(a2_105298)}), listed({Value(9.0), Value(a2_105298)})}), made(SHAPE(551), {(less(t_105295, Value(5.4), 0) ? TX(4364) : TX(470))})}; call(G.walk3_5424, undefined, t265955, uint32_t(5)); });
return undefined;
}
// function 167932
Value w20082(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105320 = c.fn->held_()[0];  Value p2_105330 = c[0]; 
(void)({ const Value t266034[] = {p2_105330}; call(G.bench_1528, undefined, t266034, uint32_t(1)); });
(void)({ const Value t266035 = p2_105330; ({ const Value t266036[] = {Value(0.5), Value(0.88), Value(function(w20083, "", 1, {q2_105320}, 2)), Value(0.0), Value(0.72)}; invoke(t266035, NM(431), SITE(176153), t266036, uint32_t(5)); }); });
(void)({ const Value t266037 = p2_105330; ({ const Value t266038[] = {Value(1.2), Value(0.88), Value(function(w20084, "", 1, {}, 2))}; invoke(t266037, NM(431), SITE(176154), t266038, uint32_t(3)); }); });
return undefined;
}
// phorn 168154
Value w20117(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105433 = c[0]; 
return (truthy(get(q2_105433, NM(2068), SITE(176272))) ? made(SHAPE(2737), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6714), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(933), Value((-13.0)), Value(0.5)})}), Value(function(w20118, "back", 1, {}, 2)), Value(function(w20119, "live", 2, {}, 2))}) : made(SHAPE(2740), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.4), TX(14113), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14114), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14115), Value((-7.0)), Value(0.6)})}), Value(function(w20121, "back", 3, {}, 2)), Value(function(w20122, "live", 2, {}, 2))}));
}
// function 168191
Value w20126(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105451 = c[0]; 
(void)({ const Value t266311 = p3_105451; ({ const Value t266312[] = {TX(17392), TX(5162)}; invoke(t266311, NM(217), SITE(176282), t266312, uint32_t(2)); }); });
(void)({ const Value t266313 = p3_105451; ({ const Value t266314[] = {Value(0.0), Value(0.0), Value(0.2), TX(4044)}; invoke(t266313, NM(112), SITE(176283), t266314, uint32_t(4)); }); });
(void)({ const Value t266315 = p3_105451; ({ const Value t266316[] = {Value(0.0), Value(0.0), Value(0.05), TX(1636)}; invoke(t266315, NM(112), SITE(176284), t266316, uint32_t(4)); }); });
{ double i_105452 = 0.0;
for (; (i_105452 < 5.0); (i_105452 = (i_105452 + 1.0))) {
(void)({ const Value t266318 = p3_105451; ({ const Value t266319[] = {Value(0.0), Value(0.0), Value(function(w20127, "", 1, {}, 2)), Value((({ double t266320 = i_105452; (t266320 * num(G.TAU85_5412)); }) / 5.0))}; invoke(t266318, NM(431), SITE(176285), t266319, uint32_t(4)); }); });
} }
(void)({ const Value t266321 = p3_105451; ({ const Value t266322[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17393), Value(0.022)}; invoke(t266321, NM(183), SITE(176286), t266322, uint32_t(3)); }); });
(void)({ const Value t266323 = p3_105451; ({ const Value t266324[] = {Value(0.175), Value(0.365), Value(0.018), TX(17393), G.INK20_5413, Value(0.006)}; invoke(t266323, NM(112), SITE(176287), t266324, uint32_t(6)); }); });
return undefined;
}
// count 168803
Value w20231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t267142 = get(self, NM(82), SITE(176586)); ({ const bool t267141 = !truthy(get(self, NM(923), SITE(176585))); set(t267142, NM(2389), Value(t267141), SITE(176587)); t267141; }); });
return undefined;
}
// chalk 169452
Value w20307(const Call& c) { Globals& G = *now_; (void)c;     Value p_106026 = c[0]; Value a2_106027 = c[1]; Value t_106028 = c[2]; Value t267772 = c[3]; if (t267772.undef()) t267772 = TX(17621); Value s2_106029 = t267772; 
double x02_106030 = (num(a2_106027) - (num(({ Value t267773 = get(element(G.ART_1315, 59.0), NM(534), SITE(176968)); add(t267773, get(element(G.ART_1315, 59.0), NM(532), SITE(176969))); })) / 2.0));
(void)({ const Value t267774 = p_106026; ({ const Value t267775[] = {Value((x02_106030 + 0.45)), Value(0.97), Value(function(w20308, "", 1, {s2_106029}, 2)), Value((-0.02))}; invoke(t267774, NM(431), SITE(176970), t267775, uint32_t(4)); }); });
return undefined;
}
// live 170015
Value w20408(const Call& c) { Globals& G = *now_; (void)c;     Value p_106251 = c[0]; Value t_106252 = c[1]; Value q3_106253 = c[2]; 
(void)({ const Value t268542[] = {p_106251, G.BERTS_5508, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14364), made(SHAPE(2744), {t_106252, TX(625), made(SHAPE(2803), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t268543[] = {Value((num(t_106252) * 6.0))}; call(G.sin11_5471, undefined, t268543, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t268544[] = {Value((num(t_106252) * 6.0))}; call(G.cos10_5472, undefined, t268544, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2452), ({ Obj* t268545 = object(2); t268545->put(NM(122), t_106252); copyInto(t268545, (truthy(({ const Value t268546 = q3_106253; ({ const Value t268547[] = {TX(2452), t_106252}; invoke(t268546, NM(2286), SITE(177301), t268547, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : made(SHAPE(1620), {TX(1009), TX(623)}))); Value{t268545}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5496, undefined, t268542, uint32_t(6)); });
return undefined;
}
// FAR13 170436
Value w20467(const Call& c) { Globals& G = *now_; (void)c;     Value p_106408 = c[0]; Value w_106409 = c[1]; Value h4_106410 = c[2]; Value t269032 = c[3]; if (t269032.undef()) t269032 = Value(object()); Value o_106411 = t269032; 
double y_106412 = (num(h4_106410) * num(({ const Value t269033 = get(o_106411, NM(8), SITE(177512)); !t269033.none() ? t269033 : Value(0.4); }))); Value k_106413 = ({ const Value t269034 = get(o_106411, NM(135), SITE(177513)); truthy(t269034) ? t269034 : Value(0.36); });
(void)({ Arr* t269035 = array(4); t269035->push(p_106408); t269035->push(w_106409); t269035->push(h4_106410); spread(t269035, ({ const Value t269036 = get(o_106411, NM(321), SITE(177514)); truthy(t269036) ? t269036 : listed({TX(17623), TX(17624)}); })); const Value t269035r = call(G.night10_5432, undefined, t269035->a, uint32_t(t269035->n)); keep(t269035); t269035r; });
if (truthy(get(o_106411, NM(2299), SITE(177515)))) {
(void)({ const Value t269037[] = {p_106408, w_106409, h4_106410, Value((y_106412 + 0.3)), get(o_106411, NM(2299), SITE(177516))}; call(G.stars_5480, undefined, t269037, uint32_t(5)); });
}
if (truthy(get(o_106411, NM(262), SITE(177517)))) {
(void)({ const Value t269038 = p_106408; ({ const Value t269039[] = {Value((num(element(get(o_106411, NM(262), SITE(177518)), 0.0)) * num(w_106409))), add(Value(y_106412), element(get(o_106411, NM(262), SITE(177519)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t269038, NM(314), SITE(177520), t269039, uint32_t(5)); }); });
}
(void)({ const Value t269040 = p_106408; ({ const Value t269041[] = {Value(0.0), Value(y_106412), Value(function(w20468, "", 1, {w_106409, k_106413, o_106411}, 2)), Value(0.0), k_106413}; invoke(t269040, NM(431), SITE(177521), t269041, uint32_t(5)); }); });
(void)({ const Value t269042 = p_106408; ({ const Value t269043[] = {Value((-0.1)), Value((-0.2)), add(w_106409, Value(0.2)), Value((y_106412 + 0.22)), ({ const Value t269044 = get(o_106411, NM(337), SITE(177522)); truthy(t269044) ? t269044 : TX(17284); }), Value(0.0)}; invoke(t269042, NM(126), SITE(177523), t269043, uint32_t(6)); }); });
if (!equal(get(o_106411, NM(412), SITE(177524)), Value(0.0))) {
{
(void)({ const Value t269045 = p_106408; ({ const Value t269046[] = {listed({listed({Value((-0.1)), Value((y_106412 - 0.05))}), listed({add(w_106409, Value(0.1)), Value((y_106412 - 0.02))}), listed({add(w_106409, Value(0.1)), Value((y_106412 - 0.2))}), listed({Value((-0.1)), Value((y_106412 - 0.3))})}), ({ const Value t269047 = get(o_106411, NM(412), SITE(177525)); truthy(t269047) ? t269047 : TX(17625); }), Value(0.0)}; invoke(t269045, NM(221), SITE(177526), t269046, uint32_t(3)); }); });
(void)({ const Value t269048 = p_106408; ({ const Value t269049[] = {listed({listed({Value((-0.1)), Value((y_106412 - 0.05))}), listed({add(w_106409, Value(0.1)), Value((y_106412 - 0.02))})}), TX(17626), Value(0.008)}; invoke(t269048, NM(183), SITE(177527), t269049, uint32_t(3)); }); });
}
}
return undefined;
}
// hushed 170547
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106505 = c[0]; 
return ({ const Value t269223[] = {Value(1.7), Value(0.0), Value(function(w20496, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17718), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(3937), Value((-22.0)), Value(0.4)})}), Value(function(w20497, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269223, uint32_t(4)); });
}
// function 170857
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106726 = c[0]; 
(void)({ const Value t269771 = p2_106726; ({ const Value t269772[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t269773 = p2_106726; ({ const Value t269774[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17672)}), listed({Value(0.5), TX(17673)}), listed({Value(1.0), TX(17674)})}; invoke(t269773, NM(236), SITE(177863), t269774, uint32_t(7)); }); }), G.INK21_5468, Value(0.002), Value(0.003)}; invoke(t269771, NM(126), SITE(177864), t269772, uint32_t(8)); }); });
{ double i_106727 = 0.0;
for (; (i_106727 < 110.0); (i_106727 = (i_106727 + 1.0))) {
(void)({ const Value t269776 = p2_106726; ({ const Value t269777[] = {listed({listed({Value((i_106727 * 0.01)), Value(0.06)}), listed({Value((i_106727 * 0.01)), Value((truthy(Jmod(i_106727, 10.0)) ? 0.052 : 0.04))})}), TX(5342), Value(0.0012)}; invoke(t269776, NM(183), SITE(177865), t269777, uint32_t(3)); }); });
} }
{ double i_106728 = 0.0;
for (; (i_106728 < 44.0); (i_106728 = (i_106728 + 1.0))) {
(void)({ const Value t269779 = p2_106726; ({ const Value t269780[] = {listed({listed({Value((i_106728 * 0.0254)), Value(0.0)}), listed({Value((i_106728 * 0.0254)), Value((truthy(Jmod(i_106728, 12.0)) ? 0.009 : 0.02))})}), TX(3823), Value(0.0014)}; invoke(t269779, NM(183), SITE(177866), t269780, uint32_t(3)); }); });
} }
(void)({ const Value t269781 = p2_106726; ({ const Value t269782[] = {TX(17671), Value(0.5), Value(0.026), Value(0.028), TX(5342)}; invoke(t269781, NM(122), SITE(177867), t269782, uint32_t(5)); }); });
(void)({ const Value t269783 = p2_106726; ({ const Value t269784[] = {TX(1393), Value(0.57), Value(0.028), Value(0.02), TX(5342), TX(11), Value(500.0)}; invoke(t269783, NM(122), SITE(177868), t269784, uint32_t(7)); }); });
(void)({ const Value t269785 = p2_106726; ({ const Value t269786[] = {TX(17968), Value(0.47), Value(0.006), Value(0.015), TX(3823)}; invoke(t269785, NM(122), SITE(177869), t269786, uint32_t(5)); }); });
(void)({ const Value t269787 = p2_106726; ({ const Value t269788[] = {TX(14288), Value(0.53), Value(0.006), Value(0.013), TX(3823), TX(11), Value(500.0)}; invoke(t269787, NM(122), SITE(177870), t269788, uint32_t(7)); }); });
return undefined;
}
// function 170958
Value w20586(const Call& c) { Globals& G = *now_; (void)c;   Box* i_106796 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_106797 = c[0]; 
(void)({ const Value t269934 = p2_106797; ({ const Value t269935[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t269936 = listed({TX(17643), TX(17835), TX(16866), TX(17988)}); element(t269936, i_106796->v); }), G.INK21_5468, Value(0.002), Value(0.0018)}; invoke(t269934, NM(126), SITE(177942), t269935, uint32_t(8)); }); });
if (!truthy(i_106796->v)) {
{
(void)({ const Value t269937 = p2_106797; ({ const Value t269938[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(17989), G.INK21_5468, Value(0.0018)}; invoke(t269937, NM(221), SITE(177943), t269938, uint32_t(4)); }); });
(void)({ const Value t269939 = p2_106797; ({ const Value t269940[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(17990), G.INK21_5468, Value(0.0), Value(0.0014)}; invoke(t269939, NM(126), SITE(177944), t269940, uint32_t(8)); }); });
(void)({ const Value t269941 = p2_106797; ({ const Value t269942[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17643), Value(0.0)}; invoke(t269941, NM(221), SITE(177945), t269942, uint32_t(3)); }); });
(void)({ const Value t269943 = p2_106797; ({ const Value t269944[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(17991), Value(0.0018)}; invoke(t269943, NM(183), SITE(177946), t269944, uint32_t(3)); }); });
(void)({ const Value t269945[] = {p2_106797, TX(17992), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17641)}; call(G.hand5_5512, undefined, t269945, uint32_t(6)); });
}
}
return undefined;
}
// live 171128
Value w20619(const Call& c) { Globals& G = *now_; (void)c;     Value p_106898 = c[0]; Value t_106899 = c[1]; Value q3_106900 = c[2]; 
double y_106901 = ((num(get(q3_106900, NM(200), SITE(178052))) / 2.0) - 0.14);
(void)({ const Value t270192 = p_106898; ({ const Value t270193[] = {Value(0.42), Value((y_106901 + 0.01)), Value(0.17), Value(0.03), TX(18036), Value(0.0)}; invoke(t270192, NM(216), SITE(178053), t270193, uint32_t(6)); }); });
(void)({ const Value t270194[] = {p_106898, Value(0.4), Value(y_106901), TX(4073), Value(2.2)}; call(G.MUG_5528, undefined, t270194, uint32_t(5)); });
Value u_106902 = ({ const Value t270195[] = {q3_106900, t_106899, Value(0.4), Value(0.7)}; call(G.since_5516, undefined, t270195, uint32_t(4)); });
(void)({ const Value t270196 = p_106898; ({ const Value t270197[] = {Value(0.42), Value(((y_106901 + 0.36) - (0.13 * num(u_106902)))), Value(function(w20620, "", 1, {u_106902}, 2)), Value(0.5)}; invoke(t270196, NM(431), SITE(178054), t270197, uint32_t(4)); }); });
if (less(u_106902, Value(1.0), 3)) {
{ double i_106904 = 0.0;
for (; (i_106904 < 3.0); (i_106904 = (i_106904 + 1.0))) {
(void)({ const Value t270199 = p_106898; ({ const Value t270200[] = {Value(0.4), Value((y_106901 + 0.215)), Value((0.02 + (0.02 * i_106904))), Value(0.2), Value(2.9), TX(18037), Value(0.002)}; invoke(t270199, NM(175), SITE(178055), t270200, uint32_t(7)); }); });
} }
}
for (Walk t270201(listed({Value(0.62), Value(0.67)})); t270201.next();) { Value a2_106905 = t270201.now();
(void)({ const Value t270202 = p_106898; ({ const Value t270203[] = {a2_106905, Value(y_106901), Value(0.04), Value(0.04), TX(18038), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t270202, NM(126), SITE(178056), t270203, uint32_t(8)); }); });
}
(void)({ const Value t270204[] = {p_106898, t_106899, Value(0.4), Value((y_106901 + 0.24)), Value(5.0)}; call(G.steam3_5431, undefined, t270204, uint32_t(5)); });
return undefined;
}
// towerclock 171209
Value w20633(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106943 = c[0]; 
return ({ const Value t270301[] = {Value(1.7), Value(0.0), Value(function(w20634, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4408), Value((-8.0)), Value(0.5)})}), Value(function(w20635, "live", 3, {}, 2)), Value(function(w20636, "over", 1, {}, 2))})}; call(G.FLAT2_5511, undefined, t270301, uint32_t(4)); });
}
// choose 171353
Value w20665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107024 = c[0]; 
(void)({ const Value t270510 = k_107024; set(self, NM(919), t270510, SITE(178253)); t270510; });
(void)({ const Value t270511 = get(self, NM(122), SITE(178254)); set(self, NM(4020), t270511, SITE(178255)); t270511; });
(void)({ const Value t270512 = null; set(self, NM(88), t270512, SITE(178256)); t270512; });
(void)({ const bool t270513 = true; set(self, NM(1273), Value(t270513), SITE(178257)); t270513; });
return undefined;
}
// function 171686
Value w20717(const Call& c) { (void)c;     Value c2_107151 = c[0]; 
return glue({TX(13833), ({ const Value t271008 = c2_107151; ({ const Value t271009[] = {Value(0.0)}; invoke(t271008, NM(150), SITE(178789), t271009, uint32_t(1)); }); }), TX(1387)});
}
// began 172050
Value w20767(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(77), SITE(179274)), NM(2035), SITE(179275)))) {
(void)({ const bool t271472 = true; set(get(get(self, NM(77), SITE(179276)), NM(2035), SITE(179277)), NM(1290), Value(t271472), SITE(179278)); t271472; });
}
(void)({ const Value t271473 = self; invoke(t271473, NM(31), SITE(179279), nullptr, uint32_t(0)); });
return undefined;
}
// function 172177
Value w20796(const Call& c) { Globals& G = *now_; (void)c;     Value x_107291 = c[0]; 
return glue({TX(18178), (truthy(get(x_107291, NM(860), SITE(179611))) ? TX(3344) : (truthy(get(x_107291, NM(939), SITE(179610))) ? TX(4953) : TX(2))), TX(18179), (truthy(get(x_107291, NM(860), SITE(179613))) ? TX(3344) : (truthy(get(x_107291, NM(939), SITE(179612))) ? TX(4895) : TX(18180))), TX(4798), (truthy(get(x_107291, NM(860), SITE(179615))) ? TX(18181) : (truthy(get(x_107291, NM(939), SITE(179614))) ? TX(18182) : TX(18183))), TX(18169), ({ const Value t271741[] = {get(x_107291, NM(64), SITE(179616))}; call(G.h3_5544, undefined, t271741, uint32_t(1)); }), TX(17046), (truthy(get(x_107291, NM(860), SITE(179618))) ? TX(2) : ({ const Value t271742[] = {get(x_107291, NM(300), SITE(179617))}; call(G.h3_5544, undefined, t271742, uint32_t(1)); })), TX(18184)});
}
// pits 172246
Value w20831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107371 = c[0]; 
Value e_107372 = get(get(self, NM(77), SITE(179878)), NM(2035), SITE(179879)); Value out10_107373 = listed({({ const Value t272015 = self; invoke(t272015, NM(2073), SITE(179880), nullptr, uint32_t(0)); })}); Value main_107374 = ({ const Value t272020 = ({ const Value t272018 = ({ const Value t272016 = get(v_107371, NM(1956), SITE(179881)); ({ const Value t272017[] = {Value(function(w20832, "", 1, {}, 2))}; invoke(t272016, NM(52), SITE(179882), t272017, uint32_t(1)); }); }); ({ const Value t272019[] = {Value(function(w20833, "", 1, {}, 2))}; invoke(t272018, NM(472), SITE(179883), t272019, uint32_t(1)); }); }); ({ const Value t272021[] = {Value(function(w20834, "", 1, {}, 2))}; invoke(t272020, NM(355), SITE(179884), t272021, uint32_t(1)); }); });
if (truthy(get(v_107371, NM(37), SITE(179885)))) {
(void)({ const Value t272022 = out10_107373; ({ const Value t272023[] = {glue({TX(18216), ({ const Value t272024[] = {get(v_107371, NM(37), SITE(179886))}; call(G.h3_5544, undefined, t272024, uint32_t(1)); }), TX(2649)})}; invoke(t272022, NM(2), SITE(179887), t272023, uint32_t(1)); }); });
}
Value say5_107375 = (truthy(({ const Value t272027 = ({ const Value t272025 = listed({TX(3333), TX(3342), TX(3344)}); ({ const Value t272026[] = {get(e_107372, NM(1756), SITE(179890))}; invoke(t272025, NM(277), SITE(179891), t272026, uint32_t(1)); }); }); truthy(t272027) ? t272027 : get(e_107372, NM(2114), SITE(179892)); })) ? get(e_107372, NM(2114), SITE(179888)) : get(e_107372, NM(2113), SITE(179889)));
if (truthy(({ const Value t272028 = say5_107375; !truthy(t272028) ? t272028 : get(e_107372, NM(2100), SITE(179893)); }))) {
{
(void)({ const Value t272029 = out10_107373; ({ const Value t272030[] = {({ const Value t272031 = self; ({ const Value t272032[] = {get(e_107372, NM(2100), SITE(179894)), say5_107375}; invoke(t272031, NM(207), SITE(179895), t272032, uint32_t(2)); }); })}; invoke(t272029, NM(2), SITE(179896), t272030, uint32_t(1)); }); });
(void)({ Value t272034; t272034 = ({ const Value t272035 = get(get(self, NM(3526), SITE(179897)), NM(2158), SITE(179898)); if (t272035.none()) goto L272033; ({ const Value t272036[] = {TX(6734), get(e_107372, NM(2100), SITE(179899)), say5_107375}; invoke(t272035, NM(1113), SITE(179900), t272036, uint32_t(3)); }); }); L272033: t272034; });
}
}
(void)({ const Value t272037 = out10_107373; ({ const Value t272038[] = {({ const Value t272039 = self; ({ const Value t272040[] = {({ const Value t272041 = get(v_107371, NM(1836), SITE(179901)); ({ const Value t272042[] = {Value(function(w20835, "", 1, {}, 2))}; invoke(t272041, NM(52), SITE(179902), t272042, uint32_t(1)); }); })}; invoke(t272039, NM(1836), SITE(179903), t272040, uint32_t(1)); }); })}; invoke(t272037, NM(2), SITE(179904), t272038, uint32_t(1)); }); });
if (truthy(({ const Value t272043 = listed({TX(3333), TX(3342), TX(3344)}); ({ const Value t272044[] = {get(e_107372, NM(1756), SITE(179905))}; invoke(t272043, NM(277), SITE(179906), t272044, uint32_t(1)); }); }))) {
{
Value l_107382 = get(element(get(v_107371, NM(1956), SITE(179907)), 0.0), NM(1953), SITE(179908)); Value m3_107383 = ({ const Value t272047 = ({ const Value t272045 = l_107382; ({ const Value t272046[] = {Value(function(w20836, "", 1, {}, 2))}; invoke(t272045, NM(355), SITE(179909), t272046, uint32_t(1)); }); }); truthy(t272047) ? t272047 : element(l_107382, 0.0); }); Value o_107384 = ({ const Value t272048 = l_107382; ({ const Value t272049[] = {Value(function(w20837, "", 1, {m3_107383}, 2))}; invoke(t272048, NM(52), SITE(179910), t272049, uint32_t(1)); }); });
return made(SHAPE(2882), {get(v_107371, NM(1939), SITE(179911)), get(e_107372, NM(64), SITE(179912)), ({ const Value t272050 = out10_107373; ({ const Value t272051[] = {TX(2)}; invoke(t272050, NM(17), SITE(179913), t272051, uint32_t(1)); }); }), ({ Value t272060 = ({ const Value t272054 = ({ const Value t272052 = o_107384; ({ const Value t272053[] = {Value(function(w20838, "", 1, {self}, 2))}; invoke(t272052, NM(16), SITE(179914), t272053, uint32_t(1)); }); }); ({ const Value t272055[] = {TX(2)}; invoke(t272054, NM(17), SITE(179915), t272055, uint32_t(1)); }); }); add(t272060, ({ const Value t272056 = self; ({ const Value t272057[] = {m3_107383, ((equal(element(get(m3_107383, NM(922), SITE(179917)), 0.0), TX(3335)) && !truthy(({ const Value t272058 = regex(TX(1), ""); ({ const Value t272059[] = {get(m3_107383, NM(476), SITE(179918))}; invoke(t272058, NM(210), SITE(179919), t272059, uint32_t(1)); }); }))) ? TX(2) : get(m3_107383, NM(476), SITE(179916)))}; invoke(t272056, NM(1962), SITE(179920), t272057, uint32_t(2)); }); })); })});
}
}
Value foot8_107376 = TX(2);
Value home2_107377 = ({ const Value t272063 = ({ const Value t272061 = get(v_107371, NM(1956), SITE(179921)); ({ const Value t272062[] = {Value(function(w20839, "", 1, {}, 2))}; invoke(t272061, NM(472), SITE(179922), t272062, uint32_t(1)); }); }); ({ const Value t272064[] = {Value(function(w20840, "", 1, {}, 2))}; invoke(t272063, NM(355), SITE(179923), t272064, uint32_t(1)); }); });
for (Walk t272065(get(v_107371, NM(1956), SITE(179924))); t272065.next();) { Value g_107390 = t272065.now();
{
if (truthy(get(g_107390, NM(2054), SITE(179925)))) {
{
(void)({ const Value t272067 = self; Value t272066 = get(t272067, NM(2054), SITE(179926)); if (t272066.none()) { t272066 = ({ const Value t272071 = get(({ const Value t272070 = ({ const Value t272068 = get(g_107390, NM(1953), SITE(179928)); ({ const Value t272069[] = {Value(function(w20841, "", 1, {}, 2))}; invoke(t272068, NM(355), SITE(179929), t272069, uint32_t(1)); }); }); truthy(t272070) ? t272070 : Value(object()); }), NM(2054), SITE(179930)); !t272071.none() ? t272071 : get(get(g_107390, NM(2054), SITE(179931)), NM(495), SITE(179932)); }); set(t272067, NM(2054), t272066, SITE(179927)); } t272066; });
Value q2_107392 = get(self, NM(2054), SITE(179933)); Value near13_107393 = ({ const Value t272072 = get(g_107390, NM(1953), SITE(179934)); ({ const Value t272073[] = {Value(function(w20842, "", 2, {q2_107392}, 2))}; invoke(t272072, NM(498), SITE(179935), t272073, uint32_t(1)); }); });
(void)({ const Value t272074 = out10_107373; ({ const Value t272075[] = {glue({TX(18232), get(g_107390, NM(101), SITE(179936)), TX(18197), ({ const Value t272076[] = {get(g_107390, NM(37), SITE(179937))}; call(G.h3_5544, undefined, t272076, uint32_t(1)); }), TX(18233), ({ const Value t272077 = q2_107392; ({ const Value t272078[] = {Value(2.0)}; invoke(t272077, NM(174), SITE(179938), t272078, uint32_t(1)); }); }), TX(18234), ({ const Value t272081 = ({ const Value t272079 = get(g_107390, NM(1953), SITE(179939)); ({ const Value t272080[] = {Value(function(w20843, "", 1, {q2_107392}, 2))}; invoke(t272079, NM(16), SITE(179940), t272080, uint32_t(1)); }); }); ({ const Value t272082[] = {TX(2)}; invoke(t272081, NM(17), SITE(179941), t272082, uint32_t(1)); }); }), TX(18235), ({ const Value t272083[] = {get(near13_107393, NM(476), SITE(179942))}; call(G.h3_5544, undefined, t272083, uint32_t(1)); }), TX(18236)})}; invoke(t272074, NM(2), SITE(179943), t272075, uint32_t(1)); }); });
(void)(foot8_107376 = glue({TX(18237), (truthy(main_107374) ? TX(18238) : TX(4790)), TX(18239), ({ const Value t272084 = q2_107392; ({ const Value t272085[] = {Value(2.0)}; invoke(t272084, NM(174), SITE(179944), t272085, uint32_t(1)); }); }), TX(15536), get(g_107390, NM(101), SITE(179945)), TX(13919), (truthy(main_107374) ? ({ const Value t272086 = self; ({ const Value t272087[] = {main_107374, TX(18240)}; invoke(t272086, NM(1962), SITE(179946), t272087, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_107390, NM(110), SITE(179947)), null)) {
{
(void)({ const Value t272088 = out10_107373; ({ const Value t272089[] = {glue({TX(18241), ({ const Value t272090[] = {g_107390}; call(G.pic_5537, undefined, t272090, uint32_t(1)); }), TX(18242), ({ const Value t272091[] = {get(g_107390, NM(1939), SITE(179948))}; call(G.h3_5544, undefined, t272091, uint32_t(1)); }), TX(18197), ({ const Value t272092[] = {get(g_107390, NM(37), SITE(179949))}; call(G.h3_5544, undefined, t272092, uint32_t(1)); }), TX(18236)})}; invoke(t272088, NM(2), SITE(179950), t272089, uint32_t(1)); }); });
continue;
}
}
Value l_107391 = ({ const Value t272093 = get(g_107390, NM(1953), SITE(179951)); ({ const Value t272094[] = {Value(function(w20844, "", 1, {main_107374, home2_107377}, 2))}; invoke(t272093, NM(52), SITE(179952), t272094, uint32_t(1)); }); });
if (truthy(get(g_107390, NM(2117), SITE(179953)))) {
{
(void)({ const Value t272095 = out10_107373; ({ const Value t272096[] = {({ const Value t272097 = self; ({ const Value t272098[] = {TX(2732), TX(18243), TX(2), TX(2), Value(function(w20845, "", 0, {l_107391, self}, 2))}; invoke(t272097, NM(4042), SITE(179954), t272098, uint32_t(5)); }); })}; invoke(t272095, NM(2), SITE(179955), t272096, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t272104 = get(g_107390, NM(1939), SITE(179956)); !truthy(t272104) ? t272104 : ({ const Value t272103 = lengthOf(l_107391, SITE(179957)); truthy(t272103) ? t272103 : ({ const Value t272102 = ({ const Value t272101 = get(g_107390, NM(37), SITE(179958)); !truthy(t272101) ? t272101 : ({ const Value t272099 = get(g_107390, NM(1953), SITE(179959)); ({ const Value t272100[] = {main_107374}; invoke(t272099, NM(277), SITE(179960), t272100, uint32_t(1)); }); }); }); !truthy(t272102) ? t272102 : Value(less(lengthOf(get(v_107371, NM(1956), SITE(179961)), SITE(179962)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t272105 = out10_107373; ({ const Value t272106[] = {({ const Value t272107 = self; ({ const Value t272108[] = {g_107390, l_107391}; invoke(t272107, NM(82), SITE(179963), t272108, uint32_t(2)); }); })}; invoke(t272105, NM(2), SITE(179964), t272106, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t272109 = !truthy(foot8_107376); !t272109 ? Value(t272109) : main_107374; }))) {
(void)(foot8_107376 = ({ const Value t272110 = self; ({ const Value t272111[] = {main_107374}; invoke(t272110, NM(1962), SITE(179965), t272111, uint32_t(1)); }); }));
}
return made(SHAPE(2882), {get(v_107371, NM(1939), SITE(179966)), ({ const Value t272112[] = {get(self, NM(77), SITE(179967))}; call(G.dayOf3_4849, undefined, t272112, uint32_t(1)); }), ({ Value t272117 = ({ const Value t272113 = out10_107373; ({ const Value t272114[] = {TX(2)}; invoke(t272113, NM(17), SITE(179968), t272114, uint32_t(1)); }); }); add(t272117, (truthy(home2_107377) ? glue({TX(18186), ({ const Value t272115 = self; ({ const Value t272116[] = {home2_107377}; invoke(t272115, NM(1380), SITE(179969), t272116, uint32_t(1)); }); }), TX(2694)}) : TX(2))); }), foot8_107376});
}
// function 172365
Value w20895(const Call& c) { (void)c;     Value g_107523 = c[0]; 
return Value((!equal(lengthOf(get(g_107523, NM(1953), SITE(180329)), SITE(180330)), Value(1.0)) || !equal(({ Value t272459; t272459 = ({ const Value t272460 = get(element(get(g_107523, NM(1953), SITE(180331)), 0.0), NM(922), SITE(180332)); if (t272460.none()) goto L272458; element(t272460, 0.0); }); L272458: t272459; }), TX(2865))));
}
// lasts 172607
Value w20945(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_5584, NM(2327), SITE(180636)), NM(441), SITE(180637))) ? (num(get(get(get(G.S36_5584, NM(930), SITE(180633)), NM(1433), SITE(180634)), NM(1318), SITE(180635))) * 1.6) : 0.0));
}
// racing 172752
Value w20959(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5584, NM(1019), SITE(180714)), TX(38)) && !truthy(({ Value t272841; t272841 = ({ const Value t272842 = get(G.S36_5584, NM(1784), SITE(180715)); if (t272842.none()) goto L272840; get(t272842, NM(1965), SITE(180716)); }); L272840: t272841; }))));
}
// hand6 173546
Value w21022(const Call& c) { Globals& G = *now_; (void)c;     Value v_107720 = c[0]; 
if (equal(v_107720, G.handOn_5673)) {
return undefined;
}
(void)(G.handOn_5673 = v_107720);
(void)({ const Value t273415 = G.host3_5565; ({ const Value t273416[] = {TX(2732), made(SHAPE(1052), {Value(70.0), Value(num(v_107720))})}; invoke(t273415, NM(2318), SITE(181254), t273416, uint32_t(2)); }); });
(void)({ const Value t273417[] = {Value(10.0)}; call(G.buzz_5622, undefined, t273417, uint32_t(1)); });
return undefined;
}
// downUp 173841
Value w21073(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273637[] = {Value(false)}; call(G.walk4_5733, undefined, t273637, uint32_t(1)); });
if (!truthy(G.downFoot_5738)) {
return undefined;
}
(void)(G.downFoot_5738 = Value(false));
if (truthy(({ const double t273638 = G.byDown_5664; !truthy(t273638) ? Value(t273638) : Value(less(get(get(G.host3_5565, NM(939), SITE(181455)), NM(35), SITE(181456)), Value(0.0), 3)); }))) {
(void)call(G.down4_5736, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_5664 = 0.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
// showBuild 173948
Value w21106(const Call& c) { Globals& G = *now_; (void)c;     Value dt_107774 = c[0]; 
Value q2_107775 = ((equal(get(G.S36_5584, NM(322), SITE(181555)), TX(2787)) && equal(get(G.S36_5584, NM(1019), SITE(181556)), TX(2787))) ? ({ const Value t273751 = G.tour_5829; invoke(t273751, NM(1588), SITE(181551), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5584, NM(322), SITE(181553)), TX(38)) && equal(get(G.S36_5584, NM(1019), SITE(181554)), TX(38))) ? ({ const Value t273752 = G.strip4_5576; invoke(t273752, NM(1588), SITE(181552), nullptr, uint32_t(0)); }) : null)); Value r_107776 = ({ const Value t273753 = G.wait3_5755; ({ const Value t273754[] = {q2_107775, dt_107774}; invoke(t273753, NM(397), SITE(181557), t273754, uint32_t(2)); }); }); Value B12_107777 = G.build32_5756;
if (truthy(get(r_107776, NM(1721), SITE(181558)))) {
{
(void)({ const Value t273755 = G.wait3_5755; ({ const Value t273756[] = {TX(18495)}; invoke(t273755, NM(967), SITE(181559), t273756, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t273760 = ({ Value t273758; t273758 = ({ const Value t273759 = q2_107775; if (t273759.none()) goto L273757; get(t273759, NM(2638), SITE(181560)); }); L273757: t273758; }); truthy(t273760) ? t273760 : get(r_107776, NM(1721), SITE(181561)); }))) {
{
(void)({ const Value t273761 = G.tour_5829; ({ const Value t273762[] = {Value(false)}; invoke(t273761, NM(876), SITE(181562), t273762, uint32_t(1)); }); });
(void)({ const Value t273763 = TX(2); set(G.tour_5829, NM(3520), t273763, SITE(181563)); t273763; });
(void)f6064();
}
}
Value k_107778 = (truthy(get(r_107776, NM(923), SITE(181566))) ? add(({ const Value t273764 = Value((num(get(r_107776, NM(135), SITE(181564))) * 100.0)); ({ const Value t273765[] = {Value(1.0)}; invoke(t273764, NM(174), SITE(181565), t273765, uint32_t(1)); }); }), TX(4815)) : TX(2)); Value cls_107779 = (truthy(get(r_107776, NM(1034), SITE(181568))) ? (truthy(get(r_107776, NM(2638), SITE(181567))) ? TX(18496) : TX(3172)) : TX(2));
if (truthy(({ const bool t273767 = ({ Value t273766 = get(B12_107777, NM(37), SITE(181569)); !equal(t273766, get(r_107776, NM(37), SITE(181570))); }); !t273767 ? Value(t273767) : get(r_107776, NM(37), SITE(181571)); }))) {
(void)({ Value t273770 = get(get(B12_107777, NM(324), SITE(181574)), NM(3545), SITE(181575)); ({ const Value t273769 = ({ const Value t273768 = get(r_107776, NM(37), SITE(181572)); set(B12_107777, NM(37), t273768, SITE(181573)); t273768; }); set(t273770, NM(2317), t273769, SITE(181576)); t273769; }); });
}
if (!equal(get(B12_107777, NM(135), SITE(181577)), k_107778)) {
{
(void)({ const Value t273771 = k_107778; set(B12_107777, NM(135), t273771, SITE(181578)); t273771; });
if (truthy(k_107778)) {
(void)({ const Value t273772 = get(get(B12_107777, NM(324), SITE(181579)), NM(22), SITE(181580)); ({ const Value t273773[] = {TX(18497), k_107778}; invoke(t273772, NM(23), SITE(181581), t273773, uint32_t(2)); }); });
}
for (Walk t273774(listed({TX(4862), TX(4863)})); t273774.next();) { Value e_107780 = t273774.now();
{
Value b_107781 = ({ const Value t273775[] = {e_107780}; call(G.__5557, undefined, t273775, uint32_t(1)); });
if (truthy(k_107778)) {
{
(void)({ const double t273776 = 1.0; set(get(b_107781, NM(2362), SITE(181582)), NM(570), Value(t273776), SITE(181583)); t273776; });
(void)({ const Value t273777 = get(b_107781, NM(22), SITE(181584)); ({ const Value t273778[] = {TX(18497), k_107778}; invoke(t273777, NM(23), SITE(181585), t273778, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_107781, NM(2362), SITE(181586)), NM(570));
}
}
}
}
}
if (!equal(get(B12_107777, NM(2058), SITE(181587)), cls_107779)) {
{
(void)({ Value t273781 = get(B12_107777, NM(324), SITE(181589)); ({ const Value t273780 = ({ const Value t273779 = cls_107779; set(B12_107777, NM(2058), t273779, SITE(181588)); t273779; }); set(t273781, NM(2347), t273780, SITE(181590)); t273780; }); });
(void)({ const Value t273782 = get(G.body2_5558, NM(18), SITE(181591)); ({ const Value t273783[] = {TX(18498), Value(!!truthy(cls_107779))}; invoke(t273782, NM(19), SITE(181592), t273783, uint32_t(2)); }); });
}
}
if (truthy(cls_107779)) {
{
(void)({ const Value t273784[] = {get(B12_107777, NM(324), SITE(181593))}; call(G.atLine_5753, undefined, t273784, uint32_t(1)); });
Value c2_107782 = (equal(get(G.S36_5584, NM(322), SITE(181595)), TX(2787)) ? get(G.tour_5829, NM(847), SITE(181594)) : null);
if ((less(({ Value t273786; t273786 = ({ const Value t273787 = c2_107782; if (t273787.none()) goto L273785; get(t273787, NM(135), SITE(181596)); }); L273785: t273786; }), Value(0.5), 1) && !truthy(get(r_107776, NM(2638), SITE(181597))))) {
{
Value b_107783 = ({ const Value t273789 = ({ const Value t273788[] = {TX(4826)}; call(G.__5557, undefined, t273788, uint32_t(1)); }); invoke(t273789, NM(11), SITE(181598), nullptr, uint32_t(0)); });
(void)({ Value t273792 = get(get(B12_107777, NM(324), SITE(181601)), NM(22), SITE(181602)); ({ const Value t273791 = add(Value(Jround(num(({ Value t273790 = get(b_107783, NM(12), SITE(181599)); add(t273790, Value((num(get(b_107783, NM(27), SITE(181600))) / 2.0))); })))), TX(8)); set(t273792, NM(12), t273791, SITE(181603)); t273791; }); });
(void)({ const Value t273793 = TX(1442); set(get(get(B12_107777, NM(324), SITE(181604)), NM(22), SITE(181605)), NM(1870), t273793, SITE(181606)); t273793; });
(void)({ Value t273796 = get(get(B12_107777, NM(324), SITE(181609)), NM(22), SITE(181610)); ({ const Value t273795 = add(Value(Jround(num(({ Value t273794 = get(b_107783, NM(13), SITE(181607)); add(t273794, get(c2_107782, NM(553), SITE(181608))); })))), TX(8)); set(t273796, NM(13), t273795, SITE(181611)); t273795; }); });
}
}
}
}
return undefined;
}
// late 174735
Value w21258(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t274674 = (num(({ const Value t274672 = get(G.host3_5565, NM(3548), SITE(182440)); truthy(t274672) ? t274672 : Value(0.0); })) / 48.0); add(Value(t274674), ({ const Value t274673 = get(G.host3_5565, NM(4068), SITE(182441)); truthy(t274673) ? t274673 : Value(0.0); })); })) / 1000.0));
}
// anim 174805
Value w21265(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5584, NM(1034), SITE(182454)), NM(2367), SITE(182455));
}
// function 174976
Value w21322(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274890 = G.tour_5829; ({ const Value t274891[] = {Value((-1.0))}; invoke(t274890, NM(2384), SITE(182611), t274891, uint32_t(1)); }); });
}
// function 174985
Value w21336(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5708, undefined, nullptr, uint32_t(0));
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w98, "leafwork.js:35 function"},
{(const void*)f104, "mould.js:18 at14"},
{(const void*)f187, "waterface.js:40 body3"},
{(const void*)w197, "germanyview.js:107 function"},
{(const void*)f384, "road.js:42 joints"},
{(const void*)w424, "road.js:190 function"},
{(const void*)w620, "figure.js:212 hat"},
{(const void*)w691, "fauna.js:232 function"},
{(const void*)w1020, "stationlocal.js:123 function"},
{(const void*)w1119, "stationwild.js:19 function"},
{(const void*)g1165, "stationwild.js:39 function"}, {(const void*)w1165, "stationwild.js:39 function"},
{(const void*)w1277, "stationrest.js:58 function"},
{(const void*)g1363, "stationmoonrest.js:41 function"}, {(const void*)w1363, "stationmoonrest.js:41 function"},
{(const void*)g1407, "stationmoon.js:18 function"}, {(const void*)w1407, "stationmoon.js:18 function"},
{(const void*)w1436, "stationmoon.js:30 function"},
{(const void*)w1471, "stationway.js:29 function"},
{(const void*)f1510, "africabeasts.js:105 paintMarks"},
{(const void*)f1566, "carpipes.js:43 line8"},
{(const void*)f1584, "carart.js:1220 f3"},
{(const void*)w1700, "cloudpaint.js:13 function"},
{(const void*)f1777, "shopwrecks.js:34 starSide"}, {(const void*)w1777, "shopwrecks.js:34 starSide"},
{(const void*)f1860, "roadpaint.js:45 dirt"},
{(const void*)f1873, "roadpaint.js:57 at14"}, {(const void*)w1873, "roadpaint.js:57 at14"},
{(const void*)f1988, "roadview.js:242 edge6"},
{(const void*)f2186, "roadview.js:682 shines"},
{(const void*)w2189, "roadview.js:683 function"},
{(const void*)f2203, "roadview.js:728 side7"},
{(const void*)w2264, "roadview.js:263 function"},
{(const void*)f2375, "alpsland.js:45 Yb"}, {(const void*)w2375, "alpsland.js:45 Yb"},
{(const void*)f2448, "nevadaview.js:318 porch"},
{(const void*)f2528, "nevadaland.js:168 stucco"},
{(const void*)f2626, "africaview.js:86 shop"},
{(const void*)f2629, "africaview.js:87 counter2"},
{(const void*)w2717, "asiaview.js:98 function"},
{(const void*)w2738, "asiaview.js:134 function"},
{(const void*)f2768, "asiaview.js:376 dress2"}, {(const void*)w2768, "asiaview.js:376 dress2"},
{(const void*)f2805, "asiaplaces.js:77 over11"}, {(const void*)w2805, "asiaplaces.js:77 over11"},
{(const void*)f2974, "floridaplaces.js:112 callehouse"}, {(const void*)w2974, "floridaplaces.js:112 callehouse"},
{(const void*)f2980, "floridaplaces.js:125 mover"},
{(const void*)w3017, "moonlock.js:62 function"},
{(const void*)w3093, "mooncity.js:100 function"},
{(const void*)w3133, "mooncity.js:128 function"},
{(const void*)w3283, "moonlockview.js:90 function"},
{(const void*)w3290, "moonlockview.js:101 function"},
{(const void*)f3354, "dreamview.js:97 at14"},
{(const void*)f3410, "japankit.js:174 hides"},
{(const void*)w3501, "japantokyo.js:176 function"},
{(const void*)f3591, "japansights.js:60 shrines"}, {(const void*)w3591, "japansights.js:60 shrines"},
{(const void*)w3610, "japansights.js:90 function"},
{(const void*)w3630, "japanroad.js:21 function"},
{(const void*)f3647, "stamps.js:62 bounds"},
{(const void*)f3662, "coarse.js:33 crowns"},
{(const void*)f3679, "coarse.js:61 banks"},
{(const void*)f3761, "borewall.js:52 mid5"},
{(const void*)w3855, "sites.js:335 function"},
{(const void*)f3909, "stop.js:47 pt"},
{(const void*)w3962, "form3.js:136 roof4"},
{(const void*)w4005, "form3.js:122 function"},
{(const void*)f4112, "houses.js:54 w"},
{(const void*)f4262, "tokyo.js:35 quad2"},
{(const void*)w4311, "wetland.js:27 function"},
{(const void*)w4341, "skin.js:22 function"},
{(const void*)w4351, "skin.js:32 function"},
{(const void*)f4397, "solid.js:37 X"},
{(const void*)w4443, "solid.js:69 function"},
{(const void*)w4458, "solid.js:75 f3"},
{(const void*)w4463, "solid.js:76 function"},
{(const void*)f4705, "scene.js:107 foot6"}, {(const void*)w4705, "scene.js:107 foot6"},
{(const void*)f4773, "rival.js:11 calm"},
{(const void*)w4786, "radio.js:22 function"},
{(const void*)f4884, "builder.js:41 mine5"}, {(const void*)w4884, "builder.js:41 mine5"},
{(const void*)w4901, "builder.js:54 function"},
{(const void*)w4941, "story.js:568 function"},
{(const void*)w5072, "career.js:534 function"},
{(const void*)w5087, "career.js:696 function"},
{(const void*)f5110, "career.js:738 k"},
{(const void*)w5255, "shoprudy.js:31 function"},
{(const void*)w5274, "shoprudy.js:39 function"},
{(const void*)w5398, "shopollie.js:89 function"},
{(const void*)w5402, "shopollie.js:91 function"},
{(const void*)w5448, "shopdrive.js:36 function"},
{(const void*)w5686, "shopshed.js:263 function"},
{(const void*)f5822, "shopacts.js:94 bottle"},
{(const void*)w5858, "shopacts.js:177 function"},
{(const void*)f5888, "shopdeal.js:27 at14"},
{(const void*)f5896, "shopdeal.js:72 haggle"},
{(const void*)f6005, "storyart.js:153 DAWN"},
{(const void*)f6017, "main.js:58 applyCar"}, {(const void*)w6017, "main.js:58 applyCar"},
{(const void*)f6018, "main.js:67 tempOf"},
{(const void*)f6037, "main.js:162 called2"},
{(const void*)w6056, "main.js:329 function"},
{(const void*)w6139, "draw.js:18 step"},
{(const void*)w6151, "draw.js:61 layer"},
{(const void*)w6174, "draw.js:123 function"},
{(const void*)w6397, "dials2.js:353 function"},
{(const void*)w6422, "dials2.js:411 function"},
{(const void*)w6481, "dials.js:83 path"},
{(const void*)w6516, "dials.js:136 text"},
{(const void*)w6522, "dials.js:141 rect"},
{(const void*)w6561, "dials.js:205 back"},
{(const void*)w6688, "dials.js:438 Y"},
{(const void*)f6786, "clocks.js:61 a2"},
{(const void*)f6796, "clocks.js:112 a2"},
{(const void*)f6820, "clocks.js:208 of3"},
{(const void*)w6843, "clocks.js:234 clock"},
{(const void*)w7002, "motion.js:97 trailOf"},
{(const void*)w7109, "form.js:44 transform"},
{(const void*)w7131, "water.js:64 function"},
{(const void*)w7136, "water.js:72 ground"},
{(const void*)w7144, "waterface.js:29 still3"},
{(const void*)w7174, "germanyview.js:86 VINES"},
{(const void*)w7234, "germanydom.js:7 bank"},
{(const void*)w7360, "alpsview.js:129 fountain"},
{(const void*)w7362, "alpsview.js:130 function"},
{(const void*)w7373, "alpsview.js:142 wedding"},
{(const void*)w7460, "germanysights.js:121 pier"},
{(const void*)w7514, "germanyland.js:44 tanks"},
{(const void*)w7548, "germanyland.js:111 shade"},
{(const void*)w7582, "germanyregions.js:28 species"},
{(const void*)w7610, "germanylittles.js:30 fishvan"},
{(const void*)w7727, "roadcars.js:81 box"},
{(const void*)w7785, "roadfast.js:26 dress"},
{(const void*)f7809, "roadfast.js:76 far7"},
{(const void*)w7903, "roadroom.js:53 dirt"},
{(const void*)w7967, "roadround.js:9 at"},
{(const void*)w8032, "roadlife.js:21 things3"},
{(const void*)w8033, "massif.js:9 constructor"},
{(const void*)w8056, "figure.js:25 lick"},
{(const void*)w8168, "figure.js:139 sunbathe"},
{(const void*)w8414, "restplace.js:15 paintOf"},
{(const void*)w8460, "stationwild.js:7 ride2"},
{(const void*)w8676, "stationlife.js:150 function"},
{(const void*)w8779, "stationlife.js:261 lounger"},
{(const void*)w8795, "stationlife.js:262 glass"},
{(const void*)w8837, "roadsky.js:71 hang"},
{(const void*)w8948, "carart.js:1167 function"},
{(const void*)w8957, "carart.js:1269 arc"},
{(const void*)w9028, "shopwrecks.js:1 ridge"},
{(const void*)w9179, "roadage.js:143 function"},
{(const void*)w9201, "cloudpaint.js:16 tileRow"},
{(const void*)w9224, "cloudpaint.js:127 function"},
{(const void*)w9299, "weather.js:66 mine"},
{(const void*)w9319, "weather.js:122 low9"},
{(const void*)w9344, "wild.js:20 when"},
{(const void*)w9450, "weatherview.js:83 function"},
{(const void*)w9527, "shopthings.js:69 engineSize"},
{(const void*)w9531, "shopthings.js:86 function"},
{(const void*)w9633, "shopwrecks.js:101 function"},
{(const void*)w9786, "roadview.js:125 set2"},
{(const void*)w9804, "index.js:1 LANDS"},
{(const void*)w9880, "alpsvillage.js:12 terrace2"},
{(const void*)w9952, "alpsland.js:27 function"},
{(const void*)w9985, "alpsregions.js:7 function"},
{(const void*)f10158, "nevadaview.js:200 q2"},
{(const void*)w10291, "nevadaland.js:76 share"},
{(const void*)w10361, "nevadathird.js:4 day5"},
{(const void*)w10472, "nevadasights.js:112 function"},
{(const void*)w10497, "nevadasights.js:139 haulroad"},
{(const void*)w10518, "nevadasights.js:161 function"},
{(const void*)w10600, "nevadalittles.js:101 schoolkids"},
{(const void*)w10634, "nevadalittles.js:138 function"},
{(const void*)f10708, "nevadacity.js:65 dep"},
{(const void*)w10762, "africaplants.js:4 stick2"},
{(const void*)f10774, "africaplants.js:17 h4"},
{(const void*)w10837, "africalittles.js:11 sees"},
{(const void*)w10844, "africalittles.js:23 shade4"},
{(const void*)w10859, "africalittles.js:37 impala"},
{(const void*)w10877, "africalittles.js:47 desertlions"},
{(const void*)w10883, "africalittles.js:49 oryxes"},
{(const void*)w10922, "africalittles.js:82 boardgame"},
{(const void*)w11223, "asiaview.js:252 function"},
{(const void*)w11239, "asiaview.js:287 function"},
{(const void*)w11365, "asiaplaces.js:187 function"},
{(const void*)w11428, "africaplaces.js:11 coco"},
{(const void*)w11614, "africa.js:216 function"},
{(const void*)w11660, "asiabazaar.js:52 function"},
{(const void*)w11752, "floridaview.js:27 palmetto"},
{(const void*)w11770, "floridaview.js:63 either"},
{(const void*)w11805, "floridaview.js:174 reeflight"},
{(const void*)w11870, "floridaview.js:248 function"},
{(const void*)w12304, "moontown.js:9 function"},
{(const void*)w12517, "moonlockview.js:118 F"},
{(const void*)w12647, "dreamview.js:145 function"},
{(const void*)w12703, "japankit.js:17 bare"},
{(const void*)w12831, "japantowns.js:14 brackets"},
{(const void*)w12878, "japanplaces.js:40 function"},
{(const void*)w12885, "japanplaces.js:47 bamboogrove"},
{(const void*)w12894, "japanplaces.js:57 campers"},
{(const void*)w12954, "japanlittles.js:27 stand4"},
{(const void*)w12973, "japanlittles.js:58 stonelantern"},
{(const void*)w13074, "japancars.js:5 P29"},
{(const void*)w13165, "stamps.js:15 breathe"},
{(const void*)w13184, "stamps.js:32 noon2"},
{(const void*)w13218, "gallery.js:5 near8"},
{(const void*)f13231, "rails.js:19 wet7"},
{(const void*)w13281, "bridges.js:8 at8"},
{(const void*)w13421, "sites.js:213 up"},
{(const void*)w13537, "moon.js:35 lat"},
{(const void*)w13561, "moon.js:65 ARC"},
{(const void*)f13646, "moon.js:131 e"},
{(const void*)f13660, "moon.js:145 at14"}, {(const void*)w13660, "moon.js:145 at14"},
{(const void*)w13728, "moon.js:167 bridge"},
{(const void*)w13846, "meet.js:1 arena"},
{(const void*)w13901, "cast.js:30 over"},
{(const void*)w13977, "scene.js:82 colours"},
{(const void*)f13992, "scene.js:100 inTun"},
{(const void*)w14177, "scene.js:260 function"},
{(const void*)w14218, "scene.js:330 bare"},
{(const void*)w14299, "solid.js:4 css5"},
{(const void*)w14345, "traffic.js:87 back"},
{(const void*)w14351, "traffic.js:97 nose"},
{(const void*)w14389, "traffic.js:178 nose"},
{(const void*)w14394, "traffic.js:187 nose"},
{(const void*)w14526, "traffic.js:420 back"},
{(const void*)w14620, "traffic.js:586 wire2"},
{(const void*)w14692, "traffic.js:673 back"},
{(const void*)w14719, "eight.js:95 draw"},
{(const void*)w14775, "v12.js:88 draw"},
{(const void*)w14786, "young.js:11 function"},
{(const void*)w14863, "young.js:556 front"},
{(const void*)w14868, "young.js:596 draw"},
{(const void*)w14959, "icons.js:3 seg"},
{(const void*)w15006, "icons.js:359 bonnet"},
{(const void*)w15061, "cars3.js:97 draw"},
{(const void*)w15136, "cars2.js:337 rear"},
{(const void*)w15247, "hoods.js:104 draw"},
{(const void*)w15293, "out.js:40 function"},
{(const void*)f15299, "out.js:45 ring6"},
{(const void*)w15371, "rules.js:38 function"},
{(const void*)w15398, "herd.js:29 throws"},
{(const void*)w15507, "others.js:51 function"},
{(const void*)w15539, "rear.js:30 glassOf"},
{(const void*)w15594, "view.js:61 function"},
{(const void*)w15815, "cab.js:30 foot5"},
{(const void*)f15832, "cab.js:70 lay3"},
{(const void*)w15840, "cab.js:74 function"},
{(const void*)w15920, "scene.js:148 can"},
{(const void*)w15939, "scene.js:252 walk2"},
{(const void*)f15982, "scene.js:386 see3"},
{(const void*)w15988, "scene.js:398 function"},
{(const void*)w16053, "scene.js:633 one"},
{(const void*)w16068, "crash.js:9 mix14"},
{(const void*)w16144, "ride.js:54 function"},
{(const void*)w16176, "strip.js:39 draw"},
{(const void*)w16225, "profile.js:8 set"},
{(const void*)w16274, "garage.js:57 function"},
{(const void*)w16311, "crowd.js:24 db"},
{(const void*)w16324, "crowd.js:67 function"},
{(const void*)w16429, "surroundlife.js:17 function"},
{(const void*)w16444, "surroundlife.js:32 function"},
{(const void*)w16529, "surroundlife.js:121 function"},
{(const void*)w16662, "surround.js:51 function"},
{(const void*)w16664, "surround.js:53 function"},
{(const void*)w16667, "surround.js:56 function"},
{(const void*)w16801, "surround.js:186 wave"},
{(const void*)w16818, "surround.js:222 function"},
{(const void*)w16834, "surround.js:241 old3"},
{(const void*)w16877, "station.js:37 play"},
{(const void*)w16911, "station.js:125 pick"},
{(const void*)w17118, "announcer.js:128 way"},
{(const void*)w17141, "stage.js:67 sweeps"},
{(const void*)w17294, "venue.js:158 function"},
{(const void*)w17357, "roadfeel.js:9 step"},
{(const void*)w17403, "tour.js:80 walk"},
{(const void*)f17424, "tour.js:134 d"}, {(const void*)w17424, "tour.js:134 d"},
{(const void*)w17484, "hello.js:3 ease12"},
{(const void*)w17510, "pad.js:32 function"},
{(const void*)w17534, "rumble.js:10 can"},
{(const void*)w17537, "rumble.js:14 test"},
{(const void*)w17712, "story.js:306 act"},
{(const void*)w17775, "story.js:415 none"},
{(const void*)w17791, "story.js:435 tease"},
{(const void*)w18145, "career.js:577 swap"},
{(const void*)w18198, "career.js:638 price"},
{(const void*)w18216, "career.js:662 skyAt"},
{(const void*)w18248, "career.js:879 NOTYOURS"},
{(const void*)w18255, "career.js:895 function"},
{(const void*)w18264, "career.js:915 markOf"},
{(const void*)w18331, "career.js:1006 function"},
{(const void*)w18376, "career.js:1028 rented"},
{(const void*)w18479, "careerrun.js:97 word"},
{(const void*)w18490, "careerrun.js:116 blip"},
{(const void*)w18522, "shoprudy.js:66 function"},
{(const void*)w18574, "shopcar.js:55 sparks2"},
{(const void*)w18659, "shopunder.js:7 reach5"},
{(const void*)w18700, "shopollie.js:81 function"},
{(const void*)w18742, "shopollie.js:110 function"},
{(const void*)w18751, "shopollie.js:119 weeks"},
{(const void*)w18792, "shopollie.js:181 function"},
{(const void*)w18804, "shopollie.js:184 function"},
{(const void*)w18988, "shophome.js:122 talk"},
{(const void*)w19135, "shopshed.js:114 fell"},
{(const void*)w19205, "shopacts.js:170 paint"},
{(const void*)w19208, "shoplines.js:37 about"},
{(const void*)w19243, "shoplife.js:26 function"},
{(const void*)w19418, "shop.js:14 readable"},
{(const void*)w19470, "shop.js:64 function"},
{(const void*)w19555, "shopview.js:38 engine"},
{(const void*)w19618, "shopdeal.js:105 haggle"},
{(const void*)w19757, "firstplaces.js:121 function"},
{(const void*)w19761, "firstplaces.js:124 function"},
{(const void*)w19815, "firstevening.js:61 frame"},
{(const void*)w19826, "firstevening.js:88 goal"},
{(const void*)w19853, "firstevening.js:148 function"},
{(const void*)w19909, "tin.js:16 function"},
{(const void*)w19913, "tin.js:16 function"},
{(const void*)w19971, "tin.js:118 function"},
{(const void*)w20061, "weekcard.js:87 throw"},
{(const void*)w20065, "weekcard.js:91 live"},
{(const void*)w20082, "weekcard.js:102 function"},
{(const void*)w20117, "weekcard.js:126 phorn"},
{(const void*)w20126, "weekcard.js:131 function"},
{(const void*)w20231, "weekcard.js:201 count"},
{(const void*)w20307, "storyart.js:70 chalk"},
{(const void*)w20408, "storyart.js:126 live"},
{(const void*)w20467, "storyart.js:159 FAR13"},
{(const void*)w20495, "storyart.js:177 hushed"},
{(const void*)w20563, "storyart.js:200 function"},
{(const void*)w20586, "storyart.js:208 function"},
{(const void*)w20619, "storyart.js:219 live"},
{(const void*)w20633, "storyart.js:227 towerclock"},
{(const void*)w20665, "storyart.js:252 choose"},
{(const void*)w20717, "careerview.js:14 function"},
{(const void*)w20767, "careerview.js:124 began"},
{(const void*)w20796, "careerview.js:159 function"},
{(const void*)w20831, "careerview.js:196 pits"},
{(const void*)w20895, "careerview.js:257 function"},
{(const void*)w20945, "main.js:47 lasts"},
{(const void*)w20959, "main.js:89 racing"},
{(const void*)w21022, "main.js:259 hand6"},
{(const void*)w21073, "main.js:293 downUp"},
{(const void*)w21106, "main.js:307 showBuild"},
{(const void*)w21258, "main.js:465 late"},
{(const void*)w21265, "main.js:474 anim"},
{(const void*)w21322, "main.js:501 function"},
{(const void*)w21336, "main.js:501 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
