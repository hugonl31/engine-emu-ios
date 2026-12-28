#include "game.hpp"
// function 8065
Value w53(const Call& c) { (void)c;   const Value kit5_6402 = c.fn->held_()[0]; const Value o_6372 = c.fn->held_()[1]; const Value Lh_6411 = c.fn->held_()[2];   
return f61(kit5_6402, get(o_6372, NM(139), SITE(429)), Lh_6411, true, undefined);
}
// stinger 8604
Value w135(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t1173 = listed({listed({Value((num(x_6528) - 0.05)), Value((num(y_6529) - 0.04))}), listed({add(x_6528, Value(0.06)), add(y_6529, Value(0.02))})}); f63(t1173, 0.045, ({ const Value t1172[] = {TX(46)}; call(tint4_6520, undefined, t1172, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ Value t1175 = listed({listed({add(x_6528, Value(0.06)), add(y_6529, Value(0.02))}), listed({add(x_6528, Value(0.16)), Value((num(y_6529) - 0.02))})}); f63(t1175, 0.022, ({ const Value t1174[] = {TX(153)}; call(tint4_6520, undefined, t1174, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// one 9030
Value f169(Value w_6699, Value c2_6700, double f3_6701, double j_6702, Value side7_6703, Value time_6704, Value a2_6705, Value b_6706, Value q2_6707, Value out7_6708) { Globals& G = *now_; 
Value T4_6710 = ({ const Value t1571[] = {c2_6700}; call(G.townOf_293, undefined, t1571, uint32_t(1)); }); double s0_6711 = (f3_6701 * G.FIELD_284); double L2_6712 = (50.0 + (110.0 * Jpow(num(f170(0.0, w_6699, side7_6703, f3_6701, j_6702)), 2.0))); double x02_6713 = ((s0_6711 + ({ double t1572 = G.FIELD_284; (t1572 * num(f170(1.0, w_6699, side7_6703, f3_6701, j_6702))); })) - (L2_6712 / 2.0)); double x12_6714 = (x02_6713 + L2_6712);
if ((less(Value(x12_6714), a2_6705, 0) || less(Value(x02_6713), b_6706, 1))) {
return undefined;
}
if (truthy(({ const Value t1573 = T4_6710; !truthy(t1573) ? t1573 : Value((less(Value(x02_6713), add(get(T4_6710, NM(283), SITE(883)), Value(8.0)), 0) || (x12_6714 > (num(get(T4_6710, NM(85), SITE(884))) - 8.0)))); }))) {
return undefined;
}
for (Walk t1574(({ const Value t1575 = w_6699; ({ const Value t1576[] = {Value((x02_6713 - 150.0)), Value((x12_6714 + 150.0))}; invoke(t1575, NM(303), SITE(885), t1576, uint32_t(2)); }); })); t1574.next();) { Value i_6732 = t1574.now();
{
if ((((((equal(get(i_6732, NM(9), SITE(886)), TX(211)) || equal(get(i_6732, NM(9), SITE(887)), TX(212))) || equal(get(i_6732, NM(9), SITE(888)), TX(213))) || equal(get(i_6732, NM(9), SITE(889)), TX(214))) && less(get(i_6732, NM(283), SITE(890)), Value((x12_6714 + 6.0)), 0)) && less(({ const Value t1579 = get(i_6732, NM(85), SITE(891)); !t1579.none() ? t1579 : ({ Value t1578 = get(i_6732, NM(283), SITE(892)); add(t1578, ({ const Value t1577 = get(i_6732, NM(11), SITE(893)); truthy(t1577) ? t1577 : Value(0.0); })); }); }), Value((x02_6713 - 6.0)), 1))) {
return undefined;
}
if (((less(side7_6703, Value(0.0), 1) && (equal(get(i_6732, NM(9), SITE(894)), TX(17)) || equal(get(i_6732, NM(9), SITE(895)), TX(18)))) && (std::fabs((num(get(i_6732, NM(283), SITE(896))) - ((x02_6713 + x12_6714) / 2.0))) < ((L2_6712 / 2.0) + 95.0)))) {
return undefined;
}
}
}
Value what_6715 = f170(2.0, w_6699, side7_6703, f3_6701, j_6702); bool front5_6716 = less(f170(3.0, w_6699, side7_6703, f3_6701, j_6702), Value(0.5), 0); double id_6717 = (((f3_6701 * 16.0) + j_6702) + (less(side7_6703, Value(0.0), 1) ? 8.0 : 0.0)); double n3_6718 = std::floor(({ Value t1580 = f170(4.0, w_6699, side7_6703, f3_6701, j_6702); (num(t1580) * G.KINDS_283); })); bool kid3_6719 = (Jmod(n3_6718, 8.0) == 7.0);


if (less(what_6715, Value(0.2), 0)) {
{
double X2_6741 = (x02_6713 + (L2_6712 * num(f170(5.0, w_6699, side7_6703, f3_6701, j_6702))));
if ((less(Value(X2_6741), a2_6705, 0) || less(Value(X2_6741), b_6706, 1))) {
return undefined;
}
bool pair3_6742 = less(f170(6.0, w_6699, side7_6703, f3_6701, j_6702), Value(0.62), 0); Value m4_6743 = f170(7.0, w_6699, side7_6703, f3_6701, j_6702);
(void)f172(X2_6741, m4_6743, made(SHAPE(7), {(pair3_6742 ? TX(215) : ({ Value t1581 = listed({TX(216), TX(217), TX(208)}); element(t1581, double(i32((num(f170(8.0, w_6699, side7_6703, f3_6701, j_6702)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out7_6708, side7_6703, n3_6718, id_6717, w_6699, front5_6716, q2_6707);
if (pair3_6742) {
(void)f172((X2_6741 + 0.95), m4_6743, made(SHAPE(8), {TX(217), Value((-1.0)), Value(({ double t1582 = ((n3_6718 + 3.0) + double(i32((num(f170(9.0, w_6699, side7_6703, f3_6701, j_6702)) * 9.0)) | i32(0.0))); Jmod(t1582, G.KINDS_283); })), Value((id_6717 + 0.5))}), out7_6708, side7_6703, n3_6718, id_6717, w_6699, front5_6716, q2_6707);
}
return undefined;
}
}
Value v_6722 = (kid3_6719 ? Value(1.15) : ({ const Value t1583[] = {Value(1.05), Value(1.6), f170(5.0, w_6699, side7_6703, f3_6701, j_6702)}; call(G.mix_25, undefined, t1583, uint32_t(3)); })); double trip3_6723 = (L2_6712 / num(v_6722)); double u_6724 = Jmod(({ double t1584 = (num(time_6704) / trip3_6723); (t1584 + (num(f170(6.0, w_6699, side7_6703, f3_6701, j_6702)) * 2.0)); }), 2.0); double dir_6725 = ((u_6724 < 1.0) ? 1.0 : (-1.0)); double k_6726 = ((u_6724 < 1.0) ? u_6724 : (2.0 - u_6724)); double X_6727 = (x02_6713 + (L2_6712 * k_6726));
if ((less(Value(X_6727), a2_6705, 0) || less(Value(X_6727), b_6706, 1))) {
return undefined;
}
double kk_6728 = (kid3_6719 ? 0.66 : 1.0); Value m3_6729 = f170(8.0, w_6699, side7_6703, f3_6701, j_6702); double walk4_6730 = ((((Jmod(u_6724, 1.0) * L2_6712) / (0.72 * kk_6728)) * M_PI) + (num(f170(9.0, w_6699, side7_6703, f3_6701, j_6702)) * 6.0));
(void)f172(X_6727, m3_6729, made(SHAPE(9), {Value(dir_6725), Value(walk4_6730), TX(218)}), out7_6708, side7_6703, n3_6718, id_6717, w_6699, front5_6716, q2_6707);
if (less(what_6715, Value(0.86), 1)) {
(void)({ Value t1585 = (less(m3_6729, Value(0.5), 1) ? Value((num(m3_6729) - 0.17)) : add(m3_6729, Value(0.17))); f172((X_6727 - (dir_6725 * 0.25)), t1585, made(SHAPE(10), {Value(dir_6725), Value((walk4_6730 + 1.1)), TX(218), Value(Jmod((n3_6718 + 5.0), G.KINDS_283)), Value((id_6717 + 0.5))}), out7_6708, side7_6703, n3_6718, id_6717, w_6699, front5_6716, q2_6707); });
}
return undefined;
}
// function 10179
Value w263(const Call& c) { (void)c;   const Value o_7480 = c.fn->held_()[0];  Value R3_7500 = c[0]; 
return Value((truthy(({ const Value t2770 = o_7480; ({ const Value t2771[] = {R3_7500}; invoke(t2770, NM(10), SITE(1639), t2771, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 11116
Value w295(const Call& c) { (void)c;   const Value c2_7804 = c.fn->held_()[0];  const Value t3379 = listOf(c[0]); Value x_7835 = element(t3379, 0.0); Value y_7836 = element(t3379, 1.0); Value e_7837 = c[1]; 
return ({ const Value t3380 = c2_7804; const Value t3381 = element(t3380, (truthy(e_7837) ? TX(56) : TX(57))); ({ const Value t3382[] = {x_7835, add(y_7836, Value(0.4))}; call(t3381, t3380, t3382, uint32_t(2)); }); });
}
// function 11149
Value w300(const Call& c) { (void)c;     Value R3_7868 = c[0]; 
return Value((truthy(get(R3_7868, NM(17), SITE(2086))) ? 1.0 : 0.0));
}
// put5 18105
Value f404(Value kind4_8783, Value x2_8784, Value o_8785, Value c2_8609, Value items_8651) { if (missing(o_8785)) o_8785 = Value(object()); 
Value it_8786 = ({ Obj* t5549 = object(4); t5549->put(NM(9), kind4_8783); t5549->put(NM(283), add(get(c2_8609, NM(467), SITE(3388)), x2_8784)); t5549->put(NM(0), x2_8784); copyInto(t5549, o_8785); Value{t5549}; });
(void)({ const Value t5550 = items_8651; ({ const Value t5551[] = {it_8786}; invoke(t5550, NM(5), SITE(3389), t5551, uint32_t(1)); }); });
return it_8786;
}
Value w404(const Call& c) { (void)c; const Value c2_8609 = c.fn->held_()[0]; const Value items_8651 = c.fn->held_()[1]; return Value(f404(c[0], c[1], c[2], c2_8609, items_8651)); }
// function 18110
Value w405(const Call& c) { (void)c;   const Value r_8611 = c.fn->held_()[0]; const Value L2_8613 = c.fn->held_()[1];  Value __8787 = c[0]; Value i_8788 = c[1]; Value l_8789 = c[2]; 
return Value((({ Value t5555 = ({ Value t5554 = add(i_8788, Value(0.5)); add(t5554, ({ const Value t5552 = r_8611; ({ const Value t5553[] = {Value((-0.14)), Value(0.14)}; invoke(t5552, NM(546), SITE(3390), t5553, uint32_t(2)); }); })); }); (num(t5555) / num(lengthOf(l_8789, SITE(3391)))); }) * num(L2_8613)));
}
// open_ 18170
Value f420(Value sights8_8658, Value seen2_8657, Box* x2_8831, Value was_8659, Value put__8660) { 
Value l_8838 = ({ const Value t5606 = sights8_8658; ({ const Value t5607[] = {Value(function(w421, "", 1, {seen2_8657, Value(reinterpret_cast<uint64_t>(x2_8831), 0), put__8660}, 2))}; invoke(t5606, NM(4), SITE(3429), t5607, uint32_t(1)); }); }); Value n4_8839 = ({ const Value t5608 = l_8838; ({ const Value t5609[] = {Value(function(w422, "", 1, {was_8659}, 2))}; invoke(t5608, NM(4), SITE(3430), t5609, uint32_t(1)); }); });
return (truthy(lengthOf(n4_8839, SITE(3431))) ? n4_8839 : l_8838);
}
// windAt 18408
Value f511(Value s2_9113, Value t_9114, Box* of2_8595, Box* seed2_8541, Box* blend3_8585, Box* REG_8544, Box* find_8581, Box* EDGE4_8584, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { Globals& G = *now_; 
Value W6_9115 = f501(s2_9113, Value(function(w512, "", 1, {}, 2)), blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); double slow4_9116 = (0.75 + (0.55 * num(({ const Value t5974[] = {seed2_8541->v, Value(81.0), Value(({ double t5975 = (num(s2_9113) / 30000.0); (t5975 + (num(t_9114) * 0.4)); }))}; call(G.noise_29, undefined, t5974, uint32_t(3)); })))); double v_9117 = (num(W6_9115) * (slow4_9116 + (0.18 * num(({ const Value t5976[] = {seed2_8541->v, Value(82.0), Value((num(t_9114) * 220.0))}; call(G.noise_29, undefined, t5976, uint32_t(3)); }))))); double dir_9118 = ({ double t5979 = (250.0 * G.RAD2_557); (t5979 + (num(({ const Value t5977[] = {seed2_8541->v, Value(83.0), Value(({ double t5978 = (num(s2_9113) / 90000.0); (t5978 + (num(t_9114) * 0.12)); }))}; call(G.noise_29, undefined, t5977, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_9117)), Value(dir_9118), Value((num(W6_9115) * slow4_9116))});
}
Value w511(const Call& c) { (void)c; Box* of2_8595 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend3_8585 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE4_8584 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f511(c[0], c[1], of2_8595, seed2_8541, blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, N8_8559, chapters_8553, build7_8577)); }
// dot2 19278
Value f564(Value x_9490, Value y_9491, Value col_9492, double sx_9493, double sy_9494, Value c2_9437, double px3_9461) { 
(void)({ const Value t6747 = col_9492; set(c2_9437, NM(49), t6747, SITE(4348)); t6747; });
(void)({ const Value t6748 = c2_9437; ({ const Value t6749[] = {Value((num(x_9490) - ((sx_9493 * px3_9461) / 2.0))), Value((num(y_9491) - ((sy_9494 * px3_9461) / 2.0))), Value((sx_9493 * px3_9461)), Value((sy_9494 * px3_9461))}; invoke(t6748, NM(73), SITE(4349), t6749, uint32_t(4)); }); });
return undefined;
}
// horn3 23335
Value f607(bool far6_10053, Value q2_9904, bool young_9909, Value o_9903, bool near11_9914, double m3_9907, Box* c2_9898, bool close3_9915, Value face4_9972, Value id_9910) { Globals& G = *now_; 
if ((!truthy(get(q2_9904, NM(763), SITE(5297))) || (young_9909 && !equal(get(q2_9904, NM(763), SITE(5298)), TX(465))))) {
return undefined;
}
Value col_10054 = ({ const Value t8168 = get(o_9903, NM(763), SITE(5299)); truthy(t8168) ? t8168 : TX(487); }); Value H5_10055 = ({ const Value t8169[] = {col_10054, TX(485), Value(((truthy(get(q2_9904, NM(734), SITE(5304))) ? 0.5 : (truthy(get(o_9903, NM(763), SITE(5303))) ? 0.0 : (equal(get(q2_9904, NM(763), SITE(5302)), TX(488)) ? 0.62 : (truthy(({ const Value t8170 = get(q2_9904, NM(175), SITE(5300)); !truthy(t8170) ? t8170 : get(q2_9904, NM(764), SITE(5301)); })) ? 0.5 : 0.0)))) + (far6_10053 ? 0.3 : 0.0)))}; call(G.blend2_725, undefined, t8169, uint32_t(3)); }); Value rings3_10057 = Value(array()); double e_10058 = (far6_10053 ? 0.035 : 0.0);
Value F6_10059 = face4_9972; double sg_10060 = (far6_10053 ? (-1.0) : 1.0);
(void)({ const Value t8171 = c2_9898->v; invoke(t8171, NM(148), SITE(5305), nullptr, uint32_t(0)); });
if (equal(get(q2_9904, NM(763), SITE(5306)), TX(489))) {
{
if (less(({ const Value t8172[] = {id_9910, Value(47.0)}; call(G.hash_28, undefined, t8172, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_10075 = (0.7 + (0.6 * num(({ const Value t8173[] = {id_9910, Value(48.0)}; call(G.hash_28, undefined, t8173, uint32_t(2)); }))));
if (truthy(F6_10059)) { (void)f608(listed({listed({Value((sg_10060 * 0.035)), Value(0.1)}), listed({Value((sg_10060 * 0.06)), Value((0.1 + (0.14 * l_10075)))}), listed({Value((sg_10060 * 0.15)), Value((0.1 + (0.2 * l_10075)))})}), 0.034, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 } else { (void)f608(listed({listed({Value((0.035 + e_10058)), Value(0.095)}), listed({Value((0.02 + e_10058)), Value((0.1 + (0.17 * l_10075)))}), listed({Value((((-0.13) * l_10075) + e_10058)), Value((0.1 + (0.2 * l_10075)))})}), 0.038, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 }
}
}
if (equal(get(q2_9904, NM(763), SITE(5307)), TX(465))) {
{
if (young_9909) {
return undefined;
}
if (truthy(F6_10059)) { (void)f608(listed({listed({Value((sg_10060 * 0.085)), Value(0.09)}), listed({Value((sg_10060 * 0.19)), Value(0.1)}), listed({Value((sg_10060 * 0.2)), Value(0.22)})}), 0.036, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 } else { (void)f608(listed({listed({Value(((-0.01) + e_10058)), Value(0.1)}), listed({Value((0.05 + e_10058)), Value(0.19)}), listed({Value((0.12 + e_10058)), Value(0.2)})}), 0.038, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 }
}
}
if (equal(get(q2_9904, NM(763), SITE(5308)), TX(490))) {
(void)f608(listed({listed({Value((0.0 + e_10058)), Value(0.065)}), listed({Value(((-0.085) + e_10058)), Value(0.035)}), listed({Value(((-0.175) + e_10058)), Value((0.125 + e_10058))})}), 0.05, 0.014, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
}
if (equal(get(q2_9904, NM(763), SITE(5309)), TX(488))) {
if (truthy(F6_10059)) { (void)f608(listed({listed({Value((sg_10060 * 0.08)), Value(0.09)}), listed({Value((sg_10060 * 0.42)), Value(0.08)}), listed({Value((sg_10060 * 0.34)), Value(0.34)})}), 0.055, 0.014, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 } else { (void)f608(listed({listed({Value((0.0 + e_10058)), Value(0.07)}), listed({Value(((-0.34) + e_10058)), Value(0.02)}), listed({Value(((-0.52) + e_10058)), Value(0.2)})}), 0.07, 0.016, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 }
}
if (equal(get(q2_9904, NM(763), SITE(5310)), TX(491))) {
if (truthy(F6_10059)) { (void)f608(listed({listed({Value((sg_10060 * 0.07)), Value(0.1)}), listed({Value((sg_10060 * 0.2)), Value(0.2)}), listed({Value((sg_10060 * 0.1)), Value(0.36)})}), 0.038, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 } else { (void)f608(listed({listed({Value(((-0.01) + e_10058)), Value(0.1)}), listed({Value(((-0.02) + e_10058)), Value(0.25)}), listed({Value((0.06 + e_10058)), Value(0.34)})}), 0.04, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 }
}
if (equal(get(q2_9904, NM(763), SITE(5311)), TX(222))) {
if (truthy(F6_10059)) { (void)f608(listed({listed({Value((sg_10060 * 0.09)), Value(0.09)}), listed({Value((sg_10060 * 0.5)), Value(0.04)}), listed({Value((sg_10060 * 0.62)), Value(0.22)})}), 0.05, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 } else { if (far6_10053) { (void)f608(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 } else { (void)f608(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 }
 }
}
if (equal(get(q2_9904, NM(763), SITE(5312)), TX(492))) {
if (truthy(F6_10059)) { (void)f608(listed({listed({Value((sg_10060 * 0.025)), Value(0.09)}), listed({Value((sg_10060 * 0.03)), Value(0.2)}), listed({Value((sg_10060 * 0.035)), Value(0.26)})}), 0.02, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 } else { (void)f608(listed({listed({Value((0.03 + e_10058)), Value(0.085)}), listed({Value((0.09 + e_10058)), Value(0.24)}), listed({Value((0.06 + e_10058)), Value(0.34)}), listed({Value((0.0 + e_10058)), Value(0.25)})}), 0.022, 0.01, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 }
}
if (equal(get(q2_9904, NM(763), SITE(5313)), TX(493))) {
if (truthy(F6_10059)) { (void)f608(listed({listed({Value((sg_10060 * 0.035)), Value(0.1)}), listed({Value((sg_10060 * 0.1)), Value(0.34)}), listed({Value((sg_10060 * 0.2)), Value(0.52)})}), 0.06, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 } else { (void)f608(listed({listed({Value((0.05 + e_10058)), Value(0.1)}), listed({Value((0.02 + e_10058)), Value(0.5)}), listed({Value(((-0.34) + e_10058)), Value(0.62)}), listed({Value(((-0.42) + e_10058)), Value(0.34)})}), 0.07, 0.02, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 }
}
if (equal(get(q2_9904, NM(763), SITE(5314)), TX(494))) {
if (truthy(F6_10059)) { (void)f608(listed({listed({Value((sg_10060 * 0.04)), Value(0.1)}), listed({Value((sg_10060 * 0.22)), Value(0.2)}), listed({Value((sg_10060 * 0.26)), Value((-0.08))}), listed({Value((sg_10060 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 } else { (void)f608(listed({listed({Value((0.04 + e_10058)), Value(0.1)}), listed({Value(((-0.16) + e_10058)), Value(0.3)}), listed({Value(((-0.26) + e_10058)), Value((-0.12))}), listed({Value((0.08 + e_10058)), Value((-0.08))})}), 0.085, 0.02, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 }
}
if (equal(get(q2_9904, NM(763), SITE(5315)), TX(495))) {
if (truthy(F6_10059)) { (void)f608(listed({listed({Value((sg_10060 * 0.035)), Value(0.09)}), listed({Value((sg_10060 * 0.06)), Value(0.22)}), listed({Value((sg_10060 * 0.03)), Value(0.3)})}), 0.026, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 } else { (void)f608(listed({listed({Value((0.05 + e_10058)), Value(0.09)}), listed({Value((0.07 + e_10058)), Value(0.2)}), listed({Value((0.02 + e_10058)), Value(0.3)})}), 0.03, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
(void)f608(listed({listed({Value((0.06 + e_10058)), Value(0.17)}), listed({Value((0.1 + e_10058)), Value(0.19)}), listed({Value((0.12 + e_10058)), Value(0.22)})}), 0.02, MISSING, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
 }
}
if (equal(get(q2_9904, NM(763), SITE(5316)), TX(496))) {
{
Value A3_10076 = (truthy(F6_10059) ? listed({listed({Value((sg_10060 * 0.03)), Value(0.09)}), listed({Value((sg_10060 * 0.22)), Value(0.26)}), listed({Value((sg_10060 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_10058)), Value(0.09)}), listed({Value(((-0.2) + e_10058)), Value(0.34)}), listed({Value(((-0.04) + e_10058)), Value(0.66)})}));
(void)f608(A3_10076, 0.03, 0.014, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
for (Walk t8174(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t8174.next();) { const Value t8175 = listOf(t8174.now()); Value t_10077 = element(t8175, 0.0); Value dx_10078 = element(t8175, 1.0); Value dy_10079 = element(t8175, 2.0);
{
double u_10080 = (1.0 - num(t_10077)); double X_10081 = ({ double t8179 = ({ double t8177 = ((u_10080 * u_10080) * num(element(element(A3_10076, 0.0), 0.0))); (t8177 + ({ double t8176 = ((2.0 * u_10080) * num(t_10077)); (t8176 * num(element(element(A3_10076, 1.0), 0.0))); })); }); (t8179 + ({ double t8178 = (num(t_10077) * num(t_10077)); (t8178 * num(element(element(A3_10076, 2.0), 0.0))); })); }); double Y_10082 = ({ double t8183 = ({ double t8181 = ((u_10080 * u_10080) * num(element(element(A3_10076, 0.0), 1.0))); (t8181 + ({ double t8180 = ((2.0 * u_10080) * num(t_10077)); (t8180 * num(element(element(A3_10076, 1.0), 1.0))); })); }); (t8183 + ({ double t8182 = (num(t_10077) * num(t_10077)); (t8182 * num(element(element(A3_10076, 2.0), 1.0))); })); }); double d_10083 = (truthy(F6_10059) ? ((-sg_10060) * 0.6) : 1.0);
(void)f608(listed({listed({Value(X_10081), Value(Y_10082)}), listed({Value((X_10081 + ((num(dx_10078) * d_10083) * 0.7))), Value((Y_10082 + (num(dy_10079) * 0.2)))}), listed({Value((X_10081 + (num(dx_10078) * d_10083))), add(Value(Y_10082), dy_10079)})}), 0.02, 0.009, near11_9914, m3_9907, c2_9898, close3_9915, q2_9904, rings3_10057);
}
}
}
}
(void)({ const Value t8184 = H5_10055; set(c2_9898->v, NM(49), t8184, SITE(5317)); t8184; });
(void)({ const Value t8185 = c2_9898->v; invoke(t8185, NM(74), SITE(5318), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings3_10057, SITE(5319)))) {
{
(void)({ const Value t8186 = c2_9898->v; invoke(t8186, NM(148), SITE(5320), nullptr, uint32_t(0)); });
for (Walk t8187(rings3_10057); t8187.next();) { Value v_10084 = t8187.now();
{
(void)({ const Value t8188 = c2_9898->v; ({ const Value t8189[] = {element(v_10084, 0.0), element(v_10084, 1.0)}; invoke(t8188, NM(149), SITE(5321), t8189, uint32_t(2)); }); });
(void)({ const Value t8190 = c2_9898->v; ({ const Value t8191[] = {element(v_10084, 2.0), element(v_10084, 3.0)}; invoke(t8190, NM(62), SITE(5322), t8191, uint32_t(2)); }); });
}
}
(void)({ Value t8194 = c2_9898->v; ({ const Value t8193 = ({ const Value t8192[] = {col_10054, TX(497), Value(0.45)}; call(G.blend2_725, undefined, t8192, uint32_t(3)); }); set(t8194, NM(146), t8193, SITE(5323)); t8193; }); });
(void)({ const double t8195 = 0.008; set(c2_9898->v, NM(147), Value(t8195), SITE(5324)); t8195; });
(void)({ const Value t8196 = c2_9898->v; invoke(t8196, NM(150), SITE(5325), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fill 24880
Value w655(const Call& c) { (void)c;   Box* c2_10437 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_10456 = c[0]; 
(void)({ const Value t9966 = col_10456; set(c2_10437->v, NM(49), t9966, SITE(6445)); t9966; });
(void)({ const Value t9967 = c2_10437->v; invoke(t9967, NM(74), SITE(6446), nullptr, uint32_t(0)); });
return undefined;
}
// run9 27775
Value f784(Value z_11392, double al_11393, double w_11394, Value c2_11352, double n3_11365, Value XS_11364, Value css11_11354, Value mark_11371, Value PX_11357, Value PY_11358, Value world_11353) { 
(void)({ const Value t12594 = c2_11352; invoke(t12594, NM(148), SITE(8129), nullptr, uint32_t(0)); });
{ double q2_11395 = 0.0;
for (; (q2_11395 <= n3_11365); (q2_11395 = (q2_11395 + 1.0))) {
{
Value X_11396 = element(XS_11364, q2_11395);
(void)({ const Value t12596 = c2_11352; const Value t12597 = element(t12596, (truthy(q2_11395) ? TX(56) : TX(57))); ({ Arr* t12598 = array(1); spread(t12598, f779(X_11396, ({ const Value t12599[] = {X_11396}; call(z_11392, undefined, t12599, uint32_t(1)); }), PX_11357, PY_11358, world_11353)); const Value t12598r = call(t12597, t12596, t12598->a, uint32_t(t12598->n)); keep(t12598); t12598r; }); });
}
} }
(void)({ const Value t12601 = ({ const Value t12600[] = {mark_11371, Value(al_11393)}; call(css11_11354, undefined, t12600, uint32_t(2)); }); set(c2_11352, NM(146), t12601, SITE(8130)); t12601; });
(void)({ const double t12602 = w_11394; set(c2_11352, NM(147), Value(t12602), SITE(8131)); t12602; });
(void)({ const Value t12603 = c2_11352; invoke(t12603, NM(150), SITE(8132), nullptr, uint32_t(0)); });
return undefined;
}
// function 28485
Value w860(const Call& c) { (void)c;   const Value v_11696 = c.fn->held_()[0]; const Value S37_11695 = c.fn->held_()[1];  Value a2_11698 = c[0]; Value i_11699 = c[1]; 
return ({ const Value t13719 = a2_11698; ({ const Value t13720[] = {({ Value t13721 = add(get(v_11696, NM(0), SITE(8731)), Value(1.0)); add(t13721, Value((num(i_11699) * 0.75))); }), Value(({ Value t13722 = get(v_11696, NM(301), SITE(8732)); (num(t13722) - (equal(get(get(S37_11695, NM(906), SITE(8733)), NM(9), SITE(8734)), TX(18)) ? 0.95 : 0.35)); })), made(SHAPE(181), {Value(less(get(a2_11698, NM(88), SITE(8735)), Value(0.8), 0))})}; invoke(t13719, NM(895), SITE(8736), t13720, uint32_t(3)); }); });
}
// function 28664
Value w898(const Call& c) { (void)c;   const Value S37_11764 = c.fn->held_()[0];  Value a2_11766 = c[0]; Value i_11767 = c[1]; 
return ({ const Value t14096 = a2_11766; ({ const Value t14097[] = {add(Value((num(get(S37_11764, NM(0), SITE(8984))) - 1.0)), i_11767), get(S37_11764, NM(298), SITE(8985))}; invoke(t14096, NM(895), SITE(8986), t14097, uint32_t(2)); }); });
}
// function 29099
Value w972(const Call& c) { (void)c;   const Value S37_11913 = c.fn->held_()[0];  Value d_11919 = c[0]; 
return ({ const Value t15028 = Value(function(w973, "", 0, {d_11919, S37_11913}, 0)); call(t15028, undefined, nullptr, uint32_t(0)); });
}
// function 29232
Value w995(const Call& c) { (void)c;     Value a2_11961 = c[0]; 
return ({ const Value t15337 = ({ 0.0; undefined; }); set(a2_11961, NM(10), t15337, SITE(9858)); t15337; });
}
// function 29500
static Sleeper g1037(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12052 = c[0]; 
Value v_12053 = (co_await Each{({ const Value t15912 = S37_12052; ({ const Value t15913[] = {made(SHAPE(220), {TX(1119)})}; invoke(t15912, NM(907), SITE(10199), t15913, uint32_t(1)); }); })});
if (!truthy(v_12053)) {
co_return undefined;
}
Value s2_12054 = ({ const Value t15914 = S37_12052; ({ const Value t15915[] = {TX(774), Value((num(get(v_12053, NM(473), SITE(10200))) - 0.8)), Value((num(get(v_12053, NM(298), SITE(10201))) - 0.1)), made(SHAPE(221), {Value(0.9), Value(0.5)})}; invoke(t15914, NM(904), SITE(10202), t15915, uint32_t(4)); }); }); Value a2_12055 = ({ const Value t15916 = v_12053; ({ const Value t15917[] = {TX(695)}; invoke(t15916, NM(901), SITE(10203), t15917, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15918 = a2_12055; ({ const Value t15919[] = {Value((num(get(v_12053, NM(473), SITE(10204))) - 0.7)), get(v_12053, NM(301), SITE(10205)), made(SHAPE(181), {Value(true)})}; invoke(t15918, NM(895), SITE(10206), t15919, uint32_t(3)); }); })});
(void)({ const Value t15920 = S37_12052; ({ const Value t15921[] = {TX(1120), Value((-14.0)), a2_12055}; invoke(t15920, NM(879), SITE(10207), t15921, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15922 = a2_12055; ({ const Value t15923[] = {TX(937), Value(2.4)}; invoke(t15922, NM(899), SITE(10208), t15923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15924 = a2_12055; ({ const Value t15925[] = {TX(808), Value(4.0), made(SHAPE(94), {TX(759)})}; invoke(t15924, NM(899), SITE(10209), t15925, uint32_t(3)); }); })});
Value b_12056 = ({ const Value t15926 = S37_12052; ({ const Value t15927[] = {TX(998), TX(698)}; invoke(t15926, NM(897), SITE(10210), t15927, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15928 = b_12056; ({ const Value t15929[] = {add(get(v_12053, NM(473), SITE(10211)), Value(0.5)), get(v_12053, NM(301), SITE(10212))}; invoke(t15928, NM(895), SITE(10213), t15929, uint32_t(2)); }); })});
(void)({ const Value t15930 = TX(705); set(b_12056, NM(10), t15930, SITE(10214)); t15930; });
(void)(co_await Each{({ const Value t15931 = S37_12052; ({ const Value t15932[] = {({ const Value t15933 = b_12056; ({ const Value t15934[] = {TX(1121), Value(6.0), made(SHAPE(177), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t15933, NM(899), SITE(10215), t15934, uint32_t(3)); }); }), ({ const Value t15935 = a2_12055; ({ const Value t15936[] = {TX(773), Value(6.0)}; invoke(t15935, NM(899), SITE(10216), t15936, uint32_t(2)); }); })}; invoke(t15931, NM(396), SITE(10217), t15932, uint32_t(2)); }); })});
(void)({ const Value t15937 = S37_12052; ({ const Value t15938[] = {TX(994), Value((-16.0)), b_12056}; invoke(t15937, NM(879), SITE(10218), t15938, uint32_t(3)); }); });
(void)({ const double t15939 = 0.9; set(s2_12054, NM(927), Value(t15939), SITE(10219)); t15939; });
(void)(co_await Each{({ const Value t15940 = S37_12052; ({ const Value t15941[] = {({ const Value t15942 = b_12056; ({ const Value t15943[] = {TX(79), Value(3.0), made(SHAPE(177), {Value((-1.0)), TX(825)})}; invoke(t15942, NM(899), SITE(10220), t15943, uint32_t(3)); }); }), ({ const Value t15944 = a2_12055; ({ const Value t15945[] = {TX(791), Value(3.0)}; invoke(t15944, NM(899), SITE(10221), t15945, uint32_t(2)); }); })}; invoke(t15940, NM(396), SITE(10222), t15941, uint32_t(2)); }); })});
(void)({ const bool t15946 = true; set(s2_12054, NM(905), Value(t15946), SITE(10223)); t15946; });
(void)(co_await Each{({ const Value t15947 = S37_12052; ({ const Value t15948[] = {({ const Value t15949 = b_12056; ({ const Value t15950[] = {TX(827), Value(2.0)}; invoke(t15949, NM(899), SITE(10224), t15950, uint32_t(2)); }); }), ({ const Value t15951 = a2_12055; ({ const Value t15952[] = {TX(742), Value(2.0)}; invoke(t15951, NM(899), SITE(10225), t15952, uint32_t(2)); }); })}; invoke(t15947, NM(396), SITE(10226), t15948, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15953 = S37_12052; ({ const Value t15954[] = {({ const Value t15955 = a2_12055; ({ const Value t15956[] = {TX(1122), Value(1.6)}; invoke(t15955, NM(899), SITE(10227), t15956, uint32_t(2)); }); }), ({ const Value t15957 = b_12056; ({ const Value t15958[] = {TX(1122), Value(1.6)}; invoke(t15957, NM(899), SITE(10228), t15958, uint32_t(2)); }); })}; invoke(t15953, NM(396), SITE(10229), t15954, uint32_t(2)); }); })});
(void)({ const Value t15959 = S37_12052; ({ const Value t15960[] = {({ const Value t15961 = b_12056; invoke(t15961, NM(562), SITE(10230), nullptr, uint32_t(0)); })}; invoke(t15959, NM(86), SITE(10231), t15960, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15962 = v_12053; ({ const Value t15963[] = {a2_12055}; invoke(t15962, NM(908), SITE(10232), t15963, uint32_t(1)); }); })});
(void)({ const Value t15964 = v_12053; invoke(t15964, NM(909), SITE(10233), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15965 = S37_12052; ({ const Value t15966[] = {Value(1.6)}; invoke(t15965, NM(831), SITE(10234), t15966, uint32_t(1)); }); })});
(void)({ const Value t15967 = v_12053; invoke(t15967, NM(910), SITE(10235), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1037(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1037(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29580
Value w1051(const Call& c) { (void)c;     Value b_12080 = c[0]; 
return ({ const Value t16160 = b_12080; ({ const Value t16161[] = {TX(742), Value(2.5)}; invoke(t16160, NM(899), SITE(10352), t16161, uint32_t(2)); }); });
}
// function 29689
Value w1064(const Call& c) { (void)c;     Value b_12114 = c[0]; 
return ({ const Value t16407 = b_12114; invoke(t16407, NM(901), SITE(10521), nullptr, uint32_t(0)); });
}
// function 29816
static Sleeper g1071(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12142 = c[0]; 
Value l_12143 = ({ const Value t16669[] = {S37_12142, TX(695), Value(3.0)}; call(G.group2_946, undefined, t16669, uint32_t(3)); });
(void)(co_await Each{({ const Value t16670 = S37_12142; ({ Arr* t16671 = array(1); spread(t16671, ({ const Value t16672 = l_12143; ({ const Value t16673[] = {Value(function(w1072, "", 2, {S37_12142}, 2))}; invoke(t16672, NM(41), SITE(10709), t16673, uint32_t(1)); }); })); const Value t16671r = invoke(t16670, NM(396), SITE(10710), t16671->a, uint32_t(t16671->n)); keep(t16671); t16671r; }); })});
(void)({ const Value t16674 = l_12143; ({ const Value t16675[] = {Value(function(w1073, "", 1, {}, 2))}; invoke(t16674, NM(12), SITE(10711), t16675, uint32_t(1)); }); });
Value u_12144 = ({ const Value t16676 = S37_12142; ({ const Value t16677[] = {TX(1142), add(get(S37_12142, NM(0), SITE(10712)), Value(14.0)), Value(26.8), made(SHAPE(228), {Value(13.0), Value(20.0)})}; invoke(t16676, NM(904), SITE(10713), t16677, uint32_t(4)); }); });
double t_12145 = 0.0;
(void)(co_await Each{({ const Value t16678 = S37_12142; ({ const Value t16679[] = {Value(1.0)}; invoke(t16678, NM(831), SITE(10714), t16679, uint32_t(1)); }); })});
(void)({ const Value t16680 = l_12143; ({ const Value t16681[] = {Value(function(w1074, "", 1, {}, 2))}; invoke(t16680, NM(12), SITE(10715), t16681, uint32_t(1)); }); });
(void)({ const Value t16682 = S37_12142; ({ const Value t16683[] = {TX(997), Value((-14.0)), element(l_12143, 0.0)}; invoke(t16682, NM(879), SITE(10716), t16683, uint32_t(3)); }); });
while ((t_12145 < 1.0)) {
{
(void)(t_12145 = ({ double t16684 = t_12145; (t16684 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t16687 = ({ double t16686 = ({ Value t16685 = add(get(S37_12142, NM(0), SITE(10717)), Value(14.0)); (num(t16685) - (22.0 * t_12145)); }); (t16686 + (2.0 * std::sin((t_12145 * 9.0)))); }); set(u_12144, NM(0), Value(t16687), SITE(10718)); t16687; });
(void)({ const double t16689 = ({ double t16688 = (13.0 + (2.0 * std::sin((t_12145 * 14.0)))); (t16688 + ((t_12145 > 0.85) ? ((t_12145 - 0.85) * 90.0) : 0.0)); }); set(u_12144, NM(104), Value(t16689), SITE(10719)); t16689; });
}
}
(void)({ const bool t16690 = true; set(u_12144, NM(905), Value(t16690), SITE(10720)); t16690; });
(void)({ const Value t16691 = l_12143; ({ const Value t16692[] = {Value(function(w1075, "", 1, {}, 2))}; invoke(t16691, NM(12), SITE(10721), t16692, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16693 = S37_12142; ({ const Value t16694[] = {({ const Value t16695 = element(l_12143, 0.0); ({ const Value t16696[] = {TX(937), Value(2.0)}; invoke(t16695, NM(899), SITE(10722), t16696, uint32_t(2)); }); }), ({ const Value t16697 = element(l_12143, 1.0); ({ const Value t16698[] = {TX(216), Value(3.0), made(SHAPE(94), {TX(216)})}; invoke(t16697, NM(899), SITE(10723), t16698, uint32_t(3)); }); }), ({ const Value t16699 = element(l_12143, 2.0); ({ const Value t16700[] = {TX(803), Value(3.0)}; invoke(t16699, NM(899), SITE(10724), t16700, uint32_t(2)); }); })}; invoke(t16693, NM(396), SITE(10725), t16694, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16701 = S37_12142; ({ Arr* t16702 = array(1); spread(t16702, ({ const Value t16703 = l_12143; ({ const Value t16704[] = {Value(function(w1076, "", 1, {S37_12142}, 2))}; invoke(t16703, NM(41), SITE(10726), t16704, uint32_t(1)); }); })); const Value t16702r = invoke(t16701, NM(396), SITE(10727), t16702->a, uint32_t(t16702->n)); keep(t16702); t16702r; }); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30485
static Sleeper g1146(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12297 = c[0]; 
Value b_12298 = ({ const Value t18046 = S37_12297; ({ const Value t18047[] = {TX(941), add(get(S37_12297, NM(0), SITE(11691)), Value(0.8)), get(S37_12297, NM(298), SITE(11692))}; invoke(t18046, NM(904), SITE(11693), t18047, uint32_t(3)); }); }); Value k_12299 = ({ const Value t18048 = S37_12297; ({ const Value t18049[] = {TX(1167), null, made(SHAPE(232), {Value((num(element(get(S37_12297, NM(433), SITE(11694)), 0.0)) - 2.0)), Value((num(get(S37_12297, NM(298), SITE(11695))) - 0.05)), Value(2.0)})}; invoke(t18048, NM(898), SITE(11696), t18049, uint32_t(3)); }); }); Value l_12300 = ({ const Value t18050[] = {S37_12297, TX(695), Value(2.0), TX(32)}; call(G.group2_946, undefined, t18050, uint32_t(4)); });
(void)({ const Value t18051 = S37_12297; ({ const Value t18052[] = {({ const Value t18053 = S37_12297; ({ Arr* t18054 = array(1); spread(t18054, ({ const Value t18055 = l_12300; ({ const Value t18056[] = {Value(function(w1147, "", 2, {S37_12297}, 2))}; invoke(t18055, NM(41), SITE(11697), t18056, uint32_t(1)); }); })); const Value t18054r = invoke(t18053, NM(396), SITE(11698), t18054->a, uint32_t(t18054->n)); keep(t18054); t18054r; }); })}; invoke(t18051, NM(86), SITE(11699), t18052, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18057 = k_12299; ({ const Value t18058[] = {Value((num(get(S37_12297, NM(0), SITE(11700))) - 0.5)), get(S37_12297, NM(298), SITE(11701)), made(SHAPE(171), {Value(1.2)})}; invoke(t18057, NM(895), SITE(11702), t18058, uint32_t(3)); }); })});
(void)({ const Value t18059 = S37_12297; ({ const Value t18060[] = {TX(997), Value((-10.0)), element(l_12300, 0.0)}; invoke(t18059, NM(879), SITE(11703), t18060, uint32_t(3)); }); });
(void)({ const Value t18061 = S37_12297; ({ const Value t18062[] = {({ const Value t18063 = element(l_12300, 0.0); ({ const Value t18064[] = {TX(635), Value(8.0), made(SHAPE(200), {TX(216), Value((-1.0))})}; invoke(t18063, NM(899), SITE(11704), t18064, uint32_t(3)); }); })}; invoke(t18061, NM(86), SITE(11705), t18062, uint32_t(1)); }); });
(void)({ const Value t18065 = S37_12297; ({ const Value t18066[] = {({ const Value t18067 = element(l_12300, 1.0); ({ const Value t18068[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t18067, NM(901), SITE(11706), t18068, uint32_t(2)); }); })}; invoke(t18065, NM(86), SITE(11707), t18066, uint32_t(1)); }); });
(void)({ const Value t18069 = S37_12297; ({ const Value t18070[] = {TX(1156), Value((-8.0)), k_12299}; invoke(t18069, NM(879), SITE(11708), t18070, uint32_t(3)); }); });
(void)({ const Value t18071 = S37_12297; ({ const Value t18072[] = {TX(978), Value((-10.0)), b_12298, Value(0.6)}; invoke(t18071, NM(879), SITE(11709), t18072, uint32_t(4)); }); });
(void)({ const double t18073 = 1.0; set(b_12298, NM(922), Value(t18073), SITE(11710)); t18073; });
(void)({ const double t18074 = 1.0; set(k_12299, NM(737), Value(t18074), SITE(11711)); t18074; });
(void)(co_await Each{({ const Value t18075 = S37_12297; ({ const Value t18076[] = {({ const Value t18077 = S37_12297; ({ const Value t18078[] = {Value(9.0), Value(15.0)}; invoke(t18077, NM(304), SITE(11712), t18078, uint32_t(2)); }); })}; invoke(t18075, NM(831), SITE(11713), t18076, uint32_t(1)); }); })});
(void)({ const double t18079 = 0.0; set(k_12299, NM(737), Value(t18079), SITE(11714)); t18079; });
(void)(co_await Each{({ const Value t18080 = S37_12297; ({ const Value t18081[] = {Value(function(w1148, "", 0, {S37_12297}, 2)), Value(5.0)}; invoke(t18080, NM(912), SITE(11715), t18081, uint32_t(2)); }); })});
(void)({ const Value t18082 = S37_12297; ({ const Value t18083[] = {TX(1156), Value((-8.0)), k_12299}; invoke(t18082, NM(879), SITE(11716), t18083, uint32_t(3)); }); });
(void)({ const Value t18084 = S37_12297; ({ const Value t18085[] = {({ const Value t18086 = element(l_12300, 0.0); ({ const Value t18087[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t18086, NM(901), SITE(11717), t18087, uint32_t(2)); }); })}; invoke(t18084, NM(86), SITE(11718), t18085, uint32_t(1)); }); });
(void)({ const double t18088 = (-1.0); set(k_12299, NM(121), Value(t18088), SITE(11719)); t18088; });
(void)(co_await Each{({ const Value t18089 = k_12299; ({ const Value t18090[] = {Value((num(element(get(S37_12297, NM(433), SITE(11720)), 0.0)) - 3.0)), get(S37_12297, NM(298), SITE(11721)), made(SHAPE(171), {Value(3.0)})}; invoke(t18089, NM(895), SITE(11722), t18090, uint32_t(3)); }); })});
(void)({ const bool t18091 = true; set(k_12299, NM(905), Value(t18091), SITE(11723)); t18091; });
Value m3_12301 = ({ const Value t18092 = S37_12297; ({ const Value t18093[] = {TX(918), TX(32)}; invoke(t18092, NM(897), SITE(11724), t18093, uint32_t(2)); }); });
(void)({ const Value t18094 = TX(641); set(m3_12301, NM(10), t18094, SITE(11725)); t18094; });
(void)(co_await Each{({ const Value t18095 = m3_12301; ({ const Value t18096[] = {add(get(S37_12297, NM(0), SITE(11726)), Value(1.5)), get(S37_12297, NM(298), SITE(11727))}; invoke(t18095, NM(895), SITE(11728), t18096, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18097 = m3_12301; ({ const Value t18098[] = {TX(937), Value(2.0)}; invoke(t18097, NM(899), SITE(11729), t18098, uint32_t(2)); }); })});
(void)({ const double t18099 = 0.0; set(b_12298, NM(922), Value(t18099), SITE(11730)); t18099; });
(void)(co_await Each{({ const Value t18100 = m3_12301; ({ const Value t18101[] = {TX(642), Value(5.0)}; invoke(t18100, NM(899), SITE(11731), t18101, uint32_t(2)); }); })});
(void)({ const bool t18102 = true; set(b_12298, NM(905), Value(t18102), SITE(11732)); t18102; });
(void)(co_await Each{({ const Value t18103 = m3_12301; ({ const Value t18104[] = {Value(1.0)}; invoke(t18103, NM(901), SITE(11733), t18104, uint32_t(1)); }); })});
co_return undefined;
}
Value w1146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30649
Value w1169(const Call& c) { (void)c;     Value q2_12347 = c[0]; 
return ({ const Value t18424 = q2_12347; ({ const Value t18425[] = {TX(773), Value(3.0)}; invoke(t18424, NM(899), SITE(11961), t18425, uint32_t(2)); }); });
}
// function 30973
Value w1205(const Call& c) { (void)c;   const Value S37_12438 = c.fn->held_()[0];  Value a2_12447 = c[0]; Value k_12448 = c[1]; 
return ({ const Value t18955 = a2_12447; ({ const Value t18956[] = {({ const Value t18957 = S37_12438; ({ const Value t18958[] = {TX(693), TX(484), TX(773), TX(936)}; invoke(t18957, NM(896), SITE(12269), t18958, uint32_t(4)); }); }), ({ const Value t18959 = S37_12438; ({ const Value t18960[] = {Value(3.0), Value(6.0)}; invoke(t18959, NM(304), SITE(12270), t18960, uint32_t(2)); }); }), made(SHAPE(94), {(truthy(k_12448) ? ({ 0.0; undefined; }) : ({ const Value t18961 = S37_12438; ({ const Value t18962[] = {({ 0.0; undefined; }), TX(1224)}; invoke(t18961, NM(896), SITE(12271), t18962, uint32_t(2)); }); }))})}; invoke(t18955, NM(899), SITE(12272), t18956, uint32_t(3)); }); });
}
// leap 31435
static Sleeper g1259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12603 = c[0]; Value a2_12604 = c[1]; Value x_12605 = c[2]; Value t19940 = c[3]; if (t19940.undef()) t19940 = Value(0.3); Value high4_12606 = t19940; 
double d_12607 = (less(x_12605, get(a2_12604, NM(0), SITE(12919)), 1) ? 1.0 : (-1.0));
(void)({ const double t19941 = d_12607; set(a2_12604, NM(121), Value(t19941), SITE(12920)); t19941; });
while ((((num(x_12605) - num(get(a2_12604, NM(0), SITE(12921)))) * d_12607) > 0.05)) {
{
{ double n3_12612 = 0.0;
for (; truthy(({ const bool t19946 = (n3_12612 < 600.0); !t19946 ? Value(t19946) : ({ const Value t19943 = get(S37_12603, NM(848), SITE(12922)); ({ const Value t19944[] = {({ Value t19945 = get(a2_12604, NM(0), SITE(12923)); add(t19945, Value((d_12607 * Jmin(1.8, (std::fabs((num(x_12605) - num(get(a2_12604, NM(0), SITE(12924))))) + 0.3))))); }), get(a2_12604, NM(298), SITE(12925)), get(a2_12604, NM(0), SITE(12926)), get(a2_12604, NM(298), SITE(12927))}; invoke(t19943, NM(918), SITE(12928), t19944, uint32_t(4)); }); }); })); (n3_12612 = (n3_12612 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_12608 = 0.0;
Value x02_12609 = get(a2_12604, NM(0), SITE(12929)); double w_12610 = Jmin(1.5, std::fabs((num(x_12605) - num(x02_12609)))); double T4_12611 = (2.0 * std::sqrt(((2.0 * num(high4_12606)) / 1.62)));
(void)({ const Value t19947 = TX(961); set(a2_12604, NM(94), t19947, SITE(12930)); t19947; });
while ((t_12608 < 1.0)) {
{
(void)(t_12608 = Jmin(1.0, ({ double t19948 = t_12608; (t19948 + (num((co_await Rest{undefined})) / T4_12611)); })));
(void)({ const Value t19949 = add(x02_12609, Value(((d_12607 * w_12610) * t_12608))); set(a2_12604, NM(0), t19949, SITE(12931)); t19949; });
(void)({ const double t19952 = ({ double t19951 = ({ double t19950 = (4.0 * num(high4_12606)); (t19950 * t_12608); }); (t19951 * (1.0 - t_12608)); }); set(a2_12604, NM(104), Value(t19952), SITE(12932)); t19952; });
}
}
(void)({ const double t19953 = 0.0; set(a2_12604, NM(104), Value(t19953), SITE(12933)); t19953; });
(void)({ const Value t19954 = TX(208); set(a2_12604, NM(94), t19954, SITE(12934)); t19954; });
(void)(co_await Each{({ const Value t19955 = S37_12603; ({ const Value t19956[] = {Value(0.14)}; invoke(t19955, NM(831), SITE(12935), t19956, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33346
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_12923 = c.fn->held_()[0]; const Value a2_12920 = c.fn->held_()[1]; const Value b_12921 = c.fn->held_()[2];  
while (!truthy(get(g_12923, NM(905), SITE(14198)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t21956 = (num(({ Value t21955 = get(a2_12920, NM(0), SITE(14199)); add(t21955, get(b_12921, NM(0), SITE(14200))); })) / 2.0); set(g_12923, NM(0), Value(t21956), SITE(14201)); t21956; });
(void)({ const bool t21957 = false; set(g_12923, NM(928), Value(t21957), SITE(14202)); t21957; });
}
}
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33401
static Sleeper g1360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12928 = c.fn->held_()[0]; const Value i_12936 = c.fn->held_()[1]; const Value a2_12935 = c.fn->held_()[2]; const Value p_12934 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22033 = S37_12928; ({ const Value t22034[] = {Value((num(i_12936) * 0.3))}; invoke(t22033, NM(831), SITE(14249), t22034, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22035 = a2_12935; ({ const Value t22036[] = {p_12934, Value((4.2 - (num(i_12936) * 0.3))), made(SHAPE(173), {Value(1.0)})}; invoke(t22035, NM(899), SITE(14250), t22036, uint32_t(3)); }); })});
co_return undefined;
}
Value w1360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shadow 34884
Value f1420(Value K_13184, Value x_13185, Value y_13186, double w_13187) { Globals& G = *now_; 
if ((less(get(get(K_13184, NM(97), SITE(14769)), NM(388), SITE(14770)), Value(0.05), 1) && !truthy(get(K_13184, NM(847), SITE(14771))))) {
(void)({ Value t22784 = get(K_13184, NM(127), SITE(14772)); Value t22785 = ({ const Value t22783[] = {Value(1.1), Value((w_13187 * 0.09))}; call(G.max8_997, undefined, t22783, uint32_t(2)); }); Value t22786 = Value(function(w1421, "", 1, {K_13184}, 2)); f196(t22784, x_13185, y_13186, w_13187, t22785, t22786, (0.28 * num(get(get(K_13184, NM(97), SITE(14773)), NM(388), SITE(14774))))); });
}
return undefined;
}
// function 34894
Value w1424(const Call& c) { (void)c;      
return undefined;
}
// go4 41020
Value w1509(const Call& c) { (void)c;   Box* open10_13935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_13928 = c.fn->held_()[1];  Value x_13986 = c[0]; Value y_13987 = c[1]; 
if (truthy(open10_13935->v)) {
(void)({ const Value t24606 = p_13928; ({ const Value t24607[] = {x_13986, y_13987}; invoke(t24606, NM(62), SITE(16176), t24607, uint32_t(2)); }); });
} else {
{
(void)({ const Value t24608 = p_13928; ({ const Value t24609[] = {x_13986, y_13987}; invoke(t24608, NM(149), SITE(16177), t24609, uint32_t(2)); }); });
(void)(open10_13935->v = Value(true));
}
}
return undefined;
}
// function 41194
Value w1535(const Call& c) { (void)c;     Value v_14160 = c[0]; 
return ({ const Value t24913 = ({ const Value t24911 = v_14160; ({ const Value t24912[] = {TX(25)}; invoke(t24911, NM(45), SITE(16356), t24912, uint32_t(1)); }); }); ({ const Value t24914[] = {global(NM(1021), SITE(16357))}; invoke(t24913, NM(41), SITE(16358), t24914, uint32_t(1)); }); });
}
// h4 46040
Value f1806(double q2_16332, Value H5_16276, Value near11_16294, Box* i_16326, Value N8_16320) { Globals& G = *now_; 
return ({ const Value t29496[] = {get(H5_16276, NM(296), SITE(19254)), Value(((3200.0 + (num(get(near11_16294, NM(1200), SITE(19255))) * 16.0)) + q2_16332)), ({ Value t29497 = i_16326->v; add(t29497, Value((num(get(N8_16320, NM(304), SITE(19256))) * 7919.0))); })}; call(G.hash_28, undefined, t29496, uint32_t(3)); });
}
// valley2 46208
Value f1817(Value K_16511, Value H5_16512, Value a2_16513, Value was_16514, Value z_16515) { Globals& G = *now_; 
if ((less(z_16515, Value(480.0), 0) || less(was_16514, Value(16000.0), 1))) {
return undefined;
}
const Value t29703 = K_16511; needObject(t29703); Value c2_16516 = get(t29703, NM(127), SITE(19421)); Value css11_16517 = get(t29703, NM(359), SITE(19422)); Value mixc12_16518 = get(t29703, NM(360), SITE(19423)); Value L2_16519 = get(t29703, NM(97), SITE(19424)); Value box10_16520 = get(t29703, NM(259), SITE(19425)); Value right_16521 = get(t29703, NM(422), SITE(19426)); Value s2_16522 = get(t29703, NM(283), SITE(19427)); Value PX_16523 = get(t29703, NM(419), SITE(19428)); Value PY_16524 = get(t29703, NM(420), SITE(19429)); Value f3_16525 = get(t29703, NM(101), SITE(19430)); Value dz_16526 = get(t29703, NM(409), SITE(19431)); Value world_16527 = get(t29703, NM(308), SITE(19432)); Value land_16528 = get(t29703, NM(287), SITE(19433)); Value here3_16529 = get(t29703, NM(309), SITE(19434)); Value bot_16530 = get(t29703, NM(417), SITE(19435)); double zz_16531 = std::sqrt((num(was_16514) * num(z_16515))); double m3_16532 = (num(f3_16525) / num(add(Value(zz_16531), dz_16526))); double G14_16533 = 2600.0; Value eye3_16534 = ({ const Value t29704 = get(K_16511, NM(706), SITE(19436)); !t29704.none() ? t29704 : get(here3_16529, NM(481), SITE(19437)); }); Value x02_16535 = ({ const Value t29705[] = {s2_16522, Value(zz_16531)}; call(PX_16523, undefined, t29705, uint32_t(2)); });

Value P14_16538 = Value(array());
double y02_16539 = 1000000000.0; double y12_16540 = (-1000000000.0);
{ double x_16555 = (num(get(box10_16520, NM(0), SITE(19438))) - 20.0);
for (; ({ double t29707 = x_16555; less(Value(t29707), add(right_16521, Value(40.0)), 2); }); (void)(x_16555 = (x_16555 + 20.0))) {
{
Value X_16556 = add(s2_16522, Value(((x_16555 - num(x02_16535)) / m3_16532))); Value y_16557 = ({ const Value t29708[] = {Value(({ double t29710 = f1819(X_16556, G14_16533, zz_16531, H5_16512, z_16515, eye3_16534, land_16528); (t29710 + ((2.2 + (zz_16531 * 0.0006)) * num(({ const Value t29709[] = {get(H5_16512, NM(296), SITE(19439)), Value(3451.0), Value((num(X_16556) / 170.0)), z_16515}; call(G.noise_29, undefined, t29709, uint32_t(4)); })))); })), Value(zz_16531)}; call(PY_16524, undefined, t29708, uint32_t(2)); });
(void)({ const Value t29711 = P14_16538; ({ const Value t29712[] = {Value(x_16555), y_16557}; invoke(t29711, NM(5), SITE(19440), t29712, uint32_t(2)); }); });
(void)(y02_16539 = Jmin(y02_16539, num(y_16557)));
(void)(y12_16540 = Jmax(y12_16540, num(y_16557)));
}
} }
if (({ double t29714 = y02_16539; less(Value(t29714), ({ const Value t29713 = bot_16530; !t29713.none() ? t29713 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16541 = ({ const Value t29715[] = {({ const Value t29716[] = {get(L2_16519, NM(399), SITE(19441)), get(L2_16519, NM(449), SITE(19442)), Value(0.3)}; call(mixc12_16518, undefined, t29716, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L2_16519, NM(389), SITE(19443))))))}; call(mixc12_16518, undefined, t29715, uint32_t(3)); }); double soft9_16542 = Jmax(3.0, (16.0 * m3_16532)); Value g_16543 = ({ const Value t29717 = c2_16516; ({ const Value t29718[] = {Value(0.0), Value(y02_16539), Value(0.0), Value((y12_16540 + soft9_16542))}; invoke(t29717, NM(66), SITE(19444), t29718, uint32_t(4)); }); }); double k_16544 = ({ double t29722 = (0.9 * num(({ const Value t29719[] = {a2_16513, Value(0.05), Value(0.6)}; call(G.ease_27, undefined, t29719, uint32_t(3)); }))); (t29722 * (1.0 - num(({ const Value t29720[] = {({ const Value t29721 = get(here3_16529, NM(1162), SITE(19445)); truthy(t29721) ? t29721 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_27, undefined, t29720, uint32_t(3)); })))); });
(void)({ const Value t29723 = g_16543; ({ const Value t29724[] = {Value(0.0), ({ const Value t29725[] = {({ const Value t29726[] = {col_16541, element(({ const Value t29727 = L2_16519; ({ const Value t29728[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29727, NM(333), SITE(19446), t29728, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc12_16518, undefined, t29726, uint32_t(3)); }), Value((0.55 * k_16544))}; call(css11_16517, undefined, t29725, uint32_t(2)); })}; invoke(t29723, NM(68), SITE(19447), t29724, uint32_t(2)); }); });
(void)({ const Value t29729 = g_16543; ({ const Value t29730[] = {Value(1.0), ({ const Value t29731[] = {col_16541, Value(k_16544)}; call(css11_16517, undefined, t29731, uint32_t(2)); })}; invoke(t29729, NM(68), SITE(19448), t29730, uint32_t(2)); }); });
(void)({ const Value t29732 = g_16543; set(c2_16516, NM(49), t29732, SITE(19449)); t29732; });
(void)({ const Value t29733 = c2_16516; invoke(t29733, NM(148), SITE(19450), nullptr, uint32_t(0)); });
(void)({ const Value t29734 = c2_16516; ({ const Value t29735[] = {element(P14_16538, 0.0), element(P14_16538, 1.0)}; invoke(t29734, NM(149), SITE(19451), t29735, uint32_t(2)); }); });
{ double i_16558 = 2.0;
for (; ({ double t29737 = i_16558; less(Value(t29737), lengthOf(P14_16538, SITE(19452)), 0); }); (void)(i_16558 = (i_16558 + 2.0))) {
(void)({ const Value t29738 = c2_16516; ({ const Value t29739[] = {element(P14_16538, i_16558), element(P14_16538, (i_16558 + 1.0))}; invoke(t29738, NM(62), SITE(19453), t29739, uint32_t(2)); }); });
} }
double foot7_16545 = ({ Value t29741 = ({ const Value t29740 = bot_16530; !t29740.none() ? t29740 : Value(1000000000.0); }); Jmin(num(t29741), ((y12_16540 + (90.0 * m3_16532)) + 12.0)); });
(void)({ const Value t29742 = c2_16516; ({ const Value t29743[] = {add(right_16521, Value(40.0)), Value(foot7_16545)}; invoke(t29742, NM(62), SITE(19454), t29743, uint32_t(2)); }); });
(void)({ const Value t29744 = c2_16516; ({ const Value t29745[] = {Value((num(get(box10_16520, NM(0), SITE(19455))) - 20.0)), Value(foot7_16545)}; invoke(t29744, NM(62), SITE(19456), t29745, uint32_t(2)); }); });
(void)({ const Value t29746 = c2_16516; invoke(t29746, NM(158), SITE(19457), nullptr, uint32_t(0)); });
(void)({ const Value t29747 = c2_16516; invoke(t29747, NM(74), SITE(19458), nullptr, uint32_t(0)); });
return undefined;
}
// function 52811
Value w2193(const Call& c) { (void)c;   const double M6_17297 = num(c.fn->held_()[0]); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17294 = num(c.fn->held_()[2]); const Value A3_17300 = c.fn->held_()[3]; Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17298 = c.fn->held_()[6]; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17168 = c.fn->held_()[10]; Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_19502 = 0.0;
for (; (i_19502 <= M6_17297); (i_19502 = (i_19502 + 1.0))) {
{
double X_19503 = num(add(X02_17295->v, Value((i_19502 * dX_17294)))); Value z_19504 = add(element(A3_17300, i_19502), Value(4.6)); Value x_19505 = f2104(Value(X_19503), z_19504, carX_17194, s2_17190, f3_17188, dz_17180); double y_19506 = f2105(element(P14_17298, i_19502), z_19504, yh_17196, H0_17193, f3_17188, dz_17180);
if (truthy(i_19502)) { (void)({ const Value t37288 = c2_17167->v; ({ const Value t37289[] = {x_19505, Value(y_19506)}; invoke(t37288, NM(62), SITE(23895), t37289, uint32_t(2)); }); });
 } else { (void)({ const Value t37290 = c2_17167->v; ({ const Value t37291[] = {x_19505, Value(y_19506)}; invoke(t37290, NM(149), SITE(23896), t37291, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t37292 = c2_17167->v; ({ const Value t37293[] = {add(right_17198->v, Value(20.0)), add(bot_17197->v, Value(2.0))}; invoke(t37292, NM(62), SITE(23897), t37293, uint32_t(2)); }); });
(void)({ const Value t37294 = c2_17167->v; ({ const Value t37295[] = {Value((num(get(box10_17168, NM(0), SITE(23898))) - 20.0)), add(bot_17197->v, Value(2.0))}; invoke(t37294, NM(62), SITE(23899), t37295, uint32_t(2)); }); });
(void)({ const Value t37296 = c2_17167->v; invoke(t37296, NM(158), SITE(23900), nullptr, uint32_t(0)); });
return undefined;
}
// function 53514
Value w2203(const Call& c) { (void)c;     Value a2_19532 = c[0]; Value b_19533 = c[1]; 
return Value(({ Value t37326 = element(b_19533, 0.0); (num(t37326) - num(element(a2_19532, 0.0))); }));
}
// over5 56601
Value f2354(Value K_20700, Value n3_20701, Value z_20702, Value i0_20703, Value N8_20704, Value x02_20705, Value dx_20706, Value SP_20707, Value Y_20708) { Globals& G = *now_; 
Value A3_20709 = ({ Value t39383 = get(K_20700, NM(487), SITE(25123)); element(t39383, get(K_20700, NM(488), SITE(25124))); }); Value B8_20710 = ({ Value t39384 = get(K_20700, NM(487), SITE(25125)); element(t39384, get(K_20700, NM(490), SITE(25126))); });
if (truthy(({ const Value t39386 = ({ const Value t39385 = f2355(TX(1768), A3_20709, B8_20710); !truthy(t39385) ? t39385 : element(G.PLOT_1596, z_20702); }); !truthy(t39386) ? t39386 : Value(less(z_20702, Value(900.0), 2)); }))) {
(void)f2300(K_20700, n3_20701, z_20702, i0_20703, N8_20704, x02_20705, dx_20706, SP_20707, Y_20708);
}
if (truthy(({ const Value t39387 = f2355(TX(1769), A3_20709, B8_20710); !truthy(t39387) ? t39387 : element(G.RISE_1600, z_20702); }))) {
(void)f2320(K_20700, n3_20701, z_20702, i0_20703, N8_20704, x02_20705, dx_20706, SP_20707, Y_20708);
}
if (truthy(element(G.KARST_1597, z_20702))) {
{
if (truthy(f2355(TX(1770), A3_20709, B8_20710))) {
(void)f2316(K_20700, n3_20701, z_20702, i0_20703, N8_20704, x02_20705, dx_20706, SP_20707, Y_20708, false, undefined);
}
if (truthy(({ const Value t39388 = f2355(TX(1771), A3_20709, B8_20710); !truthy(t39388) ? t39388 : Value(less(z_20702, Value(1000.0), 1)); }))) {
(void)f2316(K_20700, n3_20701, z_20702, i0_20703, N8_20704, x02_20705, dx_20706, SP_20707, Y_20708, true, undefined);
}
}
}
if (truthy(({ const Value t39389 = element(G.STACKS_1599, z_20702); !truthy(t39389) ? t39389 : f2355(TX(1772), A3_20709, B8_20710); }))) {
(void)f2316(K_20700, n3_20701, z_20702, i0_20703, N8_20704, x02_20705, dx_20706, SP_20707, Y_20708, true, Value(true));
}
if ((equal(z_20702, Value(260.0)) && (less(({ Value t39391; t39391 = ({ const Value t39392 = get(A3_20709, NM(536), SITE(25127)); if (t39392.none()) goto L39390; get(t39392, NM(537), SITE(25128)); }); L39390: t39391; }), Value(1.0), 1) || less(({ Value t39394; t39394 = ({ const Value t39395 = get(B8_20710, NM(536), SITE(25129)); if (t39395.none()) goto L39393; get(t39395, NM(537), SITE(25130)); }); L39393: t39394; }), Value(1.0), 1)))) {
(void)f2329(K_20700);
}
if (truthy(({ const bool t39396 = (equal(z_20702, Value(95.0)) || equal(z_20702, Value(68.0))); !t39396 ? Value(t39396) : f2355(TX(1771), A3_20709, B8_20710); }))) {
(void)f2347(K_20700, z_20702, i0_20703, N8_20704, x02_20705, dx_20706, SP_20707, Y_20708, undefined);
}
if (truthy(({ const bool t39397 = ((equal(z_20702, Value(150.0)) || equal(z_20702, Value(95.0))) || equal(z_20702, Value(68.0))); !t39397 ? Value(t39397) : f2355(TX(1773), A3_20709, B8_20710); }))) {
(void)f2333(K_20700, z_20702, i0_20703, N8_20704, x02_20705, dx_20706, SP_20707, Y_20708);
}
if (truthy(({ const Value t39398 = f2355(TX(1774), A3_20709, B8_20710); !truthy(t39398) ? t39398 : Value(((equal(z_20702, Value(3600.0)) || equal(z_20702, Value(1800.0))) || equal(z_20702, Value(480.0)))); }))) {
(void)f2344(K_20700, n3_20701, z_20702, i0_20703, N8_20704, x02_20705, dx_20706, SP_20707, Y_20708, less(z_20702, Value(1000.0), 1));
}
if (truthy(({ const bool t39399 = equal(z_20702, Value(260.0)); !t39399 ? Value(t39399) : f2355(TX(1775), A3_20709, B8_20710); }))) {
{
const Value t39400 = K_20700; needObject(t39400); Value c2_20713 = get(t39400, NM(127), SITE(25131)); Value css11_20714 = get(t39400, NM(359), SITE(25132)); Value L2_20715 = get(t39400, NM(97), SITE(25133)); double m3_20716 = ({ Value t39401 = get(K_20700, NM(101), SITE(25134)); (num(t39401) / num(add(z_20702, get(K_20700, NM(409), SITE(25135))))); });
(void)f2358(0.3, c2_20713, N8_20704, i0_20703, dx_20706, x02_20705, SP_20707, Y_20708, m3_20716, K_20700);
(void)({ const Value t39407 = ({ const Value t39402[] = {({ const Value t39403 = K_20700; ({ const Value t39404[] = {z_20702, ({ const Value t39405 = L2_20715; ({ const Value t39406[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t39405, NM(393), SITE(25136), t39406, uint32_t(1)); }); })}; invoke(t39403, NM(408), SITE(25137), t39404, uint32_t(2)); }); }), Value(0.95)}; call(css11_20714, undefined, t39402, uint32_t(2)); }); set(c2_20713, NM(146), t39407, SITE(25138)); t39407; });
(void)({ const double t39408 = (1.8 * m3_20716); set(c2_20713, NM(147), Value(t39408), SITE(25139)); t39408; });
(void)({ const Value t39409 = c2_20713; invoke(t39409, NM(150), SITE(25140), nullptr, uint32_t(0)); });
(void)f2358(1.25, c2_20713, N8_20704, i0_20703, dx_20706, x02_20705, SP_20707, Y_20708, m3_20716, K_20700);
(void)({ const Value t39413 = ({ const Value t39410[] = {({ const Value t39411 = K_20700; ({ const Value t39412[] = {get(K_20700, NM(92), SITE(25141)), get(L2_20715, NM(399), SITE(25142)), Value(0.3)}; invoke(t39411, NM(360), SITE(25143), t39412, uint32_t(3)); }); }), Value(0.7)}; call(css11_20714, undefined, t39410, uint32_t(2)); }); set(c2_20713, NM(146), t39413, SITE(25144)); t39413; });
(void)({ const double t39414 = 0.8; set(c2_20713, NM(147), Value(t39414), SITE(25145)); t39414; });
(void)({ const Value t39415 = c2_20713; invoke(t39415, NM(150), SITE(25146), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2354(const Call& c) { (void)c;  return Value(f2354(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// fuji 58887
Value f2381(Value K_20978) { Globals& G = *now_; 
const Value t40075 = K_20978; needObject(t40075); Value c2_20979 = get(t40075, NM(127), SITE(25504)); Value L2_20980 = get(t40075, NM(97), SITE(25505)); Value css11_20981 = get(t40075, NM(359), SITE(25506)); Value mixc12_20982 = get(t40075, NM(360), SITE(25507)); Value world_20983 = get(t40075, NM(308), SITE(25508)); Value here3_20984 = get(t40075, NM(309), SITE(25509)); Value here__20985 = ({ const Value t40076 = world_20983; ({ const Value t40077[] = {get(K_20978, NM(283), SITE(25510))}; invoke(t40076, NM(289), SITE(25511), t40077, uint32_t(1)); }); }); Value far6_20986 = get(get(here__20985, NM(96), SITE(25512)), NM(1501), SITE(25513)); double on13_20987 = std::fabs(((2.0 * num(({ const Value t40078 = world_20983; ({ const Value t40079[] = {get(K_20978, NM(283), SITE(25514)), Value(function(w2382, "", 1, {}, 2))}; invoke(t40078, NM(424), SITE(25515), t40079, uint32_t(2)); }); }))) - 1.0));
Value X_20988 = null;
if ((on13_20987 < 0.02)) {
return undefined;
}
if (truthy(far6_20986)) {
{
Value a2_21008 = get(here__20985, NM(467), SITE(25516)); Value b_21009 = get(here__20985, NM(85), SITE(25517));
{ Value q2_21010 = undefined;
for (; truthy(({ const Value t40084 = get(get((q2_21010 = ({ const Value t40081 = world_20983; ({ const Value t40082[] = {Value((num(a2_21008) - 1.0))}; invoke(t40081, NM(289), SITE(25518), t40082, uint32_t(1)); }); })), NM(96), SITE(25519)), NM(1501), SITE(25520)); !truthy(t40084) ? t40084 : Value((({ Value t40083 = get(here__20985, NM(467), SITE(25521)); (num(t40083) - num(a2_21008)); }) < 60000.0)); })); ) {
(void)(a2_21008 = get(q2_21010, NM(467), SITE(25522)));
} }
{ Value q2_21011 = undefined;
for (; truthy(({ const Value t40089 = get(get((q2_21011 = ({ const Value t40086 = world_20983; ({ const Value t40087[] = {add(b_21009, Value(1.0))}; invoke(t40086, NM(289), SITE(25523), t40087, uint32_t(1)); }); })), NM(96), SITE(25524)), NM(1501), SITE(25525)); !truthy(t40089) ? t40089 : Value((({ Value t40088 = b_21009; (num(t40088) - num(get(here__20985, NM(85), SITE(25526)))); }) < 60000.0)); })); ) {
(void)(b_21009 = get(q2_21011, NM(85), SITE(25527)));
} }
(void)(X_20988 = Value((num(({ Value t40090 = a2_21008; add(t40090, b_21009); })) / 2.0)));
}
} else {
(void)(X_20988 = ({ const Value t40091[] = {world_20983, get(K_20978, NM(283), SITE(25528))}; call(G.placeOf_1697, undefined, t40091, uint32_t(2)); }));
}
if (looseEqual(X_20988, null)) {
return undefined;
}
double D9_20989 = (truthy(far6_20986) ? 98000.0 : 14500.0); Value x_20990 = ({ const Value t40092 = K_20978; ({ const Value t40093[] = {X_20988, Value(D9_20989)}; invoke(t40092, NM(419), SITE(25529), t40093, uint32_t(2)); }); }); double u_20991 = ((num(get(K_20978, NM(101), SITE(25530))) / D9_20989) * 1000.0);
if ((less(x_20990, Value((num(get(get(K_20978, NM(259), SITE(25531)), NM(0), SITE(25532))) - (26.0 * u_20991))), 0) || less(x_20990, add(get(K_20978, NM(422), SITE(25533)), Value((26.0 * u_20991))), 1))) {
return undefined;
}
double clear_20992 = ({ double t40099 = ({ double t40096 = (1.0 - num(({ const Value t40094[] = {get(here3_20984, NM(333), SITE(25534)), Value(0.62), Value(0.93)}; call(G.ease_27, undefined, t40094, uint32_t(3)); }))); (t40096 * (1.0 - num(({ const Value t40095[] = {get(here3_20984, NM(293), SITE(25535)), Value(0.02), Value(0.2)}; call(G.ease_27, undefined, t40095, uint32_t(3)); })))); }); (t40099 * (1.0 - num(({ const Value t40097[] = {({ const Value t40098 = get(here3_20984, NM(1162), SITE(25536)); truthy(t40098) ? t40098 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_27, undefined, t40097, uint32_t(3)); })))); });
if ((clear_20992 < 0.02)) {
return undefined;
}
Value d_20993 = ({ const Value t40100[] = {K_20978}; call(G.dayOf2_1640, undefined, t40100, uint32_t(1)); }); Value base9_20994 = ({ const Value t40101 = K_20978; ({ const Value t40102[] = {Value((truthy(far6_20986) ? 100.0 : 380.0)), Value(D9_20989)}; invoke(t40101, NM(420), SITE(25537), t40102, uint32_t(2)); }); }); double sun_20996 = ((std::sin(({ Value t40105 = get(get(get(K_20978, NM(432), SITE(25538)), NM(388), SITE(25539)), NM(438), SITE(25540)); (num(t40105) - (num(({ const Value t40103 = world_20983; ({ const Value t40104[] = {get(K_20978, NM(283), SITE(25541))}; invoke(t40103, NM(526), SITE(25542), t40104, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_20997 = ({ const Value t40106[] = {d_20993, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span3_1644, undefined, t40106, uint32_t(5)); }); double al_20998 = ((clear_20992 * on13_20987) * (truthy(far6_20986) ? 0.75 : 1.0));
Value air_20999 = (truthy(far6_20986) ? Value(0.74) : ({ const Value t40107[] = {Value(0.56), Value(0.42), ({ const Value t40108[] = {get(get(get(K_20978, NM(432), SITE(25543)), NM(388), SITE(25544)), NM(435), SITE(25545)), Value(0.05), Value(0.5)}; call(G.ease_27, undefined, t40108, uint32_t(3)); })}; call(G.mix_25, undefined, t40107, uint32_t(3)); })); Value rock2_21000 = ({ const Value t40109[] = {({ const Value t40110[] = {({ const Value t40111 = L2_20980; ({ const Value t40112[] = {({ const Value t40113[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_20997}; call(G.rgb3_1647, undefined, t40113, uint32_t(3)); })}; invoke(t40111, NM(351), SITE(25546), t40112, uint32_t(1)); }); }), get(L2_20980, NM(399), SITE(25547)), air_20999}; call(mixc12_20982, undefined, t40110, uint32_t(3)); }), get(L2_20980, NM(287), SITE(25548)), Value((0.25 * (1.0 - num(get(L2_20980, NM(389), SITE(25549))))))}; call(mixc12_20982, undefined, t40109, uint32_t(3)); }); Value snow2_21001 = ({ const Value t40114[] = {({ const Value t40115[] = {({ const Value t40116 = L2_20980; ({ const Value t40117[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t40116, NM(351), SITE(25550), t40117, uint32_t(1)); }); }), get(L2_20980, NM(399), SITE(25551)), Value((num(air_20999) * 0.42))}; call(mixc12_20982, undefined, t40115, uint32_t(3)); }), get(L2_20980, NM(287), SITE(25552)), Value((0.5 * (1.0 - num(get(L2_20980, NM(389), SITE(25553))))))}; call(mixc12_20982, undefined, t40114, uint32_t(3)); });
Value flat9_21003 = ({ const Value t40118 = K_20978; ({ const Value t40119[] = {Value(0.0), Value(D9_20989)}; invoke(t40118, NM(420), SITE(25554), t40119, uint32_t(2)); }); });
if (!truthy(get(K_20978, NM(1447), SITE(25555)))) {
return f2385(c2_20979, al_20998, x_20990, u_20991, base9_20994, css11_20981, rock2_21000, mixc12_20982, L2_20980, d_20993, snow2_21001, far6_20986, sun_20996);
}
double w_21005 = ({ Value t40120 = get(K_20978, NM(422), SITE(25556)); (num(t40120) - num(get(get(K_20978, NM(259), SITE(25557)), NM(0), SITE(25558)))); });
(void)({ const Value t40121 = c2_20979; invoke(t40121, NM(54), SITE(25559), nullptr, uint32_t(0)); });
(void)({ const Value t40122 = c2_20979; invoke(t40122, NM(148), SITE(25560), nullptr, uint32_t(0)); });
(void)({ const Value t40123 = c2_20979; ({ const Value t40124[] = {get(get(K_20978, NM(259), SITE(25561)), NM(0), SITE(25562)), get(get(K_20978, NM(259), SITE(25563)), NM(33), SITE(25564)), Value(w_21005), Value((({ Value t40125 = get(K_20978, NM(705), SITE(25565)); (num(t40125) - num(get(get(K_20978, NM(259), SITE(25566)), NM(33), SITE(25567)))); }) + 0.5))}; invoke(t40123, NM(391), SITE(25568), t40124, uint32_t(4)); }); });
(void)({ const Value t40126 = c2_20979; invoke(t40126, NM(414), SITE(25569), nullptr, uint32_t(0)); });
(void)f2385(c2_20979, al_20998, x_20990, u_20991, base9_20994, css11_20981, rock2_21000, mixc12_20982, L2_20980, d_20993, snow2_21001, far6_20986, sun_20996);
(void)({ const Value t40127 = c2_20979; invoke(t40127, NM(61), SITE(25570), nullptr, uint32_t(0)); });
double calm2_21006 = (0.5 * (1.0 - (1.15 * num(({ const Value t40128[] = {K_20978}; call(G.roughOf_366, undefined, t40128, uint32_t(1)); })))));
if (truthy(({ const bool t40132 = ((calm2_21006 > 0.04) && !truthy(far6_20986)); !t40132 ? Value(t40132) : ({ const Value t40131 = get(({ Value t40129 = get(K_20978, NM(487), SITE(25571)); element(t40129, get(K_20978, NM(488), SITE(25572))); }), NM(536), SITE(25573)); truthy(t40131) ? t40131 : get(({ Value t40130 = get(K_20978, NM(487), SITE(25574)); element(t40130, get(K_20978, NM(490), SITE(25575))); }), NM(536), SITE(25576)); }); }))) {
{
(void)({ const Value t40133 = c2_20979; invoke(t40133, NM(54), SITE(25577), nullptr, uint32_t(0)); });
(void)({ const Value t40134 = c2_20979; invoke(t40134, NM(148), SITE(25578), nullptr, uint32_t(0)); });
(void)({ const Value t40135 = c2_20979; ({ const Value t40136[] = {get(get(K_20978, NM(259), SITE(25579)), NM(0), SITE(25580)), get(K_20978, NM(705), SITE(25581)), Value(w_21005), Value(({ Value t40137 = get(K_20978, NM(417), SITE(25582)); (num(t40137) - num(get(K_20978, NM(705), SITE(25583)))); }))}; invoke(t40135, NM(391), SITE(25584), t40136, uint32_t(4)); }); });
(void)({ const Value t40138 = c2_20979; invoke(t40138, NM(414), SITE(25585), nullptr, uint32_t(0)); });
(void)({ const Value t40139 = c2_20979; ({ const Value t40140[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat9_21003)))}; invoke(t40139, NM(1469), SITE(25586), t40140, uint32_t(6)); }); });
(void)({ const Value t40141 = c2_20979; const Value t40143 = get(t40141, NM(72), SITE(25587)); const double t40144 = (num(t40143) * calm2_21006); set(t40141, NM(72), Value(t40144), SITE(25588)); t40144; });
(void)f2385(c2_20979, al_20998, x_20990, u_20991, base9_20994, css11_20981, rock2_21000, mixc12_20982, L2_20980, d_20993, snow2_21001, far6_20986, sun_20996);
(void)({ const Value t40145 = c2_20979; invoke(t40145, NM(61), SITE(25589), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62612
Value w2596(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_22593 = c.fn->held_()[0];  Value B8_22595 = c[0]; 
return ({ const Value t43826 = G.TOWER_1819; const Value t43827 = element(t43826, get(D9_22593, NM(9), SITE(27715))); ({ const Value t43828[] = {B8_22595, get(D9_22593, NM(32), SITE(27716)), get(D9_22593, NM(103), SITE(27717)), get(D9_22593, NM(1543), SITE(27718))}; call(t43827, t43826, t43828, uint32_t(4)); }); });
}
// floor6 62624
Value f2598(Value K_22606, Value Q_22607, Value z_22608, Value col_22609, double drop2_22610) { Globals& G = *now_; if (missing(drop2_22610)) drop2_22610 = 0.0; 
if (truthy(get(K_22606, NM(1539), SITE(27729)))) {
return undefined;
}
const Value t43848 = listOf(({ const Value t43847[] = {K_22606, z_22608, Value(4.0)}; call(G.span4_1859, undefined, t43847, uint32_t(3)); })); Value x02_22611 = element(t43848, 0.0); Value x12_22612 = element(t43848, 1.0); double a2_22613 = Jmax(num(x02_22611), (num(({ const Value t43849 = Q_22607; ({ const Value t43850[] = {z_22608}; invoke(t43849, NM(80), SITE(27730), t43850, uint32_t(1)); }); })) - 9.0)); double b_22614 = Jmin(num(x12_22612), num(add(({ const Value t43851 = Q_22607; ({ const Value t43852[] = {z_22608}; invoke(t43851, NM(343), SITE(27731), t43852, uint32_t(1)); }); }), Value(9.0))));
if ((b_22614 <= a2_22613)) {
return undefined;
}
const Value t43853 = K_22606; needObject(t43853); Value c2_22615 = get(t43853, NM(127), SITE(27732)); double G14_22616 = Jmax(6.0, (num(z_22608) * 0.06));
(void)({ const Value t43854 = c2_22615; invoke(t43854, NM(148), SITE(27733), nullptr, uint32_t(0)); });

(void)({ const Value t43855 = c2_22615; ({ const Value t43856[] = {({ const Value t43857 = K_22606; ({ const Value t43858[] = {Value(a2_22613), z_22608}; invoke(t43857, NM(419), SITE(27734), t43858, uint32_t(2)); }); }), f2599(a2_22613, K_22606, Q_22607, drop2_22610, z_22608)}; invoke(t43855, NM(149), SITE(27735), t43856, uint32_t(2)); }); });
{ double X_22620 = (std::ceil((a2_22613 / G14_22616)) * G14_22616);
for (; (X_22620 < b_22614); (void)(X_22620 = (X_22620 + G14_22616))) {
(void)({ const Value t43860 = c2_22615; ({ const Value t43861[] = {({ const Value t43862 = K_22606; ({ const Value t43863[] = {Value(X_22620), z_22608}; invoke(t43862, NM(419), SITE(27736), t43863, uint32_t(2)); }); }), f2599(X_22620, K_22606, Q_22607, drop2_22610, z_22608)}; invoke(t43860, NM(62), SITE(27737), t43861, uint32_t(2)); }); });
} }
(void)({ const Value t43864 = c2_22615; ({ const Value t43865[] = {({ const Value t43866 = K_22606; ({ const Value t43867[] = {Value(b_22614), z_22608}; invoke(t43866, NM(419), SITE(27738), t43867, uint32_t(2)); }); }), f2599(b_22614, K_22606, Q_22607, drop2_22610, z_22608)}; invoke(t43864, NM(62), SITE(27739), t43865, uint32_t(2)); }); });
double zb_22618 = Jmax(37.0, (num(z_22608) * 0.45));
(void)({ const Value t43868 = c2_22615; ({ const Value t43869[] = {({ Value t43874 = ({ const Value t43870 = K_22606; ({ const Value t43871[] = {Value(Jmin(b_22614, num(({ const Value t43872 = Q_22607; ({ const Value t43873[] = {Value(zb_22618)}; invoke(t43872, NM(343), SITE(27740), t43873, uint32_t(1)); }); })))), Value(zb_22618)}; invoke(t43870, NM(419), SITE(27741), t43871, uint32_t(2)); }); }); add(t43874, Value((less(Value(b_22614), x12_22612, 0) ? 0.0 : 60.0))); }), add(get(K_22606, NM(417), SITE(27742)), Value(2.0))}; invoke(t43868, NM(62), SITE(27743), t43869, uint32_t(2)); }); });
(void)({ const Value t43875 = c2_22615; ({ const Value t43876[] = {Value(({ Value t43881 = ({ const Value t43877 = K_22606; ({ const Value t43878[] = {Value(Jmax(a2_22613, num(({ const Value t43879 = Q_22607; ({ const Value t43880[] = {Value(zb_22618)}; invoke(t43879, NM(80), SITE(27744), t43880, uint32_t(1)); }); })))), Value(zb_22618)}; invoke(t43877, NM(419), SITE(27745), t43878, uint32_t(2)); }); }); (num(t43881) - (less(Value(a2_22613), x02_22611, 1) ? 0.0 : 60.0)); })), add(get(K_22606, NM(417), SITE(27746)), Value(2.0))}; invoke(t43875, NM(62), SITE(27747), t43876, uint32_t(2)); }); });
(void)({ const Value t43882 = c2_22615; invoke(t43882, NM(158), SITE(27748), nullptr, uint32_t(0)); });
(void)({ const Value t43885 = (equal(Value(kindOf(col_22609)), TX(40)) ? col_22609 : ({ const Value t43883 = K_22606; ({ const Value t43884[] = {col_22609}; invoke(t43883, NM(359), SITE(27749), t43884, uint32_t(1)); }); })); set(c2_22615, NM(49), t43885, SITE(27750)); t43885; });
(void)({ const Value t43886[] = {Value(function(w2600, "", 0, {c2_22615}, 2))}; call(G.plain_236, undefined, t43886, uint32_t(1)); });
return undefined;
}
// falls 62776
Value f2609(Value K_22723, Value Q_22724, Value X_22725, double z_22726, double w_22727, double H5_22728, Value seed2_22729) { Globals& G = *now_; 
if (truthy(get(K_22723, NM(1539), SITE(27908)))) {
{
(void)({ const Value t44130 = K_22723; ({ const Value t44131[] = {TX(1867), made(SHAPE(450), {X_22725, Value(z_22726), Value(w_22727), Value(H5_22728), seed2_22729})}; invoke(t44130, NM(1539), SITE(27909), t44131, uint32_t(2)); }); });
return undefined;
}
}
const Value t44132 = K_22723; needObject(t44132); Value c2_22730 = get(t44132, NM(127), SITE(27910)); Value time_22731 = get(t44132, NM(90), SITE(27911)); Value f3_22732 = get(t44132, NM(101), SITE(27912)); Value dz_22733 = get(t44132, NM(409), SITE(27913)); double m3_22734 = (num(f3_22732) / num(add(Value(z_22726), dz_22733))); Value x_22735 = ({ const Value t44133 = K_22723; ({ const Value t44134[] = {X_22725, Value(z_22726)}; invoke(t44133, NM(419), SITE(27914), t44134, uint32_t(2)); }); }); Value y02_22736 = ({ const Value t44135 = K_22723; ({ const Value t44136[] = {add(({ const Value t44137 = Q_22724; ({ const Value t44138[] = {X_22725}; invoke(t44137, NM(479), SITE(27915), t44138, uint32_t(1)); }); }), Value(H5_22728)), Value(z_22726)}; invoke(t44135, NM(420), SITE(27916), t44136, uint32_t(2)); }); }); Value y12_22737 = ({ const Value t44139 = K_22723; ({ const Value t44140[] = {({ const Value t44141 = Q_22724; ({ const Value t44142[] = {X_22725}; invoke(t44141, NM(479), SITE(27917), t44142, uint32_t(1)); }); }), Value(z_22726)}; invoke(t44139, NM(420), SITE(27918), t44140, uint32_t(2)); }); }); double W6_22738 = (w_22727 * m3_22734);
if ((less(x_22735, Value((num(get(get(K_22723, NM(259), SITE(27919)), NM(0), SITE(27920))) - (W6_22738 * 3.0))), 0) || less(x_22735, add(get(K_22723, NM(422), SITE(27921)), Value((W6_22738 * 3.0))), 1))) {
return undefined;
}
Value col_22739 = ({ const Value t44143 = K_22723; ({ const Value t44144[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_22723, NM(97), SITE(27922)), NM(389), SITE(27923))))))}; invoke(t44143, NM(360), SITE(27924), t44144, uint32_t(3)); }); }); Value g_22740 = ({ const Value t44145 = c2_22730; ({ const Value t44146[] = {Value(0.0), y02_22736, Value(0.0), y12_22737}; invoke(t44145, NM(66), SITE(27925), t44146, uint32_t(4)); }); });
(void)({ const Value t44147 = g_22740; ({ const Value t44148[] = {Value(0.0), ({ const Value t44149 = K_22723; ({ const Value t44150[] = {col_22739, Value(0.85)}; invoke(t44149, NM(359), SITE(27926), t44150, uint32_t(2)); }); })}; invoke(t44147, NM(68), SITE(27927), t44148, uint32_t(2)); }); });
(void)({ const Value t44151 = g_22740; ({ const Value t44152[] = {Value(0.7), ({ const Value t44153 = K_22723; ({ const Value t44154[] = {col_22739, Value(0.55)}; invoke(t44153, NM(359), SITE(27928), t44154, uint32_t(2)); }); })}; invoke(t44151, NM(68), SITE(27929), t44152, uint32_t(2)); }); });
(void)({ const Value t44155 = g_22740; ({ const Value t44156[] = {Value(1.0), ({ const Value t44157 = K_22723; ({ const Value t44158[] = {col_22739, Value(0.25)}; invoke(t44157, NM(359), SITE(27930), t44158, uint32_t(2)); }); })}; invoke(t44155, NM(68), SITE(27931), t44156, uint32_t(2)); }); });
(void)({ const Value t44159 = g_22740; set(c2_22730, NM(49), t44159, SITE(27932)); t44159; });
(void)({ const Value t44160 = c2_22730; invoke(t44160, NM(148), SITE(27933), nullptr, uint32_t(0)); });
(void)({ const Value t44161 = c2_22730; ({ const Value t44162[] = {Value((num(x_22735) - (W6_22738 * 0.4))), y02_22736}; invoke(t44161, NM(149), SITE(27934), t44162, uint32_t(2)); }); });
(void)({ const Value t44163 = c2_22730; ({ const Value t44164[] = {add(x_22735, Value((W6_22738 * 0.4))), y02_22736}; invoke(t44163, NM(62), SITE(27935), t44164, uint32_t(2)); }); });
(void)({ const Value t44165 = c2_22730; ({ const Value t44166[] = {add(x_22735, Value((W6_22738 * 0.62))), y12_22737}; invoke(t44165, NM(62), SITE(27936), t44166, uint32_t(2)); }); });
(void)({ const Value t44167 = c2_22730; ({ const Value t44168[] = {Value((num(x_22735) - (W6_22738 * 0.62))), y12_22737}; invoke(t44167, NM(62), SITE(27937), t44168, uint32_t(2)); }); });
(void)({ const Value t44169 = c2_22730; invoke(t44169, NM(74), SITE(27938), nullptr, uint32_t(0)); });
(void)({ const Value t44170 = c2_22730; invoke(t44170, NM(148), SITE(27939), nullptr, uint32_t(0)); });
{ double i_22741 = 0.0;
for (; (i_22741 < 12.0); (i_22741 = (i_22741 + 1.0))) {
{
const Value t44172 = listOf(f23(time_22731, Value(0.16), Value(i_22741), seed2_22729)); Value u_22742 = element(t44172, 0.0); Value r_22743 = element(t44172, 1.0); Value q2_22744 = add(x_22735, Value(({ double t44174 = ((num(({ const Value t44173[] = {Value(1.0)}; call(r_22743, undefined, t44173, uint32_t(1)); })) - 0.5) * W6_22738); (t44174 * (0.8 + (0.4 * num(u_22742)))); }))); Value Y_22745 = ({ const Value t44175[] = {y02_22736, y12_22737, Value(({ double t44176 = ((num(u_22742) * num(u_22742)) * 0.4); (t44176 + (num(u_22742) * 0.6)); }))}; call(G.mix_25, undefined, t44175, uint32_t(3)); });
(void)({ const Value t44177 = c2_22730; ({ const Value t44178[] = {q2_22744, Y_22745}; invoke(t44177, NM(149), SITE(27940), t44178, uint32_t(2)); }); });
(void)({ const Value t44179 = c2_22730; ({ const Value t44180[] = {q2_22744, Value(Jmin(num(y12_22737), num(add(Y_22745, Value(((num(y12_22737) - num(y02_22736)) * 0.09))))))}; invoke(t44179, NM(62), SITE(27941), t44180, uint32_t(2)); }); });
}
} }
(void)({ const Value t44183 = ({ const Value t44181 = K_22723; ({ const Value t44182[] = {G.WHITE14_1856, Value(0.5)}; invoke(t44181, NM(359), SITE(27942), t44182, uint32_t(2)); }); }); set(c2_22730, NM(146), t44183, SITE(27943)); t44183; });
(void)({ const double t44184 = 0.9; set(c2_22730, NM(147), Value(t44184), SITE(27944)); t44184; });
(void)({ const Value t44185 = c2_22730; invoke(t44185, NM(150), SITE(27945), nullptr, uint32_t(0)); });
{ double i_22746 = 0.0;
for (; (i_22746 < 4.0); (i_22746 = (i_22746 + 1.0))) {
(void)({ const Value t44187[] = {K_22723, ({ Value t44189 = add(x_22735, Value((((i_22746 - 1.5) * W6_22738) * 0.5))); add(t44189, Value((std::sin(({ double t44188 = (num(time_22731) * 0.4); (t44188 + i_22746); })) * 3.0))); }), Value((num(y12_22737) - (((2.0 + (Jmod(i_22746, 2.0) * 3.0)) * m3_22734) * 2.0))), Value(((W6_22738 * 0.9) + 5.0)), col_22739, Value(0.2)}; call(G.glow_1567, undefined, t44187, uint32_t(6)); });
} }
return undefined;
}
// look 63166
Value w2658(const Call& c) { (void)c;     Value id_22968 = c[0]; 
return ({ Obj* t44722 = object(6); copyInto(t44722, f2611(id_22968)); t44722->put(NM(135), ({ Value t44723 = listed({TX(1882), TX(1883), TX(1868)}); element(t44723, Jmod(num(id_22968), 3.0)); })); t44722->put(NM(144), Value(0.0)); t44722->put(NM(156), Value(0.0)); t44722->put(NM(137), Value(0.0)); t44722->put(NM(88), Value(0.97)); Value{t44722}; });
}
// sparks 63297
Value f2685(Value K_23061, Value P14_23062, double x_23063, double y_23064, Value m3_23065, Value k_23066, double n3_23067) { if (missing(n3_23067)) n3_23067 = 16.0; 
const Value t44959 = K_23061; needObject(t44959); Value c2_23068 = get(t44959, NM(127), SITE(28412)); Value time_23069 = get(t44959, NM(90), SITE(28413));
(void)({ const double t44960 = Jmax(1.0, (0.05 * num(m3_23065))); set(c2_23068, NM(147), Value(t44960), SITE(28414)); t44960; });
{ double i_23070 = 0.0;
for (; (i_23070 < n3_23067); (i_23070 = (i_23070 + 1.0))) {
{
const Value t44962 = listOf(f23(time_23069, Value(0.55), Value(i_23070), k_23066)); Value u_23071 = element(t44962, 0.0); Value r_23072 = element(t44962, 1.0); double T4_23073 = (num(u_23071) * 2.2); double v_23074 = (1.4 + (2.6 * num(({ const Value t44963[] = {Value(1.0)}; call(r_23072, undefined, t44963, uint32_t(1)); })))); double a2_23075 = (0.3 + (1.5 * num(({ const Value t44964[] = {Value(2.0)}; call(r_23072, undefined, t44964, uint32_t(1)); })))); double X_23076 = (x_23063 - ((std::cos(a2_23075) * v_23074) * T4_23073)); double Y_23077 = ((y_23064 + ((std::sin(a2_23075) * v_23074) * T4_23073)) - ((0.81 * T4_23073) * T4_23073));
if ((Y_23077 < 0.05)) {
continue;
}
(void)({ const Value t44969 = ({ const Value t44965 = K_23061; ({ const Value t44966[] = {({ const Value t44967 = K_23061; ({ const Value t44968[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_23071}; invoke(t44967, NM(360), SITE(28415), t44968, uint32_t(3)); }); }), Value((1.0 - (num(u_23071) * 0.8)))}; invoke(t44965, NM(359), SITE(28416), t44966, uint32_t(2)); }); }); set(c2_23068, NM(49), t44969, SITE(28417)); t44969; });
(void)({ const Value t44970 = c2_23068; ({ const Value t44971[] = {({ const Value t44972 = P14_23062; ({ const Value t44973[] = {Value(X_23076)}; invoke(t44972, NM(300), SITE(28418), t44973, uint32_t(1)); }); }), ({ const Value t44974 = P14_23062; ({ const Value t44975[] = {Value(Y_23077)}; invoke(t44974, NM(367), SITE(28419), t44975, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_23065)))), Value(Jmax(1.3, (0.07 * num(m3_23065))))}; invoke(t44970, NM(73), SITE(28420), t44971, uint32_t(4)); }); });
}
} }
return undefined;
}
// hauliers 63425
Value f2692(Value K_23155, Value Q_23156, double z_23157, double d_23158, double v_23159, double G14_23160) { Globals& G = *now_; 
double off3_23161 = ((d_23158 * v_23159) * num(get(K_23155, NM(90), SITE(28537)))); const Value t45234 = listOf(({ const Value t45233[] = {K_23155, Value(z_23157), Value(9.0)}; call(G.span4_1859, undefined, t45233, uint32_t(3)); })); Value x02_23162 = element(t45234, 0.0); Value x12_23163 = element(t45234, 1.0);
if (truthy(get(K_23155, NM(1539), SITE(28538)))) {
{
{ double i_23164 = std::floor((num(x02_23162) / G14_23160));
for (; ({ double t45236 = i_23164; (t45236 <= std::ceil((num(x12_23163) / G14_23160))); }); (i_23164 = (i_23164 + 1.0))) {
if (((less(({ const Value t45237[] = {Value(double(i32(num(add(get(Q_23156, NM(296), SITE(28539)), Value(z_23157)))) | i32(0.0))), Value(7391.0), Value(i_23164)}; call(G.hash_28, undefined, t45237, uint32_t(3)); }), Value(0.62), 0) && ({ double t45240 = (i_23164 * G14_23160); less(Value(t45240), add(({ const Value t45238 = Q_23156; ({ const Value t45239[] = {Value(z_23157)}; invoke(t45238, NM(80), SITE(28540), t45239, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t45243 = (i_23164 * G14_23160); (t45243 < (num(({ const Value t45241 = Q_23156; ({ const Value t45242[] = {Value(z_23157)}; invoke(t45241, NM(343), SITE(28541), t45242, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t45244[] = {K_23155, Q_23156, add(TX(1897), Value(d_23158)), Value(function(w2693, "", 2, {Value(z_23157), Value(d_23158)}, 2)), Value((i_23164 * G14_23160)), Value(z_23157), Value(0.0), Value(14.0), Value(7.0)}; call(G.still4_1892, undefined, t45244, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_23167 = (std::floor(((num(x02_23162) - off3_23161) / G14_23160)) - 1.0);
for (; ({ double t45246 = i_23167; (t45246 <= std::ceil(((num(x12_23163) - off3_23161) / G14_23160))); }); (i_23167 = (i_23167 + 1.0))) {
{
if (less(({ const Value t45247[] = {Value(double(i32(num(add(get(Q_23156, NM(296), SITE(28542)), Value(z_23157)))) | i32(0.0))), Value(7391.0), Value(i_23167)}; call(G.hash_28, undefined, t45247, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_23168 = ((i_23167 * G14_23160) + off3_23161);
if ((less(Value(X_23168), add(({ const Value t45248 = Q_23156; ({ const Value t45249[] = {Value(z_23157)}; invoke(t45248, NM(80), SITE(28543), t45249, uint32_t(1)); }); }), Value(20.0)), 0) || (X_23168 > (num(({ const Value t45250 = Q_23156; ({ const Value t45251[] = {Value(z_23157)}; invoke(t45250, NM(343), SITE(28544), t45251, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_23169 = ({ Value t45252 = get(K_23155, NM(101), SITE(28545)); (num(t45252) / num(add(Value(z_23157), get(K_23155, NM(409), SITE(28546))))); }); Value P14_23170 = ({ const Value t45253[] = {K_23155, ({ const Value t45254 = K_23155; ({ const Value t45255[] = {Value(X_23168), Value(z_23157)}; invoke(t45254, NM(419), SITE(28547), t45255, uint32_t(2)); }); }), ({ const Value t45256 = K_23155; ({ const Value t45257[] = {add(({ const Value t45258 = Q_23156; ({ const Value t45259[] = {Value(X_23168)}; invoke(t45258, NM(479), SITE(28548), t45259, uint32_t(1)); }); }), Value(0.3)), Value(z_23157)}; invoke(t45256, NM(420), SITE(28549), t45257, uint32_t(2)); }); }), Value(m3_23169), ({ const Value t45260 = K_23155; ({ const Value t45261[] = {get(K_23155, NM(92), SITE(28550)), Value(0.7)}; invoke(t45260, NM(359), SITE(28551), t45261, uint32_t(2)); }); }), Value(d_23158)}; call(G.pen3_1566, undefined, t45253, uint32_t(6)); }); double roll4_23172 = ((X_23168 / 1.05) * d_23158);
(void)({ Value t45265 = get(K_23155, NM(127), SITE(28553)); ({ const Value t45264 = ({ const Value t45262 = K_23155; ({ const Value t45263[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t45262, NM(359), SITE(28552), t45263, uint32_t(2)); }); }); set(t45265, NM(49), t45264, SITE(28554)); t45264; }); });
(void)({ const Value t45266 = get(K_23155, NM(127), SITE(28555)); invoke(t45266, NM(148), SITE(28556), nullptr, uint32_t(0)); });
(void)({ const Value t45267 = get(K_23155, NM(127), SITE(28557)); ({ const Value t45268[] = {({ const Value t45269 = P14_23170; ({ const Value t45270[] = {Value(0.0)}; invoke(t45269, NM(300), SITE(28558), t45270, uint32_t(1)); }); }), ({ const Value t45271 = P14_23170; ({ const Value t45272[] = {Value(0.0)}; invoke(t45271, NM(367), SITE(28559), t45272, uint32_t(1)); }); }), Value((5.0 * m3_23169)), Value((0.35 * m3_23169)), Value(0.0), Value(0.0), Value(G.TAU37_1855)}; invoke(t45267, NM(170), SITE(28560), t45268, uint32_t(7)); }); });
(void)({ const Value t45273 = get(K_23155, NM(127), SITE(28561)); invoke(t45273, NM(74), SITE(28562), nullptr, uint32_t(0)); });
(void)({ const Value t45274 = P14_23170; ({ const Value t45275[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f2694(listed({Value(222.0), Value(162.0), Value(48.0)}), K_23155)}; invoke(t45274, NM(129), SITE(28563), t45275, uint32_t(2)); }); });
(void)({ const Value t45276 = P14_23170; ({ const Value t45277[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f2694(listed({Value(134.0), Value(122.0), Value(114.0)}), K_23155)}; invoke(t45276, NM(596), SITE(28564), t45277, uint32_t(2)); }); });
(void)({ const Value t45278 = P14_23170; ({ const Value t45279[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f2694(listed({Value(60.0), Value(64.0), Value(70.0)}), K_23155), Value(true)}; invoke(t45278, NM(259), SITE(28565), t45279, uint32_t(6)); }); });
(void)({ const Value t45280 = P14_23170; ({ const Value t45281[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f2694(listed({Value(222.0), Value(162.0), Value(48.0)}), K_23155)}; invoke(t45280, NM(129), SITE(28566), t45281, uint32_t(2)); }); });
(void)({ const Value t45282 = P14_23170; ({ const Value t45283[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t45284 = K_23155; ({ const Value t45285[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t45284, NM(359), SITE(28567), t45285, uint32_t(2)); }); })}; invoke(t45282, NM(129), SITE(28568), t45283, uint32_t(2)); }); });
(void)({ const Value t45286 = P14_23170; ({ const Value t45287[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f2694(listed({Value(214.0), Value(120.0), Value(50.0)}), K_23155), Value(true)}; invoke(t45286, NM(259), SITE(28569), t45287, uint32_t(6)); }); });
(void)({ const Value t45288 = P14_23170; ({ const Value t45289[] = {Value(2.56), Value(3.0), Value(0.15), f2694(listed({Value(188.0), Value(146.0), Value(112.0)}), K_23155), Value(true)}; invoke(t45288, NM(130), SITE(28570), t45289, uint32_t(5)); }); });
(void)({ const Value t45290 = P14_23170; ({ const Value t45291[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f2694(listed({Value(232.0), Value(210.0), Value(70.0)}), K_23155), Value(true)}; invoke(t45290, NM(129), SITE(28571), t45291, uint32_t(3)); }); });
for (Walk t45292(listed({Value((-3.1)), Value(2.9)})); t45292.next();) { Value x_23174 = t45292.now();
{
(void)({ const Value t45293 = P14_23170; ({ const Value t45294[] = {x_23174, Value(1.05), Value(1.05), f2694(listed({Value(34.0), Value(36.0), Value(40.0)}), K_23155), Value(true)}; invoke(t45293, NM(130), SITE(28572), t45294, uint32_t(5)); }); });
(void)({ const Value t45295 = P14_23170; ({ const Value t45296[] = {x_23174, Value(1.05), Value(0.5), f2694(listed({Value(170.0), Value(150.0), Value(90.0)}), K_23155), Value(true)}; invoke(t45295, NM(130), SITE(28573), t45296, uint32_t(5)); }); });
(void)({ const Value t45297 = P14_23170; ({ const Value t45298[] = {listed({listed({listed({x_23174, Value(1.05)}), listed({add(x_23174, Value((0.45 * std::cos(roll4_23172)))), Value((1.05 - (0.45 * std::sin(roll4_23172))))})})}), f2694(listed({Value(60.0), Value(60.0), Value(60.0)}), K_23155), Value(1.4)}; invoke(t45297, NM(372), SITE(28574), t45298, uint32_t(3)); }); });
}
}
(void)({ const Value t45299[] = {K_23155, ({ const Value t45300 = P14_23170; ({ const Value t45301[] = {Value(4.6)}; invoke(t45300, NM(300), SITE(28575), t45301, uint32_t(1)); }); }), ({ const Value t45302 = P14_23170; ({ const Value t45303[] = {Value(2.0)}; invoke(t45302, NM(367), SITE(28576), t45303, uint32_t(1)); }); }), Value((2.4 * m3_23169)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow_1567, undefined, t45299, uint32_t(6)); });
(void)({ const Value t45304 = TX(1896); set(get(K_23155, NM(127), SITE(28577)), NM(49), t45304, SITE(28578)); t45304; });
(void)({ const Value t45305 = get(K_23155, NM(127), SITE(28579)); ({ const Value t45306[] = {Value((num(({ const Value t45307 = P14_23170; ({ const Value t45308[] = {Value(4.55)}; invoke(t45307, NM(300), SITE(28580), t45308, uint32_t(1)); }); })) - 1.0)), ({ const Value t45309 = P14_23170; ({ const Value t45310[] = {Value(2.15)}; invoke(t45309, NM(367), SITE(28581), t45310, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_23169))}; invoke(t45305, NM(73), SITE(28582), t45306, uint32_t(4)); }); });
if ((Jmod((num(get(K_23155, NM(90), SITE(28583))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t45311[] = {K_23155, ({ const Value t45312 = P14_23170; ({ const Value t45313[] = {Value(2.4)}; invoke(t45312, NM(300), SITE(28584), t45313, uint32_t(1)); }); }), ({ const Value t45314 = P14_23170; ({ const Value t45315[] = {Value(3.9)}; invoke(t45314, NM(367), SITE(28585), t45315, uint32_t(1)); }); }), Value((1.8 * m3_23169)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow_1567, undefined, t45311, uint32_t(6)); });
}
(void)({ const Value t45316[] = {K_23155, P14_23170, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_23169), Value(i_23167), Value(4.0)}; call(G.dusty_1894, undefined, t45316, uint32_t(8)); });
}
} }
return undefined;
}
// function 63649
Value w2712(const Call& c) { Globals& G = *now_; (void)c;   const double sd_23299 = num(c.fn->held_()[0]);  Value B8_23300 = c[0]; 
return ({ const Value t45572 = G.TOWER_1819; ({ const Value t45573[] = {B8_23300, Value(6.0), Value(9.0), Value(sd_23299)}; invoke(t45572, NM(387), SITE(28732), t45573, uint32_t(4)); }); });
}
// mixc 64183
Value w2774(const Call& c) { (void)c;     Value p_23696 = c[0]; 
return p_23696;
}
// extra 65142
Value f2817(Value K_24058, Value o_24059, Value z_24060, Value H5_24061) { Globals& G = *now_; 
const Value t47150 = K_24058; needObject(t47150); Value c2_24062 = get(t47150, NM(127), SITE(29818)); Value L2_24063 = get(t47150, NM(97), SITE(29819)); Value time_24064 = get(t47150, NM(90), SITE(29820)); double m3_24065 = ({ Value t47151 = get(K_24058, NM(101), SITE(29821)); (num(t47151) / num(add(z_24060, get(K_24058, NM(409), SITE(29822))))); });
if ((m3_24065 < 5.0)) {
return undefined;
}
if (equal(get(o_24059, NM(88), SITE(29823)), TX(1920))) {
{
Value x_24067 = ({ const Value t47152 = K_24058; ({ const Value t47153[] = {get(o_24059, NM(283), SITE(29824)), z_24060}; invoke(t47152, NM(419), SITE(29825), t47153, uint32_t(2)); }); }); Value y_24068 = ({ const Value t47154 = K_24058; ({ const Value t47155[] = {({ const Value t47156[] = {get(o_24059, NM(283), SITE(29826))}; call(H5_24061, undefined, t47156, uint32_t(1)); }), z_24060}; invoke(t47154, NM(420), SITE(29827), t47155, uint32_t(2)); }); }); double a2_24069 = (0.55 + (0.25 * std::sin(num(({ double t47158 = (num(time_24064) * 1.3); add(Value(t47158), ({ const Value t47157 = get(o_24059, NM(1), SITE(29828)); truthy(t47157) ? t47157 : Value(0.0); })); })))));
(void)({ const Value t47159 = c2_24062; invoke(t47159, NM(54), SITE(29829), nullptr, uint32_t(0)); });
(void)({ const Value t47160 = c2_24062; ({ const Value t47161[] = {x_24067, y_24068}; invoke(t47160, NM(120), SITE(29830), t47161, uint32_t(2)); }); });
(void)({ const Value t47162 = c2_24062; ({ const Value t47163[] = {Value(1.0), Value(0.16)}; invoke(t47162, NM(122), SITE(29831), t47163, uint32_t(2)); }); });
(void)({ const Value t47164[] = {K_24058, Value(0.0), Value(0.0), Value((3.4 * m3_24065)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L2_24063, NM(79), SITE(29832))))) * a2_24069) + 0.12))}; call(G.glow_1567, undefined, t47164, uint32_t(6)); });
(void)({ const Value t47165 = c2_24062; invoke(t47165, NM(61), SITE(29833), nullptr, uint32_t(0)); });
(void)f2784(K_24058, o_24059, z_24060, H5_24061, 0.0, Value(function(w2818, "", 1, {K_24058, Value(a2_24069), Value(m3_24065)}, 2)));
return undefined;
}
}
Value seats2_24066 = ({ Value t47166 = made(SHAPE(484), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t47166, get(o_24059, NM(88), SITE(29834))); });
if ((equal(get(o_24059, NM(88), SITE(29835)), TX(1921)) && less(get(L2_24063, NM(79), SITE(29836)), Value(0.05), 1))) {
(void)f2784(K_24058, o_24059, z_24060, H5_24061, 0.0, Value(function(w2819, "", 1, {K_24058, L2_24063}, 2)));
}
if (truthy(seats2_24066)) {
(void)f2784(K_24058, o_24059, z_24060, H5_24061, 0.0, Value(function(w2820, "", 2, {L2_24063, K_24058, o_24059, seats2_24066}, 2)));
}
if ((equal(get(o_24059, NM(88), SITE(29837)), TX(347)) || equal(get(o_24059, NM(88), SITE(29838)), TX(1922)))) {
{
Value x_24084 = ({ const Value t47167 = K_24058; ({ const Value t47168[] = {get(o_24059, NM(283), SITE(29839)), z_24060}; invoke(t47167, NM(419), SITE(29840), t47168, uint32_t(2)); }); }); Value y_24085 = ({ const Value t47169 = K_24058; ({ const Value t47170[] = {({ Value t47172 = ({ const Value t47171[] = {get(o_24059, NM(283), SITE(29841))}; call(H5_24061, undefined, t47171, uint32_t(1)); }); add(t47172, Value((equal(get(o_24059, NM(88), SITE(29842)), TX(347)) ? 3.5 : 2.3))); }), z_24060}; invoke(t47169, NM(420), SITE(29843), t47170, uint32_t(2)); }); });
if ((Jmod((num(time_24064) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t47173[] = {K_24058, add(x_24084, Value((({ Value t47174 = get(o_24059, NM(121), SITE(29844)); (num(t47174) * (equal(get(o_24059, NM(88), SITE(29845)), TX(347)) ? 2.4 : 1.0)); }) * m3_24065))), y_24085, Value((2.6 * m3_24065)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L2_24063, NM(79), SITE(29846))))))}; call(G.glow_1567, undefined, t47173, uint32_t(6)); });
}
}
}
(void)({ G.clamp_24; undefined; });
return undefined;
}
// function 65152
Value w2818(const Call& c) { (void)c;   const Value K_24058 = c.fn->held_()[0]; const double a2_24069 = num(c.fn->held_()[1]); const double m3_24065 = num(c.fn->held_()[2]);  Value cc_24070 = c[0]; 
(void)({ const Value t47177 = ({ const Value t47175 = K_24058; ({ const Value t47176[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_24069)))}; invoke(t47175, NM(359), SITE(29847), t47176, uint32_t(2)); }); }); set(cc_24070, NM(146), t47177, SITE(29848)); t47177; });
(void)({ const double t47178 = Jmax(0.05, (1.4 / m3_24065)); set(cc_24070, NM(147), Value(t47178), SITE(29849)); t47178; });
(void)({ const Value t47179 = cc_24070; invoke(t47179, NM(148), SITE(29850), nullptr, uint32_t(0)); });
(void)({ const Value t47180 = cc_24070; ({ const Value t47181[] = {Value((-2.1)), Value(0.6)}; invoke(t47180, NM(149), SITE(29851), t47181, uint32_t(2)); }); });
(void)({ const Value t47182 = cc_24070; ({ const Value t47183[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t47182, NM(157), SITE(29852), t47183, uint32_t(4)); }); });
(void)({ const Value t47184 = cc_24070; invoke(t47184, NM(150), SITE(29853), nullptr, uint32_t(0)); });
return undefined;
}
// strip4 67157
Value f2905(Value a2_24724, Value b_24725, double d0_24726, double d1_24727, Value col_24728, Value c2_24721, Value p_24722) { 
(void)({ const Value t48704 = c2_24721; invoke(t48704, NM(148), SITE(30748), nullptr, uint32_t(0)); });
(void)({ const Value t48705 = c2_24721; ({ Arr* t48706 = array(1); spread(t48706, ({ const Value t48707[] = {a2_24724, Value(0.02), Value(d0_24726)}; call(p_24722, undefined, t48707, uint32_t(3)); })); const Value t48706r = invoke(t48705, NM(149), SITE(30749), t48706->a, uint32_t(t48706->n)); keep(t48706); t48706r; }); });
(void)({ const Value t48708 = c2_24721; ({ Arr* t48709 = array(1); spread(t48709, ({ const Value t48710[] = {b_24725, Value(0.02), Value(d0_24726)}; call(p_24722, undefined, t48710, uint32_t(3)); })); const Value t48709r = invoke(t48708, NM(62), SITE(30750), t48709->a, uint32_t(t48709->n)); keep(t48709); t48709r; }); });
(void)({ const Value t48711 = c2_24721; ({ Arr* t48712 = array(1); spread(t48712, ({ const Value t48713[] = {b_24725, Value(0.02), Value(d1_24727)}; call(p_24722, undefined, t48713, uint32_t(3)); })); const Value t48712r = invoke(t48711, NM(62), SITE(30751), t48712->a, uint32_t(t48712->n)); keep(t48712); t48712r; }); });
(void)({ const Value t48714 = c2_24721; ({ Arr* t48715 = array(1); spread(t48715, ({ const Value t48716[] = {a2_24724, Value(0.02), Value(d1_24727)}; call(p_24722, undefined, t48716, uint32_t(3)); })); const Value t48715r = invoke(t48714, NM(62), SITE(30752), t48715->a, uint32_t(t48715->n)); keep(t48715); t48715r; }); });
(void)({ const Value t48717 = c2_24721; invoke(t48717, NM(158), SITE(30753), nullptr, uint32_t(0)); });
(void)({ const Value t48718 = col_24728; set(c2_24721, NM(49), t48718, SITE(30754)); t48718; });
(void)({ const Value t48719 = c2_24721; invoke(t48719, NM(74), SITE(30755), nullptr, uint32_t(0)); });
return undefined;
}
// function 68869
Value w2955(const Call& c) { (void)c;     Value s2_25012 = c[0]; 
return Value(((equal(get(s2_25012, NM(1584), SITE(31638)), TX(208)) || equal(get(s2_25012, NM(1584), SITE(31639)), TX(1661))) || equal(get(s2_25012, NM(1584), SITE(31640)), TX(1863))));
}
// function 69275
Value w3033(const Call& c) { (void)c;     Value a2_25397 = c[0]; Value q2_25398 = c[1]; 
return listed({Value(({ Value t50170 = element(a2_25397, 0.0); Jmin(num(t50170), num(element(q2_25398, 0.0))); })), Value(({ Value t50171 = element(a2_25397, 1.0); Jmin(num(t50171), num(element(q2_25398, 1.0))); })), Value(({ Value t50172 = element(a2_25397, 2.0); Jmax(num(t50172), num(element(q2_25398, 2.0))); })), Value(({ Value t50173 = element(a2_25397, 3.0); Jmax(num(t50173), num(element(q2_25398, 3.0))); }))});
}
// function 72698
Value w3183(const Call& c) { (void)c;   const double cr_26320 = num(c.fn->held_()[0]); Box* X_26322 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_26321 = num(c.fn->held_()[2]);  Value q2_26332 = c[0]; Value i_26333 = c[1]; 
return Value(({ double t51478 = (num(q2_26332) * cr_26320); (t51478 - (num(element(X_26322->v, i_26333)) * sr_26321)); }));
}
// chimney2 75706
Value f3218(Value K_26512, Value x_26513, Value y_26514, double w_26515, double h4_26516, Value o_26517) { Globals& G = *now_; 
const Value t51924 = K_26512; needObject(t51924); Value c2_26518 = get(t51924, NM(127), SITE(33229)); Value L2_26519 = get(t51924, NM(97), SITE(33230)); Value css11_26520 = get(t51924, NM(359), SITE(33231)); Value mixc12_26521 = get(t51924, NM(360), SITE(33232)); Value l_26523 = ({ Value t51925 = G.PROFILE_2393; element(t51925, get(o_26517, NM(9), SITE(33233))); }); Value z_26524 = get(o_26517, NM(298), SITE(33234)); Value d_26525 = get(o_26517, NM(388), SITE(33235)); Value face4_26526 = get(o_26517, NM(117), SITE(33236)); Value glowK_26528 = get(o_26517, NM(78), SITE(33237)); Value Q_26531 = ({ const Value t51926 = l_26523; ({ const Value t51927[] = {Value(function(w3223, "", 2, {x_26513, Value(w_26515), y_26514, Value(h4_26516), o_26517}, 2))}; invoke(t51926, NM(41), SITE(33238), t51927, uint32_t(1)); }); });

(void)({ const Value t51928 = c2_26518; invoke(t51928, NM(54), SITE(33239), nullptr, uint32_t(0)); });
(void)f3224(c2_26518, Q_26531, o_26517, y_26514);
(void)({ const Value t51930 = ({ const Value t51929[] = {f3221(face4_26526, mixc12_26521, L2_26519, glowK_26528, K_26512, z_26524)}; call(css11_26520, undefined, t51929, uint32_t(1)); }); set(c2_26518, NM(49), t51930, SITE(33240)); t51930; });
(void)({ const Value t51931 = c2_26518; invoke(t51931, NM(74), SITE(33241), nullptr, uint32_t(0)); });
(void)({ const Value t51932 = c2_26518; invoke(t51932, NM(414), SITE(33242), nullptr, uint32_t(0)); });
Value X02_26533 = element(element(Q_26531, 0.0), 0.0); double W6_26534 = (num(element(({ const Value t51933 = Q_26531; ({ const Value t51934[] = {Value((-1.0))}; invoke(t51933, NM(6), SITE(33243), t51934, uint32_t(1)); }); }), 0.0)) - num(X02_26533)); double foot7_26535 = (equal(get(o_26517, NM(9), SITE(33244)), TX(1993)) ? 0.48 : 0.44);
(void)({ const Value t51936 = ({ const Value t51935[] = {f3221(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc12_26521, L2_26519, glowK_26528, K_26512, z_26524)}; call(css11_26520, undefined, t51935, uint32_t(1)); }); set(c2_26518, NM(49), t51936, SITE(33245)); t51936; });
(void)({ const Value t51937 = c2_26518; invoke(t51937, NM(148), SITE(33246), nullptr, uint32_t(0)); });
(void)({ const Value t51938 = c2_26518; ({ const Value t51939[] = {X02_26533, add(y_26514, Value(6.0))}; invoke(t51938, NM(149), SITE(33247), t51939, uint32_t(2)); }); });
(void)({ const Value t51940 = c2_26518; ({ const Value t51941[] = {X02_26533, Value((num(y_26514) - ((h4_26516 * foot7_26535) * 0.9)))}; invoke(t51940, NM(62), SITE(33248), t51941, uint32_t(2)); }); });
double n3_26536 = 14.0;
{ double i_26552 = 0.0;
for (; (i_26552 <= n3_26536); (i_26552 = (i_26552 + 1.0))) {
(void)({ const Value t51943 = c2_26518; ({ const Value t51944[] = {add(X02_26533, Value(((W6_26534 * i_26552) / n3_26536))), Value((num(y_26514) - (h4_26516 * ((foot7_26535 - 0.03) + (0.07 * num(({ const Value t51945[] = {get(o_26517, NM(296), SITE(33249)), Value((60.0 + i_26552))}; call(G.hash_28, undefined, t51945, uint32_t(2)); })))))))}; invoke(t51943, NM(62), SITE(33250), t51944, uint32_t(2)); }); });
} }
(void)({ const Value t51946 = c2_26518; ({ const Value t51947[] = {add(X02_26533, Value(W6_26534)), add(y_26514, Value(6.0))}; invoke(t51946, NM(62), SITE(33251), t51947, uint32_t(2)); }); });
(void)({ const Value t51948 = c2_26518; invoke(t51948, NM(74), SITE(33252), nullptr, uint32_t(0)); });
(void)({ const Value t51949 = c2_26518; invoke(t51949, NM(148), SITE(33253), nullptr, uint32_t(0)); });
{ double i_26553 = 0.0;
for (; (i_26553 < 4.0); (i_26553 = (i_26553 + 1.0))) {
{
double b_26554 = (foot7_26535 * ({ double t51951 = (0.2 + (0.2 * i_26553)); (t51951 + (0.06 * num(f3219((70.0 + i_26553), o_26517)))); }));
(void)({ const Value t51952 = c2_26518; ({ const Value t51953[] = {X02_26533, Value((num(y_26514) - (h4_26516 * b_26554)))}; invoke(t51952, NM(149), SITE(33254), t51953, uint32_t(2)); }); });
{ double e_26555 = 1.0;
for (; (e_26555 <= 9.0); (e_26555 = (e_26555 + 1.0))) {
(void)({ const Value t51955 = c2_26518; ({ const Value t51956[] = {add(X02_26533, Value(((W6_26534 * e_26555) / 9.0))), Value((num(y_26514) - (h4_26516 * (b_26554 + (0.016 * (num(({ const Value t51957[] = {get(o_26517, NM(296), SITE(33255)), Value((80.0 + i_26553)), Value(e_26555)}; call(G.hash_28, undefined, t51957, uint32_t(3)); })) - 0.5))))))}; invoke(t51955, NM(62), SITE(33256), t51956, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t51959 = ({ const Value t51958[] = {f3221(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc12_26521, L2_26519, glowK_26528, K_26512, z_26524), Value(0.55)}; call(css11_26520, undefined, t51958, uint32_t(2)); }); set(c2_26518, NM(146), t51959, SITE(33257)); t51959; });
(void)({ const double t51960 = Jmax(0.7, (h4_26516 * 0.016)); set(c2_26518, NM(147), Value(t51960), SITE(33258)); t51960; });
(void)({ const Value t51961 = c2_26518; invoke(t51961, NM(150), SITE(33259), nullptr, uint32_t(0)); });
(void)({ const Value t51962 = c2_26518; invoke(t51962, NM(148), SITE(33260), nullptr, uint32_t(0)); });
{ double i_26556 = 0.0;
for (; (i_26556 < 3.0); (i_26556 = (i_26556 + 1.0))) {
(void)({ const Value t51964 = c2_26518; ({ const Value t51965[] = {X02_26533, Value((num(y_26514) - (h4_26516 * ({ double t51966 = (0.6 + (0.13 * i_26556)); (t51966 + (0.05 * num(f3219((90.0 + i_26556), o_26517)))); })))), Value(W6_26534), Value(Jmax(0.6, (h4_26516 * 0.018)))}; invoke(t51964, NM(391), SITE(33261), t51965, uint32_t(4)); }); });
} }
(void)({ const Value t51967 = c2_26518; ({ const Value t51968[] = {X02_26533, Value((num(y_26514) - (h4_26516 * 1.02))), Value(W6_26534), Value((h4_26516 * 0.075))}; invoke(t51967, NM(391), SITE(33262), t51968, uint32_t(4)); }); });
(void)({ const Value t51970 = ({ const Value t51969[] = {f3221(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc12_26521, L2_26519, glowK_26528, K_26512, z_26524), Value(0.5)}; call(css11_26520, undefined, t51969, uint32_t(2)); }); set(c2_26518, NM(49), t51970, SITE(33263)); t51970; });
(void)({ const Value t51971 = c2_26518; invoke(t51971, NM(74), SITE(33264), nullptr, uint32_t(0)); });
Value shade8_26537 = f3221(({ const Value t51972[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_26526, Value(0.18)}; call(mixc12_26521, undefined, t51972, uint32_t(3)); }), mixc12_26521, L2_26519, glowK_26528, K_26512, z_26524); double hard_26538 = ({ double t51974 = ({ double t51973 = (0.24 + (0.66 * num(get(L2_26519, NM(388), SITE(33265))))); (t51973 * (0.3 + (0.7 * num(get(L2_26519, NM(389), SITE(33266)))))); }); double t51975 = (0.7 * num(glowK_26528)); Jmax(Jmax(t51974, t51975), (0.5 * num(get(L2_26519, NM(389), SITE(33267))))); });
(void)({ const Value t51976 = c2_26518; invoke(t51976, NM(148), SITE(33268), nullptr, uint32_t(0)); });
double cx_26539 = (num(x_26513) - ({ double t51977 = (num(d_26525) * w_26515); (t51977 * (0.02 + (0.06 * num(f3219(5.0, o_26517))))); })); double side7_26540 = (-num(d_26525));
(void)({ const Value t51978 = c2_26518; ({ const Value t51979[] = {Value((cx_26539 + ((side7_26540 * w_26515) * 0.04))), Value((num(y_26514) - (h4_26516 * 1.1)))}; invoke(t51978, NM(149), SITE(33269), t51979, uint32_t(2)); }); });
(void)({ const Value t51980 = c2_26518; ({ const Value t51981[] = {Value(cx_26539), Value((num(y_26514) - (h4_26516 * 0.8)))}; invoke(t51980, NM(62), SITE(33270), t51981, uint32_t(2)); }); });
(void)({ const Value t51982 = c2_26518; ({ const Value t51983[] = {Value((cx_26539 + ((side7_26540 * w_26515) * 0.05))), Value((num(y_26514) - (h4_26516 * 0.62)))}; invoke(t51982, NM(62), SITE(33271), t51983, uint32_t(2)); }); });
(void)({ const Value t51984 = c2_26518; ({ const Value t51985[] = {Value((cx_26539 - ((side7_26540 * w_26515) * 0.02))), Value((num(y_26514) - (h4_26516 * foot7_26535)))}; invoke(t51984, NM(62), SITE(33272), t51985, uint32_t(2)); }); });
(void)({ const Value t51986 = c2_26518; ({ const Value t51987[] = {Value((cx_26539 + ((side7_26540 * w_26515) * 0.12))), Value((num(y_26514) - ((h4_26516 * foot7_26535) * 0.55)))}; invoke(t51986, NM(62), SITE(33273), t51987, uint32_t(2)); }); });
(void)({ const Value t51988 = c2_26518; ({ const Value t51989[] = {Value((cx_26539 + ((side7_26540 * w_26515) * 0.06))), add(y_26514, Value(6.0))}; invoke(t51988, NM(62), SITE(33274), t51989, uint32_t(2)); }); });
(void)({ const Value t51990 = c2_26518; ({ const Value t51991[] = {Value((cx_26539 + ((side7_26540 * w_26515) * 1.2))), add(y_26514, Value(6.0))}; invoke(t51990, NM(62), SITE(33275), t51991, uint32_t(2)); }); });
(void)({ const Value t51992 = c2_26518; ({ const Value t51993[] = {Value((cx_26539 + ((side7_26540 * w_26515) * 1.2))), Value((num(y_26514) - (h4_26516 * 1.1)))}; invoke(t51992, NM(62), SITE(33276), t51993, uint32_t(2)); }); });
(void)({ const Value t51994 = c2_26518; invoke(t51994, NM(158), SITE(33277), nullptr, uint32_t(0)); });
(void)({ const Value t51996 = ({ const Value t51995[] = {shade8_26537, Value((0.72 * hard_26538))}; call(css11_26520, undefined, t51995, uint32_t(2)); }); set(c2_26518, NM(49), t51996, SITE(33278)); t51996; });
(void)({ const Value t51997 = c2_26518; invoke(t51997, NM(74), SITE(33279), nullptr, uint32_t(0)); });
(void)({ const Value t51998 = c2_26518; invoke(t51998, NM(148), SITE(33280), nullptr, uint32_t(0)); });
double m3_26541 = Jround(num(({ const Value t51999[] = {Value((w_26515 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp_24, undefined, t51999, uint32_t(3)); })));
{ double i_26557 = 0.0;
for (; (i_26557 < m3_26541); (i_26557 = (i_26557 + 1.0))) {
{
double a2_26558 = (((({ double t52001 = (i_26557 + 0.2); (t52001 + (0.6 * num(f3219((100.0 + i_26557), o_26517)))); }) / m3_26541) * 1.8) - 0.9); Value xx_26559 = add(x_26513, Value(((a2_26558 * w_26515) * 0.5))); double y02_26560 = (num(y_26514) - (h4_26516 * (0.97 - (0.06 * num(f3219((130.0 + i_26557), o_26517)))))); double y12_26561 = (num(y_26514) - (h4_26516 * ((foot7_26535 + 0.02) + (0.12 * num(f3219((150.0 + i_26557), o_26517)))))); double t_26562 = Jmax(0.7, (w_26515 * (0.006 + (0.014 * num(f3219((170.0 + i_26557), o_26517))))));
(void)({ const Value t52002 = c2_26518; ({ const Value t52003[] = {xx_26559, Value(y02_26560)}; invoke(t52002, NM(149), SITE(33281), t52003, uint32_t(2)); }); });
(void)({ const Value t52004 = c2_26518; ({ const Value t52005[] = {add(xx_26559, Value((side7_26540 * t_26562))), Value((y02_26560 + 2.0))}; invoke(t52004, NM(62), SITE(33282), t52005, uint32_t(2)); }); });
(void)({ const Value t52006 = c2_26518; ({ const Value t52007[] = {add(xx_26559, Value(((side7_26540 * t_26562) * 1.4))), Value(y12_26561)}; invoke(t52006, NM(62), SITE(33283), t52007, uint32_t(2)); }); });
(void)({ const Value t52008 = c2_26518; ({ const Value t52009[] = {xx_26559, Value((y12_26561 + (h4_26516 * 0.03)))}; invoke(t52008, NM(62), SITE(33284), t52009, uint32_t(2)); }); });
(void)({ const Value t52010 = c2_26518; invoke(t52010, NM(158), SITE(33285), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52012 = ({ const Value t52011[] = {shade8_26537, Value(((0.6 * hard_26538) + 0.12))}; call(css11_26520, undefined, t52011, uint32_t(2)); }); set(c2_26518, NM(49), t52012, SITE(33286)); t52012; });
(void)({ const Value t52013 = c2_26518; invoke(t52013, NM(74), SITE(33287), nullptr, uint32_t(0)); });
(void)({ const Value t52014 = c2_26518; invoke(t52014, NM(148), SITE(33288), nullptr, uint32_t(0)); });
{ double i_26563 = 0.0;
for (; (i_26563 < 7.0); (i_26563 = (i_26563 + 1.0))) {
{
double a2_26564 = ((-1.0) + ((2.0 * num(({ double t52016 = i_26563; add(Value(t52016), f3219((190.0 + i_26563), o_26517)); }))) / 7.0)); Value xx_26565 = add(x_26513, Value(((a2_26564 * w_26515) * 0.5))); double y02_26566 = (num(y_26514) - ((h4_26516 * foot7_26535) * (1.0 - (0.5 * std::fabs(a2_26564)))));
(void)({ const Value t52017 = c2_26518; ({ const Value t52018[] = {xx_26565, Value(y02_26566)}; invoke(t52017, NM(149), SITE(33289), t52018, uint32_t(2)); }); });
(void)({ const Value t52019 = c2_26518; ({ const Value t52020[] = {add(xx_26565, Value(((a2_26564 * w_26515) * 0.09))), Value((y02_26566 + (h4_26516 * 0.14)))}; invoke(t52019, NM(62), SITE(33290), t52020, uint32_t(2)); }); });
(void)({ const Value t52021 = c2_26518; ({ const Value t52022[] = {add(add(xx_26565, Value(((a2_26564 * w_26515) * 0.2))), Value(2.0)), Value((y02_26566 + (h4_26516 * 0.34)))}; invoke(t52021, NM(62), SITE(33291), t52022, uint32_t(2)); }); });
(void)({ const Value t52023 = c2_26518; ({ const Value t52024[] = {add(xx_26565, Value(((a2_26564 * w_26515) * 0.1))), Value((y02_26566 + (h4_26516 * 0.2)))}; invoke(t52023, NM(62), SITE(33292), t52024, uint32_t(2)); }); });
(void)({ const Value t52025 = c2_26518; invoke(t52025, NM(158), SITE(33293), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52027 = ({ const Value t52026[] = {shade8_26537, Value((0.42 * hard_26538))}; call(css11_26520, undefined, t52026, uint32_t(2)); }); set(c2_26518, NM(49), t52027, SITE(33294)); t52027; });
(void)({ const Value t52028 = c2_26518; invoke(t52028, NM(74), SITE(33295), nullptr, uint32_t(0)); });
if (truthy(({ const bool t52029 = less(get(K_26512, NM(445), SITE(33296)), Value(0.15), 1); t52029 ? Value(t52029) : get(o_26517, NM(370), SITE(33297)); }))) {
{
(void)({ const Value t52030 = c2_26518; invoke(t52030, NM(148), SITE(33298), nullptr, uint32_t(0)); });
{ double i_26567 = 0.0;
for (; (i_26567 < 9.0); (i_26567 = (i_26567 + 1.0))) {
{
Value xx_26568 = add(X02_26533, Value(((W6_26534 * num(({ double t52032 = i_26567; add(Value(t52032), f3219((210.0 + i_26567), o_26517)); }))) / 9.0)));
(void)({ const Value t52033 = c2_26518; ({ const Value t52034[] = {xx_26568, Value((num(y_26514) - (h4_26516 * (foot7_26535 * num(f3219((220.0 + i_26567), o_26517)))))), Value((W6_26534 * 0.09)), Value(1.0)}; invoke(t52033, NM(391), SITE(33299), t52034, uint32_t(4)); }); });
}
} }
(void)({ const Value t52035 = c2_26518; ({ const Value t52036[] = {X02_26533, Value((num(y_26514) - (h4_26516 * 1.02))), Value(W6_26534), Value((h4_26516 * 0.05))}; invoke(t52035, NM(391), SITE(33300), t52036, uint32_t(4)); }); });
(void)({ const Value t52039 = ({ const Value t52037[] = {({ const Value t52038[] = {get(L2_26519, NM(287), SITE(33301)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L2_26519, NM(389), SITE(33302))))))}; call(mixc12_26521, undefined, t52038, uint32_t(3)); }), Value(0.85)}; call(css11_26520, undefined, t52037, uint32_t(2)); }); set(c2_26518, NM(49), t52039, SITE(33303)); t52039; });
(void)({ const Value t52040 = c2_26518; invoke(t52040, NM(74), SITE(33304), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52041 = c2_26518; invoke(t52041, NM(61), SITE(33305), nullptr, uint32_t(0)); });
(void)f3224(c2_26518, Q_26531, o_26517, y_26514);
(void)({ const Value t52046 = ({ const Value t52042[] = {({ const Value t52043[] = {get(K_26512, NM(92), SITE(33306)), get(L2_26519, NM(399), SITE(33307)), Value(((num(({ const Value t52044 = K_26512; ({ const Value t52045[] = {z_26524}; invoke(t52044, NM(415), SITE(33308), t52045, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc12_26521, undefined, t52043, uint32_t(3)); }), Value(0.7)}; call(css11_26520, undefined, t52042, uint32_t(2)); }); set(c2_26518, NM(146), t52046, SITE(33309)); t52046; });
(void)({ const double t52047 = 0.9; set(c2_26518, NM(147), Value(t52047), SITE(33310)); t52047; });
(void)({ const Value t52048 = c2_26518; invoke(t52048, NM(150), SITE(33311), nullptr, uint32_t(0)); });
return undefined;
}
// suburbFronts 78021
Value f3348(Value K_27422) { Globals& G = *now_; 
Value L2_27423 = get(K_27422, NM(97), SITE(34330));
(void)({ const Value t53783[] = {K_27422, TX(1788), Value(60.0), Value(21.0), Value(1880.0), Value(function(w3349, "", 7, {L2_27423}, 2))}; call(G.cells2_2464, undefined, t53783, uint32_t(6)); });
return undefined;
}
// Y 84961
Value w3446(const Call& c) { (void)c;   const Value P14_28041 = c.fn->held_()[0]; const double H5_28070 = num(c.fn->held_()[1]);  Value b_28076 = c[0]; 
return ({ const Value t55291 = P14_28041; ({ const Value t55292[] = {add(add(b_28076, Value(H5_28070)), Value(0.4))}; invoke(t55291, NM(367), SITE(35253), t55292, uint32_t(1)); }); });
}
// oldstreet 86515
Value f3542(Value K_28882) { Globals& G = *now_; 
const Value t56877 = K_28882; needObject(t56877); Value world_28883 = get(t56877, NM(308), SITE(36245)); Value right_28884 = get(t56877, NM(422), SITE(36246)); Value box10_28885 = get(t56877, NM(259), SITE(36247)); Value PX_28886 = get(t56877, NM(419), SITE(36248)); Value PY_28887 = get(t56877, NM(420), SITE(36249)); Value f3_28888 = get(t56877, NM(101), SITE(36250)); Value dz_28889 = get(t56877, NM(409), SITE(36251)); Value s2_28890 = get(t56877, NM(283), SITE(36252)); Value around_28891 = get(t56877, NM(346), SITE(36253)); Value clearOf_28892 = get(t56877, NM(427), SITE(36254)); Value c2_28893 = get(t56877, NM(127), SITE(36255)); double z_28894 = 60.0; double m3_28895 = (num(f3_28888) / num(add(Value(z_28894), dz_28889))); double G14_28896 = 6.4; double a2_28897 = std::floor(((num(s2_28890) - ((({ Value t56879 = ({ const Value t56878[] = {s2_28890, Value(z_28894)}; call(PX_28886, undefined, t56878, uint32_t(2)); }); (num(t56879) - num(get(box10_28885, NM(0), SITE(36256)))); }) + 40.0) / m3_28895)) / G14_28896)); double b_28898 = std::ceil((num(add(s2_28890, Value((((num(right_28884) - num(({ const Value t56880[] = {s2_28890, Value(z_28894)}; call(PX_28886, undefined, t56880, uint32_t(2)); }))) + 40.0) / m3_28895)))) / G14_28896)); Value mat5_28899 = ({ const Value t56881[] = {K_28882}; call(G.near6_1563, undefined, t56881, uint32_t(1)); }); Value ink_28900 = ({ const Value t56882 = K_28882; ({ const Value t56883[] = {get(K_28882, NM(92), SITE(36257)), Value(0.7)}; invoke(t56882, NM(359), SITE(36258), t56883, uint32_t(2)); }); }); Value wide3_28901 = made(SHAPE(542), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t56884 = 0.9; set(c2_28893, NM(147), Value(t56884), SITE(36259)); t56884; });

{ Box* i_28906 = box(Value(a2_28897));
for (bool t56885 = false;; t56885 = true) { if (t56885) { i_28906 = box(i_28906->v); (i_28906->v = Value((num(i_28906->v) + 1.0)));
 } if (!less(i_28906->v, Value(b_28898), 2)) break;
{
double X_28907 = (num(i_28906->v) * G14_28896); Value r_28908 = Value(function(w3545, "r", 1, {world_28883, Value(reinterpret_cast<uint64_t>(i_28906), 0)}, 2));
if (truthy(({ const bool t56889 = (!truthy(f3543(X_28907, around_28891)) || !truthy(({ const Value t56886[] = {Value((X_28907 + 3.0)), Value(24.0)}; call(clearOf_28892, undefined, t56886, uint32_t(2)); }))); t56889 ? Value(t56889) : ({ const Value t56887 = around_28891; ({ const Value t56888[] = {Value(function(w3546, "", 1, {Value(X_28907), wide3_28901}, 2))}; invoke(t56887, NM(8), SITE(36260), t56888, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_28909 = ({ const Value t56890[] = {K_28882, ({ const Value t56891[] = {Value(X_28907), Value(z_28894)}; call(PX_28886, undefined, t56891, uint32_t(2)); }), add(({ const Value t56892[] = {({ const Value t56893 = world_28883; ({ const Value t56894[] = {Value((X_28907 + 3.2))}; invoke(t56893, NM(481), SITE(36261), t56894, uint32_t(1)); }); }), Value(z_28894)}; call(PY_28887, undefined, t56892, uint32_t(2)); }), Value(2.0)), Value(m3_28895), ink_28900}; call(G.pen3_1566, undefined, t56890, uint32_t(5)); });
if (less(f3545(Value(0.0), world_28883, i_28906), Value(0.93), 1)) {
{
(void)({ const Value t56895[] = {K_28882, P14_28909, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_28906->v)) & i32(63.0))), mat5_28899}; call(G.bougain_2723, undefined, t56895, uint32_t(8)); });
continue;
}
}
(void)f3537(K_28882, P14_28909, r_28908, mat5_28899, num(i_28906->v), G14_28896, X_28907);
}
} }
double L0_28903 = 21.0;
{ double i_28912 = std::floor(((num(get(K_28882, NM(306), SITE(36262))) - 30.0) / L0_28903));
for (; ({ double t56897 = i_28912; (t56897 <= std::ceil((num(add(get(K_28882, NM(307), SITE(36263)), Value(30.0))) / L0_28903))); }); (i_28912 = (i_28912 + 1.0))) {
{
double X_28913 = (i_28912 * L0_28903);
if ((((!truthy(f3543(X_28913, around_28891)) || !truthy(f3543((X_28913 + L0_28903), around_28891))) || !truthy(({ const Value t56898[] = {Value((X_28913 + (L0_28903 / 2.0))), Value(30.0)}; call(clearOf_28892, undefined, t56898, uint32_t(2)); }))) || less(({ const Value t56899[] = {get(world_28883, NM(296), SITE(36264)), Value(2440.0), Value(i_28912)}; call(G.hash_28, undefined, t56899, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_28914 = 56.0; double M6_28915 = (num(f3_28888) / num(add(Value(zz_28914), dz_28889))); Value P14_28916 = ({ const Value t56900[] = {K_28882, ({ const Value t56901[] = {Value(X_28913), Value(zz_28914)}; call(PX_28886, undefined, t56901, uint32_t(2)); }), ({ const Value t56902[] = {({ const Value t56903 = world_28883; ({ const Value t56904[] = {Value(X_28913)}; invoke(t56903, NM(481), SITE(36265), t56904, uint32_t(1)); }); }), Value(zz_28914)}; call(PY_28887, undefined, t56902, uint32_t(2)); }), Value(M6_28915), ink_28900}; call(G.pen3_1566, undefined, t56900, uint32_t(5)); }); double y12_28917 = (({ Value t56911 = ({ const Value t56905[] = {({ const Value t56906 = world_28883; ({ const Value t56907[] = {Value(X_28913)}; invoke(t56906, NM(481), SITE(36266), t56907, uint32_t(1)); }); }), Value(zz_28914)}; call(PY_28887, undefined, t56905, uint32_t(2)); }); (num(t56911) - num(({ const Value t56908[] = {({ const Value t56909 = world_28883; ({ const Value t56910[] = {Value((X_28913 + L0_28903))}; invoke(t56909, NM(481), SITE(36267), t56910, uint32_t(1)); }); }), Value(zz_28914)}; call(PY_28887, undefined, t56908, uint32_t(2)); }))); }) / M6_28915); Value l_28918 = Value(array());
{ double e_28919 = 0.0;
for (; (e_28919 <= 10.0); (e_28919 = (e_28919 + 1.0))) {
(void)({ const Value t56913 = l_28918; ({ const Value t56914[] = {listed({Value(((L0_28903 * e_28919) / 10.0)), Value(({ double t56915 = (4.7 + ((y12_28917 * e_28919) / 10.0)); (t56915 - (1.1 * std::sin(((e_28919 / 10.0) * M_PI)))); }))})}; invoke(t56913, NM(5), SITE(36268), t56914, uint32_t(1)); }); });
} }
(void)({ const Value t56916 = P14_28916; ({ const Value t56917[] = {listed({l_28918}), ink_28900, Value(0.8)}; invoke(t56916, NM(372), SITE(36269), t56917, uint32_t(3)); }); });
(void)({ const Value t56918 = P14_28916; ({ const Value t56919[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t56920[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28899, undefined, t56920, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M6_28915)))}; invoke(t56918, NM(372), SITE(36270), t56919, uint32_t(3)); }); });
if ((!truthy(f3543((X_28913 + (2.0 * L0_28903)), around_28891)) || less(({ const Value t56921[] = {get(world_28883, NM(296), SITE(36271)), Value(2440.0), Value((i_28912 + 1.0))}; call(G.hash_28, undefined, t56921, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t56922 = P14_28916; ({ const Value t56923[] = {listed({listed({listed({Value(L0_28903), Value(y12_28917)}), listed({Value(L0_28903), Value((4.8 + y12_28917))})})}), ({ const Value t56924[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28899, undefined, t56924, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M6_28915)))}; invoke(t56922, NM(372), SITE(36272), t56923, uint32_t(3)); }); });
}
{ double e_28920 = 1.0;
for (; (e_28920 < 10.0); (e_28920 = (e_28920 + 1.0))) {
(void)({ const Value t56926[] = {K_28882, P14_28916, element(element(l_28918, e_28920), 0.0), Value((num(element(element(l_28918, e_28920), 1.0)) - 0.38)), ({ Value t56929 = G.NEON2_1561; element(t56929, ({ Value t56928 = G.SILK_2722; element(t56928, Jmod(double(i32(({ double t56927 = (i_28912 * 3.0); (t56927 + e_28920); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2724, undefined, t56926, uint32_t(6)); });
} }
}
} }
return undefined;
}
// at11 92437
Value f3639(double e_29852, Value x_29847, Value g_29850, double R3_29849, Value y_29848) { 
return listed({add(x_29847, Value((num(element(element(g_29850, e_29852), 0.0)) * R3_29849))), Value((num(y_29848) - (num(element(element(g_29850, e_29852), 1.0)) * R3_29849)))});
}
// function 94032
Value w3657(const Call& c) { (void)c;   const double X_29956 = num(c.fn->held_()[0]); const double G14_29950 = num(c.fn->held_()[1]);  Value q2_29960 = c[0]; 
return Value(((equal(get(q2_29960, NM(9), SITE(37532)), TX(253)) && less(Value(X_29956), add(get(q2_29960, NM(283), SITE(37533)), Value(61.0)), 1)) && ((X_29956 + G14_29950) < (num(get(q2_29960, NM(85), SITE(37534))) - 81.0))));
}
// boards9 94653
Value f3692(Value K_30251, Value n3_30252, Value z_30253, Value i0_30254, Value N8_30255, Value x02_30256, Value dx_30257, Value SP_30258, Value Y_30259) { Globals& G = *now_; 
const Value t59643 = K_30251; needObject(t59643); Value c2_30260 = get(t59643, NM(127), SITE(37843)); Value css11_30261 = get(t59643, NM(359), SITE(37844)); Value mixc12_30262 = get(t59643, NM(360), SITE(37845)); Value L2_30263 = get(t59643, NM(97), SITE(37846)); Value tone3_30264 = get(t59643, NM(408), SITE(37847)); Value world_30265 = get(t59643, NM(308), SITE(37848)); Value f3_30266 = get(t59643, NM(101), SITE(37849)); Value dz_30267 = get(t59643, NM(409), SITE(37850)); Value PX_30268 = get(t59643, NM(419), SITE(37851)); Value PY_30269 = get(t59643, NM(420), SITE(37852)); double m3_30270 = (num(f3_30266) / num(add(z_30253, dz_30267))); double F6_30271 = 260.0; Value sd_30272 = get(world_30265, NM(296), SITE(37853)); double D9_30273 = (less(z_30253, Value(200.0), 1) ? 5.0 : 2.6); double a2_30275 = std::floor(((num(i0_30254) * num(dx_30257)) / D9_30273)); double b_30276 = std::ceil(((num(add(i0_30254, N8_30255)) * num(dx_30257)) / D9_30273));
for (Walk t59644(listed({Value(1.0), Value(0.0)})); t59644.next();) { Value pale2_30278 = t59644.now();
{
Value post2_30279 = Value(array()); Value rail2_30280 = Value(array());
{ double i_30282 = a2_30275;
for (; (i_30282 < b_30276); (i_30282 = (i_30282 + 1.0))) {
{
double X_30283 = (i_30282 * D9_30273); double j_30284 = std::floor((X_30283 / F6_30271));
if (((((!equal(Value((less(({ const Value t59646[] = {sd_30272, add(Value(1770.0), n3_30252), Value(j_30284)}; call(G.hash_28, undefined, t59646, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_30278) || less(({ const Value t59647[] = {sd_30272, add(Value(1773.0), n3_30252), Value(j_30284)}; call(G.hash_28, undefined, t59647, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t59648[] = {K_30251, Value(X_30283), TX(2149)}; call(G.share5_2965, undefined, t59648, uint32_t(3)); }), Value(0.6), 0)) || (less(z_30253, Value(130.0), 0) && !truthy(({ const Value t59649 = K_30251; ({ const Value t59650[] = {Value(X_30283), Value(24.0)}; invoke(t59649, NM(427), SITE(37854), t59650, uint32_t(2)); }); })))) || less(({ const Value t59651 = get(K_30251, NM(287), SITE(37855)); ({ const Value t59652[] = {Value(X_30283), z_30253}; invoke(t59651, NM(428), SITE(37856), t59652, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_30285 = ({ const Value t59653[] = {Value(X_30283), z_30253}; call(PX_30268, undefined, t59653, uint32_t(2)); }); Value y_30286 = f3693(X_30283, PY_30269, K_30251, z_30253);
if ((less(x_30285, Value((num(get(get(K_30251, NM(259), SITE(37857)), NM(0), SITE(37858))) - 20.0)), 0) || less(x_30285, add(get(K_30251, NM(422), SITE(37859)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t59654 = post2_30279; ({ const Value t59655[] = {listed({x_30285, y_30286})}; invoke(t59654, NM(5), SITE(37860), t59655, uint32_t(1)); }); });
if ((less(({ const Value t59656[] = {sd_30272, add(Value(1776.0), n3_30252), Value(double(i32(i_30282) >> (u32(5.0) & 31)))}; call(G.hash_28, undefined, t59656, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t59657 = K_30251; ({ const Value t59658[] = {Value((X_30283 + D9_30273)), Value(24.0)}; invoke(t59657, NM(427), SITE(37861), t59658, uint32_t(2)); }); })) && less(z_30253, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t59659 = rail2_30280; ({ const Value t59660[] = {listed({x_30285, y_30286, ({ const Value t59661[] = {Value((X_30283 + D9_30273)), z_30253}; call(PX_30268, undefined, t59661, uint32_t(2)); }), f3693((X_30283 + D9_30273), PY_30269, K_30251, z_30253)})}; invoke(t59659, NM(5), SITE(37862), t59660, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_30279, SITE(37863)))) {
continue;
}
Value col_30281 = ({ const Value t59662[] = {({ const Value t59663[] = {z_30253, ({ const Value t59664 = L2_30263; ({ const Value t59665[] = {(truthy(pale2_30278) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t59664, NM(393), SITE(37864), t59665, uint32_t(1)); }); })}; call(tone3_30264, undefined, t59663, uint32_t(2)); }), get(L2_30263, NM(287), SITE(37865)), Value((0.1 + (0.4 * (1.0 - num(get(L2_30263, NM(389), SITE(37866)))))))}; call(mixc12_30262, undefined, t59662, uint32_t(3)); });
(void)({ const Value t59666 = c2_30260; invoke(t59666, NM(148), SITE(37867), nullptr, uint32_t(0)); });
for (Walk t59667(rail2_30280); t59667.next();) { const Value t59668 = listOf(t59667.now()); Value x_30287 = element(t59668, 0.0); Value y_30288 = element(t59668, 1.0); Value x2_30289 = element(t59668, 2.0); Value y2_30290 = element(t59668, 3.0);
for (Walk t59669((less(z_30253, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t59669.next();) { Value h4_30291 = t59669.now();
{
(void)({ const Value t59670 = c2_30260; ({ const Value t59671[] = {x_30287, Value((num(y_30288) - (num(h4_30291) * m3_30270)))}; invoke(t59670, NM(149), SITE(37868), t59671, uint32_t(2)); }); });
(void)({ const Value t59672 = c2_30260; ({ const Value t59673[] = {x2_30289, Value((num(y2_30290) - (num(h4_30291) * m3_30270)))}; invoke(t59672, NM(62), SITE(37869), t59673, uint32_t(2)); }); });
}
}
}
(void)({ const Value t59675 = ({ const Value t59674[] = {col_30281, Value(0.95)}; call(css11_30261, undefined, t59674, uint32_t(2)); }); set(c2_30260, NM(146), t59675, SITE(37870)); t59675; });
(void)({ const double t59676 = Jmax(0.8, (0.15 * m3_30270)); set(c2_30260, NM(147), Value(t59676), SITE(37871)); t59676; });
(void)({ const Value t59677 = c2_30260; invoke(t59677, NM(150), SITE(37872), nullptr, uint32_t(0)); });
(void)({ const Value t59678 = c2_30260; invoke(t59678, NM(148), SITE(37873), nullptr, uint32_t(0)); });
for (Walk t59679(post2_30279); t59679.next();) { const Value t59680 = listOf(t59679.now()); Value x_30292 = element(t59680, 0.0); Value y_30293 = element(t59680, 1.0);
{
(void)({ const Value t59681 = c2_30260; ({ const Value t59682[] = {x_30292, y_30293}; invoke(t59681, NM(149), SITE(37874), t59682, uint32_t(2)); }); });
(void)({ const Value t59683 = c2_30260; ({ const Value t59684[] = {x_30292, Value((num(y_30293) - (1.5 * m3_30270)))}; invoke(t59683, NM(62), SITE(37875), t59684, uint32_t(2)); }); });
}
}
(void)({ const double t59685 = Jmax(0.9, (0.14 * m3_30270)); set(c2_30260, NM(147), Value(t59685), SITE(37876)); t59685; });
(void)({ const Value t59686 = c2_30260; invoke(t59686, NM(150), SITE(37877), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 98181
Value f3743(double n3_30730, double s2_30721) { Globals& G = *now_; 
return ({ const Value t60987[] = {Value(s2_30721), Value(n3_30730), Value(65.0)}; call(G.hash_28, undefined, t60987, uint32_t(3)); });
}
// function 98222
Value w3746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30747 = c[0]; Value P14_30748 = c[1]; Value r_30749 = c[2]; Value i_30750 = c[3]; Value G14_30751 = c[4]; Value X_30752 = c[5]; 
double n3_30753 = std::fabs(num(i_30750));
if (less(({ const Value t61019[] = {Value(1.0)}; call(r_30749, undefined, t61019, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t61020[] = {K2_30747, P14_30748, Value((num(G14_30751) * 0.4)), Value(7.0), TX(2207), ({ const Value t61021[] = {Value(n3_30753), Value(6.0)}; call(G.mod2_1706, undefined, t61021, uint32_t(2)); })}; call(G.grow2_1693, undefined, t61020, uint32_t(6)); });
(void)({ const Value t61022[] = {K2_30747, P14_30748, Value((num(G14_30751) * 0.78)), Value(2.0)}; call(G.lantern_3047, undefined, t61022, uint32_t(4)); });
(void)({ const Value t61023 = P14_30748; ({ const Value t61024[] = {({ Arr* t61025 = array(3); t61025->push(listed({listed({Value(0.0), Value(0.5)}), listed({G14_30751, Value(0.5)})})); t61025->push(listed({listed({Value(0.0), Value(1.0)}), listed({G14_30751, Value(1.0)})})); spread(t61025, ({ const Value t61026 = global(NM(319), SITE(38434)); ({ const Value t61027[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w3747, "", 2, {G14_30751}, 2))}; invoke(t61026, NM(320), SITE(38435), t61027, uint32_t(2)); }); })); Value{t61025}; }), ({ const Value t61029 = ({ const Value t61028[] = {K2_30747}; call(G.near6_1563, undefined, t61028, uint32_t(1)); }); ({ const Value t61030[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t61029, undefined, t61030, uint32_t(1)); }); }), Value(1.3)}; invoke(t61023, NM(372), SITE(38436), t61024, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t61031[] = {Value(1.0)}; call(r_30749, undefined, t61031, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t61032[] = {K2_30747, P14_30748, Value(0.6), Value((num(G14_30751) - 1.4)), Value(n3_30753)}; call(G.storehouse_3052, undefined, t61032, uint32_t(5)); });
} else {
(void)f3740(K2_30747, P14_30748, 0.2, (num(G14_30751) - 0.5), n3_30753, X_30752);
}
}
return undefined;
}
// function 103730
Value w4029(const Call& c) { (void)c;   const Value liftH_31878 = c.fn->held_()[0]; const double d_32567 = num(c.fn->held_()[1]);  Value x_32568 = c[0]; 
return ({ const Value t64692[] = {x_32568, Value((d_32567 + 14.0))}; call(liftH_31878, undefined, t64692, uint32_t(2)); });
}
// function 120933
Value w4115(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32946 = c.fn->held_()[0]; const Value K_32949 = c.fn->held_()[1]; const Value more7_32951 = c.fn->held_()[2]; const Value names6_32950 = c.fn->held_()[3]; const Value two6_32953 = c.fn->held_()[4]; const Value body3_32952 = c.fn->held_()[5]; const Value gl_32945 = c.fn->held_()[6]; const Value out7_32947 = c.fn->held_()[7];  Value p_32966 = c[0]; Value n3_32967 = c[1]; 
Value side7_32968 = f3875(made(SHAPE(602), {get(q2_32946, NM(9), SITE(40845)), get(q2_32946, NM(660), SITE(40846)), get(q2_32946, NM(1066), SITE(40847)), get(q2_32946, NM(1695), SITE(40848)), (less(lengthOf(get(K_32949, NM(645), SITE(40849)), SITE(40850)), Value(1.0), 1) ? n3_32967 : ({ 0.0; undefined; })), more7_32951})); double h4_32969 = (num(get(p_32966, NM(543), SITE(40851))) * 100.0); Value E2_32970 = ({ const Value t65918 = ({ Value t65917 = G.KINDS7_3230; element(t65917, element(names6_32950, n3_32967)); }); truthy(t65918) ? t65918 : f3899(((h4_32969 > 220.0) ? 245.0 : 180.0), h4_32969, ((h4_32969 > 220.0) ? 200.0 : 95.0), Value((h4_32969 > 220.0))); });
(void)({ const Value t65923 = ({ const bool t65922 = !!truthy(get(side7_32968, NM(136), SITE(40852))); !t65922 ? Value(t65922) : ({ const Value t65919 = regex(TX(2367), ""); ({ const Value t65920[] = {({ const Value t65921 = element(names6_32950, n3_32967); truthy(t65921) ? t65921 : TX(26); })}; invoke(t65919, NM(357), SITE(40853), t65920, uint32_t(1)); }); }); }); set(side7_32968, NM(136), t65923, SITE(40854)); t65923; });
(void)({ Value t65926 = (truthy(({ const Value t65924 = n3_32967; !truthy(t65924) ? t65924 : two6_32953; })) ? two6_32953 : body3_32952); Value t65927 = (truthy(n3_32967) ? null : two6_32953); f4114(side7_32968, E2_32970, t65926, t65927, more7_32951, (num(({ Value t65925 = get(p_32966, NM(646), SITE(40855)); add(t65925, get(p_32966, NM(107), SITE(40856))); })) / 2.0), n3_32967, gl_32945, q2_32946, out7_32947); });
return undefined;
}
// function 139112
Value w4253(const Call& c) { (void)c;   Box* bodily_33876 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_33917 = c.fn->held_()[1]; Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_33932 = c[0]; 
return ({ const bool t67872 = f4313(x2_33932, FAULTS2_33818); t67872 ? Value(t67872) : ({ const Value t67871 = ({ const Value t67870 = get(b_33917, NM(108), SITE(42083)); !truthy(t67870) ? t67870 : Value(!truthy(f4302(b_33917))); }); !truthy(t67871) ? t67871 : Value(equal(get(element(FAULTS2_33818->v, get(x2_33932, NM(101), SITE(42084))), NM(1694), SITE(42085)), TX(387))); }); });
}
// function 139497
Value w4361(const Call& c) { (void)c;     Value t2_34218 = c[0]; 
return get(t2_34218, NM(18), SITE(42916));
}
// you 139868
Value f4386(Value k_34310, Value s2_34298, Value out7_34306) { 
if (!truthy(element(get(s2_34298, NM(57), SITE(43170)), k_34310))) {
(void)({ const Value t69012 = out7_34306; ({ const Value t69013[] = {k_34310}; invoke(t69012, NM(5), SITE(43171), t69013, uint32_t(1)); }); });
}
return undefined;
}
// function 141340
Value w4470(const Call& c) { (void)c;     Value c2_34606 = c[0]; 
return add(TX(3033), c2_34606);
}
// floor9 142830
Value f4598(Value c2_35017, double h4_35018, Value p2_35006, double x02_35000, double y02_35001, double W6_34998) { if (missing(h4_35018)) h4_35018 = 0.062; 
return ({ const Value t71830 = p2_35006; ({ const Value t71831[] = {Value(x02_35000), Value(y02_35001), Value(W6_34998), Value(h4_35018), c2_35017, Value(0.0)}; invoke(t71830, NM(313), SITE(45871), t71831, uint32_t(6)); }); });
}
// function 143301
Value w4669(const Call& c) { Globals& G = *now_; (void)c;   const Value b_35244 = c.fn->held_()[0]; const Value a2_35243 = c.fn->held_()[1];  Value p2_35267 = c[0]; 
double L2_35268 = (num(b_35244) - num(a2_35243)); double D9_35269 = G.DEEP4_4362;
(void)({ const Value t72298 = p2_35267; ({ const Value t72299[] = {Value((-0.12)), Value(((-D9_35269) - 0.12)), Value((L2_35268 + 0.24)), Value((D9_35269 + 0.12)), TX(3584)}; invoke(t72298, NM(313), SITE(46130), t72299, uint32_t(5)); }); });
(void)({ const Value t72300 = p2_35267; ({ const Value t72301[] = {Value(0.0), Value((-D9_35269)), Value(L2_35268), Value(D9_35269), ({ const Value t72302 = p2_35267; ({ const Value t72303[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_35269)), listed({Value(0.0), TX(3585)}), listed({Value(0.5), TX(3586)}), listed({Value(1.0), TX(3587)})}; invoke(t72302, NM(362), SITE(46131), t72303, uint32_t(7)); }); })}; invoke(t72300, NM(313), SITE(46132), t72301, uint32_t(5)); }); });
{ double n3_35270 = 0.0;
for (; (n3_35270 < 5.0); (n3_35270 = (n3_35270 + 1.0))) {
(void)({ const Value t72305 = p2_35267; ({ const Value t72306[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_35270) - 0.15))}), listed({Value(L2_35268), Value((((-0.3) * n3_35270) - 0.15))})}), TX(3588), Value(0.01)}; invoke(t72305, NM(330), SITE(46133), t72306, uint32_t(3)); }); });
} }
(void)({ const Value t72307 = p2_35267; ({ const Value t72308[] = {Value((L2_35268 * 0.72)), Value(((-D9_35269) + 0.012)), Value(0.42), Value(0.02), TX(3589), Value(0.0)}; invoke(t72307, NM(284), SITE(46134), t72308, uint32_t(6)); }); });
(void)({ const Value t72309 = p2_35267; ({ const Value t72310[] = {listed({listed({Value((L2_35268 * 0.62)), Value(((-D9_35269) + 0.016))}), listed({Value((L2_35268 * 0.74)), Value(((-D9_35269) + 0.016))})}), TX(3590), Value(0.006)}; invoke(t72309, NM(330), SITE(46135), t72310, uint32_t(3)); }); });
{ double n3_35271 = 0.0;
for (; (n3_35271 < 5.0); (n3_35271 = (n3_35271 + 1.0))) {
(void)({ const Value t72312 = p2_35267; ({ const Value t72313[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_35271 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_35271 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_35271 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_35271 * 0.27)))})}), TX(3591), Value(0.022)}; invoke(t72312, NM(330), SITE(46136), t72313, uint32_t(3)); }); });
} }
(void)({ const Value t72314 = p2_35267; ({ const Value t72315[] = {TX(3592), Value((L2_35268 * 0.5)), Value((-0.36)), Value(0.1), TX(3593)}; invoke(t72314, NM(89), SITE(46137), t72315, uint32_t(5)); }); });
(void)({ const Value t72316 = p2_35267; ({ const Value t72317[] = {Value((L2_35268 * 0.28)), Value((-D9_35269)), Value(function(w4670, "", 1, {}, 2))}; invoke(t72316, NM(546), SITE(46138), t72317, uint32_t(3)); }); });
(void)({ const Value t72318 = p2_35267; ({ const Value t72319[] = {Value((L2_35268 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3544)}; invoke(t72318, NM(313), SITE(46139), t72319, uint32_t(5)); }); });
(void)({ const Value t72320 = p2_35267; ({ const Value t72321[] = {Value((L2_35268 - 0.42)), Value((-0.99)), Value(function(w4671, "", 1, {}, 2))}; invoke(t72320, NM(546), SITE(46140), t72321, uint32_t(3)); }); });
return undefined;
}
// function 144097
Value w4705(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35427 = truthy(c.fn->held_()[0]); const Value t_35429 = c.fn->held_()[1];  Value p2_35439 = c[0]; 
return (clu_35427 ? ({ const Value t72646[] = {p2_35439, made(SHAPE(761), {Value(less(t_35429, Value(2.6), 1))})}; call(G.clutch_3724, undefined, t72646, uint32_t(2)); }) : ({ const Value t72647[] = {p2_35439}; call(G.gears_3761, undefined, t72647, uint32_t(1)); }));
}
// function 144600
Value w4763(const Call& c) { (void)c;   const Value p2_35642 = c.fn->held_()[0];  const Value t73130 = listOf(c[0]); Value n3_35643 = element(t73130, 0.0); Value z_35644 = element(t73130, 1.0); Value i_35645 = c[1]; 
double a2_35646 = (0.1 + (num(i_35645) * 0.2));
(void)({ const Value t73131 = p2_35642; ({ const Value t73132[] = {Value(a2_35646), Value(0.4), Value(function(w4764, "", 1, {}, 2)), Value(0.0), Value((num(z_35644) * 0.8))}; invoke(t73131, NM(546), SITE(46644), t73132, uint32_t(5)); }); });
(void)({ const Value t73133 = p2_35642; ({ const Value t73134[] = {Value((a2_35646 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3708), TX(3709), Value(0.005)}; invoke(t73133, NM(313), SITE(46645), t73134, uint32_t(7)); }); });
(void)({ const Value t73135 = p2_35642; ({ const Value t73136[] = {n3_35643, Value(a2_35646), Value(0.03), Value(0.034), TX(3710)}; invoke(t73135, NM(89), SITE(46646), t73136, uint32_t(5)); }); });
return undefined;
}
// function 145407
Value w4826(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0]; const Value D9_35835 = c.fn->held_()[1]; const Value d_35836 = c.fn->held_()[2];  Value p3_35888 = c[0]; 
(void)({ const Value t73703 = p3_35888; ({ const Value t73704[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t73705[] = {get(D9_35835, NM(1034), SITE(46970))}; call(dim6_35837, undefined, t73705, uint32_t(1)); })}; invoke(t73703, NM(133), SITE(46971), t73704, uint32_t(4)); }); });
(void)({ const Value t73706 = p3_35888; ({ const Value t73707[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_35836, Value(0.4), 0) ? TX(3820) : ({ const Value t73708[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim6_35837, undefined, t73708, uint32_t(1)); }))}; invoke(t73706, NM(133), SITE(46972), t73707, uint32_t(4)); }); });
(void)({ const Value t73709 = p3_35888; ({ const Value t73710[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t73711[] = {get(D9_35835, NM(1034), SITE(46973))}; call(dim6_35837, undefined, t73711, uint32_t(1)); }), Value(0.035)}; invoke(t73709, NM(330), SITE(46974), t73710, uint32_t(3)); }); });
(void)({ const Value t73712 = p3_35888; ({ const Value t73713[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t73714[] = {get(D9_35835, NM(1034), SITE(46975))}; call(dim6_35837, undefined, t73714, uint32_t(1)); }), Value(0.035)}; invoke(t73712, NM(330), SITE(46976), t73713, uint32_t(3)); }); });
return undefined;
}
// function 146267
Value w4891(const Call& c) { (void)c;   const double L2_36072 = num(c.fn->held_()[0]);  Value p3_36073 = c[0]; 
return ({ const Value t74502 = p3_36073; ({ const Value t74503[] = {Value(0.5), Value(function(w4892, "", 0, {p3_36073, Value(L2_36072)}, 2))}; invoke(t74502, NM(961), SITE(47357), t74503, uint32_t(2)); }); });
}
// function 147764
Value w5077(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36597 = c[0]; 
return ({ const Value t75627[] = {p2_36597, Value(0.36)}; call(G.packed_3786, undefined, t75627, uint32_t(2)); });
}
// at 147784
Value w5083(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36606 = c.fn->held_()[0]; const Value X_36608 = c.fn->held_()[1];  Value t_36616 = c[0]; 
bool second2_36617 = less(t_36616, Value(6.8), 1); double s2_36618 = (num(t_36616) - 6.8); Value L2_36619 = Value(array()); Value wheels2_36620 = Value(array());
for (Walk t75650(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t75650.next();) { const Value t75651 = listOf(t75650.now()); Value n3_36624 = element(t75651, 0.0); Value a2_36625 = element(t75651, 1.0);
{
const Value t75652 = listOf(f5081(n3_36624, a2_36625, t_36616, X_36608, P14_36606)); Value x_36626 = element(t75652, 0.0); Value u_36627 = element(t75652, 1.0);
if ((less(u_36627, Value(0.0), 2) || less(u_36627, Value(1.0), 3))) {
continue;
}
Value who4_36628 = ({ Value t75653 = listed({TX(3060), TX(4141), TX(4136), TX(4050)}); element(t75653, Jmod(num(n3_36624), 4.0)); });
(void)({ const Value t75654 = L2_36619; ({ const Value t75655[] = {made(SHAPE(840), {who4_36628, add(TX(1619), n3_36624), add(x_36626, Value(0.55)), Value((-1.0)), TX(4142), Value((num(add(x_36626, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(800), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_36616})}; invoke(t75654, NM(5), SITE(48070), t75655, uint32_t(1)); }); });
(void)({ const Value t75656 = wheels2_36620; ({ const Value t75657[] = {listed({x_36626, n3_36624})}; invoke(t75656, NM(5), SITE(48071), t75657, uint32_t(1)); }); });
}
}
Value lx2_36621 = (second2_36617 ? ({ Value t75661 = ({ const Value t75658[] = {add(get(P14_36606, NM(422), SITE(48072)), Value(2.6)), add(X_36608, Value(3.6)), ({ const Value t75659[] = {Value(s2_36618), Value(0.0), Value(2.2)}; call(G.S19_4556, undefined, t75659, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75658, uint32_t(3)); }); add(t75661, Value((num(({ const Value t75660[] = {Value(s2_36618), Value(4.2), Value(6.4)}; call(G.S19_4556, undefined, t75660, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_36622 = (second2_36617 ? ({ const Value t75662[] = {Value(s2_36618), Value(2.2), Value(4.0)}; call(G.S19_4556, undefined, t75662, uint32_t(3)); }) : Value(0.0)); Value sit2_36623 = made(SHAPE(841), {TX(4136), TX(4135), Value((num(get(P14_36606, NM(127), SITE(48073))) - 2.62)), Value(1.0), ((Jmod(num(t_36616), 7.0) < 4.0) ? TX(877) : TX(1020)), Value(Jmod(num(t_36616), 7.0)), TX(638), TX(3874), Value(0.1), TX(4143)});
if ((Jmod(num(t_36616), 7.0) < 4.0)) {
{
(void)({ const Value t75663 = made(SHAPE(842), {listed({Value(0.1), Value(0.14)})}); set(sit2_36623, NM(99), t75663, SITE(48074)); t75663; });
(void)({ const Value t75664 = TX(216); set(sit2_36623, NM(10), t75664, SITE(48075)); t75664; });
}
}
return made(SHAPE(843), {Value(1.0), ({ Arr* t75665 = array(3); t75665->push(sit2_36623); spread(t75665, L2_36619); spread(t75665, (second2_36617 ? listed({made(SHAPE(835), {TX(2596), add(lx2_36621, Value(1.25)), Value((-1.0)), TX(1928), t_36616, Value(0.72), Value(1.0), TX(4137)})}) : listed({made(SHAPE(831), {TX(2596), add(X_36608, Value(2.55)), Value((-1.0)), TX(215), t_36616})}))); Value{t75665}; }), listed({Value(function(w5084, "", 1, {X_36608, Value(second2_36617), Value(s2_36618), t_36616}, 2))}), made(SHAPE(237), {up6_36622}), listed({Value(function(w5086, "", 1, {P14_36606}, 2))}), listed({Value(function(w5087, "", 1, {Value(second2_36617), lx2_36621, t_36616, up6_36622, Value(s2_36618), P14_36606, wheels2_36620}, 2))})});
}
// look4 148419
Value f5215(Value c2_37137) { Globals& G = *now_; 
const Value t76612 = c2_37137; needObject(t76612); Value G14_37138 = get(t76612, NM(540), SITE(48638)); Value d_37139 = ({ const Value t76613[] = {G14_37138}; call(G.side6_4621, undefined, t76613, uint32_t(1)); }); double mx_37140 = ({ Value t76615 = ({ const Value t76614[] = {G14_37138}; call(G.lean3_4622, undefined, t76614, uint32_t(1)); }); (num(t76615) - (num(d_37139) * 0.05)); }); bool mix__37141 = equal(get(c2_37137, NM(1321), SITE(48639)), TX(2289));
return made(SHAPE(758), {TX(1308), listed({Value((mx_37140 - (num(d_37139) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_37137, NM(886), SITE(48640)), (mix__37141 ? TX(2289) : TX(1965))})}), listed({listed({Value(0.06), TX(4226)}), listed({Value(3.63), TX(4220)})}), Value(function(w5216, "at", 1, {c2_37137, Value(mix__37141), Value(mx_37140), d_37139, G14_37138}, 0))});
}
Value w5215(const Call& c) { (void)c;  return Value(f5215(c[0])); }
// at 148437
Value w5221(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37150 = num(c.fn->held_()[0]); const Value clear_37151 = c.fn->held_()[1]; const Value c2_37145 = c.fn->held_()[2]; const Value G14_37146 = c.fn->held_()[3]; const Value H1_37149 = c.fn->held_()[4]; const Value H22_37153 = c.fn->held_()[5]; const Value d_37152 = c.fn->held_()[6]; const Value far6_37154 = c.fn->held_()[7]; const Value i1_37147 = c.fn->held_()[8]; const Value i2_37148 = c.fn->held_()[9];  Value t_37161 = c[0]; 
bool a2_37162 = less(t_37161, Value(3.75), 0); Value y_37163 = (a2_37162 ? ({ const Value t76638[] = {Value(y02_37150), clear_37151, ({ const Value t76639[] = {t_37161, Value(0.3), Value(2.1)}; call(G.S21_4614, undefined, t76639, uint32_t(3)); })}; call(G.mix26_4610, undefined, t76638, uint32_t(3)); }) : ({ const Value t76640[] = {clear_37151, Value(y02_37150), ({ const Value t76641[] = {t_37161, Value(5.4), Value(7.0)}; call(G.S21_4614, undefined, t76641, uint32_t(3)); })}; call(G.mix26_4610, undefined, t76640, uint32_t(3)); })); double dx_37164 = (a2_37162 ? (1.9 * num(({ const Value t76642[] = {t_37161, Value(2.3), Value(4.0)}; call(G.S21_4614, undefined, t76642, uint32_t(3)); }))) : (less(t_37161, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t76643[] = {t_37161, Value(3.6), Value(5.3)}; call(G.S21_4614, undefined, t76643, uint32_t(3)); })))) : (1.9 * num(({ const Value t76644[] = {t_37161, Value(7.4), Value(9.0)}; call(G.S21_4614, undefined, t76644, uint32_t(3)); }))))); Value h4_37165 = ({ Value t76649 = ({ Obj* t76645 = object(2); copyInto(t76645, G14_37146); t76645->put(NM(349), (a2_37162 ? H1_37149 : H22_37153)); Value{t76645}; }); f5172(c2_37145, t76649, y_37163, dx_37164, (truthy(({ const Value t76648 = ({ const Value t76646[] = {t_37161, Value(0.2), Value(2.1)}; call(G.on8_4615, undefined, t76646, uint32_t(3)); }); truthy(t76648) ? t76648 : ({ const Value t76647[] = {t_37161, Value(5.4), Value(7.0)}; call(G.on8_4615, undefined, t76647, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_37161) * 9.0)))) : 0.0)); }); Value stay_37166 = ({ Value t76650 = get(h4_37165, NM(300), SITE(48669)); add(t76650, Value((num(d_37152) * 0.66))); }); bool run9_37167 = less(t_37161, Value(10.6), 1); Value turn4_37168 = ({ const Value t76651[] = {t_37161, Value(9.7), Value(10.6)}; call(G.on8_4615, undefined, t76651, uint32_t(3)); });
Value m3_37169 = undefined;
if (less(t_37161, Value(8.7), 0)) {
{
(void)(m3_37169 = made(SHAPE(765), {get(c2_37145, NM(886), SITE(48670)), stay_37166, Value((-num(d_37152))), t_37161, (truthy(({ const Value t76654 = ({ const Value t76652[] = {t_37161, Value(0.2), Value(2.1)}; call(G.on8_4615, undefined, t76652, uint32_t(3)); }); truthy(t76654) ? t76654 : ({ const Value t76653[] = {t_37161, Value(5.4), Value(7.0)}; call(G.on8_4615, undefined, t76653, uint32_t(3)); }); })) ? TX(342) : TX(938))}));
if (equal(get(m3_37169, NM(94), SITE(48671)), TX(342))) {
(void)({ Value t76656 = m3_37169; Value t76657 = ({ Value t76655 = get(h4_37165, NM(300), SITE(48672)); add(t76655, Value((num(d_37152) * 0.42))); }); f4698(t76656, t76657, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_37161) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t76659 = ({ const Value t76658[] = {t_37161, Value(2.3), Value(5.3)}; call(G.on8_4615, undefined, t76658, uint32_t(3)); }); truthy(t76659) ? t76659 : Value(less(t_37161, Value(7.4), 1)); }))) {
(void)({ Value t76661 = m3_37169; ({ const double t76660 = (((-num(d_37152)) * dx_37164) * 4.0); set(t76661, NM(93), Value(t76660), SITE(48673)); t76660; }); });
}
}
}
}
if (less(t_37161, Value(8.7), 3)) {
(void)(m3_37169 = ({ const Value t76662[] = {t_37161, c2_37145, far6_37154, d_37152}; call(G.standBack_4627, undefined, t76662, uint32_t(4)); }));
}
Value o_37170 = ({ const Value t76663[] = {t_37161, c2_37145, d_37152}; call(G.onlooker_4628, undefined, t76663, uint32_t(3)); });
double pulse_37171 = (truthy(turn4_37168) ? (std::sin((num(t_37161) * 24.0)) * 0.018) : (run9_37167 ? ({ double t76664 = (std::sin((num(t_37161) * 61.0)) * 0.012); (t76664 * (1.0 + (2.0 * std::exp(((-(num(t_37161) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t76665 = object(7); t76665->put(NM(907), made(SHAPE(783), {Value(less(t_37161, Value(8.7), 0)), Value(pulse_37171), Value(run9_37167)})); t76665->put(NM(2076), Value(less(t_37161, Value(8.7), 0))); t76665->put(NM(1425), listed({TX(808)})); t76665->put(NM(2050), listed({m3_37169, o_37170})); { const Name k_ = nameOf(((std::fabs(dx_37164) > 1.25) ? TX(676) : TX(1432))); t76665->put(k_, (less(t_37161, Value(8.7), 0) ? listed({Value(function(w5222, "", 1, {h4_37165, Value(a2_37162), i1_37147, t_37161, i2_37148, H1_37149, H22_37153, c2_37145, G14_37146}, 2))}) : Value(array()))); } t76665->put(NM(2110), Value(true)); t76665->put(NM(386), (run9_37167 ? made(SHAPE(687), {Value((num(t_37161) - 10.6))}) : null)); Value{t76665}; });
}
// dx 151093
double f5310(Value t_37563, double stop2_37558) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t77375[] = {Value((num(t_37563) / stop2_37558))}; call(G.clamp43_4722, undefined, t77375, uint32_t(1)); }))), 2.0));
}
// at 151162
Value w5332(const Call& c) { Globals& G = *now_; (void)c;   const double B8_37646 = num(c.fn->held_()[0]); const Value G14_37641 = c.fn->held_()[1]; const double tall_37643 = num(c.fn->held_()[2]); const Value a2_37642 = c.fn->held_()[3]; const double A3_37645 = num(c.fn->held_()[4]); const Value table9_37647 = c.fn->held_()[5]; const Value P14_37640 = c.fn->held_()[6]; const Value d_37639 = c.fn->held_()[7];  Value t_37650 = c[0]; 
Value pour_37651 = ({ const Value t77457[] = {t_37650, Value((B8_37646 + 0.4)), Value((B8_37646 + 3.4))}; call(G.on11_4727, undefined, t77457, uint32_t(3)); }); bool late_37652 = less(t_37650, Value((B8_37646 + 3.6)), 1); Value m3_37653 = made(SHAPE(97), {TX(638), TX(3565)});
Value men_37654 = listed({made(SHAPE(921), {TX(4050), Value((num(get(G14_37641, NM(127), SITE(49267))) - 0.3)), Value(1.0), ((Jmod(num(t_37650), 6.0) < 3.0) ? TX(985) : TX(208)), t_37650, Value(tall_37643)}), ({ Obj* t77458 = object(7); t77458->put(NM(886), TX(2707)); t77458->put(NM(0), add(get(G14_37641, NM(127), SITE(49268)), Value(0.6))); t77458->put(NM(121), Value(1.0)); t77458->put(NM(94), ((less(t_37650, Value(2.1), 1) && less(t_37650, Value(4.6), 0)) ? TX(215) : (late_37652 ? TX(686) : TX(952)))); t77458->put(NM(89), t_37650); t77458->put(NM(298), Value(tall_37643)); copyInto(t77458, (late_37652 ? m3_37653 : Value(0.0))); Value{t77458}; }), ({ Obj* t77459 = object(6); t77459->put(NM(886), TX(2701)); t77459->put(NM(0), Value((num(a2_37642) - 0.02))); t77459->put(NM(121), Value(1.0)); t77459->put(NM(94), (late_37652 ? TX(686) : (less(t_37650, Value(A3_37645), 0) ? TX(802) : TX(773)))); t77459->put(NM(89), t_37650); copyInto(t77459, (late_37652 ? m3_37653 : Value(0.0))); Value{t77459}; }), ({ Obj* t77460 = object(7); t77460->put(NM(886), TX(2705)); t77460->put(NM(0), add(a2_37642, Value(0.5))); t77460->put(NM(121), Value(1.0)); t77460->put(NM(94), (less(t_37650, Value(2.0), 0) ? TX(215) : (late_37652 ? TX(686) : TX(952)))); t77460->put(NM(89), t_37650); t77460->put(NM(298), Value(1.0)); copyInto(t77460, (late_37652 ? m3_37653 : Value(0.0))); Value{t77460}; }), made(SHAPE(831), {TX(2706), add(a2_37642, Value(1.55)), Value((-1.0)), TX(208), t_37650})});
Value o_37655 = ({ const Value t77461 = men_37654; ({ const Value t77462[] = {Value((-1.0))}; invoke(t77461, NM(6), SITE(49269), t77462, uint32_t(1)); }); });
if (truthy(pour_37651)) {
(void)f4698(o_37655, add(table9_37647, Value(0.2)), Value(1.36), undefined);
} else {
if (!late_37652) {
(void)f4698(o_37655, add(table9_37647, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t77463 = object(4); t77463->put(NM(907), made(SHAPE(741), {Value(true)})); copyInto(t77463, (truthy(({ const Value t77464[] = {t_37650, Value(A3_37645), Value(B8_37646)}; call(G.on11_4727, undefined, t77464, uint32_t(3)); })) ? made(SHAPE(936), {Value(1.0), Value(array())}) : made(SHAPE(937), {men_37654}))); t77463->put(NM(328), made(SHAPE(938), {Value(1.0), Value(1.0)})); t77463->put(NM(473), (truthy(({ const Value t77465[] = {t_37650, Value(A3_37645), Value(B8_37646)}; call(G.on11_4727, undefined, t77465, uint32_t(3)); })) ? listed({Value(function(w5333, "", 1, {P14_37640, d_37639, t_37650, Value(A3_37645)}, 2))}) : listed({Value(function(w5334, "", 1, {P14_37640, t_37650}, 2)), Value(function(w5336, "", 1, {table9_37647, t_37650, Value(B8_37646), d_37639, pour_37651, Value(late_37652)}, 2))}))); Value{t77463}; });
}
// slip2 156541
Value f5386(Value t_37849) { Globals& G = *now_; 
if (truthy(get(G.S36_4958, NM(2158), SITE(49912)))) {
return ({ const Value t78074 = G.runs3_5127; ({ const Value t78075[] = {({ const Value t78076[] = {TX(4354)}; call(G.__4931, undefined, t78076, uint32_t(1)); }), t_37849}; invoke(t78074, NM(1900), SITE(49913), t78075, uint32_t(2)); }); });
}
Value r_37850 = get(G.S36_4958, NM(100), SITE(49914)); Value c2_37851 = ({ Value t78077 = G.cars5_4936; element(t78077, get(G.S36_4958, NM(302), SITE(49915))); }); Value b_37852 = ({ const Value t78078[] = {get(G.S36_4958, NM(302), SITE(49916))}; call(G.best_4980, undefined, t78078, uint32_t(1)); }); bool foul_37853 = less(get(t_37849, NM(1620), SITE(49917)), Value(0.0), 1); Value mine4_37854 = (!looseEqual(get(r_37850, NM(1919), SITE(49920)), null) ? ({ Value t78079 = get(t_37849, NM(1446), SITE(49918)); add(t78079, get(r_37850, NM(1919), SITE(49919))); }) : null); Value rv_37855 = call(G.rivalData_4982, undefined, nullptr, uint32_t(0)); Value theirs_37856 = ({ const Value t78080 = rv_37855; !truthy(t78080) ? t78080 : get(rv_37855, NM(583), SITE(49921)); });
(void)({ const bool t78081 = true; set(r_37850, NM(440), Value(t78081), SITE(49922)); t78081; });
bool counts_37857 = (!looseEqual(get(r_37850, NM(1919), SITE(49923)), null) && !foul_37853); bool record_37858 = ((counts_37857 && !truthy(get(r_37850, NM(603), SITE(49924)))) && (!truthy(b_37852) || ({ Value t78082 = get(r_37850, NM(1919), SITE(49925)); less(t78082, get(b_37852, NM(1919), SITE(49926)), 0); })));
if (record_37858) {
(void)({ const Value t78083 = G.strip3_4950; ({ const Value t78084[] = {Value(101.0)}; invoke(t78083, NM(1899), SITE(49927), t78084, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t78086 = ({ const Value t78085 = theirs_37856; !truthy(t78085) ? t78085 : Value(counts_37857); }); !truthy(t78086) ? t78086 : Value(less(mine4_37854, theirs_37856, 0)); }))) {
(void)({ const Value t78087 = G.strip3_4950; ({ const Value t78088[] = {Value(102.0), Value(1.0)}; invoke(t78087, NM(1899), SITE(49928), t78088, uint32_t(2)); }); });
}
}
Value title_37859 = (looseEqual(get(r_37850, NM(1919), SITE(49931)), null) ? TX(4368) : (foul_37853 ? TX(4369) : (record_37858 ? glue({({ const Value t78089[] = {get(r_37850, NM(1919), SITE(49929))}; call(G.f2_4987, undefined, t78089, uint32_t(1)); }), TX(4370)}) : ({ const Value t78090[] = {get(r_37850, NM(1919), SITE(49930))}; call(G.f2_4987, undefined, t78090, uint32_t(1)); })))); Value sub_37860 = Value(array());
if (!looseEqual(get(r_37850, NM(2003), SITE(49932)), null)) {
(void)({ const Value t78091 = sub_37860; ({ const Value t78092[] = {glue({TX(4371), ({ const Value t78093 = G.U_106; ({ const Value t78094[] = {get(r_37850, NM(2003), SITE(49933))}; invoke(t78093, NM(321), SITE(49934), t78094, uint32_t(1)); }); }), TX(335), get(G.U_106, NM(304), SITE(49935)), TX(2621)})}; invoke(t78091, NM(5), SITE(49936), t78092, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_37850, NM(37), SITE(49937)), null) && !looseEqual(get(r_37850, NM(1919), SITE(49938)), null))) {
(void)({ const Value t78095 = sub_37860; ({ const Value t78096[] = {glue({TX(4372), ({ const Value t78097 = G.U_106; ({ const Value t78098[] = {TX(196), get(r_37850, NM(37), SITE(49939))}; invoke(t78097, NM(283), SITE(49940), t78098, uint32_t(2)); }); }), TX(4373)})}; invoke(t78095, NM(5), SITE(49941), t78096, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78099 = theirs_37856; !truthy(t78099) ? t78099 : Value(counts_37857); }))) {
(void)({ const Value t78100 = sub_37860; ({ const Value t78101[] = {(less(mine4_37854, theirs_37856, 0) ? glue({TX(4374), (equal(get(rv_37855, NM(18), SITE(49942)), TX(4357)) ? TX(4375) : TX(4376)), TX(3266), ({ const Value t78102[] = {Value((num(theirs_37856) - num(mine4_37854)))}; call(G.f2_4987, undefined, t78102, uint32_t(1)); }), TX(3153)}) : glue({(equal(get(rv_37855, NM(18), SITE(49943)), TX(4357)) ? TX(4377) : TX(4378)), TX(4379), ({ const Value t78103[] = {Value((num(mine4_37854) - num(theirs_37856)))}; call(G.f2_4987, undefined, t78103, uint32_t(1)); }), TX(3153)}))}; invoke(t78100, NM(5), SITE(49944), t78101, uint32_t(1)); }); });
}
if (truthy(({ const Value t78104 = get(r_37850, NM(603), SITE(49945)); !truthy(t78104) ? t78104 : Value(counts_37857); }))) {
(void)({ const Value t78105 = sub_37860; ({ const Value t78106[] = {glue({get(r_37850, NM(603), SITE(49946)), TX(4380)})}; invoke(t78105, NM(5), SITE(49947), t78106, uint32_t(1)); }); });
}
(void)({ const Value t78107 = sub_37860; ({ Arr* t78108 = array(1); spread(t78108, ({ const Value t78111 = ({ Arr* t78109 = array(1); spread(t78109, ({ const Value t78110[] = {get(r_37850, NM(1948), SITE(49948))}; construct(global(NM(161), SITE(49949)), t78110, uint32_t(1)); })); Value{t78109}; }); ({ const Value t78112[] = {Value(function(w5387, "", 1, {}, 2))}; invoke(t78111, NM(41), SITE(49950), t78112, uint32_t(1)); }); })); const Value t78108r = invoke(t78107, NM(5), SITE(49951), t78108->a, uint32_t(t78108->n)); keep(t78108); t78108r; }); });
bool broken_37861 = ((less(get(t_37849, NM(1780), SITE(49952)), Value(99.0), 0) || less(get(t_37849, NM(1800), SITE(49953)), Value(99.0), 0)) || less(get(t_37849, NM(1939), SITE(49954)), Value(0.0), 1)); bool finished_37862 = (less(get(t_37849, NM(1780), SITE(49955)), Value(0.0), 2) || less(get(t_37849, NM(1800), SITE(49956)), Value(0.0), 2));
Value old2_37863 = ({ const Value t78116 = ({ Value t78114; t78114 = ({ const Value t78115 = b_37852; if (t78115.none()) goto L78113; get(t78115, NM(2200), SITE(49957)); }); L78113: t78114; }); truthy(t78116) ? t78116 : Value(array()); }); Value rows2_37864 = ({ const Value t78121 = ({ const Value t78119 = ({ const Value t78117 = G.SPLITS_110; ({ const Value t78118[] = {Value(function(w5388, "", 1, {}, 2))}; invoke(t78117, NM(4), SITE(49958), t78118, uint32_t(1)); }); }); ({ const Value t78120[] = {Value(function(w5389, "", 2, {r_37850, old2_37863}, 2))}; invoke(t78119, NM(41), SITE(49959), t78120, uint32_t(1)); }); }); ({ const Value t78122[] = {TX(26)}; invoke(t78121, NM(42), SITE(49960), t78122, uint32_t(1)); }); });
(void)f5380(t_37849);
Value el2_37865 = ({ const Value t78123[] = {TX(4354)}; call(G.__4931, undefined, t78123, uint32_t(1)); });
(void)({ const Value t78134 = glue({TX(4381), title_37859, TX(4382), ({ const Value t78124 = sub_37860; ({ const Value t78125[] = {TX(335)}; invoke(t78124, NM(42), SITE(49961), t78125, uint32_t(1)); }); }), TX(4383), ({ const Value t78126[] = {get(G.S36_4958, NM(537), SITE(49962)), call(G.ruled_5002, undefined, nullptr, uint32_t(0))}; call(G.levelName_280, undefined, t78126, uint32_t(2)); }), TX(4384), ({ const Value t78127[] = {get(get(G.S36_4958, NM(907), SITE(49963)), NM(18), SITE(49964))}; call(G.esc_5092, undefined, t78127, uint32_t(1)); }), TX(4385), get(G.U_106, NM(304), SITE(49965)), TX(4386), (truthy(b_37852) ? TX(4387) : TX(26)), TX(4388), (truthy(({ const Value t78129 = lengthOf(get(r_37850, NM(2200), SITE(49967)), SITE(49968)); truthy(t78129) ? t78129 : Value(foul_37853); })) ? ({ const Value t78128[] = {get(t_37849, NM(1446), SITE(49966))}; call(G.f2_4987, undefined, t78128, uint32_t(1)); }) : TX(3155)), TX(4389), rows2_37864, TX(4390), (truthy(lengthOf(get(r_37850, NM(1887), SITE(49972)), SITE(49973))) ? glue({TX(4391), ({ const Value t78132 = ({ const Value t78130 = get(r_37850, NM(1887), SITE(49969)); ({ const Value t78131[] = {Value(function(w5390, "", 2, {}, 2))}; invoke(t78130, NM(41), SITE(49970), t78131, uint32_t(1)); }); }); ({ const Value t78133[] = {TX(26)}; invoke(t78132, NM(42), SITE(49971), t78133, uint32_t(1)); }); }), TX(4392)}) : TX(26)), TX(4393), (truthy(get(G.S36_4958, NM(2213), SITE(49974))) ? TX(4394) : TX(4395)), TX(4396), ((broken_37861 && equal(get(get(G.S36_4958, NM(2184), SITE(49975)), NM(2185), SITE(49976)), Value(2.0))) ? glue({TX(4397), (finished_37862 ? TX(4398) : TX(26)), TX(4399)}) : TX(26)), ((finished_37862 && equal(get(get(G.S36_4958, NM(2184), SITE(49977)), NM(2185), SITE(49978)), Value(2.0))) ? TX(26) : TX(4400)), TX(4392)}); set(el2_37865, NM(2214), t78134, SITE(49979)); t78134; });
(void)({ const bool t78135 = false; set(el2_37865, NM(928), Value(t78135), SITE(49980)); t78135; });
return undefined;
}
// function 156634
Value w5395(const Call& c) { (void)c;   Box* id_37880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_37878 = c.fn->held_()[1]; const Value key7_37879 = c.fn->held_()[2]; const Value set7_37881 = c.fn->held_()[3];  Value e_37886 = c[0]; 
(void)({ const Value t78196 = e_37886; invoke(t78196, NM(2219), SITE(50042), nullptr, uint32_t(0)); });
(void)(id_37880->v = get(e_37886, NM(2220), SITE(50043)));
{ try {
(void)({ const Value t78198 = el2_37878; ({ const Value t78199[] = {id_37880->v}; invoke(t78198, NM(2221), SITE(50044), t78199, uint32_t(1)); }); });
}
 catch (Thrown& t78197) { (void)t78197; 
} }
(void)f5394(e_37886, el2_37878, key7_37879, set7_37881);
return undefined;
}
// fuelOff 157733
Value f5420() { Globals& G = *now_; 
if (truthy(G.holdOut_5123)) {
{
(void)({ const Value t78531[] = {G.holdOut_5123}; call(global(NM(1227), SITE(50381)), undefined, t78531, uint32_t(1)); });
(void)f5416(TX(675));
}
}
(void)({ const bool t78532 = false; set(G.tour_5121, NM(631), Value(t78532), SITE(50382)); t78532; });
return undefined;
}
// finer 1254
Value w5586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap3_38676 = (truthy(get(self, NM(2338), SITE(52515))) ? get(self, NM(652), SITE(52513)) : get(self, NM(38), SITE(52514)));
return (truthy(get(self, NM(2384), SITE(52518))) ? cap3_38676 : Value(({ double t80743 = Jmin(num(cap3_38676), num(get(self, NM(1589), SITE(52516)))); Jmax(t80743, (num(cap3_38676) * num(get(self, NM(88), SITE(52517))))); })));
}
// constructor 1495
Value w5601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t81005 = c[0]; if (t81005.undef()) t81005 = Value(0.7); Value hz_38717 = t81005; Value t81006 = c[1]; if (t81006.undef()) t81006 = Value(6.0); Value follow_38718 = t81006; Value t81007 = c[2]; if (t81007.undef()) t81007 = Value(60.0); Value every_38719 = t81007; 
(void)({ const Value t81008 = hz_38717; set(self, NM(2404), t81008, SITE(52816)); t81008; });
(void)({ const Value t81009 = follow_38718; set(self, NM(2405), t81009, SITE(52817)); t81009; });
(void)({ const Value t81010 = every_38719; set(self, NM(426), t81010, SITE(52818)); t81010; });
(void)({ const Value t81011 = Value(object()); set(self, NM(361), t81011, SITE(52819)); t81011; });
return self;
}
// constructor 1564
Value w5612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38758 = c[0]; 
(void)({ const Value t81102 = ({ const Value t81101[] = {el2_38758}; construct(G.Surface_126, t81101, uint32_t(1)); }); set(self, NM(283), t81102, SITE(52899)); t81102; });
(void)({ const Value t81103 = Value(object()); set(self, NM(2406), t81103, SITE(52900)); t81103; });
(void)({ const Value t81104 = construct(G.Calm_128, nullptr, uint32_t(0)); set(self, NM(736), t81104, SITE(52901)); t81104; });
return self;
}
// draw 1934
Value w5672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_39022 = c[0]; 
Value x_39023 = ({ const Value t81642 = get(self, NM(283), SITE(53356)); invoke(t81642, NM(1201), SITE(53357), nullptr, uint32_t(0)); });
if ((!truthy(x_39023) || !truthy(get(self, NM(2415), SITE(53358))))) {
return undefined;
}
const Value t81643 = get(self, NM(283), SITE(53359)); needObject(t81643); Value w_39024 = get(t81643, NM(32), SITE(53360)); Value h4_39025 = get(t81643, NM(103), SITE(53361)); double foot7_39026 = 16.0; double H5_39027 = ((num(h4_39025) - foot7_39026) / 2.0); Value X_39028 = Value(function(w5673, "X", 1, {w_39024, self}, 2)); Value hi_39029 = ({ const Value t81644 = get(self, NM(2167), SITE(53362)); truthy(t81644) ? t81644 : get(self, NM(2415), SITE(53363)); }); Value best2_39030 = listed({Value(0.0), Value(0.0)});
(void)({ const Value t81645 = get(self, NM(283), SITE(53364)); ({ const Value t81646[] = {Value(function(w5674, "", 1, {X_39028, h4_39025, Value(foot7_39026), w_39024, Value(H5_39027), hi_39029, self}, 2))}; invoke(t81645, NM(2407), SITE(53365), t81646, uint32_t(1)); }); });
Value S37_39031 = get(self, NM(100), SITE(53366));
if (truthy(S37_39031)) {
for (Walk t81647(listed({listed({get(S37_39031, NM(1284), SITE(53367)), TX(4736), Value(1.4)}), listed({get(S37_39031, NM(2054), SITE(53368)), get(G.C_112, NM(60), SITE(53369)), Value(1.8)})})); t81647.next();) { const Value t81648 = listOf(t81647.now()); Value l_39058 = element(t81648, 0.0); Value c2_39059 = element(t81648, 1.0); Value lw_39060 = element(t81648, 2.0);
{ Box* k_39061 = box(Value(0.0));
for (bool t81649 = false;; t81649 = true) { if (t81649) { k_39061 = box(k_39061->v); (k_39061->v = Value((num(k_39061->v) + 1.0)));
 } if (!less(k_39061->v, Value(2.0), 0)) break;
{
double y02_39062 = (H5_39027 * num(add(k_39061->v, Value(1.0))));
(void)({ const Value t81650 = c2_39059; set(x_39023, NM(146), t81650, SITE(53370)); t81650; });
(void)({ const Value t81651 = lw_39060; set(x_39023, NM(147), t81651, SITE(53371)); t81651; });
(void)({ const Value t81652 = TX(51); set(x_39023, NM(125), t81652, SITE(53372)); t81652; });
(void)({ const Value t81653 = x_39023; invoke(t81653, NM(148), SITE(53373), nullptr, uint32_t(0)); });
Box* on13_39063 = box(Value(false));
(void)({ const Value t81655 = ({ const Value t81654[] = {l_39058}; call(G.evened_127, undefined, t81654, uint32_t(1)); }); ({ const Value t81656[] = {Value(function(w5682, "", 2, {Value(reinterpret_cast<uint64_t>(k_39061), 0), X_39028, Value(y02_39062), Value(H5_39027), Value(reinterpret_cast<uint64_t>(on13_39063), 0), x_39023, self}, 2))}; invoke(t81655, NM(12), SITE(53374), t81656, uint32_t(1)); }); });
(void)({ const Value t81657 = x_39023; invoke(t81657, NM(150), SITE(53375), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t81658 = t_39022; !truthy(t81658) ? t81658 : Value(less(get(t_39022, NM(28), SITE(53376)), Value(200.0), 1)); }))) {
(void)({ const Value t81659 = listed({Value(Jmax(0.0, num(get(t_39022, NM(1741), SITE(53377))))), Value(Jmax(0.0, num(get(t_39022, NM(29), SITE(53378)))))}); ({ const Value t81660[] = {Value(function(w5683, "", 2, {Value(H5_39027), w_39024, X_39028, t_39022, x_39023, self}, 2))}; invoke(t81659, NM(12), SITE(53379), t81660, uint32_t(1)); }); });
}
return undefined;
}
// cut3 2738
Value f5746(Value X_39481, double y_39482, double w_39483, double h4_39484, double c2_39485) { 
return listed({Value(((num(X_39481) - (w_39483 / 2.0)) + c2_39485)), Value((y_39482 - (h4_39484 / 2.0))), Value((num(add(X_39481, Value((w_39483 / 2.0)))) - c2_39485)), Value((y_39482 - (h4_39484 / 2.0))), add(X_39481, Value((w_39483 / 2.0))), Value(((y_39482 - (h4_39484 / 2.0)) + c2_39485)), add(X_39481, Value((w_39483 / 2.0))), Value(((y_39482 + (h4_39484 / 2.0)) - c2_39485)), Value((num(add(X_39481, Value((w_39483 / 2.0)))) - c2_39485)), Value((y_39482 + (h4_39484 / 2.0))), Value(((num(X_39481) - (w_39483 / 2.0)) + c2_39485)), Value((y_39482 + (h4_39484 / 2.0))), Value((num(X_39481) - (w_39483 / 2.0))), Value(((y_39482 + (h4_39484 / 2.0)) - c2_39485)), Value((num(X_39481) - (w_39483 / 2.0))), Value(((y_39482 - (h4_39484 / 2.0)) + c2_39485))});
}
// live 3082
Value w5776(const Call& c) { (void)c;   const Value water5_39106 = c.fn->held_()[0]; const Value fuel2_39107 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value LEAN4_39116 = c.fn->held_()[3]; const Value num22_39110 = c.fn->held_()[4]; const Value U2_39112 = c.fn->held_()[5];  Value p_39697 = c[0]; Value S37_39698 = c[1]; Value D9_39699 = c[2]; Value v_39700 = c[3]; 
Value t_39701 = get(v_39700, NM(89), SITE(54373)); bool hot3_39702 = ({ Value t83300 = get(v_39700, NM(28), SITE(54374)); less(t83300, get(S37_39698, NM(278), SITE(54375)), 1); });
if (truthy(get(v_39700, NM(84), SITE(54376)))) {
{
(void)({ const Value t83305 = listed({listed({Value((-122.0)), ({ const Value t83301[] = {t_39701}; call(water5_39106, undefined, t83301, uint32_t(1)); }), Value(less(({ const Value t83302[] = {t_39701}; call(water5_39106, undefined, t83302, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t83303[] = {t_39701, D9_39699}; call(fuel2_39107, undefined, t83303, uint32_t(2)); }), Value(less(({ const Value t83304[] = {t_39701, D9_39699}; call(fuel2_39107, undefined, t83304, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t83306[] = {Value(function(w5777, "", 1, {clamp50_39103, p_39697}, 2))}; invoke(t83305, NM(12), SITE(54377), t83306, uint32_t(1)); }); });
if (hot3_39702) {
(void)({ const Value t83307 = p_39697; ({ const Value t83308[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5120)}; invoke(t83307, NM(450), SITE(54378), t83308, uint32_t(5)); }); });
}
}
}
(void)({ const Value t83309 = p_39697; ({ const Value t83310[] = {get(v_39700, NM(57), SITE(54379)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t83311 = v_39700; ({ const Value t83312[] = {(hot3_39702 ? TX(4807) : TX(403)), TX(5142)}; invoke(t83311, NM(365), SITE(54380), t83312, uint32_t(2)); }); }), ({ Obj* t83313 = object(2); copyInto(t83313, LEAN4_39116); t83313->put(NM(2399), Value(34.0)); Value{t83313}; })}; invoke(t83309, NM(2429), SITE(54381), t83310, uint32_t(6)); }); });
(void)({ const Value t83314[] = {p_39697, get(v_39700, NM(876), SITE(54382)), Value(0.0), Value(24.0), Value(21.0), TX(3781), Value(56.0)}; call(num22_39110, undefined, t83314, uint32_t(7)); });
(void)({ const Value t83315 = p_39697; ({ const Value t83316[] = {get(U2_39112, NM(304), SITE(54383)), Value(0.0), Value(40.0), Value(7.4), TX(5140)}; invoke(t83315, NM(696), SITE(54384), t83316, uint32_t(5)); }); });
{
Value w_39707 = ({ const Value t83317 = p_39697; ({ const Value t83318[] = {S37_39698, Value(({ Value t83319 = get(v_39700, NM(28), SITE(54385)); Jmin(num(t83319), num(get(S37_39698, NM(412), SITE(54386)))); }))}; invoke(t83317, NM(1361), SITE(54387), t83318, uint32_t(2)); }); }); double c2_39708 = std::cos(num(w_39707)); double s2_39709 = std::sin(num(w_39707));
(void)({ const Value t83320 = p_39697; ({ const Value t83321[] = {TX(4915), Value(4.0), Value((c2_39708 * 47.0)), Value(((-2.0) + (s2_39709 * 47.0))), Value((c2_39708 * 84.0)), Value(((-2.0) + (s2_39709 * 84.0)))}; invoke(t83320, NM(92), SITE(54388), t83321, uint32_t(6)); }); });
}
return undefined;
}
// back 5320
Value w5946(const Call& c) { Globals& G = *now_; (void)c;     Value p_40831 = c[0]; Value S37_40832 = c[1]; 
for (Walk t85814(listed({Value((-1.0)), Value(1.0)})); t85814.next();) { Value m3_40833 = t85814.now();
{
(void)({ const Value t85815 = p_40831; ({ const Value t85816[] = {listed({Value((num(m3_40833) * 40.0)), Value((-52.0)), Value((num(m3_40833) * 134.0)), Value((-58.0)), Value((num(m3_40833) * 144.0)), Value((-46.0)), Value((num(m3_40833) * 138.0)), Value(64.0), Value((num(m3_40833) * 126.0)), Value(74.0), Value((num(m3_40833) * 40.0)), Value(80.0)}), Value(7.0), TX(5343), TX(5465), Value(1.2)}; invoke(t85815, NM(402), SITE(55895), t85816, uint32_t(5)); }); });
(void)({ const Value t85817 = p_40831; ({ const Value t85818[] = {listed({Value((num(m3_40833) * 48.0)), Value((-45.0)), Value((num(m3_40833) * 130.0)), Value((-51.0)), Value((num(m3_40833) * 137.0)), Value((-42.0)), Value((num(m3_40833) * 131.0)), Value(60.0), Value((num(m3_40833) * 121.0)), Value(67.0), Value((num(m3_40833) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t85819 = p_40831; ({ const Value t85820[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5466), TX(5467)}; invoke(t85819, NM(1040), SITE(55896), t85820, uint32_t(6)); }); })}; invoke(t85817, NM(402), SITE(55897), t85818, uint32_t(3)); }); });
}
}
(void)({ const Value t85821 = p_40831; ({ const Value t85822[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t85823 = p_40831; ({ const Value t85824[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4916), TX(4799), TX(4913)}; invoke(t85823, NM(1040), SITE(55898), t85824, uint32_t(7)); }); })}; invoke(t85821, NM(130), SITE(55899), t85822, uint32_t(4)); }); });
(void)({ const Value t85825 = p_40831; ({ const Value t85826[] = {Value(0.0), Value(0.0), Value(96.5), TX(4262)}; invoke(t85825, NM(130), SITE(55900), t85826, uint32_t(4)); }); });
(void)({ const Value t85827 = p_40831; ({ const Value t85828[] = {Value(0.0), Value(0.0), Value(87.0), TX(5468), TX(5469)}; invoke(t85827, NM(196), SITE(55901), t85828, uint32_t(5)); }); });
(void)({ const Value t85829 = p_40831; ({ const Value t85830[] = {S37_40832, get(S37_40832, NM(278), SITE(55902)), get(S37_40832, NM(412), SITE(55903)), Value(83.0), Value(8.0), TX(5470)}; invoke(t85829, NM(878), SITE(55904), t85830, uint32_t(6)); }); });
(void)({ const Value t85831 = p_40831; ({ const Value t85832[] = {S37_40832, Value(86.0), made(SHAPE(1020), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(190), TX(190), TX(5471)}), TX(5472)})}; invoke(t85831, NM(2430), SITE(55905), t85832, uint32_t(3)); }); });
(void)({ const Value t85833 = p_40831; ({ const Value t85834[] = {S37_40832, Value(64.0), Value(12.0), TX(403), made(SHAPE(1021), {G.WIDE2_188, TX(5472)})}; invoke(t85833, NM(2431), SITE(55906), t85834, uint32_t(5)); }); });
(void)({ const Value t85835 = p_40831; ({ const Value t85836[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(403), ({ const Value t85837[] = {Value(190.0)}; call(G.clk_165, undefined, t85837, uint32_t(1)); }), ({ const Value t85838[] = {Value(440.0)}; call(G.clk_165, undefined, t85838, uint32_t(1)); })}; invoke(t85835, NM(450), SITE(55907), t85836, uint32_t(7)); }); });
(void)({ const Value t85839 = p_40831; ({ const Value t85840[] = {TX(4792), Value(28.0), Value((-14.0)), Value(8.0), TX(403), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85839, NM(696), SITE(55908), t85840, uint32_t(6)); }); });
(void)({ const Value t85841 = p_40831; ({ const Value t85842[] = {add(TX(4794), get(S37_40832, NM(2432), SITE(55909))), Value(29.0), Value((-4.5)), Value(7.0), TX(403), made(SHAPE(1062), {TX(5235), Value(700.0), Value(27.0)})}; invoke(t85841, NM(696), SITE(55910), t85842, uint32_t(6)); }); });
(void)({ const Value t85843 = p_40831; ({ const Value t85844[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5473), TX(403), Value(1.2)}; invoke(t85843, NM(402), SITE(55911), t85844, uint32_t(5)); }); });
(void)({ const Value t85845 = p_40831; ({ const Value t85846[] = {TX(3546), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5474)}; invoke(t85845, NM(696), SITE(55912), t85846, uint32_t(5)); }); });
(void)({ const Value t85847 = p_40831; ({ const Value t85848[] = {TX(4755), Value((-118.0)), Value(14.0), Value(7.6), TX(5474)}; invoke(t85847, NM(696), SITE(55913), t85848, uint32_t(5)); }); });
return undefined;
}
// major 5909
Value w5985(const Call& c) { (void)c;     Value r_41066 = c[0]; 
return Value((less(r_41066, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// function 6614
Value w6054(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41388 = c.fn->held_()[0]; const Value S37_41389 = c.fn->held_()[1];  Value i_41393 = c[0]; Value f3_41394 = c[1]; 
return ({ const Value t87749 = self; ({ const Value t87750[] = {p_41388, f3_41394, (({ double t87751 = (num(f3_41394) * num(get(S37_41389, NM(412), SITE(57103)))); less(Value(t87751), get(S37_41389, NM(278), SITE(57104)), 3); }) ? TX(5841) : TX(5842))}; invoke(t87749, NM(1546), SITE(57105), t87750, uint32_t(3)); }); });
}
// toSim 8965
Value w6301(const Call& c) { Globals& G = *now_; (void)c;     Value r_42033 = c[0]; 
return ({ const Value t89175 = ({ const Value t89173 = G.RULES_275; ({ const Value t89174[] = {Value(function(w6302, "", 1, {}, 2))}; invoke(t89173, NM(4), SITE(58041), t89174, uint32_t(1)); }); }); ({ const Value t89176[] = {Value(function(w6303, "", 1, {r_42033}, 2))}; invoke(t89175, NM(41), SITE(58042), t89176, uint32_t(1)); }); });
}
// function 9425
Value w6326(const Call& c) { (void)c;     Value __42091 = c[0]; Value n3_42092 = c[1]; 
return ({ const Value t89256 = global(NM(319), SITE(58074)); ({ const Value t89257[] = {made(SHAPE(14), {n3_42092}), Value(function(w6327, "", 2, {n3_42092}, 2))}; invoke(t89256, NM(320), SITE(58075), t89257, uint32_t(2)); }); });
}
// shores 10344
Value w6365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_42273 = c[0]; Value X_42274 = c[1]; Value t89524 = c[2]; if (t89524.undef()) t89524 = Value(false); Value on13_42275 = t89524; 
double u_42276 = ({ double t89525 = (num(X_42274) - num(get(b_42273, NM(283), SITE(58285)))); (t89525 / num(get(b_42273, NM(458), SITE(58286)))); }); double a2_42277 = Jmin(1.0, std::fabs(u_42276));
if (((a2_42277 >= 1.0) && !truthy(on13_42275))) {
return null;
}
Value sd_42278 = get(get(self, NM(32), SITE(58287)), NM(296), SITE(58288)); double n3_42279 = double(i32(num(get(b_42273, NM(302), SITE(58289)))) & i32(65535.0));
if (truthy(get(get(b_42273, NM(88), SITE(58290)), NM(100), SITE(58291)))) {
{
double away3_42284 = (1.0 + (4.5 * Jpow(num(({ const Value t89526[] = {Value(a2_42277), Value(0.55), Value(1.0)}; call(G.ease_27, undefined, t89526, uint32_t(3)); })), 2.0))); double bend3_42285 = (truthy(get(get(b_42273, NM(88), SITE(58294)), NM(552), SITE(58295))) ? 1.0 : ({ double t89529 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t89527[] = {sd_42278, Value((2640.0 + n3_42279)), Value((num(X_42274) / (num(get(b_42273, NM(346), SITE(58292))) * 1.9)))}; call(G.noise_29, undefined, t89527, uint32_t(3)); }))))); (t89529 + (0.05 * num(({ const Value t89528[] = {sd_42278, Value((2641.0 + n3_42279)), Value((num(X_42274) / (num(get(b_42273, NM(346), SITE(58293))) * 0.5)))}; call(G.noise_29, undefined, t89528, uint32_t(3)); })))); })); double z_42286 = ((num(get(b_42273, NM(346), SITE(58296))) * away3_42284) * bend3_42285);
return listed({Value(z_42286), Value((z_42286 + ({ double t89534 = ({ double t89532 = ({ Value t89530 = get(b_42273, NM(449), SITE(58297)); (num(t89530) - num(get(b_42273, NM(346), SITE(58298)))); }); (t89532 * (truthy(get(get(b_42273, NM(88), SITE(58300)), NM(552), SITE(58301))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t89531[] = {sd_42278, Value((2642.0 + n3_42279)), Value((num(X_42274) / (num(get(b_42273, NM(346), SITE(58299))) * 0.8)))}; call(G.noise_29, undefined, t89531, uint32_t(3)); })))))); }); (t89534 * (1.0 - num(({ const Value t89533[] = {Value(a2_42277), Value(0.8), Value(1.0)}; call(G.ease_27, undefined, t89533, uint32_t(3)); })))); })))});
}
}
double v_42280 = (truthy(get(get(b_42273, NM(88), SITE(58302)), NM(552), SITE(58303))) ? (1.0 - num(({ const Value t89535[] = {Value(a2_42277), Value(0.86), Value(1.0)}; call(G.ease_27, undefined, t89535, uint32_t(3)); }))) : Jpow((1.0 - (a2_42277 * a2_42277)), 0.42)); double s1_42281 = (90.0 + (num(get(b_42273, NM(346), SITE(58304))) * 0.5)); double p_42282 = (v_42280 * num(({ const Value t89536[] = {Value(({ double t89539 = (0.86 + (0.14 * num(({ const Value t89537[] = {sd_42278, Value((2643.0 + n3_42279)), Value((num(X_42274) / s1_42281))}; call(G.noise_29, undefined, t89537, uint32_t(3)); })))); (t89539 - (0.05 * std::fabs(num(({ const Value t89538[] = {sd_42278, Value((2645.0 + n3_42279)), Value(((num(X_42274) / s1_42281) * 3.3))}; call(G.noise_29, undefined, t89538, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp_24, undefined, t89536, uint32_t(3)); }))); double q2_42283 = (v_42280 * num(({ const Value t89540[] = {Value(({ double t89543 = (0.8 + (0.24 * num(({ const Value t89541[] = {sd_42278, Value((2644.0 + n3_42279)), Value((num(X_42274) / (s1_42281 * 1.3)))}; call(G.noise_29, undefined, t89541, uint32_t(3)); })))); (t89543 + (0.07 * num(({ const Value t89542[] = {sd_42278, Value((2646.0 + n3_42279)), Value(((num(X_42274) / s1_42281) * 3.1))}; call(G.noise_29, undefined, t89542, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp_24, undefined, t89540, uint32_t(3)); })));
return listed({Value(({ Value t89545 = get(b_42273, NM(658), SITE(58305)); (num(t89545) * std::exp(({ double t89544 = (-num(get(b_42273, NM(96), SITE(58306)))); (t89544 * (truthy(get(get(b_42273, NM(88), SITE(58307)), NM(552), SITE(58308))) ? v_42280 : p_42282)); }))); })), Value(({ Value t89547 = get(b_42273, NM(658), SITE(58309)); (num(t89547) * std::exp(({ Value t89546 = get(b_42273, NM(96), SITE(58310)); (num(t89546) * (truthy(get(get(b_42273, NM(88), SITE(58311)), NM(552), SITE(58312))) ? v_42280 : q2_42283)); }))); }))});
}
// function 10401
Value w6370(const Call& c) { (void)c;     Value q2_42316 = c[0]; 
return Value(less(get(q2_42316, NM(346), SITE(58370)), Value(1200.0), 0));
}
// hi 11009
Value f6416(double X_42630, Value dx_42586, Value i0_42583, Value N8_42584, Value Y_42588) { Globals& G = *now_; 
Value u_42631 = ({ const Value t90505[] = {Value(((X_42630 / num(dx_42586)) - num(i0_42583))), Value(0.0), Value((num(N8_42584) - 1.001))}; call(G.clamp_24, undefined, t90505, uint32_t(3)); }); double j_42632 = double(i32(num(u_42631)) | i32(0.0));
return ({ const Value t90506[] = {element(Y_42588, j_42632), element(Y_42588, (j_42632 + 1.0)), Value((num(u_42631) - j_42632))}; call(G.mix_25, undefined, t90506, uint32_t(3)); });
}
// lamp 12254
Value w6520(const Call& c) { Globals& G = *now_; (void)c;     Value K_43219 = c[0]; Value off3_43220 = c[1]; Value a2_43221 = c[2]; Value t91952 = c[3]; if (t91952.undef()) t91952 = G.WARM4_452; Value col_43222 = t91952; 
return ({ const Value t91953 = K_43219; ({ const Value t91954[] = {({ const Value t91955 = get(K_43219, NM(97), SITE(59842)); ({ const Value t91956[] = {off3_43220}; invoke(t91955, NM(393), SITE(59843), t91956, uint32_t(1)); }); }), col_43222, a2_43221}; invoke(t91953, NM(360), SITE(59844), t91954, uint32_t(3)); }); });
}
// q2 12567
Value f6535(Value l_43309, Value f3_43310, Value c2_43302, Value X_43304, Value m3_43303, Value y_43305) { 
(void)({ const Value t92126 = c2_43302; invoke(t92126, NM(148), SITE(59977), nullptr, uint32_t(0)); });
(void)({ const Value t92127 = l_43309; ({ const Value t92128[] = {Value(function(w6536, "", 2, {c2_43302, X_43304, m3_43303, y_43305}, 2))}; invoke(t92127, NM(12), SITE(59978), t92128, uint32_t(1)); }); });
(void)({ const Value t92129 = c2_43302; invoke(t92129, NM(158), SITE(59979), nullptr, uint32_t(0)); });
(void)({ const Value t92130 = f3_43310; set(c2_43302, NM(49), t92130, SITE(59980)); t92130; });
(void)({ const Value t92131 = c2_43302; invoke(t92131, NM(74), SITE(59981), nullptr, uint32_t(0)); });
(void)({ const Value t92132 = c2_43302; invoke(t92132, NM(150), SITE(59982), nullptr, uint32_t(0)); });
return undefined;
}
// function 12716
Value w6548(const Call& c) { (void)c;   const double peak3_43397 = num(c.fn->held_()[0]);  Value q2_43416 = c[0]; 
return Value(less(element(q2_43416, 0.0), Value(peak3_43397), 1));
}
// chairlift 12758
Value w6554(const Call& c) { (void)c;     Value K_43442 = c[0]; Value i_43443 = c[1]; Value T4_43444 = c[2]; 
(void)f338(K_43442, i_43443, T4_43444, 1.0);
return undefined;
}
// function 14540
Value w6659(const Call& c) { (void)c;     Value e_44293 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_44293)}), listed({Value(12.8), add(Value(12.8), e_44293)})});
}
// merlons 15229
Value f6707(double a2_44700, double b_44701, double w_44702, Value q2_44703, Value P14_44692, Value T4_44686, double g_44687) { 
{ double e_44704 = 0.0;
for (; (e_44704 <= std::floor(((w_44702 / 2.4) - 0.5))); (e_44704 = (e_44704 + 1.0))) {
(void)({ const Value t96546 = P14_44692; ({ const Value t96547[] = {Value(((a2_44700 + (e_44704 * 2.4)) + 0.2)), Value((b_44701 - 0.1)), Value(1.3), Value(1.5), q2_44703, Value(((num(get(T4_44686, NM(361), SITE(62968))) * g_44687) > 1.2))}; invoke(t96546, NM(259), SITE(62969), t96547, uint32_t(6)); }); });
} }
return undefined;
}
// disc 16834
Value w6840(const Call& c) { (void)c;   const Value P14_45354 = c.fn->held_()[0];  Value a2_45358 = c[0]; Value b_45359 = c[1]; Value r_45360 = c[2]; Value k_45361 = c[3]; Value s2_45362 = c[4]; 
return ({ const Value t97935 = P14_45354; ({ const Value t97936[] = {a2_45358, Value(((num(b_45359) * 0.2) + 0.72)), r_45360, k_45361, s2_45362}; invoke(t97935, NM(130), SITE(63830), t97936, uint32_t(5)); }); });
}
// ropes 16966
Value w6850(const Call& c) { Globals& G = *now_; (void)c;     Value K_45428 = c[0]; Value q2_45429 = c[1]; Value T4_45430 = c[2]; 
if (!truthy(({ const Value t98111[] = {K_45428}; call(G.out_539, undefined, t98111, uint32_t(1)); }))) {
return undefined;
}
Value g_45431 = ({ const Value t98112[] = {K_45428, Value(70.0), Value(1.15), Value((num(({ const Value t98113 = T4_45430; ({ const Value t98114[] = {Value(1.0)}; invoke(t98113, NM(313), SITE(63936), t98114, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t98112, uint32_t(4)); });
{ double e_45432 = 0.0;
for (; (e_45432 < 2.0); (e_45432 = (e_45432 + 1.0))) {
(void)({ const Value t98116 = K_45428; ({ const Value t98117[] = {Value(({ Value t98120 = ({ Value t98118 = get(q2_45429, NM(283), SITE(63937)); add(t98118, get(g_45431, NM(0), SITE(63938))); }); (num(t98120) - (({ Value t98119 = get(g_45431, NM(121), SITE(63939)); (num(t98119) * e_45432); }) * 1.4)); })), get(q2_45429, NM(298), SITE(63940)), ({ Obj* t98121 = object(7); copyInto(t98121, ({ const Value t98122 = K_45428; ({ const Value t98123[] = {({ Value t98124 = get(q2_45429, NM(302), SITE(63941)); add(t98124, Value(e_45432)); })}; invoke(t98122, NM(466), SITE(63942), t98123, uint32_t(1)); }); })); t98121->put(NM(93), Value(({ double t98125 = (num(get(g_45431, NM(1212), SITE(63943))) * 4.4); (t98125 + e_45432); }))); t98121->put(NM(121), get(g_45431, NM(121), SITE(63944))); t98121->put(NM(10), TX(228)); t98121->put(NM(137), ({ Value t98126 = listed({TX(6064), TX(972)}); element(t98126, e_45432); })); t98121->put(NM(183), Value(4.0)); t98121->put(NM(168), ({ Value t98127 = listed({TX(6109), TX(6042)}); element(t98127, e_45432); })); Value{t98121}; })}; invoke(t98116, NM(312), SITE(63945), t98117, uint32_t(3)); }); });
} }
return undefined;
}
// adcolumn 17087
Value w6860(const Call& c) { Globals& G = *now_; (void)c;     Value K_45503 = c[0]; Value q2_45504 = c[1]; Value T4_45505 = c[2]; 
Value P14_45506 = f228(K_45503, T4_45505, undefined);
(void)({ const Value t98312 = T4_45505; ({ const Value t98313[] = {get(T4_45505, NM(0), SITE(64050)), get(T4_45505, NM(33), SITE(64051)), Value(1.0)}; invoke(t98312, NM(82), SITE(64052), t98313, uint32_t(3)); }); });
(void)({ const Value t98314 = P14_45506; ({ const Value t98315[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t98314, NM(381), SITE(64053), t98315, uint32_t(5)); }); });
{ double e_45507 = 0.0;
for (; (e_45507 < 5.0); (e_45507 = (e_45507 + 1.0))) {
(void)({ const Value t98317 = P14_45506; ({ const Value t98318[] = {Value(((-0.62) + (Jmod(e_45507, 2.0) * 0.6))), Value((0.35 + (double(i32(e_45507) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t98320 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t98320, Jmod(double(i32(num(({ double t98319 = e_45507; add(Value(t98319), get(q2_45504, NM(302), SITE(64054))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t98317, NM(259), SITE(64055), t98318, uint32_t(6)); }); });
} }
(void)({ const Value t98321 = P14_45506; ({ const Value t98322[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t98321, NM(129), SITE(64056), t98322, uint32_t(2)); }); });
if (truthy(({ const Value t98323[] = {K_45503}; call(G.out_539, undefined, t98323, uint32_t(1)); }))) {
(void)({ const Value t98324 = K_45503; ({ const Value t98325[] = {({ Obj* t98326 = object(2); copyInto(t98326, q2_45504); t98326->put(NM(283), add(get(q2_45504, NM(283), SITE(64057)), Value(3.0))); Value{t98326}; }), Value(26.0), Value(1.2), ({ const Value t98327 = K_45503; ({ const Value t98328[] = {get(q2_45504, NM(302), SITE(64058))}; invoke(t98327, NM(466), SITE(64059), t98328, uint32_t(1)); }); }), TX(527), null}; invoke(t98324, NM(1452), SITE(64060), t98325, uint32_t(6)); }); });
}
return undefined;
}
// function 17476
Value w6897(const Call& c) { (void)c;   const Value h4_45728 = c.fn->held_()[0];  Value s2_45729 = c[0]; 
Value l_45730 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_45731 = 17.0; Value L2_45732 = Value(array()); Value R3_45733 = Value(array());
{ double i_45734 = 0.0;
for (; (i_45734 <= n3_45731); (i_45734 = (i_45734 + 1.0))) {
{
double y_45735 = (0.2 + ((0.8 * i_45734) / n3_45731)); double w_45736 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_45734) / n3_45731)))), 0.8));
(void)({ const Value t98998 = L2_45732; ({ const Value t98999[] = {listed({Value(((-w_45736) * (0.8 + (0.3 * num(({ const Value t99000[] = {s2_45729, Value(i_45734)}; call(h4_45728, undefined, t99000, uint32_t(2)); })))))), Value((y_45735 - (0.02 * num(({ const Value t99001[] = {s2_45729, Value(i_45734), Value(5.0)}; call(h4_45728, undefined, t99001, uint32_t(3)); })))))})}; invoke(t98998, NM(5), SITE(64476), t98999, uint32_t(1)); }); });
(void)({ const Value t99002 = R3_45733; ({ const Value t99003[] = {listed({Value((w_45736 * (0.8 + (0.3 * num(({ const Value t99004[] = {s2_45729, Value(i_45734), Value(2.0)}; call(h4_45728, undefined, t99004, uint32_t(3)); })))))), Value((y_45735 - (0.03 * num(({ const Value t99005[] = {s2_45729, Value(i_45734), Value(6.0)}; call(h4_45728, undefined, t99005, uint32_t(3)); })))))})}; invoke(t99002, NM(951), SITE(64477), t99003, uint32_t(1)); }); });
}
} }
return ({ Arr* t99006 = array(5); spread(t99006, l_45730); spread(t99006, L2_45732); spread(t99006, R3_45733); t99006->push(listed({Value(0.01), Value(0.2)})); t99006->push(listed({Value(0.012), Value(0.0)})); Value{t99006}; });
}
// hole 18550
Value w6920(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45784 = c[0]; 
Value h4_45785 = ({ const Value t99040 = G.holes_574; ({ const Value t99041[] = {q2_45784}; invoke(t99040, NM(325), SITE(64495), t99041, uint32_t(1)); }); });
if (!truthy(h4_45785)) {
{
(void)(h4_45785 = construct(global(NM(485), SITE(64496)), nullptr, uint32_t(0)));
(void)({ const Value t99042 = h4_45785; ({ const Value t99043[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t99042, NM(391), SITE(64497), t99043, uint32_t(4)); }); });
(void)({ const Value t99044 = h4_45785; ({ const Value t99045[] = {q2_45784}; invoke(t99044, NM(2489), SITE(64498), t99045, uint32_t(1)); }); });
(void)({ const Value t99046 = G.holes_574; ({ const Value t99047[] = {q2_45784, h4_45785}; invoke(t99046, NM(328), SITE(64499), t99047, uint32_t(2)); }); });
}
}
return h4_45785;
}
// side 19662
Value w6967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45907 = c[0]; 
Value T4_45908 = get(self, NM(807), SITE(64623));
if (({ Value t99279 = get(o_45907, NM(298), SITE(64624)); !equal(t99279, ({ 0.0; undefined; })); })) {
return ({ double t99280 = (num(get(o_45907, NM(298), SITE(64625))) - 30.0); add(Value(t99280), get(T4_45908, NM(369), SITE(64626))); });
}
return Value(({ Value t99286 = ({ double t99283 = (num(({ const Value t99281 = get(T4_45908, NM(32), SITE(64627)); ({ const Value t99282[] = {get(o_45907, NM(283), SITE(64628)), get(o_45907, NM(6), SITE(64629)), get(o_45907, NM(121), SITE(64630))}; invoke(t99281, NM(298), SITE(64631), t99282, uint32_t(3)); }); })) - 30.0); add(Value(t99283), get(T4_45908, NM(369), SITE(64632))); }); (num(t99286) - (less(get(T4_45908, NM(901), SITE(64636)), Value(0.0), 1) ? (3.7 * num(({ const Value t99284 = T4_45908; ({ const Value t99285[] = {get(T4_45908, NM(901), SITE(64633))}; invoke(t99284, NM(277), SITE(64634), t99285, uint32_t(1)); }); }))) : (2.4 * num(get(T4_45908, NM(901), SITE(64635)))))); }));
}
// constructor 20039
Value w6991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_46003 = c[0]; 
(void)({ const Value t99585 = w_46003; set(self, NM(32), t99585, SITE(64958)); t99585; });
(void)({ const Value t99586 = construct(global(NM(511), SITE(64959)), nullptr, uint32_t(0)); set(self, NM(361), t99586, SITE(64960)); t99586; });
return self;
}
// function 21082
Value w7102(const Call& c) { (void)c;   const Value o_46571 = c.fn->held_()[0];  Value q2_46578 = c[0]; 
return Value((((!equal(q2_46578, o_46571) && ({ Value t101051 = get(q2_46578, NM(121), SITE(66488)); equal(t101051, get(o_46571, NM(121), SITE(66489))); })) && !truthy(get(q2_46578, NM(636), SITE(66490)))) && ({ double t101054 = std::fabs(({ Value t101052 = get(q2_46578, NM(283), SITE(66491)); (num(t101052) - num(get(o_46571, NM(283), SITE(66492)))); })); (t101054 < ((num(({ Value t101053 = get(q2_46578, NM(11), SITE(66493)); add(t101053, get(o_46571, NM(11), SITE(66494))); })) / 2.0) + 3.0)); })));
}
// function 21371
Value w7132(const Call& c) { (void)c;     Value __46723 = c[0]; Value i_46724 = c[1]; 
return Value((Jmod(num(i_46724), 3.0) < 2.0));
}
// function 21793
Value w7164(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46909 = c[0]; 
return ({ const bool t102095 = !truthy(element(e_46909, 4.0)); t102095 ? Value(t102095) : ({ const Value t102092 = e_46909; const Value t102093 = element(t102092, Value(4.0)); ({ const Value t102094[] = {get(self, NM(916), SITE(67581))}; call(t102093, t102092, t102094, uint32_t(1)); }); }); });
}
// monkeyWalk 25598
Value w7238(const Call& c) { (void)c;      
return Value(0.4);
}
// sit 26581
static Sleeper g7350(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47874 = c[0]; Value secs_47875 = c[1]; 
Value S37_47876 = get(a2_47874, NM(131), SITE(70003)); Value p_47877 = get(self, NM(702), SITE(70004));
if (looseEqual(get(p_47877, NM(807), SITE(70005)), null)) {
co_return Value(false);
}
Value n3_47878 = ({ const Value t104508 = get(self, NM(935), SITE(70006)); ({ const Value t104509[] = {null}; invoke(t104508, NM(471), SITE(70007), t104509, uint32_t(1)); }); });
if (less(n3_47878, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t104510 = a2_47874; put(get(self, NM(935), SITE(70008)), n3_47878, t104510); t104510; });
(void)(co_await Each{({ const Value t104511 = a2_47874; ({ const Value t104512[] = {({ Value t104513 = get(p_47877, NM(807), SITE(70009)); add(t104513, Value((truthy(n3_47878) ? 0.62 : (-0.62)))); }), add(get(G.IN_888, NM(473), SITE(70010)), Value(0.3)), made(SHAPE(1289), {Value(true)})}; invoke(t104511, NM(895), SITE(70011), t104512, uint32_t(3)); }); })});
(void)({ const double t104514 = (truthy(n3_47878) ? (-1.0) : 1.0); set(a2_47874, NM(121), Value(t104514), SITE(70012)); t104514; });
(void)({ const Value t104516 = ({ const Value t104515 = TX(877); set(a2_47874, NM(94), t104515, SITE(70013)); t104515; }); set(a2_47874, NM(574), t104516, SITE(70014)); t104516; });
Value T4_47879 = add(get(S37_47876, NM(89), SITE(70015)), secs_47875);
while ((less(get(S37_47876, NM(89), SITE(70016)), T4_47879, 0) && !truthy(get(self, NM(2614), SITE(70017))))) {
{
Value two6_47880 = ({ const Value t104517 = get(self, NM(935), SITE(70018)); ({ const Value t104518[] = {global(NM(615), SITE(70019))}; invoke(t104517, NM(426), SITE(70020), t104518, uint32_t(1)); }); }); Value k_47881 = (truthy(({ const Value t104523 = two6_47880; !truthy(t104523) ? t104523 : ({ const Value t104521 = S37_47876; ({ const Value t104522[] = {Value(0.6)}; invoke(t104521, NM(702), SITE(70022), t104522, uint32_t(1)); }); }); })) ? TX(1021) : ({ const Value t104519 = S37_47876; ({ const Value t104520[] = {TX(1020), TX(1179), TX(877), TX(1020), TX(216), TX(704)}; invoke(t104519, NM(896), SITE(70021), t104520, uint32_t(6)); }); }));
if ((equal(k_47881, TX(216)) || equal(k_47881, TX(704)))) {
(void)(co_await Each{({ const Value t104524 = a2_47874; ({ const Value t104525[] = {TX(877), ({ const Value t104526 = S37_47876; ({ const Value t104527[] = {Value(5.0), Value(12.0)}; invoke(t104526, NM(304), SITE(70023), t104527, uint32_t(2)); }); }), made(SHAPE(94), {k_47881})}; invoke(t104524, NM(899), SITE(70024), t104525, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t104528 = a2_47874; ({ const Value t104529[] = {k_47881, ({ const Value t104530 = S37_47876; ({ const Value t104531[] = {Value(4.0), Value(11.0)}; invoke(t104530, NM(304), SITE(70025), t104531, uint32_t(2)); }); }), made(SHAPE(94), {(equal(k_47881, TX(1020)) ? TX(638) : (equal(k_47881, TX(1179)) ? TX(688) : ({ 0.0; undefined; })))})}; invoke(t104528, NM(899), SITE(70026), t104529, uint32_t(3)); }); })});
}
}
}
(void)({ const double t104532 = 0.0; set(a2_47874, NM(574), Value(t104532), SITE(70027)); t104532; });
(void)({ const Value t104533 = TX(208); set(a2_47874, NM(94), t104533, SITE(70028)); t104533; });
(void)({ const Value t104534 = null; put(get(self, NM(935), SITE(70029)), n3_47878, t104534); t104534; });
co_return Value(true);
}
Value w7350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28109
Value w7450(const Call& c) { (void)c;   const Value S37_48253 = c.fn->held_()[0];  Value q2_48259 = c[0]; 
return ((equal(get(get(S37_48253, NM(916), SITE(71341)), NM(287), SITE(71342)), TX(11)) && (std::fabs(num(q2_48259)) < 5.0)) ? Value(({ double t106019 = (less(q2_48259, Value(0.0), 0) ? (-1.0) : 1.0); (t106019 * num(({ const Value t106017 = S37_48253; ({ const Value t106018[] = {Value(5.5), Value(10.0)}; invoke(t106017, NM(304), SITE(71340), t106018, uint32_t(2)); }); }))); })) : q2_48259);
}
// stall 28126
Value w7451(const Call& c) { (void)c;     Value o_48261 = c[0]; Value t106020 = c[1]; if (t106020.undef()) t106020 = TX(687); Value eat_48262 = t106020; 
return Value(function(w7452, "", 1, {o_48261, eat_48262}, 0));
}
// function 33886
Value w7608(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_48712 = c[0]; 
return Value((((((!equal(b_48712, self) && !truthy(get(b_48712, NM(913), SITE(73327)))) && !truthy(get(b_48712, NM(905), SITE(73328)))) && !equal(get(b_48712, NM(933), SITE(73329)), self)) && less(({ const Value t108774[] = {Value(({ Value t108775 = get(b_48712, NM(0), SITE(73330)); (num(t108775) - num(get(self, NM(0), SITE(73331)))); }))}; call(G.abs7_998, undefined, t108774, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t108776[] = {Value(({ Value t108777 = get(b_48712, NM(298), SITE(73332)); (num(t108777) - num(get(self, NM(298), SITE(73333)))); }))}; call(G.abs7_998, undefined, t108776, uint32_t(1)); }), Value(0.3), 0)));
}
// function 34460
Value w7673(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(906), SITE(73936))) ? Value(array()) : ({ const Value t109486 = ({ const Value t109484 = ({ const Value t109483 = self; invoke(t109483, NM(396), SITE(73933), nullptr, uint32_t(0)); }); ({ const Value t109485[] = {Value(function(w7674, "", 1, {}, 2))}; invoke(t109484, NM(4), SITE(73934), t109485, uint32_t(1)); }); }); ({ const Value t109487[] = {Value(function(w7675, "", 1, {self}, 2))}; invoke(t109486, NM(41), SITE(73935), t109487, uint32_t(1)); }); }));
}
// sign 35166
Value w7812(const Call& c) { Globals& G = *now_; (void)c;     Value K_49557 = c[0]; Value a2_49558 = c[1]; Value x_49559 = c[2]; Value y_49560 = c[3]; Value m3_49561 = c[4]; Value t_49562 = c[5]; Value line8_49563 = c[6]; 
Value P14_49564 = ({ const Value t110650[] = {K_49557, a2_49558, x_49559, y_49560, m3_49561, line8_49563}; call(G.pen2_1020, undefined, t110650, uint32_t(6)); });
(void)({ const Value t110651 = P14_49564; ({ const Value t110652[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t110653[] = {TX(6313)}; call(t_49562, undefined, t110653, uint32_t(1)); })}; invoke(t110651, NM(402), SITE(74863), t110652, uint32_t(2)); }); });
(void)({ const Value t110654 = P14_49564; ({ const Value t110655[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t110656[] = {TX(6314)}; call(t_49562, undefined, t110656, uint32_t(1)); }), Value(false)}; invoke(t110654, NM(259), SITE(74864), t110655, uint32_t(6)); }); });
return undefined;
}
// flag 35368
Value w7836(const Call& c) { Globals& G = *now_; (void)c;     Value K_49757 = c[0]; Value a2_49758 = c[1]; Value x_49759 = c[2]; Value y_49760 = c[3]; Value m3_49761 = c[4]; Value t_49762 = c[5]; 
Value P14_49763 = ({ const Value t111003[] = {K_49757, a2_49758, x_49759, y_49760, m3_49761}; call(G.pen2_1020, undefined, t111003, uint32_t(5)); });
(void)({ const Value t111004 = P14_49763; ({ const Value t111005[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t111006[] = {TX(2072)}; call(t_49762, undefined, t111006, uint32_t(1)); })}; invoke(t111004, NM(92), SITE(75064), t111005, uint32_t(2)); }); });
(void)({ const Value t111007 = P14_49763; ({ const Value t111008[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_49757, NM(90), SITE(75065))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_49757, NM(90), SITE(75066))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t111009[] = {({ const Value t111010 = get(a2_49758, NM(159), SITE(75067)); truthy(t111010) ? t111010 : TX(849); })}; call(t_49762, undefined, t111009, uint32_t(1)); }), Value(false)}; invoke(t111007, NM(402), SITE(75068), t111008, uint32_t(3)); }); });
return undefined;
}
// tent 35373
Value w7837(const Call& c) { Globals& G = *now_; (void)c;     Value K_49764 = c[0]; Value a2_49765 = c[1]; Value x_49766 = c[2]; Value y_49767 = c[3]; Value m3_49768 = c[4]; Value t_49769 = c[5]; Value line8_49770 = c[6]; 
return ({ const Value t111012 = ({ const Value t111011[] = {K_49764, a2_49765, x_49766, y_49767, m3_49768, line8_49770}; call(G.pen2_1020, undefined, t111011, uint32_t(6)); }); ({ const Value t111013[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t111014[] = {({ const Value t111015 = get(a2_49765, NM(159), SITE(75069)); truthy(t111015) ? t111015 : TX(6321); })}; call(t_49769, undefined, t111014, uint32_t(1)); })}; invoke(t111012, NM(402), SITE(75070), t111013, uint32_t(2)); }); });
}
// constructor 36876
Value w7898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112025 = Value(array()); set(self, NM(396), t112025, SITE(75948)); t112025; });
return self;
}
// soft2 37710
Value w7911(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50131 = c[0]; Value b_50132 = c[1]; Value v_50133 = c[2]; 
(void)(v_50133 = ({ const Value t112095[] = {Value(({ double t112096 = (num(v_50133) - num(a2_50131)); (t112096 / (num(b_50132) - num(a2_50131))); }))}; call(G.clamp7_1068, undefined, t112095, uint32_t(1)); }));
return Value(({ double t112098 = ({ Value t112097 = v_50133; (num(t112097) * num(v_50133)); }); (t112098 * (3.0 - (2.0 * num(v_50133)))); }));
}
// lamp2 37971
Value w7916(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50155 = c[0]; Value dim6_50156 = c[1]; 
double up6_50157 = ({ double t112136 = std::sin(({ Value t112135 = ({ const Value t112134[] = {add(f3_50155, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1068, undefined, t112134, uint32_t(3)); }); (num(t112135) * G.RAD3_1067); })); (t112136 / std::sin((48.0 * G.RAD3_1067))); }); Value seen2_50158 = ({ const Value t112137[] = {Value((2.0 * num(f3_50155)))}; call(G.round3_1073, undefined, t112137, uint32_t(1)); }); double coat3_50159 = ({ double t112140 = (0.05 + (0.15 * num(({ const Value t112138[] = {Value(5.0), Value(14.0), f3_50155}; call(G.soft2_1069, undefined, t112138, uint32_t(3)); })))); (t112140 + (0.3 * Jpow(std::sin(({ double t112139 = Jmax(0.0, (num(f3_50155) - 3.0)); (t112139 * G.RAD3_1067); })), 2.0))); });
return listed({({ const Value t112141[] = {Value(({ double t112143 = (coat3_50159 * num(seen2_50158)); (t112143 + (0.08 * num(({ const Value t112142[] = {Value(20.0), Value(70.0), f3_50155}; call(G.soft2_1069, undefined, t112142, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp7_1068, undefined, t112141, uint32_t(3)); }), ({ const Value t112144[] = {Value(({ double t112148 = ((up6_50157 < 1.0) ? (((1.0 - up6_50157) * 0.82) * num(dim6_50156)) : 0.0); (t112148 + ({ double t112147 = (0.1 * (1.0 - num(({ const Value t112145[] = {Value(0.03), Value(0.3), seen2_50158}; call(G.soft2_1069, undefined, t112145, uint32_t(3)); })))); (t112147 * num(({ const Value t112146[] = {Value((-24.0)), Value((-4.0)), f3_50155}; call(G.soft2_1069, undefined, t112146, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp7_1068, undefined, t112144, uint32_t(3)); })});
}
// skids 43739
Value w8096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50936 = c[0]; Value S03_50937 = c[1]; Value K_50938 = c[2]; Value throwN_50939 = c[3]; Value on13_50940 = c[4]; Value line8_50941 = c[5]; Value someLane_50942 = c[6]; 
(void)({ const Value t113706[] = {get(K_50938, NM(2661), SITE(76889)), Value(10.0), Value(function(w8097, "", 1, {S03_50937, someLane_50942, on13_50940, line8_50941, self}, 2))}; call(throwN_50939, undefined, t113706, uint32_t(3)); });
return undefined;
}
// free 45764
Value w8218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51852 = c[0]; 
(void)({ const Value t115030 = self; const Value t115032 = get(t115030, NM(1424), SITE(77285)); const double t115033 = (num(t115032) - (truthy(get(q2_51852, NM(80), SITE(77289))) ? ({ double t115035 = ({ Value t115034 = get(q2_51852, NM(712), SITE(77286)); (num(t115034) * num(get(q2_51852, NM(1168), SITE(77287)))); }); (t115035 * (truthy(get(q2_51852, NM(343), SITE(77288))) ? 2.0 : 1.0)); }) : 0.0)); set(t115030, NM(1424), Value(t115033), SITE(77290)); t115033; });
(void)({ const Value t115037 = ({ const Value t115036 = null; set(q2_51852, NM(343), t115036, SITE(77291)); t115036; }); set(q2_51852, NM(80), t115037, SITE(77292)); t115037; });
if (equal(({ Value t115039; t115039 = ({ const Value t115040 = get(self, NM(1804), SITE(77293)); if (t115040.none()) goto L115038; get(t115040, NM(659), SITE(77294)); }); L115038: t115039; }), q2_51852)) {
(void)({ const Value t115041 = null; set(self, NM(1804), t115041, SITE(77295)); t115041; });
}
if (equal(({ Value t115043; t115043 = ({ const Value t115044 = get(self, NM(2668), SITE(77296)); if (t115044.none()) goto L115042; get(t115044, NM(659), SITE(77297)); }); L115042: t115043; }), q2_51852)) {
(void)({ const Value t115045 = null; set(self, NM(2668), t115045, SITE(77298)); t115045; });
}
if (equal(get(self, NM(502), SITE(77299)), q2_51852)) {
(void)({ const Value t115046 = null; set(self, NM(502), t115046, SITE(77300)); t115046; });
}
if (equal(get(self, NM(2669), SITE(77301)), q2_51852)) {
{
(void)({ const Value t115047 = null; set(self, NM(2669), t115047, SITE(77302)); t115047; });
(void)({ const double t115048 = 0.0; set(self, NM(2169), Value(t115048), SITE(77303)); t115048; });
}
}
if (truthy(get(q2_51852, NM(188), SITE(77304)))) {
{
(void)({ Value t115049 = get(q2_51852, NM(188), SITE(77305)); f1789(t115049, get(q2_51852, NM(362), SITE(77306))); });
(void)({ const Value t115051 = ({ const Value t115050 = null; set(q2_51852, NM(362), t115050, SITE(77307)); t115050; }); set(q2_51852, NM(188), t115051, SITE(77308)); t115051; });
}
}
if (truthy(get(q2_51852, NM(1219), SITE(77309)))) {
{
(void)({ Value t115052 = get(get(q2_51852, NM(1219), SITE(77310)), NM(188), SITE(77311)); f1789(t115052, get(get(q2_51852, NM(1219), SITE(77312)), NM(362), SITE(77313))); });
(void)({ const Value t115053 = null; set(q2_51852, NM(1219), t115053, SITE(77314)); t115053; });
}
}
if (truthy(get(q2_51852, NM(1218), SITE(77315)))) {
{
(void)({ const Value t115054 = self; ({ const Value t115055[] = {get(q2_51852, NM(1218), SITE(77316))}; invoke(t115054, NM(586), SITE(77317), t115055, uint32_t(1)); }); });
(void)({ const Value t115056 = null; set(q2_51852, NM(1218), t115056, SITE(77318)); t115056; });
}
}
return undefined;
}
// when 46815
Value w8267(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52119 = c[0]; 
return ({ const Value t116080[] = {get(q2_52119, NM(310), SITE(78341)), Value(0.6), Value(0.95)}; call(G.ease_27, undefined, t116080, uint32_t(3)); });
}
// parasol 47100
Value w8292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52246 = c[0]; Value e_52247 = c[1]; Value c2_52248 = c[2]; Value P14_52249 = c[3]; Value t_52250 = c[4]; 
(void)({ const Value t116507 = c2_52248; ({ const Value t116508[] = {Value(((num(t_52250) * num(get(e_52247, NM(644), SITE(78684)))) * 0.6))}; invoke(t116507, NM(124), SITE(78685), t116508, uint32_t(1)); }); });
(void)({ const Value t116509 = c2_52248; const Value t116511 = get(t116509, NM(147), SITE(78686)); const double t116512 = (num(t116511) * 1.5); set(t116509, NM(147), Value(t116512), SITE(78687)); t116512; });
(void)({ const Value t116513 = c2_52248; invoke(t116513, NM(148), SITE(78688), nullptr, uint32_t(0)); });
(void)({ const Value t116514 = c2_52248; ({ const Value t116515[] = {Value(0.0), Value(0.4)}; invoke(t116514, NM(149), SITE(78689), t116515, uint32_t(2)); }); });
(void)({ const Value t116516 = c2_52248; ({ const Value t116517[] = {Value(0.0), Value((-1.7))}; invoke(t116516, NM(62), SITE(78690), t116517, uint32_t(2)); }); });
(void)({ const Value t116518 = c2_52248; invoke(t116518, NM(150), SITE(78691), nullptr, uint32_t(0)); });
(void)({ const Value t116519[] = {c2_52248, Value(1.25), Value(0.55)}; call(G.awning_1314, undefined, t116519, uint32_t(3)); });
(void)({ const Value t116521 = ({ const Value t116520[] = {(less(get(e_52247, NM(967), SITE(78692)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_52249, undefined, t116520, uint32_t(1)); }); set(c2_52248, NM(49), t116521, SITE(78693)); t116521; });
(void)({ const Value t116522 = c2_52248; invoke(t116522, NM(74), SITE(78694), nullptr, uint32_t(0)); });
(void)({ const Value t116523 = c2_52248; invoke(t116523, NM(150), SITE(78695), nullptr, uint32_t(0)); });
return undefined;
}
// held 47479
Value w8319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52355 = c[0]; Value x_52356 = c[1]; Value y_52357 = c[2]; Value m3_52358 = c[3]; Value o_52359 = c[4]; 
const Value t117071 = K_52355; needObject(t117071); Value c2_52360 = get(t117071, NM(127), SITE(79073)); Value here3_52361 = get(t117071, NM(309), SITE(79074)); Value time_52362 = get(t117071, NM(90), SITE(79075)); Value d_52363 = ({ const Value t117072 = get(o_52359, NM(121), SITE(79076)); truthy(t117072) ? t117072 : Value(1.0); }); Value k_52364 = ({ const Value t117073 = get(o_52359, NM(88), SITE(79077)); truthy(t117073) ? t117073 : Value(1.0); });
if (truthy(get(o_52359, NM(212), SITE(79078)))) {
{
Value w_52365 = ({ const Value t117074[] = {Value(((-num(get(here3_52361, NM(398), SITE(79079)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp_24, undefined, t117074, uint32_t(3)); }); double sh2_52366 = (equal(get(o_52359, NM(212), SITE(79080)), Value(2.0)) ? (0.12 * std::sin(({ double t117075 = (num(time_52362) * 17.0); (t117075 + (num(x_52356) * 0.01)); }))) : 0.0);
(void)({ const Value t117076 = c2_52360; invoke(t117076, NM(54), SITE(79081), nullptr, uint32_t(0)); });
(void)({ const Value t117077 = c2_52360; ({ const Value t117078[] = {add(x_52356, Value((((num(d_52363) * 0.2) * num(m3_52358)) * num(k_52364)))), Value((num(y_52357) - (((equal(get(o_52359, NM(94), SITE(79082)), TX(877)) ? 0.98 : 1.32) * num(m3_52358)) * num(k_52364))))}; invoke(t117077, NM(120), SITE(79083), t117078, uint32_t(2)); }); });
(void)({ const Value t117079 = c2_52360; ({ const Value t117080[] = {Value((((-num(w_52365)) * 0.6) + sh2_52366))}; invoke(t117079, NM(124), SITE(79084), t117080, uint32_t(1)); }); });
(void)({ const Value t117081 = c2_52360; ({ const Value t117082[] = {Value(({ double t117085 = (num(m3_52358) * num(k_52364)); (t117085 * num(({ const Value t117083[] = {Value(0.12), Value(1.0), ({ const Value t117084 = get(o_52359, NM(567), SITE(79085)); !t117084.none() ? t117084 : Value(1.0); })}; call(G.mix_25, undefined, t117083, uint32_t(3)); }))); })), Value(((-num(m3_52358)) * num(k_52364)))}; invoke(t117081, NM(122), SITE(79086), t117082, uint32_t(2)); }); });
(void)({ const Value t117086 = c2_52360; const Value t117088 = get(t117086, NM(72), SITE(79087)); const double t117089 = (num(t117088) * num(({ const Value t117090[] = {({ const Value t117091 = get(o_52359, NM(567), SITE(79088)); !t117091.none() ? t117091 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_27, undefined, t117090, uint32_t(3)); }))); set(t117086, NM(72), Value(t117089), SITE(79089)); t117089; });
(void)({ const Value t117093 = ({ const Value t117092 = TX(51); set(c2_52360, NM(126), t117092, SITE(79090)); t117092; }); set(c2_52360, NM(125), t117093, SITE(79091)); t117093; });
(void)({ const double t117094 = (1.0 / num(m3_52358)); set(c2_52360, NM(147), Value(t117094), SITE(79092)); t117094; });
(void)({ const Value t117095 = get(K_52355, NM(365), SITE(79093)); set(c2_52360, NM(146), t117095, SITE(79094)); t117095; });
Value col_52367 = ({ const Value t117096 = K_52355; ({ const Value t117097[] = {({ const Value t117098 = K_52355; ({ const Value t117099[] = {({ const Value t117100 = get(K_52355, NM(97), SITE(79095)); ({ const Value t117101[] = {({ const Value t117102 = K_52355; ({ const Value t117103[] = {get(o_52359, NM(2718), SITE(79096))}; invoke(t117102, NM(1448), SITE(79097), t117103, uint32_t(1)); }); })}; invoke(t117100, NM(393), SITE(79098), t117101, uint32_t(1)); }); }), get(get(K_52355, NM(97), SITE(79099)), NM(287), SITE(79100)), Value((0.3 * num(get(get(K_52355, NM(97), SITE(79101)), NM(79), SITE(79102)))))}; invoke(t117098, NM(360), SITE(79103), t117099, uint32_t(3)); }); })}; invoke(t117096, NM(359), SITE(79104), t117097, uint32_t(1)); }); });
(void)({ const Value t117104 = c2_52360; invoke(t117104, NM(148), SITE(79105), nullptr, uint32_t(0)); });
(void)({ const Value t117105 = c2_52360; ({ const Value t117106[] = {Value(0.0), Value((-0.12))}; invoke(t117105, NM(149), SITE(79106), t117106, uint32_t(2)); }); });
(void)({ const Value t117107 = c2_52360; ({ const Value t117108[] = {Value(0.0), Value(0.85)}; invoke(t117107, NM(62), SITE(79107), t117108, uint32_t(2)); }); });
(void)({ const Value t117109 = c2_52360; invoke(t117109, NM(150), SITE(79108), nullptr, uint32_t(0)); });
if (equal(get(o_52359, NM(212), SITE(79109)), Value(2.0))) {
{
(void)({ const Value t117110 = c2_52360; ({ const Value t117111[] = {Value(0.0), Value(0.85)}; invoke(t117110, NM(120), SITE(79110), t117111, uint32_t(2)); }); });
(void)({ const Value t117112 = self; ({ const Value t117113[] = {c2_52360, col_52367, Value(0.0)}; invoke(t117112, NM(581), SITE(79111), t117113, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t117114 = c2_52360; ({ const Value t117115[] = {Value(0.0), Value(0.62)}; invoke(t117114, NM(120), SITE(79112), t117115, uint32_t(2)); }); });
(void)({ const Value t117116[] = {c2_52360, Value(0.56), Value(0.28)}; call(G.awning_1314, undefined, t117116, uint32_t(3)); });
(void)({ const Value t117117 = col_52367; set(c2_52360, NM(49), t117117, SITE(79113)); t117117; });
(void)({ const Value t117118 = c2_52360; invoke(t117118, NM(74), SITE(79114), nullptr, uint32_t(0)); });
(void)({ const Value t117119 = c2_52360; invoke(t117119, NM(150), SITE(79115), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117120 = c2_52360; invoke(t117120, NM(61), SITE(79116), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52361, NM(294), SITE(79117)), Value(3.0), 0)) {
(void)({ const Value t117121 = self; ({ const Value t117122[] = {K_52355, add(x_52356, Value((((num(d_52363) * 0.22) * num(m3_52358)) * num(k_52364)))), Value((num(y_52357) - ((1.55 * num(m3_52358)) * num(k_52364)))), m3_52358, d_52363, Value((num(x_52356) * 0.13))}; invoke(t117121, NM(2719), SITE(79118), t117122, uint32_t(6)); }); });
}
return undefined;
}
// at 48456
Value w8405(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_53107 = c.fn->held_()[0]; const Value dz_53108 = c.fn->held_()[1]; const Value o_53119 = c.fn->held_()[2]; const Value PX_53109 = c.fn->held_()[3]; const Value box10_53106 = c.fn->held_()[4]; const Value PY_53110 = c.fn->held_()[5]; const Value here3_53111 = c.fn->held_()[6]; const Value g_53114 = c.fn->held_()[7]; const Value own8_53113 = c.fn->held_()[8]; const double E2_53112 = num(c.fn->held_()[9]); const Value K_53105 = c.fn->held_()[10]; const Value c0_53115 = c.fn->held_()[11];  Value z_53128 = c[0]; Value a2_53129 = c[1]; Value id_53130 = c[2]; Value k_53131 = c[3]; Value sx_53132 = c[4]; Value sy_53133 = c[5]; 
double m3_53134 = ({ const double t118619 = (num(f3_53107) / num(add(z_53128, dz_53108))); set(o_53119, NM(361), Value(t118619), SITE(80473)); t118619; }); double W6_53135 = f8400(z_53128, box10_53106, E2_53112, f3_53107); double HH2_53136 = f8401(z_53128, box10_53106, E2_53112, f3_53107); double x02_53137 = f8403(z_53128, K_53105, box10_53106, c0_53115, dz_53108, f3_53107); double g0_53138 = ((num(add(Value(({ double t118620 = (num(a2_53129) * W6_53135); (t118620 - num(get(self, NM(1205), SITE(80474)))); })), sx_53132)) - x02_53137) / W6_53135); double j_53139 = std::floor(g0_53138); double X_53140 = (x02_53137 + ((g0_53138 - j_53139) * W6_53135)); Value b_53141 = ({ const Value t118621[] = {id_53130, Value(31.0), Value(j_53139)}; call(G.hash_28, undefined, t118621, uint32_t(3)); });
(void)({ const Value t118623 = ({ const Value t118622[] = {Value(X_53140), z_53128}; call(PX_53109, undefined, t118622, uint32_t(2)); }); set(o_53119, NM(0), t118623, SITE(80475)); t118623; });
if (({ Value t118625 = get(o_53119, NM(0), SITE(80476)); less(t118625, add(({ Value t118624 = get(box10_53106, NM(0), SITE(80477)); add(t118624, get(box10_53106, NM(32), SITE(80478))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_53142 = ({ const Value t118626[] = {Value(0.0), z_53128}; call(PY_53110, undefined, t118626, uint32_t(2)); }); double Y_53143 = ({ double t118629 = (({ double t118627 = (num(b_53141) * HH2_53136); (t118627 - (num(get(self, NM(1819), SITE(80479))) * num(k_53131))); }) - num(sy_53133)); f8402(t118629, ((({ double t118628 = (num(y02_53142) - num(get(box10_53106, NM(33), SITE(80480)))); (t118628 - num(get(box10_53106, NM(103), SITE(80481)))); }) / m3_53134) - 1.0), HH2_53136); });
if (less(Value(Y_53143), ({ Value t118630 = get(here3_53111, NM(481), SITE(80482)); add(t118630, Value((num(g_53114) * (X_53140 - num(own8_53113))))); }), 0)) {
return null;
}
(void)({ const Value t118632 = ({ const Value t118631[] = {Value(Y_53143), z_53128}; call(PY_53110, undefined, t118631, uint32_t(2)); }); set(o_53119, NM(33), t118632, SITE(80483)); t118632; });
return (({ Value t118633 = get(o_53119, NM(33), SITE(80484)); less(t118633, Value((num(get(box10_53106, NM(33), SITE(80485))) - 20.0)), 0); }) ? null : o_53119);
}
// squeeze 49260
Value w8448(const Call& c) { Globals& G = *now_; (void)c;     Value d_53559 = c[0]; 
(void)(d_53559 = Value(({ Value t119308 = d_53559; (num(t119308) - ({ double t119307 = G.TAU29_1337; (t119307 * Jround(({ Value t119306 = d_53559; (num(t119306) / G.TAU29_1337); }))); })); })));
double a2_53560 = ({ double t119309 = std::fabs(num(d_53559)); (t119309 / G.RAD6_1338); });
return Value(({ double t119312 = (({ double t119310 = Jsign(num(d_53559)); (t119310 * G.RAD6_1338); }) * a2_53560); (t119312 * (0.27 + (0.73 * num(({ const Value t119311[] = {Value(a2_53560), Value(88.0), Value(180.0)}; call(G.ease_27, undefined, t119311, uint32_t(3)); }))))); }));
}
// valley 49627
Value w8467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53623 = c[0]; Value z_53624 = c[1]; 
Value d_53625 = (truthy(get(get(get(self, NM(32), SITE(81022)), NM(287), SITE(81023)), NM(314), SITE(81024))) ? ({ const Value t119489 = self; ({ const Value t119490[] = {X_53623, z_53624}; invoke(t119489, NM(2746), SITE(81021), t119490, uint32_t(2)); }); }) : Value(0.0));
Value w_53626 = get(self, NM(32), SITE(81025));
if ((({ Value t119491 = get(self, NM(2364), SITE(81026)); equal(t119491, ({ 0.0; undefined; })); }) || (std::fabs((num(X_53623) - num(get(self, NM(2364), SITE(81027))))) > 2000.0))) {
{
(void)({ const Value t119492 = X_53623; set(self, NM(2364), t119492, SITE(81028)); t119492; });
(void)({ const Value t119495 = ({ const Value t119493 = w_53626; ({ const Value t119494[] = {Value((num(X_53623) - 5200.0)), add(X_53623, Value(5200.0)), TX(211)}; invoke(t119493, NM(303), SITE(81029), t119494, uint32_t(3)); }); }); set(self, NM(1391), t119495, SITE(81030)); t119495; });
}
}
for (Walk t119496(get(self, NM(1391), SITE(81031))); t119496.next();) { Value b_53627 = t119496.now();
{
if (truthy(get(b_53627, NM(567), SITE(81032)))) {
{
if (less(z_53624, Value(2600.0), 1)) {
continue;
}
double e_53632 = ({ double t119497 = (num(X_53623) - num(get(b_53627, NM(283), SITE(81033)))); Jmin(t119497, (num(get(b_53627, NM(85), SITE(81034))) - num(X_53623))); });
if ((e_53632 > 0.0)) {
(void)(d_53625 = Value(({ Value t119503 = d_53625; Jmax(num(t119503), ({ double t119502 = ({ Value t119500 = get(b_53627, NM(566), SITE(81035)); Jmax(num(t119500), num(add(({ const Value t119498 = w_53626; ({ const Value t119499[] = {X_53623}; invoke(t119498, NM(481), SITE(81036), t119499, uint32_t(1)); }); }), Value(2.5)))); }); (t119502 * num(({ const Value t119501[] = {Value(e_53632), Value(0.0), Value(34.0)}; call(G.ease_27, undefined, t119501, uint32_t(3)); }))); })); })));
}
continue;
}
}
double lean4_53628 = ((num(({ const Value t119504[] = {Value(double(i32(num(get(b_53627, NM(283), SITE(81037)))) | i32(0.0))), Value(3.0)}; call(G.hash_28, undefined, t119504, uint32_t(2)); })) - 0.5) * 0.9); double c2_53629 = ({ double t119507 = (num(({ Value t119505 = get(b_53627, NM(283), SITE(81038)); add(t119505, get(b_53627, NM(85), SITE(81039))); })) / 2.0); (t119507 + ({ double t119506 = (num(z_53624) * lean4_53628); (t119506 * (less(z_53624, Value((G.FAR5_1406 + 2.0)), 1) ? 1.0 : 0.0)); })); }); double half5_53630 = ({ double t119508 = (num(get(b_53627, NM(11), SITE(81040))) / 2.0); (t119508 + ((num(z_53624) - 60.0) * 0.06)); }); double u_53631 = (std::fabs((num(X_53623) - c2_53629)) / half5_53630);
if (((u_53631 < 1.0) && less(z_53624, Value(2600.0), 0))) {
(void)(d_53625 = Value(({ Value t119513 = d_53625; Jmax(num(t119513), ({ double t119512 = ({ Value t119510 = get(b_53627, NM(566), SITE(81041)); (num(t119510) * (1.0 - num(({ const Value t119509[] = {Value(u_53631), Value(0.35), Value(1.0)}; call(G.ease_27, undefined, t119509, uint32_t(3)); })))); }); (t119512 * (1.0 - num(({ const Value t119511[] = {z_53624, Value(500.0), Value(2600.0)}; call(G.ease_27, undefined, t119511, uint32_t(3)); })))); })); })));
}
}
}
return d_53625;
}
// boulder 49883
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53814 = c[0]; 
Value l_53815 = Value(array()); Value c2_53816 = Value(array());
{ double i_53817 = 0.0;
for (; (i_53817 <= 7.0); (i_53817 = (i_53817 + 1.0))) {
{
double a2_53818 = (M_PI * (1.0 - (i_53817 / 7.0))); double r_53819 = (0.84 + (0.22 * num(({ const Value t119865[] = {s2_53814, Value(i_53817)}; call(G.hash_28, undefined, t119865, uint32_t(2)); })))); Value p_53820 = listed({Value(((std::cos(a2_53818) * r_53819) * (1.0 + (0.3 * num(({ const Value t119866[] = {s2_53814, Value(20.0)}; call(G.hash_28, undefined, t119866, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_53818), 0.72) * r_53819) * (0.7 + (0.2 * num(({ const Value t119867[] = {s2_53814, Value(21.0)}; call(G.hash_28, undefined, t119867, uint32_t(2)); })))))))});
(void)({ const Value t119868 = l_53815; ({ const Value t119869[] = {p_53820}; invoke(t119868, NM(5), SITE(81297), t119869, uint32_t(1)); }); });
if (((i_53817 > 1.0) && (i_53817 < 7.0))) {
(void)({ const Value t119870 = c2_53816; ({ const Value t119871[] = {p_53820}; invoke(t119870, NM(5), SITE(81298), t119871, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119877 = listed({({ Arr* t119872 = array(2); spread(t119872, c2_53816); spread(t119872, ({ const Value t119875 = ({ const Value t119874 = ({ const Value t119873 = c2_53816; invoke(t119873, NM(358), SITE(81299), nullptr, uint32_t(0)); }); invoke(t119874, NM(160), SITE(81300), nullptr, uint32_t(0)); }); ({ const Value t119876[] = {Value(function(w8491, "", 2, {s2_53814}, 2))}; invoke(t119875, NM(41), SITE(81301), t119876, uint32_t(1)); }); })); Value{t119872}; })}); set(l_53815, NM(370), t119877, SITE(81302)); t119877; });
return l_53815;
}
// function 54088
Value w8528(const Call& c) { (void)c;   const Value f3_53981 = c.fn->held_()[0];  Value i_53983 = c[0]; 
return ({ const Value t120213[] = {({ const Value t120214 = f3_53981; ({ const Value t120215[] = {i_53983, add(i_53983, Value(2.0))}; invoke(t120214, NM(358), SITE(81465), t120215, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(81464)), undefined, t120213, uint32_t(2)); });
}
// tools 54281
Value w8536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54000 = c[0]; Value f3_54001 = c[1]; Value t120260 = c[2]; if (t120260.undef()) t120260 = Value(900.0); Value w_54002 = t120260; Value t120261 = c[3]; if (t120261.undef()) t120261 = Value(3.0); Value scale_54003 = t120261; 
(void)({ const Value t120262 = get(self, NM(494), SITE(81508)); invoke(t120262, NM(54), SITE(81509), nullptr, uint32_t(0)); });
{ Finally fin_120263([&] {
(void)({ const Value t120264 = get(self, NM(494), SITE(81510)); invoke(t120264, NM(61), SITE(81511), nullptr, uint32_t(0)); });
});
{
return ({ const Value t120265 = self; ({ const Value t120266[] = {get(self, NM(494), SITE(81512)), w_54002, Value(300.0), made(SHAPE(1438), {s2_54000, scale_54003}), f3_54001}; invoke(t120265, NM(2539), SITE(81513), t120266, uint32_t(5)); }); });
}
}
}
// washing 56789
Value w8728(const Call& c) { Globals& G = *now_; (void)c;     Value K_55018 = c[0]; Value P14_55019 = c[1]; Value a2_55020 = c[2]; Value b_55021 = c[3]; Value h4_55022 = c[4]; Value seed2_55023 = c[5]; Value fill_55024 = c[6]; 
double n3_55025 = Jmax(3.0, double(i32(((num(b_55021) - num(a2_55020)) / 0.8)) | i32(0.0)));
(void)({ const Value t121960 = P14_55019; ({ const Value t121961[] = {listed({listed({listed({a2_55020, Value(0.0)}), listed({a2_55020, h4_55022})}), listed({listed({b_55021, Value(0.0)}), listed({b_55021, h4_55022})}), listed({listed({a2_55020, h4_55022}), listed({Value((num(add(a2_55020, b_55021)) / 2.0)), Value((num(h4_55022) - 0.2))}), listed({b_55021, h4_55022})})})}; invoke(t121960, NM(372), SITE(82737), t121961, uint32_t(1)); }); });
if (less(get(get(K_55018, NM(309), SITE(82738)), NM(293), SITE(82739)), Value(0.3), 1)) {
return undefined;
}
{ double e_55026 = 0.0;
for (; (e_55026 < n3_55025); (e_55026 = (e_55026 + 1.0))) {
{
Value x_55027 = ({ Value t121964 = add(a2_55020, Value(0.4)); add(t121964, Value((({ double t121963 = ((num(b_55021) - num(a2_55020)) - 0.8); (t121963 * e_55026); }) / n3_55025))); }); double s2_55028 = (0.06 * std::sin(({ double t121965 = (num(get(K_55018, NM(90), SITE(82740))) * 1.7); (t121965 + e_55026); })));
(void)({ const Value t121966 = P14_55019; ({ const Value t121967[] = {listed({listed({x_55027, Value((num(h4_55022) - 0.12))}), listed({add(x_55027, Value(0.5)), Value((num(h4_55022) - 0.12))}), listed({add(add(x_55027, Value(0.5)), Value(s2_55028)), Value(({ double t121969 = (num(h4_55022) - 0.8); (t121969 - (0.3 * num(({ const Value t121968[] = {seed2_55023, Value(e_55026)}; call(G.hash_28, undefined, t121968, uint32_t(2)); })))); }))}), listed({add(x_55027, Value(s2_55028)), Value(({ double t121971 = (num(h4_55022) - 0.8); (t121971 - (0.3 * num(({ const Value t121970[] = {seed2_55023, Value(e_55026)}; call(G.hash_28, undefined, t121970, uint32_t(2)); })))); }))})}), ({ const Value t121972[] = {({ Value t121974 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t121974, double(i32((num(({ const Value t121973[] = {seed2_55023, Value(e_55026), Value(3.0)}; call(G.hash_28, undefined, t121973, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_55024, undefined, t121972, uint32_t(1)); })}; invoke(t121966, NM(129), SITE(82741), t121967, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 58292
Value w8827(const Call& c) { (void)c;   const Value g_55984 = c.fn->held_()[0];   
return call(g_55984, undefined, nullptr, uint32_t(0));
}
// steam 59253
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value K_56466 = c[0]; Value P14_56467 = c[1]; Value a2_56468 = c[2]; Value b_56469 = c[3]; Value w_56470 = c[4]; Value h4_56471 = c[5]; Value t125793 = c[6]; if (t125793.undef()) t125793 = Value(1.0); Value k_56472 = t125793; Value t125794 = c[7]; if (t125794.undef()) t125794 = Value(0.0); Value seed2_56473 = t125794; Value t125795 = c[8]; if (t125795.undef()) t125795 = null; Value q2_56474 = t125795; 
const Value t125796 = K_56466; needObject(t125796); Value c2_56475 = get(t125796, NM(127), SITE(85158)); double n3_56476 = 8.0; Value wind_56477 = ({ const Value t125797[] = {Value((num(({ const Value t125802 = ({ const Value t125801 = ({ Value t125799; t125799 = ({ const Value t125800 = get(get(K_56466, NM(309), SITE(85159)), NM(398), SITE(85160)); if (t125800.none()) goto L125798; get(t125800, NM(876), SITE(85161)); }); L125798: t125799; }); !t125801.none() ? t125801 : get(get(K_56466, NM(309), SITE(85162)), NM(398), SITE(85163)); }); !t125802.none() ? t125802 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp_24, undefined, t125797, uint32_t(3)); }); Value col_56478 = ({ const Value t125805 = q2_56474; truthy(t125805) ? t125805 : ({ const Value t125803 = K_56466; ({ const Value t125804[] = {get(get(K_56466, NM(97), SITE(85164)), NM(399), SITE(85165)), G.WHITE12_1632, Value((0.25 + (0.5 * num(get(get(K_56466, NM(97), SITE(85166)), NM(389), SITE(85167))))))}; invoke(t125803, NM(360), SITE(85168), t125804, uint32_t(3)); }); }); });
if (((num(w_56470) * num(get(P14_56467, NM(361), SITE(85169)))) < 0.8)) {
return undefined;
}
{ double e_56479 = 0.0;
for (; (e_56479 < n3_56476); (e_56479 = (e_56479 + 1.0))) {
{
Value u_56480 = ({ Value t125807 = get(K_56466, NM(90), SITE(85170)); double t125808 = e_56479; f22(t125807, 0.09, t125808, Value(n3_56476), Value((num(seed2_56473) * 0.37))); }); double al_56481 = ({ double t125811 = ({ double t125809 = (0.34 * num(k_56472)); (t125809 * Jpow((1.0 - num(u_56480)), 1.4)); }); (t125811 * num(({ const Value t125810[] = {u_56480, Value(0.0), Value(0.16)}; call(G.ease_27, undefined, t125810, uint32_t(3)); }))); });
if ((al_56481 < 0.01)) {
continue;
}
double r_56482 = ({ double t125812 = (num(w_56470) * (0.5 + (1.5 * num(u_56480)))); (t125812 * num(get(P14_56467, NM(361), SITE(85171)))); }); Value x_56483 = ({ const Value t125813 = P14_56467; ({ const Value t125814[] = {({ Value t125819 = ({ Value t125816 = add(a2_56468, Value((((num(({ const Value t125815[] = {seed2_56473, Value(e_56479)}; call(G.hash_28, undefined, t125815, uint32_t(2)); })) - 0.5) * num(w_56470)) * 0.5))); add(t125816, Value((((num(u_56480) * num(u_56480)) * num(h4_56471)) * num(wind_56477)))); }); add(t125819, Value(({ double t125818 = (0.3 * num(w_56470)); (t125818 * std::sin(({ double t125817 = (num(u_56480) * 5.0); (t125817 + e_56479); }))); }))); })}; invoke(t125813, NM(300), SITE(85172), t125814, uint32_t(1)); }); }); Value y_56484 = ({ const Value t125820 = P14_56467; ({ const Value t125821[] = {add(b_56469, Value((num(u_56480) * num(h4_56471))))}; invoke(t125820, NM(367), SITE(85173), t125821, uint32_t(1)); }); }); Value g_56485 = ({ const Value t125822 = c2_56475; ({ const Value t125823[] = {x_56483, y_56484, Value(0.0), x_56483, y_56484, Value(r_56482)}; invoke(t125822, NM(282), SITE(85174), t125823, uint32_t(6)); }); });
(void)({ const Value t125824 = g_56485; ({ const Value t125825[] = {Value(0.0), ({ const Value t125826 = K_56466; ({ const Value t125827[] = {col_56478, Value(al_56481)}; invoke(t125826, NM(359), SITE(85175), t125827, uint32_t(2)); }); })}; invoke(t125824, NM(68), SITE(85176), t125825, uint32_t(2)); }); });
(void)({ const Value t125828 = g_56485; ({ const Value t125829[] = {Value(0.5), ({ const Value t125830 = K_56466; ({ const Value t125831[] = {col_56478, Value((al_56481 * 0.55))}; invoke(t125830, NM(359), SITE(85177), t125831, uint32_t(2)); }); })}; invoke(t125828, NM(68), SITE(85178), t125829, uint32_t(2)); }); });
(void)({ const Value t125832 = g_56485; ({ const Value t125833[] = {Value(1.0), ({ const Value t125834 = K_56466; ({ const Value t125835[] = {col_56478, Value(0.0)}; invoke(t125834, NM(359), SITE(85179), t125835, uint32_t(2)); }); })}; invoke(t125832, NM(68), SITE(85180), t125833, uint32_t(2)); }); });
(void)({ const Value t125836 = g_56485; set(c2_56475, NM(49), t125836, SITE(85181)); t125836; });
(void)({ const Value t125837 = c2_56475; ({ const Value t125838[] = {Value((num(x_56483) - r_56482)), Value((num(y_56484) - r_56482)), Value((2.0 * r_56482)), Value((2.0 * r_56482))}; invoke(t125837, NM(73), SITE(85182), t125838, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 60596
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56757 = c[0]; Value p_56758 = c[1]; 
{ double i_56759 = 0.0;
for (; (i_56759 < 9.0); (i_56759 = (i_56759 + 1.0))) {
{
double x_56760 = ((num(({ const Value t126211[] = {p_56758, Value(i_56759), Value(21.0)}; call(G.hash_28, undefined, t126211, uint32_t(3)); })) - 0.5) * 1.1); double y_56761 = (0.45 + (0.5 * num(({ const Value t126212[] = {p_56758, Value(i_56759), Value(22.0)}; call(G.hash_28, undefined, t126212, uint32_t(3)); })))); double r_56762 = (0.035 + (0.03 * num(({ const Value t126213[] = {p_56758, Value(i_56759), Value(23.0)}; call(G.hash_28, undefined, t126213, uint32_t(3)); }))));
(void)({ const Value t126214 = c2_56757; invoke(t126214, NM(148), SITE(85405), nullptr, uint32_t(0)); });
(void)({ const Value t126215 = c2_56757; ({ const Value t126216[] = {Value(x_56760), Value(y_56761), Value((r_56762 * 1.15)), Value((r_56762 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t126215, NM(170), SITE(85406), t126216, uint32_t(7)); }); });
(void)({ const Value t126217 = (truthy(Jmod(i_56759, 2.0)) ? TX(190) : TX(6554)); set(c2_56757, NM(49), t126217, SITE(85407)); t126217; });
(void)({ const Value t126218 = c2_56757; invoke(t126218, NM(74), SITE(85408), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// css2 61191
Value w9060(const Call& c) { (void)c;     Value q2_57064 = c[0]; Value t126717 = c[1]; if (t126717.undef()) t126717 = Value(1.0); Value a2_57065 = t126717; 
return glue({TX(42), Value(double(i32(num(element(q2_57064, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_57064, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_57064, 2.0))) | i32(0.0))), TX(25), (less(a2_57065, Value(0.004), 0) ? Value(0.0) : ({ const Value t126718 = Value(num(a2_57065)); ({ const Value t126719[] = {Value(3.0)}; invoke(t126718, NM(81), SITE(85794), t126719, uint32_t(1)); }); })), TX(43)});
}
// easel 62031
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57600 = c[0]; 
(void)({ const Value t127833 = B8_57600; ({ const Value t127834[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_1842, Value(0.05)}; invoke(t127833, NM(92), SITE(86274), t127834, uint32_t(3)); }); });
(void)({ const Value t127835 = B8_57600; ({ const Value t127836[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE13_1822, Value(0.4)}; invoke(t127835, NM(259), SITE(86275), t127836, uint32_t(6)); }); });
(void)({ const Value t127837 = B8_57600; ({ const Value t127838[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t127837, NM(259), SITE(86276), t127838, uint32_t(6)); }); });
(void)({ const Value t127839 = B8_57600; ({ const Value t127840[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t127839, NM(259), SITE(86277), t127840, uint32_t(6)); }); });
(void)({ const Value t127841 = B8_57600; ({ const Value t127842[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t127841, NM(130), SITE(86278), t127842, uint32_t(4)); }); });
return undefined;
}
// parasol 62069
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57624 = c[0]; Value w_57625 = c[1]; Value h4_57626 = c[2]; Value sd_57627 = c[3]; 
Value q2_57628 = ({ Value t127891 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t127891, Jmod(num(sd_57627), 3.0)); });
(void)({ const Value t127892 = B8_57624; ({ const Value t127893[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE13_1822, Value(0.06)}; invoke(t127892, NM(92), SITE(86296), t127893, uint32_t(3)); }); });
(void)({ const Value t127894 = B8_57624; ({ const Value t127895[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_57628}; invoke(t127894, NM(129), SITE(86297), t127895, uint32_t(2)); }); });
(void)({ const Value t127896 = B8_57624; ({ const Value t127897[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t127896, NM(129), SITE(86298), t127897, uint32_t(3)); }); });
(void)({ const Value t127898 = B8_57624; ({ const Value t127899[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t127898, NM(259), SITE(86299), t127899, uint32_t(6)); }); });
return undefined;
}
// slide 64238
Value w9288(const Call& c) { (void)c;     Value d_58001 = c[0]; Value dx_58002 = c[1]; 
return ({ const Value t128652 = d_58001; ({ const Value t128653[] = {regex(TX(6630), "g"), Value(function(w9289, "", 3, {dx_58002}, 2))}; invoke(t128652, NM(1653), SITE(86881), t128653, uint32_t(2)); }); });
}
// who 65726
Value w9370(const Call& c) { (void)c;     Value K_58501 = c[0]; Value X_58502 = c[1]; Value z_58503 = c[2]; Value o_58504 = c[3]; 
(void)({ const Value t130137 = o_58504; Value t130136 = get(t130137, NM(1), SITE(87759)); if (t130136.none()) { t130136 = Value(Jround(num(X_58502))); set(t130137, NM(1), t130136, SITE(87760)); } t130136; });
double m3_58505 = ({ Value t130138 = get(K_58501, NM(101), SITE(87761)); (num(t130138) / num(add(z_58503, get(K_58501, NM(409), SITE(87762))))); }); Value x_58506 = ({ const Value t130139 = K_58501; ({ const Value t130140[] = {X_58502, z_58503}; invoke(t130139, NM(419), SITE(87763), t130140, uint32_t(2)); }); });
if ((less(x_58506, Value((num(get(get(K_58501, NM(259), SITE(87764)), NM(0), SITE(87765))) - 30.0)), 0) || less(x_58506, add(get(K_58501, NM(422), SITE(87766)), Value(30.0)), 1))) {
return undefined;
}
Value y_58507 = add(({ const Value t130141 = K_58501; ({ const Value t130142[] = {(less(z_58503, Value(52.0), 0) ? ({ const Value t130143 = get(K_58501, NM(308), SITE(87767)); ({ const Value t130144[] = {X_58502}; invoke(t130143, NM(481), SITE(87768), t130144, uint32_t(1)); }); }) : ({ const Value t130145 = get(K_58501, NM(287), SITE(87769)); ({ const Value t130146[] = {X_58502, z_58503}; invoke(t130145, NM(6), SITE(87770), t130146, uint32_t(2)); }); })), z_58503}; invoke(t130141, NM(420), SITE(87771), t130142, uint32_t(2)); }); }), Value(1.0)); const Value t130147 = K_58501; needObject(t130147); Value c2_58508 = get(t130147, NM(127), SITE(87772)); Value L2_58509 = get(t130147, NM(97), SITE(87773));
if (less(get(L2_58509, NM(388), SITE(87774)), Value(0.05), 1)) {
(void)({ Value t130149 = add(x_58506, Value(((num(({ const Value t130148 = get(o_58504, NM(104), SITE(87775)); truthy(t130148) ? t130148 : Value(0.0); })) * m3_58505) * 0.3))); Value t130150 = Value(function(w9371, "", 1, {K_58501}, 2)); f196(c2_58508, t130149, y_58507, (0.42 * m3_58505), Value(Jmax(1.0, (0.06 * m3_58505))), t130150, (0.4 * num(get(L2_58509, NM(388), SITE(87776))))); });
}
(void)f2832(K_58501, x_58506, y_58507, m3_58505, o_58504);
return undefined;
}
// bigdome 66271
Value w9403(const Call& c) { Globals& G = *now_; (void)c;     Value K_58702 = c[0]; Value i_58703 = c[1]; Value T4_58704 = c[2]; 
Value P14_58705 = ({ const Value t130678[] = {K_58702, i_58703, T4_58704}; call(G.begin_1992, undefined, t130678, uint32_t(3)); }); Value mat5_58706 = ({ const Value t130679[] = {K_58702, T4_58704}; call(G.matOf_2009, undefined, t130679, uint32_t(2)); }); const Value t130680 = K_58702; needObject(t130680); Value c2_58707 = get(t130680, NM(127), SITE(88063)); Value L2_58708 = get(t130680, NM(97), SITE(88064)); double R3_58709 = 52.0; Value r_58710 = get(T4_58704, NM(313), SITE(88065));
(void)f2856(K_58702, P14_58705, Value(0.0), Value(R3_58709), made(SHAPE(1540), {mat5_58706, get(i_58703, NM(296), SITE(88066)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_58711 = 0.0;
for (; (e_58711 < 7.0); (e_58711 = (e_58711 + 1.0))) {
{
double x_58712 = ({ double t130683 = ((e_58711 - 3.0) * 12.0); (t130683 + (4.0 * (num(({ const Value t130682[] = {Value(e_58711)}; call(r_58710, undefined, t130682, uint32_t(1)); })) - 0.5))); }); double h4_58713 = (12.0 + ({ double t130685 = (20.0 * num(({ const Value t130684[] = {Value((e_58711 + 9.0))}; call(r_58710, undefined, t130684, uint32_t(1)); }))); (t130685 * (1.0 - (std::fabs((e_58711 - 3.0)) / 4.4))); })); double w_58714 = (3.4 + (2.0 * num(({ const Value t130686[] = {Value((e_58711 + 20.0))}; call(r_58710, undefined, t130686, uint32_t(1)); }))));
(void)({ const Value t130687 = P14_58705; ({ const Value t130688[] = {Value((x_58712 - w_58714)), Value(1.0), Value((2.0 * w_58714)), Value(h4_58713), ({ const Value t130689[] = {({ Value t130690 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t130690, Jmod(e_58711, 3.0)); })}; call(mat5_58706, undefined, t130689, uint32_t(1)); })}; invoke(t130687, NM(259), SITE(88067), t130688, uint32_t(5)); }); });
if (less(get(P14_58705, NM(361), SITE(88068)), Value(0.7), 1)) {
{ double y_58715 = 3.0;
for (; (y_58715 < (h4_58713 - 1.0)); (void)(y_58715 = (y_58715 + 3.4))) {
{ double q2_58716 = (-1.0);
for (; (q2_58716 <= 1.0); (q2_58716 = (q2_58716 + 1.0))) {
{
(void)({ const Value t130696 = ({ const Value t130693[] = {K_58702, ({ const Value t130694[] = {({ Value t130695 = get(i_58703, NM(296), SITE(88069)); add(t130695, Value(e_58711)); }), Value(double(i32(y_58715) | i32(0.0))), Value((q2_58716 + 2.0))}; call(G.hash_28, undefined, t130694, uint32_t(3)); })}; call(G.pane2_1565, undefined, t130693, uint32_t(2)); }); set(c2_58707, NM(49), t130696, SITE(88070)); t130696; });
(void)({ const Value t130697 = c2_58707; ({ const Value t130698[] = {({ const Value t130699 = P14_58705; ({ const Value t130700[] = {Value(((x_58712 + ((q2_58716 * w_58714) * 0.6)) - 0.7))}; invoke(t130699, NM(300), SITE(88071), t130700, uint32_t(1)); }); }), ({ const Value t130701 = P14_58705; ({ const Value t130702[] = {Value((y_58715 + 1.8))}; invoke(t130701, NM(367), SITE(88072), t130702, uint32_t(1)); }); }), Value((1.4 * num(get(P14_58705, NM(361), SITE(88073))))), Value((1.7 * num(get(P14_58705, NM(361), SITE(88074)))))}; invoke(t130697, NM(73), SITE(88075), t130698, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t130703(listed({Value(((-R3_58709) - 15.0)), Value((R3_58709 + 15.0))})); t130703.next();) { Value x_58717 = t130703.now();
(void)f2856(K_58702, P14_58705, x_58717, Value(13.0), made(SHAPE(1541), {mat5_58706, add(get(i_58703, NM(296), SITE(88076)), x_58717), Value(0.66)}));
}
return undefined;
}
// drillhole 66304
Value w9406(const Call& c) { Globals& G = *now_; (void)c;     Value K_58736 = c[0]; Value i_58737 = c[1]; Value T4_58738 = c[2]; 
Value P14_58739 = ({ const Value t130741[] = {K_58736, i_58737, T4_58738}; call(G.begin_1992, undefined, t130741, uint32_t(3)); }); Value mat5_58740 = ({ const Value t130742[] = {K_58736, T4_58738}; call(G.matOf_2009, undefined, t130742, uint32_t(2)); }); const Value t130743 = K_58736; needObject(t130743); Value c2_58741 = get(t130743, NM(127), SITE(88098)); Value L2_58742 = get(t130743, NM(97), SITE(88099)); Value time_58743 = get(t130743, NM(90), SITE(88100));
(void)({ const Value t130744 = P14_58739; ({ const Value t130745[] = {f2862(P14_58739, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t130744, NM(372), SITE(88101), t130745, uint32_t(3)); }); });
(void)({ const Value t130746 = P14_58739; ({ const Value t130747[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t130748[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_58740, undefined, t130748, uint32_t(1)); })}; invoke(t130746, NM(259), SITE(88102), t130747, uint32_t(5)); }); });
(void)({ const Value t130753 = ({ const Value t130749 = K_58736; ({ const Value t130750[] = {({ const Value t130751 = K_58736; ({ const Value t130752[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L2_58742, NM(79), SITE(88103)))))}; invoke(t130751, NM(360), SITE(88104), t130752, uint32_t(3)); }); })}; invoke(t130749, NM(359), SITE(88105), t130750, uint32_t(1)); }); }); set(c2_58741, NM(49), t130753, SITE(88106)); t130753; });
(void)({ const Value t130754 = c2_58741; invoke(t130754, NM(148), SITE(88107), nullptr, uint32_t(0)); });
(void)({ const Value t130755 = c2_58741; ({ const Value t130756[] = {({ const Value t130757 = P14_58739; ({ const Value t130758[] = {Value(0.0)}; invoke(t130757, NM(300), SITE(88108), t130758, uint32_t(1)); }); }), ({ const Value t130759 = P14_58739; ({ const Value t130760[] = {Value((-0.1))}; invoke(t130759, NM(367), SITE(88109), t130760, uint32_t(1)); }); }), Value((5.0 * num(get(P14_58739, NM(361), SITE(88110))))), Value((0.9 * num(get(P14_58739, NM(361), SITE(88111))))), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t130755, NM(170), SITE(88112), t130756, uint32_t(7)); }); });
(void)({ const Value t130761 = c2_58741; invoke(t130761, NM(74), SITE(88113), nullptr, uint32_t(0)); });
(void)({ const Value t130762 = c2_58741; invoke(t130762, NM(150), SITE(88114), nullptr, uint32_t(0)); });
const Value t130764 = listOf(({ const Value t130763[] = {add(time_58743, Value(Jmod(num(get(i_58737, NM(296), SITE(88115))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn_1995, undefined, t130763, uint32_t(3)); })); Value y_58744 = element(t130764, 0.0); Value b_58745 = add(Value(9.0), y_58744);
(void)({ const Value t130765 = P14_58739; ({ const Value t130766[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_58745, Value(2.0))})})}), null, Value(1.0)}; invoke(t130765, NM(372), SITE(88116), t130766, uint32_t(3)); }); });
(void)({ const Value t130767 = P14_58739; ({ const Value t130768[] = {listed({listed({Value((-1.4)), Value((num(b_58745) - 2.6))}), listed({Value((-1.6)), add(b_58745, Value(1.0))}), listed({Value((-1.4)), add(b_58745, Value(2.2)), Value(0.0), add(b_58745, Value(2.2))}), listed({Value(1.4), add(b_58745, Value(2.2)), Value(1.6), add(b_58745, Value(1.0))}), listed({Value(1.4), Value((num(b_58745) - 2.6))})}), ({ const Value t130769[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_58740, undefined, t130769, uint32_t(1)); })}; invoke(t130767, NM(596), SITE(88117), t130768, uint32_t(2)); }); });
(void)({ const Value t130770 = P14_58739; ({ const Value t130771[] = {Value(0.0), add(b_58745, Value(0.4)), Value(0.7), ({ const Value t130772[] = {K_58736, Value(0.3), G.CYAN2_1984}; call(G.pane2_1565, undefined, t130772, uint32_t(3)); }), Value(true)}; invoke(t130770, NM(130), SITE(88118), t130771, uint32_t(5)); }); });
(void)({ const Value t130773 = P14_58739; ({ const Value t130774[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t130775[] = {element(G.HULL2_1989, 1.0)}; call(mat5_58740, undefined, t130775, uint32_t(1)); })}; invoke(t130773, NM(259), SITE(88119), t130774, uint32_t(5)); }); });
(void)({ const Value t130776 = P14_58739; ({ const Value t130777[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t130778[] = {K_58736, Value(0.5)}; call(G.pane2_1565, undefined, t130778, uint32_t(2)); })}; invoke(t130776, NM(259), SITE(88120), t130777, uint32_t(5)); }); });
(void)({ const Value t130779 = P14_58739; ({ const Value t130780[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t130781[] = {K_58736, Value(0.6)}; call(G.pane2_1565, undefined, t130781, uint32_t(2)); })}; invoke(t130779, NM(259), SITE(88121), t130780, uint32_t(5)); }); });
(void)({ Value t130784 = ({ const Value t130782[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_58740, undefined, t130782, uint32_t(1)); }); f2860(K_58736, P14_58739, 28.0, Value(5.0), Value(2.4), Value(0.8), t130784, ({ const Value t130783[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_58740, undefined, t130783, uint32_t(1)); })); });
(void)({ const Value t130785[] = {K_58736, Value((num(get(i_58737, NM(283), SITE(88122))) - 9.0)), Value((num(get(i_58737, NM(298), SITE(88123))) - 2.0)), made(SHAPE(1209), {Value(1.0), TX(640)})}; call(G.who_2002, undefined, t130785, uint32_t(4)); });
return undefined;
}
// function 66784
Value w9453(const Call& c) { (void)c;     Value p_58978 = c[0]; 
return ({ const Value t131400 = p_58978; ({ const Value t131401[] = {Value(0.0), Value(4.0)}; invoke(t131400, NM(358), SITE(88517), t131401, uint32_t(2)); }); });
}
// wr 67643
Value f9567(Value e_59419, double o3_59420, Value r_59421, Value W6_59372) { 
Value v_59422 = ({ const Value t132272[] = {e_59419, Value(o3_59420)}; call(W6_59372, undefined, t132272, uint32_t(2)); });
return listed({({ Value t132273 = element(v_59422, 0.0); add(t132273, Value((num(r_59421) * 0.55))); }), ({ Value t132274 = element(v_59422, 1.0); add(t132274, Value((num(r_59421) * 0.5))); })});
}
// function 67729
Value w9584(const Call& c) { (void)c;     Value f3_59542 = c[0]; 
return add(get(f3_59542, NM(1484), SITE(89060)), Value(0.5));
}
// function 67896
Value w9626(const Call& c) { (void)c;   const Value side7_59768 = c.fn->held_()[0]; const Value stopNear_59763 = c.fn->held_()[1]; const Value q2_59780 = c.fn->held_()[2];  Value a2_59781 = c[0]; Value b_59782 = c[1]; 
return (truthy(({ const Value t132634 = ({ const bool t132633 = less(side7_59768, Value(0.0), 1); !t132633 ? Value(t132633) : ({ const Value t132632 = ({ const Value t132630[] = {get(a2_59781, NM(283), SITE(89187))}; call(stopNear_59763, undefined, t132630, uint32_t(1)); }); truthy(t132632) ? t132632 : ({ const Value t132631[] = {get(b_59782, NM(283), SITE(89188))}; call(stopNear_59763, undefined, t132631, uint32_t(1)); }); }); }); !truthy(t132634) ? t132634 : Value(false); })) ? null : q2_59780);
}
// function 67972
Value w9646(const Call& c) { (void)c;   const Value h4_59872 = c.fn->held_()[0];  Value s2_59893 = c[0]; 
return Value((less(s2_59893, add(get(h4_59872, NM(80), SITE(89322)), Value(24.0)), 1) && less(s2_59893, Value((num(get(h4_59872, NM(343), SITE(89323))) - 24.0)), 0)));
}
// belt 67988
Value w9653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59906 = c[0]; Value h4_59907 = c[1]; Value Q_59908 = c[2]; Value l_59909 = c[3]; const Value t132809 = c[4]; needObject(t132809); Value z_59910 = get(t132809, NM(298), SITE(89324)); Value H5_59911 = get(t132809, NM(349), SITE(89325)); Value a2_59912 = c[5]; Value b_59913 = c[6]; 
const Value t132810 = k_59906; needObject(t132810); Value L2_59914 = get(t132810, NM(97), SITE(89326)); Value F6_59915 = get(t132810, NM(407), SITE(89327)); Value pt_59916 = get(t132810, NM(2825), SITE(89328)); Value band5_59917 = get(t132810, NM(671), SITE(89329)); Value fine_59918 = get(t132810, NM(810), SITE(89330)); Value o_59919 = Value(function(w9654, "o", 1, {Q_59908, z_59910, self}, 2)); Value m3_59920 = ({ const Value t132811 = l_59909; ({ const Value t132812[] = {Value(function(w9655, "", 1, {h4_59907}, 2))}; invoke(t132811, NM(4), SITE(89331), t132812, uint32_t(1)); }); });
if ((!truthy(fine_59918) || less(lengthOf(m3_59920, SITE(89332)), Value(2.0), 0))) {
return undefined;
}
for (Walk t132813(listed({Value((-0.7)), Value(0.7)})); t132813.next();) { Value e_59923 = t132813.now();
(void)({ const Value t132814[] = {m3_59920, Value(function(w9656, "", 1, {o_59919, e_59923}, 2)), Value((num(H5_59911) - 0.3)), Value(function(w9657, "", 1, {o_59919, e_59923}, 2)), add(H5_59911, Value(0.3)), (((num(e_59923) * num(get(Q_59908, NM(301), SITE(89333)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(2833), SITE(89334))}; call(band5_59917, undefined, t132814, uint32_t(7)); });
}
(void)({ const Value t132815[] = {m3_59920, Value(function(w9658, "", 1, {o_59919}, 2)), add(H5_59911, Value(0.1)), Value(function(w9659, "", 1, {o_59919}, 2)), add(H5_59911, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(2833), SITE(89335))}; call(band5_59917, undefined, t132815, uint32_t(7)); });
(void)({ const Value t132816[] = {m3_59920, Value(function(w9660, "", 1, {o_59919}, 2)), Value((num(H5_59911) - 0.3)), Value(function(w9661, "", 1, {o_59919}, 2)), Value((num(H5_59911) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(2833), SITE(89336))}; call(band5_59917, undefined, t132816, uint32_t(7)); });
{ double s2_59930 = (std::ceil((num(a2_59912) / 9.0)) * 9.0);
for (; less(Value(s2_59930), b_59913, 0); (void)(s2_59930 = (s2_59930 + 9.0))) {
if ((({ double t132818 = s2_59930; less(Value(t132818), add(get(h4_59907, NM(80), SITE(89337)), Value(20.0)), 1); }) && ({ double t132819 = s2_59930; (t132819 < (num(get(h4_59907, NM(343), SITE(89338))) - 20.0)); }))) {
{
Value f3_59931 = ({ const Value t132820[] = {Value(s2_59930)}; call(F6_59915, undefined, t132820, uint32_t(1)); }); Value g_59932 = ({ const Value t132821[] = {Value((s2_59930 + 1.4))}; call(F6_59915, undefined, t132821, uint32_t(1)); }); Value e_59933 = ({ const Value t132822[] = {Value((s2_59930 - 1.4))}; call(F6_59915, undefined, t132822, uint32_t(1)); }); Value q2_59934 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t132823(listed({g_59932, e_59933})); t132823.next();) { Value x_59935 = t132823.now();
(void)({ const Value t132824 = L2_59914; ({ const Value t132825[] = {({ const Value t132826[] = {x_59935, Value((num(({ const Value t132827[] = {x_59935}; call(o_59919, undefined, t132827, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_59916, undefined, t132826, uint32_t(3)); }), ({ const Value t132828[] = {x_59935, add(({ const Value t132829[] = {x_59935}; call(o_59919, undefined, t132829, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_59916, undefined, t132828, uint32_t(3)); }), ({ const Value t132830[] = {f3_59931, add(({ const Value t132831[] = {f3_59931}; call(o_59919, undefined, t132831, uint32_t(1)); }), Value(0.1)), H5_59911}; call(pt_59916, undefined, t132830, uint32_t(3)); }), ({ const Value t132832[] = {f3_59931, Value((num(({ const Value t132833[] = {f3_59931}; call(o_59919, undefined, t132833, uint32_t(1)); })) - 0.1)), H5_59911}; call(pt_59916, undefined, t132832, uint32_t(3)); }), q2_59934, get(self, NM(2833), SITE(89339))}; invoke(t132824, NM(1481), SITE(89340), t132825, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// crowd 68271
Value w9722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60200 = c[0]; Value b_60201 = c[1]; 
Value w_60202 = get(get(self, NM(1130), SITE(89715)), NM(32), SITE(89716)); Value q2_60203 = get(self, NM(659), SITE(89717)); Value sd_60204 = ({ const Value t133224 = get(q2_60203, NM(296), SITE(89718)); truthy(t133224) ? t133224 : Value(1.0); }); double gap3_60205 = (equal(get(q2_60203, NM(9), SITE(89720)), TX(1857)) ? 46.0 : (equal(get(q2_60203, NM(9), SITE(89719)), TX(319)) ? 26.0 : 17.0));
{ Box* i_60206 = box(Value(0.0));
for (bool t133225 = false;; t133225 = true) { if (t133225) { i_60206 = box(i_60206->v); (i_60206->v = Value((num(i_60206->v) + 1.0)));
 } if (!less(i_60206->v, Value(12.0), 0)) break;
(void)({ const Value t133226 = get(self, NM(836), SITE(89721)); ({ const Value t133227[] = {add(TX(6672), i_60206->v), made(SHAPE(1571), {add(TX(6672), i_60206->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w9723, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_60206), 0)}, 2)), TX(684)})}; invoke(t133226, NM(328), SITE(89722), t133227, uint32_t(2)); }); });
} }
for (Walk t133228(listed({Value((-1.0)), Value(1.0)})); t133228.next();) { Value side7_60208 = t133228.now();
{ Box* i_60209 = box(Value(std::ceil((num(add(a2_60200, Value(30.0))) / gap3_60205))));
for (bool t133229 = false;; t133229 = true) { if (t133229) { i_60209 = box(i_60209->v); (i_60209->v = Value((num(i_60209->v) + 1.0)));
 } if (!({ double t133230 = (num(i_60209->v) * gap3_60205); (t133230 < (num(b_60201) - 30.0)); })) break;
{

if (less(f9724(0.0, sd_60204, side7_60208, i_60209), Value(0.3), 1)) {
continue;
}
double n3_60211 = (less(f9724(1.0, sd_60204, side7_60208, i_60209), Value(0.3), 0) ? 1.0 : (less(f9724(1.0, sd_60204, side7_60208, i_60209), Value(0.8), 0) ? 2.0 : 3.0)); double s0_60212 = (num(({ Value t133231 = i_60209->v; add(t133231, Value((0.8 * num(f9724(2.0, sd_60204, side7_60208, i_60209))))); })) * gap3_60205); double z0_60213 = (truthy(({ const bool t133233 = less(side7_60208, Value(0.0), 0); !t133233 ? Value(t133233) : get(({ const Value t133232[] = {w_60202, q2_60203, side7_60208}; call(G.linesOf_2075, undefined, t133232, uint32_t(3)); }), NM(1556), SITE(89723)); })) ? (less(f9724(3.0, sd_60204, side7_60208, i_60209), Value(0.5), 0) ? (41.4 + (5.4 * num(f9724(3.0, sd_60204, side7_60208, i_60209)))) : (50.2 + (1.6 * num(f9724(3.0, sd_60204, side7_60208, i_60209))))) : (42.0 + (9.0 * num(f9724(3.0, sd_60204, side7_60208, i_60209)))));
if (truthy(({ const Value t133236 = ({ const Value t133234 = get(q2_60203, NM(1036), SITE(89724)); !truthy(t133234) ? t133234 : Value((less(Value(s0_60212), add(get(q2_60203, NM(283), SITE(89725)), Value(40.0)), 0) || (s0_60212 > (num(get(q2_60203, NM(85), SITE(89726))) - 40.0)))); }); truthy(t133236) ? t133236 : lengthOf(({ const Value t133235[] = {w_60202, Value((s0_60212 - 3.0)), Value((s0_60212 + 3.0))}; call(G.locksNear_1768, undefined, t133235, uint32_t(3)); }), SITE(89727)); }))) {
continue;
}
{ double e_60215 = 0.0;
for (; (e_60215 < n3_60211); (e_60215 = (e_60215 + 1.0))) {
{
double s2_60216 = (s0_60212 + (e_60215 * 0.95)); double k_60217 = std::floor((s2_60216 / G.CHUNK_2058)); Value d_60218 = ({ const Value t133238 = get(self, NM(836), SITE(89728)); ({ const Value t133239[] = {add(TX(6672), Value(std::floor((12.0 * num(f9724((4.0 + e_60215), sd_60204, side7_60208, i_60209))))))}; invoke(t133238, NM(325), SITE(89729), t133239, uint32_t(1)); }); });
Value l_60219 = ({ const Value t133240 = get(self, NM(886), SITE(89730)); ({ const Value t133241[] = {Value(k_60217)}; invoke(t133240, NM(325), SITE(89731), t133241, uint32_t(1)); }); });
if (!truthy(l_60219)) {
(void)({ const Value t133242 = get(self, NM(886), SITE(89732)); ({ const Value t133243[] = {Value(k_60217), (l_60219 = Value(array()))}; invoke(t133242, NM(328), SITE(89733), t133243, uint32_t(2)); }); });
}
(void)({ const Value t133244 = l_60219; ({ const Value t133245[] = {made(SHAPE(1570), {d_60218, Value(s2_60216), Value((z0_60213 + (0.5 * double(i32(e_60215) & i32(1.0))))), add(({ const Value t133246 = w_60202; ({ const Value t133247[] = {Value(s2_60216)}; invoke(t133246, NM(481), SITE(89734), t133247, uint32_t(1)); }); }), Value(0.1)), side7_60208, Value((double(i32(e_60215) & i32(1.0)) == 1.0))})}; invoke(t133244, NM(5), SITE(89735), t133245, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// o 71060
double f9936(Value q2_61152, Value side7_61150) { 
return (num(side7_61150) * num(add((less(side7_61150, Value(0.0), 0) ? get(q2_61152, NM(1482), SITE(91287)) : get(q2_61152, NM(1601), SITE(91288))), Value(0.25))));
}
// function 71367
Value w9987(const Call& c) { (void)c;     Value i_61465 = c[0]; 
return Value((equal(get(i_61465, NM(9), SITE(91762)), TX(253)) && !truthy(get(i_61465, NM(1123), SITE(91763)))));
}
// function 71774
Value w10051(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_61909 = c[0]; 
return ({ const Value t136508 = self; ({ const Value t136509[] = {k_61909}; invoke(t136508, NM(2883), SITE(92665), t136509, uint32_t(1)); }); });
}
// stamp 71955
Value w10075(const Call& c) { (void)c;   Box* L2_62052 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_62056 = c[0]; 
(void)(L2_62052->v = get(K_62056, NM(97), SITE(92910)));
return K_62056;
}
// function 72350
Value w10112(const Call& c) { (void)c;   const Value eye3_62322 = c.fn->held_()[0];  Value v_62324 = c[0]; Value i_62325 = c[1]; 
return Value((num(v_62324) - num(element(eye3_62322, i_62325))));
}
// constructor 72436
Value w10115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t137565 = construct(global(NM(511), SITE(93469)), nullptr, uint32_t(0)); set(self, NM(330), t137565, SITE(93470)); t137565; });
(void)({ const Value t137566 = null; set(self, NM(6), t137566, SITE(93471)); t137566; });
(void)({ const double t137567 = 0.0; set(self, NM(90), Value(t137567), SITE(93472)); t137567; });
return self;
}
// FS 72560
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value out7_62441 = c[0]; Value body3_62442 = c[1]; 
return glue({TX(6701), G.COMMON_2237, TX(335), ({ const Value t137734 = out7_62441; ({ const Value t137735[] = {regex(TX(6703), "g"), TX(1433)}; invoke(t137734, NM(1653), SITE(93656), t137735, uint32_t(2)); }); }), TX(6706), body3_62442});
}
// function 73072
Value w10155(const Call& c) { (void)c;   const Value x_62698 = c.fn->held_()[0];  Value q2_62700 = c[0]; 
return Value(equal(element(q2_62700, 0.0), x_62698));
}
// palewall 73123
Value w10158(const Call& c) { Globals& G = *now_; (void)c;     Value K_62727 = c[0]; Value i_62728 = c[1]; Value T4_62729 = c[2]; 
Value g_62730 = ({ const Value t138447 = K_62727; ({ const Value t138448[] = {Value(0.3), get(T4_62729, NM(361), SITE(94071)), Value(3.2)}; invoke(t138447, NM(492), SITE(94072), t138448, uint32_t(3)); }); }); Value P14_62731 = f228(K_62727, T4_62729, made(SHAPE(1196), {g_62730, Value((less(({ const Value t138449 = T4_62729; ({ const Value t138450[] = {Value(1.0)}; invoke(t138449, NM(313), SITE(94073), t138450, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_62732 = get(i_62728, NM(296), SITE(94074)); Value l_62733 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_62736 = 0.0;
for (; (e_62736 <= 34.0); (e_62736 = (e_62736 + 1.0))) {
{
double u_62737 = (e_62736 / 34.0);
(void)({ const Value t138452 = l_62733; ({ const Value t138453[] = {listed({Value(((-440.0) + (880.0 * u_62737))), Value(({ double t138456 = ((66.0 + (78.0 * Jpow(std::sin((u_62737 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t138454[] = {h4_62732, Value((60.0 + double(i32(e_62736) >> (u32(1.0) & 31))))}; call(G.hash_28, undefined, t138454, uint32_t(2)); }))))); (t138456 + (16.0 * num(({ const Value t138455[] = {h4_62732, Value((90.0 + e_62736))}; call(G.hash_28, undefined, t138455, uint32_t(2)); })))); }))})}; invoke(t138452, NM(5), SITE(94075), t138453, uint32_t(1)); }); });
}
} }
(void)({ const Value t138457 = l_62733; ({ const Value t138458[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t138457, NM(5), SITE(94076), t138458, uint32_t(2)); }); });
(void)({ const Value t138459 = P14_62731; ({ const Value t138460[] = {l_62733, ({ const Value t138461 = K_62727; ({ const Value t138462[] = {({ const Value t138463 = G.PALE2_2251; ({ const Value t138464[] = {Value(function(w10159, "", 1, {}, 2))}; invoke(t138463, NM(41), SITE(94077), t138464, uint32_t(1)); }); }), Value(0.22)}; invoke(t138461, NM(405), SITE(94078), t138462, uint32_t(2)); }); })}; invoke(t138459, NM(129), SITE(94079), t138460, uint32_t(2)); }); });
Value v_62734 = Value(array());
{ double e_62739 = 0.0;
for (; (e_62739 < 24.0); (e_62739 = (e_62739 + 1.0))) {
{
double a3_62740 = ({ double t138467 = ((-410.0) + (e_62739 * 35.0)); (t138467 + (16.0 * num(({ const Value t138466[] = {h4_62732, Value((130.0 + e_62739))}; call(G.hash_28, undefined, t138466, uint32_t(2)); })))); }); double y_62741 = (30.0 + (60.0 * num(({ const Value t138468[] = {h4_62732, Value((160.0 + e_62739))}; call(G.hash_28, undefined, t138468, uint32_t(2)); }))));
(void)({ const Value t138469 = v_62734; ({ const Value t138470[] = {listed({listed({Value(a3_62740), Value(y_62741)}), listed({Value((a3_62740 + 3.0)), Value(((y_62741 + 26.0) + (26.0 * num(({ const Value t138471[] = {h4_62732, Value((190.0 + e_62739))}; call(G.hash_28, undefined, t138471, uint32_t(2)); })))))})})}; invoke(t138469, NM(5), SITE(94080), t138470, uint32_t(1)); }); });
}
} }
(void)({ const Value t138472 = P14_62731; ({ const Value t138473[] = {v_62734, ({ const Value t138474 = K_62727; ({ const Value t138475[] = {G.BLACK2_341, Value(0.2)}; invoke(t138474, NM(359), SITE(94081), t138475, uint32_t(2)); }); }), Value(0.8)}; invoke(t138472, NM(372), SITE(94082), t138473, uint32_t(3)); }); });
double a2_62735 = (-400.0);
{ double e_62742 = 0.0;
for (; ((a2_62735 < 380.0) && (e_62742 < 9.0)); (e_62742 = (e_62742 + 1.0))) {
{
double u_62743 = ((a2_62735 + 420.0) / 840.0); double w_62744 = (70.0 + (130.0 * Jpow(num(({ const Value t138477 = T4_62729; ({ const Value t138478[] = {Value(7.0), Value(e_62742)}; invoke(t138477, NM(313), SITE(94083), t138478, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t138479[] = {K_62727, P14_62731, Value((a2_62735 + (w_62744 / 2.0))), Value(w_62744), Value(((96.0 + (104.0 * std::sin((u_62743 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t138480 = T4_62729; ({ const Value t138481[] = {Value(8.0), Value(e_62742)}; invoke(t138480, NM(313), SITE(94084), t138481, uint32_t(2)); }); })))))), add(h4_62732, Value((e_62742 * 3.0)))}; call(G.tower3_2261, undefined, t138479, uint32_t(6)); });
(void)(a2_62735 = ({ double t138484 = a2_62735; (t138484 + (((w_62744 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t138482 = T4_62729; ({ const Value t138483[] = {Value(6.0), Value(e_62742)}; invoke(t138482, NM(313), SITE(94085), t138483, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t138485[] = {K_62727, P14_62731, Value(500.0), Value(40.0), add(h4_62732, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2262, undefined, t138485, uint32_t(6)); });
return undefined;
}
// icefall 73175
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value K_62758 = c[0]; Value i_62759 = c[1]; Value T4_62760 = c[2]; 
Value g_62761 = ({ const Value t138540 = K_62758; ({ const Value t138541[] = {Value(0.34), get(T4_62760, NM(361), SITE(94120))}; invoke(t138540, NM(492), SITE(94121), t138541, uint32_t(2)); }); }); Value P14_62762 = f228(K_62758, T4_62760, made(SHAPE(1196), {g_62761, Value((less(({ const Value t138542 = T4_62760; ({ const Value t138543[] = {Value(1.0)}; invoke(t138542, NM(313), SITE(94122), t138543, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t138544 = K_62758; needObject(t138544); Value c2_62763 = get(t138544, NM(127), SITE(94123)); Value css11_62764 = get(t138544, NM(359), SITE(94124)); Value mixc12_62765 = get(t138544, NM(360), SITE(94125)); Value L2_62766 = get(t138544, NM(97), SITE(94126)); double w_62767 = 330.0; double h4_62768 = 190.0; Value ice_62769 = ({ const Value t138545 = L2_62766; ({ const Value t138546[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t138545, NM(393), SITE(94127), t138546, uint32_t(1)); }); }); Value snow2_62770 = ({ const Value t138547[] = {({ const Value t138548 = K_62758; ({ const Value t138549[] = {get(i_62759, NM(298), SITE(94128)), ({ const Value t138550 = K_62758; ({ const Value t138551[] = {({ const Value t138552 = L2_62766; ({ const Value t138553[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t138552, NM(393), SITE(94129), t138553, uint32_t(1)); }); }), Value(1.0)}; invoke(t138550, NM(405), SITE(94130), t138551, uint32_t(2)); }); })}; invoke(t138548, NM(408), SITE(94131), t138549, uint32_t(2)); }); })}; call(css11_62764, undefined, t138547, uint32_t(1)); }); Value firn_62771 = listed({listed({Value((-250.0)), Value((h4_62768 - 60.0))}), listed({Value((-196.0)), Value((h4_62768 + 40.0))}), listed({Value((-150.0)), Value((h4_62768 + 66.0))}), listed({Value((-104.0)), Value((h4_62768 + 118.0))}), listed({Value((-64.0)), Value((h4_62768 + 128.0))}), listed({Value((-22.0)), Value((h4_62768 + 172.0))}), listed({Value(16.0), Value((h4_62768 + 146.0))}), listed({Value(58.0), Value((h4_62768 + 134.0))}), listed({Value(104.0), Value((h4_62768 + 92.0))}), listed({Value(160.0), Value((h4_62768 + 70.0))}), listed({Value(214.0), Value((h4_62768 + 22.0))}), listed({Value(250.0), Value((h4_62768 - 60.0))})});
(void)({ const Value t138554 = P14_62762; ({ const Value t138555[] = {firn_62771, snow2_62770}; invoke(t138554, NM(129), SITE(94132), t138555, uint32_t(2)); }); });
(void)({ const Value t138556 = P14_62762; ({ const Value t138557[] = {listed({listed({Value((-22.0)), Value((h4_62768 + 172.0))}), listed({Value(16.0), Value((h4_62768 + 146.0))}), listed({Value(58.0), Value((h4_62768 + 134.0))}), listed({Value(104.0), Value((h4_62768 + 92.0))}), listed({Value(160.0), Value((h4_62768 + 70.0))}), listed({Value(214.0), Value((h4_62768 + 22.0))}), listed({Value(250.0), Value((h4_62768 - 60.0))}), listed({Value(60.0), Value((h4_62768 - 40.0))}), listed({Value(34.0), Value((h4_62768 + 60.0))}), listed({Value((-4.0)), Value((h4_62768 + 108.0))})}), Value(0.1)}; invoke(t138556, NM(376), SITE(94133), t138557, uint32_t(2)); }); });
for (Walk t138558(listed({Value((-1.0)), Value(1.0)})); t138558.next();) { Value d_62774 = t138558.now();
{
Value at11_62775 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_62768 + 4.0))}), listed({Value(150.0), Value(((h4_62768 + 46.0) + (30.0 * num(({ const Value t138559 = T4_62760; ({ const Value t138560[] = {Value(3.0), d_62774}; invoke(t138559, NM(313), SITE(94134), t138560, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_62768 + 14.0))}), listed({Value(236.0), Value((h4_62768 + (34.0 * num(({ const Value t138561 = T4_62760; ({ const Value t138562[] = {Value(4.0), d_62774}; invoke(t138561, NM(313), SITE(94135), t138562, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_62768 * 0.74))}), listed({Value(360.0), Value((h4_62768 * 0.56))}), listed({Value(430.0), Value((h4_62768 * 0.3))}), listed({Value(520.0), Value((h4_62768 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_62776 = Value(array());
(void)({ const Value t138563 = at11_62775; ({ const Value t138564[] = {Value(function(w10164, "", 2, {at11_62775, l_62776, d_62774, i_62759}, 2))}; invoke(t138563, NM(12), SITE(94136), t138564, uint32_t(1)); }); });
(void)({ const Value t138565 = P14_62762; ({ const Value t138566[] = {l_62776, ({ const Value t138567 = K_62758; ({ const Value t138568[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t138567, NM(405), SITE(94137), t138568, uint32_t(2)); }); })}; invoke(t138565, NM(129), SITE(94138), t138566, uint32_t(2)); }); });
Value top2_62777 = ({ const Value t138569 = l_62776; ({ const Value t138570[] = {Value(14.0), Value(34.0)}; invoke(t138569, NM(358), SITE(94139), t138570, uint32_t(2)); }); });
(void)({ const Value t138571 = P14_62762; ({ const Value t138572[] = {({ Arr* t138573 = array(4); spread(t138573, ({ const Value t138574 = top2_62777; ({ const Value t138575[] = {Value(function(w10165, "", 1, {}, 2))}; invoke(t138574, NM(41), SITE(94140), t138575, uint32_t(1)); }); })); t138573->push(listed({Value((num(d_62774) * 470.0)), Value((-30.0))})); t138573->push(listed({Value((num(d_62774) * (less(d_62774, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t138573->push(listed({Value((num(d_62774) * 176.0)), Value(100.0)})); Value{t138573}; }), Value(0.13)}; invoke(t138571, NM(376), SITE(94141), t138572, uint32_t(2)); }); });
Value cap3_62778 = ({ const Value t138576 = l_62776; ({ const Value t138577[] = {Value(16.0), Value(48.0)}; invoke(t138576, NM(358), SITE(94142), t138577, uint32_t(2)); }); }); double deep4_62779 = (12.0 + (52.0 * num(get(K_62758, NM(445), SITE(94143)))));
(void)({ const Value t138578 = P14_62762; ({ const Value t138579[] = {({ Arr* t138580 = array(2); spread(t138580, cap3_62778); spread(t138580, ({ const Value t138583 = ({ const Value t138582 = ({ const Value t138581 = cap3_62778; invoke(t138581, NM(358), SITE(94144), nullptr, uint32_t(0)); }); invoke(t138582, NM(160), SITE(94145), nullptr, uint32_t(0)); }); ({ const Value t138584[] = {Value(function(w10166, "", 2, {d_62774, i_62759, Value(deep4_62779), Value(h4_62768)}, 2))}; invoke(t138583, NM(41), SITE(94146), t138584, uint32_t(1)); }); })); Value{t138580}; }), snow2_62770, Value(false)}; invoke(t138578, NM(129), SITE(94147), t138579, uint32_t(3)); }); });
Value v_62780 = Value(array()); Value s__62781 = Value(array());
{ double e_62794 = 0.0;
for (; (e_62794 < 16.0); (e_62794 = (e_62794 + 1.0))) {
{
double x_62795 = (130.0 + (330.0 * num(({ const Value t138586[] = {get(i_62759, NM(296), SITE(94148)), Value(e_62794), add(d_62774, Value(3.0))}; call(G.hash_28, undefined, t138586, uint32_t(3)); })))); double y_62796 = ({ Value t138589 = ({ const Value t138587[] = {Value((h4_62768 * 0.95)), Value(26.0), Value(((x_62795 - 130.0) / 370.0))}; call(G.mix_25, undefined, t138587, uint32_t(3)); }); (num(t138589) * (0.4 + (0.55 * num(({ const Value t138588[] = {get(i_62759, NM(296), SITE(94149)), Value(e_62794), add(d_62774, Value(4.0))}; call(G.hash_28, undefined, t138588, uint32_t(3)); }))))); });
(void)({ const Value t138590 = v_62780; ({ const Value t138591[] = {listed({listed({Value((num(d_62774) * x_62795)), Value(y_62796)}), listed({Value((num(d_62774) * (x_62795 + 7.0))), Value((y_62796 - 22.0))})})}; invoke(t138590, NM(5), SITE(94150), t138591, uint32_t(1)); }); });
if ((e_62794 < 11.0)) {
(void)({ const Value t138592 = s__62781; ({ const Value t138593[] = {listed({Value((num(d_62774) * x_62795)), Value(y_62796)})}; invoke(t138592, NM(5), SITE(94151), t138593, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t138594 = P14_62762; ({ const Value t138595[] = {v_62780, ({ const Value t138596[] = {G.BLACK2_341, Value(0.3)}; call(css11_62764, undefined, t138596, uint32_t(2)); }), Value(0.8)}; invoke(t138594, NM(372), SITE(94152), t138595, uint32_t(3)); }); });
for (Walk t138597(s__62781); t138597.next();) { const Value t138598 = listOf(t138597.now()); Value x_62797 = element(t138598, 0.0); Value y_62798 = element(t138598, 1.0);
{
double k_62799 = ({ double t138600 = (0.7 + (0.9 * num(({ const Value t138599[] = {get(i_62759, NM(296), SITE(94153)), Value(double(i32(num(x_62797)) | i32(0.0)))}; call(G.hash_28, undefined, t138599, uint32_t(2)); })))); (t138600 * (1.0 + (0.8 * num(get(K_62758, NM(445), SITE(94154)))))); });
(void)({ const Value t138601 = P14_62762; ({ const Value t138602[] = {listed({listed({Value((num(x_62797) - ((num(d_62774) * 15.0) * k_62799))), add(y_62798, Value((11.0 * k_62799)))}), listed({Value((num(x_62797) - ((num(d_62774) * 2.0) * k_62799))), add(y_62798, Value((9.0 * k_62799)))}), listed({add(x_62797, Value(((num(d_62774) * 13.0) * k_62799))), Value((num(y_62798) - (3.0 * k_62799)))}), listed({add(x_62797, Value(((num(d_62774) * 7.0) * k_62799))), Value((num(y_62798) - (3.5 * k_62799)))}), listed({Value((num(x_62797) - ((num(d_62774) * 4.0) * k_62799))), add(y_62798, Value((4.0 * k_62799)))})}), snow2_62770, Value(false)}; invoke(t138601, NM(129), SITE(94155), t138602, uint32_t(3)); }); });
}
}
}
}
Value I2_62772 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_62768 + 6.0))}), listed({Value((-96.0)), Value((h4_62768 + 20.0))}), listed({Value((-50.0)), Value((h4_62768 + 31.0))}), listed({Value(10.0), Value((h4_62768 + 27.0))}), listed({Value(64.0), Value((h4_62768 + 33.0))}), listed({Value(104.0), Value((h4_62768 + 18.0))}), listed({Value(130.0), Value((h4_62768 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t138603 = P14_62762; ({ const Value t138604[] = {I2_62772}; invoke(t138603, NM(371), SITE(94156), t138604, uint32_t(1)); }); });
Value G14_62773 = ({ const Value t138605 = c2_62763; ({ const Value t138606[] = {Value(0.0), ({ const Value t138607 = P14_62762; ({ const Value t138608[] = {Value((h4_62768 + 20.0))}; invoke(t138607, NM(367), SITE(94157), t138608, uint32_t(1)); }); }), Value(0.0), ({ const Value t138609 = P14_62762; ({ const Value t138610[] = {Value((-8.0))}; invoke(t138609, NM(367), SITE(94158), t138610, uint32_t(1)); }); })}; invoke(t138605, NM(66), SITE(94159), t138606, uint32_t(4)); }); });
(void)({ const Value t138611 = G14_62773; ({ const Value t138612[] = {Value(0.0), ({ const Value t138613[] = {({ const Value t138614 = K_62758; ({ const Value t138615[] = {({ const Value t138616[] = {ice_62769, ({ const Value t138617 = get(L2_62766, NM(449), SITE(94160)); truthy(t138617) ? t138617 : get(L2_62766, NM(399), SITE(94161)); }), Value(0.28)}; call(mixc12_62765, undefined, t138616, uint32_t(3)); }), Value(0.8)}; invoke(t138614, NM(405), SITE(94162), t138615, uint32_t(2)); }); })}; call(css11_62764, undefined, t138613, uint32_t(1)); })}; invoke(t138611, NM(68), SITE(94163), t138612, uint32_t(2)); }); });
(void)({ const Value t138618 = G14_62773; ({ const Value t138619[] = {Value(0.6), ({ const Value t138620[] = {({ const Value t138621 = K_62758; ({ const Value t138622[] = {({ const Value t138623[] = {({ const Value t138624 = L2_62766; ({ const Value t138625[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t138624, NM(393), SITE(94164), t138625, uint32_t(1)); }); }), get(L2_62766, NM(399), SITE(94165)), Value(0.16)}; call(mixc12_62765, undefined, t138623, uint32_t(3)); }), Value(0.75)}; invoke(t138621, NM(405), SITE(94166), t138622, uint32_t(2)); }); })}; call(css11_62764, undefined, t138620, uint32_t(1)); })}; invoke(t138618, NM(68), SITE(94167), t138619, uint32_t(2)); }); });
(void)({ const Value t138626 = G14_62773; ({ const Value t138627[] = {Value(1.0), ({ const Value t138628[] = {({ const Value t138629 = K_62758; ({ const Value t138630[] = {({ const Value t138631 = L2_62766; ({ const Value t138632[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t138631, NM(393), SITE(94168), t138632, uint32_t(1)); }); }), Value(0.65)}; invoke(t138629, NM(405), SITE(94169), t138630, uint32_t(2)); }); })}; call(css11_62764, undefined, t138628, uint32_t(1)); })}; invoke(t138626, NM(68), SITE(94170), t138627, uint32_t(2)); }); });
(void)({ const Value t138633 = G14_62773; set(c2_62763, NM(49), t138633, SITE(94171)); t138633; });
(void)({ const Value t138634 = c2_62763; invoke(t138634, NM(74), SITE(94172), nullptr, uint32_t(0)); });
(void)({ const Value t138635 = get(P14_62762, NM(365), SITE(94173)); set(c2_62763, NM(146), t138635, SITE(94174)); t138635; });
(void)({ const double t138636 = 0.8; set(c2_62763, NM(147), Value(t138636), SITE(94175)); t138636; });
(void)({ const Value t138637 = c2_62763; invoke(t138637, NM(150), SITE(94176), nullptr, uint32_t(0)); });
{
Value l_62800 = Value(array()); double al_62801 = (1.0 - (0.75 * num(get(K_62758, NM(445), SITE(94177)))));
{ double e_62803 = 0.0;
for (; (e_62803 < 15.0); (e_62803 = (e_62803 + 1.0))) {
{
double b_62804 = (6.0 + (e_62803 * 13.4)); double u_62805 = (b_62804 / h4_62768); double W6_62806 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_62805) * M_PI) * 0.5)))) + 6.0);
{ double q2_62807 = 0.0;
for (; (q2_62807 < 4.0); (q2_62807 = (q2_62807 + 1.0))) {
{
double a2_62808 = ((-W6_62806) + (((2.0 * W6_62806) * ({ double t138641 = (q2_62807 + 0.2); (t138641 + (0.6 * num(({ const Value t138640[] = {get(i_62759, NM(296), SITE(94178)), Value(e_62803), Value(q2_62807)}; call(G.hash_28, undefined, t138640, uint32_t(3)); })))); })) / 4.0)); double s2_62809 = (W6_62806 * 0.2);
(void)({ const Value t138642 = l_62800; ({ const Value t138643[] = {listed({listed({Value((a2_62808 - s2_62809)), Value((b_62804 - 3.0))}), listed({Value(a2_62808), Value(((b_62804 + 3.0) + (3.0 * num(({ const Value t138644[] = {Value(e_62803), Value(q2_62807)}; call(G.hash_28, undefined, t138644, uint32_t(2)); })))))}), listed({Value((a2_62808 + s2_62809)), Value((b_62804 - 2.0))})})}; invoke(t138642, NM(5), SITE(94179), t138643, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t138645 = P14_62762; ({ const Value t138646[] = {l_62800, ({ const Value t138647[] = {({ const Value t138648 = L2_62766; ({ const Value t138649[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t138648, NM(393), SITE(94180), t138649, uint32_t(1)); }); }), Value((0.75 * al_62801))}; call(css11_62764, undefined, t138647, uint32_t(2)); }), Value(0.9)}; invoke(t138645, NM(372), SITE(94181), t138646, uint32_t(3)); }); });
Value m22_62802 = Value(array());
for (Walk t138650(listed({Value((-0.32)), Value(0.3)})); t138650.next();) { Value d_62810 = t138650.now();
(void)({ const Value t138651 = m22_62802; ({ const Value t138652[] = {listed({listed({Value((num(d_62810) * 60.0)), Value((h4_62768 + 20.0))}), listed({Value((num(d_62810) * 150.0)), Value(120.0)}), listed({Value((num(d_62810) * 170.0)), Value(60.0)}), listed({Value((num(d_62810) * 260.0)), Value(4.0)})})}; invoke(t138651, NM(5), SITE(94182), t138652, uint32_t(1)); }); });
}
(void)({ const Value t138653 = P14_62762; ({ const Value t138654[] = {m22_62802, ({ const Value t138655[] = {({ const Value t138656 = L2_62766; ({ const Value t138657[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t138656, NM(393), SITE(94183), t138657, uint32_t(1)); }); }), Value((0.7 * al_62801))}; call(css11_62764, undefined, t138655, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_62762, NM(361), SITE(94184))))))}; invoke(t138653, NM(372), SITE(94185), t138654, uint32_t(3)); }); });
}
(void)({ const Value t138658 = P14_62762; ({ const Value t138659[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t138660[] = {({ const Value t138661 = L2_62766; ({ const Value t138662[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t138661, NM(393), SITE(94186), t138662, uint32_t(1)); }); })}; call(css11_62764, undefined, t138660, uint32_t(1)); })}; invoke(t138658, NM(129), SITE(94187), t138659, uint32_t(2)); }); });
(void)({ const Value t138663[] = {K_62758, P14_62762, Value((w_62767 + 60.0)), Value(12.0), add(get(i_62759, NM(296), SITE(94188)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2262, undefined, t138663, uint32_t(6)); });
(void)({ const Value t138664 = P14_62762; ({ const Value t138665[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t138666[] = {({ const Value t138667[] = {get(L2_62766, NM(399), SITE(94189)), G.WHITE2_339, Value(0.4)}; call(mixc12_62765, undefined, t138667, uint32_t(3)); }), Value(0.8)}; call(css11_62764, undefined, t138666, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_62762, NM(361), SITE(94190))))))}; invoke(t138664, NM(372), SITE(94191), t138665, uint32_t(3)); }); });
return undefined;
}
// observatory 73543
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value K_63001 = c[0]; Value i_63002 = c[1]; Value T4_63003 = c[2]; 
Value P14_63004 = f228(K_63001, T4_63003, made(SHAPE(1191), {({ const Value t139273 = K_63001; ({ const Value t139274[] = {Value(0.8), get(T4_63003, NM(361), SITE(94578))}; invoke(t139273, NM(492), SITE(94579), t139274, uint32_t(2)); }); })}));
(void)({ const Value t139275 = P14_63004; ({ const Value t139276[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2252}; invoke(t139275, NM(129), SITE(94580), t139276, uint32_t(2)); }); });
(void)({ const Value t139277 = P14_63004; ({ const Value t139278[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t139277, NM(259), SITE(94581), t139278, uint32_t(5)); }); });
(void)({ const Value t139279 = P14_63004; ({ const Value t139280[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t139281 = P14_63004; ({ const Value t139282[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t139281, NM(375), SITE(94582), t139282, uint32_t(1)); }); })}; invoke(t139279, NM(129), SITE(94583), t139280, uint32_t(2)); }); });
(void)({ const Value t139283 = P14_63004; ({ const Value t139284[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_63002, NM(296), SITE(94584))}; invoke(t139283, NM(380), SITE(94585), t139284, uint32_t(9)); }); });
(void)({ const Value t139285 = P14_63004; ({ const Value t139286[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t139285, NM(381), SITE(94586), t139286, uint32_t(5)); }); });
Value l_63005 = Value(array());
{ double e_63006 = 0.0;
for (; (e_63006 <= 12.0); (e_63006 = (e_63006 + 1.0))) {
{
double u_63007 = ((M_PI * e_63006) / 12.0);
(void)({ const Value t139288 = l_63005; ({ const Value t139289[] = {listed({Value((12.0 + (std::cos(u_63007) * 6.6))), Value((10.0 + (std::sin(u_63007) * 6.4)))})}; invoke(t139288, NM(5), SITE(94587), t139289, uint32_t(1)); }); });
}
} }
(void)({ const Value t139290 = P14_63004; ({ const Value t139291[] = {l_63005, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t139290, NM(129), SITE(94588), t139291, uint32_t(2)); }); });
(void)({ const Value t139292 = P14_63004; ({ const Value t139293[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_63004, NM(365), SITE(94589)), Value(0.8)}; invoke(t139292, NM(372), SITE(94590), t139293, uint32_t(3)); }); });
return undefined;
}
// disc 75490
Value w10409(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63897 = c.fn->held_()[0]; const Value X_63898 = c.fn->held_()[1]; const Value Y_63899 = c.fn->held_()[2]; const Value m3_63894 = c.fn->held_()[3]; const Value ink_63895 = c.fn->held_()[4]; const Value x_63892 = c.fn->held_()[5]; const Value dir_63896 = c.fn->held_()[6]; const Value y_63893 = c.fn->held_()[7];  Value a2_63918 = c[0]; Value b_63919 = c[1]; Value r_63920 = c[2]; Value f3_63921 = c[3]; Value s2_63922 = c[4]; 
(void)({ const Value t141258 = c2_63897; invoke(t141258, NM(148), SITE(95834), nullptr, uint32_t(0)); });
(void)({ const Value t141259 = c2_63897; ({ const Value t141260[] = {f10404(a2_63918, x_63892, m3_63894, dir_63896), Value(f10405(b_63919, y_63893, m3_63894)), Value((num(r_63920) * num(m3_63894))), Value(0.0), Value(G.TAU46_2361)}; invoke(t141259, NM(162), SITE(95835), t141260, uint32_t(5)); }); });
if (truthy(f3_63921)) {
{
(void)({ const Value t141261 = f3_63921; set(c2_63897, NM(49), t141261, SITE(95836)); t141261; });
(void)({ const Value t141262 = c2_63897; invoke(t141262, NM(74), SITE(95837), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_63922)) {
{
(void)({ const Value t141263 = ink_63895; set(c2_63897, NM(146), t141263, SITE(95838)); t141263; });
(void)({ const Value t141264 = c2_63897; invoke(t141264, NM(150), SITE(95839), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// creosote 75638
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64047 = c[0]; 
Value m3_64048 = Value(array());
{ double i_64049 = 0.0;
for (; (i_64049 < 9.0); (i_64049 = (i_64049 + 1.0))) {
{
double a2_64050 = ({ double t141447 = ((-1.05) + ((2.1 * i_64049) / 8.0)); (t141447 + (0.14 * (num(({ const Value t141446[] = {s2_64047, Value(i_64049)}; call(G.hash_28, undefined, t141446, uint32_t(2)); })) - 0.5))); }); double L2_64051 = (0.7 + (0.3 * num(({ const Value t141448[] = {s2_64047, Value(i_64049), Value(2.0)}; call(G.hash_28, undefined, t141448, uint32_t(3)); })))); double x_64052 = (std::sin(a2_64050) * L2_64051); double y_64053 = (std::cos(a2_64050) * L2_64051);
(void)({ const Value t141449 = m3_64048; ({ const Value t141450[] = {({ const Value t141451[] = {Value(0.0), Value(0.0), Value((x_64052 * 0.9)), Value((y_64053 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick2_2377, undefined, t141451, uint32_t(6)); })}; invoke(t141449, NM(5), SITE(95920), t141450, uint32_t(1)); }); });
for (Walk t141452(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t141452.next();) { const Value t141453 = listOf(t141452.now()); Value u_64054 = element(t141453, 0.0); Value r_64055 = element(t141453, 1.0);
(void)({ const Value t141454 = m3_64048; ({ const Value t141455[] = {({ const Value t141456[] = {add(s2_64047, Value(i_64049)), Value(({ double t141458 = (x_64052 * num(u_64054)); (t141458 + (0.05 * (num(({ const Value t141457[] = {s2_64047, Value(i_64049), Value(double(i32((5.0 + (num(u_64054) * 9.0))) | i32(0.0)))}; call(G.hash_28, undefined, t141457, uint32_t(3)); })) - 0.5))); })), Value((y_64053 * num(u_64054))), Value((num(r_64055) * (0.8 + (0.5 * num(({ const Value t141459[] = {s2_64047, Value(i_64049), Value(3.0)}; call(G.hash_28, undefined, t141459, uint32_t(3)); })))))), Value(6.0)}; call(G.head2_2384, undefined, t141456, uint32_t(5)); })}; invoke(t141454, NM(5), SITE(95921), t141455, uint32_t(1)); }); });
}
}
} }
return ({ const Value t141460[] = {({ const Value t141461[] = {m3_64048}; call(G.many2_2375, undefined, t141461, uint32_t(1)); }), Value(0.8)}; call(G.low3_2376, undefined, t141460, uint32_t(2)); });
}
// hue 77656
Value w10602(const Call& c) { Globals& G = *now_; (void)c;     Value K_64966 = c[0]; Value k_64967 = c[1]; Value t144039 = c[2]; if (t144039.undef()) t144039 = Value(26.0); Value slow4_64968 = t144039; 
double u_64969 = ({ double t144040 = (num(get(K_64966, NM(90), SITE(97515))) / num(slow4_64968)); (t144040 + (num(k_64967) * 3.7)); }); double i_64970 = std::floor(u_64969); Value t_64971 = ({ const Value t144041[] = {Value((u_64969 - i_64970)), Value(0.55), Value(1.0)}; call(G.ease_27, undefined, t144041, uint32_t(3)); });
return ({ const Value t144042 = K_64966; ({ const Value t144043[] = {({ Value t144044 = G.HUES2_2451; element(t144044, Jmod((Jmod(num(add(Value((i_64970 * 3.0)), k_64967)), 7.0) + 7.0), 7.0)); }), ({ Value t144045 = G.HUES2_2451; element(t144045, Jmod((Jmod(num(add(Value(((i_64970 + 1.0) * 3.0)), k_64967)), 7.0) + 7.0), 7.0)); }), t_64971}; invoke(t144042, NM(360), SITE(97516), t144043, uint32_t(3)); }); });
}
// function 79658
Value w10747(const Call& c) { (void)c;     Value a2_65623 = c[0]; 
return listed({listed({a2_65623, Value(0.0)}), listed({a2_65623, Value(12.0)})});
}
// down2 81784
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value K_66988 = c[0]; Value P14_66989 = c[1]; Value t_66990 = c[2]; Value a2_66991 = c[3]; Value top2_66992 = c[4]; Value h4_66993 = c[5]; Value col_66994 = c[6]; Value t149023 = c[7]; if (t149023.undef()) t149023 = Value(1.0); Value on13_66995 = t149023; 
{ double e_66996 = 0.0;
for (; ({ double t149025 = e_66996; less(Value(t149025), lengthOf(t_66990, SITE(100636)), 0); }); (e_66996 = (e_66996 + 1.0))) {
(void)({ const Value t149026[] = {K_66988, P14_66989, element(t_66990, e_66996), a2_66991, Value((num(top2_66992) - (((e_66996 + 1.0) * num(h4_66993)) * 1.02))), h4_66993, col_66994, on13_66995}; call(G.neonText2_2372, undefined, t149026, uint32_t(8)); });
} }
return undefined;
}
// function 82147
Value w11011(const Call& c) { (void)c;   const Value K_67143 = c.fn->held_()[0]; const Value i_67144 = c.fn->held_()[1];  const Value t149705 = listOf(c[0]); Value a2_67203 = element(t149705, 0.0); Value o_67204 = element(t149705, 1.0); Value e_67205 = c[1]; 
return ({ const Value t149706 = K_67143; ({ const Value t149707[] = {add(get(i_67144, NM(283), SITE(101023)), a2_67203), Value(({ double t149708 = (num(get(i_67144, NM(298), SITE(101024))) - 1.5); (t149708 + (Jmod(num(e_67205), 3.0) * 0.7)); })), ({ Obj* t149709 = object(2); copyInto(t149709, ({ const Value t149710 = K_67143; ({ const Value t149711[] = {({ Value t149712 = get(i_67144, NM(296), SITE(101025)); add(t149712, Value((num(e_67205) * 5.0))); })}; invoke(t149710, NM(466), SITE(101026), t149711, uint32_t(1)); }); })); copyInto(t149709, o_67204); Value{t149709}; })}; invoke(t149706, NM(312), SITE(101027), t149707, uint32_t(3)); }); });
}
// rimlodge 82265
Value w11023(const Call& c) { Globals& G = *now_; (void)c;     Value K_67279 = c[0]; Value i_67280 = c[1]; Value T4_67281 = c[2]; 
Value P14_67282 = ({ const Value t149916[] = {K_67279, ({ const Value t149917[] = {K_67279, i_67280, T4_67281}; call(G.atRoad_2555, undefined, t149917, uint32_t(3)); })}; call(G.kit4_2553, undefined, t149916, uint32_t(2)); }); Value log_67283 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_67284 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_67285 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f11024((-24.0), 19.0, 2.0, P14_67282, st4_67284, log_67283, i_67280, rf_67285);
(void)f11024(6.0, 19.0, 2.0, P14_67282, st4_67284, log_67283, i_67280, rf_67285);
(void)f11024((-6.0), 13.0, 3.0, P14_67282, st4_67284, log_67283, i_67280, rf_67285);
(void)({ const Value t149918 = P14_67282; ({ const Value t149919[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_67283}; invoke(t149918, NM(129), SITE(101151), t149919, uint32_t(2)); }); });
(void)({ const Value t149920 = P14_67282; ({ const Value t149921[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t149922 = P14_67282; ({ const Value t149923[] = {rf_67285}; invoke(t149922, NM(375), SITE(101152), t149923, uint32_t(1)); }); })}; invoke(t149920, NM(129), SITE(101153), t149921, uint32_t(2)); }); });
(void)({ const Value t149924 = P14_67282; ({ const Value t149925[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_67284}; invoke(t149924, NM(259), SITE(101154), t149925, uint32_t(5)); }); });
(void)({ const Value t149926 = P14_67282; ({ const Value t149927[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_67284}; invoke(t149926, NM(259), SITE(101155), t149927, uint32_t(5)); }); });
(void)({ const Value t149928 = P14_67282; ({ const Value t149929[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t149930 = P14_67282; ({ const Value t149931[] = {rf_67285}; invoke(t149930, NM(375), SITE(101156), t149931, uint32_t(1)); }); })}; invoke(t149928, NM(129), SITE(101157), t149929, uint32_t(2)); }); });
for (Walk t149932(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t149932.next();) { Value a2_67294 = t149932.now();
(void)({ const Value t149933 = P14_67282; ({ const Value t149934[] = {Value((num(a2_67294) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_67283, Value(false)}; invoke(t149933, NM(259), SITE(101158), t149934, uint32_t(6)); }); });
}
(void)({ const Value t149935 = P14_67282; ({ const Value t149936[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t149935, NM(259), SITE(101159), t149936, uint32_t(5)); }); });
(void)({ const Value t149937 = P14_67282; ({ const Value t149938[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM2_340, Value(0.3)}; invoke(t149937, NM(385), SITE(101160), t149938, uint32_t(5)); }); });
(void)({ const Value t149939 = P14_67282; ({ const Value t149940[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t149939, NM(386), SITE(101161), t149940, uint32_t(7)); }); });
if (less(({ const Value t149941[] = {K_67279}; call(G.doyOf_348, undefined, t149941, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_67295 = 0.0;
for (; (e_67295 < 30.0); (e_67295 = (e_67295 + 1.0))) {
(void)({ const Value t149943 = P14_67282; ({ const Value t149944[] = {Value(((-24.0) + (e_67295 * 1.7))), Value(8.2), Value(1.8), ({ Value t149945 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t149945, Jmod(e_67295, 3.0)); }), Value(0.9)}; invoke(t149943, NM(383), SITE(101162), t149944, uint32_t(5)); }); });
} }
}
(void)({ const Value t149946 = P14_67282; ({ const Value t149947[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(250), Value(1.0)}; invoke(t149946, NM(387), SITE(101163), t149947, uint32_t(5)); }); });
(void)({ const Value t149948[] = {K_67279, i_67280, Value((num(get(i_67280, NM(298), SITE(101164))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(7), {TX(877), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(7), {TX(877), Value(1.0)})}), listed({Value(3.4), made(SHAPE(177), {Value((-1.0)), TX(638)})}), listed({Value(10.0), made(SHAPE(173), {Value(1.0)})})})}; call(G.people4_2556, undefined, t149948, uint32_t(4)); });
(void)({ const Value t149949[] = {K_67279, i_67280, Value((num(get(i_67280, NM(298), SITE(101165))) - 0.6)), listed({listed({Value((-17.0)), TX(1734), TX(92), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(1763), TX(6615)})})}; call(G.cars3_2557, undefined, t149949, uint32_t(4)); });
return undefined;
}
// jacaranda 83264
Value w11106(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150499[] = {Value(5.0), Value(function(w11107, "", 1, {}, 2))}; call(G.set6_2586, undefined, t150499, uint32_t(2)); });
}
// barber 83989
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_68156 = c[0]; Value q2_68157 = c[1]; Value T4_68158 = c[2]; 
Value P14_68159 = ({ const Value t151634[] = {K_68156, q2_68157, T4_68158}; call(G.straight2_2630, undefined, t151634, uint32_t(3)); });
(void)({ const Value t151635 = P14_68159; ({ const Value t151636[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t151637 = T4_68158; ({ const Value t151638[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t151637, NM(74), SITE(102094), t151638, uint32_t(1)); }); })}; invoke(t151635, NM(259), SITE(102095), t151636, uint32_t(5)); }); });
(void)({ const Value t151639 = P14_68159; ({ const Value t151640[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t151641 = T4_68158; ({ const Value t151642[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t151641, NM(74), SITE(102096), t151642, uint32_t(1)); }); })}; invoke(t151639, NM(129), SITE(102097), t151640, uint32_t(2)); }); });
(void)({ const Value t151643 = P14_68159; ({ const Value t151644[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t151645 = T4_68158; ({ const Value t151646[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t151645, NM(74), SITE(102098), t151646, uint32_t(1)); }); })}; invoke(t151643, NM(259), SITE(102099), t151644, uint32_t(5)); }); });
(void)({ const Value t151647 = P14_68159; ({ const Value t151648[] = {TX(7444), Value(0.0), Value(2.08), Value(0.34), ({ const Value t151649 = K_68156; ({ const Value t151650[] = {G.WHITE22_2618, Value(0.9)}; invoke(t151649, NM(359), SITE(102100), t151650, uint32_t(2)); }); })}; invoke(t151647, NM(60), SITE(102101), t151648, uint32_t(5)); }); });
(void)({ const Value t151651 = K_68156; ({ const Value t151652[] = {Value((num(get(q2_68157, NM(283), SITE(102102))) - 0.2)), get(q2_68157, NM(298), SITE(102103)), ({ Obj* t151653 = object(4); copyInto(t151653, ({ const Value t151654 = K_68156; ({ const Value t151655[] = {get(q2_68157, NM(302), SITE(102104))}; invoke(t151654, NM(466), SITE(102105), t151655, uint32_t(1)); }); })); t151653->put(NM(94), TX(877)); t151653->put(NM(649), TX(1055)); t151653->put(NM(116), TX(7445)); Value{t151653}; })}; invoke(t151651, NM(312), SITE(102106), t151652, uint32_t(3)); }); });
(void)({ const Value t151656 = K_68156; ({ const Value t151657[] = {add(get(q2_68157, NM(283), SITE(102107)), Value(0.5)), Value((num(get(q2_68157, NM(298), SITE(102108))) - 0.1)), ({ Obj* t151658 = object(3); copyInto(t151658, ({ const Value t151659 = K_68156; ({ const Value t151660[] = {add(get(q2_68157, NM(302), SITE(102109)), Value(1.0))}; invoke(t151659, NM(466), SITE(102110), t151660, uint32_t(1)); }); })); t151658->put(NM(94), TX(640)); t151658->put(NM(121), Value((-1.0))); Value{t151658}; })}; invoke(t151656, NM(312), SITE(102111), t151657, uint32_t(3)); }); });
(void)({ const Value t151661 = P14_68159; ({ const Value t151662[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t151663 = T4_68158; ({ const Value t151664[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t151663, NM(74), SITE(102112), t151664, uint32_t(1)); }); }), Value(true)}; invoke(t151661, NM(130), SITE(102113), t151662, uint32_t(5)); }); });
(void)({ const Value t151665 = P14_68159; ({ const Value t151666[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t151667 = T4_68158; ({ const Value t151668[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t151667, NM(74), SITE(102114), t151668, uint32_t(1)); }); })}; invoke(t151665, NM(129), SITE(102115), t151666, uint32_t(2)); }); });
return undefined;
}
// bend3 84050
Value f11233(Value l_68197) { 
Value o_68198 = listed({element(l_68197, 0.0)});
const Value t151807 = listOf(element(l_68197, 0.0)); Value x_68199 = element(t151807, 0.0); Value y_68200 = element(t151807, 1.0);
for (Walk t151808(({ const Value t151810 = l_68197; ({ const Value t151811[] = {Value(1.0)}; invoke(t151810, NM(358), SITE(102191), t151811, uint32_t(1)); }); })); t151808.next();) { const Value t151809 = listOf(t151808.now()); Value a2_68201 = element(t151809, 0.0); Value b_68202 = element(t151809, 1.0); Value e_68203 = element(t151809, 2.0); Value g_68204 = element(t151809, 3.0);
{
{ double i_68205 = 1.0;
for (; (i_68205 < 7.0); (i_68205 = (i_68205 + 1.0))) {
{
double u_68206 = (i_68205 / 6.0); double w_68207 = (1.0 - u_68206);
(void)({ const Value t151813 = o_68198; ({ const Value t151814[] = {listed({Value(({ double t151816 = ({ double t151815 = ((w_68207 * w_68207) * num(x_68199)); (t151815 + (((2.0 * w_68207) * u_68206) * num(a2_68201))); }); (t151816 + ((u_68206 * u_68206) * num(e_68203))); })), Value(({ double t151818 = ({ double t151817 = ((w_68207 * w_68207) * num(y_68200)); (t151817 + (((2.0 * w_68207) * u_68206) * num(b_68202))); }); (t151818 + ((u_68206 * u_68206) * num(g_68204))); }))})}; invoke(t151813, NM(5), SITE(102192), t151814, uint32_t(1)); }); });
}
} }
(void)({ const Value t151819 = listed({e_68203, g_68204}); const Value t151820 = listOf(t151819); x_68199 = element(t151820, 0.0); y_68200 = element(t151820, 1.0); t151819; });
}
}
return o_68198;
}
// pumpWheel 84177
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_68262 = c[0]; Value P14_68263 = c[1]; Value mat5_68264 = c[2]; Value x_68265 = c[3]; Value t151926 = c[4]; if (t151926.undef()) t151926 = Value(8.4); Value h4_68266 = t151926; 
Value steel_68267 = ({ const Value t151927[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_68264, undefined, t151927, uint32_t(1)); });
(void)({ const Value t151928 = P14_68263; ({ const Value t151929[] = {listed({listed({listed({Value((num(x_68265) - 1.2)), Value(0.0)}), listed({x_68265, h4_68266})}), listed({listed({add(x_68265, Value(1.2)), Value(0.0)}), listed({x_68265, h4_68266})}), listed({listed({Value((num(x_68265) - 0.85)), Value((num(h4_68266) * 0.3))}), listed({add(x_68265, Value(0.85)), Value((num(h4_68266) * 0.3))})}), listed({listed({Value((num(x_68265) - 0.55)), Value((num(h4_68266) * 0.56))}), listed({add(x_68265, Value(0.55)), Value((num(h4_68266) * 0.56))})}), listed({listed({Value((num(x_68265) - 1.15)), Value(0.1)}), listed({add(x_68265, Value(0.8)), Value((num(h4_68266) * 0.3))})}), listed({listed({add(x_68265, Value(0.85)), Value((num(h4_68266) * 0.3))}), listed({Value((num(x_68265) - 0.55)), Value((num(h4_68266) * 0.56))})})}), steel_68267, Value(Jmax(1.0, (0.11 * num(get(P14_68263, NM(361), SITE(102281))))))}; invoke(t151928, NM(372), SITE(102282), t151929, uint32_t(3)); }); });
(void)({ const Value t151930 = P14_68263; ({ const Value t151931[] = {listed({listed({Value((num(x_68265) - 1.2)), add(h4_68266, Value(0.1))}), listed({Value((num(x_68265) - 3.1)), add(h4_68266, Value(0.8))}), listed({Value((num(x_68265) - 3.1)), Value((num(h4_68266) - 0.5))})}), steel_68267}; invoke(t151930, NM(129), SITE(102283), t151931, uint32_t(2)); }); });
(void)({ const Value t151932[] = {K_68262, P14_68263, x_68265, add(h4_68266, Value(0.1)), Value(1.7), Value(14.0), steel_68267}; call(G.wheel3_2652, undefined, t151932, uint32_t(7)); });
return undefined;
}
// nest 84378
Value w11274(const Call& c) { Globals& G = *now_; (void)c;     Value K_68416 = c[0]; Value i_68417 = c[1]; Value T4_68418 = c[2]; 
if (!truthy(({ const Value t152370[] = {K_68416, i_68417, Value((-9.0)), Value(9.0)}; call(G.wide2_2651, undefined, t152370, uint32_t(4)); }))) {
return undefined;
}
Value P14_68419 = ({ const Value t152371[] = {K_68416, i_68417, T4_68418}; call(G.at5_2650, undefined, t152371, uint32_t(3)); });
(void)({ Value t152374 = get(i_68417, NM(283), SITE(102576)); Value t152375 = get(i_68417, NM(298), SITE(102577)); double t152376 = (10.0 + (2.0 * num(({ const Value t152372 = T4_68418; ({ const Value t152373[] = {Value(1.0)}; invoke(t152372, NM(313), SITE(102578), t152373, uint32_t(1)); }); })))); Value t152377 = get(i_68417, NM(296), SITE(102579)); f3420(K_68416, TX(2076), t152374, t152375, Value(t152376), t152377, get(T4_68418, NM(366), SITE(102580)), undefined, undefined); });
(void)({ Value t152378 = get(T4_68418, NM(366), SITE(102581)); f3430(K_68416, P14_68419, t152378, (-0.9), 4.4, 2.7, 2.0, get(i_68417, NM(296), SITE(102582))); });
if (less(({ const Value t152379 = T4_68418; ({ const Value t152380[] = {Value(2.0)}; invoke(t152379, NM(313), SITE(102583), t152380, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t152381 = get(T4_68418, NM(366), SITE(102584)); f3430(K_68416, P14_68419, t152381, 3.0, 4.9, 1.3, 1.1, add(get(i_68417, NM(296), SITE(102585)), Value(1.0))); });
}
if (less(({ const Value t152382 = T4_68418; ({ const Value t152383[] = {Value(3.0)}; invoke(t152382, NM(313), SITE(102586), t152383, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t152384[] = {K_68416, ({ const Value t152385[] = {K_68416, get(i_68417, NM(296), SITE(102587)), Value(0.0)}; call(G.day10_2613, undefined, t152385, uint32_t(3)); }), Value(function(w11275, "", 0, {K_68416, i_68417}, 2))}; call(G.show_2615, undefined, t152384, uint32_t(3)); });
}
return undefined;
}
// function 84607
Value w11298(const Call& c) { (void)c;   const Value K_68541 = c.fn->held_()[0]; const Value i_68542 = c.fn->held_()[1];   
{ double j_68556 = 0.0;
for (; (j_68556 < 15.0); (j_68556 = (j_68556 + 1.0))) {
{
double u_68557 = ({ double t152884 = (num(get(K_68541, NM(90), SITE(102960))) * 0.05); (t152884 + (j_68556 * 1.3)); }); bool w_68558 = (Jmod(j_68556, 3.0) == 0.0); double X_68559 = (({ double t152885 = (num(get(i_68542, NM(283), SITE(102961))) - 19.0); (t152885 + (j_68556 * 2.6)); }) + (w_68558 ? (2.6 * std::sin(u_68557)) : 0.0));
(void)({ const Value t152886 = K_68541; ({ const Value t152887[] = {Value(X_68559), Value(({ double t152888 = (num(get(i_68542, NM(298), SITE(102962))) - 1.2); (t152888 - (0.4 * Jmod(j_68556, 3.0))); })), ({ Obj* t152889 = object(6); copyInto(t152889, ({ const Value t152890 = K_68541; ({ const Value t152891[] = {Value(Jmod(num(({ Value t152892 = get(i_68542, NM(296), SITE(102963)); add(t152892, Value(j_68556)); })), 97.0))}; invoke(t152890, NM(466), SITE(102964), t152891, uint32_t(1)); }); })); t152889->put(NM(121), Value(((std::cos(u_68557) > 0.0) ? 1.0 : (-1.0)))); t152889->put(NM(93), (w_68558 ? Value(((2.6 * std::sin(u_68557)) / 0.23)) : ({ 0.0; undefined; }))); t152889->put(NM(88), Value(((Jmod(j_68556, 6.0) == 5.0) ? 0.66 : 1.0))); t152889->put(NM(183), Value(((Jmod(j_68556, 4.0) == 1.0) ? 2.0 : 0.0))); t152889->put(NM(168), TX(2081)); Value{t152889}; })}; invoke(t152886, NM(312), SITE(102965), t152887, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 85415
Value w11349(const Call& c) { (void)c;   const Value K_68844 = c.fn->held_()[0]; const Value X_68863 = c.fn->held_()[1]; const Value z_68864 = c.fn->held_()[2]; const Value o_68865 = c.fn->held_()[3];   
return ({ const Value t153840 = K_68844; ({ const Value t153841[] = {X_68863, z_68864, o_68865}; invoke(t153840, NM(312), SITE(103599), t153841, uint32_t(3)); }); });
}
// function 85645
Value w11386(const Call& c) { Globals& G = *now_; (void)c;   const Value r_68958 = c.fn->held_()[0]; const Value S37_68955 = c.fn->held_()[1]; const Value P14_68956 = c.fn->held_()[2]; const Value mat5_68957 = c.fn->held_()[3];   
{ double e_68959 = 0.0;
for (; (e_68959 < 5.0); (e_68959 = (e_68959 + 1.0))) {
{
double x_68960 = ((-1.8) + (e_68959 * 0.86)); double n3_68961 = (3.0 + double(i32((num(({ const Value t154073[] = {Value((20.0 + e_68959))}; call(r_68958, undefined, t154073, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_68962 = ({ Value t154075 = G.PLASTIC_2672; element(t154075, Jmod(double(i32(num(({ double t154074 = (e_68959 * 2.0); add(Value(t154074), get(S37_68955, NM(302), SITE(103723))); }))) & i32(7.0)), 6.0)); });
{ double k_68963 = 0.0;
for (; (k_68963 < n3_68961); (k_68963 = (k_68963 + 1.0))) {
(void)({ const Value t154077 = P14_68956; ({ const Value t154078[] = {listed({listed({Value((x_68960 - 0.3)), Value((k_68963 * 0.16))}), listed({Value((x_68960 - 0.4)), Value(((k_68963 * 0.16) + 0.24))}), listed({Value((x_68960 + 0.4)), Value(((k_68963 * 0.16) + 0.24))}), listed({Value((x_68960 + 0.3)), Value((k_68963 * 0.16))})}), ({ const Value t154079[] = {(truthy(double(i32(k_68963) & i32(1.0))) ? ({ const Value t154080 = q2_68962; ({ const Value t154081[] = {Value(function(w11387, "", 1, {}, 2))}; invoke(t154080, NM(41), SITE(103724), t154081, uint32_t(1)); }); }) : q2_68962)}; call(mat5_68957, undefined, t154079, uint32_t(1)); })}; invoke(t154077, NM(129), SITE(103725), t154078, uint32_t(2)); }); });
} }
}
} }
{ double e_68965 = 0.0;
for (; (e_68965 < 3.0); (e_68965 = (e_68965 + 1.0))) {
{
double x_68966 = (2.4 + (e_68965 * 0.1)); double y_68967 = (e_68965 * 0.44);
(void)({ const Value t154083 = P14_68956; ({ const Value t154084[] = {listed({listed({Value((x_68966 - 0.16)), Value(y_68967)}), listed({Value((x_68966 - 0.17)), Value((y_68967 + 0.34))}), listed({Value((x_68966 - 0.06)), Value((y_68967 + 0.42))}), listed({Value((x_68966 + 0.14)), Value((y_68967 + 0.42))}), listed({Value((x_68966 + 0.17)), Value((y_68967 + 0.34))}), listed({Value((x_68966 + 0.17)), Value(y_68967)})}), ({ const Value t154085[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_68957, undefined, t154085, uint32_t(1)); })}; invoke(t154083, NM(129), SITE(103726), t154084, uint32_t(2)); }); });
}
} }
(void)({ const Value t154086 = P14_68956; ({ const Value t154087[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_68955, NM(365), SITE(103727)), Value(1.0)}; invoke(t154086, NM(372), SITE(103728), t154087, uint32_t(3)); }); });
(void)f3487(S37_68955, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2672, 0.34);
return undefined;
}
// posthall 86959
Value w11477(const Call& c) { Globals& G = *now_; (void)c;     Value K_69399 = c[0]; Value i_69400 = c[1]; Value T4_69401 = c[2]; 
Value P14_69402 = ({ const Value t155384[] = {K_69399, i_69400, T4_69401}; call(G.PT_2706, undefined, t155384, uint32_t(3)); }); const Value t155385 = T4_69401; needObject(t155385); Value r_69403 = get(t155385, NM(313), SITE(104479)); Value wall4_69404 = ({ const Value t155386 = T4_69401; ({ const Value t155387[] = {({ Value t155389 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t155389, double(i32((num(({ const Value t155388[] = {Value(1.0)}; call(r_69403, undefined, t155388, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155386, NM(366), SITE(104480), t155387, uint32_t(1)); }); }); Value pale2_69405 = ({ const Value t155390 = T4_69401; ({ const Value t155391[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t155390, NM(366), SITE(104481), t155391, uint32_t(1)); }); }); Value roof4_69406 = ({ const Value t155392 = T4_69401; ({ const Value t155393[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t155392, NM(366), SITE(104482), t155393, uint32_t(1)); }); }); Value sh2_69407 = ({ const Value t155394 = T4_69401; ({ const Value t155395[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t155394, NM(366), SITE(104483), t155395, uint32_t(1)); }); });
(void)({ const Value t155396 = P14_69402; ({ const Value t155397[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t155398 = T4_69401; ({ const Value t155399[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t155398, NM(366), SITE(104484), t155399, uint32_t(1)); }); })}; invoke(t155396, NM(259), SITE(104485), t155397, uint32_t(5)); }); });
(void)({ const Value t155400 = P14_69402; ({ const Value t155401[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_69404}; invoke(t155400, NM(259), SITE(104486), t155401, uint32_t(5)); }); });
(void)({ const Value t155402 = P14_69402; ({ const Value t155403[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_69404}; invoke(t155402, NM(259), SITE(104487), t155403, uint32_t(5)); }); });
(void)({ const Value t155404 = P14_69402; ({ const Value t155405[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_69406}; invoke(t155404, NM(129), SITE(104488), t155405, uint32_t(2)); }); });
(void)({ const Value t155406 = P14_69402; ({ const Value t155407[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_69406}; invoke(t155406, NM(129), SITE(104489), t155407, uint32_t(2)); }); });
(void)({ const Value t155408 = P14_69402; ({ const Value t155409[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_69404}; invoke(t155408, NM(596), SITE(104490), t155409, uint32_t(2)); }); });
(void)({ const Value t155410 = P14_69402; ({ const Value t155411[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_69405}; invoke(t155410, NM(259), SITE(104491), t155411, uint32_t(5)); }); });
(void)({ const Value t155412 = P14_69402; ({ const Value t155413[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_69405, Value(false)}; invoke(t155412, NM(259), SITE(104492), t155413, uint32_t(6)); }); });

for (Walk t155414(listed({Value((-1.0)), Value(1.0)})); t155414.next();) { Value d_69415 = t155414.now();
{ double e_69416 = 0.0;
for (; (e_69416 < 5.0); (e_69416 = (e_69416 + 1.0))) {
{
(void)({ double t155418 = (num(d_69415) * (8.0 + (e_69416 * 3.0))); f11478(t155418, 1.6, 0.85, 2.6, ({ const Value t155416[] = {Value(({ double t155417 = (10.0 + e_69416); (t155417 + (less(d_69415, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69403, undefined, t155416, uint32_t(1)); }), P14_69402, K_69399, sh2_69407, pale2_69405); });
(void)({ double t155421 = (num(d_69415) * (8.0 + (e_69416 * 3.0))); f11478(t155421, 5.5, 0.85, 2.7, ({ const Value t155419[] = {Value(({ double t155420 = (20.0 + e_69416); (t155420 + (less(d_69415, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69403, undefined, t155419, uint32_t(1)); }), P14_69402, K_69399, sh2_69407, pale2_69405); });
}
} }
}
(void)({ const Value t155422 = P14_69402; ({ const Value t155423[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t155424 = K_69399; ({ const Value t155425[] = {({ const Value t155426 = K_69399; ({ const Value t155427[] = {({ const Value t155428 = get(K_69399, NM(97), SITE(104493)); ({ const Value t155429[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t155428, NM(393), SITE(104494), t155429, uint32_t(1)); }); }), G.WARM16_2701, Value((0.7 * num(get(get(K_69399, NM(97), SITE(104495)), NM(79), SITE(104496)))))}; invoke(t155426, NM(360), SITE(104497), t155427, uint32_t(3)); }); })}; invoke(t155424, NM(359), SITE(104498), t155425, uint32_t(1)); }); })}; invoke(t155422, NM(596), SITE(104499), t155423, uint32_t(2)); }); });
(void)f11478((-3.8), 6.0, 0.8, 2.8, ({ const Value t155430[] = {Value(31.0)}; call(r_69403, undefined, t155430, uint32_t(1)); }), P14_69402, K_69399, sh2_69407, pale2_69405);
(void)f11478(3.8, 6.0, 0.8, 2.8, ({ const Value t155431[] = {Value(32.0)}; call(r_69403, undefined, t155431, uint32_t(1)); }), P14_69402, K_69399, sh2_69407, pale2_69405);
(void)({ const Value t155432 = P14_69402; ({ const Value t155433[] = {Value(0.0), Value(9.3), Value(1.25), pale2_69405}; invoke(t155432, NM(130), SITE(104500), t155433, uint32_t(4)); }); });
double h4_69409 = Jmod(num(get(get(K_69399, NM(310), SITE(104501)), NM(89), SITE(104502))), 12.0);
(void)({ const Value t155434 = P14_69402; ({ const Value t155435[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_69409 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_69409 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_69409, 1.0) * G.TAU50_2699)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_69409, 1.0) * G.TAU50_2699)) * 0.95)))})})}), get(T4_69401, NM(92), SITE(104503)), Value(1.1)}; invoke(t155434, NM(372), SITE(104504), t155435, uint32_t(3)); }); });
(void)({ const Value t155436[] = {K_69399, P14_69402, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t155437 = T4_69401; ({ const Value t155438[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t155437, NM(366), SITE(104505), t155438, uint32_t(1)); }); })}; call(G.plant_1610, undefined, t155436, uint32_t(6)); });
(void)({ const Value t155439[] = {K_69399, P14_69402, Value(26.0), Value(11.0), Value(5.0), ({ const Value t155440 = T4_69401; ({ const Value t155441[] = {listed({Value(84.0), Value(118.0), Value(60.0)})}; invoke(t155440, NM(366), SITE(104506), t155441, uint32_t(1)); }); })}; call(G.plant_1610, undefined, t155439, uint32_t(6)); });
if (less(get(get(K_69399, NM(97), SITE(104507)), NM(79), SITE(104508)), Value(0.01), 1)) {
(void)({ const Value t155442[] = {K_69399, P14_69402, ({ const Value t155443 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t155444[] = {Value(function(w11479, "", 1, {}, 2))}; invoke(t155443, NM(41), SITE(104509), t155444, uint32_t(1)); }); }), G.WARM16_2701, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t155442, uint32_t(6)); });
}
return undefined;
}
// kampung 87329
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value K_69691 = c[0]; Value i_69692 = c[1]; Value T4_69693 = c[2]; 
const Value t156251 = T4_69693; needObject(t156251); Value r_69694 = get(t156251, NM(313), SITE(104980)); Value P14_69695 = ({ const Value t156252[] = {K_69691, T4_69693, Value((less(({ const Value t156253[] = {Value(1.0)}; call(r_69694, undefined, t156253, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2704, undefined, t156252, uint32_t(4)); }); double n3_69696 = (2.0 + double(i32((num(({ const Value t156254[] = {Value(2.0)}; call(r_69694, undefined, t156254, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_69697 = box(Value(((-n3_69696) * 8.6)));
(void)({ const Value t156255[] = {K_69691, P14_69695, Value((num(a2_69697->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t156256 = T4_69693; ({ const Value t156257[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t156256, NM(366), SITE(104981), t156257, uint32_t(1)); }); })}; call(G.plant_1610, undefined, t156255, uint32_t(6)); });
{ double j_69698 = 0.0;
for (; (j_69698 < n3_69696); (j_69698 = (j_69698 + 1.0))) {
{
double w_69699 = (9.0 + (2.6 * num(({ const Value t156259[] = {Value((10.0 + j_69698))}; call(r_69694, undefined, t156259, uint32_t(1)); })))); double up6_69700 = 1.4; Value wall4_69701 = ({ const Value t156260 = T4_69693; ({ const Value t156261[] = {({ Value t156263 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t156263, double(i32((num(({ const Value t156262[] = {Value((20.0 + j_69698))}; call(r_69694, undefined, t156262, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t156260, NM(366), SITE(104982), t156261, uint32_t(1)); }); }); Value trim_69702 = ({ const Value t156264 = T4_69693; ({ const Value t156265[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t156264, NM(366), SITE(104983), t156265, uint32_t(1)); }); }); Value roof4_69703 = ({ const Value t156266 = T4_69693; ({ const Value t156267[] = {({ Value t156269 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t156269, double(i32((num(({ const Value t156268[] = {Value((30.0 + j_69698))}; call(r_69694, undefined, t156268, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t156266, NM(366), SITE(104984), t156267, uint32_t(1)); }); });
(void)({ const Value t156270 = P14_69695; ({ const Value t156271[] = {({ const Value t156272 = global(NM(319), SITE(104985)); ({ const Value t156273[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w11514, "", 2, {Value(reinterpret_cast<uint64_t>(a2_69697), 0), Value(w_69699), Value(up6_69700)}, 2))}; invoke(t156272, NM(320), SITE(104986), t156273, uint32_t(2)); }); }), ({ const Value t156274 = T4_69693; ({ const Value t156275[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t156274, NM(366), SITE(104987), t156275, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_69693, NM(361), SITE(104988))))))}; invoke(t156270, NM(372), SITE(104989), t156271, uint32_t(3)); }); });
(void)({ const Value t156276 = P14_69695; ({ const Value t156277[] = {a2_69697->v, Value(up6_69700), Value(w_69699), Value(2.8), wall4_69701}; invoke(t156276, NM(259), SITE(104990), t156277, uint32_t(5)); }); });
{ double e_69706 = 0.0;
for (; (e_69706 < 4.0); (e_69706 = (e_69706 + 1.0))) {
{
double x_69707 = num(({ Value t156279 = add(a2_69697->v, Value(0.7)); add(t156279, Value(((e_69706 * (w_69699 - 1.2)) / 4.0))); }));
(void)({ const Value t156280 = P14_69695; ({ const Value t156281[] = {Value(x_69707), Value((up6_69700 + 0.25)), Value(1.1), Value(2.1), ({ const Value t156282[] = {K_69691, ({ const Value t156283[] = {Value(({ double t156284 = (40.0 + (j_69698 * 4.0)); (t156284 + e_69706); }))}; call(r_69694, undefined, t156283, uint32_t(1)); })}; call(G.pane2_1565, undefined, t156282, uint32_t(2)); })}; invoke(t156280, NM(259), SITE(104991), t156281, uint32_t(5)); }); });
(void)({ const Value t156285 = P14_69695; ({ const Value t156286[] = {listed({listed({listed({Value((x_69707 + 0.55)), Value((up6_69700 + 0.25))}), listed({Value((x_69707 + 0.55)), Value((up6_69700 + 2.35))})}), listed({listed({Value(x_69707), Value((up6_69700 + 0.9))}), listed({Value((x_69707 + 1.1)), Value((up6_69700 + 0.9))})})}), trim_69702, Value(0.8)}; invoke(t156285, NM(372), SITE(104992), t156286, uint32_t(3)); }); });
}
} }
(void)({ const Value t156287 = P14_69695; ({ const Value t156288[] = {listed({listed({Value((num(a2_69697->v) - 1.0)), Value((up6_69700 + 2.6))}), listed({add(a2_69697->v, Value(1.6)), Value((up6_69700 + 5.4))}), listed({Value((num(add(a2_69697->v, Value(w_69699))) - 1.6)), Value((up6_69700 + 5.4))}), listed({add(add(a2_69697->v, Value(w_69699)), Value(1.0)), Value((up6_69700 + 2.6))})}), roof4_69703}; invoke(t156287, NM(129), SITE(104993), t156288, uint32_t(2)); }); });
(void)({ const Value t156289 = P14_69695; ({ const Value t156290[] = {listed({listed({add(a2_69697->v, Value((w_69699 * 0.3))), Value((up6_69700 + 2.6))}), listed({add(a2_69697->v, Value((w_69699 * 0.5))), Value((up6_69700 + 4.8))}), listed({add(a2_69697->v, Value((w_69699 * 0.7))), Value((up6_69700 + 2.6))})}), wall4_69701}; invoke(t156289, NM(129), SITE(104994), t156290, uint32_t(2)); }); });
(void)({ const Value t156291 = P14_69695; ({ const Value t156292[] = {listed({listed({listed({add(a2_69697->v, Value((w_69699 * 0.27))), Value((up6_69700 + 2.5))}), listed({add(a2_69697->v, Value((w_69699 * 0.5))), Value((up6_69700 + 5.0))}), listed({add(a2_69697->v, Value((w_69699 * 0.73))), Value((up6_69700 + 2.5))})})}), trim_69702, Value(Jmax(1.0, (0.16 * num(get(T4_69693, NM(361), SITE(104995))))))}; invoke(t156291, NM(372), SITE(104996), t156292, uint32_t(3)); }); });
(void)({ const Value t156293 = P14_69695; ({ const Value t156294[] = {listed({listed({Value((num(a2_69697->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_69697->v) - 2.2)), Value(0.9), Value((num(a2_69697->v) - 0.4)), Value((up6_69700 + 0.5))}), listed({a2_69697->v, Value((up6_69700 + 0.5))}), listed({a2_69697->v, Value(0.0)})}), ({ const Value t156295 = T4_69693; ({ const Value t156296[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t156295, NM(366), SITE(104997), t156296, uint32_t(1)); }); })}; invoke(t156293, NM(596), SITE(104998), t156294, uint32_t(2)); }); });
(void)({ const Value t156297 = P14_69695; ({ const Value t156298[] = {listed({listed({listed({Value((num(a2_69697->v) - 2.0)), Value(0.4)}), listed({a2_69697->v, Value(0.4)})}), listed({listed({Value((num(a2_69697->v) - 1.4)), Value(0.8)}), listed({a2_69697->v, Value(0.8)})})}), ({ const Value t156299 = T4_69693; ({ const Value t156300[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t156299, NM(366), SITE(104999), t156300, uint32_t(1)); }); }), Value(1.0)}; invoke(t156297, NM(372), SITE(105000), t156298, uint32_t(3)); }); });
if (less(({ const Value t156301[] = {Value((50.0 + j_69698))}; call(r_69694, undefined, t156301, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t156302[] = {K_69691, ({ Value t156304 = get(i_69692, NM(283), SITE(105001)); add(t156304, Value(({ Value t156303 = get(P14_69695, NM(121), SITE(105002)); (num(t156303) * num(add(a2_69697->v, Value((w_69699 * 0.5))))); }))); }), Value((num(get(i_69692, NM(298), SITE(105003))) - 1.6)), Value(double(i32(num(({ double t156305 = j_69698; add(Value(t156305), get(i_69692, NM(296), SITE(105004))); }))) & i32(7.0)))}; call(G.scoot_1623, undefined, t156302, uint32_t(4)); });
}
(void)({ const Value t156306[] = {K_69691, P14_69695, add(add(a2_69697->v, Value(w_69699)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t156307[] = {Value((60.0 + j_69698))}; call(r_69694, undefined, t156307, uint32_t(1)); }))))), Value((2.0 + j_69698)), ({ const Value t156308 = T4_69693; ({ const Value t156309[] = {listed({Value(84.0), Value(118.0), Value(60.0)})}; invoke(t156308, NM(366), SITE(105005), t156309, uint32_t(1)); }); })}; call(G.plant_1610, undefined, t156306, uint32_t(6)); });
(void)(a2_69697->v = ({ Value t156311 = a2_69697->v; add(t156311, Value(((w_69699 + 5.0) + (2.0 * num(({ const Value t156310[] = {Value((70.0 + j_69698))}; call(r_69694, undefined, t156310, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_69691, NM(97), SITE(105006)), NM(79), SITE(105007)), Value(0.01), 1)) {
(void)({ const Value t156312[] = {K_69691, P14_69695, listed({listed({Value((((-n3_69696) * 8.6) - 0.4)), Value(3.4)})}), G.WARM16_2701, Value(1.0), Value(2.4)}; call(G.lampRow_1616, undefined, t156312, uint32_t(6)); });
}
return undefined;
}
// bunch 87685
Value f11540(double a2_69941, double b_69942, double e_69943, Value q2_69936, Value P14_69938, Value f3_69939, Value T4_69937) { Globals& G = *now_; 
Value l_69944 = Value(array());
{ double k_69945 = 0.0;
for (; (k_69945 < 11.0); (k_69945 = (k_69945 + 1.0))) {
{
double g_69946 = ({ double t157031 = (k_69945 / 11.0); (t157031 * G.TAU50_2699); }); double R3_69947 = ({ double t157033 = (truthy(double(i32(k_69945) & i32(1.0))) ? 0.25 : 0.2); (t157033 * (1.0 + (0.2 * num(({ const Value t157032[] = {get(q2_69936, NM(302), SITE(105473)), Value(e_69943), Value(k_69945)}; call(G.hash_28, undefined, t157032, uint32_t(3)); }))))); });
(void)({ const Value t157034 = l_69944; ({ const Value t157035[] = {listed({Value((a2_69941 + ((std::cos(g_69946) * R3_69947) * 1.1))), Value((b_69942 + (std::sin(g_69946) * R3_69947)))})}; invoke(t157034, NM(5), SITE(105474), t157035, uint32_t(1)); }); });
}
} }
(void)({ const Value t157036 = P14_69938; ({ const Value t157037[] = {l_69944, ({ const Value t157038[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_69943, 3.0))}; call(f3_69939, undefined, t157038, uint32_t(1)); }), Value(less(get(T4_69937, NM(361), SITE(105475)), Value(6.0), 1))}; invoke(t157036, NM(129), SITE(105476), t157037, uint32_t(3)); }); });
return undefined;
}
// function 87884
Value w11563(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_70081 = c.fn->held_()[0]; const Value high4_70080 = c.fn->held_()[1];  Value X_70082 = c[0]; Value z_70083 = c[1]; Value base9_70084 = c[2]; Value k_70085 = c[3]; Value sd_70086 = c[4]; 
Value shore5_70087 = ({ const Value t157328[] = {sd_70086, X_70082}; call(G.SHORE_1571, undefined, t157328, uint32_t(2)); }); Value n3_70088 = ({ const Value t157329[] = {sd_70086, k_70085, X_70082, z_70083}; call(G.roll_2749, undefined, t157329, uint32_t(4)); });
if (less(z_70083, shore5_70087, 0)) {
return ({ Value t157334 = ({ const Value t157330[] = {Value((num(base9_70084) - 0.6)), ({ const Value t157331[] = {Value(Jmax(2.2, (num(base9_70084) - 3.4))), Value(0.9), ({ const Value t157332[] = {z_70083, Value(58.0), shore5_70087}; call(G.ease_27, undefined, t157332, uint32_t(3)); })}; call(G.mix_25, undefined, t157331, uint32_t(3)); }), ({ const Value t157333[] = {z_70083, Value(40.0), Value(57.0)}; call(G.ease_27, undefined, t157333, uint32_t(3)); })}; call(G.mix_25, undefined, t157330, uint32_t(3)); }); add(t157334, Value((0.2 * num(n3_70088)))); });
}
double c2_70089 = (less(z_70083, far6_70081, 1) ? (num(({ const Value t157335[] = {sd_70086, add(k_70085, Value(200.0)), Value((num(X_70082) / ((num(z_70083) * 0.4) + 900.0)))}; call(G.noise_29, undefined, t157335, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_70089 > 0.0) ? ({ double t157338 = ((1.0 - std::exp(((-c2_70089) * 3.0))) * num(add(high4_70080, Value(((num(z_70083) * num(high4_70080)) * 0.0003))))); (t157338 * ({ double t157337 = (0.55 + (0.5 * num(({ const Value t157336[] = {sd_70086, add(k_70085, Value(60.0)), Value((num(X_70082) / ((num(z_70083) * 0.1) + 300.0)))}; call(G.ridge3_2750, undefined, t157336, uint32_t(3)); })))); (t157337 + (0.3 * num(n3_70088))); })); }) : (-8.0)));
}
// function 88520
Value w11596(const Call& c) { (void)c;     Value __70318 = c[0]; Value e_70319 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_70319) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_70319) * 8.0))), Value(2.6)})});
}
// blanketriders 89206
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value K_70814 = c[0]; Value q2_70815 = c[1]; Value T4_70816 = c[2]; 
double n3_70817 = (1.0 + double(i32((num(({ const Value t159501 = T4_70816; ({ const Value t159502[] = {Value(1.0)}; invoke(t159501, NM(313), SITE(106963), t159502, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_70818 = (less(({ const Value t159503 = T4_70816; ({ const Value t159504[] = {Value(2.0)}; invoke(t159503, NM(313), SITE(106964), t159504, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_70819 = less(({ const Value t159505 = T4_70816; ({ const Value t159506[] = {Value(4.0)}; invoke(t159505, NM(313), SITE(106965), t159506, uint32_t(1)); }); }), Value(0.7), 0); const Value t159508 = listOf((run9_70819 ? ({ const Value t159507[] = {K_70814, T4_70816, Value(1.7), Value(36.0)}; call(G.pace2_2770, undefined, t159507, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_70820 = element(t159508, 0.0); Value a2_70821 = element(t159508, 1.0); Value f3_70822 = get(T4_70816, NM(74), SITE(106966));
(void)({ const Value t159509[] = {K_70814, a2_70821, Value(function(w11668, "", 0, {Value(n3_70817), q2_70815, Value(dir_70818), u_70820, K_70814, T4_70816, Value(run9_70819), f3_70822}, 2))}; call(G.faded_2771, undefined, t159509, uint32_t(3)); });
return undefined;
}
// function 89223
Value w11670(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70831 = c.fn->held_()[0]; const Value q2_70832 = c.fn->held_()[1]; const double dir_70834 = num(c.fn->held_()[2]); const Value u_70835 = c.fn->held_()[3]; const Value T4_70833 = c.fn->held_()[4]; const Value f3_70837 = c.fn->held_()[5];   
(void)({ Value t159543 = ({ Value t159542 = get(q2_70832, NM(283), SITE(106981)); add(t159542, Value((dir_70834 * num(add(u_70835, Value(2.2)))))); }); Value t159544 = get(q2_70832, NM(298), SITE(106982)); Value t159545 = get(q2_70832, NM(302), SITE(106983)); f3613(K_70831, t159543, t159544, t159545, Value(dir_70834), Value((num(u_70835) * 4.0))); });
{ double j_70838 = 0.0;
for (; (j_70838 < 2.0); (j_70838 = (j_70838 + 1.0))) {
{
Value X_70839 = ({ Value t159547 = get(q2_70832, NM(283), SITE(106984)); add(t159547, Value((dir_70834 * (num(u_70835) - (j_70838 * 2.8))))); }); const Value t159549 = listOf(({ const Value t159548[] = {K_70831, X_70839, get(q2_70832, NM(298), SITE(106985))}; call(G.foot3_1608, undefined, t159548, uint32_t(3)); })); Value x_70840 = element(t159549, 0.0); Value y_70841 = element(t159549, 1.0); Value m3_70842 = element(t159549, 2.0); Value P14_70843 = ({ const Value t159550[] = {K_70831, x_70840, y_70841, m3_70842, get(T4_70833, NM(365), SITE(106986)), Value(dir_70834)}; call(G.pen3_1566, undefined, t159550, uint32_t(6)); });
(void)({ const Value t159551 = K_70831; ({ const Value t159552[] = {TX(7431), X_70839, get(q2_70832, NM(298), SITE(106987)), made(SHAPE(1809), {Value(dir_70834), Value(({ double t159553 = (num(u_70835) * 1.8); (t159553 + j_70838); })), ({ Value t159554 = get(K_70831, NM(90), SITE(106988)); add(t159554, Value(j_70838)); }), (truthy(j_70838) ? TX(7520) : TX(7519)), Value(1.14)})}; invoke(t159551, NM(923), SITE(106989), t159552, uint32_t(4)); }); });
(void)({ const Value t159555 = P14_70843; ({ const Value t159556[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t159557[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_70837, undefined, t159557, uint32_t(1)); })}; invoke(t159555, NM(596), SITE(106990), t159556, uint32_t(2)); }); });
(void)({ const Value t159558 = P14_70843; ({ const Value t159559[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_70833, NM(365), SITE(106991)), Value(0.7)}; invoke(t159558, NM(372), SITE(106992), t159559, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 89322
Value w11697(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_70974 = c.fn->held_()[0]; const Value b_70975 = c.fn->held_()[1]; const Value most_70976 = c.fn->held_()[2];  Value d_70977 = c[0]; 
return ({ const Value t159730[] = {a2_70974, b_70975, Value((num(({ const Value t159731[] = {d_70977}; call(G.capeGreen_2796, undefined, t159731, uint32_t(1)); })) * num(most_70976)))}; call(G.rgb4_2777, undefined, t159730, uint32_t(3)); });
}
// function 95018
Value w12091(const Call& c) { (void)c;     Value x_72914 = c[0]; 
return listed({x_72914, Value(3.0)});
}
// dunewalk 95391
Value w12124(const Call& c) { Globals& G = *now_; (void)c;     Value K_73165 = c[0]; Value i_73166 = c[1]; Value T4_73167 = c[2]; 
Value P14_73168 = ({ const Value t165778[] = {K_73165, T4_73167}; call(G.P04_2935, undefined, t165778, uint32_t(2)); }); const Value t165779 = T4_73167; needObject(t165779); Value mat5_73169 = get(t165779, NM(366), SITE(110617)); Value r_73170 = get(t165779, NM(313), SITE(110618)); Value w_73171 = ({ const Value t165780[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_73169, undefined, t165780, uint32_t(1)); }); Value w2_73172 = ({ const Value t165781[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_73169, undefined, t165781, uint32_t(1)); });
(void)({ const Value t165782 = P14_73168; ({ const Value t165783[] = {({ const Value t165784[] = {P14_73168, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2975, undefined, t165784, uint32_t(6)); }), w2_73172, Value(Jmax(1.3, (0.2 * num(get(P14_73168, NM(361), SITE(110619))))))}; invoke(t165782, NM(372), SITE(110620), t165783, uint32_t(3)); }); });
(void)({ const Value t165785 = P14_73168; ({ const Value t165786[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_73171}; invoke(t165785, NM(259), SITE(110621), t165786, uint32_t(5)); }); });
(void)({ const Value t165787 = P14_73168; ({ const Value t165788[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_73171, Value(1.2)}; invoke(t165787, NM(372), SITE(110622), t165788, uint32_t(3)); }); });
(void)({ const Value t165789 = P14_73168; ({ const Value t165790[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_73171, Value(1.3)}; invoke(t165789, NM(372), SITE(110623), t165790, uint32_t(3)); }); });
(void)({ const Value t165791 = P14_73168; ({ const Value t165792[] = {({ const Value t165793 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t165794[] = {Value(function(w12125, "", 1, {}, 2))}; invoke(t165793, NM(41), SITE(110624), t165794, uint32_t(1)); }); }), w_73171, Value(Jmax(1.5, (0.26 * num(get(P14_73168, NM(361), SITE(110625))))))}; invoke(t165791, NM(372), SITE(110626), t165792, uint32_t(3)); }); });
(void)({ const Value t165795 = P14_73168; ({ const Value t165796[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t165797[] = {({ Value t165798 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t165798, Jmod(num(get(i_73166, NM(296), SITE(110627))), 3.0)); })}; call(mat5_73169, undefined, t165797, uint32_t(1)); })}; invoke(t165795, NM(129), SITE(110628), t165796, uint32_t(2)); }); });
(void)({ const Value t165799 = P14_73168; ({ const Value t165800[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_73172}; invoke(t165799, NM(259), SITE(110629), t165800, uint32_t(5)); }); });
if (truthy(({ const Value t165801[] = {K_73165}; call(G.day13_2940, undefined, t165801, uint32_t(1)); }))) {
{

(void)({ const Value t165802[] = {K_73165, P14_73168, Value((-2.8)), Value(2.2), f12126(({ Value t165803 = G.SHADE_2867; element(t165803, Jmod(num(get(i_73166, NM(296), SITE(110630))), 6.0)); }), mat5_73169), f12126(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73169)}; call(G.body_2945, undefined, t165802, uint32_t(6)); });
(void)({ const Value t165804[] = {K_73165, P14_73168, Value((-1.6)), Value(2.2), f12126(({ Value t165805 = G.SHADE_2867; element(t165805, Jmod(num(add(get(i_73166, NM(296), SITE(110631)), Value(2.0))), 6.0)); }), mat5_73169), f12126(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_73169)}; call(G.body_2945, undefined, t165804, uint32_t(6)); });
const Value t165809 = listOf(({ const Value t165806[] = {({ Value t165808 = get(K_73165, NM(90), SITE(110632)); add(t165808, Value((num(({ const Value t165807[] = {Value(1.0)}; call(r_73170, undefined, t165807, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn2_2904, undefined, t165806, uint32_t(3)); })); Value a2_73175 = element(t165809, 0.0);
(void)({ const Value t165810 = P14_73168; ({ const Value t165811[] = {Value((num(a2_73175) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f12126(({ Value t165812 = G.SHADE_2867; element(t165812, Jmod(num(add(get(i_73166, NM(296), SITE(110633)), Value(3.0))), 6.0)); }), mat5_73169), Value(false)}; invoke(t165810, NM(259), SITE(110634), t165811, uint32_t(6)); }); });
(void)({ const Value t165813 = P14_73168; ({ const Value t165814[] = {a2_73175, Value(3.4), Value(0.15), f12126(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73169), Value(false)}; invoke(t165813, NM(130), SITE(110635), t165814, uint32_t(5)); }); });
(void)({ const Value t165815 = P14_73168; ({ const Value t165816[] = {listed({listed({listed({Value((num(a2_73175) - 0.08)), Value(1.75)}), listed({a2_73175, Value(2.35)})}), listed({listed({add(a2_73175, Value(0.12)), Value(1.75)}), listed({a2_73175, Value(2.35)})})}), f12126(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_73169), Value(1.6)}; invoke(t165815, NM(372), SITE(110636), t165816, uint32_t(3)); }); });
(void)({ const Value t165817 = P14_73168; ({ const Value t165818[] = {listed({listed({Value((num(a2_73175) - 0.9)), Value(2.7)}), listed({a2_73175, Value(3.0), add(a2_73175, Value(1.2)), Value(2.8)}), listed({a2_73175, Value(2.56), Value((num(a2_73175) - 0.9)), Value(2.7)})}), f12126(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_73169)}; invoke(t165817, NM(596), SITE(110637), t165818, uint32_t(2)); }); });
}
}
(void)({ const Value t165819 = P14_73168; ({ const Value t165820[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t165821[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73169, undefined, t165821, uint32_t(1)); })}; invoke(t165819, NM(259), SITE(110638), t165820, uint32_t(5)); }); });
(void)({ const Value t165822 = P14_73168; ({ const Value t165823[] = {TX(7765), Value(10.25), Value(3.3), Value(0.3), ({ const Value t165824 = K_73165; ({ const Value t165825[] = {G.WHITE27_2927, Value(0.95)}; invoke(t165824, NM(359), SITE(110639), t165825, uint32_t(2)); }); })}; invoke(t165822, NM(60), SITE(110640), t165823, uint32_t(5)); }); });
(void)({ const Value t165826 = P14_73168; ({ const Value t165827[] = {TX(7639), Value(10.25), Value(2.86), Value(0.3), ({ const Value t165828 = K_73165; ({ const Value t165829[] = {G.WHITE27_2927, Value(0.95)}; invoke(t165828, NM(359), SITE(110641), t165829, uint32_t(2)); }); })}; invoke(t165826, NM(60), SITE(110642), t165827, uint32_t(5)); }); });
return undefined;
}
// function 95653
Value w12148(const Call& c) { (void)c;   const double H5_73356 = num(c.fn->held_()[0]);  Value __73363 = c[0]; Value e_73364 = c[1]; 
return listed({listed({Value((-num(f12145(((num(e_73364) * 5.0) + 5.0), H5_73356)))), Value(((num(e_73364) * 5.0) + 5.0))}), listed({f12145(((num(e_73364) * 5.0) + 5.0), H5_73356), Value(((num(e_73364) * 5.0) + 5.0))})});
}
// r 96691
Value f12259(Value n3_74027, Value K_74019, Value i_74020) { Globals& G = *now_; 
return ({ const Value t168444[] = {get(get(K_74019, NM(308), SITE(112075)), NM(296), SITE(112076)), add(Value(2780.0), n3_74027), i_74020}; call(G.hash_28, undefined, t168444, uint32_t(3)); });
}
// warm10 96830
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value e_74085 = c[0]; 
return ({ const Value t168616 = ({ const Value t168615[] = {e_74085}; call(G.fair3_3012, undefined, t168615, uint32_t(1)); }); !truthy(t168616) ? t168616 : Value(less(get(get(e_74085, NM(309), SITE(112172)), NM(294), SITE(112173)), Value(19.0), 1)); });
}
// localtrain 99069
Value w12383(const Call& c) { Globals& G = *now_; (void)c;     Value K_74512 = c[0]; Value i_74513 = c[1]; Value T4_74514 = c[2]; 
const Value t169332 = K_74512; needObject(t169332); Value c2_74515 = get(t169332, NM(127), SITE(112544)); Value L2_74516 = get(t169332, NM(97), SITE(112545)); Value z_74517 = get(i_74513, NM(298), SITE(112546)); double A3_74518 = 900.0; double m3_74519 = ({ Value t169333 = get(K_74512, NM(101), SITE(112547)); (num(t169333) / num(add(z_74517, get(K_74512, NM(409), SITE(112548))))); }); Value f3_74521 = get(T4_74514, NM(366), SITE(112549)); double xa_74522 = ({ double t169338 = (num(get(i_74513, NM(283), SITE(112550))) - A3_74518); Jmax(t169338, (({ Value t169337 = get(K_74512, NM(283), SITE(112551)); (num(t169337) - (({ Value t169336 = ({ const Value t169334 = K_74512; ({ const Value t169335[] = {get(K_74512, NM(283), SITE(112552)), z_74517}; invoke(t169334, NM(419), SITE(112553), t169335, uint32_t(2)); }); }); (num(t169336) - num(get(get(K_74512, NM(259), SITE(112554)), NM(0), SITE(112555)))); }) / m3_74519)); }) - 12.0)); }); double xb_74523 = ({ Value t169343 = add(get(i_74513, NM(283), SITE(112556)), Value(A3_74518)); Jmin(num(t169343), num(add(({ Value t169342 = get(K_74512, NM(283), SITE(112557)); add(t169342, Value((({ Value t169341 = get(K_74512, NM(422), SITE(112558)); (num(t169341) - num(({ const Value t169339 = K_74512; ({ const Value t169340[] = {get(K_74512, NM(283), SITE(112559)), z_74517}; invoke(t169339, NM(419), SITE(112560), t169340, uint32_t(2)); }); }))); }) / m3_74519))); }), Value(12.0)))); });
if ((xb_74523 <= xa_74522)) {
return undefined;
}
double n3_74524 = 14.0;
(void)({ const Value t169344 = c2_74515; invoke(t169344, NM(148), SITE(112561), nullptr, uint32_t(0)); });
{ double e_74530 = 0.0;
for (; (e_74530 <= n3_74524); (e_74530 = (e_74530 + 1.0))) {
(void)({ const Value t169346 = c2_74515; ({ const Value t169347[] = {f12385(({ const Value t169348[] = {Value(xa_74522), Value(xb_74523), Value((e_74530 / n3_74524))}; call(G.mix_25, undefined, t169348, uint32_t(3)); }), K_74512, z_74517), f12384(({ const Value t169349[] = {Value(xa_74522), Value(xb_74523), Value((e_74530 / n3_74524))}; call(G.mix_25, undefined, t169349, uint32_t(3)); }), K_74512, z_74517)}; invoke(t169346, NM(62), SITE(112562), t169347, uint32_t(2)); }); });
} }
{ double e_74531 = n3_74524;
for (; (e_74531 >= 0.0); (e_74531 = (e_74531 - 1.0))) {
(void)({ const Value t169351 = c2_74515; ({ const Value t169352[] = {f12385(({ const Value t169353[] = {Value(xa_74522), Value(xb_74523), Value((e_74531 / n3_74524))}; call(G.mix_25, undefined, t169353, uint32_t(3)); }), K_74512, z_74517), add(f12384(({ const Value t169354[] = {Value(xa_74522), Value(xb_74523), Value((e_74531 / n3_74524))}; call(G.mix_25, undefined, t169354, uint32_t(3)); }), K_74512, z_74517), Value((2.4 * m3_74519)))}; invoke(t169351, NM(62), SITE(112563), t169352, uint32_t(2)); }); });
} }
(void)({ const Value t169355 = c2_74515; invoke(t169355, NM(158), SITE(112564), nullptr, uint32_t(0)); });
(void)({ const Value t169357 = ({ const Value t169356[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_74521, undefined, t169356, uint32_t(1)); }); set(c2_74515, NM(49), t169357, SITE(112565)); t169357; });
(void)({ const Value t169358 = c2_74515; invoke(t169358, NM(74), SITE(112566), nullptr, uint32_t(0)); });
(void)({ const Value t169359 = c2_74515; invoke(t169359, NM(148), SITE(112567), nullptr, uint32_t(0)); });
{ double e_74532 = 0.0;
for (; (e_74532 <= n3_74524); (e_74532 = (e_74532 + 1.0))) {
(void)({ const Value t169361 = c2_74515; ({ const Value t169362[] = {f12385(({ const Value t169363[] = {Value(xa_74522), Value(xb_74523), Value((e_74532 / n3_74524))}; call(G.mix_25, undefined, t169363, uint32_t(3)); }), K_74512, z_74517), Value((num(f12384(({ const Value t169364[] = {Value(xa_74522), Value(xb_74523), Value((e_74532 / n3_74524))}; call(G.mix_25, undefined, t169364, uint32_t(3)); }), K_74512, z_74517)) - 1.0))}; invoke(t169361, NM(62), SITE(112568), t169362, uint32_t(2)); }); });
} }
(void)({ const Value t169366 = ({ const Value t169365[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_74521, undefined, t169365, uint32_t(1)); }); set(c2_74515, NM(146), t169366, SITE(112569)); t169366; });
(void)({ const double t169367 = Jmax(1.2, (0.3 * m3_74519)); set(c2_74515, NM(147), Value(t169367), SITE(112570)); t169367; });
(void)({ const Value t169368 = c2_74515; invoke(t169368, NM(150), SITE(112571), nullptr, uint32_t(0)); });
Value t_74526 = f189(i_74513, get(K_74512, NM(90), SITE(112572))); Value col_74527 = ({ Value t169370 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t169370, ({ const Value t169369[] = {get(i_74513, NM(296), SITE(112573)), Value(4.0)}; call(G.mod2_1706, undefined, t169369, uint32_t(2)); })); });
if (truthy(t_74526)) {
{ double e_74533 = 0.0;
for (; ({ double t169372 = e_74533; less(Value(t169372), get(t_74526, NM(304), SITE(112574)), 0); }); (e_74533 = (e_74533 + 1.0))) {
{
double X_74534 = ({ Value t169375 = get(t_74526, NM(0), SITE(112575)); (num(t169375) - ({ Value t169374 = get(t_74526, NM(121), SITE(112576)); (num(t169374) * (10.0 + ({ double t169373 = e_74533; (t169373 * num(get(t_74526, NM(323), SITE(112577)))); }))); })); });
if (((((X_74534 < (num(get(i_74513, NM(283), SITE(112578))) - A3_74518)) || less(Value(X_74534), add(get(i_74513, NM(283), SITE(112579)), Value(A3_74518)), 1)) || (X_74534 < (xa_74522 - 10.0))) || (X_74534 > (xb_74523 + 10.0)))) {
continue;
}
(void)({ const Value t169376 = c2_74515; invoke(t169376, NM(54), SITE(112580), nullptr, uint32_t(0)); });
(void)({ const Value t169377 = c2_74515; ({ const Value t169378[] = {f12385(Value(X_74534), K_74512, z_74517), Value((num(f12384(Value(X_74534), K_74512, z_74517)) - 1.5))}; invoke(t169377, NM(120), SITE(112581), t169378, uint32_t(2)); }); });
(void)({ const Value t169379 = c2_74515; ({ const Value t169380[] = {Value((-std::atan((({ Value t169385 = ({ const Value t169381 = get(K_74512, NM(287), SITE(112582)); ({ const Value t169382[] = {Value((X_74534 + 6.0)), z_74517}; invoke(t169381, NM(6), SITE(112583), t169382, uint32_t(2)); }); }); (num(t169385) - num(({ const Value t169383 = get(K_74512, NM(287), SITE(112584)); ({ const Value t169384[] = {Value((X_74534 - 6.0)), z_74517}; invoke(t169383, NM(6), SITE(112585), t169384, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t169379, NM(124), SITE(112586), t169380, uint32_t(1)); }); });
Value P14_74535 = ({ const Value t169386[] = {K_74512, Value(0.0), Value(0.0), Value(m3_74519), get(T4_74514, NM(92), SITE(112587))}; call(G.pen4_1643, undefined, t169386, uint32_t(5)); });
(void)({ const Value t169387 = P14_74535; ({ const Value t169388[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t169389[] = {col_74527}; call(f3_74521, undefined, t169389, uint32_t(1)); })}; invoke(t169387, NM(259), SITE(112588), t169388, uint32_t(5)); }); });
(void)({ const Value t169390 = P14_74535; ({ const Value t169391[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t169392[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_74521, undefined, t169392, uint32_t(1)); }), Value(false)}; invoke(t169390, NM(259), SITE(112589), t169391, uint32_t(6)); }); });
(void)({ const Value t169393 = P14_74535; ({ const Value t169394[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t169395[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_74521, undefined, t169395, uint32_t(1)); })}; invoke(t169393, NM(259), SITE(112590), t169394, uint32_t(5)); }); });
{ double q2_74536 = 0.0;
for (; (q2_74536 < 7.0); (q2_74536 = (q2_74536 + 1.0))) {
(void)({ const Value t169397 = P14_74535; ({ const Value t169398[] = {Value(((-7.0) + (q2_74536 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t169399 = K_74512; ({ const Value t169400[] = {({ const Value t169401 = K_74512; ({ const Value t169402[] = {({ const Value t169403 = L2_74516; ({ const Value t169404[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t169403, NM(393), SITE(112591), t169404, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t169405[] = {K_74512}; call(G.eve_1652, undefined, t169405, uint32_t(1)); })}; invoke(t169401, NM(360), SITE(112592), t169402, uint32_t(3)); }); })}; invoke(t169399, NM(359), SITE(112593), t169400, uint32_t(1)); }); }), Value(false)}; invoke(t169397, NM(259), SITE(112594), t169398, uint32_t(6)); }); });
} }
for (Walk t169406(listed({Value((-9.0)), Value(7.8)})); t169406.next();) { Value q2_74537 = t169406.now();
(void)({ const Value t169407 = P14_74535; ({ const Value t169408[] = {q2_74537, Value(1.1), Value(1.2), Value(2.2), ({ const Value t169409[] = {({ const Value t169410 = K_74512; ({ const Value t169411[] = {col_74527, G.WHITE12_1632, Value(0.25)}; invoke(t169410, NM(360), SITE(112595), t169411, uint32_t(3)); }); })}; call(f3_74521, undefined, t169409, uint32_t(1)); })}; invoke(t169407, NM(259), SITE(112596), t169408, uint32_t(5)); }); });
}
(void)({ const Value t169412 = P14_74535; ({ const Value t169413[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t169414[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_74521, undefined, t169414, uint32_t(1)); })}; invoke(t169412, NM(259), SITE(112597), t169413, uint32_t(5)); }); });
(void)({ const Value t169415 = P14_74535; ({ const Value t169416[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t169417[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_74521, undefined, t169417, uint32_t(1)); })}; invoke(t169415, NM(259), SITE(112598), t169416, uint32_t(5)); }); });
if ((e_74533 == 0.0)) {
(void)({ const Value t169418[] = {K_74512, ({ const Value t169419 = P14_74535; ({ const Value t169420[] = {Value((num(get(t_74526, NM(121), SITE(112599))) * 9.6))}; invoke(t169419, NM(300), SITE(112600), t169420, uint32_t(1)); }); }), ({ const Value t169421 = P14_74535; ({ const Value t169422[] = {Value(1.6)}; invoke(t169421, NM(367), SITE(112601), t169422, uint32_t(1)); }); }), Value((3.0 * m3_74519)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t169423[] = {K_74512}; call(G.eve_1652, undefined, t169423, uint32_t(1)); })))))}; call(G.glow_1567, undefined, t169418, uint32_t(6)); });
}
(void)({ const Value t169424 = c2_74515; invoke(t169424, NM(61), SITE(112602), nullptr, uint32_t(0)); });
}
} }
}
for (Walk t169425(listed({Value((-1.0)), Value(1.0)})); t169425.next();) { Value e_74538 = t169425.now();
{
Value X_74539 = ({ Value t169426 = get(i_74513, NM(283), SITE(112603)); add(t169426, Value((num(e_74538) * A3_74518))); }); Value x_74540 = f12385(X_74539, K_74512, z_74517);
if ((less(x_74540, Value((num(get(get(K_74512, NM(259), SITE(112604)), NM(0), SITE(112605))) - (60.0 * m3_74519))), 0) || less(x_74540, add(get(K_74512, NM(422), SITE(112606)), Value((60.0 * m3_74519))), 1))) {
continue;
}
Value P14_74541 = ({ const Value t169427[] = {K_74512, x_74540, add(f12384(X_74539, K_74512, z_74517), Value((2.0 * m3_74519))), Value(m3_74519), get(T4_74514, NM(92), SITE(112607))}; call(G.pen4_1643, undefined, t169427, uint32_t(5)); });
{ double k_74542 = 0.0;
for (; (k_74542 < 14.0); (k_74542 = (k_74542 + 1.0))) {
(void)({ const Value t169429[] = {K_74512, P14_74541, Value(((-26.0) + (k_74542 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t169430 = T4_74514; ({ const Value t169431[] = {Value((70.0 + k_74542))}; invoke(t169430, NM(313), SITE(112608), t169431, uint32_t(1)); }); }))))), ({ Value t169432 = listed({TX(2244), TX(6529), TX(6530)}); element(t169432, Jmod(k_74542, 3.0)); }), ({ const Value t169433[] = {({ Value t169434 = get(i_74513, NM(296), SITE(112609)); add(t169434, Value(k_74542)); }), Value(6.0)}; call(G.mod2_1706, undefined, t169433, uint32_t(2)); })}; call(G.grow2_1693, undefined, t169429, uint32_t(6)); });
} }
}
}
return undefined;
}
// function 99662
Value w12438(const Call& c) { (void)c;   const Value T4_74948 = c.fn->held_()[0];  Value __74953 = c[0]; Value e_74954 = c[1]; 
return listed({Value(((-34.0) + (num(e_74954) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t170774 = T4_74948; ({ const Value t170775[] = {e_74954}; invoke(t170774, NM(313), SITE(113294), t170775, uint32_t(1)); }); }))))), ({ Value t170776 = listed({TX(2207), TX(2244), TX(2227)}); element(t170776, Jmod(num(e_74954), 3.0)); })});
}
// function 100371
Value w12509(const Call& c) { (void)c;     Value p_75391 = c[0]; 
return (equal(lengthOf(p_75391, SITE(113892)), Value(4.0)) ? p_75391 : p_75391);
}
// function 100770
Value w12552(const Call& c) { (void)c;   const Value K_75687 = c.fn->held_()[0]; const Value q2_75688 = c.fn->held_()[1];  Value X_75690 = c[0]; Value d_75691 = c[1]; Value u_75692 = c[2]; 
return ({ const Value t172826 = K_75687; ({ const Value t172827[] = {X_75690, get(q2_75688, NM(298), SITE(114438)), ({ Obj* t172828 = object(6); copyInto(t172828, ({ const Value t172829 = K_75687; ({ const Value t172830[] = {get(q2_75688, NM(302), SITE(114439))}; invoke(t172829, NM(466), SITE(114440), t172830, uint32_t(1)); }); })); t172828->put(NM(100), Value(1.0)); t172828->put(NM(115), TX(6845)); t172828->put(NM(116), ({ Value t172831 = listed({TX(7978), TX(7979), TX(7980)}); element(t172831, double(i32(Jmod(num(get(q2_75688, NM(302), SITE(114441))), 3.0)) | i32(0.0))); })); t172828->put(NM(121), d_75691); t172828->put(NM(93), Value(((num(u_75692) / 1.1) * M_PI))); Value{t172828}; })}; invoke(t172826, NM(312), SITE(114442), t172827, uint32_t(3)); }); });
}
// plate 102783
Value w12723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_76482 = c[0]; Value y_76483 = c[1]; Value w_76484 = c[2]; Value h4_76485 = c[3]; 
Value d_76486 = glue({TX(2295), Value((num(x_76482) - (num(w_76484) / 2.0))), TX(25), Value((num(y_76483) - (num(h4_76485) / 2.0))), TX(2300), w_76484, TX(2301), h4_76485, TX(2300), Value((-num(w_76484))), TX(2297)});
(void)({ const Value t174712 = self; ({ const Value t174713[] = {d_76486, TX(1956)}; invoke(t174712, NM(101), SITE(115720), t174713, uint32_t(2)); }); });
(void)({ const Value t174714 = self; ({ const Value t174715[] = {d_76486, Value(0.5), TX(1435), Value(0.7)}; invoke(t174714, NM(330), SITE(115721), t174715, uint32_t(4)); }); });
return undefined;
}
// lid 105308
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76880 = c[0]; 
(void)({ const Value t176308 = P14_76880; ({ const Value t176309[] = {({ const Value t176310[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3204, undefined, t176310, uint32_t(4)); }), TX(2349)}; invoke(t176308, NM(101), SITE(116178), t176309, uint32_t(2)); }); });
(void)({ const Value t176311 = P14_76880; ({ const Value t176312[] = {({ const Value t176313[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3204, undefined, t176313, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t176311, NM(101), SITE(116179), t176312, uint32_t(3)); }); });
return undefined;
}
// nose 105498
Value w12877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76921 = c[0]; 
(void)({ const Value t176563 = P14_76921; ({ const Value t176564[] = {({ const Value t176565[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3204, undefined, t176565, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t176563, NM(101), SITE(116253), t176564, uint32_t(2)); }); });
(void)({ const Value t176566 = P14_76921; ({ const Value t176567[] = {({ const Value t176568[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3204, undefined, t176568, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1457), Value(0.35)}), listed({Value(1.0), TX(1457), Value(0.35)})})}; invoke(t176566, NM(362), SITE(116254), t176567, uint32_t(4)); }); });
for (Walk t176569(listed({listed({TX(294), Value(88.0)}), listed({TX(1738), Value(64.0)})})); t176569.next();) { const Value t176570 = listOf(t176569.now()); Value k_76924 = element(t176570, 0.0); Value x_76925 = element(t176570, 1.0);
{
(void)({ const Value t176571 = P14_76921; ({ const Value t176572[] = {({ const Value t176573[] = {x_76925, Value(280.0), Value(11.6)}; call(G.ov_3205, undefined, t176573, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t176571, NM(343), SITE(116255), t176572, uint32_t(2)); }); });
(void)({ const Value t176574 = P14_76921; ({ const Value t176575[] = {({ const Value t176576[] = {x_76925, Value(280.0), Value(9.0)}; call(G.ov_3205, undefined, t176576, uint32_t(3)); }), (equal(k_76924, TX(294)) ? TX(22) : TX(1437))}; invoke(t176574, NM(343), SITE(116256), t176575, uint32_t(2)); }); });
(void)({ const Value t176577 = P14_76921; ({ const Value t176578[] = {({ const Value t176579[] = {x_76925, Value(280.0), Value(9.0)}; call(G.ov_3205, undefined, t176579, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t176577, NM(1711), SITE(116257), t176578, uint32_t(4)); }); });
}
}
(void)({ const Value t176580 = P14_76921; ({ const Value t176581[] = {({ const Value t176582[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t176582, uint32_t(7)); }), TX(1427), Value(0.35)}; invoke(t176580, NM(101), SITE(116258), t176581, uint32_t(3)); }); });
(void)({ Value t176583 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4073(P14_76921, t176583, TX(35), made(SHAPE(1871), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t176584 = P14_76921; ({ const Value t176585[] = {TX(8147), Value(3.0), TX(1435), Value(1.0)}; invoke(t176584, NM(330), SITE(116259), t176585, uint32_t(4)); }); });
Value m3_76922 = ({ const Value t176586[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3203, undefined, t176586, uint32_t(10)); });
(void)({ const Value t176587 = P14_76921; ({ const Value t176588[] = {m3_76922}; invoke(t176587, NM(101), SITE(116260), t176588, uint32_t(1)); }); });
(void)({ const Value t176589 = P14_76921; ({ const Value t176590[] = {m3_76922, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3212, Value(0.5)}), listed({Value(0.35), G.SH_3212, Value(0.0)}), listed({Value(0.75), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t176589, NM(362), SITE(116261), t176590, uint32_t(4)); }); });
(void)({ const Value t176591 = P14_76921; ({ const Value t176592[] = {m3_76922, Value(0.7), TX(2299), Value(0.7)}; invoke(t176591, NM(330), SITE(116262), t176592, uint32_t(4)); }); });
(void)({ const Value t176593 = P14_76921; ({ const Value t176594[] = {TX(8148), Value(0.5), TX(2299), Value(0.6)}; invoke(t176593, NM(1710), SITE(116263), t176594, uint32_t(4)); }); });
Value g_76923 = ({ const Value t176595[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3204, undefined, t176595, uint32_t(5)); });
(void)({ const Value t176596[] = {P14_76921, g_76923, Value(88.0), Value(146.0)}; call(G.hole2_3229, undefined, t176596, uint32_t(4)); });
(void)({ const Value t176597[] = {P14_76921, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2318), Value(0.7), Value(1.6)}; call(G.slats_3228, undefined, t176597, uint32_t(9)); });
(void)({ const Value t176598 = P14_76921; ({ const Value t176599[] = {g_76923, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t176598, NM(330), SITE(116264), t176599, uint32_t(4)); }); });
(void)f4052(P14_76921, TX(318), Value(68.0), 114.0, 10.0, TX(2304), undefined);
(void)({ const Value t176600 = P14_76921; ({ const Value t176601[] = {TX(1738), ({ const Value t176602[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3204, undefined, t176602, uint32_t(5)); })}; invoke(t176600, NM(383), SITE(116265), t176601, uint32_t(2)); }); });
(void)({ const Value t176603 = P14_76921; ({ const Value t176604[] = {({ const Value t176605[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3204, undefined, t176605, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t176603, NM(101), SITE(116266), t176604, uint32_t(2)); }); });
(void)({ const Value t176606 = P14_76921; ({ const Value t176607[] = {({ const Value t176608[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3204, undefined, t176608, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.8), TX(1578), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.24)})})}; invoke(t176606, NM(362), SITE(116267), t176607, uint32_t(4)); }); });
(void)({ const Value t176609 = P14_76921; ({ const Value t176610[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t176609, NM(676), SITE(116268), t176610, uint32_t(4)); }); });
(void)({ const Value t176611 = P14_76921; ({ const Value t176612[] = {TX(8149), Value(2.0), TX(2304), Value(1.0)}; invoke(t176611, NM(1710), SITE(116269), t176612, uint32_t(4)); }); });
(void)({ const Value t176613 = P14_76921; ({ const Value t176614[] = {({ const Value t176615[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3205, undefined, t176615, uint32_t(4)); }), TX(2304)}; invoke(t176613, NM(343), SITE(116270), t176614, uint32_t(2)); }); });
return undefined;
}
// tops 106011
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76991 = c[0]; Value x_76992 = c[1]; Value y_76993 = c[2]; Value t177099 = c[3]; if (t177099.undef()) t177099 = TX(22); Value col_76994 = t177099; 
return ({ const Value t177100 = P14_76991; ({ const Value t177101[] = {({ const Value t177102[] = {Value((num(x_76992) - 4.0)), y_76993, add(x_76992, Value(4.0)), add(y_76993, Value(3.4)), Value(1.0)}; call(G.bx_3204, undefined, t177102, uint32_t(5)); }), col_76994}; invoke(t177100, NM(343), SITE(116396), t177101, uint32_t(2)); }); });
}
// back 106413
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77059 = c[0]; 
Value l_77060 = ({ const Value t177396[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3204, undefined, t177396, uint32_t(5)); });
(void)f4076(P14_77059, 104.0, 198.0, 312.0, made(SHAPE(1875), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t177397 = P14_77059; ({ const Value t177398[] = {l_77060, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t177397, NM(101), SITE(116483), t177398, uint32_t(2)); }); });
(void)({ const Value t177399 = P14_77059; ({ const Value t177400[] = {l_77060, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.5), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.18)})})}; invoke(t177399, NM(362), SITE(116484), t177400, uint32_t(4)); }); });
{ double x_77061 = 8.0;
for (; (x_77061 < 104.0); (void)(x_77061 = (x_77061 + 12.0))) {
(void)({ const Value t177402 = P14_77059; ({ const Value t177403[] = {glue({TX(2295), Value(x_77061), TX(8187), Value(x_77061), TX(8188)}), Value(0.8), TX(1435), Value(0.22)}; invoke(t177402, NM(1710), SITE(116485), t177403, uint32_t(4)); }); });
} }
(void)({ const Value t177404 = P14_77059; ({ const Value t177405[] = {l_77060, Value(0.9), TX(1435), Value(0.7)}; invoke(t177404, NM(330), SITE(116486), t177405, uint32_t(4)); }); });
(void)({ const Value t177406 = P14_77059; ({ const Value t177407[] = {({ const Value t177408[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3204, undefined, t177408, uint32_t(5)); }), TX(2304)}; invoke(t177406, NM(343), SITE(116487), t177407, uint32_t(2)); }); });
(void)({ const Value t177409 = P14_77059; ({ const Value t177410[] = {TX(8189), Value(3.0), TX(2336), Value(0.9)}; invoke(t177409, NM(1710), SITE(116488), t177410, uint32_t(4)); }); });
(void)f4090(P14_77059, 92.0, made(SHAPE(1037), {Value(104.0)}));
(void)({ const Value t177411[] = {P14_77059, Value(100.0), Value(312.0)}; call(G.tops_3283, undefined, t177411, uint32_t(3)); });
(void)({ const Value t177412 = P14_77059; ({ const Value t177413[] = {({ const Value t177414[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3203, undefined, t177414, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t177412, NM(343), SITE(116489), t177413, uint32_t(2)); }); });
return undefined;
}
// lid 106997
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77186 = c[0]; 
(void)({ const Value t178001 = P14_77186; ({ const Value t178002[] = {({ const Value t178003[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3204, undefined, t178003, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t178001, NM(101), SITE(116678), t178002, uint32_t(2)); }); });
return undefined;
}
// back 108462
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77472 = c[0]; 
Value d_77473 = ({ const Value t179830[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t179830, uint32_t(7)); });
(void)({ const Value t179831 = P14_77472; ({ const Value t179832[] = {d_77473, Value(0.8), TX(2299), Value(0.8)}; invoke(t179831, NM(330), SITE(117277), t179832, uint32_t(4)); }); });
(void)({ const Value t179833 = P14_77472; ({ const Value t179834[] = {d_77473, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t179833, NM(362), SITE(117278), t179834, uint32_t(4)); }); });
for (Walk t179835(listed({Value(100.0), Value(136.0)})); t179835.next();) { Value y_77475 = t179835.now();
(void)({ const Value t179836 = P14_77472; ({ const Value t179837[] = {glue({TX(8342), y_77475, TX(8343), y_77475}), Value(1.2), TX(2299), Value(0.7)}; invoke(t179836, NM(330), SITE(117279), t179837, uint32_t(4)); }); });
}
(void)({ const Value t179838 = P14_77472; ({ const Value t179839[] = {({ const Value t179840[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3204, undefined, t179840, uint32_t(5)); }), TX(2304)}; invoke(t179838, NM(101), SITE(117280), t179839, uint32_t(2)); }); });
(void)({ const Value t179841 = P14_77472; ({ const Value t179842[] = {({ const Value t179843[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3204, undefined, t179843, uint32_t(5)); }), TX(2349)}; invoke(t179841, NM(343), SITE(117281), t179842, uint32_t(2)); }); });
Value h4_77474 = TX(8344);
(void)({ const Value t179844 = P14_77472; ({ const Value t179845[] = {h4_77474, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t179844, NM(330), SITE(117282), t179845, uint32_t(4)); }); });
(void)({ const Value t179846 = P14_77472; ({ const Value t179847[] = {h4_77474, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t179846, NM(330), SITE(117283), t179847, uint32_t(4)); }); });
(void)({ const Value t179848[] = {P14_77472, TX(23), ({ const Value t179849[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3204, undefined, t179849, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179848, uint32_t(3)); });
(void)({ const Value t179850[] = {P14_77472, TX(1738), ({ const Value t179851[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3204, undefined, t179851, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179850, uint32_t(3)); });
(void)({ const Value t179852[] = {P14_77472, ({ const Value t179853[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3204, undefined, t179853, uint32_t(4)); }), Value(function(w13101, "", 0, {P14_77472}, 2))}; call(G.inside7_3211, undefined, t179852, uint32_t(3)); });
(void)({ const Value t179854 = P14_77472; ({ const Value t179855[] = {({ const Value t179856[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_3206, undefined, t179856, uint32_t(5)); }), TX(2304)}; invoke(t179854, NM(101), SITE(117284), t179855, uint32_t(2)); }); });
(void)({ const Value t179857[] = {P14_77472, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_3267, undefined, t179857, uint32_t(6)); });
(void)f4107(P14_77472);
return undefined;
}
// function 108485
Value w13103(const Call& c) { (void)c;   const Value P14_77476 = c.fn->held_()[0];   
return f4091(P14_77476, 48.0, 60.0, 82.0);
}
// knob2 110415
Value f13194(double x_77938, double y_77939, Value c2_77940, double r_77941, Value P14_77931) { Globals& G = *now_; if (missing(r_77941)) r_77941 = 1.7; 
(void)({ const Value t183547 = P14_77931; ({ const Value t183548[] = {({ const Value t183549[] = {Value(x_77938), Value(y_77939), Value(r_77941)}; call(G.ring3_3336, undefined, t183549, uint32_t(3)); }), c2_77940}; invoke(t183547, NM(101), SITE(118548), t183548, uint32_t(2)); }); });
(void)({ const Value t183550 = P14_77931; ({ const Value t183551[] = {({ const Value t183552[] = {Value(x_77938), Value(y_77939), Value((r_77941 * 0.55))}; call(G.ring3_3336, undefined, t183552, uint32_t(3)); }), TX(1435)}; invoke(t183550, NM(101), SITE(118549), t183551, uint32_t(2)); }); });
(void)({ const Value t183553 = P14_77931; ({ const Value t183554[] = {glue({TX(2295), Value(x_77938), TX(25), Value(y_77939), TX(2296), Value((x_77938 - (r_77941 * 0.5))), TX(25), Value((y_77939 + (r_77941 * 0.75)))}), Value(0.35), TX(1578), Value(0.9)}; invoke(t183553, NM(330), SITE(118550), t183554, uint32_t(4)); }); });
return undefined;
}
// front 110519
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77964 = c[0]; 
(void)({ const Value t183701 = P14_77964; ({ const Value t183702[] = {({ const Value t183703[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box4_3337, undefined, t183703, uint32_t(5)); }), TX(1427)}; invoke(t183701, NM(343), SITE(118607), t183702, uint32_t(2)); }); });
(void)({ const Value t183704 = P14_77964; ({ const Value t183705[] = {({ const Value t183706[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box4_3337, undefined, t183706, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1648), Value(0.4)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t183704, NM(1711), SITE(118608), t183705, uint32_t(4)); }); });
(void)({ const Value t183707 = P14_77964; ({ const Value t183708[] = {({ const Value t183709[] = {TX(9092)}; call(G.s_3333, undefined, t183709, uint32_t(1)); })}; invoke(t183707, NM(343), SITE(118609), t183708, uint32_t(1)); }); });
(void)({ const Value t183710 = P14_77964; ({ const Value t183711[] = {({ const Value t183712[] = {TX(9092)}; call(G.s_3333, undefined, t183712, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t183710, NM(1710), SITE(118610), t183711, uint32_t(4)); }); });
Value B8_77965 = ({ const Value t183713[] = {G.S82_3347, TX(9063)}; call(G.hull4_3335, undefined, t183713, uint32_t(2)); });
(void)({ const Value t183714 = P14_77964; ({ const Value t183715[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t183714, NM(650), SITE(118611), t183715, uint32_t(3)); }); });
(void)({ const Value t183716 = P14_77964; ({ const Value t183717[] = {({ const Value t183718[] = {TX(9093)}; call(G.m_3334, undefined, t183718, uint32_t(1)); }), TX(1435)}; invoke(t183716, NM(101), SITE(118612), t183717, uint32_t(2)); }); });
(void)({ const Value t183719 = P14_77964; ({ const Value t183720[] = {B8_77965}; invoke(t183719, NM(101), SITE(118613), t183720, uint32_t(1)); }); });
(void)({ const Value t183721[] = {P14_77964, B8_77965, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3338, undefined, t183721, uint32_t(6)); });
(void)({ const Value t183722 = P14_77964; ({ const Value t183723[] = {({ const Value t183724[] = {TX(9094)}; call(G.m_3334, undefined, t183724, uint32_t(1)); }), TX(1435)}; invoke(t183722, NM(101), SITE(118614), t183723, uint32_t(2)); }); });
Value S37_77966 = ({ const Value t183725[] = {TX(9095)}; call(G.m_3334, undefined, t183725, uint32_t(1)); });
(void)({ const Value t183726 = P14_77964; ({ const Value t183727[] = {S37_77966, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t183726, NM(362), SITE(118615), t183727, uint32_t(4)); }); });
(void)({ const Value t183728 = P14_77964; ({ const Value t183729[] = {({ const Value t183730[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box4_3337, undefined, t183730, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t183728, NM(101), SITE(118616), t183729, uint32_t(3)); }); });
(void)({ const Value t183731 = P14_77964; ({ const Value t183732[] = {TX(9096), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t183731, NM(330), SITE(118617), t183732, uint32_t(4)); }); });
(void)({ const Value t183733 = P14_77964; ({ const Value t183734[] = {TX(9097), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t183733, NM(1710), SITE(118618), t183734, uint32_t(4)); }); });
(void)({ const Value t183735 = P14_77964; ({ const Value t183736[] = {({ const Value t183737[] = {TX(9098)}; call(G.s_3333, undefined, t183737, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.3)}; invoke(t183735, NM(1710), SITE(118619), t183736, uint32_t(4)); }); });
(void)({ const Value t183738 = P14_77964; ({ const Value t183739[] = {({ const Value t183740[] = {TX(9099)}; call(G.s_3333, undefined, t183740, uint32_t(1)); }), Value(0.8), TX(1435), Value(1.0)}; invoke(t183738, NM(330), SITE(118620), t183739, uint32_t(4)); }); });
(void)({ const Value t183741 = P14_77964; ({ const Value t183742[] = {({ const Value t183743[] = {TX(9100)}; call(G.s_3333, undefined, t183743, uint32_t(1)); }), Value(0.8), TX(1435), Value(1.0)}; invoke(t183741, NM(330), SITE(118621), t183742, uint32_t(4)); }); });
(void)({ const Value t183744 = P14_77964; ({ const Value t183745[] = {({ const Value t183746[] = {TX(9101)}; call(G.s_3333, undefined, t183746, uint32_t(1)); }), TX(1435)}; invoke(t183744, NM(343), SITE(118622), t183745, uint32_t(2)); }); });
(void)({ const Value t183747 = P14_77964; ({ const Value t183748[] = {({ const Value t183749[] = {TX(9102)}; call(G.s_3333, undefined, t183749, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t183747, NM(1710), SITE(118623), t183748, uint32_t(4)); }); });
Value K_77967 = ({ const Value t183750[] = {TX(9103)}; call(G.m_3334, undefined, t183750, uint32_t(1)); });
(void)({ const Value t183751 = P14_77964; ({ const Value t183752[] = {K_77967, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1427), Value(0.12)}), listed({Value(0.4), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t183751, NM(362), SITE(118624), t183752, uint32_t(4)); }); });
(void)({ const Value t183753 = P14_77964; ({ const Value t183754[] = {({ const Value t183755[] = {TX(9104)}; call(G.s_3333, undefined, t183755, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t183753, NM(1710), SITE(118625), t183754, uint32_t(4)); }); });
(void)({ const Value t183756 = P14_77964; ({ const Value t183757[] = {({ const Value t183758[] = {TX(9105)}; call(G.s_3333, undefined, t183758, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.28)}; invoke(t183756, NM(1710), SITE(118626), t183757, uint32_t(4)); }); });
(void)({ const Value t183759 = P14_77964; ({ const Value t183760[] = {({ const Value t183761[] = {TX(9106)}; call(G.s_3333, undefined, t183761, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t183759, NM(101), SITE(118627), t183760, uint32_t(2)); }); });
{ double x_77975 = (-39.0);
for (; (x_77975 < (-24.0)); (void)(x_77975 = (x_77975 + 1.4))) {
(void)({ const Value t183763 = P14_77964; ({ const Value t183764[] = {glue({TX(2295), Value(x_77975), TX(9107), Value((x_77975 + 0.5)), TX(9108)}), Value(0.3), TX(1435), Value(0.6)}; invoke(t183763, NM(330), SITE(118628), t183764, uint32_t(4)); }); });
} }
(void)({ const Value t183765 = P14_77964; ({ const Value t183766[] = {({ const Value t183767[] = {TX(9109)}; call(G.s_3333, undefined, t183767, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t183765, NM(343), SITE(118629), t183766, uint32_t(2)); }); });
(void)({ const Value t183768 = P14_77964; ({ const Value t183769[] = {({ const Value t183770[] = {TX(9109)}; call(G.s_3333, undefined, t183770, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t183768, NM(1710), SITE(118630), t183769, uint32_t(4)); }); });
{ double x_77976 = 8.0;
for (; (x_77976 < 22.0); (void)(x_77976 = (x_77976 + 1.4))) {
(void)({ const Value t183772 = P14_77964; ({ const Value t183773[] = {glue({TX(2295), Value(x_77976), TX(9110), Value(x_77976), TX(25), Value(((x_77976 < 13.6) ? (84.5 + ((x_77976 - 5.4) * 0.48)) : (88.2 - ((x_77976 - 13.6) * 0.36))))}), Value(0.3), TX(1435), Value(0.5)}; invoke(t183772, NM(1710), SITE(118631), t183773, uint32_t(4)); }); });
} }
(void)({ const Value t183774 = P14_77964; ({ const Value t183775[] = {({ const Value t183776[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box4_3337, undefined, t183776, uint32_t(5)); }), TX(2336)}; invoke(t183774, NM(343), SITE(118632), t183775, uint32_t(2)); }); });
(void)({ const Value t183777 = P14_77964; ({ const Value t183778[] = {({ const Value t183779[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box4_3337, undefined, t183779, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t183777, NM(1710), SITE(118633), t183778, uint32_t(4)); }); });
Value F6_77968 = ({ const Value t183780[] = {TX(9111)}; call(G.s_3333, undefined, t183780, uint32_t(1)); });
(void)({ const Value t183781 = P14_77964; ({ const Value t183782[] = {F6_77968}; invoke(t183781, NM(343), SITE(118634), t183782, uint32_t(1)); }); });
(void)({ const Value t183783 = P14_77964; ({ const Value t183784[] = {F6_77968, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1427), Value(0.55)}), listed({Value(0.4), TX(1427), Value(0.16)}), listed({Value(0.8), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t183783, NM(1711), SITE(118635), t183784, uint32_t(4)); }); });
(void)({ const Value t183785 = P14_77964; ({ const Value t183786[] = {({ const Value t183787[] = {TX(9112)}; call(G.s_3333, undefined, t183787, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t183785, NM(1710), SITE(118636), t183786, uint32_t(4)); }); });
(void)({ const Value t183788 = P14_77964; ({ const Value t183789[] = {({ const Value t183790[] = {TX(9113)}; call(G.s_3333, undefined, t183790, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t183788, NM(1710), SITE(118637), t183789, uint32_t(4)); }); });
for (Walk t183791(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t183791.next();) { const Value t183792 = listOf(t183791.now()); Value x_77977 = element(t183792, 0.0); Value y_77978 = element(t183792, 1.0);
(void)({ const Value t183793 = P14_77964; ({ const Value t183794[] = {({ const Value t183795[] = {x_77977, y_77978, Value(0.55)}; call(G.ring3_3336, undefined, t183795, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t183793, NM(343), SITE(118638), t183794, uint32_t(3)); }); });
}
Value H5_77969 = ({ const Value t183796[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box4_3337, undefined, t183796, uint32_t(5)); });
(void)({ const Value t183797 = P14_77964; ({ const Value t183798[] = {H5_77969, TX(1435)}; invoke(t183797, NM(101), SITE(118639), t183798, uint32_t(2)); }); });
(void)({ const Value t183799 = P14_77964; ({ const Value t183800[] = {H5_77969, Value(0.5), TX(2299), Value(0.8)}; invoke(t183799, NM(330), SITE(118640), t183800, uint32_t(4)); }); });
{ double y_77979 = 58.8;
for (; (y_77979 < 74.0); (void)(y_77979 = (y_77979 + 2.0))) {
{
(void)({ const Value t183802 = P14_77964; ({ const Value t183803[] = {glue({TX(2313), Value(y_77979), TX(9114), Value(y_77979)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t183802, NM(1710), SITE(118641), t183803, uint32_t(4)); }); });
(void)({ const Value t183804 = P14_77964; ({ const Value t183805[] = {glue({TX(2313), Value((y_77979 + 0.4)), TX(9114), Value((y_77979 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t183804, NM(1710), SITE(118642), t183805, uint32_t(4)); }); });
}
} }
(void)({ const Value t183806 = P14_77964; ({ const Value t183807[] = {({ const Value t183808[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box4_3337, undefined, t183808, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t183806, NM(1710), SITE(118643), t183807, uint32_t(4)); }); });
Value L2_77970 = ({ const Value t183809[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box4_3337, undefined, t183809, uint32_t(5)); });
(void)({ const Value t183810 = P14_77964; ({ const Value t183811[] = {TX(318), L2_77970}; invoke(t183810, NM(383), SITE(118644), t183811, uint32_t(2)); }); });
(void)({ const Value t183812 = P14_77964; ({ const Value t183813[] = {L2_77970, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.5), TX(1435), Value(0.02)}), listed({Value(0.75), TX(1578), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.12)})})}; invoke(t183812, NM(1711), SITE(118645), t183813, uint32_t(4)); }); });
{ double x_77980 = 60.0;
for (; (x_77980 < 77.0); (void)(x_77980 = (x_77980 + 1.7))) {
(void)({ const Value t183815 = P14_77964; ({ const Value t183816[] = {glue({TX(2295), Value(x_77980), TX(9115), Value(x_77980), TX(9116)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t183815, NM(1710), SITE(118646), t183816, uint32_t(4)); }); });
} }
(void)({ const Value t183817 = P14_77964; ({ const Value t183818[] = {L2_77970, Value(0.6), TX(2336), Value(0.9)}; invoke(t183817, NM(1710), SITE(118647), t183818, uint32_t(4)); }); });
Value N8_77971 = ({ const Value t183819[] = {TX(9117)}; call(G.m_3334, undefined, t183819, uint32_t(1)); });
(void)({ const Value t183820 = P14_77964; ({ const Value t183821[] = {N8_77971, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.55), TX(1368), Value(0.03)}), listed({Value(1.0), TX(1368), Value(0.38)})})}; invoke(t183820, NM(362), SITE(118648), t183821, uint32_t(4)); }); });
(void)({ const Value t183822 = P14_77964; ({ const Value t183823[] = {TX(9118), Value(0.4), TX(2299), Value(0.7)}; invoke(t183822, NM(330), SITE(118649), t183823, uint32_t(4)); }); });
(void)({ const Value t183824 = P14_77964; ({ const Value t183825[] = {({ const Value t183826[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box4_3337, undefined, t183826, uint32_t(5)); }), TX(1435)}; invoke(t183824, NM(101), SITE(118650), t183825, uint32_t(2)); }); });
{ double x_77981 = 1.0;
for (; (x_77981 < 32.0); (void)(x_77981 = (x_77981 + 1.5))) {
(void)({ const Value t183828 = P14_77964; ({ const Value t183829[] = {glue({TX(2295), Value(x_77981), TX(9119), Value(x_77981), TX(9120)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t183828, NM(1710), SITE(118651), t183829, uint32_t(4)); }); });
} }
{ double y_77982 = 44.6;
for (; (y_77982 < 51.0); (void)(y_77982 = (y_77982 + 1.3))) {
(void)({ const Value t183831 = P14_77964; ({ const Value t183832[] = {glue({TX(9121), Value(y_77982), TX(9122), Value(y_77982)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t183831, NM(330), SITE(118652), t183832, uint32_t(4)); }); });
} }
Value I2_77972 = ({ const Value t183833[] = {TX(9123)}; call(G.s_3333, undefined, t183833, uint32_t(1)); });
(void)({ const Value t183834 = P14_77964; ({ const Value t183835[] = {TX(1738), I2_77972}; invoke(t183834, NM(383), SITE(118653), t183835, uint32_t(2)); }); });
{ double x_77983 = 72.6;
for (; (x_77983 < 80.0); (void)(x_77983 = (x_77983 + 1.2))) {
(void)({ const Value t183837 = P14_77964; ({ const Value t183838[] = {glue({TX(2295), Value(x_77983), TX(9124), Value(x_77983), TX(9125)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t183837, NM(1710), SITE(118654), t183838, uint32_t(4)); }); });
} }
(void)({ const Value t183839 = P14_77964; ({ const Value t183840[] = {I2_77972, Value(0.5), TX(1435), Value(0.7)}; invoke(t183839, NM(1710), SITE(118655), t183840, uint32_t(4)); }); });
Value A3_77973 = ({ const Value t183841[] = {TX(9126)}; call(G.m_3334, undefined, t183841, uint32_t(1)); });
(void)({ const Value t183842 = P14_77964; ({ const Value t183843[] = {A3_77973}; invoke(t183842, NM(101), SITE(118656), t183843, uint32_t(1)); }); });
(void)({ const Value t183844 = P14_77964; ({ const Value t183845[] = {A3_77973, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(0.6), TX(1427), Value(0.05)}), listed({Value(1.0), TX(1427), Value(0.4)})})}; invoke(t183844, NM(362), SITE(118657), t183845, uint32_t(4)); }); });
(void)({ const Value t183846 = P14_77964; ({ const Value t183847[] = {TX(9127), Value(0.35), TX(2299), Value(0.4)}; invoke(t183846, NM(330), SITE(118658), t183847, uint32_t(4)); }); });
Value D9_77974 = ({ const Value t183848[] = {TX(9128)}; call(G.m_3334, undefined, t183848, uint32_t(1)); });
(void)({ const Value t183849 = P14_77964; ({ const Value t183850[] = {D9_77974}; invoke(t183849, NM(101), SITE(118659), t183850, uint32_t(1)); }); });
(void)({ const Value t183851 = P14_77964; ({ const Value t183852[] = {D9_77974, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.7), TX(1427), Value(0.16)}), listed({Value(1.0), TX(1427), Value(0.02)})})}; invoke(t183851, NM(362), SITE(118660), t183852, uint32_t(4)); }); });
(void)({ const Value t183853 = P14_77964; ({ const Value t183854[] = {TX(9129), Value(0.4), TX(2299), Value(0.6)}; invoke(t183853, NM(330), SITE(118661), t183854, uint32_t(4)); }); });
for (Walk t183855(listed({Value(40.0), Value(83.0)})); t183855.next();) { Value x_77984 = t183855.now();
(void)({ const Value t183856 = P14_77964; ({ const Value t183857[] = {({ const Value t183858[] = {x_77984, Value(20.4), Value(0.6)}; call(G.ring3_3336, undefined, t183858, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t183856, NM(343), SITE(118662), t183857, uint32_t(3)); }); });
}
(void)({ const Value t183859 = P14_77964; ({ const Value t183860[] = {({ const Value t183861[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3336, undefined, t183861, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t183859, NM(101), SITE(118663), t183860, uint32_t(3)); }); });
(void)({ const Value t183862 = P14_77964; ({ const Value t183863[] = {TX(9130), Value(1.2), TX(2318), Value(1.0)}; invoke(t183862, NM(1710), SITE(118664), t183863, uint32_t(4)); }); });
for (Walk t183864(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t183864.next();) { const Value t183865 = listOf(t183864.now()); Value x_77985 = element(t183865, 0.0); Value y_77986 = element(t183865, 1.0);
{
(void)({ const Value t183866 = P14_77964; ({ const Value t183867[] = {({ const Value t183868[] = {add(x_77985, Value(0.3)), Value((num(y_77986) - 1.4)), Value(10.8)}; call(G.ring3_3336, undefined, t183868, uint32_t(3)); }), TX(1648), Value(0.3)}; invoke(t183866, NM(343), SITE(118665), t183867, uint32_t(3)); }); });
(void)({ const Value t183869 = P14_77964; ({ const Value t183870[] = {({ const Value t183871[] = {x_77985, y_77986, Value(10.4)}; call(G.ring3_3336, undefined, t183871, uint32_t(3)); }), TX(1435)}; invoke(t183869, NM(343), SITE(118666), t183870, uint32_t(2)); }); });
(void)({ const Value t183872 = P14_77964; ({ const Value t183873[] = {TX(318), ({ const Value t183874[] = {x_77985, y_77986, Value(9.3)}; call(G.ring3_3336, undefined, t183874, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t183872, NM(383), SITE(118667), t183873, uint32_t(3)); }); });
(void)({ const Value t183875 = P14_77964; ({ const Value t183876[] = {({ const Value t183877[] = {x_77985, y_77986, Value(9.3)}; call(G.ring3_3336, undefined, t183877, uint32_t(3)); }), Value((num(y_77986) - 9.3)), add(y_77986, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1578), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t183875, NM(1711), SITE(118668), t183876, uint32_t(4)); }); });
{ double q2_77987 = (-8.0);
for (; (q2_77987 < 8.4); (void)(q2_77987 = (q2_77987 + 1.15))) {
{
double e_77988 = std::sqrt(((9.0 * 9.0) - ({ double t183879 = q2_77987; (t183879 * q2_77987); })));
(void)({ const Value t183880 = P14_77964; ({ const Value t183881[] = {glue({TX(2295), add(x_77985, Value(q2_77987)), TX(25), Value((num(y_77986) - e_77988)), TX(2296), add(x_77985, Value(q2_77987)), TX(25), add(y_77986, Value(e_77988))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t183880, NM(1710), SITE(118669), t183881, uint32_t(4)); }); });
}
} }
(void)({ const Value t183882 = P14_77964; ({ const Value t183883[] = {({ const Value t183884[] = {x_77985, y_77986, Value(2.3)}; call(G.ring3_3336, undefined, t183884, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t183882, NM(1710), SITE(118670), t183883, uint32_t(4)); }); });
(void)({ const Value t183885 = P14_77964; ({ const Value t183886[] = {({ const Value t183887[] = {x_77985, y_77986, Value(9.7)}; call(G.ring3_3336, undefined, t183887, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t183885, NM(1710), SITE(118671), t183886, uint32_t(4)); }); });
}
}
return undefined;
}
// function 111029
Value w13222(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78131 = c[0]; 
return ({ const Value t184744[] = {({ const Value t184745[] = {s2_78131}; call(G.list_3355, undefined, t184745, uint32_t(1)); }), Value(false)}; call(G.curve2_3356, undefined, t184744, uint32_t(2)); });
}
// box5 111031
Value w13224(const Call& c) { (void)c;     Value x_78136 = c[0]; Value y_78137 = c[1]; Value w_78138 = c[2]; Value h4_78139 = c[3]; Value t184747 = c[4]; if (t184747.undef()) t184747 = Value(0.0); Value q2_78140 = t184747; 
return (truthy(q2_78140) ? glue({TX(2295), add(x_78136, q2_78140), TX(25), y_78137, TX(2300), Value((num(w_78138) - (2.0 * num(q2_78140)))), TX(8026), q2_78140, TX(25), q2_78140, TX(9273), q2_78140, TX(25), q2_78140, TX(2301), Value((num(h4_78139) - (2.0 * num(q2_78140)))), TX(8026), q2_78140, TX(25), q2_78140, TX(9273), Value((-num(q2_78140))), TX(25), q2_78140, TX(2300), Value(((2.0 * num(q2_78140)) - num(w_78138))), TX(8026), q2_78140, TX(25), q2_78140, TX(9273), Value((-num(q2_78140))), TX(25), Value((-num(q2_78140))), TX(2301), Value(((2.0 * num(q2_78140)) - num(h4_78139))), TX(8026), q2_78140, TX(25), q2_78140, TX(9273), q2_78140, TX(25), Value((-num(q2_78140))), TX(2297)}) : glue({TX(2295), x_78136, TX(25), y_78137, TX(2300), w_78138, TX(2301), h4_78139, TX(2300), Value((-num(w_78138))), TX(2297)}));
}
// draw 112927
Value w13309(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78576 = c[0]; 
(void)({ const Value t188699 = P14_78576; ({ const Value t188700[] = {TX(10002), Value(1.0), TX(1434), Value(1.0)}; invoke(t188699, NM(1710), SITE(120265), t188700, uint32_t(4)); }); });
(void)({ const Value t188701 = P14_78576; ({ const Value t188702[] = {({ const Value t188703[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3362, undefined, t188703, uint32_t(4)); }), TX(1434)}; invoke(t188701, NM(343), SITE(120266), t188702, uint32_t(2)); }); });
(void)({ const Value t188704 = P14_78576; ({ const Value t188705[] = {({ const Value t188706[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3362, undefined, t188706, uint32_t(4)); }), Value(13.0), Value(24.0), listed({listed({Value(0.0), listed({Value(72.0), Value(84.0), Value(80.0)})}), listed({Value(0.45), listed({Value(110.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(140.0), Value(160.0), Value(172.0)})}), listed({Value(1.0), listed({Value(168.0), Value(188.0), Value(200.0)})})})}; invoke(t188704, NM(1711), SITE(120267), t188705, uint32_t(4)); }); });
(void)({ const Value t188707 = P14_78576; ({ const Value t188708[] = {({ const Value t188709[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3362, undefined, t188709, uint32_t(4)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t188707, NM(1710), SITE(120268), t188708, uint32_t(4)); }); });
(void)({ const Value t188710[] = {P14_78576, ({ const Value t188711[] = {TX(10003)}; call(G.run4_3361, undefined, t188711, uint32_t(1)); }), Value(2.8), TX(1434), Value(0.7)}; call(G.tube6_3385, undefined, t188710, uint32_t(5)); });
(void)({ const Value t188712[] = {P14_78576, ({ const Value t188713[] = {TX(10004)}; call(G.run4_3361, undefined, t188713, uint32_t(1)); }), Value(1.1), TX(1434), Value(0.5)}; call(G.tube6_3385, undefined, t188712, uint32_t(5)); });
(void)({ const Value t188714 = P14_78576; ({ const Value t188715[] = {({ const Value t188716[] = {TX(10005)}; call(G.shut_3360, undefined, t188716, uint32_t(1)); }), TX(1434)}; invoke(t188714, NM(343), SITE(120269), t188715, uint32_t(2)); }); });
(void)({ const Value t188717 = P14_78576; ({ const Value t188718[] = {({ const Value t188719[] = {TX(10005)}; call(G.shut_3360, undefined, t188719, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t188717, NM(1710), SITE(120270), t188718, uint32_t(4)); }); });
(void)({ const Value t188720[] = {P14_78576, TX(10006), Value(5.4), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t188720, uint32_t(5)); });
(void)({ const Value t188721[] = {P14_78576, TX(10007), Value(5.6), TX(1434), Value(0.5)}; call(G.tube6_3385, undefined, t188721, uint32_t(5)); });
return undefined;
}
// bonnet 119245
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80168 = c[0]; 
Value d_80169 = ({ const Value t199828[] = {TX(12227)}; call(G.shut_3360, undefined, t199828, uint32_t(1)); });
(void)({ const Value t199829 = P14_80168; ({ const Value t199830[] = {d_80169}; invoke(t199829, NM(101), SITE(124492), t199830, uint32_t(1)); }); });
(void)({ const Value t199831 = P14_80168; ({ const Value t199832[] = {d_80169, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t199831, NM(362), SITE(124493), t199832, uint32_t(4)); }); });
(void)({ const Value t199833 = P14_80168; ({ const Value t199834[] = {({ const Value t199835[] = {TX(12228)}; call(G.run4_3361, undefined, t199835, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t199833, NM(330), SITE(124494), t199834, uint32_t(4)); }); });
(void)({ const Value t199836 = P14_80168; ({ const Value t199837[] = {({ const Value t199838[] = {TX(12229)}; call(G.run4_3361, undefined, t199838, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t199836, NM(330), SITE(124495), t199837, uint32_t(4)); }); });
for (Walk t199839(listed({Value(6.0), Value(42.0)})); t199839.next();) { Value x_80170 = t199839.now();
{
(void)({ const Value t199840 = P14_80168; ({ const Value t199841[] = {({ const Value t199842[] = {glue({Value((num(x_80170) - 4.0)), TX(12230), add(x_80170, Value(4.0)), TX(12230), add(x_80170, Value(1.0)), TX(12231), x_80170, TX(12232), Value((num(x_80170) - 1.0)), TX(12233)})}; call(G.shut_3360, undefined, t199842, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t199840, NM(101), SITE(124496), t199841, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 119497
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80233 = c[0]; 
(void)({ const Value t200350[] = {P14_80233, Value(2.0), Value(25.0)}; call(G.stalks_3372, undefined, t200350, uint32_t(3)); });
Value c2_80234 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t200351(listed({Value((-1.0)), Value(1.0)})); t200351.next();) { Value k_80236 = t200351.now();
{
(void)({ const Value t200352[] = {P14_80233, listed({listed({Value((num(k_80236) * 6.0)), Value(1.8)}), listed({Value((num(k_80236) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_80234}; call(G.spoke2_3370, undefined, t200352, uint32_t(5)); });
(void)({ const Value t200353 = P14_80233; ({ const Value t200354[] = {({ const Value t200355[] = {Value((num(k_80236) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3362, undefined, t200355, uint32_t(3)); }), TX(1435)}; invoke(t200353, NM(101), SITE(124663), t200354, uint32_t(2)); }); });
}
}
(void)({ const Value t200356[] = {P14_80233, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_80234}; call(G.spoke2_3370, undefined, t200356, uint32_t(5)); });
(void)({ const Value t200357 = P14_80233; ({ const Value t200358[] = {({ const Value t200359[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3362, undefined, t200359, uint32_t(3)); }), TX(1435)}; invoke(t200357, NM(101), SITE(124664), t200358, uint32_t(2)); }); });
(void)({ const Value t200360[] = {P14_80233, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3369, undefined, t200360, uint32_t(4)); });
Value h4_80235 = ({ const Value t200361[] = {TX(12314)}; call(G.shut_3360, undefined, t200361, uint32_t(1)); });
(void)({ const Value t200362 = P14_80233; ({ const Value t200363[] = {h4_80235, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t200362, NM(101), SITE(124665), t200363, uint32_t(2)); }); });
(void)({ const Value t200364 = P14_80233; ({ const Value t200365[] = {h4_80235, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t200364, NM(362), SITE(124666), t200365, uint32_t(4)); }); });
(void)({ const Value t200366 = P14_80233; ({ const Value t200367[] = {h4_80235, Value(0.4), TX(1435), Value(0.7)}; invoke(t200366, NM(330), SITE(124667), t200367, uint32_t(4)); }); });
(void)({ const Value t200368 = P14_80233; ({ const Value t200369[] = {({ const Value t200370[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3362, undefined, t200370, uint32_t(3)); }), TX(1435)}; invoke(t200368, NM(101), SITE(124668), t200369, uint32_t(2)); }); });
(void)({ const Value t200371 = P14_80233; ({ const Value t200372[] = {({ const Value t200373[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3362, undefined, t200373, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t200371, NM(330), SITE(124669), t200372, uint32_t(4)); }); });
return undefined;
}
// front 119982
Value w13589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80350 = c[0]; 
(void)({ const Value t201234 = P14_80350; ({ const Value t201235[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t201234, NM(650), SITE(124980), t201235, uint32_t(3)); }); });
if (!truthy(get(get(P14_80350, NM(133), SITE(124981)), NM(955), SITE(124982)))) {
{
Value W6_80359 = TX(12491);
(void)({ const Value t201236 = P14_80350; ({ const Value t201237[] = {W6_80359, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t201236, NM(101), SITE(124983), t201237, uint32_t(2)); }); });
(void)({ const Value t201238 = P14_80350; ({ const Value t201239[] = {W6_80359, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t201238, NM(362), SITE(124984), t201239, uint32_t(4)); }); });
(void)({ const Value t201240 = P14_80350; ({ const Value t201241[] = {TX(12490), TX(1457)}; invoke(t201240, NM(343), SITE(124985), t201241, uint32_t(2)); }); });
}
}
Value H5_80351 = ({ const Value t201242[] = {TX(12492)}; call(G.half2_3358, undefined, t201242, uint32_t(1)); });
(void)({ const Value t201243 = P14_80350; ({ const Value t201244[] = {H5_80351, TX(1457)}; invoke(t201243, NM(101), SITE(124986), t201244, uint32_t(2)); }); });
(void)({ const Value t201245 = P14_80350; ({ const Value t201246[] = {H5_80351, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1435), Value(0.34)}), listed({Value(0.6), TX(1435), Value(0.14)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t201245, NM(362), SITE(124987), t201246, uint32_t(4)); }); });
Value B8_80352 = ({ const Value t201247[] = {TX(12493)}; call(G.half2_3358, undefined, t201247, uint32_t(1)); });
(void)({ const Value t201248 = P14_80350; ({ const Value t201249[] = {B8_80352, TX(1457)}; invoke(t201248, NM(101), SITE(124988), t201249, uint32_t(2)); }); });
(void)({ const Value t201250 = P14_80350; ({ const Value t201251[] = {B8_80352, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.14), TX(1435), Value(0.08)}), listed({Value(0.3), TX(1578), Value(0.1)}), listed({Value(0.46), TX(1578), Value(0.02)}), listed({Value(0.6), TX(1578), Value(0.2)}), listed({Value(0.64), TX(1435), Value(0.1)}), listed({Value(0.8), TX(1435), Value(0.02)}), listed({Value(1.0), TX(1578), Value(0.36)})})}; invoke(t201250, NM(362), SITE(124989), t201251, uint32_t(4)); }); });
(void)({ const Value t201252 = P14_80350; ({ const Value t201253[] = {B8_80352, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1435), Value(0.32)}), listed({Value(0.06), TX(1435), Value(0.06)}), listed({Value(0.16), TX(1578), Value(0.16)}), listed({Value(0.27), TX(1435), Value(0.1)}), listed({Value(0.5), TX(1578), Value(0.06)}), listed({Value(0.73), TX(1435), Value(0.1)}), listed({Value(0.84), TX(1578), Value(0.16)}), listed({Value(0.94), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1435), Value(0.32)})})}; invoke(t201252, NM(1709), SITE(124990), t201253, uint32_t(4)); }); });
for (Walk t201254(listed({Value(1.0), Value((-1.0))})); t201254.next();) { Value s2_80360 = t201254.now();
(void)({ const Value t201255 = P14_80350; ({ const Value t201256[] = {({ const Value t201257[] = {glue({Value((num(s2_80360) * 58.0)), TX(12494), Value((num(s2_80360) * 64.0)), TX(12495), Value((num(s2_80360) * 58.0)), TX(12496), Value((num(s2_80360) * 50.0)), TX(12497), Value((num(s2_80360) * 43.0)), TX(12497), Value((num(s2_80360) * 48.0)), TX(12425)})}; call(G.shut_3360, undefined, t201257, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1435), Value(0.02)}), listed({Value(0.6), TX(1435), Value(0.13)}), listed({Value(1.0), TX(1435), Value(0.24)})})}; invoke(t201255, NM(362), SITE(124991), t201256, uint32_t(4)); }); });
}
(void)({ const Value t201258 = P14_80350; ({ const Value t201259[] = {({ const Value t201260[] = {TX(12498)}; call(G.run4_3361, undefined, t201260, uint32_t(1)); }), Value(0.45), TX(1435), Value(0.45)}; invoke(t201258, NM(330), SITE(124992), t201259, uint32_t(4)); }); });
Value n3_80353 = ({ const Value t201261[] = {TX(12499)}; call(G.shut_3360, undefined, t201261, uint32_t(1)); });
(void)({ const Value t201262 = P14_80350; ({ const Value t201263[] = {n3_80353, TX(1427)}; invoke(t201262, NM(101), SITE(124993), t201263, uint32_t(2)); }); });
(void)({ const Value t201264 = P14_80350; ({ const Value t201265[] = {n3_80353, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1578), Value(0.25)}), listed({Value(0.4), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.85)})})}; invoke(t201264, NM(362), SITE(124994), t201265, uint32_t(4)); }); });
Value F6_80354 = ({ const Value t201266[] = {TX(12500)}; call(G.half2_3358, undefined, t201266, uint32_t(1)); }); Value g_80355 = ({ const Value t201267[] = {TX(12501)}; call(G.half2_3358, undefined, t201267, uint32_t(1)); });
(void)({ const Value t201268[] = {P14_80350, F6_80354, g_80355, Value(66.0), Value(96.0)}; call(G.pane5_3367, undefined, t201268, uint32_t(5)); });
(void)({ const Value t201269 = P14_80350; ({ const Value t201270[] = {({ const Value t201271[] = {TX(12502)}; call(G.shut_3360, undefined, t201271, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1578), Value(0.03)}), listed({Value(1.0), TX(1578), Value(0.13)})})}; invoke(t201269, NM(362), SITE(124995), t201270, uint32_t(4)); }); });
(void)({ const Value t201272 = P14_80350; ({ const Value t201273[] = {({ const Value t201274[] = {TX(12503)}; call(G.run4_3361, undefined, t201274, uint32_t(1)); }), Value(1.1), TX(1435), Value(0.95)}; invoke(t201272, NM(330), SITE(124996), t201273, uint32_t(4)); }); });
(void)({ const Value t201275 = P14_80350; ({ const Value t201276[] = {({ const Value t201277[] = {TX(12504)}; call(G.run4_3361, undefined, t201277, uint32_t(1)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t201275, NM(330), SITE(124997), t201276, uint32_t(4)); }); });
{ double i_80361 = 0.0;
for (; (i_80361 < 5.0); (i_80361 = (i_80361 + 1.0))) {
{
double y_80362 = (57.6 + (i_80361 * 1.75)); double a2_80363 = (66.0 + (i_80361 * 0.6)); double b_80364 = (92.0 - (i_80361 * 1.7));
(void)({ const Value t201279 = P14_80350; ({ const Value t201280[] = {glue({TX(2295), Value(a2_80363), TX(25), Value(y_80362), TX(2296), Value(b_80364), TX(25), Value((y_80362 - 0.5))}), Value(0.8), TX(1435), Value(0.62)}; invoke(t201279, NM(1710), SITE(124998), t201280, uint32_t(4)); }); });
(void)({ const Value t201281 = P14_80350; ({ const Value t201282[] = {glue({TX(2295), Value(a2_80363), TX(25), Value((y_80362 + 0.55)), TX(2296), Value(b_80364), TX(25), Value((y_80362 + 0.05))}), Value(0.3), TX(1578), Value(0.45)}; invoke(t201281, NM(1710), SITE(124999), t201282, uint32_t(4)); }); });
}
} }
Value L2_80356 = ({ const Value t201283[] = {TX(12505)}; call(G.shut_3360, undefined, t201283, uint32_t(1)); });
(void)({ const Value t201284 = P14_80350; ({ const Value t201285[] = {L2_80356, TX(1457)}; invoke(t201284, NM(343), SITE(125000), t201285, uint32_t(2)); }); });
(void)({ const Value t201286 = P14_80350; ({ const Value t201287[] = {L2_80356, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1435), Value(0.12)}), listed({Value(0.5), TX(1435), Value(0.34)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t201286, NM(1711), SITE(125001), t201287, uint32_t(4)); }); });
(void)({ const Value t201288 = P14_80350; ({ const Value t201289[] = {({ const Value t201290[] = {TX(12506)}; call(G.shut_3360, undefined, t201290, uint32_t(1)); }), TX(1435), Value(0.16)}; invoke(t201288, NM(343), SITE(125002), t201289, uint32_t(3)); }); });
for (Walk t201291(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t201291.next();) { const Value t201292 = listOf(t201291.now()); Value r_80365 = element(t201292, 0.0); Value c2_80366 = element(t201292, 1.0);
(void)({ const Value t201293 = P14_80350; ({ const Value t201294[] = {({ const Value t201295[] = {Value(86.0), Value(43.0), r_80365}; call(G.ov2_3362, undefined, t201295, uint32_t(3)); }), c2_80366}; invoke(t201293, NM(343), SITE(125003), t201294, uint32_t(2)); }); });
}
(void)({ const Value t201296 = P14_80350; ({ const Value t201297[] = {TX(318), ({ const Value t201298[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3362, undefined, t201298, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t201296, NM(383), SITE(125004), t201297, uint32_t(3)); }); });
(void)({ const Value t201299 = P14_80350; ({ const Value t201300[] = {({ const Value t201301[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3362, undefined, t201301, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.35)})})}; invoke(t201299, NM(1711), SITE(125005), t201300, uint32_t(4)); }); });
(void)({ const Value t201302 = P14_80350; ({ const Value t201303[] = {TX(12507), Value(0.25), TX(2318), Value(0.5)}; invoke(t201302, NM(1710), SITE(125006), t201303, uint32_t(4)); }); });
(void)({ const Value t201304 = P14_80350; ({ const Value t201305[] = {TX(1738), ({ const Value t201306[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3362, undefined, t201306, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t201304, NM(383), SITE(125007), t201305, uint32_t(3)); }); });
(void)({ const Value t201307 = P14_80350; ({ const Value t201308[] = {({ const Value t201309[] = {TX(12508)}; call(G.shut_3360, undefined, t201309, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1578), Value(0.02)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201307, NM(1711), SITE(125008), t201308, uint32_t(4)); }); });
(void)({ const Value t201310 = P14_80350; ({ const Value t201311[] = {({ const Value t201312[] = {TX(12509)}; call(G.shut_3360, undefined, t201312, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1578), Value(0.16)}), listed({Value(1.0), TX(1578), Value(0.0)})})}; invoke(t201310, NM(1711), SITE(125009), t201311, uint32_t(4)); }); });
(void)({ const Value t201313 = P14_80350; ({ const Value t201314[] = {L2_80356, Value(0.5), TX(1435), Value(0.7)}; invoke(t201313, NM(1710), SITE(125010), t201314, uint32_t(4)); }); });
for (Walk t201315(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t201315.next();) { const Value t201316 = listOf(t201315.now()); Value x_80367 = element(t201316, 0.0); Value y_80368 = element(t201316, 1.0);
(void)({ const Value t201317 = P14_80350; ({ const Value t201318[] = {({ const Value t201319[] = {x_80367, y_80368, Value(0.5)}; call(G.ov2_3362, undefined, t201319, uint32_t(3)); }), TX(1435), Value(0.8)}; invoke(t201317, NM(343), SITE(125011), t201318, uint32_t(3)); }); });
}
Value M6_80357 = ({ const Value t201320[] = {TX(12510)}; call(G.half2_3358, undefined, t201320, uint32_t(1)); });
(void)({ const Value t201321 = P14_80350; ({ const Value t201322[] = {M6_80357, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t201321, NM(101), SITE(125012), t201322, uint32_t(2)); }); });
(void)({ const Value t201323 = P14_80350; ({ const Value t201324[] = {M6_80357, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t201323, NM(362), SITE(125013), t201324, uint32_t(4)); }); });
(void)({ const Value t201325 = P14_80350; ({ const Value t201326[] = {TX(12511), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t201325, NM(1710), SITE(125014), t201326, uint32_t(4)); }); });
(void)({ const Value t201327 = P14_80350; ({ const Value t201328[] = {({ const Value t201329[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box5_3363, undefined, t201329, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t201327, NM(101), SITE(125015), t201328, uint32_t(2)); }); });
(void)({ const Value t201330 = P14_80350; ({ const Value t201331[] = {({ const Value t201332[] = {TX(12512)}; call(G.half2_3358, undefined, t201332, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t201330, NM(330), SITE(125016), t201331, uint32_t(4)); }); });
Value S37_80358 = ({ const Value t201333[] = {TX(12513)}; call(G.half2_3358, undefined, t201333, uint32_t(1)); });
(void)({ const Value t201334 = P14_80350; ({ const Value t201335[] = {S37_80358, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201334, NM(101), SITE(125017), t201335, uint32_t(2)); }); });
(void)({ const Value t201336 = P14_80350; ({ const Value t201337[] = {S37_80358, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.8), TX(1578), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t201336, NM(362), SITE(125018), t201337, uint32_t(4)); }); });
return undefined;
}
// draw 120714
Value w13654(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80752 = c[0]; Value L2_80753 = c[1]; Value X_80754 = c[2]; 
const Value t202591 = listOf(({ const Value t202590[] = {P14_80752, L2_80753, X_80754, made(SHAPE(1903), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3525, undefined, t202590, uint32_t(4)); })); Value x_80755 = element(t202591, 0.0); Value y_80756 = element(t202591, 1.0);
(void)({ const Value t202592[] = {P14_80752, ({ const Value t202593[] = {Value((num(x_80755) * 0.66)), Value(0.0), Value((num(x_80755) * 0.7)), Value((num(y_80756) - 3.0)), Value(3.0)}; call(G.between4_3535, undefined, t202593, uint32_t(5)); }), Value(0.0), y_80756, Value(0.08)}; call(G.raise_3528, undefined, t202592, uint32_t(5)); });
(void)({ const Value t202594[] = {P14_80752, ({ const Value t202595[] = {Value((num(x_80755) * 0.66)), Value(0.0), Value((num(x_80755) * 0.7)), Value((num(y_80756) - 3.0)), Value(3.0)}; call(G.two5_3533, undefined, t202595, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3527, undefined, t202594, uint32_t(4)); });
(void)({ const Value t202596[] = {P14_80752, Value((num(({ const Value t202597[] = {Value(4.0)}; call(X_80754, undefined, t202597, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t202598[] = {Value((num(L2_80753) - 30.0))}; call(X_80754, undefined, t202598, uint32_t(1)); })) * 0.84)), Value(0.0), add(L2_80753, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202596, uint32_t(8)); });
for (Walk t202599(listed({Value(29.0)})); t202599.next();) { Value m3_80758 = t202599.now();
{
(void)({ const Value t202600 = P14_80752; ({ const Value t202601[] = {glue({TX(2295), Value((num(m3_80758) - 5.4)), TX(25), ({ const Value t202602[] = {Value((num(L2_80753) * 0.34))}; call(G.N5_3521, undefined, t202602, uint32_t(1)); }), TX(2296), add(m3_80758, Value(5.4)), TX(25), ({ const Value t202603[] = {Value((num(L2_80753) * 0.34))}; call(G.N5_3521, undefined, t202603, uint32_t(1)); }), TX(8021), add(m3_80758, Value(1.0)), TX(25), ({ const Value t202604[] = {Value((num(L2_80753) * 0.39))}; call(G.N5_3521, undefined, t202604, uint32_t(1)); }), TX(335), m3_80758, TX(25), ({ const Value t202605[] = {Value((num(L2_80753) * 0.46))}; call(G.N5_3521, undefined, t202605, uint32_t(1)); }), TX(8021), Value((num(m3_80758) - 1.0)), TX(25), ({ const Value t202606[] = {Value((num(L2_80753) * 0.39))}; call(G.N5_3521, undefined, t202606, uint32_t(1)); }), TX(335), Value((num(m3_80758) - 5.4)), TX(25), ({ const Value t202607[] = {Value((num(L2_80753) * 0.34))}; call(G.N5_3521, undefined, t202607, uint32_t(1)); }), TX(2297)}), TX(1435), Value(0.9)}; invoke(t202600, NM(343), SITE(125321), t202601, uint32_t(3)); }); });
}
}
Value q2_80757 = ({ const Value t202608[] = {Value((num(L2_80753) - 36.0))}; call(X_80754, undefined, t202608, uint32_t(1)); });
(void)({ const Value t202609[] = {P14_80752, Value((num(q2_80757) * 0.66)), Value((num(q2_80757) * 0.94)), Value((num(L2_80753) - 64.0)), Value((num(L2_80753) - 38.0))}; call(G.lid4_3531, undefined, t202609, uint32_t(5)); });
return undefined;
}
// car 121251
Value w13713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_80962 = c[0]; Value spec_80963 = c[1]; 
Value q2_80964 = ({ const Value t203181 = get(self, NM(1371), SITE(125803)); ({ const Value t203182[] = {key7_80962}; invoke(t203181, NM(325), SITE(125804), t203182, uint32_t(1)); }); });
if (!truthy(q2_80964)) {
{
(void)({ const Value t203183 = get(self, NM(1371), SITE(125805)); ({ const Value t203184[] = {key7_80962, (q2_80964 = made(SHAPE(1929), {null}))}; invoke(t203183, NM(328), SITE(125806), t203184, uint32_t(2)); }); });
Value m3_80965 = ({ Obj* t203185 = object(2); t203185->put(NM(341), key7_80962); copyInto(t203185, spec_80963); Value{t203185}; });
if (truthy(get(self, NM(88), SITE(125807)))) {
(void)({ const Value t203186 = get(self, NM(88), SITE(125808)); ({ const Value t203187[] = {made(SHAPE(1930), {m3_80965})}; invoke(t203186, NM(2299), SITE(125809), t203187, uint32_t(1)); }); });
} else {
(void)({ const Value t203188 = get(self, NM(361), SITE(125810)); ({ const Value t203189[] = {m3_80965}; invoke(t203188, NM(907), SITE(125811), t203189, uint32_t(1)); }); });
}
}
}
(void)({ Value t203192 = q2_80964; ({ const Value t203191 = ({ const Value t203190 = global(NM(1006), SITE(125812)); invoke(t203190, NM(916), SITE(125813), nullptr, uint32_t(0)); }); set(t203192, NM(1102), t203191, SITE(125814)); t203191; }); });
return get(q2_80964, NM(645), SITE(125815));
}
// one 121327
Value w13723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t203273 = listOf(c[0]); Value what_80992 = element(t203273, 0.0); Value a2_80993 = element(t203273, 1.0); Value b_80994 = element(t203273, 2.0); Value c2_80995 = element(t203273, 3.0); Value d_80996 = element(t203273, 4.0); Value e_80997 = element(t203273, 5.0); Value f3_80998 = element(t203273, 6.0); 
const Value t203274 = self; needObject(t203274); Value gl_80999 = get(t203274, NM(75), SITE(125899)); Value o_81000 = get(t203274, NM(133), SITE(125900));
{ const Value t203275 = what_80992; int t203276 = -1; if (t203276 < 0 && equal(t203275, TX(1416))) t203276 = 0; if (t203276 < 0 && equal(t203275, TX(12610))) t203276 = 1; if (t203276 < 0 && equal(t203275, TX(670))) t203276 = 2; if (t203276 < 0 && equal(t203275, TX(12611))) t203276 = 3; if (t203276 < 0 && equal(t203275, TX(4344))) t203276 = 4; if (t203276 < 0 && equal(t203275, TX(3526))) t203276 = 5; if (t203276 < 0 && equal(t203275, TX(12612))) t203276 = 6; if (t203276 < 0 && equal(t203275, TX(1281))) t203276 = 7; if (t203276 < 0 && equal(t203275, TX(12613))) t203276 = 8; if (t203276 < 0 && equal(t203275, TX(2311))) t203276 = 9; if (t203276 < 0 && equal(t203275, TX(12614))) t203276 = 10; if (t203276 < 0 && equal(t203275, TX(12616))) t203276 = 11; if (t203276 < 0 && equal(t203275, TX(12618))) t203276 = 12; if (t203276 < 0 && equal(t203275, TX(4585))) t203276 = 13; if (t203276 < 0 && equal(t203275, TX(1971))) t203276 = 14; if (t203276 < 0 && equal(t203275, TX(12619))) t203276 = 15; if (t203276 < 0 && equal(t203275, TX(12617))) t203276 = 16; switch (t203276) {
case 0: {
(void)({ const Value t203277 = o_81000; ({ const Value t203278[] = {a2_80993, ({ const Value t203279 = gl_80999; ({ const Value t203280[] = {b_80994, c2_80995}; invoke(t203279, NM(1605), SITE(125901), t203280, uint32_t(2)); }); })}; invoke(t203277, NM(328), SITE(125902), t203278, uint32_t(2)); }); });
return get(c2_80995, NM(2797), SITE(125903));
}
case 1: {
(void)({ const Value t203281 = o_81000; ({ const Value t203282[] = {a2_80993, ({ const Value t203283 = gl_80999; ({ const Value t203284[] = {b_80994, c2_80995, d_80996}; invoke(t203283, NM(1291), SITE(125904), t203284, uint32_t(3)); }); })}; invoke(t203281, NM(328), SITE(125905), t203282, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t203285 = gl_80999; ({ const Value t203286[] = {({ const Value t203287 = o_81000; ({ const Value t203288[] = {a2_80993}; invoke(t203287, NM(325), SITE(125906), t203288, uint32_t(1)); }); }), b_80994, c2_80995, d_80996, e_80997, f3_80998}; invoke(t203285, NM(2741), SITE(125907), t203286, uint32_t(6)); }); });
return get(b_80994, NM(2797), SITE(125908));
}
case 3: {
(void)({ const Value t203289 = gl_80999; ({ const Value t203290[] = {({ const Value t203291 = o_81000; ({ const Value t203292[] = {a2_80993}; invoke(t203291, NM(325), SITE(125909), t203292, uint32_t(1)); }); })}; invoke(t203289, NM(2762), SITE(125910), t203290, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t203293 = get(self, NM(1520), SITE(125911)); ({ const Value t203294[] = {listed({({ const Value t203295 = global(NM(1006), SITE(125912)); invoke(t203295, NM(916), SITE(125913), nullptr, uint32_t(0)); }), what_80992, ({ const Value t203296 = o_81000; ({ const Value t203297[] = {a2_80993}; invoke(t203296, NM(325), SITE(125914), t203297, uint32_t(1)); }); })})}; invoke(t203293, NM(5), SITE(125915), t203294, uint32_t(1)); }); });
(void)({ const Value t203298 = o_81000; ({ const Value t203299[] = {a2_80993}; invoke(t203298, NM(611), SITE(125916), t203299, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t203300 = a2_80993; set(self, NM(2351), t203300, SITE(125917)); t203300; });
return Value(0.0);
}
case 7: {
(void)({ Value t203302; t203302 = ({ const Value t203303 = get(self, NM(432), SITE(125918)); if (t203303.none()) goto L203301; ({ const Value t203304[] = {a2_80993, b_80994}; invoke(t203303, NM(1970), SITE(125919), t203304, uint32_t(2)); }); }); L203301: t203302; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t203305 = get(self, NM(432), SITE(125920)); !truthy(t203305) ? t203305 : Value(equal(a2_80993, get(get(self, NM(432), SITE(125921)), NM(2523), SITE(125922)))); }))) {
(void)({ Value t203308 = get(self, NM(432), SITE(125925)); ({ const double t203307 = Jmax(num(({ const Value t203306 = get(get(self, NM(432), SITE(125923)), NM(2352), SITE(125924)); truthy(t203306) ? t203306 : Value(0.0); })), num(b_80994)); set(t203308, NM(2352), Value(t203307), SITE(125926)); t203307; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_81001 = ({ const Value t203309 = get(self, NM(1371), SITE(125927)); ({ const Value t203310[] = {a2_80993}; invoke(t203309, NM(325), SITE(125928), t203310, uint32_t(1)); }); });
if (truthy(q2_81001)) {
(void)({ const Value t203314 = ({ const Value t203312 = ({ const Value t203311 = b_80994; truthy(t203311) ? t203311 : Value(array()); }); ({ const Value t203313[] = {Value(function(w13724, "", 1, {o_81000}, 2))}; invoke(t203312, NM(41), SITE(125929), t203313, uint32_t(1)); }); }); set(q2_81001, NM(645), t203314, SITE(125930)); t203314; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t203315 = global(NM(2151), SITE(125931)); ({ const Value t203316[] = {TX(6694), a2_80993}; invoke(t203315, NM(58), SITE(125932), t203316, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_80993, get(self, NM(2330), SITE(125933)))) {
(void)({ const Value t203317 = element(self, b_80994); ({ const Value t203318[] = {c2_80995, ({ Obj* t203319 = object(8); copyInto(t203319, d_80996); t203319->put(NM(88), c2_80995); t203319->put(NM(287), ({ const Value t203320 = o_81000; ({ const Value t203321[] = {get(d_80996, NM(287), SITE(125934))}; invoke(t203320, NM(325), SITE(125935), t203321, uint32_t(1)); }); })); t203319->put(NM(527), ({ const Value t203322 = o_81000; ({ const Value t203323[] = {get(d_80996, NM(527), SITE(125936))}; invoke(t203322, NM(325), SITE(125937), t203323, uint32_t(1)); }); })); t203319->put(NM(2255), ({ const Value t203324 = o_81000; ({ const Value t203325[] = {get(d_80996, NM(2255), SITE(125938))}; invoke(t203324, NM(325), SITE(125939), t203325, uint32_t(1)); }); })); t203319->put(NM(868), ({ const Value t203326 = o_81000; ({ const Value t203327[] = {get(d_80996, NM(868), SITE(125940))}; invoke(t203326, NM(325), SITE(125941), t203327, uint32_t(1)); }); })); t203319->put(NM(2856), ({ const Value t203328 = o_81000; ({ const Value t203329[] = {get(d_80996, NM(2856), SITE(125942))}; invoke(t203328, NM(325), SITE(125943), t203329, uint32_t(1)); }); })); t203319->put(NM(555), ({ const Value t203335 = ({ Value t203331; t203331 = ({ const Value t203334 = ({ const Value t203332 = element(self, b_80994); ({ const Value t203333[] = {c2_80995}; invoke(t203332, NM(325), SITE(125944), t203333, uint32_t(1)); }); }); if (t203334.none()) goto L203330; get(t203334, NM(1321), SITE(125945)); }); L203330: t203331; }); truthy(t203335) ? t203335 : Value(array()); })); Value{t203319}; })}; invoke(t203317, NM(328), SITE(125946), t203318, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_81005 = ({ const bool t203338 = equal(a2_80993, get(self, NM(2330), SITE(125947))); !t203338 ? Value(t203338) : ({ const Value t203336 = element(self, b_80994); ({ const Value t203337[] = {c2_80995}; invoke(t203336, NM(325), SITE(125948), t203337, uint32_t(1)); }); }); });
if (truthy(({ const Value t203339 = q2_81005; !truthy(t203339) ? t203339 : Value(equal(b_80994, TX(4245))); }))) {
(void)({ const bool t203340 = true; set(q2_81005, NM(502), Value(t203340), SITE(125949)); t203340; });
} else {
if (truthy(q2_81005)) {
(void)({ const Value t203341 = element(self, b_80994); ({ const Value t203342[] = {c2_80995}; invoke(t203341, NM(611), SITE(125950), t203342, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_81006 = ({ const bool t203345 = equal(a2_80993, get(self, NM(2330), SITE(125951))); !t203345 ? Value(t203345) : ({ const Value t203343 = get(self, NM(346), SITE(125952)); ({ const Value t203344[] = {b_80994}; invoke(t203343, NM(325), SITE(125953), t203344, uint32_t(1)); }); }); });
if (truthy(q2_81006)) {
{
(void)({ const Value t203348 = ({ const Value t203346 = o_81000; ({ const Value t203347[] = {c2_80995}; invoke(t203346, NM(325), SITE(125954), t203347, uint32_t(1)); }); }); set(q2_81006, NM(811), t203348, SITE(125955)); t203348; });
(void)({ const Value t203351 = ({ const Value t203349 = o_81000; ({ const Value t203350[] = {d_80996}; invoke(t203349, NM(325), SITE(125956), t203350, uint32_t(1)); }); }); set(q2_81006, NM(3035), t203351, SITE(125957)); t203351; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_81007 = ({ const bool t203354 = equal(a2_80993, get(self, NM(2330), SITE(125958))); !t203354 ? Value(t203354) : ({ const Value t203352 = get(self, NM(346), SITE(125959)); ({ const Value t203353[] = {b_80994}; invoke(t203352, NM(325), SITE(125960), t203353, uint32_t(1)); }); }); });
if (truthy(q2_81007)) {
{
(void)({ const Value t203357 = ({ const Value t203355 = o_81000; ({ const Value t203356[] = {c2_80995}; invoke(t203355, NM(325), SITE(125961), t203356, uint32_t(1)); }); }); set(q2_81007, NM(1611), t203357, SITE(125962)); t203357; });
(void)({ const Value t203360 = ({ const Value t203358 = o_81000; ({ const Value t203359[] = {d_80996}; invoke(t203358, NM(325), SITE(125963), t203359, uint32_t(1)); }); }); set(q2_81007, NM(3036), t203360, SITE(125964)); t203360; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_81008 = ({ const bool t203363 = equal(a2_80993, get(self, NM(2330), SITE(125965))); !t203363 ? Value(t203363) : ({ const Value t203361 = element(self, b_80994); ({ const Value t203362[] = {c2_80995}; invoke(t203361, NM(325), SITE(125966), t203362, uint32_t(1)); }); }); });
if (truthy(q2_81008)) {
(void)({ Value t203380 = get(q2_81008, NM(555), SITE(125981)); ({ const Value t203379 = (truthy(({ Value t203377; t203377 = ({ const Value t203378 = e_80997; if (t203378.none()) goto L203376; get(t203378, NM(766), SITE(125980)); }); L203376: t203377; })) ? e_80997 : ({ const Value t203375 = e_80997; !truthy(t203375) ? t203375 : ({ Obj* t203364 = object(7); t203364->put(NM(361), ({ const Value t203365 = o_81000; ({ const Value t203366[] = {get(e_80997, NM(361), SITE(125967))}; invoke(t203365, NM(325), SITE(125968), t203366, uint32_t(1)); }); })); t203364->put(NM(559), ({ const Value t203367 = o_81000; ({ const Value t203368[] = {get(e_80997, NM(559), SITE(125969))}; invoke(t203367, NM(325), SITE(125970), t203368, uint32_t(1)); }); })); t203364->put(NM(1013), ({ const Value t203369 = o_81000; ({ const Value t203370[] = {get(e_80997, NM(1013), SITE(125971))}; invoke(t203369, NM(325), SITE(125972), t203370, uint32_t(1)); }); })); t203364->put(NM(89), ({ const Value t203371 = o_81000; ({ const Value t203372[] = {get(e_80997, NM(89), SITE(125973))}; invoke(t203371, NM(325), SITE(125974), t203372, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_80997, NM(2880), SITE(125975))) ? TX(12624) : TX(292))); t203364->put(k_, ({ const Value t203373 = o_81000; ({ const Value t203374[] = {get(e_80997, NM(379), SITE(125976))}; invoke(t203373, NM(325), SITE(125977), t203374, uint32_t(1)); }); })); } t203364->put(NM(300), get(e_80997, NM(300), SITE(125978))); t203364->put(NM(351), get(e_80997, NM(351), SITE(125979))); Value{t203364}; }); })); put(t203380, d_80996, t203379); t203379; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_80993, get(self, NM(2330), SITE(125982)))) {
{
Value q2_81009 = c2_80995; Value m3_81010 = (truthy(get(q2_81009, NM(955), SITE(125999))) ? ({ const Value t203381 = o_81000; ({ const Value t203382[] = {get(q2_81009, NM(361), SITE(125983))}; invoke(t203381, NM(325), SITE(125984), t203382, uint32_t(1)); }); }) : ({ const Value t203383 = gl_80999; ({ const Value t203384[] = {TX(1964), ({ const Value t203385[] = {listed({get(q2_81009, NM(442), SITE(125985)), get(q2_81009, NM(728), SITE(125986)), Value(0.0), Value(0.0), Value(1.0), get(q2_81009, NM(727), SITE(125987)), get(q2_81009, NM(728), SITE(125988)), Value(0.0), Value(1.0), Value(1.0), get(q2_81009, NM(727), SITE(125989)), get(q2_81009, NM(729), SITE(125990)), Value(0.0), Value(1.0), Value(0.0), get(q2_81009, NM(442), SITE(125991)), get(q2_81009, NM(728), SITE(125992)), Value(0.0), Value(0.0), Value(1.0), get(q2_81009, NM(727), SITE(125993)), get(q2_81009, NM(729), SITE(125994)), Value(0.0), Value(1.0), Value(0.0), get(q2_81009, NM(442), SITE(125995)), get(q2_81009, NM(729), SITE(125996)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(624), SITE(125997)), t203385, uint32_t(1)); })}; invoke(t203383, NM(1605), SITE(125998), t203384, uint32_t(2)); }); }));
Value was_81011 = ({ const Value t203386 = get(self, NM(449), SITE(126000)); ({ const Value t203387[] = {b_80994}; invoke(t203386, NM(325), SITE(126001), t203387, uint32_t(1)); }); });
if (truthy(({ const Value t203388 = was_81011; !truthy(t203388) ? t203388 : Value(!truthy(get(was_81011, NM(955), SITE(126002)))); }))) {
(void)({ const Value t203389 = gl_80999; ({ const Value t203390[] = {get(was_81011, NM(361), SITE(126003))}; invoke(t203389, NM(586), SITE(126004), t203390, uint32_t(1)); }); });
}
(void)({ const Value t203391 = get(self, NM(449), SITE(126005)); ({ const Value t203392[] = {b_80994, ({ Obj* t203393 = object(4); copyInto(t203393, q2_81009); t203393->put(NM(89), ({ const Value t203394 = o_81000; ({ const Value t203395[] = {get(q2_81009, NM(89), SITE(126006))}; invoke(t203394, NM(325), SITE(126007), t203395, uint32_t(1)); }); })); t203393->put(NM(559), ({ const Value t203396 = o_81000; ({ const Value t203397[] = {get(q2_81009, NM(559), SITE(126008))}; invoke(t203396, NM(325), SITE(126009), t203397, uint32_t(1)); }); })); t203393->put(NM(361), m3_81010); Value{t203393}; })}; invoke(t203391, NM(328), SITE(126010), t203392, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// stands2 121595
Value w13736(const Call& c) { (void)c;     Value o_81094 = c[0]; Value H5_81095 = c[1]; 
return (truthy(get(o_81094, NM(1373), SITE(126262))) ? listed({made(SHAPE(1935), {get(o_81094, NM(283), SITE(126254)), ({ const Value t203661[] = {get(o_81094, NM(283), SITE(126255))}; call(H5_81095, undefined, t203661, uint32_t(1)); }), Value(std::atan((({ Value t203664 = ({ const Value t203662[] = {add(get(o_81094, NM(283), SITE(126256)), Value(1.0))}; call(H5_81095, undefined, t203662, uint32_t(1)); }); (num(t203664) - num(({ const Value t203663[] = {Value((num(get(o_81094, NM(283), SITE(126257))) - 1.0))}; call(H5_81095, undefined, t203663, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t203666 = get(o_81094, NM(88), SITE(126258)); Value t203667 = get(o_81094, NM(660), SITE(126259)); Value t203668 = get(o_81094, NM(283), SITE(126260)); f553(t203666, t203667, t203668, ({ const Value t203665 = get(o_81094, NM(121), SITE(126261)); truthy(t203665) ? t203665 : Value(1.0); }), H5_81095); }));
}
// constructor 121610
Value w13738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t203676 = Value(array()); set(self, NM(330), t203676, SITE(126269)); t203676; });
(void)({ const Value t203677 = null; set(self, NM(824), t203677, SITE(126270)); t203677; });
(void)({ const double t203678 = 0.0; set(self, NM(652), Value(t203678), SITE(126271)); t203678; });
(void)({ const double t203679 = 0.0; set(self, NM(110), Value(t203679), SITE(126272)); t203679; });
(void)({ const Value t203680 = null; set(self, NM(321), t203680, SITE(126273)); t203680; });
(void)({ const double t203681 = 0.0; set(self, NM(133), Value(t203681), SITE(126274)); t203681; });
(void)({ const double t203682 = 0.0; set(self, NM(2531), Value(t203682), SITE(126275)); t203682; });
(void)({ const double t203683 = 0.0; set(self, NM(301), Value(t203683), SITE(126276)); t203683; });
(void)({ const double t203684 = 0.0; set(self, NM(2590), Value(t203684), SITE(126277)); t203684; });
(void)({ const double t203686 = ({ const double t203685 = 0.0; set(self, NM(3057), Value(t203685), SITE(126278)); t203685; }); set(self, NM(3058), Value(t203686), SITE(126279)); t203686; });
return self;
}
// place 125473
Value w14113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_82952 = get(self, NM(285), SITE(130485)); Value w_82953 = get(get(self, NM(283), SITE(130486)), NM(32), SITE(130487)); Value S37_82954 = get(self, NM(131), SITE(130488)); bool round13_82955 = ({ const bool t209302 = ((!truthy(get(self, NM(106), SITE(130489))) && !truthy(get(D9_82952, NM(1621), SITE(130490)))) && !truthy(get(D9_82952, NM(1845), SITE(130491)))); set(self, NM(40), Value(t209302), SITE(130492)); t209302; }); double k_82956 = (round13_82955 ? ({ double t209303 = (num(w_82953) / 2.0); (t209303 / (num(get(S37_82954, NM(313), SITE(130493))) * 1.17)); }) : (num(w_82953) / (200.0 * Jmax(1.0, num(get(D9_82952, NM(2423), SITE(130494)))))));
return made(SHAPE(1097), {Value(({ double t209304 = (num(w_82953) / 2.0); (t209304 - (round13_82955 ? (num(get(S37_82954, NM(0), SITE(130495))) * k_82956) : 0.0)); })), Value(({ double t209305 = (num(w_82953) / 2.0); (t209305 - (round13_82955 ? (num(get(S37_82954, NM(33), SITE(130496))) * k_82956) : 0.0)); })), Value(k_82956), Value((200.0 * k_82956)), Value((num(w_82953) / 2.0)), Value(0.0), w_82953, w_82953});
}
// sheet 125969
Value w14160(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_5930;
}
// boxstand 126299
Value w14266(const Call& c) { (void)c;     Value p_83310 = c[0]; Value h4_83311 = c[1]; 
(void)({ const Value t209995 = p_83310; ({ const Value t209996[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_83311}), listed({Value((-0.17)), h4_83311})}), TX(13004)}; invoke(t209995, NM(702), SITE(131085), t209996, uint32_t(2)); }); });
(void)({ const Value t209997 = p_83310; ({ const Value t209998[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_83311) - 0.07))}), listed({Value((-0.1)), Value((num(h4_83311) - 0.07))})}), TX(13005), Value(0.0)}; invoke(t209997, NM(702), SITE(131086), t209998, uint32_t(3)); }); });
(void)({ const Value t209999 = p_83310; ({ const Value t210000[] = {Value((-0.19)), Value((num(h4_83311) - 0.025)), Value(0.38), Value(0.025), TX(349), Value(1.0), Value(0.008)}; invoke(t209999, NM(313), SITE(131087), t210000, uint32_t(7)); }); });
return undefined;
}
// bolts 126926
Value w14347(const Call& c) { (void)c;     Value p_83552 = c[0]; Value l_83553 = c[1]; Value r_83554 = c[2]; 
return ({ const Value t210852 = l_83553; ({ const Value t210853[] = {Value(function(w14348, "", 2, {p_83552, r_83554}, 2))}; invoke(t210852, NM(12), SITE(131552), t210853, uint32_t(1)); }); });
}
// blown 127095
Value w14359(const Call& c) { (void)c;     Value p_83582 = c[0]; Value G14_83583 = c[1]; Value t210909 = c[2]; if (t210909.undef()) t210909 = Value(0.0); Value pitch_83584 = t210909; Value t210910 = c[3]; if (t210910.undef()) t210910 = Value(0.0); Value j_83585 = t210910; Value t210911 = c[4]; if (t210911.undef()) t210911 = Value(object()); Value o_83586 = t210911; 
return ({ const Value t210912 = p_83582; ({ const Value t210913[] = {Value(0.0), get(G14_83583, NM(313), SITE(131578)), Value(function(w14360, "", 1, {G14_83583, j_83585, o_83586}, 2)), pitch_83584}; invoke(t210912, NM(546), SITE(131579), t210913, uint32_t(4)); }); });
}
// clamp17 127342
Value w14387(const Call& c) { (void)c;     Value x_83682 = c[0]; Value t211134 = c[1]; if (t211134.undef()) t211134 = Value(0.0); Value a2_83683 = t211134; Value t211135 = c[2]; if (t211135.undef()) t211135 = Value(1.0); Value b_83684 = t211135; 
return (less(x_83682, a2_83683, 0) ? a2_83683 : (less(x_83682, b_83684, 1) ? b_83684 : x_83682));
}
// function 127553
Value w14406(const Call& c) { (void)c;     Value v_83814 = c[0]; 
return Value((num(v_83814) / 100.0));
}
// opening 129589
Value w14544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84634 = c[0]; Value ox_84635 = c[1]; Value y_84636 = c[2]; Value k_84637 = c[3]; 
Value q2_84638 = get(self, NM(850), SITE(133989)); const Value t213988 = listOf(get(self, NM(649), SITE(133990))); Value sx_84639 = element(t213988, 0.0); Value sy_84640 = element(t213988, 1.0);
(void)({ const Value t213989 = x_84634; invoke(t213989, NM(54), SITE(133991), nullptr, uint32_t(0)); });
(void)({ const Value t213990 = x_84634; invoke(t213990, NM(148), SITE(133992), nullptr, uint32_t(0)); });
(void)({ const Value t213991 = self; ({ const Value t213992[] = {x_84634, ox_84635, y_84636, k_84637}; invoke(t213991, NM(1061), SITE(133993), t213992, uint32_t(4)); }); });
(void)({ const Value t213993 = TX(390); set(x_84634, NM(49), t213993, SITE(133994)); t213993; });
(void)({ const Value t213994 = x_84634; invoke(t213994, NM(74), SITE(133995), nullptr, uint32_t(0)); });
(void)({ const Value t213995 = x_84634; invoke(t213995, NM(54), SITE(133996), nullptr, uint32_t(0)); });
(void)({ const Value t213996 = x_84634; invoke(t213996, NM(414), SITE(133997), nullptr, uint32_t(0)); });
(void)({ const Value t213997 = TX(13256); set(x_84634, NM(49), t213997, SITE(133998)); t213997; });
(void)({ const Value t213998 = x_84634; ({ const Value t213999[] = {f14545(get(q2_84638, NM(442), SITE(133999)), ox_84635, k_84637), Value(f14546(Value((num(get(q2_84638, NM(38), SITE(134000))) - 0.05)), y_84636, k_84637)), Value((({ Value t214000 = get(q2_84638, NM(727), SITE(134001)); (num(t214000) - num(get(q2_84638, NM(442), SITE(134002)))); }) * num(k_84637))), Value(((({ Value t214001 = get(q2_84638, NM(38), SITE(134003)); (num(t214001) - num(get(q2_84638, NM(152), SITE(134004)))); }) - 0.02) * num(k_84637)))}; invoke(t213998, NM(73), SITE(134005), t213999, uint32_t(4)); }); });
(void)({ const Value t214002 = TX(51); set(x_84634, NM(126), t214002, SITE(134006)); t214002; });
(void)({ const Value t214003 = TX(51); set(x_84634, NM(125), t214003, SITE(134007)); t214003; });
for (Walk t214004(listed({listed({TX(1524), Value(0.19)}), listed({TX(3601), Value(0.15)})})); t214004.next();) { const Value t214005 = listOf(t214004.now()); Value c2_84645 = element(t214005, 0.0); Value w_84646 = element(t214005, 1.0);
{
(void)({ const Value t214006 = c2_84645; set(x_84634, NM(146), t214006, SITE(134008)); t214006; });
(void)({ const double t214007 = (num(w_84646) * num(k_84637)); set(x_84634, NM(147), Value(t214007), SITE(134009)); t214007; });
(void)({ const Value t214008 = x_84634; invoke(t214008, NM(148), SITE(134010), nullptr, uint32_t(0)); });
(void)({ const Value t214009 = x_84634; ({ const Value t214010[] = {f14545(add(sx_84639, Value(0.3)), ox_84635, k_84637), Value(f14546(Value((num(sy_84640) - 0.12)), y_84636, k_84637))}; invoke(t214009, NM(149), SITE(134011), t214010, uint32_t(2)); }); });
(void)({ const Value t214011 = x_84634; ({ const Value t214012[] = {f14545(Value((num(sx_84639) - 0.1)), ox_84635, k_84637), Value(f14546(Value((num(sy_84640) - 0.17)), y_84636, k_84637))}; invoke(t214011, NM(62), SITE(134012), t214012, uint32_t(2)); }); });
(void)({ const Value t214013 = x_84634; ({ const Value t214014[] = {f14545(Value((num(sx_84639) - 0.27)), ox_84635, k_84637), Value(f14546(add(sy_84640, Value(0.38)), y_84636, k_84637))}; invoke(t214013, NM(62), SITE(134013), t214014, uint32_t(2)); }); });
(void)({ const Value t214015 = x_84634; invoke(t214015, NM(150), SITE(134014), nullptr, uint32_t(0)); });
(void)({ const double t214016 = ((num(w_84646) * 0.72) * num(k_84637)); set(x_84634, NM(147), Value(t214016), SITE(134015)); t214016; });
(void)({ const Value t214017 = x_84634; invoke(t214017, NM(148), SITE(134016), nullptr, uint32_t(0)); });
(void)({ const Value t214018 = x_84634; ({ const Value t214019[] = {f14545(Value((num(sx_84639) - 0.3)), ox_84635, k_84637), Value(f14546(add(sy_84640, Value(0.58)), y_84636, k_84637))}; invoke(t214018, NM(149), SITE(134017), t214019, uint32_t(2)); }); });
(void)({ const Value t214020 = x_84634; ({ const Value t214021[] = {f14545(Value((num(sx_84639) - 0.31)), ox_84635, k_84637), Value(f14546(add(sy_84640, Value(0.64)), y_84636, k_84637))}; invoke(t214020, NM(62), SITE(134018), t214021, uint32_t(2)); }); });
(void)({ const Value t214022 = x_84634; invoke(t214022, NM(150), SITE(134019), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t214023 = TX(3624); set(x_84634, NM(146), t214023, SITE(134020)); t214023; });
(void)({ const double t214024 = Jmax(1.0, (0.03 * num(k_84637))); set(x_84634, NM(147), Value(t214024), SITE(134021)); t214024; });
(void)({ const Value t214025 = x_84634; invoke(t214025, NM(148), SITE(134022), nullptr, uint32_t(0)); });
(void)({ const Value t214026 = x_84634; ({ const Value t214027[] = {f14545(add(sx_84639, Value(0.5)), ox_84635, k_84637), Value(f14546(add(sy_84640, Value(0.12)), y_84636, k_84637))}; invoke(t214026, NM(149), SITE(134023), t214027, uint32_t(2)); }); });
(void)({ const Value t214028 = x_84634; ({ const Value t214029[] = {f14545(add(sx_84639, Value(0.37)), ox_84635, k_84637), Value(f14546(add(sy_84640, Value(0.45)), y_84636, k_84637))}; invoke(t214028, NM(62), SITE(134024), t214029, uint32_t(2)); }); });
(void)({ const Value t214030 = x_84634; invoke(t214030, NM(150), SITE(134025), nullptr, uint32_t(0)); });
(void)({ const Value t214031 = TX(2519); set(x_84634, NM(49), t214031, SITE(134026)); t214031; });
(void)({ const Value t214032 = x_84634; invoke(t214032, NM(148), SITE(134027), nullptr, uint32_t(0)); });
(void)({ const Value t214033 = x_84634; ({ const Value t214034[] = {f14545(add(get(q2_84638, NM(727), SITE(134028)), Value(0.1)), ox_84635, k_84637), Value(f14546(add(get(q2_84638, NM(152), SITE(134029)), Value(0.02)), y_84636, k_84637))}; invoke(t214033, NM(149), SITE(134030), t214034, uint32_t(2)); }); });
(void)({ const Value t214035 = x_84634; ({ const Value t214036[] = {f14545(add(sx_84639, Value(0.6)), ox_84635, k_84637), Value(f14546(get(q2_84638, NM(152), SITE(134031)), y_84636, k_84637))}; invoke(t214035, NM(62), SITE(134032), t214036, uint32_t(2)); }); });
(void)({ const Value t214037 = x_84634; ({ const Value t214038[] = {f14545(add(sx_84639, Value(0.66)), ox_84635, k_84637), Value(f14546(Value((num(sy_84640) - 0.05)), y_84636, k_84637))}; invoke(t214037, NM(62), SITE(134033), t214038, uint32_t(2)); }); });
(void)({ const Value t214039 = x_84634; ({ const Value t214040[] = {f14545(add(get(q2_84638, NM(727), SITE(134034)), Value(0.1)), ox_84635, k_84637), Value(f14546(Value((num(sy_84640) - 0.2)), y_84636, k_84637))}; invoke(t214039, NM(62), SITE(134035), t214040, uint32_t(2)); }); });
(void)({ const Value t214041 = x_84634; invoke(t214041, NM(74), SITE(134036), nullptr, uint32_t(0)); });
(void)({ const Value t214043 = ({ const Value t214042 = get(self, NM(999), SITE(134037)); truthy(t214042) ? t214042 : G.FILL2_3802; }); set(x_84634, NM(49), t214043, SITE(134038)); t214043; });
(void)({ const Value t214044 = x_84634; ({ const Value t214045[] = {f14545(Value((num(get(q2_84638, NM(442), SITE(134039))) - 0.1)), ox_84635, k_84637), Value(f14546(add(get(q2_84638, NM(642), SITE(134040)), Value(0.045)), y_84636, k_84637)), Value(((({ Value t214046 = get(q2_84638, NM(727), SITE(134041)); (num(t214046) - num(get(q2_84638, NM(442), SITE(134042)))); }) + 0.2) * num(k_84637))), Value((0.06 * num(k_84637)))}; invoke(t214044, NM(73), SITE(134043), t214045, uint32_t(4)); }); });
(void)({ const Value t214047 = TX(3822); set(x_84634, NM(49), t214047, SITE(134044)); t214047; });
(void)({ const Value t214048 = x_84634; ({ const Value t214049[] = {f14545(Value((num(get(q2_84638, NM(442), SITE(134045))) - 0.1)), ox_84635, k_84637), Value(f14546(add(get(q2_84638, NM(642), SITE(134046)), Value(0.045)), y_84636, k_84637)), Value(((({ Value t214050 = get(q2_84638, NM(727), SITE(134047)); (num(t214050) - num(get(q2_84638, NM(442), SITE(134048)))); }) + 0.2) * num(k_84637))), Value((0.06 * num(k_84637)))}; invoke(t214048, NM(73), SITE(134049), t214049, uint32_t(4)); }); });
(void)({ const Value t214051 = x_84634; invoke(t214051, NM(61), SITE(134050), nullptr, uint32_t(0)); });
(void)({ const Value t214052 = x_84634; invoke(t214052, NM(148), SITE(134051), nullptr, uint32_t(0)); });
(void)({ const Value t214053 = self; ({ const Value t214054[] = {x_84634, ox_84635, y_84636, k_84637}; invoke(t214053, NM(1061), SITE(134052), t214054, uint32_t(4)); }); });
(void)({ const Value t214056 = ({ const Value t214055 = self; invoke(t214055, NM(599), SITE(134053), nullptr, uint32_t(0)); }); set(x_84634, NM(146), t214056, SITE(134054)); t214056; });
(void)({ const double t214057 = 1.0; set(x_84634, NM(147), Value(t214057), SITE(134055)); t214057; });
(void)({ const Value t214058 = TX(51); set(x_84634, NM(125), t214058, SITE(134056)); t214058; });
(void)({ const Value t214059 = x_84634; invoke(t214059, NM(150), SITE(134057), nullptr, uint32_t(0)); });
(void)({ const Value t214060 = x_84634; invoke(t214060, NM(61), SITE(134058), nullptr, uint32_t(0)); });
return undefined;
}
// ahead 130952
Value w14647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85373 = c[0]; Value box10_85374 = c[1]; Value st4_85375 = c[2]; Value q2_85376 = c[3]; 
if (truthy(({ const Value t215884 = get(q2_85376, NM(1313), SITE(135661)); !truthy(t215884) ? t215884 : ({ const Value t215883 = ({ Value t215878; t215878 = ({ const Value t215879 = get(q2_85376, NM(1420), SITE(135662)); if (t215879.none()) goto L215877; get(t215879, NM(1747), SITE(135663)); }); L215877: t215878; }); truthy(t215883) ? t215883 : Value(((equal(get(q2_85376, NM(1313), SITE(135664)), Value(1.0)) && equal(({ Value t215881; t215881 = ({ const Value t215882 = get(q2_85376, NM(1420), SITE(135665)); if (t215882.none()) goto L215880; get(t215882, NM(9), SITE(135666)); }); L215880: t215881; }), TX(2523))) && equal(get(get(get(q2_85376, NM(1420), SITE(135667)), NM(127), SITE(135668)), NM(9), SITE(135669)), TX(1239)))); }); }))) {
(void)(q2_85376 = ({ Obj* t215885 = object(2); copyInto(t215885, q2_85376); t215885->put(NM(1313), Value(0.0)); Value{t215885}; }));
}
(void)({ const double t215886 = 0.0; set(self, NM(1748), Value(t215886), SITE(135670)); t215886; });
Value t_85377 = get(self, NM(89), SITE(135671)); Value now3_85378 = ({ const Value t215887 = global(NM(1006), SITE(135672)); invoke(t215887, NM(916), SITE(135673), nullptr, uint32_t(0)); }); Value dt_85379 = ({ const Value t215888[] = {Value(((num(now3_85378) - num(get(self, NM(1284), SITE(135674)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_3897, undefined, t215888, uint32_t(3)); });
(void)({ const Value t215889 = now3_85378; set(self, NM(1284), t215889, SITE(135675)); t215889; });
if (truthy(get(self, NM(1993), SITE(135676)))) {
return null;
}
if (truthy(({ const Value t215893 = get(self, NM(1361), SITE(135677)); !truthy(t215893) ? t215893 : ({ const bool t215892 = ({ Value t215890 = get(get(self, NM(1361), SITE(135678)), NM(32), SITE(135679)); !equal(t215890, get(t_85377, NM(308), SITE(135680))); }); t215892 ? Value(t215892) : ({ const Value t215891 = get(get(self, NM(1361), SITE(135681)), NM(75), SITE(135682)); invoke(t215891, NM(1099), SITE(135683), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t215894 = get(get(self, NM(1361), SITE(135684)), NM(75), SITE(135685)); invoke(t215894, NM(1099), SITE(135686), nullptr, uint32_t(0)); }))) {
(void)({ const Value t215895 = self; ({ const Value t215896[] = {now3_85378}; invoke(t215895, NM(1099), SITE(135687), t215896, uint32_t(1)); }); });
}
(void)({ const Value t215897 = self; invoke(t215897, NM(85), SITE(135688), nullptr, uint32_t(0)); });
(void)({ const Value t215898 = now3_85378; set(self, NM(1495), t215898, SITE(135689)); t215898; });
}
}
if (truthy(({ const Value t215899 = get(self, NM(1495), SITE(135690)); !truthy(t215899) ? t215899 : Value(((num(now3_85378) - num(get(self, NM(1495), SITE(135691)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t215900 = false; set(self, NM(1878), Value(t215900), SITE(135692)); t215900; });
Value want_85380 = ({ const Value t215901 = self; invoke(t215901, NM(1384), SITE(135693), nullptr, uint32_t(0)); });
if ((!truthy(want_85380) && less(get(self, NM(88), SITE(135694)), Value(0.0), 2))) {
{
(void)({ const Value t215902 = self; invoke(t215902, NM(740), SITE(135695), nullptr, uint32_t(0)); });
return null;
}
}
if (({ Value t215903 = get(self, NM(6), SITE(135696)); equal(t215903, get(t_85377, NM(90), SITE(135697))); })) {
return null;
}
(void)({ const Value t215904 = get(t_85377, NM(90), SITE(135698)); set(self, NM(6), t215904, SITE(135699)); t215904; });
if (!truthy(get(self, NM(1361), SITE(135700)))) {
{
{ try {
(void)({ const Value t215907 = ({ const Value t215906[] = {get(t_85377, NM(308), SITE(135701))}; construct(G.Ahead_3586, t215906, uint32_t(1)); }); set(self, NM(1361), t215907, SITE(135702)); t215907; });
}
 catch (Thrown& t215905) { (void)t215905; Value e2_85392 = t215905.v;
(void)({ const Value t215908 = global(NM(2151), SITE(135703)); ({ const Value t215909[] = {TX(13286), get(e2_85392, NM(2311), SITE(135704))}; invoke(t215908, NM(58), SITE(135705), t215909, uint32_t(2)); }); });
(void)({ const Value t215910 = TX(13287); set(self, NM(1993), t215910, SITE(135706)); t215910; });
return null;
} }
}
}
(void)({ const Value t215911 = get(self, NM(595), SITE(135707)); ({ const Value t215912[] = {now3_85378}; invoke(t215911, NM(512), SITE(135708), t215912, uint32_t(1)); }); });
Value bare6_85381 = ({ const Value t215914 = ({ const Value t215913 = get(self, NM(1631), SITE(135709)); !truthy(t215913) ? t215913 : Value(!equal(get(x_85373, NM(75), SITE(135710)), Value(true))); }); !truthy(t215914) ? t215914 : Value(!!truthy(get(get(x_85373, NM(1468), SITE(135711)), NM(3270), SITE(135712)))); });
Value i_85382 = ({ const Value t215916 = ({ const Value t215915[] = {get(st4_85375, NM(9), SITE(135713))}; call(G.bodyOf_155, undefined, t215915, uint32_t(1)); }); set(self, NM(907), t215916, SITE(135714)); t215916; }); Value A3_85383 = element(G.ART_1142, i_85382); Value p_85384 = ({ const Value t215917[] = {get(st4_85375, NM(9), SITE(135715))}; call(G.worn_1101, undefined, t215917, uint32_t(1)); }); Value id_85385 = ({ Value t215923 = ({ Value t215920 = ({ Value t215919 = add(add(TX(645), i_85382), TX(255)); add(t215919, ({ const Value t215918 = get(p_85384, NM(304), SITE(135716)); truthy(t215918) ? t215918 : TX(26); })); }); add(t215920, get(p_85384, NM(127), SITE(135717))); }); add(t215923, ({ const Value t215922 = ({ const Value t215921 = get(p_85384, NM(38), SITE(135718)); truthy(t215921) ? t215921 : get(p_85384, NM(612), SITE(135719)); }); truthy(t215922) ? t215922 : TX(26); })); }); Value len_85386 = lengthOf(A3_85383, SITE(135720));
(void)({ const Value t215924 = id_85385; set(self, NM(341), t215924, SITE(135721)); t215924; });
(void)({ const Value t215925 = get(st4_85375, NM(283), SITE(135722)); set(self, NM(3262), t215925, SITE(135723)); t215925; });
double dpr2_85387 = ({ Value t215928 = get(get(self, NM(595), SITE(135724)), NM(938), SITE(135725)); Jmin(num(t215928), ({ Value t215927 = get(get(x_85373, NM(1468), SITE(135726)), NM(51), SITE(135727)); (num(t215927) / Jmax(1.0, num(({ const Value t215926 = get(get(x_85373, NM(1468), SITE(135728)), NM(3271), SITE(135729)); truthy(t215926) ? t215926 : get(box10_85374, NM(32), SITE(135730)); })))); })); });
(void)({ const Value t215929 = null; set(self, NM(322), t215929, SITE(135731)); t215929; });
(void)({ const Value t215932 = (less(get(self, NM(88), SITE(135735)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_85376, NM(586), SITE(135732))))) : ({ const Value t215930[] = {({ Value t215931 = get(self, NM(497), SITE(135733)); add(t215931, Value((num((truthy(get(q2_85376, NM(586), SITE(135734))) ? dt_85379 : Value((-num(dt_85379))))) / 0.6))); })}; call(G.clamp20_3897, undefined, t215930, uint32_t(1)); })); set(self, NM(497), t215932, SITE(135736)); t215932; });
Value near11_85388 = (truthy(get(q2_85376, NM(1313), SITE(135738))) ? Value(0.0) : ({ const Value t215933 = get(q2_85376, NM(346), SITE(135737)); truthy(t215933) ? t215933 : Value(0.0); })); Value l0_85389 = (truthy(get(q2_85376, NM(1313), SITE(135740))) ? Value(0.0) : ({ const Value t215934 = get(q2_85376, NM(3272), SITE(135739)); truthy(t215934) ? t215934 : Value(0.0); })); Value e_85390 = ({ const Value t215935[] = {Value(((std::fabs(num(({ const Value t215936 = get(st4_85375, NM(321), SITE(135741)); truthy(t215936) ? t215936 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_3897, undefined, t215935, uint32_t(1)); });
(void)({ const Value t215937 = l0_85389; set(get(get(self, NM(1361), SITE(135742)), NM(432), SITE(135743)), NM(808), t215937, SITE(135744)); t215937; });
Value r_85391 = ({ const Value t215938 = get(self, NM(1361), SITE(135745)); ({ const Value t215939[] = {x_85373, box10_85374, ({ Obj* t215940 = object(18); copyInto(t215940, st4_85375); copyInto(t215940, (truthy(l0_85389) ? made(SHAPE(1091), {Value(({ double t215942 = (num(l0_85389) * (1.0 - ({ double t215941 = ((0.15 * num(e_85390)) * num(e_85390)); (t215941 * (3.0 - (2.0 * num(e_85390)))); }))); (t215942 * (1.0 + (0.28 * num(near11_85388)))); }))}) : Value(object()))); t215940->put(NM(2305), Value(dpr2_85387)); t215940->put(NM(136), bare6_85381); t215940->put(NM(766), Value(1.0)); t215940->put(NM(346), near11_85388); t215940->put(NM(781), ((equal(get(q2_85376, NM(1313), SITE(135747)), Value(2.0)) && !truthy(({ Value t215946; t215946 = ({ const Value t215947 = element(G.ENDS_3539, i_85382); if (t215947.none()) goto L215945; get(t215947, NM(3149), SITE(135748)); }); L215945: t215946; }))) ? TX(12648) : ({ const Value t215944 = ({ Value t215943 = G.EYE4_3898; element(t215943, get(q2_85376, NM(1313), SITE(135746))); }); truthy(t215944) ? t215944 : TX(448); }))); t215940->put(NM(649), ({ Value t215951 = ({ const Value t215948[] = {i_85382}; call(G.seat2_3668, undefined, t215948, uint32_t(1)); }); add(t215951, Value((equal(get(q2_85376, NM(1313), SITE(135749)), Value(2.0)) ? (num(({ const Value t215949[] = {i_85382, box10_85374, ({ const Value t215950[] = {box10_85374}; call(G.scaleOf_3899, undefined, t215950, uint32_t(1)); })}; call(G.aside3_3664, undefined, t215949, uint32_t(3)); })) / 100.0) : 0.0))); })); t215940->put(NM(543), ({ const Value t215952[] = {Value((num(get(A3_85383, NM(481), SITE(135750))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_3897, undefined, t215952, uint32_t(3)); })); t215940->put(NM(3072), ({ const Value t215953[] = {i_85382}; call(G.lensOf_3690, undefined, t215953, uint32_t(1)); })); t215940->put(NM(11), len_85386); t215940->put(NM(1420), get(q2_85376, NM(1420), SITE(135751))); t215940->put(NM(3093), get(q2_85376, NM(3093), SITE(135752))); t215940->put(NM(3071), (truthy(get(q2_85376, NM(64), SITE(135755))) ? ({ const Value t215954 = self; ({ const Value t215955[] = {i_85382, box10_85374, q2_85376}; invoke(t215954, NM(64), SITE(135753), t215955, uint32_t(3)); }); }) : ({ const Value t215956 = self; ({ const Value t215957[] = {i_85382, box10_85374, q2_85376}; invoke(t215956, NM(537), SITE(135754), t215957, uint32_t(3)); }); }))); t215940->put(NM(107), Value(({ double t215964 = Jmax(0.0, ((num(len_85386) / 2.0) - 2.2)); (t215964 + ({ double t215963 = (truthy(get(q2_85376, NM(64), SITE(135756))) ? 15.0 : 10.5); (t215963 * num(({ const Value t215962 = ({ Value t215959; t215959 = ({ const Value t215961 = ({ const Value t215960 = get(st4_85375, NM(288), SITE(135757)); if (t215960.none()) goto L215958; get(t215960, NM(1630), SITE(135758)); }); if (t215961.none()) goto L215958; get(t215961, NM(1631), SITE(135759)); }); L215958: t215959; }); truthy(t215962) ? t215962 : Value(0.0); }))); })); }))); t215940->put(NM(123), Value(({ double t215970 = (truthy(get(q2_85376, NM(64), SITE(135760))) ? 3.4 : 3.0); (t215970 * num(({ const Value t215969 = ({ Value t215966; t215966 = ({ const Value t215968 = ({ const Value t215967 = get(st4_85375, NM(288), SITE(135761)); if (t215967.none()) goto L215965; get(t215967, NM(1630), SITE(135762)); }); if (t215968.none()) goto L215965; get(t215968, NM(1631), SITE(135763)); }); L215965: t215966; }); truthy(t215969) ? t215969 : Value(0.0); }))); }))); t215940->put(NM(701), (less(get(self, NM(88), SITE(135766)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(88), SITE(135765)), Value(0.0), 2) ? Value(0.001) : get(self, NM(88), SITE(135764))))); t215940->put(NM(907), made(SHAPE(2024), {get(q2_85376, NM(1420), SITE(135767)), Value(less(({ const Value t215974 = ({ Value t215972; t215972 = ({ const Value t215973 = get(st4_85375, NM(288), SITE(135768)); if (t215973.none()) goto L215971; get(t215973, NM(1622), SITE(135769)); }); L215971: t215972; }); !t215974.none() ? t215974 : Value(2.0); }), Value(1.0), 1)), id_85385, i_85382, made(SHAPE(2025), {i_85382, ({ Obj* t215975 = object(1); copyInto(t215975, p_85384); Value{t215975}; }), Value(true)}), ({ const Value t215976 = get(q2_85376, NM(351), SITE(135770)); truthy(t215976) ? t215976 : Value(0.0); }), ({ const Value t215980 = ({ Value t215978; t215978 = ({ const Value t215979 = get(st4_85375, NM(384), SITE(135771)); if (t215979.none()) goto L215977; get(t215979, NM(647), SITE(135772)); }); L215977: t215978; }); truthy(t215980) ? t215980 : Value(0.0); }), get(st4_85375, NM(813), SITE(135773)), get(q2_85376, NM(2078), SITE(135774))})); Value{t215940}; })}; invoke(t215938, NM(429), SITE(135775), t215939, uint32_t(3)); }); });
(void)({ const bool t215981 = !!truthy(r_85391); set(self, NM(1878), Value(t215981), SITE(135776)); t215981; });
if (truthy(bare6_85381)) {
(void)({ const Value t215982 = self; ({ const Value t215983[] = {get(x_85373, NM(1468), SITE(135777)), box10_85374}; invoke(t215982, NM(104), SITE(135778), t215983, uint32_t(2)); }); });
}
if ((!truthy(r_85391) || (less(get(self, NM(88), SITE(135779)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1361), SITE(135780)), NM(956), SITE(135781)), NM(824), SITE(135782)))))) {
return null;
}
if (truthy(({ const bool t215985 = equal(get(q2_85376, NM(1313), SITE(135783)), Value(1.0)); !t215985 ? Value(t215985) : ({ const Value t215984[] = {i_85382}; call(G.lensOf_3690, undefined, t215984, uint32_t(1)); }); }))) {
{
Value O2_85393 = get(get(self, NM(1361), SITE(135784)), NM(956), SITE(135785)); Value v_85394 = ({ const Value t215986 = get(st4_85375, NM(321), SITE(135786)); truthy(t215986) ? t215986 : Value(0.0); }); Value h4_85395 = ({ const Value t215987 = get(p_85384, NM(127), SITE(135787)); ({ const Value t215988[] = {TX(1355), TX(26)}; invoke(t215987, NM(1653), SITE(135788), t215988, uint32_t(2)); }); }); Value body3_85396 = ({ const Value t215989 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t215990[] = {Value(function(w14648, "", 1, {h4_85395}, 2))}; invoke(t215989, NM(41), SITE(135789), t215990, uint32_t(1)); }); });
(void)f4128(x_85373, box10_85374, made(SHAPE(2026), {i_85382, get(r_85391, NM(101), SITE(135790)), get(r_85391, NM(1732), SITE(135791)), get(st4_85375, NM(283), SITE(135792)), v_85394, body3_85396, Value(function(w14649, "tone", 1, {r_85391}, 2)), Value(({ double t215992 = (({ double t215991 = (((truthy(get(get(self, NM(1361), SITE(135793)), NM(37), SITE(135794))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t215991 * num(get(O2_85393, NM(652), SITE(135795)))); }) / 0.0048); (t215992 / Jmax(90.0, (num(v_85394) * num(v_85394)))); })), (less(get(self, NM(88), SITE(135797)), Value(1.0), 3) ? Value(1.0) : get(self, NM(88), SITE(135796)))}));
}
}
if (truthy(({ const bool t215996 = equal(get(q2_85376, NM(1313), SITE(135798)), Value(2.0)); !t215996 ? Value(t215996) : ({ Value t215994; t215994 = ({ const Value t215995 = element(G.ENDS_3539, i_85382); if (t215995.none()) goto L215993; get(t215995, NM(3149), SITE(135799)); }); L215993: t215994; }); }))) {
{
Value O2_85399 = get(get(self, NM(1361), SITE(135800)), NM(956), SITE(135801)); double v_85400 = std::fabs(num(({ const Value t215997 = get(st4_85375, NM(321), SITE(135802)); truthy(t215997) ? t215997 : Value(0.0); }))); Value k_85401 = ({ const Value t215998[] = {box10_85374}; call(G.scaleOf_3899, undefined, t215998, uint32_t(1)); }); Value H5_85402 = get(r_85391, NM(309), SITE(135803)); Value open10_85403 = ({ const Value t216000 = ({ const Value t215999 = get(element(G.ENDS_3539, i_85382), NM(106), SITE(135804)); truthy(t215999) ? t215999 : get(get(element(G.ENDS_3539, i_85382), NM(3149), SITE(135805)), NM(567), SITE(135806)); }); truthy(t216000) ? t216000 : get(A3_85383, NM(567), SITE(135807)); }); Value J4_85404 = get(get(self, NM(1361), SITE(135808)), NM(2687), SITE(135809)); Value T4_85405 = ({ Value t216002; t216002 = ({ const Value t216003 = J4_85404; if (t216003.none()) goto L216001; get(t216003, NM(3149), SITE(135810)); }); L216001: t216002; }); Value w_85406 = get(q2_85376, NM(1420), SITE(135811)); Value cx_85407 = ({ Value t216004 = get(box10_85374, NM(0), SITE(135812)); add(t216004, Value((num(get(box10_85374, NM(32), SITE(135813))) / 2.0))); }); double ax2_85408 = (num(cx_85407) - (num(({ const Value t216005[] = {i_85382, box10_85374, k_85401}; call(G.aside3_3664, undefined, t216005, uint32_t(3)); })) * num(k_85401))); Value cy_85409 = ({ Value t216006 = get(box10_85374, NM(33), SITE(135814)); add(t216006, get(r_85391, NM(1732), SITE(135815))); }); double m3_85410 = (truthy(get(get(self, NM(1361), SITE(135816)), NM(37), SITE(135817))) ? (-1.0) : 1.0); Value hit2_85411 = (truthy(({ const Value t216007 = T4_85405; !truthy(t216007) ? t216007 : Value(equal(get(w_85406, NM(9), SITE(135818)), TX(2523))); })) ? made(SHAPE(2027), {k_85401, Value(ax2_85408), cy_85409}) : null); Value side7_85412 = ({ const Value t216009 = ({ Value t216008 = made(SHAPE(2028), {Value((-1.0)), Value(1.0)}); element(t216008, get(get(element(G.ENDS_3539, i_85382), NM(3149), SITE(135819)), NM(301), SITE(135820))); }); truthy(t216009) ? t216009 : Value(0.0); });
(void)({ const Value t216010 = x_85373; invoke(t216010, NM(54), SITE(135821), nullptr, uint32_t(0)); });
if (truthy(T4_85405)) {
{
double f3_85413 = (70.0 * num(k_85401)); double dx_85414 = ((m3_85410 * num(get(T4_85405, NM(0), SITE(135822)))) * f3_85413); double dy_85415 = ({ double t216013 = ((-num(get(T4_85405, NM(33), SITE(135823)))) * f3_85413); (t216013 + ({ double t216012 = Jpow(num(({ const Value t216011 = get(J4_85404, NM(905), SITE(135824)); truthy(t216011) ? t216011 : Value(0.0); })), 2.0); (t216012 * num(get(box10_85374, NM(103), SITE(135825)))); })); }); double z_85416 = ({ double t216015 = (1.0 / (1.0 - num(({ const Value t216014[] = {Value((num(get(T4_85405, NM(346), SITE(135826))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_3897, undefined, t216014, uint32_t(3)); })))); Jmax(t216015, (1.0 + ((2.0 * std::fabs(dx_85414)) / num(get(box10_85374, NM(32), SITE(135827)))))); });
(void)({ const Value t216016 = x_85373; invoke(t216016, NM(148), SITE(135828), nullptr, uint32_t(0)); });
(void)({ const Value t216017 = x_85373; ({ const Value t216018[] = {get(box10_85374, NM(0), SITE(135829)), get(box10_85374, NM(33), SITE(135830)), get(box10_85374, NM(32), SITE(135831)), get(box10_85374, NM(103), SITE(135832))}; invoke(t216017, NM(391), SITE(135833), t216018, uint32_t(4)); }); });
(void)({ const Value t216019 = x_85373; invoke(t216019, NM(414), SITE(135834), nullptr, uint32_t(0)); });
(void)({ const Value t216020 = x_85373; ({ const Value t216021[] = {add(cx_85407, Value(dx_85414)), add(cy_85409, Value(dy_85415))}; invoke(t216020, NM(120), SITE(135835), t216021, uint32_t(2)); }); });
(void)({ const Value t216022 = x_85373; ({ const Value t216023[] = {Value(z_85416), Value(z_85416)}; invoke(t216022, NM(122), SITE(135836), t216023, uint32_t(2)); }); });
(void)({ const Value t216024 = x_85373; ({ const Value t216025[] = {Value((-num(cx_85407))), Value((-num(cy_85409)))}; invoke(t216024, NM(120), SITE(135837), t216025, uint32_t(2)); }); });
if (!truthy(get(J4_85404, NM(905), SITE(135838)))) {
{
(void)({ const Value t216026 = TX(5108); set(x_85373, NM(49), t216026, SITE(135839)); t216026; });
(void)({ const Value t216027 = x_85373; ({ const Value t216028[] = {get(box10_85374, NM(0), SITE(135840)), Value((num(({ Value t216029 = get(box10_85374, NM(33), SITE(135841)); add(t216029, get(box10_85374, NM(103), SITE(135842))); })) - 1.0)), get(box10_85374, NM(32), SITE(135843)), get(box10_85374, NM(103), SITE(135844))}; invoke(t216027, NM(73), SITE(135845), t216028, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t216031 = ({ const Value t216030 = hit2_85411; !truthy(t216030) ? t216030 : Value(!truthy(get(element(G.ENDS_3539, i_85382), NM(106), SITE(135846)))); }); !truthy(t216031) ? t216031 : get(get(element(G.ENDS_3539, i_85382), NM(3149), SITE(135847)), NM(2076), SITE(135848)); }))) {
(void)({ const Value t216032[] = {x_85373, w_85406, ({ Obj* t216033 = object(3); copyInto(t216033, hit2_85411); t216033->put(NM(658), Value(((-num(side7_85412)) * 24.0))); t216033->put(NM(77), get(r_85391, NM(77), SITE(135849))); Value{t216033}; })}; call(G.sheet7_5930, undefined, t216032, uint32_t(3)); });
}
}
}
if ((!truthy(open10_85403) && less(get(self, NM(88), SITE(135850)), Value(1.0), 3))) {
(void)({ const Value t216034 = get(self, NM(392), SITE(135851)); ({ const Value t216035[] = {x_85373, box10_85374, made(SHAPE(2029), {k_85401, Value((ax2_85408 - num(get(box10_85374, NM(0), SITE(135852))))), get(r_85391, NM(1732), SITE(135853)), dt_85379, Value(v_85400), Value((truthy(({ const Value t216039 = get(H5_85402, NM(569), SITE(135856)); truthy(t216039) ? t216039 : get(H5_85402, NM(375), SITE(135857)); })) ? 0.0 : ({ Value t216038 = ({ const Value t216036 = get(H5_85402, NM(293), SITE(135854)); truthy(t216036) ? t216036 : Value(0.0); }); (num(t216038) * (1.0 - num(({ const Value t216037 = get(H5_85402, NM(865), SITE(135855)); truthy(t216037) ? t216037 : Value(0.0); })))); }))), Value((truthy(({ const Value t216043 = get(H5_85402, NM(569), SITE(135860)); truthy(t216043) ? t216043 : get(H5_85402, NM(375), SITE(135861)); })) ? 0.0 : ({ Value t216042 = ({ const Value t216040 = get(H5_85402, NM(293), SITE(135858)); truthy(t216040) ? t216040 : Value(0.0); }); (num(t216042) * num(({ const Value t216041 = get(H5_85402, NM(865), SITE(135859)); truthy(t216041) ? t216041 : Value(0.0); }))); }))), get(get(element(G.ENDS_3539, i_85382), NM(3149), SITE(135862)), NM(301), SITE(135863)), get(r_85391, NM(77), SITE(135864)), get(get(r_85391, NM(77), SITE(135865)), NM(79), SITE(135866))})}; invoke(t216034, NM(429), SITE(135867), t216035, uint32_t(3)); }); });
}
if (truthy(({ const Value t216044 = hit2_85411; !truthy(t216044) ? t216044 : Value(!truthy(open10_85403)); }))) {
(void)({ const Value t216045[] = {x_85373, w_85406, ({ Obj* t216046 = object(3); copyInto(t216046, hit2_85411); t216046->put(NM(79), get(get(r_85391, NM(77), SITE(135868)), NM(79), SITE(135869))); t216046->put(NM(301), ({ const Value t216047 = side7_85412; truthy(t216047) ? t216047 : Value((-1.0)); })); Value{t216046}; })}; call(G.pane8_5931, undefined, t216045, uint32_t(3)); });
}
(void)({ const Value t216048 = get(self, NM(3149), SITE(135870)); ({ const Value t216049[] = {x_85373, box10_85374, made(SHAPE(2030), {Value(!truthy(get(q2_85376, NM(1862), SITE(135871)))), i_85382, get(q2_85376, NM(2072), SITE(135872)), ({ Value t216051; t216051 = ({ const Value t216053 = ({ const Value t216052 = get(q2_85376, NM(2072), SITE(135873)); if (t216052.none()) goto L216050; get(t216052, NM(1983), SITE(135874)); }); if (t216053.none()) goto L216050; get(t216053, NM(2160), SITE(135875)); }); L216050: t216051; }), get(q2_85376, NM(89), SITE(135876)), Value(Jmax(0.001, num(dt_85379))), p_85384, get(r_85391, NM(77), SITE(135877)), ({ const Value t216054 = get(q2_85376, NM(351), SITE(135878)); truthy(t216054) ? t216054 : Value(0.0); }), get(st4_85375, NM(89), SITE(135879)), Value(dpr2_85387), ({ double t216061 = ({ double t216056 = (truthy(get(get(self, NM(1361), SITE(135880)), NM(37), SITE(135881))) ? (-1.0) : 1.0); (t216056 * num(({ const Value t216055[] = {Value(((((2.7 * 24.0) * num(get(O2_85399, NM(652), SITE(135882)))) / 0.0048) / Jmax(90.0, (v_85400 * v_85400)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_3897, undefined, t216055, uint32_t(3)); }))); }); add(Value(t216061), ({ const Value t216060 = ({ Value t216058; t216058 = ({ const Value t216059 = T4_85405; if (t216059.none()) goto L216057; get(t216059, NM(478), SITE(135883)); }); L216057: t216058; }); truthy(t216060) ? t216060 : Value(0.0); })); }), get(r_85391, NM(1732), SITE(135884)), get(self, NM(322), SITE(135885)), k_85401, (({ Value t216064 = get(box10_85374, NM(32), SITE(135887)); less(t216064, get(box10_85374, NM(103), SITE(135888)), 1); }) ? ({ const Value t216062 = G.Cab_3674; ({ const Value t216063[] = {i_85382, box10_85374, k_85401, q2_85376}; invoke(t216062, NM(3269), SITE(135886), t216063, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(88), SITE(135890)), Value(1.0), 3) ? Value(1.0) : get(self, NM(88), SITE(135889)))})}; invoke(t216048, NM(429), SITE(135891), t216049, uint32_t(3)); }); });
if (truthy(({ const Value t216065 = hit2_85411; !truthy(t216065) ? t216065 : Value(!truthy(open10_85403)); }))) {
{
Value C3_85417 = get(element(G.ENDS_3539, i_85382), NM(3149), SITE(135892));
(void)({ const Value t216066[] = {x_85373, w_85406, made(SHAPE(2031), {k_85401, Value((ax2_85408 + (num(get(get(C3_85417, NM(650), SITE(135893)), NM(0), SITE(135894))) * num(k_85401)))), Value(({ Value t216070 = ({ Value t216067 = get(box10_85374, NM(33), SITE(135895)); add(t216067, get(get(self, NM(3149), SITE(135896)), NM(1732), SITE(135897))); }); (num(t216070) - (num(({ const Value t216068 = G.Cab_3674; ({ const Value t216069[] = {i_85382}; invoke(t216068, NM(3150), SITE(135898), t216069, uint32_t(1)); }); })) * num(k_85401))); })), get(r_85391, NM(77), SITE(135899))})}; call(G.bag_5932, undefined, t216066, uint32_t(3)); });
}
}
(void)({ const Value t216071 = x_85373; invoke(t216071, NM(61), SITE(135900), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216075 = (truthy(({ const Value t216074 = want_85380; !truthy(t216074) ? t216074 : get(q2_85376, NM(2158), SITE(135902)); })) ? Value(1.0) : ({ const Value t216072[] = {({ Value t216073 = get(self, NM(88), SITE(135901)); add(t216073, Value((((truthy(want_85380) ? 1.0 : (-1.0)) * Jmax(num(dt_85379), 0.004)) / 0.55))); })}; call(G.clamp20_3897, undefined, t216072, uint32_t(1)); })); set(self, NM(88), t216075, SITE(135903)); t216075; });
if (truthy(({ const bool t216076 = less(get(self, NM(88), SITE(135904)), Value(1.0), 3); !t216076 ? Value(t216076) : want_85380; }))) {
{
(void)({ const Value t216078 = add(({ const Value t216077 = get(self, NM(169), SITE(135905)); truthy(t216077) ? t216077 : Value(0.0); }), dt_85379); set(self, NM(169), t216078, SITE(135906)); t216078; });
if (less(get(self, NM(169), SITE(135907)), Value(5.0), 1)) {
{
(void)({ const double t216079 = (-20.0); set(self, NM(169), Value(t216079), SITE(135908)); t216079; });
(void)({ Value t216081; t216081 = ({ const Value t216084 = get(({ const Value t216082[] = {({ const Value t216083 = get(t_85377, NM(808), SITE(135909)); truthy(t216083) ? t216083 : get(t_85377, NM(308), SITE(135910)); })}; call(G.liveOf_1445, undefined, t216082, uint32_t(1)); }), NM(1320), SITE(135911)); if (t216084.none()) goto L216080; invoke(t216084, NM(327), SITE(135912), nullptr, uint32_t(0)); }); L216080: t216081; });
}
}
}
} else {
(void)({ const double t216085 = 0.0; set(self, NM(169), Value(t216085), SITE(135913)); t216085; });
}
return r_85391;
}
// X 131058
Value w14654(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_85424 = c[0]; 
return Value(({ double t216106 = (num(m3_85424) - num(get(self, NM(781), SITE(135928)))); (t216106 * num(get(get(self, NM(433), SITE(135929)), NM(88), SITE(135930)))); }));
}
// function 132278
Value w14801(const Call& c) { (void)c;     Value p2_85885 = c[0]; 
return get(get(p2_85885, NM(127), SITE(137623)), NM(886), SITE(137624));
}
// unhurt 132602
Value w14817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217961 = c[0]; if (t217961.undef()) t217961 = Value(object()); const Value t217962 = t217961; needObject(t217962); Value t217963 = get(t217962, NM(3226), SITE(137841)); if (t217963.undef()) t217963 = Value(false); Value hurt_85921 = t217963; Value t217964 = get(t217962, NM(1102), SITE(137842)); if (t217964.undef()) t217964 = Value(false); Value seen2_85922 = t217964; 
Value n3_85923 = get(self, NM(916), SITE(137843));
if (truthy(({ const Value t217965 = hurt_85921; truthy(t217965) ? t217965 : get(n3_85923, NM(1915), SITE(137844)); }))) {
return undefined;
}
if (truthy(({ const Value t217968 = get(n3_85923, NM(832), SITE(137845)); !truthy(t217968) ? t217968 : Value(({ double t217967 = ({ Value t217966 = get(self, NM(89), SITE(137846)); (num(t217966) - num(get(n3_85923, NM(832), SITE(137847)))); }); (t217967 < G.CALM4_3957); })); }))) {
{
(void)({ const Value t217970 = n3_85923; Value t217969 = get(t217970, NM(3360), SITE(137848)); if (t217969.none()) { t217969 = ({ Value t217973 = add(({ Value t217971 = get(n3_85923, NM(832), SITE(137850)); add(t217971, Value(G.CALM4_3957)); }), Value(0.1)); add(t217973, Value((0.6 * num(({ const Value t217972 = self; invoke(t217972, NM(1282), SITE(137851), nullptr, uint32_t(0)); }))))); }); set(t217970, NM(3360), t217969, SITE(137849)); } t217969; });
return undefined;
}
}
(void)({ const Value t217974 = null; set(n3_85923, NM(3360), t217974, SITE(137852)); t217974; });
Value bad_85924 = ({ const Value t217976 = ({ const bool t217975 = less(get(self, NM(1999), SITE(137853)), Value(0.0), 1); t217975 ? Value(t217975) : get(n3_85923, NM(930), SITE(137854)); }); truthy(t217976) ? t217976 : get(n3_85923, NM(1219), SITE(137855)); });
(void)({ const bool t217977 = true; set(n3_85923, NM(1915), Value(t217977), SITE(137856)); t217977; });
(void)({ const Value t217978 = null; set(n3_85923, NM(3361), t217978, SITE(137857)); t217978; });
Value was_85925 = get(self, NM(1999), SITE(137858));
(void)({ const double t217979 = 0.0; set(self, NM(1999), Value(t217979), SITE(137859)); t217979; });
(void)({ const Value t217980 = self; ({ const Value t217981[] = {Value(0.35)}; invoke(t217980, NM(3096), SITE(137860), t217981, uint32_t(1)); }); });
if (!truthy(bad_85924)) {
return ({ const Value t217982 = self; ({ const Value t217983[] = {Value(0.4), Value(1.0), TX(985), made(SHAPE(2062), {Value(0.2)})}; invoke(t217982, NM(3345), SITE(137861), t217983, uint32_t(4)); }); });
}
(void)({ const Value t217984 = self; ({ const Value t217985[] = {Value((truthy(({ const Value t217986 = was_85925; truthy(t217986) ? t217986 : get(n3_85923, NM(832), SITE(137862)); })) ? 3.0 : 2.0)), listed({TX(13473), TX(985), TX(13473)}), made(SHAPE(2067), {Value(0.8), Value(0.3)})}; invoke(t217984, NM(2576), SITE(137863), t217985, uint32_t(3)); }); });
if (truthy(({ const Value t217987 = get(n3_85923, NM(832), SITE(137864)); truthy(t217987) ? t217987 : get(n3_85923, NM(1219), SITE(137865)); }))) {
(void)({ const Value t217988 = self; ({ const Value t217989[] = {Value(0.8), Value(3.0), TX(13474), made(SHAPE(2064), {add(Value(0.8), ({ const Value t217990 = self; invoke(t217990, NM(1282), SITE(137866), nullptr, uint32_t(0)); }))})}; invoke(t217988, NM(3345), SITE(137867), t217989, uint32_t(4)); }); });
}
(void)({ const Value t217991 = self; ({ const Value t217992[] = {Value(0.7), Value(2.0), listed({TX(802), TX(985)}), made(SHAPE(2067), {Value(0.7), Value(2.2)})}; invoke(t217991, NM(3345), SITE(137868), t217992, uint32_t(4)); }); });
(void)({ const Value t217993 = self; ({ const Value t217994[] = {Value((0.25 + (num(get(self, NM(1019), SITE(137869))) * 0.5))), Value(2.0), listed({TX(1233), TX(13459)}), made(SHAPE(2064), {Value(3.4)})}; invoke(t217993, NM(3345), SITE(137870), t217994, uint32_t(4)); }); });
return undefined;
}
// function 133233
Value w14914(const Call& c) { (void)c;     Value e_86211 = c[0]; 
return Value((({ Value t219147 = ({ const Value t219143 = get(e_86211, NM(1565), SITE(138936)); truthy(t219143) ? t219143 : ({ const Value t219141 = e_86211; ({ const Value t219142[] = {TX(214)}; invoke(t219141, NM(6), SITE(138937), t219142, uint32_t(1)); }); }); }); (num(t219147) * num(({ Value t219146 = ({ Value t219145 = ({ Value t219144 = get(e_86211, NM(3414), SITE(138938)); add(t219144, get(e_86211, NM(3413), SITE(138939))); }); add(t219145, Value((0.3 * num(get(e_86211, NM(389), SITE(138940)))))); }); add(t219146, Value((0.3 * num(get(e_86211, NM(437), SITE(138941)))))); }))); }) * 0.35));
}
// function 133250
Value w14931(const Call& c) { (void)c;     Value e_86228 = c[0]; 
return Value((({ double t219299 = ({ Value t219296 = ({ const Value t219292 = e_86228; ({ const Value t219293[] = {TX(214)}; invoke(t219292, NM(6), SITE(139014), t219293, uint32_t(1)); }); }); (num(t219296) * num(({ const Value t219294 = e_86228; ({ const Value t219295[] = {Value((-2.0)), Value(4.0)}; invoke(t219294, NM(493), SITE(139015), t219295, uint32_t(2)); }); }))); }); (t219299 * num(add(Value(0.4), ({ const Value t219297 = e_86228; ({ const Value t219298[] = {Value(330.0), Value(170.0)}; invoke(t219297, NM(510), SITE(139016), t219298, uint32_t(2)); }); })))); }) * 0.7));
}
// dry5 133421
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value e_86390 = c[0]; 
return Value((1.0 - num(({ const Value t220426[] = {Value((num(get(e_86390, NM(293), SITE(139546))) * 4.0))}; call(G.lim3_3966, undefined, t220426, uint32_t(1)); }))));
}
// function 134020
Value w15314(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_86750 = c[0]; 
return ({ const Value t222235 = element(element(G.VOX_3995, v2_86750), 0.0); ({ const Value t222236[] = {get(get(self, NM(284), SITE(140805)), NM(287), SITE(140806))}; invoke(t222235, NM(401), SITE(140807), t222236, uint32_t(1)); }); });
}
// air 135523
Value w15474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t224537; t224537 = ({ const Value t224538 = get(self, NM(303), SITE(143018)); if (t224538.none()) goto L224536; lengthOf(t224538, SITE(143019)); }); L224536: t224537; }))) {
return null;
}
double t_87411 = ({ Value t224541 = ({ Value t224540 = ({ const Value t224539 = self; invoke(t224539, NM(2456), SITE(143020), nullptr, uint32_t(0)); }); add(t224540, get(self, NM(296), SITE(143021))); }); Jmod(num(t224541), num(get(self, NM(396), SITE(143022)))); }); Value q2_87412 = ({ const Value t224542 = get(self, NM(303), SITE(143023)); ({ const Value t224543[] = {Value(function(w15475, "", 1, {Value(t_87411)}, 2))}; invoke(t224542, NM(1582), SITE(143024), t224543, uint32_t(1)); }); });
return made(SHAPE(2148), {q2_87412, Value(({ double t224544 = (t_87411 - num(get(q2_87412, NM(6), SITE(143025)))); (t224544 - G.GAP3_4018); }))});
}
// tend 135673
Value w15487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_87464 = c[0]; Value came_87465 = c[1]; 
if (truthy(({ const Value t224685 = want_87464; !truthy(t224685) ? t224685 : get(get(self, NM(328), SITE(143187)), NM(2193), SITE(143188)); }))) {
{
(void)({ const double t224686 = 0.0; set(self, NM(905), Value(t224686), SITE(143189)); t224686; });
if (truthy(({ const Value t224687 = get(self, NM(1542), SITE(143190)); !truthy(t224687) ? t224687 : Value(!truthy(get(self, NM(2198), SITE(143191)))); }))) {
(void)({ const Value t224689 = ({ const Value t224688 = self; invoke(t224688, NM(673), SITE(143192), nullptr, uint32_t(0)); }); ({ const Value t224690[] = {came_87465}; invoke(t224689, NM(1232), SITE(143193), t224690, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2198), SITE(143194)))) {
return undefined;
}
Value t_87466 = ({ const Value t224691 = global(NM(1006), SITE(143195)); invoke(t224691, NM(916), SITE(143196), nullptr, uint32_t(0)); });
(void)({ const Value t224693 = self; Value t224692 = get(t224693, NM(905), SITE(143197)); if (!truthy(t224692)) { t224692 = t_87466; set(t224693, NM(905), t224692, SITE(143198)); } t224692; });
if (((num(t_87466) - num(get(self, NM(905), SITE(143199)))) > 60000.0)) {
(void)({ const Value t224694 = self; invoke(t224694, NM(890), SITE(143200), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 135732
Value w15500(const Call& c) { (void)c;   const Value w_87506 = c.fn->held_()[0];  Value q2_87509 = c[0]; 
return Value(equal(element(q2_87509, 0.0), w_87506));
}
// function 135758
Value w15508(const Call& c) { (void)c;     Value a2_87536 = c[0]; Value b_87537 = c[1]; 
return add(a2_87536, b_87537);
}
// say5 136056
Value f15558(Value s3_87677) { 
return made(SHAPE(2168), {s3_87677});
}
// function 136188
Value w15570(const Call& c) { (void)c;     Value q2_87728 = c[0]; 
return Value(less(lengthOf(({ const Value t225421 = q2_87728; ({ const Value t225422[] = {Value(function(w15571, "", 1, {}, 2))}; invoke(t225421, NM(4), SITE(143913), t225422, uint32_t(1)); }); }), SITE(143914)), Value(9.0), 1));
}
// constructor 137711
Value w15671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227499 = Value(object()); set(self, NM(1904), t227499, SITE(145673)); t227499; });
(void)({ const double t227500 = 0.0; set(self, NM(2078), Value(t227500), SITE(145674)); t227500; });
(void)({ const bool t227501 = false; set(self, NM(416), Value(t227501), SITE(145675)); t227501; });
(void)({ const double t227502 = 0.0; set(self, NM(304), Value(t227502), SITE(145676)); t227502; });
(void)({ const double t227504 = ({ const double t227503 = 0.0; set(self, NM(3531), Value(t227503), SITE(145677)); t227503; }); set(self, NM(109), Value(t227504), SITE(145678)); t227504; });
return self;
}
// function 137782
Value w15676(const Call& c) { (void)c;     Value l_88492 = c[0]; 
return get(l_88492, NM(92), SITE(145745));
}
// function 137962
Value w15695(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_88522 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at11_88519 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_88526 = c[0]; 
if (truthy(({ const Value t227777 = go4_88522->v; !truthy(t227777) ? t227777 : Value(({ Value t227776 = get(e_88526, NM(2220), SITE(145996)); equal(t227776, get(go4_88522->v, NM(1), SITE(145997))); })); }))) {
{
double y_88528 = ({ Value t227778 = get(e_88526, NM(2218), SITE(145998)); (num(t227778) - num(get(go4_88522->v, NM(33), SITE(145999)))); });
double X_88529 = ({ Value t227779 = get(e_88526, NM(2390), SITE(146000)); (num(t227779) - num(get(go4_88522->v, NM(0), SITE(146001)))); });
if (truthy(get(self, NM(2236), SITE(146002)))) {
{
if (((std::fabs(X_88529) > 24.0) && (std::fabs(X_88529) > (1.4 * std::fabs(y_88528))))) {
{
(void)({ const Value t227780 = self; ({ const Value t227781[] = {Value(Jsign(X_88529))}; invoke(t227780, NM(2605), SITE(146003), t227781, uint32_t(1)); }); });
(void)(go4_88522->v = null);
}
}
}
} else {
if (((std::fabs(y_88528) > 24.0) && (std::fabs(y_88528) > (1.4 * std::fabs(X_88529))))) {
{
(void)({ const Value t227782 = self; ({ const Value t227783[] = {Value(Jsign(y_88528))}; invoke(t227782, NM(2605), SITE(146004), t227783, uint32_t(1)); }); });
(void)(go4_88522->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at11_88519->v) || ({ Value t227784 = get(e_88526, NM(2220), SITE(146005)); !equal(t227784, get(at11_88519->v, NM(1), SITE(146006))); }))) {
return undefined;
}
double d_88527 = ({ Value t227785 = get(e_88526, NM(2390), SITE(146007)); (num(t227785) - num(get(at11_88519->v, NM(0), SITE(146008)))); });
if ((std::fabs(d_88527) > 6.0)) {
(void)({ const bool t227786 = true; set(at11_88519->v, NM(1592), Value(t227786), SITE(146009)); t227786; });
}
if (truthy(get(at11_88519->v, NM(1592), SITE(146010)))) {
(void)({ const Value t227790 = ({ const Value t227787[] = {Value(({ Value t227789 = get(at11_88519->v, NM(320), SITE(146011)); (num(t227789) - (d_88527 / num(({ const Value t227788 = get(self, NM(3535), SITE(146012)); truthy(t227788) ? t227788 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp25_4090, undefined, t227787, uint32_t(3)); }); set(self, NM(3533), t227790, SITE(146013)); t227790; });
}
return undefined;
}
// guide 138220
Value w15726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_88612 = c[0]; 
if (equal(({ const Value t228155 = ({ Value t228152; t228152 = ({ const Value t228154 = get(({ const Value t228153 = get(self, NM(3282), SITE(146473)); invoke(t228153, NM(3540), SITE(146474), nullptr, uint32_t(0)); }), NM(2184), SITE(146475)); if (t228154.none()) goto L228151; get(t228154, NM(840), SITE(146476)); }); L228151: t228152; }); !t228155.none() ? t228155 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_88613 = !truthy(({ Value t228157; t228157 = ({ const Value t228158 = get(self, NM(3541), SITE(146477)); if (t228158.none()) goto L228156; get(t228158, NM(271), SITE(146478)); }); L228156: t228157; })); Value D9_88614 = get(self, NM(859), SITE(146479)); Value f3_88615 = get(self, NM(556), SITE(146480)); Value n3_88616 = get(self, NM(840), SITE(146481)); Value fresh4_88617 = ({ const Value t228161 = n3_88616; !truthy(t228161) ? t228161 : Value(({ double t228160 = ({ Value t228159 = get(self, NM(90), SITE(146482)); (num(t228159) - num(get(n3_88616, NM(89), SITE(146483)))); }); less(Value(t228160), get(n3_88616, NM(169), SITE(146484)), 0); })); }); Value booked_88618 = ({ const Value t228163 = ({ const Value t228162 = get(D9_88614, NM(478), SITE(146485)); !truthy(t228162) ? t228162 : Value(!truthy(get(D9_88614, NM(546), SITE(146486)))); }); !truthy(t228163) ? t228163 : get(f3_88615, NM(595), SITE(146487)); }); bool rest5_88619 = equal(({ Value t228165; t228165 = ({ const Value t228166 = get(f3_88615, NM(635), SITE(146488)); if (t228166.none()) goto L228164; get(t228166, NM(9), SITE(146489)); }); L228164: t228165; }), TX(18)); Value key7_88620 = (rest5_88619 ? ({ const Value t228171 = ({ Value t228168; t228168 = ({ const Value t228169 = get(self, NM(3282), SITE(146490)); const Value t228170 = get(t228169, NM(341), SITE(146491)); if (t228170.none()) goto L228167; call(t228170, t228169, nullptr, uint32_t(0)); }); L228167: t228168; }); truthy(t228171) ? t228171 : TX(4587); }) : TX(4483));
Value k_88622 = (truthy(booked_88618) ? ((auto3_88613 && !equal(get(f3_88615, NM(595), SITE(146493)), TX(13687))) ? TX(1453) : get(f3_88615, NM(595), SITE(146492))) : (truthy(({ const Value t228172 = fresh4_88617; !truthy(t228172) ? t228172 : Value(!equal(get(n3_88616, NM(88), SITE(146495)), TX(1957))); })) ? get(n3_88616, NM(88), SITE(146494)) : TX(26)));
if (!truthy(k_88622)) {
return null;
}
double kmh_88623 = std::fabs(num(({ const Value t228173 = get(self, NM(3550), SITE(146496)); truthy(t228173) ? t228173 : Value(0.0); }))); Value to_88624 = ({ const Value t228174 = G.U_106; ({ const Value t228175[] = {TX(4697), Value(80.0)}; invoke(t228174, NM(283), SITE(146497), t228175, uint32_t(2)); }); }); Value at11_88625 = (truthy(booked_88618) ? glue({TX(13697), ({ const Value t228176[] = {get(f3_88615, NM(3525), SITE(146498))}; call(far6_88612, undefined, t228176, uint32_t(1)); }), TX(2582)}) : TX(26)); Value next3_88626 = (equal(k_88622, TX(341)) ? ({ const Value t228177 = get(self, NM(308), SITE(146499)); ({ const Value t228178[] = {get(self, NM(1621), SITE(146500)), TX(17)}; invoke(t228177, NM(513), SITE(146501), t228178, uint32_t(2)); }); }) : null);
if (truthy(({ const Value t228182 = ({ const Value t228181 = ({ const Value t228180 = ({ const Value t228179 = booked_88618; !truthy(t228179) ? t228179 : Value(!equal(k_88622, TX(13687))); }); !truthy(t228180) ? t228180 : Value(!equal(k_88622, TX(4490))); }); !truthy(t228181) ? t228181 : fresh4_88617; }); !truthy(t228182) ? t228182 : Value(equal(get(n3_88616, NM(88), SITE(146502)), TX(1957))); }))) {
return f15727(glue({TX(13698), key7_88620, TX(13699)}), TX(2606), undefined, rest5_88619, n3_88616);
}
if (equal(k_88622, TX(1453))) {
return f15727(add(at11_88625, (truthy(({ Value t228184; t228184 = ({ const Value t228185 = get(self, NM(3544), SITE(146503)); if (t228185.none()) goto L228183; get(t228185, NM(1603), SITE(146504)); }); L228183: t228184; })) ? TX(13700) : TX(13701))), TX(2606), undefined, rest5_88619, n3_88616);
}
if (equal(k_88622, TX(13686))) {
return f15727(add(at11_88625, ((kmh_88623 <= 85.0) ? TX(13702) : (less(get(f3_88615, NM(3525), SITE(146505)), Value(60.0), 1) ? glue({TX(13703), to_88624, TX(13704)}) : TX(13705)))), TX(2606), undefined, rest5_88619, n3_88616);
}
if (equal(k_88622, TX(4490))) {
return f15727(glue({at11_88625, TX(13706), to_88624}), TX(4563), undefined, rest5_88619, n3_88616);
}
if (equal(k_88622, TX(13687))) {
return (truthy(booked_88618) ? f15727(add(at11_88625, TX(13707)), TX(2574), undefined, rest5_88619, n3_88616) : f15727(TX(13708), TX(2574), undefined, rest5_88619, n3_88616));
}
return (equal(k_88622, TX(1433)) ? f15727(glue({TX(13709), (auto3_88613 ? (rest5_88619 ? TX(13710) : TX(13711)) : (rest5_88619 ? TX(13712) : (truthy(({ Value t228187; t228187 = ({ const Value t228189 = get(({ const Value t228188 = get(self, NM(3282), SITE(146506)); invoke(t228188, NM(3540), SITE(146507), nullptr, uint32_t(0)); }), NM(2184), SITE(146508)); if (t228189.none()) goto L228186; get(t228189, NM(859), SITE(146509)); }); L228186: t228187; })) ? TX(13713) : TX(13714))))}), TX(2606), Value(false), rest5_88619, n3_88616) : (equal(k_88622, TX(2984)) ? f15727(TX(13715), TX(26), undefined, rest5_88619, n3_88616) : f15727(glue({TX(13716), (truthy(next3_88626) ? glue({TX(13717), ({ const Value t228190[] = {Value(({ Value t228191 = get(next3_88626, NM(283), SITE(146510)); (num(t228191) - num(get(self, NM(1621), SITE(146511)))); }))}; call(far6_88612, undefined, t228190, uint32_t(1)); })}) : TX(13718))}), TX(26), undefined, rest5_88619, n3_88616)));
}
// flat9 138379
Value w15742(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_88689 = c.fn->held_()[0]; const Value box10_88703 = c.fn->held_()[1]; const Value st4_88702 = c.fn->held_()[2];   
return f1882(x_88689, box10_88703, get(self, NM(308), SITE(147099)), st4_88702);
}
// no 138641
Value w15779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t228773 = self; invoke(t228773, NM(1836), SITE(147263), nullptr, uint32_t(0)); }))));
}
// winter 141258
Value w16123(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89504 = c[0]; Value k_89505 = c[1]; 
(void)({ const Value t230793[] = {({ const Value t230794 = get(s2_89504, NM(277), SITE(148821)); !truthy(t230794) ? t230794 : Value(!truthy(get(s2_89504, NM(1900), SITE(148822)))); }), TX(14082)}; call(G.need2_4281, undefined, t230793, uint32_t(2)); });
(void)f4543(s2_89504, k_89505);
return undefined;
}
// function 142459
Value w16299(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89848 = c[0]; 
return get(element(G.FAULTS_4151, f3_89848), NM(18), SITE(150206));
}
// set7 142690
Value f16354(double k_89968, Value v_89969, Value host4_89965) { 
return ({ const Value t232475 = host4_89965; ({ const Value t232476[] = {TX(2552), made(SHAPE(946), {Value(k_89968), v_89969})}; invoke(t232475, NM(2174), SITE(150704), t232476, uint32_t(2)); }); });
}
// function 143641
Value w16453(const Call& c) { (void)c;     Value p_90229 = c[0]; 
return ({ const Value t233181 = ({ const Value t233179 = p_90229; ({ const Value t233180[] = {Value(function(w16454, "", 1, {}, 2))}; invoke(t233179, NM(41), SITE(151464), t233180, uint32_t(1)); }); }); ({ const Value t233182[] = {TX(335)}; invoke(t233181, NM(42), SITE(151465), t233182, uint32_t(1)); }); });
}
// function 143835
Value w16464(const Call& c) { (void)c;     Value c2_90268 = c[0]; 
return ({ const Value t233238 = get(c2_90268, NM(275), SITE(151523)); ({ const Value t233239[] = {get(c2_90268, NM(0), SITE(151524))}; invoke(t233238, NM(2456), SITE(151525), t233239, uint32_t(1)); }); });
}
// function 143919
Value w16487(const Call& c) { (void)c;     Value p2_90313 = c[0]; 
return ({ const Value t233345 = p2_90313; ({ const Value t233346[] = {Value((-0.21)), Value((-0.3)), Value(function(w16488, "", 1, {}, 2))}; invoke(t233345, NM(546), SITE(151662), t233346, uint32_t(3)); }); });
}
// DECK 144022
Value w16509(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4426);
}
// plan 144043
Value w16530(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6036;
}
// function 144199
Value w16556(const Call& c) { (void)c;   Box* s2_90399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90399->v = Value(Jmod((num(s2_90399->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// lift4 144687
Value w16585(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_90500 = c[0]; Value G14_90501 = c[1]; Value up6_90502 = c[2]; Value near11_90503 = c[3]; Value P14_90504 = c[4]; Value s2_90505 = c[5]; 
if (!truthy(get(P14_90504, NM(123), SITE(151938)))) {
return undefined;
}
double deck3_90506 = ({ double t233832 = G.DECK3_4426; Jmax(t233832, num(({ const Value t233831 = ({ Value t233829; t233829 = ({ const Value t233830 = get(s2_90505, NM(907), SITE(151939)); if (t233830.none()) goto L233828; get(t233830, NM(1160), SITE(151940)); }); L233828: t233829; }); !t233831.none() ? t233831 : up6_90502; }))); }); Value c2_90507 = get(P14_90504, NM(127), SITE(151941)); Value R3_90508 = get(P14_90504, NM(100), SITE(151942));
(void)({ const Value t233833[] = {Value(function(w16586, "", 1, {c2_90507, near11_90503, R3_90508, Value(deck3_90506)}, 2))}; call(floor9_90500, undefined, t233833, uint32_t(1)); });
return undefined;
}
// function 144877
Value w16626(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90600 = c[0]; 
if (truthy(({ const Value t234076 = get(c2_90600, NM(100), SITE(152147)); truthy(t234076) ? t234076 : Value(!truthy(get(get(c2_90600, NM(99), SITE(152148)), NM(123), SITE(152149)))); }))) {
return undefined;
}
double a2_90601 = (std::sin((num(get(c2_90600, NM(89), SITE(152150))) * 0.8)) * 0.012);
(void)({ const Value t234077[] = {get(c2_90600, NM(702), SITE(152151)), c2_90600, Value((num(element(get(get(c2_90600, NM(99), SITE(152152)), NM(857), SITE(152153)), 0.0)) - 0.02)), Value(2.62), Value(a2_90601), get(c2_90600, NM(89), SITE(152154))}; call(G.block4_4460, undefined, t234077, uint32_t(6)); });
return undefined;
}
// function 145217
Value w16696(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90796 = c[0]; 
const Value t234562 = c2_90796; needObject(t234562); Value P14_90797 = get(t234562, NM(99), SITE(152502)); Value w_90798 = ({ const Value t234563[] = {TX(2706), get(P14_90797, NM(562), SITE(152503))}; construct(G.Way2_4397, t234563, uint32_t(2)); });
(void)({ const Value t234568 = ({ const Value t234566 = ({ const Value t234564 = w_90798; ({ const Value t234565[] = {TX(208), Value(0.6)}; invoke(t234564, NM(899), SITE(152504), t234565, uint32_t(2)); }); }); ({ const Value t234567[] = {Value((num(get(get(get(P14_90797, NM(6), SITE(152505)), NM(622), SITE(152506)), NM(0), SITE(152507))) - 0.3)), Value(1.05)}; invoke(t234566, NM(895), SITE(152508), t234567, uint32_t(2)); }); }); ({ const Value t234569[] = {Value(1.0)}; invoke(t234568, NM(117), SITE(152509), t234569, uint32_t(1)); }); });
Value t0_90799 = get(w_90798, NM(89), SITE(152510));
(void)({ const Value t234578 = ({ const Value t234576 = ({ const Value t234574 = ({ const Value t234572 = ({ const Value t234570 = w_90798; ({ const Value t234571[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t234570, NM(899), SITE(152511), t234571, uint32_t(3)); }); }); ({ const Value t234573[] = {TX(203), Value(1.2)}; invoke(t234572, NM(899), SITE(152512), t234573, uint32_t(2)); }); }); ({ const Value t234575[] = {TX(919), Value(2.4)}; invoke(t234574, NM(899), SITE(152513), t234575, uint32_t(2)); }); }); ({ const Value t234577[] = {get(P14_90797, NM(562), SITE(152514)), Value(1.05)}; invoke(t234576, NM(895), SITE(152515), t234577, uint32_t(2)); }); }); invoke(t234578, NM(85), SITE(152516), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90798, NM(89), SITE(152517)), listed({listed({add(t0_90799, Value(2.2)), TX(2706), TX(14726)})}), listed({listed({add(t0_90799, Value(1.2)), TX(6243), Value(0.0), Value(0.9)})}), Value(function(w16697, "at", 1, {w_90798, t0_90799}, 2))});
}
// LOW 145275
Value w16736(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_4488);
}
// function 145336
Value w16759(const Call& c) { (void)c;   const Value d_90817 = c.fn->held_()[0];  Value q2_90825 = c[0]; 
return Value((num(q2_90825) * (0.2 + (0.8 * num(d_90817)))));
}
// function 146443
Value w16844(const Call& c) { (void)c;     Value c2_91069 = c[0]; 
return ({ const Value t235349 = c2_91069; ({ const Value t235350[] = {TX(3896), Value(function(w16845, "", 1, {c2_91069}, 2))}; invoke(t235349, NM(2073), SITE(153078), t235350, uint32_t(2)); }); });
}
// function 146661
Value w16884(const Call& c) { (void)c;   const Value m3_91160 = c.fn->held_()[0];  Value p_91161 = c[0]; 
return ({ const Value t235603 = p_91161; ({ const Value t235604[] = {get(m3_91160, NM(0), SITE(153304)), Value(1.42), Value(function(w16885, "", 1, {}, 2)), Value((-0.05))}; invoke(t235603, NM(546), SITE(153305), t235604, uint32_t(4)); }); });
}
// S19 146778
Value w16928(const Call& c) { Globals& G = *now_; (void)c;     Value t_91249 = c[0]; Value a2_91250 = c[1]; Value b_91251 = c[2]; 
return ({ const Value t235887[] = {Value(({ double t235888 = (num(t_91249) - num(a2_91250)); (t235888 / (num(b_91251) - num(a2_91250))); }))}; call(G.ease16_4553, undefined, t235887, uint32_t(1)); });
}
// function 147293
Value w17000(const Call& c) { (void)c;     Value a3_91482 = c[0]; Value b_91483 = c[1]; 
return (({ Value t236568 = element(b_91483, 0.0); less(t236568, element(a3_91482, 0.0), 1); }) ? b_91483 : a3_91482);
}
// function 147412
Value w17032(const Call& c) { (void)c;   const Value G14_91530 = c.fn->held_()[0]; const Value j_91533 = c.fn->held_()[1];  Value p2_91537 = c[0]; 
return ({ const Value t236667 = p2_91537; ({ const Value t236668[] = {Value((num(get(G14_91530, NM(646), SITE(153946))) - 0.74)), add(Value((0.5 - num(get(get(G14_91530, NM(107), SITE(153947)), NM(313), SITE(153948))))), j_91533), Value(function(w17033, "", 1, {}, 2))}; invoke(t236667, NM(546), SITE(153949), t236668, uint32_t(3)); }); });
}
// function 147503
Value w17042(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91563 = c[0]; 
(void)({ const Value t236724 = p3_91563; ({ const Value t236725[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(2405), Value(0.016)}; invoke(t236724, NM(330), SITE(153976), t236725, uint32_t(3)); }); });
(void)({ const Value t236726 = p3_91563; ({ const Value t236727[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(2428), Value(0.009)}; invoke(t236726, NM(330), SITE(153977), t236727, uint32_t(3)); }); });
(void)({ const Value t236728 = p3_91563; ({ const Value t236729[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(2428), Value(0.0)}; invoke(t236728, NM(313), SITE(153978), t236729, uint32_t(6)); }); });
(void)({ const Value t236730 = p3_91563; ({ const Value t236731[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(14902), G.INK14_4555, Value(0.012)}; invoke(t236730, NM(313), SITE(153979), t236731, uint32_t(7)); }); });
(void)({ const Value t236732 = p3_91563; ({ const Value t236733[] = {TX(38), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5518)}; invoke(t236732, NM(89), SITE(153980), t236733, uint32_t(5)); }); });
return undefined;
}
// long 148812
Value w17096(const Call& c) { (void)c;     Value w_91721 = restArgs(c, 0); 
return ({ const Value t236927 = global(NM(39), SITE(154105)); ({ Arr* t236928 = array(1); spread(t236928, ({ const Value t236929 = w_91721; ({ const Value t236930[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t236929, NM(41), SITE(154106), t236930, uint32_t(1)); }); })); const Value t236928r = invoke(t236927, NM(412), SITE(154107), t236928->a, uint32_t(t236928->n)); keep(t236928); t236928r; }); });
}
// function 148887
Value w17125(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91785 = c.fn->held_()[0]; const bool sit2_91789 = truthy(c.fn->held_()[1]); const Value u_91787 = c.fn->held_()[2];  Value p2_91791 = c[0]; 
(void)({ const Value t237081 = p2_91791; ({ const Value t237082[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237081, NM(82), SITE(154226), t237082, uint32_t(3)); }); });
(void)({ const Value t237083[] = {p2_91791, made(SHAPE(2390), {t_91785, (sit2_91789 ? TX(877) : TX(218)), Value(((less(u_91787, Value(0.0), 1) && less(u_91787, Value(1.0), 0)) ? (num(t_91785) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_91785), 3.0) < 1.5))})}; call(G.dog2_3752, undefined, t237083, uint32_t(2)); });
return undefined;
}
// function 148974
Value w17152(const Call& c) { (void)c;   const Value t_91864 = c.fn->held_()[0]; const Value t0_91863 = c.fn->held_()[1]; const Value x_91861 = c.fn->held_()[2]; const Value G14_91860 = c.fn->held_()[3];  Value p_91866 = c[0]; 
double u_91867 = (((num(t_91864) - num(t0_91863)) - 3.2) / 0.8); double z_91868 = (0.09 * std::sin((u_91867 * M_PI)));
(void)({ const Value t237262 = p_91866; ({ const Value t237263[] = {listed({listed({Value(((num(x_91861) - 0.42) - z_91868)), Value((num(get(G14_91860, NM(543), SITE(154384))) * 0.72))}), listed({Value(((num(x_91861) - 0.42) + z_91868)), Value((num(get(G14_91860, NM(543), SITE(154385))) * 0.72))})}), TX(403), Value(0.012)}; invoke(t237262, NM(330), SITE(154386), t237263, uint32_t(3)); }); });
(void)({ const Value t237264 = p_91866; ({ const Value t237265[] = {listed({listed({Value((num(x_91861) - 0.42)), Value(((num(get(G14_91860, NM(543), SITE(154387))) * 0.72) - z_91868))}), listed({Value((num(x_91861) - 0.42)), Value(((num(get(G14_91860, NM(543), SITE(154388))) * 0.72) + z_91868))})}), TX(403), Value(0.012)}; invoke(t237264, NM(330), SITE(154389), t237265, uint32_t(3)); }); });
return undefined;
}
// at 149071
Value w17179(const Call& c) { (void)c;   const Value h4_91949 = c.fn->held_()[0]; const Value g_91948 = c.fn->held_()[1];  Value t_91952 = c[0]; 
return made(SHAPE(2351), {({ const Value t237533 = h4_91949; ({ const Value t237534[] = {t_91952}; invoke(t237533, NM(6), SITE(154587), t237534, uint32_t(1)); }); }), listed({({ const Value t237535 = g_91948; ({ const Value t237536[] = {t_91952}; invoke(t237535, NM(6), SITE(154588), t237536, uint32_t(1)); }); })})});
}
// function 149719
Value w17286(const Call& c) { (void)c;   const Value b_92209 = c.fn->held_()[0]; const double m3_92212 = num(c.fn->held_()[1]); Box* e_92213 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_92214 = c[0]; Value i_92215 = c[1]; 
(void)({ const Value t238244 = ({ const Value t238242 = b_92209; ({ const Value t238243[] = {i_92215}; invoke(t238242, NM(3498), SITE(155204), t238243, uint32_t(1)); }); }); ({ const Value t238245[] = {q2_92214}; invoke(t238244, NM(328), SITE(155205), t238245, uint32_t(1)); }); });
{ double n3_92216 = m3_92212;
for (; ({ double t238247 = n3_92216; less(Value(t238247), lengthOf(q2_92214, SITE(155206)), 2); }); (n3_92216 = (n3_92216 + 1.0))) {
{
Value s2_92217 = Value(0.0);
{ double k_92218 = (n3_92216 - m3_92212);
for (; ({ double t238249 = k_92218; (t238249 < n3_92216); }); (k_92218 = (k_92218 + 1.0))) {
(void)(s2_92217 = ({ Value t238250 = s2_92217; add(t238250, element(q2_92214, k_92218)); }));
} }
(void)(e_92213->v = ({ Value t238252 = e_92213->v; add(t238252, Value((({ Value t238251 = s2_92217; (num(t238251) * num(s2_92217)); }) / m3_92212))); }));
}
} }
return undefined;
}
// HOST 149898
Value w17299(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92262 = c[0]; 
return (truthy(element(G.OWN9_4595, room7_92262)) ? get(element(G.OWN9_4595, room7_92262), NM(2052), SITE(155423)) : room7_92262);
}
// function 150358
Value w17379(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92440 = num(c.fn->held_()[0]); const Value G14_92432 = c.fn->held_()[1];  Value p3_92491 = c[0]; 
return ({ const Value t239490[] = {p3_92491, add(Value(up6_92440), get(G14_92432, NM(642), SITE(156450)))}; call(G.stand5_3715, undefined, t239490, uint32_t(2)); });
}
// function 150520
Value w17403(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92575 = c.fn->held_()[0];  Value p3_92593 = c[0]; 
return ({ const Value t239697[] = {p3_92593, made(SHAPE(2436), {t_92575, Value((Jmod(num(t_92575), 9.0) > 7.0)), Value(0.3)})}; call(G.dog2_3752, undefined, t239697, uint32_t(2)); });
}
// engine 151390
Value w17559(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_92940 = c.fn->held_()[0];  Value on13_92941 = c[0]; 
(void)({ const Value t240622 = ({ const Value t240621 = get(self, NM(1997), SITE(157483)); truthy(t240621) ? t240621 : on13_92941; }); set(self, NM(1997), t240622, SITE(157484)); t240622; });
(void)({ Value t240624; t240624 = ({ const Value t240625 = get(self, NM(3282), SITE(157485)); const Value t240626 = get(t240625, NM(1859), SITE(157486)); if (t240626.none()) goto L240623; ({ const Value t240627[] = {(truthy(on13_92941) ? ({ const Value t240633 = ({ const Value t240632 = ({ Value t240629; t240629 = ({ const Value t240630 = q2_92940; const Value t240631 = get(t240630, NM(2152), SITE(157487)); if (t240631.none()) goto L240628; call(t240631, t240630, nullptr, uint32_t(0)); }); L240628: t240629; }); truthy(t240632) ? t240632 : get(get(self, NM(101), SITE(157488)), NM(2152), SITE(157489)); }); truthy(t240633) ? t240633 : null; }) : null)}; call(t240626, t240625, t240627, uint32_t(1)); }); }); L240623: t240624; });
return undefined;
}
// bale 151729
Value f17603(double a2_93145, double y_93146, Value p_93123, Value R3_93125) { 
(void)({ const Value t241082 = p_93123; ({ const Value t241083[] = {Value(a2_93145), Value(y_93146), Value(0.92), Value(0.46), ({ const Value t241084 = p_93123; ({ const Value t241085[] = {Value(0.0), Value((y_93146 + 0.46)), Value(0.0), Value(y_93146), listed({Value(0.0), TX(15291)}), listed({Value(1.0), TX(15292)})}; invoke(t241084, NM(362), SITE(157703), t241085, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t241082, NM(313), SITE(157704), t241083, uint32_t(7)); }); });
{ double i_93147 = 0.0;
for (; (i_93147 < 26.0); (i_93147 = (i_93147 + 1.0))) {
{
double u_93148 = ((a2_93145 + 0.05) + (num(call(R3_93125, undefined, nullptr, uint32_t(0))) * 0.74)); double v_93149 = ((y_93146 + 0.05) + (num(call(R3_93125, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t241087 = p_93123; ({ const Value t241088[] = {listed({listed({Value(u_93148), Value(v_93149)}), listed({Value((u_93148 + 0.1)), Value((v_93149 + (0.03 * (num(call(R3_93125, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(15293), Value(0.008)}; invoke(t241087, NM(330), SITE(157705), t241088, uint32_t(3)); }); });
}
} }
for (Walk t241089(listed({Value(0.26), Value(0.66)})); t241089.next();) { Value q2_93150 = t241089.now();
(void)({ const Value t241090 = p_93123; ({ const Value t241091[] = {listed({listed({add(Value(a2_93145), q2_93150), Value(y_93146)}), listed({add(Value(a2_93145), q2_93150), Value((y_93146 + 0.46))})}), TX(3778), Value(0.012)}; invoke(t241090, NM(330), SITE(157706), t241091, uint32_t(3)); }); });
}
return undefined;
}
// sign 152118
Value w17653(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93382 = c[0]; Value n3_93383 = c[1]; 
return ({ const Value t241680[] = {get(c2_93382, NM(89), SITE(158053)), Value(({ double t241681 = G.GLOW2_4792; (t241681 + (num(n3_93383) * 0.16)); })), Value((({ double t241682 = G.GLOW2_4792; (t241682 + (num(n3_93383) * 0.16)); }) + 0.22))}; call(G.st_4754, undefined, t241680, uint32_t(3)); });
}
// function 152124
Value w17657(const Call& c) { Globals& G = *now_; (void)c;   const Value w_93387 = c.fn->held_()[0];  Value p3_93394 = c[0]; 
return ({ const Value t241703[] = {p3_93394, made(SHAPE(2467), {get(w_93387, NM(976), SITE(158075)), Value(({ double t241705 = ({ Value t241704 = get(w_93387, NM(300), SITE(158076)); (num(t241704) - num(get(w_93387, NM(306), SITE(158077)))); }); (t241705 / num(get(G.TRUCK2_4798, NM(313), SITE(158078)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_4799, undefined, t241703, uint32_t(2)); });
}
// function 152229
Value w17678(const Call& c) { (void)c;   const Value a2_93445 = c.fn->held_()[0]; const Value n3_93451 = c.fn->held_()[1]; const Value z_93447 = c.fn->held_()[2]; const Value b_93446 = c.fn->held_()[3];  Value q2_93452 = c[0]; 
return ({ const Value t241813 = q2_93452; !truthy(t241813) ? t241813 : listed({({ Value t241811 = add(a2_93445, Value((({ double t241810 = ({ Value t241809 = ({ double t241808 = (num(n3_93451) * 0.74); add(Value(t241808), element(q2_93452, 0.0)); }); (num(t241809) - (less(n3_93451, Value(1.0), 1) ? 0.22 : 0.0)); }); (t241810 - (less(n3_93451, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_93447)))); add(t241811, Value(((num(element(q2_93452, 1.0)) * num(z_93447)) * 0.18))); }), add(b_93446, Value((num(({ Value t241812 = element(q2_93452, 1.0); add(t241812, Value((0.05 * std::sin((num(n3_93451) * 3.0))))); })) * num(z_93447))))}); });
}
// function 153124
Value w17787(const Call& c) { (void)c;     Value q2_93971 = c[0]; 
return element(q2_93971, 1.0);
}
// bill 153510
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94128 = c[0]; Value n3_94129 = c[1]; 
Value c2_94130 = ({ Value t243684 = listed({listed({TX(15488), TX(15489)}), listed({TX(15583), TX(15584)}), listed({TX(15585), TX(15586)})}); element(t243684, Jmod(num(n3_94129), 3.0)); });
(void)({ const Value t243685 = p_94128; ({ const Value t243686[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t243687 = p_94128; ({ const Value t243688[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_94130, 1.0)}), listed({Value(0.5), element(c2_94130, 0.0)}), listed({Value(1.0), element(c2_94130, 1.0)})}; invoke(t243687, NM(362), SITE(159732), t243688, uint32_t(7)); }); }), TX(15587), Value(0.001), Value(0.0014)}; invoke(t243685, NM(313), SITE(159733), t243686, uint32_t(8)); }); });
(void)({ const Value t243689 = p_94128; ({ const Value t243690[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(15588), Value(0.002), Value(0.0012)}; invoke(t243689, NM(313), SITE(159734), t243690, uint32_t(8)); }); });
(void)({ const Value t243691 = p_94128; ({ const Value t243692[] = {TX(4774), Value(0.0), Value((-0.026)), Value(0.02), TX(15494)}; invoke(t243691, NM(89), SITE(159735), t243692, uint32_t(5)); }); });
(void)({ const Value t243693 = p_94128; ({ const Value t243694[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(15491), TX(15490), Value(0.001)}; invoke(t243693, NM(133), SITE(159736), t243694, uint32_t(6)); }); });
return undefined;
}
// cell2 153607
Value w17851(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94168 = c[0]; 
const Value t243807 = listOf(G.CAL_4864); Value x_94169 = element(t243807, 0.0); Value w_94170 = element(t243807, 2.0); double W6_94171 = ((0.92 / 4.0) * num(w_94170)); double H5_94172 = ((1.06 / 5.0) * num(w_94170));
return listed({({ Value t243808 = add(x_94169, Value((0.04 * num(w_94170)))); add(t243808, Value(((Jmod(num(n3_94168), 4.0) + 0.5) * W6_94171))); }), Value(({ double t243811 = ({ Value t243810 = ({ Value t243809 = element(G.CAL_4864, 1.0); add(t243809, Value((1.42 * num(w_94170)))); }); (num(t243810) - (0.32 * num(w_94170))); }); (t243811 - ((double(i32((num(n3_94168) / 4.0)) | i32(0.0)) + 0.5) * H5_94172)); })), Value(W6_94171), Value(H5_94172)});
}
// make6 153729
Value f17863(double w_94216, double h4_94217) { 
Value c2_94225 = ({ const Value t243989 = global(NM(30), SITE(159930)); ({ const Value t243990[] = {TX(453)}; invoke(t243989, NM(721), SITE(159931), t243990, uint32_t(1)); }); });
(void)({ const double t243991 = w_94216; set(c2_94225, NM(51), Value(t243991), SITE(159932)); t243991; });
(void)({ const double t243992 = h4_94217; set(c2_94225, NM(481), Value(t243992), SITE(159933)); t243992; });
return c2_94225;
}
// function 153869
Value w17883(const Call& c) { Globals& G = *now_; (void)c;   const double l_94350 = num(c.fn->held_()[0]); const Value c2_94349 = c.fn->held_()[1];  Value p3_94351 = c[0]; 
(void)({ const Value t244202 = get(p3_94351, NM(0), SITE(160052)); invoke(t244202, NM(148), SITE(160053), nullptr, uint32_t(0)); });
(void)({ const Value t244203 = get(p3_94351, NM(0), SITE(160054)); ({ const Value t244204[] = {Value(0.0), Value(((-l_94350) / 2.0)), Value(0.017), Value((l_94350 / 2.0)), Value(0.0), Value(0.0), G.TAU81_4855}; invoke(t244203, NM(170), SITE(160055), t244204, uint32_t(7)); }); });
(void)({ Value t244206 = get(p3_94351, NM(0), SITE(160056)); ({ const Value t244205 = G.INK20_4856; set(t244206, NM(146), t244205, SITE(160057)); t244205; }); });
(void)({ const double t244207 = 0.0125; set(get(p3_94351, NM(0), SITE(160058)), NM(147), Value(t244207), SITE(160059)); t244207; });
(void)({ const Value t244208 = get(p3_94351, NM(0), SITE(160060)); invoke(t244208, NM(150), SITE(160061), nullptr, uint32_t(0)); });
(void)({ const Value t244209 = c2_94349; set(get(p3_94351, NM(0), SITE(160062)), NM(146), t244209, SITE(160063)); t244209; });
(void)({ const double t244210 = 0.0092; set(get(p3_94351, NM(0), SITE(160064)), NM(147), Value(t244210), SITE(160065)); t244210; });
(void)({ const Value t244211 = get(p3_94351, NM(0), SITE(160066)); invoke(t244211, NM(150), SITE(160067), nullptr, uint32_t(0)); });
(void)({ const Value t244212 = p3_94351; ({ const Value t244213[] = {Value((-0.006)), Value(((-l_94350) - 0.003)), Value(0.012), Value(0.008), TX(4217), Value(0.0)}; invoke(t244212, NM(313), SITE(160068), t244213, uint32_t(6)); }); });
return undefined;
}
// back 154241
Value w17930(const Call& c) { Globals& G = *now_; (void)c;     Value p_94586 = c[0]; 
(void)({ const Value t244752 = p_94586; ({ const Value t244753[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(3849), Value(0.0)}; invoke(t244752, NM(313), SITE(160317), t244753, uint32_t(6)); }); });
{ double i_94587 = 0.0;
for (; (i_94587 < 40.0); (i_94587 = (i_94587 + 1.0))) {
(void)({ const Value t244755 = p_94586; ({ const Value t244756[] = {Value((num(({ const Value t244757[] = {Value(1.0), Value(i_94587)}; call(G.hash_28, undefined, t244757, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t244758[] = {Value(2.0), Value(i_94587)}; call(G.hash_28, undefined, t244758, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t244759[] = {Value(3.0), Value(i_94587)}; call(G.hash_28, undefined, t244759, uint32_t(2)); })), Value(0.012), TX(15703), Value(0.0)}; invoke(t244755, NM(313), SITE(160318), t244756, uint32_t(6)); }); });
} }
(void)({ const Value t244760 = p_94586; ({ const Value t244761[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(3874)}; invoke(t244760, NM(313), SITE(160319), t244761, uint32_t(5)); }); });
for (Walk t244762(listed({listed({Value(0.9), TX(15704)}), listed({Value(0.76), TX(15704)}), listed({Value(0.62), TX(15704)}), listed({Value(0.48), TX(15705)}), listed({Value(0.34), TX(15706)})})); t244762.next();) { const Value t244763 = listOf(t244762.now()); Value y_94588 = element(t244763, 0.0); Value c2_94589 = element(t244763, 1.0);
{
(void)({ const Value t244764 = p_94586; ({ const Value t244765[] = {Value(9.6), Value((num(y_94588) - 0.06)), Value(0.27), Value(0.12), TX(15707), G.INK21_4878, Value(0.02)}; invoke(t244764, NM(313), SITE(160320), t244765, uint32_t(7)); }); });
(void)({ const Value t244766 = p_94586; ({ const Value t244767[] = {Value(9.67), y_94588, Value(0.04), c2_94589, Value(0.0)}; invoke(t244766, NM(133), SITE(160321), t244767, uint32_t(5)); }); });
(void)({ const Value t244768 = p_94586; ({ const Value t244769[] = {Value(9.8), y_94588, Value(0.04), c2_94589, Value(0.0)}; invoke(t244768, NM(133), SITE(160322), t244769, uint32_t(5)); }); });
}
}
return undefined;
}
// box10 155892
Value w18259(const Call& c) { (void)c;   const Value on13_95330 = c.fn->held_()[0];  Value x_95334 = c[0]; const Value t247172 = listOf(c[1]); Value y_95335 = element(t247172, 0.0); Value hh_95336 = element(t247172, 1.0); Value id_95337 = c[2]; Value t_95338 = c[3]; 
return glue({TX(16063), x_95334, TX(16064), y_95335, TX(16065), hh_95336, TX(16066), (truthy(({ const Value t247176 = on13_95330; ({ const Value t247177[] = {id_95337}; invoke(t247176, NM(401), SITE(162053), t247177, uint32_t(1)); }); })) ? TX(1957) : (truthy(({ const Value t247175 = ({ const Value t247173 = on13_95330; ({ const Value t247174[] = {TX(1977)}; invoke(t247173, NM(401), SITE(162052), t247174, uint32_t(1)); }); }); !truthy(t247175) ? t247175 : Value(equal(id_95337, TX(587))); })) ? TX(2984) : TX(26))), TX(16067), (truthy(t_95338) ? glue({TX(16068), add(x_95334, Value(15.0)), TX(16064), add(add(y_95335, Value((num(hh_95336) / 2.0))), Value(3.0)), TX(4448), (truthy(({ const Value t247178 = on13_95330; ({ const Value t247179[] = {id_95337}; invoke(t247178, NM(401), SITE(162054), t247179, uint32_t(1)); }); })) ? TX(1957) : TX(26)), TX(4409), t_95338, TX(16069)}) : TX(26))});
}
// feel 155896
Value w18260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_95339 = c[0]; 
Value n3_95340 = ({ const Value t247180[] = {made(SHAPE(691), {get(f3_95339, NM(321), SITE(162055))})}; call(G.feelAt_4235, undefined, t247180, uint32_t(1)); }); Value l_95341 = element(G.FEEL_4234, n3_95340); Value x_95342 = ({ Value t247181 = G.FEEL_4234; element(t247181, add(n3_95340, Value(1.0))); }); double up6_95343 = (looseEqual(get(f3_95339, NM(1213), SITE(162058)), null) ? 0.0 : ({ double t247182 = std::floor(num(get(f3_95339, NM(321), SITE(162056)))); (t247182 - std::floor(num(get(f3_95339, NM(1213), SITE(162057))))); }));
return glue({TX(16070), ((up6_95343 > 0.0) ? glue({TX(16071), Value(up6_95343), TX(15924)}) : TX(26)), TX(16072), Value(std::floor(num(get(f3_95339, NM(321), SITE(162059))))), TX(16073), ({ const Value t247183[] = {get(l_95341, NM(512), SITE(162060))}; call(G.h3_4923, undefined, t247183, uint32_t(1)); }), TX(16074), (looseEqual(get(f3_95339, NM(1213), SITE(162061)), null) ? TX(26) : TX(2668)), TX(16075), get(f3_95339, NM(321), SITE(162062)), TX(16076), (looseEqual(get(f3_95339, NM(1213), SITE(162064)), null) ? TX(26) : glue({TX(16077), get(f3_95339, NM(1213), SITE(162063)), TX(16076)})), ({ const Value t247188 = ({ const Value t247186 = ({ const Value t247184 = G.FEEL_4234; ({ const Value t247185[] = {Value(1.0)}; invoke(t247184, NM(358), SITE(162065), t247185, uint32_t(1)); }); }); ({ const Value t247187[] = {Value(function(w18261, "", 1, {}, 2))}; invoke(t247186, NM(41), SITE(162066), t247187, uint32_t(1)); }); }); ({ const Value t247189[] = {TX(26)}; invoke(t247188, NM(42), SITE(162067), t247189, uint32_t(1)); }); }), TX(16078), ({ const Value t247190[] = {get(l_95341, NM(1873), SITE(162068))}; call(G.h3_4923, undefined, t247190, uint32_t(1)); }), TX(4446), (truthy(x_95342) ? glue({TX(16079), get(x_95342, NM(6), SITE(162069)), TX(16080), ({ const Value t247191[] = {({ Value t247195 = ({ const Value t247192 = element(get(x_95342, NM(1873), SITE(162070)), 0.0); invoke(t247192, NM(1872), SITE(162071), nullptr, uint32_t(0)); }); add(t247195, ({ const Value t247193 = get(x_95342, NM(1873), SITE(162072)); ({ const Value t247194[] = {Value(1.0)}; invoke(t247193, NM(358), SITE(162073), t247194, uint32_t(1)); }); })); })}; call(G.h3_4923, undefined, t247191, uint32_t(1)); }), TX(4446)}) : TX(26)), TX(4392)});
}
// function 155926
Value w18278(const Call& c) { (void)c;     Value c2_95381 = c[0]; 
return get(c2_95381, NM(1852), SITE(162205));
}
// function 156942
Value w18408(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95513 = c.fn->held_()[0];   
(void)(G.woke_5053 = ({ const Value t248058 = global(NM(1006), SITE(162917)); invoke(t248058, NM(916), SITE(162918), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t248061 = equal(q2_95513, TX(13303)); !t248061 ? Value(t248061) : ({ const Value t248059 = get(G.body2_4932, NM(43), SITE(162919)); ({ const Value t248060[] = {TX(4360)}; invoke(t248059, NM(2207), SITE(162920), t248060, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5054, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 156959
Value w18414(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248071 = get(G.S36_4958, NM(2158), SITE(162929)); truthy(t248071) ? t248071 : f5414(TX(330)); });
}
// road 157314
Value w18508(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t248590(G.TOUR_4081); t248590.next();) { Value k_95647 = t248590.now();
if (!truthy(({ const Value t248591 = G.SKYSET_5109; ({ const Value t248592[] = {k_95647}; invoke(t248591, NM(401), SITE(163450), t248592, uint32_t(1)); }); }))) {
(void)({ const Value t248593 = G.tour_5121; ({ const Value t248594[] = {k_95647, element(G.TOUR_4081, k_95647)}; invoke(t248593, NM(563), SITE(163451), t248594, uint32_t(2)); }); });
}
}
(void)({ const Value t248595 = G.tour_5121; invoke(t248595, NM(567), SITE(163452), nullptr, uint32_t(0)); });
return undefined;
}
// key 157689
Value w18563(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248921 = ({ const Value t248920 = get(G.pad_5144, NM(84), SITE(163748)); !truthy(t248920) ? t248920 : ({ const Value t248918 = G.pad_5144; ({ const Value t248919[] = {get(get(G.pad_5144, NM(41), SITE(163749)), NM(556), SITE(163750))}; invoke(t248918, NM(18), SITE(163751), t248919, uint32_t(1)); }); }); }); truthy(t248921) ? t248921 : TX(4587); });
}
// newDriver 157784
Value w18595(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5371();
(void)({ const Value t248999 = G.drivers_3929; ({ const Value t249000[] = {TX(26)}; invoke(t248999, NM(573), SITE(163821), t249000, uint32_t(1)); }); });
(void)({ const Value t249001 = G.store4_3928; ({ const Value t249002[] = {TX(16609), Value(1.0)}; invoke(t249001, NM(328), SITE(163822), t249002, uint32_t(2)); }); });
(void)({ const Value t249003 = global(NM(2295), SITE(163823)); invoke(t249003, NM(3774), SITE(163824), nullptr, uint32_t(0)); });
return undefined;
}
// open8 157857
Value w18599(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249051 = get(G.S36_4958, NM(2198), SITE(163856)); !truthy(t249051) ? t249051 : Value(!truthy(get(({ const Value t249050[] = {TX(4354)}; call(G.__4931, undefined, t249050, uint32_t(1)); }), NM(928), SITE(163857)))); });
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)w53, "figure.js:159 function"},
{(const void*)w135, "figure.js:199 stinger"},
{(const void*)f169, "townfolk.js:28 one"},
{(const void*)w263, "germanykit.js:64 function"},
{(const void*)w295, "germanyview.js:108 function"},
{(const void*)w300, "germanyview.js:113 function"},
{(const void*)f404, "road.js:122 put5"}, {(const void*)w404, "road.js:122 put5"},
{(const void*)w405, "road.js:123 function"},
{(const void*)f420, "road.js:138 open_"},
{(const void*)f511, "road.js:195 windAt"}, {(const void*)w511, "road.js:195 windAt"},
{(const void*)f564, "roadcars.js:105 dot2"},
{(const void*)f607, "fauna.js:159 horn3"},
{(const void*)w655, "wildkin.js:18 fill"},
{(const void*)f784, "restplace.js:23 run9"},
{(const void*)w860, "stationlocal.js:64 function"},
{(const void*)w898, "stationlocal.js:91 function"},
{(const void*)w972, "stationlocal.js:131 function"},
{(const void*)w995, "stationlocal.js:147 function"},
{(const void*)g1037, "stationwild.js:16 function"}, {(const void*)w1037, "stationwild.js:16 function"},
{(const void*)w1051, "stationwild.js:19 function"},
{(const void*)w1064, "stationwild.js:24 function"},
{(const void*)g1071, "stationwild.js:30 function"}, {(const void*)w1071, "stationwild.js:30 function"},
{(const void*)g1146, "stationwild.js:59 function"}, {(const void*)w1146, "stationwild.js:59 function"},
{(const void*)w1169, "stationwild.js:64 function"},
{(const void*)w1205, "stationrest.js:54 function"},
{(const void*)g1259, "stationmoonrest.js:11 leap"}, {(const void*)w1259, "stationmoonrest.js:11 leap"},
{(const void*)g1352, "stationmoon.js:21 function"}, {(const void*)w1352, "stationmoon.js:21 function"},
{(const void*)g1360, "stationmoon.js:25 function"}, {(const void*)w1360, "stationmoon.js:25 function"},
{(const void*)f1420, "stationlife.js:227 shadow"},
{(const void*)w1424, "stationlife.js:230 function"},
{(const void*)w1509, "carart.js:1189 go4"},
{(const void*)w1535, "carart.js:1236 function"},
{(const void*)f1806, "clouds.js:193 h4"},
{(const void*)f1817, "clouds.js:255 valley2"},
{(const void*)w2193, "roadview.js:549 function"},
{(const void*)w2203, "roadview.js:654 function"},
{(const void*)f2354, "asiaview.js:157 over5"}, {(const void*)w2354, "asiaview.js:157 over5"},
{(const void*)f2381, "japankit.js:123 fuji"},
{(const void*)w2596, "mooncity.js:38 function"},
{(const void*)f2598, "mooncity.js:42 floor6"},
{(const void*)f2609, "mooncity.js:56 falls"},
{(const void*)w2658, "mooncity.js:111 look"},
{(const void*)f2685, "mooncity.js:133 sparks"},
{(const void*)f2692, "mooncity.js:143 hauliers"},
{(const void*)w2712, "mooncity.js:178 function"},
{(const void*)w2774, "mooncity.js:247 mixc"},
{(const void*)f2817, "mooncars.js:28 extra"},
{(const void*)w2818, "mooncars.js:30 function"},
{(const void*)f2905, "moonlockview.js:93 strip4"},
{(const void*)w2955, "form3.js:76 function"},
{(const void*)w3033, "form3.js:151 function"},
{(const void*)w3183, "gl.js:234 function"},
{(const void*)f3218, "nevadaview.js:73 chimney2"},
{(const void*)f3348, "nevadaland.js:169 suburbFronts"},
{(const void*)w3446, "africaview.js:91 Y"},
{(const void*)f3542, "asiaplaces.js:102 oldstreet"},
{(const void*)f3639, "floridaview.js:117 at11"},
{(const void*)w3657, "floridaview.js:314 function"},
{(const void*)f3692, "floridaplaces.js:78 boards9"},
{(const void*)f3743, "japantowns.js:35 r"},
{(const void*)w3746, "japantowns.js:40 function"},
{(const void*)w4029, "solid.js:120 function"},
{(const void*)w4115, "fleet.js:10 function"},
{(const void*)w4253, "builder.js:31 function"},
{(const void*)w4361, "builder.js:135 function"},
{(const void*)f4386, "career.js:236 you"},
{(const void*)w4470, "career.js:627 function"},
{(const void*)f4598, "shopcal.js:10 floor9"},
{(const void*)w4669, "shoprudy.js:53 function"},
{(const void*)w4705, "shopunder.js:19 function"},
{(const void*)w4763, "shopollie.js:70 function"},
{(const void*)w4826, "shopdrive.js:35 function"},
{(const void*)w4891, "shophome.js:64 function"},
{(const void*)w5077, "shopshed.js:272 function"},
{(const void*)w5083, "shopshed.js:277 at"},
{(const void*)f5215, "shopacts.js:137 look4"}, {(const void*)w5215, "shopacts.js:137 look4"},
{(const void*)w5221, "shopacts.js:147 at"},
{(const void*)f5310, "shopbig.js:23 dx"},
{(const void*)w5332, "shopbig.js:52 at"},
{(const void*)f5386, "main.js:161 slip2"},
{(const void*)w5395, "main.js:190 function"},
{(const void*)f5420, "main.js:399 fuelOff"},
{(const void*)w5586, "draw.js:16 finer"},
{(const void*)w5601, "draw.js:79 constructor"},
{(const void*)w5612, "draw.js:106 constructor"},
{(const void*)w5672, "draw.js:224 draw"},
{(const void*)f5746, "dials2.js:145 cut3"},
{(const void*)w5776, "dials2.js:221 live"},
{(const void*)w5946, "dials.js:156 back"},
{(const void*)w5985, "dials.js:266 major"},
{(const void*)w6054, "dials.js:372 function"},
{(const void*)w6301, "rules.js:40 toSim"},
{(const void*)w6326, "shadows.js:10 function"},
{(const void*)w6365, "water.js:66 shores"},
{(const void*)w6370, "water.js:84 function"},
{(const void*)f6416, "germanyview.js:91 hi"},
{(const void*)w6520, "alpsview.js:7 lamp"},
{(const void*)f6535, "alpsview.js:41 q2"},
{(const void*)w6548, "alpsview.js:61 function"},
{(const void*)w6554, "alpsview.js:70 chairlift"},
{(const void*)w6659, "germanysights.js:77 function"},
{(const void*)f6707, "germanysights.js:161 merlons"},
{(const void*)w6840, "germanylittles.js:41 disc"},
{(const void*)w6850, "germanylittles.js:61 ropes"},
{(const void*)w6860, "germanylittles.js:78 adcolumn"},
{(const void*)w6897, "europe.js:23 function"},
{(const void*)w6920, "edgelight.js:3 hole"},
{(const void*)w6967, "roadhorn.js:18 side"},
{(const void*)w6991, "roaddrivers.js:80 constructor"},
{(const void*)w7102, "roadroom.js:51 function"},
{(const void*)w7132, "roadhand.js:51 function"},
{(const void*)w7164, "traffic.js:24 function"},
{(const void*)w7238, "wildkin.js:139 monkeyWalk"},
{(const void*)g7350, "stationroom.js:37 sit"}, {(const void*)w7350, "stationroom.js:37 sit"},
{(const void*)w7450, "stationlocal.js:16 function"},
{(const void*)w7451, "stationlocal.js:19 stall"},
{(const void*)w7608, "stationlife.js:31 function"},
{(const void*)w7673, "stationlife.js:124 function"},
{(const void*)w7812, "stationlife.js:256 sign"},
{(const void*)w7836, "stationlife.js:260 flag"},
{(const void*)w7837, "stationlife.js:260 tent"},
{(const void*)w7898, "carlines.js:69 constructor"},
{(const void*)w7911, "bodylight.js:5 soft2"},
{(const void*)w7916, "bodylight.js:59 lamp2"},
{(const void*)w8096, "roadage.js:129 skids"},
{(const void*)w8218, "clouds.js:141 free"},
{(const void*)w8267, "wild.js:17 when"},
{(const void*)w8292, "wild.js:69 parasol"},
{(const void*)w8319, "wild.js:107 held"},
{(const void*)w8405, "weatherview.js:145 at"},
{(const void*)w8448, "light.js:187 squeeze"},
{(const void*)w8467, "roadview.js:41 valley"},
{(const void*)w8490, "roadview.js:97 boulder"},
{(const void*)w8528, "mould.js:8 function"},
{(const void*)w8536, "stamps.js:16 tools"},
{(const void*)w8728, "asiaview.js:195 washing"},
{(const void*)w8827, "asiaview.js:415 function"},
{(const void*)w8925, "japankit.js:184 steam"},
{(const void*)w8995, "close.js:16 function"},
{(const void*)w9060, "moonstamp.js:5 css2"},
{(const void*)w9157, "moontown.js:63 easel"},
{(const void*)w9163, "moontown.js:68 parasol"},
{(const void*)w9288, "tow.js:6 slide"},
{(const void*)w9370, "dreamview.js:23 who"},
{(const void*)w9403, "dreamview.js:122 bigdome"},
{(const void*)w9406, "dreamview.js:126 drillhole"},
{(const void*)w9453, "moonlockview.js:25 function"},
{(const void*)f9567, "moon.js:80 wr"},
{(const void*)w9584, "moon.js:100 function"},
{(const void*)w9626, "moon.js:127 function"},
{(const void*)w9646, "moon.js:143 function"},
{(const void*)w9653, "moon.js:145 belt"},
{(const void*)w9722, "moon.js:188 crowd"},
{(const void*)f9936, "scene.js:105 o"},
{(const void*)w9987, "scene.js:166 function"},
{(const void*)w10051, "scene.js:242 function"},
{(const void*)w10075, "moonview.js:47 stamp"},
{(const void*)w10112, "folk.js:26 function"},
{(const void*)w10115, "yard.js:6 constructor"},
{(const void*)w10121, "gl.js:52 FS"},
{(const void*)w10155, "alpssights.js:46 function"},
{(const void*)w10158, "alpssights.js:55 palewall"},
{(const void*)w10163, "alpssights.js:62 icefall"},
{(const void*)w10188, "alpssights.js:104 observatory"},
{(const void*)w10409, "nevadaview.js:15 disc"},
{(const void*)w10429, "nevadaview.js:38 creosote"},
{(const void*)w10602, "nevadaland.js:97 hue"},
{(const void*)w10747, "nevadasights.js:81 function"},
{(const void*)w10987, "nevadacity.js:13 down2"},
{(const void*)w11011, "nevadacity.js:72 function"},
{(const void*)w11023, "nevadacity.js:100 rimlodge"},
{(const void*)w11106, "africaplants.js:32 jacaranda"},
{(const void*)w11225, "africalittles.js:84 barber"},
{(const void*)f11233, "africalittles.js:94 bend3"},
{(const void*)w11245, "africaview.js:8 pumpWheel"},
{(const void*)w11274, "africaview.js:35 nest"},
{(const void*)w11298, "africaview.js:57 function"},
{(const void*)w11349, "stalls.js:18 function"},
{(const void*)w11386, "africamarket.js:19 function"},
{(const void*)w11477, "asiaplaces.js:172 posthall"},
{(const void*)w11513, "asiaplaces.js:208 kampung"},
{(const void*)f11540, "asiaplaces.js:243 bunch"},
{(const void*)w11563, "africaplaces.js:22 function"},
{(const void*)w11596, "africaplaces.js:138 function"},
{(const void*)w11667, "africaplaces.js:227 blanketriders"},
{(const void*)w11670, "africaplaces.js:229 function"},
{(const void*)w11697, "africa.js:32 function"},
{(const void*)w12091, "floridaplaces.js:145 function"},
{(const void*)w12124, "floridaplaces.js:181 dunewalk"},
{(const void*)w12148, "floridaplaces.js:206 function"},
{(const void*)f12259, "floridacity.js:42 r"},
{(const void*)w12275, "florida.js:5 warm10"},
{(const void*)w12383, "japanplaces.js:25 localtrain"},
{(const void*)w12438, "japanplaces.js:75 function"},
{(const void*)w12509, "japanlittles.js:65 function"},
{(const void*)w12552, "japanlittles.js:107 function"},
{(const void*)w12723, "pen.js:33 plate"},
{(const void*)w12862, "traffic.js:258 lid"},
{(const void*)w12877, "traffic.js:275 nose"},
{(const void*)w12918, "traffic.js:343 tops"},
{(const void*)w12948, "traffic.js:405 back"},
{(const void*)w12995, "traffic.js:474 lid"},
{(const void*)w13100, "traffic.js:653 back"},
{(const void*)w13103, "traffic.js:654 function"},
{(const void*)f13194, "eight.js:577 knob2"},
{(const void*)w13197, "eight.js:606 front"},
{(const void*)w13222, "young.js:13 function"},
{(const void*)w13224, "young.js:14 box5"},
{(const void*)w13309, "young.js:648 draw"},
{(const void*)w13562, "cars2.js:309 bonnet"},
{(const void*)w13569, "cars2.js:386 draw"},
{(const void*)w13589, "groupc.js:99 front"},
{(const void*)w13654, "hoods.js:86 draw"},
{(const void*)w13713, "mirror.js:18 car"},
{(const void*)w13723, "mirror.js:28 one"},
{(const void*)w13736, "others.js:19 stands2"},
{(const void*)w13738, "others.js:23 constructor"},
{(const void*)w14113, "cab.js:17 place"},
{(const void*)w14160, "crash.js:1 sheet"},
{(const void*)w14266, "shopthings.js:49 boxstand"},
{(const void*)w14347, "shopwrecks.js:8 bolts"},
{(const void*)w14359, "shopwrecks.js:67 blown"},
{(const void*)w14387, "heat.js:3 clamp17"},
{(const void*)w14406, "scene.js:87 function"},
{(const void*)w14544, "scene.js:581 opening"},
{(const void*)w14647, "ride.js:44 ahead"},
{(const void*)w14654, "strip.js:12 X"},
{(const void*)w14801, "crowd.js:67 function"},
{(const void*)w14817, "crowd.js:148 unhurt"},
{(const void*)w14914, "surroundlife.js:26 function"},
{(const void*)w14931, "surroundlife.js:43 function"},
{(const void*)w15091, "surroundlife.js:206 dry5"},
{(const void*)w15314, "surround.js:246 function"},
{(const void*)w15474, "radio.js:38 air"},
{(const void*)w15487, "announcer.js:20 tend"},
{(const void*)w15500, "announcer.js:39 function"},
{(const void*)w15508, "announcer.js:46 function"},
{(const void*)f15558, "stage.js:45 say5"},
{(const void*)w15570, "stage.js:74 function"},
{(const void*)w15671, "roadfeel.js:7 constructor"},
{(const void*)w15676, "tour.js:4 function"},
{(const void*)w15695, "tour.js:44 function"},
{(const void*)w15726, "tour.js:100 guide"},
{(const void*)w15742, "tour.js:158 flat9"},
{(const void*)w15779, "pad.js:22 no"},
{(const void*)w16123, "career.js:591 winter"},
{(const void*)w16299, "career.js:947 function"},
{(const void*)f16354, "careerrun.js:73 set7"},
{(const void*)w16453, "shopcar.js:40 function"},
{(const void*)w16464, "shopmarta.js:34 function"},
{(const void*)w16487, "shopmarta.js:50 function"},
{(const void*)w16509, "shopollie.js:1 DECK"},
{(const void*)w16530, "shopollie.js:1 plan"},
{(const void*)w16556, "shopollie.js:7 function"},
{(const void*)w16585, "shopollie.js:84 lift4"},
{(const void*)w16626, "shopollie.js:111 function"},
{(const void*)w16696, "shopollie.js:188 function"},
{(const void*)w16736, "shopdrive.js:1 LOW"},
{(const void*)w16759, "shopdrive.js:26 function"},
{(const void*)w16844, "shophome.js:91 function"},
{(const void*)w16884, "shophome.js:131 function"},
{(const void*)w16928, "shopshed.js:5 S19"},
{(const void*)w17000, "shopshed.js:101 function"},
{(const void*)w17032, "shopshed.js:156 function"},
{(const void*)w17042, "shopshed.js:177 function"},
{(const void*)w17096, "shoplife.js:16 long"},
{(const void*)w17125, "shoplife.js:25 function"},
{(const void*)w17152, "shoplife.js:34 function"},
{(const void*)w17179, "shoplife.js:42 at"},
{(const void*)w17286, "shopsound.js:41 function"},
{(const void*)w17299, "shop.js:9 HOST"},
{(const void*)w17379, "shop.js:92 function"},
{(const void*)w17403, "shop.js:114 function"},
{(const void*)w17559, "shopfilm.js:44 engine"},
{(const void*)f17603, "firstplaces.js:69 bale"},
{(const void*)w17653, "firstplaces.js:155 sign"},
{(const void*)w17657, "firstplaces.js:158 function"},
{(const void*)w17678, "firstevening.js:32 function"},
{(const void*)w17787, "tin.js:16 function"},
{(const void*)w17837, "tin.js:104 bill"},
{(const void*)w17851, "lastweek.js:10 cell2"},
{(const void*)f17863, "lastweek.js:51 make6"},
{(const void*)w17883, "lastweek.js:79 function"},
{(const void*)w17930, "weekcard.js:74 back"},
{(const void*)w18259, "careerview.js:216 box10"},
{(const void*)w18260, "careerview.js:220 feel"},
{(const void*)w18278, "careerview.js:238 function"},
{(const void*)w18408, "main.js:237 function"},
{(const void*)w18414, "main.js:238 function"},
{(const void*)w18508, "main.js:334 road"},
{(const void*)w18563, "main.js:393 key"},
{(const void*)w18595, "main.js:407 newDriver"},
{(const void*)w18599, "main.js:418 open8"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
