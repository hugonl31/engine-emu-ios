#include "game.hpp"
// quick 639
Value f6(Value x_8599, Value t_8600, double v_8601, Value unit5_8602, Value l_8603, double y_8604, Value hot3_8605, double g_8606) { Globals& G = *now_; if (missing(g_8606)) g_8606 = 0.0; 
(void)({ const double t65 = 8.0; set(G.EYE_113, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_8607 = call(G.pastel_114, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_8599; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_113, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_8599, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_8599, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_8600, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_8600, NM(38), SITE(61))) ? TX(18) : get(t_8600, NM(38), SITE(60)))); Value t71 = add(add(l_8603, Value(9.0)), Value(g_8606)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_8599, t70, t71, Value(y_8604), t72, (truthy(hot3_8605) ? get(G.C_30, NM(32), SITE(63)) : soft9_8607), TX(11)); });
(void)({ Value t74 = add(l_8603, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_8599, Value(v_8601), t74, Value(y_8604), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_8599, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_8607; set(x_8599, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_8599, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_8599, unit5_8602, add(l_8603, Value(90.0)), Value(y_8604)}; call(G.ink_55, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_8599; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// edge8 19796
Value f196(Value p_10075, Value o_10071, Value c2_10068) { 
if (!truthy(get(o_10071, NM(212), SITE(1306)))) {
{
(void)({ const Value t2775 = get(o_10071, NM(49), SITE(1307)); set(c2_10068, NM(289), t2775, SITE(1308)); t2775; });
(void)({ const double t2776 = (num(get(o_10071, NM(4), SITE(1309))) * 2.0); set(c2_10068, NM(290), Value(t2776), SITE(1310)); t2776; });
(void)({ const Value t2777 = c2_10068; ({ const Value t2778[] = {p_10075}; invoke(t2777, NM(291), SITE(1311), t2778, uint32_t(1)); }); });
}
}
return undefined;
}
// function 24782
Value w342(const Call& c) { (void)c;   const Value g_11075 = c.fn->held_()[0]; const Value S44_11073 = c.fn->held_()[1]; const Value tone3_10795 = c.fn->held_()[2];  Value h4_11076 = c[0]; Value n3_11077 = c[1]; 
return ({ const Value t5283 = g_11075; ({ const Value t5284[] = {Value((num(n3_11077) / (num(lengthOf(S44_11073, SITE(3143))) - 1.0))), ({ const Value t5285[] = {h4_11076}; call(tone3_10795, undefined, t5285, uint32_t(1)); })}; invoke(t5283, NM(45), SITE(3144), t5284, uint32_t(2)); }); });
}
// function 47865
Value w652(const Call& c) { (void)c;     Value o_13428 = c[0]; 
return get(o_13428, NM(418), SITE(6185));
}
// set8 48007
Value f687(Value x_13535, Value z_13536, double e_13537, Value i_13538, Value was_13526, Value put7_13519, Value what_13520, Box* seed2_13152, Value out10_13518) { 
(void)({ const Value t10221 = was_13526; ({ const Value t10222[] = {x_13535}; invoke(t10221, NM(2), SITE(6251), t10222, uint32_t(1)); }); });
(void)({ const Value t10223[] = {TX(587), x_13535, made(SHAPE(94), {what_13520, z_13536, Value(std::floor((1000000.0 * num(f683(e_13537, i_13538, seed2_13152, out10_13518))))), TX(2)})}; call(put7_13519, undefined, t10223, uint32_t(3)); });
return undefined;
}
// across4 48059
Value f742(Value s2_13687, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188, Box* land3_13154, Box* REG_13155) { Globals& G = *now_; 
Value c2_13688 = f736(s2_13687, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double x_13689 = (num(s2_13687) - num(get(c2_13688, NM(461), SITE(6436)))); Value l_13690 = get(c2_13688, NM(707), SITE(6437)); Value a2_13691 = ((x_13689 < 120.0) ? f741(f707(c2_13688, journeys9_13162, JOURNEYS_13156, seed2_13152), land3_13154, REG_13155, seed2_13152) : null); Value b_13692 = (((num(get(c2_13688, NM(101), SITE(6438))) - num(s2_13687)) < 120.0) ? f741(f706(c2_13688, journeys9_13162, JOURNEYS_13156, seed2_13152), land3_13154, REG_13155, seed2_13152) : null);
if (truthy(({ const Value t10435 = a2_13691; !truthy(t10435) ? t10435 : Value(!equal(a2_13691, get(element(l_13690, 0.0), NM(80), SITE(6439)))); }))) {
{
Value h4_13696 = ({ const Value t10436[] = {a2_13691, get(element(l_13690, 0.0), NM(80), SITE(6440))}; call(G.taper_310, undefined, t10436, uint32_t(2)); });
if (less(Value(x_13689), h4_13696, 0)) {
return ({ const Value t10437[] = {element(G.SHAPES_292, a2_13691), ({ Value t10438 = G.SHAPES_292; element(t10438, get(element(l_13690, 0.0), NM(80), SITE(6441))); }), Value((0.5 + (0.5 * num(({ const Value t10439[] = {Value((x_13689 / num(h4_13696)))}; call(G.S2_266, undefined, t10439, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10437, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t10442 = b_13692; !truthy(t10442) ? t10442 : Value(!equal(b_13692, get(({ const Value t10440 = l_13690; ({ const Value t10441[] = {Value((-1.0))}; invoke(t10440, NM(81), SITE(6442), t10441, uint32_t(1)); }); }), NM(80), SITE(6443)))); }))) {
{
Value h4_13697 = ({ const Value t10443[] = {b_13692, get(({ const Value t10444 = l_13690; ({ const Value t10445[] = {Value((-1.0))}; invoke(t10444, NM(81), SITE(6444), t10445, uint32_t(1)); }); }), NM(80), SITE(6445))}; call(G.taper_310, undefined, t10443, uint32_t(2)); }); double d_13698 = (num(get(c2_13688, NM(101), SITE(6446))) - num(s2_13687));
if (less(Value(d_13698), h4_13697, 0)) {
return ({ const Value t10446[] = {({ Value t10449 = G.SHAPES_292; element(t10449, get(({ const Value t10447 = l_13690; ({ const Value t10448[] = {Value((-1.0))}; invoke(t10447, NM(81), SITE(6447), t10448, uint32_t(1)); }); }), NM(80), SITE(6448))); }), element(G.SHAPES_292, b_13692), Value((0.5 - (0.5 * num(({ const Value t10450[] = {Value((d_13698 / num(h4_13697)))}; call(G.S2_266, undefined, t10450, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10446, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_13690, SITE(6449)), Value(1.0))) {
return ({ Value t10451 = G.SHAPES_292; element(t10451, get(element(l_13690, 0.0), NM(80), SITE(6450))); });
}
double i_13693 = (num(lengthOf(l_13690, SITE(6451))) - 1.0);
while (((i_13693 > 0.0) && less(get(element(l_13690, i_13693), NM(7), SITE(6452)), Value(x_13689), 1))) {
(i_13693 = (i_13693 - 1.0));
}
Value now5_13694 = element(l_13690, i_13693); Value q2_13695 = element(l_13690, (i_13693 + 1.0));
if (truthy(i_13693)) {
{
Value h4_13699 = ({ const Value t10452[] = {get(element(l_13690, (i_13693 - 1.0)), NM(80), SITE(6453)), get(now5_13694, NM(80), SITE(6454))}; call(G.taper_310, undefined, t10452, uint32_t(2)); });
if (less(Value((x_13689 - num(get(now5_13694, NM(7), SITE(6455))))), h4_13699, 0)) {
return ({ const Value t10453[] = {({ Value t10454 = G.SHAPES_292; element(t10454, get(element(l_13690, (i_13693 - 1.0)), NM(80), SITE(6456))); }), ({ Value t10455 = G.SHAPES_292; element(t10455, get(now5_13694, NM(80), SITE(6457))); }), Value((0.5 + (0.5 * num(({ const Value t10456[] = {Value(((x_13689 - num(get(now5_13694, NM(7), SITE(6458)))) / num(h4_13699)))}; call(G.S2_266, undefined, t10456, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10453, uint32_t(3)); });
}
}
}
if (truthy(q2_13695)) {
{
Value h4_13700 = ({ const Value t10457[] = {get(now5_13694, NM(80), SITE(6459)), get(q2_13695, NM(80), SITE(6460))}; call(G.taper_310, undefined, t10457, uint32_t(2)); });
if (less(Value((num(get(q2_13695, NM(7), SITE(6461))) - x_13689)), h4_13700, 0)) {
return ({ const Value t10458[] = {({ Value t10459 = G.SHAPES_292; element(t10459, get(now5_13694, NM(80), SITE(6462))); }), ({ Value t10460 = G.SHAPES_292; element(t10460, get(q2_13695, NM(80), SITE(6463))); }), Value((0.5 - (0.5 * num(({ const Value t10461[] = {Value(((num(get(q2_13695, NM(7), SITE(6464))) - x_13689) / num(h4_13700)))}; call(G.S2_266, undefined, t10461, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10458, uint32_t(3)); });
}
}
}
return ({ Value t10462 = G.SHAPES_292; element(t10462, get(now5_13694, NM(80), SITE(6465))); });
}
Value w742(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f742(c[0], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155)); }
// function 48439
Value w791(const Call& c) { (void)c;   const Value b_13938 = c.fn->held_()[0];  Value q2_13947 = c[0]; 
Value c2_13948 = ({ const Value t10717 = b_13938; ({ const Value t10718[] = {Value(function(w792, "", 1, {q2_13947}, 2))}; invoke(t10717, NM(208), SITE(6662), t10718, uint32_t(1)); }); });
return (truthy(c2_13948) ? listed({({ Obj* t10719 = object(2); copyInto(t10719, q2_13947); t10719->put(NM(271), Value((-num(get(c2_13948, NM(271), SITE(6663)))))); Value{t10719}; })}) : listed({q2_13947}));
}
// function 48582
Value w806(const Call& c) { (void)c;   const Value ro_14001 = c.fn->held_()[0];  Value p2_14025 = c[0]; 
return add(f802(p2_14025), Value(0.4));
}
// function 51824
Value w913(const Call& c) { (void)c;     Value a2_14945 = c[0]; Value e_14946 = c[1]; 
return add(a2_14945, element(e_14946, 1.0));
}
// wide4 56588
double f943(Value p_15218, Value side8_15215, Value row9_15137, double SP_15141) { 
return (({ Value t13407 = (less(side8_15215, Value(0.0), 0) ? get(p_15218, NM(117), SITE(8772)) : get(p_15218, NM(61), SITE(8773))); (num(t13407) / num(get(row9_15137, NM(482), SITE(8774)))); }) * SP_15141);
}
// pretzel 58248
Value w1006(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_15585 = c.fn->held_()[0]; const Value c2_15582 = c.fn->held_()[1]; const Value x_15593 = c.fn->held_()[2]; const Value y_15594 = c.fn->held_()[3];   
(void)({ const Value t14322 = ({ const Value t14321[] = {TX(815)}; call(tint4_15585, undefined, t14321, uint32_t(1)); }); set(c2_15582, NM(289), t14322, SITE(9358)); t14322; });
(void)({ const double t14323 = 0.035; set(c2_15582, NM(290), Value(t14323), SITE(9359)); t14323; });
(void)({ const Value t14324 = c2_15582; invoke(t14324, NM(119), SITE(9360), nullptr, uint32_t(0)); });
(void)({ const Value t14325 = c2_15582; ({ const Value t14326[] = {add(x_15593, Value(0.03)), add(y_15594, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1931)}; invoke(t14325, NM(275), SITE(9361), t14326, uint32_t(5)); }); });
(void)({ const Value t14327 = c2_15582; ({ const Value t14328[] = {Value((num(x_15593) - 0.02)), add(y_15594, Value(0.03))}; invoke(t14327, NM(326), SITE(9362), t14328, uint32_t(2)); }); });
(void)({ const Value t14329 = c2_15582; ({ const Value t14330[] = {add(x_15593, Value(0.08)), add(y_15594, Value(0.1))}; invoke(t14329, NM(276), SITE(9363), t14330, uint32_t(2)); }); });
(void)({ const Value t14331 = c2_15582; invoke(t14331, NM(291), SITE(9364), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 60033
Value f1135(bool far8_16130, Value lx2_16092, Value bx4_16066, Value b_16069, Value H7_16043, Value legs_16078, Value q2_16040, Value a2_16068, Value heel_16093, double by3_16073, double hipY_16096, bool step5_16054, Value o_16039, double crouch_16071, Value LEG2_16097, Value c2_16034, Value lt_16094, Value chick_16042, double m3_16041, bool fine2_16047, Value ct_16075, Value st6_16076) { Globals& G = *now_; 
Value hip_16131 = ({ double t16698 = (num(lx2_16092) - num(bx4_16066)); f1132(Value(t16698), Value(((-num(b_16069)) * 0.55)), bx4_16066, ct_16075, st6_16076, by3_16073); });
Value ft_16132 = undefined; Value k_16133 = undefined;
double e_16134 = (far8_16130 ? (0.035 * num(H7_16043)) : 0.0);
if (less(legs_16078, Value(0.5), 1)) {
{
if (!truthy(get(q2_16040, NM(282), SITE(10707)))) {
return undefined;
}
(void)(ft_16132 = listed({Value(({ double t16699 = (num(bx4_16066) - num(a2_16068)); (t16699 - (num(heel_16093) * 1.4)); })), Value(((by3_16073 - (num(b_16069) * 0.1)) - (far8_16130 ? 0.02 : 0.0)))}));
(void)(k_16133 = listed({Value((num(bx4_16066) - (num(a2_16068) * 0.7))), Value((by3_16073 - (num(b_16069) * 0.5)))}));
}
} else {
if (less(legs_16078, Value((-0.05)), 0)) {
{
double n3_16135 = (-num(legs_16078));
(void)(ft_16132 = listed({add(({ Value t16701 = element(hip_16131, 0.0); add(t16701, ({ const Value t16700[] = {Value(0.0), Value((hipY_16096 * 0.62)), Value(n3_16135)}; call(G.mix3_265, undefined, t16700, uint32_t(3)); })); }), Value(e_16134)), Value(({ Value t16703 = element(hip_16131, 1.0); (num(t16703) - num(({ const Value t16702[] = {Value(hipY_16096), Value((hipY_16096 * 0.72)), Value(n3_16135)}; call(G.mix3_265, undefined, t16702, uint32_t(3)); }))); }))}));
(void)(k_16133 = listed({Value(({ Value t16705 = ({ const Value t16704[] = {element(hip_16131, 0.0), element(ft_16132, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16704, uint32_t(3)); }); (num(t16705) - (num(heel_16093) * 0.22)); })), ({ const Value t16706[] = {element(hip_16131, 1.0), element(ft_16132, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16706, uint32_t(3)); })}));
}
} else {
{
Value sx_16136 = Value(0.0); Value up6_16137 = Value(0.0);
if (step5_16054) {
(void)({ const Value t16707 = ({ const Value t16709[] = {Value((({ Value t16710 = get(o_16039, NM(784), SITE(10708)); (num(t16710) / G.TAU17_1953); }) + (far8_16130 ? 0.5 : 0.0))), Value((num(get(q2_16040, NM(655), SITE(10709))) * 0.5)), Value(0.6), Value((num(heel_16093) * 0.7))}; call(G.foot__1992, undefined, t16709, uint32_t(4)); }); const Value t16708 = listOf(t16707); sx_16136 = element(t16708, 0.0); up6_16137 = element(t16708, 1.0); t16707; });
}
(void)(ft_16132 = listed({({ Value t16711 = add(lx2_16092, Value(e_16134)); add(t16711, sx_16136); }), up6_16137}));
(void)(k_16133 = listed({Value(({ double t16715 = ({ Value t16714 = ({ Value t16712 = add(lx2_16092, Value((e_16134 * 0.6))); add(t16712, Value((num(sx_16136) * 0.45))); }); (num(t16714) - (num(heel_16093) * (0.22 + (num(({ const Value t16713 = get(o_16039, NM(893), SITE(10710)); truthy(t16713) ? t16713 : Value(0.0); })) * 0.8)))); }); (t16715 - (num(up6_16137) * 0.4)); })), Value(({ double t16716 = (num(heel_16093) - (crouch_16071 * 0.6)); (t16716 + (num(up6_16137) * 0.75)); }))}));
}
}
}
(void)({ const Value t16718 = (far8_16130 ? ({ const Value t16717[] = {LEG2_16097, TX(915), Value(0.3)}; call(G.blend3_1968, undefined, t16717, uint32_t(3)); }) : LEG2_16097); set(c2_16034, NM(289), t16718, SITE(10711)); t16718; });
(void)({ const Value t16720 = ({ const Value t16719[] = {Value((num(lt_16094) * (truthy(chick_16042) ? 1.4 : 1.0))), Value((0.8 / m3_16041))}; call(G.max5_1957, undefined, t16719, uint32_t(2)); }); set(c2_16034, NM(290), t16720, SITE(10712)); t16720; });
(void)({ const Value t16721 = c2_16034; invoke(t16721, NM(119), SITE(10713), nullptr, uint32_t(0)); });
(void)({ const Value t16722 = c2_16034; ({ const Value t16723[] = {element(hip_16131, 0.0), element(hip_16131, 1.0)}; invoke(t16722, NM(326), SITE(10714), t16723, uint32_t(2)); }); });
(void)({ const Value t16724 = c2_16034; ({ const Value t16725[] = {element(k_16133, 0.0), element(k_16133, 1.0)}; invoke(t16724, NM(276), SITE(10715), t16725, uint32_t(2)); }); });
(void)({ const Value t16726 = c2_16034; ({ const Value t16727[] = {element(ft_16132, 0.0), ({ Value t16728 = element(ft_16132, 1.0); add(t16728, Value((num(lt_16094) * 0.3))); })}; invoke(t16726, NM(276), SITE(10716), t16727, uint32_t(2)); }); });
(void)({ const Value t16729 = c2_16034; invoke(t16729, NM(291), SITE(10717), nullptr, uint32_t(0)); });
if (fine2_16047) {
{
Value t_16138 = add(Value((num(heel_16093) * 0.5)), lt_16094);
(void)({ const Value t16730 = c2_16034; invoke(t16730, NM(119), SITE(10718), nullptr, uint32_t(0)); });
if (less(legs_16078, Value(0.5), 1)) {
{
(void)({ const Value t16731 = c2_16034; ({ const Value t16732[] = {element(ft_16132, 0.0), element(ft_16132, 1.0)}; invoke(t16731, NM(326), SITE(10719), t16732, uint32_t(2)); }); });
(void)({ const Value t16733 = c2_16034; ({ const Value t16734[] = {Value((num(element(ft_16132, 0.0)) - num(t_16138))), add(element(ft_16132, 1.0), Value(0.01))}; invoke(t16733, NM(276), SITE(10720), t16734, uint32_t(2)); }); });
}
} else {
if (less(legs_16078, Value((-0.05)), 0)) {
{
for (Walk t16735(listed({Value(0.5), Value(1.0), Value(1.4)})); t16735.next();) { Value d_16139 = t16735.now();
{
(void)({ const Value t16736 = c2_16034; ({ const Value t16737[] = {element(ft_16132, 0.0), element(ft_16132, 1.0)}; invoke(t16736, NM(326), SITE(10721), t16737, uint32_t(2)); }); });
(void)({ const Value t16738 = c2_16034; ({ const Value t16739[] = {({ Value t16741 = element(ft_16132, 0.0); add(t16741, Value(((num(({ const Value t16740[] = {d_16139}; call(G.cos4_1955, undefined, t16740, uint32_t(1)); })) * num(t_16138)) * 0.8))); }), ({ Value t16743 = element(ft_16132, 1.0); add(t16743, Value(((num(({ const Value t16742[] = {d_16139}; call(G.sin5_1954, undefined, t16742, uint32_t(1)); })) * num(t_16138)) * 0.8))); })}; invoke(t16738, NM(276), SITE(10722), t16739, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_16140 = (less(element(ft_16132, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t16744(listed({Value(f4_16140), Value((f4_16140 - 0.25))})); t16744.next();) { Value d_16141 = t16744.now();
{
(void)({ const Value t16745 = c2_16034; ({ const Value t16746[] = {element(ft_16132, 0.0), ({ Value t16747 = element(ft_16132, 1.0); add(t16747, Value((num(lt_16094) * 0.3))); })}; invoke(t16745, NM(326), SITE(10723), t16746, uint32_t(2)); }); });
(void)({ const Value t16748 = c2_16034; ({ const Value t16749[] = {({ Value t16751 = element(ft_16132, 0.0); add(t16751, Value((num(({ const Value t16750[] = {d_16141}; call(G.cos4_1955, undefined, t16750, uint32_t(1)); })) * num(t_16138)))); }), ({ const Value t16752[] = {Value(0.0), ({ Value t16755 = ({ Value t16753 = element(ft_16132, 1.0); add(t16753, Value((num(lt_16094) * 0.3))); }); add(t16755, Value(((num(({ const Value t16754[] = {d_16141}; call(G.sin5_1954, undefined, t16754, uint32_t(1)); })) * num(t_16138)) * 0.5))); })}; call(G.max5_1957, undefined, t16752, uint32_t(2)); })}; invoke(t16748, NM(276), SITE(10724), t16749, uint32_t(2)); }); });
}
}
(void)({ const Value t16756 = c2_16034; ({ const Value t16757[] = {element(ft_16132, 0.0), ({ Value t16758 = element(ft_16132, 1.0); add(t16758, Value((num(lt_16094) * 0.3))); })}; invoke(t16756, NM(326), SITE(10725), t16757, uint32_t(2)); }); });
(void)({ const Value t16759 = c2_16034; ({ const Value t16760[] = {Value(({ Value t16761 = element(ft_16132, 0.0); (num(t16761) - (num(t_16138) * 0.4)); })), element(ft_16132, 1.0)}; invoke(t16759, NM(276), SITE(10726), t16760, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16763 = ({ const Value t16762[] = {Value((num(lt_16094) * 0.75)), Value((0.7 / m3_16041))}; call(G.max5_1957, undefined, t16762, uint32_t(2)); }); set(c2_16034, NM(290), t16763, SITE(10727)); t16763; });
(void)({ const Value t16764 = c2_16034; invoke(t16764, NM(291), SITE(10728), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16765 = element(get(q2_16040, NM(407), SITE(10729)), 4.0); !truthy(t16765) ? t16765 : Value(less(legs_16078, Value(0.5), 2)); }))) {
{
(void)({ const Value t16766 = c2_16034; invoke(t16766, NM(119), SITE(10730), nullptr, uint32_t(0)); });
(void)({ const Value t16767 = c2_16034; ({ const Value t16768[] = {Value((num(element(ft_16132, 0.0)) - num(lt_16094))), ({ Value t16769 = element(ft_16132, 1.0); add(t16769, Value((num(lt_16094) * 0.8))); })}; invoke(t16767, NM(326), SITE(10731), t16768, uint32_t(2)); }); });
(void)({ const Value t16770 = c2_16034; ({ const Value t16771[] = {add(element(ft_16132, 0.0), t_16138), ({ Value t16772 = element(ft_16132, 1.0); add(t16772, Value((less(legs_16078, Value(0.0), 0) ? (num(t_16138) * 0.7) : 0.0))); })}; invoke(t16770, NM(276), SITE(10732), t16771, uint32_t(2)); }); });
(void)({ const Value t16773 = c2_16034; ({ const Value t16774[] = {({ Value t16775 = element(ft_16132, 0.0); add(t16775, Value((num(t_16138) * 0.2))); }), Value(({ Value t16776 = element(ft_16132, 1.0); (num(t16776) - (less(legs_16078, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t16773, NM(276), SITE(10733), t16774, uint32_t(2)); }); });
(void)({ const Value t16777 = c2_16034; invoke(t16777, NM(277), SITE(10734), nullptr, uint32_t(0)); });
(void)({ const Value t16778 = get(c2_16034, NM(289), SITE(10735)); set(c2_16034, NM(27), t16778, SITE(10736)); t16778; });
(void)({ const Value t16779 = c2_16034; invoke(t16779, NM(204), SITE(10737), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// tame 61640
Value f1182(Value land3_16608) { 
if (truthy(({ const Value t18294 = get(land3_16608, NM(1079), SITE(11597)); truthy(t18294) ? t18294 : get(land3_16608, NM(1080), SITE(11598)); }))) {
return land3_16608;
}
(void)({ const bool t18295 = true; set(land3_16608, NM(1080), Value(t18295), SITE(11599)); t18295; });
for (Keys t18296(get(land3_16608, NM(649), SITE(11600))); t18296.next();) { Value k_16609 = t18296.now();
{
Value R6_16610 = element(get(land3_16608, NM(649), SITE(11601)), k_16609);
if (truthy(get(R6_16610, NM(1080), SITE(11602)))) {
continue;
}
(void)({ const bool t18297 = true; set(R6_16610, NM(1080), Value(t18297), SITE(11603)); t18297; });
for (Walk t18298(listed({TX(1083), TX(1084), TX(1085)})); t18298.next();) { Value n3_16611 = t18298.now();
if (truthy(element(R6_16610, n3_16611))) {
(void)({ const Value t18299 = f1179(element(R6_16610, n3_16611), true); put(R6_16610, n3_16611, t18299); t18299; });
}
}
if (truthy(get(R6_16610, NM(1081), SITE(11604)))) {
(void)({ const Value t18302 = ({ const Value t18300 = get(R6_16610, NM(1081), SITE(11605)); ({ const Value t18301[] = {Value(function(w1183, "", 1, {}, 2))}; invoke(t18300, NM(16), SITE(11606), t18301, uint32_t(1)); }); }); set(R6_16610, NM(1081), t18302, SITE(11607)); t18302; });
}
if (truthy(get(R6_16610, NM(450), SITE(11608)))) {
(void)({ const Value t18305 = ({ const Value t18303 = get(R6_16610, NM(450), SITE(11609)); ({ const Value t18304[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18303, NM(16), SITE(11610), t18304, uint32_t(1)); }); }); set(R6_16610, NM(450), t18305, SITE(11611)); t18305; });
}
if (truthy(get(R6_16610, NM(138), SITE(11612)))) {
(void)({ const Value t18308 = ({ const Value t18306 = get(R6_16610, NM(138), SITE(11613)); ({ const Value t18307[] = {Value(function(w1185, "", 2, {}, 2))}; invoke(t18306, NM(16), SITE(11614), t18307, uint32_t(1)); }); }); set(R6_16610, NM(138), t18308, SITE(11615)); t18308; });
}
}
}
if (truthy(get(land3_16608, NM(1082), SITE(11616)))) {
(void)f1181(get(land3_16608, NM(1082), SITE(11617)));
}
return land3_16608;
}
Value w1182(const Call& c) { (void)c;  return Value(f1182(c[0])); }
// glow 62954
Value w1269(const Call& c) { (void)c;   const Value css12_17110 = c.fn->held_()[0]; const Value L5_17112 = c.fn->held_()[1];  Value t19470 = c[0]; if (t19470.undef()) t19470 = Value(1.0); Value al_17125 = t19470; 
return ({ const Value t19471[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_17112, NM(65), SITE(12364))))) * num(al_17125)))}; call(css12_17110, undefined, t19471, uint32_t(2)); });
}
// function 63643
Value w1293(const Call& c) { (void)c;   const Value near14_17215 = c.fn->held_()[0]; const Value i_17200 = c.fn->held_()[1];  Value X_17246 = c[0]; 
return add(f1285(X_17246, i_17200), Value(0.25));
}
// function 63853
Value w1330(const Call& c) { (void)c;     Value v_17420 = c[0]; 
return Value((num(v_17420) * 0.82));
}
// function 66215
Value w1637(const Call& c) { (void)c;   const Value f3_18136 = c.fn->held_()[0]; const Value S44_18133 = c.fn->held_()[1];  Value b_18142 = c[0]; 
return ({ const Value t25014 = Value(function(w1638, "", 0, {b_18142, f3_18136, S44_18133}, 0)); call(t25014, undefined, nullptr, uint32_t(0)); });
}
// function 66438
Value w1665(const Call& c) { (void)c;     Value m3_18190 = c[0]; 
(void)({ const double t25425 = 0.0; set(m3_18190, NM(145), Value(t25425), SITE(16304)); t25425; });
(void)({ const double t25426 = 0.0; set(m3_18190, NM(1006), Value(t25426), SITE(16305)); t25426; });
(void)({ const Value t25427 = TX(1495); set(m3_18190, NM(1161), t25427, SITE(16306)); t25427; });
return undefined;
}
// function 66443
Value w1666(const Call& c) { (void)c;   const Value S44_18180 = c.fn->held_()[0];  Value m3_18191 = c[0]; Value i_18192 = c[1]; 
return ({ const Value t25428 = Value(function(w1667, "", 0, {S44_18180, i_18192, m3_18191}, 0)); call(t25428, undefined, nullptr, uint32_t(0)); });
}
// trip2 66556
static Sleeper g1687(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18229 = c[0]; Value kind3_18230 = c[1]; 
Value me_18231 = get(S44_18229, NM(1077), SITE(16458)); Value z_18232 = ({ Value t25666 = get(me_18231, NM(522), SITE(16459)); add(t25666, Value((truthy(({ const Value t25664 = G.RIGHT_2162; ({ const Value t25665[] = {get(get(S44_18229, NM(219), SITE(16460)), NM(104), SITE(16461))}; invoke(t25664, NM(443), SITE(16462), t25665, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_18233 = add(get(me_18231, NM(7), SITE(16463)), Value(0.25));
(void)({ const Value t25667 = S44_18229; ({ const Value t25668[] = {TX(1584), Value((-13.0)), me_18231}; invoke(t25667, NM(1122), SITE(16464), t25668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25669 = S44_18229; ({ const Value t25670[] = {Value(0.75)}; invoke(t25669, NM(859), SITE(16465), t25670, uint32_t(1)); }); })});
Value a2_18234 = ({ const Value t25674 = ({ const Value t25671 = S44_18229; ({ const Value t25672[] = {({ Obj* t25673 = object(2); copyInto(t25673, G.DRIVER_2126); t25673->put(NM(83), TX(1087)); Value{t25673}; }), x_18233, z_18232}; invoke(t25671, NM(691), SITE(16466), t25672, uint32_t(3)); }); }); set(S44_18229, NM(60), t25674, SITE(16467)); t25674; });
(void)({ const double t25675 = 1.0; set(a2_18234, NM(370), Value(t25675), SITE(16468)); t25675; });
(void)({ const Value t25676 = S44_18229; ({ const Value t25677[] = {TX(1523), Value((-13.0)), me_18231, Value(0.7)}; invoke(t25676, NM(1122), SITE(16469), t25677, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25678 = S44_18229; ({ const Value t25679[] = {Value(1.0)}; invoke(t25678, NM(859), SITE(16470), t25679, uint32_t(1)); }); })});
if (equal(kind3_18230, TX(1115))) {
{
(void)(co_await Each{({ const Value t25680 = a2_18234; ({ const Value t25681[] = {get(G.WC_2131, NM(1083), SITE(16471)), get(G.Z_2175, NM(568), SITE(16472))}; invoke(t25680, NM(1136), SITE(16473), t25681, uint32_t(2)); }); })});
(void)({ const Value t25682 = S44_18229; ({ const Value t25683[] = {TX(1584), Value((-22.0)), a2_18234}; invoke(t25682, NM(1122), SITE(16474), t25683, uint32_t(3)); }); });
(void)({ const bool t25684 = true; set(a2_18234, NM(1167), Value(t25684), SITE(16475)); t25684; });
(void)({ const Value t25685 = S44_18229; ({ const Value t25686[] = {TX(1621), Value((-24.0)), made(SHAPE(288), {get(G.WC_2131, NM(1083), SITE(16476)), Value(25.0)}), Value(9.0)}; invoke(t25685, NM(1122), SITE(16477), t25686, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25687 = S44_18229; ({ const Value t25688[] = {({ const Value t25689 = S44_18229; ({ const Value t25690[] = {Value(15.0), Value(26.0)}; invoke(t25689, NM(126), SITE(16478), t25690, uint32_t(2)); }); })}; invoke(t25687, NM(859), SITE(16479), t25688, uint32_t(1)); }); })});
(void)({ const Value t25691 = S44_18229; ({ const Value t25692[] = {TX(1622), Value((-20.0)), a2_18234}; invoke(t25691, NM(1122), SITE(16480), t25692, uint32_t(3)); }); });
(void)({ const bool t25693 = false; set(a2_18234, NM(1167), Value(t25693), SITE(16481)); t25693; });
(void)(co_await Each{({ const Value t25694 = a2_18234; ({ const Value t25695[] = {TX(1137), Value(1.8), made(SHAPE(273), {Value((-1.0))})}; invoke(t25694, NM(1140), SITE(16482), t25695, uint32_t(3)); }); })});
}
} else {
{
Value T6_18235 = ({ const Value t25696 = get(S44_18229, NM(1093), SITE(16483)); ({ const Value t25697[] = {S44_18229, x_18233}; invoke(t25696, NM(1174), SITE(16484), t25697, uint32_t(2)); }); }); Value left_18236 = (truthy(T6_18235) ? Value(({ Value t25698 = get(a2_18234, NM(7), SITE(16485)); less(t25698, get(T6_18235, NM(7), SITE(16486)), 0); })) : Value(1.0)); Value X_18237 = (truthy(T6_18235) ? ({ Value t25699 = get(T6_18235, NM(7), SITE(16487)); add(t25699, Value((truthy(left_18236) ? (-G.SEAT2_2129) : G.SEAT2_2129))); }) : get(a2_18234, NM(7), SITE(16488))); Value back6_18238 = Value(function(w1688, "back6", 0, {S44_18229}, 2));
(void)(co_await Each{({ const Value t25700 = a2_18234; ({ const Value t25701[] = {X_18237, Value((G.TZ_2130 - 0.04)), made(SHAPE(335), {back6_18238})}; invoke(t25700, NM(1136), SITE(16489), t25701, uint32_t(3)); }); })});
if (!truthy(get(S44_18229, NM(158), SITE(16490)))) {
{
(void)({ const double t25702 = (truthy(left_18236) ? 1.0 : (-1.0)); set(a2_18234, NM(370), Value(t25702), SITE(16491)); t25702; });

(void)({ const Value t25704 = ({ const Value t25703 = (truthy(T6_18235) ? TX(1324) : TX(1083)); set(a2_18234, NM(361), t25703, SITE(16492)); t25703; }); set(a2_18234, NM(698), t25704, SITE(16493)); t25704; });
(void)({ const bool t25705 = true; set(S44_18229, NM(1175), Value(t25705), SITE(16494)); t25705; });
Value cup4_18240 = ({ const Value t25706 = S44_18229; ({ const Value t25707[] = {TX(1078), (truthy(T6_18235) ? ({ Value t25708 = get(T6_18235, NM(7), SITE(16495)); add(t25708, Value((truthy(left_18236) ? (-0.2) : 0.2))); }) : add(get(a2_18234, NM(7), SITE(16496)), Value(0.4))), Value((G.TZ_2130 - 0.06)), made(SHAPE(8), {Value((truthy(T6_18235) ? 0.77 : 0.0))})}; invoke(t25706, NM(411), SITE(16497), t25707, uint32_t(4)); }); });
if (truthy(T6_18235)) {
{
(void)(co_await Each{f1689(TX(1324), Value(3.0), undefined, S44_18229, a2_18234)});
while (!truthy(get(S44_18229, NM(158), SITE(16498)))) {
{
Value t_18245 = get(S44_18229, NM(174), SITE(16499)); Value L5_18246 = listed({TX(1324), TX(1324), TX(1467), TX(1467), TX(1623), TX(1468), TX(1324), (less(t_18245, Value(110.0), 1) ? TX(1469) : TX(1324)), (less(t_18245, Value(200.0), 1) ? TX(1469) : TX(1467))}); Value p_18247 = ({ const Value t25709 = S44_18229; ({ const Value t25710[] = {L5_18246}; invoke(t25709, NM(1137), SITE(16500), t25710, uint32_t(1)); }); });
(void)({ const bool t25711 = equal(p_18247, TX(1467)); set(cup4_18240, NM(1167), Value(t25711), SITE(16501)); t25711; });
(void)(co_await Each{({ Value t25716 = (equal(p_18247, TX(1469)) ? ({ const Value t25712 = S44_18229; ({ const Value t25713[] = {Value(18.0), Value(40.0)}; invoke(t25712, NM(126), SITE(16502), t25713, uint32_t(2)); }); }) : ({ const Value t25714 = S44_18229; ({ const Value t25715[] = {Value(5.0), Value(12.0)}; invoke(t25714, NM(126), SITE(16503), t25715, uint32_t(2)); }); })); f1689(p_18247, t25716, made(SHAPE(185), {(equal(p_18247, TX(1467)) ? TX(1078) : (equal(p_18247, TX(1623)) ? TX(1127) : (equal(p_18247, TX(1468)) ? TX(636) : ({ 0.0; undefined; })))), (equal(p_18247, TX(1623)) ? TX(1624) : ({ 0.0; undefined; }))}), S44_18229, a2_18234); })});
(void)({ const bool t25717 = false; set(cup4_18240, NM(1167), Value(t25717), SITE(16504)); t25717; });
}
}
}
} else {
while (!truthy(get(S44_18229, NM(158), SITE(16505)))) {
(void)(co_await Each{f1689(TX(1083), Value(8.0), undefined, S44_18229, a2_18234)});
}
}
(void)({ const bool t25718 = true; set(cup4_18240, NM(1144), Value(t25718), SITE(16506)); t25718; });
(void)({ const double t25719 = 0.0; set(a2_18234, NM(698), Value(t25719), SITE(16507)); t25719; });
(void)({ const Value t25720 = TX(509); set(a2_18234, NM(361), t25720, SITE(16508)); t25720; });
(void)({ const bool t25721 = false; set(S44_18229, NM(1175), Value(t25721), SITE(16509)); t25721; });
(void)(co_await Each{({ const Value t25722 = a2_18234; ({ const Value t25723[] = {TX(1182), Value(1.9)}; invoke(t25722, NM(1140), SITE(16510), t25723, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t25724 = true; set(S44_18229, NM(1176), Value(t25724), SITE(16511)); t25724; });
(void)(co_await Each{({ const Value t25725 = a2_18234; ({ const Value t25726[] = {x_18233, z_18232}; invoke(t25725, NM(1136), SITE(16512), t25726, uint32_t(2)); }); })});
(void)({ const double t25727 = 1.0; set(a2_18234, NM(370), Value(t25727), SITE(16513)); t25727; });
(void)({ const Value t25728 = S44_18229; ({ const Value t25729[] = {TX(1584), Value((-13.0)), me_18231}; invoke(t25728, NM(1122), SITE(16514), t25729, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25730 = S44_18229; ({ const Value t25731[] = {Value(0.8)}; invoke(t25730, NM(859), SITE(16515), t25731, uint32_t(1)); }); })});
(void)({ const bool t25732 = true; set(a2_18234, NM(1144), Value(t25732), SITE(16516)); t25732; });
(void)({ const Value t25733 = S44_18229; ({ const Value t25734[] = {TX(1523), Value((-12.0)), me_18231, Value(0.15)}; invoke(t25733, NM(1122), SITE(16517), t25734, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25735 = S44_18229; ({ const Value t25736[] = {Value(0.5)}; invoke(t25735, NM(859), SITE(16518), t25736, uint32_t(1)); }); })});
co_return undefined;
}
Value w1687(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1687(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67017
Value w1742(const Call& c) { (void)c;     Value a2_18382 = c[0]; 
return ({ const Value t26561 = a2_18382; ({ const Value t26562[] = {Value(1.0)}; invoke(t26561, NM(143), SITE(17000), t26562, uint32_t(1)); }); });
}
// function 67261
static Sleeper g1766(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18453 = c.fn->held_()[0]; const Value S44_18445 = c.fn->held_()[1]; const Value i_18454 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t27095 = a2_18453; ({ const Value t27096[] = {Value(({ Value t27097 = add(get(S44_18445, NM(7), SITE(17365)), Value(3.0)); (num(t27097) - (num(i_18454) * 0.8)); })), get(a2_18453, NM(522), SITE(17366)), made(SHAPE(271), {Value(0.8)})}; invoke(t27095, NM(1136), SITE(17367), t27096, uint32_t(3)); }); })});
(void)({ const double t27098 = 1.0; set(a2_18453, NM(1006), Value(t27098), SITE(17368)); t27098; });
(void)(co_await Each{({ const Value t27099 = S44_18445; ({ const Value t27100[] = {({ const Value t27101 = S44_18445; ({ const Value t27102[] = {Value(12.0), Value(20.0)}; invoke(t27101, NM(126), SITE(17369), t27102, uint32_t(2)); }); })}; invoke(t27099, NM(859), SITE(17370), t27100, uint32_t(1)); }); })});
(void)({ const double t27103 = 0.0; set(a2_18453, NM(1006), Value(t27103), SITE(17371)); t27103; });
(void)(co_await Each{({ const Value t27104 = a2_18453; ({ const Value t27105[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t27104, NM(143), SITE(17372), t27105, uint32_t(2)); }); })});
co_return undefined;
}
Value w1766(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1766(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67633
static Sleeper g1814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18603 = c[0]; 
Value a2_18604 = ({ const Value t27966 = S44_18603; ({ const Value t27967[] = {({ const Value t27968 = S44_18603; ({ const Value t27969[] = {TX(53), TX(1172), TX(1346)}; invoke(t27968, NM(1137), SITE(17898), t27969, uint32_t(3)); }); }), TX(13)}; invoke(t27966, NM(1138), SITE(17899), t27967, uint32_t(2)); }); });
(void)({ const Value t27970 = TX(1440); set(a2_18604, NM(84), t27970, SITE(17900)); t27970; });
(void)(co_await Each{({ const Value t27971 = a2_18604; ({ const Value t27972[] = {Value((num(get(S44_18603, NM(7), SITE(17901))) - 1.4)), get(S44_18603, NM(522), SITE(17902)), G.slow2_2169}; invoke(t27971, NM(1136), SITE(17903), t27972, uint32_t(3)); }); })});
{ double i_18606 = 0.0;
for (; (i_18606 < 3.0); (i_18606 = (i_18606 + 1.0))) {
{
(void)(co_await Each{({ const Value t27974 = a2_18604; ({ const Value t27975[] = {TX(1239), ({ const Value t27976 = S44_18603; ({ const Value t27977[] = {Value(3.0), Value(5.0)}; invoke(t27976, NM(126), SITE(17904), t27977, uint32_t(2)); }); })}; invoke(t27974, NM(1140), SITE(17905), t27975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27978 = a2_18604; ({ const Value t27979[] = {TX(1133), Value(2.4)}; invoke(t27978, NM(1140), SITE(17906), t27979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27980 = a2_18604; ({ const Value t27981[] = {({ Value t27984 = get(a2_18604, NM(7), SITE(17907)); add(t27984, ({ const Value t27982 = S44_18603; ({ const Value t27983[] = {Value(0.7), Value(1.2)}; invoke(t27982, NM(126), SITE(17908), t27983, uint32_t(2)); }); })); }), get(S44_18603, NM(522), SITE(17909)), G.slow2_2169}; invoke(t27980, NM(1136), SITE(17910), t27981, uint32_t(3)); }); })});
}
} }
Value b_18605 = ({ const Value t27985 = S44_18603; ({ const Value t27986[] = {TX(1403), TX(9)}; invoke(t27985, NM(1138), SITE(17911), t27986, uint32_t(2)); }); });
(void)({ const Value t27987 = ({ 0.0; undefined; }); set(b_18605, NM(84), t27987, SITE(17912)); t27987; });
(void)(co_await Each{({ const Value t27988 = b_18605; ({ const Value t27989[] = {add(get(a2_18604, NM(7), SITE(17913)), Value(1.1)), get(S44_18603, NM(522), SITE(17914)), G.slow2_2169}; invoke(t27988, NM(1136), SITE(17915), t27989, uint32_t(3)); }); })});
(void)({ const double t27990 = (-1.0); set(b_18605, NM(370), Value(t27990), SITE(17916)); t27990; });
(void)({ const double t27991 = 1.0; set(a2_18604, NM(370), Value(t27991), SITE(17917)); t27991; });
(void)(co_await Each{({ const Value t27992 = S44_18603; ({ const Value t27993[] = {({ const Value t27994 = a2_18604; ({ const Value t27995[] = {TX(1379), Value(4.0)}; invoke(t27994, NM(1140), SITE(17918), t27995, uint32_t(2)); }); }), ({ const Value t27996 = b_18605; ({ const Value t27997[] = {TX(117), Value(4.0)}; invoke(t27996, NM(1140), SITE(17919), t27997, uint32_t(2)); }); })}; invoke(t27992, NM(292), SITE(17920), t27993, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27998 = b_18605; ({ const Value t27999[] = {TX(1240), Value(1.6)}; invoke(t27998, NM(1140), SITE(17921), t27999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28000 = S44_18603; ({ const Value t28001[] = {({ const Value t28002 = a2_18604; ({ const Value t28003[] = {Value(1.0), G.slow2_2169}; invoke(t28002, NM(143), SITE(17922), t28003, uint32_t(2)); }); }), ({ const Value t28004 = b_18605; ({ const Value t28005[] = {Value(1.0), G.slow2_2169}; invoke(t28004, NM(143), SITE(17923), t28005, uint32_t(2)); }); })}; invoke(t28000, NM(292), SITE(17924), t28001, uint32_t(2)); }); })});
co_return undefined;
}
Value w1814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies3 69623
Value f1921(Value L5_18962) { Globals& G = *now_; 
if (truthy(({ const bool t29817 = ({ Value t29816 = get(L5_18962, NM(1191), SITE(19129)); equal(t29816, get(L5_18962, NM(174), SITE(19130))); }); !t29817 ? Value(t29817) : get(L5_18962, NM(1192), SITE(19131)); }))) {
return get(L5_18962, NM(1192), SITE(19132));
}
(void)({ const Value t29818 = get(L5_18962, NM(174), SITE(19133)); set(L5_18962, NM(1191), t29818, SITE(19134)); t29818; });
Value l_18963 = Value(array());
for (Walk t29819(({ const Value t29820 = L5_18962; invoke(t29820, NM(292), SITE(19135), nullptr, uint32_t(0)); })); t29819.next();) { Value a2_18964 = t29819.now();
{
if (truthy(({ const Value t29824 = ({ const Value t29823 = ({ const Value t29822 = ({ const Value t29821 = get(a2_18964, NM(1144), SITE(19136)); truthy(t29821) ? t29821 : get(a2_18964, NM(1167), SITE(19137)); }); truthy(t29822) ? t29822 : get(a2_18964, NM(638), SITE(19138)); }); truthy(t29823) ? t29823 : Value(less(get(a2_18964, NM(145), SITE(19139)), Value(0.3), 1)); }); truthy(t29824) ? t29824 : get(a2_18964, NM(1193), SITE(19140)); }))) {
continue;
}
Value f3_18965 = f1909(a2_18964);
if (truthy(f3_18965)) {
(void)({ const Value t29825 = l_18963; ({ const Value t29826[] = {made(SHAPE(365), {a2_18964, element(f3_18965, 0.0), element(f3_18965, 1.0)})}; invoke(t29825, NM(2), SITE(19141), t29826, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t29830 = get(L5_18962, NM(1077), SITE(19142)); !truthy(t29830) ? t29830 : Value(equal(({ Value t29828; t29828 = ({ const Value t29829 = get(L5_18962, NM(1145), SITE(19143)); if (t29829.none()) goto L29827; get(t29829, NM(83), SITE(19144)); }); L29827: t29828; }), TX(54))); }))) {
(void)({ const Value t29831 = l_18963; ({ const Value t29832[] = {made(SHAPE(365), {made(SHAPE(366), {Value((({ Value t29833 = get(get(L5_18962, NM(1077), SITE(19145)), NM(7), SITE(19146)); (num(t29833) - (num(get(get(L5_18962, NM(1077), SITE(19147)), NM(85), SITE(19148))) * 0.3)); }) + 0.55)), ({ const Value t29834[] = {Value((30.0 - num(get(get(L5_18962, NM(1077), SITE(19149)), NM(522), SITE(19150)))))}; call(G.nozzle_1749, undefined, t29834, uint32_t(1)); }), null}), Value(0.24), Value(0.18)})}; invoke(t29831, NM(2), SITE(19151), t29832, uint32_t(1)); }); });
}
return ({ const Value t29835 = l_18963; set(L5_18962, NM(1192), t29835, SITE(19152)); t29835; });
}
// h4 74947
Value f2018(double q2_20240, Value H7_20028, Value r4_20174, double I2_20226) { Globals& G = *now_; 
return ({ const Value t32462[] = {get(H7_20028, NM(516), SITE(20973)), Value(((3200.0 + (num(get(r4_20174, NM(1291), SITE(20974))) * 16.0)) + q2_20240)), Value(I2_20226)}; call(G.hash_268, undefined, t32462, uint32_t(3)); });
}
// cutface 79277
Value f2082(Value K2_20696, Value q2_20697, Value o_20698) { Globals& G = *now_; 
const Value t33385 = K2_20696; needObject(t33385); Value c2_20699 = get(t33385, NM(186), SITE(21526)); Value css12_20700 = get(t33385, NM(479), SITE(21527)); Value mixc18_20701 = get(t33385, NM(480), SITE(21528)); Value L5_20702 = get(t33385, NM(207), SITE(21529)); Value PX_20703 = get(t33385, NM(523), SITE(21530)); Value PY_20704 = get(t33385, NM(524), SITE(21531)); Value world_20705 = get(t33385, NM(515), SITE(21532)); Value frost_20706 = get(t33385, NM(512), SITE(21533)); Value white2_20707 = get(t33385, NM(559), SITE(21534)); const Value t33386 = o_20698; needObject(t33386); Value pts3_20708 = get(t33386, NM(562), SITE(21535)); Value z_20709 = get(t33386, NM(522), SITE(21536)); Value m3_20710 = get(t33386, NM(302), SITE(21537)); Value a2_20711 = get(t33386, NM(60), SITE(21538)); Value b_20712 = get(t33386, NM(129), SITE(21539)); Value top3_20713 = get(t33386, NM(13), SITE(21540)); Value col_20714 = get(t33386, NM(178), SITE(21541)); Value ground9_20715 = get(t33386, NM(611), SITE(21542)); Value sno_20716 = get(t33386, NM(1405), SITE(21543)); Value crisp_20717 = get(t33386, NM(1406), SITE(21544)); Value blur3_20718 = get(t33386, NM(1407), SITE(21545)); bool soil_20719 = ({ Value t33388 = ({ const Value t33387[] = {get(get(world_20705, NM(104), SITE(21546)), NM(80), SITE(21547)), get(q2_20697, NM(83), SITE(21548))}; call(G.soilOf2_2542, undefined, t33387, uint32_t(2)); }); !equal(t33388, ({ 0.0; undefined; })); }); Value sd_20720 = get(world_20705, NM(516), SITE(21549)); Value dip2_20722 = (soil_20719 ? Value(0.0) : get(q2_20697, NM(1073), SITE(21550))); double mid6_20723 = (num(({ Value t33389 = get(q2_20697, NM(60), SITE(21551)); add(t33389, get(q2_20697, NM(129), SITE(21552))); })) / 2.0); double day17_20724 = (0.3 + (0.7 * num(get(L5_20702, NM(502), SITE(21553))))); double high4_20725 = ((num(get(q2_20697, NM(227), SITE(21554))) * 1.35) + 0.4);
double yt_20726 = 1000000000.0; double yb_20727 = (-1000000000.0);
for (Walk t33390(pts3_20708); t33390.next();) { Value p_20737 = t33390.now();
{
(void)(yt_20726 = ({ double t33392 = yt_20726; Jmin(t33392, ({ Value t33391 = element(p_20737, 1.0); (num(t33391) - num(element(p_20737, 2.0))); })); }));
(void)(yb_20727 = ({ double t33393 = yb_20727; Jmax(t33393, num(element(p_20737, 1.0))); }));
}
}
Value x02_20728 = element(element(pts3_20708, 0.0), 0.0); Value x12_20729 = element(({ const Value t33394 = pts3_20708; ({ const Value t33395[] = {Value((-1.0))}; invoke(t33394, NM(81), SITE(21555), t33395, uint32_t(1)); }); }), 0.0);
{
Value g_20738 = ({ const Value t33396 = c2_20699; ({ const Value t33397[] = {Value(0.0), Value(yt_20726), Value(0.0), Value(yb_20727)}; invoke(t33396, NM(301), SITE(21556), t33397, uint32_t(4)); }); });
(void)({ const Value t33398 = g_20738; ({ const Value t33399[] = {Value(0.0), ({ const Value t33400[] = {({ const Value t33401[] = {col_20714, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc18_20701, undefined, t33401, uint32_t(3)); }), Value((0.55 * day17_20724))}; call(css12_20700, undefined, t33400, uint32_t(2)); })}; invoke(t33398, NM(45), SITE(21557), t33399, uint32_t(2)); }); });
(void)({ const Value t33402 = g_20738; ({ const Value t33403[] = {Value(0.45), ({ const Value t33404[] = {col_20714, Value(0.0)}; call(css12_20700, undefined, t33404, uint32_t(2)); })}; invoke(t33402, NM(45), SITE(21558), t33403, uint32_t(2)); }); });
(void)({ const Value t33405 = g_20738; ({ const Value t33406[] = {Value(1.0), ({ const Value t33407[] = {({ const Value t33408[] = {col_20714, G.BLACK7_2540, Value(0.55)}; call(mixc18_20701, undefined, t33408, uint32_t(3)); }), Value(0.62)}; call(css12_20700, undefined, t33407, uint32_t(2)); })}; invoke(t33405, NM(45), SITE(21559), t33406, uint32_t(2)); }); });
(void)({ const Value t33409 = g_20738; set(c2_20699, NM(27), t33409, SITE(21560)); t33409; });
(void)({ const Value t33410 = c2_20699; ({ const Value t33411[] = {x02_20728, Value((yt_20726 - 1.0)), Value((num(x12_20729) - num(x02_20728))), Value((({ double t33412 = yb_20727; (t33412 - yt_20726); }) + 4.0))}; invoke(t33410, NM(46), SITE(21561), t33411, uint32_t(4)); }); });
}

if (soil_20719) {
{
double v_20745 = (1.1 + (2.2 * num(({ const Value t33413[] = {get(q2_20697, NM(532), SITE(21562)), Value(31.0)}; call(G.hash_268, undefined, t33413, uint32_t(2)); }))));
(void)({ Value t33416 = Value(function(w2086, "", 1, {Value(v_20745), sd_20720, m3_20710}, 2)); Value t33417 = Value(function(w2087, "", 1, {sd_20720}, 2)); f2084(t33416, t33417, ({ const Value t33414[] = {({ const Value t33415[] = {col_20714, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc18_20701, undefined, t33415, uint32_t(3)); }), Value((0.3 * day17_20724))}; call(css12_20700, undefined, t33414, uint32_t(2)); }), c2_20699, pts3_20708, m3_20710); });
if (less(({ const Value t33418[] = {get(q2_20697, NM(532), SITE(21563)), Value(32.0)}; call(G.hash_268, undefined, t33418, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t33421 = Value(function(w2088, "", 1, {Value(v_20745), sd_20720, m3_20710}, 2)); Value t33422 = Value(function(w2089, "", 1, {sd_20720}, 2)); f2084(t33421, t33422, ({ const Value t33419[] = {({ const Value t33420[] = {col_20714, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc18_20701, undefined, t33420, uint32_t(3)); }), Value((0.3 * day17_20724))}; call(css12_20700, undefined, t33419, uint32_t(2)); }), c2_20699, pts3_20708, m3_20710); });
}
}
} else {
{ Box* e_20750 = box(Value((-9.0)));
for (bool t33423 = false;; t33423 = true) { if (t33423) { e_20750 = box(e_20750->v); (e_20750->v = Value((num(e_20750->v) + 1.0)));
 } if (!less(e_20750->v, Value(14.0), 0)) break;
{
double base11_20751 = ({ double t33425 = (num(e_20750->v) * 1.35); (t33425 + (0.7 * num(({ const Value t33424[] = {get(q2_20697, NM(532), SITE(21564)), e_20750->v}; call(G.hash_268, undefined, t33424, uint32_t(2)); })))); }); Value t_20752 = ({ const Value t33426[] = {get(q2_20697, NM(532), SITE(21565)), e_20750->v, Value(2.0)}; call(G.hash_268, undefined, t33426, uint32_t(3)); });
(void)({ Value t33430 = Value(function(w2090, "", 1, {Value(base11_20751), Value(mid6_20723), dip2_20722, sd_20720, Value(reinterpret_cast<uint64_t>(e_20750), 0), m3_20710}, 2)); Value t33431 = Value(function(w2091, "", 1, {t_20752, sd_20720, Value(reinterpret_cast<uint64_t>(e_20750), 0)}, 2)); f2084(t33430, t33431, ({ const Value t33427[] = {(less(t_20752, Value(0.5), 0) ? ({ const Value t33428[] = {col_20714, G.BLACK7_2540, Value(0.4)}; call(mixc18_20701, undefined, t33428, uint32_t(3)); }) : ({ const Value t33429[] = {col_20714, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc18_20701, undefined, t33429, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_20752) - 0.5))) * 2.0)) * day17_20724))}; call(css12_20700, undefined, t33427, uint32_t(2)); }), c2_20699, pts3_20708, m3_20710); });
}
} }
}
double side8_20731 = ({ Value t33436 = ({ const Value t33432[] = {({ const Value t33433 = get(L5_20702, NM(271), SITE(21566)); truthy(t33433) ? t33433 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t33432, uint32_t(3)); }); (num(t33436) * num(({ const Value t33434[] = {add(({ const Value t33435 = get(L5_20702, NM(513), SITE(21567)); truthy(t33435) ? t33435 : Value(0.0); }), Value(0.3))}; call(G.clamp4_264, undefined, t33434, uint32_t(1)); }))); }); double see3_20732 = ((0.4 + (0.6 * num(crisp_20717))) * day17_20724); Value tones_20733 = listed({Value(array()), Value(array())});
if (!soil_20719) {
{
double G23_20761 = 3.4; Value joints_20762 = Value(array());
{ double e_20765 = (-9.0);
for (; (e_20765 < 14.0); (e_20765 = (e_20765 + 1.0))) {
{ double i_20766 = (std::floor((num(a2_20711) / G23_20761)) - 1.0);
for (; ({ double t33439 = i_20766; (t33439 <= (num(b_20712) / G23_20761)); }); (i_20766 = (i_20766 + 1.0))) {
{
Value R6_20767 = ({ const Value t33440[] = {get(q2_20697, NM(532), SITE(21568)), Value(e_20765), Value(i_20766)}; call(G.hash_268, undefined, t33440, uint32_t(3)); });
if (less(R6_20767, Value(0.3), 1)) {
{
if (less(R6_20767, Value(0.62), 0)) {
(void)({ const Value t33441 = joints_20762; ({ const Value t33442[] = {listed({Value((({ double t33444 = i_20766; (t33444 + (0.5 * num(({ const Value t33443[] = {add(sd_20720, Value(e_20765)), Value(1090.0), Value(i_20766)}; call(G.hash_268, undefined, t33443, uint32_t(3)); })))); }) * G23_20761)), Value(e_20765), Value(((num(({ const Value t33445[] = {add(sd_20720, Value(e_20765)), Value(1092.0), Value(i_20766)}; call(G.hash_268, undefined, t33445, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t33441, NM(2), SITE(21569), t33442, uint32_t(1)); }); });
}
continue;
}
}
double X_20768 = (({ double t33447 = i_20766; (t33447 + (0.5 * num(({ const Value t33446[] = {add(sd_20720, Value(e_20765)), Value(1090.0), Value(i_20766)}; call(G.hash_268, undefined, t33446, uint32_t(3)); })))); }) * G23_20761); double W9_20769 = (G23_20761 * (0.45 + (0.8 * num(({ const Value t33448[] = {add(sd_20720, Value(e_20765)), Value(1091.0), Value(i_20766)}; call(G.hash_268, undefined, t33448, uint32_t(3)); }))))); double lo_20770 = f2095(Value(e_20765), Value(X_20768), q2_20697, mid6_20723, dip2_20722, sd_20720); double hi_20771 = f2095(Value((e_20765 + 1.0)), Value(X_20768), q2_20697, mid6_20723, dip2_20722, sd_20720); double lean6_20772 = ((num(({ const Value t33449[] = {add(sd_20720, Value(e_20765)), Value(1092.0), Value(i_20766)}; call(G.hash_268, undefined, t33449, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_20771 < 0.0) || (lo_20770 > high4_20725)) || ((hi_20771 - lo_20770) < 0.4))) {
continue;
}
double mid__20773 = (X_20768 + (W9_20769 * (0.35 + (0.3 * num(({ const Value t33450[] = {add(sd_20720, Value(e_20765)), Value(1093.0), Value(i_20766)}; call(G.hash_268, undefined, t33450, uint32_t(3)); }))))));
(void)({ const Value t33451 = element(tones_20733, (less(R6_20767, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t33452[] = {listed({f2092(Value(X_20768), Value(lo_20770), PX_20703, z_20709, m3_20710, PY_20704, world_20705), f2092(Value(mid__20773), Value(f2095(Value(e_20765), Value(mid__20773), q2_20697, mid6_20723, dip2_20722, sd_20720)), PX_20703, z_20709, m3_20710, PY_20704, world_20705), f2092(Value((X_20768 + W9_20769)), Value(f2095(Value(e_20765), Value((X_20768 + W9_20769)), q2_20697, mid6_20723, dip2_20722, sd_20720)), PX_20703, z_20709, m3_20710, PY_20704, world_20705), f2092(Value(((X_20768 + W9_20769) + lean6_20772)), Value(f2095(Value((e_20765 + 1.0)), Value(((X_20768 + W9_20769) + lean6_20772)), q2_20697, mid6_20723, dip2_20722, sd_20720)), PX_20703, z_20709, m3_20710, PY_20704, world_20705), f2092(Value((X_20768 + lean6_20772)), Value(f2095(Value((e_20765 + 1.0)), Value((X_20768 + lean6_20772)), q2_20697, mid6_20723, dip2_20722, sd_20720)), PX_20703, z_20709, m3_20710, PY_20704, world_20705)})}; invoke(t33451, NM(2), SITE(21570), t33452, uint32_t(1)); }); });
}
} }
} }
{ Box* e_20774 = box(Value((-9.0)));
for (bool t33453 = false;; t33453 = true) { if (t33453) { e_20774 = box(e_20774->v); (e_20774->v = Value((num(e_20774->v) + 1.0)));
 } if (!less(e_20774->v, Value(14.0), 0)) break;
if (less(({ const Value t33454[] = {get(q2_20697, NM(532), SITE(21571)), e_20774->v, Value(5.0)}; call(G.hash_268, undefined, t33454, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t33455 = c2_20699; invoke(t33455, NM(119), SITE(21572), nullptr, uint32_t(0)); });
(void)({ const Value t33456 = pts3_20708; ({ const Value t33457[] = {Value(function(w2097, "", 2, {c2_20699, Value(reinterpret_cast<uint64_t>(e_20774), 0), m3_20710, q2_20697, Value(mid6_20723), dip2_20722, sd_20720}, 2))}; invoke(t33456, NM(21), SITE(21573), t33457, uint32_t(1)); }); });
{ Value i_20779 = lengthOf(pts3_20708, SITE(21574));
for (; truthy(({ const double t33459 = num(i_20779); i_20779 = Value((t33459 - 1.0)); t33459; })); ) {
(void)({ const Value t33460 = c2_20699; ({ const Value t33461[] = {element(element(pts3_20708, i_20779), 0.0), Value(({ Value t33464 = element(element(pts3_20708, i_20779), 1.0); (num(t33464) - (({ double t33463 = ({ Value t33462 = e_20774->v; f2095(t33462, element(element(pts3_20708, i_20779), 3.0), q2_20697, mid6_20723, dip2_20722, sd_20720); }); (t33463 - f2096(element(element(pts3_20708, i_20779), 3.0), sd_20720, e_20774)); }) * num(m3_20710))); }))}; invoke(t33460, NM(276), SITE(21575), t33461, uint32_t(2)); }); });
} }
(void)({ const Value t33465 = c2_20699; invoke(t33465, NM(277), SITE(21576), nullptr, uint32_t(0)); });
(void)({ const Value t33468 = ({ const Value t33466[] = {({ const Value t33467[] = {col_20714, G.BLACK7_2540, Value(0.6)}; call(mixc18_20701, undefined, t33467, uint32_t(3)); }), Value((0.55 * see3_20732))}; call(css12_20700, undefined, t33466, uint32_t(2)); }); set(c2_20699, NM(27), t33468, SITE(21577)); t33468; });
(void)({ const Value t33469 = c2_20699; invoke(t33469, NM(204), SITE(21578), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t33470 = c2_20699; invoke(t33470, NM(119), SITE(21579), nullptr, uint32_t(0)); });
for (Walk t33471(joints_20762); t33471.next();) { const Value t33472 = listOf(t33471.now()); Value X_20780 = element(t33472, 0.0); Value e_20781 = element(t33472, 1.0); Value lean6_20782 = element(t33472, 2.0);
{
double v_20783 = f2095(e_20781, X_20780, q2_20697, mid6_20723, dip2_20722, sd_20720); double v2_20784 = ({ Value t33473 = add(e_20781, Value(1.0)); f2095(t33473, add(X_20780, lean6_20782), q2_20697, mid6_20723, dip2_20722, sd_20720); });
if (((v2_20784 < 0.0) || (v_20783 > high4_20725))) {
continue;
}
Value p_20785 = f2092(X_20780, Value(v_20783), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value q__20786 = f2092(add(add(X_20780, Value((num(lean6_20782) * 0.3))), Value(0.12)), Value(((v_20783 + v2_20784) / 2.0)), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value n3_20787 = f2092(add(X_20780, lean6_20782), Value(v2_20784), PX_20703, z_20709, m3_20710, PY_20704, world_20705);
(void)({ const Value t33474 = c2_20699; ({ const Value t33475[] = {element(p_20785, 0.0), element(p_20785, 1.0)}; invoke(t33474, NM(326), SITE(21580), t33475, uint32_t(2)); }); });
(void)({ const Value t33476 = c2_20699; ({ const Value t33477[] = {element(q__20786, 0.0), element(q__20786, 1.0)}; invoke(t33476, NM(276), SITE(21581), t33477, uint32_t(2)); }); });
(void)({ const Value t33478 = c2_20699; ({ const Value t33479[] = {element(n3_20787, 0.0), element(n3_20787, 1.0)}; invoke(t33478, NM(276), SITE(21582), t33479, uint32_t(2)); }); });
}
}
(void)({ const Value t33482 = ({ const Value t33480[] = {({ const Value t33481[] = {col_20714, G.BLACK7_2540, Value(0.5)}; call(mixc18_20701, undefined, t33481, uint32_t(3)); }), Value((0.5 * see3_20732))}; call(css12_20700, undefined, t33480, uint32_t(2)); }); set(c2_20699, NM(289), t33482, SITE(21583)); t33482; });
(void)({ const double t33483 = Jmax(0.6, (0.05 * num(m3_20710))); set(c2_20699, NM(290), Value(t33483), SITE(21584)); t33483; });
(void)({ const Value t33484 = c2_20699; invoke(t33484, NM(291), SITE(21585), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33485 = c2_20699; invoke(t33485, NM(119), SITE(21586), nullptr, uint32_t(0)); });
double G23_20788 = 4.4;
{ double i_20789 = (std::floor((num(a2_20711) / G23_20788)) - 1.0);
for (; ({ double t33487 = i_20789; (t33487 <= ((num(b_20712) / G23_20788) + 1.0)); }); (i_20789 = (i_20789 + 1.0))) {
{
if (less(({ const Value t33488[] = {get(q2_20697, NM(532), SITE(21587)), Value(i_20789), Value(7.0)}; call(G.hash_268, undefined, t33488, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_20790 = (({ double t33490 = i_20789; (t33490 + (0.7 * num(({ const Value t33489[] = {sd_20720, Value(1095.0), Value(i_20789)}; call(G.hash_268, undefined, t33489, uint32_t(3)); })))); }) * G23_20788); Value t_20791 = ({ const Value t33491[] = {Value(X_20790)}; call(top3_20713, undefined, t33491, uint32_t(1)); }); Value h4_20792 = ({ const Value t33492[] = {sd_20720, Value(1096.0), Value(i_20789)}; call(G.hash_268, undefined, t33492, uint32_t(3)); }); double H7_20793 = (num(t_20791) * (0.4 + (0.42 * num(({ const Value t33493[] = {sd_20720, Value(1097.0), Value(i_20789)}; call(G.hash_268, undefined, t33493, uint32_t(3)); }))))); double sw_20794 = (num(({ const Value t33494[] = {sd_20720, Value(1098.0), Value(i_20789)}; call(G.hash_268, undefined, t33494, uint32_t(3)); })) - 0.5); double w_20795 = (0.05 + (0.09 * num(h4_20792)));
if (less(t_20791, Value(2.0), 0)) {
continue;
}
Value P15_20796 = ({ const Value t33495 = listed({listed({Value((sw_20794 * 0.9)), Value(H7_20793)}), listed({Value(((sw_20794 * 0.5) + 0.16)), Value((H7_20793 * 0.74))}), listed({Value(((sw_20794 * 0.5) - 0.1)), Value((H7_20793 * 0.5))}), listed({Value(((sw_20794 * 0.1) + 0.12)), Value((H7_20793 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t33496[] = {Value(function(w2098, "", 1, {Value(X_20790)}, 2))}; invoke(t33495, NM(16), SITE(21588), t33496, uint32_t(1)); }); });
(void)({ const Value t33497 = P15_20796; ({ const Value t33498[] = {Value(function(w2099, "", 2, {Value(w_20795), c2_20699, PX_20703, z_20709, m3_20710, PY_20704, world_20705}, 2))}; invoke(t33497, NM(21), SITE(21589), t33498, uint32_t(1)); }); });
{ double e_20803 = 4.0;
for (; (e_20803 >= 0.0); (e_20803 = (e_20803 - 1.0))) {
{
Value g_20804 = ({ Value t33501 = ({ Value t33500 = element(element(P15_20796, e_20803), 0.0); add(t33500, Value(((w_20795 * e_20803) / 4.0))); }); f2092(t33501, element(element(P15_20796, e_20803), 1.0), PX_20703, z_20709, m3_20710, PY_20704, world_20705); });
(void)({ const Value t33502 = c2_20699; ({ const Value t33503[] = {element(g_20804, 0.0), element(g_20804, 1.0)}; invoke(t33502, NM(276), SITE(21590), t33503, uint32_t(2)); }); });
}
} }
if (less(h4_20792, Value(0.45), 1)) {
{
Value u_20805 = ({ Value t33504 = element(element(P15_20796, 2.0), 0.0); f2092(t33504, element(element(P15_20796, 2.0), 1.0), PX_20703, z_20709, m3_20710, PY_20704, world_20705); }); Value v_20806 = f2092(Value((X_20790 + (((sw_20794 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_20792)))))), Value((H7_20793 * 0.8)), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value k_20807 = ({ Value t33505 = add(element(element(P15_20796, 2.0), 0.0), Value(0.1)); f2092(t33505, Value((num(element(element(P15_20796, 2.0), 1.0)) - 0.3)), PX_20703, z_20709, m3_20710, PY_20704, world_20705); });
(void)({ const Value t33506 = c2_20699; ({ const Value t33507[] = {element(u_20805, 0.0), element(u_20805, 1.0)}; invoke(t33506, NM(326), SITE(21591), t33507, uint32_t(2)); }); });
(void)({ const Value t33508 = c2_20699; ({ const Value t33509[] = {element(v_20806, 0.0), element(v_20806, 1.0)}; invoke(t33508, NM(276), SITE(21592), t33509, uint32_t(2)); }); });
(void)({ const Value t33510 = c2_20699; ({ const Value t33511[] = {element(k_20807, 0.0), element(k_20807, 1.0)}; invoke(t33510, NM(276), SITE(21593), t33511, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33514 = ({ const Value t33512[] = {({ const Value t33513[] = {col_20714, G.BLACK7_2540, Value(0.45)}; call(mixc18_20701, undefined, t33513, uint32_t(3)); }), Value((0.38 * see3_20732))}; call(css12_20700, undefined, t33512, uint32_t(2)); }); set(c2_20699, NM(27), t33514, SITE(21594)); t33514; });
(void)({ const Value t33515 = c2_20699; invoke(t33515, NM(204), SITE(21595), nullptr, uint32_t(0)); });
for (Walk t33516(listed({Value(0.0), Value(1.0)})); t33516.next();) { Value o2_20808 = t33516.now();
{
(void)({ const Value t33517 = c2_20699; invoke(t33517, NM(119), SITE(21596), nullptr, uint32_t(0)); });
double G24_20809 = 7.5;
{ double i_20810 = (std::floor((num(a2_20711) / G24_20809)) - 1.0);
for (; ({ double t33519 = i_20810; (t33519 <= ((num(b_20712) / G24_20809) + 1.0)); }); (i_20810 = (i_20810 + 1.0))) {
{
if (less(({ const Value t33520[] = {get(q2_20697, NM(532), SITE(21597)), Value(i_20810), Value(8.0)}; call(G.hash_268, undefined, t33520, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20811 = (({ double t33522 = i_20810; (t33522 + (0.6 * num(({ const Value t33521[] = {sd_20720, Value(1099.0), Value(i_20810)}; call(G.hash_268, undefined, t33521, uint32_t(3)); })))); }) * G24_20809); Value t_20812 = ({ const Value t33523[] = {Value(X_20811)}; call(top3_20713, undefined, t33523, uint32_t(1)); }); double W9_20813 = (1.6 + (2.4 * num(({ const Value t33524[] = {sd_20720, Value(1100.0), Value(i_20810)}; call(G.hash_268, undefined, t33524, uint32_t(3)); })))); double H7_20814 = ({ double t33526 = (num(t_20812) * 0.5); Jmin(t33526, (W9_20813 * (0.24 + (0.16 * num(({ const Value t33525[] = {sd_20720, Value(1101.0), Value(i_20810)}; call(G.hash_268, undefined, t33525, uint32_t(3)); })))))); }); Value l_20815 = f2092(Value((X_20811 - W9_20813)), Value((-0.1)), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value r__20816 = f2092(Value((X_20811 + W9_20813)), Value((-0.1)), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value h4_20817 = f2092(Value(X_20811), Value(H7_20814), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value f__20818 = f2092(Value((X_20811 + (0.25 * W9_20813))), Value((-0.1)), PX_20703, z_20709, m3_20710, PY_20704, world_20705);
if (less(t_20812, Value(2.0), 0)) {
continue;
}
(void)({ const Value t33527 = c2_20699; ({ const Value t33528[] = {element(h4_20817, 0.0), element(h4_20817, 1.0)}; invoke(t33527, NM(326), SITE(21598), t33528, uint32_t(2)); }); });
if (equal(o2_20808, Value(((side8_20731 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t33529 = c2_20699; ({ const Value t33530[] = {Value(({ Value t33531 = element(h4_20817, 0.0); (num(t33531) - ((W9_20813 * 0.42) * num(m3_20710))); })), element(h4_20817, 1.0), Value(({ Value t33532 = element(h4_20817, 0.0); (num(t33532) - ((W9_20813 * 0.55) * num(m3_20710))); })), ({ Value t33533 = element(h4_20817, 1.0); add(t33533, Value(((H7_20814 * 0.92) * num(m3_20710)))); }), element(l_20815, 0.0), element(l_20815, 1.0)}; invoke(t33529, NM(338), SITE(21599), t33530, uint32_t(6)); }); });
(void)({ const Value t33534 = c2_20699; ({ const Value t33535[] = {element(f__20818, 0.0), element(f__20818, 1.0)}; invoke(t33534, NM(276), SITE(21600), t33535, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t33536 = c2_20699; ({ const Value t33537[] = {({ Value t33538 = element(h4_20817, 0.0); add(t33538, Value(((W9_20813 * 0.42) * num(m3_20710)))); }), element(h4_20817, 1.0), ({ Value t33539 = element(h4_20817, 0.0); add(t33539, Value(((W9_20813 * 0.55) * num(m3_20710)))); }), ({ Value t33540 = element(h4_20817, 1.0); add(t33540, Value(((H7_20814 * 0.92) * num(m3_20710)))); }), element(r__20816, 0.0), element(r__20816, 1.0)}; invoke(t33536, NM(338), SITE(21601), t33537, uint32_t(6)); }); });
(void)({ const Value t33541 = c2_20699; ({ const Value t33542[] = {element(f__20818, 0.0), element(f__20818, 1.0)}; invoke(t33541, NM(276), SITE(21602), t33542, uint32_t(2)); }); });
}
}
(void)({ const Value t33543 = c2_20699; invoke(t33543, NM(277), SITE(21603), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t33547 = ({ const Value t33544[] = {(truthy(o2_20808) ? ({ const Value t33545[] = {col_20714, G.BLACK7_2540, Value(0.16)}; call(mixc18_20701, undefined, t33545, uint32_t(3)); }) : ({ const Value t33546[] = {col_20714, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_20724))}; call(mixc18_20701, undefined, t33546, uint32_t(3)); })), Value(0.92)}; call(css12_20700, undefined, t33544, uint32_t(2)); }); set(c2_20699, NM(27), t33547, SITE(21604)); t33547; });
(void)({ const Value t33548 = c2_20699; invoke(t33548, NM(204), SITE(21605), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t33549 = tones_20733; ({ const Value t33550[] = {Value(function(w2100, "", 2, {Value(side8_20731), Value(see3_20732), c2_20699, css12_20700, mixc18_20701, col_20714}, 2))}; invoke(t33549, NM(21), SITE(21606), t33550, uint32_t(1)); }); });
if (less(crisp_20717, Value(0.04), 1)) {
{
Value deep4_20824 = ({ const Value t33551[] = {col_20714, G.BLACK7_2540, Value(0.52)}; call(mixc18_20701, undefined, t33551, uint32_t(3)); }); Value up6_20825 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_20719) {
for (Walk t33552(listed({Value(0.0), Value(1.0)})); t33552.next();) { Value lit8_20837 = t33552.now();
{
(void)({ const Value t33553 = c2_20699; invoke(t33553, NM(119), SITE(21607), nullptr, uint32_t(0)); });
(void)f2102(3.1, 1020.0, 0.34, Value(function(w2103, "", 3, {sd_20720, m3_20710, lit8_20837, dip2_20722, c2_20699, PX_20703, z_20709, PY_20704, world_20705}, 2)), a2_20711, b_20712, sd_20720, top3_20713, q2_20697);
(void)({ const Value t33556 = ({ const Value t33554[] = {(truthy(lit8_20837) ? ({ const Value t33555[] = {col_20714, up6_20825, Value((0.4 * day17_20724))}; call(mixc18_20701, undefined, t33555, uint32_t(3)); }) : deep4_20824), Value(((truthy(lit8_20837) ? 0.35 : 0.62) * num(crisp_20717)))}; call(css12_20700, undefined, t33554, uint32_t(2)); }); set(c2_20699, NM(27), t33556, SITE(21608)); t33556; });
(void)({ const Value t33557 = c2_20699; invoke(t33557, NM(204), SITE(21609), nullptr, uint32_t(0)); });
}
}
}
if (soil_20719) {
{
Value S44_20848 = Value(array()); double line10_20849 = (1.1 + (2.2 * num(({ const Value t33558[] = {get(q2_20697, NM(532), SITE(21610)), Value(31.0)}; call(G.hash_268, undefined, t33558, uint32_t(2)); }))));
(void)f2102(0.62, 1030.0, 0.5, Value(function(w2104, "", 3, {sd_20720, Value(line10_20849), S44_20848}, 2)), a2_20711, b_20712, sd_20720, top3_20713, q2_20697);
(void)f2102(1.25, 1040.0, 0.55, Value(function(w2105, "", 3, {sd_20720, S44_20848}, 2)), a2_20711, b_20712, sd_20720, top3_20713, q2_20697);
Value tint4_20851 = listed({({ const Value t33559[] = {({ const Value t33560[] = {({ const Value t33561 = L5_20702; ({ const Value t33562[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t33561, NM(193), SITE(21611), t33562, uint32_t(1)); }); }), Value(0.2)}; call(frost_20706, undefined, t33560, uint32_t(2)); }), col_20714, Value(0.35)}; call(mixc18_20701, undefined, t33559, uint32_t(3)); }), ({ const Value t33563[] = {({ const Value t33564[] = {({ const Value t33565 = L5_20702; ({ const Value t33566[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t33565, NM(193), SITE(21612), t33566, uint32_t(1)); }); }), Value(0.2)}; call(frost_20706, undefined, t33564, uint32_t(2)); }), col_20714, Value(0.35)}; call(mixc18_20701, undefined, t33563, uint32_t(3)); })});
(void)({ const Value t33567 = c2_20699; invoke(t33567, NM(119), SITE(21613), nullptr, uint32_t(0)); });
for (Walk t33568(S44_20848); t33568.next();) { Value s2_20878 = t33568.now();
(void)f2106(s2_20878, 0.0, (num(element(s2_20878, 2.0)) * 0.28), 1.18, m3_20710, c2_20699, PX_20703, z_20709, PY_20704, world_20705);
}
(void)({ const Value t33570 = ({ const Value t33569[] = {deep4_20824, Value((0.55 * num(crisp_20717)))}; call(css12_20700, undefined, t33569, uint32_t(2)); }); set(c2_20699, NM(27), t33570, SITE(21614)); t33570; });
(void)({ const Value t33571 = c2_20699; invoke(t33571, NM(204), SITE(21615), nullptr, uint32_t(0)); });
for (Walk t33572(listed({Value(0.0), Value(1.0)})); t33572.next();) { Value e_20879 = t33572.now();
{
(void)({ const Value t33573 = c2_20699; invoke(t33573, NM(119), SITE(21616), nullptr, uint32_t(0)); });
for (Walk t33574(S44_20848); t33574.next();) { Value s2_20880 = t33574.now();
if (equal(Value(double(i32(num(element(s2_20880, 3.0))) & i32(1.0))), e_20879)) {
(void)f2106(s2_20880, 0.0, 0.0, 1.0, m3_20710, c2_20699, PX_20703, z_20709, PY_20704, world_20705);
}
}
(void)({ const Value t33576 = ({ const Value t33575[] = {element(tint4_20851, e_20879), crisp_20717}; call(css12_20700, undefined, t33575, uint32_t(2)); }); set(c2_20699, NM(27), t33576, SITE(21617)); t33576; });
(void)({ const Value t33577 = c2_20699; invoke(t33577, NM(204), SITE(21618), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33578 = c2_20699; invoke(t33578, NM(119), SITE(21619), nullptr, uint32_t(0)); });
for (Walk t33579(S44_20848); t33579.next();) { Value s2_20881 = t33579.now();
(void)({ double t33580 = ((-0.12) * num(element(s2_20881, 2.0))); f2106(s2_20881, t33580, ((-0.26) * num(element(s2_20881, 2.0))), 0.6, m3_20710, c2_20699, PX_20703, z_20709, PY_20704, world_20705); });
}
(void)({ const Value t33583 = ({ const Value t33581[] = {({ const Value t33582[] = {element(tint4_20851, 0.0), up6_20825, Value((0.5 * day17_20724))}; call(mixc18_20701, undefined, t33582, uint32_t(3)); }), Value((0.5 * num(crisp_20717)))}; call(css12_20700, undefined, t33581, uint32_t(2)); }); set(c2_20699, NM(27), t33583, SITE(21620)); t33583; });
(void)({ const Value t33584 = c2_20699; invoke(t33584, NM(204), SITE(21621), nullptr, uint32_t(0)); });
}
}
if (soil_20719) {
{
for (Walk t33585(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t33585.next();) { const Value t33586 = listOf(t33585.now()); Value d_20882 = element(t33586, 0.0); Value al_20883 = element(t33586, 1.0);
{
(void)({ const Value t33587 = c2_20699; invoke(t33587, NM(119), SITE(21622), nullptr, uint32_t(0)); });
(void)({ const Value t33588 = pts3_20708; ({ const Value t33589[] = {Value(function(w2107, "", 2, {c2_20699}, 2))}; invoke(t33588, NM(21), SITE(21623), t33589, uint32_t(1)); }); });
{ Value i_20886 = lengthOf(pts3_20708, SITE(21624));
for (; truthy(({ const double t33591 = num(i_20886); i_20886 = Value((t33591 - 1.0)); t33591; })); ) {
{
Value p_20887 = element(pts3_20708, i_20886); Value X_20888 = element(p_20887, 3.0);
(void)({ const Value t33592 = c2_20699; ({ const Value t33593[] = {element(p_20887, 0.0), Value(({ double t33599 = ({ Value t33594 = element(p_20887, 1.0); (num(t33594) - num(element(p_20887, 2.0))); }); (t33599 + ({ Value t33598 = element(p_20887, 2.0); Jmin(num(t33598), ((num(d_20882) * ({ double t33597 = (0.62 + (0.22 * num(({ const Value t33595[] = {sd_20720, Value(987.0), Value((num(X_20888) / 2.6))}; call(G.noise_269, undefined, t33595, uint32_t(3)); })))); (t33597 + (0.16 * num(({ const Value t33596[] = {sd_20720, Value(988.0), Value((num(X_20888) / 0.9))}; call(G.noise_269, undefined, t33596, uint32_t(3)); })))); })) * num(m3_20710))); })); }))}; invoke(t33592, NM(276), SITE(21625), t33593, uint32_t(2)); }); });
}
} }
(void)({ const Value t33600 = c2_20699; invoke(t33600, NM(277), SITE(21626), nullptr, uint32_t(0)); });
(void)({ const Value t33603 = ({ const Value t33601[] = {({ const Value t33602[] = {col_20714, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc18_20701, undefined, t33602, uint32_t(3)); }), al_20883}; call(css12_20700, undefined, t33601, uint32_t(2)); }); set(c2_20699, NM(27), t33603, SITE(21627)); t33603; });
(void)({ const Value t33604 = c2_20699; invoke(t33604, NM(204), SITE(21628), nullptr, uint32_t(0)); });
}
}
if ((less(white2_20707, Value(0.4), 2) && less(m3_20710, Value(6.0), 1))) {
{
(void)({ const Value t33605 = c2_20699; invoke(t33605, NM(119), SITE(21629), nullptr, uint32_t(0)); });
(void)f2102(0.8, 1050.0, 0.5, Value(function(w2108, "", 3, {sd_20720, c2_20699, m3_20710, PX_20703, z_20709, PY_20704, world_20705}, 2)), a2_20711, b_20712, sd_20720, top3_20713, q2_20697);
(void)({ const Value t33608 = ({ const Value t33606[] = {({ const Value t33607[] = {col_20714, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc18_20701, undefined, t33607, uint32_t(3)); }), Value((0.6 * num(crisp_20717)))}; call(css12_20700, undefined, t33606, uint32_t(2)); }); set(c2_20699, NM(289), t33608, SITE(21630)); t33608; });
(void)({ const double t33609 = Jmax(0.7, (0.045 * num(m3_20710))); set(c2_20699, NM(290), Value(t33609), SITE(21631)); t33609; });
(void)({ const Value t33610 = c2_20699; invoke(t33610, NM(291), SITE(21632), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33611 = c2_20699; invoke(t33611, NM(119), SITE(21633), nullptr, uint32_t(0)); });
(void)f2102(2.3, 1060.0, 0.42, Value(function(w2109, "", 3, {sd_20720, c2_20699, m3_20710, PX_20703, z_20709, PY_20704, world_20705}, 2)), a2_20711, b_20712, sd_20720, top3_20713, q2_20697);
(void)({ const Value t33614 = ({ const Value t33612[] = {({ const Value t33613[] = {ground9_20715, G.BLACK7_2540, Value(0.12)}; call(mixc18_20701, undefined, t33613, uint32_t(3)); }), Value((0.9 * num(crisp_20717)))}; call(css12_20700, undefined, t33612, uint32_t(2)); }); set(c2_20699, NM(27), t33614, SITE(21634)); t33614; });
(void)({ const Value t33615 = c2_20699; invoke(t33615, NM(204), SITE(21635), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_20707, Value(0.4), 1)) {
{
(void)({ const Value t33616 = c2_20699; invoke(t33616, NM(119), SITE(21636), nullptr, uint32_t(0)); });
{ double e_20904 = (-9.0);
for (; (e_20904 < 14.0); (e_20904 = (e_20904 + 1.0))) {
{
double base11_20905 = (soil_20719 ? (0.6 + ((e_20904 + 9.0) * 1.5)) : ({ double t33619 = (e_20904 * 1.35); (t33619 + (0.7 * num(({ const Value t33618[] = {get(q2_20697, NM(532), SITE(21637)), Value(e_20904)}; call(G.hash_268, undefined, t33618, uint32_t(2)); })))); })); double th2_20906 = ((0.12 + (0.26 * num(({ const Value t33620[] = {get(q2_20697, NM(532), SITE(21638)), Value(e_20904), Value(3.0)}; call(G.hash_268, undefined, t33620, uint32_t(3)); })))) * num(white2_20707));
if ((soil_20719 && (base11_20905 > high4_20725))) {
break;
}
Value run9_20908 = Value(array()); double was_20909 = 0.0; Value last4_20910 = null;
for (Walk t33621(pts3_20708); t33621.next();) { Value p_20917 = t33621.now();
{
Value X_20918 = element(p_20917, 3.0); double on14_20919 = (num(({ const Value t33622[] = {sd_20720, Value((996.0 + double(i32(e_20904) & i32(3.0)))), Value(({ double t33623 = (num(X_20918) / (soil_20719 ? 2.4 : 5.0)); (t33623 + (e_20904 * 3.0)); }))}; call(G.noise_269, undefined, t33622, uint32_t(3)); })) - (soil_20719 ? 0.42 : (-0.06))); double y_20920 = ({ Value t33628 = element(p_20917, 1.0); (num(t33628) - (({ double t33627 = (base11_20905 + ((num(X_20918) - mid6_20723) * num(dip2_20722))); (t33627 + (soil_20719 ? (1.1 * num(({ const Value t33624[] = {sd_20720, Value((1070.0 + double(i32(e_20904) & i32(7.0)))), Value((num(X_20918) / 4.0))}; call(G.noise_269, undefined, t33624, uint32_t(3)); }))) : (0.5 * num(({ const Value t33625[] = {sd_20720, Value(995.0), Value(({ double t33626 = (num(X_20918) / 14.0); (t33626 + (e_20904 * 0.3)); }))}; call(G.noise_269, undefined, t33625, uint32_t(3)); }))))); }) * num(m3_20710))); });
if (truthy(({ const Value t33629 = last4_20910; !truthy(t33629) ? t33629 : Value(!((on14_20919 > 0.0) == (was_20909 > 0.0))); }))) {
{
double u_20921 = ({ double t33630 = was_20909; (t33630 / (was_20909 - on14_20919)); });
(void)({ const Value t33631 = run9_20908; ({ const Value t33632[] = {listed({({ const Value t33633[] = {element(last4_20910, 0.0), element(p_20917, 0.0), Value(u_20921)}; call(G.mix3_265, undefined, t33633, uint32_t(3)); }), ({ const Value t33634[] = {element(last4_20910, 1.0), Value(y_20920), Value(u_20921)}; call(G.mix3_265, undefined, t33634, uint32_t(3)); }), Value(0.0)})}; invoke(t33631, NM(2), SITE(21639), t33632, uint32_t(1)); }); });
if ((on14_20919 <= 0.0)) {
{
(void)f2110(run9_20908, c2_20699);
(void)(run9_20908 = Value(array()));
}
}
}
}
if ((on14_20919 > 0.0)) {
(void)({ const Value t33635 = run9_20908; ({ const Value t33636[] = {listed({element(p_20917, 0.0), Value(y_20920), Value(({ double t33638 = (th2_20906 * num(m3_20710)); (t33638 * num(({ const Value t33637[] = {Value(on14_20919), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t33637, uint32_t(3)); }))); }))})}; invoke(t33635, NM(2), SITE(21640), t33636, uint32_t(1)); }); });
}
(void)(was_20909 = on14_20919);
(void)(last4_20910 = listed({element(p_20917, 0.0), Value(y_20920)}));
}
}
(void)f2110(run9_20908, c2_20699);
}
} }
(void)({ const Value t33640 = ({ const Value t33639[] = {sno_20716, Value(0.85)}; call(css12_20700, undefined, t33639, uint32_t(2)); }); set(c2_20699, NM(27), t33640, SITE(21641)); t33640; });
(void)({ const Value t33641 = c2_20699; invoke(t33641, NM(204), SITE(21642), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t33642 = c2_20699; invoke(t33642, NM(119), SITE(21643), nullptr, uint32_t(0)); });
(void)({ const Value t33643 = c2_20699; ({ const Value t33644[] = {x02_20728, Value((yb_20727 + 4.0))}; invoke(t33643, NM(326), SITE(21644), t33644, uint32_t(2)); }); });
for (Walk t33645(pts3_20708); t33645.next();) { Value p_20924 = t33645.now();
(void)({ const Value t33646 = c2_20699; ({ const Value t33647[] = {element(p_20924, 0.0), Value(({ Value t33649 = element(p_20924, 1.0); (num(t33649) - ({ Value t33648 = element(p_20924, 2.0); Jmin(num(t33648), (f2112(element(p_20924, 3.0), sd_20720) * num(m3_20710))); })); }))}; invoke(t33646, NM(276), SITE(21645), t33647, uint32_t(2)); }); });
}
(void)({ const Value t33650 = c2_20699; ({ const Value t33651[] = {x12_20729, Value((yb_20727 + 4.0))}; invoke(t33650, NM(276), SITE(21646), t33651, uint32_t(2)); }); });
(void)({ const Value t33652 = c2_20699; invoke(t33652, NM(277), SITE(21647), nullptr, uint32_t(0)); });
(void)({ const Value t33655 = ({ const Value t33653[] = {(less(white2_20707, Value(0.4), 1) ? sno_20716 : ({ const Value t33654[] = {col_20714, G.BLACK7_2540, Value(0.18)}; call(mixc18_20701, undefined, t33654, uint32_t(3)); })), Value((less(white2_20707, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_20700, undefined, t33653, uint32_t(2)); }); set(c2_20699, NM(27), t33655, SITE(21648)); t33655; });
(void)({ const Value t33656 = c2_20699; invoke(t33656, NM(204), SITE(21649), nullptr, uint32_t(0)); });
}
return undefined;
}
// near14 80031
Value f2131(Value X_21113, Value world_21092) { Globals& G = *now_; 
return ({ const Value t34223[] = {({ const Value t34224 = world_21092; ({ const Value t34225[] = {X_21113}; invoke(t34224, NM(661), SITE(22050), t34225, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34223, uint32_t(1)); });
}
Value w2131(const Call& c) { (void)c; const Value world_21092 = c.fn->held_()[0]; return Value(f2131(c[0], world_21092)); }
// function 80349
Value w2186(const Call& c) { (void)c;     Value q2_21421 = c[0]; 
return Value(less(get(q2_21421, NM(452), SITE(22301)), Value(0.5), 2));
}
// rainbow 82663
Value f2290(Value turn9_22569, Box* sky3_22218, Box* here3_22207, Box* L5_22237, Box* sunEl_22219, Value world_22181, Box* s2_22202, Value st6_22182, Box* f3_22200, Box* c2_22179) { Globals& G = *now_; 
Value el2_22570 = get(get(sky3_22218->v, NM(501), SITE(24095)), NM(547), SITE(24096)); double a2_22571 = ({ double t37603 = ({ double t37599 = ({ double t37597 = ({ double t37595 = ({ double t37593 = (1.3 * num(get(here3_22207->v, NM(729), SITE(24097)))); (t37593 * (1.0 - (0.93 * num(({ const Value t37592[] = {get(L5_22237->v, NM(1255), SITE(24098)), Value(0.08), Value(0.5)}; call(G.ease_267, undefined, t37592, uint32_t(3)); }))))); }); (t37595 * (1.0 - num(({ const Value t37594[] = {get(here3_22207->v, NM(542), SITE(24099)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37594, uint32_t(3)); })))); }); (t37597 * num(({ const Value t37596[] = {sunEl_22219->v, Value(1.0), Value(5.0)}; call(G.ease_267, undefined, t37596, uint32_t(3)); }))); }); (t37599 * (1.0 - num(({ const Value t37598[] = {sunEl_22219->v, Value(36.0), Value(41.0)}; call(G.ease_267, undefined, t37598, uint32_t(3)); })))); }); (t37603 * num(({ const Value t37600[] = {({ const Value t37601[] = {get(world_22181, NM(516), SITE(24100)), Value(880.0), Value(({ double t37602 = (num(s2_22202->v) / 60000.0); (t37602 + (num(get(st6_22182, NM(174), SITE(24101))) * 0.1)); }))}; call(G.noise_269, undefined, t37601, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_267, undefined, t37600, uint32_t(3)); }))); });
if ((a2_22571 < 0.03)) {
return undefined;
}
Value az_22572 = add(get(get(sky3_22218->v, NM(501), SITE(24102)), NM(550), SITE(24103)), Value(M_PI)); Value band7_22573 = listed({listed({Value(42.4), TX(1976)}), listed({Value(41.9), TX(1977)}), listed({Value(41.4), TX(1978)}), listed({Value(40.9), TX(1979)}), listed({Value(40.4), TX(1980)}), listed({Value(39.9), TX(1981)})});
double N8_22574 = 24.0;
(void)({ Value t37605 = c2_22179->v; ({ const double t37604 = Jmax(1.0, ((((num(f3_22200->v) * G.RAD8_2642) * 2.5) / N8_22574) * 1.9)); set(t37605, NM(290), Value(t37604), SITE(24104)); t37604; }); });
{ double n3_22581 = 0.0;
for (; (n3_22581 <= N8_22574); (n3_22581 = (n3_22581 + 1.0))) {
{
const Value t37607 = listOf(f2291(n3_22581, N8_22574, band7_22573)); Value r4_22582 = element(t37607, 0.0); Value q2_22583 = element(t37607, 1.0); Value dim15_22584 = element(t37607, 2.0);
(void)({ const Value t37608 = c2_22179->v; invoke(t37608, NM(119), SITE(24105), nullptr, uint32_t(0)); });
bool pen7_22585 = false;
{ double i_22586 = 0.0;
for (; (i_22586 <= 40.0); (i_22586 = (i_22586 + 1.0))) {
{
double t_22587 = ((-1.6) + ((3.2 * i_22586) / 40.0)); double R6_22588 = (num(r4_22582) * G.RAD8_2642); double e_22589 = std::asin(num(({ const Value t37610[] = {Value((((-std::sin(num(el2_22570))) * std::cos(R6_22588)) + ((std::cos(num(el2_22570)) * std::sin(R6_22588)) * std::cos(t_22587)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t37610, uint32_t(3)); }))); double da_22590 = std::atan2((std::sin(R6_22588) * std::sin(t_22587)), ((std::cos(R6_22588) * std::cos(num(el2_22570))) + ((std::sin(R6_22588) * std::sin(num(el2_22570))) * std::cos(t_22587)))); Value p_22591 = ((e_22589 > (-0.01)) ? ({ const Value t37611[] = {add(az_22572, Value(da_22590)), Value(e_22589)}; call(turn9_22569, undefined, t37611, uint32_t(2)); }) : null);
if (!truthy(p_22591)) {
{
(void)(pen7_22585 = false);
continue;
}
}
if (pen7_22585) { (void)({ const Value t37612 = c2_22179->v; ({ const Value t37613[] = {element(p_22591, 0.0), element(p_22591, 1.0)}; invoke(t37612, NM(276), SITE(24106), t37613, uint32_t(2)); }); });
 } else { (void)({ const Value t37614 = c2_22179->v; ({ const Value t37615[] = {element(p_22591, 0.0), element(p_22591, 1.0)}; invoke(t37614, NM(326), SITE(24107), t37615, uint32_t(2)); }); });
 }
(void)(pen7_22585 = true);
}
} }
(void)({ Value t37618 = c2_22179->v; ({ const Value t37617 = ({ const Value t37616[] = {q2_22583, Value(((0.22 * a2_22571) * num(dim15_22584)))}; call(G.css2_2578, undefined, t37616, uint32_t(2)); }); set(t37618, NM(289), t37617, SITE(24108)); t37617; }); });
(void)({ const Value t37619 = c2_22179->v; invoke(t37619, NM(291), SITE(24109), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 84627
Value w2441(const Call& c) { Globals& G = *now_; (void)c;   const double m3_23659 = num(c.fn->held_()[0]); const Value lit8_23669 = c.fn->held_()[1]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_23660 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_23661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23662 = c.fn->held_()[6]; Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23663 = num(c.fn->held_()[8]); const Value i_23658 = c.fn->held_()[9];  const Value t40629 = listOf(c[0]); Value a2_23700 = element(t40629, 0.0); Value b_23701 = element(t40629, 1.0); Value j_23702 = c[1]; 
Value q2_23703 = ({ const Value t40630[] = {Value((m3_23659 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_264, undefined, t40630, uint32_t(3)); });
(void)({ Value t40632 = c2_22179->v; ({ const Value t40631 = f2437(Value(0.9), j_23702, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40632, NM(27), t40631, SITE(25779)); t40631; }); });
(void)({ const Value t40633 = c2_22179->v; ({ const Value t40634[] = {({ Value t40635 = X_23660->v; add(t40635, Value((num(a2_23700) * m3_23659))); }), Value(({ Value t40636 = y_23661->v; (num(t40636) - (num(b_23701) * m3_23659)); })), q2_23703, q2_23703}; invoke(t40633, NM(46), SITE(25780), t40634, uint32_t(4)); }); });
return undefined;
}
// rested 85053
Value f2449(Value a2_23829, Value b_23830, Value side8_23831, Value world_22181, Box* land3_22197, Box* L5_22237, Box* white2_22231, Box* here3_22207, Box* bare6_22228, Box* autumn2_22227, Box* sunEl_22219, Box* doy_22226) { 
Value out11_23832 = Value(array());
Value no_23833 = ({ const Value t40704 = world_22181; Value t40703 = get(t40704, NM(1561), SITE(25806)); if (!truthy(t40703)) { t40703 = construct(global(NM(306), SITE(25808)), nullptr, uint32_t(0)); set(t40704, NM(1561), t40703, SITE(25807)); } t40703; });
for (Walk t40705(({ const Value t40707 = get(land3_22197->v, NM(271), SITE(25810)); ({ const Value t40708[] = {a2_23829, b_23830, side8_23831}; invoke(t40707, NM(1562), SITE(25811), t40708, uint32_t(3)); }); })); t40705.next();) { const Value t40706 = t40705.now(); needObject(t40706); Value q2_23834 = get(t40706, NM(779), SITE(25809));
if (truthy(q2_23834)) {
{
if (truthy(({ const bool t40711 = !truthy(get(q2_23834, NM(1126), SITE(25812))); t40711 ? Value(t40711) : ({ const Value t40709 = q2_23834; ({ const Value t40710[] = {made(SHAPE(473), {get(L5_22237->v, NM(65), SITE(25813)), white2_22231->v, here3_22207->v, Value((1.0 - num(bare6_22228->v))), autumn2_22227->v, sunEl_22219->v, doy_22226->v})}; invoke(t40709, NM(1126), SITE(25814), t40710, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t40712 = no_23833; ({ const Value t40713[] = {get(q2_23834, NM(532), SITE(25815))}; invoke(t40712, NM(115), SITE(25816), t40713, uint32_t(1)); }); });
(void)({ const Value t40714 = out11_23832; ({ const Value t40715[] = {q2_23834}; invoke(t40714, NM(2), SITE(25817), t40715, uint32_t(1)); }); });
}
} else {
{
if (less(get(no_23833, NM(111), SITE(25818)), Value(400.0), 1)) {
(void)({ const Value t40716 = no_23833; invoke(t40716, NM(478), SITE(25819), nullptr, uint32_t(0)); });
}
(void)({ const Value t40717 = no_23833; ({ const Value t40718[] = {get(q2_23834, NM(532), SITE(25820))}; invoke(t40717, NM(307), SITE(25821), t40718, uint32_t(1)); }); });
}
}
}
}
}
return out11_23832;
}
Value w2449(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f2449(c[0], c[1], c[2], world_22181, land3_22197, L5_22237, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226)); }
// tone 85329
Value w2470(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23978 = c.fn->held_()[1]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22182 = c.fn->held_()[5]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_23989 = c[0]; 
return ({ const Value t41187[] = {({ const Value t41188[] = {f2611(z_23978, ({ const Value t41189 = L5_22237->v; ({ const Value t41190[] = {v2_23989}; invoke(t41189, NM(193), SITE(26120), t41190, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(26121)), Value((0.35 * num(get(L5_22237->v, NM(65), SITE(26122)))))}; call(G.mixc3_2579, undefined, t41188, uint32_t(3)); })}; call(G.css2_2578, undefined, t41187, uint32_t(1)); });
}
// herd 85336
Value f2472(Value q2_23991, Value name_23992, Value more8_23993, Box* L5_22237, Box* c2_22179, Box* WX_22238, Box* here3_22207, Box* time_22194, Box* s2_22202, Box* v_22189, Box* land3_22197, Box* animal_22406, Box* lampK_22247, Box* glare2_22254, Box* PX_22215, Box* PY_22216, Box* f3_22200, Box* dz_22192, Box* note2_22285, Value box11_22180, Box* right3_22214, Value world_22181, Box* tone3_22280, Box* airy2_22278, Box* line10_22276, Box* carX_22210, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* white2_22231, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; if (missing(more8_23993)) more8_23993 = Value(object()); 
const Value t41194 = q2_23991; needObject(t41194); Value r4_23994 = get(t41194, NM(61), SITE(26124)); Value z_23995 = get(t41194, NM(522), SITE(26125)); double up__23996 = ((equal(name_23992, TX(2027)) || equal(name_23992, TX(2028))) ? 1.0 : (1.0 - num(({ const Value t41195[] = {get(L5_22237->v, NM(577), SITE(26126)), ({ const Value t41196[] = {Value(12.0)}; call(r4_23994, undefined, t41196, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_2614, undefined, t41195, uint32_t(5)); }))));
if ((up__23996 <= 0.0)) {
return undefined;
}
(void)({ const double t41197 = up__23996; set(c2_22179->v, NM(30), Value(t41197), SITE(26127)); t41197; });
Value k2_23997 = ({ const Value t41198 = element(G.HERD_2697, name_23992); truthy(t41198) ? t41198 : name_23992; }); bool few2_23998 = (((equal(name_23992, TX(2027)) || equal(name_23992, TX(2029))) || equal(name_23992, TX(938))) || equal(name_23992, TX(2028))); Value n3_23999 = ({ const Value t41203 = get(more8_23993, NM(126), SITE(26128)); truthy(t41203) ? t41203 : Value((few2_23998 ? double(i32((2.0 + (num(({ const Value t41199[] = {Value(1.0)}; call(r4_23994, undefined, t41199, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_23992, TX(1435)) ? double(i32((1.0 + (num(({ const Value t41200[] = {Value(1.0)}; call(r4_23994, undefined, t41200, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_23992, TX(2030)) ? double(i32((5.0 + (num(({ const Value t41201[] = {Value(1.0)}; call(r4_23994, undefined, t41201, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t41202[] = {Value(1.0)}; call(r4_23994, undefined, t41202, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_24000 = ({ const Value t41205 = ({ const Value t41204 = get(more8_23993, NM(1577), SITE(26129)); truthy(t41204) ? t41204 : element(G.HIDE_2698, name_23992); }); truthy(t41205) ? t41205 : get(G.HIDE_2698, NM(1578), SITE(26130)); }); Value wide4_24001 = ({ const Value t41206 = get(more8_23993, NM(62), SITE(26131)); truthy(t41206) ? t41206 : Value((few2_23998 ? 14.0 : (equal(name_23992, TX(2030)) ? 5.0 : ((equal(name_23992, TX(2031)) || equal(name_23992, TX(2032))) ? 9.0 : 24.0)))); }); Value one11_24002 = element(hide_24000, double(i32(({ Value t41208 = ({ const Value t41207[] = {Value(2.0)}; call(r4_23994, undefined, t41207, uint32_t(1)); }); (num(t41208) * num(lengthOf(hide_24000, SITE(26132)))); })) | i32(0.0))); Value base11_24003 = get(element(G.BEASTS_2038, k2_23997), NM(227), SITE(26133)); Value HD_24004 = ({ const Value t41211 = WX_22238->v; !truthy(t41211) ? t41211 : ({ const Value t41209 = WX_22238->v; ({ const Value t41210[] = {here3_22207->v}; invoke(t41209, NM(1579), SITE(26134), t41210, uint32_t(1)); }); }); });
{ Box* j_24005 = box(Value(0.0));
for (bool t41212 = false;; t41212 = true) { if (t41212) { j_24005 = box(j_24005->v); (j_24005->v = Value((num(j_24005->v) + 1.0)));
 } if (!less(j_24005->v, n3_23999, 0)) break;
{
double T7_24007 = (26.0 + (30.0 * num(f2473(4.0, j_24005, q2_23991)))); double u_24008 = Jmod(({ double t41213 = (num(time_22194->v) / T7_24007); (t41213 + (num(f2473(5.0, j_24005, q2_23991)) * 2.0)); }), 2.0); double half6_24009 = Jmod(u_24008, 1.0); Value step5_24010 = ({ const Value t41214[] = {Value(half6_24009), Value(0.78), Value(0.97)}; call(G.ease_267, undefined, t41214, uint32_t(3)); }); double D__24011 = (1.1 * Jmax(0.5, num(base11_24003))); double to2_24012 = ((u_24008 < 1.0) ? 1.0 : (-1.0)); double X12_24013 = (num(({ Value t41217 = ({ Value t41216 = get(q2_23991, NM(103), SITE(26135)); add(t41216, Value(({ double t41215 = (((num(f2473(0.0, j_24005, q2_23991)) - 0.5) * 2.0) * num(wide4_24001)); (t41215 * (truthy(HD_24004) ? (1.0 - (0.74 * num(get(HD_24004, NM(790), SITE(26136))))) : 1.0)); }))); }); add(t41217, Value(((num(((u_24008 < 1.0) ? step5_24010 : Value((1.0 - num(step5_24010))))) * D__24011) * 2.0))); })) - D__24011); bool walk6_24014 = ((half6_24009 > 0.78) && (half6_24009 < 0.97)); bool wary_24015 = (((few2_23998 && (std::fabs((X12_24013 - num(s2_22202->v))) < 90.0)) && less(v_22189->v, Value(8.0), 1)) || ((({ double t41219 = (num(time_22194->v) - num(({ const Value t41218 = get(land3_22197->v, NM(1455), SITE(26137)); !t41218.none() ? t41218 : Value((-99.0)); }))); (t41219 > (0.3 * num(f2473(0.0, j_24005, q2_23991)))); }) && ({ double t41221 = (num(time_22194->v) - num(({ const Value t41220 = get(land3_22197->v, NM(1455), SITE(26138)); !t41220.none() ? t41220 : Value((-99.0)); }))); (t41221 < (4.0 + (4.0 * num(f2473(3.0, j_24005, q2_23991))))); })) && (std::fabs((X12_24013 - num(s2_22202->v))) < 130.0))); Value col_24016 = (less(f2473(6.0, j_24005, q2_23991), Value(0.65), 0) ? one11_24002 : element(hide_24000, double(i32(({ Value t41222 = f2473(7.0, j_24005, q2_23991); (num(t41222) * num(lengthOf(hide_24000, SITE(26139)))); })) | i32(0.0))));
(void)({ Value t41236 = (truthy(({ const Value t41225 = ({ const Value t41224 = j_24005->v; !truthy(t41224) ? t41224 : Value(equal(k2_23997, TX(910))); }); !truthy(t41225) ? t41225 : Value(less(f2473(8.0, j_24005, q2_23991), Value(0.16), 0)); })) ? TX(2033) : (truthy(({ const bool t41223 = equal(k2_23997, TX(2035)); !t41223 ? Value(t41223) : j_24005->v; })) ? TX(2034) : k2_23997)); f2468(t41236, Value(X12_24013), z_23995, made(SHAPE(483), {(truthy(({ const Value t41228 = ({ const Value t41227 = HD_24004; !truthy(t41227) ? t41227 : Value(({ Value t41226 = get(HD_24004, NM(790), SITE(26141)); less(t41226, Value((0.35 + (0.3 * num(f2473(12.0, j_24005, q2_23991))))), 1); })); }); !truthy(t41228) ? t41228 : Value(!walk6_24014); })) ? get(HD_24004, NM(1580), SITE(26140)) : Value((to2_24012 * ((less(f2473(1.0, j_24005, q2_23991), Value(0.5), 0) && !walk6_24014) ? (-1.0) : 1.0)))), (walk6_24014 ? Value((({ double t41229 = ((num(step5_24010) * D__24011) * 2.0); (t41229 / (num(base11_24003) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_24014 || wary_24015) ? 0.0 : ({ double t41233 = (truthy(HD_24004) ? (0.42 * num(get(HD_24004, NM(790), SITE(26142)))) : 0.0); Jmax(t41233, ({ double t41232 = (truthy(HD_24004) ? (1.0 - num(get(HD_24004, NM(790), SITE(26143)))) : 1.0); (t41232 * num(({ const Value t41230[] = {Value(std::sin(({ double t41231 = (num(time_22194->v) * (0.1 + (0.08 * num(f2473(9.0, j_24005, q2_23991))))); (t41231 + (num(f2473(3.0, j_24005, q2_23991)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t41230, uint32_t(3)); }))); })); }))), element(col_24016, 0.0), element(col_24016, 1.0), ({ double t41234 = (num(time_22194->v) * num(add(Value(1.0), f2473(2.0, j_24005, q2_23991)))); add(Value(t41234), j_24005->v); }), ({ const Value t41235 = get(more8_23993, NM(1026), SITE(26144)); !truthy(t41235) ? t41235 : Value(less(f2473(10.0, j_24005, q2_23991), Value(0.6), 0)); })}), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, airy2_22278, time_22194, line10_22276, WX_22238, here3_22207, carX_22210, s2_22202, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
if ((equal(name_23992, TX(2027)) && ((num(lampK_22247->v) * num(glare2_22254->v)) > 0.02))) {
{
const Value t41239 = listOf(listed({f2590(Value(X12_24013), z_23995, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(({ const Value t41237 = land3_22197->v; ({ const Value t41238[] = {Value(X12_24013), z_23995}; invoke(t41237, NM(81), SITE(26145), t41238, uint32_t(2)); }); }), z_23995, yh_22212, H0_22209, f3_22200, dz_22192))})); Value x12_24018 = element(t41239, 0.0); Value y12_24019 = element(t41239, 1.0); double m3_24020 = (num(f3_22200->v) / num(add(z_23995, dz_22192->v)));
(void)({ Value t41242 = c2_22179->v; ({ const Value t41241 = ({ const Value t41240[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_22247->v)) * num(glare2_22254->v)))}; call(G.css2_2578, undefined, t41240, uint32_t(2)); }); set(t41242, NM(27), t41241, SITE(26146)); t41241; }); });
(void)({ const Value t41243 = c2_22179->v; ({ const Value t41244[] = {add(x12_24018, Value((0.8 * m3_24020))), Value((num(y12_24019) - (1.5 * m3_24020))), Value(1.3), Value(1.3)}; invoke(t41243, NM(46), SITE(26147), t41244, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2472(const Call& c) { (void)c; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box11_22180 = c.fn->held_()[16]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_22181 = c.fn->held_()[18]; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22182 = c.fn->held_()[25]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2472(c[0], c[1], c[2], L5_22237, c2_22179, WX_22238, here3_22207, time_22194, s2_22202, v_22189, land3_22197, animal_22406, lampK_22247, glare2_22254, PX_22215, PY_22216, f3_22200, dz_22192, note2_22285, box11_22180, right3_22214, world_22181, tone3_22280, airy2_22278, line10_22276, carX_22210, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// function 82323
Value w2621(const Call& c) { (void)c;   const Value q2_24866 = c.fn->held_()[0]; const Value a2_24867 = c.fn->held_()[1];  Value K3_24868 = c[0]; 
return ({ const Value t43325 = K3_24868; const Value t43326 = element(t43325, q2_24866); ({ Arr* t43327 = array(1); spread(t43327, a2_24867); const Value t43327r = call(t43326, t43325, t43327->a, uint32_t(t43327->n)); keep(t43327); t43327r; }); });
}
// orb 82418
Value f2633(Value o_24936, double r4_24937, Value moon3_24938, Value turn9_24911, Value box11_22180, Box* k_22199, Box* here3_22207, Box* L5_22237, Value world_22181, Box* sunEl_22219, Box* c2_22179, Box* view10_22217, Value st6_22182, Box* w_22184, Box* f3_22200, Value cx_24910, Box* yh_22212, Box* RG_22193, Box* ra_22232, Box* rt_22234, Box* rb_22233) { Globals& G = *now_; 
Value p_24939 = ({ Value t43387 = get(o_24936, NM(550), SITE(27392)); f2631(t43387, ({ Value t43386 = get(o_24936, NM(547), SITE(27393)); add(t43386, Value(({ double t43385 = (1.7 * G.RAD8_2642); (t43385 * (1.0 - num(({ const Value t43383[] = {Value(({ Value t43384 = get(o_24936, NM(547), SITE(27394)); (num(t43384) / G.RAD8_2642); })), Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t43383, uint32_t(3)); })))); }))); }), view10_22217, st6_22182, w_22184, f3_22200, cx_24910, yh_22212); });
if (((!truthy(p_24939) || less(get(o_24936, NM(547), SITE(27395)), Value((-0.06)), 0)) || ({ Value t43389 = element(p_24939, 1.0); less(t43389, Value(({ Value t43388 = get(box11_22180, NM(8), SITE(27396)); (num(t43388) - Jmax((9.0 * r4_24937), ((118.0 * num(k_22199->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t43390 = listOf(p_24939); Value X_24940 = element(t43390, 0.0); Value Y2_24941 = element(t43390, 1.0); double a2_24942 = ({ double t43398 = ({ double t43395 = ({ double t43393 = (truthy(moon3_24938) ? (1.0 - num(({ const Value t43391[] = {get(here3_22207->v, NM(551), SITE(27397)), Value(0.3), Value(0.85)}; call(G.ease_267, undefined, t43391, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_22207->v, NM(551), SITE(27398)))))); (t43393 * num((truthy(moon3_24938) ? ({ const Value t43392[] = {Value(0.4), Value(1.0), get(L5_22237->v, NM(549), SITE(27399))}; call(G.mix3_265, undefined, t43392, uint32_t(3)); }) : Value(1.0)))); }); (t43395 * (1.0 - num(({ const Value t43394[] = {get(L5_22237->v, NM(1255), SITE(27400)), Value((truthy(moon3_24938) ? 0.1 : 0.35)), Value((truthy(moon3_24938) ? 0.6 : 0.95))}; call(G.ease_267, undefined, t43394, uint32_t(3)); })))); }); (t43398 * (truthy(get(get(world_22181, NM(104), SITE(27402)), NM(64), SITE(27403))) ? (1.0 - ({ Value t43397 = f2595(TX(1974), RG_22193, ra_22232, rt_22234, rb_22233); (num(t43397) * num(({ const Value t43396[] = {Value((-num(get(o_24936, NM(547), SITE(27401))))), Value(0.005), Value(0.055)}; call(G.ease_267, undefined, t43396, uint32_t(3)); }))); })) : 1.0)); }); double low9_24943 = (1.0 - num(({ const Value t43399[] = {get(o_24936, NM(547), SITE(27404)), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t43399, uint32_t(3)); })));
if (!truthy(moon3_24938)) {
{
double R6_24946 = ({ double t43401 = ((118.0 * num(k_22199->v)) / 11.0); (t43401 * num(({ const Value t43400[] = {Value(0.75), Value(1.0), get(L5_22237->v, NM(879), SITE(27405))}; call(G.mix3_265, undefined, t43400, uint32_t(3)); }))); }); double A4_24947 = ({ double t43404 = (a2_24942 * num(({ const Value t43402[] = {Value(0.3), Value(0.62), get(L5_22237->v, NM(879), SITE(27406))}; call(G.mix3_265, undefined, t43402, uint32_t(3)); }))); (t43404 * num(({ const Value t43403[] = {sunEl_22219->v, Value((-3.4)), Value((-0.4))}; call(G.ease_267, undefined, t43403, uint32_t(3)); }))); }); Value h5_24948 = ({ const Value t43405 = c2_22179->v; ({ const Value t43406[] = {X_24940, Y2_24941, Value(0.0), X_24940, Y2_24941, Value(R6_24946)}; invoke(t43405, NM(44), SITE(27407), t43406, uint32_t(6)); }); }); Value q2_24949 = ({ const Value t43407[] = {get(L5_22237->v, NM(349), SITE(27408)), G.WHITE10_2655, Value((0.35 * num(({ const Value t43408[] = {sunEl_22219->v, Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t43408, uint32_t(3)); }))))}; call(G.mixc3_2579, undefined, t43407, uint32_t(3)); });
(void)({ const Value t43409 = h5_24948; ({ const Value t43410[] = {Value(0.0), ({ const Value t43411[] = {q2_24949, Value(A4_24947)}; call(G.css2_2578, undefined, t43411, uint32_t(2)); })}; invoke(t43409, NM(45), SITE(27409), t43410, uint32_t(2)); }); });
(void)({ const Value t43412 = h5_24948; ({ const Value t43413[] = {Value(0.1), ({ const Value t43414[] = {q2_24949, Value((A4_24947 * 0.62))}; call(G.css2_2578, undefined, t43414, uint32_t(2)); })}; invoke(t43412, NM(45), SITE(27410), t43413, uint32_t(2)); }); });
(void)({ const Value t43415 = h5_24948; ({ const Value t43416[] = {Value(0.3), ({ const Value t43417[] = {get(L5_22237->v, NM(349), SITE(27411)), Value((A4_24947 * 0.25))}; call(G.css2_2578, undefined, t43417, uint32_t(2)); })}; invoke(t43415, NM(45), SITE(27412), t43416, uint32_t(2)); }); });
(void)({ const Value t43418 = h5_24948; ({ const Value t43419[] = {Value(0.62), ({ const Value t43420[] = {get(L5_22237->v, NM(349), SITE(27413)), Value((A4_24947 * 0.06))}; call(G.css2_2578, undefined, t43420, uint32_t(2)); })}; invoke(t43418, NM(45), SITE(27414), t43419, uint32_t(2)); }); });
(void)({ const Value t43421 = h5_24948; ({ const Value t43422[] = {Value(1.0), ({ const Value t43423[] = {get(L5_22237->v, NM(349), SITE(27415)), Value(0.0)}; call(G.css2_2578, undefined, t43423, uint32_t(2)); })}; invoke(t43421, NM(45), SITE(27416), t43422, uint32_t(2)); }); });
(void)({ const Value t43424 = h5_24948; set(c2_22179->v, NM(27), t43424, SITE(27417)); t43424; });
(void)({ const Value t43425 = c2_22179->v; ({ const Value t43426[] = {Value((num(X_24940) - R6_24946)), Value((num(Y2_24941) - R6_24946)), Value((2.0 * R6_24946)), Value((2.0 * R6_24946))}; invoke(t43425, NM(46), SITE(27418), t43426, uint32_t(4)); }); });
}
}
Value gl_24944 = ({ const Value t43427 = c2_22179->v; ({ const Value t43428[] = {X_24940, Y2_24941, Value((r4_24937 * 0.6)), X_24940, Y2_24941, Value((r4_24937 * 9.0))}; invoke(t43427, NM(44), SITE(27419), t43428, uint32_t(6)); }); }); Value col_24945 = (truthy(moon3_24938) ? ({ const Value t43429[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_24943)}; call(G.mixc3_2579, undefined, t43429, uint32_t(3)); }) : get(L5_22237->v, NM(349), SITE(27420)));
{
double g0_24950 = ((truthy(moon3_24938) ? ({ double t43430 = (0.26 * num(get(L5_22237->v, NM(549), SITE(27421)))); (t43430 * num(get(o_24936, NM(66), SITE(27422)))); }) : 0.2) * a2_24942);
(void)({ const Value t43431 = gl_24944; ({ const Value t43432[] = {Value(0.0), ({ const Value t43433[] = {col_24945, Value(g0_24950)}; call(G.css2_2578, undefined, t43433, uint32_t(2)); })}; invoke(t43431, NM(45), SITE(27423), t43432, uint32_t(2)); }); });
if (truthy(moon3_24938)) {
{
(void)({ const Value t43434 = gl_24944; ({ const Value t43435[] = {Value(0.12), ({ const Value t43436[] = {col_24945, Value((g0_24950 * 0.52))}; call(G.css2_2578, undefined, t43436, uint32_t(2)); })}; invoke(t43434, NM(45), SITE(27424), t43435, uint32_t(2)); }); });
(void)({ const Value t43437 = gl_24944; ({ const Value t43438[] = {Value(0.3), ({ const Value t43439[] = {col_24945, Value((g0_24950 * 0.22))}; call(G.css2_2578, undefined, t43439, uint32_t(2)); })}; invoke(t43437, NM(45), SITE(27425), t43438, uint32_t(2)); }); });
(void)({ const Value t43440 = gl_24944; ({ const Value t43441[] = {Value(0.6), ({ const Value t43442[] = {col_24945, Value((g0_24950 * 0.06))}; call(G.css2_2578, undefined, t43442, uint32_t(2)); })}; invoke(t43440, NM(45), SITE(27426), t43441, uint32_t(2)); }); });
}
}
(void)({ const Value t43443 = gl_24944; ({ const Value t43444[] = {Value(1.0), ({ const Value t43445[] = {col_24945, Value(0.0)}; call(G.css2_2578, undefined, t43445, uint32_t(2)); })}; invoke(t43443, NM(45), SITE(27427), t43444, uint32_t(2)); }); });
}
(void)({ const Value t43446 = gl_24944; set(c2_22179->v, NM(27), t43446, SITE(27428)); t43446; });
(void)({ const Value t43447 = c2_22179->v; ({ const Value t43448[] = {Value((num(X_24940) - (r4_24937 * 9.0))), Value((num(Y2_24941) - (r4_24937 * 9.0))), Value((r4_24937 * 18.0)), Value((r4_24937 * 18.0))}; invoke(t43447, NM(46), SITE(27429), t43448, uint32_t(4)); }); });
(void)({ Value t43451 = c2_22179->v; ({ const Value t43450 = ({ const Value t43449[] = {col_24945, Value((0.95 * a2_24942))}; call(G.css2_2578, undefined, t43449, uint32_t(2)); }); set(t43451, NM(27), t43450, SITE(27430)); t43450; }); });
if (!truthy(moon3_24938)) {
{
double seen4_24951 = (a2_24942 * (1.0 - num(({ const Value t43452[] = {get(here3_22207->v, NM(551), SITE(27431)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t43452, uint32_t(3)); }))));
if ((seen4_24951 < 0.01)) {
return undefined;
}
double R6_24952 = (r4_24937 * 1.5); Value q2_24953 = ({ const Value t43453 = c2_22179->v; ({ const Value t43454[] = {X_24940, Y2_24941, Value(0.0), X_24940, Y2_24941, Value(R6_24952)}; invoke(t43453, NM(44), SITE(27432), t43454, uint32_t(6)); }); }); Value core2_24954 = ({ const Value t43455[] = {get(L5_22237->v, NM(349), SITE(27433)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t43456[] = {Value(0.45), Value(0.95), ({ const Value t43457[] = {sunEl_22219->v, Value((-2.2)), Value(2.2)}; call(G.ease_267, undefined, t43457, uint32_t(3)); })}; call(G.mix3_265, undefined, t43456, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t43455, uint32_t(3)); });
(void)({ const Value t43458 = q2_24953; ({ const Value t43459[] = {Value(0.0), ({ const Value t43460[] = {core2_24954, Value(seen4_24951)}; call(G.css2_2578, undefined, t43460, uint32_t(2)); })}; invoke(t43458, NM(45), SITE(27434), t43459, uint32_t(2)); }); });
(void)({ const Value t43461 = q2_24953; ({ const Value t43462[] = {Value(0.46), ({ const Value t43463[] = {core2_24954, Value(seen4_24951)}; call(G.css2_2578, undefined, t43463, uint32_t(2)); })}; invoke(t43461, NM(45), SITE(27435), t43462, uint32_t(2)); }); });
(void)({ const Value t43464 = q2_24953; ({ const Value t43465[] = {Value(0.64), ({ const Value t43466[] = {({ const Value t43467[] = {core2_24954, get(L5_22237->v, NM(349), SITE(27436)), Value(0.35)}; call(G.mixc3_2579, undefined, t43467, uint32_t(3)); }), Value((0.82 * seen4_24951))}; call(G.css2_2578, undefined, t43466, uint32_t(2)); })}; invoke(t43464, NM(45), SITE(27437), t43465, uint32_t(2)); }); });
(void)({ const Value t43468 = q2_24953; ({ const Value t43469[] = {Value(0.8), ({ const Value t43470[] = {get(L5_22237->v, NM(349), SITE(27438)), Value((0.3 * seen4_24951))}; call(G.css2_2578, undefined, t43470, uint32_t(2)); })}; invoke(t43468, NM(45), SITE(27439), t43469, uint32_t(2)); }); });
(void)({ const Value t43471 = q2_24953; ({ const Value t43472[] = {Value(1.0), ({ const Value t43473[] = {get(L5_22237->v, NM(349), SITE(27440)), Value(0.0)}; call(G.css2_2578, undefined, t43473, uint32_t(2)); })}; invoke(t43471, NM(45), SITE(27441), t43472, uint32_t(2)); }); });
(void)({ const Value t43474 = q2_24953; set(c2_22179->v, NM(27), t43474, SITE(27442)); t43474; });
(void)({ const Value t43475 = c2_22179->v; invoke(t43475, NM(119), SITE(27443), nullptr, uint32_t(0)); });
(void)({ const Value t43476 = c2_22179->v; ({ const Value t43477[] = {X_24940, Y2_24941, Value(R6_24952), Value(0.0), Value(G.TAU35_2641)}; invoke(t43476, NM(275), SITE(27444), t43477, uint32_t(5)); }); });
(void)({ const Value t43478 = c2_22179->v; invoke(t43478, NM(204), SITE(27445), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43485 = c2_22179->v; ({ const Value t43484 = ({ const Value t43479[] = {({ const Value t43480[] = {col_24945, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc3_2579, undefined, t43480, uint32_t(3)); }), Value(({ double t43483 = ((0.05 + (0.045 * (1.0 - num(({ const Value t43481[] = {get(o_24936, NM(66), SITE(27446)), Value(0.02), Value(0.35)}; call(G.ease_267, undefined, t43481, uint32_t(3)); }))))) * a2_24942); (t43483 * num(({ const Value t43482[] = {get(L5_22237->v, NM(549), SITE(27447)), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t43482, uint32_t(3)); }))); }))}; call(G.css2_2578, undefined, t43479, uint32_t(2)); }); set(t43485, NM(27), t43484, SITE(27448)); t43484; }); });
(void)({ const Value t43486 = c2_22179->v; invoke(t43486, NM(119), SITE(27449), nullptr, uint32_t(0)); });
(void)({ const Value t43487 = c2_22179->v; ({ const Value t43488[] = {X_24940, Y2_24941, Value(r4_24937), Value(0.0), Value(G.TAU35_2641)}; invoke(t43487, NM(275), SITE(27450), t43488, uint32_t(5)); }); });
(void)({ const Value t43489 = c2_22179->v; invoke(t43489, NM(204), SITE(27451), nullptr, uint32_t(0)); });
(void)({ const Value t43490 = c2_22179->v; invoke(t43490, NM(35), SITE(27452), nullptr, uint32_t(0)); });
(void)({ const Value t43491 = c2_22179->v; ({ const Value t43492[] = {X_24940, Y2_24941}; invoke(t43491, NM(187), SITE(27453), t43492, uint32_t(2)); }); });
(void)({ const Value t43493 = c2_22179->v; ({ const Value t43494[] = {Value(({ double t43496 = ((truthy(get(o_24936, NM(749), SITE(27454))) ? 1.0 : (-1.0)) * 0.55); (t43496 * (1.0 - num(({ const Value t43495[] = {get(o_24936, NM(547), SITE(27455)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t43495, uint32_t(3)); })))); }))}; invoke(t43493, NM(279), SITE(27456), t43494, uint32_t(1)); }); });
if (!truthy(get(o_24936, NM(749), SITE(27457)))) {
(void)({ const Value t43497 = c2_22179->v; ({ const Value t43498[] = {Value((-1.0)), Value(1.0)}; invoke(t43497, NM(188), SITE(27458), t43498, uint32_t(2)); }); });
}
(void)({ Value t43502 = c2_22179->v; ({ const Value t43501 = ({ const Value t43499[] = {(less(get(o_24936, NM(66), SITE(27459)), Value(0.4), 0) ? ({ const Value t43500[] = {col_24945, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc3_2579, undefined, t43500, uint32_t(3)); }) : col_24945), Value(Jmin(1.0, ((less(get(o_24936, NM(66), SITE(27460)), Value(0.4), 0) ? 1.3 : 0.95) * a2_24942)))}; call(G.css2_2578, undefined, t43499, uint32_t(2)); }); set(t43502, NM(27), t43501, SITE(27461)); t43501; }); });
(void)({ const Value t43503 = c2_22179->v; invoke(t43503, NM(119), SITE(27462), nullptr, uint32_t(0)); });
(void)({ const Value t43504 = c2_22179->v; ({ const Value t43505[] = {Value(0.0), Value(0.0), Value(r4_24937), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t43504, NM(275), SITE(27463), t43505, uint32_t(5)); }); });
(void)({ const Value t43506 = c2_22179->v; ({ const Value t43507[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_24936, NM(66), SITE(27464))))))) * r4_24937)), Value(r4_24937), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_24936, NM(66), SITE(27465)), Value(0.5), 0))}; invoke(t43506, NM(324), SITE(27466), t43507, uint32_t(8)); }); });
(void)({ const Value t43508 = c2_22179->v; invoke(t43508, NM(204), SITE(27467), nullptr, uint32_t(0)); });
(void)({ const Value t43509 = c2_22179->v; invoke(t43509, NM(40), SITE(27468), nullptr, uint32_t(0)); });
return undefined;
}
// function 82891
Value w2651(const Call& c) { (void)c;   Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22180 = c.fn->held_()[2]; Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_25009 = c[0]; Value i_25010 = c[1]; Value l_25011 = c[2]; 
return Value(((equal(({ const Value t43559 = l_25011; ({ const Value t43560[] = {b_25009}; invoke(t43559, NM(229), SITE(27525), t43560, uint32_t(1)); }); }), i_25010) && ({ Value t43563 = ({ Value t43561 = get(b_25009, NM(103), SITE(27526)); add(t43561, get(b_25009, NM(295), SITE(27527))); }); less(t43563, Value((num(s2_22202->v) - (({ double t43562 = ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(27528)))) + 60.0); (t43562 * num(add(get(b_25009, NM(57), SITE(27529)), dz_22192->v))); }) / num(f3_22200->v)))), 1); })) && ({ double t43566 = ({ Value t43564 = get(b_25009, NM(103), SITE(27530)); (num(t43564) - num(get(b_25009, NM(295), SITE(27531)))); }); less(Value(t43566), add(s2_22202->v, Value((({ double t43565 = ((num(right3_22214->v) - num(carX_22210->v)) + 60.0); (t43565 * num(add(get(b_25009, NM(57), SITE(27532)), dz_22192->v))); }) / num(f3_22200->v)))), 0); })));
}
// edge8 85475
Value f2680(Value z_25152, Value up6_25153, double M7_22317, Box* PX_22215, Box* X0_22315, double dX_22314, Box* PY_22216, Value P15_22318, Box* c2_22179, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { if (missing(up6_25153)) up6_25153 = Value(0.0); 
{ double i_25154 = 0.0;
for (; (i_25154 <= M7_22317); (i_25154 = (i_25154 + 1.0))) {
{
Value q2_25155 = f2679(i_25154, z_25152); Value x_25156 = f2590(add(X0_22315->v, Value((i_25154 * dX_22314))), q2_25155, carX_22210, s2_22202, f3_22200, dz_22192); double y_25157 = f2591(add(element(P15_22318, i_25154), up6_25153), q2_25155, yh_22212, H0_22209, f3_22200, dz_22192);
if (truthy(i_25154)) { (void)({ const Value t43669 = c2_22179->v; ({ const Value t43670[] = {x_25156, Value(y_25157)}; invoke(t43669, NM(276), SITE(27590), t43670, uint32_t(2)); }); });
 } else { (void)({ const Value t43671 = c2_22179->v; ({ const Value t43672[] = {x_25156, Value(y_25157)}; invoke(t43671, NM(326), SITE(27591), t43672, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2680(const Call& c) { (void)c; const double M7_22317 = num(c.fn->held_()[0]); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_22314 = num(c.fn->held_()[3]); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22318 = c.fn->held_()[5]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2680(c[0], c[1], M7_22317, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); }
// function 90224
Value w2781(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25682 = c.fn->held_()[0]; const Value q2_25685 = c.fn->held_()[1]; const Value K2_25681 = c.fn->held_()[2]; const Value z_25683 = c.fn->held_()[3];  Value c2_25686 = c[0]; Value dim15_25687 = c[1]; Value x02_25688 = c[2]; 
(void)({ const Value t44641 = c2_25686; ({ const Value t44642[] = {Value((-num(x02_25688))), Value(0.0)}; invoke(t44641, NM(187), SITE(28333), t44642, uint32_t(2)); }); });
(void)({ const Value t44648 = ({ const Value t44643[] = {({ const Value t44644[] = {(equal(({ Value t44646; t44646 = ({ const Value t44647 = get(o_25682, NM(193), SITE(28335)); if (t44647.none()) goto L44645; element(t44647, 0.0); }); L44645: t44646; }), TX(1791)) ? get(o_25682, NM(193), SITE(28334)) : TX(2083))}; call(G.hexed_2840, undefined, t44644, uint32_t(1)); })}; call(dim15_25687, undefined, t44643, uint32_t(1)); }); set(c2_25686, NM(27), t44648, SITE(28336)); t44648; });
(void)({ const Value t44649 = c2_25686; ({ const Value t44650[] = {element(q2_25685, 0.0)}; invoke(t44649, NM(204), SITE(28337), t44650, uint32_t(1)); }); });
(void)({ const Value t44651 = c2_25686; ({ const Value t44652[] = {element(q2_25685, 0.0)}; invoke(t44651, NM(291), SITE(28338), t44652, uint32_t(1)); }); });
if ((({ Value t44653 = get(K2_25681, NM(116), SITE(28339)); (num(t44653) / num(add(z_25683, get(K2_25681, NM(517), SITE(28340))))); }) > 5.0)) {
{
(void)({ const Value t44654 = c2_25686; const Value t44656 = get(t44654, NM(290), SITE(28341)); const double t44657 = (num(t44656) * 0.7); set(t44654, NM(290), Value(t44657), SITE(28342)); t44657; });
(void)({ const Value t44658 = c2_25686; const Value t44660 = get(t44658, NM(30), SITE(28343)); const double t44661 = (num(t44660) * 0.5); set(t44658, NM(30), Value(t44661), SITE(28344)); t44661; });
(void)({ const Value t44662 = c2_25686; ({ const Value t44663[] = {element(q2_25685, 1.0)}; invoke(t44662, NM(291), SITE(28345), t44663, uint32_t(1)); }); });
(void)({ const Value t44664 = c2_25686; const Value t44666 = get(t44664, NM(30), SITE(28346)); const double t44667 = (num(t44666) / 0.5); set(t44664, NM(30), Value(t44667), SITE(28347)); t44667; });
}
}
return undefined;
}
// r4 92055
Value f2860(double q3_26262, Value sd_26245, Box* j_26252, Value n3_26234) { Globals& G = *now_; 
return ({ const Value t45846[] = {sd_26245, Value((1795.0 + q3_26262)), j_26252->v, n3_26234}; call(G.hash_268, undefined, t45846, uint32_t(4)); });
}
// function 92121
Value w2866(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26314 = c.fn->held_()[0]; const Value x02_26310 = c.fn->held_()[1]; const Value SP_26312 = c.fn->held_()[2]; const Value Y_26313 = c.fn->held_()[3]; const Value d_26321 = c.fn->held_()[4]; const Value sd_26317 = c.fn->held_()[5]; const Value i0_26308 = c.fn->held_()[6]; const double m3_26318 = num(c.fn->held_()[7]); const Value z_26307 = c.fn->held_()[8];  Value a2_26326 = c[0]; Value b_26327 = c[1]; 
{ Value e_26328 = a2_26326;
for (; less(e_26328, b_26327, 2); (e_26328 = Value((num(e_26328) + 1.0)))) {
(void)({ const Value t45930 = c2_26314; const Value t45931 = element(t45930, (equal(e_26328, a2_26326) ? TX(258) : TX(257))); ({ const Value t45932[] = {add(x02_26310, Value((num(e_26328) * num(SP_26312)))), Value(({ double t45936 = ({ Value t45935 = element(Y_26313, e_26328); (num(t45935) - (({ double t45934 = Jmin(1.0, (num(element(d_26321, e_26328)) * 5.0)); (t45934 * (3.0 + (7.0 * num(({ const Value t45933[] = {sd_26317, Value(1816.0), add(i0_26308, e_26328)}; call(G.hash_268, undefined, t45933, uint32_t(3)); }))))); }) * m3_26318)); }); (t45936 + (((Jmin(1.0, num(element(d_26321, e_26328))) * num(z_26307)) * 0.02) * m3_26318)); }))}; call(t45931, t45930, t45932, uint32_t(2)); }); });
} }
{ Value e_26329 = b_26327;
for (; less(e_26329, a2_26326, 3); (e_26329 = Value((num(e_26329) - 1.0)))) {
(void)({ const Value t45938 = c2_26314; ({ const Value t45939[] = {add(x02_26310, Value((num(e_26329) * num(SP_26312)))), ({ Value t45940 = element(Y_26313, e_26329); add(t45940, Value((((Jmin(1.0, (num(element(d_26321, e_26329)) * 2.2)) * num(z_26307)) * 0.085) * m3_26318))); })}; invoke(t45938, NM(276), SITE(29121), t45939, uint32_t(2)); }); });
} }
(void)({ const Value t45941 = c2_26314; invoke(t45941, NM(277), SITE(29122), nullptr, uint32_t(0)); });
return undefined;
}
// has 92610
Value w2914(const Call& c) { (void)c;     Value R6_26611 = c[0]; 
return get(R6_26611, NM(837), SITE(29487));
}
// function 101693
Value w3130(const Call& c) { (void)c;     Value q2_28231 = c[0]; 
return (({ Value t50113 = get(q2_28231, NM(101), SITE(31604)); !equal(t50113, ({ 0.0; undefined; })); }) ? listed({get(q2_28231, NM(103), SITE(31598)), get(q2_28231, NM(101), SITE(31599))}) : listed({Value(({ Value t50111 = get(q2_28231, NM(103), SITE(31600)); (num(t50111) - (equal(get(q2_28231, NM(83), SITE(31601)), TX(54)) ? 70.0 : 16.0)); })), ({ Value t50112 = get(q2_28231, NM(103), SITE(31602)); add(t50112, Value((equal(get(q2_28231, NM(83), SITE(31603)), TX(54)) ? 70.0 : 16.0))); })}));
}
// sand 101797
Value f3142(Value K2_28311, Value z_28312, Value i0_28313, Value N8_28314, Value x02_28315, Value dx_28316, Value SP_28317, Value Y_28318, Value tint4_28319) { Globals& G = *now_; if (missing(tint4_28319)) tint4_28319 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t50166 = K2_28311; needObject(t50166); Value c2_28320 = get(t50166, NM(186), SITE(31647)); Value L5_28321 = get(t50166, NM(207), SITE(31648)); Value css12_28322 = get(t50166, NM(479), SITE(31649)); Value mixc18_28323 = get(t50166, NM(480), SITE(31650)); Value tone3_28324 = get(t50166, NM(372), SITE(31651)); Value world_28325 = get(t50166, NM(515), SITE(31652)); Value PY_28326 = get(t50166, NM(524), SITE(31653)); Value on14_28327 = Value(array()); Value sd_28328 = get(world_28325, NM(516), SITE(31654)); double first4_28329 = double(i32(num(i0_28313)) & i32(1.0));
{ double i_28333 = first4_28329;
for (; less(Value(i_28333), N8_28314, 0); (void)(i_28333 = (i_28333 + 2.0))) {
{
double X_28334 = (num(add(i0_28313, Value(i_28333))) * num(dx_28316));
(void)({ const Value t50168 = on14_28327; ({ const Value t50169[] = {(((less(({ const Value t50170 = world_28325; ({ const Value t50171[] = {Value(X_28334), Value(function(w3143, "", 1, {}, 2))}; invoke(t50170, NM(267), SITE(31655), t50171, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t50172 = get(K2_28311, NM(104), SITE(31656)); ({ const Value t50173[] = {Value(X_28334), Value(95.0)}; invoke(t50172, NM(81), SITE(31657), t50173, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t50174 = get(K2_28311, NM(104), SITE(31658)); ({ const Value t50175[] = {Value(X_28334), z_28312}; invoke(t50174, NM(531), SITE(31659), t50175, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_28315, Value((i_28333 * num(SP_28317)))), element(Y_28318, i_28333), Value(X_28334), Value(i_28333)}) : null)}; invoke(t50168, NM(2), SITE(31660), t50169, uint32_t(1)); }); });
}
} }
Value runs5_28330 = Value(array());
Value l_28331 = Value(array());
for (Walk t50176(({ Arr* t50177 = array(2); spread(t50177, on14_28327); t50177->push(null); Value{t50177}; })); t50176.next();) { Value p_28336 = t50176.now();
{
if (truthy(p_28336)) {
(void)({ const Value t50178 = l_28331; ({ const Value t50179[] = {p_28336}; invoke(t50178, NM(2), SITE(31661), t50179, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28331, SITE(31662)), Value(3.0), 1)) {
(void)({ const Value t50180 = runs5_28330; ({ const Value t50181[] = {l_28331}; invoke(t50180, NM(2), SITE(31663), t50181, uint32_t(1)); }); });
}
(void)(l_28331 = Value(array()));
}
}
}
}
double z2_28332 = (less(z_28312, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t50182(runs5_28330); t50182.next();) { Value q2_28337 = t50182.now();
{
Value n3_28338 = lengthOf(q2_28337, SITE(31664)); bool a2_28339 = less(element(element(q2_28337, 0.0), 3.0), Value(2.0), 1); bool b_28340 = ({ Value t50183 = element(element(q2_28337, (num(n3_28338) - 1.0)), 3.0); less(t50183, Value((num(N8_28314) - 3.0)), 0); });
{ double i_28342 = 0.0;
for (; ((i_28342 < 4.0) && ({ double t50185 = i_28342; (t50185 < double(i32(num(n3_28338)) >> (u32(1.0) & 31))); })); (i_28342 = (i_28342 + 1.0))) {
for (Walk t50186(listed({listed({element(q2_28337, i_28342), Value(a2_28339)}), listed({element(q2_28337, ({ double t50188 = (num(n3_28338) - 1.0); (t50188 - i_28342); })), Value(b_28340)})})); t50186.next();) { const Value t50187 = listOf(t50186.now()); Value p_28343 = element(t50187, 0.0); Value cut3_28344 = element(t50187, 1.0);
if (truthy(cut3_28344)) {
(void)({ const Value t50195 = ({ const Value t50189[] = {Value(({ Value t50193 = element(p_28343, 1.0); Jmax(num(t50193), num(({ const Value t50190[] = {({ const Value t50191 = get(K2_28311, NM(104), SITE(31665)); ({ const Value t50192[] = {element(p_28343, 2.0), Value(z2_28332)}; invoke(t50191, NM(81), SITE(31666), t50192, uint32_t(2)); }); }), Value(z2_28332)}; call(PY_28326, undefined, t50190, uint32_t(2)); }))); })), element(p_28343, 1.0), ({ Value t50194 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t50194, i_28342); })}; call(G.mix3_265, undefined, t50189, uint32_t(3)); }); put(p_28343, Value(1.0), t50195); t50195; });
}
}
} }
if (less(z_28312, Value(80.0), 0)) {
{
(void)({ const Value t50196 = c2_28320; invoke(t50196, NM(119), SITE(31667), nullptr, uint32_t(0)); });
(void)({ const Value t50197 = q2_28337; ({ const Value t50198[] = {Value(function(w3144, "", 2, {c2_28320}, 2))}; invoke(t50197, NM(21), SITE(31668), t50198, uint32_t(1)); }); });
for (Walk t50199(({ const Value t50201 = ({ const Value t50200 = q2_28337; invoke(t50200, NM(74), SITE(31669), nullptr, uint32_t(0)); }); invoke(t50201, NM(59), SITE(31670), nullptr, uint32_t(0)); })); t50199.next();) { Value p_28347 = t50199.now();
(void)({ const Value t50202 = c2_28320; ({ const Value t50203[] = {element(p_28347, 0.0), ({ Value t50208 = ({ const Value t50204[] = {({ const Value t50205 = get(K2_28311, NM(104), SITE(31671)); ({ const Value t50206[] = {element(p_28347, 2.0), Value(z2_28332)}; invoke(t50205, NM(81), SITE(31672), t50206, uint32_t(2)); }); }), Value(z2_28332)}; call(PY_28326, undefined, t50204, uint32_t(2)); }); add(t50208, Value((2.0 * num(({ const Value t50207[] = {sd_28328, Value(1971.0), Value((num(element(p_28347, 2.0)) / 9.0))}; call(G.noise_269, undefined, t50207, uint32_t(3)); }))))); })}; invoke(t50202, NM(276), SITE(31673), t50203, uint32_t(2)); }); });
}
(void)({ const Value t50209 = c2_28320; invoke(t50209, NM(277), SITE(31674), nullptr, uint32_t(0)); });
(void)({ const Value t50214 = ({ const Value t50210[] = {({ const Value t50211[] = {z_28312, ({ const Value t50212 = L5_28321; ({ const Value t50213[] = {element(tint4_28319, 0.0)}; invoke(t50212, NM(193), SITE(31675), t50213, uint32_t(1)); }); })}; call(tone3_28324, undefined, t50211, uint32_t(2)); })}; call(css12_28322, undefined, t50210, uint32_t(1)); }); set(c2_28320, NM(27), t50214, SITE(31676)); t50214; });
(void)({ const Value t50215 = c2_28320; invoke(t50215, NM(204), SITE(31677), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t50216 = c2_28320; invoke(t50216, NM(119), SITE(31678), nullptr, uint32_t(0)); });
(void)({ const Value t50217 = q2_28337; ({ const Value t50218[] = {Value(function(w3146, "", 2, {c2_28320}, 2))}; invoke(t50217, NM(21), SITE(31679), t50218, uint32_t(1)); }); });
for (Walk t50219(({ const Value t50221 = ({ const Value t50220 = q2_28337; invoke(t50220, NM(74), SITE(31680), nullptr, uint32_t(0)); }); invoke(t50221, NM(59), SITE(31681), nullptr, uint32_t(0)); })); t50219.next();) { Value p_28351 = t50219.now();
(void)({ const Value t50222 = c2_28320; ({ const Value t50223[] = {element(p_28351, 0.0), add(({ const Value t50224[] = {({ const Value t50225 = get(K2_28311, NM(104), SITE(31682)); ({ const Value t50226[] = {element(p_28351, 2.0), Value(z2_28332)}; invoke(t50225, NM(81), SITE(31683), t50226, uint32_t(2)); }); }), Value(z2_28332)}; call(PY_28326, undefined, t50224, uint32_t(2)); }), Value(1.0))}; invoke(t50222, NM(276), SITE(31684), t50223, uint32_t(2)); }); });
}
(void)({ const Value t50227 = c2_28320; invoke(t50227, NM(277), SITE(31685), nullptr, uint32_t(0)); });
(void)({ const Value t50232 = ({ const Value t50228[] = {({ const Value t50229[] = {Value(95.0), ({ const Value t50230 = L5_28321; ({ const Value t50231[] = {element(tint4_28319, 1.0)}; invoke(t50230, NM(193), SITE(31686), t50231, uint32_t(1)); }); })}; call(tone3_28324, undefined, t50229, uint32_t(2)); })}; call(css12_28322, undefined, t50228, uint32_t(1)); }); set(c2_28320, NM(27), t50232, SITE(31687)); t50232; });
(void)({ const Value t50233 = c2_28320; invoke(t50233, NM(204), SITE(31688), nullptr, uint32_t(0)); });
(void)({ const Value t50234 = c2_28320; invoke(t50234, NM(119), SITE(31689), nullptr, uint32_t(0)); });
(void)({ const Value t50235 = q2_28337; ({ const Value t50236[] = {Value(function(w3147, "", 2, {c2_28320}, 2))}; invoke(t50235, NM(21), SITE(31690), t50236, uint32_t(1)); }); });
for (Walk t50237(({ const Value t50239 = ({ const Value t50238 = q2_28337; invoke(t50238, NM(74), SITE(31691), nullptr, uint32_t(0)); }); invoke(t50239, NM(59), SITE(31692), nullptr, uint32_t(0)); })); t50237.next();) { Value p_28354 = t50237.now();
(void)({ const Value t50240 = c2_28320; ({ const Value t50241[] = {element(p_28354, 0.0), add(({ Value t50242 = element(p_28354, 1.0); add(t50242, Value(f3145(p_28354, K2_28311, sd_28328))); }), Value(1.6))}; invoke(t50240, NM(276), SITE(31693), t50241, uint32_t(2)); }); });
}
(void)({ const Value t50243 = c2_28320; invoke(t50243, NM(277), SITE(31694), nullptr, uint32_t(0)); });
(void)({ const Value t50248 = ({ const Value t50244[] = {({ const Value t50245[] = {Value(95.0), ({ const Value t50246 = L5_28321; ({ const Value t50247[] = {element(tint4_28319, 2.0)}; invoke(t50246, NM(193), SITE(31695), t50247, uint32_t(1)); }); })}; call(tone3_28324, undefined, t50245, uint32_t(2)); }), Value(0.8)}; call(css12_28322, undefined, t50244, uint32_t(2)); }); set(c2_28320, NM(27), t50248, SITE(31696)); t50248; });
(void)({ const Value t50249 = c2_28320; invoke(t50249, NM(204), SITE(31697), nullptr, uint32_t(0)); });
(void)({ const Value t50250 = c2_28320; invoke(t50250, NM(119), SITE(31698), nullptr, uint32_t(0)); });
(void)({ const Value t50251 = q2_28337; ({ const Value t50252[] = {Value(function(w3148, "", 2, {c2_28320}, 2))}; invoke(t50251, NM(21), SITE(31699), t50252, uint32_t(1)); }); });
for (Walk t50253(({ const Value t50255 = ({ const Value t50254 = q2_28337; invoke(t50254, NM(74), SITE(31700), nullptr, uint32_t(0)); }); invoke(t50255, NM(59), SITE(31701), nullptr, uint32_t(0)); })); t50253.next();) { Value p_28357 = t50253.now();
(void)({ const Value t50256 = c2_28320; ({ const Value t50257[] = {element(p_28357, 0.0), Value(({ double t50258 = (num(element(p_28357, 1.0)) - 0.4); (t50258 + (f3145(p_28357, K2_28311, sd_28328) * 0.7)); }))}; invoke(t50256, NM(276), SITE(31702), t50257, uint32_t(2)); }); });
}
(void)({ const Value t50259 = c2_28320; invoke(t50259, NM(277), SITE(31703), nullptr, uint32_t(0)); });
(void)({ const Value t50262 = ({ const Value t50260[] = {({ const Value t50261[] = {get(L5_28321, NM(49), SITE(31704)), G.WHITE14_3188, Value((0.8 * num(get(L5_28321, NM(502), SITE(31705)))))}; call(mixc18_28323, undefined, t50261, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L5_28321, NM(502), SITE(31706))))))}; call(css12_28322, undefined, t50260, uint32_t(2)); }); set(c2_28320, NM(27), t50262, SITE(31707)); t50262; });
(void)({ const Value t50263 = c2_28320; invoke(t50263, NM(204), SITE(31708), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kind3 103798
double f3188(double X_28731, Value sd_28723) { Globals& G = *now_; 
return (less(({ const Value t51217[] = {sd_28723, Value(2320.0), Value((X_28731 / 1900.0))}; call(G.noise_269, undefined, t51217, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// either3 103947
Value f3199(Value k_28842, Value A3_28839, Value B14_28840) { 
return ({ const Value t51343 = element(A3_28839, k_28842); truthy(t51343) ? t51343 : element(B14_28840, k_28842); });
}
// hotel2 111648
Value f3326(Value K2_30022, Value P15_30023, Value r4_30024, Value mat5_30025, Value i_30026, Value G23_30027, Value X_30028) { Globals& G = *now_; 
const Value t53753 = K2_30022; needObject(t53753); Value L5_30029 = get(t53753, NM(207), SITE(33687)); double fl_30030 = (2.0 + double(i32((num(({ const Value t53754[] = {Value(1.0)}; call(r4_30024, undefined, t53754, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_30031 = 3.1; double y02_30032 = 4.0; double top3_30033 = (y02_30032 + (fl_30030 * h4_30031)); double a2_30034 = 0.7; double w_30035 = ({ double t53756 = (num(G23_30027) - 1.6); (t53756 - (2.4 * num(({ const Value t53755[] = {Value(2.0)}; call(r4_30024, undefined, t53755, uint32_t(1)); })))); }); double mid__30036 = (a2_30034 + (w_30035 / 2.0)); double kind3_30037 = double(i32((num(({ const Value t53757[] = {Value(3.0)}; call(r4_30024, undefined, t53757, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall6_30038 = ({ const Value t53758[] = {({ Value t53760 = G.PASTEL_3438; element(t53760, double(i32((num(({ const Value t53759[] = {Value(4.0)}; call(r4_30024, undefined, t53759, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30025, undefined, t53758, uint32_t(1)); }); Value trim2_30039 = ({ const Value t53761[] = {({ Value t53763 = G.TRIM_3439; element(t53763, double(i32((num(({ const Value t53762[] = {Value(5.0)}; call(r4_30024, undefined, t53762, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30025, undefined, t53761, uint32_t(1)); }); Value pale2_30040 = ({ const Value t53764[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_30025, undefined, t53764, uint32_t(1)); }); Value col_30041 = ({ Value t53767 = G.NEON3_3193; element(t53767, ({ Value t53766 = G.TUBES_3440; element(t53766, double(i32((num(({ const Value t53765[] = {Value(6.0)}; call(r4_30024, undefined, t53765, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two11_30042 = ({ Value t53770 = G.NEON3_3193; element(t53770, ({ Value t53769 = G.TUBES_3440; element(t53769, double(i32((num(({ const Value t53768[] = {Value(7.0)}; call(r4_30024, undefined, t53768, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_30043 = ({ Value t53772 = G.HOTELS_3493; element(t53772, Jmod((Jmod(({ double t53771 = (num(i_30026) * 5.0); (t53771 + double(i32(num(get(get(K2_30022, NM(515), SITE(33688)), NM(516), SITE(33689)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_30044 = less(get(P15_30023, NM(302), SITE(33690)), Value(4.0), 1); bool vert_30045 = ((kind3_30037 == 2.0) || ((!(kind3_30037 == 1.0) && less(lengthOf(name_30043, SITE(33691)), Value(8.0), 0)) && less(({ const Value t53773[] = {Value(15.0)}; call(r4_30024, undefined, t53773, uint32_t(1)); }), Value(0.6), 0))); Value sign4_30046 = ({ const Value t53774 = K2_30022; ({ const Value t53775[] = {({ const Value t53776 = col_30041; ({ const Value t53777[] = {Value(function(w3327, "", 1, {}, 2))}; invoke(t53776, NM(16), SITE(33692), t53777, uint32_t(1)); }); }), col_30041, ({ const Value t53778[] = {get(L5_30029, NM(65), SITE(33693)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t53778, uint32_t(3)); })}; invoke(t53774, NM(480), SITE(33694), t53775, uint32_t(3)); }); }); double W9_30047 = ((kind3_30037 == 2.0) ? (w_30035 * 0.3) : (w_30035 * 0.26)); bool night11_30048 = less(get(L5_30029, NM(65), SITE(33695)), Value(0.01), 1);
if ((kind3_30037 == 1.0)) {
(void)({ const Value t53779 = P15_30023; ({ const Value t53780[] = {listed({listed({Value(a2_30034), Value(0.0)}), listed({Value(a2_30034), Value(top3_30033)}), listed({Value(((a2_30034 + w_30035) - 2.4)), Value(top3_30033)}), listed({Value((a2_30034 + w_30035)), Value(top3_30033), Value((a2_30034 + w_30035)), Value((top3_30033 - 2.4))}), listed({Value((a2_30034 + w_30035)), Value(0.0)})}), wall6_30038}; invoke(t53779, NM(722), SITE(33696), t53780, uint32_t(2)); }); });
} else {
(void)({ const Value t53781 = P15_30023; ({ const Value t53782[] = {Value(a2_30034), Value(0.0), Value(w_30035), Value(top3_30033), wall6_30038}; invoke(t53781, NM(488), SITE(33697), t53782, uint32_t(5)); }); });
}
double cx_30049 = ((kind3_30037 == 2.0) ? ((a2_30034 + (W9_30047 / 2.0)) + 0.6) : mid__30036); double H7_30050 = ((kind3_30037 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t53783[] = {Value(9.0)}; call(r4_30024, undefined, t53783, uint32_t(1)); })))));
(void)({ const Value t53784 = P15_30023; ({ const Value t53785[] = {Value((a2_30034 - 0.1)), Value((top3_30033 - 0.15)), Value((w_30035 + ((kind3_30037 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim2_30039}; invoke(t53784, NM(488), SITE(33698), t53785, uint32_t(5)); }); });
if (!(kind3_30037 == 1.0)) {
{
(void)({ const Value t53786 = P15_30023; ({ const Value t53787[] = {listed({listed({Value((cx_30049 - W9_30047)), Value(top3_30033)}), listed({Value((cx_30049 - W9_30047)), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 - (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 - (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 - (W9_30047 * 0.3))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 - (W9_30047 * 0.3))), Value((top3_30033 + H7_30050))}), listed({Value((cx_30049 + (W9_30047 * 0.3))), Value((top3_30033 + H7_30050))}), listed({Value((cx_30049 + (W9_30047 * 0.3))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 + (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 + (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 + W9_30047)), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 + W9_30047)), Value(top3_30033)})}), wall6_30038}; invoke(t53786, NM(487), SITE(33699), t53787, uint32_t(2)); }); });
(void)({ const Value t53788 = P15_30023; ({ const Value t53789[] = {Value((cx_30049 - (W9_30047 * 0.62))), Value((y02_30032 - 0.4)), Value((W9_30047 * 1.24)), Value(((top3_30033 - y02_30032) + (H7_30050 * 0.75))), wall6_30038, Value(true)}; invoke(t53788, NM(488), SITE(33700), t53789, uint32_t(6)); }); });
}
}
{ double e_30056 = 0.0;
for (; (e_30056 < fl_30030); (e_30056 = (e_30056 + 1.0))) {
{
double y_30057 = ((y02_30032 + (e_30056 * h4_30031)) + 0.75);
if ((kind3_30037 == 1.0)) {
{
{ double q2_30058 = 0.0;
for (; (q2_30058 < 6.0); (q2_30058 = (q2_30058 + 1.0))) {
(void)({ const Value t53792 = P15_30023; ({ const Value t53793[] = {Value(((a2_30034 + 0.8) + ((q2_30058 * (w_30035 - 1.6)) / 6.0))), Value(y_30057), Value((((w_30035 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t53794[] = {K2_30022, ({ const Value t53795[] = {i_30026, Value(e_30056), Value(q2_30058)}; call(G.hash_268, undefined, t53795, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53794, uint32_t(2)); }), Value(big4_30044)}; invoke(t53792, NM(488), SITE(33701), t53793, uint32_t(6)); }); });
} }
(void)({ const Value t53796 = P15_30023; ({ const Value t53797[] = {Value((a2_30034 - 0.1)), Value((y_30057 + 1.62)), Value((w_30035 + 0.3)), Value(0.22), trim2_30039}; invoke(t53796, NM(488), SITE(33702), t53797, uint32_t(5)); }); });
(void)({ const Value t53798 = P15_30023; ({ const Value t53799[] = {Value((a2_30034 - 0.1)), Value((y_30057 - 0.3)), Value((w_30035 + 0.3)), Value(0.16), pale2_30040, Value(false)}; invoke(t53798, NM(488), SITE(33703), t53799, uint32_t(6)); }); });
}
} else {
{
Value l_30059 = listed({listed({Value((a2_30034 + 0.8)), Value(((cx_30049 - (W9_30047 * 0.62)) - 0.4))}), listed({Value(((cx_30049 + (W9_30047 * 0.62)) + 0.4)), Value(((a2_30034 + w_30035) - 0.8))})});
for (Walk t53800(l_30059); t53800.next();) { const Value t53801 = listOf(t53800.now()); Value p_30060 = element(t53801, 0.0); Value q2_30061 = element(t53801, 1.0);
{
double n3_30062 = Jmax(0.0, std::floor(((num(q2_30061) - num(p_30060)) / 2.3)));
{ double v_30063 = 0.0;
for (; (v_30063 < n3_30062); (v_30063 = (v_30063 + 1.0))) {
{
double x_30064 = (num(add(p_30060, Value((({ double t53803 = (v_30063 + 0.5); (t53803 * (num(q2_30061) - num(p_30060))); }) / n3_30062)))) - 0.85);
(void)({ const Value t53804 = P15_30023; ({ const Value t53805[] = {Value(x_30064), Value(y_30057), Value(1.7), Value(1.5), ({ const Value t53806[] = {K2_30022, ({ const Value t53807[] = {i_30026, Value(e_30056), Value(double(i32(num(add(Value(v_30063), p_30060))) | i32(0.0)))}; call(G.hash_268, undefined, t53807, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53806, uint32_t(2)); }), Value(big4_30044)}; invoke(t53804, NM(488), SITE(33704), t53805, uint32_t(6)); }); });
if (big4_30044) {
(void)({ const Value t53808 = P15_30023; ({ const Value t53809[] = {listed({listed({listed({Value((x_30064 + 0.85)), Value(y_30057)}), listed({Value((x_30064 + 0.85)), Value((y_30057 + 1.5))})})}), ({ const Value t53810 = K2_30022; ({ const Value t53811[] = {G.BLACK15_3436, Value(0.3)}; invoke(t53810, NM(479), SITE(33705), t53811, uint32_t(2)); }); }), Value(0.7)}; invoke(t53808, NM(210), SITE(33706), t53809, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_30062)) {
(void)({ const Value t53812 = P15_30023; ({ const Value t53813[] = {Value((num(p_30060) - 0.2)), Value((y_30057 + 1.62)), Value(((num(q2_30061) - num(p_30060)) + 0.4)), Value(0.24), pale2_30040}; invoke(t53812, NM(488), SITE(33707), t53813, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t53814[] = {Value(10.0)}; call(r4_30024, undefined, t53814, uint32_t(1)); }), Value(0.5), 0) && !(kind3_30037 == 2.0)) && !(less(lengthOf(name_30043, SITE(33708)), Value(8.0), 0) && less(({ const Value t53815[] = {Value(15.0)}; call(r4_30024, undefined, t53815, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t53816 = P15_30023; ({ const Value t53817[] = {Value((cx_30049 - 0.9)), Value(y_30057), Value(1.8), Value(1.5), ({ const Value t53818[] = {K2_30022, ({ const Value t53819[] = {i_30026, Value(e_30056), Value(77.0)}; call(G.hash_268, undefined, t53819, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53818, uint32_t(2)); }), Value(big4_30044)}; invoke(t53816, NM(488), SITE(33709), t53817, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_30037 == 1.0)) {
{
Value fins2_30065 = (less(({ const Value t53820[] = {Value(10.0)}; call(r4_30024, undefined, t53820, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_30047) * 0.5)), Value((W9_30047 * 0.5))}) : (vert_30045 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t53821 = P15_30023; ({ const Value t53822[] = {({ const Value t53823 = fins2_30065; ({ const Value t53824[] = {Value(function(w3328, "", 1, {Value(cx_30049), Value(y02_30032), Value(top3_30033), Value(H7_30050)}, 2))}; invoke(t53823, NM(16), SITE(33710), t53824, uint32_t(1)); }); }), trim2_30039, Value(Jmax(1.4, (0.26 * num(get(P15_30023, NM(302), SITE(33711))))))}; invoke(t53821, NM(210), SITE(33712), t53822, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t53825 = P15_30023; ({ const Value t53826[] = {({ Arr* t53827 = array(3); t53827->push(listed({listed({Value((a2_30034 + 1.0)), Value((top3_30033 + 1.1))}), listed({Value(((a2_30034 + w_30035) - 3.0)), Value((top3_30033 + 1.1))})})); t53827->push(listed({listed({Value((a2_30034 + 1.0)), Value((top3_30033 + 0.6))}), listed({Value(((a2_30034 + w_30035) - 3.0)), Value((top3_30033 + 0.6))})})); spread(t53827, ({ const Value t53828 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t53829[] = {Value(function(w3329, "", 1, {Value(a2_30034), Value(w_30035), Value(top3_30033)}, 2))}; invoke(t53828, NM(16), SITE(33713), t53829, uint32_t(1)); }); })); Value{t53827}; }), pale2_30040, Value(1.1)}; invoke(t53825, NM(210), SITE(33714), t53826, uint32_t(3)); }); });
(void)({ const Value t53830 = P15_30023; ({ const Value t53831[] = {listed({listed({listed({Value((a2_30034 + 3.0)), Value((top3_30033 + 0.4))}), listed({Value((a2_30034 + 3.0)), Value((top3_30033 + 6.0))})})}), trim2_30039, Value(1.5)}; invoke(t53830, NM(210), SITE(33715), t53831, uint32_t(3)); }); });
for (Walk t53832(listed({Value(1.4), Value(2.8)})); t53832.next();) { Value x_30068 = t53832.now();
(void)({ const Value t53833 = P15_30023; ({ const Value t53834[] = {Value(((a2_30034 + w_30035) - num(x_30068))), Value(2.2), Value(0.45), ({ const Value t53835[] = {K2_30022, ({ const Value t53836[] = {Value(11.0)}; call(r4_30024, undefined, t53836, uint32_t(1)); })}; call(G.pane7_3197, undefined, t53835, uint32_t(2)); })}; invoke(t53833, NM(349), SITE(33716), t53834, uint32_t(4)); }); });
}
}
}
(void)({ const Value t53837 = P15_30023; ({ const Value t53838[] = {Value((a2_30034 + 0.5)), Value(0.5), Value((w_30035 - 1.0)), Value(2.6), ({ const Value t53839 = K2_30022; ({ const Value t53840[] = {({ const Value t53841 = K2_30022; ({ const Value t53842[] = {({ const Value t53843 = L5_30029; ({ const Value t53844[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t53843, NM(193), SITE(33717), t53844, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L5_30029, NM(65), SITE(33718)))))}; invoke(t53841, NM(480), SITE(33719), t53842, uint32_t(3)); }); })}; invoke(t53839, NM(479), SITE(33720), t53840, uint32_t(1)); }); })}; invoke(t53837, NM(488), SITE(33721), t53838, uint32_t(5)); }); });
{ double e_30069 = 0.0;
for (; (e_30069 < 4.0); (e_30069 = (e_30069 + 1.0))) {
(void)({ const Value t53846 = P15_30023; ({ const Value t53847[] = {Value(((a2_30034 + 1.2) + ((e_30069 * (w_30035 - 2.6)) / 4.0))), Value(0.7), Value((((w_30035 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t53848 = K2_30022; ({ const Value t53849[] = {({ const Value t53850 = K2_30022; ({ const Value t53851[] = {({ const Value t53852 = L5_30029; ({ const Value t53853[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t53852, NM(193), SITE(33722), t53853, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_30029, NM(65), SITE(33723)))))}; invoke(t53850, NM(480), SITE(33724), t53851, uint32_t(3)); }); })}; invoke(t53848, NM(479), SITE(33725), t53849, uint32_t(1)); }); }), Value(false)}; invoke(t53846, NM(488), SITE(33726), t53847, uint32_t(6)); }); });
} }
(void)f568(K2_30022, P15_30023, Value((a2_30034 + 1.0)), 0.7, (w_30035 - 2.4), 2.1, i_30026, get(L5_30029, NM(65), SITE(33727)));
(void)({ const Value t53854 = P15_30023; ({ const Value t53855[] = {Value((a2_30034 - 0.5)), Value(3.1), Value((w_30035 + 1.0)), Value(0.5), pale2_30040}; invoke(t53854, NM(488), SITE(33728), t53855, uint32_t(5)); }); });
(void)({ const Value t53856 = P15_30023; ({ const Value t53857[] = {Value((a2_30034 - 0.5)), Value(3.1), Value((w_30035 + 1.0)), Value(0.16), trim2_30039, Value(false)}; invoke(t53856, NM(488), SITE(33729), t53857, uint32_t(6)); }); });
(void)({ const Value t53858 = P15_30023; ({ const Value t53859[] = {({ const Value t53860 = global(NM(122), SITE(33730)); ({ const Value t53861[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3330, "", 2, {Value(a2_30034), Value(w_30035)}, 2))}; invoke(t53860, NM(123), SITE(33731), t53861, uint32_t(2)); }); }), pale2_30040, Value(Jmax(1.3, (0.2 * num(get(P15_30023, NM(302), SITE(33732))))))}; invoke(t53858, NM(210), SITE(33733), t53859, uint32_t(3)); }); });
(void)({ const Value t53862 = P15_30023; ({ const Value t53863[] = {Value((a2_30034 - 0.3)), Value(0.0), Value((w_30035 + 0.6)), Value(0.75), ({ const Value t53864[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_30025, undefined, t53864, uint32_t(1)); })}; invoke(t53862, NM(488), SITE(33734), t53863, uint32_t(5)); }); });
if (less(({ const Value t53865[] = {Value(12.0)}; call(r4_30024, undefined, t53865, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_30072 = ({ const Value t53866[] = {({ Value t53868 = G.SHADE_3441; element(t53868, double(i32((num(({ const Value t53867[] = {Value(13.0)}; call(r4_30024, undefined, t53867, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30025, undefined, t53866, uint32_t(1)); });
{ double e_30073 = 0.0;
for (; (e_30073 < 3.0); (e_30073 = (e_30073 + 1.0))) {
(void)({ const Value t53870[] = {K2_30022, P15_30023, Value(((a2_30034 + 2.0) + ((e_30073 * (w_30035 - 4.0)) / 2.0))), Value(2.9), q2_30072, Value(0.0)}; call(G.parasol2_3481, undefined, t53870, uint32_t(6)); });
} }
}
}
if (less(get(L5_30029, NM(65), SITE(33735)), Value(0.97), 0)) {
{
{ double e_30074 = 0.0;
for (; (e_30074 < 3.0); (e_30074 = (e_30074 + 1.0))) {
if (less(({ const Value t53872[] = {Value((20.0 + e_30074))}; call(r4_30024, undefined, t53872, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t53873 = K2_30022; ({ const Value t53874[] = {({ Value t53875 = add(add(X_30028, Value(a2_30034)), Value(2.6)); add(t53875, Value(((e_30074 * w_30035) * 0.3))); }), Value(58.6), ({ Obj* t53876 = object(3); copyInto(t53876, ({ const Value t53877 = K2_30022; ({ const Value t53878[] = {Value(({ double t53879 = (num(i_30026) * 3.0); (t53879 + e_30074); }))}; invoke(t53877, NM(578), SITE(33736), t53878, uint32_t(1)); }); })); t53876->put(NM(361), (truthy(double(i32(e_30074) & i32(1.0))) ? TX(1324) : TX(509))); t53876->put(NM(370), Value((less(({ const Value t53880[] = {Value((24.0 + e_30074))}; call(r4_30024, undefined, t53880, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t53876}; })}; invoke(t53873, NM(579), SITE(33737), t53874, uint32_t(3)); }); });
}
} }
}
}
double t_30051 = Jmod((Jmod(num(get(get(K2_30022, NM(268), SITE(33738)), NM(174), SITE(33739))), 24.0) + 24.0), 24.0); double on14_30052 = ({ Value t53885 = ({ const Value t53881[] = {Value(t_30051), Value(16.5), Value(17.5)}; call(G.ease_267, undefined, t53881, uint32_t(3)); }); Jmax(num(t53885), (1.0 - num(({ const Value t53882[] = {Value(t_30051), Value((3.0 + (2.0 * num(({ const Value t53883[] = {Value(14.0)}; call(r4_30024, undefined, t53883, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t53884[] = {Value(14.0)}; call(r4_30024, undefined, t53884, uint32_t(1)); })))))}; call(G.ease_267, undefined, t53882, uint32_t(3)); })))); }); double wink_30053 = ((less(({ const Value t53886[] = {i_30026, Value(5.0)}; call(G.hash_268, undefined, t53886, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t53887[] = {i_30026, Value(std::floor((num(get(K2_30022, NM(507), SITE(33740))) * 7.0)))}; call(G.hash_268, undefined, t53887, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit8_30054 = (on14_30052 * wink_30053);
if ((kind3_30037 == 1.0)) {
(void)({ const Value t53888[] = {K2_30022, P15_30023, name_30043, Value((mid__30036 - 0.6)), Value((top3_30033 + 1.5)), Value(1.35), sign4_30046, Value(lit8_30054)}; call(G.neonText2_3201, undefined, t53888, uint32_t(8)); });
} else {
if (vert_30045) {
{
Value n3_30075 = lengthOf(name_30043, SITE(33741)); double sh4_30076 = Jmin(1.1, ((((top3_30033 + (H7_30050 * 0.6)) - y02_30032) - 0.4) / num(n3_30075)));
{ double q2_30077 = 0.0;
for (; less(Value(q2_30077), n3_30075, 0); (q2_30077 = (q2_30077 + 1.0))) {
(void)({ const Value t53890[] = {K2_30022, P15_30023, element(name_30043, q2_30077), Value(cx_30049), Value(((top3_30033 + (H7_30050 * 0.62)) - ((q2_30077 + 1.0) * sh4_30076))), Value((sh4_30076 * 0.92)), sign4_30046, Value(lit8_30054)}; call(G.neonText2_3201, undefined, t53890, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t53891[] = {K2_30022, P15_30023, name_30043, Value(cx_30049), Value(3.75), Value(1.15), sign4_30046, Value(lit8_30054)}; call(G.neonText2_3201, undefined, t53891, uint32_t(8)); });
}
}
if ((night11_30048 || (kind3_30037 == 1.0))) {
{ double e_30078 = 0.0;
for (; (e_30078 < fl_30030); (e_30078 = (e_30078 + 1.0))) {
{
double y_30079 = ((y02_30032 + (e_30078 * h4_30031)) + 2.4);
(void)({ const Value t53893[] = {K2_30022, P15_30023, ((kind3_30037 == 1.0) ? listed({listed({listed({Value(a2_30034), Value((y_30079 + 0.3))}), listed({Value((a2_30034 + w_30035)), Value((y_30079 + 0.3))})})}) : listed({listed({listed({Value((a2_30034 + 0.6)), Value((y_30079 + 0.24))}), listed({Value(((cx_30049 - (W9_30047 * 0.62)) - 0.2)), Value((y_30079 + 0.24))})}), listed({listed({Value(((cx_30049 + (W9_30047 * 0.62)) + 0.2)), Value((y_30079 + 0.24))}), listed({Value(((a2_30034 + w_30035) - 0.6)), Value((y_30079 + 0.24))})})})), (truthy(double(i32(e_30078) & i32(1.0))) ? two11_30042 : col_30041), Value(1.2), Value(lit8_30054)}; call(G.tube6_3200, undefined, t53893, uint32_t(6)); });
}
} }
}
if (night11_30048) {
{
(void)({ const Value t53894[] = {K2_30022, P15_30023, listed({listed({listed({Value((a2_30034 - 0.5)), Value(3.06)}), listed({Value(((a2_30034 + w_30035) + 0.5)), Value(3.06)})})}), two11_30042, Value(1.3), Value(lit8_30054)}; call(G.tube6_3200, undefined, t53894, uint32_t(6)); });
if (!(kind3_30037 == 1.0)) {
(void)({ const Value t53895[] = {K2_30022, P15_30023, listed({listed({listed({Value((cx_30049 - W9_30047)), Value((top3_30033 + 0.1))}), listed({Value((cx_30049 - W9_30047)), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 - (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 - (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 - (W9_30047 * 0.3))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 - (W9_30047 * 0.3))), Value((top3_30033 + H7_30050))}), listed({Value((cx_30049 + (W9_30047 * 0.3))), Value((top3_30033 + H7_30050))}), listed({Value((cx_30049 + (W9_30047 * 0.3))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 + (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 + (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 + W9_30047)), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 + W9_30047)), Value((top3_30033 + 0.1))})})}), col_30041, Value(1.3), Value(lit8_30054)}; call(G.tube6_3200, undefined, t53895, uint32_t(6)); });
}
(void)({ const Value t53896[] = {K2_30022, ({ const Value t53897 = P15_30023; ({ const Value t53898[] = {Value(cx_30049)}; invoke(t53897, NM(481), SITE(33742), t53898, uint32_t(1)); }); }), ({ const Value t53899 = P15_30023; ({ const Value t53900[] = {Value((top3_30033 - 2.0))}; invoke(t53899, NM(485), SITE(33743), t53900, uint32_t(1)); }); }), Value((9.0 * num(get(P15_30023, NM(302), SITE(33744))))), col_30041, Value(((0.24 * num(get(L5_30029, NM(65), SITE(33745)))) * lit8_30054))}; call(G.glow3_3199, undefined, t53896, uint32_t(6)); });
}
}
(void)({ double t53904 = (9.0 + (4.0 * num(({ const Value t53901[] = {Value(16.0)}; call(r4_30024, undefined, t53901, uint32_t(1)); })))); double t53905 = ((num(i_30026) * 7.0) + 1.0); Value t53906 = ({ const Value t53902[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_30025, undefined, t53902, uint32_t(1)); }); f3305(K2_30022, P15_30023, Value((-0.4)), Value(t53904), Value(t53905), t53906, (less(({ const Value t53903[] = {Value(17.0)}; call(r4_30024, undefined, t53903, uint32_t(1)); }), Value(0.6), 0) ? TX(2241) : TX(2242))); });
return undefined;
}
Value w3326(const Call& c) { (void)c;  return Value(f3326(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 117015
Value w3427(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30913 = c.fn->held_()[0]; const Value w_30916 = c.fn->held_()[1]; const Value h4_30917 = c.fn->held_()[2]; const Value sd_30918 = c.fn->held_()[3];  Value B14_30919 = c[0]; 
return ({ const Value t55945 = G.S17_3689; const Value t55946 = element(t55945, k_30913); ({ const Value t55947[] = {B14_30919, w_30916, h4_30917, sd_30918}; call(t55946, t55945, t55947, uint32_t(4)); }); });
}
// edge8 117235
Value f3452(double d2_31099, double n3_31087, double i0_31086, double dx_31085, Value ys_31089, Value c2_31078, double top3_31088, Value Q6_31074, Value z_31075, Value bottom2_31092, Value PX_31081) { Globals& G = *now_; 
{ double i_31100 = 0.0;
for (; (i_31100 < n3_31087); (i_31100 = (i_31100 + 1.0))) {
{
double X_31101 = ((i0_31086 + i_31100) * dx_31085); Value y_31102 = element(ys_31089, i_31100);
(void)({ const Value t56329 = c2_31078; const Value t56330 = element(t56329, (truthy(i_31100) ? TX(257) : TX(258))); ({ const Value t56331[] = {f3451(i_31100, PX_31081, i0_31086, dx_31085, z_31075), (less(y_31102, Value(top3_31088), 2) ? Value(top3_31088) : (less(({ const Value t56333 = Q6_31074; ({ const Value t56334[] = {Value(X_31101), z_31075}; invoke(t56333, NM(491), SITE(35163), t56334, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_31092 : Value((num(y_31102) - (d2_31099 * (1.0 + (0.7 * num(({ const Value t56332[] = {get(Q6_31074, NM(516), SITE(35162)), Value(7201.0), Value((X_31101 / (9.0 + (num(z_31075) * 0.04))))}; call(G.noise_269, undefined, t56332, uint32_t(3)); })))))))))}; call(t56330, t56329, t56331, uint32_t(2)); }); });
}
} }
return undefined;
}
// water4 118170
Value f3556(Value K2_31694, Value Q6_31695, Value day17_31696, Value fog_31697) { Globals& G = *now_; 
const Value t57811 = K2_31694; needObject(t57811); Value c2_31698 = get(t57811, NM(186), SITE(36017)); Value css12_31699 = get(t57811, NM(479), SITE(36018)); Value mixc18_31700 = get(t57811, NM(480), SITE(36019)); double z0_31701 = 498.0; double z1_31702 = 62.0; Value y02_31703 = ({ const Value t57812 = K2_31694; ({ const Value t57813[] = {Value(({ Value t57816 = ({ const Value t57814 = Q6_31695; ({ const Value t57815[] = {get(K2_31694, NM(103), SITE(36020))}; invoke(t57814, NM(611), SITE(36021), t57815, uint32_t(1)); }); }); (num(t57816) - G.DEEP2_3741); })), Value(z0_31701)}; invoke(t57812, NM(524), SITE(36022), t57813, uint32_t(2)); }); }); Value y12_31704 = ({ const Value t57817 = K2_31694; ({ const Value t57818[] = {Value(({ Value t57821 = ({ const Value t57819 = Q6_31695; ({ const Value t57820[] = {get(K2_31694, NM(103), SITE(36023))}; invoke(t57819, NM(611), SITE(36024), t57820, uint32_t(1)); }); }); (num(t57821) - G.DEEP2_3741); })), Value(z1_31702)}; invoke(t57817, NM(524), SITE(36025), t57818, uint32_t(2)); }); }); Value g_31705 = ({ const Value t57822 = c2_31698; ({ const Value t57823[] = {Value(0.0), y02_31703, Value(0.0), y12_31704}; invoke(t57822, NM(301), SITE(36026), t57823, uint32_t(4)); }); }); Value dark5_31706 = ({ const Value t57824[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_31696}; call(mixc18_31700, undefined, t57824, uint32_t(3)); });
(void)({ const Value t57825 = g_31705; ({ const Value t57826[] = {Value(0.0), ({ const Value t57827[] = {({ const Value t57828[] = {dark5_31706, fog_31697, Value(0.75)}; call(mixc18_31700, undefined, t57828, uint32_t(3)); })}; call(css12_31699, undefined, t57827, uint32_t(1)); })}; invoke(t57825, NM(45), SITE(36027), t57826, uint32_t(2)); }); });
(void)({ const Value t57829 = g_31705; ({ const Value t57830[] = {Value(0.25), ({ const Value t57831[] = {({ const Value t57832[] = {dark5_31706, fog_31697, Value(0.4)}; call(mixc18_31700, undefined, t57832, uint32_t(3)); })}; call(css12_31699, undefined, t57831, uint32_t(1)); })}; invoke(t57829, NM(45), SITE(36028), t57830, uint32_t(2)); }); });
(void)({ const Value t57833 = g_31705; ({ const Value t57834[] = {Value(1.0), ({ const Value t57835[] = {dark5_31706}; call(css12_31699, undefined, t57835, uint32_t(1)); })}; invoke(t57833, NM(45), SITE(36029), t57834, uint32_t(2)); }); });
(void)({ const Value t57836 = c2_31698; invoke(t57836, NM(35), SITE(36030), nullptr, uint32_t(0)); });
(void)({ const Value t57837 = c2_31698; invoke(t57837, NM(119), SITE(36031), nullptr, uint32_t(0)); });
(void)({ const Value t57838 = c2_31698; ({ const Value t57839[] = {get(get(K2_31694, NM(488), SITE(36032)), NM(7), SITE(36033)), y02_31703, Value(({ Value t57840 = get(K2_31694, NM(526), SITE(36034)); (num(t57840) - num(get(get(K2_31694, NM(488), SITE(36035)), NM(7), SITE(36036)))); })), Value(((num(y12_31704) - num(y02_31703)) + 9.0))}; invoke(t57838, NM(120), SITE(36037), t57839, uint32_t(4)); }); });
(void)({ const Value t57841 = g_31705; set(c2_31698, NM(27), t57841, SITE(36038)); t57841; });
(void)({ const Value t57842 = c2_31698; invoke(t57842, NM(204), SITE(36039), nullptr, uint32_t(0)); });
(void)({ const Value t57843 = c2_31698; invoke(t57843, NM(121), SITE(36040), nullptr, uint32_t(0)); });
double cell3_31707 = 52.0; double z_31708 = 585.0; const Value t57845 = listOf(({ const Value t57844[] = {K2_31694, Value(z_31708), Value(46.0)}; call(G.span3_3705, undefined, t57844, uint32_t(3)); })); Value x02_31709 = element(t57845, 0.0); Value x12_31710 = element(t57845, 1.0);
{ Box* i_31711 = box(Value(std::floor((num(x02_31709) / cell3_31707))));
for (bool t57846 = false;; t57846 = true) { if (t57846) { i_31711 = box(i_31711->v); (i_31711->v = Value((num(i_31711->v) + 1.0)));
 } if (!({ Value t57847 = i_31711->v; less(t57847, Value(std::ceil((num(x12_31710) / cell3_31707))), 2); })) break;
{

if (less(f3557(0.0, Q6_31695, z_31708, i_31711), Value(0.7), 1)) {
continue;
}
double X_31713 = (num(({ Value t57848 = add(i_31711->v, Value(0.5)); add(t57848, Value((0.3 * (num(f3557(1.0, Q6_31695, z_31708, i_31711)) - 0.5)))); })) * cell3_31707); Value D11_31714 = ({ double t57849 = double(i32((num(f3557(2.0, Q6_31695, z_31708, i_31711)) * 9.0)) | i32(0.0)); f3434(Q6_31695, Value(z_31708), t57849, made(SHAPE(575), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t57852 = (X_31713 - (num(get(D11_31714, NM(4), SITE(36041))) / 2.0)); less(Value(t57852), add(({ const Value t57850 = Q6_31695; ({ const Value t57851[] = {Value(z_31708)}; invoke(t57850, NM(60), SITE(36042), t57851, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t57855 = (X_31713 + (num(get(D11_31714, NM(4), SITE(36043))) / 2.0)); (t57855 > (num(({ const Value t57853 = Q6_31695; ({ const Value t57854[] = {Value(z_31708)}; invoke(t57853, NM(129), SITE(36044), t57854, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t57858 = get(D11_31714, NM(140), SITE(36045)); less(t57858, ({ const Value t57856 = Q6_31695; ({ const Value t57857[] = {Value(X_31713), Value(z_31708)}; invoke(t57856, NM(1314), SITE(36046), t57857, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3441(K2_31694, Q6_31695, D11_31714, X_31713, Value(z_31708), made(SHAPE(576), {Value(G.DEEP2_3741)}));
}
} }
{
double cell4_31716 = 200.0; double z2_31717 = 520.0;
{ double i_31718 = std::floor((num(element(({ const Value t57860[] = {K2_31694, Value(z2_31717), Value(cell4_31716)}; call(G.span3_3705, undefined, t57860, uint32_t(3)); }), 0.0)) / cell4_31716));
for (; ({ double t57862 = i_31718; (t57862 <= std::ceil((num(element(({ const Value t57861[] = {K2_31694, Value(z2_31717), Value(cell4_31716)}; call(G.span3_3705, undefined, t57861, uint32_t(3)); }), 1.0)) / cell4_31716))); }); (i_31718 = (i_31718 + 1.0))) {
{
double X_31719 = (i_31718 * cell4_31716); Value R6_31720 = ({ const Value t57863 = Q6_31695; ({ const Value t57864[] = {Value((X_31719 + 50.0)), Value(z2_31717)}; invoke(t57863, NM(491), SITE(36047), t57864, uint32_t(2)); }); });
if (less(R6_31720, Value(30.0), 0)) {
continue;
}
Value xa_31721 = ({ const Value t57865 = K2_31694; ({ const Value t57866[] = {Value(X_31719), Value(z2_31717)}; invoke(t57865, NM(523), SITE(36048), t57866, uint32_t(2)); }); }); Value xb_31722 = ({ const Value t57867 = K2_31694; ({ const Value t57868[] = {Value((X_31719 + 112.0)), Value(z2_31717)}; invoke(t57867, NM(523), SITE(36049), t57868, uint32_t(2)); }); }); Value y_31723 = ({ const Value t57869 = K2_31694; ({ const Value t57870[] = {Value(((({ Value t57873 = ({ const Value t57871 = Q6_31695; ({ const Value t57872[] = {Value(X_31719)}; invoke(t57871, NM(611), SITE(36050), t57872, uint32_t(1)); }); }); (num(t57873) - (2.0 * G.DEEP2_3741)); }) - num(R6_31720)) + 5.0)), Value(z2_31717)}; invoke(t57869, NM(524), SITE(36051), t57870, uint32_t(2)); }); });
(void)({ const Value t57876 = ({ const Value t57874[] = {({ const Value t57875[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31696}; call(mixc18_31700, undefined, t57875, uint32_t(3)); }), Value(0.3)}; call(css12_31699, undefined, t57874, uint32_t(2)); }); set(c2_31698, NM(27), t57876, SITE(36052)); t57876; });
{ double e_31724 = 0.0;
for (; (e_31724 < 7.0); (e_31724 = (e_31724 + 1.0))) {
(void)({ const Value t57878 = c2_31698; ({ const Value t57879[] = {Value(({ double t57881 = (num(xa_31721) - (3.0 * e_31724)); (t57881 + (5.0 * num(({ const Value t57880[] = {Value(4.0), Value(e_31724), Value((num(get(K2_31694, NM(507), SITE(36053))) * 0.3))}; call(G.noise_269, undefined, t57880, uint32_t(3)); })))); })), Value(({ double t57882 = (num(y_31723) - 9.0); (t57882 + (e_31724 * 3.4)); })), Value(({ double t57883 = (num(xb_31722) - num(xa_31721)); (t57883 + (5.0 * e_31724)); })), Value(1.5)}; invoke(t57878, NM(46), SITE(36054), t57879, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t57884 = c2_31698; invoke(t57884, NM(40), SITE(36055), nullptr, uint32_t(0)); });
return undefined;
}
// function 118724
Value w3613(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32107 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_32102 = c.fn->held_()[1];  Value B14_32120 = c[0]; 
return ({ const Value t58878[] = {B14_32120, Value(2.6), Value(0.7), Value(f3609(8.0, i_32107, Q6_32102))}; call(G.PLANTER_3730, undefined, t58878, uint32_t(4)); });
}
// lockPanels 119897
Value f3692(Value q2_32763) { Globals& G = *now_; 
Value l_32764 = Value(array());
{ Box* i_32765 = box(Value(0.0));
for (bool t60189 = false;; t60189 = true) { if (t60189) { i_32765 = box(i_32765->v); (i_32765->v = Value((num(i_32765->v) + 1.0)));
 } if (!({ Value t60190 = i_32765->v; less(t60190, get(q2_32763, NM(1719), SITE(37504)), 0); })) break;
{
Value x02_32766 = ({ Value t60191 = get(q2_32763, NM(1718), SITE(37505)); element(t60191, i_32765->v); }); Value x12_32767 = ({ Value t60192 = get(q2_32763, NM(1718), SITE(37506)); element(t60192, add(i_32765->v, Value(1.0))); }); double n3_32768 = Jround(({ double t60193 = (num(x12_32767) - num(x02_32766)); (t60193 / G.P12_3779); })); double W9_32769 = ((num(x12_32767) - num(x02_32766)) / n3_32768);
{ double j_32770 = 0.0;
for (; (j_32770 < n3_32768); (j_32770 = (j_32770 + 1.0))) {
{
Value k_32771 = ({ const Value t60195[] = {q2_32763, i_32765->v, Value(j_32770)}; call(G.panelAt_3794, undefined, t60195, uint32_t(3)); }); double raw_32772 = ({ double t60202 = Jmod(num(({ Value t60198 = ({ Value t60197 = ({ const Value t60196[] = {q2_32763}; call(G.sum2_3795, undefined, t60196, uint32_t(1)); }); add(t60197, Value((num(i_32765->v) * 5.0))); }); add(t60198, Value(j_32770)); })), 8.0); (t60202 + (!equal(k_32771, TX(2356)) ? 0.0 : (equal(({ Value t60200; t60200 = ({ const Value t60201 = get(q2_32763, NM(1717), SITE(37508)); if (t60201.none()) goto L60199; get(t60201, NM(83), SITE(37509)); }); L60199: t60200; }), TX(1995)) ? 8.0 : (less(get(q2_32763, NM(271), SITE(37507)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_32773 = num((equal(k_32771, TX(2357)) ? i_32765->v : Value(((equal(k_32771, TX(2356)) || equal(k_32771, TX(2376))) ? raw_32772 : (equal(k_32771, TX(2381)) ? Jmod(raw_32772, 2.0) : (equal(k_32771, TX(2380)) ? Jmod(raw_32772, 5.0) : 0.0))))));
(void)({ const Value t60203 = l_32764; ({ const Value t60204[] = {made(SHAPE(597), {i_32765->v, Value(j_32770), add(x02_32766, Value(((j_32770 + 0.5) * W9_32769))), Value(W9_32769), k_32771, glue({k_32771, TX(254), Value(sd_32773)}), Value(function(w3693, "paint", 1, {k_32771, Value(sd_32773), q2_32763, Value(reinterpret_cast<uint64_t>(i_32765), 0)}, 2))})}; invoke(t60203, NM(2), SITE(37510), t60204, uint32_t(1)); }); });
}
} }
}
} }
return l_32764;
}
// hi 122683
Value f3776(double X_33378, Value dx_33355, Value i0_33352, Value N8_33353, Value Y_33357) { Globals& G = *now_; 
Value u_33379 = ({ const Value t61549[] = {Value(((X_33378 / num(dx_33355)) - num(i0_33352))), Value(0.0), Value((num(N8_33353) - 1.001))}; call(G.clamp4_264, undefined, t61549, uint32_t(3)); }); double j_33380 = double(i32(num(u_33379)) | i32(0.0));
return ({ const Value t61550[] = {element(Y_33357, j_33380), element(Y_33357, (j_33380 + 1.0)), Value((num(u_33379) - j_33380))}; call(G.mix3_265, undefined, t61550, uint32_t(3)); });
}
// function 129518
Value w4068(const Call& c) { (void)c;   const double sun_35654 = num(c.fn->held_()[0]); Box* e_35648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_35649 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_35624 = c.fn->held_()[3];  Value v_35657 = c[0]; 
return Value(({ double t67060 = (num(v_35657) * sun_35654); (t67060 * (0.96 + (0.08 * num(({ Value t67059 = add(Value(30.0), e_35648->v); f4065(t67059, i_35649->v, seed2_35624); }))))); }));
}
// function 130185
Value w4173(const Call& c) { (void)c;   const Value l_36280 = c.fn->held_()[0]; Box* I2_36318 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_36342 = c[0]; Value i_36343 = c[1]; 
double v_36344 = 1.0;
for (Walk t68244(listed({element(l_36280, double(i32(num(add(i_36343, Value(1.0)))) & i32(3.0))), element(l_36280, double(i32(num(add(i_36343, Value(3.0)))) & i32(3.0)))})); t68244.next();) { Value g_36345 = t68244.now();
if (({ bool t68247 = ({ Value t68245 = get(get(g_36345, NM(1204), SITE(42013)), NM(116), SITE(42014)); equal(t68245, I2_36318->v); }); !(t68247 == ({ Value t68246 = get(get(e_36342, NM(1204), SITE(42015)), NM(116), SITE(42016)); equal(t68246, I2_36318->v); })); })) {
(void)(v_36344 = ({ double t68249 = v_36344; Jmin(t68249, num(f4143(e_36342, g_36345, (std::fabs(({ Value t68248 = get(g_36345, NM(103), SITE(42017)); (num(t68248) - num(get(e_36342, NM(103), SITE(42018)))); })) > 0.01)))); }));
}
}
return Value((({ Value t68250 = get(get(e_36342, NM(1204), SITE(42019)), NM(116), SITE(42020)); equal(t68250, I2_36318->v); }) ? (0.5 - (0.5 * v_36344)) : (0.5 + (0.5 * v_36344))));
}
// bedOf2 130276
double f4211(Value X_36472, double v_36473, double mid6_36444, Value Q6_36435, Value cut3_36431, Value sd_36436) { Globals& G = *now_; 
return ({ double t68495 = ({ double t68494 = ({ double t68492 = (v_36473 + ({ double t68490 = (num(X_36472) - mid6_36444); (t68490 * num((equal(get(Q6_36435, NM(152), SITE(42274)), Value(21.0)) ? get(cut3_36431, NM(1073), SITE(42273)) : Value(0.0)))); })); (t68492 + (1.1 * num(({ const Value t68491[] = {sd_36436, Value(990.0), Value((num(X_36472) / 17.0))}; call(G.noise_269, undefined, t68491, uint32_t(3)); })))); }); (t68494 + (0.35 * num(({ const Value t68493[] = {sd_36436, Value(991.0), Value((num(X_36472) / 4.3))}; call(G.noise_269, undefined, t68493, uint32_t(3)); })))); }); (t68495 / num(get(Q6_36435, NM(835), SITE(42275)))); });
}
// lines2 130354
Value f4219(Value land3_36553, Value b_36554) { Globals& G = *now_; 
Value M7_36555 = ({ const Value t68532 = land3_36553; Value t68531 = get(t68532, NM(1806), SITE(42298)); if (!truthy(t68531)) { t68531 = construct(global(NM(653), SITE(42300)), nullptr, uint32_t(0)); set(t68532, NM(1806), t68531, SITE(42299)); } t68531; }); double key7_36556 = Jround(num(get(b_36554, NM(103), SITE(42301))));
Value l_36557 = ({ const Value t68533 = M7_36555; ({ const Value t68534[] = {Value(key7_36556)}; invoke(t68533, NM(75), SITE(42302), t68534, uint32_t(1)); }); });
if (truthy(l_36557)) {
return l_36557;
}
if (less(get(M7_36555, NM(111), SITE(42303)), Value(60.0), 1)) {
(void)({ const Value t68535 = M7_36555; invoke(t68535, NM(478), SITE(42304), nullptr, uint32_t(0)); });
}
(void)(l_36557 = Value(array()));
double a2_36558 = ({ Value t68536 = get(b_36554, NM(103), SITE(42305)); (num(t68536) - G.REACH5_4246); }); double n3_36559 = std::ceil((({ double t68538 = ({ Value t68537 = get(b_36554, NM(101), SITE(42306)); (num(t68537) - num(get(b_36554, NM(103), SITE(42307)))); }); (t68538 + (2.0 * G.REACH5_4246)); }) / 2.0)); Value sum5_36560 = ({ const Value t68539[] = {Value((n3_36559 + 1.0))}; construct(global(NM(205), SITE(42308)), t68539, uint32_t(1)); }); Value top3_36561 = ({ const Value t68540[] = {Value((n3_36559 + 1.0))}; construct(global(NM(205), SITE(42309)), t68540, uint32_t(1)); });
for (Walk t68541(listed({Value((-1.0)), Value(1.0)})); t68541.next();) { Value side8_36563 = t68541.now();
for (Walk t68542(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t68542.next();) { Value e_36564 = t68542.now();
{
Value z_36565 = add(Value((less(side8_36563, Value(0.0), 0) ? 36.0 : 49.0)), e_36564);
Value was_36566 = ({ const Value t68543 = land3_36553; ({ const Value t68544[] = {Value(a2_36558), z_36565, side8_36563}; invoke(t68543, NM(531), SITE(42310), t68544, uint32_t(3)); }); });
{ double i_36567 = 1.0;
for (; (i_36567 <= n3_36559); (i_36567 = (i_36567 + 1.0))) {
{
Value v_36568 = ({ const Value t68546 = land3_36553; ({ const Value t68547[] = {Value((a2_36558 + (i_36567 * 2.0))), z_36565, side8_36563}; invoke(t68546, NM(531), SITE(42311), t68547, uint32_t(3)); }); }); double q2_36569 = ({ double t68548 = (std::fabs((num(v_36568) - num(was_36566))) / 2.0); (t68548 * (less(e_36564, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t68549 = sum5_36560; const Value t68550 = Value(i_36567); const Value t68551 = element(t68549, t68550); const Value t68552 = add(t68551, Value((q2_36569 / 12.0))); put(t68549, t68550, t68552); t68552; });
(void)({ double t68554 = i_36567; ({ const double t68553 = Jmax(num(element(top3_36561, i_36567)), q2_36569); put(top3_36561, Value(t68554), Value(t68553)); t68553; }); });
(void)(was_36566 = v_36568);
}
} }
}
}
}
double way4_36562 = 0.0;
{ double i_36570 = 1.0;
for (; (i_36570 <= n3_36559); (i_36570 = (i_36570 + 1.0))) {
{
double q2_36571 = ({ Value t68556 = element(sum5_36560, i_36570); Jmax(num(t68556), (0.55 * num(element(top3_36561, i_36570)))); });
if ((q2_36571 < 0.05)) {
{
(void)(way4_36562 = 0.0);
continue;
}
}
(void)(way4_36562 = (way4_36562 + (2.0 * Jhypot(1.0, Jmin(q2_36571, 2.2)))));
if (({ double t68557 = way4_36562; (t68557 >= ((q2_36571 < 0.3) ? 6.5 : G.LONG5_4247)); })) {
{
(void)({ const Value t68558 = l_36557; ({ const Value t68559[] = {Value(((a2_36558 + (i_36570 * 2.0)) - 1.0))}; invoke(t68558, NM(2), SITE(42312), t68559, uint32_t(1)); }); });
(void)(way4_36562 = 0.0);
}
}
}
} }
(void)({ const Value t68560 = M7_36555; ({ const Value t68561[] = {Value(key7_36556), l_36557}; invoke(t68560, NM(76), SITE(42313), t68561, uint32_t(2)); }); });
return l_36557;
}
// at19 130393
Value f4224(double dx__36611, double dn__36612, double y_36613, double mx_36599, double mn_36600, Value p_36574, Value side8_36575, Value o_36576, Value h4_36579, Value out10_36573, Value hx7_36580, Value hd_36581, double flat12_36586, double sunk_36596) { Globals& G = *now_; 
double dx_36614 = (dx__36611 + mx_36599); double dn_36615 = (dn__36612 + mn_36600);
Value b_36616 = ({ const Value t68626[] = {p_36574, Value((num(side8_36575) * num(add(o_36576, Value(dn_36615)))))}; call(G.lay3_4171, undefined, t68626, uint32_t(2)); });
return listed({({ Value t68628 = ({ Value t68627 = get(p_36574, NM(7), SITE(42338)); add(t68627, element(b_36616, 0.0)); }); add(t68628, Value((num(get(p_36574, NM(126), SITE(42339))) * dx_36614))); }), Value(((({ double t68632 = ({ double t68631 = ({ double t68630 = (num(h4_36579) - num(get(out10_36573, NM(8), SITE(42340)))); (t68630 + (({ double t68629 = (num(hx7_36580) * dx__36611); (t68629 + (num(hd_36581) * dn__36612)); }) * flat12_36586)); }); (t68631 + (num(hx7_36580) * mx_36599)); }); (t68632 + (num(hd_36581) * mn_36600)); }) + y_36613) - sunk_36596)), Value(({ Value t68634 = ({ Value t68633 = get(p_36574, NM(522), SITE(42341)); add(t68633, element(b_36616, 1.0)); }); (num(t68634) - (num(get(p_36574, NM(186), SITE(42342))) * dx_36614)); }))});
}
// function 130597
Value w4258(const Call& c) { (void)c;   const double X_36948 = num(c.fn->held_()[0]);  Value q2_36963 = c[0]; 
return Value(((X_36948 > (num(get(q2_36963, NM(103), SITE(42713))) - 14.0)) && less(Value(X_36948), add(get(q2_36963, NM(101), SITE(42714)), Value(14.0)), 0)));
}
// function 130824
Value w4296(const Call& c) { (void)c;   const double H7_37237 = num(c.fn->held_()[0]); const Value sc_37225 = c.fn->held_()[1]; Box* X_37241 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __37253 = c[0]; Value j_37254 = c[1]; 
return Value((H7_37237 * (0.95 + (0.1 * num(f4295(j_37254, sc_37225, X_37241))))));
}
// function 130882
Value w4316(const Call& c) { (void)c;   const Value sd_37304 = c.fn->held_()[0]; const Value P15_37309 = c.fn->held_()[1]; Box* i_37324 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37325 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37340 = c[0]; 
return f4311(add(Value(20.0), e_37340), sd_37304, P15_37309, i_37324, j_37325);
}
// W9 130901
Value f4322(Value X_37358, Value d_37359) { 
return listed({X_37358, d_37359});
}
// joint3 134851
Value f4456(Value X_38567, double f3_38568, double w_38569, Value out10_38548, Value L5_38549, Value R6_38550) { if (missing(f3_38568)) f3_38568 = 0.62; if (missing(w_38569)) w_38569 = 0.06; 
return ({ const Value t71858 = out10_38548; ({ const Value t71859[] = {made(SHAPE(684), {listed({listed({X_38567, L5_38549}), listed({X_38567, R6_38550})}), Value(w_38569), listed({Value(f3_38568), Value(f3_38568), Value(f3_38568)})})}; invoke(t71858, NM(2), SITE(44227), t71859, uint32_t(1)); }); });
}
// depth 137622
Value f4588(Value s2_39616, Value H7_39617) { Globals& G = *now_; 
const Value t73553 = s2_39616; needObject(t73553); Value w_39618 = get(t73553, NM(4), SITE(45264)); Value h4_39619 = get(t73553, NM(140), SITE(45265)); Value r4_39620 = get(t73553, NM(491), SITE(45266)); bool apex_39621 = (({ Value t73554 = get(s2_39616, NM(13), SITE(45267)); less(t73554, Value((0.3 * num(get(s2_39616, NM(433), SITE(45268))))), 0); }) && less(lengthOf(get(s2_39616, NM(124), SITE(45269)), SITE(45270)), Value(4.0), 1));
Value dome3_39622 = ({ const Value t73561 = ({ const Value t73558 = ({ const Value t73557 = ({ const Value t73555 = r4_39620; !truthy(t73555) ? t73555 : get(r4_39620, NM(15), SITE(45271)); }); !truthy(t73557) ? t73557 : Value(({ Value t73556 = get(r4_39620, NM(140), SITE(45272)); less(t73556, Value((0.62 * num(get(r4_39620, NM(4), SITE(45273))))), 0); })); }); !truthy(t73558) ? t73558 : Value(less(h4_39619, Value((1.4 * num(w_39618))), 1)); }); !truthy(t73561) ? t73561 : Value(({ Value t73560 = ({ const Value t73559[] = {Value((num(get(r4_39620, NM(4), SITE(45274))) - num(w_39618)))}; call(G.abs10_4509, undefined, t73559, uint32_t(1)); }); less(t73560, Value((0.25 * num(w_39618))), 0); })); });
bool cone6_39623 = ((((((!truthy(r4_39620) && !truthy(get(s2_39616, NM(1274), SITE(45275)))) && less(w_39618, Value(11.0), 0)) && less(h4_39619, Value((0.85 * num(w_39618))), 1)) && ({ Value t73562 = get(s2_39616, NM(13), SITE(45276)); less(t73562, Value((0.2 * num(w_39618))), 0); })) && less(lengthOf(get(s2_39616, NM(124), SITE(45277)), SITE(45278)), Value(9.0), 0)) && less(get(s2_39616, NM(204), SITE(45279)), Value(0.62), 0));
(void)({ const Value t73579 = (truthy(({ const Value t73578 = ({ const Value t73566 = ({ const Value t73564 = ({ const Value t73563 = get(s2_39616, NM(496), SITE(45280)); truthy(t73563) ? t73563 : dome3_39622; }); truthy(t73564) ? t73564 : Value(cone6_39623); }); truthy(t73566) ? t73566 : Value(((({ Value t73565 = get(H7_39617, NM(15), SITE(45281)); !equal(t73565, ({ 0.0; undefined; })); }) && less(h4_39619, get(H7_39617, NM(15), SITE(45282)), 3)) && less(w_39618, Value(200.0), 0))); }); truthy(t73578) ? t73578 : ({ const Value t73577 = ({ const Value t73575 = ({ const Value t73574 = ({ const Value t73568 = ({ const bool t73567 = !less(get(H7_39617, NM(15), SITE(45283)), h4_39619, 1); !t73567 ? Value(t73567) : get(s2_39616, NM(15), SITE(45284)); }); !truthy(t73568) ? t73568 : Value(!equal(get(s2_39616, NM(1870), SITE(45285)), TX(2612))); }); !truthy(t73574) ? t73574 : Value(({ Value t73573 = ({ const Value t73569[] = {Value(({ Value t73572 = ({ Value t73570 = get(s2_39616, NM(321), SITE(45286)); add(t73570, get(s2_39616, NM(322), SITE(45287))); }); (num(t73572) - (2.0 * num(({ const Value t73571[] = {get(s2_39616, NM(124), SITE(45288))}; call(G.middle2_4523, undefined, t73571, uint32_t(1)); })))); }))}; call(G.abs10_4509, undefined, t73569, uint32_t(1)); }); less(t73573, Value((0.12 * num(w_39618))), 0); })); }); !truthy(t73575) ? t73575 : Value(!((equal(get(s2_39616, NM(1870), SITE(45289)), TX(509)) && less(w_39618, Value(14.0), 1)) && less(w_39618, Value((1.5 * num(h4_39619))), 1))); }); !truthy(t73577) ? t73577 : Value(({ Value t73576 = get(s2_39616, NM(13), SITE(45290)); less(t73576, Value((num(get(s2_39616, NM(433), SITE(45291))) * 1.05)), 0); })); }); })) ? TX(143) : TX(2614)); set(s2_39616, NM(83), t73579, SITE(45292)); t73579; });
if (truthy(({ const bool t73582 = equal(get(s2_39616, NM(1870), SITE(45293)), TX(509)); !t73582 ? Value(t73582) : ({ const Value t73581 = get(H7_39617, NM(1875), SITE(45294)); truthy(t73581) ? t73581 : Value((((({ Value t73580 = get(s2_39616, NM(13), SITE(45295)); less(t73580, Value((1.03 * num(get(s2_39616, NM(433), SITE(45296))))), 1); }) && less(w_39618, Value((2.6 * num(h4_39619))), 1)) && less(w_39618, Value(5.0), 1)) && !truthy(r4_39620))); }); }))) {
{
(void)({ const Value t73583 = TX(2615); set(s2_39616, NM(83), t73583, SITE(45297)); t73583; });
(void)({ const Value t73586 = ({ const Value t73585 = get(H7_39617, NM(1084), SITE(45298)); truthy(t73585) ? t73585 : ({ const Value t73584[] = {Value((0.2 * num(w_39618))), Value(1.5), Value(34.0)}; call(G.clamp4_264, undefined, t73584, uint32_t(3)); }); }); set(s2_39616, NM(1084), t73586, SITE(45299)); t73586; });
return undefined;
}
}
if (truthy(({ const bool t73597 = (!truthy(r4_39620) && equal(get(s2_39616, NM(1870), SITE(45300)), TX(509))); !t73597 ? Value(t73597) : ({ const Value t73596 = ({ const Value t73594 = ({ const Value t73588 = ({ const Value t73587 = get(H7_39617, NM(1469), SITE(45301)); !truthy(t73587) ? t73587 : Value(less(h4_39619, get(H7_39617, NM(1469), SITE(45302)), 3)); }); !truthy(t73588) ? t73588 : Value(less(w_39618, Value(24.0), 1)); }); truthy(t73594) ? t73594 : ({ const Value t73593 = ({ const Value t73591 = ({ const Value t73590 = ({ const Value t73589[] = {get(s2_39616, NM(186), SITE(45303))}; call(G.green4_4516, undefined, t73589, uint32_t(1)); }); !truthy(t73590) ? t73590 : Value(less(w_39618, Value(30.0), 1)); }); !truthy(t73591) ? t73591 : Value(less(h4_39619, Value(4.0), 1)); }); !truthy(t73593) ? t73593 : Value(({ Value t73592 = get(s2_39616, NM(13), SITE(45304)); less(t73592, Value((0.93 * num(get(s2_39616, NM(433), SITE(45305))))), 0); })); }); }); truthy(t73596) ? t73596 : Value((((less(w_39618, Value(14.0), 1) && less(get(s2_39616, NM(204), SITE(45306)), Value(0.56), 0)) && ({ Value t73595 = get(s2_39616, NM(13), SITE(45307)); less(t73595, Value((0.12 * num(w_39618))), 0); })) && less(lengthOf(get(s2_39616, NM(124), SITE(45308)), SITE(45309)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t73598 = TX(1085); set(s2_39616, NM(83), t73598, SITE(45310)); t73598; });
(void)({ const Value t73601 = ({ const Value t73600 = get(H7_39617, NM(1084), SITE(45311)); truthy(t73600) ? t73600 : ({ const Value t73599[] = {Value((((less(get(s2_39616, NM(204), SITE(45312)), Value(0.56), 0) || (less(get(s2_39616, NM(204), SITE(45313)), Value(0.64), 0) && less(lengthOf(get(s2_39616, NM(124), SITE(45314)), SITE(45315)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_39618))), Value(10.0), Value(260.0)}; call(G.clamp4_264, undefined, t73599, uint32_t(3)); }); }); set(s2_39616, NM(1084), t73601, SITE(45316)); t73601; });
return undefined;
}
}
if (equal(get(s2_39616, NM(83), SITE(45317)), TX(143))) {
(void)({ const Value t73602 = w_39618; set(s2_39616, NM(1084), t73602, SITE(45318)); t73602; });
} else {
if (equal(get(s2_39616, NM(1870), SITE(45319)), TX(2612))) {
(void)({ const Value t73604 = ({ const Value t73603 = get(H7_39617, NM(136), SITE(45320)); truthy(t73603) ? t73603 : Value(0.3); }); set(s2_39616, NM(1084), t73604, SITE(45321)); t73604; });
} else {
if (equal(get(s2_39616, NM(1870), SITE(45322)), TX(1990))) {
(void)({ const Value t73605 = w_39618; set(s2_39616, NM(1084), t73605, SITE(45323)); t73605; });
} else {
if (truthy(r4_39620)) {
{
Value rise_39624 = get(r4_39620, NM(140), SITE(45324));
if (truthy(({ const Value t73612 = ({ const Value t73606 = get(r4_39620, NM(15), SITE(45325)); !truthy(t73606) ? t73606 : Value(less(get(r4_39620, NM(4), SITE(45326)), Value(26.0), 0)); }); !truthy(t73612) ? t73612 : Value(({ Value t73611 = ({ const Value t73607[] = {Value(({ Value t73610 = ({ Value t73608 = get(r4_39620, NM(321), SITE(45327)); add(t73608, get(r4_39620, NM(322), SITE(45328))); }); (num(t73610) - (2.0 * num(({ const Value t73609[] = {get(r4_39620, NM(124), SITE(45329))}; call(G.middle2_4523, undefined, t73609, uint32_t(1)); })))); }))}; call(G.abs10_4509, undefined, t73607, uint32_t(1)); }); less(t73611, Value((0.1 * num(get(r4_39620, NM(4), SITE(45330))))), 0); })); }))) { (void)({ const Value t73613 = TX(143); set(r4_39620, NM(83), t73613, SITE(45331)); t73613; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t73623 = ({ const bool t73617 = ((({ Value t73614 = get(r4_39620, NM(140), SITE(45332)); less(t73614, Value((0.9 * num(get(r4_39620, NM(4), SITE(45333))))), 1); }) && less(get(r4_39620, NM(4), SITE(45334)), Value(26.0), 0)) && ({ Value t73615 = get(r4_39620, NM(13), SITE(45335)); less(t73615, Value((0.9 * num(get(r4_39620, NM(433), SITE(45336))))), 0); })); !t73617 ? Value(t73617) : ({ const Value t73616[] = {r4_39620}; call(G.taper2_4522, undefined, t73616, uint32_t(1)); }); }); !truthy(t73623) ? t73623 : Value(({ Value t73622 = ({ const Value t73618[] = {Value(({ Value t73621 = ({ Value t73619 = get(r4_39620, NM(321), SITE(45337)); add(t73619, get(r4_39620, NM(322), SITE(45338))); }); (num(t73621) - (2.0 * num(({ const Value t73620[] = {get(r4_39620, NM(124), SITE(45339))}; call(G.middle2_4523, undefined, t73620, uint32_t(1)); })))); }))}; call(G.abs10_4509, undefined, t73618, uint32_t(1)); }); less(t73622, Value((0.1 * num(get(r4_39620, NM(4), SITE(45340))))), 0); })); }))) {
(void)({ const Value t73624 = TX(143); set(r4_39620, NM(83), t73624, SITE(45341)); t73624; });
}
(void)({ const Value t73627 = ((equal(get(r4_39620, NM(83), SITE(45342)), TX(143)) || (({ Value t73626 = get(r4_39620, NM(13), SITE(45343)); less(t73626, Value((0.24 * num(get(r4_39620, NM(433), SITE(45344))))), 0); }) && (less(w_39618, Value(9.0), 0) || less(h4_39619, Value((1.3 * num(w_39618))), 1)))) ? w_39618 : ({ const Value t73625[] = {Value((2.35 * num(rise_39624))), Value(Jmin(4.2, num(w_39618))), Value(Jmax(6.0, Jmin((1.15 * num(w_39618)), 30.0)))}; call(G.clamp4_264, undefined, t73625, uint32_t(3)); })); set(s2_39616, NM(1084), t73627, SITE(45345)); t73627; });
}
} else {
if (apex_39621) {
(void)({ const Value t73629 = ({ const Value t73628[] = {Value((1.35 * num(w_39618))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t73628, uint32_t(3)); }); set(s2_39616, NM(1084), t73629, SITE(45346)); t73629; });
} else {
(void)({ const Value t73632 = (less(h4_39619, Value((1.35 * num(w_39618))), 1) ? ({ const Value t73630[] = {w_39618, Value(0.4), Value(55.0)}; call(G.clamp4_264, undefined, t73630, uint32_t(3)); }) : ({ const Value t73631[] = {Value((0.62 * num(w_39618))), Value(1.6), Value((less(w_39618, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_264, undefined, t73631, uint32_t(3)); })); set(s2_39616, NM(1084), t73632, SITE(45347)); t73632; });
}
}
}
}
}
if (truthy(({ const Value t73635 = ({ const Value t73634 = ({ const Value t73633 = get(H7_39617, NM(1674), SITE(45348)); !truthy(t73633) ? t73633 : Value(equal(get(s2_39616, NM(1870), SITE(45349)), TX(509))); }); !truthy(t73634) ? t73634 : Value(equal(get(s2_39616, NM(83), SITE(45350)), TX(2614))); }); !truthy(t73635) ? t73635 : Value(less(w_39618, Value(2.2), 1)); }))) {
(void)({ const double t73637 = ({ Value t73636 = get(s2_39616, NM(1084), SITE(45351)); Jmax(num(t73636), num(get(H7_39617, NM(1674), SITE(45352)))); }); set(s2_39616, NM(1084), Value(t73637), SITE(45353)); t73637; });
}
if (truthy(get(H7_39617, NM(64), SITE(45354)))) {
(void)({ const double t73639 = ({ Value t73638 = get(s2_39616, NM(1084), SITE(45355)); Jmin(num(t73638), num(get(H7_39617, NM(64), SITE(45356)))); }); set(s2_39616, NM(1084), Value(t73639), SITE(45357)); t73639; });
}
if (truthy(({ const Value t73640 = get(H7_39617, NM(1084), SITE(45358)); !truthy(t73640) ? t73640 : Value(!(equal(get(s2_39616, NM(1870), SITE(45359)), TX(2612)) && less(get(H7_39617, NM(1084), SITE(45360)), Value(5.0), 1))); }))) {
(void)({ const Value t73641 = get(H7_39617, NM(1084), SITE(45361)); set(s2_39616, NM(1084), t73641, SITE(45362)); t73641; });
}
return undefined;
}
// board7 140113
Value f4863(Value text2_41193, Value warn_41194) { 
Value c2_41195 = ({ const Value t76392 = global(NM(5), SITE(47442)); ({ const Value t76393[] = {TX(19)}; invoke(t76392, NM(41), SITE(47443), t76393, uint32_t(1)); }); });
(void)({ const double t76394 = 256.0; set(c2_41195, NM(29), Value(t76394), SITE(47444)); t76394; });
(void)({ const double t76395 = 128.0; set(c2_41195, NM(42), Value(t76395), SITE(47445)); t76395; });
Value x_41196 = ({ const Value t76396 = c2_41195; ({ const Value t76397[] = {TX(20)}; invoke(t76396, NM(43), SITE(47446), t76397, uint32_t(1)); }); });
(void)({ const Value t76398 = (truthy(warn_41194) ? TX(2682) : TX(2683)); set(x_41196, NM(27), t76398, SITE(47447)); t76398; });
(void)({ const Value t76399 = x_41196; ({ const Value t76400[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t76399, NM(46), SITE(47448), t76400, uint32_t(4)); }); });
(void)({ const Value t76401 = TX(2684); set(x_41196, NM(289), t76401, SITE(47449)); t76401; });
(void)({ const double t76402 = 6.0; set(x_41196, NM(290), Value(t76402), SITE(47450)); t76402; });
(void)({ const Value t76403 = x_41196; ({ const Value t76404[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t76403, NM(607), SITE(47451), t76404, uint32_t(4)); }); });
(void)({ const Value t76405 = TX(2685); set(x_41196, NM(27), t76405, SITE(47452)); t76405; });
(void)({ const Value t76406 = TX(2686); set(x_41196, NM(26), t76406, SITE(47453)); t76406; });
(void)({ const Value t76407 = TX(11); set(x_41196, NM(31), t76407, SITE(47454)); t76407; });
(void)({ const Value t76408 = TX(2626); set(x_41196, NM(1897), t76408, SITE(47455)); t76408; });
(void)({ const Value t76409 = x_41196; ({ const Value t76410[] = {text2_41193, Value(128.0), Value(69.0)}; invoke(t76409, NM(33), SITE(47456), t76410, uint32_t(3)); }); });
return c2_41195;
}
Value w4863(const Call& c) { (void)c;  return Value(f4863(c[0], c[1])); }
// roam2 140211
Value f4874(Value A3_41287, Value st6_41288, Value K2_41289, Value L5_41290) { 
Value c2_41291 = ({ Value t76538; t76538 = ({ const Value t76539 = get(st6_41288, NM(457), SITE(47553)); if (t76539.none()) goto L76537; get(t76539, NM(234), SITE(47554)); }); L76537: t76538; }); Value m3_41292 = get(get(A3_41287, NM(4), SITE(47555)), NM(457), SITE(47556));
if (!truthy(({ Value t76541; t76541 = ({ const Value t76542 = c2_41291; if (t76542.none()) goto L76540; get(t76542, NM(1915), SITE(47557)); }); L76540: t76541; }))) {
return undefined;
}
Value line10_41293 = ({ const Value t76543 = K2_41289; ({ const Value t76544[] = {get(K2_41289, NM(49), SITE(47558)), Value(0.7)}; invoke(t76543, NM(479), SITE(47559), t76544, uint32_t(2)); }); }); Value tone3_41294 = Value(function(w4875, "tone3", 1, {K2_41289, L5_41290}, 2));
(void)({ const Value t76545 = get(A3_41287, NM(1579), SITE(47560)); ({ const Value t76546[] = {A3_41287, K2_41289, get(st6_41288, NM(103), SITE(47561)), ({ const Value t76548 = ({ const Value t76547 = c2_41291; invoke(t76547, NM(100), SITE(47562), nullptr, uint32_t(0)); }); ({ const Value t76549[] = {Value(function(w4876, "", 1, {m3_41292, A3_41287, K2_41289, tone3_41294, line10_41293, st6_41288}, 2))}; invoke(t76548, NM(16), SITE(47563), t76549, uint32_t(1)); }); })}; invoke(t76545, NM(451), SITE(47564), t76546, uint32_t(4)); }); });
return undefined;
}
Value w4874(const Call& c) { (void)c;  return Value(f4874(c[0], c[1], c[2], c[3])); }
// B14 140720
double f4941(Value p_41754, Value F6_41742) { Globals& G = *now_; 
return ({ double t77342 = f4940(p_41754); (t77342 - G.WIDE13_4671); });
}
Value w4941(const Call& c) { (void)c; const Value F6_41742 = c.fn->held_()[0]; return Value(f4941(c[0], F6_41742)); }
// function 141002
Value w4982(const Call& c) { Globals& G = *now_; (void)c;   const double M7_42008 = num(c.fn->held_()[0]); const Value k_42015 = c.fn->held_()[1]; const Value seed2_42007 = c.fn->held_()[2]; const double X_42002 = num(c.fn->held_()[3]); const double wide4_42005 = num(c.fn->held_()[4]); const double z_42003 = num(c.fn->held_()[5]); const double deep4_42009 = num(c.fn->held_()[6]); const Value side8_42004 = c.fn->held_()[7]; const Value c0_42011 = c.fn->held_()[8]; const Value u_42014 = c.fn->held_()[9]; const double H7_42006 = num(c.fn->held_()[10]); const Value e_42016 = c.fn->held_()[11]; const Value sc_41985 = c.fn->held_()[12]; const Value out10_41989 = c.fn->held_()[13];  Value __42017 = c[0]; Value i_42018 = c[1]; 
double g_42019 = ((num(i_42018) / M7_42008) * 6.2832); double b_42020 = (num(k_42015) * (0.86 + (0.28 * num(({ const Value t77691[] = {seed2_42007, Value(5.0), i_42018}; call(G.hash_268, undefined, t77691, uint32_t(3)); }))))); Value s2_42021 = f4988((X_42002 + ((wide4_42005 * b_42020) * std::cos(g_42019))), Value((z_42003 + ((deep4_42009 * b_42020) * std::sin(g_42019)))), side8_42004, sc_41985, out10_41989);
return ({ const Value t77692 = s2_42021; ({ const Value t77693[] = {({ Value t77697 = ({ const Value t77694[] = {Value((num(get(s2_42021, NM(140), SITE(48314))) - 0.4)), get(c0_42011, NM(140), SITE(48315)), u_42014}; call(G.mix3_265, undefined, t77694, uint32_t(3)); }); add(t77697, Value(({ double t77696 = (H7_42006 * num(u_42014)); (t77696 * (truthy(e_42016) ? (0.86 + (0.28 * num(({ const Value t77695[] = {seed2_42007, e_42016, i_42018}; call(G.hash_268, undefined, t77695, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t77692, NM(472), SITE(48316), t77693, uint32_t(1)); }); });
}
// seams 144132
Value w5006(const Call& c) { Globals& G = *now_; (void)c;     const Value t77761 = c[0]; needObject(t77761); Value W9_42148 = get(t77761, NM(1013), SITE(48340)); Value X_42149 = get(t77761, NM(481), SITE(48341)); Value plan9_42150 = get(t77761, NM(142), SITE(48342)); Value len3_42151 = get(t77761, NM(85), SITE(48343)); Value from4_42152 = get(t77761, NM(123), SITE(48344)); Value base11_42153 = get(t77761, NM(456), SITE(48345)); Value roof6_42154 = get(t77761, NM(491), SITE(48346)); Value belt2_42155 = get(t77761, NM(138), SITE(48347)); Value corner5_42156 = get(t77761, NM(1942), SITE(48348)); 
double N8_42157 = (std::ceil((num(roof6_42154) - num(base11_42153))) + 1.0); double reach9_42159 = (num(len3_42151) * 0.22); Value turn8_42160 = ({ const Value t77762 = listed({Value(1.0), Value((-1.0))}); ({ const Value t77763[] = {Value(function(w5008, "", 1, {Value(reach9_42159), plan9_42150, from4_42152, len3_42151}, 2))}; invoke(t77762, NM(16), SITE(48349), t77763, uint32_t(1)); }); });
Value ys_42162 = ({ const Value t77764 = global(NM(122), SITE(48350)); ({ const Value t77765[] = {made(SHAPE(6), {Value(N8_42157)}), Value(function(w5010, "", 2, {base11_42153}, 2))}; invoke(t77764, NM(123), SITE(48351), t77765, uint32_t(2)); }); }); Value rear2_42163 = ({ const Value t77766[] = {({ const Value t77767 = ys_42162; ({ const Value t77768[] = {Value(function(w5011, "", 1, {corner5_42156, from4_42152, len3_42151, turn8_42160, W9_42148, Value(reach9_42159), X_42149}, 2))}; invoke(t77767, NM(16), SITE(48352), t77768, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4760, undefined, t77766, uint32_t(2)); }); Value front7_42164 = ({ const Value t77769[] = {({ const Value t77770 = ys_42162; ({ const Value t77771[] = {Value(function(w5012, "", 1, {from4_42152, len3_42151, corner5_42156, turn8_42160, W9_42148, Value(reach9_42159), X_42149}, 2))}; invoke(t77770, NM(16), SITE(48353), t77771, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4760, undefined, t77769, uint32_t(2)); });
Value top3_42165 = roof6_42154;
while ((({ Value t77772 = top3_42165; less(t77772, add(belt2_42155, Value(4.0)), 1); }) && (std::fabs(({ Value t77775 = ({ const Value t77773[] = {Value((num(top3_42165) - 1.0))}; call(W9_42148, undefined, t77773, uint32_t(1)); }); (num(t77775) - num(({ const Value t77774[] = {top3_42165}; call(W9_42148, undefined, t77774, uint32_t(1)); }))); })) > 3.8))) {
(top3_42165 = Value((num(top3_42165) - 1.0)));
}
return made(SHAPE(740), {Value(function(w5013, "rear", 1, {rear2_42163, base11_42153, Value(N8_42157)}, 2)), Value(function(w5014, "front", 1, {front7_42164, base11_42153, Value(N8_42157)}, 2)), Value((num(top3_42165) - 0.5))});
}
// fine 144446
Value w5076(const Call& c) { Globals& G = *now_; (void)c;   const double k_42489 = num(c.fn->held_()[0]); const double W9_42490 = num(c.fn->held_()[1]); const double H7_42491 = num(c.fn->held_()[2]); const Value top3_42494 = c.fn->held_()[3]; const Value d_42492 = c.fn->held_()[4];  Value x_42515 = c[0]; 
Value v_42516 = ({ const Value t78278[] = {Value(((num(x_42515) * k_42489) + 4.0)), Value(4.0), Value((W9_42490 - 6.0))}; call(G.clamp4_264, undefined, t78278, uint32_t(3)); }); double i_42517 = std::floor(num(v_42516));
return ({ const Value t78279[] = {f5077(i_42517, H7_42491, top3_42494, k_42489, d_42492, W9_42490), f5077((i_42517 + 1.0), H7_42491, top3_42494, k_42489, d_42492, W9_42490), Value((num(v_42516) - i_42517))}; call(G.mix3_265, undefined, t78279, uint32_t(3)); });
}
// front 144474
Value w5087(const Call& c) { (void)c;   const Value box11_42532 = c.fn->held_()[0]; const double W9_42533 = num(c.fn->held_()[1]); const double h4_42530 = num(c.fn->held_()[2]); const Value glass3_42536 = c.fn->held_()[3]; const double low9_42537 = num(c.fn->held_()[4]); const Value sec7_42534 = c.fn->held_()[5];  Value P15_42544 = c[0]; 
(void)({ const Value t78315 = P15_42544; ({ const Value t78316[] = {f5081(undefined, sec7_42534)}; invoke(t78315, NM(116), SITE(48682), t78316, uint32_t(1)); }); });
(void)({ const Value t78317 = P15_42544; ({ const Value t78318[] = {(truthy(box11_42532) ? glue({TX(89), Value(((-W9_42533) * 0.86)), TX(1), Value((h4_42530 * 0.45)), TX(2726), Value((W9_42533 * 1.72)), TX(2727), Value((h4_42530 * 0.3)), TX(2726), Value(((-W9_42533) * 1.72)), TX(91)}) : glass3_42536), TX(70)}; invoke(t78317, NM(116), SITE(48683), t78318, uint32_t(2)); }); });
(void)({ const Value t78319 = P15_42544; ({ const Value t78320[] = {TX(117), glue({TX(89), Value((W9_42533 * 0.6)), TX(1), Value((low9_42537 * 0.62)), TX(2726), Value((W9_42533 * 0.3)), TX(2727), Value((low9_42537 * 0.16)), TX(2726), Value(((-W9_42533) * 0.3)), TX(91)})}; invoke(t78319, NM(133), SITE(48684), t78320, uint32_t(2)); }); });
(void)({ const Value t78321 = P15_42544; ({ const Value t78322[] = {glue({TX(89), Value(((-W9_42533) * 0.5)), TX(1), Value((low9_42537 * 0.3)), TX(2726), Value(W9_42533), TX(2727), Value((low9_42537 * 0.14)), TX(2726), Value((-W9_42533)), TX(91)}), TX(70)}; invoke(t78321, NM(116), SITE(48685), t78322, uint32_t(2)); }); });
(void)({ const Value t78323 = P15_42544; ({ const Value t78324[] = {glue({TX(89), Value(((-W9_42533) * 0.8)), TX(2728), Value((W9_42533 * 1.6)), TX(2730), Value(((-W9_42533) * 1.6)), TX(91)}), TX(119)}; invoke(t78323, NM(116), SITE(48686), t78324, uint32_t(2)); }); });
return undefined;
}
// f3 144844
Value w5146(const Call& c) { (void)c;   const double kS_42564 = num(c.fn->held_()[0]); const double S44_42556 = num(c.fn->held_()[1]); const double sideY_42565 = num(c.fn->held_()[2]); const double TT_42558 = num(c.fn->held_()[3]);  Value p_42931 = c[0]; 
return ({ Value t79556 = element(p_42931, 2.0); f5115(t79556, element(p_42931, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); });
}
// function 145273
Value w5240(const Call& c) { (void)c;   const Value wear5_43494 = c.fn->held_()[0]; const Value at__43480 = c.fn->held_()[1]; const Value V32_43481 = c.fn->held_()[2]; const Value x03_43495 = c.fn->held_()[3]; const Value N36_43482 = c.fn->held_()[4]; const Value put7_42604 = c.fn->held_()[5]; const Value names6_43476 = c.fn->held_()[6]; const Value c2_42569 = c.fn->held_()[7]; const double S44_42556 = num(c.fn->held_()[8]); const double TT_42558 = num(c.fn->held_()[9]); const Value V5_42603 = c.fn->held_()[10]; const Value len3_42562 = c.fn->held_()[11];  Value a2_43496 = c[0]; Value b_43497 = c[1]; Value e_43498 = c[2]; Value na_43499 = c[3]; Value nb_43500 = c[4]; Value ne_43501 = c[5]; Value k_43502 = c[6]; 
bool paint4_43503 = equal(k_43502, TX(120)); Value uv_43504 = (paint4_43503 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79866 = at__43480; const Value t79867 = ({ const Value t79868 = element(wear5_43494, k_43502); truthy(t79868) ? t79868 : k_43502; }); Value t79865 = element(t79866, t79867); if (!truthy(t79865)) { t79865 = f5235(k_43502, ({ const Value t79869 = element(wear5_43494, k_43502); truthy(t79869) ? t79869 : k_43502; }), names6_43476, c2_42569, S44_42556, TT_42558); put(t79866, t79867, t79865); } t79865; })); Value A3_43505 = ({ const Value t79872 = ({ const Value t79870 = listed({a2_43496, b_43497, e_43498}); ({ const Value t79871[] = {V32_43481}; invoke(t79870, NM(16), SITE(49528), t79871, uint32_t(1)); }); }); ({ const Value t79873[] = {Value(function(w5241, "", 1, {x03_43495}, 2))}; invoke(t79872, NM(16), SITE(49529), t79873, uint32_t(1)); }); }); Value M32_43506 = ({ const Value t79874 = listed({na_43499, nb_43500, ne_43501}); ({ const Value t79875[] = {N36_43482}; invoke(t79874, NM(16), SITE(49530), t79875, uint32_t(1)); }); }); Value m3_43507 = ({ const Value t79876 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t79877[] = {Value(function(w5242, "", 1, {M32_43506}, 2))}; invoke(t79876, NM(16), SITE(49531), t79877, uint32_t(1)); }); });
Value u_43508 = ({ const Value t79878 = element(A3_43505, 1.0); ({ const Value t79879[] = {Value(function(w5243, "", 2, {A3_43505}, 2))}; invoke(t79878, NM(16), SITE(49532), t79879, uint32_t(1)); }); }); Value w2_43509 = ({ const Value t79880 = element(A3_43505, 2.0); ({ const Value t79881[] = {Value(function(w5244, "", 2, {A3_43505}, 2))}; invoke(t79880, NM(16), SITE(49533), t79881, uint32_t(1)); }); });
for (Walk t79882(((({ double t79896 = ({ double t79891 = ({ double t79886 = ({ double t79885 = ({ Value t79883 = element(u_43508, 1.0); (num(t79883) * num(element(w2_43509, 2.0))); }); (t79885 - ({ Value t79884 = element(u_43508, 2.0); (num(t79884) * num(element(w2_43509, 1.0))); })); }); (t79886 * num(element(m3_43507, 0.0))); }); (t79891 + ({ double t79890 = ({ double t79889 = ({ Value t79887 = element(u_43508, 2.0); (num(t79887) * num(element(w2_43509, 0.0))); }); (t79889 - ({ Value t79888 = element(u_43508, 0.0); (num(t79888) * num(element(w2_43509, 2.0))); })); }); (t79890 * num(element(m3_43507, 1.0))); })); }); (t79896 + ({ double t79895 = ({ double t79894 = ({ Value t79892 = element(u_43508, 0.0); (num(t79892) * num(element(w2_43509, 1.0))); }); (t79894 - ({ Value t79893 = element(u_43508, 1.0); (num(t79893) * num(element(w2_43509, 0.0))); })); }); (t79895 * num(element(m3_43507, 2.0))); })); }) >= 0.0) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79882.next();) { Value i_43516 = t79882.now();
(void)({ Value t79897 = element(A3_43505, i_43516); f5117(t79897, uv_43504, Value((paint4_43503 ? 1.0 : 0.0)), Value(0.0), element(M32_43506, i_43516), V5_42603, len3_42562); });
}
return undefined;
}
// function 145296
Value w5252(const Call& c) { (void)c;   const Value g_43539 = c.fn->held_()[0];  Value p_43543 = c[0]; 
return ({ const Value t79922 = p_43543; ({ const Value t79923[] = {Value(function(w5253, "", 2, {g_43539}, 2))}; invoke(t79922, NM(16), SITE(49539), t79923, uint32_t(1)); }); });
}
// o 145586
Value f5273(double R6_43625, Value c2_43626, Value P15_43610) { 
return ({ const Value t80052 = P15_43610; ({ const Value t80053[] = {glue({TX(89), Value((30.0 - R6_43625)), TX(2757), Value(R6_43625), TX(1), Value(R6_43625), TX(2758), Value((30.0 + R6_43625)), TX(2757), Value(R6_43625), TX(1), Value(R6_43625), TX(2758), Value((30.0 - R6_43625)), TX(2759)}), c2_43626}; invoke(t80052, NM(116), SITE(49596), t80053, uint32_t(2)); }); });
}
// put7 147989
Value f5316(Value p_43931, Value o_43932, Value y_43933, double x_43934, double along4_43935, Value a2_43936, Value b_43937, Value c2_43938, Value d_43939, Value q2_43940, Value E2_43926, Box* n3_43927) { Globals& G = *now_; 
(void)({ Value t80549 = G.B13_4910; double t80550 = ({ const double t80547 = num(n3_43927->v); n3_43927->v = Value((t80547 + 1.0)); t80547; }); ({ const double t80548 = ({ Value t80546 = ({ Value t80545 = get(p_43931, NM(7), SITE(49926)); add(t80545, Value((std::cos(num(get(p_43931, NM(60), SITE(49927)))) * num(o_43932)))); }); (num(t80546) - num(element(E2_43926, 0.0))); }); put(t80549, Value(t80550), Value(t80548)); t80548; }); });
(void)({ Value t80553 = G.B13_4910; double t80554 = ({ const double t80551 = num(n3_43927->v); n3_43927->v = Value((t80551 + 1.0)); t80551; }); ({ const double t80552 = (num(y_43933) - num(element(E2_43926, 1.0))); put(t80553, Value(t80554), Value(t80552)); t80552; }); });
(void)({ Value t80559 = G.B13_4910; double t80560 = ({ const double t80557 = num(n3_43927->v); n3_43927->v = Value((t80557 + 1.0)); t80557; }); ({ const double t80558 = ({ Value t80556 = ({ Value t80555 = get(p_43931, NM(522), SITE(49928)); add(t80555, Value((std::sin(num(get(p_43931, NM(60), SITE(49929)))) * num(o_43932)))); }); (num(t80556) - num(element(E2_43926, 2.0))); }); put(t80559, Value(t80560), Value(t80558)); t80558; }); });
(void)({ Value t80563 = G.B13_4910; ({ const double t80562 = x_43934; put(t80563, Value(({ const double t80561 = num(n3_43927->v); n3_43927->v = Value((t80561 + 1.0)); t80561; })), Value(t80562)); t80562; }); });
(void)({ Value t80566 = G.B13_4910; ({ const double t80565 = along4_43935; put(t80566, Value(({ const double t80564 = num(n3_43927->v); n3_43927->v = Value((t80564 + 1.0)); t80564; })), Value(t80565)); t80565; }); });
(void)({ Value t80569 = G.B13_4910; ({ const Value t80568 = a2_43936; put(t80569, Value(({ const double t80567 = num(n3_43927->v); n3_43927->v = Value((t80567 + 1.0)); t80567; })), t80568); t80568; }); });
(void)({ Value t80572 = G.B13_4910; ({ const Value t80571 = b_43937; put(t80572, Value(({ const double t80570 = num(n3_43927->v); n3_43927->v = Value((t80570 + 1.0)); t80570; })), t80571); t80571; }); });
(void)({ Value t80575 = G.B13_4910; ({ const Value t80574 = c2_43938; put(t80575, Value(({ const double t80573 = num(n3_43927->v); n3_43927->v = Value((t80573 + 1.0)); t80573; })), t80574); t80574; }); });
(void)({ Value t80578 = G.B13_4910; ({ const Value t80577 = d_43939; put(t80578, Value(({ const double t80576 = num(n3_43927->v); n3_43927->v = Value((t80576 + 1.0)); t80576; })), t80577); t80577; }); });
{ double i_43941 = 0.0;
for (; (i_43941 < 16.0); (i_43941 = (i_43941 + 1.0))) {
(void)({ Value t80582 = G.B13_4910; double t80583 = ({ const double t80580 = num(n3_43927->v); n3_43927->v = Value((t80580 + 1.0)); t80580; }); ({ const Value t80581 = element(q2_43940, i_43941); put(t80582, Value(t80583), t80581); t80581; }); });
} }
return undefined;
}
// moment 169494
Value f5535(Value t_45577) { Globals& G = *now_; 
(void)(t_45577 = Value(({ Value t83880 = t_45577; Jmod(num(t83880), G.ROUND_5615); })));
return made(SHAPE(828), {Value((24.0 * num(({ double t83887 = ({ double t83885 = ({ Value t83883 = ({ const Value t83881[] = {Value(0.7), Value(1.25), t_45577}; call(G.ease17_5613, undefined, t83881, uint32_t(3)); }); (num(t83883) - num(({ const Value t83882[] = {Value(2.0), Value(2.5), t_45577}; call(G.ease17_5613, undefined, t83882, uint32_t(3)); }))); }); (t83885 - num(({ const Value t83884[] = {Value(4.2), Value(4.75), t_45577}; call(G.ease17_5613, undefined, t83884, uint32_t(3)); }))); }); add(Value(t83887), ({ const Value t83886[] = {Value(5.5), Value(6.0), t_45577}; call(G.ease17_5613, undefined, t83886, uint32_t(3)); })); })))), Value(({ Value t83890 = add(Value(1.0), ({ const Value t83888[] = {Value(1.05), Value(1.95), t_45577}; call(G.ease17_5613, undefined, t83888, uint32_t(3)); })); (num(t83890) - num(({ const Value t83889[] = {Value(4.55), Value(5.45), t_45577}; call(G.ease17_5613, undefined, t83889, uint32_t(3)); }))); }))});
}
// on14 171769
Value f5558(Value f3_45775, Box* canHave2_45700, Value place9_45765) { 
return ({ const Value t84184 = ({ const Value t84183[] = {place9_45765}; call(canHave2_45700->v, undefined, t84183, uint32_t(1)); }); ({ const Value t84185[] = {f3_45775}; invoke(t84184, NM(443), SITE(52767), t84185, uint32_t(1)); }); });
}
// function 173186
Value w5704(const Call& c) { (void)c;     const Value t85297 = listOf(c[0]); Value k_46199 = element(t85297, 0.0); Value label2_46200 = element(t85297, 1.0); Value note2_46201 = element(t85297, 2.0); Value off3_46202 = element(t85297, 3.0); 
return made(SHAPE(885), {k_46199, label2_46200, note2_46201, ({ const Value t85298 = off3_46202; truthy(t85298) ? t85298 : TX(2); })});
}
// function 173512
Value w5746(const Call& c) { (void)c;     Value q2_46366 = c[0]; 
return made(SHAPE(897), {({ const Value t85650 = get(q2_46366, NM(80), SITE(54232)); truthy(t85650) ? t85650 : TX(2); }), get(q2_46366, NM(91), SITE(54233)), ({ const Value t85651 = get(q2_46366, NM(1146), SITE(54234)); truthy(t85651) ? t85651 : TX(2); }), get(q2_46366, NM(1145), SITE(54235)), ({ const Value t85652 = get(q2_46366, NM(507), SITE(54236)); !t85652.none() ? t85652 : null; }), ({ const Value t85653 = get(q2_46366, NM(143), SITE(54237)); truthy(t85653) ? t85653 : TX(2); }), Value(!!truthy(get(q2_46366, NM(1077), SITE(54238))))});
}
// function 174396
Value w5842(const Call& c) { (void)c;     Value h4_46681 = c[0]; 
return Value(less(get(h4_46681, NM(502), SITE(55160)), Value(90.0), 2));
}
// k 175767
double f5903(Value i_46900, Value e_46896, Value s2_46895) { Globals& G = *now_; 
return ({ Value t87479 = ({ Value t87477 = get(element(G.T5_5772, i_46900), NM(2022), SITE(55864)); element(t87477, get(e_46896, NM(1458), SITE(55865))); }); (num(t87479) * num(({ const Value t87478[] = {s2_46895, e_46896, i_46900, get(e_46896, NM(1458), SITE(55866))}; call(G.flatK_5862, undefined, t87478, uint32_t(4)); }))); });
}
// settleIn 175857
Value f5918(Value s2_46951, Value res_46952) { Globals& G = *now_; 
Value e_46953 = get(s2_46951, NM(2255), SITE(56110));
(void)({ const Value t87669[] = {({ const Value t87670 = e_46953; !truthy(t87670) ? t87670 : Value(equal(get(e_46953, NM(1913), SITE(56111)), TX(969))); }), TX(3656)}; call(G.need2_5943, undefined, t87669, uint32_t(2)); });
(void)({ const Value t87671 = Value(array()); set(s2_46951, NM(2254), t87671, SITE(56112)); t87671; });
(void)({ const Value t87672 = null; set(e_46953, NM(2210), t87672, SITE(56113)); t87672; });
Value car3_46954 = ({ const Value t87673[] = {s2_46951}; call(G.carOf2_5967, undefined, t87673, uint32_t(1)); }); Value start3_46955 = f5907(s2_46951, car3_46954); Value notes_46956 = ({ const Value t87674 = Value(array()); set(e_46953, NM(1884), t87674, SITE(56114)); t87674; }); Value me_46957 = made(SHAPE(918), {Value(({ const double t87675 = num(get(res_46952, NM(1600), SITE(56115))); truthy(t87675) ? t87675 : 0.0; })), (looseEqual(get(res_46952, NM(2105), SITE(56117)), null) ? null : Value(num(get(res_46952, NM(2105), SITE(56116))))), (equal(get(e_46953, NM(1230), SITE(56119)), TX(3657)) ? null : get(e_46953, NM(2306), SITE(56118)))});
(void)({ const double t87676 = 0.0; set(e_46953, NM(1294), Value(t87676), SITE(56120)); t87676; });
(void)({ const Value t87677 = get(e_46953, NM(2104), SITE(56121)); ({ const Value t87678[] = {({ Obj* t87679 = object(3); copyInto(t87679, me_46957); t87679->put(NM(2023), ({ const Value t87680 = get(res_46952, NM(2023), SITE(56122)); !t87680.none() ? t87680 : null; })); t87679->put(NM(1230), get(e_46953, NM(1230), SITE(56123))); Value{t87679}; })}; invoke(t87677, NM(2), SITE(56124), t87678, uint32_t(1)); }); });
({ const Value t87681 = get(s2_46951, NM(2104), SITE(56125)); const Value t87683 = get(t87681, NM(293), SITE(56126)); const double t87684 = (num(t87683) + 1.0); set(t87681, NM(293), Value(t87684), SITE(56127)); t87684; });
({ const Value t87685 = car3_46954; const Value t87687 = get(t87685, NM(293), SITE(56128)); const double t87688 = (num(t87687) + 1.0); set(t87685, NM(293), Value(t87688), SITE(56129)); t87688; });
(void)({ const Value t87689[] = {car3_46954, Value(0.005)}; call(G.learn_5889, undefined, t87689, uint32_t(2)); });
if (truthy(get(car3_46954, NM(2164), SITE(56130)))) {
({ const Value t87690 = car3_46954; const Value t87692 = get(t87690, NM(2164), SITE(56131)); const double t87693 = (num(t87692) + 1.0); set(t87690, NM(2164), Value(t87693), SITE(56132)); t87693; });
}
bool race2_46958 = equal(get(e_46953, NM(1230), SITE(56133)), TX(3356));
if (race2_46958) {
(void)({ const bool t87694 = (!equal(get(e_46953, NM(2152), SITE(56134)), Value(false)) && equal(get(res_46952, NM(488), SITE(56135)), Value(2.0))); set(e_46953, NM(2152), Value(t87694), SITE(56136)); t87694; });
}
Value hurt_46959 = f5919(s2_46951, e_46953, car3_46954, res_46952, start3_46955, notes_46956);
if (!looseEqual(get(me_46957, NM(2105), SITE(56137)), null)) {
{
(void)({ const Value t87695 = get(car3_46954, NM(2104), SITE(56138)); ({ const Value t87696[] = {({ Obj* t87697 = object(7); t87697->put(NM(473), get(e_46953, NM(1458), SITE(56139))); t87697->put(NM(2105), ({ const Value t87698[] = {get(me_46957, NM(2105), SITE(56140))}; call(G.r3_5754, undefined, t87698, uint32_t(1)); })); t87697->put(NM(1600), ({ const Value t87699[] = {get(me_46957, NM(1600), SITE(56141))}; call(G.r3_5754, undefined, t87699, uint32_t(1)); })); t87697->put(NM(4), ({ const Value t87700[] = {s2_46951}; call(G.stamp2_5870, undefined, t87700, uint32_t(1)); })); t87697->put(NM(126), Value((truthy(get(hurt_46959, NM(1124), SITE(56142))) ? 1.0 : 0.0))); t87697->put(NM(103), get(start3_46955, NM(221), SITE(56143))); copyInto(t87697, (truthy(({ const Value t87702[] = {e_46953}; call(G.groundOf_5857, undefined, t87702, uint32_t(1)); })) ? made(SHAPE(965), {({ const Value t87701[] = {e_46953}; call(G.groundOf_5857, undefined, t87701, uint32_t(1)); })}) : Value(object()))); Value{t87697}; })}; invoke(t87695, NM(2), SITE(56144), t87696, uint32_t(1)); }); });
if (less(lengthOf(get(car3_46954, NM(2104), SITE(56145)), SITE(56146)), Value(14.0), 1)) {
(void)({ const Value t87703 = get(car3_46954, NM(2104), SITE(56147)); invoke(t87703, NM(224), SITE(56148), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t87706 = (((!truthy(get(e_46953, NM(2349), SITE(56149))) && equal(get(e_46953, NM(1458), SITE(56150)), Value(2.0))) && !truthy(get(e_46953, NM(1128), SITE(56151)))) && !truthy(({ const Value t87704[] = {e_46953}; call(G.groundOf_5857, undefined, t87704, uint32_t(1)); }))); !t87706 ? Value(t87706) : ({ const Value t87705[] = {e_46953}; call(G.atHome_5860, undefined, t87705, uint32_t(1)); }); }))) {
(void)({ Value t87711 = get(s2_46951, NM(555), SITE(56155)); Value t87712 = get(car3_46954, NM(532), SITE(56156)); ({ const double t87710 = ({ Value t87709 = ({ const Value t87708 = ({ Value t87707 = get(s2_46951, NM(555), SITE(56152)); element(t87707, get(car3_46954, NM(532), SITE(56153))); }); !t87708.none() ? t87708 : Value(99.0); }); Jmin(num(t87709), num(get(me_46957, NM(2105), SITE(56154)))); }); put(t87711, t87712, Value(t87710)); t87710; }); });
}
if (equal(get(e_46953, NM(1458), SITE(56157)), Value(2.0))) {
{
Value at19_46963 = (truthy(({ const Value t87715[] = {e_46953}; call(G.atHome_5860, undefined, t87715, uint32_t(1)); })) ? get(get(s2_46951, NM(2104), SITE(56158)), NM(2086), SITE(56159)) : (!truthy(get(e_46953, NM(611), SITE(56163))) ? ({ const Value t87714 = get(s2_46951, NM(2104), SITE(56162)); Value t87713 = get(t87714, NM(57), SITE(56160)); if (!truthy(t87713)) { t87713 = Value(object()); set(t87714, NM(57), t87713, SITE(56161)); } t87713; }) : null)); Value b_46964 = ({ Value t87717; t87717 = ({ const Value t87718 = at19_46963; if (t87718.none()) goto L87716; element(t87718, get(car3_46954, NM(532), SITE(56164))); }); L87716: t87717; });
if (truthy(({ const Value t87719 = at19_46963; !truthy(t87719) ? t87719 : Value((!truthy(b_46964) || less(get(me_46957, NM(2105), SITE(56165)), b_46964, 0))); }))) {
(void)({ Value t87722 = get(car3_46954, NM(532), SITE(56167)); ({ const Value t87721 = ({ const Value t87720[] = {get(me_46957, NM(2105), SITE(56166))}; call(G.r3_5754, undefined, t87720, uint32_t(1)); }); put(at19_46963, t87722, t87721); t87721; }); });
}
(void)f5853(s2_46951, TX(3503), made(SHAPE(966), {get(car3_46954, NM(532), SITE(56168)), get(me_46957, NM(2105), SITE(56169))}));
}
}
}
}
if (truthy(({ const bool t87723 = less(get(e_46953, NM(1458), SITE(56170)), Value(0.0), 1); t87723 ? Value(t87723) : get(e_46953, NM(1445), SITE(56171)); }))) {
{
for (Walk t87724(get(car3_46954, NM(2147), SITE(56172))); t87724.next();) { Value x_46965 = t87724.now();
if (truthy(({ const Value t87734 = ({ const Value t87732 = ({ const bool t87730 = !truthy(get(x_46965, NM(2131), SITE(56173))); !t87730 ? Value(t87730) : ({ const bool t87729 = less(({ const Value t87725 = get(x_46965, NM(127), SITE(56174)); !t87725.none() ? t87725 : Value(1.0); }), Value(0.6), 3); t87729 ? Value(t87729) : ({ const bool t87728 = less(({ const Value t87726 = get(car3_46954, NM(2201), SITE(56175)); truthy(t87726) ? t87726 : Value(0.0); }), Value(20.0), 3); !t87728 ? Value(t87728) : ({ const Value t87727[] = {car3_46954, x_46965}; call(G.plain11_5898, undefined, t87727, uint32_t(2)); }); }); }); }); !truthy(t87732) ? t87732 : Value(equal(get(({ Value t87731 = G.FAULTS_5789; element(t87731, get(x_46965, NM(116), SITE(56176))); }), NM(1870), SITE(56177)), TX(2387))); }); !truthy(t87734) ? t87734 : ({ const Value t87733[] = {s2_46951, Value(0.5)}; call(G.hit_5763, undefined, t87733, uint32_t(2)); }); }))) {
{
(void)({ const bool t87735 = true; set(x_46965, NM(2131), Value(t87735), SITE(56178)); t87735; });
if (!truthy(get(hurt_46959, NM(2372), SITE(56179)))) {
(void)({ const Value t87736 = notes_46956; ({ const Value t87737[] = {get(({ const Value t87738[] = {get(x_46965, NM(116), SITE(56180)), get(car3_46954, NM(532), SITE(56181))}; call(G.faultOf_5799, undefined, t87738, uint32_t(2)); }), NM(186), SITE(56182))}; invoke(t87736, NM(2), SITE(56183), t87737, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_46953, NM(1128), SITE(56184)))) {
(void)f5795(s2_46951, car3_46954, Value(1.0));
}
if (equal(get(e_46953, NM(83), SITE(56185)), TX(3554))) {
(void)({ Value t87741 = get(s2_46951, NM(2158), SITE(56186)); ({ const Value t87740 = ({ const Value t87739[] = {s2_46951}; call(G.stamp2_5870, undefined, t87739, uint32_t(1)); }); set(t87741, NM(446), t87740, SITE(56187)); t87740; }); });
}
Value dead2_46960 = get(hurt_46959, NM(2373), SITE(56188));
if (equal(get(e_46953, NM(1230), SITE(56189)), TX(3657))) {
{
({ const Value t87742 = e_46953; const Value t87744 = get(t87742, NM(2340), SITE(56190)); const double t87745 = (num(t87744) - 1.0); set(t87742, NM(2340), Value(t87745), SITE(56191)); t87745; });
(void)({ const Value t87746 = TX(3638); set(e_46953, NM(1913), t87746, SITE(56192)); t87746; });
(void)({ const Value t87750 = (looseEqual(get(me_46957, NM(2105), SITE(56198)), null) ? TX(3658) : glue({({ const Value t87747[] = {get(me_46957, NM(2105), SITE(56193)), Value(3.0)}; call(G.sec5_5758, undefined, t87747, uint32_t(2)); }), (truthy(get(res_46952, NM(2023), SITE(56194))) ? TX(2) : TX(2)), TX(3659), (less(get(me_46957, NM(1600), SITE(56197)), Value(0.0), 0) ? add(TX(3660), ({ const Value t87748[] = {Value((-num(get(me_46957, NM(1600), SITE(56195))))), Value(3.0)}; call(G.sec5_5758, undefined, t87748, uint32_t(2)); })) : ({ const Value t87749[] = {get(me_46957, NM(1600), SITE(56196)), Value(3.0)}; call(G.sec5_5758, undefined, t87749, uint32_t(2)); })), TX(2884)})); set(e_46953, NM(2374), t87750, SITE(56199)); t87750; });
if (truthy(({ const Value t87751 = get(e_46953, NM(2305), SITE(56200)); !truthy(t87751) ? t87751 : Value(!looseEqual(get(me_46957, NM(2105), SITE(56201)), null)); }))) {
(void)({ const Value t87755 = ({ const Value t87752[] = {e_46953, ({ const Value t87753[] = {car3_46954, get(e_46953, NM(1458), SITE(56202)), ({ const Value t87754[] = {e_46953}; call(G.groundOf_5857, undefined, t87754, uint32_t(1)); })}; call(G.expected_5864, undefined, t87753, uint32_t(3)); })}; call(G.clampDial_5983, undefined, t87752, uint32_t(2)); }); set(e_46953, NM(2306), t87755, SITE(56203)); t87755; });
}
if (truthy(dead2_46960)) {
{
(void)({ const Value t87756 = get(e_46953, NM(2253), SITE(56204)); ({ const Value t87757[] = {dead2_46960}; invoke(t87756, NM(2), SITE(56205), t87757, uint32_t(1)); }); });
(void)({ const Value t87758 = TX(3306); set(e_46953, NM(1913), t87758, SITE(56206)); t87758; });
(void)({ const bool t87759 = false; set(e_46953, NM(2375), Value(t87759), SITE(56207)); t87759; });
(void)({ const bool t87760 = true; set(e_46953, NM(2162), Value(t87760), SITE(56208)); t87760; });
}
} else {
if ((equal(get(e_46953, NM(83), SITE(56209)), TX(3554)) && less(get(e_46953, NM(2340), SITE(56210)), Value(0.0), 2))) {
(void)f5929(s2_46951);
}
}
return undefined;
}
}
if (equal(get(e_46953, NM(83), SITE(56211)), TX(3552))) {
{
(void)f5928(s2_46951, e_46953, car3_46954, me_46957, dead2_46960);
return undefined;
}
}
Value o_46961 = ({ const Value t87761[] = {me_46957, get(e_46953, NM(2211), SITE(56212)), made(SHAPE(967), {get(e_46953, NM(2305), SITE(56213)), get(e_46953, NM(1143), SITE(56214)), get(e_46953, NM(211), SITE(56215))})}; call(G.decide_8309, undefined, t87761, uint32_t(3)); });
if (truthy(({ const Value t87763 = ({ const Value t87762 = get(e_46953, NM(1001), SITE(56216)); !truthy(t87762) ? t87762 : Value(equal(get(e_46953, NM(2347), SITE(56217)), TX(3643))); }); !truthy(t87763) ? t87763 : get(o_46961, NM(154), SITE(56218)); }))) {
{
(void)({ const bool t87764 = true; set(e_46953, NM(2376), Value(t87764), SITE(56219)); t87764; });
}
}
({ const Value t87765 = get(s2_46951, NM(2104), SITE(56220)); const Value t87767 = get(t87765, NM(1177), SITE(56221)); const double t87768 = (num(t87767) + 1.0); set(t87765, NM(1177), Value(t87768), SITE(56222)); t87768; });
if (less(get(me_46957, NM(1600), SITE(56223)), Value(0.0), 0)) {
({ const Value t87769 = get(s2_46951, NM(2104), SITE(56224)); const Value t87771 = get(t87769, NM(1888), SITE(56225)); const double t87772 = (num(t87771) + 1.0); set(t87769, NM(1888), Value(t87772), SITE(56226)); t87772; });
}
if ((!truthy(get(o_46961, NM(154), SITE(56227))) && (equal(get(o_46961, NM(2307), SITE(56228)), TX(3369)) || equal(get(o_46961, NM(2307), SITE(56229)), TX(3368))))) {
({ const Value t87773 = get(s2_46951, NM(2104), SITE(56230)); const Value t87775 = get(t87773, NM(2296), SITE(56231)); const double t87776 = (num(t87775) + 1.0); set(t87773, NM(2296), Value(t87776), SITE(56232)); t87776; });
}
(void)f5853(s2_46951, ((less(get(me_46957, NM(1600), SITE(56233)), Value(0.0), 0) || (!truthy(get(o_46961, NM(154), SITE(56234))) && equal(get(o_46961, NM(2307), SITE(56235)), TX(3369)))) ? TX(3504) : TX(3499)), undefined);
if (equal(get(e_46953, NM(83), SITE(56236)), TX(985))) {
{
(void)({ Value t87778 = get(s2_46951, NM(2158), SITE(56238)); ({ const Value t87777 = get(e_46953, NM(2310), SITE(56237)); set(t87778, NM(2363), t87777, SITE(56239)); t87777; }); });
(void)({ Value t87786 = get(s2_46951, NM(2158), SITE(56246)); ({ const double t87785 = ({ Value t87784 = ({ const Value t87779 = get(get(s2_46951, NM(2158), SITE(56240)), NM(2364), SITE(56241)); !t87779.none() ? t87779 : Value(0.0); }); Jmax(num(t87784), num(({ const Value t87782 = ({ const Value t87780 = global(NM(50), SITE(56242)); ({ const Value t87781[] = {G.CLASSES_5803}; invoke(t87780, NM(112), SITE(56243), t87781, uint32_t(1)); }); }); ({ const Value t87783[] = {get(e_46953, NM(2310), SITE(56244))}; invoke(t87782, NM(229), SITE(56245), t87783, uint32_t(1)); }); }))); }); set(t87786, NM(2364), Value(t87785), SITE(56247)); t87785; }); });
}
}
if (truthy(({ const Value t87787[] = {get(e_46953, NM(2347), SITE(56248))}; call(G.isRival_5874, undefined, t87787, uint32_t(1)); }))) {
(void)({ Value t87788 = get(e_46953, NM(2347), SITE(56249)); f5925(s2_46951, t87788, get(o_46961, NM(154), SITE(56250)), car3_46954, e_46953); });
}
(void)({ const Value t87789 = o_46961; set(e_46953, NM(1320), t87789, SITE(56251)); t87789; });
(void)({ const Value t87790 = get(e_46953, NM(15), SITE(56252)); set(e_46953, NM(2377), t87790, SITE(56253)); t87790; });
(void)({ const Value t87791 = f5926(s2_46951, e_46953, me_46957, o_46961); set(e_46953, NM(2374), t87791, SITE(56254)); t87791; });
(void)({ const Value t87797 = (truthy(({ const Value t87796 = ({ const Value t87795[] = {get(e_46953, NM(2347), SITE(56260))}; call(G.isRival_5874, undefined, t87795, uint32_t(1)); }); !truthy(t87796) ? t87796 : Value(!truthy(get(e_46953, NM(2035), SITE(56261)))); })) ? ({ const Value t87792 = G.TALE_6025; ({ const Value t87793[] = {s2_46951, get(e_46953, NM(2347), SITE(56255)), (truthy(get(o_46961, NM(154), SITE(56256))) ? TX(2290) : TX(2564)), ({ Value t87794 = get(s2_46951, NM(2181), SITE(56257)); element(t87794, get(e_46953, NM(2347), SITE(56258))); })}; invoke(t87792, NM(69), SITE(56259), t87793, uint32_t(4)); }); }) : TX(2)); set(e_46953, NM(2265), t87797, SITE(56262)); t87797; });
if (truthy(get(o_46961, NM(154), SITE(56263)))) {
{
({ const Value t87798 = get(s2_46951, NM(2104), SITE(56264)); const Value t87800 = get(t87798, NM(2235), SITE(56265)); const double t87801 = (num(t87800) + 1.0); set(t87798, NM(2235), Value(t87801), SITE(56266)); t87801; });
({ const Value t87802 = e_46953; const Value t87804 = get(t87802, NM(2235), SITE(56267)); const double t87805 = (num(t87804) + 1.0); set(t87802, NM(2235), Value(t87805), SITE(56268)); t87805; });
(void)({ const Value t87806 = get(e_46953, NM(1054), SITE(56269)); ({ const Value t87807[] = {get(e_46953, NM(2347), SITE(56270))}; invoke(t87806, NM(2), SITE(56271), t87807, uint32_t(1)); }); });
(void)f5853(s2_46951, TX(3501), undefined);
if (truthy(({ const Value t87808[] = {get(e_46953, NM(2347), SITE(56272))}; call(G.isRival_5874, undefined, t87808, uint32_t(1)); }))) {
(void)f5853(s2_46951, TX(3502), made(SHAPE(968), {get(e_46953, NM(2347), SITE(56273))}));
}
(void)({ const Value t87809[] = {s2_46951, Value((less(get(s2_46951, NM(91), SITE(56274)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5837, undefined, t87809, uint32_t(2)); });
if (equal(get(e_46953, NM(83), SITE(56275)), TX(985))) {
(void)({ const Value t87810[] = {s2_46951, e_46953, TX(3155), Value(10.0)}; call(G.gain_5980, undefined, t87810, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t87811 = get(o_46961, NM(2307), SITE(56276)); set(e_46953, NM(1870), t87811, SITE(56277)); t87811; });
if (equal(get(e_46953, NM(83), SITE(56278)), TX(985))) {
(void)({ const Value t87812[] = {s2_46951, e_46953, get(e_46953, NM(2347), SITE(56279)), Value(10.0)}; call(G.gain_5980, undefined, t87812, uint32_t(4)); });
}
}
}
if (truthy(dead2_46960)) {
{
(void)({ const Value t87813 = get(e_46953, NM(2253), SITE(56280)); ({ const Value t87814[] = {dead2_46960}; invoke(t87813, NM(2), SITE(56281), t87814, uint32_t(1)); }); });
(void)({ const bool t87815 = true; set(e_46953, NM(2162), Value(t87815), SITE(56282)); t87815; });
}
}
bool last4_46962 = ({ Value t87816 = get(e_46953, NM(15), SITE(56283)); less(t87816, get(e_46953, NM(1177), SITE(56284)), 3); });
if (truthy(({ const Value t87818 = ({ const Value t87817 = get(o_46961, NM(154), SITE(56285)); !truthy(t87817) ? t87817 : Value(!last4_46962); }); !truthy(t87818) ? t87818 : Value(!truthy(dead2_46960)); }))) {
{
(void)({ const Value t87819 = TX(3307); set(e_46953, NM(1913), t87819, SITE(56286)); t87819; });
return undefined;
}
}
if (truthy(({ const Value t87820 = get(o_46961, NM(154), SITE(56287)); !truthy(t87820) ? t87820 : Value(last4_46962); }))) {
{
(void)({ const bool t87821 = true; set(e_46953, NM(2266), Value(t87821), SITE(56288)); t87821; });
(void)({ const Value t87822 = TX(2896); set(e_46953, NM(1913), t87822, SITE(56289)); t87822; });
}
} else {
if (truthy(get(o_46961, NM(154), SITE(56290)))) {
{
(void)({ const Value t87823 = TX(2896); set(e_46953, NM(1913), t87823, SITE(56291)); t87823; });
(void)({ const Value t87824 = get(e_46953, NM(2253), SITE(56292)); ({ const Value t87825[] = {TX(3661)}; invoke(t87824, NM(2), SITE(56293), t87825, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87826 = TX(3306); set(e_46953, NM(1913), t87826, SITE(56294)); t87826; });
(void)({ const bool t87828 = ((((!!truthy(get(e_46953, NM(2341), SITE(56295))) && equal(get(e_46953, NM(15), SITE(56296)), Value(1.0))) && !truthy(get(e_46953, NM(2362), SITE(56297)))) && !truthy(dead2_46960)) && ({ Value t87827 = get(s2_46951, NM(2121), SITE(56298)); less(t87827, get(e_46953, NM(2341), SITE(56299)), 3); })); set(e_46953, NM(2375), Value(t87828), SITE(56300)); t87828; });
if (last4_46962) {
(void)({ const bool t87829 = true; set(e_46953, NM(2378), Value(t87829), SITE(56301)); t87829; });
}
}
}
}
if ((equal(get(e_46953, NM(1913), SITE(56302)), TX(2896)) || !truthy(get(e_46953, NM(2375), SITE(56303))))) {
(void)({ const bool t87830 = false; set(e_46953, NM(2375), Value(t87830), SITE(56304)); t87830; });
}
return undefined;
}
// function 176548
Value w5974(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_47163 = c.fn->held_()[0]; const Value s2_47162 = c.fn->held_()[1];  Value q2_47184 = c[0]; 
Value m3_47185 = (truthy(get(q2_47184, NM(1128), SITE(57354))) ? listed({made(SHAPE(945), {TX(2)})}) : ({ const Value t88895 = refs_47163; ({ const Value t88896[] = {Value(function(w5975, "", 1, {s2_47162, q2_47184}, 2))}; invoke(t88895, NM(16), SITE(57353), t88896, uint32_t(1)); }); })); Value good2_47186 = ({ const Value t88901 = ({ const Value t88897 = m3_47185; ({ const Value t88898[] = {Value(function(w5976, "", 1, {}, 2))}; invoke(t88897, NM(208), SITE(57355), t88898, uint32_t(1)); }); }); truthy(t88901) ? t88901 : ({ const Value t88899 = m3_47185; ({ const Value t88900[] = {Value(function(w5977, "", 1, {}, 2))}; invoke(t88899, NM(208), SITE(57356), t88900, uint32_t(1)); }); }); }); double fast_47187 = (truthy(({ const Value t88910 = get(q2_47184, NM(2342), SITE(57362)); !truthy(t88910) ? t88910 : ({ Value t88908; t88908 = ({ const Value t88909 = good2_47186; if (t88909.none()) goto L88907; get(t88909, NM(1146), SITE(57363)); }); L88907: t88908; }); })) ? ({ double t88906 = f5779(get(good2_47186, NM(1146), SITE(57357)), undefined, undefined); (t88906 / num(({ const Value t88902 = global(NM(14), SITE(57358)); ({ Arr* t88903 = array(1); spread(t88903, ({ const Value t88904 = get(q2_47184, NM(1516), SITE(57359)); ({ const Value t88905[] = {Value(function(w5978, "", 1, {}, 2))}; invoke(t88904, NM(16), SITE(57360), t88905, uint32_t(1)); }); })); const Value t88903r = invoke(t88902, NM(134), SITE(57361), t88903->a, uint32_t(t88903->n)); keep(t88903); t88903r; }); }))); }) : 1.0);
return made(SHAPE(983), {q2_47184, (truthy(good2_47186) ? TX(2) : ({ const Value t88917 = element(({ const Value t88915 = ({ const Value t88913 = ({ const Value t88911 = m3_47185; ({ const Value t88912[] = {Value(function(w5979, "", 1, {}, 2))}; invoke(t88911, NM(16), SITE(57364), t88912, uint32_t(1)); }); }); ({ const Value t88914[] = {Value(function(w5980, "", 1, {}, 2))}; invoke(t88913, NM(70), SITE(57365), t88914, uint32_t(1)); }); }); ({ const Value t88916[] = {Value(function(w5981, "", 2, {}, 2))}; invoke(t88915, NM(78), SITE(57366), t88916, uint32_t(1)); }); }), 0.0); truthy(t88917) ? t88917 : TX(3968); })), (truthy(good2_47186) ? ({ const Value t88918 = get(good2_47186, NM(2344), SITE(57367)); !t88918.none() ? t88918 : Value(0.0); }) : ({ Value t88920 = get(q2_47184, NM(2249), SITE(57368)); add(t88920, ({ const Value t88919 = get(q2_47184, NM(2270), SITE(57369)); truthy(t88919) ? t88919 : Value(0.0); })); })), ({ const Value t88923 = ({ const Value t88922 = ({ const Value t88921 = get(q2_47184, NM(2342), SITE(57370)); !truthy(t88921) ? t88921 : Value((fast_47187 >= 1.04)); }); !truthy(t88922) ? t88922 : Value(!truthy(get(q2_47184, NM(2305), SITE(57371)))); }); !truthy(t88923) ? t88923 : Value(!truthy(get(q2_47184, NM(211), SITE(57372)))); }), Value(({ double t88935 = ({ double t88934 = ({ Value t88930 = ({ Value t88929 = ({ Value t88926 = ({ const Value t88924[] = {q2_47184}; call(G.RANK_6002, undefined, t88924, uint32_t(1)); }); add(t88926, Value((truthy(({ const Value t88925 = get(q2_47184, NM(2342), SITE(57373)); !truthy(t88925) ? t88925 : Value(less(get(get(s2_47162, NM(2104), SITE(57374)), NM(1177), SITE(57375)), Value(2.0), 1)); })) ? ((fast_47187 < 1.015) ? 5.0 : ((fast_47187 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t88929, Value((truthy(({ const Value t88928 = get(q2_47184, NM(2310), SITE(57376)); !truthy(t88928) ? t88928 : get(({ Value t88927 = get(s2_47162, NM(2289), SITE(57377)); element(t88927, get(q2_47184, NM(2310), SITE(57378))); }), NM(2311), SITE(57379)); })) ? 0.5 : 0.0))); }); (num(t88930) - (equal(get(q2_47184, NM(221), SITE(57380)), TX(3603)) ? 1.0 : 0.0)); }); (t88934 + (truthy(({ const Value t88933 = get(q2_47184, NM(1580), SITE(57381)); !truthy(t88933) ? t88933 : ({ const Value t88931 = refs_47163; ({ const Value t88932[] = {Value(function(w5982, "", 1, {s2_47162, q2_47184}, 2))}; invoke(t88931, NM(73), SITE(57382), t88932, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t88935 - (((equal(get(q2_47184, NM(83), SITE(57383)), TX(3581)) && !truthy(get(q2_47184, NM(1580), SITE(57384)))) && less(get(s2_47162, NM(91), SITE(57385)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 176551
Value w5983(const Call& c) { (void)c;     Value x_47197 = c[0]; Value y_47198 = c[1]; 
return Value(({ const double t88952 = ({ bool t88950 = !!truthy(get(x_47197, NM(442), SITE(57397))); (double(t88950) - double(!!truthy(get(y_47198, NM(442), SITE(57398))))); }); truthy(t88952) ? t88952 : ({ Value t88951 = get(y_47198, NM(2404), SITE(57399)); (num(t88951) - num(get(x_47197, NM(2404), SITE(57400)))); }); }));
}
// giveCoupe 176847
Value f6012(Value s2_47250) { Globals& G = *now_; 
if (truthy(({ const bool t89075 = !truthy(element(G.CARS6_5767, 59.0)); t89075 ? Value(t89075) : get(get(s2_47250, NM(2212), SITE(57544)), NM(2405), SITE(57545)); }))) {
return undefined;
}
(void)({ const double t89076 = 1.0; set(get(s2_47250, NM(2212), SITE(57546)), NM(2405), Value(t89076), SITE(57547)); t89076; });
Value c2_47251 = f5776(s2_47250, Value(59.0), Value(0.0));
(void)({ const Value t89077 = global(NM(50), SITE(57548)); ({ const Value t89078[] = {c2_47251, made(SHAPE(978), {TX(2652), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(912), {TX(3358), Value(88.0)})})}; invoke(t89077, NM(55), SITE(57549), t89078, uint32_t(2)); }); });
(void)({ const Value t89079 = get(s2_47250, NM(1516), SITE(57550)); ({ const Value t89080[] = {c2_47251}; invoke(t89079, NM(2), SITE(57551), t89080, uint32_t(1)); }); });
return undefined;
}
Value w6012(const Call& c) { (void)c;  return Value(f6012(c[0])); }
// function 177631
Value w6040(const Call& c) { (void)c;     Value p2_47443 = c[0]; 
for (Walk t89531(listed({Value(0.15), Value(0.85)})); t89531.next();) { Value a2_47444 = t89531.now();
(void)({ const Value t89532 = p2_47443; ({ const Value t89533[] = {add(a2_47444, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1843), Value(0.02)}; invoke(t89532, NM(171), SITE(57808), t89533, uint32_t(6)); }); });
}
(void)({ const Value t89534 = p2_47443; ({ const Value t89535[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(4133), Value(0.025)}; invoke(t89534, NM(117), SITE(57809), t89535, uint32_t(3)); }); });
(void)({ const Value t89536 = p2_47443; ({ const Value t89537[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(4133), Value(0.025)}; invoke(t89536, NM(117), SITE(57810), t89537, uint32_t(3)); }); });
(void)({ const Value t89538 = p2_47443; ({ const Value t89539[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(4133), Value(0.025)}; invoke(t89538, NM(117), SITE(57811), t89539, uint32_t(3)); }); });
return undefined;
}
// function 177724
Value w6075(const Call& c) { (void)c;     Value p2_47490 = c[0]; 
return ({ const Value t89631 = p2_47490; ({ const Value t89632[] = {Value(0.115), Value(0.014), Value(function(w6076, "", 1, {}, 2))}; invoke(t89631, NM(638), SITE(57865), t89632, uint32_t(3)); }); });
}
// M7 178222
Value f6097(Value q2_47602, double left_47591) { 
return add(Value(left_47591), q2_47602);
}
// function 178664
Value w6148(const Call& c) { (void)c;   const Value c2_47755 = c.fn->held_()[0];  const Value t90203 = listOf(c[0]); Value t_47783 = element(t90203, 0.0); Value q2_47784 = element(t90203, 2.0); 
return listed({t_47783, ({ const Value t90204 = get(c2_47755, NM(1481), SITE(58244)); truthy(t90204) ? t90204 : get(c2_47755, NM(425), SITE(58245)); }), q2_47784});
}
// function 180080
Value w6271(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48102 = num(c.fn->held_()[0]); const Value X_48090 = c.fn->held_()[1]; const Value P15_48087 = c.fn->held_()[2]; const Value k_48089 = c.fn->held_()[3]; const Value dim15_48099 = c.fn->held_()[4]; const Value D11_48097 = c.fn->held_()[5]; const bool sn_48103 = truthy(c.fn->held_()[6]); const Value d_48098 = c.fn->held_()[7];  Value p2_48211 = c[0]; 
double e_48212 = Jmax(0.4, ((L5_48102 - (num(({ const Value t91474[] = {get(P15_48087, NM(2343), SITE(58882))}; call(X_48090, undefined, t91474, uint32_t(1)); })) / num(k_48089))) + 0.3));
(void)({ const Value t91475 = p2_48211; ({ const Value t91476[] = {Value(0.0), Value(0.0), Value(e_48212), Value(2.3), ({ const Value t91477[] = {({ const Value t91478[] = {({ const Value t91479[] = {get(D11_48097, NM(568), SITE(58883))}; call(G.hex13_6179, undefined, t91479, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc17_6177, undefined, t91478, uint32_t(3)); })}; call(dim15_48099, undefined, t91477, uint32_t(1)); })}; invoke(t91475, NM(61), SITE(58884), t91476, uint32_t(5)); }); });
{ double y_48213 = 0.2;
for (; (y_48213 < 2.2); (void)(y_48213 = (y_48213 + 0.2))) {
(void)({ const Value t91481 = p2_48211; ({ const Value t91482[] = {listed({listed({Value(0.0), Value(y_48213)}), listed({Value(e_48212), Value(y_48213)})}), TX(4486), Value(0.008)}; invoke(t91481, NM(117), SITE(58885), t91482, uint32_t(3)); }); });
} }
(void)({ const Value t91483 = p2_48211; ({ const Value t91484[] = {Value((-0.12)), Value(2.28), Value((e_48212 + 0.2)), Value(0.13), ({ const Value t91485[] = {(sn_48103 ? TX(4381) : TX(4487))}; call(dim15_48099, undefined, t91485, uint32_t(1)); })}; invoke(t91483, NM(61), SITE(58886), t91484, uint32_t(5)); }); });
(void)({ const Value t91486 = p2_48211; ({ const Value t91487[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t91488[] = {get(D11_48097, NM(1083), SITE(58887))}; call(dim15_48099, undefined, t91488, uint32_t(1)); })}; invoke(t91486, NM(61), SITE(58888), t91487, uint32_t(5)); }); });
if ((e_48212 > 0.75)) {
{
(void)({ const Value t91489 = p2_48211; ({ const Value t91490[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t91491[] = {get(D11_48097, NM(328), SITE(58889))}; call(dim15_48099, undefined, t91491, uint32_t(1)); })}; invoke(t91489, NM(61), SITE(58890), t91490, uint32_t(5)); }); });
(void)({ const Value t91492 = p2_48211; ({ const Value t91493[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_48098, Value(0.4), 0) ? TX(4488) : ({ const Value t91494[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_48099, undefined, t91494, uint32_t(1)); }))}; invoke(t91492, NM(61), SITE(58891), t91493, uint32_t(5)); }); });
}
}
return undefined;
}
// function 180701
Value w6302(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48258 = c.fn->held_()[0];  Value p2_48319 = c[0]; 
(void)({ const Value t91829 = p2_48319; ({ const Value t91830[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4564)}; invoke(t91829, NM(61), SITE(59090), t91830, uint32_t(5)); }); });
(void)({ const Value t91831 = p2_48319; ({ const Value t91832[] = {TX(4565), Value(0.21), Value(0.185), Value(0.036), TX(4352)}; invoke(t91831, NM(174), SITE(59091), t91832, uint32_t(5)); }); });
{ double n3_48320 = 0.0;
for (; (n3_48320 < 6.0); (n3_48320 = (n3_48320 + 1.0))) {
{
double a2_48321 = (0.05 + (n3_48320 * 0.064));
(void)({ const Value t91834 = p2_48319; ({ const Value t91835[] = {Value(a2_48321), Value(0.15), Value(0.012), Value(M_PI), G.TAU75_6188, TX(4162), Value(0.006)}; invoke(t91834, NM(275), SITE(59092), t91835, uint32_t(7)); }); });
if (({ double t91836 = n3_48320; (t91836 < Jmin(6.0, num(get(H7_48258, NM(1516), SITE(59093))))); })) {
{
(void)({ const Value t91837 = p2_48319; ({ const Value t91838[] = {Value(a2_48321), Value(0.115), Value(0.018), Value(0.0), TX(1867), Value(0.006)}; invoke(t91837, NM(171), SITE(59094), t91838, uint32_t(6)); }); });
(void)({ const Value t91839 = p2_48319; ({ const Value t91840[] = {Value((a2_48321 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1903)}; invoke(t91839, NM(61), SITE(59095), t91840, uint32_t(5)); }); });
(void)({ const Value t91841 = p2_48319; ({ const Value t91842[] = {Value((a2_48321 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t91843 = listed({TX(4206), TX(1941), TX(4542), TX(4566), TX(4567), TX(2644)}); element(t91843, n3_48320); }), Value(1.0), Value(0.005)}; invoke(t91841, NM(61), SITE(59096), t91842, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 180801
Value w6322(const Call& c) { (void)c;   const Value e_48348 = c.fn->held_()[0];  Value p3_48353 = c[0]; 
return f2053(p3_48353, e_48348, made(SHAPE(1040), {Value(0.0), Value(1.0)}));
}
// found 181944
Value f6400(Value c2_48560, Value d_48561) { Globals& G = *now_; 
const Value t92597 = c2_48560; needObject(t92597); Value P15_48562 = get(t92597, NM(892), SITE(59485)); Value G23_48563 = get(t92597, NM(678), SITE(59486)); Value w_48564 = ({ const Value t92598[] = {G23_48563}; call(G.screen4_6260, undefined, t92598, uint32_t(1)); }); Value y_48565 = ({ const Value t92599[] = {TX(3155), add(get(get(get(P15_48562, NM(81), SITE(59487)), NM(2469), SITE(59488)), NM(7), SITE(59489)), Value(0.4)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t92599, uint32_t(3)); }); bool v_48566 = equal(get(d_48561, NM(152), SITE(59490)), TX(4686)); Value X_48567 = (equal(get(d_48561, NM(152), SITE(59494)), TX(2748)) ? add(get(G23_48563, NM(166), SITE(59491)), Value(0.75)) : Value(({ Value t92600 = add(element(w_48564, 0.0), Value(0.62)); Jmax(num(t92600), num(add(get(get(G23_48563, NM(149), SITE(59492)), NM(7), SITE(59493)), Value(0.1)))); })));
(void)({ const Value t92605 = ({ const Value t92603 = ({ const Value t92601 = y_48565; ({ const Value t92602[] = {TX(1125), Value(1.5), made(SHAPE(182), {TX(1078)})}; invoke(t92601, NM(1140), SITE(59495), t92602, uint32_t(3)); }); }); ({ const Value t92604[] = {X_48567, Value(1.0), made(SHAPE(182), {TX(1078)})}; invoke(t92603, NM(1136), SITE(59496), t92604, uint32_t(3)); }); }); ({ const Value t92606[] = {Value((-1.0))}; invoke(t92605, NM(169), SITE(59497), t92606, uint32_t(1)); }); });
Value t0_48568 = get(y_48565, NM(174), SITE(59498));
(void)({ const Value t92611 = ({ const Value t92609 = ({ const Value t92607 = y_48565; ({ const Value t92608[] = {TX(4392), Value(0.9)}; invoke(t92607, NM(1140), SITE(59499), t92608, uint32_t(2)); }); }); ({ const Value t92610[] = {TX(1385), Value(40.0)}; invoke(t92609, NM(1140), SITE(59500), t92610, uint32_t(2)); }); }); invoke(t92611, NM(101), SITE(59501), nullptr, uint32_t(0)); });
Value c1_48569 = add(t0_48568, Value(2.0)); Value c22_48570 = add(c1_48569, Value(3.4)); Value c3_48571 = add(c22_48570, Value(2.8)); Value len3_48572 = add(c3_48571, Value(3.0)); Value l_48573 = ({ Value t92612 = made(SHAPE(1050), {listed({TX(4687), TX(4688), TX(2), TX(4689)}), listed({TX(4690), TX(4691), TX(4692), TX(4693)}), listed({TX(4694), TX(4695), TX(4696), TX(4689)}), listed({TX(4697), TX(4698), TX(4699), TX(4689)})}); element(t92612, get(d_48561, NM(152), SITE(59502))); }); double hx7_48574 = (num(X_48567) - 0.39); double hy2_48575 = 1.24;
return made(SHAPE(1043), {len3_48572, listed({c1_48569, c22_48570, c3_48571}), Value(function(w6401, "view", 1, {c1_48569, c3_48571, P15_48562, c22_48570, Value(hx7_48574), Value(hy2_48575), d_48561, G23_48563}, 2)), Value(array()), ({ Arr* t92613 = array(2); t92613->push(listed({add(t0_48568, Value(0.8)), TX(1143)})); spread(t92613, (v_48566 ? Value(array()) : listed({listed({add(c3_48571, Value(0.04)), TX(1444)})}))); Value{t92613}; }), Value(function(w6402, "at", 1, {y_48565, t0_48568, w_48564, c3_48571, Value(v_48566), d_48561, G23_48563, Value(hx7_48574), Value(hy2_48575), l_48573, c22_48570}, 0))});
}
// function 182500
Value w6548(const Call& c) { (void)c;     Value p2_49074 = c[0]; 
return ({ const Value t93435 = p2_49074; ({ const Value t93436[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t93435, NM(239), SITE(60102), t93436, uint32_t(3)); }); });
}
// function 185503
Value w6707(const Call& c) { (void)c;   const Value G23_49740 = c.fn->held_()[0]; const Value d_49738 = c.fn->held_()[1]; const Value t_49757 = c.fn->held_()[2];  Value p2_49767 = c[0]; 
return f6676(p2_49767, G23_49740, get(d_49738, NM(302), SITE(60915)), t_49757);
}
// function 185927
Value w6767(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49960 = c.fn->held_()[0]; const Value s2_49961 = c.fn->held_()[1]; const Value n3_49962 = c.fn->held_()[2];   
return f6525(a2_49960, s2_49961, n3_49962, G.coatOf2_5846);
}
// describe 194538
Value f6820(Value i_50190, Value mode_50191) { Globals& G = *now_; 
Value c2_50192 = element(G.cars5_6788, i_50190); Value v_50193 = element(c2_50192, (equal(mode_50191, TX(52)) ? TX(52) : TX(5045))); Value t_50194 = ({ const Value t95579[] = {i_50190}; call(G.tuneOf_6818, undefined, t95579, uint32_t(1)); }); Value tuned_50195 = ({ const Value t95580[] = {i_50190}; call(G.curveOf_6819, undefined, t95580, uint32_t(1)); }); Value d_50196 = ({ const Value t95581 = tuned_50195; truthy(t95581) ? t95581 : get(c2_50192, NM(2066), SITE(61578)); }); double grow3_50197 = ({ Value t95582 = (equal(get(v_50193, NM(2073), SITE(61580)), TX(1330)) ? Value(1.0) : get(t_50194, NM(2070), SITE(61579))); (num(t95582) * num(add(Value(1.0), get(t_50194, NM(2304), SITE(61581))))); });
Value ratio_50198 = ({ const Value t95583 = get(v_50193, NM(2026), SITE(61582)); ({ const Value t95584[] = {Value(function(w6821, "", 2, {t_50194}, 2))}; invoke(t95583, NM(16), SITE(61583), t95584, uint32_t(1)); }); }); double kw_50199 = num(({ const Value t95585 = global(NM(14), SITE(61584)); ({ Arr* t95586 = array(1); spread(t95586, ({ const Value t95587 = get(d_50196, NM(0), SITE(61585)); ({ const Value t95588[] = {Value(function(w6822, "", 2, {d_50196}, 2))}; invoke(t95587, NM(16), SITE(61586), t95588, uint32_t(1)); }); })); const Value t95586r = invoke(t95585, NM(130), SITE(61587), t95586->a, uint32_t(t95586->n)); keep(t95586); t95586r; }); })); double nm_50200 = num(({ const Value t95589 = global(NM(14), SITE(61588)); ({ Arr* t95590 = array(1); spread(t95590, get(d_50196, NM(1), SITE(61589))); const Value t95590r = invoke(t95589, NM(130), SITE(61590), t95590->a, uint32_t(t95590->n)); keep(t95590); t95590r; }); }));
return ({ Obj* t95591 = object(15); t95591->put(NM(532), i_50190); copyInto(t95591, v_50193); t95591->put(NM(91), (truthy(get(G.S43_6810, NM(654), SITE(61595))) ? ({ const Value t95592 = get(get(get(G.S43_6810, NM(654), SITE(61591)), NM(1146), SITE(61592)), NM(91), SITE(61593)); truthy(t95592) ? t95592 : get(v_50193, NM(91), SITE(61594)); }) : ({ const Value t95593[] = {c2_50192}; call(G.called_5178, undefined, t95593, uint32_t(1)); }))); t95591->put(NM(1574), Value(equal(mode_50191, TX(2387)))); t95591->put(NM(2359), t_50194); t95591->put(NM(2026), ratio_50198); t95591->put(NM(2069), ({ Value t95594 = get(v_50193, NM(2006), SITE(61596)); f1(d_50196, ratio_50198, t95594, get(t_50194, NM(2007), SITE(61597))); })); t95591->put(NM(2532), Value((({ double t95595 = (kw_50199 * num(add(Value(1.0), get(t_50194, NM(2304), SITE(61598))))); Jmax(t95595, num(get(c2_50192, NM(2003), SITE(61599)))); }) * 1.2))); t95591->put(NM(2533), Value((({ double t95596 = (nm_50200 * num(add(Value(1.0), get(t_50194, NM(2304), SITE(61600))))); Jmax(t95596, num(get(c2_50192, NM(1), SITE(61601)))); }) * 1.2))); t95591->put(NM(2534), Value(((num(({ const Value t95597 = global(NM(14), SITE(61602)); ({ Arr* t95598 = array(1); spread(t95598, get(get(c2_50192, NM(2066), SITE(61603)), NM(2535), SITE(61604))); const Value t95598r = invoke(t95597, NM(130), SITE(61605), t95598->a, uint32_t(t95598->n)); keep(t95598); t95598r; }); })) * 1.5) * grow3_50197))); t95591->put(NM(2536), Value((equal(mode_50191, TX(52)) ? (num(get(({ Value t95599 = get(c2_50192, NM(1458), SITE(61606)); element(t95599, get(G.S43_6810, NM(1458), SITE(61607))); }), NM(2023), SITE(61608))) * 1.25) : ({ double t95602 = (num(get(v_50193, NM(2012), SITE(61609))) * 1.05); Jmax(Jmax(60.0, t95602), num((less(i_50190, Value((-10.0)), 0) ? get(({ const Value t95600 = get(c2_50192, NM(1458), SITE(61610)); ({ const Value t95601[] = {Value((-1.0))}; invoke(t95600, NM(81), SITE(61611), t95601, uint32_t(1)); }); }), NM(2023), SITE(61612)) : Value(0.0)))); })))); t95591->put(NM(2066), get(c2_50192, NM(2066), SITE(61613))); t95591->put(NM(2102), tuned_50195); t95591->put(NM(752), ({ const Value t95603[] = {v_50193}; call(G.tankOf_27, undefined, t95603, uint32_t(1)); })); t95591->put(NM(1565), ({ const Value t95604[] = {i_50190}; call(G.track2_6815, undefined, t95604, uint32_t(1)); })); Value{t95591}; });
}
Value w6820(const Call& c) { (void)c;  return Value(f6820(c[0], c[1])); }
// letGrip 197701
Value f6900() { Globals& G = *now_; 
Value e_50450 = G.focusOn_7172;
(void)(G.grip_7173 = false);
if (truthy(({ const Value t96869[] = {e_50450}; call(G.typing_7175, undefined, t96869, uint32_t(1)); }))) {
{
(void)({ const Value t96870 = e_50450; ({ const Value t96871[] = {({ const Value t96872[] = {TX(5213), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(63016)), t96872, uint32_t(2)); })}; invoke(t96870, NM(2620), SITE(63017), t96871, uint32_t(1)); }); });
if (truthy(get(e_50450, NM(2017), SITE(63018)))) {
(void)({ const Value t96873 = e_50450; ({ const Value t96874[] = {({ const Value t96875[] = {TX(5214), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(63019)), t96875, uint32_t(2)); })}; invoke(t96873, NM(2620), SITE(63020), t96874, uint32_t(1)); }); });
}
if (truthy(get(e_50450, NM(2017), SITE(63021)))) {
{
(void)({ const Value t96876 = e_50450; invoke(t96876, NM(1407), SITE(63022), nullptr, uint32_t(0)); });
if (truthy(get(e_50450, NM(2017), SITE(63023)))) {
(void)({ Value t96878; t96878 = ({ const Value t96879 = e_50450; const Value t96880 = get(t96879, NM(2621), SITE(63024)); if (t96880.none()) goto L96877; call(t96880, t96879, nullptr, uint32_t(0)); }); L96877: t96878; });
}
}
}
}
}
return undefined;
}
// function 967
Value w7084(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51020 = c[0]; Value b_51021 = c[1]; 
return Value(({ Value t99085 = ({ const Value t99081 = self; ({ const Value t99082[] = {a2_51020}; invoke(t99081, NM(81), SITE(65261), t99082, uint32_t(1)); }); }); (num(t99085) - num(({ const Value t99083 = self; ({ const Value t99084[] = {b_51021}; invoke(t99083, NM(81), SITE(65262), t99084, uint32_t(1)); }); }))); }));
}
// function 1103
Value w7104(const Call& c) { (void)c;     Value c2_51129 = c[0]; 
return element(c2_51129, 0.0);
}
// back 2167
Value w7216(const Call& c) { (void)c; Value self = c.self;  const Value TALL10_51417 = c.fn->held_()[0]; const Value TAU90_51412 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51784 = c[0]; Value S44_51785 = c[1]; Value D11_51786 = c[2]; 
Value x_51787 = get(p_51784, NM(7), SITE(66605)); Value W9_51788 = TX(5772);
(void)({ const Value t100865 = p_51784; ({ const Value t100866[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5773), TX(667), Value(1.4)}; invoke(t100865, NM(488), SITE(66606), t100866, uint32_t(8)); }); });
(void)({ const Value t100867 = p_51784; ({ const Value t100868[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t100869 = p_51784; ({ const Value t100870[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5774), TX(5775), TX(5776)}; invoke(t100869, NM(335), SITE(66607), t100870, uint32_t(7)); }); }), TX(5777), Value(1.6)}; invoke(t100867, NM(488), SITE(66608), t100868, uint32_t(8)); }); });
(void)({ const Value t100871 = x_51787; invoke(t100871, NM(35), SITE(66609), nullptr, uint32_t(0)); });
(void)({ const Value t100872 = x_51787; invoke(t100872, NM(121), SITE(66610), nullptr, uint32_t(0)); });
if (!truthy(get(p_51784, NM(66), SITE(66611)))) {
{ double i_51789 = 0.0;
for (; (i_51789 < 88.0); (i_51789 = (i_51789 + 1.0))) {
{
double y_51790 = ((-86.0) + (i_51789 * 2.0));
(void)({ const Value t100874 = x_51787; invoke(t100874, NM(119), SITE(66612), nullptr, uint32_t(0)); });
(void)({ const Value t100875 = x_51787; ({ const Value t100876[] = {Value((-180.0)), Value(y_51790)}; invoke(t100875, NM(326), SITE(66613), t100876, uint32_t(2)); }); });
(void)({ const Value t100877 = x_51787; ({ const Value t100878[] = {Value((-70.0)), Value((y_51790 + (std::sin((i_51789 * 1.7)) * 3.0))), Value(50.0), Value((y_51790 - (std::cos((i_51789 * 2.3)) * 3.0))), Value(180.0), Value((y_51790 + (std::sin(i_51789) * 1.5)))}; invoke(t100877, NM(338), SITE(66614), t100878, uint32_t(6)); }); });
(void)({ const double t100879 = 0.8; set(x_51787, NM(290), Value(t100879), SITE(66615)); t100879; });
(void)({ const Value t100880 = (truthy(Jmod(i_51789, 3.0)) ? TX(5778) : TX(5779)); set(x_51787, NM(289), t100880, SITE(66616)); t100880; });
(void)({ const Value t100881 = x_51787; invoke(t100881, NM(291), SITE(66617), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t100882 = x_51787; invoke(t100882, NM(40), SITE(66618), nullptr, uint32_t(0)); });
for (Walk t100883(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t100883.next();) { const Value t100884 = listOf(t100883.now()); Value m3_51791 = element(t100884, 0.0); Value r4_51792 = element(t100884, 1.0);
{
double y_51793 = (less(m3_51791, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t100885 = p_51784; ({ const Value t100886[] = {m3_51791, Value(y_51793), r4_51792, TX(5527)}; invoke(t100885, NM(349), SITE(66619), t100886, uint32_t(4)); }); });
(void)({ const Value t100887 = p_51784; ({ const Value t100888[] = {m3_51791, Value(y_51793), Value((num(r4_51792) - 1.4)), Value(2.6), ({ const Value t100889 = p_51784; ({ const Value t100890[] = {m3_51791, Value(y_51793), r4_51792}; invoke(t100889, NM(312), SITE(66620), t100890, uint32_t(3)); }); })}; invoke(t100887, NM(48), SITE(66621), t100888, uint32_t(5)); }); });
(void)({ const Value t100891 = p_51784; ({ const Value t100892[] = {m3_51791, Value(y_51793), Value((num(r4_51792) - 4.0)), TX(5780), TX(5527)}; invoke(t100891, NM(930), SITE(66622), t100892, uint32_t(5)); }); });
}
}
(void)({ const Value t100893 = p_51784; ({ const Value t100894[] = {S44_51785, Value(64.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_51788, W9_51788, TX(5529)}), TX(5530)})}; invoke(t100893, NM(2748), SITE(66623), t100894, uint32_t(3)); }); });
(void)({ const Value t100895 = p_51784; ({ const Value t100896[] = {S44_51785, get(S44_51785, NM(24), SITE(66624)), get(S44_51785, NM(130), SITE(66625)), Value(64.6), Value(2.4), TX(5530)}; invoke(t100895, NM(1121), SITE(66626), t100896, uint32_t(6)); }); });
(void)({ const Value t100897 = p_51784; ({ const Value t100898[] = {S44_51785, Value(46.6), Value(10.6), W9_51788, made(SHAPE(1298), {TALL10_51417, TX(5531)})}; invoke(t100897, NM(2749), SITE(66627), t100898, uint32_t(5)); }); });
(void)({ const Value t100899 = p_51784; ({ const Value t100900[] = {add(TX(5781), get(S44_51785, NM(2750), SITE(66628))), Value((-110.0)), Value(57.0), Value(7.0), TX(5533), made(SHAPE(1301), {Value(52.0)})}; invoke(t100899, NM(440), SITE(66629), t100900, uint32_t(6)); }); });
(void)({ const Value t100901 = p_51784; ({ const Value t100902[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5773)}; invoke(t100901, NM(349), SITE(66630), t100902, uint32_t(4)); }); });
(void)({ const Value t100903 = p_51784; ({ const Value t100904[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_51788}; invoke(t100903, NM(48), SITE(66631), t100904, uint32_t(5)); }); });
{ double i_51794 = 0.0;
for (; (i_51794 < 60.0); (i_51794 = (i_51794 + 1.0))) {
{
double a2_51795 = ((i_51794 * num(TAU90_51412)) / 60.0); double c2_51796 = std::cos(a2_51795); double s2_51797 = std::sin(a2_51795); bool h4_51798 = (Jmod(i_51794, 5.0) == 0.0);
(void)({ const Value t100906 = p_51784; ({ const Value t100907[] = {W9_51788, Value((h4_51798 ? 1.6 : 0.8)), Value(((-110.0) + (c2_51796 * 32.0))), Value((2.0 + (s2_51797 * 32.0))), Value(((-110.0) + (c2_51796 * (h4_51798 ? 26.5 : 29.0)))), Value((2.0 + (s2_51797 * (h4_51798 ? 26.5 : 29.0))))}; invoke(t100906, NM(49), SITE(66632), t100907, uint32_t(6)); }); });
}
} }
(void)f7172(p_51784, 26.0, 2.0, 60.0, f7161(D11_51786, TOP17_51424, bodyOf3_51414), undefined, figured_51432, LEAN0_51422, U2_51413);
(void)({ const Value t100908 = p_51784; ({ const Value t100909[] = {get(U2_51413, NM(126), SITE(66633)), Value(26.0), Value((-16.0)), Value(7.4), TX(5533)}; invoke(t100908, NM(440), SITE(66634), t100909, uint32_t(5)); }); });
for (Walk t100910(get(self, NM(1262), SITE(66635))); t100910.next();) { const Value t100911 = listOf(t100910.now()); Value X_51799 = element(t100911, 0.0); Value y_51800 = element(t100911, 1.0); Value n3_51801 = element(t100911, 2.0);
{
(void)({ const Value t100912 = p_51784; ({ const Value t100913[] = {X_51799, y_51800, Value(21.5), TX(5527)}; invoke(t100912, NM(349), SITE(66636), t100913, uint32_t(4)); }); });
(void)({ const Value t100914 = p_51784; ({ const Value t100915[] = {X_51799, y_51800, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51801, TX(5782), Value(1.6), W9_51788, Value(7.2), Value(0.5), (equal(n3_51801, TX(5492)) ? TX(5530) : null)})}; invoke(t100914, NM(589), SITE(66637), t100915, uint32_t(6)); }); });
}
}
return undefined;
}
// back 2344
Value w7230(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_51879 = c[0]; Value S44_51880 = c[1]; Value D11_51881 = c[2]; 
Value W9_51882 = TX(5822); Value st6_51883 = made(SHAPE(1323), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t101100 = p_51879; ({ const Value t101101[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t101102 = p_51879; ({ const Value t101103[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5823), TX(5824), TX(685)}; invoke(t101102, NM(335), SITE(66750), t101103, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101100, NM(509), SITE(66751), t101101, uint32_t(5)); }); });
(void)({ const Value t101104 = p_51879; ({ const Value t101105[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5825), TX(5517), Value(1.2)}; invoke(t101104, NM(509), SITE(66752), t101105, uint32_t(5)); }); });
for (Walk t101106(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t101106.next();) { const Value t101107 = listOf(t101106.now()); Value X_51884 = element(t101107, 0.0); Value y_51885 = element(t101107, 1.0); Value r4_51886 = element(t101107, 2.0);
{
(void)({ const Value t101108 = p_51879; ({ const Value t101109[] = {X_51884, y_51885, add(r4_51886, Value(2.0)), TX(5517)}; invoke(t101108, NM(349), SITE(66753), t101109, uint32_t(4)); }); });
(void)({ const Value t101110 = p_51879; ({ const Value t101111[] = {X_51884, y_51885, r4_51886, TX(5826), TX(5827)}; invoke(t101110, NM(930), SITE(66754), t101111, uint32_t(5)); }); });
(void)({ const Value t101112 = p_51879; ({ const Value t101113[] = {X_51884, y_51885, Value((num(r4_51886) - 0.6)), Value(0.8), TX(5828)}; invoke(t101112, NM(48), SITE(66755), t101113, uint32_t(5)); }); });
}
}
(void)({ const Value t101114 = p_51879; ({ const Value t101115[] = {S44_51880, Value(58.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51882, W9_51882, W9_51882}), TX(5558)})}; invoke(t101114, NM(2748), SITE(66756), t101115, uint32_t(3)); }); });
(void)({ const Value t101116 = p_51879; ({ const Value t101117[] = {S44_51880, get(S44_51880, NM(24), SITE(66757)), get(S44_51880, NM(130), SITE(66758)), Value(57.0), Value(3.2), TX(5829)}; invoke(t101116, NM(1121), SITE(66759), t101117, uint32_t(6)); }); });
(void)({ const Value t101118 = p_51879; ({ const Value t101119[] = {S44_51880, Value(41.0), Value(13.0), W9_51882, made(SHAPE(1298), {st6_51883, TX(5830)})}; invoke(t101118, NM(2749), SITE(66760), t101119, uint32_t(5)); }); });
(void)({ const Value t101120 = p_51879; ({ const Value t101121[] = {add(add(TX(5534), get(S44_51880, NM(2750), SITE(66761))), TX(2829)), Value((-98.0)), Value(42.0), Value(6.6), W9_51882, made(SHAPE(1301), {Value(46.0)})}; invoke(t101120, NM(440), SITE(66762), t101121, uint32_t(6)); }); });
(void)({ const Value t101122[] = {p_51879, Value(28.0), Value(2.0), Value(58.0), f7161(D11_51881, TOP17_51424, bodyOf3_51414), made(SHAPE(1324), {Value((-126.0)), Value(126.0), Value(8.4), st6_51883, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51432, undefined, t101122, uint32_t(6)); });
(void)({ const Value t101123 = p_51879; ({ const Value t101124[] = {get(U2_51413, NM(126), SITE(66763)), Value(28.0), Value((-17.0)), Value(6.6), W9_51882}; invoke(t101123, NM(440), SITE(66764), t101124, uint32_t(5)); }); });
for (Walk t101125(get(self, NM(1262), SITE(66765))); t101125.next();) { const Value t101126 = listOf(t101125.now()); Value X_51887 = element(t101126, 0.0); Value y_51888 = element(t101126, 1.0); Value n3_51889 = element(t101126, 2.0); Value l_51890 = element(t101126, 3.0); Value r4_51891 = element(t101126, 4.0);
{
(void)({ const Value t101127 = p_51879; ({ const Value t101128[] = {X_51887, y_51888, Value(32.0), TX(5517)}; invoke(t101127, NM(349), SITE(66766), t101128, uint32_t(4)); }); });
(void)({ const Value t101129 = p_51879; ({ const Value t101130[] = {X_51887, y_51888, Value(30.4), TX(5826), TX(5827)}; invoke(t101129, NM(930), SITE(66767), t101130, uint32_t(5)); }); });
{ double k_51892 = 0.0;
for (; (k_51892 <= 4.0); (k_51892 = (k_51892 + 1.0))) {
{
Value w_51893 = ({ const Value t101132[] = {Value(((-60.0) + (k_51892 * 30.0)))}; call(clk2_51402, undefined, t101132, uint32_t(1)); }); double c2_51894 = std::cos(num(w_51893)); double s2_51895 = std::sin(num(w_51893)); bool hot3_51896 = (equal(n3_51889, TX(5492)) ? (k_51892 == 4.0) : (k_51892 == 0.0));
(void)({ const Value t101133 = p_51879; ({ const Value t101134[] = {(hot3_51896 ? TX(5558) : W9_51882), Value((truthy(Jmod(k_51892, 2.0)) ? 1.1 : 2.2)), add(X_51887, Value((c2_51894 * 27.0))), add(add(y_51888, Value(4.0)), Value((s2_51895 * 27.0))), add(X_51887, Value((c2_51894 * 20.0))), add(add(y_51888, Value(4.0)), Value((s2_51895 * 20.0)))}; invoke(t101133, NM(49), SITE(66768), t101134, uint32_t(6)); }); });
}
} }
(void)({ const Value t101135 = p_51879; ({ const Value t101136[] = {l_51890, Value((num(X_51887) - 20.0)), add(y_51888, Value(12.0)), Value(7.0), W9_51882, st6_51883}; invoke(t101135, NM(2747), SITE(66769), t101136, uint32_t(6)); }); });
(void)({ const Value t101137 = p_51879; ({ const Value t101138[] = {r4_51891, add(X_51887, Value(20.0)), add(y_51888, Value(12.0)), Value(7.0), W9_51882, st6_51883}; invoke(t101137, NM(2747), SITE(66770), t101138, uint32_t(6)); }); });
(void)({ const Value t101139 = p_51879; ({ const Value t101140[] = {n3_51889, X_51887, add(y_51888, Value(19.0)), Value(6.0), W9_51882, made(SHAPE(1301), {Value(28.0)})}; invoke(t101139, NM(440), SITE(66771), t101140, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2923
Value w7277(const Call& c) { (void)c; Value self = c.self;  const Value water5_51407 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2];  Value p_52252 = c[0]; Value S44_52253 = c[1]; Value D11_52254 = c[2]; Value v_52255 = c[3]; 
Value t_52256 = get(v_52255, NM(174), SITE(67269)); Value N8_52257 = TX(5980); Value R03_52258 = TX(5981); Value off3_52259 = TX(5982); Value on14_52260 = listed({Value(!!truthy(get(t_52256, NM(2712), SITE(67270)))), ({ const Value t101992 = get(v_52255, NM(220), SITE(67271)); !truthy(t101992) ? t101992 : Value(less(({ const Value t101991 = get(t_52256, NM(2710), SITE(67272)); !t101991.none() ? t101991 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t101994 = get(v_52255, NM(220), SITE(67273)); !truthy(t101994) ? t101994 : Value(less(({ const Value t101993 = get(t_52256, NM(2711), SITE(67274)); truthy(t101993) ? t101993 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t101995 = get(self, NM(207), SITE(67275)); ({ const Value t101996[] = {Value(function(w7278, "", 2, {p_52252, v_52255, on14_52260}, 2))}; invoke(t101995, NM(21), SITE(67276), t101996, uint32_t(1)); }); });
(void)({ const Value t101997 = p_52252; ({ const Value t101998[] = {get(v_52255, NM(1119), SITE(67277)), Value(110.0), Value(39.0), Value(21.0), R03_52258, off3_52259, made(SHAPE(1333), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t101997, NM(2754), SITE(67278), t101998, uint32_t(7)); }); });
(void)({ const Value t101999 = p_52252; ({ const Value t102000[] = {(truthy(get(v_52255, NM(220), SITE(67280))) ? Value(Jround(num(({ const Value t102001 = get(t_52256, NM(2596), SITE(67279)); !t102001.none() ? t102001 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R03_52258, off3_52259, made(SHAPE(1333), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t101999, NM(2754), SITE(67281), t102000, uint32_t(7)); }); });
(void)({ const Value t102002 = p_52252; ({ const Value t102003[] = {get(v_52255, NM(38), SITE(67282)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t102004 = v_52255; ({ const Value t102005[] = {R03_52258, TX(5983)}; invoke(t102004, NM(190), SITE(67283), t102005, uint32_t(2)); }); }), off3_52259, made(SHAPE(1334), {Value(20.0), Value(0.08)})}; invoke(t102002, NM(2754), SITE(67284), t102003, uint32_t(7)); }); });
(void)({ const Value t102006 = p_52252; ({ const Value t102007[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t102008[] = {t_52256}; call(water5_51407, undefined, t102008, uint32_t(1)); }), TX(5984)}; invoke(t102006, NM(2753), SITE(67285), t102007, uint32_t(7)); }); });
(void)({ const Value t102009 = p_52252; ({ const Value t102010[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t102011[] = {Value((num(({ const Value t102012 = get(t_52256, NM(2711), SITE(67286)); truthy(t102012) ? t102012 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp67_51404, undefined, t102011, uint32_t(3)); }), TX(5984)}; invoke(t102009, NM(2753), SITE(67287), t102010, uint32_t(7)); }); });
(void)({ const Value t102013 = p_52252; ({ const Value t102014[] = {Value((-120.0)), Value((-30.0)), ({ const Value t102015[] = {Value(((-60.0) + (240.0 * num(({ const Value t102016[] = {Value((num((truthy(get(v_52255, NM(220), SITE(67289))) ? ({ const Value t102017 = get(t_52256, NM(2070), SITE(67288)); truthy(t102017) ? t102017 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp67_51404, undefined, t102016, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102015, uint32_t(1)); }), TX(5537), Value(44.0), Value(4.0), N8_52257, Value(9.0)}; invoke(t102013, NM(1520), SITE(67290), t102014, uint32_t(8)); }); });
(void)({ const Value t102018 = p_52252; ({ const Value t102019[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5985)}; invoke(t102018, NM(349), SITE(67291), t102019, uint32_t(4)); }); });
(void)({ const Value t102020 = p_52252; ({ const Value t102021[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5595)}; invoke(t102020, NM(48), SITE(67292), t102021, uint32_t(5)); }); });
(void)({ const Value t102022 = p_52252; ({ const Value t102023[] = {Value(76.0), Value(2.0), ({ const Value t102024 = p_52252; ({ const Value t102025[] = {S44_52253, get(v_52255, NM(0), SITE(67293))}; invoke(t102024, NM(1510), SITE(67294), t102025, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(6.0), N8_52257, Value(15.0)}; invoke(t102022, NM(1520), SITE(67295), t102023, uint32_t(8)); }); });
(void)({ const Value t102026 = p_52252; ({ const Value t102027[] = {Value(76.0), Value(2.0), Value(14.0), TX(5985)}; invoke(t102026, NM(349), SITE(67296), t102027, uint32_t(4)); }); });
(void)({ const Value t102028 = p_52252; ({ const Value t102029[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5595)}; invoke(t102028, NM(48), SITE(67297), t102029, uint32_t(5)); }); });
return undefined;
}
// function 3546
Value w7338(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52652 = c.fn->held_()[1]; const Value W9_52655 = c.fn->held_()[2]; const Value st6_52656 = c.fn->held_()[3];  const Value t102958 = listOf(c[0]); Value X_52667 = element(t102958, 0.0); Value y_52668 = element(t102958, 1.0); Value d_52669 = element(t102958, 2.0); Value a2_52670 = element(t102958, 3.0); Value b_52671 = element(t102958, 4.0); Value n3_52672 = element(t102958, 5.0); Value i_52673 = c[1]; 
{ double k_52674 = 0.0;
for (; (k_52674 <= 8.0); (k_52674 = (k_52674 + 1.0))) {
{
Value w_52675 = ({ const Value t102960[] = {Value((num(d_52669) * ((-6.0) + (12.0 * k_52674))))}; call(clk2_51402, undefined, t102960, uint32_t(1)); }); double c2_52676 = std::cos(num(w_52675)); double s2_52677 = std::sin(num(w_52675)); bool e_52678 = ((k_52674 == 0.0) || (k_52674 == 8.0));
(void)({ const Value t102961 = p_52652; ({ const Value t102962[] = {((truthy(i_52673) ? (k_52674 == 0.0) : (k_52674 == 8.0)) ? TX(6105) : W9_52655), Value((e_52678 ? 2.0 : (truthy(Jmod(k_52674, 4.0)) ? 0.8 : 1.6))), add(X_52667, Value((c2_52676 * 30.0))), add(y_52668, Value((s2_52677 * 30.0))), add(X_52667, Value((c2_52676 * ((e_52678 || (k_52674 == 4.0)) ? 24.0 : 27.0)))), add(y_52668, Value((s2_52677 * ((e_52678 || (k_52674 == 4.0)) ? 24.0 : 27.0))))}; invoke(t102961, NM(49), SITE(67826), t102962, uint32_t(6)); }); });
}
} }
(void)({ const Value t102963 = p_52652; ({ const Value t102964[] = {b_52671, add(X_52667, Value((num(d_52669) * (-1.0)))), Value((num(y_52668) - 36.0)), Value(6.4), W9_52655, st6_52656}; invoke(t102963, NM(2747), SITE(67827), t102964, uint32_t(6)); }); });
(void)({ const Value t102965 = p_52652; ({ const Value t102966[] = {a2_52670, add(X_52667, Value((num(d_52669) * 36.0))), add(y_52668, Value(1.0)), Value(6.4), W9_52655, st6_52656}; invoke(t102965, NM(2747), SITE(67828), t102966, uint32_t(6)); }); });
(void)({ const Value t102967 = p_52652; ({ const Value t102968[] = {n3_52672, X_52667, add(y_52668, Value(16.0)), Value(5.8), TX(6067), made(SHAPE(1301), {Value(28.0)})}; invoke(t102967, NM(440), SITE(67829), t102968, uint32_t(6)); }); });
return undefined;
}
// kitOf 4312
Value w7353(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52755 = c[0]; 
return ({ const Value t103244 = ({ const Value t103242 = ({ const Value t103240 = global(NM(50), SITE(67994)); ({ const Value t103241[] = {G.KITS_130}; invoke(t103240, NM(112), SITE(67995), t103241, uint32_t(1)); }); }); ({ const Value t103243[] = {Value(function(w7354, "", 1, {place9_52755}, 2))}; invoke(t103242, NM(208), SITE(67996), t103243, uint32_t(1)); }); }); truthy(t103244) ? t103244 : TX(2); });
}
// constructor 4403
Value w7367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52819 = c[0]; Value k_52820 = c[1]; 
(void)({ const Value t103313 = x_52819; set(self, NM(7), t103313, SITE(68037)); t103313; });
(void)({ const Value t103314 = k_52820; set(self, NM(152), t103314, SITE(68038)); t103314; });
return self;
}
// win 4658
Value w7390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53014 = restArgs(c, 0); 
if (!truthy(get(self, NM(2349), SITE(68263)))) {
(void)({ const Value t103636 = self; ({ Arr* t103637 = array(1); spread(t103637, q2_53014); const Value t103637r = invoke(t103636, NM(488), SITE(68264), t103637->a, uint32_t(t103637->n)); keep(t103637); t103637r; }); });
}
return undefined;
}
// function 5079
Value w7457(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53328 = c.fn->held_()[0];  Value f3_53333 = c[0]; Value i_53334 = c[1]; 
double x_53335 = (82.0 + (double(i32(num(i_53334)) & i32(1.0)) * 40.0)); double y_53336 = ((-31.0) + (double(i32(num(i_53334)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t104246 = p_53328; ({ const Value t104247[] = {Value(x_53335), Value(y_53336), ({ const Value t104248[] = {Value(((-58.0) + (116.0 * num(({ const Value t104249[] = {f3_53333}; call(G.clamp2_136, undefined, t104249, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104248, uint32_t(1)); }), TX(5566), Value(16.0), Value(2.6), TX(6184), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104246, NM(1520), SITE(68674), t104247, uint32_t(9)); }); });
(void)({ const Value t104250 = p_53328; ({ const Value t104251[] = {Value(x_53335), Value(y_53336), Value(3.4), TX(6189)}; invoke(t104250, NM(349), SITE(68675), t104251, uint32_t(4)); }); });
return undefined;
}
// live 5187
Value w7466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53366 = c[0]; Value S44_53367 = c[1]; Value D11_53368 = c[2]; Value v_53369 = c[3]; 
double lit8_53370 = (({ Value t104399 = get(v_53369, NM(0), SITE(68768)); (num(t104399) / num(get(S44_53367, NM(130), SITE(68769)))); }) * 22.0);
(void)({ const Value t104400 = self; ({ const Value t104401[] = {p_53366, S44_53367, Value(function(w7467, "", 2, {Value(lit8_53370), S44_53367, v_53369}, 2))}; invoke(t104400, NM(1156), SITE(68770), t104401, uint32_t(3)); }); });
(void)({ const Value t104402 = p_53366; ({ const Value t104403[] = {Value(0.0), Value(50.0), ({ const Value t104404 = p_53366; ({ const Value t104405[] = {S44_53367, get(v_53369, NM(0), SITE(68771))}; invoke(t104404, NM(1510), SITE(68772), t104405, uint32_t(2)); }); }), TX(4933), Value(129.0), Value(5.0), TX(6218), Value(0.0), made(SHAPE(186), {Value(101.0)})}; invoke(t104402, NM(1520), SITE(68773), t104403, uint32_t(9)); }); });
(void)({ const Value t104406 = p_53366; ({ const Value t104407[] = {get(v_53369, NM(38), SITE(68774)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t104408 = v_53369; ({ const Value t104409[] = {TX(5567), TX(6223)}; invoke(t104408, NM(190), SITE(68775), t104409, uint32_t(2)); }); }), made(SHAPE(1348), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t104406, NM(2747), SITE(68776), t104407, uint32_t(6)); }); });
(void)({ const Value t104410 = p_53366; ({ const Value t104411[] = {get(v_53369, NM(1119), SITE(68777)), Value(0.0), Value(75.0), Value(22.0), TX(5909), ({ Obj* t104412 = object(3); copyInto(t104412, G.SQUARE_169); t104412->put(NM(2725), Value(0.16)); t104412->put(NM(1961), Value(70.0)); Value{t104412}; })}; invoke(t104410, NM(2747), SITE(68778), t104411, uint32_t(6)); }); });
(void)({ const Value t104413 = p_53366; ({ const Value t104414[] = {get(v_53369, NM(2755), SITE(68779)), Value(62.0), Value(79.0), Value(8.6), TX(6221), made(SHAPE(1349), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t104413, NM(39), SITE(68780), t104414, uint32_t(6)); }); });
(void)({ const Value t104415 = p_53366; ({ const Value t104416[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(6224)}; invoke(t104415, NM(120), SITE(68781), t104416, uint32_t(5)); }); });
(void)({ const Value t104417 = p_53366; ({ const Value t104418[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t104419[] = {({ const Value t104420[] = {get(v_53369, NM(174), SITE(68782))}; call(G.oilT_155, undefined, t104420, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104419, uint32_t(1)); })))), Value(5.0), TX(6225)}; invoke(t104417, NM(120), SITE(68783), t104418, uint32_t(5)); }); });
return undefined;
}
// back 5469
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value p_53481 = c[0]; Value S44_53482 = c[1]; 
(void)({ const Value t104836 = p_53481; ({ const Value t104837[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6317), TX(6318), Value(1.4)}; invoke(t104836, NM(509), SITE(69040), t104837, uint32_t(5)); }); });
for (Walk t104838(listed({Value((-1.0)), Value(1.0)})); t104838.next();) { Value m3_53483 = t104838.now();
{
(void)({ const Value t104839 = p_53481; ({ const Value t104840[] = {Value((num(m3_53483) * 84.0)), Value(40.0), Value(50.0), ({ const Value t104841 = p_53481; ({ const Value t104842[] = {Value((num(m3_53483) * 84.0)), Value(40.0), Value(50.0)}; invoke(t104841, NM(312), SITE(69041), t104842, uint32_t(3)); }); })}; invoke(t104839, NM(349), SITE(69042), t104840, uint32_t(4)); }); });
(void)({ const Value t104843 = p_53481; ({ const Value t104844[] = {Value((num(m3_53483) * 84.0)), Value(40.0), Value(46.0), TX(6319)}; invoke(t104843, NM(349), SITE(69043), t104844, uint32_t(4)); }); });
{ double i_53484 = 0.0;
for (; (i_53484 <= 8.0); (i_53484 = (i_53484 + 1.0))) {
{
Value a2_53485 = ({ const Value t104846[] = {Value((less(m3_53483, Value(0.0), 1) ? (28.0 + (i_53484 * 16.5)) : (332.0 - (i_53484 * 16.5))))}; call(G.clk_137, undefined, t104846, uint32_t(1)); }); double c2_53486 = std::cos(num(a2_53485)); double s2_53487 = std::sin(num(a2_53485));
(void)({ const Value t104847 = p_53481; ({ const Value t104848[] = {TX(5980), Value((truthy(Jmod(i_53484, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_53483) * 84.0) + (c2_53486 * 43.0))), Value((40.0 + (s2_53487 * 43.0))), Value(({ double t104849 = (num(m3_53483) * 84.0); (t104849 + (c2_53486 * (truthy(Jmod(i_53484, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_53487 * (truthy(Jmod(i_53484, 2.0)) ? 38.0 : 35.0))))}; invoke(t104847, NM(49), SITE(69044), t104848, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t104850 = p_53481; ({ const Value t104851[] = {TX(622), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_53481, NM(152), SITE(69045)))))), TX(5980)}; invoke(t104850, NM(626), SITE(69046), t104851, uint32_t(5)); }); });
(void)({ const Value t104852 = p_53481; ({ const Value t104853[] = {get(G.U_21, NM(126), SITE(69047)), Value(80.0), Value(69.0), Value(7.0), TX(5980), made(SHAPE(1303), {Value(1.0), Value(17.0)})}; invoke(t104852, NM(39), SITE(69048), t104853, uint32_t(6)); }); });
(void)({ const Value t104854 = p_53481; ({ const Value t104855[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t104856 = p_53481; ({ const Value t104857[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t104856, NM(312), SITE(69049), t104857, uint32_t(3)); }); })}; invoke(t104854, NM(349), SITE(69050), t104855, uint32_t(4)); }); });
(void)({ const Value t104858 = p_53481; ({ const Value t104859[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6320)}; invoke(t104858, NM(349), SITE(69051), t104859, uint32_t(4)); }); });
(void)({ const Value t104860 = p_53481; ({ const Value t104861[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6321), TX(6319)}; invoke(t104860, NM(930), SITE(69052), t104861, uint32_t(5)); }); });
(void)({ const Value t104862 = p_53481; ({ const Value t104863[] = {S44_53482, get(S44_53482, NM(24), SITE(69053)), get(S44_53482, NM(130), SITE(69054)), Value(80.0), Value(6.0), TX(6322)}; invoke(t104862, NM(1121), SITE(69055), t104863, uint32_t(6)); }); });
(void)({ const Value t104864 = p_53481; ({ const Value t104865[] = {S44_53482, Value(83.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6323), TX(6323), TX(6324)})})}; invoke(t104864, NM(2748), SITE(69056), t104865, uint32_t(3)); }); });
(void)({ const Value t104866 = p_53481; ({ const Value t104867[] = {S44_53482, Value(58.0), Value(15.0), TX(6323), made(SHAPE(1298), {({ Obj* t104868 = object(3); copyInto(t104868, G.SANS_166); t104868->put(NM(174), Value(0.16)); t104868->put(NM(2725), Value(0.14)); Value{t104868}; }), TX(5589)})}; invoke(t104866, NM(2749), SITE(69057), t104867, uint32_t(5)); }); });
(void)({ const Value t104869 = p_53481; ({ const Value t104870[] = {add(add(TX(6278), get(S44_53482, NM(2750), SITE(69058))), TX(5427)), Value(0.0), Value(22.0), Value(8.0), TX(6325), made(SHAPE(1222), {Value(1.0)})}; invoke(t104869, NM(440), SITE(69059), t104870, uint32_t(6)); }); });
(void)({ const Value t104871 = p_53481; ({ const Value t104872[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6326), TX(6327)}; invoke(t104871, NM(154), SITE(69060), t104872, uint32_t(7)); }); });
return undefined;
}
// put7 7354
double f7659(Value i_54382, Value p2_54383, Value few2_54377, bool on14_54372, Value all6_54371, Value x_54368, double y_54375) { 
if (truthy(({ const Value t107607 = few2_54377; !truthy(t107607) ? t107607 : Value(!truthy(({ const bool t107606 = on14_54372; !t107606 ? Value(t107606) : ({ const Value t107605 = element(i_54382, 1.0); truthy(t107605) ? t107605 : all6_54371; }); }))); }))) {
return 0.0;
}
(void)({ const Value t107610 = (truthy(({ const bool t107609 = on14_54372; !t107609 ? Value(t107609) : ({ const Value t107608 = element(i_54382, 1.0); truthy(t107608) ? t107608 : all6_54371; }); })) ? element(i_54382, 2.0) : TX(6698)); set(x_54368, NM(27), t107610, SITE(71161)); t107610; });
(void)({ const Value t107611 = x_54368; ({ const Value t107612[] = {element(i_54382, 0.0), p2_54383, Value(y_54375)}; invoke(t107611, NM(33), SITE(71162), t107612, uint32_t(3)); }); });
return 1.0;
}
// function 7475
Value w7673(const Call& c) { Globals& G = *now_; (void)c;     Value n3_54459 = c[0]; 
return Value(Jround(num(({ const Value t107735[] = {n3_54459, Value(0.0), Value(255.0)}; call(G.clamp3_188, undefined, t107735, uint32_t(3)); }))));
}
// function 8037
Value w7748(const Call& c) { (void)c;   const Value put7_54728 = c.fn->held_()[0];  Value c3_54732 = c[0]; 
return Value(({ Value t108202 = get(c3_54732, NM(152), SITE(71717)); equal(t108202, element(put7_54728, 3.0)); }));
}
// tints 8263
Value w7773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t108501 = get(self, NM(207), SITE(72000)); ({ const Value t108502[] = {Value(function(w7774, "", 1, {}, 2))}; invoke(t108501, NM(16), SITE(72001), t108502, uint32_t(1)); }); });
}
// w 8372
double f7789(double q2_54958, Value r4_54947, Value kc_54951) { 
return ({ double t108738 = (num(r4_54947) * q2_54958); Jmax(t108738, (0.7 / num(kc_54951))); });
}
// function 8818
Value w7845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_55164 = c[0]; 
if (!truthy(get(r4_55164, NM(1336), SITE(72920)))) {
throw Thrown{get(r4_55164, NM(2865), SITE(72921))};
}
(void)({ const double t109440 = 0.0; set(self, NM(2808), Value(t109440), SITE(72922)); t109440; });
return undefined;
}
// built 8906
Value w7855(const Call& c) { (void)c;     Value q2_55187 = c[0]; 
if (!truthy(get(q2_55187, NM(126), SITE(72984)))) {
return Value(1.0);
}
double n3_55188 = 0.0;
for (Walk t109506(get(q2_55187, NM(637), SITE(72985))); t109506.next();) { Value i_55189 = t109506.now();
if (!equal(i_55189, ({ 0.0; undefined; }))) {
(n3_55188 = (n3_55188 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t109507 = n3_55188; (t109507 / num(get(q2_55187, NM(126), SITE(72986)))); })));
}
// hash 9031
Value w7878(const Call& c) { (void)c;     Value a2_55271 = c[0]; Value t109710 = c[1]; if (t109710.undef()) t109710 = Value(0.0); Value b_55272 = t109710; Value t109711 = c[2]; if (t109711.undef()) t109711 = Value(0.0); Value c2_55273 = t109711; Value t109712 = c[3]; if (t109712.undef()) t109712 = Value(0.0); Value d_55274 = t109712; 
double h4_55275 = ({ double t109715 = ({ double t109714 = ({ double t109713 = Jimul(double(i32(num(a2_55271)) | i32(0.0)), 2654435761.0); double(i32(t109713) ^ i32(Jimul((double(i32(num(b_55272)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t109714) ^ i32(Jimul((double(i32(num(c2_55273)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t109715) ^ i32(Jimul((double(i32(num(d_55274)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_55275 = Jimul(({ double t109716 = h4_55275; double(i32(t109716) ^ i32(double(u32(h4_55275) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_55275 = Jimul(({ double t109717 = h4_55275; double(i32(t109717) ^ i32(double(u32(h4_55275) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_55275 = Jimul(({ double t109718 = h4_55275; double(i32(t109718) ^ i32(double(u32(h4_55275) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t109719 = h4_55275; double(i32(t109719) ^ i32(double(u32(h4_55275) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// workOf 9391
Value w7891(const Call& c) { Globals& G = *now_; (void)c;     Value name_55335 = c[0]; Value sh4_55336 = c[1]; 
Value w_55337 = ({ const Value t109795 = G.store_280; ({ const Value t109796[] = {sh4_55336}; invoke(t109795, NM(75), SITE(73144), t109796, uint32_t(1)); }); });
if (({ Value t109797 = w_55337; equal(t109797, ({ 0.0; undefined; })); })) {
{
double s2_55338 = 0.0;
Value l_55339 = (truthy(get(sh4_55336, NM(51), SITE(73147))) ? ({ const Value t109798 = get(sh4_55336, NM(51), SITE(73145)); ({ const Value t109799[] = {Value((-1.0))}; invoke(t109798, NM(81), SITE(73146), t109799, uint32_t(1)); }); }) : sh4_55336);
for (Walk t109800(l_55339); t109800.next();) { Value p_55340 = t109800.now();
(void)(s2_55338 = Jmod(({ double t109802 = ({ double t109801 = (s2_55338 * 31.0); (t109801 + std::fabs(double(i32((num(element(p_55340, 0.0)) * 997.0)) | i32(0.0)))); }); (t109802 + double(i32((num(element(p_55340, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t109803 = G.store_280; ({ const Value t109804[] = {sh4_55336, (w_55337 = ({ Value t109807 = ({ const Value t109805 = name_55335; ({ const Value t109806[] = {regex(TX(6827), ""), TX(2)}; invoke(t109805, NM(1662), SITE(73148), t109806, uint32_t(2)); }); }); f14(t109807, sh4_55336, s2_55338); }))}; invoke(t109803, NM(76), SITE(73149), t109804, uint32_t(2)); }); });
}
}
return w_55337;
}
// line 9962
Value w7931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55562 = c[0]; Value css12_55563 = c[1]; Value x_55564 = c[2]; Value y_55565 = c[3]; Value l_55566 = c[4]; Value col_55567 = c[5]; Value a2_55568 = c[6]; Value w_55569 = c[7]; 
Value g_55570 = ({ const Value t110279 = c2_55562; ({ const Value t110280[] = {x_55564, Value(0.0), add(x_55564, l_55566), Value(0.0)}; invoke(t110279, NM(301), SITE(73539), t110280, uint32_t(4)); }); });
(void)({ const Value t110281 = g_55570; ({ const Value t110282[] = {Value(0.0), ({ const Value t110283[] = {col_55567, a2_55568}; call(css12_55563, undefined, t110283, uint32_t(2)); })}; invoke(t110281, NM(45), SITE(73540), t110282, uint32_t(2)); }); });
(void)({ const Value t110284 = g_55570; ({ const Value t110285[] = {Value(0.35), ({ const Value t110286[] = {col_55567, Value((num(a2_55568) * 0.42))}; call(css12_55563, undefined, t110286, uint32_t(2)); })}; invoke(t110284, NM(45), SITE(73541), t110285, uint32_t(2)); }); });
(void)({ const Value t110287 = g_55570; ({ const Value t110288[] = {Value(1.0), ({ const Value t110289[] = {col_55567, Value(0.0)}; call(css12_55563, undefined, t110289, uint32_t(2)); })}; invoke(t110287, NM(45), SITE(73542), t110288, uint32_t(2)); }); });
(void)({ const Value t110290 = g_55570; set(c2_55562, NM(27), t110290, SITE(73543)); t110290; });
(void)({ const Value t110291 = c2_55562; invoke(t110291, NM(119), SITE(73544), nullptr, uint32_t(0)); });
(void)({ const Value t110292 = c2_55562; ({ const Value t110293[] = {x_55564, Value((num(y_55565) - (num(w_55569) / 2.0)))}; invoke(t110292, NM(326), SITE(73545), t110293, uint32_t(2)); }); });
(void)({ const Value t110294 = c2_55562; ({ const Value t110295[] = {add(x_55564, l_55566), Value((num(y_55565) - (num(w_55569) * 0.2)))}; invoke(t110294, NM(276), SITE(73546), t110295, uint32_t(2)); }); });
(void)({ const Value t110296 = c2_55562; ({ const Value t110297[] = {add(x_55564, l_55566), add(y_55565, Value((num(w_55569) * 0.2)))}; invoke(t110296, NM(276), SITE(73547), t110297, uint32_t(2)); }); });
(void)({ const Value t110298 = c2_55562; ({ const Value t110299[] = {x_55564, add(y_55565, Value((num(w_55569) / 2.0)))}; invoke(t110298, NM(276), SITE(73548), t110299, uint32_t(2)); }); });
(void)({ const Value t110300 = c2_55562; invoke(t110300, NM(204), SITE(73549), nullptr, uint32_t(0)); });
return undefined;
}
// whirlOf 9975
Value w7932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_55571 = c[0]; Value r4_55572 = c[1]; 
return (truthy(get(self, NM(1588), SITE(73551))) ? ({ const Value t110301[] = {Value(({ double t110305 = (std::fabs(num(v_55571)) / num(({ const Value t110302 = r4_55572; truthy(t110302) ? t110302 : Value(0.33); }))); (t110305 * num(({ const Value t110303[] = {({ const Value t110304 = get(self, NM(1173), SITE(73550)); truthy(t110304) ? t110304 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_264, undefined, t110303, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_267, undefined, t110301, uint32_t(3)); }) : Value(0.0));
}
// draw 10482
Value w7969(const Call& c) { Globals& G = *now_; (void)c;     Value x_55883 = c[0]; Value w_55884 = c[1]; Value h4_55885 = c[2]; Value r4_55886 = c[3]; 
Value g_55887 = ({ const Value t110841 = x_55883; ({ const Value t110842[] = {Value(0.0), Value(0.0), Value(0.0), h4_55885}; invoke(t110841, NM(301), SITE(73956), t110842, uint32_t(4)); }); });
(void)({ const Value t110843 = listed({listed({TX(6862), Value(0.0)}), listed({TX(6863), Value(0.35)}), listed({TX(6864), Value(0.6)}), listed({TX(6299), Value(0.8)}), listed({TX(6865), Value(1.0)})}); ({ const Value t110844[] = {Value(function(w7970, "", 1, {g_55887}, 2))}; invoke(t110843, NM(21), SITE(73957), t110844, uint32_t(1)); }); });
(void)({ const Value t110845 = g_55887; set(x_55883, NM(27), t110845, SITE(73958)); t110845; });
(void)({ const Value t110846 = x_55883; ({ const Value t110847[] = {Value(0.0), Value(0.0), w_55884, h4_55885}; invoke(t110846, NM(46), SITE(73959), t110847, uint32_t(4)); }); });
(void)({ const Value t110848[] = {x_55883, w_55884, h4_55885, Value(0.82), Value(0.1), TX(6866), r4_55886}; call(G.hills_372, undefined, t110848, uint32_t(7)); });
(void)({ const Value t110849[] = {x_55883, w_55884, h4_55885, Value(0.92), Value(0.08), TX(6867), r4_55886}; call(G.hills_372, undefined, t110849, uint32_t(7)); });
return undefined;
}
// wear2 10594
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value i_55951 = c[0]; Value v_55952 = c[1]; 
(void)({ const Value t110981 = v_55952; put(G.mine_381, i_55951, t110981); t110981; });
return undefined;
}
// loadOf 10639
Value w7991(const Call& c) { Globals& G = *now_; (void)c;     Value id_55973 = c[0]; 
Value k_55974 = ({ const Value t111004[] = {id_55973, Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t111004, uint32_t(3)); });
return (less(k_55974, Value(0.16), 0) ? TX(93) : (less(k_55974, Value(0.28), 0) ? TX(71) : (less(k_55974, Value(0.35), 0) ? TX(77) : (less(k_55974, Value(0.43), 0) ? TX(81) : (less(k_55974, Value(0.436), 0) ? TX(87) : (less(k_55974, Value(0.49), 0) ? null : (less(k_55974, Value(0.58), 0) ? TX(84) : null)))))));
}
// face 11939
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56460 = c[0]; 
Value k_56461 = ({ const Value t112090 = get(get(P15_56460, NM(171), SITE(74351)), NM(829), SITE(74352)); truthy(t112090) ? t112090 : TX(716); }); Value c2_56462 = element(made(SHAPE(1416), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_56461);
if (truthy(c2_56462)) {
(void)({ const Value t112091 = P15_56460; ({ const Value t112092[] = {TX(6978), c2_56462, Value(0.95)}; invoke(t112091, NM(129), SITE(74353), t112092, uint32_t(3)); }); });
}
if (equal(k_56461, TX(743))) {
(void)({ const Value t112093[] = {P15_56460, G.WAGON_475, listed({listed({Value(18.0), Value(53.0), c2_56462})})}; call(G.livery_478, undefined, t112093, uint32_t(3)); });
}
return undefined;
}
// back 11992
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56469 = c[0]; 
(void)({ const Value t112132 = P15_56469; ({ const Value t112133[] = {TX(6979), Value(0.5), TX(123), Value(0.7)}; invoke(t112132, NM(117), SITE(74367), t112133, uint32_t(4)); }); });
(void)({ const Value t112134[] = {P15_56469, TX(6980)}; call(G.line_468, undefined, t112134, uint32_t(2)); });
(void)({ const Value t112135 = P15_56469; ({ const Value t112136[] = {({ const Value t112137[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx3_445, undefined, t112137, uint32_t(4)); }), TX(119), Value(0.8)}; invoke(t112135, NM(116), SITE(74368), t112136, uint32_t(3)); }); });
(void)({ const Value t112138[] = {P15_56469, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(6981), Value(false), Value(4.0)}; call(G.lam_7283, undefined, t112138, uint32_t(5)); });
(void)({ const Value t112139 = P15_56469; ({ const Value t112140[] = {({ const Value t112141[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx3_445, undefined, t112141, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112139, NM(116), SITE(74369), t112140, uint32_t(3)); }); });
(void)({ const Value t112142 = P15_56469; ({ const Value t112143[] = {TX(287), ({ const Value t112144[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx3_445, undefined, t112144, uint32_t(5)); })}; invoke(t112142, NM(133), SITE(74370), t112143, uint32_t(2)); }); });
(void)({ const Value t112145 = P15_56469; ({ const Value t112146[] = {({ const Value t112147[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov3_446, undefined, t112147, uint32_t(4)); }), TX(59), Value(0.9)}; invoke(t112145, NM(129), SITE(74371), t112146, uint32_t(3)); }); });
return undefined;
}
// discs 12428
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56554 = c[0]; Value x_56555 = c[1]; Value r4_56556 = c[2]; Value l_56557 = c[3]; Value t112588 = c[4]; if (t112588.undef()) t112588 = TX(119); Value rim4_56558 = t112588; 
for (Walk t112589(l_56557); t112589.next();) { const Value t112590 = listOf(t112589.now()); Value k_56559 = element(t112590, 0.0); Value y_56560 = element(t112590, 1.0);
{
(void)({ const Value t112591 = P15_56554; ({ const Value t112592[] = {({ const Value t112593[] = {x_56555, y_56560, add(r4_56556, Value(1.3))}; call(G.ov3_446, undefined, t112593, uint32_t(3)); }), rim4_56558}; invoke(t112591, NM(129), SITE(74498), t112592, uint32_t(2)); }); });
(void)({ const Value t112594 = P15_56554; ({ const Value t112595[] = {k_56559, ({ const Value t112596[] = {x_56555, y_56560, r4_56556}; call(G.ov3_446, undefined, t112596, uint32_t(3)); })}; invoke(t112594, NM(133), SITE(74499), t112595, uint32_t(2)); }); });
if (truthy(({ const Value t112597[] = {P15_56554}; call(G.dim_454, undefined, t112597, uint32_t(1)); }))) {
(void)({ const Value t112598 = P15_56554; ({ const Value t112599[] = {({ const Value t112600[] = {x_56555, y_56560, r4_56556}; call(G.ov3_446, undefined, t112600, uint32_t(3)); }), Value((num(y_56560) - num(r4_56556))), add(y_56560, r4_56556), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t112598, NM(135), SITE(74500), t112599, uint32_t(4)); }); });
}
}
}
return undefined;
}
// face 12747
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56605 = c[0]; 
(void)({ const Value t112997 = P15_56605; ({ const Value t112998[] = {({ const Value t112999[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx3_445, undefined, t112999, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112997, NM(116), SITE(74612), t112998, uint32_t(3)); }); });
return undefined;
}
// first 12911
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56629 = c[0]; Value back6_56630 = c[1]; 
Value t_56631 = TX(7047);
if (truthy(back6_56630)) {
(void)({ const Value t113158[] = {P15_56629, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119), Value(true)}; call(G.ears_461, undefined, t113158, uint32_t(7)); });
}
(void)({ const Value t113159 = P15_56629; ({ const Value t113160[] = {TX(7048), Value(2.6), TX(119), Value(1.0)}; invoke(t113159, NM(128), SITE(74657), t113160, uint32_t(4)); }); });
Value men_56632 = (truthy(back6_56630) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_56633 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t113161 = men_56632; ({ const Value t113162[] = {Value(function(w8202, "", 2, {P15_56629, back6_56630, hats_56633}, 2))}; invoke(t113161, NM(21), SITE(74658), t113162, uint32_t(1)); }); });
if (truthy(back6_56630)) {
for (Walk t113163(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t113163.next();) { Value x_56639 = t113163.now();
{
(void)({ const Value t113164 = P15_56629; ({ const Value t113165[] = {({ const Value t113166[] = {Value((num(x_56639) - 22.0)), Value(136.0), add(x_56639, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t113166, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t113164, NM(116), SITE(74659), t113165, uint32_t(2)); }); });
(void)({ const Value t113167 = P15_56629; ({ const Value t113168[] = {({ const Value t113169[] = {Value((num(x_56639) - 22.0)), Value(136.0), add(x_56639, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t113169, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t113167, NM(127), SITE(74660), t113168, uint32_t(4)); }); });
}
}
}
(void)({ const Value t113170 = P15_56629; ({ const Value t113171[] = {t_56631, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t113170, NM(116), SITE(74661), t113171, uint32_t(2)); }); });
(void)({ const Value t113172 = P15_56629; ({ const Value t113173[] = {t_56631, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113172, NM(127), SITE(74662), t113173, uint32_t(4)); }); });
(void)({ const Value t113174 = P15_56629; ({ const Value t113175[] = {t_56631, Value(0.5), TX(70), Value(0.5)}; invoke(t113174, NM(117), SITE(74663), t113175, uint32_t(4)); }); });
return undefined;
}
// face 13102
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56669 = c[0]; 
(void)({ const Value t113427 = P15_56669; ({ const Value t113428[] = {({ const Value t113429[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113429, uint32_t(4)); }), TX(165)}; invoke(t113427, NM(116), SITE(74737), t113428, uint32_t(2)); }); });
(void)({ const Value t113430 = P15_56669; ({ const Value t113431[] = {({ const Value t113432[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113432, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113430, NM(116), SITE(74738), t113431, uint32_t(3)); }); });
return undefined;
}
// nose 14433
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56902 = c[0]; 
(void)({ const Value t114673 = P15_56902; ({ const Value t114674[] = {({ const Value t114675[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114675, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t114673, NM(117), SITE(75110), t114674, uint32_t(4)); }); });
(void)({ const Value t114676 = P15_56902; ({ const Value t114677[] = {({ const Value t114678[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t114678, uint32_t(4)); }), TX(119)}; invoke(t114676, NM(129), SITE(75111), t114677, uint32_t(2)); }); });
return undefined;
}
// front 15175
Value w8372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57065 = c[0]; 
Value sk_57066 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_57065, NM(171), SITE(75460)), NM(172), SITE(75461)))) {
{
(void)({ const Value t115652 = P15_57065; ({ const Value t115653[] = {TX(7189), Value(10.4), sk_57066, Value(1.0)}; invoke(t115652, NM(117), SITE(75462), t115653, uint32_t(4)); }); });
(void)({ const Value t115654 = P15_57065; ({ const Value t115655[] = {TX(7190), Value(10.4), sk_57066, Value(1.0)}; invoke(t115654, NM(117), SITE(75463), t115655, uint32_t(4)); }); });
(void)({ const Value t115656 = P15_57065; ({ const Value t115657[] = {({ const Value t115658[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx3_445, undefined, t115658, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115656, NM(116), SITE(75464), t115657, uint32_t(2)); }); });
(void)({ const Value t115659 = P15_57065; ({ const Value t115660[] = {({ const Value t115661[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115661, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115659, NM(116), SITE(75465), t115660, uint32_t(2)); }); });
(void)({ const Value t115662 = P15_57065; ({ const Value t115663[] = {TX(7191), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115662, NM(117), SITE(75466), t115663, uint32_t(4)); }); });
(void)({ const Value t115664 = P15_57065; ({ const Value t115665[] = {TX(7192), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115664, NM(117), SITE(75467), t115665, uint32_t(4)); }); });
(void)({ const Value t115666[] = {P15_57065, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115666, uint32_t(6)); });
(void)({ const Value t115667 = P15_57065; ({ const Value t115668[] = {TX(7193), Value(0.6), TX(70), Value(0.6)}; invoke(t115667, NM(117), SITE(75468), t115668, uint32_t(4)); }); });
}
}
(void)({ const Value t115669[] = {P15_57065, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115669, uint32_t(4)); });
(void)({ const Value t115670 = P15_57065; ({ const Value t115671[] = {TX(7194), Value(2.2), TX(165), Value(1.0)}; invoke(t115670, NM(128), SITE(75469), t115671, uint32_t(4)); }); });
(void)({ const Value t115672 = P15_57065; ({ const Value t115673[] = {TX(7195), Value(3.6), TX(165), Value(1.0)}; invoke(t115672, NM(117), SITE(75470), t115673, uint32_t(4)); }); });
(void)({ const Value t115674 = P15_57065; ({ const Value t115675[] = {TX(7180), Value(2.8), TX(119), Value(1.0)}; invoke(t115674, NM(117), SITE(75471), t115675, uint32_t(4)); }); });
(void)({ const Value t115676[] = {P15_57065, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(120), Value(7.6), sk_57066}; call(G.arm_550, undefined, t115676, uint32_t(7)); });
(void)({ const Value t115677 = P15_57065; ({ const Value t115678[] = {TX(7196), Value(2.4), TX(119), Value(1.0)}; invoke(t115677, NM(128), SITE(75472), t115678, uint32_t(4)); }); });
(void)({ const Value t115679 = P15_57065; ({ const Value t115680[] = {({ const Value t115681[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov3_446, undefined, t115681, uint32_t(3)); }), TX(70)}; invoke(t115679, NM(116), SITE(75473), t115680, uint32_t(2)); }); });
(void)({ const Value t115682 = P15_57065; ({ const Value t115683[] = {({ const Value t115684[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov3_446, undefined, t115684, uint32_t(3)); }), TX(118)}; invoke(t115682, NM(116), SITE(75474), t115683, uint32_t(2)); }); });
if (truthy(get(get(P15_57065, NM(171), SITE(75475)), NM(66), SITE(75476)))) {
(void)({ const Value t115685 = P15_57065; ({ const Value t115686[] = {({ const Value t115687[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov3_446, undefined, t115687, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t115685, NM(116), SITE(75477), t115686, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_57065, NM(171), SITE(75478)), NM(172), SITE(75479)))) {
{
(void)({ const Value t115688 = P15_57065; ({ const Value t115689[] = {({ const Value t115690[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx3_445, undefined, t115690, uint32_t(5)); }), sk_57066}; invoke(t115688, NM(116), SITE(75480), t115689, uint32_t(2)); }); });
(void)({ const Value t115691 = P15_57065; ({ const Value t115692[] = {({ const Value t115693[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov3_446, undefined, t115693, uint32_t(4)); }), sk_57066}; invoke(t115691, NM(116), SITE(75481), t115692, uint32_t(2)); }); });
(void)({ const Value t115694 = P15_57065; ({ const Value t115695[] = {({ const Value t115696[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx3_445, undefined, t115696, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t115694, NM(116), SITE(75482), t115695, uint32_t(2)); }); });
}
}
(void)f141(P15_57065, 157.0, 1.0);
return undefined;
}
// rear 17681
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57618 = c[0]; 
Value B14_57619 = ({ const Value t119791[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119791, uint32_t(2)); });
(void)({ const Value t119792 = P15_57618; ({ const Value t119793[] = {({ const Value t119794[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box3_580, undefined, t119794, uint32_t(5)); }), TX(281)}; invoke(t119792, NM(129), SITE(76871), t119793, uint32_t(2)); }); });
(void)({ const Value t119795 = P15_57618; ({ const Value t119796[] = {({ const Value t119797[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring_579, undefined, t119797, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119795, NM(116), SITE(76872), t119796, uint32_t(2)); }); });
(void)({ const Value t119798 = P15_57618; ({ const Value t119799[] = {B14_57619}; invoke(t119798, NM(116), SITE(76873), t119799, uint32_t(1)); }); });
(void)({ const Value t119800[] = {P15_57618, B14_57619, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round3_581, undefined, t119800, uint32_t(6)); });
(void)({ const Value t119801 = P15_57618; ({ const Value t119802[] = {({ const Value t119803[] = {TX(7891)}; call(G.s_576, undefined, t119803, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119801, NM(135), SITE(76874), t119802, uint32_t(4)); }); });
(void)({ const Value t119804 = P15_57618; ({ const Value t119805[] = {({ const Value t119806[] = {TX(7892)}; call(G.s_576, undefined, t119806, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.5), TX(1974), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.04)})})}; invoke(t119804, NM(135), SITE(76875), t119805, uint32_t(4)); }); });
(void)({ const Value t119807 = P15_57618; ({ const Value t119808[] = {({ const Value t119809[] = {TX(7893)}; call(G.m_577, undefined, t119809, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119807, NM(127), SITE(76876), t119808, uint32_t(4)); }); });
(void)({ const Value t119810 = P15_57618; ({ const Value t119811[] = {({ const Value t119812[] = {TX(7894)}; call(G.s_576, undefined, t119812, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119810, NM(128), SITE(76877), t119811, uint32_t(4)); }); });
(void)({ const Value t119813 = P15_57618; ({ const Value t119814[] = {({ const Value t119815[] = {TX(7895)}; call(G.s_576, undefined, t119815, uint32_t(1)); })}; invoke(t119813, NM(129), SITE(76878), t119814, uint32_t(1)); }); });
(void)({ const Value t119816 = P15_57618; ({ const Value t119817[] = {({ const Value t119818[] = {TX(7895)}; call(G.s_576, undefined, t119818, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119816, NM(135), SITE(76879), t119817, uint32_t(4)); }); });
(void)({ const Value t119819 = P15_57618; ({ const Value t119820[] = {({ const Value t119821[] = {TX(7895)}; call(G.s_576, undefined, t119821, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119819, NM(128), SITE(76880), t119820, uint32_t(4)); }); });
(void)({ const Value t119822 = P15_57618; ({ const Value t119823[] = {({ const Value t119824[] = {TX(7896)}; call(G.s_576, undefined, t119824, uint32_t(1)); })}; invoke(t119822, NM(129), SITE(76881), t119823, uint32_t(1)); }); });
(void)({ const Value t119825 = P15_57618; ({ const Value t119826[] = {({ const Value t119827[] = {TX(7896)}; call(G.s_576, undefined, t119827, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t119825, NM(128), SITE(76882), t119826, uint32_t(4)); }); });
(void)({ const Value t119828 = P15_57618; ({ const Value t119829[] = {TX(7897), Value(0.8), TX(281), Value(1.0)}; invoke(t119828, NM(128), SITE(76883), t119829, uint32_t(4)); }); });
(void)({ const Value t119830 = P15_57618; ({ const Value t119831[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t119830, NM(153), SITE(76884), t119831, uint32_t(4)); }); });
(void)({ const Value t119832 = P15_57618; ({ const Value t119833[] = {({ const Value t119834[] = {TX(7898)}; call(G.m_577, undefined, t119834, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t119832, NM(116), SITE(76885), t119833, uint32_t(2)); }); });
(void)({ const Value t119835 = P15_57618; ({ const Value t119836[] = {({ const Value t119837[] = {TX(7898)}; call(G.m_577, undefined, t119837, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119835, NM(127), SITE(76886), t119836, uint32_t(4)); }); });
for (Walk t119838(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t119838.next();) { const Value t119839 = listOf(t119838.now()); Value a2_57623 = element(t119839, 0.0); Value b_57624 = element(t119839, 1.0); Value c2_57625 = element(t119839, 2.0); Value d_57626 = element(t119839, 3.0); Value w_57627 = element(t119839, 4.0);
{
(void)({ const Value t119840 = P15_57618; ({ const Value t119841[] = {glue({TX(89), a2_57623, TX(1), b_57624, TX(69), c2_57625, TX(1), d_57626}), w_57627, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t119840, NM(128), SITE(76887), t119841, uint32_t(4)); }); });
(void)({ const Value t119842 = P15_57618; ({ const Value t119843[] = {glue({TX(89), a2_57623, TX(1), add(b_57624, Value((num(w_57627) * 0.25))), TX(69), c2_57625, TX(1), add(d_57626, Value((num(w_57627) * 0.25)))}), Value((num(w_57627) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t119842, NM(128), SITE(76888), t119843, uint32_t(4)); }); });
}
}
(void)({ const Value t119844 = P15_57618; ({ const Value t119845[] = {({ const Value t119846[] = {TX(7899)}; call(G.m_577, undefined, t119846, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119844, NM(116), SITE(76889), t119845, uint32_t(2)); }); });
(void)({ const Value t119847 = P15_57618; ({ const Value t119848[] = {({ const Value t119849[] = {TX(7900)}; call(G.m_577, undefined, t119849, uint32_t(1)); }), TX(70)}; invoke(t119847, NM(116), SITE(76890), t119848, uint32_t(2)); }); });
(void)({ const Value t119850 = P15_57618; ({ const Value t119851[] = {({ const Value t119852[] = {TX(7901)}; call(G.s_576, undefined, t119852, uint32_t(1)); }), TX(70)}; invoke(t119850, NM(129), SITE(76891), t119851, uint32_t(2)); }); });
for (Walk t119853(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t119853.next();) { const Value t119854 = listOf(t119853.now()); Value x_57628 = element(t119854, 0.0); Value y_57629 = element(t119854, 1.0);
{
(void)({ const Value t119855 = P15_57618; ({ const Value t119856[] = {glue({TX(89), x_57628, TX(1), Value((less(x_57628, Value(10.0), 0) ? 6.0 : 13.0)), TX(69), x_57628, TX(1), y_57629}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119855, NM(128), SITE(76892), t119856, uint32_t(4)); }); });
}
}
(void)({ const Value t119857 = P15_57618; ({ const Value t119858[] = {({ const Value t119859[] = {TX(7902)}; call(G.s_576, undefined, t119859, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119857, NM(117), SITE(76893), t119858, uint32_t(4)); }); });
(void)({ const Value t119860 = P15_57618; ({ const Value t119861[] = {({ const Value t119862[] = {TX(7903)}; call(G.m_577, undefined, t119862, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119860, NM(116), SITE(76894), t119861, uint32_t(2)); }); });
(void)({ const Value t119863 = P15_57618; ({ const Value t119864[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119863, NM(150), SITE(76895), t119864, uint32_t(3)); }); });
(void)({ const Value t119865 = P15_57618; ({ const Value t119866[] = {({ const Value t119867[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119867, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119865, NM(135), SITE(76896), t119866, uint32_t(4)); }); });
(void)({ const Value t119868 = P15_57618; ({ const Value t119869[] = {({ const Value t119870[] = {TX(7904)}; call(G.m_577, undefined, t119870, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119868, NM(116), SITE(76897), t119869, uint32_t(2)); }); });
(void)({ const Value t119871 = P15_57618; ({ const Value t119872[] = {({ const Value t119873[] = {TX(7904)}; call(G.m_577, undefined, t119873, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t119871, NM(127), SITE(76898), t119872, uint32_t(4)); }); });
Value E2_57620 = ({ const Value t119874[] = {TX(7905)}; call(G.s_576, undefined, t119874, uint32_t(1)); }); Value F6_57621 = ({ const Value t119875[] = {TX(7906)}; call(G.m_577, undefined, t119875, uint32_t(1)); }); Value G23_57622 = ({ const Value t119876[] = {TX(7907)}; call(G.m_577, undefined, t119876, uint32_t(1)); });
if (!truthy(get(get(P15_57618, NM(171), SITE(76899)), NM(1194), SITE(76900)))) {
{
(void)({ const Value t119877 = P15_57618; ({ const Value t119878[] = {G23_57622, TX(92)}; invoke(t119877, NM(116), SITE(76901), t119878, uint32_t(2)); }); });
(void)({ const Value t119879 = P15_57618; ({ const Value t119880[] = {G23_57622, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.22)})})}; invoke(t119879, NM(127), SITE(76902), t119880, uint32_t(4)); }); });
(void)({ const Value t119881 = P15_57618; ({ const Value t119882[] = {({ const Value t119883[] = {TX(7908)}; call(G.m_577, undefined, t119883, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119881, NM(116), SITE(76903), t119882, uint32_t(2)); }); });
(void)({ const Value t119884 = P15_57618; ({ const Value t119885[] = {F6_57621, TX(92)}; invoke(t119884, NM(116), SITE(76904), t119885, uint32_t(2)); }); });
(void)({ const Value t119886 = P15_57618; ({ const Value t119887[] = {F6_57621, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t119886, NM(127), SITE(76905), t119887, uint32_t(4)); }); });
(void)({ const Value t119888 = P15_57618; ({ const Value t119889[] = {TX(7909), Value(0.4), TX(123), Value(0.6)}; invoke(t119888, NM(117), SITE(76906), t119889, uint32_t(4)); }); });
(void)({ const Value t119890 = P15_57618; ({ const Value t119891[] = {E2_57620}; invoke(t119890, NM(129), SITE(76907), t119891, uint32_t(1)); }); });
(void)({ const Value t119892 = P15_57618; ({ const Value t119893[] = {E2_57620, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119892, NM(135), SITE(76908), t119893, uint32_t(4)); }); });
(void)({ const Value t119894 = P15_57618; ({ const Value t119895[] = {E2_57620, Value(0.3), TX(123), Value(0.7)}; invoke(t119894, NM(128), SITE(76909), t119895, uint32_t(4)); }); });
}
}
(void)({ const Value t119896 = P15_57618; ({ const Value t119897[] = {({ const Value t119898[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box3_580, undefined, t119898, uint32_t(5)); }), TX(70)}; invoke(t119896, NM(116), SITE(76910), t119897, uint32_t(2)); }); });
(void)({ const Value t119899 = P15_57618; ({ const Value t119900[] = {TX(287), ({ const Value t119901[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119901, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t119899, NM(133), SITE(76911), t119900, uint32_t(3)); }); });
{ double y_57630 = 47.2;
for (; (y_57630 < 51.0); (void)(y_57630 = (y_57630 + 1.1))) {
{ double x_57631 = (-4.0);
for (; (x_57631 < 4.2); (void)(x_57631 = (x_57631 + 1.1))) {
(void)({ const Value t119904 = P15_57618; ({ const Value t119905[] = {({ const Value t119906[] = {Value(x_57631), Value(y_57630), Value(0.32)}; call(G.ring_579, undefined, t119906, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t119904, NM(116), SITE(76912), t119905, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119907 = P15_57618; ({ const Value t119908[] = {({ const Value t119909[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box3_580, undefined, t119909, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119907, NM(116), SITE(76913), t119908, uint32_t(2)); }); });
return undefined;
}
// FACE 19791
Value w8588(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121550 = G.face_647; if (!truthy(t121550)) { t121550 = made(SHAPE(1447), {({ const Value t121551[] = {TX(8154)}; construct(global(NM(274), SITE(77587)), t121551, uint32_t(1)); }), ({ const Value t121552[] = {TX(8155)}; construct(global(NM(274), SITE(77588)), t121552, uint32_t(1)); }), ({ const Value t121553[] = {TX(8156)}; construct(global(NM(274), SITE(77589)), t121553, uint32_t(1)); }), ({ const Value t121554[] = {TX(8157)}; construct(global(NM(274), SITE(77590)), t121554, uint32_t(1)); }), ({ const Value t121555[] = {TX(8158)}; construct(global(NM(274), SITE(77591)), t121555, uint32_t(1)); }), ({ const Value t121556[] = {TX(8159)}; construct(global(NM(274), SITE(77592)), t121556, uint32_t(1)); }), ({ const Value t121557[] = {TX(8160)}; construct(global(NM(274), SITE(77593)), t121557, uint32_t(1)); })}); G.face_647 = t121550; } t121550; });
}
// function 20006
Value w8606(const Call& c) { (void)c;     Value q2_58045 = c[0]; 
return Value(!equal(get(q2_58045, NM(271), SITE(77632)), Value(1.0)));
}
// paint 25448
Value w8722(const Call& c) { (void)c;     Value P15_58383 = c[0]; Value d_58384 = c[1]; Value w_58385 = c[2]; Value y02_58386 = c[3]; Value y12_58387 = c[4]; Value belt2_58388 = c[5]; 
(void)({ const Value t122323 = P15_58383; ({ const Value t122324[] = {d_58384}; invoke(t122323, NM(116), SITE(77970), t122324, uint32_t(1)); }); });
(void)({ const Value t122325 = P15_58383; ({ const Value t122326[] = {d_58384, y02_58386, y12_58387, listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.22), TX(1974), Value(0.25)}), listed({Value((({ double t122327 = (num(belt2_58388) - num(y02_58386)); (t122327 / (num(y12_58387) - num(y02_58386))); }) * 0.8)), TX(120), Value(0.0)}), listed({Value(({ double t122328 = (num(belt2_58388) - num(y02_58386)); (t122328 / (num(y12_58387) - num(y02_58386))); })), TX(113), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t122329 = (num(belt2_58388) - num(y02_58386)); (t122329 / (num(y12_58387) - num(y02_58386))); }) + 0.12))), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122325, NM(127), SITE(77971), t122326, uint32_t(4)); }); });
(void)({ const Value t122330 = P15_58383; ({ const Value t122331[] = {d_58384, Value(((-num(w_58385)) / 2.0)), Value((num(w_58385) / 2.0)), listed({listed({Value(0.0), TX(1974), Value(0.62)}), listed({Value(0.1), TX(1974), Value(0.16)}), listed({Value(0.2), TX(1974), Value(0.0)}), listed({Value(0.8), TX(1974), Value(0.0)}), listed({Value(0.9), TX(1974), Value(0.16)}), listed({Value(1.0), TX(1974), Value(0.62)})})}; invoke(t122330, NM(131), SITE(77972), t122331, uint32_t(4)); }); });
return undefined;
}
// rear 25999
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58544 = c[0]; 
Value wood5_58545 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58546 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123452 = P15_58544; ({ const Value t123453[] = {({ const Value t123454[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(5.0)}; call(G.box4_742, undefined, t123454, uint32_t(4)); }), Value(26.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58545})})}; invoke(t123452, NM(127), SITE(78343), t123453, uint32_t(4)); }); });
(void)({ const Value t123455 = P15_58544; invoke(t123455, NM(200), SITE(78344), nullptr, uint32_t(0)); });
for (Walk t123456(listed({Value((-1.0)), Value(1.0)})); t123456.next();) { Value s2_58547 = t123456.now();
{
(void)({ const Value t123457 = P15_58544; ({ const Value t123458[] = {({ const Value t123459[] = {Value(((num(s2_58547) * 14.0) - 2.0)), Value(13.0), Value(4.0), Value(14.0)}; call(G.box4_742, undefined, t123459, uint32_t(4)); }), listed({Value(112.0), Value(78.0), Value(44.0)})}; invoke(t123457, NM(116), SITE(78345), t123458, uint32_t(2)); }); });
}
}
(void)({ const Value t123460 = P15_58544; ({ const Value t123461[] = {({ const Value t123462[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123462, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58545})})}; invoke(t123460, NM(135), SITE(78346), t123461, uint32_t(4)); }); });
(void)({ const Value t123463 = P15_58544; ({ const Value t123464[] = {({ const Value t123465[] = {Value((-19.0)), Value(38.0), Value(38.0), Value(30.0), Value(2.0)}; call(G.box4_742, undefined, t123465, uint32_t(5)); }), Value(38.0), Value(68.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123463, NM(135), SITE(78347), t123464, uint32_t(4)); }); });
for (Walk t123466(listed({Value(48.0), Value(58.0)})); t123466.next();) { Value y_58548 = t123466.now();
(void)({ const Value t123467 = P15_58544; ({ const Value t123468[] = {glue({TX(8378), y_58548, TX(8379)}), Value(0.5), TX(123), Value(0.6)}; invoke(t123467, NM(117), SITE(78348), t123468, uint32_t(4)); }); });
}
(void)({ const Value t123469 = P15_58544; ({ const Value t123470[] = {({ const Value t123471[] = {Value((-13.0)), Value(31.0), Value(26.0), Value(20.0), Value(2.0)}; call(G.box4_742, undefined, t123471, uint32_t(5)); }), Value(31.0), Value(51.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t123469, NM(135), SITE(78349), t123470, uint32_t(4)); }); });
(void)({ const Value t123472 = P15_58544; ({ const Value t123473[] = {({ const Value t123474[] = {Value(4.0), Value(42.0), Value(8.6)}; call(G.ov4_741, undefined, t123474, uint32_t(3)); }), listed({Value(158.0), Value(40.0), Value(32.0)})}; invoke(t123472, NM(116), SITE(78350), t123473, uint32_t(2)); }); });
(void)({ const Value t123475 = P15_58544; ({ const Value t123476[] = {({ const Value t123477[] = {Value(4.0), Value(42.0), Value(6.2)}; call(G.ov4_741, undefined, t123477, uint32_t(3)); }), Value(1.0), listed({Value(96.0), Value(22.0), Value(18.0)})}; invoke(t123475, NM(117), SITE(78351), t123476, uint32_t(3)); }); });
(void)({ const Value t123478 = P15_58544; ({ const Value t123479[] = {({ const Value t123480[] = {Value(4.0), Value(42.0), Value(2.4)}; call(G.ov4_741, undefined, t123480, uint32_t(3)); }), steel_58546}; invoke(t123478, NM(116), SITE(78352), t123479, uint32_t(2)); }); });
(void)({ const Value t123481 = P15_58544; ({ const Value t123482[] = {({ const Value t123483[] = {Value((-17.0)), Value(41.0), Value(8.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t123483, uint32_t(5)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(1.0), listed({Value(168.0), Value(174.0), Value(178.0)})})})}; invoke(t123481, NM(135), SITE(78353), t123482, uint32_t(4)); }); });
for (Walk t123484(listed({Value(43.5), Value(46.0), Value(48.5), Value(51.0)})); t123484.next();) { Value y_58549 = t123484.now();
(void)({ const Value t123485 = P15_58544; ({ const Value t123486[] = {glue({TX(8380), y_58549, TX(8381)}), Value(0.5), TX(123), Value(0.7)}; invoke(t123485, NM(117), SITE(78354), t123486, uint32_t(4)); }); });
}
(void)({ const Value t123487 = P15_58544; ({ const Value t123488[] = {({ const Value t123489[] = {Value((-12.0)), Value(56.0), Value(25.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123489, uint32_t(5)); }), Value(56.0), Value(65.0), listed({listed({Value(0.0), listed({Value(150.0), Value(154.0), Value(156.0)})}), listed({Value(1.0), listed({Value(236.0), Value(238.0), Value(238.0)})})})}; invoke(t123487, NM(135), SITE(78355), t123488, uint32_t(4)); }); });
(void)({ const Value t123490 = P15_58544; ({ const Value t123491[] = {({ const Value t123492[] = {Value((-3.0)), Value(65.0), Value(7.0), Value(2.2), Value(0.8)}; call(G.box4_742, undefined, t123492, uint32_t(5)); }), TX(70)}; invoke(t123490, NM(116), SITE(78356), t123491, uint32_t(2)); }); });
return undefined;
}
// draw 28924
Value w8885(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59155 = c[0]; 
Value o_59156 = TX(9233);
(void)({ const Value t128021 = P15_59155; ({ const Value t128022[] = {o_59156, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t128021, NM(117), SITE(79982), t128022, uint32_t(4)); }); });
(void)({ const Value t128023 = P15_59155; ({ const Value t128024[] = {TX(9234), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t128023, NM(117), SITE(79983), t128024, uint32_t(4)); }); });
(void)({ const Value t128025 = P15_59155; ({ const Value t128026[] = {TX(9235), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t128025, NM(128), SITE(79984), t128026, uint32_t(4)); }); });
(void)({ const Value t128027 = P15_59155; ({ const Value t128028[] = {TX(9236), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t128027, NM(128), SITE(79985), t128028, uint32_t(4)); }); });
(void)({ const Value t128029 = P15_59155; ({ const Value t128030[] = {TX(9237), TX(70)}; invoke(t128029, NM(129), SITE(79986), t128030, uint32_t(2)); }); });
(void)({ const Value t128031 = P15_59155; ({ const Value t128032[] = {TX(9238), Value(0.7), TX(152), Value(0.85)}; invoke(t128031, NM(128), SITE(79987), t128032, uint32_t(4)); }); });
for (Walk t128033(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t128033.next();) { const Value t128034 = listOf(t128033.now()); Value x_59157 = element(t128034, 0.0); Value y_59158 = element(t128034, 1.0);
(void)({ const Value t128035 = P15_59155; ({ const Value t128036[] = {({ const Value t128037[] = {x_59157, y_59158, Value(2.2), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t128037, uint32_t(5)); }), TX(119)}; invoke(t128035, NM(129), SITE(79988), t128036, uint32_t(2)); }); });
}
(void)({ const Value t128038 = P15_59155; ({ const Value t128039[] = {TX(9239), TX(70)}; invoke(t128038, NM(116), SITE(79989), t128039, uint32_t(2)); }); });
(void)({ const Value t128040 = P15_59155; ({ const Value t128041[] = {TX(9240), Value(0.9), TX(152), Value(0.85)}; invoke(t128040, NM(128), SITE(79990), t128041, uint32_t(4)); }); });
(void)({ const Value t128042 = P15_59155; ({ const Value t128043[] = {({ const Value t128044[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128044, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128042, NM(116), SITE(79991), t128043, uint32_t(2)); }); });
(void)({ const Value t128045 = P15_59155; ({ const Value t128046[] = {({ const Value t128047[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128047, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t128045, NM(127), SITE(79992), t128046, uint32_t(4)); }); });
(void)({ const Value t128048 = P15_59155; ({ const Value t128049[] = {({ const Value t128050[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128050, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128048, NM(117), SITE(79993), t128049, uint32_t(4)); }); });
(void)({ const Value t128051 = P15_59155; ({ const Value t128052[] = {({ const Value t128053[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_805, undefined, t128053, uint32_t(3)); }), TX(152), Value(0.85)}; invoke(t128051, NM(116), SITE(79994), t128052, uint32_t(3)); }); });
(void)({ const Value t128054 = P15_59155; ({ const Value t128055[] = {({ const Value t128056[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_805, undefined, t128056, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t128054, NM(116), SITE(79995), t128055, uint32_t(2)); }); });
return undefined;
}
// dash 31966
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59971 = c[0]; 
(void)({ const Value t133199 = P15_59971; ({ const Value t133200[] = {TX(10284), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t133199, NM(116), SITE(82017), t133200, uint32_t(2)); }); });
(void)({ const Value t133201 = P15_59971; ({ const Value t133202[] = {TX(10285), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t133201, NM(127), SITE(82018), t133202, uint32_t(4)); }); });
(void)({ const Value t133203 = P15_59971; ({ const Value t133204[] = {TX(10286), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t133203, NM(127), SITE(82019), t133204, uint32_t(4)); }); });
Value H7_59972 = TX(10287);
(void)({ const Value t133205 = P15_59971; ({ const Value t133206[] = {H7_59972, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t133205, NM(116), SITE(82020), t133206, uint32_t(2)); }); });
(void)({ const Value t133207 = P15_59971; ({ const Value t133208[] = {TX(10288), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t133207, NM(127), SITE(82021), t133208, uint32_t(4)); }); });
(void)({ const Value t133209 = P15_59971; ({ const Value t133210[] = {TX(10289), Value(0.35), TX(70), Value(0.9)}; invoke(t133209, NM(117), SITE(82022), t133210, uint32_t(4)); }); });
(void)({ const Value t133211 = P15_59971; ({ const Value t133212[] = {TX(10290), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133211, NM(116), SITE(82023), t133212, uint32_t(2)); }); });
for (Walk t133213(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t133213.next();) { const Value t133214 = listOf(t133213.now()); Value x_59975 = element(t133214, 0.0); Value w_59976 = element(t133214, 1.0);
{
(void)({ const Value t133215 = P15_59971; ({ const Value t133216[] = {({ const Value t133217[] = {x_59975, Value((-28.0)), add(w_59976, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_876, undefined, t133217, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t133215, NM(116), SITE(82024), t133216, uint32_t(2)); }); });
(void)({ const Value t133218 = P15_59971; ({ const Value t133219[] = {({ const Value t133220[] = {x_59975, Value((-28.0)), w_59976, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t133220, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t133218, NM(116), SITE(82025), t133219, uint32_t(2)); }); });
(void)({ const Value t133221 = P15_59971; ({ const Value t133222[] = {({ const Value t133223[] = {x_59975, Value((-28.0)), w_59976, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t133223, uint32_t(5)); }), Value(0.25), TX(70), Value(1.0)}; invoke(t133221, NM(117), SITE(82026), t133222, uint32_t(4)); }); });
}
}
(void)({ const Value t133224 = P15_59971; ({ const Value t133225[] = {({ const Value t133226[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133226, uint32_t(5)); }), TX(70)}; invoke(t133224, NM(116), SITE(82027), t133225, uint32_t(2)); }); });
(void)({ const Value t133227 = P15_59971; ({ const Value t133228[] = {({ const Value t133229[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133229, uint32_t(5)); }), TX(70)}; invoke(t133227, NM(116), SITE(82028), t133228, uint32_t(2)); }); });
for (Walk t133230(listed({Value((-26.0)), Value((-30.6))})); t133230.next();) { Value y_59977 = t133230.now();
{
(void)({ const Value t133231 = P15_59971; ({ const Value t133232[] = {({ const Value t133233[] = {Value((-27.0)), y_59977, Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133233, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t133231, NM(117), SITE(82029), t133232, uint32_t(4)); }); });
(void)({ const Value t133234 = P15_59971; ({ const Value t133235[] = {({ const Value t133236[] = {Value((-27.0)), y_59977, Value(5.0), Value(2.4), Value(0.3)}; call(G.box5_806, undefined, t133236, uint32_t(5)); }), Value((num(y_59977) - 1.2)), add(y_59977, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t133234, NM(127), SITE(82030), t133235, uint32_t(4)); }); });
}
}
(void)({ const Value t133237 = P15_59971; ({ const Value t133238[] = {TX(10291), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t133237, NM(116), SITE(82031), t133238, uint32_t(2)); }); });
(void)({ const Value t133239 = P15_59971; ({ const Value t133240[] = {TX(10292), Value(0.25), TX(129), Value(0.6)}; invoke(t133239, NM(117), SITE(82032), t133240, uint32_t(4)); }); });
Value O2_59973 = TX(10293);
(void)({ const Value t133241 = P15_59971; ({ const Value t133242[] = {O2_59973, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t133241, NM(116), SITE(82033), t133242, uint32_t(2)); }); });
(void)({ const Value t133243 = P15_59971; ({ const Value t133244[] = {O2_59973, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t133243, NM(117), SITE(82034), t133244, uint32_t(4)); }); });
(void)({ const Value t133245[] = {P15_59971, G.ALFA_875}; call(G.dark_868, undefined, t133245, uint32_t(2)); });
(void)({ const Value t133246 = P15_59971; ({ const Value t133247[] = {({ const Value t133248[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_805, undefined, t133248, uint32_t(3)); }), TX(70)}; invoke(t133246, NM(116), SITE(82035), t133247, uint32_t(2)); }); });
{ double i_59978 = 0.0;
for (; (i_59978 < 7.0); (i_59978 = (i_59978 + 1.0))) {
{
double x_59979 = (27.2 + (i_59978 * 2.7)); bool g_59980 = (i_59978 < 3.0);
(void)({ const Value t133250 = P15_59971; ({ const Value t133251[] = {({ const Value t133252[] = {Value(x_59979), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t133252, uint32_t(5)); }), (g_59980 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t133250, NM(116), SITE(82036), t133251, uint32_t(2)); }); });
if (g_59980) {
{
(void)({ const Value t133253 = P15_59971; ({ const Value t133254[] = {({ const Value t133255[] = {Value(x_59979), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box5_806, undefined, t133255, uint32_t(5)); }), (truthy(i_59978) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t133253, NM(116), SITE(82037), t133254, uint32_t(2)); }); });
(void)({ const Value t133256 = P15_59971; ({ const Value t133257[] = {({ const Value t133258[] = {Value(x_59979), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133258, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133256, NM(127), SITE(82038), t133257, uint32_t(4)); }); });
}
} else {
(void)({ const Value t133259 = P15_59971; ({ const Value t133260[] = {({ const Value t133261[] = {Value(x_59979), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t133261, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t133259, NM(117), SITE(82039), t133260, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t133262 = P15_59971; ({ const Value t133263[] = {TX(10294), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t133262, NM(116), SITE(82040), t133263, uint32_t(2)); }); });
for (Walk t133264(listed({Value(29.0), Value(41.4)})); t133264.next();) { Value x_59981 = t133264.now();
(void)({ const Value t133265[] = {P15_59971, x_59981, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_832, undefined, t133265, uint32_t(6)); });
}
(void)({ const Value t133266 = P15_59971; ({ const Value t133267[] = {({ const Value t133268[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t133268, uint32_t(5)); }), TX(70)}; invoke(t133266, NM(116), SITE(82041), t133267, uint32_t(2)); }); });
(void)({ const Value t133269 = P15_59971; ({ const Value t133270[] = {({ const Value t133271[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t133271, uint32_t(5)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133269, NM(117), SITE(82042), t133270, uint32_t(4)); }); });
(void)({ const Value t133272 = P15_59971; ({ const Value t133273[] = {TX(10295), TX(70), Value(0.18)}; invoke(t133272, NM(116), SITE(82043), t133273, uint32_t(3)); }); });
for (Walk t133274(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t133274.next();) { const Value t133275 = listOf(t133274.now()); Value x_59982 = element(t133275, 0.0); Value y_59983 = element(t133275, 1.0); Value r4_59984 = element(t133275, 2.0);
{
(void)({ const Value t133276 = P15_59971; ({ const Value t133277[] = {({ const Value t133278[] = {x_59982, y_59983, add(r4_59984, Value(0.7))}; call(G.ell_805, undefined, t133278, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t133276, NM(116), SITE(82044), t133277, uint32_t(2)); }); });
(void)({ const Value t133279 = P15_59971; ({ const Value t133280[] = {({ const Value t133281[] = {x_59982, y_59983, r4_59984}; call(G.ell_805, undefined, t133281, uint32_t(3)); }), TX(70)}; invoke(t133279, NM(116), SITE(82045), t133280, uint32_t(2)); }); });
{ double k_59985 = (-2.0);
for (; (k_59985 < 3.0); (k_59985 = (k_59985 + 1.0))) {
(void)({ const Value t133283 = P15_59971; ({ const Value t133284[] = {glue({TX(89), Value((num(x_59982) - std::sqrt(({ double t133286 = (num(r4_59984) * num(r4_59984)); (t133286 - (({ double t133285 = k_59985; (t133285 * k_59985); }) * 1.8)); })))), TX(1), add(y_59983, Value((k_59985 * 1.34))), TX(69), add(x_59982, Value(std::sqrt(({ double t133288 = (num(r4_59984) * num(r4_59984)); (t133288 - (({ double t133287 = k_59985; (t133287 * k_59985); }) * 1.8)); })))), TX(1), add(y_59983, Value((k_59985 * 1.34)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t133283, NM(117), SITE(82046), t133284, uint32_t(4)); }); });
} }
(void)({ const Value t133289 = P15_59971; ({ const Value t133290[] = {({ const Value t133291[] = {x_59982, y_59983, Value(1.0)}; call(G.ell_805, undefined, t133291, uint32_t(3)); }), TX(129)}; invoke(t133289, NM(116), SITE(82047), t133290, uint32_t(2)); }); });
}
}
Value G23_59974 = TX(10296);
(void)({ const Value t133292 = P15_59971; ({ const Value t133293[] = {G23_59974, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t133292, NM(127), SITE(82048), t133293, uint32_t(4)); }); });
(void)({ const Value t133294 = P15_59971; ({ const Value t133295[] = {G23_59974, Value(0.4), TX(70), Value(0.8)}; invoke(t133294, NM(117), SITE(82049), t133295, uint32_t(4)); }); });
(void)({ const Value t133296 = P15_59971; ({ const Value t133297[] = {({ const Value t133298[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t133298, uint32_t(5)); }), TX(70)}; invoke(t133296, NM(116), SITE(82050), t133297, uint32_t(2)); }); });
(void)({ const Value t133299[] = {P15_59971, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror_811, undefined, t133299, uint32_t(5)); });
return undefined;
}
// draw 32463
Value w9040(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60100 = c[0]; 
(void)({ const Value t134096 = P15_60100; ({ const Value t134097[] = {({ const Value t134098[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134098, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t134096, NM(117), SITE(82371), t134097, uint32_t(4)); }); });
(void)({ const Value t134099 = P15_60100; ({ const Value t134100[] = {({ const Value t134101[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t134101, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t134099, NM(117), SITE(82372), t134100, uint32_t(4)); }); });
(void)({ const Value t134102 = P15_60100; ({ const Value t134103[] = {({ const Value t134104[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134104, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t134102, NM(117), SITE(82373), t134103, uint32_t(4)); }); });
Value H7_60101 = TX(10458);
(void)({ const Value t134105 = P15_60100; ({ const Value t134106[] = {H7_60101, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t134105, NM(116), SITE(82374), t134106, uint32_t(2)); }); });
(void)({ const Value t134107 = P15_60100; ({ const Value t134108[] = {H7_60101, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t134107, NM(127), SITE(82375), t134108, uint32_t(4)); }); });
(void)({ const Value t134109 = P15_60100; ({ const Value t134110[] = {H7_60101, Value(0.35), TX(70), Value(0.8)}; invoke(t134109, NM(117), SITE(82376), t134110, uint32_t(4)); }); });
for (Walk t134111(listed({Value((-1.0)), Value(1.0)})); t134111.next();) { Value s2_60102 = t134111.now();
{
(void)({ const Value t134112 = P15_60100; ({ const Value t134113[] = {glue({TX(89), Value((num(s2_60102) * 9.0)), TX(10459), Value((num(s2_60102) * 9.6)), TX(484), Value((num(s2_60102) * 10.0)), TX(10460), Value((num(s2_60102) * 9.4)), TX(10461)}), Value(0.3), TX(70), Value(0.7)}; invoke(t134112, NM(117), SITE(82377), t134113, uint32_t(4)); }); });
}
}
(void)({ const Value t134114 = P15_60100; ({ const Value t134115[] = {({ const Value t134116[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t134116, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t134114, NM(116), SITE(82378), t134115, uint32_t(2)); }); });
(void)({ const Value t134117 = P15_60100; ({ const Value t134118[] = {({ const Value t134119[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t134119, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134117, NM(127), SITE(82379), t134118, uint32_t(4)); }); });
{ double i_60103 = 0.0;
for (; (i_60103 < 6.0); (i_60103 = (i_60103 + 1.0))) {
{
double a2_60104 = (((i_60103 * M_PI) / 3.0) + 0.5);
(void)({ const Value t134121 = P15_60100; ({ const Value t134122[] = {({ const Value t134123[] = {Value((3.7 * std::cos(a2_60104))), Value((3.7 * std::sin(a2_60104))), Value(0.42)}; call(G.ell_805, undefined, t134123, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134121, NM(116), SITE(82380), t134122, uint32_t(2)); }); });
}
} }
(void)({ const Value t134124 = P15_60100; ({ const Value t134125[] = {({ const Value t134126[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t134126, uint32_t(3)); }), TX(70)}; invoke(t134124, NM(116), SITE(82381), t134125, uint32_t(2)); }); });
(void)({ const Value t134127 = P15_60100; ({ const Value t134128[] = {({ const Value t134129[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t134129, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134127, NM(117), SITE(82382), t134128, uint32_t(4)); }); });
(void)({ const Value t134130 = P15_60100; ({ const Value t134131[] = {({ const Value t134132[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134132, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t134130, NM(116), SITE(82383), t134131, uint32_t(3)); }); });
return undefined;
}
// bonnet 34574
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60608 = c[0]; 
Value T6_60609 = ({ const Value t138061[] = {P15_60608}; call(G.top_909, undefined, t138061, uint32_t(1)); }); Value N8_60610 = ({ const Value t138062[] = {TX(11176)}; call(G.shut_739, undefined, t138062, uint32_t(1)); });
(void)({ const Value t138063 = P15_60608; ({ const Value t138064[] = {N8_60610, T6_60609}; invoke(t138063, NM(116), SITE(83800), t138064, uint32_t(2)); }); });
(void)({ const Value t138065 = P15_60608; ({ const Value t138066[] = {N8_60610, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138065, NM(127), SITE(83801), t138066, uint32_t(4)); }); });
(void)({ const Value t138067 = P15_60608; ({ const Value t138068[] = {({ const Value t138069[] = {TX(11177)}; call(G.run2_740, undefined, t138069, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138067, NM(117), SITE(83802), t138068, uint32_t(4)); }); });
for (Walk t138070(listed({Value((-86.0)), Value(26.0)})); t138070.next();) { Value x_60611 = t138070.now();
(void)({ const Value t138071 = P15_60608; ({ const Value t138072[] = {({ const Value t138073[] = {glue({Value((num(x_60611) - 14.0)), TX(11178), Value((num(x_60611) - 8.0)), TX(11179), x_60611, TX(11180), add(x_60611, Value(8.0)), TX(11181), add(x_60611, Value(12.0)), TX(11182)})}; call(G.shut_739, undefined, t138073, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138071, NM(127), SITE(83803), t138072, uint32_t(4)); }); });
}
for (Walk t138074(listed({Value((-46.0)), Value((-20.0))})); t138074.next();) { Value s2_60612 = t138074.now();
(void)({ const Value t138075 = P15_60608; ({ const Value t138076[] = {({ const Value t138077[] = {glue({s2_60612, TX(11183), add(s2_60612, Value(1.0)), TX(11184), add(s2_60612, Value(8.0)), TX(11185), add(s2_60612, Value(9.0)), TX(11186)})}; call(G.shut_739, undefined, t138077, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t138075, NM(116), SITE(83804), t138076, uint32_t(3)); }); });
}
return undefined;
}
// strung 37762
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61896 = c[0]; Value l_61897 = c[1]; 
if (truthy(G.wire2_1012)) {
(void)({ const Value t142456[] = {c2_61896, l_61897}; call(G.wire2_1012, undefined, t142456, uint32_t(2)); });
}
return undefined;
}
// lineTo 38627
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value x_62005 = c[0]; Value y_62006 = c[1]; 
(void)({ const Value t142624[] = {x_62005, y_62006}; call(G.see_1056, undefined, t142624, uint32_t(2)); });
(void)f459(x_62005, y_62006);
return undefined;
}
// pen 39298
Value w9472(const Call& c) { (void)c;     Value K2_62204 = c[0]; Value x_62205 = c[1]; Value y_62206 = c[2]; Value m3_62207 = c[3]; Value ink2_62208 = c[4]; Value t142968 = c[5]; if (t142968.undef()) t142968 = Value(1.0); Value dir_62209 = t142968; 
const Value t142969 = K2_62204; needObject(t142969); Value c2_62210 = get(t142969, NM(186), SITE(86061)); Value X_62211 = Value(function(w9473, "X", 1, {x_62205, m3_62207, dir_62209}, 2)); Value Y_62212 = Value(function(w9474, "Y", 1, {y_62206, m3_62207}, 2));
return made(SHAPE(1513), {X_62211, Y_62212, Value(function(w9475, "area", 2, {c2_62210, X_62211, Y_62212, ink2_62208, x_62205, m3_62207, dir_62209, y_62206}, 0)), Value(function(w9477, "lines", 3, {c2_62210, X_62211, Y_62212, x_62205, m3_62207, dir_62209, y_62206}, 0)), Value(function(w9479, "box", 6, {}, 0))});
}
// hi 39655
Value f9511(double X_62509, Value dx_62464, Value i0_62461, Value N8_62462, Value Y_62466) { Globals& G = *now_; 
Value u_62510 = ({ const Value t143836[] = {Value(((X_62509 / num(dx_62464)) - num(i0_62461))), Value(0.0), Value((num(N8_62462) - 1.001))}; call(G.clamp4_264, undefined, t143836, uint32_t(3)); }); double j_62511 = double(i32(num(u_62510)) | i32(0.0));
return ({ const Value t143837[] = {element(Y_62466, j_62511), element(Y_62466, (j_62511 + 1.0)), Value((num(u_62510) - j_62511))}; call(G.mix3_265, undefined, t143837, uint32_t(3)); });
}
// th 40953
Value w9623(const Call& c) { (void)c;     Value p_63117 = c[0]; 
return ({ const Value t145294 = Value((num(p_63117) * 20.9)); ({ const Value t145295[] = {Value(2.0)}; invoke(t145294, NM(437), SITE(87538), t145295, uint32_t(1)); }); });
}
// soil 42148
double f9787(Value a3_63757, Value K2_63733, Value i_63734, Value P15_63736) { 
return ({ Value t146964 = ({ const Value t146959 = get(K2_63733, NM(104), SITE(88589)); ({ const Value t146960[] = {({ Value t146961 = get(i_63734, NM(103), SITE(88590)); add(t146961, Value((num(a3_63757) * num(get(P15_63736, NM(370), SITE(88591)))))); }), get(i_63734, NM(522), SITE(88592))}; invoke(t146959, NM(81), SITE(88593), t146960, uint32_t(2)); }); }); (num(t146964) - num(({ const Value t146962 = get(K2_63733, NM(104), SITE(88594)); ({ const Value t146963[] = {get(i_63734, NM(103), SITE(88595)), get(i_63734, NM(522), SITE(88596))}; invoke(t146962, NM(81), SITE(88597), t146963, uint32_t(2)); }); }))); });
}
// function 42172
Value w9797(const Call& c) { (void)c;   const Value P15_63736 = c.fn->held_()[0]; const Value green5_63746 = c.fn->held_()[1]; const Value foot8_63743 = c.fn->held_()[2]; const Value T6_63735 = c.fn->held_()[3]; const Value K2_63733 = c.fn->held_()[4]; const double peak3_63739 = num(c.fn->held_()[5]); const double W9_63738 = num(c.fn->held_()[6]); const Value i_63734 = c.fn->held_()[7]; const double h4_63737 = num(c.fn->held_()[8]);   
(void)({ const Value t146990 = P15_63736; ({ const Value t146991[] = {({ Arr* t146992 = array(2); spread(t146992, f9794(green5_63746, 72.0, peak3_63739, W9_63738)); spread(t146992, foot8_63743); Value{t146992}; }), get(T6_63735, NM(1413), SITE(88605)), Value(false)}; invoke(t146990, NM(487), SITE(88606), t146991, uint32_t(3)); }); });
for (Walk t146993(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t146993.next();) { const Value t146994 = listOf(t146993.now()); Value lo_63779 = element(t146994, 0.0); Value hi_63780 = element(t146994, 1.0); Value k_63781 = element(t146994, 2.0); Value q2_63782 = element(t146994, 3.0);
{
Value top4_63783 = f9795(lo_63779, hi_63780, k_63781, green5_63746, i_63734, K2_63733, P15_63736, h4_63737, peak3_63739, W9_63738); Value low9_63784 = ({ double t146995 = (num(lo_63779) - 0.3); double t146996 = (num(hi_63780) - 0.42); f9795(Value(t146995), Value(t146996), add(k_63781, Value(4.0)), green5_63746, i_63734, K2_63733, P15_63736, h4_63737, peak3_63739, W9_63738); }); Value tips_63785 = f9794(Value(function(w9798, "", 2, {top4_63783, T6_63735, k_63781, Value(peak3_63739), Value(W9_63738), Value(h4_63737), i_63734, K2_63733, P15_63736}, 2)), 110.0, peak3_63739, W9_63738);
(void)({ const Value t146997 = P15_63736; ({ const Value t146998[] = {({ Arr* t146999 = array(2); spread(t146999, tips_63785); spread(t146999, ({ const Value t147000 = f9794(low9_63784, 40.0, peak3_63739, W9_63738); invoke(t147000, NM(59), SITE(88607), nullptr, uint32_t(0)); })); Value{t146999}; })}; invoke(t146997, NM(314), SITE(88608), t146998, uint32_t(1)); }); });
(void)({ Value t147004 = get(P15_63736, NM(186), SITE(88610)); ({ const Value t147003 = ({ const Value t147001 = K2_63733; ({ const Value t147002[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_63782, Value(0.1))}; invoke(t147001, NM(479), SITE(88609), t147002, uint32_t(2)); }); }); set(t147004, NM(27), t147003, SITE(88611)); t147003; }); });
(void)({ const Value t147005 = get(P15_63736, NM(186), SITE(88612)); invoke(t147005, NM(204), SITE(88613), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147006 = P15_63736; ({ const Value t147007[] = {({ Arr* t147008 = array(3); spread(t147008, ({ const Value t147009 = f9794(green5_63746, 72.0, peak3_63739, W9_63738); ({ const Value t147010[] = {Value(function(w9799, "", 1, {Value(peak3_63739)}, 2))}; invoke(t147009, NM(70), SITE(88614), t147010, uint32_t(1)); }); })); t147008->push(listed({Value((peak3_63739 + W9_63738)), Value((f9787(Value((peak3_63739 + W9_63738)), K2_63733, i_63734, P15_63736) - 1.0))})); t147008->push(listed({Value((peak3_63739 + 60.0)), Value((f9787(Value((peak3_63739 + 60.0)), K2_63733, i_63734, P15_63736) - 1.0))})); Value{t147008}; }), Value(0.14)}; invoke(t147006, NM(215), SITE(88615), t147007, uint32_t(2)); }); });
return undefined;
}
// function 42285
Value w9818(const Call& c) { (void)c;   const Value K2_63856 = c.fn->held_()[0]; const Value i_63857 = c.fn->held_()[1]; const double w_63867 = num(c.fn->held_()[2]);  Value a2_63889 = c[0]; 
return Value((f9814(a2_63889, K2_63856, i_63857, w_63867) - 1.5));
}
// anglers 43372
Value w9874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64341 = c[0]; Value q2_64342 = c[1]; Value T6_64343 = c[2]; 
const Value t148814 = K2_64341; needObject(t148814); Value c2_64344 = get(t148814, NM(186), SITE(89986)); Value css12_64345 = get(t148814, NM(479), SITE(89987)); Value L5_64346 = get(t148814, NM(207), SITE(89988)); const Value t148815 = T6_64343; needObject(t148815); Value m3_64347 = get(t148815, NM(302), SITE(89989));
{
const Value t148818 = listOf(({ const Value t148816 = T6_64343; ({ const Value t148817[] = {add(get(q2_64342, NM(103), SITE(89990)), Value(6.0))}; invoke(t148816, NM(81), SITE(89991), t148817, uint32_t(1)); }); })); Value x_64348 = element(t148818, 0.0); Value y_64349 = element(t148818, 1.0);
(void)({ const Value t148819 = c2_64344; invoke(t148819, NM(119), SITE(89992), nullptr, uint32_t(0)); });
(void)({ const Value t148820 = c2_64344; ({ const Value t148821[] = {x_64348, add(y_64349, Value((0.25 * num(m3_64347)))), Value((9.0 * num(m3_64347))), Value((1.15 * num(m3_64347))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148820, NM(324), SITE(89993), t148821, uint32_t(7)); }); });
(void)({ const Value t148827 = ({ const Value t148822[] = {({ const Value t148823 = K2_64341; ({ const Value t148824[] = {get(L5_64346, NM(506), SITE(89994)), ({ const Value t148825 = L5_64346; ({ const Value t148826[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t148825, NM(193), SITE(89995), t148826, uint32_t(1)); }); }), Value(0.5)}; invoke(t148823, NM(480), SITE(89996), t148824, uint32_t(3)); }); })}; call(css12_64345, undefined, t148822, uint32_t(1)); }); set(c2_64344, NM(27), t148827, SITE(89997)); t148827; });
(void)({ const Value t148828 = c2_64344; invoke(t148828, NM(204), SITE(89998), nullptr, uint32_t(0)); });
(void)({ const Value t148832 = ({ const Value t148829[] = {({ const Value t148830 = K2_64341; ({ const Value t148831[] = {get(L5_64346, NM(506), SITE(89999)), G.WHITE6_1282, Value(0.3)}; invoke(t148830, NM(480), SITE(90000), t148831, uint32_t(3)); }); }), Value(0.5)}; call(css12_64345, undefined, t148829, uint32_t(2)); }); set(c2_64344, NM(289), t148832, SITE(90001)); t148832; });
(void)({ const double t148833 = 0.8; set(c2_64344, NM(290), Value(t148833), SITE(90002)); t148833; });
(void)({ const Value t148834 = c2_64344; invoke(t148834, NM(291), SITE(90003), nullptr, uint32_t(0)); });
}
for (Walk t148835(listed({Value(0.0), Value(5.0)})); t148835.next();) { Value e_64350 = t148835.now();
{
const Value t148838 = listOf(({ const Value t148836 = T6_64343; ({ const Value t148837[] = {add(get(q2_64342, NM(103), SITE(90004)), e_64350)}; invoke(t148836, NM(81), SITE(90005), t148837, uint32_t(1)); }); })); Value x_64351 = element(t148838, 0.0); Value y_64352 = element(t148838, 1.0);
(void)({ const Value t148839 = K2_64341; ({ const Value t148840[] = {add(get(q2_64342, NM(103), SITE(90006)), e_64350), get(q2_64342, NM(522), SITE(90007)), ({ Obj* t148841 = object(5); copyInto(t148841, ({ const Value t148842 = K2_64341; ({ const Value t148843[] = {add(get(q2_64342, NM(532), SITE(90008)), e_64350)}; invoke(t148842, NM(578), SITE(90009), t148843, uint32_t(1)); }); })); t148841->put(NM(361), TX(1324)); t148841->put(NM(818), TX(1501)); t148841->put(NM(297), Value(2.0)); t148841->put(NM(597), TX(11724)); Value{t148841}; })}; invoke(t148839, NM(579), SITE(90010), t148840, uint32_t(3)); }); });
(void)({ const Value t148844 = get(T6_64343, NM(190), SITE(90011)); set(c2_64344, NM(289), t148844, SITE(90012)); t148844; });
(void)({ const double t148845 = 0.8; set(c2_64344, NM(290), Value(t148845), SITE(90013)); t148845; });
(void)({ const Value t148846 = c2_64344; invoke(t148846, NM(119), SITE(90014), nullptr, uint32_t(0)); });
(void)({ const Value t148847 = c2_64344; ({ const Value t148848[] = {add(x_64351, Value((0.4 * num(m3_64347)))), Value((num(y_64352) - (0.8 * num(m3_64347))))}; invoke(t148847, NM(326), SITE(90015), t148848, uint32_t(2)); }); });
(void)({ const Value t148849 = c2_64344; ({ const Value t148850[] = {add(x_64351, Value((2.0 * num(m3_64347)))), Value((num(y_64352) - (2.2 * num(m3_64347)))), add(x_64351, Value((3.4 * num(m3_64347)))), Value((num(y_64352) - (2.0 * num(m3_64347))))}; invoke(t148849, NM(327), SITE(90016), t148850, uint32_t(4)); }); });
(void)({ const Value t148851 = c2_64344; ({ const Value t148852[] = {add(x_64351, Value((3.5 * num(m3_64347)))), y_64352}; invoke(t148851, NM(276), SITE(90017), t148852, uint32_t(2)); }); });
(void)({ const Value t148853 = c2_64344; invoke(t148853, NM(291), SITE(90018), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44684
Value w9945(const Call& c) { (void)c;   const double W9_64978 = num(c.fn->held_()[0]);  Value __64981 = c[0]; Value e_64982 = c[1]; 
return listed({listed({Value(((-W9_64978) + (num(e_64982) * 8.7))), Value(0.0)}), listed({Value(((-W9_64978) + (num(e_64982) * 8.7))), Value(10.4)})});
}
// silo 45214
Value w9994(const Call& c) { (void)c;     Value P15_65345 = c[0]; Value r4_65346 = c[1]; Value s2_65347 = c[2]; 
double n3_65348 = (5.0 + double(i32((num(({ const Value t151711[] = {Value(2.0)}; call(r4_65346, undefined, t151711, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_65349 = 0.0;
for (; (e_65349 < n3_65348); (e_65349 = (e_65349 + 1.0))) {
(void)({ const Value t151713 = P15_65345; ({ const Value t151714[] = {Value(((e_65349 - (n3_65348 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t151713, NM(496), SITE(91710), t151714, uint32_t(5)); }); });
} }
(void)({ const Value t151715 = P15_65345; ({ const Value t151716[] = {Value(((-n3_65348) * 4.0)), Value(33.0), Value((n3_65348 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t151715, NM(488), SITE(91711), t151716, uint32_t(5)); }); });
(void)({ const Value t151717 = P15_65345; ({ const Value t151718[] = {Value((n3_65348 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t151717, NM(488), SITE(91712), t151718, uint32_t(5)); }); });
(void)({ const Value t151719 = P15_65345; ({ const Value t151720[] = {Value(((n3_65348 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_65347}; invoke(t151719, NM(495), SITE(91713), t151720, uint32_t(9)); }); });
(void)({ const Value t151721 = P15_65345; ({ const Value t151722[] = {Value(((n3_65348 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151721, NM(133), SITE(91714), t151722, uint32_t(4)); }); });
return undefined;
}
// table 46303
Value w10081(const Call& c) { (void)c;     Value P15_65647 = c[0]; Value a2_65648 = c[1]; Value t152234 = c[2]; if (t152234.undef()) t152234 = Value(1.8); Value w_65649 = t152234; 
(void)({ const Value t152235 = P15_65647; ({ const Value t152236[] = {a2_65648, Value(0.7), w_65649, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t152235, NM(488), SITE(92086), t152236, uint32_t(5)); }); });
(void)({ const Value t152237 = P15_65647; ({ const Value t152238[] = {listed({listed({listed({add(a2_65648, Value(0.2)), Value(0.0)}), listed({add(a2_65648, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65648, w_65649)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65648, w_65649)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_65648) - 0.3)), Value(0.42)}), listed({add(a2_65648, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_65648, w_65649)) - 0.2)), Value(0.42)}), listed({add(add(a2_65648, w_65649), Value(0.3)), Value(0.42)})})}), get(P15_65647, NM(190), SITE(92087)), Value(Jmax(1.0, (0.06 * num(get(P15_65647, NM(302), SITE(92088))))))}; invoke(t152237, NM(210), SITE(92089), t152238, uint32_t(3)); }); });
return undefined;
}
// cranes 46631
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65837 = c[0]; Value q2_65838 = c[1]; Value T6_65839 = c[2]; 
Value doy_65840 = ({ const Value t152748[] = {K2_65837}; call(G.doyOf_1039, undefined, t152748, uint32_t(1)); });
double n3_65841 = (((less(doy_65840, Value(250.0), 1) && less(doy_65840, Value(320.0), 0)) || (less(doy_65840, Value(60.0), 1) && less(doy_65840, Value(95.0), 0))) ? 12.0 : 3.0); const Value t152749 = K2_65837; needObject(t152749); Value c2_65842 = get(t152749, NM(186), SITE(92394));
{ double e_65843 = 0.0;
for (; (e_65843 < n3_65841); (e_65843 = (e_65843 + 1.0))) {
{
Value X_65844 = ({ Value t152754 = ({ Value t152751 = get(q2_65838, NM(103), SITE(92395)); add(t152751, Value(((e_65843 - (n3_65841 / 2.0)) * 3.0))); }); add(t152754, Value((2.0 * num(({ const Value t152752 = T6_65839; ({ const Value t152753[] = {Value(e_65843)}; invoke(t152752, NM(61), SITE(92396), t152753, uint32_t(1)); }); }))))); }); const Value t152757 = listOf(({ const Value t152755 = T6_65839; ({ const Value t152756[] = {X_65844}; invoke(t152755, NM(81), SITE(92397), t152756, uint32_t(1)); }); })); Value x_65845 = element(t152757, 0.0); Value y_65846 = element(t152757, 1.0); Value P15_65847 = ({ Value t152761 = ({ Obj* t152758 = object(3); copyInto(t152758, T6_65839); t152758->put(NM(7), x_65845); t152758->put(NM(8), y_65846); Value{t152758}; }); f419(K2_65837, t152761, made(SHAPE(273), {Value((less(({ const Value t152759 = T6_65839; ({ const Value t152760[] = {Value((e_65843 + 20.0))}; invoke(t152759, NM(61), SITE(92398), t152760, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_65848 = ((std::sin(({ double t152762 = (num(get(K2_65837, NM(507), SITE(92399))) * 0.3); (t152762 + (e_65843 * 2.2)); })) > 0.2) && !(e_65843 == 1.0));
(void)({ const Value t152763 = P15_65847; ({ const Value t152764[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t152763, NM(210), SITE(92400), t152764, uint32_t(3)); }); });
(void)({ const Value t152765 = P15_65847; ({ const Value t152766[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t152765, NM(490), SITE(92401), t152766, uint32_t(5)); }); });
(void)({ const Value t152767 = P15_65847; ({ const Value t152768[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t152767, NM(487), SITE(92402), t152768, uint32_t(3)); }); });
(void)({ const Value t152769 = P15_65847; ({ const Value t152770[] = {listed({(eat_65848 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t152769, NM(210), SITE(92403), t152770, uint32_t(3)); }); });
(void)({ const Value t152771 = P15_65847; ({ const Value t152772[] = {Value((eat_65848 ? 0.62 : 0.43)), Value((eat_65848 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t152771, NM(349), SITE(92404), t152772, uint32_t(5)); }); });
}
} }
(void)({ c2_65842; undefined; });
return undefined;
}
// scouts 47040
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66077 = c[0]; Value q2_66078 = c[1]; Value T6_66079 = c[2]; 
Value P15_66080 = f419(K2_66077, T6_66079, undefined);
for (Walk t153492(listed({Value((-5.0)), Value(1.6)})); t153492.next();) { Value a2_66081 = t153492.now();
{
(void)({ const Value t153493 = P15_66080; ({ const Value t153494[] = {listed({listed({Value((num(a2_66081) - 2.3)), Value(0.0)}), listed({Value((num(a2_66081) - 1.7)), Value(1.7)}), listed({Value((num(a2_66081) - 0.15)), Value(3.0)}), listed({add(a2_66081, Value(0.15)), Value(3.0)}), listed({add(a2_66081, Value(1.7)), Value(1.7)}), listed({add(a2_66081, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t153493, NM(487), SITE(92877), t153494, uint32_t(2)); }); });
(void)({ const Value t153495 = P15_66080; ({ const Value t153496[] = {listed({listed({Value((num(a2_66081) - 0.4)), Value(0.0)}), listed({a2_66081, Value(1.9)}), listed({add(a2_66081, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153495, NM(487), SITE(92878), t153496, uint32_t(2)); }); });
(void)({ const Value t153497 = P15_66080; ({ const Value t153498[] = {listed({listed({listed({Value((num(a2_66081) - 0.3)), Value(2.8)}), listed({add(a2_66081, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_66081, Value(0.3)), Value(2.8)}), listed({Value((num(a2_66081) - 0.4)), Value(3.5)})})}), get(P15_66080, NM(190), SITE(92879)), Value(1.0)}; invoke(t153497, NM(210), SITE(92880), t153498, uint32_t(3)); }); });
}
}
(void)({ const Value t153499 = P15_66080; ({ const Value t153500[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_66080, NM(190), SITE(92881)), Value(1.2)}; invoke(t153499, NM(210), SITE(92882), t153500, uint32_t(3)); }); });
(void)({ const Value t153501 = P15_66080; ({ const Value t153502[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K2_66077, NM(507), SITE(92883))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K2_66077, NM(507), SITE(92884))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t153501, NM(487), SITE(92885), t153502, uint32_t(2)); }); });
if (truthy(({ const Value t153504 = ({ const Value t153503[] = {K2_66077}; call(G.warm3_1387, undefined, t153503, uint32_t(1)); }); !truthy(t153504) ? t153504 : Value(less(get(get(K2_66077, NM(207), SITE(92886)), NM(577), SITE(92887)), Value((-12.0)), 1)); }))) {
{
{ double e_66082 = 0.0;
for (; (e_66082 < 5.0); (e_66082 = (e_66082 + 1.0))) {
(void)({ const Value t153506 = K2_66077; ({ const Value t153507[] = {Value(({ double t153508 = (num(get(q2_66078, NM(103), SITE(92888))) - 2.0); (t153508 + (e_66082 * 1.4)); })), get(q2_66078, NM(522), SITE(92889)), ({ const Value t153509[] = {K2_66077, ({ Value t153510 = get(q2_66078, NM(532), SITE(92890)); add(t153510, Value(e_66082)); }), made(SHAPE(1595), {TX(11790), TX(11791), Value(0.0), (truthy(double(i32(e_66082) & i32(1.0))) ? TX(1324) : TX(509)), TX(2173), Value(((e_66082 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_1040, undefined, t153509, uint32_t(3)); })}; invoke(t153506, NM(579), SITE(92891), t153507, uint32_t(3)); }); });
} }
(void)({ const Value t153511 = P15_66080; ({ const Value t153512[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t153511, NM(498), SITE(92892), t153512, uint32_t(6)); }); });
(void)({ const Value t153513 = P15_66080; ({ const Value t153514[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t153513, NM(133), SITE(92893), t153514, uint32_t(6)); }); });
}
}
return undefined;
}
// function 47566
Value w10176(const Call& c) { (void)c;   const Value r4_66168 = c.fn->held_()[0]; const Value a2_66164 = c.fn->held_()[1]; const Value b_66165 = c.fn->held_()[2]; const Value c2_66166 = c.fn->held_()[3]; Box* n3_66167 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f10172(a2_66164, b_66165, c2_66166, n3_66167), Value(0.5), 0) ? (-1.0) : 1.0));
}
// cap5 48876
Value w10234(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side8_66375 = c.fn->held_()[0];  Value X_66379 = c[0]; Value d_66380 = c[1]; 
return Value((!truthy(({ const Value t153974 = self; ({ const Value t153975[] = {Value(std::floor(({ Value t153976 = add(X_66379, d_66380); (num(t153976) / G.STEP_1503); }))), side8_66375}; invoke(t153974, NM(220), SITE(93178), t153975, uint32_t(2)); }); })) && !equal(({ const Value t153977 = self; ({ const Value t153978[] = {add(X_66379, d_66380), side8_66375}; invoke(t153977, NM(629), SITE(93179), t153978, uint32_t(2)); }); }), TX(592))));
}
// function 48956
Value w10250(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66454 = c[0]; Value q2_66455 = c[1]; 
return add(a2_66454, ({ const Value t154167[] = {q2_66455}; call(G.much_1521, undefined, t154167, uint32_t(1)); }));
}
// zn 49892
double f10349(Value X_67029, Value zb_66991, Value edge8_67007, Value o_66989) { 
return ({ double t155201 = (num(zb_66991) - 0.5); Jmax(t155201, ({ double t155200 = ({ Value t155199 = ({ const Value t155198[] = {X_67029}; call(edge8_67007, undefined, t155198, uint32_t(1)); }); (num(t155199) - num(get(o_66989, NM(473), SITE(94050)))); }); (t155200 - num(get(o_66989, NM(472), SITE(94051)))); })); });
}
// placed2 50593
Value w10388(const Call& c) { (void)c;     Value J4_67170 = c[0]; Value x_67171 = c[1]; Value y_67172 = c[2]; 

return ({ Obj* t155365 = object(6); copyInto(t155365, J4_67170); t155365->put(NM(246), f10389(get(J4_67170, NM(246), SITE(94101)), x_67171, y_67172)); t155365->put(NM(254), f10389(get(J4_67170, NM(254), SITE(94102)), x_67171, y_67172)); t155365->put(NM(255), f10389(get(J4_67170, NM(255), SITE(94103)), x_67171, y_67172)); t155365->put(NM(257), ({ const Value t155366 = get(J4_67170, NM(257), SITE(94104)); ({ const Value t155367[] = {Value(function(w10390, "", 1, {x_67171, y_67172}, 2))}; invoke(t155366, NM(16), SITE(94105), t155367, uint32_t(1)); }); })); t155365->put(NM(258), ({ const Value t155368 = get(J4_67170, NM(258), SITE(94106)); ({ const Value t155369[] = {Value(function(w10391, "", 1, {x_67171, y_67172}, 2))}; invoke(t155368, NM(16), SITE(94107), t155369, uint32_t(1)); }); })); Value{t155365}; });
}
// posed 50679
Value w10408(const Call& c) { Globals& G = *now_; (void)c;     Value k_67207 = c[0]; Value t155430 = c[1]; if (t155430.undef()) t155430 = Value(0.0); Value turn8_67208 = t155430; 
Value R6_67209 = element(G.RIDER_1660, k_67207); double n3_67210 = (truthy(get(R6_67209, NM(820), SITE(94139))) ? ({ double t155434 = ({ double t155433 = ({ double t155432 = Jround(({ double t155431 = (num(turn8_67208) / G.TAU13_1624); (t155431 * G.STEPS2_1662); })); Jmod(t155432, G.STEPS2_1662); }); (t155433 + G.STEPS2_1662); }); Jmod(t155434, G.STEPS2_1662); }) : 0.0);
return ({ const Value t155436 = G.RODE_1661; const Value t155437 = add(k_67207, Value(n3_67210)); Value t155435 = element(t155436, t155437); if (t155435.none()) { t155435 = ({ const Value t155438 = Value(function(w10409, "", 0, {Value(n3_67210), R6_67209}, 2)); call(t155438, undefined, nullptr, uint32_t(0)); }); put(t155436, t155437, t155435); } t155435; });
}
// slip 52538
Value w10572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67769 = c[0]; Value l_67770 = c[1]; Value secs2_67771 = c[2]; Value hurry_67772 = c[3]; 
if (equal(o_67769, get(self, NM(807), SITE(95494)))) {
{
(void)({ const Value t156896 = made(SHAPE(1641), {(less(l_67770, Value(0.0), 0) ? Value(({ double t156895 = G.SELF_1782; Jmax(t156895, num(({ const Value t156893 = get(self, NM(807), SITE(95495)); ({ const Value t156894[] = {o_67769}; invoke(t156893, NM(647), SITE(95496), t156894, uint32_t(1)); }); }))); })) : l_67770), hurry_67772}); set(self, NM(3006), t156896, SITE(95497)); t156896; });
return undefined;
}
}
Value T6_67773 = get(self, NM(807), SITE(95498));
if ((((((less(l_67770, Value(0.0), 0) && less(get(o_67769, NM(370), SITE(95499)), Value(0.0), 1)) && less(get(T6_67773, NM(143), SITE(95500)), Value((-0.3)), 0)) && ({ Value t156897 = get(T6_67773, NM(103), SITE(95501)); less(t156897, Value((num(get(o_67769, NM(103), SITE(95502))) - 14.0)), 1); })) && ({ double t156899 = ({ Value t156898 = get(T6_67773, NM(103), SITE(95503)); (num(t156898) - num(get(o_67769, NM(103), SITE(95504)))); }); (t156899 < (40.0 + (num(get(o_67769, NM(296), SITE(95505))) * 4.0))); })) && (std::fabs(num(get(T6_67773, NM(296), SITE(95506)))) < 9.0))) {
(void)(l_67770 = Value(0.0));
}
if (((less(l_67770, Value(0.0), 0) && less(get(o_67769, NM(3007), SITE(95507)), Value(0.0), 1)) && ({ Value t156900 = get(o_67769, NM(2222), SITE(95508)); less(t156900, l_67770, 0); }))) {
(void)(l_67770 = get(o_67769, NM(2222), SITE(95509)));
}
(void)({ const Value t156901 = l_67770; set(o_67769, NM(2222), t156901, SITE(95510)); t156901; });
(void)({ const double t156903 = Jmax(num(({ const Value t156902 = get(o_67769, NM(3007), SITE(95511)); truthy(t156902) ? t156902 : Value(0.0); })), num(secs2_67771)); set(o_67769, NM(3007), Value(t156903), SITE(95512)); t156903; });
(void)({ const Value t156904 = hurry_67772; set(o_67769, NM(1233), t156904, SITE(95513)); t156904; });
return undefined;
}
// function 52722
Value w10588(const Call& c) { (void)c;   const Value s2_67870 = c.fn->held_()[0]; const Value x_67880 = c.fn->held_()[1];  Value o_67886 = c[0]; 
return Value(((!truthy(get(o_67886, NM(757), SITE(95857))) && less(get(o_67886, NM(103), SITE(95858)), s2_67870, 1)) && ({ Value t157204 = get(o_67886, NM(103), SITE(95859)); less(t157204, add(x_67880, Value(120.0)), 0); })));
}
// horn 52831
Value w10596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67930 = c[0]; Value E2_67931 = c[1]; Value tm_67932 = c[2]; Value st6_67933 = c[3]; 
Value T6_67934 = get(self, NM(807), SITE(95958));
if (truthy(({ const bool t157306 = (equal(E2_67931, T6_67934) || !equal(M7_67930, T6_67934)); t157306 ? Value(t157306) : get(st6_67933, NM(442), SITE(95959)); }))) {
return undefined;
}
Value e_67935 = ({ const Value t157307 = get(self, NM(2251), SITE(95960)); ({ const Value t157308[] = {E2_67931}; invoke(t157307, NM(75), SITE(95961), t157308, uint32_t(1)); }); });
if (!truthy(e_67935)) {
(void)({ const Value t157309 = get(self, NM(2251), SITE(95962)); ({ const Value t157310[] = {E2_67931, (e_67935 = made(SHAPE(1646), {get(T6_67934, NM(507), SITE(95963)), Value(0.0)}))}; invoke(t157309, NM(76), SITE(95964), t157310, uint32_t(2)); }); });
}
if (((less(tm_67932, Value(1.55), 0) && !truthy(get(e_67935, NM(2253), SITE(95965)))) && less(get(T6_67934, NM(143), SITE(95966)), Value(0.3), 1))) {
{
(void)({ const double t157311 = 1.0; set(e_67935, NM(2253), Value(t157311), SITE(95967)); t157311; });
bool sc_67936 = equal(({ Value t157313; t157313 = ({ const Value t157314 = get(self, NM(1254), SITE(95968)); if (t157314.none()) goto L157312; get(t157314, NM(171), SITE(95969)); }); L157312: t157313; }), E2_67931);
if (((sc_67936 || less(({ const Value t157315 = self; invoke(t157315, NM(1391), SITE(95970), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t157317 = get(T6_67934, NM(507), SITE(95971)); less(t157317, ({ const Value t157316 = get(self, NM(2595), SITE(95972)); truthy(t157316) ? t157316 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t157318 = get(T6_67934, NM(1454), SITE(95973)); ({ const Value t157319[] = {E2_67931, ({ const Value t157320 = get(T6_67934, NM(1454), SITE(95974)); ({ const Value t157321[] = {Value((sc_67936 ? 2.0 : 1.0))}; invoke(t157320, NM(1445), SITE(95975), t157321, uint32_t(1)); }); }), TX(5328)}; invoke(t157318, NM(2966), SITE(95976), t157319, uint32_t(3)); }); });
(void)({ const Value t157322 = add(get(T6_67934, NM(507), SITE(95977)), Value(2.0)); set(self, NM(2595), t157322, SITE(95978)); t157322; });
if (less(({ const Value t157323 = self; invoke(t157323, NM(1391), SITE(95979), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t157324 = get(get(T6_67934, NM(1454), SITE(95980)), NM(2177), SITE(95981)); ({ const Value t157325[] = {made(SHAPE(1623), {E2_67931, Value((Jmax(0.2, num(tm_67932)) + 0.45)), Value(function(w10597, "do", 1, {T6_67934}, 2))})}; invoke(t157324, NM(2), SITE(95982), t157325, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// partsOf 53030
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value o_67991 = c[0]; 
if (truthy(get(o_67991, NM(1518), SITE(96172)))) {
return null;
}
Value id_67992 = ({ Value t157500 = get(o_67991, NM(152), SITE(96173)); add(t157500, ({ const Value t157499 = get(o_67991, NM(148), SITE(96174)); truthy(t157499) ? t157499 : TX(2); })); });
Value p_67993 = ({ const Value t157501 = G.kinds3_1789; ({ const Value t157502[] = {id_67992}; invoke(t157501, NM(75), SITE(96175), t157502, uint32_t(1)); }); });
if (!truthy(p_67993)) {
(void)({ const Value t157503 = G.kinds3_1789; ({ const Value t157504[] = {id_67992, (p_67993 = ({ const Value t157506 = get(({ Value t157505 = get(o_67991, NM(152), SITE(96176)); f884(t157505, get(o_67991, NM(148), SITE(96177))); }), NM(815), SITE(96178)); ({ const Value t157507[] = {Value(function(w10611, "", 3, {}, 2))}; invoke(t157506, NM(16), SITE(96179), t157507, uint32_t(1)); }); }))}; invoke(t157503, NM(76), SITE(96180), t157504, uint32_t(2)); }); });
}
return p_67993;
}
// far8 55441
double f10818(Value x_69191, Value o_69174) { 
return ({ double t160854 = std::fabs(({ Value t160852 = get(x_69191, NM(103), SITE(99616)); (num(t160852) - num(get(o_69174, NM(103), SITE(99617)))); })); (t160854 - (num(({ Value t160853 = get(x_69191, NM(85), SITE(99618)); add(t160853, get(o_69174, NM(85), SITE(99619))); })) / 2.0)); });
}
// steer 55455
Value w10821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69194 = c[0]; Value to2_69195 = c[1]; Value on14_69196 = c[2]; Value dt_69197 = c[3]; Value rate_69198 = c[4]; Value sharp_69199 = c[5]; 
if (truthy(({ const Value t160870 = ({ const Value t160867[] = {o_69194}; call(G.two5_1617, undefined, t160867, uint32_t(1)); }); !truthy(t160870) ? t160870 : Value(({ Value t160869 = get(o_69194, NM(296), SITE(99628)); less(t160869, ({ const Value t160868[] = {o_69194}; call(G.walk_1623, undefined, t160868, uint32_t(1)); }), 0); })); }))) {
(void)f869(o_69194, dt_69197);
} else {
if (truthy(({ const Value t160871[] = {o_69194}; call(G.two5_1617, undefined, t160871, uint32_t(1)); }))) {
{
double k2_69209 = (equal(sharp_69199, Value(2.0)) ? 2.0 : (truthy(sharp_69199) ? 1.0 : 0.0));
return ({ Value t160878 = (truthy(on14_69196) ? to2_69195 : ({ 0.0; undefined; })); double t160879 = ({ double t160876 = ({ Value t160874 = ({ const Value t160872[] = {o_69194, Value(k2_69209)}; call(G.sway_1808, undefined, t160872, uint32_t(2)); }); (num(t160874) * num(({ const Value t160873 = get(get(get(self, NM(1520), SITE(99629)), NM(863), SITE(99630)), NM(183), SITE(99631)); truthy(t160873) ? t160873 : Value(1.0); }))); }); (t160876 * num(((k2_69209 == 2.0) ? ({ const Value t160875 = get(get(self, NM(1520), SITE(99632)), NM(863), SITE(99633)); invoke(t160875, NM(3034), SITE(99634), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f868(o_69194, t160878, t160879, Jmin(num(rate_69198), num(({ const Value t160877[] = {o_69194}; call(G.slide_1809, undefined, t160877, uint32_t(1)); }))), Value(k2_69209), dt_69197); });
}
}
}
double d_69200 = (truthy(on14_69196) ? (num(to2_69195) - num(get(o_69194, NM(81), SITE(99635)))) : 0.0); double k_69201 = (equal(sharp_69199, Value(2.0)) ? 2.0 : (truthy(sharp_69199) ? 1.0 : 0.0)); bool back6_69202 = ((std::fabs(num(({ const Value t160880 = get(o_69194, NM(803), SITE(99636)); truthy(t160880) ? t160880 : Value(0.0); }))) > 0.1) && ((num(get(o_69194, NM(803), SITE(99637))) * d_69200) < 0.0));
if (!back6_69202) {
(void)({ const double t160883 = ((std::fabs(num(({ const Value t160882 = get(o_69194, NM(803), SITE(99639)); truthy(t160882) ? t160882 : Value(0.0); }))) < 0.05) ? k_69201 : Jmax(k_69201, num(({ const Value t160881 = get(o_69194, NM(203), SITE(99638)); truthy(t160881) ? t160881 : Value(0.0); })))); set(o_69194, NM(203), Value(t160883), SITE(99640)); t160883; });
}
double acc_69203 = (equal(get(o_69194, NM(3089), SITE(99650)), Value(1.0)) ? 0.5 : ({ double t160890 = ({ Value t160887 = ({ const Value t160884[] = {o_69194, Value((back6_69202 ? Jmax(k_69201, num(({ const Value t160885 = get(o_69194, NM(203), SITE(99641)); truthy(t160885) ? t160885 : Value(0.0); }))) : k_69201))}; call(G.sway_1808, undefined, t160884, uint32_t(2)); }); (num(t160887) * num(({ const Value t160886 = get(get(get(self, NM(1520), SITE(99642)), NM(863), SITE(99643)), NM(183), SITE(99644)); truthy(t160886) ? t160886 : Value(1.0); }))); }); (t160890 * num((((k_69201 == 2.0) || (equal(get(o_69194, NM(203), SITE(99648)), Value(2.0)) && (std::fabs(num(({ const Value t160889 = get(o_69194, NM(803), SITE(99649)); truthy(t160889) ? t160889 : Value(0.0); }))) > 0.1))) ? ({ const Value t160888 = get(get(self, NM(1520), SITE(99645)), NM(863), SITE(99646)); invoke(t160888, NM(3034), SITE(99647), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_69204 = (equal(get(o_69194, NM(3089), SITE(99652)), Value(1.0)) ? ({ double t160891 = G.LOCK2_1864; (t160891 * num(get(o_69194, NM(296), SITE(99651)))); }) : Jmin(num(rate_69198), num(({ const Value t160892[] = {o_69194}; call(G.slide_1809, undefined, t160892, uint32_t(1)); })))); Value u_69205 = ({ const Value t160893[] = {Value((Jsign(d_69200) * Jmin((4.0 * std::fabs(d_69200)), std::sqrt(((2.1 * acc_69203) * std::fabs(d_69200)))))), Value((-top3_69204)), Value(top3_69204)}; call(G.clamp4_264, undefined, t160893, uint32_t(3)); }); Value V5_69206 = ({ const Value t160894 = get(o_69194, NM(803), SITE(99653)); truthy(t160894) ? t160894 : Value(0.0); }); double a2_69207 = ((acc_69203 * (((std::fabs(num(u_69205)) < std::fabs(num(V5_69206))) || ((num(u_69205) * num(V5_69206)) < 0.0)) ? G.FIRMER_1807 : 1.0)) * num(dt_69197));
(void)({ const Value t160896 = add(V5_69206, ({ const Value t160895[] = {Value((num(u_69205) - num(V5_69206))), Value((-a2_69207)), Value(a2_69207)}; call(G.clamp4_264, undefined, t160895, uint32_t(3)); })); set(o_69194, NM(803), t160896, SITE(99654)); t160896; });
Value n3_69208 = ({ Value t160897 = get(o_69194, NM(81), SITE(99655)); add(t160897, Value((num(get(o_69194, NM(803), SITE(99656))) * num(dt_69197)))); });
if (truthy(({ const Value t160899 = ({ const Value t160898 = on14_69196; !truthy(t160898) ? t160898 : Value((((num(to2_69195) - num(n3_69208)) * d_69200) <= 0.0)); }); !truthy(t160899) ? t160899 : Value((std::fabs(num(get(o_69194, NM(803), SITE(99657)))) < 0.06)); }))) {
{
(void)({ const Value t160900 = to2_69195; set(o_69194, NM(81), t160900, SITE(99658)); t160900; });
(void)({ const double t160901 = 0.0; set(o_69194, NM(803), Value(t160901), SITE(99659)); t160901; });
}
} else {
(void)({ const Value t160902 = n3_69208; set(o_69194, NM(81), t160902, SITE(99660)); t160902; });
}
return undefined;
}
// constructor 56456
Value w10858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_69561 = c[0]; Value n3_69562 = c[1]; Value R6_69563 = c[2]; Value dx_69564 = c[3]; 
(void)({ const Value t162341 = sd_69561; set(self, NM(1731), t162341, SITE(101575)); t162341; });
(void)({ const Value t162342 = n3_69562; set(self, NM(126), t162342, SITE(101576)); t162342; });
(void)({ const Value t162343 = R6_69563; set(self, NM(329), t162343, SITE(101577)); t162343; });
(void)({ const Value t162344 = dx_69564; set(self, NM(482), t162344, SITE(101578)); t162344; });
(void)({ const Value t162348 = ({ const Value t162346 = ({ const Value t162345[] = {Value(1024.0)}; construct(global(NM(1411), SITE(101579)), t162345, uint32_t(1)); }); ({ const Value t162347[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t162346, NM(204), SITE(101580), t162347, uint32_t(1)); }); }); set(self, NM(532), t162348, SITE(101581)); t162348; });
(void)({ const Value t162350 = ({ const Value t162349[] = {Value(1024.0)}; construct(global(NM(205), SITE(101582)), t162349, uint32_t(1)); }); set(self, NM(140), t162350, SITE(101583)); t162350; });
(void)({ const Value t162351 = construct(global(NM(653), SITE(101584)), nullptr, uint32_t(0)); set(self, NM(2708), t162351, SITE(101585)); t162351; });
return self;
}
// function 56959
Value w10886(const Call& c) { (void)c;     Value i_69644 = c[0]; 
return Value(equal(get(i_69644, NM(83), SITE(101693)), TX(616)));
}
// put7 57011
Value f10897(Value x02_69691, Value x12_69692, Value o0_69693, Value o1_69694, Value f3_69695, Value more8_69696, Value a2_69686, Value b_69687, Value out10_69688) { Globals& G = *now_; 
Value p_69697 = ({ const Value t162631[] = {a2_69686, x02_69691}; call(G.max3_1913, undefined, t162631, uint32_t(2)); }); Value q2_69698 = ({ const Value t162632[] = {b_69687, x12_69692}; call(G.min3_1912, undefined, t162632, uint32_t(2)); });
if (((num(q2_69698) - num(p_69697)) > 0.5)) {
(void)({ const Value t162633 = out10_69688; ({ const Value t162634[] = {({ Obj* t162635 = object(6); t162635->put(NM(60), p_69697); t162635->put(NM(129), q2_69698); t162635->put(NM(1095), o0_69693); t162635->put(NM(1096), o1_69694); t162635->put(NM(116), f3_69695); copyInto(t162635, more8_69696); Value{t162635}; })}; invoke(t162633, NM(2), SITE(101789), t162634, uint32_t(1)); }); });
}
return undefined;
}
// function 57034
Value w10909(const Call& c) { (void)c;   const Value o_69725 = c.fn->held_()[0];   
return add(o_69725, Value(0.3));
}
// someLane 57082
double f10923(Value X_69801, Value u_69802, Value w_69740) { Globals& G = *now_; 
const Value t162842 = listOf(f10922(X_69801, w_69740)); Value n3_69803 = element(t162842, 0.0); Value m3_69804 = element(t162842, 1.0); Value q2_69805 = element(t162842, 2.0); double k_69806 = ((num(u_69802) * num(({ Value t162843 = add(n3_69803, m3_69804); add(t162843, Value((0.7 * num(n3_69803)))); }))) - 0.7);
return (((k_69806 < 0.0) || (k_69806 < 1.0)) ? 0.0 : (less(Value(k_69806), n3_69803, 0) ? ({ double t162845 = G.LANE_288; (t162845 * num(({ const Value t162844[] = {Value(k_69806)}; call(G.floor_1910, undefined, t162844, uint32_t(1)); }))); }) : ({ double t162851 = ({ Value t162847 = ({ const Value t162846[] = {q2_69805}; call(G.base_295, undefined, t162846, uint32_t(1)); }); (num(t162847) - G.OURS_289); }); (t162851 + ({ double t162850 = G.LANE_288; (t162850 * num(({ const Value t162848[] = {Value((num(m3_69804) - 1.0)), ({ const Value t162849[] = {Value((k_69806 - num(n3_69803)))}; call(G.floor_1910, undefined, t162849, uint32_t(1)); })}; call(G.min3_1912, undefined, t162848, uint32_t(2)); }))); })); })));
}
Value w10923(const Call& c) { (void)c; const Value w_69740 = c.fn->held_()[0]; return Value(f10923(c[0], c[1], w_69740)); }
// function 57324
Value w10961(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_70046 = c.fn->held_()[0]; const Value j_70045 = c.fn->held_()[1]; const Value dirt2_70053 = c.fn->held_()[2]; const Value area6_70049 = c.fn->held_()[3];  Value h4_70072 = c[0]; 
Value X_70073 = add(S03_70046, Value(({ Value t163271 = ({ const Value t163270[] = {Value(0.0)}; call(h4_70072, undefined, t163270, uint32_t(1)); }); (num(t163271) * G.CELL8_1903); }))); Value o_70074 = ({ Value t163273 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t163273, double(i32((num(({ const Value t163272[] = {Value(1.0)}; call(h4_70072, undefined, t163272, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r4_70075 = (0.3 + (0.35 * num(({ const Value t163274[] = {Value(2.0)}; call(h4_70072, undefined, t163274, uint32_t(1)); })))); Value id_70076 = ({ double t163277 = (num(j_70045) * 3.0); add(Value(t163277), ({ const Value t163275[] = {Value((num(({ const Value t163276[] = {Value(3.0)}; call(h4_70072, undefined, t163276, uint32_t(1)); })) * 900.0))}; call(G.floor_1910, undefined, t163275, uint32_t(1)); })); });
if ((!truthy(({ const Value t163278[] = {Value((num(X_70073) - 2.0))}; call(dirt2_70053, undefined, t163278, uint32_t(1)); })) || !truthy(({ const Value t163279[] = {add(X_70073, Value(2.0))}; call(dirt2_70053, undefined, t163279, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t163280[] = {({ const Value t163281 = self; ({ const Value t163282[] = {X_70073, o_70074, Value((r4_70075 * 1.2)), Value(2.2), id_70076}; invoke(t163281, NM(1958), SITE(101991), t163282, uint32_t(5)); }); }), Value(1.08), made(SHAPE(287), {Value(1.4)})}; call(area6_70049, undefined, t163280, uint32_t(3)); });
(void)({ const Value t163283[] = {({ const Value t163284 = self; ({ const Value t163285[] = {X_70073, o_70074, Value(r4_70075), Value(2.2), id_70076}; invoke(t163284, NM(1958), SITE(101992), t163285, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1703), {Value(1.2), Value(1.0)})}; call(area6_70049, undefined, t163283, uint32_t(3)); });
return undefined;
}
// phone 57438
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value t_70185 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t163467[] = {Value((num(t_70185) * 7.0))}; call(G.sin4_1932, undefined, t163467, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// fiddle 57537
Value w11038(const Call& c) { Globals& G = *now_; (void)c;     Value t_70248 = c[0]; 
return made(SHAPE(1725), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t163581[] = {Value((num(t_70248) * 8.0))}; call(G.sin4_1932, undefined, t163581, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t163582[] = {Value((num(t_70248) * 8.0))}; call(G.sin4_1932, undefined, t163582, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t163583[] = {Value((num(t_70248) * 4.0))}; call(G.sin4_1932, undefined, t163583, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t163584[] = {Value(0.0), ({ const Value t163585[] = {Value((num(t_70248) * 8.0))}; call(G.sin4_1932, undefined, t163585, uint32_t(1)); })}; call(G.max4_1935, undefined, t163584, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// bow 57588
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value t_70285 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t163641[] = {t_70285, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1943, undefined, t163641, uint32_t(4)); })))), Value((0.2 * num(({ const Value t163642[] = {t_70285, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1943, undefined, t163642, uint32_t(4)); }))))});
}
// ready2 61276
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70563 = c[0]; 
if (!truthy(get(q2_70563, NM(1336), SITE(102246)))) {
{
for (Walk t164088(listed({TX(74), TX(979), TX(249), TX(11875), TX(11876), TX(778)})); t164088.next();) { Value k_70564 = t164088.now();
if (equal(Value(kindOf(element(q2_70563, k_70564))), TX(495))) {
{
if (equal(k_70564, TX(979))) {
{
(void)({ const Value t164089 = element(q2_70563, k_70564); set(q2_70563, NM(1076), t164089, SITE(102247)); t164089; });
if (truthy(({ const Value t164091 = ({ const Value t164090 = get(q2_70563, NM(1006), SITE(102248)); !truthy(t164090) ? t164090 : get(q2_70563, NM(124), SITE(102249)); }); !truthy(t164091) ? t164091 : get(q2_70563, NM(258), SITE(102250)); }))) {
(void)({ const Value t164093 = ({ const Value t164092[] = {q2_70563}; call(G.reach3_2041, undefined, t164092, uint32_t(1)); }); set(q2_70563, NM(1073), t164093, SITE(102251)); t164093; });
}
}
}
if (equal(k_70564, TX(74))) {
(void)({ const Value t164095 = ({ const Value t164094[] = {element(q2_70563, k_70564), get(q2_70563, NM(227), SITE(102252))}; call(G.ridge_2042, undefined, t164094, uint32_t(2)); }); set(q2_70563, NM(158), t164095, SITE(102253)); t164095; });
}
(void)({ const Value t164097 = ({ const Value t164096[] = {element(q2_70563, k_70564)}; call(G.P7_2037, undefined, t164096, uint32_t(1)); }); put(q2_70563, k_70564, t164097); t164097; });
}
}
}
(void)({ const bool t164098 = true; set(q2_70563, NM(1336), Value(t164098), SITE(102254)); t164098; });
}
}
return q2_70563;
}
// shop 63164
Value w11286(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_71104 = c.fn->held_()[0];  Value K2_71105 = c[0]; Value i_71106 = c[1]; Value B14_71107 = c[2]; Value T6_71108 = c[3]; 
(void)({ const Value t165807[] = {K2_71105, i_71106, B14_71107, T6_71108}; call(shop2_71104, undefined, t165807, uint32_t(4)); });
(void)({ const Value t165808[] = {B14_71107, T6_71108, listed({listed({TX(5217), Value((-8.8))}), listed({TX(1094), Value(5.1)}), listed({TX(1737), Value(7.95)}), listed({TX(11910), Value(12.9)})})}; call(G.front2_2109, undefined, t165808, uint32_t(3)); });
return undefined;
}
// function 63269
Value w11302(const Call& c) { (void)c;   const Value g_71158 = c.fn->held_()[0]; const Value lane3_71144 = c.fn->held_()[1];  Value q2_71159 = c[0]; 
return Value(((((!equal(q2_71159, g_71158) && equal(get(q2_71159, NM(753), SITE(103504)), lane3_71144)) && less(get(q2_71159, NM(174), SITE(103505)), Value(0.0), 3)) && ({ Value t166023 = get(q2_71159, NM(103), SITE(103506)); less(t166023, get(g_71158, NM(103), SITE(103507)), 1); })) && ({ Value t166024 = get(q2_71159, NM(103), SITE(103508)); less(t166024, get(g_71158, NM(1132), SITE(103509)), 0); })));
}
// oddPet 64071
Value w11366(const Call& c) { (void)c;     Value kind3_71410 = c[0]; Value t167005 = c[1]; if (t167005.undef()) t167005 = Value(object()); Value o_71411 = t167005; 
return Value(function(w11367, "", 1, {o_71411, kind3_71410}, 0));
}
// breed 67730
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71508 = c[0]; 
return ({ const Value t167379 = S44_71508; ({ const Value t167380[] = {({ const Value t167382 = ({ Value t167381 = G.DOGS2_2176; element(t167381, get(get(S44_71508, NM(219), SITE(104710)), NM(104), SITE(104711))); }); truthy(t167382) ? t167382 : get(G.DOGS2_2176, NM(816), SITE(104712)); })}; invoke(t167379, NM(1137), SITE(104713), t167380, uint32_t(1)); }); });
}
// function 72658
Value w11798(const Call& c) { (void)c;     Value q2_73204 = c[0]; 
return get(q2_73204, NM(481), SITE(108953));
}
// soak 75633
Value w12028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74277 = c[0]; Value o_74278 = c[1]; Value rate_74279 = c[2]; 
Value g_74280 = get(self, NM(611), SITE(110578)); Value T6_74281 = get(o_74278, NM(608), SITE(110579)); double m3_74282 = ({ double t175290 = (num(dt_74277) / 60.0); (t175290 * num(({ const Value t175289[] = {rate_74279, Value(12.0), Value(90.0)}; call(G.clamp4_264, undefined, t175289, uint32_t(3)); }))); }); bool dry6_74283 = !!truthy(get(o_74278, NM(695), SITE(110580))); Value r4_74284 = (dry6_74283 ? Value(0.0) : get(o_74278, NM(542), SITE(110581))); double liquid_74285 = ({ Value t175292 = ({ const Value t175291[] = {r4_74284}; call(G.mmh_2378, undefined, t175291, uint32_t(1)); }); (num(t175292) * (1.0 - num(get(o_74278, NM(1111), SITE(110582))))); }); double I2_74286 = (liquid_74285 + Jmin(2.6, (({ Value t175293 = get(g_74280, NM(2954), SITE(110583)); (num(t175293) * Jmax(0.0, (num(T6_74281) - 0.5))); }) * 0.3))); Value was_74287 = ({ const Value t175295 = ({ const bool t175294 = equal(get(self, NM(219), SITE(110584)), TX(3549)); !t175294 ? Value(t175294) : get(o_74278, NM(734), SITE(110585)); }); truthy(t175295) ? t175295 : Value(0.0); });
double aim3_74288 = ({ Value t175297 = ({ const Value t175296[] = {Value(I2_74286)}; call(G.film_2384, undefined, t175296, uint32_t(1)); }); double t175298 = (num(was_74287) * 0.2); double t175299 = ((less(get(o_74278, NM(1255), SITE(110587)), Value(0.5), 1) && less(T6_74281, Value(0.0), 1)) ? (0.02 * num(get(o_74278, NM(1255), SITE(110586)))) : 0.0); Jmax(Jmax(Jmax(num(t175297), t175298), t175299), ((less(get(g_74280, NM(486), SITE(110589)), Value(0.1), 1) && less(T6_74281, Value((-4.0)), 1)) ? (0.1 * num(get(g_74280, NM(486), SITE(110588)))) : 0.0)); });
if (less(Value(aim3_74288), get(g_74280, NM(744), SITE(110590)), 1)) {
(void)({ const Value t175300 = g_74280; const Value t175302 = get(t175300, NM(744), SITE(110591)); const Value t175303 = add(t175302, Value(({ double t175304 = (aim3_74288 - num(get(g_74280, NM(744), SITE(110592)))); (t175304 * (1.0 - std::exp(((-num(dt_74277)) / 11.0)))); }))); set(t175300, NM(744), t175303, SITE(110593)); t175303; });
} else {
{
if (less(get(g_74280, NM(744), SITE(110594)), Value(0.25), 1)) {
(void)({ const Value t175305 = g_74280; const Value t175307 = get(t175305, NM(744), SITE(110595)); const double t175308 = (num(t175307) - ({ double t175309 = ((num(get(g_74280, NM(744), SITE(110596))) - Jmax(0.25, aim3_74288)) + 0.01); (t175309 * (1.0 - std::exp(((-num(dt_74277)) / 22.0)))); })); set(t175305, NM(744), Value(t175308), SITE(110597)); t175308; });
}
(void)({ const double t175313 = Jmax(aim3_74288, ({ Value t175312 = get(g_74280, NM(744), SITE(110598)); (num(t175312) - ({ double t175311 = (({ double t175310 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T6_74281))))) * (1.0 + (0.1 * num(get(o_74278, NM(541), SITE(110599)))))); (t175310 * (1.0 - (0.5 * num(get(o_74278, NM(551), SITE(110600)))))); }) * m3_74282); (t175311 * (less(get(self, NM(1164), SITE(110601)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_74280, NM(744), Value(t175313), SITE(110602)); t175313; });
}
}
(void)({ const Value t175317 = ({ const Value t175314[] = {Value(({ Value t175316 = ({ Value t175315 = get(g_74280, NM(769), SITE(110603)); add(t175315, Value(((((I2_74286 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_74280, NM(769), SITE(110604))) - 1.2)))) * m3_74282))); }); (num(t175316) - (((0.004 + (0.0004 * Jmax(0.0, num(T6_74281)))) * (less(get(g_74280, NM(769), SITE(110605)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_74282)); })), Value(0.0), Value(12.0)}; call(G.clamp4_264, undefined, t175314, uint32_t(3)); }); set(g_74280, NM(769), t175317, SITE(110606)); t175317; });
(void)({ const Value t175319 = ({ const Value t175318[] = {add(get(g_74280, NM(493), SITE(110607)), Value((((Jmax(0.0, (I2_74286 - 24.0)) / 60.0) - 0.12) * m3_74282))), Value(0.0), Value(26.0)}; call(G.clamp4_264, undefined, t175318, uint32_t(3)); }); set(g_74280, NM(493), t175319, SITE(110608)); t175319; });
double fall3_74289 = ((5.0 * Jpow(num(r4_74284), 1.4)) * num(get(o_74278, NM(1111), SITE(110609))));
(void)({ const Value t175325 = ({ const Value t175320[] = {Value((({ double t175324 = ({ Value t175321 = add(get(g_74280, NM(2954), SITE(110610)), Value(((fall3_74289 / 60.0) * m3_74282))); (num(t175321) - ((Jmax(0.0, (num(T6_74281) - 0.5)) * 0.06) * m3_74282)); }); (t175324 - ((({ Value t175323 = get(g_74280, NM(2954), SITE(110611)); (num(t175323) * num(({ const Value t175322[] = {T6_74281, Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t175322, uint32_t(3)); }))); }) * num(dt_74277)) / 22.0)); }) - (truthy(liquid_74285) ? ((liquid_74285 * 0.004) * m3_74282) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t175320, uint32_t(3)); }); set(g_74280, NM(2954), t175325, SITE(110612)); t175325; });
(void)({ const Value t175329 = ({ const Value t175326[] = {({ Value t175328 = get(g_74280, NM(486), SITE(110613)); add(t175328, Value((((((fall3_74289 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t175327[] = {Value((num(T6_74281) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t175327, uint32_t(3)); })) / 25.0)) * num(dt_74277)))); })}; call(G.clamp4_264, undefined, t175326, uint32_t(1)); }); set(g_74280, NM(486), t175329, SITE(110614)); t175329; });
(void)({ const Value t175333 = ({ const Value t175330[] = {({ Value t175332 = get(g_74280, NM(3191), SITE(110615)); add(t175332, Value(((equal(get(self, NM(219), SITE(110616)), TX(12035)) && less(T6_74281, Value(0.0), 0)) ? (num(dt_74277) / 40.0) : ({ double t175331 = ((-num(dt_74277)) / 90.0); (t175331 - ((Jmax(0.0, num(T6_74281)) * num(dt_74277)) / 60.0)); })))); })}; call(G.clamp4_264, undefined, t175330, uint32_t(1)); }); set(g_74280, NM(3191), t175333, SITE(110617)); t175333; });
double most2_74290 = (less(get(g_74280, NM(3191), SITE(110619)), Value(0.3), 1) ? 0.34 : (less(get(g_74280, NM(486), SITE(110618)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t175340 = ({ const Value t175334[] = {Value(((less(T6_74281, Value((-0.5)), 0) && less(get(g_74280, NM(3189), SITE(110627)), Value(most2_74290), 1)) ? Jmax(most2_74290, ({ Value t175335 = get(g_74280, NM(3189), SITE(110620)); (num(t175335) - (num(dt_74277) / 40.0)); })) : ({ double t175339 = Jmax(most2_74290, num(get(g_74280, NM(3189), SITE(110621)))); Jmin(t175339, num(({ Value t175338 = get(g_74280, NM(3189), SITE(110622)); add(t175338, Value((less(T6_74281, Value((-0.5)), 0) ? (((less(get(g_74280, NM(744), SITE(110624)), Value(0.04), 1) || less(get(g_74280, NM(3191), SITE(110625)), Value(0.3), 1)) || less(get(g_74280, NM(486), SITE(110626)), Value(0.5), 1)) ? ({ double t175336 = (num(dt_74277) / 80.0); (t175336 * (less(get(g_74280, NM(3191), SITE(110623)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_74277)) / 300.0)) : (((-num(({ const Value t175337[] = {T6_74281, Value(0.3), Value(0.9)}; call(G.clamp4_264, undefined, t175337, uint32_t(3)); }))) * num(dt_74277)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t175334, uint32_t(3)); }); set(g_74280, NM(3189), t175340, SITE(110628)); t175340; });
if ((less(T6_74281, Value((-1.0)), 0) && !truthy(liquid_74285))) {
(void)({ const double t175342 = Jmax(0.0, ({ Value t175341 = get(g_74280, NM(744), SITE(110629)); (num(t175341) - (num(dt_74277) / 200.0)); })); set(g_74280, NM(744), Value(t175342), SITE(110630)); t175342; });
}
{
double u_74291 = ({ double t175347 = (0.96 * num(({ const Value t175343[] = {Value(({ Value t175344 = get(g_74280, NM(486), SITE(110631)); Jmax(num(t175344), (num(get(g_74280, NM(2954), SITE(110632))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t175343, uint32_t(3)); }))); double t175348 = (0.92 * num(({ const Value t175345[] = {get(o_74278, NM(1286), SITE(110633)), Value(0.34), Value(0.8)}; call(G.ease_267, undefined, t175345, uint32_t(3)); }))); Jmax(Jmax(t175347, t175348), (0.42 * num(({ const Value t175346[] = {get(o_74278, NM(1466), SITE(110634)), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t175346, uint32_t(3)); })))); });
(void)({ const double t175351 = (less(Value(u_74291), get(g_74280, NM(1274), SITE(110638)), 1) ? Jmin(u_74291, num(({ Value t175349 = get(g_74280, NM(1274), SITE(110635)); add(t175349, Value((num(dt_74277) / (less(get(self, NM(1164), SITE(110636)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_74291, ({ Value t175350 = get(g_74280, NM(1274), SITE(110637)); (num(t175350) - (num(dt_74277) / 80.0)); }))); set(g_74280, NM(1274), Value(t175351), SITE(110639)); t175351; });
}
(void)({ const Value t175355 = ({ const Value t175352[] = {Value(({ Value t175354 = ({ Value t175353 = get(g_74280, NM(564), SITE(110640)); add(t175353, Value((dry6_74283 ? 0.0 : (less(get(o_74278, NM(564), SITE(110642)), Value(0.15), 1) ? ((num(get(o_74278, NM(564), SITE(110641))) * num(dt_74277)) / 45.0) : ((-num(dt_74277)) / 220.0))))); }); (num(t175354) - ((num(r4_74284) * num(dt_74277)) / 30.0)); }))}; call(G.clamp4_264, undefined, t175352, uint32_t(1)); }); set(g_74280, NM(564), t175355, SITE(110643)); t175355; });
return undefined;
}
// dent 75684
Value w12032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_74302 = c[0]; 
Value h4_74303 = Value(function(w12033, "h4", 1, {i_74302, self}, 2)); Value w_74304 = get(self, NM(515), SITE(110672)); double s2_74305 = ({ double t175388 = ((num(i_74302) * G.CELL10_2379) + 8.0); (t175388 + ({ double t175387 = (G.CELL10_2379 - 16.0); (t175387 * num(({ const Value t175386[] = {Value(2102.0)}; call(h4_74303, undefined, t175386, uint32_t(1)); }))); })); }); Value r4_74306 = ({ const Value t175389[] = {Value(2104.0)}; call(h4_74303, undefined, t175389, uint32_t(1)); }); Value q2_74307 = ({ const Value t175390 = w_74304; ({ const Value t175391[] = {Value(s2_74305)}; invoke(t175390, NM(661), SITE(110673), t175391, uint32_t(1)); }); }); double right3_74308 = ({ double t175393 = G.OURS_289; (t175393 - num(({ const Value t175392[] = {q2_74307}; call(G.nearOf_298, undefined, t175392, uint32_t(1)); }))); }); double left_74309 = ({ double t175395 = G.OURS_289; (t175395 - num(({ const Value t175394[] = {q2_74307}; call(G.farOf_299, undefined, t175394, uint32_t(1)); }))); });
if (truthy(({ const Value t175409 = ({ const Value t175400 = lengthOf(({ const Value t175396 = w_74304; ({ const Value t175397[] = {Value((s2_74305 - 8.0)), Value((s2_74305 + 8.0)), TX(61)}; invoke(t175396, NM(100), SITE(110674), t175397, uint32_t(3)); }); }), SITE(110675)); truthy(t175400) ? t175400 : lengthOf(({ const Value t175398 = w_74304; ({ const Value t175399[] = {Value((s2_74305 - 8.0)), Value((s2_74305 + 8.0)), TX(592)}; invoke(t175398, NM(100), SITE(110676), t175399, uint32_t(3)); }); }), SITE(110677)); }); truthy(t175409) ? t175409 : ({ const Value t175401 = regex(TX(12060), ""); ({ const Value t175402[] = {({ const Value t175408 = ({ Value t175404; t175404 = ({ const Value t175405 = w_74304; const Value t175406 = get(t175405, NM(93), SITE(110678)); if (t175406.none()) goto L175403; ({ const Value t175407[] = {Value(s2_74305)}; call(t175406, t175405, t175407, uint32_t(1)); }); }); L175403: t175404; }); truthy(t175408) ? t175408 : TX(2); })}; invoke(t175401, NM(72), SITE(110679), t175402, uint32_t(1)); }); }); }))) {
return null;
}
double edge8_74310 = (((less(r4_74306, Value(0.5), 1) && less(r4_74306, Value(0.74), 0)) && (right3_74308 < 2.6)) ? 1.0 : (less(r4_74306, Value(0.9), 1) ? (-1.0) : 0.0)); double L5_74311 = (1.15 + (1.35 * Jpow(num(({ const Value t175410[] = {Value(2103.0)}; call(h4_74303, undefined, t175410, uint32_t(1)); })), 0.8))); double W9_74312 = Jmin((truthy(edge8_74310) ? (0.52 + (0.18 * num(({ const Value t175411[] = {Value(2105.0)}; call(h4_74303, undefined, t175411, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t175412[] = {Value(2105.0)}; call(h4_74303, undefined, t175412, uint32_t(1)); }))))), (L5_74311 * 0.5)); double way4_74314 = (less(({ const Value t175413[] = {Value(2107.0)}; call(h4_74303, undefined, t175413, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end2_74315 = (({ Value t175418 = ({ const Value t175414 = w_74304; ({ const Value t175415[] = {Value((s2_74305 + 4.0))}; invoke(t175414, NM(42), SITE(110680), t175415, uint32_t(1)); }); }); less(t175418, ({ const Value t175416 = w_74304; ({ const Value t175417[] = {Value((s2_74305 - 4.0))}; invoke(t175416, NM(42), SITE(110681), t175417, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_74316 = (less(({ const Value t175419[] = {Value(2108.0)}; call(h4_74303, undefined, t175419, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_74317 = ((way4_74314 * L5_74311) * num(f12034(2109.0, 0.05, 0.2, h4_74303))); double y12_74318 = (y02_74317 - ((way4_74314 * L5_74311) * num(f12034(2110.0, 0.52, 0.68, h4_74303)))); double y2_74319 = (y02_74317 + ((way4_74314 * L5_74311) * num(f12034(2111.0, 0.42, 0.56, h4_74303)))); double side8_74320 = ((edge8_74310 * W9_74312) * 0.55);
Value B14_74321 = listed({Value((side8_74320 + (W9_74312 * num(f12034(2112.0, (-0.12), 0.12, h4_74303))))), Value(y02_74317), Value((W9_74312 * num(f12034(2113.0, 0.74, 0.88, h4_74303)))), Value((L5_74311 * num(f12034(2114.0, 0.36, 0.46, h4_74303)))), Value((truthy(edge8_74310) ? (side8_74320 - ((edge8_74310 * W9_74312) * 0.1)) : ((off3_74316 * W9_74312) * num(f12034(2115.0, 0.3, 0.55, h4_74303))))), Value(y12_74318), Value((W9_74312 * num(f12034(2116.0, 0.42, 0.62, h4_74303)))), Value((L5_74311 * num(f12034(2117.0, 0.22, 0.32, h4_74303)))), Value((truthy(edge8_74310) ? (side8_74320 + ((edge8_74310 * W9_74312) * 0.1)) : (((-off3_74316) * W9_74312) * num(f12034(2118.0, 0.35, 0.62, h4_74303))))), Value(y2_74319), Value((W9_74312 * num(f12034(2119.0, 0.32, 0.5, h4_74303)))), Value((L5_74311 * num(f12034(2120.0, 0.15, 0.25, h4_74303)))), Value((side8_74320 + ((off3_74316 * W9_74312) * num(f12034(2121.0, 0.05, 0.3, h4_74303))))), Value(((end2_74315 * L5_74311) * num(f12034(2122.0, 0.78, 0.92, h4_74303)))), f12034(2123.0, 0.13, 0.19, h4_74303), Value((L5_74311 * num(f12034(2124.0, 0.22, 0.34, h4_74303))))});
double cut3_74322 = (edge8_74310 * W9_74312); double x_74323 = (truthy(edge8_74310) ? ((edge8_74310 > 0.0) ? ((right3_74308 - 0.04) - W9_74312) : ((left_74309 + 0.04) + W9_74312)) : Jmax((left_74309 + (W9_74312 * 1.25)), Jmin((right3_74308 - (W9_74312 * 1.25)), (less(r4_74306, Value(0.27), 0) ? 0.78 : (less(r4_74306, Value(0.5), 0) ? (-0.78) : (less(r4_74306, Value(0.74), 0) ? 0.85 : ({ double t175420 = (-G.LANE_288); (t175420 + (less(r4_74306, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t175421 = listOf(f957(B14_74321)); Value len3_74324 = element(t175421, 0.0); Value wide4_74325 = element(t175421, 1.0);
if (truthy(({ const Value t175424 = ({ const Value t175422 = self; ({ const Value t175423[] = {Value((s2_74305 - num(len3_74324))), add(Value(s2_74305), len3_74324)}; invoke(t175422, NM(3220), SITE(110682), t175423, uint32_t(2)); }); }); ({ const Value t175425[] = {Value(function(w12035, "", 1, {Value(x_74323), wide4_74325}, 2))}; invoke(t175424, NM(73), SITE(110683), t175425, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1855), {i_74302, Value(s2_74305), Value(x_74323), len3_74324, wide4_74325, Value((0.6 + (5.0 * num(({ const Value t175426[] = {Value(2101.0)}; call(h4_74303, undefined, t175426, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t175427[] = {Value(2106.0)}; call(h4_74303, undefined, t175427, uint32_t(1)); })))), Value(cut3_74322), B14_74321, B14_74321, Value((-1.0)), Value(0.0)});
}
// held 76595
Value w12106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74635 = c[0]; Value x_74636 = c[1]; Value y_74637 = c[2]; Value m3_74638 = c[3]; Value o_74639 = c[4]; 
const Value t176593 = K2_74635; needObject(t176593); Value c2_74640 = get(t176593, NM(186), SITE(111549)); Value here3_74641 = get(t176593, NM(504), SITE(111550)); Value time_74642 = get(t176593, NM(507), SITE(111551)); Value d_74643 = ({ const Value t176594 = get(o_74639, NM(370), SITE(111552)); truthy(t176594) ? t176594 : Value(1.0); }); Value k_74644 = ({ const Value t176595 = get(o_74639, NM(152), SITE(111553)); truthy(t176595) ? t176595 : Value(1.0); });
if (truthy(get(o_74639, NM(791), SITE(111554)))) {
{
Value w_74645 = ({ const Value t176596[] = {Value(((-num(get(here3_74641, NM(505), SITE(111555)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t176596, uint32_t(3)); }); double sh4_74646 = (equal(get(o_74639, NM(791), SITE(111556)), Value(2.0)) ? (0.12 * std::sin(({ double t176597 = (num(time_74642) * 17.0); (t176597 + (num(x_74636) * 0.01)); }))) : 0.0);
(void)({ const Value t176598 = c2_74640; invoke(t176598, NM(35), SITE(111557), nullptr, uint32_t(0)); });
(void)({ const Value t176599 = c2_74640; ({ const Value t176600[] = {add(x_74636, Value((((num(d_74643) * 0.2) * num(m3_74638)) * num(k_74644)))), Value((num(y_74637) - (((equal(get(o_74639, NM(361), SITE(111558)), TX(1324)) ? 0.98 : 1.32) * num(m3_74638)) * num(k_74644))))}; invoke(t176599, NM(187), SITE(111559), t176600, uint32_t(2)); }); });
(void)({ const Value t176601 = c2_74640; ({ const Value t176602[] = {Value((((-num(w_74645)) * 0.6) + sh4_74646))}; invoke(t176601, NM(279), SITE(111560), t176602, uint32_t(1)); }); });
(void)({ const Value t176603 = c2_74640; ({ const Value t176604[] = {Value(({ double t176607 = (num(m3_74638) * num(k_74644)); (t176607 * num(({ const Value t176605[] = {Value(0.12), Value(1.0), ({ const Value t176606 = get(o_74639, NM(137), SITE(111561)); !t176606.none() ? t176606 : Value(1.0); })}; call(G.mix3_265, undefined, t176605, uint32_t(3)); }))); })), Value(((-num(m3_74638)) * num(k_74644)))}; invoke(t176603, NM(188), SITE(111562), t176604, uint32_t(2)); }); });
(void)({ const Value t176608 = c2_74640; const Value t176610 = get(t176608, NM(30), SITE(111563)); const double t176611 = (num(t176610) * num(({ const Value t176612[] = {({ const Value t176613 = get(o_74639, NM(137), SITE(111564)); !t176613.none() ? t176613 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t176612, uint32_t(3)); }))); set(t176608, NM(30), Value(t176611), SITE(111565)); t176611; });
(void)({ const Value t176615 = ({ const Value t176614 = TX(225); set(c2_74640, NM(325), t176614, SITE(111566)); t176614; }); set(c2_74640, NM(303), t176615, SITE(111567)); t176615; });
(void)({ const double t176616 = (1.0 / num(m3_74638)); set(c2_74640, NM(290), Value(t176616), SITE(111568)); t176616; });
(void)({ const Value t176617 = get(K2_74635, NM(190), SITE(111569)); set(c2_74640, NM(289), t176617, SITE(111570)); t176617; });
Value col_74647 = ({ const Value t176618 = K2_74635; ({ const Value t176619[] = {({ const Value t176620 = K2_74635; ({ const Value t176621[] = {({ const Value t176622 = get(K2_74635, NM(207), SITE(111571)); ({ const Value t176623[] = {({ const Value t176624 = K2_74635; ({ const Value t176625[] = {get(o_74639, NM(591), SITE(111572))}; invoke(t176624, NM(1602), SITE(111573), t176625, uint32_t(1)); }); })}; invoke(t176622, NM(193), SITE(111574), t176623, uint32_t(1)); }); }), get(get(K2_74635, NM(207), SITE(111575)), NM(104), SITE(111576)), Value((0.3 * num(get(get(K2_74635, NM(207), SITE(111577)), NM(65), SITE(111578)))))}; invoke(t176620, NM(480), SITE(111579), t176621, uint32_t(3)); }); })}; invoke(t176618, NM(479), SITE(111580), t176619, uint32_t(1)); }); });
(void)({ const Value t176626 = c2_74640; invoke(t176626, NM(119), SITE(111581), nullptr, uint32_t(0)); });
(void)({ const Value t176627 = c2_74640; ({ const Value t176628[] = {Value(0.0), Value((-0.12))}; invoke(t176627, NM(326), SITE(111582), t176628, uint32_t(2)); }); });
(void)({ const Value t176629 = c2_74640; ({ const Value t176630[] = {Value(0.0), Value(0.85)}; invoke(t176629, NM(276), SITE(111583), t176630, uint32_t(2)); }); });
(void)({ const Value t176631 = c2_74640; invoke(t176631, NM(291), SITE(111584), nullptr, uint32_t(0)); });
if (equal(get(o_74639, NM(791), SITE(111585)), Value(2.0))) {
{
(void)({ const Value t176632 = c2_74640; ({ const Value t176633[] = {Value(0.0), Value(0.85)}; invoke(t176632, NM(187), SITE(111586), t176633, uint32_t(2)); }); });
(void)({ const Value t176634 = self; ({ const Value t176635[] = {c2_74640, col_74647, Value(0.0)}; invoke(t176634, NM(705), SITE(111587), t176635, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t176636 = c2_74640; ({ const Value t176637[] = {Value(0.0), Value(0.62)}; invoke(t176636, NM(187), SITE(111588), t176637, uint32_t(2)); }); });
(void)({ const Value t176638[] = {c2_74640, Value(0.56), Value(0.28)}; call(G.awning_2408, undefined, t176638, uint32_t(3)); });
(void)({ const Value t176639 = col_74647; set(c2_74640, NM(27), t176639, SITE(111589)); t176639; });
(void)({ const Value t176640 = c2_74640; invoke(t176640, NM(204), SITE(111590), nullptr, uint32_t(0)); });
(void)({ const Value t176641 = c2_74640; invoke(t176641, NM(291), SITE(111591), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176642 = c2_74640; invoke(t176642, NM(40), SITE(111592), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74641, NM(608), SITE(111593)), Value(3.0), 0)) {
(void)({ const Value t176643 = self; ({ const Value t176644[] = {K2_74635, add(x_74636, Value((((num(d_74643) * 0.22) * num(m3_74638)) * num(k_74644)))), Value((num(y_74637) - ((1.55 * num(m3_74638)) * num(k_74644)))), m3_74638, d_74643, Value((num(x_74636) * 0.13))}; invoke(t176643, NM(3235), SITE(111594), t176644, uint32_t(6)); }); });
}
return undefined;
}
// mix7 77833
Value w12200(const Call& c) { (void)c;     Value a2_75724 = c[0]; Value b_75725 = c[1]; Value u_75726 = c[2]; 
return add(a2_75724, Value(((num(b_75725) - num(a2_75724)) * num(u_75726))));
}
// lying 78063
Value w12228(const Call& c) { (void)c;     Value p_75856 = c[0]; Value n3_75857 = c[1]; Value t178787 = c[2]; if (t178787.undef()) t178787 = Value(object()); Value s2_75858 = t178787; 
{ double i_75859 = 0.0;
for (; less(Value(i_75859), n3_75857, 0); (i_75859 = (i_75859 + 1.0))) {
{
double o_75860 = ((Jmod((i_75859 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t178789 = p_75856; ({ const Value t178790[] = {Value(((-0.315) + o_75860)), Value((i_75859 * 0.205)), Value(0.63), Value(0.2), ({ const Value t178791 = p_75856; ({ const Value t178792[] = {Value(0.0), Value((i_75859 * 0.205)), Value(0.0), Value(((i_75859 * 0.205) + 0.2)), listed({Value(0.0), TX(1844)}), listed({Value(0.55), TX(395)}), listed({Value(1.0), TX(12072)})}; invoke(t178791, NM(127), SITE(113434), t178792, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t178789, NM(61), SITE(113435), t178790, uint32_t(7)); }); });
{ double q2_75861 = (-4.0);
for (; (q2_75861 < 5.0); (q2_75861 = (q2_75861 + 1.0))) {
(void)({ const Value t178794 = p_75856; ({ const Value t178795[] = {listed({listed({Value(((q2_75861 * 0.066) + o_75860)), Value(((i_75859 * 0.205) + 0.035))}), listed({Value(({ double t178796 = ((q2_75861 * 0.066) + o_75860); (t178796 + (truthy(double(i32(q2_75861) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_75859 * 0.205) + 0.165))})}), TX(12073), Value(0.008)}; invoke(t178794, NM(117), SITE(113436), t178795, uint32_t(3)); }); });
} }
(void)({ const Value t178797 = p_75856; ({ const Value t178798[] = {listed({listed({Value(((-0.27) + o_75860)), Value(((i_75859 * 0.205) + 0.18))}), listed({Value((0.27 + o_75860)), Value(((i_75859 * 0.205) + 0.18))})}), TX(12074), Value(0.01)}; invoke(t178797, NM(117), SITE(113437), t178798, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 78111
Value w12235(const Call& c) { (void)c;   const Value s2_75871 = c.fn->held_()[0];  Value p2_75880 = c[0]; 
(void)({ const Value t178877 = p2_75880; ({ const Value t178878[] = {TX(12088), ({ const Value t178879 = get(s2_75871, NM(392), SITE(113488)); truthy(t178879) ? t178879 : TX(6838); })}; invoke(t178877, NM(473), SITE(113489), t178878, uint32_t(2)); }); });
(void)({ const Value t178880 = p2_75880; ({ const Value t178881[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1855), Value(0.01)}; invoke(t178880, NM(117), SITE(113490), t178881, uint32_t(3)); }); });
return undefined;
}
// function 78611
Value w12287(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76051 = c.fn->held_()[0]; const Value f3_76052 = c.fn->held_()[1]; const Value d_76053 = c.fn->held_()[2]; const Value w_76054 = c.fn->held_()[3];  Value p2_76066 = c[0]; 
return ({ const Value t179533[] = {p2_76066, s2_76051, f3_76052, d_76053, w_76054}; call(G.head3_2480, undefined, t179533, uint32_t(5)); });
}
// laptop 78656
Value w12296(const Call& c) { (void)c;     Value p_76092 = c[0]; 
(void)({ const Value t179615 = p_76092; ({ const Value t179616[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(4224)}; invoke(t179615, NM(61), SITE(113884), t179616, uint32_t(5)); }); });
(void)({ const Value t179617 = p_76092; ({ const Value t179618[] = {Value(0.17), Value(0.018), Value(function(w12297, "", 1, {}, 2)), Value((-0.25))}; invoke(t179617, NM(638), SITE(113885), t179618, uint32_t(4)); }); });
return undefined;
}
// brick 78687
Value w12303(const Call& c) { (void)c;     Value p_76103 = c[0]; Value t179658 = c[1]; if (t179658.undef()) t179658 = TX(4089); Value c2_76104 = t179658; 
(void)({ const Value t179659 = p_76103; ({ const Value t179660[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_76104}; invoke(t179659, NM(61), SITE(113905), t179660, uint32_t(5)); }); });
(void)({ const Value t179661 = p_76103; ({ const Value t179662[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5764), Value(0.008)}; invoke(t179661, NM(117), SITE(113906), t179662, uint32_t(3)); }); });
return undefined;
}
// bears 79537
Value w12389(const Call& c) { (void)c;     Value R6_76368 = c[0]; 
return (truthy(get(R6_76368, NM(1395), SITE(114126))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R6_76368, NM(719), SITE(114125))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R6_76368, NM(1555), SITE(114124))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R6_76368, NM(1538), SITE(114123))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 79939
Value w12421(const Call& c) { (void)c;     Value v_76603 = c[0]; 
return Value((num(v_76603) * 0.9));
}
// function 79954
Value w12425(const Call& c) { (void)c;   const Value l_76632 = c.fn->held_()[0]; const Value f3_76619 = c.fn->held_()[1]; const Value dz_76620 = c.fn->held_()[2]; const Value PX_76616 = c.fn->held_()[3]; const Value PY_76617 = c.fn->held_()[4]; const Value H7_76627 = c.fn->held_()[5]; const Value box11_76614 = c.fn->held_()[6]; const Value right3_76615 = c.fn->held_()[7]; const Value c2_76624 = c.fn->held_()[8]; const Value css12_76621 = c.fn->held_()[9]; const Value mixc18_76622 = c.fn->held_()[10]; const Value K2_76613 = c.fn->held_()[11]; const Value L5_76623 = c.fn->held_()[12]; const Value WHITE36_76625 = c.fn->held_()[13]; const Value BLACK23_76626 = c.fn->held_()[14];   
for (Walk t180678(l_76632); t180678.next();) { Value p_76633 = t180678.now();
{
double m3_76634 = (num(f3_76619) / num(add(get(p_76633, NM(522), SITE(114547)), dz_76620))); Value x_76635 = ({ const Value t180679[] = {get(p_76633, NM(481), SITE(114548)), get(p_76633, NM(522), SITE(114549))}; call(PX_76616, undefined, t180679, uint32_t(2)); }); Value y_76636 = ({ const Value t180680[] = {({ Value t180682 = ({ const Value t180681[] = {get(p_76633, NM(481), SITE(114550))}; call(H7_76627, undefined, t180681, uint32_t(1)); }); add(t180682, get(p_76633, NM(140), SITE(114551))); }), get(p_76633, NM(522), SITE(114552))}; call(PY_76617, undefined, t180680, uint32_t(2)); });
if ((less(x_76635, Value((num(get(box11_76614, NM(7), SITE(114553))) - 40.0)), 0) || less(x_76635, add(right3_76615, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_76633, NM(203), SITE(114554)))) {
{
double u_76637 = ({ Value t180683 = get(p_76633, NM(174), SITE(114555)); (num(t180683) / num(get(p_76633, NM(101), SITE(114556)))); });
(void)({ double t180686 = (num(y_76636) - ((num(get(p_76633, NM(61), SITE(114557))) * m3_76634) * 0.3)); double t180687 = (num(get(p_76633, NM(61), SITE(114558))) * m3_76634); Value t180688 = ({ const Value t180684 = get(p_76633, NM(186), SITE(114559)); truthy(t180684) ? t180684 : get(p_76633, NM(178), SITE(114560)); }); double t180689 = (({ Value t180685 = get(p_76633, NM(152), SITE(114561)); (num(t180685) * Jmin(1.0, (num(get(p_76633, NM(174), SITE(114562))) * 14.0))); }) * Jpow((1.0 - u_76637), 1.3)); f417(c2_76624, x_76635, Value(t180686), t180687, t180688, Value(t180689), get(p_76633, NM(126), SITE(114563))); });
}
} else {
{
bool blade_76638 = (equal(get(p_76633, NM(83), SITE(114564)), TX(1120)) && less(get(p_76633, NM(127), SITE(114565)), Value(0.4), 0)); double r4_76639 = (equal(get(p_76633, NM(83), SITE(114568)), TX(452)) ? Jmax(0.6, ((num(get(p_76633, NM(61), SITE(114566))) * 0.45) * m3_76634)) : Jmax(0.55, (num(get(p_76633, NM(61), SITE(114567))) * m3_76634)));
(void)({ const Value t180698 = ({ const Value t180690[] = {(equal(get(p_76633, NM(83), SITE(114581)), TX(12328)) ? get(p_76633, NM(178), SITE(114569)) : (blade_76638 ? ({ const Value t180691[] = {({ const Value t180692 = get(K2_76613, NM(207), SITE(114570)); ({ const Value t180693[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t180692, NM(193), SITE(114571), t180693, uint32_t(1)); }); }), get(L5_76623, NM(104), SITE(114572)), Value(0.1)}; call(mixc18_76622, undefined, t180691, uint32_t(3)); }) : (less(get(p_76633, NM(127), SITE(114580)), Value(0.75), 1) ? ({ const Value t180694[] = {({ const Value t180695 = get(p_76633, NM(186), SITE(114573)); truthy(t180695) ? t180695 : get(p_76633, NM(178), SITE(114574)); }), WHITE36_76625, Value((0.2 * (1.0 - (0.9 * num(get(L5_76623, NM(65), SITE(114575)))))))}; call(mixc18_76622, undefined, t180694, uint32_t(3)); }) : ({ const Value t180696[] = {({ const Value t180697 = get(p_76633, NM(186), SITE(114576)); truthy(t180697) ? t180697 : get(p_76633, NM(178), SITE(114577)); }), BLACK23_76626, Value((equal(get(p_76633, NM(83), SITE(114579)), TX(452)) ? 0.05 : (0.3 + (0.25 * num(get(p_76633, NM(127), SITE(114578)))))))}; call(mixc18_76622, undefined, t180696, uint32_t(3)); })))), Value(0.92)}; call(css12_76621, undefined, t180690, uint32_t(2)); }); set(c2_76624, NM(27), t180698, SITE(114582)); t180698; });
if (blade_76638) {
{
double a2_76640 = ({ double t180700 = (num(get(p_76633, NM(127), SITE(114583))) * 40.0); (t180700 + ({ double t180699 = (num(get(p_76633, NM(174), SITE(114584))) * 13.0); (t180699 * num(get(p_76633, NM(103), SITE(114585)))); })); }); double q2_76641 = (0.1 * m3_76634);
(void)({ const Value t180701 = c2_76624; invoke(t180701, NM(119), SITE(114586), nullptr, uint32_t(0)); });
(void)({ const Value t180702 = c2_76624; ({ const Value t180703[] = {Value((num(x_76635) - (q2_76641 * std::cos(a2_76640)))), Value((num(y_76636) - (q2_76641 * std::sin(a2_76640))))}; invoke(t180702, NM(326), SITE(114587), t180703, uint32_t(2)); }); });
(void)({ const Value t180704 = c2_76624; ({ const Value t180705[] = {add(x_76635, Value((q2_76641 * std::cos(a2_76640)))), add(y_76636, Value((q2_76641 * std::sin(a2_76640))))}; invoke(t180704, NM(276), SITE(114588), t180705, uint32_t(2)); }); });
(void)({ const double t180706 = 1.0; set(c2_76624, NM(290), Value(t180706), SITE(114589)); t180706; });
(void)({ const Value t180707 = get(c2_76624, NM(27), SITE(114590)); set(c2_76624, NM(289), t180707, SITE(114591)); t180707; });
(void)({ const Value t180708 = c2_76624; invoke(t180708, NM(291), SITE(114592), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t180709 = c2_76624; ({ const Value t180710[] = {Value((num(x_76635) - r4_76639)), Value((num(y_76636) - (r4_76639 * 0.8))), Value((2.0 * r4_76639)), Value((1.6 * r4_76639))}; invoke(t180709, NM(46), SITE(114593), t180710, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// brink 81723
Value w12502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77031 = c[0]; Value z_77032 = c[1]; 
if (less(z_77032, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_77033 = get(self, NM(4), SITE(115007)); Value RG_77034 = get(self, NM(619), SITE(115008)); Value c2_77035 = ({ const Value t181470 = w_77033; ({ const Value t181471[] = {X_77031}; invoke(t181470, NM(455), SITE(115009), t181471, uint32_t(1)); }); }); double left_77036 = (num(X_77031) - num(get(c2_77035, NM(461), SITE(115010)))); double right3_77037 = (num(get(c2_77035, NM(101), SITE(115011))) - num(X_77031)); bool own9_77038 = !!truthy(get(element(RG_77034, get(c2_77035, NM(199), SITE(115012))), NM(64), SITE(115013)));
if ((Jmin(left_77036, right3_77037) > 2400.0)) {
return Value((own9_77038 ? 10000.0 : 0.0));
}
bool l_77039 = (left_77036 < right3_77037); double d_77040 = (l_77039 ? left_77036 : right3_77037); Value o_77041 = ({ const Value t181472 = w_77033; ({ const Value t181473[] = {(l_77039 ? Value((num(get(c2_77035, NM(461), SITE(115014))) - 1.0)) : add(get(c2_77035, NM(101), SITE(115015)), Value(1.0)))}; invoke(t181472, NM(455), SITE(115016), t181473, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_77034, get(o_77041, NM(199), SITE(115017))), NM(64), SITE(115018))) == own9_77038)) {
return Value((own9_77038 ? 10000.0 : 0.0));
}
double id_77042 = Jround(num((l_77039 ? get(c2_77035, NM(461), SITE(115019)) : get(c2_77035, NM(101), SITE(115020))))); Value sd_77043 = get(w_77033, NM(516), SITE(115021)); double e_77044 = ({ double t181480 = ({ double t181477 = (((own9_77038 ? d_77040 : (-d_77040)) - 46.0) - (26.0 * num(({ const Value t181474[] = {sd_77043, Value(1700.0), Value((id_77042 + (num(z_77032) / 60.0)))}; call(G.noise_269, undefined, t181474, uint32_t(3)); })))); (t181477 - ({ double t181476 = (num(z_77032) * 0.3); (t181476 * num(({ const Value t181475[] = {sd_77043, Value(1701.0), Value((id_77042 + (std::log(num(z_77032)) * 2.3)))}; call(G.noise_269, undefined, t181475, uint32_t(3)); }))); })); }); (t181480 - ({ double t181479 = Jmin(9.0, (num(z_77032) * 0.06)); (t181479 * num(({ const Value t181478[] = {sd_77043, Value(1702.0), Value((num(X_77031) / (3.0 + (num(z_77032) * 0.04))))}; call(G.noise_269, undefined, t181478, uint32_t(3)); }))); })); });
return Value(((e_77044 <= 0.0) ? 0.0 : ({ double t181482 = Jmax(500.0, (num(z_77032) * 1.6)); (t181482 * num(({ const Value t181481[] = {Value(e_77044), Value(0.0), Value((40.0 + (num(z_77032) * 0.1)))}; call(G.ease_267, undefined, t181481, uint32_t(3)); }))); })));
}
// over7 88038
Value w12645(const Call& c) { (void)c;     Value first4_78019 = c[0]; 
return Value(function(w12646, "", 9, {first4_78019}, 2));
}
// X 88109
Value w12659(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78089 = c.fn->held_()[0]; const double d_78090 = num(c.fn->held_()[1]); const Value sd_78091 = c.fn->held_()[2];  Value z_78092 = c[0]; 
return ({ Value t184011 = ({ Value t184007 = get(i_78089, NM(103), SITE(116570)); add(t184007, Value(((d_78090 * (num(z_78092) - 70.0)) * 0.1))); }); add(t184011, Value(({ double t184010 = (34.0 * std::sin(({ double t184008 = ((num(z_78092) - 70.0) / 150.0); (t184008 + Jmod(num(sd_78091), 6.0)); }))); (t184010 * num(({ const Value t184009[] = {Value(((num(z_78092) - 70.0) / 260.0))}; call(G.clamp4_264, undefined, t184009, uint32_t(1)); }))); }))); });
}
// regions3 88380
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value village_78208 = c[0]; 
return made(SHAPE(1896), {({ Obj* t184420 = object(15); copyInto(t184420, village_78208); t184420->put(NM(91), TX(12341)); t184420->put(NM(689), TX(12342)); t184420->put(NM(1636), Value(true)); t184420->put(NM(192), G.shape6_2744); t184420->put(NM(138), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184420->put(NM(454), Value(0.0)); t184420->put(NM(475), Value(0.3)); t184420->put(NM(1539), Value(0.0)); t184420->put(NM(1480), Value(0.02)); t184420->put(NM(175), Value(60.0)); t184420->put(NM(685), Value(6.0)); t184420->put(NM(177), listed({Value(1000.0), Value(1400.0)})); t184420->put(NM(696), listed({listed({TX(12339), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12340), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(12343), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(12344), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(12345), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(12339), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12340), Value(94.0), Value(94.5), Value(1.0)})})); t184420->put(NM(589), listed({listed({TX(12346), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12347), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12348), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12349), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2765}), listed({TX(12350), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12351), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12352), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12353), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764}), listed({TX(11640), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764}), listed({TX(11641), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764}), listed({TX(3946), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2764}), listed({TX(11645), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12354), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2016), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2319), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12355), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2764}), listed({TX(2021), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764})})); Value{t184420}; })});
}
// vineyards 88436
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value X_78245 = c[0]; Value z_78246 = c[1]; Value base11_78247 = c[2]; Value k_78248 = c[3]; Value sd_78249 = c[4]; Value w_78250 = c[5]; 
Value V5_78251 = get(G.LEVEL4_2770, NM(3288), SITE(116823)); Value B14_78252 = ({ const Value t184462[] = {w_78250, X_78245}; call(G.far3_1114, undefined, t184462, uint32_t(2)); }); Value R6_78253 = ({ const Value t184463[] = {sd_78249, add(Value(1430.0), k_78248), Value((num(X_78245) / ((num(z_78246) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t184463, uint32_t(3)); }); Value q2_78254 = ({ const Value t184464[] = {sd_78249, add(Value(1440.0), k_78248), Value((num(X_78245) / ((num(z_78246) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t184464, uint32_t(3)); });
if (less(z_78246, Value(62.0), 0)) {
return Value(({ double t184466 = ({ Value t184465 = add(V5_78251, Value(2.0)); Jmax(num(t184465), (num(base11_78247) - 3.0)); }); (t184466 + (0.4 * num(q2_78254))); }));
}
if (less(z_78246, Value(80.0), 0)) {
return Value(({ double t184468 = ({ Value t184467 = add(V5_78251, Value(1.6)); Jmax(num(t184467), (num(base11_78247) - 5.0)); }); (t184468 + (0.4 * num(q2_78254))); }));
}
if (less(z_78246, B14_78252, 0)) {
return Value((num(V5_78251) - 3.0));
}
double d_78255 = (num(z_78246) - Jmax(80.0, num(B14_78252)));
return ({ Value t184470 = ({ Value t184469 = add(V5_78251, Value(4.0)); add(t184469, Value(((1.0 - std::exp(((-d_78255) / 900.0))) * (205.0 + (60.0 * num(R6_78253)))))); }); add(t184470, Value(((1.4 + (num(z_78246) * 0.008)) * num(q2_78254)))); });
}
// function 88502
Value w12711(const Call& c) { (void)c;     Value R6_78329 = c[0]; 
return Value((truthy(get(R6_78329, NM(1501), SITE(116963))) ? 1.0 : 0.0));
}
// open4 89536
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value e_78803 = c[0]; 
return ({ const Value t185548 = ({ const Value t185546[] = {e_78803}; call(G.warm7_2824, undefined, t185546, uint32_t(1)); }); !truthy(t185548) ? t185548 : ({ const Value t185547[] = {e_78803}; call(G.day3_2826, undefined, t185547, uint32_t(1)); }); });
}
// yucca 90123
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79043 = c[0]; 
Value m3_79044 = Value(array());
{ double i_79045 = 0.0;
for (; (i_79045 < 13.0); (i_79045 = (i_79045 + 1.0))) {
{
double a2_79046 = ((-1.35) + ((2.7 * i_79045) / 12.0)); double L5_79047 = (0.5 + (0.16 * num(({ const Value t185994[] = {s2_79043, Value(i_79045)}; call(G.hash_268, undefined, t185994, uint32_t(2)); }))));
(void)({ const Value t185995 = m3_79044; ({ const Value t185996[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_79046) * L5_79047)), Value((0.06 + (std::cos(a2_79046) * L5_79047)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t185995, NM(2), SITE(117778), t185996, uint32_t(1)); }); });
}
} }
if (less(({ const Value t185997[] = {s2_79043, Value(40.0)}; call(G.hash_268, undefined, t185997, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t185998 = m3_79044; ({ const Value t185999[] = {({ const Value t186000[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2857, undefined, t186000, uint32_t(6)); })}; invoke(t185998, NM(2), SITE(117779), t185999, uint32_t(1)); }); });
(void)({ const Value t186001 = m3_79044; ({ const Value t186002[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t186001, NM(2), SITE(117780), t186002, uint32_t(1)); }); });
}
}
return ({ const Value t186003[] = {m3_79044}; call(G.many_2855, undefined, t186003, uint32_t(1)); });
}
// function 92391
Value w13075(const Call& c) { (void)c;     Value a2_80079 = c[0]; Value b_80080 = c[1]; 
return Value(({ Value t188803 = element(a2_80079, 0.0); (num(t188803) - num(element(b_80080, 0.0))); }));
}
// share4 93260
Value w13131(const Call& c) { (void)c;     Value K2_80223 = c[0]; Value k_80224 = c[1]; 
return Value(function(w13132, "", 1, {K2_80223, k_80224}, 2));
}
// school 94324
Value w13215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80702 = c[0]; Value i_80703 = c[1]; Value T6_80704 = c[2]; 
Value P15_80705 = ({ const Value t190124[] = {K2_80702, T6_80704}; call(G.kit3_3002, undefined, t190124, uint32_t(2)); }); Value W9_80706 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t190125 = P15_80705; ({ const Value t190126[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_80706}; invoke(t190125, NM(488), SITE(120262), t190126, uint32_t(5)); }); });
(void)({ const Value t190127 = P15_80705; ({ const Value t190128[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_80703, NM(516), SITE(120263))}; invoke(t190127, NM(495), SITE(120264), t190128, uint32_t(9)); }); });
(void)({ const Value t190129 = P15_80705; ({ const Value t190130[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t190129, NM(488), SITE(120265), t190130, uint32_t(5)); }); });
(void)({ const Value t190131 = P15_80705; ({ const Value t190132[] = {TX(12854), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t190131, NM(39), SITE(120266), t190132, uint32_t(5)); }); });
(void)({ const Value t190133 = P15_80705; ({ const Value t190134[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t190133, NM(210), SITE(120267), t190134, uint32_t(3)); }); });
(void)({ const Value t190135 = P15_80705; ({ const Value t190136[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K2_80702, NM(507), SITE(120268))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t190135, NM(487), SITE(120269), t190136, uint32_t(2)); }); });
(void)({ const Value t190137 = P15_80705; ({ const Value t190138[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t190139 = K2_80702; ({ const Value t190140[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t190139, NM(512), SITE(120270), t190140, uint32_t(2)); }); })}; invoke(t190137, NM(487), SITE(120271), t190138, uint32_t(2)); }); });
(void)({ const Value t190141 = P15_80705; ({ const Value t190142[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t190141, NM(210), SITE(120272), t190142, uint32_t(3)); }); });
for (Walk t190143(listed({Value(9.0), Value(53.0)})); t190143.next();) { Value a2_80707 = t190143.now();
{
(void)({ const Value t190144 = P15_80705; ({ const Value t190145[] = {listed({listed({listed({a2_80707, Value(0.0)}), listed({a2_80707, Value(21.0)})})}), get(P15_80705, NM(190), SITE(120273)), Value(1.3)}; invoke(t190144, NM(210), SITE(120274), t190145, uint32_t(3)); }); });
(void)({ const Value t190146 = P15_80705; ({ const Value t190147[] = {Value((num(a2_80707) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t190146, NM(488), SITE(120275), t190147, uint32_t(5)); }); });
{ double e_80708 = 0.0;
for (; (e_80708 < 4.0); (e_80708 = (e_80708 + 1.0))) {
(void)({ const Value t190149 = P15_80705; ({ const Value t190150[] = {Value(({ double t190151 = (num(a2_80707) - 1.5); (t190151 + e_80708); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t190149, NM(133), SITE(120276), t190150, uint32_t(6)); }); });
} }
(void)({ const Value t190152 = P15_80705; ({ const Value t190153[] = {a2_80707, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t190152, NM(498), SITE(120277), t190153, uint32_t(6)); }); });
}
}
(void)({ const Value t190154 = P15_80705; ({ const Value t190155[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t190154, NM(488), SITE(120278), t190155, uint32_t(5)); }); });
(void)({ const Value t190156 = P15_80705; ({ const Value t190157[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t190156, NM(488), SITE(120279), t190157, uint32_t(5)); }); });
(void)({ const Value t190158 = P15_80705; ({ const Value t190159[] = {TX(12855), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t190158, NM(39), SITE(120280), t190159, uint32_t(5)); }); });
(void)({ const Value t190160 = K2_80702; ({ const Value t190161[] = {made(SHAPE(521), {TX(12856), Value((num(get(i_80703, NM(103), SITE(120281))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80703, NM(522), SITE(120282))) - 1.0)), Value(function(w13216, "", 1, {K2_80702, i_80703}, 2))}; invoke(t190160, NM(1604), SITE(120283), t190161, uint32_t(3)); }); });
(void)({ const Value t190162[] = {K2_80702, i_80703, Value((num(get(i_80703, NM(522), SITE(120284))) - 1.0)), listed({listed({Value((num(get(P15_80705, NM(370), SITE(120285))) * 24.0)), made(SHAPE(1953), {Value(1.0), Value(1.0), Value((num(get(K2_80702, NM(507), SITE(120286))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_80705, NM(370), SITE(120287))) * 31.0)), made(SHAPE(1953), {Value(1.0), Value((-1.0)), Value(((num(get(K2_80702, NM(507), SITE(120288))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1954), {Value(1.0), TX(510), Value(0.84)})})})}; call(G.people3_3008, undefined, t190162, uint32_t(4)); });
return undefined;
}
// boneyard 94780
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80942 = c[0]; Value i_80943 = c[1]; Value T6_80944 = c[2]; 
Value P15_80945 = ({ const Value t190890[] = {K2_80942, T6_80944, made(SHAPE(1560), {({ const Value t190891 = K2_80942; ({ const Value t190892[] = {Value(0.9), get(T6_80944, NM(302), SITE(120760))}; invoke(t190891, NM(34), SITE(120761), t190892, uint32_t(2)); }); }), Value((less(({ const Value t190893 = T6_80944; ({ const Value t190894[] = {Value(1.0)}; invoke(t190893, NM(61), SITE(120762), t190894, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190890, uint32_t(3)); }); Value C7_80946 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_80947 = 2.0;
for (; (q2_80947 >= 0.0); (q2_80947 = (q2_80947 - 1.0))) {
{ double e_80948 = 0.0;
for (; (e_80948 < 4.0); (e_80948 = (e_80948 + 1.0))) {
{
Value s2_80949 = ({ Value t190898 = ({ Value t190897 = get(i_80943, NM(516), SITE(120763)); add(t190897, Value((e_80948 * 3.0))); }); add(t190898, Value((q2_80947 * 7.0))); }); Value len3_80950 = ({ Value t190899 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t190899, double(i32(double(i32(num(s2_80949)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t190900[] = {P15_80945, Value(({ double t190903 = ({ double t190901 = ((-118.0) + (e_80948 * 58.0)); (t190901 + (q2_80947 * 15.0)); }); (t190903 + (8.0 * num(({ const Value t190902[] = {s2_80949, Value(1.0)}; call(G.hash_268, undefined, t190902, uint32_t(2)); })))); })), Value(((q2_80947 * 5.4) - 1.0)), len3_80950, element(C7_80946, Jmod(num(s2_80949), 7.0)), s2_80949, made(SHAPE(1958), {Value(true)})}; call(G.liner_3016, undefined, t190900, uint32_t(7)); });
}
} }
} }
(void)({ const Value t190904[] = {K2_80942, i_80943, Value((num(get(i_80943, NM(522), SITE(120764))) - 1.0)), listed({listed({Value((-24.0)), TX(1738), TX(11775)})})}; call(G.cars2_3009, undefined, t190904, uint32_t(4)); });
return undefined;
}
// function 94908
Value w13268(const Call& c) { (void)c;   Box* e_81019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_81030 = c[0]; 
return Value((num(v_81030) * (1.03 - (0.02 * num(e_81019->v)))));
}
// streamliner 95372
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81371 = c[0]; Value q2_81372 = c[1]; Value T6_81373 = c[2]; 
Value P15_81374 = f419(K2_81371, T6_81373, undefined); Value c2_81375 = ({ Value t191989 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t191989, Jmod(std::fabs(num(get(q2_81372, NM(532), SITE(121429)))), 3.0)); });
(void)({ const Value t191990 = T6_81373; ({ const Value t191991[] = {get(T6_81373, NM(7), SITE(121430)), get(T6_81373, NM(8), SITE(121431)), Value(4.0)}; invoke(t191990, NM(239), SITE(121432), t191991, uint32_t(3)); }); });
(void)({ const Value t191992 = P15_81374; ({ const Value t191993[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_81375}; invoke(t191992, NM(487), SITE(121433), t191993, uint32_t(2)); }); });
(void)({ const Value t191994 = P15_81374; ({ const Value t191995[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t191994, NM(487), SITE(121434), t191995, uint32_t(2)); }); });
(void)({ const Value t191996 = P15_81374; ({ const Value t191997[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t191996, NM(487), SITE(121435), t191997, uint32_t(2)); }); });
(void)({ const Value t191998 = P15_81374; ({ const Value t191999[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_81372, NM(532), SITE(121436)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t191998, NM(39), SITE(121437), t191999, uint32_t(5)); }); });
for (Walk t192000(listed({Value((-3.2)), Value(2.6)})); t192000.next();) { Value a2_81376 = t192000.now();
(void)({ const Value t192001 = P15_81374; ({ const Value t192002[] = {a2_81376, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192001, NM(349), SITE(121438), t192002, uint32_t(4)); }); });
}
if (!truthy(({ const Value t192003[] = {K2_81371}; call(G.out5_3025, undefined, t192003, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t192004[] = {K2_81371, q2_81372, Value((-6.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}; call(G.one7_3028, undefined, t192004, uint32_t(4)); });
(void)({ const Value t192005[] = {K2_81371, q2_81372, Value(1.6), made(SHAPE(1949), {TX(1080), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192005, uint32_t(5)); });
(void)({ const Value t192006[] = {K2_81371, q2_81372, Value(6.6), made(SHAPE(1963), {Value((-1.0)), TX(1078), TX(11993)}), Value(2.0)}; call(G.one7_3028, undefined, t192006, uint32_t(5)); });
return undefined;
}
// yardsale 95793
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81617 = c[0]; Value q2_81618 = c[1]; Value T6_81619 = c[2]; 
Value P15_81620 = f419(K2_81617, T6_81619, undefined);
(void)({ const Value t192568[] = {P15_81620, Value((-3.4)), Value(2.4)}; call(G.table5_3036, undefined, t192568, uint32_t(3)); });
(void)({ const Value t192569[] = {P15_81620, Value(0.2), Value(2.4)}; call(G.table5_3036, undefined, t192569, uint32_t(3)); });
{ double e_81621 = 0.0;
for (; (e_81621 < 9.0); (e_81621 = (e_81621 + 1.0))) {
(void)({ const Value t192571 = P15_81620; ({ const Value t192572[] = {Value(({ double t192573 = ((-3.3) + (Jmod(e_81621, 5.0) * 0.46)); (t192573 + ((e_81621 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t192574[] = {Value(e_81621), get(q2_81618, NM(532), SITE(121808))}; call(G.hash_268, undefined, t192574, uint32_t(2)); }))))), ({ Value t192575 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t192575, Jmod(e_81621, 5.0)); }), Value(false)}; invoke(t192571, NM(488), SITE(121809), t192572, uint32_t(6)); }); });
} }
(void)({ const Value t192576 = P15_81620; ({ const Value t192577[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_81620, NM(190), SITE(121810)), Value(1.0)}; invoke(t192576, NM(210), SITE(121811), t192577, uint32_t(3)); }); });
{ double e_81622 = 0.0;
for (; (e_81622 < 5.0); (e_81622 = (e_81622 + 1.0))) {
(void)({ const Value t192579 = P15_81620; ({ const Value t192580[] = {Value((3.6 + (e_81622 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t192581 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t192581, e_81622); }), Value(false)}; invoke(t192579, NM(488), SITE(121812), t192580, uint32_t(6)); }); });
} }
(void)({ const Value t192582[] = {P15_81620, TX(12909), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_3034, undefined, t192582, uint32_t(7)); });
if (truthy(({ const Value t192583[] = {K2_81617}; call(G.out5_3025, undefined, t192583, uint32_t(1)); }))) {
{ double e_81623 = 0.0;
for (; (e_81623 < 4.0); (e_81623 = (e_81623 + 1.0))) {
(void)({ const Value t192585[] = {K2_81617, q2_81618, ({ Value t192586 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t192586, e_81623); }), made(SHAPE(1914), {Value((truthy(double(i32(e_81623) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81623 == 1.0) ? TX(1080) : TX(509)), ((e_81623 == 3.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_81623)}; call(G.one7_3028, undefined, t192585, uint32_t(5)); });
} }
}
return undefined;
}
// muledeer 95919
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81681 = c[0]; Value q2_81682 = c[1]; Value T6_81683 = c[2]; 
(void)({ const Value t192765[] = {K2_81681, q2_81682, (less(({ const Value t192766 = T6_81683; ({ const Value t192767[] = {Value(2.0)}; invoke(t192766, NM(61), SITE(121911), t192767, uint32_t(1)); }); }), Value(0.4), 0) ? TX(2035) : TX(2034)), Value((2.0 + double(i32((num(({ const Value t192768 = T6_81683; ({ const Value t192769[] = {Value(1.0)}; invoke(t192768, NM(61), SITE(121912), t192769, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1994), {TX(2034), listed({TX(12885), TX(12916)}), Value(0.86)})}; call(G.flock_3038, undefined, t192765, uint32_t(6)); });
return undefined;
}
// big4 96900
Value f13490(Value t_82329, double a2_82330, double b_82331, double h4_82332, Value q2_82333, double on14_82334, double tilt2_82335, Value K2_82322, Value P15_82325, Value d_82326) { Globals& G = *now_; if (missing(tilt2_82335)) tilt2_82335 = 0.0; 
Value c2_82336 = get(K2_82322, NM(186), SITE(122959));
(void)({ const Value t194482 = c2_82336; invoke(t194482, NM(35), SITE(122960), nullptr, uint32_t(0)); });
(void)({ const Value t194483 = c2_82336; ({ const Value t194484[] = {({ const Value t194485 = P15_82325; ({ const Value t194486[] = {Value(a2_82330)}; invoke(t194485, NM(481), SITE(122961), t194486, uint32_t(1)); }); }), ({ const Value t194487 = P15_82325; ({ const Value t194488[] = {Value(b_82331)}; invoke(t194487, NM(485), SITE(122962), t194488, uint32_t(1)); }); })}; invoke(t194483, NM(187), SITE(122963), t194484, uint32_t(2)); }); });
(void)({ const Value t194489 = c2_82336; ({ const Value t194490[] = {Value(tilt2_82335)}; invoke(t194489, NM(279), SITE(122964), t194490, uint32_t(1)); }); });
(void)({ const Value t194493 = ({ const Value t194491 = K2_82322; ({ const Value t194492[] = {Value((h4_82332 * num(get(P15_82325, NM(302), SITE(122965))))), Value(700.0)}; invoke(t194491, NM(514), SITE(122966), t194492, uint32_t(2)); }); }); set(c2_82336, NM(26), t194493, SITE(122967)); t194493; });
(void)({ const Value t194494 = TX(11); set(c2_82336, NM(31), t194494, SITE(122968)); t194494; });
(void)({ const Value t194495 = TX(225); set(c2_82336, NM(303), t194495, SITE(122969)); t194495; });
(void)({ const Value t194498 = ({ const Value t194496 = P15_82325; ({ const Value t194497[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t194496, NM(178), SITE(122970), t194497, uint32_t(1)); }); }); set(c2_82336, NM(289), t194498, SITE(122971)); t194498; });
(void)({ const double t194499 = Jmax(2.0, (0.3 * num(get(P15_82325, NM(302), SITE(122972))))); set(c2_82336, NM(290), Value(t194499), SITE(122973)); t194499; });
(void)({ const Value t194500 = c2_82336; ({ const Value t194501[] = {t_82329, Value(0.0), Value(0.0)}; invoke(t194500, NM(1896), SITE(122974), t194501, uint32_t(3)); }); });
(void)({ const Value t194510 = ({ const Value t194502 = K2_82322; ({ const Value t194503[] = {({ const Value t194504 = K2_82322; ({ const Value t194505[] = {({ const Value t194506 = get(K2_82322, NM(207), SITE(122975)); ({ const Value t194507[] = {q2_82333}; invoke(t194506, NM(193), SITE(122976), t194507, uint32_t(1)); }); }), ({ const Value t194508 = K2_82322; ({ const Value t194509[] = {q2_82333, G.WHITE3_1030, Value(0.4)}; invoke(t194508, NM(480), SITE(122977), t194509, uint32_t(3)); }); }), Value((num(d_82326) * on14_82334))}; invoke(t194504, NM(480), SITE(122978), t194505, uint32_t(3)); }); })}; invoke(t194502, NM(479), SITE(122979), t194503, uint32_t(1)); }); }); set(c2_82336, NM(27), t194510, SITE(122980)); t194510; });
(void)({ const Value t194511 = c2_82336; ({ const Value t194512[] = {t_82329, Value(0.0), Value(0.0)}; invoke(t194511, NM(33), SITE(122981), t194512, uint32_t(3)); }); });
(void)({ const Value t194513 = c2_82336; invoke(t194513, NM(40), SITE(122982), nullptr, uint32_t(0)); });
if (truthy(on14_82334)) {
(void)({ const Value t194514 = P15_82325; ({ const Value t194515[] = {Value(a2_82330), Value((b_82331 + (h4_82332 * 0.4))), Value((h4_82332 * 1.4)), q2_82333, Value(0.3)}; invoke(t194514, NM(498), SITE(122983), t194515, uint32_t(5)); }); });
}
return undefined;
}
// umbrella4 97831
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82576 = c[0]; 
double lean6_82578 = (0.12 * (num(f13544(1.0, s2_82576)) - 0.5)); Value L5_82579 = Value(array()); Value W9_82580 = listed({({ const Value t194980[] = {Value(0.0), Value(0.0), Value((lean6_82578 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_3079, undefined, t194980, uint32_t(6)); })}); double n3_82581 = (3.0 + double(i32((num(f13544(2.0, s2_82576)) * 2.6)) | i32(0.0))); double y02_82582 = (0.74 + (0.06 * num(f13544(3.0, s2_82576))));
{ double i_82584 = 0.0;
for (; (i_82584 < n3_82581); (i_82584 = (i_82584 + 1.0))) {
{
double u_82585 = ((n3_82581 > 1.0) ? (((i_82584 / (n3_82581 - 1.0)) * 2.0) - 1.0) : 0.0); double x_82586 = (lean6_82578 + (u_82585 * (0.46 + (0.14 * num(f13544(4.0, s2_82576)))))); double y_82587 = ((y02_82582 - ((0.05 * u_82585) * u_82585)) + (0.06 * num(f13544((10.0 + i_82584), s2_82576))));
(void)({ const Value t194982 = W9_82580; ({ const Value t194983[] = {({ const Value t194984[] = {Value((lean6_82578 * 0.6)), Value(0.33), Value((x_82586 * 0.55)), Value((y02_82582 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_3079, undefined, t194984, uint32_t(6)); }), ({ const Value t194985[] = {Value((x_82586 * 0.55)), Value((y02_82582 - 0.16)), Value(x_82586), Value((y_82587 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_3079, undefined, t194985, uint32_t(6)); })}; invoke(t194982, NM(2), SITE(123271), t194983, uint32_t(2)); }); });
(void)({ const Value t194986 = L5_82579; ({ const Value t194987[] = {({ const Value t194988[] = {Value(({ double t194989 = (num(s2_82576) * 9.0); (t194989 + i_82584); })), Value(x_82586), Value(y_82587), Value((0.27 + (0.12 * num(f13544((20.0 + i_82584), s2_82576))))), Value((0.13 + (0.07 * num(f13544((30.0 + i_82584), s2_82576)))))}; call(G.cushion2_3081, undefined, t194988, uint32_t(5)); })}; invoke(t194986, NM(2), SITE(123272), t194987, uint32_t(1)); }); });
}
} }
(void)({ const Value t194990 = L5_82579; ({ const Value t194991[] = {({ const Value t194992[] = {Value(((num(s2_82576) * 9.0) + 8.0)), Value(lean6_82578), Value((y02_82582 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion2_3081, undefined, t194992, uint32_t(5)); })}; invoke(t194990, NM(2), SITE(123273), t194991, uint32_t(1)); }); });
return ({ const Value t194993[] = {({ const Value t194994[] = {L5_82579, W9_82580}; call(G.many2_3078, undefined, t194994, uint32_t(2)); }), G.flat6_3083}; call(G.far4_3082, undefined, t194993, uint32_t(2)); });
}
// lodge 99131
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83539 = c[0]; Value i_83540 = c[1]; Value T6_83541 = c[2]; 
if (!truthy(({ const Value t197028[] = {K2_83539, i_83540, Value((-44.0)), Value(44.0)}; call(G.wide2_3142, undefined, t197028, uint32_t(4)); }))) {
return undefined;
}
Value P15_83542 = ({ const Value t197029[] = {K2_83539, i_83540, T6_83541}; call(G.at9_3141, undefined, t197029, uint32_t(3)); }); Value th2_83543 = ({ const Value t197030 = T6_83541; ({ const Value t197031[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t197030, NM(484), SITE(124430), t197031, uint32_t(1)); }); }); Value wood5_83544 = ({ const Value t197032 = T6_83541; ({ const Value t197033[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t197032, NM(484), SITE(124431), t197033, uint32_t(1)); }); }); Value n3_83545 = ({ const Value t197034[] = {K2_83539, get(i_83540, NM(516), SITE(124432))}; call(G.lamp4_3105, undefined, t197034, uint32_t(2)); });
for (Walk t197035(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t197035.next();) { Value x_83546 = t197035.now();
{
(void)({ const Value t197036 = P15_83542; ({ const Value t197037[] = {Value((num(x_83546) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood5_83544}; invoke(t197036, NM(488), SITE(124433), t197037, uint32_t(5)); }); });
(void)({ const Value t197038 = P15_83542; ({ const Value t197039[] = {listed({listed({Value((num(x_83546) - 2.5)), Value(0.5)}), listed({Value((num(x_83546) - 2.6)), Value(2.4)}), listed({x_83546, Value(3.7)}), listed({add(x_83546, Value(2.6)), Value(2.4)}), listed({add(x_83546, Value(2.5)), Value(0.5)})}), ({ const Value t197040 = K2_83539; ({ const Value t197041[] = {({ const Value t197042 = K2_83539; ({ const Value t197043[] = {({ const Value t197044 = K2_83539; ({ const Value t197045[] = {({ const Value t197046 = get(K2_83539, NM(207), SITE(124434)); ({ const Value t197047[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t197046, NM(193), SITE(124435), t197047, uint32_t(1)); }); }), get(get(K2_83539, NM(207), SITE(124436)), NM(104), SITE(124437)), Value((0.16 * (1.0 - num(n3_83545))))}; invoke(t197044, NM(480), SITE(124438), t197045, uint32_t(3)); }); }), G.WARM13_3110, Value((0.55 * num(n3_83545)))}; invoke(t197042, NM(480), SITE(124439), t197043, uint32_t(3)); }); })}; invoke(t197040, NM(479), SITE(124440), t197041, uint32_t(1)); }); })}; invoke(t197038, NM(487), SITE(124441), t197039, uint32_t(2)); }); });
(void)({ const Value t197048 = P15_83542; ({ const Value t197049[] = {listed({listed({Value((num(x_83546) - 0.6)), Value(0.5)}), listed({x_83546, Value(2.6)}), listed({add(x_83546, Value(0.6)), Value(0.5)})}), ({ const Value t197050 = T6_83541; ({ const Value t197051[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t197050, NM(484), SITE(124442), t197051, uint32_t(1)); }); })}; invoke(t197048, NM(487), SITE(124443), t197049, uint32_t(2)); }); });
}
}
(void)({ const Value t197052 = P15_83542; ({ const Value t197053[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood5_83544}; invoke(t197052, NM(488), SITE(124444), t197053, uint32_t(5)); }); });
(void)({ const Value t197054 = P15_83542; ({ const Value t197055[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t197056 = K2_83539; ({ const Value t197057[] = {({ const Value t197058 = K2_83539; ({ const Value t197059[] = {({ const Value t197060 = K2_83539; ({ const Value t197061[] = {({ const Value t197062 = get(K2_83539, NM(207), SITE(124445)); ({ const Value t197063[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t197062, NM(193), SITE(124446), t197063, uint32_t(1)); }); }), get(get(K2_83539, NM(207), SITE(124447)), NM(104), SITE(124448)), Value((0.16 * (1.0 - num(n3_83545))))}; invoke(t197060, NM(480), SITE(124449), t197061, uint32_t(3)); }); }), G.WARM13_3110, Value((0.75 * num(n3_83545)))}; invoke(t197058, NM(480), SITE(124450), t197059, uint32_t(3)); }); })}; invoke(t197056, NM(479), SITE(124451), t197057, uint32_t(1)); }); })}; invoke(t197054, NM(488), SITE(124452), t197055, uint32_t(5)); }); });
(void)({ const Value t197064 = P15_83542; ({ const Value t197065[] = {({ const Value t197066 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t197067[] = {Value(function(w13749, "", 1, {}, 2))}; invoke(t197066, NM(16), SITE(124453), t197067, uint32_t(1)); }); }), wood5_83544, Value(Jmax(1.3, (0.24 * num(get(P15_83542, NM(302), SITE(124454))))))}; invoke(t197064, NM(210), SITE(124455), t197065, uint32_t(3)); }); });
(void)({ const Value t197068 = P15_83542; ({ const Value t197069[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_83543}; invoke(t197068, NM(487), SITE(124456), t197069, uint32_t(2)); }); });
(void)({ const Value t197070 = P15_83542; ({ const Value t197071[] = {({ const Value t197072 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t197073[] = {Value(function(w13750, "", 1, {}, 2))}; invoke(t197072, NM(16), SITE(124457), t197073, uint32_t(1)); }); }), ({ const Value t197074[] = {K2_83539}; call(G.SKIRT_3138, undefined, t197074, uint32_t(1)); }), Value(0.8)}; invoke(t197070, NM(210), SITE(124458), t197071, uint32_t(3)); }); });
{ double j_83549 = 0.0;
for (; (j_83549 < 4.0); (j_83549 = (j_83549 + 1.0))) {
(void)({ const Value t197076 = K2_83539; ({ const Value t197077[] = {Value(({ double t197078 = (num(get(i_83540, NM(103), SITE(124459))) - 9.0); (t197078 + (j_83549 * 5.0)); })), Value((num(get(i_83540, NM(522), SITE(124460))) - 1.0)), ({ Obj* t197079 = object(5); copyInto(t197079, ({ const Value t197080 = K2_83539; ({ const Value t197081[] = {Value(Jmod(num(({ Value t197082 = get(i_83540, NM(516), SITE(124461)); add(t197082, Value(j_83549)); })), 71.0))}; invoke(t197080, NM(578), SITE(124462), t197081, uint32_t(1)); }); })); t197079->put(NM(361), TX(1324)); t197079->put(NM(818), TX(1388)); t197079->put(NM(297), Value((truthy(double(i32(j_83549) & i32(1.0))) ? 2.0 : 0.0))); t197079->put(NM(597), TX(2174)); Value{t197079}; })}; invoke(t197076, NM(579), SITE(124463), t197077, uint32_t(3)); }); });
} }
(void)({ const Value t197083 = K2_83539; ({ const Value t197084[] = {made(SHAPE(521), {TX(688), add(get(i_83540, NM(103), SITE(124464)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2172), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83540, NM(522), SITE(124465))) - 2.0)), get(get(K2_83539, NM(515), SITE(124466)), NM(42), SITE(124467))}; invoke(t197083, NM(1604), SITE(124468), t197084, uint32_t(3)); }); });
if (less(n3_83545, Value(0.01), 1)) {
for (Walk t197085(listed({Value((-15.0)), Value(15.0)})); t197085.next();) { Value x_83550 = t197085.now();
(void)({ const Value t197086[] = {K2_83539, ({ const Value t197087 = P15_83542; ({ const Value t197088[] = {x_83550}; invoke(t197087, NM(481), SITE(124469), t197088, uint32_t(1)); }); }), ({ const Value t197089 = P15_83542; ({ const Value t197090[] = {Value(2.2)}; invoke(t197089, NM(485), SITE(124470), t197090, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83542, NM(302), SITE(124471))))), G.WARM13_3110, Value((0.5 * num(n3_83545)))}; call(G.glow2_2850, undefined, t197086, uint32_t(6)); });
}
}
(void)({ double t197091 = (num(get(i_83540, NM(103), SITE(124472))) - 18.5); Value t197092 = get(i_83540, NM(522), SITE(124473)); Value t197093 = get(i_83540, NM(516), SITE(124474)); f3001(K2_83539, TX(647), Value(t197091), t197092, Value(9.0), t197093, get(T6_83541, NM(484), SITE(124475)), undefined, undefined); });
return undefined;
}
// farm 99219
Value w13759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83589 = c[0]; Value i_83590 = c[1]; Value T6_83591 = c[2]; 
if (!truthy(({ const Value t197242[] = {K2_83589, i_83590, Value((-50.0)), Value(50.0)}; call(G.wide2_3142, undefined, t197242, uint32_t(4)); }))) {
return undefined;
}
Value white2_83592 = ({ const Value t197243 = T6_83591; ({ const Value t197244[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t197243, NM(484), SITE(124591), t197244, uint32_t(1)); }); }); Value th2_83593 = ({ const Value t197245 = T6_83591; ({ const Value t197246[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t197245, NM(484), SITE(124592), t197246, uint32_t(1)); }); }); Value lit8_83594 = ({ const Value t197247[] = {K2_83589, get(i_83590, NM(516), SITE(124593))}; call(G.inside6_3140, undefined, t197247, uint32_t(2)); }); Value P15_83595 = ({ const Value t197248[] = {K2_83589, i_83590, T6_83591}; call(G.at9_3141, undefined, t197248, uint32_t(3)); });
for (Walk t197249(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t197249.next();) { const Value t197250 = listOf(t197249.now()); Value a2_83597 = element(t197250, 0.0); Value h4_83598 = element(t197250, 1.0);
(void)({ Value t197251 = add(get(i_83590, NM(103), SITE(124594)), a2_83597); Value t197252 = add(get(i_83590, NM(522), SITE(124595)), Value(3.0)); Value t197253 = add(get(i_83590, NM(516), SITE(124596)), a2_83597); f3001(K2_83589, TX(13083), t197251, t197252, h4_83598, t197253, get(T6_83591, NM(484), SITE(124597)), undefined, undefined); });
}
(void)({ const Value t197254 = P15_83595; ({ const Value t197255[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_83593}; invoke(t197254, NM(487), SITE(124598), t197255, uint32_t(2)); }); });
(void)({ const Value t197256 = P15_83595; ({ const Value t197257[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_83592}; invoke(t197256, NM(488), SITE(124599), t197257, uint32_t(5)); }); });
for (Walk t197258(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t197258.next();) { Value x_83599 = t197258.now();
{
double c2_83600 = (truthy(x_83599) ? 0.8 : 1.15);
(void)({ const Value t197259 = P15_83595; ({ const Value t197260[] = {listed({listed({Value((num(x_83599) - (2.6 * c2_83600))), Value(3.0)}), listed({Value((num(x_83599) - (2.5 * c2_83600))), Value(4.0)}), listed({Value((num(x_83599) - (1.9 * c2_83600))), Value(4.3)}), listed({Value((num(x_83599) - (1.8 * c2_83600))), Value(5.4)}), listed({Value((num(x_83599) - (1.1 * c2_83600))), Value(5.7)}), listed({Value((num(x_83599) - (0.8 * c2_83600))), Value(6.8)}), listed({x_83599, Value(7.3)}), listed({add(x_83599, Value((0.8 * c2_83600))), Value(6.8)}), listed({add(x_83599, Value((1.1 * c2_83600))), Value(5.7)}), listed({add(x_83599, Value((1.8 * c2_83600))), Value(5.4)}), listed({add(x_83599, Value((1.9 * c2_83600))), Value(4.3)}), listed({add(x_83599, Value((2.5 * c2_83600))), Value(4.0)}), listed({add(x_83599, Value((2.6 * c2_83600))), Value(3.0)})}), white2_83592}; invoke(t197259, NM(487), SITE(124600), t197260, uint32_t(2)); }); });
(void)({ const Value t197261 = P15_83595; ({ const Value t197262[] = {Value((num(x_83599) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t197263 = K2_83589; ({ const Value t197264[] = {({ const Value t197265 = K2_83589; ({ const Value t197266[] = {({ const Value t197267 = get(K2_83589, NM(207), SITE(124601)); ({ const Value t197268[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t197267, NM(193), SITE(124602), t197268, uint32_t(1)); }); }), G.WARM13_3110, lit8_83594}; invoke(t197265, NM(480), SITE(124603), t197266, uint32_t(3)); }); })}; invoke(t197263, NM(479), SITE(124604), t197264, uint32_t(1)); }); })}; invoke(t197261, NM(488), SITE(124605), t197262, uint32_t(5)); }); });
}
}
for (Walk t197269(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t197269.next();) { Value x_83601 = t197269.now();
(void)({ const Value t197270 = P15_83595; ({ const Value t197271[] = {x_83601, Value(0.9), Value(1.1), Value(1.6), ({ const Value t197272 = K2_83589; ({ const Value t197273[] = {({ const Value t197274 = K2_83589; ({ const Value t197275[] = {({ const Value t197276 = get(K2_83589, NM(207), SITE(124606)); ({ const Value t197277[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t197276, NM(193), SITE(124607), t197277, uint32_t(1)); }); }), G.WARM13_3110, Value((less(({ const Value t197278 = T6_83591; ({ const Value t197279[] = {add(x_83601, Value(40.0))}; invoke(t197278, NM(61), SITE(124608), t197279, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit8_83594)) : 0.0))}; invoke(t197274, NM(480), SITE(124609), t197275, uint32_t(3)); }); })}; invoke(t197272, NM(479), SITE(124610), t197273, uint32_t(1)); }); })}; invoke(t197270, NM(488), SITE(124611), t197271, uint32_t(5)); }); });
}
(void)({ const Value t197280 = P15_83595; ({ const Value t197281[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t197282 = T6_83591; ({ const Value t197283[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t197282, NM(484), SITE(124612), t197283, uint32_t(1)); }); })}; invoke(t197280, NM(488), SITE(124613), t197281, uint32_t(5)); }); });
(void)({ const Value t197284 = P15_83595; ({ const Value t197285[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t197286 = T6_83591; ({ const Value t197287[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t197286, NM(484), SITE(124614), t197287, uint32_t(1)); }); })}; invoke(t197284, NM(488), SITE(124615), t197285, uint32_t(5)); }); });
Value Q6_83596 = ({ const Value t197288[] = {K2_83589, i_83590, T6_83591, Value(42.0)}; call(G.at9_3141, undefined, t197288, uint32_t(4)); });
(void)({ const Value t197289[] = {K2_83589, Q6_83596, get(T6_83591, NM(484), SITE(124616)), Value(0.0), Value(9.0)}; call(G.pumpWheel_3144, undefined, t197289, uint32_t(5)); });
(void)({ const Value t197290[] = {K2_83589, Q6_83596, get(T6_83591, NM(484), SITE(124617)), Value(2.6), Value(7.0)}; call(G.dam_3145, undefined, t197290, uint32_t(5)); });
{ double j_83602 = 0.0;
for (; (j_83602 < 6.0); (j_83602 = (j_83602 + 1.0))) {
(void)({ const Value t197292 = K2_83589; ({ const Value t197293[] = {TX(1688), Value(({ double t197294 = (num(get(i_83590, NM(103), SITE(124618))) - 44.0); (t197294 + (j_83602 * 2.4)); })), Value((num(get(i_83590, NM(522), SITE(124619))) - 2.0)), made(SHAPE(2060), {Value((truthy(double(i32(j_83602) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(13079), TX(13079)})}; invoke(t197292, NM(1161), SITE(124620), t197293, uint32_t(4)); }); });
} }
(void)({ const Value t197295 = K2_83589; ({ const Value t197296[] = {made(SHAPE(521), {TX(1738), add(get(i_83590, NM(103), SITE(124621)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(12867), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83590, NM(522), SITE(124622))) - 2.0)), get(get(K2_83589, NM(515), SITE(124623)), NM(42), SITE(124624))}; invoke(t197295, NM(1604), SITE(124625), t197296, uint32_t(3)); }); });
return undefined;
}
// top3 99466
double f13784(double a2_83765, double h4_83757, Value i_83748) { Globals& G = *now_; 
return ((h4_83757 * (1.0 - (0.28 * Jpow(std::fabs(a2_83765), 1.6)))) + (6.0 * num(({ const Value t197890[] = {get(i_83748, NM(516), SITE(125071)), Value(3.0), Value((a2_83765 * 5.0))}; call(G.noise_269, undefined, t197890, uint32_t(3)); }))));
}
// pinnacles 99572
Value w13789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83804 = c[0]; Value i_83805 = c[1]; Value T6_83806 = c[2]; 
if (!truthy(({ const Value t197985[] = {K2_83804, i_83805, Value((-200.0)), Value(200.0)}; call(G.wide2_3142, undefined, t197985, uint32_t(4)); }))) {
return undefined;
}
Value P15_83807 = ({ const Value t197986[] = {K2_83804, i_83805, T6_83806}; call(G.at9_3141, undefined, t197986, uint32_t(3)); }); Value rock3_83808 = ({ const Value t197987 = T6_83806; ({ const Value t197988[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t197987, NM(484), SITE(125124), t197988, uint32_t(1)); }); }); Value veg_83809 = ({ const Value t197989 = T6_83806; ({ const Value t197990[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t197989, NM(484), SITE(125125), t197990, uint32_t(1)); }); });
{ double e_83810 = 0.0;
for (; (e_83810 < 5.0); (e_83810 = (e_83810 + 1.0))) {
{
double x_83811 = ({ double t197994 = ((e_83810 - 2.0) * 62.0); (t197994 + (20.0 * num(({ const Value t197992 = T6_83806; ({ const Value t197993[] = {Value(e_83810)}; invoke(t197992, NM(61), SITE(125126), t197993, uint32_t(1)); }); })))); }); double h4_83812 = (80.0 + (110.0 * num(({ const Value t197995 = T6_83806; ({ const Value t197996[] = {Value((e_83810 + 5.0))}; invoke(t197995, NM(61), SITE(125127), t197996, uint32_t(1)); }); })))); double w_83813 = (22.0 + (14.0 * num(({ const Value t197997 = T6_83806; ({ const Value t197998[] = {Value((e_83810 + 10.0))}; invoke(t197997, NM(61), SITE(125128), t197998, uint32_t(1)); }); }))));
(void)({ const Value t197999 = P15_83807; ({ const Value t198000[] = {listed({listed({Value((x_83811 - (w_83813 * 1.9))), Value((-8.0))}), listed({Value((x_83811 - w_83813)), Value((h4_83812 * 0.34))}), listed({Value((x_83811 - (w_83813 * 0.8))), Value((h4_83812 * 0.7))}), listed({Value((x_83811 - (w_83813 * 0.46))), Value((h4_83812 * 0.93))}), listed({Value((x_83811 + (w_83813 * 0.1))), Value(h4_83812)}), listed({Value((x_83811 + (w_83813 * 0.56))), Value((h4_83812 * 0.9))}), listed({Value((x_83811 + (w_83813 * 0.8))), Value((h4_83812 * 0.62))}), listed({Value((x_83811 + (w_83813 * 1.1))), Value((h4_83812 * 0.3))}), listed({Value((x_83811 + (w_83813 * 2.0))), Value((-8.0))})}), rock3_83808}; invoke(t197999, NM(487), SITE(125129), t198000, uint32_t(2)); }); });
(void)({ const Value t198001 = P15_83807; ({ const Value t198002[] = {listed({listed({Value((x_83811 + (w_83813 * 0.1))), Value(h4_83812)}), listed({Value((x_83811 + (w_83813 * 0.56))), Value((h4_83812 * 0.9))}), listed({Value((x_83811 + (w_83813 * 0.8))), Value((h4_83812 * 0.62))}), listed({Value((x_83811 + (w_83813 * 1.1))), Value((h4_83812 * 0.3))}), listed({Value((x_83811 + (w_83813 * 0.5))), Value((h4_83812 * 0.3))}), listed({Value((x_83811 + (w_83813 * 0.3))), Value((h4_83812 * 0.66))})}), ({ const Value t198003[] = {K2_83804}; call(G.SKIRT_3138, undefined, t198003, uint32_t(1)); }), Value(false)}; invoke(t198001, NM(487), SITE(125130), t198002, uint32_t(3)); }); });
(void)({ const Value t198004 = P15_83807; ({ const Value t198005[] = {({ const Value t198006 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t198007[] = {Value(function(w13790, "", 1, {Value(x_83811), Value(w_83813), Value(h4_83812)}, 2))}; invoke(t198006, NM(16), SITE(125131), t198007, uint32_t(1)); }); }), ({ const Value t198008[] = {K2_83804}; call(G.SKIRT_3138, undefined, t198008, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_83807, NM(302), SITE(125132))))))}; invoke(t198004, NM(210), SITE(125133), t198005, uint32_t(3)); }); });
(void)({ const Value t198009 = P15_83807; ({ const Value t198010[] = {listed({listed({Value((x_83811 - (w_83813 * 1.9))), Value((-8.0))}), listed({Value((x_83811 - (w_83813 * 1.1))), Value((h4_83812 * 0.3))}), listed({Value((x_83811 - (w_83813 * 0.3))), Value((h4_83812 * 0.2))}), listed({Value((x_83811 + (w_83813 * 0.4))), Value((h4_83812 * 0.32))}), listed({Value((x_83811 + (w_83813 * 1.1))), Value((h4_83812 * 0.26))}), listed({Value((x_83811 + (w_83813 * 2.0))), Value((-8.0))})}), veg_83809, Value(false)}; invoke(t198009, NM(487), SITE(125134), t198010, uint32_t(3)); }); });
(void)({ const Value t198011 = P15_83807; ({ const Value t198012[] = {listed({listed({Value((x_83811 - (w_83813 * 0.5))), Value((h4_83812 * 0.9))}), listed({Value((x_83811 - (w_83813 * 0.1))), Value((h4_83812 * 1.03))}), listed({Value((x_83811 + (w_83813 * 0.4))), Value((h4_83812 * 0.98))}), listed({Value((x_83811 + (w_83813 * 0.5))), Value((h4_83812 * 0.9))})}), veg_83809, Value(false)}; invoke(t198011, NM(487), SITE(125135), t198012, uint32_t(3)); }); });
}
} }
return undefined;
}
// airstrip 99635
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83851 = c[0]; Value i_83852 = c[1]; Value T6_83853 = c[2]; 
if (!truthy(({ const Value t198135[] = {K2_83851, i_83852, Value((-30.0)), Value(30.0)}; call(G.wide2_3142, undefined, t198135, uint32_t(4)); }))) {
return undefined;
}
Value P15_83854 = ({ const Value t198136[] = {K2_83851, i_83852, T6_83853, Value((-4.0))}; call(G.at9_3141, undefined, t198136, uint32_t(4)); }); Value w_83855 = ({ const Value t198137 = T6_83853; ({ const Value t198138[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t198137, NM(484), SITE(125208), t198138, uint32_t(1)); }); }); Value r4_83856 = ({ const Value t198139 = T6_83853; ({ const Value t198140[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t198139, NM(484), SITE(125209), t198140, uint32_t(1)); }); });
(void)({ const Value t198141 = P15_83854; ({ const Value t198142[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T6_83853, NM(49), SITE(125210)), Value(1.4)}; invoke(t198141, NM(210), SITE(125211), t198142, uint32_t(3)); }); });
for (Walk t198143(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t198143.next();) { const Value t198144 = listOf(t198143.now()); Value a2_83858 = element(t198144, 0.0); Value b_83859 = element(t198144, 1.0);
(void)({ const Value t198145 = P15_83854; ({ const Value t198146[] = {a2_83858, b_83859, Value(0.3), ({ const Value t198147 = T6_83853; ({ const Value t198148[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t198147, NM(484), SITE(125212), t198148, uint32_t(1)); }); }), Value(true)}; invoke(t198145, NM(349), SITE(125213), t198146, uint32_t(5)); }); });
}
(void)({ const Value t198149 = P15_83854; ({ const Value t198150[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_83855}; invoke(t198149, NM(487), SITE(125214), t198150, uint32_t(2)); }); });
(void)({ const Value t198151 = P15_83854; ({ const Value t198152[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t198153 = T6_83853; ({ const Value t198154[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t198153, NM(484), SITE(125215), t198154, uint32_t(1)); }); })}; invoke(t198151, NM(487), SITE(125216), t198152, uint32_t(2)); }); });
(void)({ const Value t198155 = P15_83854; ({ const Value t198156[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r4_83856}; invoke(t198155, NM(487), SITE(125217), t198156, uint32_t(2)); }); });
(void)({ const Value t198157 = P15_83854; ({ const Value t198158[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T6_83853, NM(49), SITE(125218)), Value(1.4)}; invoke(t198157, NM(210), SITE(125219), t198158, uint32_t(3)); }); });
(void)({ const Value t198159 = P15_83854; ({ const Value t198160[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T6_83853, NM(49), SITE(125220)), Value(1.2)}; invoke(t198159, NM(210), SITE(125221), t198160, uint32_t(3)); }); });
double s2_83857 = ({ double t198162 = Jsign(({ const double t198161 = (-num(get(get(K2_83851, NM(504), SITE(125222)), NM(505), SITE(125223)))); truthy(t198161) ? t198161 : 1.0; })); (t198162 * Jmin(1.0, (num(get(get(K2_83851, NM(504), SITE(125224)), NM(541), SITE(125225))) / 7.0))); });
(void)({ const Value t198163 = P15_83854; ({ const Value t198164[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_83857))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_83857)))))}), listed({Value((14.0 + (2.8 * s2_83857))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_83857)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t198165 = T6_83853; ({ const Value t198166[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t198165, NM(484), SITE(125226), t198166, uint32_t(1)); }); })}; invoke(t198163, NM(487), SITE(125227), t198164, uint32_t(2)); }); });
(void)({ const Value t198167[] = {K2_83851, P15_83854, get(T6_83853, NM(484), SITE(125228)), get(i_83852, NM(516), SITE(125229)), made(SHAPE(2062), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_7711, undefined, t198167, uint32_t(5)); });
return undefined;
}
// lift6 100210
double f13826(Value X_84016, Value z_84017, Value K2_84002, Value i_84003) { 
return (less(z_84017, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t198652 = ({ const Value t198644 = K2_84002; ({ const Value t198645[] = {({ const Value t198646 = get(K2_84002, NM(515), SITE(125539)); ({ const Value t198647[] = {get(i_84003, NM(103), SITE(125540))}; invoke(t198646, NM(42), SITE(125541), t198647, uint32_t(1)); }); }), z_84017}; invoke(t198644, NM(524), SITE(125542), t198645, uint32_t(2)); }); }); (num(t198652) - num(({ const Value t198648 = K2_84002; ({ const Value t198649[] = {({ const Value t198650 = get(K2_84002, NM(104), SITE(125543)); ({ const Value t198651[] = {X_84016, z_84017}; invoke(t198650, NM(81), SITE(125544), t198651, uint32_t(2)); }); }), z_84017}; invoke(t198648, NM(524), SITE(125545), t198649, uint32_t(2)); }); }))); })));
}
// function 100237
Value w13839(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_84031 = c.fn->held_()[0];  Value n3_84044 = c[0]; Value X_84045 = c[1]; Value z_84046 = c[2]; Value o_84047 = c[3]; 
return ({ const Value t198687[] = {K2_84031, null, Value(function(w13840, "", 1, {X_84045, z_84046, n3_84044, o_84047}, 2))}; call(G.alive_2632, undefined, t198687, uint32_t(3)); });
}
// function 100237
Value w13840(const Call& c) { (void)c;   const Value X_84045 = c.fn->held_()[0]; const Value z_84046 = c.fn->held_()[1]; const Value n3_84044 = c.fn->held_()[2]; const Value o_84047 = c.fn->held_()[3];  Value K3_84048 = c[0]; 
return f13835(K3_84048, X_84045, z_84046, Value(function(w13841, "", 0, {K3_84048, n3_84044, X_84045, z_84046, o_84047}, 2)));
}
// loading 100842
Value w13915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84279 = c[0]; Value i_84280 = c[1]; Value T6_84281 = c[2]; 
Value z_84282 = get(i_84280, NM(522), SITE(125991)); Value mat5_84283 = get(T6_84281, NM(484), SITE(125992)); Value P15_84284 = ({ const Value t199430[] = {K2_84279, ({ const Value t199431 = K2_84279; ({ const Value t199432[] = {get(i_84280, NM(103), SITE(125993)), z_84282}; invoke(t199431, NM(523), SITE(125994), t199432, uint32_t(2)); }); }), add(({ const Value t199433 = K2_84279; ({ const Value t199434[] = {({ const Value t199435 = get(K2_84279, NM(104), SITE(125995)); ({ const Value t199436[] = {get(i_84280, NM(103), SITE(125996)), z_84282}; invoke(t199435, NM(81), SITE(125997), t199436, uint32_t(2)); }); }), z_84282}; invoke(t199433, NM(524), SITE(125998), t199434, uint32_t(2)); }); }), Value(1.0)), get(T6_84281, NM(302), SITE(125999)), get(T6_84281, NM(49), SITE(126000))}; call(G.pen4_2849, undefined, t199430, uint32_t(5)); });
if ((({ Value t199439 = ({ const Value t199437 = P15_84284; ({ const Value t199438[] = {Value((-26.0))}; invoke(t199437, NM(481), SITE(126001), t199438, uint32_t(1)); }); }); less(t199439, get(K2_84279, NM(526), SITE(126002)), 1); }) || ({ Value t199442 = ({ const Value t199440 = P15_84284; ({ const Value t199441[] = {Value(26.0)}; invoke(t199440, NM(481), SITE(126003), t199441, uint32_t(1)); }); }); less(t199442, get(get(K2_84279, NM(488), SITE(126004)), NM(7), SITE(126005)), 0); }))) {
return undefined;
}
(void)({ const Value t199443 = P15_84284; ({ const Value t199444[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t199445[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_84283, undefined, t199445, uint32_t(1)); })}; invoke(t199443, NM(488), SITE(126006), t199444, uint32_t(5)); }); });
(void)({ const Value t199446 = P15_84284; ({ const Value t199447[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t199448[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_84283, undefined, t199448, uint32_t(1)); })}; invoke(t199446, NM(487), SITE(126007), t199447, uint32_t(2)); }); });
{ double e_84285 = 0.0;
for (; (e_84285 < 3.0); (e_84285 = (e_84285 + 1.0))) {
(void)({ const Value t199450 = P15_84284; ({ const Value t199451[] = {Value(((-20.4) + (e_84285 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t199452[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_84283, undefined, t199452, uint32_t(1)); })}; invoke(t199450, NM(488), SITE(126008), t199451, uint32_t(5)); }); });
} }
(void)({ const Value t199453 = P15_84284; ({ const Value t199454[] = {TX(13113), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t199455 = K2_84279; ({ const Value t199456[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t199455, NM(479), SITE(126009), t199456, uint32_t(2)); }); })}; invoke(t199453, NM(39), SITE(126010), t199454, uint32_t(5)); }); });
(void)({ Value t199457 = add(get(i_84280, NM(103), SITE(126011)), Value(19.0)); Value t199458 = add(z_84282, Value(2.0)); f3001(K2_84279, TX(2178), t199457, t199458, Value(9.0), Value(double(i32(num(get(i_84280, NM(516), SITE(126012)))) & i32(15.0))), mat5_84283, undefined, undefined); });
(void)({ const Value t199459 = K2_84279; ({ const Value t199460[] = {made(SHAPE(521), {TX(176), add(get(i_84280, NM(103), SITE(126013)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1419), Value(0.0), Value(1.0), Value(true)}), Value((num(z_84282) - 0.8)), Value(function(w13916, "", 1, {K2_84279, z_84282}, 2))}; invoke(t199459, NM(1604), SITE(126014), t199460, uint32_t(3)); }); });
(void)({ const Value t199461[] = {K2_84279, ({ const Value t199462[] = {K2_84279, get(i_84280, NM(516), SITE(126015)), Value((-1.0))}; call(G.day10_3104, undefined, t199462, uint32_t(3)); }), Value(function(w13917, "", 0, {P15_84284, mat5_84283, K2_84279, i_84280, z_84282}, 2))}; call(G.show_3106, undefined, t199461, uint32_t(3)); });
return undefined;
}
// banana2 101079
Value w13950(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84462 = c[0]; 
Value m3_84463 = Value(array()); double n3_84464 = (2.0 + double(i32((num(({ const Value t199749[] = {s2_84462, Value(1.0)}; call(G.hash_268, undefined, t199749, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_84466 = 0.0;
for (; (q2_84466 < n3_84464); (q2_84466 = (q2_84466 + 1.0))) {
{
double x_84467 = ((q2_84466 - ((n3_84464 - 1.0) / 2.0)) * 0.3); double h4_84468 = (0.42 + (0.16 * num(({ const Value t199751[] = {s2_84462, Value(q2_84466), Value(2.0)}; call(G.hash_268, undefined, t199751, uint32_t(3)); }))));
(void)({ const Value t199752 = m3_84463; ({ const Value t199753[] = {({ const Value t199754[] = {Value((x_84467 * 0.7)), Value(0.0), Value(x_84467), Value(h4_84468), Value(0.05), Value(0.035)}; call(G.stick3_3208, undefined, t199754, uint32_t(6)); })}; invoke(t199752, NM(2), SITE(126168), t199753, uint32_t(1)); }); });
{ double i_84469 = 0.0;
for (; (i_84469 < 6.0); (i_84469 = (i_84469 + 1.0))) {
{
Value a2_84470 = ({ Value t199758 = ({ const Value t199756[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_84469 / 5.0))}; call(G.mix3_265, undefined, t199756, uint32_t(3)); }); add(t199758, Value((0.2 * (num(({ const Value t199757[] = {s2_84462, Value(q2_84466), Value(i_84469)}; call(G.hash_268, undefined, t199757, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t199759 = m3_84463; ({ const Value t199760[] = {({ const Value t199761[] = {Value(x_84467), Value(h4_84468), a2_84470, Value((0.42 + (0.12 * num(({ const Value t199762[] = {s2_84462, Value(i_84469), Value((q2_84466 + 5.0))}; call(G.hash_268, undefined, t199762, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_84470)))))), Value(0.1), Value(0.0)}; call(G.frond_3212, undefined, t199761, uint32_t(7)); })}; invoke(t199759, NM(2), SITE(126169), t199760, uint32_t(1)); }); });
}
} }
}
} }
Value g_84465 = ({ const Value t199763[] = {m3_84463}; call(G.many3_3207, undefined, t199763, uint32_t(1)); });
(void)({ const Value t199764 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_84465, NM(57), t199764, SITE(126170)); t199764; });
return g_84465;
}
// stemOf 101114
Value w13953(const Call& c) { Globals& G = *now_; (void)c;     Value x_84492 = c[0]; Value w_84493 = c[1]; Value top3_84494 = c[2]; Value lean6_84495 = c[3]; Value foot8_84496 = c[4]; Value s2_84497 = c[5]; Value t199797 = c[6]; if (t199797.undef()) t199797 = Value(0.12); Value tip2_84498 = t199797; 
double f3_84500 = (num(foot8_84496) * (0.8 + (0.5 * num(({ const Value t199798[] = {s2_84497, Value(91.0)}; call(G.hash_268, undefined, t199798, uint32_t(2)); }))))); double g_84501 = (num(foot8_84496) * (0.8 + (0.5 * num(({ const Value t199799[] = {s2_84497, Value(92.0)}; call(G.hash_268, undefined, t199799, uint32_t(2)); }))))); Value l_84502 = listed({listed({Value((num(x_84492) - f3_84500)), Value(0.0)}), listed({Value(((num(x_84492) - num(w_84493)) - (f3_84500 * 0.28))), Value(0.035)}), listed({Value((num(x_84492) - (num(w_84493) * 1.1))), Value(0.1)})}); Value r4_84503 = listed({listed({add(x_84492, Value((num(w_84493) * 1.1))), Value(0.1)}), listed({add(add(x_84492, w_84493), Value((g_84501 * 0.28))), Value(0.035)}), listed({add(x_84492, Value(g_84501)), Value(0.0)})});
{ double i_84505 = 1.0;
for (; (i_84505 <= 4.0); (i_84505 = (i_84505 + 1.0))) {
{
Value y_84506 = ({ const Value t199801[] = {Value(0.1), top3_84494, Value((i_84505 / 4.0))}; call(G.mix3_265, undefined, t199801, uint32_t(3)); }); double k_84507 = ((i_84505 > 3.0) ? (num(w_84493) * num(tip2_84498)) : (num(w_84493) * (1.0 - ((0.35 * i_84505) / 4.0))));
(void)({ const Value t199802 = l_84502; ({ const Value t199803[] = {listed({Value((num(f13954(y_84506, x_84492, lean6_84495)) - k_84507)), y_84506})}; invoke(t199802, NM(2), SITE(126178), t199803, uint32_t(1)); }); });
(void)({ const Value t199804 = r4_84503; ({ const Value t199805[] = {listed({add(f13954(y_84506, x_84492, lean6_84495), Value(k_84507)), y_84506})}; invoke(t199804, NM(1190), SITE(126179), t199805, uint32_t(1)); }); });
}
} }
return ({ Arr* t199806 = array(2); spread(t199806, l_84502); spread(t199806, r4_84503); Value{t199806}; });
}
// function 104809
Value w14187(const Call& c) { (void)c;     Value e_86214 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_86214) * 0.64))), Value((num(e_86214) * 0.48))}), listed({Value((-19.6)), Value((num(e_86214) * 0.48))})});
}
// rosehouses 106171
Value w14286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86940 = c[0]; Value i_86941 = c[1]; Value T6_86942 = c[2]; 
Value P15_86943 = ({ const Value t206622[] = {K2_86940, T6_86942}; call(G.P02_3314, undefined, t206622, uint32_t(2)); }); const Value t206623 = K2_86940; needObject(t206623); Value L5_86944 = get(t206623, NM(207), SITE(130402));
{ double y_86945 = 1.0;
for (; (y_86945 >= 0.0); (y_86945 = (y_86945 - 1.0))) {
{ double e_86946 = 0.0;
for (; (e_86946 < 11.0); (e_86946 = (e_86946 + 1.0))) {
{
double a2_86947 = ({ double t206626 = ((-46.0) + (e_86946 * 8.4)); (t206626 + (y_86945 * 3.0)); }); double b_86948 = (y_86945 * 2.6);
(void)({ const Value t206627 = P15_86943; ({ const Value t206628[] = {listed({listed({Value(a2_86947), Value(b_86948)}), listed({Value(a2_86947), Value((b_86948 + 2.6))}), listed({Value((a2_86947 + 1.0)), Value((b_86948 + 4.6)), Value((a2_86947 + 4.2)), Value((b_86948 + 4.7))}), listed({Value((a2_86947 + 7.4)), Value((b_86948 + 4.6)), Value((a2_86947 + 8.4)), Value((b_86948 + 2.6))}), listed({Value((a2_86947 + 8.4)), Value(b_86948)})}), ({ const Value t206629 = K2_86940; ({ const Value t206630[] = {({ const Value t206631 = K2_86940; ({ const Value t206632[] = {({ const Value t206633 = K2_86940; ({ const Value t206634[] = {({ const Value t206635 = L5_86944; ({ const Value t206636[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t206635, NM(193), SITE(130403), t206636, uint32_t(1)); }); }), get(L5_86944, NM(506), SITE(130404)), Value(0.2)}; invoke(t206633, NM(480), SITE(130405), t206634, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t206640 = (0.5 * num(get(L5_86944, NM(65), SITE(130406)))); (t206640 * num(({ const Value t206637 = L5_86944; ({ const Value t206638[] = {({ const Value t206639[] = {Value(e_86946), Value(y_86945), get(i_86941, NM(516), SITE(130407))}; call(G.hash_268, undefined, t206639, uint32_t(3)); }), Value(0.4)}; invoke(t206637, NM(154), SITE(130408), t206638, uint32_t(2)); }); }))); }))}; invoke(t206631, NM(480), SITE(130409), t206632, uint32_t(3)); }); })}; invoke(t206629, NM(479), SITE(130410), t206630, uint32_t(1)); }); })}; invoke(t206627, NM(722), SITE(130411), t206628, uint32_t(2)); }); });
}
} }
} }
{ double e_86949 = 0.0;
for (; (e_86949 < 11.0); (e_86949 = (e_86949 + 1.0))) {
{
double a2_86950 = ((-46.0) + (e_86949 * 8.4));
(void)({ const Value t206642 = P15_86943; ({ const Value t206643[] = {Value((a2_86950 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t206644 = T6_86942; ({ const Value t206645[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t206644, NM(484), SITE(130412), t206645, uint32_t(1)); }); }), Value(false)}; invoke(t206642, NM(488), SITE(130413), t206643, uint32_t(6)); }); });
{ double k_86951 = 0.0;
for (; (k_86951 < 11.0); (k_86951 = (k_86951 + 1.0))) {
(void)({ const Value t206647 = P15_86943; ({ const Value t206648[] = {Value(((a2_86950 + 1.3) + (k_86951 * 0.58))), Value((1.5 + (0.25 * double(i32(k_86951) & i32(1.0))))), Value(0.2), ({ const Value t206649 = T6_86942; ({ const Value t206650[] = {({ Value t206651 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t206651, Jmod(e_86949, 3.0)); })}; invoke(t206649, NM(484), SITE(130414), t206650, uint32_t(1)); }); }), Value(false)}; invoke(t206647, NM(349), SITE(130415), t206648, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t206652 = K2_86940; ({ const Value t206653[] = {made(SHAPE(521), {TX(12945), Value((num(get(i_86941, NM(103), SITE(130416))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7213), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86941, NM(522), SITE(130417))) - 1.0)), Value(function(w14287, "", 1, {K2_86940, i_86941}, 2))}; invoke(t206652, NM(1604), SITE(130418), t206653, uint32_t(3)); }); });
return undefined;
}
// tentsouk 106238
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86997 = c[0]; Value i_86998 = c[1]; Value T6_86999 = c[2]; 
const Value t206785 = T6_86999; needObject(t206785); Value r4_87000 = get(t206785, NM(61), SITE(130478)); Value P15_87001 = ({ const Value t206786[] = {K2_86997, T6_86999}; call(G.P02_3314, undefined, t206786, uint32_t(2)); });
{ double y_87002 = 1.0;
for (; (y_87002 >= 0.0); (y_87002 = (y_87002 - 1.0))) {
{ double e_87003 = 0.0;
for (; (e_87003 < 8.0); (e_87003 = (e_87003 + 1.0))) {
{
double a2_87004 = ({ double t206789 = ((-30.0) + (e_87003 * 7.6)); (t206789 + (y_87002 * 3.0)); }); double b_87005 = (y_87002 * 1.4); Value q2_87006 = ({ Value t206792 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t206792, Jmod(num(({ double t206791 = ({ double t206790 = (e_87003 * 3.0); (t206790 + y_87002); }); add(Value(t206791), get(i_86998, NM(516), SITE(130479))); })), 4.0)); });
(void)({ const Value t206793 = P15_87001; ({ const Value t206794[] = {listed({listed({Value(a2_87004), Value((b_87005 + 1.6))}), listed({Value((a2_87004 + 1.4)), Value((b_87005 + 2.0)), Value((a2_87004 + 2.8)), Value((b_87005 + 3.2))}), listed({Value((a2_87004 + 4.2)), Value((b_87005 + 2.0)), Value((a2_87004 + 5.6)), Value((b_87005 + 1.6))})}), ({ const Value t206795 = T6_86999; ({ const Value t206796[] = {q2_87006}; invoke(t206795, NM(484), SITE(130480), t206796, uint32_t(1)); }); })}; invoke(t206793, NM(722), SITE(130481), t206794, uint32_t(2)); }); });
(void)({ const Value t206797 = P15_87001; ({ const Value t206798[] = {listed({listed({listed({Value(a2_87004), Value((b_87005 + 1.6))}), listed({Value((a2_87004 - 0.5)), Value(b_87005)})}), listed({listed({Value((a2_87004 + 5.6)), Value((b_87005 + 1.6))}), listed({Value((a2_87004 + 6.1)), Value(b_87005)})}), listed({listed({Value((a2_87004 + 2.8)), Value(b_87005)}), listed({Value((a2_87004 + 2.8)), Value((b_87005 + 3.0))})})}), ({ const Value t206799 = T6_86999; ({ const Value t206800[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t206799, NM(484), SITE(130482), t206800, uint32_t(1)); }); }), Value(0.9)}; invoke(t206797, NM(210), SITE(130483), t206798, uint32_t(3)); }); });
if (!truthy(y_87002)) {
{ double k_87007 = 0.0;
for (; (k_87007 < 6.0); (k_87007 = (k_87007 + 1.0))) {
(void)({ const Value t206802 = P15_87001; ({ const Value t206803[] = {Value(((a2_87004 + 0.6) + (k_87007 * 0.8))), Value(0.26), Value(0.3), ({ const Value t206804 = T6_86999; ({ const Value t206805[] = {({ Value t206807 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t206807, Jmod(({ double t206806 = e_87003; (t206806 + double(i32(k_87007) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t206804, NM(484), SITE(130484), t206805, uint32_t(1)); }); }), Value(less(get(T6_86999, NM(302), SITE(130485)), Value(3.0), 1))}; invoke(t206802, NM(349), SITE(130486), t206803, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t206808[] = {K2_86997, ({ const Value t206809[] = {K2_86997, get(i_86998, NM(516), SITE(130487))}; call(G.day10_3104, undefined, t206809, uint32_t(2)); }), Value(function(w14293, "", 0, {K2_86997, i_86998}, 2))}; call(G.show_3106, undefined, t206808, uint32_t(3)); });
(void)({ r4_87000; undefined; });
return undefined;
}
// minaret 106270
Value w14296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87023 = c[0]; Value i_87024 = c[1]; Value T6_87025 = c[2]; 
Value P15_87026 = ({ const Value t206857[] = {K2_87023, i_87024, T6_87025}; call(G.PT2_3315, undefined, t206857, uint32_t(3)); }); Value col_87027 = ({ const Value t206858 = T6_87025; ({ const Value t206859[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t206858, NM(484), SITE(130521), t206859, uint32_t(1)); }); }); Value g_87028 = ({ const Value t206860 = T6_87025; ({ const Value t206861[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t206860, NM(484), SITE(130522), t206861, uint32_t(1)); }); }); Value pale2_87029 = ({ const Value t206862 = T6_87025; ({ const Value t206863[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t206862, NM(484), SITE(130523), t206863, uint32_t(1)); }); });
(void)({ const Value t206864 = P15_87026; ({ const Value t206865[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t206866 = T6_87025; ({ const Value t206867[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t206866, NM(484), SITE(130524), t206867, uint32_t(1)); }); })}; invoke(t206864, NM(488), SITE(130525), t206865, uint32_t(5)); }); });
(void)({ const Value t206868 = P15_87026; ({ const Value t206869[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_87028}; invoke(t206868, NM(488), SITE(130526), t206869, uint32_t(5)); }); });
{ double e_87030 = 0.0;
for (; (e_87030 < 4.0); (e_87030 = (e_87030 + 1.0))) {
(void)({ const Value t206871 = P15_87026; ({ const Value t206872[] = {listed({listed({Value(((-8.8) + (e_87030 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_87030 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_87030 * 3.3))), Value(4.0), Value(((-7.8) + (e_87030 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_87030 * 3.3))), Value(4.0), Value(((-6.8) + (e_87030 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_87030 * 3.3))), Value(0.0)})}), ((e_87030 == 2.0) ? ({ const Value t206873 = T6_87025; ({ const Value t206874[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t206873, NM(484), SITE(130527), t206874, uint32_t(1)); }); }) : ({ const Value t206875[] = {K2_87023, Value((0.1 + (0.15 * e_87030))), G.OIL_3313}; call(G.pane7_3197, undefined, t206875, uint32_t(3)); }))}; invoke(t206871, NM(722), SITE(130528), t206872, uint32_t(2)); }); });
} }
(void)({ const Value t206876 = P15_87026; ({ const Value t206877[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_87027}; invoke(t206876, NM(488), SITE(130529), t206877, uint32_t(5)); }); });
{ double y_87031 = 0.0;
for (; (y_87031 < 3.0); (y_87031 = (y_87031 + 1.0))) {
for (Walk t206879(listed({Value(0.0), Value(1.0)})); t206879.next();) { Value d_87032 = t206879.now();
(void)({ const Value t206880 = P15_87026; ({ const Value t206881[] = {listed({listed({Value((5.0 + (num(d_87032) * 2.5))), Value((8.0 + (y_87031 * 6.0)))}), listed({Value((5.0 + (num(d_87032) * 2.5))), Value((9.6 + (y_87031 * 6.0)))}), listed({Value((4.8 + (num(d_87032) * 2.5))), Value((10.8 + (y_87031 * 6.0))), Value((5.9 + (num(d_87032) * 2.5))), Value((11.0 + (y_87031 * 6.0)))}), listed({Value((7.0 + (num(d_87032) * 2.5))), Value((10.8 + (y_87031 * 6.0))), Value((6.8 + (num(d_87032) * 2.5))), Value((9.6 + (y_87031 * 6.0)))}), listed({Value((6.8 + (num(d_87032) * 2.5))), Value((8.0 + (y_87031 * 6.0)))})}), ({ const Value t206882[] = {K2_87023, Value((0.2 + (0.1 * y_87031))), G.OIL_3313}; call(G.pane7_3197, undefined, t206882, uint32_t(3)); })}; invoke(t206880, NM(722), SITE(130530), t206881, uint32_t(2)); }); });
}
} }
(void)({ const Value t206883 = P15_87026; ({ const Value t206884[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_87028}; invoke(t206883, NM(488), SITE(130531), t206884, uint32_t(5)); }); });
{ double e_87033 = 0.0;
for (; (e_87033 < 5.0); (e_87033 = (e_87033 + 1.0))) {
(void)({ const Value t206886 = P15_87026; ({ const Value t206887[] = {Value((4.1 + (e_87033 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_87027}; invoke(t206886, NM(488), SITE(130532), t206887, uint32_t(5)); }); });
} }
(void)({ const Value t206888 = P15_87026; ({ const Value t206889[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_87027}; invoke(t206888, NM(488), SITE(130533), t206889, uint32_t(5)); }); });
(void)({ const Value t206890 = P15_87026; ({ const Value t206891[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_87028}; invoke(t206890, NM(488), SITE(130534), t206891, uint32_t(5)); }); });
(void)({ const Value t206892 = P15_87026; ({ const Value t206893[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_87029}; invoke(t206892, NM(722), SITE(130535), t206893, uint32_t(2)); }); });
(void)({ const Value t206894 = P15_87026; ({ const Value t206895[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t206896 = T6_87025; ({ const Value t206897[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t206896, NM(484), SITE(130536), t206897, uint32_t(1)); }); }), Value(1.2)}; invoke(t206894, NM(210), SITE(130537), t206895, uint32_t(3)); }); });
for (Walk t206898(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t206898.next();) { const Value t206899 = listOf(t206898.now()); Value y_87034 = element(t206899, 0.0); Value s2_87035 = element(t206899, 1.0);
(void)({ const Value t206900 = P15_87026; ({ const Value t206901[] = {Value(7.2), y_87034, s2_87035, ({ const Value t206902 = T6_87025; ({ const Value t206903[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t206902, NM(484), SITE(130538), t206903, uint32_t(1)); }); })}; invoke(t206900, NM(349), SITE(130539), t206901, uint32_t(4)); }); });
}
if (less(get(get(K2_87023, NM(207), SITE(130540)), NM(65), SITE(130541)), Value(0.01), 1)) {
(void)({ const Value t206904[] = {K2_87023, ({ const Value t206905 = P15_87026; ({ const Value t206906[] = {Value(7.2)}; invoke(t206905, NM(481), SITE(130542), t206906, uint32_t(1)); }); }), ({ const Value t206907 = P15_87026; ({ const Value t206908[] = {Value(26.0)}; invoke(t206907, NM(485), SITE(130543), t206908, uint32_t(1)); }); }), Value((11.0 * num(get(T6_87025, NM(302), SITE(130544))))), G.OIL_3313, Value((0.34 * num(get(get(K2_87023, NM(207), SITE(130545)), NM(65), SITE(130546)))))}; call(G.glow3_3199, undefined, t206904, uint32_t(6)); });
}
return undefined;
}
// caravan 106684
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87316 = c[0]; Value q2_87317 = c[1]; Value T6_87318 = c[2]; 
double dir_87319 = (less(({ const Value t207832 = T6_87318; ({ const Value t207833[] = {Value(1.0)}; invoke(t207832, NM(61), SITE(131114), t207833, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207835 = listOf(({ const Value t207834[] = {K2_87316, T6_87318, Value(0.9), Value(36.0)}; call(G.pace2_3342, undefined, t207834, uint32_t(4)); })); Value u_87320 = element(t207835, 0.0); Value a2_87321 = element(t207835, 1.0); double n3_87322 = (3.0 + double(i32((num(({ const Value t207836 = T6_87318; ({ const Value t207837[] = {Value(2.0)}; invoke(t207836, NM(61), SITE(131115), t207837, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_87323 = get(T6_87318, NM(204), SITE(131116));
(void)({ const Value t207838[] = {K2_87316, a2_87321, Value(function(w14340, "", 0, {K2_87316, q2_87317, Value(dir_87319), u_87320, Value(n3_87322), T6_87318, f3_87323}, 2))}; call(G.faded_3343, undefined, t207838, uint32_t(3)); });
return undefined;
}
// woolmules 106830
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87429 = c[0]; Value q2_87430 = c[1]; Value T6_87431 = c[2]; 
double dir_87432 = (less(({ const Value t208135 = T6_87431; ({ const Value t208136[] = {Value(1.0)}; invoke(t208135, NM(61), SITE(131344), t208136, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t208138 = listOf(({ const Value t208137[] = {K2_87429, T6_87431, Value(0.9), Value(36.0)}; call(G.pace2_3342, undefined, t208137, uint32_t(4)); })); Value u_87433 = element(t208138, 0.0); Value a2_87434 = element(t208138, 1.0); Value f3_87435 = get(T6_87431, NM(204), SITE(131345));
(void)({ const Value t208139[] = {K2_87429, a2_87434, Value(function(w14355, "", 0, {K2_87429, q2_87430, Value(dir_87432), u_87433, T6_87431, f3_87435}, 2))}; call(G.faded_3343, undefined, t208139, uint32_t(3)); });
return undefined;
}
// species 107107
Value w14391(const Call& c) { (void)c;     Value r4_87587 = c[0]; 
return (less(r4_87587, Value(0.22), 0) ? listed({TX(2169), Value(5.0), Value(11.0)}) : (less(r4_87587, Value(0.4), 0) ? listed({TX(2230), Value(2.0), Value(4.6)}) : (less(r4_87587, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2017), Value(0.7), Value(1.6)}))));
}
// function 108193
Value w14431(const Call& c) { (void)c;   const Value S44_87638 = c.fn->held_()[0];  Value x_87640 = c[0]; Value e_87641 = c[1]; 
if (less(({ const Value t208391 = S44_87638; ({ const Value t208392[] = {add(Value(80.0), e_87641)}; invoke(t208391, NM(61), SITE(131441), t208392, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t208393 = S44_87638; ({ const Value t208394[] = {x_87640, made(SHAPE(2113), {Value((1.0 + (0.3 * num(e_87641)))), Value((less(({ const Value t208395 = S44_87638; ({ const Value t208396[] = {add(Value(84.0), e_87641)}; invoke(t208395, NM(61), SITE(131442), t208396, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t208397 = S44_87638; ({ const Value t208398[] = {add(Value(88.0), e_87641)}; invoke(t208397, NM(61), SITE(131443), t208398, uint32_t(1)); }); }), Value(0.8), 1) ? TX(636) : TX(509)), (less(({ const Value t208399 = S44_87638; ({ const Value t208400[] = {add(Value(92.0), e_87641)}; invoke(t208399, NM(61), SITE(131444), t208400, uint32_t(1)); }); }), Value(0.3), 0) ? TX(784) : ({ 0.0; undefined; }))}), add(Value(9.0), e_87641)}; invoke(t208393, NM(579), SITE(131445), t208394, uint32_t(3)); }); });
}
return undefined;
}
// function 108362
Value w14455(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87710 = c.fn->held_()[0]; const Value P15_87711 = c.fn->held_()[1]; const Value mat5_87712 = c.fn->held_()[2]; const Value r4_87713 = c.fn->held_()[3];   
{ double e_87714 = 0.0;
for (; (e_87714 < 7.0); (e_87714 = (e_87714 + 1.0))) {
{
double x_87715 = ((-1.8) + (e_87714 * 0.6)); double h4_87716 = (0.34 + (0.3 * double(i32(e_87714) & i32(1.0)))); Value q2_87717 = ({ Value t208676 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t208676, Jmod(double(i32(num(({ double t208675 = e_87714; add(Value(t208675), get(S44_87710, NM(532), SITE(131599))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t208677 = P15_87711; ({ const Value t208678[] = {listed({listed({Value((x_87715 - 0.17)), Value((h4_87716 - 0.34))}), listed({Value((x_87715 - 0.22)), Value(h4_87716)}), listed({Value((x_87715 + 0.22)), Value(h4_87716)}), listed({Value((x_87715 + 0.17)), Value((h4_87716 - 0.34))})}), ({ const Value t208679[] = {({ Value t208681 = G.PLASTIC_3161; element(t208681, Jmod(double(i32(num(({ double t208680 = e_87714; add(Value(t208680), get(S44_87710, NM(532), SITE(131600))); }))) & i32(31.0)), 6.0)); })}; call(mat5_87712, undefined, t208679, uint32_t(1)); })}; invoke(t208677, NM(487), SITE(131601), t208678, uint32_t(2)); }); });
(void)({ const Value t208682 = P15_87711; ({ const Value t208683[] = {({ const Value t208684[] = {Value(({ double t208685 = (e_87714 * 3.0); (t208685 + double(i32(num(get(S44_87710, NM(532), SITE(131602)))) & i32(255.0))); })), Value(x_87715), Value((h4_87716 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t208684, uint32_t(7)); }), ({ const Value t208686[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_87712, undefined, t208686, uint32_t(1)); }), Value(false)}; invoke(t208682, NM(487), SITE(131603), t208683, uint32_t(3)); }); });
{ double k_87718 = 0.0;
for (; (k_87718 < 6.0); (k_87718 = (k_87718 + 1.0))) {
(void)({ const Value t208688 = P15_87711; ({ const Value t208689[] = {Value(((x_87715 - 0.2) + (0.4 * num(({ const Value t208690[] = {Value(({ double t208691 = (20.0 + (e_87714 * 6.0)); (t208691 + k_87718); }))}; call(r4_87713, undefined, t208690, uint32_t(1)); }))))), Value(((h4_87716 + 0.18) + (0.28 * num(({ const Value t208692[] = {Value(({ double t208693 = (21.0 + (e_87714 * 5.0)); (t208693 + k_87718); }))}; call(r4_87713, undefined, t208692, uint32_t(1)); }))))), Value(0.085), ({ const Value t208694[] = {q2_87717}; call(mat5_87712, undefined, t208694, uint32_t(1)); }), Value(false)}; invoke(t208688, NM(349), SITE(131604), t208689, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 108382
Value w14458(const Call& c) { (void)c;   const double x_87725 = num(c.fn->held_()[0]);  Value __87726 = c[0]; Value k_87727 = c[1]; 
return listed({listed({Value(((x_87725 - 0.5) + (num(k_87727) * 0.2))), Value(0.0)}), listed({Value(((x_87725 - 0.28) + (num(k_87727) * 0.11))), Value(0.7)})});
}
// stalls 108501
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87776 = c[0]; Value t208826 = c[1]; if (t208826.undef()) t208826 = Value(0.9); Value free4_87777 = t208826; 
return f3072(K2_87776, made(SHAPE(2114), {Value(47.0), Value(7.3), free4_87777, Value((less(free4_87777, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w14475, "kinds", 1, {}, 2)), (equal(get(({ Value t208829 = get(K2_87776, NM(619), SITE(131703)); element(t208829, get(({ const Value t208827 = get(K2_87776, NM(515), SITE(131704)); ({ const Value t208828[] = {get(K2_87776, NM(103), SITE(131705))}; invoke(t208827, NM(455), SITE(131706), t208828, uint32_t(1)); }); }), NM(199), SITE(131707))); }), NM(256), SITE(131708)), TX(13219)) ? G.DRAWK_3397 : G.draw4_3386)}));
}
// early 108672
Value w14502(const Call& c) { (void)c;     Value e_87893 = c[0]; 
return Value((less(get(e_87893, NM(65), SITE(131870)), Value(0.75), 0) && less(get(e_87893, NM(546), SITE(131871)), Value(24.0), 0)));
}
// r4 110709
Value f14645(double e_88623, Value i_88610, Box* j_88616) { Globals& G = *now_; 
return ({ const Value t211126[] = {get(i_88610, NM(516), SITE(133010)), j_88616->v, Value(e_88623)}; call(G.hash_268, undefined, t211126, uint32_t(3)); });
}
// day13 111939
Value w14751(const Call& c) { (void)c;     Value K2_89328 = c[0]; 
return Value((less(get(get(K2_89328, NM(268), SITE(134372)), NM(174), SITE(134373)), Value(8.0), 1) && less(get(get(K2_89328, NM(268), SITE(134374)), NM(174), SITE(134375)), Value(19.0), 0)));
}
// body 111965
Value w14757(const Call& c) { (void)c;     Value K2_89365 = c[0]; Value P15_89366 = c[1]; Value a2_89367 = c[2]; Value b_89368 = c[3]; Value c1_89369 = c[4]; Value c2_89370 = c[5]; Value t213270 = c[6]; if (t213270.undef()) t213270 = Value(1.0); Value seated3_89371 = t213270; 
(void)({ const Value t213271 = P15_89366; ({ const Value t213272[] = {Value((num(a2_89367) - 0.2)), b_89368, Value(0.4), Value((truthy(seated3_89371) ? 0.58 : 0.8)), c1_89369, Value(false)}; invoke(t213271, NM(488), SITE(134417), t213272, uint32_t(6)); }); });
(void)({ const Value t213273 = P15_89366; ({ const Value t213274[] = {a2_89367, add(b_89368, Value((truthy(seated3_89371) ? 0.74 : 0.98))), Value(0.15), c2_89370, Value(false)}; invoke(t213273, NM(349), SITE(134418), t213274, uint32_t(5)); }); });
return undefined;
}
// ends2 111971
Value w14759(const Call& c) { Globals& G = *now_; (void)c;     Value land3_89376 = c[0]; Value X_89377 = c[1]; Value end2_89378 = c[2]; Value more8_89379 = c[3]; 
for (Walk t213280(get(land3_89376, NM(478), SITE(134419))); t213280.next();) { Value i_89380 = t213280.now();
{
double d_89381 = std::fabs((num(X_89377) - num(get(i_89380, NM(103), SITE(134420)))));
if ((less(get(i_89380, NM(522), SITE(134421)), Value(95.0), 0) && (d_89381 < 110.0))) {
(void)(end2_89378 = ({ const Value t213281[] = {end2_89378, (truthy(({ Value t213285 = G.DOCKS_3520; element(t213285, get(i_89380, NM(603), SITE(134424))); })) ? Value(({ Value t213283 = end2_89378; Jmin(num(t213283), num(({ Value t213282 = G.DOCKS_3520; element(t213282, get(i_89380, NM(603), SITE(134422))); }))); })) : (truthy(more8_89379) ? Value(({ Value t213284 = end2_89378; Jmax(num(t213284), num(add(get(i_89380, NM(522), SITE(134423)), more8_89379))); })) : end2_89378)), Value((1.0 - num(({ const Value t213286[] = {Value(d_89381), Value(46.0), Value(110.0)}; call(G.ease_267, undefined, t213286, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t213281, uint32_t(3)); }));
}
}
}
return end2_89378;
}
// mareandfoal 113979
Value w14918(const Call& c) { (void)c;     Value K2_90482 = c[0]; Value q2_90483 = c[1]; Value T6_90484 = c[2]; 
double d_90485 = (less(({ const Value t216708 = T6_90484; ({ const Value t216709[] = {Value(1.0)}; invoke(t216708, NM(61), SITE(136221), t216709, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_90486 = ({ Value t216710 = listed({TX(12513), TX(12514), TX(13370), TX(2279)}); element(t216710, Jmod(double(i32(num(get(q2_90483, NM(532), SITE(136222)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t216711 = K2_90482; ({ const Value t216712[] = {TX(1435), get(q2_90483, NM(103), SITE(136223)), get(q2_90483, NM(522), SITE(136224)), made(SHAPE(1929), {Value(d_90485), Value(((std::sin((num(get(K2_90482, NM(507), SITE(136225))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_90486, TX(1026), get(K2_90482, NM(507), SITE(136226))})}; invoke(t216711, NM(1161), SITE(136227), t216712, uint32_t(4)); }); });
(void)({ const Value t216713 = K2_90482; ({ const Value t216714[] = {TX(1435), add(get(q2_90483, NM(103), SITE(136228)), Value((2.8 * d_90485))), Value((num(get(q2_90483, NM(522), SITE(136229))) - 0.6)), made(SHAPE(2134), {Value((-d_90485)), Value(0.0), Value(0.56), TX(13488), TX(13489), Value((num(get(K2_90482, NM(507), SITE(136230))) * 2.0))})}; invoke(t216713, NM(1161), SITE(136231), t216714, uint32_t(4)); }); });
if (less(({ const Value t216715 = T6_90484; ({ const Value t216716[] = {Value(3.0)}; invoke(t216715, NM(61), SITE(136232), t216716, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t216717 = K2_90482; ({ const Value t216718[] = {TX(1435), Value((num(get(q2_90483, NM(103), SITE(136233))) - (6.0 * d_90485))), add(get(q2_90483, NM(522), SITE(136234)), Value(5.0)), made(SHAPE(1929), {Value(d_90485), Value(1.0), TX(844), TX(942), add(get(K2_90482, NM(507), SITE(136235)), Value(2.0))})}; invoke(t216717, NM(1161), SITE(136236), t216718, uint32_t(4)); }); });
}
return undefined;
}
// species 114552
Value w14977(const Call& c) { (void)c;     Value r4_90717 = c[0]; 
return (less(r4_90717, Value(0.6), 0) ? listed({TX(2241), Value(8.0), Value(13.0)}) : (less(r4_90717, Value(0.85), 0) ? listed({TX(2242), Value(11.0), Value(16.0)}) : listed({TX(2249), Value(6.0), Value(9.0)})));
}
// ground 118756
Value w15287(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91846 = c.fn->held_()[0]; const Value s2_91852 = c.fn->held_()[1]; const Value q2_91847 = c.fn->held_()[2]; const Value sum5_91851 = c.fn->held_()[3];  Value X_91866 = c[0]; 
return Value((num(({ const Value t219454 = w_91846; ({ const Value t219455[] = {({ const Value t219456[] = {Value(f15280(X_91866, sum5_91851)), get(q2_91847, NM(103), SITE(137868)), get(q2_91847, NM(101), SITE(137869))}; call(G.clamp4_264, undefined, t219456, uint32_t(3)); })}; invoke(t219454, NM(42), SITE(137870), t219455, uint32_t(1)); }); })) - 0.35));
}
// function 121792
Value w15482(const Call& c) { (void)c;     Value s2_92952 = c[0]; 
return f3766(s2_92952, 0.8);
}
// noren 122343
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93261 = c[0]; Value P15_93262 = c[1]; Value o_93263 = restArgs(c, 2); 
return ({ const Value t222936[] = {K2_93261, P15_93262, Value(function(w15554, "", 2, {o_93263}, 2))}; call(G.alive_2632, undefined, t222936, uint32_t(3)); });
}
// take 122417
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93340 = c[0]; 
Value m3_93341 = Value(array());
{ double i_93343 = 0.0;
for (; (i_93343 < 7.0); (i_93343 = (i_93343 + 1.0))) {
{
double u_93344 = (((i_93343 / 6.0) * 2.0) - 1.0); double L5_93345 = (0.8 + (0.2 * num(({ const Value t223041[] = {s2_93340, Value(i_93343), Value(2.0)}; call(G.hash_268, undefined, t223041, uint32_t(3)); })))); double a2_93346 = ((u_93344 * 0.1) + (0.05 * (num(({ const Value t223042[] = {s2_93340, Value(i_93343)}; call(G.hash_268, undefined, t223042, uint32_t(2)); })) - 0.5))); double x12_93347 = ((u_93344 * 0.13) + ((std::sin(a2_93346) * L5_93345) * 0.7)); double y12_93348 = (L5_93345 * 0.82); double x2_93349 = (x12_93347 + ((u_93344 >= 0.0) ? 0.1 : (-0.1))); double y2_93350 = L5_93345;
(void)({ const Value t223043 = m3_93341; ({ const Value t223044[] = {({ const Value t223045[] = {Value((u_93344 * 0.13)), Value(0.0), Value(x12_93347), Value(y12_93348), Value(0.007), Value(0.005)}; call(G.stick3_3208, undefined, t223045, uint32_t(6)); }), ({ const Value t223046[] = {Value(x12_93347), Value(y12_93348), Value(x2_93349), Value((y2_93350 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_3208, undefined, t223046, uint32_t(6)); })}; invoke(t223043, NM(2), SITE(139880), t223044, uint32_t(2)); }); });
{ double e_93351 = 0.0;
for (; (e_93351 < 6.0); (e_93351 = (e_93351 + 1.0))) {
{
double v_93352 = (0.42 + (0.11 * e_93351));
(void)({ const Value t223048 = m3_93341; ({ const Value t223049[] = {({ const Value t223050[] = {Value(({ double t223052 = ({ double t223051 = (num(s2_93340) * 9.0); (t223051 + (i_93343 * 7.0)); }); (t223052 + e_93351); })), ({ Value t223055 = ({ const Value t223053[] = {Value((u_93344 * 0.13)), Value(x12_93347), Value(v_93352)}; call(G.mix3_265, undefined, t223053, uint32_t(3)); }); add(t223055, Value((0.09 * (num(({ const Value t223054[] = {s2_93340, Value(i_93343), Value((e_93351 + 9.0))}; call(G.hash_268, undefined, t223054, uint32_t(3)); })) - 0.5)))); }), Value(((y12_93348 * v_93352) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_3211, undefined, t223050, uint32_t(7)); })}; invoke(t223048, NM(2), SITE(139881), t223049, uint32_t(1)); }); });
}
} }
(void)({ const Value t223056 = m3_93341; ({ const Value t223057[] = {({ const Value t223058[] = {Value(({ double t223059 = (num(s2_93340) * 7.0); (t223059 + i_93343); })), Value(x2_93349), Value((y2_93350 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t223058, uint32_t(7)); })}; invoke(t223056, NM(2), SITE(139882), t223057, uint32_t(1)); }); });
}
} }
Value g_93342 = ({ const Value t223060[] = {m3_93341}; call(G.many3_3207, undefined, t223060, uint32_t(1)); });
(void)({ const double t223061 = 16.0; set(g_93342, NM(56), Value(t223061), SITE(139883)); t223061; });
(void)({ const Value t223062 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_93342, NM(57), t223062, SITE(139884)); t223062; });
return g_93342;
}
// function 125552
Value w15707(const Call& c) { (void)c;   const double a2_94162 = num(c.fn->held_()[0]);  Value __94163 = c[0]; Value k_94164 = c[1]; 
return listed({listed({Value(a2_94162), Value((0.4 + (num(k_94164) * 0.42)))}), listed({Value((a2_94162 + 2.8)), Value((0.4 + (num(k_94164) * 0.42)))})});
}
// spanOf 129242
Value w16050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96103 = c[0]; 
Value v_96104 = ({ const Value t229672 = self; ({ const Value t229673[] = {name_96103}; invoke(t229672, NM(3398), SITE(143530), t229673, uint32_t(1)); }); }); Value q2_96105 = ({ Value t229675; t229675 = ({ const Value t229676 = get(self, NM(1470), SITE(143531)); if (t229676.none()) goto L229674; ({ const Value t229677[] = {name_96103}; invoke(t229676, NM(75), SITE(143532), t229677, uint32_t(1)); }); }); L229674: t229675; });
return (truthy(q2_96105) ? listed({Value((num(element(q2_96105, 0.0)) * num(v_96104))), Value((num(element(q2_96105, 1.0)) * num(v_96104)))}) : null);
}
// function 129276
Value w16059(const Call& c) { (void)c;   const Value Q6_96130 = c.fn->held_()[0]; const Value W9_96132 = c.fn->held_()[1];  Value o_96141 = c[0]; 
return f16056(({ const Value t229764[] = {o_96141}; call(Q6_96130, undefined, t229764, uint32_t(1)); }), W9_96132);
}
// warm12 129916
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96213 = c[0]; 
double k_96214 = (1.0 - num(({ const Value t229835[] = {Value(({ Value t229840 = ({ const Value t229836 = global(NM(14), SITE(143678)); ({ Arr* t229837 = array(1); spread(t229837, c2_96213); const Value t229837r = invoke(t229836, NM(130), SITE(143679), t229837->a, uint32_t(t229837->n)); keep(t229837); t229837r; }); }); (num(t229840) - num(({ const Value t229838 = global(NM(14), SITE(143680)); ({ Arr* t229839 = array(1); spread(t229839, c2_96213); const Value t229839r = invoke(t229838, NM(134), SITE(143681), t229839->a, uint32_t(t229839->n)); keep(t229839); t229839r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_267, undefined, t229835, uint32_t(3)); }))); double l_96215 = (num(({ Value t229842 = ({ Value t229841 = element(c2_96213, 0.0); add(t229841, element(c2_96213, 1.0)); }); add(t229842, element(c2_96213, 2.0)); })) / 3.0);
return ((k_96214 > 0.0) ? listed({({ const Value t229843[] = {element(c2_96213, 0.0), Value((l_96215 * 1.035)), Value(k_96214)}; call(G.mix3_265, undefined, t229843, uint32_t(3)); }), ({ const Value t229844[] = {element(c2_96213, 1.0), Value((l_96215 * 1.005)), Value(k_96214)}; call(G.mix3_265, undefined, t229844, uint32_t(3)); }), ({ const Value t229845[] = {element(c2_96213, 2.0), Value((l_96215 * 0.915)), Value(k_96214)}; call(G.mix3_265, undefined, t229845, uint32_t(3)); })}) : c2_96213);
}
// hides 130613
Value w16114(const Call& c) { (void)c;     Value signs_96308 = c[0]; Value X_96309 = c[1]; Value d_96310 = c[2]; Value k_96311 = c[3]; 
return ({ const Value t229980 = signs_96308; ({ const Value t229981[] = {Value(function(w16115, "", 1, {X_96309, d_96310, k_96311}, 2))}; invoke(t229980, NM(73), SITE(143792), t229981, uint32_t(1)); }); });
}
// up 134249
Value w16388(const Call& c) { (void)c;      
return TX(13860);
}
// function 134308
Value w16394(const Call& c) { (void)c;   Box* X0_98154 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_98160 = c[0]; 
return Value(({ Value t233555 = element(q2_98160, 1.0); less(t233555, X0_98154->v, 1); }));
}
// idOf2 135092
Value w16425(const Call& c) { Globals& G = *now_; (void)c;     Value w_98298 = c[0]; 
return (truthy(({ Value t233944 = G.SITES_4406; element(t233944, ({ Value t233942; t233942 = ({ const Value t233943 = w_98298; if (t233943.none()) goto L233941; get(t233943, NM(1903), SITE(145824)); }); L233941: t233942; })); })) ? get(w_98298, NM(1903), SITE(145821)) : ({ const Value t233940 = ({ Value t233939 = G.LANDS3_4407; element(t233939, ({ Value t233937; t233937 = get(({ const Value t233938 = w_98298; if (t233938.none()) goto L233936; get(t233938, NM(104), SITE(145822)); }), NM(80), SITE(145823)); L233936: t233937; })); }); truthy(t233940) ? t233940 : TX(3336); }));
}
// coat2 135126
Value w16429(const Call& c) { Globals& G = *now_; (void)c;     Value w_98305 = c[0]; Value a2_98306 = c[1]; Value b_98307 = c[2]; 
if (truthy(get(w_98305, NM(457), SITE(145830)))) {
{
Value t2_98314 = ({ const Value t233963 = get(({ const Value t233962[] = {w_98305}; call(G.siteOf_4415, undefined, t233962, uint32_t(1)); }), NM(168), SITE(145831)); truthy(t233963) ? t233963 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t233964 = array(2); spread(t233964, t2_98314); t233964->push(Value(250.0)); const Value t233964r = call(G.four2_4424, undefined, t233964->a, uint32_t(t233964->n)); keep(t233964); t233964r; }), ({ Arr* t233965 = array(2); spread(t233965, t2_98314); t233965->push(Value(100.0)); const Value t233965r = call(G.four2_4424, undefined, t233965->a, uint32_t(t233965->n)); keep(t233965); t233965r; }), ({ const Value t233966[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four2_4424, undefined, t233966, uint32_t(4)); })});
}
}
Value A3_98308 = ({ const Value t233967[] = {w_98305}; call(G.ageOf_1930, undefined, t233967, uint32_t(1)); }); double m3_98309 = (num(add(a2_98306, b_98307)) / 2.0); Value k_98310 = ({ const Value t233968 = A3_98308; ({ const Value t233969[] = {Value(m3_98309)}; invoke(t233968, NM(256), SITE(145832), t233969, uint32_t(1)); }); }); Value t_98311 = (less(get(({ const Value t233972 = w_98305; ({ const Value t233973[] = {Value(m3_98309)}; invoke(t233972, NM(661), SITE(145834), t233973, uint32_t(1)); }); }), NM(740), SITE(145835)), Value(0.5), 1) ? ({ const Value t233970 = A3_98308; ({ const Value t233971[] = {Value(m3_98309), Value((-1.0))}; invoke(t233970, NM(256), SITE(145833), t233971, uint32_t(2)); }); }) : k_98310); Value s2_98312 = ({ const Value t233976 = ({ const Value t233974 = A3_98308; ({ const Value t233975[] = {a2_98306, b_98307}; invoke(t233974, NM(1417), SITE(145836), t233975, uint32_t(2)); }); }); ({ const Value t233977[] = {Value(function(w16430, "", 1, {}, 2))}; invoke(t233976, NM(208), SITE(145837), t233977, uint32_t(1)); }); }); Value f3_98313 = (truthy(s2_98312) ? get(s2_98312, NM(116), SITE(145838)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t233978 = array(2); spread(t233978, get(k_98310, NM(168), SITE(145839))); t233978->push(Value((250.0 * num(get(k_98310, NM(193), SITE(145840)))))); const Value t233978r = call(G.four2_4424, undefined, t233978->a, uint32_t(t233978->n)); keep(t233978); t233978r; }), ({ Arr* t233979 = array(2); spread(t233979, get(t_98311, NM(168), SITE(145841))); t233979->push(Value((160.0 * num(get(k_98310, NM(150), SITE(145842)))))); const Value t233979r = call(G.four2_4424, undefined, t233979->a, uint32_t(t233979->n)); keep(t233979); t233979r; }), ({ const Value t233980[] = {Value((128.0 * num(element(f3_98313, 0.0)))), Value((128.0 * num(element(f3_98313, 1.0)))), Value((128.0 * num(element(f3_98313, 2.0)))), Value((truthy(s2_98312) ? 200.0 : 0.0))}; call(G.four2_4424, undefined, t233980, uint32_t(4)); })});
}
// share7 136174
Value w16503(const Call& c) { Globals& G = *now_; (void)c;     Value t_98655 = c[0]; Value s2_98656 = c[1]; 
double v_98657 = G.BORE_4495;
for (Walk t234588(get(t_98655, NM(102), SITE(146290))); t234588.next();) { Value h4_98658 = t234588.now();
(void)(v_98657 = ({ double t234594 = v_98657; Jmax(t234594, num(({ const Value t234589[] = {Value(G.BORE_4495), ({ Value t234590 = G.SHARE2_4494; element(t234590, get(h4_98658, NM(83), SITE(146291))); }), Value(({ Value t234593 = ({ const Value t234591[] = {Value((num(s2_98656) - num(get(h4_98658, NM(60), SITE(146292))))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t234591, uint32_t(3)); }); (num(t234593) * num(({ const Value t234592[] = {Value((num(get(h4_98658, NM(129), SITE(146293))) - num(s2_98656))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t234592, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t234589, uint32_t(3)); }))); }));
}
return Value(v_98657);
}
// function 136715
Value w16631(const Call& c) { (void)c;     Value e_99338 = c[0]; 
return Value(({ Value t235624 = element(e_99338, 1.0); less(t235624, element(e_99338, 0.0), 1); }));
}
// measure 137150
Value w16740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99830 = c[0]; 
Value W9_99831 = get(d_99830, NM(4), SITE(147453)); double H7_99832 = ({ Value t236299 = get(d_99830, NM(320), SITE(147454)); (num(t236299) - num(get(d_99830, NM(319), SITE(147455)))); }); double q2_99833 = Jmin(4.0, (110.0 / Jmax(num(W9_99831), H7_99832))); Value c2_99834 = get(get(self, NM(1424), SITE(147456)), NM(186), SITE(147457)); double w_99835 = Jmax(2.0, std::ceil((num(W9_99831) * q2_99833))); double h4_99836 = Jmax(2.0, std::ceil((H7_99832 * q2_99833)));
(void)({ const double t236300 = w_99835; set(get(c2_99834, NM(1626), SITE(147458)), NM(29), Value(t236300), SITE(147459)); t236300; });
(void)({ const double t236301 = h4_99836; set(get(c2_99834, NM(1626), SITE(147460)), NM(42), Value(t236301), SITE(147461)); t236301; });
(void)({ const Value t236302 = c2_99834; ({ const Value t236303[] = {Value(q2_99833), Value(0.0), Value(0.0), Value((-q2_99833)), Value((w_99835 / 2.0)), Value((h4_99836 + (num(get(d_99830, NM(319), SITE(147462))) * q2_99833)))}; invoke(t236302, NM(118), SITE(147463), t236303, uint32_t(6)); }); });
{ try {
(void)({ const Value t236305 = d_99830; ({ const Value t236306[] = {({ const Value t236307[] = {c2_99834, Value(0.0), Value((1.0 / q2_99833))}; construct(G.Brush_3658, t236307, uint32_t(3)); })}; invoke(t236305, NM(193), SITE(147464), t236306, uint32_t(1)); }); });
}
 catch (Thrown& t236304) { (void)t236304; Value e_99847 = t236304.v;
(void)({ const Value t236308 = global(NM(2510), SITE(147465)); ({ const Value t236309[] = {TX(13889), get(d_99830, NM(221), SITE(147466)), get(e_99847, NM(2831), SITE(147467))}; invoke(t236308, NM(32), SITE(147468), t236309, uint32_t(3)); }); });
return undefined;
} }
Value p_99837 = ({ const Value t236310[] = {get(get(({ const Value t236311 = c2_99834; ({ const Value t236312[] = {Value(0.0), Value(0.0), Value(w_99835), Value(h4_99836)}; invoke(t236311, NM(242), SITE(147469), t236312, uint32_t(4)); }); }), NM(235), SITE(147470)), NM(1788), SITE(147471))}; construct(global(NM(1789), SITE(147472)), t236310, uint32_t(1)); });
double x02_99838 = w_99835; double x12_99839 = (-1.0); double y02_99840 = h4_99836; double y12_99841 = (-1.0);
Value rows6_99842 = Value(array());
{ double y_99848 = 0.0;
for (; (y_99848 < h4_99836); (y_99848 = (y_99848 + 1.0))) {
{
double a2_99849 = w_99835; double b_99850 = (-1.0); double n3_99851 = 0.0;
{ double x_99852 = 0.0; double i_99853 = (y_99848 * w_99835);
for (; (x_99852 < w_99835); (x_99852 = (x_99852 + 1.0)), (i_99853 = (i_99853 + 1.0))) {
{
double v_99854 = double(u32(num(element(p_99837, i_99853))) >> (u32(24.0) & 31));
if ((v_99854 > 20.0)) {
{
if (({ double t236315 = x_99852; (t236315 < x02_99838); })) {
(void)(x02_99838 = x_99852);
}
if (({ double t236316 = x_99852; (t236316 > x12_99839); })) {
(void)(x12_99839 = x_99852);
}
if (({ double t236317 = y_99848; (t236317 < y02_99840); })) {
(void)(y02_99840 = y_99848);
}
if (({ double t236318 = y_99848; (t236318 > y12_99841); })) {
(void)(y12_99841 = y_99848);
}
}
}
if ((v_99854 > 150.0)) {
{
if (({ double t236319 = x_99852; (t236319 < a2_99849); })) {
(void)(a2_99849 = x_99852);
}
if (({ double t236320 = x_99852; (t236320 > b_99850); })) {
(void)(b_99850 = x_99852);
}
(n3_99851 = (n3_99851 + 1.0));
}
}
}
} }
(void)({ const Value t236321 = rows6_99842; ({ const Value t236322[] = {listed({Value(a2_99849), Value(b_99850), Value(n3_99851)})}; invoke(t236321, NM(2), SITE(147473), t236322, uint32_t(1)); }); });
}
} }
if ((x12_99839 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t236323 = G.GLOWS_4501; ({ const Value t236324[] = {get(d_99830, NM(221), SITE(147474))}; invoke(t236323, NM(72), SITE(147475), t236324, uint32_t(1)); }); }))) {
{
double m3_99857 = (5.0 * q2_99833);
(void)(x02_99838 = Jmax(1.0, (x02_99838 - m3_99857)));
(void)(x12_99839 = Jmin((w_99835 - 2.0), (x12_99839 + m3_99857)));
(void)(y02_99840 = Jmax(1.0, (y02_99840 - m3_99857)));
}
}
(void)({ const Value t236329 = listed({Value(({ double t236325 = ((-num(W9_99831)) / 2.0); Jmax(t236325, f16741(Value((x02_99838 - 1.0)), w_99835, q2_99833)); })), Value(({ Value t236326 = get(d_99830, NM(319), SITE(147476)); Jmax(num(t236326), num(f16742((y12_99841 + 2.0), h4_99836, q2_99833, d_99830))); })), Value(({ double t236327 = (num(W9_99831) / 2.0); Jmin(t236327, f16741(Value((x12_99839 + 2.0)), w_99835, q2_99833)); })), Value(({ Value t236328 = get(d_99830, NM(320), SITE(147477)); Jmin(num(t236328), num(f16742((y02_99840 - 1.0), h4_99836, q2_99833, d_99830))); }))}); set(d_99830, NM(488), t236329, SITE(147478)); t236329; });
if (!truthy(({ const Value t236330 = G.BOX5_4500; ({ const Value t236331[] = {get(d_99830, NM(83), SITE(147479))}; invoke(t236330, NM(84), SITE(147480), t236331, uint32_t(1)); }); }))) {
return undefined;
}
Value l_99845 = Value(array());
Value cur_99846 = null;
{ double y_99858 = (h4_99836 - 1.0);
for (; (y_99858 >= 0.0); (y_99858 = (y_99858 - 1.0))) {
{
const Value t236333 = listOf(element(rows6_99842, y_99858)); Value a2_99859 = element(t236333, 0.0); Value b_99860 = element(t236333, 1.0); Value n3_99861 = element(t236333, 2.0);
if ((((((num(b_99860) - num(a2_99859)) < ((2.0 / q2_99833) * q2_99833)) && less(b_99860, a2_99859, 0)) || ((((num(b_99860) - num(a2_99859)) + 1.0) / q2_99833) < 3.0)) || less(n3_99861, Value(((num(b_99860) - num(a2_99859)) * 0.55)), 0))) {
{
(void)(cur_99846 = null);
continue;
}
}
double L5_99862 = f16741(a2_99859, w_99835, q2_99833); double R6_99863 = f16741(add(b_99860, Value(1.0)), w_99835, q2_99833);
if (truthy(({ const Value t236335 = ({ const Value t236334 = cur_99846; !truthy(t236334) ? t236334 : Value((std::fabs((L5_99862 - num(element(cur_99846, 2.0)))) < (1.1 + (1.0 / q2_99833)))); }); !truthy(t236335) ? t236335 : Value((std::fabs((R6_99863 - num(element(cur_99846, 3.0)))) < (1.1 + (1.0 / q2_99833)))); }))) {
(void)({ Value t236337 = cur_99846; ({ const Value t236336 = f16742(y_99858, h4_99836, q2_99833, d_99830); put(t236337, Value(1.0), t236336); t236336; }); });
} else {
(void)({ const Value t236338 = l_99845; ({ const Value t236339[] = {(cur_99846 = listed({f16742((y_99858 + 1.0), h4_99836, q2_99833, d_99830), f16742(y_99858, h4_99836, q2_99833, d_99830), Value(L5_99862), Value(R6_99863)}))}; invoke(t236338, NM(2), SITE(147481), t236339, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t236344 = ({ const Value t236342 = ({ const Value t236340 = l_99845; ({ const Value t236341[] = {Value(function(w16743, "", 1, {}, 2))}; invoke(t236340, NM(70), SITE(147482), t236341, uint32_t(1)); }); }); ({ const Value t236343[] = {Value(0.0), Value(14.0)}; invoke(t236342, NM(74), SITE(147483), t236343, uint32_t(2)); }); }); set(d_99830, NM(1969), t236344, SITE(147484)); t236344; });
return undefined;
}
// far5 137408
Value w16782(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100080 = c[0]; Value b_100081 = c[1]; 
return (truthy(({ const Value t236625 = a2_100080; !truthy(t236625) ? t236625 : b_100081; })) ? ({ Value t236624 = ({ Value t236621 = ({ const Value t236617[] = {Value(({ Value t236618 = element(a2_100080, 0.0); (num(t236618) - num(element(b_100081, 0.0))); }))}; call(G.abs10_4509, undefined, t236617, uint32_t(1)); }); add(t236621, ({ const Value t236619[] = {Value(({ Value t236620 = element(a2_100080, 1.0); (num(t236620) - num(element(b_100081, 1.0))); }))}; call(G.abs10_4509, undefined, t236619, uint32_t(1)); })); }); add(t236624, ({ const Value t236622[] = {Value(({ Value t236623 = element(a2_100080, 2.0); (num(t236623) - num(element(b_100081, 2.0))); }))}; call(G.abs10_4509, undefined, t236622, uint32_t(1)); })); }) : Value(60.0));
}
// feet 138808
Value w16838(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_8166;
}
// blow 139137
Value w16866(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_100275 = c[0]; Value kind3_100276 = c[1]; 
double v_100277 = (num(kmh_100275) / 3.6); Value hard_100278 = ({ const Value t236965[] = {Value((num(kmh_100275) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp14_4573, undefined, t236965, uint32_t(3)); }); Value fold2_100279 = ({ const Value t236966[] = {Value((((num(kmh_100275) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t236967 = element(G.MOST13_4589, kind3_100276); !t236967.none() ? t236967 : Value(1.0); })}; call(G.clamp14_4573, undefined, t236966, uint32_t(3)); }); double mean_100280 = ({ double t236969 = G.G14_4572; (t236969 * num(({ const Value t236968[] = {Value((16.0 + ((num(kmh_100275) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp14_4573, undefined, t236968, uint32_t(3)); }))); }); double all6_100281 = Jmax(num(add(fold2_100279, Value(0.06))), ((v_100277 * v_100277) / (2.0 * mean_100280))); double give2_100282 = (all6_100281 - num(fold2_100279)); Value e_100283 = ({ const Value t236970[] = {Value((0.33 - (num(fold2_100279) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp14_4573, undefined, t236970, uint32_t(3)); });
return made(SHAPE(2302), {Value(0.0), Value(v_100277), kmh_100275, hard_100278, fold2_100279, Value(give2_100282), Value(all6_100281), Value(((M_PI * all6_100281) / (2.0 * v_100277))), Value(Jmin(1.6, ({ double t236971 = Jpow((v_100277 * num(e_100283)), 2.0); (t236971 / ((2.0 * 0.55) * G.G14_4572)); }))), e_100283, Value(0.0), Value(0.0), Value(0.0), Value((give2_100282 * ((give2_100282 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_100275, Value(25.0), 0) ? 0.0 : (less(kmh_100275, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_100278))))});
}
// spark 139245
Value w16874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100314 = c[0]; Value y_100315 = c[1]; Value vx_100316 = c[2]; Value vy_100317 = c[3]; Value life_100318 = c[4]; 
Value s2_100319 = get(self, NM(1204), SITE(148067)); double i_100320 = (num(get(self, NM(3461), SITE(148068))) * 6.0);
(void)({ const double t237040 = ({ Value t237039 = add(get(self, NM(3461), SITE(148069)), Value(1.0)); Jmod(num(t237039), G.NK_4581); }); set(self, NM(3461), Value(t237040), SITE(148070)); t237040; });
(void)({ const Value t237041 = x_100314; put(s2_100319, Value(i_100320), t237041); t237041; });
(void)({ const Value t237042 = y_100315; put(s2_100319, Value((i_100320 + 1.0)), t237042); t237042; });
(void)({ const Value t237043 = vx_100316; put(s2_100319, Value((i_100320 + 2.0)), t237043); t237043; });
(void)({ const Value t237044 = vy_100317; put(s2_100319, Value((i_100320 + 3.0)), t237044); t237044; });
(void)({ const Value t237045 = life_100318; put(s2_100319, Value((i_100320 + 4.0)), t237045); t237045; });
(void)({ const Value t237046 = life_100318; put(s2_100319, Value((i_100320 + 5.0)), t237046); t237046; });
return undefined;
}
// asia 140852
Value w16913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100493 = c[0]; Value n3_100494 = c[1]; Value l_100495 = restArgs(c, 2); 
return ({ Arr* t237566 = array(2); t237566->push(K2_100493); spread(t237566, l_100495); const Value t237566r = call(G.skyline3_7761, undefined, t237566->a, uint32_t(t237566->n)); keep(t237566); t237566r; });
}
// mixc12 141053
Value w16928(const Call& c) { (void)c;     Value a2_100522 = c[0]; Value b_100523 = c[1]; Value t_100524 = c[2]; 
return listed({({ Value t237614 = element(a2_100522, 0.0); add(t237614, Value((({ Value t237613 = element(b_100523, 0.0); (num(t237613) - num(element(a2_100522, 0.0))); }) * num(t_100524)))); }), ({ Value t237616 = element(a2_100522, 1.0); add(t237616, Value((({ Value t237615 = element(b_100523, 1.0); (num(t237615) - num(element(a2_100522, 1.0))); }) * num(t_100524)))); }), ({ Value t237618 = element(a2_100522, 2.0); add(t237618, Value((({ Value t237617 = element(b_100523, 2.0); (num(t237617) - num(element(a2_100522, 2.0))); }) * num(t_100524)))); })});
}
// U2 142326
Value f17123(Value q2_101538, Box* h4_101524) { 
return listed({element(q2_101538, 0.0), ({ Value t239779 = element(q2_101538, 1.0); add(t239779, h4_101524->v); }), element(q2_101538, 2.0)});
}
// bare 143363
Value w17277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102615 = c[0]; Value t241884 = c[1]; if (t241884.undef()) t241884 = Value(0.0); Value lead_102616 = t241884; 
double B14_102617 = ((num(s2_102615) - 30.0) + Jmin(0.0, num(lead_102616))); Value E2_102618 = add(add(s2_102615, Value(300.0)), Value(Jmax(0.0, num(lead_102616))));
{ double k_102619 = std::floor((B14_102617 / G.PIECE_4692));
for (; ({ double t241886 = k_102619; (t241886 <= std::floor((num(E2_102618) / G.PIECE_4692))); }); (k_102619 = (k_102619 + 1.0))) {
if (!truthy(({ const Value t241887 = get(self, NM(450), SITE(152443)); ({ const Value t241888[] = {Value(k_102619)}; invoke(t241887, NM(84), SITE(152444), t241888, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_102620 = std::floor((B14_102617 / G.WOOD7_4696));
for (; ({ double t241890 = k_102620; (t241890 <= std::floor((num(E2_102618) / G.WOOD7_4696))); }); (k_102620 = (k_102620 + 1.0))) {
if (!truthy(({ const Value t241891 = get(self, NM(53), SITE(152445)); ({ const Value t241892[] = {Value(k_102620)}; invoke(t241891, NM(84), SITE(152446), t241892, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t241893(({ const Value t241894 = get(self, NM(450), SITE(152447)); invoke(t241894, NM(1419), SITE(152448), nullptr, uint32_t(0)); })); t241893.next();) { Value q2_102621 = t241893.now();
if ((less(get(q2_102621, NM(103), SITE(152449)), E2_102618, 0) && less(({ Value t241895 = get(q2_102621, NM(103), SITE(152450)); add(t241895, Value(G.PIECE_4692)); }), Value(B14_102617), 1))) {
{
for (Walk t241896(get(q2_102621, NM(637), SITE(152451))); t241896.next();) { Value i_102622 = t241896.now();
if ((((!truthy(get(i_102622, NM(862), SITE(152452))) && !truthy(get(i_102622, NM(1891), SITE(152453)))) && less(get(i_102622, NM(481), SITE(152454)), E2_102618, 0)) && ((num(get(i_102622, NM(481), SITE(152455))) - num(s2_102615)) > Jmin((-50.0), num(lead_102616))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// wrap 143495
Value w17289(const Call& c) { (void)c;     Value d_102679 = c[0]; 
return Value((num(d_102679) - ((2.0 * M_PI) * Jround(((num(d_102679) / 2.0) / M_PI)))));
}
// function 145426
Value w17388(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_103086 = c.fn->held_()[0];  Value q2_103089 = c[0]; 
return Value(less(({ const Value t243165[] = {q2_103089, n3_103086}; call(G.dot3_4772, undefined, t243165, uint32_t(2)); }), Value(0.98), 0));
}
// ring7 145493
Value f17417(Value z_103202, double k_103203, Value d_103192, double C7_103193, double S44_103194) { 
return ({ const Value t243335 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t243336[] = {Value(function(w17418, "", 1, {Value(k_103203), z_103202, d_103192, Value(C7_103193), Value(S44_103194)}, 2))}; invoke(t243335, NM(16), SITE(153744), t243336, uint32_t(1)); }); });
}
// car 145875
Value w17461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103376 = c[0]; 
(void)({ const Value t243728 = ({ const Value t243727 = self; Value t243726 = get(t243727, NM(1516), SITE(154158)); if (!truthy(t243726)) { t243726 = Value(array()); set(t243727, NM(1516), t243726, SITE(154159)); } t243726; }); ({ const Value t243729[] = {q2_103376}; invoke(t243728, NM(2), SITE(154160), t243729, uint32_t(1)); }); });
return undefined;
}
// now3 146269
Value w17507(const Call& c) { (void)c;      
return Value((num(({ const Value t244134 = global(NM(218), SITE(154544)); invoke(t244134, NM(219), SITE(154545), nullptr, uint32_t(0)); })) / 1000.0));
}
// constructor 146539
Value w17540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244548 = ({ const Value t244547[] = {Value(6000.0)}; construct(G.Heap_4727, t244547, uint32_t(1)); }); set(self, NM(207), t244548, SITE(154947)); t244548; });
(void)({ const Value t244549 = Value(array()); set(self, NM(197), t244549, SITE(154948)); t244549; });
return self;
}
// function 146579
Value w17547(const Call& c) { (void)c;   const double len3_103715 = num(c.fn->held_()[0]);  Value v_103737 = c[0]; 
return Value((num(v_103737) / len3_103715));
}
// ours 147194
Value w17604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104129 = c[0]; Value st6_104130 = c[1]; Value s2_104131 = c[2]; Value ux_104132 = c[3]; Value uz_104133 = c[4]; 
Value v_104134 = ({ const Value t245588[] = {({ const Value t245589 = get(st6_104130, NM(296), SITE(155746)); truthy(t245589) ? t245589 : Value(0.0); })}; call(G.abs11_4844, undefined, t245588, uint32_t(1)); });
if ((less(v_104134, Value(0.3), 0) || !truthy(get(self, NM(81), SITE(155747))))) {
return Value(0.0);
}
Value X_104135 = ({ Value t245590 = get(get(self, NM(81), SITE(155748)), NM(103), SITE(155749)); add(t245590, get(q2_104129, NM(7), SITE(155750))); }); Value len3_104136 = ({ const Value t245591 = get(st6_104130, NM(85), SITE(155751)); truthy(t245591) ? t245591 : Value(4.5); }); Value on14_104137 = Value(function(w17605, "on14", 2, {s2_104131, st6_104130, len3_104136, v_104134, self}, 2));
return Value((truthy(({ const Value t245595[] = {X_104135, get(q2_104129, NM(171), SITE(155753))}; call(on14_104137, undefined, t245595, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t245594 = ux_104132; truthy(t245594) ? t245594 : uz_104133; })) ? (truthy(({ const Value t245592[] = {add(X_104135, Value((num(ux_104132) * 0.5))), ({ Value t245593 = get(q2_104129, NM(171), SITE(155752)); add(t245593, Value((num(uz_104133) * 0.5))); })}; call(on14_104137, undefined, t245592, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// function 147642
Value w17619(const Call& c) { (void)c;     Value i_104267 = c[0]; 
return Value(equal(get(i_104267, NM(83), SITE(156137)), TX(592)));
}
// function 148555
Value w17690(const Call& c) { (void)c;   const double X_104699 = num(c.fn->held_()[0]);  Value i_104700 = c[0]; 
return Value(((X_104699 > (num(get(i_104700, NM(103), SITE(157164))) - 4.0)) && less(Value(X_104699), add(get(i_104700, NM(101), SITE(157165)), Value(4.0)), 0)));
}
// function 150116
Value w17826(const Call& c) { (void)c;   const Value po_105483 = c.fn->held_()[0]; const double k_105495 = num(c.fn->held_()[1]); const Value c2_105492 = c.fn->held_()[2];  const Value t249518 = listOf(c[0]); Value l_105523 = element(t249518, 1.0); Value w_105524 = element(t249518, 2.0); Value e_105525 = element(t249518, 3.0); Value i_105526 = c[1]; 
(void)({ const Value t249519 = po_105483; ({ const Value t249520[] = {listed({element(l_105523, 0.0), element(l_105523, 1.0), element(l_105523, 2.0), Value((num(w_105524) * k_105495))}), Value((4.0 + (num(i_105526) * 4.0)))}; invoke(t249519, NM(76), SITE(159235), t249520, uint32_t(2)); }); });
(void)({ double t249521 = (num(e_105525) * k_105495); f17825(t249521, element(l_105523, 4.0), c2_105492); });
return undefined;
}
// paper 151466
Value w17934(const Call& c) { (void)c;     Value c2_106222 = c[0]; Value w_106223 = c[1]; Value h4_106224 = c[2]; 
(void)(c2_106222 = ({ const Value t251102 = c2_106222; truthy(t251102) ? t251102 : ({ const Value t251100 = global(NM(5), SITE(160637)); ({ const Value t251101[] = {TX(19)}; invoke(t251100, NM(41), SITE(160638), t251101, uint32_t(1)); }); }); }));
if ((less(get(c2_106222, NM(29), SITE(160639)), w_106223, 0) || less(get(c2_106222, NM(42), SITE(160640)), h4_106224, 0))) {
{
(void)({ Value t251104 = c2_106222; ({ const double t251103 = Jmax(num(get(c2_106222, NM(29), SITE(160641))), num(w_106223)); set(t251104, NM(29), Value(t251103), SITE(160642)); t251103; }); });
(void)({ Value t251106 = c2_106222; ({ const double t251105 = Jmax(num(get(c2_106222, NM(42), SITE(160643))), num(h4_106224)); set(t251106, NM(42), Value(t251105), SITE(160644)); t251105; }); });
}
}
return c2_106222;
}
// shrug 151778
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value o_106375 = c[0]; Value u_106376 = c[1]; 
double s2_106377 = ({ Value t251346 = ({ const Value t251344[] = {Value((num(u_106376) * 4.0))}; call(G.ease10_5039, undefined, t251344, uint32_t(1)); }); (num(t251346) * (1.0 - num(({ const Value t251345[] = {Value(((num(u_106376) * 4.0) - 4.4))}; call(G.ease10_5039, undefined, t251345, uint32_t(1)); })))); });
(void)({ const Value t251347[] = {o_106375, Value(G.STAND2_5056), Value((-2.0)), Value((6.0 - (10.0 * s2_106377))), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251347, uint32_t(6)); });
{ double h4_106378 = 9.0;
for (; (h4_106378 < 13.0); (void)(h4_106378 = (h4_106378 + 2.0))) {
{
(void)({ double t251351 = h4_106378; ({ const Value t251350 = ({ const Value t251349[] = {element(o_106375, h4_106378), element(get(G.SPOTS_5070, NM(143), SITE(160811)), 0.0), Value(s2_106377)}; call(G.mix12_5038, undefined, t251349, uint32_t(3)); }); put(o_106375, Value(t251351), t251350); t251350; }); });
(void)({ double t251354 = (h4_106378 + 1.0); ({ const Value t251353 = ({ const Value t251352[] = {element(o_106375, (h4_106378 + 1.0)), Value((num(element(get(G.SPOTS_5070, NM(143), SITE(160812)), 1.0)) - 0.06)), Value(s2_106377)}; call(G.mix12_5038, undefined, t251352, uint32_t(3)); }); put(o_106375, Value(t251354), t251353); t251353; }); });
}
} }
(void)({ const double t251355 = (1.0 + s2_106377); put(o_106375, Value(13.0), Value(t251355)); t251355; });
return undefined;
}
// stroll 152403
Value w17997(const Call& c) { (void)c;     Value by3_106513 = c[0]; 
return made(SHAPE(2454), {TX(638), by3_106513});
}
// exhale 152622
Value w18021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_106594 = c[0]; Value life_106595 = c[1]; Value size2_106596 = c[2]; Value t252036 = c[3]; if (t252036.undef()) t252036 = Value(1.0); Value push_106597 = t252036; 
if (truthy(get(self, NM(1311), SITE(161329)))) {
{
double f3_106602 = (1.0 - num(({ const Value t252037[] = {Value(((num(({ const Value t252038 = get(self, NM(2377), SITE(161330)); truthy(t252038) ? t252038 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp21_5037, undefined, t252037, uint32_t(1)); })));
if (((f3_106602 <= 0.0) || less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(f3_106602), 1))) {
return undefined;
}
(void)(life_106595 = Value((num(life_106595) * (0.3 + (0.25 * f3_106602)))));
(void)(size2_106596 = Value((num(size2_106596) * (0.5 + (0.25 * f3_106602)))));
(void)(push_106597 = Value(1.6));
}
}
Value g_106598 = get(self, NM(3464), SITE(161331)); Value x_106599 = get(self, NM(321), SITE(161332)); bool up6_106600 = equal(get(self, NM(83), SITE(161333)), TX(770)); Value n3_106601 = lengthOf(get(g_106598, NM(1880), SITE(161334)), SITE(161335));
{ double i_106603 = (less(n3_106601, Value(2.0), 1) ? double(i32((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * num(n3_106601))) | i32(0.0)) : 0.0); double k_106604 = 0.0;
for (; (k_106604 < Jmin(num(n3_106601), 2.0)); (k_106604 = (k_106604 + 1.0)), (void)(i_106603 = Jmod((i_106603 + 1.0), num(n3_106601)))) {
{
Value q2_106605 = ({ Value t252040 = get(g_106598, NM(1880), SITE(161336)); element(t252040, i_106603); });
(void)({ const Value t252041 = self; ({ const Value t252042[] = {get(q2_106605, NM(7), SITE(161337)), get(q2_106605, NM(8), SITE(161338))}; invoke(t252041, NM(1145), SITE(161339), t252042, uint32_t(2)); }); });
(void)({ const Value t252043 = self; ({ const Value t252044[] = {type_106594, add(x_106599, get(self, NM(185), SITE(161340))), get(self, NM(881), SITE(161341)), Value(({ Value t252047 = get(self, NM(296), SITE(161342)); (num(t252047) - ({ Value t252046 = (up6_106600 ? Value(0.3) : ({ const Value t252045[] = {Value(0.6), Value(1.6)}; call(G.between4_4578, undefined, t252045, uint32_t(2)); })); (num(t252046) * num(push_106597)); })); })), (up6_106600 ? Value(({ Value t252049 = ({ const Value t252048[] = {Value(1.2), Value(2.4)}; call(G.between4_4578, undefined, t252048, uint32_t(2)); }); (num(t252049) * num(push_106597)); })) : ({ const Value t252050[] = {Value(0.0), Value(0.35)}; call(G.between4_4578, undefined, t252050, uint32_t(2)); })), Value(({ Value t252052 = life_106595; (num(t252052) * num(({ const Value t252051[] = {Value(0.8), Value(1.2)}; call(G.between4_4578, undefined, t252051, uint32_t(2)); }))); })), size2_106596}; invoke(t252043, NM(1033), SITE(161343), t252044, uint32_t(7)); }); });
}
} }
return undefined;
}
// call_ 152825
Value f18041(double n3_106731) { Globals& G = *now_; 
return listed({({ const Value t252596[] = {TX(636)}; call(G.has6_5094, undefined, t252596, uint32_t(1)); }), ({ const Value t252597[] = {TX(636), Value(n3_106731)}; call(G.act_5091, undefined, t252597, uint32_t(2)); }), ({ const Value t252598[] = {TX(2)}; call(G.has6_5094, undefined, t252598, uint32_t(1)); })});
}
// thick 153877
double f18095(Value i_107266, Value n3_107260) { 
return (0.022 + ({ double t254254 = (0.05 * Jmin(1.0, (num(i_107266) / 3.0))); (t254254 * Jmin(1.0, ((((num(n3_107260) - 1.0) - num(i_107266)) / 1.5) + 0.4))); }));
}
// pace 154389
Value w18133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107463 = c[0]; Value v_107464 = c[1]; 
Value m3_107465 = get(self, NM(302), SITE(163814));
if (truthy(m3_107465)) {
{
(void)({ const bool t254922 = true; set(self, NM(3091), Value(t254922), SITE(163815)); t254922; });
(void)({ const Value t254923 = x_107463; set(m3_107465, NM(7), t254923, SITE(163816)); t254923; });
(void)({ const Value t254924 = v_107464; set(m3_107465, NM(2877), t254924, SITE(163817)); t254924; });
(void)({ const double t254926 = ({ const double t254925 = 0.0; set(m3_107465, NM(4), Value(t254925), SITE(163818)); t254925; }); set(m3_107465, NM(3838), Value(t254926), SITE(163819)); t254926; });
}
}
return undefined;
}
// esc 156087
Value w18258(const Call& c) { (void)c;     Value s2_108385 = c[0]; 
return ({ const Value t257598 = ({ const Value t257596 = Value(toStr(s2_108385)); ({ const Value t257597[] = {regex(TX(14121), "g"), TX(14122)}; invoke(t257596, NM(1662), SITE(166432), t257597, uint32_t(2)); }); }); ({ const Value t257599[] = {regex(TX(14123), "g"), TX(14124)}; invoke(t257598, NM(1662), SITE(166433), t257599, uint32_t(2)); }); });
}
// spell2 157153
Value w18392(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108675 = c[0]; 
Value l_108676 = Value(array());
for (Walk t258463(Value(toStr(({ const Value t258464 = s2_108675; !t258464.none() ? t258464 : TX(2); })))); t258463.next();) { Value c2_108677 = t258463.now();
{
Value k_108678 = ({ const Value t258465 = G.ABC_5243; ({ const Value t258466[] = {c2_108677}; invoke(t258465, NM(229), SITE(167274), t258466, uint32_t(1)); }); });
if (less(k_108678, Value(0.0), 3)) {
(void)({ const Value t258467 = l_108676; ({ const Value t258468[] = {k_108678}; invoke(t258467, NM(2), SITE(167275), t258468, uint32_t(1)); }); });
}
}
}
return l_108676;
}
// t 157194
Value w18397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258505 = c[0]; if (t258505.undef()) t258505 = get(get(self, NM(153), SITE(167308)), NM(2227), SITE(167309)); Value c2_108695 = t258505; 
return (equal(get(self, NM(3922), SITE(167311)), null) ? null : Value(((num(c2_108695) - num(get(self, NM(3922), SITE(167310)))) / 1000.0)));
}
// round 157817
Value w18443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108903 = c[0]; Value a2_108904 = c[1]; Value A3_108905 = c[2]; Value out10_108906 = c[3]; Value wall6_108907 = c[4]; 
Value q2_108908 = get(self, NM(610), SITE(167940));
(void)({ const Value t259215 = q2_108908; const Value t259217 = get(t259215, NM(174), SITE(167941)); const Value t259218 = add(t259217, h4_108903); set(t259215, NM(174), t259218, SITE(167942)); t259218; });
Value x_108909 = ({ const Value t259219[] = {Value(({ Value t259220 = get(q2_108908, NM(174), SITE(167943)); (num(t259220) / num(get(q2_108908, NM(807), SITE(167944)))); }))}; call(G.clamp27_5265, undefined, t259219, uint32_t(1)); });
(void)({ const double t259221 = (1.0 - num(x_108909)); set(self, NM(412), Value(t259221), SITE(167945)); t259221; });
(void)({ const double t259222 = (0.6 * num(A3_108905)); set(self, NM(1546), Value(t259222), SITE(167946)); t259222; });
(void)({ const double t259223 = 1.0; set(self, NM(2060), Value(t259223), SITE(167947)); t259223; });
(void)({ const Value t259225 = ({ const Value t259224[] = {Value((num(a2_108904) / 8.0))}; call(G.clamp27_5265, undefined, t259224, uint32_t(1)); }); set(self, NM(219), t259225, SITE(167948)); t259225; });
(void)({ const double t259226 = 1.5; set(self, NM(855), Value(t259226), SITE(167949)); t259226; });
(void)({ const double t259229 = ({ double t259228 = (((-Jsign(num(get(self, NM(866), SITE(167950))))) * 0.6) * num(A3_108905)); (t259228 * num(({ const Value t259227[] = {Value((std::fabs(num(get(self, NM(866), SITE(167951)))) / 2.0))}; call(G.clamp27_5265, undefined, t259227, uint32_t(1)); }))); }); set(self, NM(867), Value(t259229), SITE(167952)); t259229; });
(void)({ const Value t259230 = self; const Value t259232 = get(t259230, NM(866), SITE(167953)); const Value t259233 = add(t259232, Value((num(({ double t259237 = ({ Value t259236 = ({ const Value t259234[] = {out10_108906, Value(((-0.45) * num(A3_108905))), Value((0.45 * num(A3_108905)))}; call(G.clamp27_5265, undefined, t259234, uint32_t(3)); }); (num(t259236) * num(({ const Value t259235[] = {a2_108904, Value(6.0), Value(18.0)}; call(G.ease14_5266, undefined, t259235, uint32_t(3)); }))); }); add(Value(t259237), get(self, NM(867), SITE(167954))); })) * num(h4_108903)))); set(t259230, NM(866), t259233, SITE(167955)); t259233; });
(void)({ const Value t259238 = self; const Value t259240 = get(t259238, NM(8), SITE(167956)); const Value t259241 = add(t259240, Value((num(get(self, NM(866), SITE(167957))) * num(h4_108903)))); set(t259238, NM(8), t259241, SITE(167958)); t259241; });
(void)({ const double t259244 = ({ const double t259243 = ({ const double t259242 = 0.0; set(self, NM(394), Value(t259242), SITE(167959)); t259242; }); set(self, NM(268), Value(t259243), SITE(167960)); t259243; }); set(self, NM(125), Value(t259244), SITE(167961)); t259244; });
{
Value from4_108910 = ({ const Value t259245 = get(q2_108908, NM(123), SITE(167962)); truthy(t259245) ? t259245 : Value(0.0); });
(void)({ const Value t259248 = add(from4_108910, Value(({ double t259247 = (({ Value t259246 = get(q2_108908, NM(762), SITE(167963)); (num(t259246) * num(get(q2_108908, NM(292), SITE(167964)))); }) - num(from4_108910)); (t259247 * (1.0 - Jpow((1.0 - num(x_108909)), 1.8))); }))); set(self, NM(857), t259248, SITE(167965)); t259248; });
}
if ((less(x_108909, Value(1.0), 3) || (less(a2_108904, Value(1.5), 0) && less(get(q2_108908, NM(174), SITE(167966)), Value(0.5), 1)))) {
{
if ((less(x_108909, Value(1.0), 3) || (std::fabs(std::sin((num(get(self, NM(857), SITE(167967))) / 2.0))) < 0.05))) {
{
(void)({ const Value t259249 = null; set(self, NM(610), t259249, SITE(167968)); t259249; });
(void)({ const double t259252 = ({ const double t259251 = ({ const double t259250 = 0.0; set(self, NM(866), Value(t259250), SITE(167969)); t259250; }); set(self, NM(857), Value(t259251), SITE(167970)); t259251; }); set(self, NM(412), Value(t259252), SITE(167971)); t259252; });
}
} else {
(void)({ const Value t259253 = q2_108908; const Value t259255 = get(t259253, NM(174), SITE(167972)); const Value t259256 = add(t259255, Value((1.5 * num(h4_108903)))); set(t259253, NM(174), t259256, SITE(167973)); t259256; });
}
}
}
(void)({ const Value t259257 = self; ({ const Value t259258[] = {wall6_108907, h4_108903}; invoke(t259257, NM(1159), SITE(167974), t259258, uint32_t(2)); }); });
return undefined;
}
// stop 157858
Value w18445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wall6_108916 = c[0]; Value h4_108917 = c[1]; Value hard_108918 = c[2]; Value t259281 = c[3]; if (t259281.undef()) t259281 = Value(0.0); Value push_108919 = t259281; Value t259282 = c[4]; if (t259282.undef()) t259282 = Value(8.0); Value A3_108920 = t259282; 
if (!truthy(wall6_108916)) {
return undefined;
}
double s2_108921 = (({ Value t259284 = get(self, NM(8), SITE(167990)); less(t259284, element(wall6_108916, 0.0), 0); }) ? (-1.0) : (({ Value t259283 = get(self, NM(8), SITE(167989)); less(t259283, element(wall6_108916, 1.0), 1); }) ? 1.0 : 0.0));
if (!truthy(s2_108921)) {
return undefined;
}
(void)({ const Value t259285 = ((s2_108921 < 0.0) ? element(wall6_108916, 0.0) : element(wall6_108916, 1.0)); set(self, NM(8), t259285, SITE(167991)); t259285; });
double u_108922 = (num(get(self, NM(866), SITE(167992))) * s2_108921);
if (truthy(({ const Value t259286 = hard_108918; !truthy(t259286) ? t259286 : Value(!truthy(element(hard_108918, ((s2_108921 < 0.0) ? 0.0 : 1.0)))); }))) {
{
if (!truthy(get(self, NM(2077), SITE(167993)))) {
{
(void)({ const double t259287 = Jmax(u_108922, 0.0); set(self, NM(452), Value(t259287), SITE(167994)); t259287; });
(void)({ const Value t259288 = self; ({ const Value t259289[] = {Value(u_108922), A3_108920}; invoke(t259288, NM(2062), SITE(167995), t259289, uint32_t(2)); }); });
if ((u_108922 > 1.0)) {
(void)({ const Value t259290 = self; const Value t259292 = get(t259290, NM(2057), SITE(167996)); const double t259293 = (num(t259292) - Jmin(5.0, (0.6 * (u_108922 - 1.0)))); set(t259290, NM(2057), Value(t259293), SITE(167997)); t259293; });
}
}
}
(void)({ const double t259294 = s2_108921; set(self, NM(2077), Value(t259294), SITE(167998)); t259294; });
(void)({ const double t259295 = (((-s2_108921) * 0.9) * (less(get(self, NM(2058), SITE(167999)), Value(0.03), 1) ? 0.0 : 1.0)); set(self, NM(866), Value(t259295), SITE(168000)); t259295; });
return undefined;
}
}
(void)({ const Value t259296 = self; ({ const Value t259297[] = {Value(u_108922), A3_108920}; invoke(t259296, NM(2062), SITE(168001), t259297, uint32_t(2)); }); });
{
double p_108923 = Jmax(0.0, (num(push_108919) * s2_108921));
(void)({ const double t259298 = Jmax(num(get(self, NM(2065), SITE(168002))), p_108923); set(self, NM(2065), Value(t259298), SITE(168003)); t259298; });
(void)({ const Value t259299 = self; const Value t259301 = get(t259299, NM(1546), SITE(168004)); const Value t259302 = add(t259301, Value((1.1 * p_108923))); set(t259299, NM(1546), t259302, SITE(168005)); t259302; });
}
if ((u_108922 > 0.0)) {
{
if (((u_108922 > 0.25) && !less(({ Value t259304; t259304 = ({ const Value t259305 = get(self, NM(860), SITE(168006)); if (t259305.none()) goto L259303; get(t259305, NM(296), SITE(168007)); }); L259303: t259304; }), Value(u_108922), 1))) {
(void)({ const Value t259306 = made(SHAPE(804), {Value((-s2_108921)), Value(u_108922)}); set(self, NM(860), t259306, SITE(168008)); t259306; });
}
(void)({ const Value t259307 = self; const Value t259309 = get(t259307, NM(1546), SITE(168009)); const Value t259310 = add(t259309, Value(((0.5 * u_108922) / num(h4_108917)))); set(t259307, NM(1546), t259310, SITE(168010)); t259310; });
(void)({ const double t259311 = ((-s2_108921) * ((u_108922 > 0.6) ? (0.22 * u_108922) : 0.0)); set(self, NM(866), Value(t259311), SITE(168011)); t259311; });
}
}
return undefined;
}
// hasPace 157899
Value w18450(const Call& c) { Globals& G = *now_; (void)c;     Value i_108930 = c[0]; 
return Value((!!truthy(element(G.PACE5_5249, i_108930)) && !!truthy(({ const Value t259317[] = {i_108930}; call(G.carOf_5284, undefined, t259317, uint32_t(1)); }))));
}
// clock 158568
Value w18497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109270 = get(self, NM(126), SITE(168740)); Value t_109271 = ({ const Value t260060 = global(NM(218), SITE(168741)); invoke(t260060, NM(219), SITE(168742), nullptr, uint32_t(0)); });
if ((!truthy(get(n3_109270, NM(220), SITE(168743))) || !equal(get(n3_109270, NM(1145), SITE(168744)), Value(5.0)))) {
(void)({ const bool t260061 = true; set(self, NM(459), Value(t260061), SITE(168745)); t260061; });
}
if (truthy(get(self, NM(459), SITE(168746)))) {
return add(get(self, NM(442), SITE(168747)), t_109271);
}
Value c2_109272 = get(n3_109270, NM(2227), SITE(168748));
(void)({ const double t260062 = (num(c2_109272) - num(t_109271)); set(self, NM(442), Value(t260062), SITE(168749)); t260062; });
return c2_109272;
}
// choose 158843
Value w18535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109344 = c[0]; 
bool mine7_109345 = (equal(v_109344, TX(14308)) || equal(v_109344, TX(14310)));
if (equal(get(self, NM(2537), SITE(169088)), v_109344)) {
return Value(true);
}
if (truthy(get(self, NM(2537), SITE(169089)))) {
(void)({ const Value t260372 = self; invoke(t260372, NM(101), SITE(169090), nullptr, uint32_t(0)); });
}
if ((!mine7_109345 || !truthy(call(G.net3_5201, undefined, nullptr, uint32_t(0))))) {
return Value(false);
}
(void)({ const Value t260373 = v_109344; set(self, NM(2537), t260373, SITE(169091)); t260373; });
(void)({ const Value t260374 = self; invoke(t260374, NM(1148), SITE(169092), nullptr, uint32_t(0)); });
return Value(true);
}
// skyOf 158942
Value w18543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109368 = c[0]; 
Value t_109369 = get(get(self, NM(60), SITE(169223)), NM(3870), SITE(169224)); double h4_109370 = num(({ const Value t260475 = n3_109368; ({ const Value t260476[] = {TX(14320)}; invoke(t260475, NM(3975), SITE(169225), t260476, uint32_t(1)); }); })); double w_109371 = num(({ const Value t260477 = n3_109368; ({ const Value t260478[] = {TX(14321)}; invoke(t260477, NM(3975), SITE(169226), t260478, uint32_t(1)); }); })); Value k_109372 = add(add(({ const Value t260479 = n3_109368; ({ const Value t260480[] = {TX(14320)}; invoke(t260479, NM(3975), SITE(169227), t260480, uint32_t(1)); }); }), TX(1)), Value(w_109371));
if ((((!truthy(({ const Value t260481 = n3_109368; ({ const Value t260482[] = {TX(14320)}; invoke(t260481, NM(3975), SITE(169228), t260482, uint32_t(1)); }); })) || !((h4_109370 >= 0.0) && (h4_109370 < 24.01))) || !((w_109371 >= 0.0) && (w_109371 < 18.0))) || (equal(({ Value t260484; t260484 = ({ const Value t260485 = get(self, NM(459), SITE(169229)); if (t260485.none()) goto L260483; get(t260485, NM(152), SITE(169230)); }); L260483: t260484; }), k_109372) && ({ Value t260486 = get(get(self, NM(459), SITE(169231)), NM(515), SITE(169232)); equal(t260486, get(t_109369, NM(515), SITE(169233))); })))) {
return undefined;
}
(void)({ const Value t260487 = t_109369; invoke(t260487, NM(137), SITE(169234), nullptr, uint32_t(0)); });
(void)({ const Value t260492 = made(SHAPE(2558), {k_109372, ({ const Value t260491 = ({ Value t260489; t260489 = ({ const Value t260490 = get(self, NM(459), SITE(169235)); if (t260490.none()) goto L260488; get(t260490, NM(140), SITE(169236)); }); L260488: t260489; }); !t260491.none() ? t260491 : get(t_109369, NM(633), SITE(169237)); }), get(t_109369, NM(515), SITE(169238))}); set(self, NM(459), t260492, SITE(169239)); t260492; });
(void)({ const double t260493 = h4_109370; set(t_109369, NM(633), Value(t260493), SITE(169240)); t260493; });
(void)({ const Value t260494 = null; set(t_109369, NM(1231), t260494, SITE(169241)); t260494; });
(void)({ const Value t260495 = get(t_109369, NM(2475), SITE(169242)); ({ const Value t260496[] = {Value(double(i32(w_109371) | i32(0.0))), Value(true)}; invoke(t260495, NM(691), SITE(169243), t260496, uint32_t(2)); }); });
return undefined;
}
// btn 158964
Value f18546(Value v_109383, Value t_109384, Value main_109385) { 
return glue({TX(14342), (truthy(main_109385) ? TX(14343) : TX(2)), TX(14344), v_109383, TX(5098), t_109384, TX(5149)});
}
// smile 159255
Value w18576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260862 = G.SMILE_5350; ({ const Value t260863[] = {({ const Value t260864[] = {get(self, NM(1146), SITE(169749))}; call(G.bodyOf_127, undefined, t260864, uint32_t(1)); })}; invoke(t260862, NM(84), SITE(169750), t260863, uint32_t(1)); }); });
}
// function 160228
Value w18690(const Call& c) { (void)c;     Value e_109831 = c[0]; 
return Value(({ double t262417 = (({ Value t262416 = ({ Value t262413 = ({ const Value t262409 = e_109831; ({ const Value t262410[] = {TX(486)}; invoke(t262409, NM(81), SITE(171173), t262410, uint32_t(1)); }); }); add(t262413, ({ const Value t262411 = e_109831; ({ const Value t262412[] = {Value(350.0)}; invoke(t262411, NM(450), SITE(171174), t262412, uint32_t(1)); }); })); }); (num(t262416) * num(({ const Value t262414 = e_109831; ({ const Value t262415[] = {Value(0.0), Value(5.0)}; invoke(t262414, NM(624), SITE(171175), t262415, uint32_t(2)); }); }))); }) * 0.7); (t262417 * double(less(get(e_109831, NM(140), SITE(171176)), Value(1700.0), 0))); }));
}
// function 160352
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value e_109946 = c[0]; 
return Value(({ double t263239 = (({ double t263238 = (truthy(({ const Value t263236 = ({ const Value t263233 = e_109946; ({ const Value t263234[] = {TX(2057)}; invoke(t263233, NM(81), SITE(171576), t263234, uint32_t(1)); }); }); truthy(t263236) ? t263236 : ({ const Value t263235[] = {e_109946, TX(2107), TX(2108)}; call(G.at16_5367, undefined, t263235, uint32_t(3)); }); })) ? 1.0 : 0.0); (t263238 * num(({ const Value t263237[] = {e_109946, Value(3.0), Value(6.0)}; call(G.airy_5372, undefined, t263237, uint32_t(3)); }))); }) * 0.6); (t263239 * double(less(get(e_109946, NM(140), SITE(171577)), Value(2000.0), 0))); }));
}
// function 160524
Value w18916(const Call& c) { (void)c;     Value e_110065 = c[0]; 
return Value((({ double t263895 = ({ Value t263893 = ({ const Value t263889 = e_110065; ({ const Value t263890[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t263889, NM(652), SITE(171870), t263890, uint32_t(3)); }); }); (num(t263893) * num(({ const Value t263891 = e_110065; ({ const Value t263892[] = {TX(265), TX(14449), TX(179)}; invoke(t263891, NM(81), SITE(171871), t263892, uint32_t(3)); }); }))); }); (t263895 * num(({ Value t263894 = get(e_110065, NM(502), SITE(171872)); add(t263894, get(e_110065, NM(426), SITE(171873))); }))); }) * 0.7));
}
// function 160530
Value w18922(const Call& c) { (void)c;     Value e_110071 = c[0]; 
return Value((({ double t263930 = ({ Value t263927 = get(e_110071, NM(1751), SITE(171888)); (num(t263927) * num(({ Value t263926 = ({ Value t263925 = get(e_110071, NM(549), SITE(171889)); add(t263925, get(e_110071, NM(426), SITE(171890))); }); add(t263926, Value((0.3 * num(get(e_110071, NM(502), SITE(171891)))))); }))); }); (t263930 * num(({ const Value t263928 = e_110071; ({ const Value t263929[] = {Value(120.0), Value(190.0)}; invoke(t263928, NM(652), SITE(171892), t263929, uint32_t(2)); }); }))); }) * 1.6));
}
// second 162712
Value w19276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t268065 = ({ const Value t268063 = global(NM(50), SITE(175504)); ({ const Value t268064[] = {get(self, NM(219), SITE(175505))}; invoke(t268063, NM(112), SITE(175506), t268064, uint32_t(1)); }); }); ({ const Value t268066[] = {Value(function(w19277, "", 1, {}, 2))}; invoke(t268065, NM(208), SITE(175507), t268066, uint32_t(1)); }); });
}
// function 162849
Value w19306(const Call& c) { (void)c;     Value e_111202 = c[0]; 
return ({ const Value t268364 = global(NM(2510), SITE(175719)); ({ const Value t268365[] = {TX(14560), e_111202}; invoke(t268364, NM(32), SITE(175720), t268365, uint32_t(2)); }); });
}
// function 163025
Value w19367(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_111354 = c.fn->held_()[0];  Value a2_111355 = c[0]; Value v_111356 = c[1]; 
return add(a2_111355, ({ const Value t268793 = ({ Value t268790; t268790 = lengthOf(({ const Value t268791 = element(v_111356, k2_111354); if (t268791.none()) goto L268789; ({ const Value t268792[] = {Value(function(w19368, "", 1, {self}, 2))}; invoke(t268791, NM(70), SITE(176030), t268792, uint32_t(1)); }); }), SITE(176031)); L268789: t268790; }); truthy(t268793) ? t268793 : Value(0.0); }));
}
// step 164303
Value w19455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111880 = c[0]; Value t270404 = c[1]; if (t270404.undef()) t270404 = Value(object()); const Value t270405 = t270404; needObject(t270405); Value t270406 = get(t270405, NM(1274), SITE(177387)); if (t270406.undef()) t270406 = Value(true); Value strip6_111881 = t270406; Value t270407 = get(t270405, NM(654), SITE(177388)); if (t270407.undef()) t270407 = Value(false); Value race2_111882 = t270407; Value t270408 = get(t270405, NM(2539), SITE(177389)); if (t270408.undef()) t270408 = null; Value send2_111883 = t270408; Value t270409 = get(t270405, NM(1912), SITE(177390)); if (t270409.undef()) t270409 = Value(0.0); Value pos_111884 = t270409; Value t270410 = get(t270405, NM(296), SITE(177391)); if (t270410.undef()) t270410 = Value(0.0); Value v_111885 = t270410; 
(void)({ const Value t270411 = strip6_111881; set(self, NM(1274), t270411, SITE(177392)); t270411; });
(void)({ const Value t270412 = pos_111884; set(self, NM(81), t270412, SITE(177393)); t270412; });
(void)({ const Value t270413 = v_111885; set(self, NM(1119), t270413, SITE(177394)); t270413; });
Value T6_111886 = get(self, NM(3870), SITE(177395));
(void)({ const Value t270414 = T6_111886; invoke(t270414, NM(137), SITE(177396), nullptr, uint32_t(0)); });
Value w_111887 = get(T6_111886, NM(515), SITE(177397));
(void)({ const Value t270415 = self; const Value t270417 = get(t270415, NM(507), SITE(177398)); const Value t270418 = add(t270417, dt_111880); set(t270415, NM(507), t270418, SITE(177399)); t270418; });
(void)({ const Value t270419 = dt_111880; set(self, NM(1315), t270419, SITE(177400)); t270419; });
Value rate_111888 = ({ Value t270420 = get(get(T6_111886, NM(76), SITE(177401)), NM(721), SITE(177402)); f2041(w_111887, t270420, get(T6_111886, NM(633), SITE(177403))); });
(void)({ const Value t270422 = ({ const Value t270421[] = {get(T6_111886, NM(633), SITE(177404)), rate_111888, dt_111880}; call(G.clock2_1422, undefined, t270421, uint32_t(3)); }); set(T6_111886, NM(633), t270422, SITE(177405)); t270422; });
if ((!equal(get(self, NM(515), SITE(177406)), w_111887) || (std::fabs(({ Value t270423 = get(self, NM(123), SITE(177407)); (num(t270423) - num(get(T6_111886, NM(1912), SITE(177408)))); })) > 500.0))) {
{
(void)({ const Value t270424 = w_111887; set(self, NM(515), t270424, SITE(177409)); t270424; });
(void)({ const Value t270425 = get(T6_111886, NM(1912), SITE(177410)); set(self, NM(123), t270425, SITE(177411)); t270425; });
(void)({ const Value t270428 = ({ const Value t270426 = self; ({ const Value t270427[] = {w_111887, get(T6_111886, NM(1912), SITE(177412))}; invoke(t270426, NM(2954), SITE(177413), t270427, uint32_t(2)); }); }); set(self, NM(103), t270428, SITE(177414)); t270428; });
(void)({ const Value t270431 = ({ const Value t270429 = self; ({ const Value t270430[] = {w_111887}; invoke(t270429, NM(137), SITE(177415), t270430, uint32_t(1)); }); }); set(self, NM(212), t270431, SITE(177416)); t270431; });
(void)({ const Value t270433 = ({ const Value t270432[] = {get(self, NM(212), SITE(177417))}; construct(G.View_2420, t270432, uint32_t(1)); }); set(self, NM(545), t270433, SITE(177418)); t270433; });
(void)({ const Value t270436 = ({ const Value t270434[] = {({ const Value t270435[] = {w_111887}; call(G.siteOf_4415, undefined, t270435, uint32_t(1)); }), Value(Jround(num(get(self, NM(103), SITE(177419)))))}; construct(G.Cast_4607, t270434, uint32_t(2)); }); set(self, NM(234), t270436, SITE(177420)); t270436; });
}
}
Value o_111889 = ({ const Value t270437 = get(T6_111886, NM(2475), SITE(177421)); ({ const Value t270438[] = {dt_111880, made(SHAPE(2679), {get(self, NM(103), SITE(177422)), Value(0.0), get(T6_111886, NM(633), SITE(177423)), rate_111888})}; invoke(t270437, NM(655), SITE(177424), t270438, uint32_t(2)); }); });
(void)({ const Value t270443 = ({ const bool t270442 = !truthy(get(self, NM(2369), SITE(177425))); !t270442 ? Value(t270442) : ({ const bool t270441 = !!truthy(race2_111882); t270441 ? Value(t270441) : ({ const Value t270439 = G.FAIR_5459; ({ const Value t270440[] = {get(get(T6_111886, NM(2475), SITE(177426)), NM(3192), SITE(177427))}; invoke(t270439, NM(443), SITE(177428), t270440, uint32_t(1)); }); }); }); }); set(self, NM(1268), t270443, SITE(177429)); t270443; });
Value h4_111890 = ({ const Value t270445 = ({ Obj* t270444 = object(4); copyInto(t270444, o_111889); t270444->put(NM(42), Value(0.0)); t270444->put(NM(648), Value(0.0)); t270444->put(NM(695), null); Value{t270444}; }); set(self, NM(504), t270445, SITE(177430)); t270445; });
if (truthy(get(self, NM(1268), SITE(177431)))) {
{
(void)({ const double t270460 = ({ const double t270459 = ({ const double t270458 = ({ const double t270457 = ({ const double t270456 = ({ const double t270455 = ({ const double t270454 = ({ const double t270453 = ({ const double t270452 = ({ const double t270451 = ({ const double t270450 = ({ const double t270449 = ({ const double t270448 = ({ const double t270447 = ({ const double t270446 = 0.0; set(h4_111890, NM(433), Value(t270446), SITE(177432)); t270446; }); set(h4_111890, NM(915), Value(t270447), SITE(177433)); t270447; }); set(h4_111890, NM(3189), Value(t270448), SITE(177434)); t270448; }); set(h4_111890, NM(1393), Value(t270449), SITE(177435)); t270449; }); set(h4_111890, NM(493), Value(t270450), SITE(177436)); t270450; }); set(h4_111890, NM(769), Value(t270451), SITE(177437)); t270451; }); set(h4_111890, NM(744), Value(t270452), SITE(177438)); t270452; }); set(h4_111890, NM(729), Value(t270453), SITE(177439)); t270453; }); set(h4_111890, NM(2018), Value(t270454), SITE(177440)); t270454; }); set(h4_111890, NM(1286), Value(t270455), SITE(177441)); t270455; }); set(h4_111890, NM(1466), Value(t270456), SITE(177442)); t270456; }); set(h4_111890, NM(1271), Value(t270457), SITE(177443)); t270457; }); set(h4_111890, NM(564), Value(t270458), SITE(177444)); t270458; }); set(h4_111890, NM(1376), Value(t270459), SITE(177445)); t270459; }); set(h4_111890, NM(542), Value(t270460), SITE(177446)); t270460; });
(void)({ const double t270461 = Jmin(num(get(h4_111890, NM(1255), SITE(177447))), 0.25); set(h4_111890, NM(1255), Value(t270461), SITE(177448)); t270461; });
(void)({ const double t270463 = Jmin(num(({ const Value t270462 = get(h4_111890, NM(1285), SITE(177449)); truthy(t270462) ? t270462 : Value(0.0); })), 0.25); set(h4_111890, NM(1285), Value(t270463), SITE(177450)); t270463; });
(void)({ const Value t270465 = ({ const Value t270464[] = {get(h4_111890, NM(505), SITE(177451)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t270464, uint32_t(3)); }); set(h4_111890, NM(505), t270465, SITE(177452)); t270465; });
(void)({ const double t270466 = 0.0; set(h4_111890, NM(271), Value(t270466), SITE(177453)); t270466; });
(void)({ const double t270467 = Jmin(num(get(h4_111890, NM(541), SITE(177454))), 4.0); set(h4_111890, NM(541), Value(t270467), SITE(177455)); t270467; });
(void)({ const double t270468 = 0.0; set(h4_111890, NM(1377), Value(t270468), SITE(177456)); t270468; });
(void)({ const double t270469 = Jmax(num(get(h4_111890, NM(730), SITE(177457))), 2500.0); set(h4_111890, NM(730), Value(t270469), SITE(177458)); t270469; });
}
}
if (truthy(get(self, NM(2369), SITE(177459)))) {
{
(void)({ const double t270470 = Jmin(Jmax(num(get(h4_111890, NM(542), SITE(177460))), 0.16), 0.3); set(h4_111890, NM(542), Value(t270470), SITE(177461)); t270470; });
(void)({ const double t270483 = ({ const double t270482 = ({ const double t270481 = ({ const double t270480 = ({ const double t270479 = ({ const double t270478 = ({ const double t270477 = ({ const double t270476 = ({ const double t270475 = ({ const double t270474 = ({ const double t270473 = ({ const double t270472 = ({ const double t270471 = 0.0; set(h4_111890, NM(769), Value(t270471), SITE(177462)); t270471; }); set(h4_111890, NM(1377), Value(t270472), SITE(177463)); t270472; }); set(h4_111890, NM(271), Value(t270473), SITE(177464)); t270473; }); set(h4_111890, NM(433), Value(t270474), SITE(177465)); t270474; }); set(h4_111890, NM(3189), Value(t270475), SITE(177466)); t270475; }); set(h4_111890, NM(1393), Value(t270476), SITE(177467)); t270476; }); set(h4_111890, NM(493), Value(t270477), SITE(177468)); t270477; }); set(h4_111890, NM(1286), Value(t270478), SITE(177469)); t270478; }); set(h4_111890, NM(1466), Value(t270479), SITE(177470)); t270479; }); set(h4_111890, NM(1271), Value(t270480), SITE(177471)); t270480; }); set(h4_111890, NM(564), Value(t270481), SITE(177472)); t270481; }); set(h4_111890, NM(1376), Value(t270482), SITE(177473)); t270482; }); set(h4_111890, NM(1111), Value(t270483), SITE(177474)); t270483; });
(void)({ const double t270485 = ({ const double t270484 = G.FILM_5185; set(h4_111890, NM(744), Value(t270484), SITE(177475)); t270484; }); set(h4_111890, NM(2018), Value(t270485), SITE(177476)); t270485; });
(void)({ const double t270486 = 0.85; set(h4_111890, NM(729), Value(t270486), SITE(177477)); t270486; });
(void)({ const Value t270488 = ({ const Value t270487[] = {get(h4_111890, NM(505), SITE(177478)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t270487, uint32_t(3)); }); set(h4_111890, NM(505), t270488, SITE(177479)); t270488; });
(void)({ const double t270489 = Jmin(num(get(h4_111890, NM(541), SITE(177480))), 4.0); set(h4_111890, NM(541), Value(t270489), SITE(177481)); t270489; });
(void)({ const double t270490 = Jmax(num(get(h4_111890, NM(730), SITE(177482))), 2500.0); set(h4_111890, NM(730), Value(t270490), SITE(177483)); t270490; });
}
}
if (truthy(({ const Value t270491 = strip6_111881; !truthy(t270491) ? t270491 : get(self, NM(4190), SITE(177484)); }))) {
{
(void)({ const bool t270492 = true; set(self, NM(1268), Value(t270492), SITE(177485)); t270492; });
for (Walk t270493(listed({TX(12055), TX(14626), TX(12056), TX(1955), TX(1968), TX(14627), TX(14628), TX(1280), TX(14629), TX(4925), TX(2766), TX(2332), TX(14630), TX(1813), TX(1824), TX(117), TX(1801), TX(14631), TX(3246), TX(79), TX(14632), TX(14633), TX(14634), TX(14635), TX(1672), TX(1953), TX(52)})); t270493.next();) { Value k_111892 = t270493.now();
if (truthy(element(h4_111890, k_111892))) {
(void)({ const double t270494 = 0.0; put(h4_111890, k_111892, Value(t270494)); t270494; });
}
}
(void)({ const double t270495 = 17.0; set(h4_111890, NM(608), Value(t270495), SITE(177486)); t270495; });
(void)({ const double t270496 = 900.0; set(h4_111890, NM(730), Value(t270496), SITE(177487)); t270496; });
(void)({ const double t270497 = 0.1; set(h4_111890, NM(612), Value(t270497), SITE(177488)); t270497; });
(void)({ const double t270498 = 1.0; set(h4_111890, NM(551), Value(t270498), SITE(177489)); t270498; });
(void)({ const double t270499 = 1.0; set(h4_111890, NM(491), Value(t270499), SITE(177490)); t270499; });
}
}
double aim3_111891 = ({ Value t270510 = ({ const Value t270500[] = {Value(({ double t270507 = ({ double t270505 = ({ double t270504 = ({ double t270503 = (1.0 - (0.75 * num(({ const Value t270501[] = {get(h4_111890, NM(542), SITE(177491)), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t270501, uint32_t(3)); })))); (t270503 - (0.5 * num(({ const Value t270502[] = {get(h4_111890, NM(1286), SITE(177492)), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t270502, uint32_t(3)); })))); }); (t270504 - (0.4 * num(get(h4_111890, NM(1376), SITE(177493))))); }); (t270505 - (0.5 * num(get(h4_111890, NM(564), SITE(177494))))); }); (t270507 - (0.35 * num(({ const Value t270506[] = {Value((-num(get(h4_111890, NM(608), SITE(177495))))), Value(0.0), Value(10.0)}; call(G.ease_267, undefined, t270506, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t270500, uint32_t(1)); }); (num(t270510) * num(({ const Value t270508[] = {Value(1.0), Value(0.8), ({ const Value t270509[] = {get(h4_111890, NM(1255), SITE(177496)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t270509, uint32_t(3)); })}; call(G.mix3_265, undefined, t270508, uint32_t(3)); }))); });
(void)({ const Value t270511 = self; const Value t270513 = get(t270511, NM(3141), SITE(177497)); const Value t270514 = add(t270513, Value(({ double t270515 = (Jmax(0.05, aim3_111891) - num(get(self, NM(3141), SITE(177498)))); (t270515 * (1.0 - std::exp(((-num(dt_111880)) / 20.0)))); }))); set(t270511, NM(3141), t270514, SITE(177499)); t270514; });
if (truthy(({ const Value t270520 = send2_111883; !truthy(t270520) ? t270520 : Value((Jmod(({ const Value t270516 = self; const double t270518 = num(get(t270516, NM(126), SITE(177500))); const double t270519 = (t270518 + 1.0); set(t270516, NM(126), Value(t270519), SITE(177501)); t270518; }), 10.0) == 0.0)); }))) {
(void)({ const Value t270521 = self; ({ const Value t270522[] = {send2_111883, strip6_111881}; invoke(t270521, NM(2356), SITE(177502), t270522, uint32_t(2)); }); });
}
return h4_111890;
}
// q2 164775
Value f19526(Value d_112241, Value L5_112188, Value S44_112193, Value lit8_112191, Value cover3_112201, Value snow2_112194, Value hz_112200, Value here3_112189) { Globals& G = *now_; 
Value p_112242 = ({ const Value t271416[] = {({ const Value t271417 = L5_112188; ({ const Value t271418[] = {get(S44_112193, NM(907), SITE(178263))}; invoke(t271417, NM(193), SITE(178264), t271418, uint32_t(1)); }); }), get(S44_112193, NM(907), SITE(178265)), Value((0.4 * num(lit8_112191)))}; call(G.mixc3_2579, undefined, t271416, uint32_t(3)); });
return ({ const Value t271419[] = {({ const Value t271420[] = {(less(cover3_112201, Value(0.02), 1) ? ({ const Value t271421[] = {p_112242, snow2_112194, Value((0.9 * num(cover3_112201)))}; call(G.mixc3_2579, undefined, t271421, uint32_t(3)); }) : p_112242), get(L5_112188, NM(506), SITE(178266)), f19522(d_112241, here3_112189)}; call(G.mixc3_2579, undefined, t271420, uint32_t(3)); })}; call(G.css2_2578, undefined, t271419, uint32_t(1)); });
}
// function 165621
Value w19606(const Call& c) { (void)c;   const Value t_112652 = c.fn->held_()[0];  Value m4_112668 = c[0]; 
return Value((!truthy(element(m4_112668, 4.0)) || ((num(t_112652) - num(element(m4_112668, 3.0))) < 3.0)));
}
// deep3 165952
Value w19641(const Call& c) { (void)c;     Value q2_112801 = c[0]; 
return Value((less(q2_112801, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_112801)) / 16.0)))) : (0.35 * std::exp((num(q2_112801) / 9.0)))));
}
// room 167142
Value w19725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113277 = c[0]; Value v_113278 = c[1]; Value q2_113279 = c[2]; Value T6_113280 = c[3]; Value h4_113281 = c[4]; 
Value C7_113282 = ({ Value t274004; t274004 = ({ const Value t274005 = get(get(self, NM(3870), SITE(180768)), NM(2540), SITE(180769)); if (t274005.none()) goto L274003; get(t274005, NM(1831), SITE(180770)); }); L274003: t274004; }); Value y_113283 = get(get(self, NM(150), SITE(180771)), NM(8), SITE(180772)); double half6_113284 = ({ double t274007 = ({ double t274006 = G.LANE_288; (t274006 * (num(get(q2_113279, NM(126), SITE(180773))) - 1.0)); }); (t274007 + G.HALF_290); }); bool shut3_113285 = less(get(q2_113279, NM(740), SITE(180774)), Value(0.02), 1); bool apart4_113286 = (!shut3_113285 && less(get(q2_113279, NM(1430), SITE(180775)), Value(1.0), 1));
Value r4_113287 = add(Value((-({ double t274009 = G.OURS_289; (t274009 - num(({ const Value t274008[] = {q2_113279}; call(G.nearOf_298, undefined, t274008, uint32_t(1)); }))); }))), h4_113281); double l_113288 = (({ Value t274011 = ({ const Value t274010[] = {q2_113279}; call(G.farOf_299, undefined, t274010, uint32_t(1)); }); (num(t274011) - G.OURS_289); }) - num(h4_113281));
if (shut3_113285) {
(void)(l_113288 = (half6_113284 - num(h4_113281)));
} else {
if (apart4_113286) {
{
if (less(y_113283, Value((half6_113284 + (num(get(q2_113279, NM(1430), SITE(180776))) / 2.0))), 0)) {
(void)(l_113288 = ((half6_113284 - num(h4_113281)) + 0.2));
} else {
(void)(r4_113287 = Value((num(add(add(Value(half6_113284), get(q2_113279, NM(1430), SITE(180777))), h4_113281)) - 0.2)));
}
}
}
}
if (truthy(({ const Value t274015 = ({ Value t274013; t274013 = ({ const Value t274014 = C7_113282; if (t274014.none()) goto L274012; get(t274014, NM(81), SITE(180778)); }); L274012: t274013; }); !truthy(t274015) ? t274015 : Value(!apart4_113286); }))) {
{
Value m3_113293 = get(({ const Value t274016 = C7_113282; ({ const Value t274017[] = {s2_113277}; invoke(t274016, NM(81), SITE(180779), t274017, uint32_t(1)); }); }), NM(647), SITE(180780));
if (truthy(m3_113293)) {
{
(void)(r4_113287 = add(Value((-num(element(m3_113293, 0.0)))), h4_113281));
(void)(l_113288 = ({ double t274018 = l_113288; Jmax(t274018, (num(element(m3_113293, 1.0)) - num(h4_113281))); }));
}
}
}
}
Value w_113289 = ({ const Value t274019 = T6_113280; ({ const Value t274020[] = {s2_113277, v_113278, q2_113279}; invoke(t274019, NM(1986), SITE(180781), t274020, uint32_t(3)); }); });
double wr_113290 = (2.4 * num(({ const Value t274021 = T6_113280; ({ const Value t274022[] = {s2_113277, v_113278}; invoke(t274021, NM(611), SITE(180782), t274022, uint32_t(2)); }); }))); Value wl_113291 = Value((shut3_113285 ? ((half6_113284 - num(h4_113281)) - 0.08) : ({ double t274025 = l_113288; Jmax(t274025, ((num(({ const Value t274023 = T6_113280; ({ const Value t274024[] = {s2_113277, v_113278, Value((-1.0))}; invoke(t274023, NM(3111), SITE(180783), t274024, uint32_t(3)); }); })) - 0.08) - num(h4_113281))); })));
Value ends4_113292 = listed({Value(false), Value(shut3_113285)});
if (((!shut3_113285 && !equal(({ const Value t274026 = get(T6_113280, NM(1520), SITE(180784)); ({ const Value t274027[] = {s2_113277, Value((4.0 * std::fabs(num(v_113278))))}; invoke(t274026, NM(740), SITE(180785), t274027, uint32_t(2)); }); }), null)) && ({ double t274028 = ((half6_113284 - num(h4_113281)) - 0.08); less(Value(t274028), wl_113291, 2); }))) {
{
(void)(wl_113291 = Value(((half6_113284 - num(h4_113281)) - 0.08)));
(void)({ const bool t274029 = true; put(ends4_113292, Value(1.0), Value(t274029)); t274029; });
}
}
if (truthy(w_113289)) {
{
double a2_113294 = (2.4 * num(element(w_113289, 0.0))); Value b_113295 = ({ const Value t274030[] = {q2_113279, element(w_113289, 1.0)}; call(G.oursAt_297, undefined, t274030, uint32_t(2)); });
if ((a2_113294 >= wr_113290)) {
{
(void)(wr_113290 = a2_113294);
(void)({ const bool t274031 = true; put(ends4_113292, Value(0.0), Value(t274031)); t274031; });
}
}
if (less(b_113295, wl_113291, 2)) {
{
(void)(wl_113291 = b_113295);
(void)({ const bool t274032 = true; put(ends4_113292, Value(1.0), Value(t274032)); t274032; });
}
}
}
}
{
Value b_113296 = ({ const Value t274033 = self; ({ const Value t274034[] = {s2_113277, Value(1.0), T6_113280}; invoke(t274033, NM(1156), SITE(180786), t274034, uint32_t(3)); }); }); Value c2_113297 = ({ const Value t274035 = self; ({ const Value t274036[] = {s2_113277, Value((-1.0)), T6_113280}; invoke(t274035, NM(1156), SITE(180787), t274036, uint32_t(3)); }); });
if (truthy(b_113296)) {
{
double a2_113298 = ({ Value t274037 = r4_113287; (num(t274037) - num(get(b_113296, NM(8), SITE(180788)))); });
if ((wr_113290 <= (a2_113298 + 0.6))) {
{
(void)(wr_113290 = Jmax(wr_113290, a2_113298));
(void)({ const bool t274038 = true; put(ends4_113292, Value(0.0), Value(t274038)); t274038; });
}
}
}
}
if (truthy(({ const Value t274040 = ({ const Value t274039 = c2_113297; !truthy(t274039) ? t274039 : Value(!shut3_113285); }); !truthy(t274040) ? t274040 : Value(!apart4_113286); }))) {
{
Value a2_113299 = ({ double t274043 = (({ Value t274042 = ({ const Value t274041[] = {q2_113279}; call(G.farOf_299, undefined, t274041, uint32_t(1)); }); (num(t274042) - G.OURS_289); }) - num(h4_113281)); add(Value(t274043), get(c2_113297, NM(8), SITE(180789))); });
if (({ Value t274044 = wl_113291; less(t274044, Value((num(a2_113299) - 0.6)), 3); })) {
{
(void)(wl_113291 = Value(Jmin(num(wl_113291), num(a2_113299))));
(void)({ const bool t274045 = true; put(ends4_113292, Value(1.0), Value(t274045)); t274045; });
}
}
}
}
}
(void)(wr_113290 = ({ double t274046 = wr_113290; Jmin(Jmin(t274046, 0.0), num(add(r4_113287, Value(0.3)))); }));
return made(SHAPE(2720), {listed({r4_113287, Value(l_113288)}), listed({Value(wr_113290), wl_113291}), ends4_113292});
}
// end2 167923
Value w19784(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at19_113559 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_113560 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_113563 = c[0]; 
if (truthy(({ const Value t275256 = at19_113559->v; !truthy(t275256) ? t275256 : Value(({ Value t275255 = get(e_113563, NM(2575), SITE(182029)); equal(t275255, get(at19_113559->v, NM(80), SITE(182030))); })); }))) {
{
if ((!truthy(get(at19_113559->v, NM(1878), SITE(182031))) && (({ Value t275258 = ({ const Value t275257[] = {e_113563}; call(G.fingerTime_51, undefined, t275257, uint32_t(1)); }); (num(t275258) - num(get(at19_113559->v, NM(174), SITE(182032)))); }) < 300.0))) {
{
Value n3_113564 = ({ const Value t275259 = global(NM(218), SITE(182033)); invoke(t275259, NM(219), SITE(182034), nullptr, uint32_t(0)); });
if (((num(n3_113564) - num(tap_113560->v)) < 350.0)) {
{
(void)({ const double t275260 = Jmod(num(add(get(self, NM(395), SITE(182035)), Value(1.0))), 3.0); set(self, NM(395), Value(t275260), SITE(182036)); t275260; });
(void)(tap_113560->v = Value(0.0));
}
} else {
(void)(tap_113560->v = n3_113564);
}
}
}
(void)(at19_113559->v = null);
}
}
return undefined;
}
// arrow 169515
Value w19942(const Call& c) { (void)c;     Value d_114309 = c[0]; 
return glue({TX(14794), (less(d_114309, Value(0.0), 0) ? TX(14795) : TX(14796)), TX(14797)});
}
// find 170107
Value w20011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_114571 = null;
for (Walk t278462(({ const Value t278463 = self; invoke(t278463, NM(75), SITE(185544), nullptr, uint32_t(0)); })); t278462.next();) { Value p_114572 = t278462.now();
if (truthy(({ const Value t278468 = ({ const Value t278465 = ({ const Value t278464 = p_114572; !truthy(t278464) ? t278464 : Value(!equal(get(p_114572, NM(4305), SITE(185545)), Value(false))); }); !truthy(t278465) ? t278465 : Value(less(lengthOf(get(p_114572, NM(2695), SITE(185546)), SITE(185547)), Value(6.0), 3)); }); !truthy(t278468) ? t278468 : Value((!truthy(best2_114571) || (({ Value t278466 = get(p_114572, NM(4306), SITE(185548)); less(t278466, get(best2_114571, NM(4306), SITE(185549)), 1); }) && (std::fabs(({ Value t278467 = get(p_114572, NM(4306), SITE(185550)); (num(t278467) - num(get(best2_114571, NM(4306), SITE(185551)))); })) > 4000.0)))); }))) {
(void)(best2_114571 = p_114572);
}
}
return best2_114571;
}
// function 170343
Value w20043(const Call& c) { (void)c;      
return undefined;
}
// act 172648
Value w20286(const Call& c) { (void)c;     Value x_115241 = c[0]; Value k_115242 = c[1]; 
if (equal(k_115242, TX(15455))) {
(void)({ Value t280402 = get(x_115241, NM(116), SITE(187678)); ({ const double t280401 = ({ Value t280400 = get(x_115241, NM(116), SITE(187676)); ({ const double t280399 = ({ const double t280398 = 1.0; set(get(x_115241, NM(116), SITE(187674)), NM(2230), Value(t280398), SITE(187675)); t280398; }); set(t280400, NM(4338), Value(t280399), SITE(187677)); t280399; }); }); set(t280402, NM(2229), Value(t280401), SITE(187679)); t280401; }); });
}
return undefined;
}
// lines 172741
Value w20314(const Call& c) { Globals& G = *now_; (void)c;     Value x_115268 = c[0]; 
return ({ Arr* t280418 = array(14); t280418->push(listed({TX(2), TX(15587)})); t280418->push(listed({TX(3160), TX(15588), TX(2581)})); t280418->push(listed({TX(15136), TX(15589), TX(15139)})); t280418->push(listed({TX(2650), TX(15590), TX(5319)})); t280418->push(listed({TX(15136), TX(15591), TX(15555)})); spread(t280418, (truthy(({ const Value t280419[] = {x_115268}; call(G.told3_5713, undefined, t280419, uint32_t(1)); })) ? listed({listed({TX(2), TX(15592), TX(15593)}), listed({TX(3235), TX(15594), TX(15595)})}) : Value(array()))); t280418->push(listed({TX(2), TX(15596), TX(15183)})); t280418->push(listed({TX(3052), TX(15597), TX(15180)})); t280418->push(listed({TX(2), TX(15598)})); t280418->push(listed({TX(248), TX(3053)})); t280418->push(listed({TX(2), TX(15599)})); t280418->push(listed({TX(15136), TX(15600), TX(15601)})); t280418->push(listed({TX(2650), TX(15602), TX(15145)})); t280418->push(listed({TX(15136), TX(15603), TX(15139)})); Value{t280418}; });
}
// tease 172954
Value w20361(const Call& c) { (void)c;      
return TX(15809);
}
// none 172962
Value w20364(const Call& c) { (void)c;      
return TX(15822);
}
// wearOf 173887
Value w20496(const Call& c) { (void)c;     Value car3_115506 = c[0]; Value part3_115507 = c[1]; 
return ({ const Value t280686 = get(car3_115506, NM(2147), SITE(188024)); ({ const Value t280687[] = {Value(function(w20497, "", 2, {part3_115507}, 2)), Value(1.0)}; invoke(t280686, NM(132), SITE(188025), t280687, uint32_t(2)); }); });
}
// roadable 173898
Value w20500(const Call& c) { Globals& G = *now_; (void)c;     Value i_115516 = c[0]; 
return Value((!!truthy(element(G.CARS6_5767, i_115516)) && !truthy(({ const Value t280695 = listed({TX(3356), TX(1617)}); ({ const Value t280696[] = {get(element(G.CARS6_5767, i_115516), NM(83), SITE(188038))}; invoke(t280695, NM(443), SITE(188039), t280696, uint32_t(1)); }); }))));
}
// flatK 173953
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115552 = c[0]; Value e_115553 = c[1]; Value i_115554 = c[2]; Value dist_115555 = c[3]; 
return (truthy(({ const Value t280768[] = {s2_115552, e_115553, dist_115555}; call(G.flat10_5861, undefined, t280768, uint32_t(3)); })) ? ({ const Value t280767[] = {i_115554}; call(G.shortK_5859, undefined, t280767, uint32_t(1)); }) : Value(1.0));
}
// mixJob 175466
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116082 = c[0]; Value c2_116083 = c[1]; Value who3_116084 = c[2]; 
return made(SHAPE(2840), {(equal(who3_116084, TX(3155)) ? Value(0.0) : ({ const Value t282419[] = {Value((1.6 * num(get(element(G.HANDS_5801, who3_116084), NM(1723), SITE(189334)))))}; call(G.round52_5757, undefined, t282419, uint32_t(1)); })), (equal(who3_116084, TX(3155)) ? (truthy(({ Value t282422; t282422 = ({ const Value t282423 = c2_116083; if (t282423.none()) goto L282421; get(t282423, NM(2066), SITE(189336)); }); L282421: t282422; })) ? Value(0.03) : ({ const Value t282420[] = {Value((0.4 * (1.0 - (num(get(s2_116082, NM(260), SITE(189335))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp43_5752, undefined, t282420, uint32_t(3)); })) : Value((equal(who3_116084, TX(3161)) ? 0.01 : 0.2)))});
}
// riskOf 175533
Value w20827(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116123 = c[0]; Value car3_116124 = c[1]; 
return ({ const Value t282492[] = {Value(Jmax(250.0, ({ double t282493 = f5778(car3_116124); (t282493 * (0.1 + (0.05 * num(get(s2_116123, NM(2286), SITE(189404)))))); })))}; call(G.round52_5757, undefined, t282492, uint32_t(1)); });
}
// foeOf 175565
Value w20828(const Call& c) { Globals& G = *now_; (void)c;     Value x_116125 = c[0]; 
Value l_116126 = ({ const Value t282494 = G.GROUPC_5971; ({ const Value t282495[] = {Value(function(w20829, "", 1, {}, 2))}; invoke(t282494, NM(70), SITE(189405), t282495, uint32_t(1)); }); }); Value n3_116127 = ({ const Value t282496 = l_116126; ({ const Value t282497[] = {x_116125}; invoke(t282496, NM(229), SITE(189406), t282497, uint32_t(1)); }); });
return ((less(n3_116127, Value(0.0), 3) && less(lengthOf(l_116126, SITE(189408)), Value(1.0), 1)) ? element(l_116126, ({ Value t282498 = add(n3_116127, Value(1.0)); Jmod(num(t282498), num(lengthOf(l_116126, SITE(189407)))); })) : element(G.SHOWPAIR_5970, x_116125));
}
// function 175591
Value w20831(const Call& c) { Globals& G = *now_; (void)c;     Value i_116131 = c[0]; 
return element(G.T5_5772, i_116131);
}
// nth 176149
Value w20846(const Call& c) { Globals& G = *now_; (void)c;     Value n3_116168 = c[0]; 
return ({ const Value t282572 = element(G.NTH3_5989, n3_116168); truthy(t282572) ? t282572 : add(n3_116168, (((Jmod(num(n3_116168), 100.0) > 10.0) && (Jmod(num(n3_116168), 100.0) < 14.0)) ? TX(1278) : ({ const Value t282571 = ({ Value t282570 = listed({TX(1278), TX(1119), TX(14644), TX(14645)}); element(t282570, Jmod(num(n3_116168), 10.0)); }); truthy(t282571) ? t282571 : TX(1278); }))); });
}
// function 176638
Value w20892(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116246 = c.fn->held_()[0]; const Value refs_116250 = c.fn->held_()[1];  Value x_116264 = c[0]; 
return ({ const Value t282862[] = {get(get(x_116264, NM(779), SITE(189798)), NM(91), SITE(189799)), listed({TX(3933), get(x_116264, NM(152), SITE(189800))}), made(SHAPE(2854), {({ const Value t282864 = glue({get(get(x_116264, NM(779), SITE(189801)), NM(39), SITE(189802)), TX(67), ({ const Value t282863[] = {get(x_116264, NM(779), SITE(189803)), s2_116246}; call(G.paid_6018, undefined, t282863, uint32_t(2)); })}); invoke(t282864, NM(328), SITE(189804), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t282865 = global(NM(14), SITE(189805)); ({ Arr* t282866 = array(1); spread(t282866, ({ Arr* t282867 = array(2); spread(t282867, ({ const Value t282872 = ({ const Value t282870 = ({ const Value t282868 = refs_116250; ({ const Value t282869[] = {Value(function(w20893, "", 1, {s2_116246, x_116264}, 2))}; invoke(t282868, NM(16), SITE(189806), t282869, uint32_t(1)); }); }); ({ const Value t282871[] = {Value(function(w20894, "", 1, {}, 2))}; invoke(t282870, NM(70), SITE(189807), t282871, uint32_t(1)); }); }); ({ const Value t282873[] = {Value(function(w20895, "", 1, {}, 2))}; invoke(t282872, NM(16), SITE(189808), t282873, uint32_t(1)); }); })); t282867->push(Value((truthy(get(get(x_116264, NM(779), SITE(189809)), NM(1128), SITE(189810))) ? 0.0 : 1000000000.0))); Value{t282867}; })); const Value t282866r = invoke(t282865, NM(134), SITE(189811), t282866->a, uint32_t(t282866->n)); keep(t282866); t282866r; }); })), 1000000000.0))})}; call(G.go_6014, undefined, t282862, uint32_t(3)); });
}
// function 176752
Value w20965(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116377 = c.fn->held_()[0]; const Value c2_116380 = c.fn->held_()[1]; const Value off3_116412 = c.fn->held_()[2];  Value h4_116416 = c[0]; 
Value have3_116417 = ({ const Value t283747 = ({ const Value t283746 = get(s2_116377, NM(3422), SITE(190668)); truthy(t283746) ? t283746 : Value(array()); }); ({ const Value t283748[] = {get(h4_116416, NM(126), SITE(190669))}; invoke(t283747, NM(443), SITE(190670), t283748, uint32_t(1)); }); });
return ({ const Value t283749[] = {get(h4_116416, NM(91), SITE(190671)), listed({TX(778), get(c2_116380, NM(80), SITE(190672)), get(h4_116416, NM(126), SITE(190673))}), made(SHAPE(2894), {get(h4_116416, NM(126), SITE(190674)), (truthy(have3_116417) ? Value(0.0) : get(h4_116416, NM(718), SITE(190675))), ({ const Value t283751 = glue({({ const Value t283750 = get(h4_116416, NM(717), SITE(190676)); truthy(t283750) ? t283750 : TX(2); }), (truthy(have3_116417) ? TX(16604) : TX(2))}); invoke(t283751, NM(328), SITE(190677), nullptr, uint32_t(0)); }), off3_116412})}; call(G.ch_6013, undefined, t283749, uint32_t(3)); });
}
// function 176817
Value w21012(const Call& c) { Globals& G = *now_; (void)c;     Value v_116496 = c[0]; 
return ({ const Value t284027[] = {v_116496, Value(3.0)}; call(G.sec5_5758, undefined, t284027, uint32_t(2)); });
}
// function 176822
Value w21020(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116497 = c.fn->held_()[0];  Value n3_116506 = c[0]; Value k_116507 = c[1]; 
return ({ const Value t284080[] = {n3_116506, listed({TX(3249), k_116507}), made(SHAPE(860), {glue({element(G.LEVELLINE_5810, k_116507), TX(16723), Value(Jround((num(element(G.LEVELPAY_5806, k_116507)) * 100.0))), TX(16360)}), (equal(k_116507, get(s2_116497, NM(677), SITE(191030))) ? TX(16724) : TX(2))})}; call(G.ch_6013, undefined, t284080, uint32_t(3)); });
}
// trap 176829
Value w21024(const Call& c) { Globals& G = *now_; (void)c;     Value i_116513 = c[0]; 
return element(get(element(G.T5_5772, i_116513), NM(2023), SITE(191043)), 2.0);
}
// feel 177093
Value w21080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116643 = c[0]; Value t_116644 = c[1]; 
Value n3_116645 = get(r4_116643, NM(4375), SITE(191504)); double q2_116646 = 0.25; bool on14_116647 = less(get(t_116644, NM(2543), SITE(191505)), Value(0.0), 1); Value hit3_116650 = Value(function(w21083, "hit3", 1, {r4_116643, self}, 2));
if (!on14_116647) {
(void)({ const bool t284464 = less(get(t_116644, NM(2544), SITE(191506)), Value(50.0), 0); set(n3_116645, NM(433), Value(t284464), SITE(191507)); t284464; });
} else {
if (truthy(get(n3_116645, NM(433), SITE(191508)))) {
{
(void)({ const double t284465 = 0.0; set(n3_116645, NM(433), Value(t284465), SITE(191509)); t284465; });
(void)({ const double t284466 = 1.0; set(n3_116645, NM(586), Value(t284466), SITE(191510)); t284466; });
}
}
}
if (truthy(({ const Value t284468 = ({ const Value t284467 = get(n3_116645, NM(586), SITE(191511)); !truthy(t284467) ? t284467 : Value(on14_116647); }); !truthy(t284468) ? t284468 : Value(f21082(TX(16748), true, 4.0, n3_116645, q2_116646)); }))) {
(void)({ const Value t284469[] = {TX(5319)}; call(hit3_116650, undefined, t284469, uint32_t(1)); });
}
if (f21082(TX(16749), (on14_116647 && less(get(t_116644, NM(1992), SITE(191512)), Value(1.0), 0)), 12.0, n3_116645, q2_116646)) {
(void)({ const Value t284470[] = {TX(3179)}; call(hit3_116650, undefined, t284470, uint32_t(1)); });
}
if (((less(get(t_116644, NM(38), SITE(191513)), Value(0.0), 1) && ({ Value t284471 = get(t_116644, NM(38), SITE(191514)); !equal(t284471, get(n3_116645, NM(38), SITE(191515))); })) && less(get(t_116644, NM(1992), SITE(191516)), Value(8.0), 1))) {
{
(void)({ const Value t284472 = get(t_116644, NM(38), SITE(191517)); set(n3_116645, NM(38), t284472, SITE(191518)); t284472; });
(void)({ const Value t284474 = add(({ const Value t284473 = get(n3_116645, NM(2283), SITE(191519)); truthy(t284473) ? t284473 : Value(0.0); }), Value(1.0)); set(n3_116645, NM(2283), t284474, SITE(191520)); t284474; });
if (less(get(n3_116645, NM(2283), SITE(191521)), Value(10.0), 3)) {
(void)({ const Value t284475[] = {TX(13953)}; call(hit3_116650, undefined, t284475, uint32_t(1)); });
}
}
}
if (f21081(TX(16750), (((on14_116647 && less(get(t_116644, NM(820), SITE(191522)), Value(0.8), 1)) && ({ Value t284476 = get(t_116644, NM(0), SITE(191523)); less(t284476, Value((num(get(t_116644, NM(2006), SITE(191524))) * 0.6)), 1); })) && less(get(t_116644, NM(1992), SITE(191525)), Value(20.0), 1)), 2.0, n3_116645, q2_116646)) {
{
(void)({ const double t284477 = (-4.0); set(n3_116645, NM(4379), Value(t284477), SITE(191526)); t284477; });
(void)({ const Value t284479 = add(({ const Value t284478 = get(n3_116645, NM(4380), SITE(191527)); truthy(t284478) ? t284478 : Value(0.0); }), Value(1.0)); set(n3_116645, NM(4380), t284479, SITE(191528)); t284479; });
if (less(get(n3_116645, NM(4380), SITE(191529)), Value(2.0), 3)) {
(void)({ const Value t284480[] = {TX(3427)}; call(hit3_116650, undefined, t284480, uint32_t(1)); });
}
}
}
Value up6_116651 = ({ const Value t284485 = ({ Value t284482; t284482 = ({ const Value t284484 = get(({ const Value t284483 = get(self, NM(3876), SITE(191530)); invoke(t284483, NM(3870), SITE(191531), nullptr, uint32_t(0)); }), NM(504), SITE(191532)); if (t284484.none()) goto L284481; element(t284484, 0.0); }); L284481: t284482; }); !t284485.none() ? t284485 : Value(0.0); });
if (f21082(TX(286), (((on14_116647 && less(up6_116651, Value(0.03), 1)) && less(get(t_116644, NM(820), SITE(191533)), Value(0.15), 1)) && less(get(t_116644, NM(1992), SITE(191534)), Value(20.0), 1)), 20.0, n3_116645, q2_116646)) {
(void)({ const Value t284486[] = {TX(1085)}; call(hit3_116650, undefined, t284486, uint32_t(1)); });
}
if (f21081(TX(617), ((on14_116647 && less(get(t_116644, NM(1992), SITE(191535)), Value(50.0), 1)) && (std::fabs(({ Value t284488 = get(t_116644, NM(1992), SITE(191536)); (num(t284488) - num(({ const Value t284487 = get(n3_116645, NM(296), SITE(191537)); !t284487.none() ? t284487 : get(t_116644, NM(1992), SITE(191538)); }))); })) < 8.0)), 30.0, n3_116645, q2_116646)) {
(void)({ const Value t284489[] = {TX(5220)}; call(hit3_116650, undefined, t284489, uint32_t(1)); });
}
if (!truthy(get(n3_116645, NM(88), SITE(191539)))) {
(void)({ const Value t284490 = get(t_116644, NM(1992), SITE(191540)); set(n3_116645, NM(296), t284490, SITE(191541)); t284490; });
}
if (({ Value t284492 = get(r4_116643, NM(2321), SITE(191542)); less(t284492, add(({ const Value t284491 = get(n3_116645, NM(2165), SITE(191543)); truthy(t284491) ? t284491 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t284493 = get(r4_116643, NM(2321), SITE(191544)); set(n3_116645, NM(2165), t284493, SITE(191545)); t284493; });
(void)({ const Value t284494 = get(self, NM(3876), SITE(191546)); ({ const Value t284495[] = {glue({({ const Value t284496 = G.U_21; ({ const Value t284497[] = {TX(5324), get(r4_116643, NM(2321), SITE(191547)), Value(1.0)}; invoke(t284496, NM(103), SITE(191548), t284497, uint32_t(3)); }); }), TX(16751), ({ const Value t284500 = Value(({ Value t284499 = get(r4_116643, NM(2321), SITE(191549)); (num(t284499) * num(({ const Value t284498[] = {get(get(r4_116643, NM(147), SITE(191550)), NM(103), SITE(191551)), get(self, NM(104), SITE(191552))}; call(G.fuelPrice_5904, undefined, t284498, uint32_t(2)); }))); })); ({ const Value t284501[] = {Value(2.0)}; invoke(t284500, NM(437), SITE(191553), t284501, uint32_t(1)); }); })}), TX(3062), Value(900.0)}; invoke(t284494, NM(1182), SITE(191554), t284495, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t284506 = ({ const Value t284502 = get(get(r4_116643, NM(147), SITE(191555)), NM(1628), SITE(191556)); !truthy(t284502) ? t284502 : Value(!truthy(get(r4_116643, NM(2325), SITE(191557)))); }); !truthy(t284506) ? t284506 : Value(({ Value t284505 = ({ const Value t284503 = self; ({ const Value t284504[] = {r4_116643}; invoke(t284503, NM(57), SITE(191558), t284504, uint32_t(1)); }); }); less(t284505, get(get(r4_116643, NM(147), SITE(191559)), NM(1628), SITE(191560)), 3); })); }))) {
{
(void)({ const bool t284507 = true; set(r4_116643, NM(2325), Value(t284507), SITE(191561)); t284507; });
(void)({ const Value t284508 = get(self, NM(3876), SITE(191562)); ({ const Value t284509[] = {(truthy(get(get(r4_116643, NM(147), SITE(191563)), NM(1146), SITE(191564))) ? TX(16752) : TX(16753)), TX(3062), Value(6000.0)}; invoke(t284508, NM(1182), SITE(191565), t284509, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t284516 = ({ const Value t284512 = ({ const Value t284511 = ({ const Value t284510 = get(get(r4_116643, NM(147), SITE(191566)), NM(1628), SITE(191567)); !truthy(t284510) ? t284510 : Value(!truthy(get(r4_116643, NM(2325), SITE(191568)))); }); !truthy(t284511) ? t284511 : Value(!truthy(get(r4_116643, NM(450), SITE(191569)))); }); !truthy(t284512) ? t284512 : Value(less(get(get(r4_116643, NM(147), SITE(191570)), NM(1628), SITE(191571)), Value(2.0), 1)); }); !truthy(t284516) ? t284516 : Value(({ Value t284515 = ({ const Value t284513 = self; ({ const Value t284514[] = {r4_116643}; invoke(t284513, NM(57), SITE(191572), t284514, uint32_t(1)); }); }); less(t284515, Value((num(get(get(r4_116643, NM(147), SITE(191573)), NM(1628), SITE(191574))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t284517 = true; set(r4_116643, NM(450), Value(t284517), SITE(191575)); t284517; });
(void)({ const Value t284518 = get(self, NM(3876), SITE(191576)); ({ const Value t284519[] = {glue({({ const Value t284520 = G.U_21; ({ const Value t284521[] = {TX(3063), Value(1.0), Value(1.0)}; invoke(t284520, NM(103), SITE(191577), t284521, uint32_t(3)); }); }), TX(2641)}), TX(3062), Value(4000.0)}; invoke(t284518, NM(1182), SITE(191578), t284519, uint32_t(3)); }); });
}
}
(void)({ const Value t284523 = (less(get(t_116644, NM(1992), SITE(191580)), Value(2.0), 0) ? add(({ const Value t284522 = get(r4_116643, NM(1298), SITE(191579)); truthy(t284522) ? t284522 : Value(0.0); }), Value(q2_116646)) : Value(0.0)); set(r4_116643, NM(1298), t284523, SITE(191581)); t284523; });
if (truthy(({ const Value t284524 = get(r4_116643, NM(2325), SITE(191582)); !truthy(t284524) ? t284524 : Value(less(get(r4_116643, NM(1298), SITE(191583)), Value(0.5), 3)); }))) {
(void)({ const Value t284525 = get(self, NM(3876), SITE(191584)); ({ const Value t284526[] = {(truthy(get(get(r4_116643, NM(147), SITE(191585)), NM(1146), SITE(191586))) ? TX(16754) : TX(16755)), TX(3062), Value(900.0)}; invoke(t284525, NM(1182), SITE(191587), t284526, uint32_t(3)); }); });
}
return undefined;
}
// function 178065
Value w21185(const Call& c) { (void)c;     Value q2_116910 = c[0]; 
return Value((num(q2_116910) / 100.0));
}
// RARE 178514
Value w21253(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_6164;
}
// function 179341
Value w21360(const Call& c) { (void)c;     Value c2_117302 = c[0]; 
return ({ const Value t286158 = get(c2_117302, NM(124), SITE(193103)); ({ const Value t286159[] = {({ const Value t286160 = c2_117302; ({ const Value t286161[] = {get(get(c2_117302, NM(892), SITE(193104)), NM(2436), SITE(193105))}; invoke(t286160, NM(481), SITE(193106), t286161, uint32_t(1)); }); }), ({ Value t286162 = get(get(c2_117302, NM(806), SITE(193107)), NM(8), SITE(193108)); add(t286162, Value((0.47 * num(get(get(c2_117302, NM(806), SITE(193109)), NM(152), SITE(193110)))))); }), Value(function(w21361, "", 1, {c2_117302}, 2))}; invoke(t286158, NM(81), SITE(193111), t286159, uint32_t(3)); }); });
}
// ALWAYS 179727
Value w21445(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_6236;
}
// function 180302
Value w21532(const Call& c) { (void)c;     Value t_117640 = c[0]; 
return get(t_117640, NM(91), SITE(193803));
}
// shell4 180454
Value w21551(const Call& c) { (void)c;     Value p_117692 = c[0]; 
(void)({ const Value t287200 = p_117692; ({ const Value t287201[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287200, NM(61), SITE(193908), t287201, uint32_t(5)); }); });
(void)({ const Value t287202 = p_117692; ({ const Value t287203[] = {Value(0.1), Value(0.09), Value(function(w21552, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t287202, NM(638), SITE(193909), t287203, uint32_t(6)); }); });
(void)({ const Value t287204 = p_117692; ({ const Value t287205[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4536), Value(0.006)}; invoke(t287204, NM(117), SITE(193910), t287205, uint32_t(3)); }); });
(void)({ const Value t287206 = p_117692; ({ const Value t287207[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4536), Value(0.006)}; invoke(t287206, NM(117), SITE(193911), t287207, uint32_t(3)); }); });
(void)({ const Value t287208 = p_117692; ({ const Value t287209[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287208, NM(61), SITE(193912), t287209, uint32_t(7)); }); });
(void)({ const Value t287210 = p_117692; ({ const Value t287211[] = {TX(4549), Value(0.255), Value(0.063), Value(0.03), TX(4617)}; invoke(t287210, NM(174), SITE(193913), t287211, uint32_t(5)); }); });
(void)({ const Value t287212 = p_117692; ({ const Value t287213[] = {TX(17051), Value(0.255), Value(0.034), Value(0.024), TX(4617)}; invoke(t287212, NM(174), SITE(193914), t287213, uint32_t(5)); }); });
return undefined;
}
// function 180918
Value w21579(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117768 = c[0]; 
const Value t287456 = c2_117768; needObject(t287456); Value P15_117769 = get(t287456, NM(892), SITE(194055)); Value V5_117770 = get(t287456, NM(806), SITE(194056)); Value X_117771 = get(t287456, NM(481), SITE(194057)); Value s2_117772 = get(t287456, NM(103), SITE(194058)); Value t_117773 = get(t287456, NM(174), SITE(194059));
if (truthy(({ const Value t287459 = get(s2_117772, NM(4414), SITE(194060)); truthy(t287459) ? t287459 : Value(less(({ const Value t287457[] = {({ const Value t287458 = get(s2_117772, NM(633), SITE(194061)); !t287458.none() ? t287458 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t287457, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_117774 = (num(t_117773) * 3.1); Value tube8_117775 = ({ const Value t287460[] = {get(P15_117769, NM(552), SITE(194062)), TX(4503)}; call(G.has9_6206, undefined, t287460, uint32_t(2)); }); Value m3_117776 = (truthy(tube8_117775) ? Value((num(get(P15_117769, NM(186), SITE(194063))) - 1.15)) : get(P15_117769, NM(133), SITE(194064)));
(void)({ const Value t287461 = get(c2_117768, NM(124), SITE(194065)); ({ const Value t287462[] = {({ const Value t287463[] = {add(m3_117776, Value(((0.22 * std::sin(a2_117774)) * std::cos((num(t_117773) * 0.7)))))}; call(X_117771, undefined, t287463, uint32_t(1)); }), Value(({ Value t287466 = get(V5_117770, NM(456), SITE(194066)); (num(t287466) - ({ double t287465 = (({ double t287464 = G.HIGH10_6198; (t287464 - (truthy(tube8_117775) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_117774 * 1.7)))); (t287465 * num(get(V5_117770, NM(152), SITE(194067)))); })); })), Value(function(w21580, "", 1, {t_117773}, 2))}; invoke(t287461, NM(81), SITE(194068), t287462, uint32_t(3)); }); });
return undefined;
}
// at 181180
Value w21632(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117897 = c.fn->held_()[0]; const Value t0_117898 = c.fn->held_()[1]; const Value x_117896 = c.fn->held_()[2];  Value t_117899 = c[0]; 
return made(SHAPE(2952), {({ const Value t287810 = w_117897; ({ const Value t287811[] = {t_117899}; invoke(t287810, NM(81), SITE(194360), t287811, uint32_t(1)); }); }), (truthy(({ const Value t287812[] = {t_117899, Value(0.5), add(t0_117898, Value(11.0))}; call(G.on6_6195, undefined, t287812, uint32_t(3)); })) ? listed({Value(function(w21633, "", 1, {x_117896}, 2))}) : Value(array()))});
}
// function 181397
Value w21678(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_117991 = c.fn->held_()[0]; const double L5_117990 = num(c.fn->held_()[1]); const Value R6_117988 = c.fn->held_()[2]; const bool truck3_117993 = truthy(c.fn->held_()[3]); const Value day17_117992 = c.fn->held_()[4]; const Value shop2_117981 = c.fn->held_()[5];  Value p2_117996 = c[0]; 
double W9_117997 = (num(E2_117991) - L5_117990);
{ double a2_117998 = 0.0; double n3_117999 = 0.0;
for (; (a2_117998 < W9_117997); (n3_117999 = (n3_117999 + 1.0))) {
{
double b_118000 = (0.15 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_117993 && (a2_117998 > 0.3)) && (a2_117998 < 1.95))) {
(void)({ const Value t288091 = p2_117996; ({ const Value t288092[] = {Value(a2_117998), Value(0.0), Value(Jmin((b_118000 - 0.008), (W9_117997 - a2_117998))), Value(2.72), glue({TX(470), Value(double(i32((62.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t288091, NM(61), SITE(194532), t288092, uint32_t(6)); }); });
} else {
if ((a2_117998 < 1.95)) {
(void)({ const Value t288093 = p2_117996; ({ const Value t288094[] = {Value(a2_117998), Value(2.32), Value(Jmin(b_118000, (1.95 - a2_117998))), Value(0.4), TX(12118), Value(0.0)}; invoke(t288093, NM(61), SITE(194533), t288094, uint32_t(6)); }); });
}
}
{ double e_118001 = 0.0;
for (; (e_118001 < 3.0); (e_118001 = (e_118001 + 1.0))) {
if (!((truck3_117993 && (a2_117998 > 0.3)) && (a2_117998 < 1.95))) {
(void)({ const Value t288096 = p2_117996; ({ const Value t288097[] = {listed({listed({Value(({ double t288098 = a2_117998; (t288098 + (b_118000 * num(call(R6_117988, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t288099 = a2_117998; (t288099 + (b_118000 * num(call(R6_117988, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(17136), Value(0.006)}; invoke(t288096, NM(117), SITE(194534), t288097, uint32_t(3)); }); });
}
} }
(void)(a2_117998 = (a2_117998 + b_118000));
}
} }
for (Walk t288100(listed({Value(0.55), Value(1.95)})); t288100.next();) { Value y_118002 = t288100.now();
(void)({ const Value t288101 = p2_117996; ({ const Value t288102[] = {Value((truck3_117993 ? 1.95 : 0.0)), y_118002, Value((truck3_117993 ? (W9_117997 - 1.95) : W9_117997)), Value(0.07), TX(17137), Value(0.0)}; invoke(t288101, NM(61), SITE(194535), t288102, uint32_t(6)); }); });
}
(void)({ const Value t288103 = p2_117996; ({ const Value t288104[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_117997 + 0.35)), Value(2.6)}), listed({Value((W9_117997 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(17138), Value(0.0)}; invoke(t288103, NM(124), SITE(194536), t288104, uint32_t(3)); }); });
{ double a2_118003 = (-0.3);
for (; (a2_118003 < (W9_117997 + 0.3)); (void)(a2_118003 = (a2_118003 + 0.09))) {
(void)({ const Value t288106 = p2_117996; ({ const Value t288107[] = {listed({listed({Value(a2_118003), Value(2.6)}), listed({({ const Value t288108[] = {Value(a2_118003), Value((W9_117997 / 2.0)), Value(0.06)}; call(G.mix24_6237, undefined, t288108, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_118003, 0.18) < 0.09) ? TX(17139) : TX(4079)), Value(0.02)}; invoke(t288106, NM(117), SITE(194537), t288107, uint32_t(3)); }); });
} }
(void)({ const Value t288109 = p2_117996; ({ const Value t288110[] = {Value((-0.35)), Value(2.55), Value((W9_117997 + 0.7)), Value(0.1), TX(12118)}; invoke(t288109, NM(61), SITE(194538), t288110, uint32_t(5)); }); });
(void)({ const Value t288111 = p2_117996; ({ const Value t288112[] = {Value(0.0), Value(3.5), Value(W9_117997), Value(3.0), TX(17129), Value(0.0)}; invoke(t288111, NM(61), SITE(194539), t288112, uint32_t(6)); }); });
if (truck3_117993) {
{
(void)({ const Value t288113 = p2_117996; ({ const Value t288114[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(12118)}; invoke(t288113, NM(61), SITE(194540), t288114, uint32_t(5)); }); });
(void)({ const Value t288115 = p2_117996; ({ const Value t288116[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(12118)}; invoke(t288115, NM(61), SITE(194541), t288116, uint32_t(5)); }); });
(void)({ const Value t288117 = p2_117996; ({ const Value t288118[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_117992, Value(0.5), 1) ? TX(17140) : TX(17141)), Value(0.0)}; invoke(t288117, NM(61), SITE(194542), t288118, uint32_t(6)); }); });
{ double n3_118004 = 0.0;
for (; (n3_118004 < 40.0); (n3_118004 = (n3_118004 + 1.0))) {
{
double a2_118005 = (0.3 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t288120 = p2_117996; ({ const Value t288121[] = {listed({listed({Value(a2_118005), Value(0.4)}), listed({Value((a2_118005 + (0.05 * (num(call(R6_117988, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_117992, Value(0.5), 1) ? TX(17142) : TX(17143)), Value(0.012)}; invoke(t288120, NM(117), SITE(194543), t288121, uint32_t(3)); }); });
}
} }
(void)({ const Value t288122 = p2_117996; ({ const Value t288123[] = {Value(1.2), Value(0.5), Value(function(w21679, "", 1, {day17_117992}, 2))}; invoke(t288122, NM(638), SITE(194544), t288123, uint32_t(3)); }); });
for (Walk t288124(listed({Value(0.62), Value(1.5)})); t288124.next();) { Value y_118007 = t288124.now();
for (Walk t288125(listed({Value(0.24)})); t288125.next();) { Value a2_118008 = t288125.now();
(void)({ const Value t288126 = p2_117996; ({ const Value t288127[] = {Value((num(a2_118008) - 0.02)), y_118007, Value(0.05), Value(0.12), TX(1832), Value(0.0)}; invoke(t288126, NM(61), SITE(194545), t288127, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t288128 = p2_117996; ({ const Value t288129[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4295), G.INK14_6241, Value(0.02)}; invoke(t288128, NM(61), SITE(194546), t288129, uint32_t(7)); }); });
{ double a2_118009 = 0.24;
for (; (a2_118009 < 1.7); (void)(a2_118009 = (a2_118009 + 0.24))) {
(void)({ const Value t288131 = p2_117996; ({ const Value t288132[] = {Value(a2_118009), Value(0.02), Value(0.22), Value(2.16), glue({TX(470), Value(double(i32((78.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t288131, NM(61), SITE(194547), t288132, uint32_t(6)); }); });
} }
(void)({ const Value t288133 = p2_117996; ({ const Value t288134[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(4130), Value(0.1)}; invoke(t288133, NM(117), SITE(194548), t288134, uint32_t(3)); }); });
for (Walk t288135(listed({Value(0.35), Value(1.85)})); t288135.next();) { Value y_118010 = t288135.now();
(void)({ const Value t288136 = p2_117996; ({ const Value t288137[] = {Value(0.24), y_118010, Value(1.46), Value(0.1), TX(4130), Value(0.0)}; invoke(t288136, NM(61), SITE(194549), t288137, uint32_t(6)); }); });
}
(void)({ const Value t288138 = p2_117996; ({ const Value t288139[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1832)}; invoke(t288138, NM(61), SITE(194550), t288139, uint32_t(5)); }); });
}
}
(void)({ const Value t288140 = p2_117996; ({ const Value t288141[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(12119)}; invoke(t288140, NM(61), SITE(194551), t288141, uint32_t(5)); }); });
{ Box* n3_118011 = box(Value(0.0));
for (bool t288142 = false;; t288142 = true) { if (t288142) { n3_118011 = box(n3_118011->v); (n3_118011->v = Value((num(n3_118011->v) + 1.0)));
 } if (!less(n3_118011->v, Value(7.0), 0)) break;
(void)({ const Value t288143 = p2_117996; ({ const Value t288144[] = {Value((2.36 + (num(n3_118011->v) * 0.235))), Value(1.66), Value(function(w21680, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118011), 0)}, 2))}; invoke(t288143, NM(638), SITE(194552), t288144, uint32_t(3)); }); });
} }
{ Box* n3_118013 = box(Value(0.0));
for (bool t288145 = false;; t288145 = true) { if (t288145) { n3_118013 = box(n3_118013->v); (n3_118013->v = Value((num(n3_118013->v) + 1.0)));
 } if (!less(n3_118013->v, Value(5.0), 0)) break;
(void)({ const Value t288146 = p2_117996; ({ const Value t288147[] = {Value((2.34 + (num(n3_118013->v) * 0.24))), Value(1.28), Value(function(w21681, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118013), 0)}, 2))}; invoke(t288146, NM(638), SITE(194553), t288147, uint32_t(3)); }); });
} }
(void)({ const Value t288148 = p2_117996; ({ const Value t288149[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(12119)}; invoke(t288148, NM(61), SITE(194554), t288149, uint32_t(5)); }); });
if ((({ Value t288150 = get(p2_117996, NM(152), SITE(194555)); (num(t288150) * num(get(G.Pen2_2429, NM(522), SITE(194556)))); }) > 90.0)) {
(void)({ const Value t288151 = p2_117996; ({ const Value t288152[] = {TX(17144), Value(2.95), Value(1.19), Value(0.05), TX(4667)}; invoke(t288151, NM(174), SITE(194557), t288152, uint32_t(5)); }); });
}
(void)({ const Value t288153 = p2_117996; ({ const Value t288154[] = {Value(4.35), Value(2.08), Value(function(w21682, "", 1, {shop2_117981, Value(truck3_117993)}, 2))}; invoke(t288153, NM(638), SITE(194558), t288154, uint32_t(3)); }); });
(void)({ const Value t288155 = p2_117996; ({ const Value t288156[] = {Value(4.2), Value(0.3), Value(function(w21683, "", 1, {}, 2))}; invoke(t288155, NM(638), SITE(194559), t288156, uint32_t(3)); }); });
return undefined;
}
// still 181588
Value w21708(const Call& c) { Globals& G = *now_; (void)c;     Value x_118065 = c[0]; Value V5_118066 = c[1]; Value P15_118067 = c[2]; Value s2_118068 = c[3]; 
const Value t288355 = V5_118066; needObject(t288355); Value k_118069 = get(t288355, NM(152), SITE(194691)); Value X_118070 = get(t288355, NM(481), SITE(194692)); Value g_118071 = get(t288355, NM(8), SITE(194693)); Value w_118072 = get(t288355, NM(4), SITE(194694)); Value h4_118073 = get(t288355, NM(140), SITE(194695)); Value B14_118074 = get(V5_118066, NM(456), SITE(194696)); Value R6_118075 = ({ const Value t288356[] = {Value(31.0)}; call(G.rng6_6244, undefined, t288356, uint32_t(1)); }); Value p_118076 = ({ const Value t288357[] = {x_118065, k_118069}; construct(G.Pen2_2429, t288357, uint32_t(2)); }); double L5_118077 = (num(w_118072) / num(k_118069));
Value G23_118078 = ({ const Value t288358 = x_118065; ({ const Value t288359[] = {Value(0.0), Value(0.0), Value(0.0), B14_118074}; invoke(t288358, NM(301), SITE(194697), t288359, uint32_t(4)); }); });
(void)({ const Value t288360 = G23_118078; ({ const Value t288361[] = {Value(0.0), TX(17187)}; invoke(t288360, NM(45), SITE(194698), t288361, uint32_t(2)); }); });
(void)({ const Value t288362 = G23_118078; ({ const Value t288363[] = {Value(1.0), TX(17188)}; invoke(t288362, NM(45), SITE(194699), t288363, uint32_t(2)); }); });
(void)({ const Value t288364 = G23_118078; set(x_118065, NM(27), t288364, SITE(194700)); t288364; });
(void)({ const Value t288365 = x_118065; ({ const Value t288366[] = {Value(0.0), Value(0.0), w_118072, B14_118074}; invoke(t288365, NM(46), SITE(194701), t288366, uint32_t(4)); }); });
(void)({ const Value t288367 = p_118076; ({ const Value t288368[] = {Value(0.0), B14_118074, Value(function(w21709, "", 1, {Value(L5_118077), R6_118075}, 2))}; invoke(t288367, NM(81), SITE(194702), t288368, uint32_t(3)); }); });
(void)(G23_118078 = ({ const Value t288369 = x_118065; ({ const Value t288370[] = {Value(0.0), B14_118074, Value(0.0), g_118071}; invoke(t288369, NM(301), SITE(194703), t288370, uint32_t(4)); }); }));
(void)({ const Value t288371 = G23_118078; ({ const Value t288372[] = {Value(0.0), TX(17189)}; invoke(t288371, NM(45), SITE(194704), t288372, uint32_t(2)); }); });
(void)({ const Value t288373 = G23_118078; ({ const Value t288374[] = {Value(1.0), TX(17190)}; invoke(t288373, NM(45), SITE(194705), t288374, uint32_t(2)); }); });
(void)({ const Value t288375 = G23_118078; set(x_118065, NM(27), t288375, SITE(194706)); t288375; });
(void)({ const Value t288376 = x_118065; ({ const Value t288377[] = {Value(0.0), B14_118074, w_118072, Value((num(h4_118073) - num(B14_118074)))}; invoke(t288376, NM(46), SITE(194707), t288377, uint32_t(4)); }); });
{ double n3_118084 = 0.0;
for (; (n3_118084 < (L5_118077 * 110.0)); (n3_118084 = (n3_118084 + 1.0))) {
{
(void)({ const Value t288379 = (less(call(R6_118075, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17191) : TX(17192)); set(x_118065, NM(27), t288379, SITE(194708)); t288379; });
(void)({ const Value t288380 = x_118065; ({ const Value t288381[] = {Value((num(call(R6_118075, undefined, nullptr, uint32_t(0))) * num(w_118072))), add(B14_118074, Value(({ Value t288382 = call(R6_118075, undefined, nullptr, uint32_t(0)); (num(t288382) * (num(h4_118073) - num(B14_118074))); }))), Value(2.2), Value(1.5)}; invoke(t288380, NM(46), SITE(194709), t288381, uint32_t(4)); }); });
}
} }
(void)({ const Value t288383 = TX(17193); set(x_118065, NM(289), t288383, SITE(194710)); t288383; });
for (Walk t288384(listed({Value(0.2), Value(0.04)})); t288384.next();) { Value y_118085 = t288384.now();
{
(void)({ const double t288385 = (0.11 * num(k_118069)); set(x_118065, NM(290), Value(t288385), SITE(194711)); t288385; });
(void)({ const Value t288386 = x_118065; invoke(t288386, NM(119), SITE(194712), nullptr, uint32_t(0)); });
(void)({ const Value t288387 = x_118065; ({ const Value t288388[] = {({ const Value t288389[] = {add(get(P15_118067, NM(568), SITE(194713)), Value(0.3))}; call(X_118070, undefined, t288389, uint32_t(1)); }), Value((num(g_118071) - (num(y_118085) * num(k_118069))))}; invoke(t288387, NM(326), SITE(194714), t288388, uint32_t(2)); }); });
(void)({ const Value t288390 = x_118065; ({ const Value t288391[] = {({ const Value t288392[] = {add(get(P15_118067, NM(186), SITE(194715)), Value(1.0))}; call(X_118070, undefined, t288392, uint32_t(1)); }), Value((num(g_118071) - ((num(y_118085) - 0.05) * num(k_118069)))), add(w_118072, Value(9.0)), Value((num(g_118071) - ((num(y_118085) - 0.16) * num(k_118069))))}; invoke(t288390, NM(327), SITE(194716), t288391, uint32_t(4)); }); });
(void)({ const Value t288393 = x_118065; invoke(t288393, NM(291), SITE(194717), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t288394 = TX(17004); set(x_118065, NM(27), t288394, SITE(194718)); t288394; });
(void)({ const Value t288395 = x_118065; ({ const Value t288396[] = {Value(0.0), B14_118074, w_118072, Value((0.03 * num(k_118069)))}; invoke(t288395, NM(46), SITE(194719), t288396, uint32_t(4)); }); });
return undefined;
}
// at 181802
Value w21750(const Call& c) { (void)c;   const double a2_118221 = num(c.fn->held_()[0]); const Value z_118222 = c.fn->held_()[1];  Value t_118223 = c[0]; 
return made(SHAPE(1186), {listed({made(SHAPE(1079), {TX(3155), Value((a2_118221 + 0.45)), Value(1.0), (less(t_118223, Value(3.4), 0) ? TX(1400) : TX(1417)), t_118223}), ({ const Value t288747 = z_118222; ({ const Value t288748[] = {t_118223}; invoke(t288747, NM(81), SITE(194906), t288748, uint32_t(1)); }); })})});
}
// wrecked 182165
Value w21789(const Call& c) { Globals& G = *now_; (void)c;     Value d_118310 = c[0]; Value G23_118311 = c[1]; 
return (equal(get(d_118310, NM(152), SITE(194994)), TX(4686)) ? made(SHAPE(1128), {Value(1.0)}) : ({ const Value t288909[] = {d_118310}; call(G.lying4_6265, undefined, t288909, uint32_t(1)); }));
}
// on10 183273
Value w21832(const Call& c) { (void)c;     Value t_118428 = c[0]; Value a2_118429 = c[1]; Value b_118430 = c[2]; 
return Value((less(t_118428, a2_118429, 3) && less(t_118428, b_118430, 0)));
}
// at 183385
Value w21864(const Call& c) { (void)c;   const Value h4_118506 = c.fn->held_()[0]; const Value w_118505 = c.fn->held_()[1];  Value q2_118508 = c[0]; 
return made(SHAPE(2953), {({ const Value t289233 = h4_118506; ({ const Value t289234[] = {q2_118508}; invoke(t289233, NM(81), SITE(195240), t289234, uint32_t(1)); }); }), listed({({ const Value t289235 = w_118505; ({ const Value t289236[] = {q2_118508}; invoke(t289235, NM(81), SITE(195241), t289236, uint32_t(1)); }); })})});
}
// function 183412
Value w21871(const Call& c) { (void)c;     Value p2_118530 = c[0]; 
return ({ const Value t289276 = p2_118530; ({ const Value t289277[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289276, NM(239), SITE(195282), t289277, uint32_t(3)); }); });
}
// function 183646
Value w21941(const Call& c) { Globals& G = *now_; (void)c;     Value k_118739 = c[0]; 
return Value(equal(element(element(G.STORIES3_6331, k_118739), 0.0), TX(3159)));
}
// wetOf 183675
Value w21962(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_118750 = c[0]; Value w_118751 = c[1]; 
double r4_118752 = Jmod(std::fabs((std::sin(((num(stamp3_118750) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_118753 = ({ const Value t289824[] = {w_118751}; call(G.season4_6335, undefined, t289824, uint32_t(1)); });
return Value((equal(z_118753, TX(4372)) ? ((r4_118752 < 0.3) ? 2.0 : ((r4_118752 < 0.45) ? 1.0 : ((r4_118752 < 0.55) ? 3.0 : 0.0))) : (equal(z_118753, TX(4374)) ? ((r4_118752 < 0.14) ? 1.0 : 0.0) : ((r4_118752 < 0.34) ? 1.0 : ((r4_118752 < 0.44) ? 3.0 : 0.0)))));
}
// function 184121
Value w22002(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118856 = c.fn->held_()[0];  Value e_118857 = c[0]; 
(void)({ const Value t290196 = get(self, NM(280), SITE(196073)); ({ const Value t290197[] = {id_118856}; invoke(t290196, NM(115), SITE(196074), t290197, uint32_t(1)); }); });
(void)({ const Value t290199 = add(({ const Value t290198 = global(NM(745), SITE(196075)); invoke(t290198, NM(219), SITE(196076), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1691), t290199, SITE(196077)); t290199; });
(void)({ const Value t290200 = global(NM(2510), SITE(196078)); ({ const Value t290201[] = {TX(17299), e_118857}; invoke(t290200, NM(32), SITE(196079), t290201, uint32_t(2)); }); });
return undefined;
}
// function 184830
Value w22109(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119149 = num(c.fn->held_()[0]); const Value G23_119141 = c.fn->held_()[1];  Value p3_119192 = c[0]; 
(void)({ const Value t291599 = p3_119192; ({ const Value t291600[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t291599, NM(239), SITE(197437), t291600, uint32_t(3)); }); });
(void)({ const Value t291601[] = {p3_119192, add(Value(up6_119149), get(G23_119141, NM(813), SITE(197438)))}; call(G.boxstand_2440, undefined, t291601, uint32_t(2)); });
return undefined;
}
// function 184841
Value w22114(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119198 = c[0]; 
for (Walk t291611(get(G23_119141, NM(1851), SITE(197446))); t291611.next();) { Value m3_119199 = t291611.now();
(void)({ const Value t291612 = p2_119198; ({ const Value t291613[] = {m3_119199, Value(0.0), Value(function(w22115, "", 1, {Value(up6_119149), G23_119141}, 2))}; invoke(t291612, NM(638), SITE(197447), t291613, uint32_t(3)); }); });
}
return undefined;
}
// buy 185509
Value w22240(const Call& c) { Globals& G = *now_; (void)c;     Value d_119533 = c[0]; 
return made(SHAPE(2974), {TX(15846), listed({({ const Value t292384[] = {d_119533, Value(function(w22241, "", 1, {d_119533}, 2)), Value(16.2)}; call(G.scene2_6399, undefined, t292384, uint32_t(3)); })})});
}
// function 186329
Value w22354(const Call& c) { (void)c;   const double g_119947 = num(c.fn->held_()[0]);  Value v_119948 = c[0]; 
return Value((num(v_119948) * g_119947));
}
// function 186351
Value w22359(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_119964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119965 = c[0]; 
Value A3_119966 = ({ Value t293376 = G.ART2_708; element(t293376, get(q2_119965, NM(532), SITE(198804))); }); double x_119967 = ({ Value t293377 = a2_119964->v; (num(t293377) - num(get(A3_119966, NM(394), SITE(198805)))); }); Value m3_119968 = ({ Value t293378 = a2_119964->v; add(t293378, Value((num(lengthOf(A3_119966, SITE(198806))) / 2.0))); });
(void)(a2_119964->v = ({ Value t293379 = a2_119964->v; add(t293379, add(lengthOf(A3_119966, SITE(198807)), Value(1.05))); }));
return ({ Obj* t293380 = object(4); copyInto(t293380, q2_119965); t293380->put(NM(7), Value(x_119967)); t293380->put(NM(302), m3_119968); t293380->put(NM(1510), A3_119966); Value{t293380}; });
}
// function 186637
Value w22401(const Call& c) { Globals& G = *now_; (void)c;   const Value o_120133 = c.fn->held_()[0];  Value v_120135 = c[0]; Value i_120136 = c[1]; 
return Value(double(i32(num(({ const Value t293906[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_120136), v_120135, o_120133}; call(G.mix31_6440, undefined, t293906, uint32_t(3)); }))) | i32(0.0)));
}
// function 187365
Value w22473(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_120479 = num(c.fn->held_()[0]); const Value on14_120478 = c.fn->held_()[1]; const Value T6_120474 = c.fn->held_()[2];  Value p2_120481 = c[0]; 
(void)({ const Value t294923 = p2_120481; ({ const Value t294924[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17670), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294923, NM(61), SITE(200154), t294924, uint32_t(8)); }); });
(void)({ const Value t294925 = p2_120481; ({ const Value t294926[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t294927 = p2_120481; ({ const Value t294928[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17671)}), listed({Value(1.0), TX(17672)})}; invoke(t294927, NM(127), SITE(200155), t294928, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294925, NM(61), SITE(200156), t294926, uint32_t(8)); }); });
(void)({ const Value t294929 = p2_120481; ({ const Value t294930[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17673), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294929, NM(61), SITE(200157), t294930, uint32_t(8)); }); });
(void)({ const Value t294931 = p2_120481; ({ const Value t294932[] = {TX(17674), Value(0.5), Value((-0.19)), Value(0.15), TX(17675)}; invoke(t294931, NM(174), SITE(200158), t294932, uint32_t(5)); }); });
(void)({ const Value t294933 = p2_120481; ({ const Value t294934[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(17267), Value(0.0)}; invoke(t294933, NM(61), SITE(200159), t294934, uint32_t(6)); }); });
(void)({ const Value t294935 = p2_120481; ({ const Value t294936[] = {Value(0.5), Value(0.012), Value(0.016), TX(12100), G.INK18_6494, Value(0.006)}; invoke(t294935, NM(171), SITE(200160), t294936, uint32_t(6)); }); });
double W9_120482 = (0.92 / 4.0); double H7_120483 = (1.06 / 5.0);
{ double i_120491 = 0.0;
for (; ({ double t294938 = i_120491; (t294938 < G.weeksOf_6516); }); (i_120491 = (i_120491 + 1.0))) {
{
double a2_120492 = (0.04 + (Jmod(i_120491, 4.0) * W9_120482)); double b_120493 = ((-0.32) - (double(i32((i_120491 / 4.0)) | i32(0.0)) * H7_120483));
(void)({ const Value t294939 = p2_120481; ({ const Value t294940[] = {Value(a2_120492), Value((b_120493 - H7_120483)), Value(W9_120482), Value(H7_120483), Value(0.0), TX(17676), Value(0.0), Value(0.007)}; invoke(t294939, NM(61), SITE(200161), t294940, uint32_t(8)); }); });
if ((z_120479 > 70.0)) {
(void)({ const Value t294941 = p2_120481; ({ const Value t294942[] = {Value(toStr(Value((i_120491 + 1.0)))), Value((a2_120492 + (W9_120482 / 2.0))), Value(((b_120493 - (H7_120483 * 0.5)) - 0.036)), Value(0.1), TX(17677)}; invoke(t294941, NM(174), SITE(200162), t294942, uint32_t(5)); }); });
}
}
} }
{ Box* i_120494 = box(Value(0.0));
for (bool t294943 = false;; t294943 = true) { if (t294943) { i_120494 = box(i_120494->v); (i_120494->v = Value((num(i_120494->v) + 1.0)));
 } if (!({ Value t294944 = i_120494->v; less(t294944, Value(G.weeksOf_6516), 0); })) break;
{
Value u_120495 = ({ const Value t294945[] = {on14_120478, Value(({ double t294947 = G.RING2_6507; (t294947 + ({ Value t294946 = i_120494->v; (num(t294946) * G.STEP18_6508); })); })), Value(({ double t294950 = ({ double t294949 = G.RING2_6507; (t294949 + ({ Value t294948 = i_120494->v; (num(t294948) * G.STEP18_6508); })); }); (t294950 + (G.STEP18_6508 * 0.92)); }))}; call(G.st4_6498, undefined, t294945, uint32_t(3)); });
if (less(u_120495, Value(0.0), 2)) {
break;
}
double a2_120496 = (0.04 + ((Jmod(num(i_120494->v), 4.0) + 0.5) * W9_120482)); double b_120497 = ((-0.32) - ((double(i32((num(i_120494->v) / 4.0)) | i32(0.0)) + 0.5) * H7_120483)); Value q2_120498 = ({ const Value t294951[] = {Value(function(w22474, "", 1, {Value(reinterpret_cast<uint64_t>(i_120494), 0), Value(a2_120496), Value(b_120497)}, 2))}; call(G.curve6_6512, undefined, t294951, uint32_t(1)); });
Value tip3_120499 = ({ const Value t294952[] = {p2_120481, q2_120498, u_120495, TX(17678), Value(0.017)}; call(G.inked_6511, undefined, t294952, uint32_t(5)); });
if (less(u_120495, Value(1.0), 0)) {
(void)({ const Value t294953 = tip3_120499; set(self, NM(278), t294953, SITE(200163)); t294953; });
}
}
} }
double busy3_120484 = ({ Value t294960 = ({ const Value t294954[] = {on14_120478, Value((G.RING2_6507 - 0.5)), Value((G.RING2_6507 - 0.05))}; call(G.st4_6498, undefined, t294954, uint32_t(3)); }); (num(t294960) * (1.0 - num(({ const Value t294955[] = {on14_120478, Value((({ double t294957 = G.RING2_6507; (t294957 + ({ double t294956 = G.weeksOf_6516; (t294956 * G.STEP18_6508); })); }) + 0.1)), Value((({ double t294959 = G.RING2_6507; (t294959 + ({ double t294958 = G.weeksOf_6516; (t294958 * G.STEP18_6508); })); }) + 0.7))}; call(G.st4_6498, undefined, t294955, uint32_t(3)); })))); }); Value hang3_120485 = listed({Value((1.035 + (0.006 * std::sin((num(T6_120474) * 0.8))))), Value((-0.78))}); Value tip2_120486 = (truthy(({ const Value t294962 = ({ const bool t294961 = (busy3_120484 > 0.0); !t294961 ? Value(t294961) : get(self, NM(278), SITE(200165)); }); !truthy(t294962) ? t294962 : Value(less(on14_120478, Value(G.RING2_6507), 1)); })) ? get(self, NM(278), SITE(200164)) : listed({Value(0.15), Value((-0.42))})); Value A3_120487 = listed({({ const Value t294963[] = {element(hang3_120485, 0.0), element(tip2_120486, 0.0), Value(busy3_120484)}; call(G.mix34_6496, undefined, t294963, uint32_t(3)); }), ({ const Value t294964[] = {element(hang3_120485, 1.0), element(tip2_120486, 1.0), Value(busy3_120484)}; call(G.mix34_6496, undefined, t294964, uint32_t(3)); })}); double l_120488 = 0.3; Value rot_120489 = ({ const Value t294965[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T6_120474) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_120484)}; call(G.mix34_6496, undefined, t294965, uint32_t(3)); }); Value B14_120490 = listed({Value((num(element(A3_120487, 0.0)) - (std::cos(num(rot_120489)) * l_120488))), Value((num(element(A3_120487, 1.0)) - (std::sin(num(rot_120489)) * l_120488)))});
(void)({ const Value t294966 = TX(17679); set(get(p2_120481, NM(7), SITE(200166)), NM(289), t294966, SITE(200167)); t294966; });
(void)({ const double t294967 = 0.008; set(get(p2_120481, NM(7), SITE(200168)), NM(290), Value(t294967), SITE(200169)); t294967; });
(void)({ const Value t294968 = get(p2_120481, NM(7), SITE(200170)); invoke(t294968, NM(119), SITE(200171), nullptr, uint32_t(0)); });
(void)({ const Value t294969 = get(p2_120481, NM(7), SITE(200172)); ({ const Value t294970[] = {Value(0.99), Value(0.0)}; invoke(t294969, NM(326), SITE(200173), t294970, uint32_t(2)); }); });
(void)({ const Value t294971 = get(p2_120481, NM(7), SITE(200174)); ({ Arr* t294972 = array(3); t294972->push(Value(((num(add(Value(0.99), element(B14_120490, 0.0))) / 2.0) + (0.1 * busy3_120484)))); t294972->push(Value(((num(element(B14_120490, 1.0)) / 2.0) - (0.22 * busy3_120484)))); spread(t294972, B14_120490); const Value t294972r = invoke(t294971, NM(327), SITE(200175), t294972->a, uint32_t(t294972->n)); keep(t294972); t294972r; }); });
(void)({ const Value t294973 = get(p2_120481, NM(7), SITE(200176)); invoke(t294973, NM(291), SITE(200177), nullptr, uint32_t(0)); });
(void)({ const Value t294974 = p2_120481; ({ Arr* t294975 = array(3); spread(t294975, B14_120490); t294975->push(Value(function(w22475, "", 1, {Value(l_120488)}, 2))); t294975->push(rot_120489); const Value t294975r = invoke(t294974, NM(638), SITE(200178), t294975->a, uint32_t(t294975->n)); keep(t294975); t294975r; }); });
return undefined;
}
// bill 188026
Value w22578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120859 = c[0]; Value n3_120860 = c[1]; 
Value c2_120861 = ({ Value t295850 = listed({listed({TX(17701), TX(17702)}), listed({TX(17795), TX(17796)}), listed({TX(17797), TX(17798)})}); element(t295850, Jmod(num(n3_120860), 3.0)); });
(void)({ const Value t295851 = p_120859; ({ const Value t295852[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t295853 = p_120859; ({ const Value t295854[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_120861, 1.0)}), listed({Value(0.5), element(c2_120861, 0.0)}), listed({Value(1.0), element(c2_120861, 1.0)})}; invoke(t295853, NM(127), SITE(200785), t295854, uint32_t(7)); }); }), TX(17799), Value(0.001), Value(0.0014)}; invoke(t295851, NM(61), SITE(200786), t295852, uint32_t(8)); }); });
(void)({ const Value t295855 = p_120859; ({ const Value t295856[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17800), Value(0.002), Value(0.0012)}; invoke(t295855, NM(61), SITE(200787), t295856, uint32_t(8)); }); });
(void)({ const Value t295857 = p_120859; ({ const Value t295858[] = {TX(2919), Value(0.0), Value((-0.026)), Value(0.02), TX(17707)}; invoke(t295857, NM(174), SITE(200788), t295858, uint32_t(5)); }); });
(void)({ const Value t295859 = p_120859; ({ const Value t295860[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17704), TX(17703), Value(0.001)}; invoke(t295859, NM(171), SITE(200789), t295860, uint32_t(6)); }); });
return undefined;
}
// function 188894
Value w22694(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121369 = c[0]; 
return ({ const Value t297077 = p3_121369; ({ const Value t297078[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4304), G.INK21_6567, Value(0.0), Value(0.004)}; invoke(t297077, NM(61), SITE(201431), t297078, uint32_t(8)); }); });
}
// function 189006
Value w22716(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121418 = c[0]; 
return ({ const Value t297175 = p3_121418; ({ const Value t297176[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17947), G.INK21_6567, Value(0.004), Value(0.008)}; invoke(t297175, NM(61), SITE(201476), t297176, uint32_t(8)); }); });
}
// live 189514
Value w22798(const Call& c) { Globals& G = *now_; (void)c;     Value p_121637 = c[0]; Value t_121638 = c[1]; 
(void)({ const Value t297821 = p_121637; ({ const Value t297822[] = {Value(3.35), Value(0.0), Value(function(w22799, "", 1, {}, 2))}; invoke(t297821, NM(638), SITE(201716), t297822, uint32_t(3)); }); });
(void)({ const Value t297823[] = {p_121637, Value(2.25), TX(18034), ({ Obj* t297824 = object(2); t297824->put(NM(174), t_121638); copyInto(t297824, (less(t_121638, Value(3.4), 0) ? made(SHAPE(636), {TX(1213)}) : (less(t_121638, Value(5.8), 0) ? made(SHAPE(3086), {TX(929), made(SHAPE(1709), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t297825[] = {Value((num(t_121638) * 3.0))}; call(G.sin10_6572, undefined, t297825, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(636), {TX(1241)})))); Value{t297824}; })}; call(G.man2_6577, undefined, t297823, uint32_t(4)); });
(void)({ const Value t297826[] = {p_121637, Value(7.0), Value((-0.02)), Value(function(w22801, "", 2, {t_121638}, 2))}; call(G.px2_6449, undefined, t297826, uint32_t(4)); });
return undefined;
}
// X 189840
Value w22856(const Call& c) { (void)c;   const Value P15_121782 = c.fn->held_()[0]; const double M7_121771 = num(c.fn->held_()[1]);  Value a2_121783 = c[0]; 
return Value(((num(a2_121783) - num(get(P15_121782, NM(12), SITE(201959)))) * M7_121771));
}
// LOOK9 190159
Value w22871(const Call& c) { Globals& G = *now_; (void)c;     Value who3_121844 = c[0]; 
return ({ const Value t298356 = ({ const Value t298355 = ({ const Value t298354 = ({ const Value t298353 = element(G.OWN10_6628, who3_121844); truthy(t298353) ? t298353 : element(made(SHAPE(3130), {get(G.LOOKS6_6329, NM(4477), SITE(202025)), get(G.LOOKS6_6329, NM(583), SITE(202026)), get(G.LOOKS6_6329, NM(2335), SITE(202027))}), who3_121844); }); truthy(t298354) ? t298354 : element(G.WHO2_6576, who3_121844); }); truthy(t298355) ? t298355 : element(G.LOOKS6_6329, who3_121844); }); truthy(t298356) ? t298356 : get(G.LOOKS6_6329, NM(1128), SITE(202028)); });
}
// function 190383
Value w22914(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122045 = c[0]; 
return ({ const Value t298766[] = {p2_122045}; call(G.drum_2468, undefined, t298766, uint32_t(1)); });
}
// towerin 190790
Value w22986(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_6661;
}
// function 191147
Value w23049(const Call& c) { (void)c;     Value p2_122362 = c[0]; 
(void)({ const Value t299819 = p2_122362; ({ const Value t299820[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t299819, NM(239), SITE(202675), t299820, uint32_t(4)); }); });
(void)({ const Value t299821 = p2_122362; ({ const Value t299822[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(12185)}; invoke(t299821, NM(61), SITE(202676), t299822, uint32_t(5)); }); });
for (Walk t299823(listed({Value(0.14), Value(0.28)})); t299823.next();) { Value y_122363 = t299823.now();
(void)({ const Value t299824 = p2_122362; ({ const Value t299825[] = {listed({listed({Value((-0.34)), y_122363}), listed({Value(0.34), y_122363})}), TX(18375), Value(0.012)}; invoke(t299824, NM(117), SITE(202677), t299825, uint32_t(3)); }); });
}
(void)({ const Value t299826 = p2_122362; ({ const Value t299827[] = {TX(18376), Value(0.0), Value(0.16), Value(0.12), TX(6653)}; invoke(t299826, NM(174), SITE(202678), t299827, uint32_t(5)); }); });
return undefined;
}
// over 191183
Value w23053(const Call& c) { (void)c;     Value p_122373 = c[0]; 
return ({ const Value t299847 = p_122373; ({ const Value t299848[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t299847, NM(470), SITE(202686), t299848, uint32_t(5)); }); });
}
// function 191960
Value w23204(const Call& c) { Globals& G = *now_; (void)c;     Value p_122840 = c[0]; Value w_122841 = c[1]; Value h4_122842 = c[2]; 
(void)({ const Value t301001 = p_122840; ({ const Value t301002[] = {Value((-0.1)), Value((-0.1)), add(w_122841, Value(0.2)), add(h4_122842, Value(0.2)), TX(4923), Value(0.0)}; invoke(t301001, NM(61), SITE(203230), t301002, uint32_t(6)); }); });
{ double i_122843 = 0.0;
for (; (i_122843 < 7.0); (i_122843 = (i_122843 + 1.0))) {
(void)({ const Value t301004 = p_122840; ({ const Value t301005[] = {listed({listed({Value((0.12 * i_122843)), add(h4_122842, Value(0.1))}), listed({Value(({ double t301007 = ((0.12 * i_122843) - 0.1); (t301007 + (0.06 * num(({ const Value t301006[] = {Value(i_122843), Value(1.0)}; call(G.hash_268, undefined, t301006, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18560), Value(0.006)}; invoke(t301004, NM(117), SITE(203231), t301005, uint32_t(3)); }); });
} }
return undefined;
}
// pic 192784
Value w23356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123273 = c[0]; Value kind3_123274 = c[1]; Value t302248 = c[2]; if (t302248.undef()) t302248 = Value(object()); Value more8_123275 = t302248; 
return (truthy(get(get(self, NM(296), SITE(204221)), NM(4488), SITE(204222))) ? ({ const Value t302249 = get(self, NM(296), SITE(204219)); ({ const Value t302250[] = {kind3_123274, v_123273, more8_123275}; invoke(t302249, NM(4488), SITE(204220), t302250, uint32_t(3)); }); }) : TX(2));
}
// line8 193072
Value w23402(const Call& c) { Globals& G = *now_; (void)c;     Value p_123490 = c[0]; Value a2_123491 = c[1]; 
{ double i_123492 = 0.0;
for (; (i_123492 < 6.0); (i_123492 = (i_123492 + 1.0))) {
for (Walk t302753(listed({Value(0.0), Value(1.0)})); t302753.next();) { Value s2_123493 = t302753.now();
{
double b_123494 = ({ double t302754 = (G.FAR16_6711 - 0.03); (t302754 - (i_123492 * 0.15)); }); double x_123495 = ({ Value t302755 = add(a2_123491, Value((num(s2_123493) * 0.17))); (num(t302755) - (i_123492 * 0.02)); });
(void)({ const Value t302756 = p_123490; ({ const Value t302757[] = {listed({listed({Value(x_123495), Value(b_123494)}), listed({Value((x_123495 + 0.17)), Value(b_123494)}), listed({Value((x_123495 + 0.15)), Value((b_123494 - 0.15))}), listed({Value((x_123495 - 0.02)), Value((b_123494 - 0.15))})}), (truthy(Jmod(num(add(Value(i_123492), s2_123493)), 2.0)) ? TX(18841) : TX(18842)), Value(0.0)}; invoke(t302756, NM(124), SITE(204563), t302757, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// pack 193104
Value w23408(const Call& c) { (void)c;     Value p_123519 = c[0]; Value a2_123520 = c[1]; Value y_123521 = c[2]; 
return ({ const Value t302815 = p_123519; ({ const Value t302816[] = {a2_123520, y_123521, Value(function(w23409, "", 1, {}, 2)), Value(0.1)}; invoke(t302815, NM(638), SITE(204585), t302816, uint32_t(4)); }); });
}
// function 193908
Value w23554(const Call& c) { (void)c;   const Value c2_123839 = c.fn->held_()[0];  Value x_123845 = c[0]; 
return Value(({ Value t303845 = get(x_123845, NM(80), SITE(205366)); equal(t303845, get(c2_123839, NM(670), SITE(205367))); }));
}
// function 194048
Value w23585(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123911 = c[0]; Value n3_123912 = c[1]; 
return made(SHAPE(3235), {get(p_123911, NM(532), SITE(205750)), element(get(get(get(self, NM(670), SITE(205751)), NM(219), SITE(205752)), NM(1000), SITE(205753)), n3_123912), ({ const Value t304145 = get(p_123911, NM(80), SITE(205754)); truthy(t304145) ? t304145 : TX(2); })});
}
// folded 194090
Value w23603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123951 = c[0]; Value title_123952 = c[1]; Value right3_123953 = c[2]; Value note2_123954 = c[3]; Value inside13_123955 = c[4]; Value bare6_123956 = c[5]; 
Value on14_123957 = element(get(self, NM(1991), SITE(205851)), id_123951);
return glue({(truthy(bare6_123956) ? TX(2) : TX(18688)), TX(18973), id_123951, TX(18974), Value(!!truthy(on14_123957)), TX(18645), ({ const Value t304245[] = {title_123952}; call(G.h3_6769, undefined, t304245, uint32_t(1)); }), TX(17617), ({ const Value t304246[] = {right3_123953}; call(G.h3_6769, undefined, t304246, uint32_t(1)); }), TX(18975), (truthy(on14_123957) ? TX(5096) : TX(2974)), TX(18976), (truthy(note2_123954) ? glue({TX(2964), ({ const Value t304247[] = {note2_123954}; call(G.h3_6769, undefined, t304247, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149), (truthy(on14_123957) ? glue({TX(18977), call(inside13_123955, undefined, nullptr, uint32_t(0)), TX(2849)}) : TX(2)), (truthy(bare6_123956) ? TX(2) : TX(2849))});
}
// look7 194108
Value f23609(Value c2_123972) { Globals& G = *now_; 
return made(SHAPE(1201), {get(c2_123972, NM(532), SITE(205879)), ({ const Value t304288[] = {c2_123972}; call(G.coatOf2_5846, undefined, t304288, uint32_t(1)); })});
}
// feel 194222
Value w23665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_124099 = c[0]; 
Value n3_124100 = ({ const Value t304723[] = {made(SHAPE(934), {get(f3_124099, NM(296), SITE(206298))})}; call(G.feelAt_5888, undefined, t304723, uint32_t(1)); }); Value l_124101 = element(G.FEEL3_5887, n3_124100); Value x_124102 = ({ Value t304724 = G.FEEL3_5887; element(t304724, add(n3_124100, Value(1.0))); }); double up6_124103 = (looseEqual(get(f3_124099, NM(1313), SITE(206301)), null) ? 0.0 : ({ double t304725 = std::floor(num(get(f3_124099, NM(296), SITE(206299)))); (t304725 - std::floor(num(get(f3_124099, NM(1313), SITE(206300))))); }));
return glue({TX(19087), ((up6_124103 > 0.0) ? glue({TX(19088), Value(up6_124103), TX(2965)}) : TX(2)), TX(19089), Value(std::floor(num(get(f3_124099, NM(296), SITE(206302))))), TX(19090), ({ const Value t304726[] = {get(l_124101, NM(655), SITE(206303))}; call(G.h3_6769, undefined, t304726, uint32_t(1)); }), TX(19091), (looseEqual(get(f3_124099, NM(1313), SITE(206304)), null) ? TX(2) : TX(3122)), TX(19092), get(f3_124099, NM(296), SITE(206305)), TX(19093), (looseEqual(get(f3_124099, NM(1313), SITE(206307)), null) ? TX(2) : glue({TX(19094), get(f3_124099, NM(1313), SITE(206306)), TX(19093)})), ({ const Value t304731 = ({ const Value t304729 = ({ const Value t304727 = G.FEEL3_5887; ({ const Value t304728[] = {Value(1.0)}; invoke(t304727, NM(74), SITE(206308), t304728, uint32_t(1)); }); }); ({ const Value t304730[] = {Value(function(w23666, "", 1, {}, 2))}; invoke(t304729, NM(16), SITE(206309), t304730, uint32_t(1)); }); }); ({ const Value t304732[] = {TX(2)}; invoke(t304731, NM(17), SITE(206310), t304732, uint32_t(1)); }); }), TX(19095), ({ const Value t304733[] = {get(l_124101, NM(2209), SITE(206311))}; call(G.h3_6769, undefined, t304733, uint32_t(1)); }), TX(2804), (truthy(x_124102) ? glue({TX(19096), get(x_124102, NM(81), SITE(206312)), TX(19097), ({ const Value t304734[] = {({ Value t304738 = ({ const Value t304735 = element(get(x_124102, NM(2209), SITE(206313)), 0.0); invoke(t304735, NM(2208), SITE(206314), nullptr, uint32_t(0)); }); add(t304738, ({ const Value t304736 = get(x_124102, NM(2209), SITE(206315)); ({ const Value t304737[] = {Value(1.0)}; invoke(t304736, NM(74), SITE(206316), t304737, uint32_t(1)); }); })); })}; call(G.h3_6769, undefined, t304734, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(2849)});
}
// function 194231
Value w23669(const Call& c) { (void)c;   const Value own9_124109 = c.fn->held_()[0];  Value f3_124111 = c[0]; 
return Value((!truthy(({ const Value t304749 = own9_124109; ({ const Value t304750[] = {({ const Value t304751 = element(f3_124111, 0.0); invoke(t304751, NM(2208), SITE(206341), nullptr, uint32_t(0)); })}; invoke(t304749, NM(84), SITE(206342), t304750, uint32_t(1)); }); })) || !truthy(({ const Value t304752 = regex(TX(19101), ""); ({ const Value t304753[] = {element(f3_124111, 1.0)}; invoke(t304752, NM(72), SITE(206343), t304753, uint32_t(1)); }); }))));
}
// function 194258
Value w23690(const Call& c) { (void)c;   const Value g_124149 = c.fn->held_()[0];   
return glue({TX(19127), ({ const Value t304861 = ({ const Value t304859 = get(g_124149, NM(100), SITE(206472)); ({ const Value t304860[] = {Value(function(w23691, "", 1, {}, 2))}; invoke(t304859, NM(16), SITE(206473), t304860, uint32_t(1)); }); }); ({ const Value t304862[] = {TX(2)}; invoke(t304861, NM(17), SITE(206474), t304862, uint32_t(1)); }); }), TX(2849)});
}
// function 194676
Value w23762(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305334 = G.fresh4_6830; invoke(t305334, NM(751), SITE(206938), nullptr, uint32_t(0)); });
}
// ended 195116
Value w23794(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((!!truthy(call(G.overHeat_6855, undefined, nullptr, uint32_t(0))) && equal(get(G.S43_6810, NM(545), SITE(207207)), TX(3063))) || ((equal(get(G.S43_6810, NM(545), SITE(207208)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(207209)), TX(52))) && !!truthy(({ Value t305652; t305652 = ({ const Value t305653 = get(G.S43_6810, NM(563), SITE(207210)); if (t305653.none()) goto L305651; get(t305653, NM(555), SITE(207211)); }); L305651: t305652; })))));
}
// power 195814
Value w23877(const Call& c) { Globals& G = *now_; (void)c;     Value v_124427 = c[0]; 
(void)({ const Value t306205 = G.host4_6791; ({ const Value t306206[] = {TX(2824), made(SHAPE(107), {v_124427})}; invoke(t306205, NM(2539), SITE(207748), t306206, uint32_t(2)); }); });
if (truthy(v_124427)) {
(void)({ const Value t306207[] = {Value(15.0)}; call(G.buzz_6849, undefined, t306207, uint32_t(1)); });
}
return undefined;
}
// aUp 195833
Value w23880(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6964 == 1.0)) {
(void)({ const Value t306223 = G.host4_6791; ({ const Value t306224[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(0.0)})}; invoke(t306223, NM(2539), SITE(207767), t306224, uint32_t(2)); }); });
}
if ((G.holdA_6964 == 5.0)) {
(void)call(G.handUp_6925, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6964 = 0.0);
return undefined;
}
// function 195869
Value w23890(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306255[] = {Value(false)}; call(G.walks_6976, undefined, t306255, uint32_t(1)); });
}
// gearAuto 195902
Value w23898(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t306279 = !less(get(get(G.host4_6791, NM(219), SITE(207823)), NM(38), SITE(207824)), Value(0.0), 1); !t306279 ? Value(t306279) : get(G.S43_6810, NM(1905), SITE(207825)); }))) {
return call(G.down4_6980, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t306280 = true; set(G.S43_6810, NM(1878), Value(t306280), SITE(207826)); t306280; });
(void)({ const Value t306281 = G.host4_6791; ({ const Value t306282[] = {TX(5200), made(SHAPE(107), {Value((less(get(get(G.host4_6791, NM(219), SITE(207827)), NM(38), SITE(207828)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t306281, NM(2539), SITE(207829), t306282, uint32_t(2)); }); });
return undefined;
}
// function 195938
Value w23908(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togThree_7013, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197795
Value w24277(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6960, undefined, nullptr, uint32_t(0));
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f6, "draw.js:156 quick"},
{(const void*)f196, "bones.js:53 edge8"},
{(const void*)w342, "carart.js:1596 function"},
{(const void*)w652, "road.js:134 function"},
{(const void*)f687, "road.js:168 set8"},
{(const void*)f742, "road.js:184 across4"}, {(const void*)w742, "road.js:184 across4"},
{(const void*)w791, "roadkit.js:58 function"},
{(const void*)w806, "gallery.js:17 function"},
{(const void*)w913, "roaddrivers.js:69 function"},
{(const void*)f943, "massif.js:34 wide4"},
{(const void*)w1006, "figure.js:207 pretzel"},
{(const void*)f1135, "fauna.js:283 leg3"},
{(const void*)f1182, "nature.js:20 tame"}, {(const void*)w1182, "nature.js:20 tame"},
{(const void*)w1269, "roadstop.js:52 glow"},
{(const void*)w1293, "restplace.js:26 function"},
{(const void*)w1330, "restplace.js:76 function"},
{(const void*)w1637, "stationwild.js:55 function"},
{(const void*)w1665, "stationwild.js:61 function"},
{(const void*)w1666, "stationwild.js:61 function"},
{(const void*)g1687, "stationrest.js:10 trip2"}, {(const void*)w1687, "stationrest.js:10 trip2"},
{(const void*)w1742, "stationrest.js:63 function"},
{(const void*)g1766, "stationrest.js:74 function"}, {(const void*)w1766, "stationrest.js:74 function"},
{(const void*)g1814, "stationmoonrest.js:42 function"}, {(const void*)w1814, "stationmoonrest.js:42 function"},
{(const void*)f1921, "stationway.js:33 bodies3"},
{(const void*)f2018, "clouds.js:278 h4"},
{(const void*)f2082, "roadcut.js:11 cutface"},
{(const void*)f2131, "roadpaint.js:16 near14"}, {(const void*)w2131, "roadpaint.js:16 near14"},
{(const void*)w2186, "roadpaint.js:70 function"},
{(const void*)f2290, "roadview.js:271 rainbow"},
{(const void*)w2441, "roadview.js:595 function"},
{(const void*)f2449, "roadview.js:624 rested"}, {(const void*)w2449, "roadview.js:624 rested"},
{(const void*)w2470, "roadview.js:656 tone"},
{(const void*)f2472, "roadview.js:659 herd"}, {(const void*)w2472, "roadview.js:659 herd"},
{(const void*)w2621, "roadview.js:218 function"},
{(const void*)f2633, "roadview.js:234 orb"},
{(const void*)w2651, "roadview.js:319 function"},
{(const void*)f2680, "roadview.js:689 edge8"}, {(const void*)w2680, "roadview.js:689 edge8"},
{(const void*)w2781, "nevadaview.js:67 function"},
{(const void*)f2860, "nevadaland.js:58 r4"},
{(const void*)w2866, "nevadaland.js:66 function"},
{(const void*)w2914, "nevadaland.js:164 has"},
{(const void*)w3130, "asiaview.js:169 function"},
{(const void*)f3142, "asiaview.js:188 sand"},
{(const void*)f3188, "asiaplaces.js:56 kind3"},
{(const void*)f3199, "asiaplaces.js:76 either3"},
{(const void*)f3326, "floridaview.js:324 hotel2"}, {(const void*)w3326, "floridaview.js:324 hotel2"},
{(const void*)w3427, "moontown.js:143 function"},
{(const void*)f3452, "mooncity.js:45 edge8"},
{(const void*)f3556, "mooncity.js:175 water4"},
{(const void*)w3613, "mooncity.js:231 function"},
{(const void*)f3692, "moonlockview.js:121 lockPanels"},
{(const void*)f3776, "japankit.js:141 hi"},
{(const void*)w4068, "coarse.js:54 function"},
{(const void*)w4173, "earth.js:82 function"},
{(const void*)f4211, "earth.js:118 bedOf2"},
{(const void*)f4219, "gorge.js:5 lines2"},
{(const void*)f4224, "gorge.js:14 at19"},
{(const void*)w4258, "gorge.js:82 function"},
{(const void*)w4296, "sown.js:38 function"},
{(const void*)w4316, "sown.js:51 function"},
{(const void*)f4322, "terraces.js:6 W9"},
{(const void*)f4456, "sites.js:312 joint3"},
{(const void*)f4588, "form3.js:50 depth"},
{(const void*)f4863, "meet.js:77 board7"}, {(const void*)w4863, "meet.js:77 board7"},
{(const void*)f4874, "meet.js:97 roam2"}, {(const void*)w4874, "meet.js:97 roam2"},
{(const void*)f4941, "tokyo.js:15 B14"}, {(const void*)w4941, "tokyo.js:15 B14"},
{(const void*)w4982, "wetland.js:24 function"},
{(const void*)w5006, "skin.js:9 seams"},
{(const void*)w5076, "solid.js:21 fine"},
{(const void*)w5087, "solid.js:25 front"},
{(const void*)w5146, "solid.js:73 f3"},
{(const void*)w5240, "solid.js:145 function"},
{(const void*)w5252, "solid.js:151 function"},
{(const void*)f5273, "out.js:76 o"},
{(const void*)f5316, "pools.js:9 put7"},
{(const void*)f5535, "hello.js:10 moment"},
{(const void*)f5558, "builder.js:30 on14"},
{(const void*)w5704, "story.js:550 function"},
{(const void*)w5746, "careerroad.js:57 function"},
{(const void*)w5842, "career.js:427 function"},
{(const void*)f5903, "career.js:743 k"},
{(const void*)f5918, "career.js:773 settleIn"},
{(const void*)w5974, "career.js:929 function"},
{(const void*)w5983, "career.js:929 function"},
{(const void*)f6012, "career.js:1069 giveCoupe"}, {(const void*)w6012, "career.js:1069 giveCoupe"},
{(const void*)w6040, "shoprudy.js:25 function"},
{(const void*)w6075, "shoprudy.js:40 function"},
{(const void*)f6097, "shopmarta.js:10 M7"},
{(const void*)w6148, "shopunder.js:49 function"},
{(const void*)w6271, "shopdrive.js:51 function"},
{(const void*)w6302, "shophome.js:58 function"},
{(const void*)w6322, "shophome.js:67 function"},
{(const void*)f6400, "shopshed.js:169 found"},
{(const void*)w6548, "shoppaint.js:52 function"},
{(const void*)w6707, "shopdeal.js:100 function"},
{(const void*)w6767, "shopfilm.js:51 function"},
{(const void*)f6820, "main.js:49 describe"}, {(const void*)w6820, "main.js:49 describe"},
{(const void*)f6900, "main.js:619 letGrip"},
{(const void*)w7084, "draw.js:256 function"},
{(const void*)w7104, "draw.js:292 function"},
{(const void*)w7216, "dials2.js:138 back"},
{(const void*)w7230, "dials2.js:176 back"},
{(const void*)w7277, "dials2.js:303 live"},
{(const void*)w7338, "dials2.js:437 function"},
{(const void*)w7353, "swaps.js:420 kitOf"},
{(const void*)w7367, "dials.js:36 constructor"},
{(const void*)w7390, "dials.js:82 win"},
{(const void*)w7457, "dials.js:172 function"},
{(const void*)w7466, "dials.js:193 live"},
{(const void*)w7484, "dials.js:248 back"},
{(const void*)f7659, "dials.js:589 put7"},
{(const void*)w7673, "clocks.js:7 function"},
{(const void*)w7748, "clocks.js:227 function"},
{(const void*)w7773, "clocks.js:273 tints"},
{(const void*)f7789, "clocks.js:302 w"},
{(const void*)w7845, "report.js:47 function"},
{(const void*)w7855, "ready.js:9 built"},
{(const void*)w7878, "noise.js:3 hash"},
{(const void*)w7891, "leafwork.js:74 workOf"},
{(const void*)w7931, "motion.js:102 line"},
{(const void*)w7932, "motion.js:103 whirlOf"},
{(const void*)w7969, "paint.js:82 draw"},
{(const void*)w7985, "paint.js:100 wear2"},
{(const void*)w7991, "loads.js:6 loadOf"},
{(const void*)w8131, "traffic.js:129 face"},
{(const void*)w8137, "traffic.js:136 back"},
{(const void*)w8168, "traffic.js:208 discs"},
{(const void*)w8188, "traffic.js:248 face"},
{(const void*)w8201, "traffic.js:267 first"},
{(const void*)w8215, "traffic.js:283 face"},
{(const void*)w8314, "traffic.js:467 nose"},
{(const void*)w8372, "traffic.js:560 front"},
{(const void*)w8514, "eight.js:518 rear"},
{(const void*)w8588, "bones.js:50 FACE"},
{(const void*)w8606, "dusk.js:26 function"},
{(const void*)w8722, "young.js:19 paint"},
{(const void*)w8746, "young.js:202 rear"},
{(const void*)w8885, "street.js:257 draw"},
{(const void*)w9027, "cars3.js:145 dash"},
{(const void*)w9040, "cars3.js:275 draw"},
{(const void*)w9120, "groupc.js:54 bonnet"},
{(const void*)w9397, "mould.js:17 strung"},
{(const void*)w9419, "form.js:38 lineTo"},
{(const void*)w9472, "germanyview.js:6 pen"},
{(const void*)f9511, "germanyview.js:91 hi"},
{(const void*)w9623, "peoples.js:21 th"},
{(const void*)f9787, "alpsview.js:60 soil"},
{(const void*)w9797, "alpsview.js:64 function"},
{(const void*)w9818, "alpsview.js:86 function"},
{(const void*)w9874, "alpsview.js:171 anglers"},
{(const void*)w9945, "germanysights.js:133 function"},
{(const void*)w9994, "germanyland.js:46 silo"},
{(const void*)w10081, "germanylittles.js:8 table"},
{(const void*)w10110, "germanylittles.js:65 cranes"},
{(const void*)w10144, "germanylittles.js:118 scouts"},
{(const void*)w10176, "road.js:7 function"},
{(const void*)w10234, "roadside.js:66 cap5"},
{(const void*)w10250, "roadside.js:94 function"},
{(const void*)f10349, "townside.js:85 zn"},
{(const void*)w10388, "roadfine.js:40 placed2"},
{(const void*)w10408, "roadfine.js:74 posed"},
{(const void*)w10572, "roadclose.js:14 slip"},
{(const void*)w10588, "roadclose.js:57 function"},
{(const void*)w10596, "roadclose.js:81 horn"},
{(const void*)w10610, "roadsolid.js:17 partsOf"},
{(const void*)f10818, "traffic.js:101 far8"},
{(const void*)w10821, "traffic.js:108 steer"},
{(const void*)w10858, "massif.js:9 constructor"},
{(const void*)w10886, "roadage.js:53 function"},
{(const void*)f10897, "roadage.js:72 put7"},
{(const void*)w10909, "roadage.js:81 function"},
{(const void*)f10923, "roadage.js:92 someLane"}, {(const void*)w10923, "roadage.js:92 someLane"},
{(const void*)w10961, "roadage.js:155 function"},
{(const void*)w10994, "figure.js:16 phone"},
{(const void*)w11038, "figure.js:61 fiddle"},
{(const void*)w11077, "figure.js:100 bow"},
{(const void*)w11164, "roadbeasts.js:28 ready2"},
{(const void*)w11286, "roadstop.js:101 shop"},
{(const void*)w11302, "roadstop.js:132 function"},
{(const void*)w11366, "stationlocal.js:30 oddPet"},
{(const void*)w11404, "stationplays.js:15 breed"},
{(const void*)w11798, "roadherd.js:52 function"},
{(const void*)w12028, "weather.js:171 soak"},
{(const void*)w12032, "weather.js:197 dent"},
{(const void*)w12106, "wild.js:107 held"},
{(const void*)w12200, "shopthings.js:5 mix7"},
{(const void*)w12228, "shopthings.js:47 lying"},
{(const void*)w12235, "shopthings.js:56 function"},
{(const void*)w12287, "shopthings.js:128 function"},
{(const void*)w12296, "shopthings.js:135 laptop"},
{(const void*)w12303, "shopthings.js:140 brick"},
{(const void*)w12389, "groundwork.js:6 bears"},
{(const void*)w12421, "roaddust.js:81 function"},
{(const void*)w12425, "roaddust.js:86 function"},
{(const void*)w12502, "roadview.js:77 brink"},
{(const void*)w12645, "alpsvillage.js:16 over7"},
{(const void*)w12659, "alpsvillage.js:30 X"},
{(const void*)w12686, "alpsvillage.js:84 regions3"},
{(const void*)w12696, "alpsland.js:18 vineyards"},
{(const void*)w12711, "alpsland.js:29 function"},
{(const void*)w12823, "alps.js:4 open4"},
{(const void*)w12883, "nevadaview.js:35 yucca"},
{(const void*)w13075, "nevadaland.js:124 function"},
{(const void*)w13131, "nevadacanyon.js:29 share4"},
{(const void*)w13215, "nevadasights.js:75 school"},
{(const void*)w13254, "nevadasights.js:122 boneyard"},
{(const void*)w13268, "nevadasights.js:133 function"},
{(const void*)w13328, "nevadalittles.js:35 streamliner"},
{(const void*)w13372, "nevadalittles.js:98 yardsale"},
{(const void*)w13385, "nevadalittles.js:112 muledeer"},
{(const void*)f13490, "nevadacity.js:78 big4"},
{(const void*)w13543, "africaplants.js:9 umbrella4"},
{(const void*)w13748, "africaview.js:33 lodge"},
{(const void*)w13759, "africaview.js:43 farm"},
{(const void*)f13784, "africaview.js:64 top3"},
{(const void*)w13789, "africaview.js:69 pinnacles"},
{(const void*)w13797, "africaview.js:75 airstrip"},
{(const void*)f13826, "stalls.js:16 lift6"},
{(const void*)w13839, "stalls.js:22 function"},
{(const void*)w13840, "stalls.js:22 function"},
{(const void*)w13915, "africamarket.js:81 loading"},
{(const void*)w13950, "asiaview.js:44 banana2"},
{(const void*)w13953, "asiaview.js:48 stemOf"},
{(const void*)w14187, "asiaplaces.js:197 function"},
{(const void*)w14286, "africaplaces.js:148 rosehouses"},
{(const void*)w14292, "africaplaces.js:156 tentsouk"},
{(const void*)w14296, "africaplaces.js:160 minaret"},
{(const void*)w14339, "africaplaces.js:213 caravan"},
{(const void*)w14354, "africaplaces.js:233 woolmules"},
{(const void*)w14391, "africa.js:60 species"},
{(const void*)w14431, "asiabazaar.js:9 function"},
{(const void*)w14455, "asiabazaar.js:30 function"},
{(const void*)w14458, "asiabazaar.js:32 function"},
{(const void*)w14474, "asiabazaar.js:54 stalls"},
{(const void*)w14502, "asia.js:5 early"},
{(const void*)f14645, "floridaview.js:198 r4"},
{(const void*)w14751, "floridaplaces.js:9 day13"},
{(const void*)w14757, "floridaplaces.js:17 body"},
{(const void*)w14759, "floridaplaces.js:23 ends2"},
{(const void*)w14918, "floridaplaces.js:286 mareandfoal"},
{(const void*)w14977, "florida.js:35 species"},
{(const void*)w15287, "mooncity.js:242 ground"},
{(const void*)w15482, "dreamview.js:188 function"},
{(const void*)w15553, "japankit.js:84 noren"},
{(const void*)w15565, "japankit.js:97 take"},
{(const void*)w15707, "japanplaces.js:42 function"},
{(const void*)w16050, "stamps.js:52 spanOf"},
{(const void*)w16059, "stamps.js:59 function"},
{(const void*)w16087, "earth.js:13 warm12"},
{(const void*)w16114, "stand.js:7 hides"},
{(const void*)w16388, "sites.js:206 up"},
{(const void*)w16394, "sites.js:216 function"},
{(const void*)w16425, "sites.js:358 idOf2"},
{(const void*)w16429, "mend.js:9 coat2"},
{(const void*)w16503, "moon.js:19 share7"},
{(const void*)w16631, "moon.js:133 function"},
{(const void*)w16740, "moon.js:205 measure"},
{(const void*)w16782, "form3.js:11 far5"},
{(const void*)w16838, "meet.js:1 feet"},
{(const void*)w16866, "loose.js:26 blow"},
{(const void*)w16874, "loose.js:44 spark"},
{(const void*)w16913, "skyline.js:8 asia"},
{(const void*)w16928, "scene.js:14 mixc12"},
{(const void*)f17123, "scene.js:269 U2"},
{(const void*)w17277, "scene.js:462 bare"},
{(const void*)w17289, "sky.js:6 wrap"},
{(const void*)w17388, "out.js:17 function"},
{(const void*)f17417, "out.js:45 ring7"},
{(const void*)w17461, "maker.js:38 car"},
{(const void*)w17507, "fallen.js:7 now3"},
{(const void*)w17540, "moonview.js:7 constructor"},
{(const void*)w17547, "moonview.js:18 function"},
{(const void*)w17604, "yard.js:31 ours"},
{(const void*)w17619, "sunmap.js:25 function"},
{(const void*)w17690, "rear.js:13 function"},
{(const void*)w17826, "view.js:197 function"},
{(const void*)w17934, "heat.js:6 paper"},
{(const void*)w17961, "scene.js:130 shrug"},
{(const void*)w17997, "scene.js:250 stroll"},
{(const void*)w18021, "scene.js:312 exhale"},
{(const void*)f18041, "scene.js:385 call_"},
{(const void*)f18095, "scene.js:609 thick"},
{(const void*)w18133, "crash.js:40 pace"},
{(const void*)w18258, "carbook.js:13 esc"},
{(const void*)w18392, "link.js:11 spell2"},
{(const void*)w18397, "link.js:16 t"},
{(const void*)w18443, "wheel.js:60 round"},
{(const void*)w18445, "wheel.js:66 stop"},
{(const void*)w18450, "pace.js:9 hasPace"},
{(const void*)w18497, "eveningroad.js:5 clock"},
{(const void*)w18535, "evening.js:30 choose"},
{(const void*)w18543, "evening.js:52 skyOf"},
{(const void*)f18546, "evening.js:57 btn"},
{(const void*)w18576, "crowd.js:56 smile"},
{(const void*)w18690, "surroundlife.js:22 function"},
{(const void*)w18805, "surroundlife.js:143 function"},
{(const void*)w18916, "surround.js:49 function"},
{(const void*)w18922, "surround.js:55 function"},
{(const void*)w19276, "announcer.js:31 second"},
{(const void*)w19306, "announcer.js:67 function"},
{(const void*)w19367, "announcer.js:117 function"},
{(const void*)w19455, "venue.js:16 step"},
{(const void*)f19526, "venue.js:126 q2"},
{(const void*)w19606, "board.js:112 function"},
{(const void*)w19641, "echo.js:8 deep3"},
{(const void*)w19725, "reins.js:88 room"},
{(const void*)w19784, "tour.js:57 end2"},
{(const void*)w19942, "hello.js:20 arrow"},
{(const void*)w20011, "pad.js:32 find"},
{(const void*)w20043, "pad.js:82 function"},
{(const void*)w20286, "story.js:279 act"},
{(const void*)w20314, "story.js:327 lines"},
{(const void*)w20361, "story.js:410 tease"},
{(const void*)w20364, "story.js:415 none"},
{(const void*)w20496, "career.js:204 wearOf"},
{(const void*)w20500, "career.js:209 roadable"},
{(const void*)w20517, "career.js:239 flatK"},
{(const void*)w20806, "career.js:645 mixJob"},
{(const void*)w20827, "career.js:676 riskOf"},
{(const void*)w20828, "career.js:692 foeOf"},
{(const void*)w20831, "career.js:697 function"},
{(const void*)w20846, "career.js:824 nth"},
{(const void*)w20892, "career.js:973 function"},
{(const void*)w20965, "career.js:1026 function"},
{(const void*)w21012, "career.js:1055 function"},
{(const void*)w21020, "career.js:1056 function"},
{(const void*)w21024, "career.js:1060 trap"},
{(const void*)w21080, "careerrun.js:75 feel"},
{(const void*)w21185, "shopcar.js:33 function"},
{(const void*)w21253, "shopollie.js:1 RARE"},
{(const void*)w21360, "shopollie.js:110 function"},
{(const void*)w21445, "shophome.js:1 ALWAYS"},
{(const void*)w21532, "shophome.js:8 function"},
{(const void*)w21551, "shophome.js:33 shell4"},
{(const void*)w21579, "shophome.js:90 function"},
{(const void*)w21632, "shophome.js:135 at"},
{(const void*)w21678, "shopshed.js:43 function"},
{(const void*)w21708, "shopshed.js:67 still"},
{(const void*)w21750, "shopshed.js:111 at"},
{(const void*)w21789, "shopshed.js:244 wrecked"},
{(const void*)w21832, "shoplife.js:4 on10"},
{(const void*)w21864, "shoplife.js:26 at"},
{(const void*)w21871, "shoplife.js:28 function"},
{(const void*)w21941, "shoplife.js:52 function"},
{(const void*)w21962, "shoplife.js:68 wetOf"},
{(const void*)w22002, "shopsound.js:27 function"},
{(const void*)w22109, "shop.js:92 function"},
{(const void*)w22114, "shop.js:92 function"},
{(const void*)w22240, "shopdeal.js:106 buy"},
{(const void*)w22354, "firstplaces.js:92 function"},
{(const void*)w22359, "firstplaces.js:101 function"},
{(const void*)w22401, "firstplaces.js:162 function"},
{(const void*)w22473, "firstevening.js:148 function"},
{(const void*)w22578, "tin.js:105 bill"},
{(const void*)w22694, "weekcard.js:95 function"},
{(const void*)w22716, "weekcard.js:112 function"},
{(const void*)w22798, "weekcard.js:170 live"},
{(const void*)w22856, "weekcard.js:209 X"},
{(const void*)w22871, "storyart.js:18 LOOK9"},
{(const void*)w22914, "storyart.js:60 function"},
{(const void*)w22986, "storyart.js:106 towerin"},
{(const void*)w23049, "storyart.js:136 function"},
{(const void*)w23053, "storyart.js:137 over"},
{(const void*)w23204, "storyart.js:209 function"},
{(const void*)w23356, "roadpages.js:37 pic"},
{(const void*)w23402, "roadcards.js:51 line8"},
{(const void*)w23408, "roadcards.js:56 pack"},
{(const void*)w23554, "careerview.js:122 function"},
{(const void*)w23585, "careerview.js:152 function"},
{(const void*)w23603, "careerview.js:174 folded"},
{(const void*)f23609, "careerview.js:181 look7"},
{(const void*)w23665, "careerview.js:245 feel"},
{(const void*)w23669, "careerview.js:250 function"},
{(const void*)w23690, "careerview.js:264 function"},
{(const void*)w23762, "main.js:88 function"},
{(const void*)w23794, "main.js:181 ended"},
{(const void*)w23877, "main.js:300 power"},
{(const void*)w23880, "main.js:301 aUp"},
{(const void*)w23890, "main.js:303 function"},
{(const void*)w23898, "main.js:310 gearAuto"},
{(const void*)w23908, "main.js:315 function"},
{(const void*)w24277, "main.js:634 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
