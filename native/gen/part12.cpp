#include "game.hpp"
// leg3 7422
Value f41(double d_6485, double s2_6457, double co_6458, bool back4_6453, Value o_6451, double sway_6465, double hip_6459, Value L2_6461) { 
double swing3_6486 = ((d_6485 > 0.0) ? s2_6457 : (-s2_6457)); double lift6_6487 = (Jmax(0.0, ((d_6485 > 0.0) ? co_6458 : (-co_6458))) * 0.12); double X_6488 = (d_6485 * 0.09); double y_6489 = ((0.05 + lift6_6487) + (((back4_6453 ? 0.045 : (-0.02)) * swing3_6486) * 0.6)); double kx2_6490 = (X_6488 * 1.12); double ky2_6491 = (0.46 + (lift6_6487 * 0.55)); Value bare6_6492 = ({ const Value t392 = get(o_6451, NM(113), SITE(322)); truthy(t392) ? t392 : get(o_6451, NM(110), SITE(323)); });
(void)({ Value t393 = listed({listed({Value(((d_6485 * 0.085) + sway_6465)), Value((hip_6459 - 0.03))}), listed({Value(kx2_6490), Value(ky2_6491)}), listed({Value(X_6488), Value(y_6489)})}); f38(t393, 0.125, (truthy(bare6_6492) ? get(o_6451, NM(105), SITE(324)) : get(o_6451, NM(103), SITE(325))), L2_6461); });
if (truthy(get(o_6451, NM(113), SITE(326)))) {
(void)({ Value t394 = listed({listed({Value(((d_6485 * 0.085) + sway_6465)), Value((hip_6459 - 0.03))}), listed({Value(kx2_6490), Value((ky2_6491 + 0.05))})}); f38(t394, 0.15, get(o_6451, NM(103), SITE(327)), L2_6461); });
}
(void)({ Value t396 = listed({listed({Value(X_6488), Value((y_6489 - 0.005))}), listed({Value((X_6488 + (d_6485 * 0.02))), Value(((y_6489 - 0.02) - (back4_6453 ? 0.0 : 0.015)))})}); f38(t396, 0.085, ({ const Value t395 = get(o_6451, NM(106), SITE(328)); truthy(t395) ? t395 : TX(51); }), L2_6461); });
return undefined;
}
// modern 10497
Value f189(Value P14_7765, double a2_7766, double w_7767, double h4_7768, double i_7769, Value m3_7770, Value shops_7771) { 
Value q2_7773 = ({ Value t2522 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2522, double(i32((num(f190(1.0, i_7769)) * 5.0)) | i32(0.0))); }); double g_7774 = (truthy(shops_7771) ? 3.8 : 1.0); double fl_7775 = Jmax(1.0, std::floor(((h4_7768 - g_7774) / 2.72))); double up6_7776 = (((h4_7768 - g_7774) - 0.3) / fl_7775); double n3_7777 = Jmax(2.0, Jround((w_7767 / 2.6)));
(void)({ const Value t2523 = P14_7765; ({ const Value t2524[] = {Value(a2_7766), Value((-1.0)), Value(w_7767), Value((h4_7768 + 1.0)), q2_7773}; invoke(t2523, NM(204), SITE(1631), t2524, uint32_t(5)); }); });
(void)({ const Value t2525 = P14_7765; ({ const Value t2526[] = {Value((a2_7766 - 0.3)), Value(h4_7768), Value((w_7767 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2525, NM(204), SITE(1632), t2526, uint32_t(5)); }); });
if (less(f190(2.0, i_7769), Value(0.4), 0)) {
(void)({ const Value t2527 = P14_7765; ({ const Value t2528[] = {Value((a2_7766 + (w_7767 * 0.2))), Value((h4_7768 + 0.4)), Value((w_7767 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2527, NM(204), SITE(1633), t2528, uint32_t(5)); }); });
}
if ((less(m3_7770, Value(3.0), 1) && less(f190(3.0, i_7769), Value(0.5), 0))) {
(void)({ const Value t2529 = P14_7765; ({ const Value t2530[] = {Value((a2_7766 + (w_7767 * 0.42))), Value(g_7774), Value((w_7767 * 0.16)), Value((h4_7768 - g_7774)), ({ const Value t2531 = q2_7773; ({ const Value t2532[] = {Value(function(w191, "", 1, {}, 2))}; invoke(t2531, NM(41), SITE(1634), t2532, uint32_t(1)); }); }), Value(false)}; invoke(t2529, NM(204), SITE(1635), t2530, uint32_t(6)); }); });
}
(void)({ const Value t2533 = P14_7765; ({ const Value t2534[] = {Value((a2_7766 + 0.7)), Value((g_7774 + 0.7)), Value(n3_7777), Value(fl_7775), Value(((w_7767 - 1.0) / n3_7777)), Value(up6_7776), Value(1.5), Value(1.5), Value(((i_7769 * 3.0) + 5.0)), (less(m3_7770, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2533, NM(214), SITE(1636), t2534, uint32_t(10)); }); });
if ((less(m3_7770, Value(3.0), 1) && less(f190(4.0, i_7769), Value(0.45), 0))) {
{ double f3_7780 = 0.0;
for (; (f3_7780 < fl_7775); (f3_7780 = (f3_7780 + 1.0))) {
(void)({ const Value t2536 = P14_7765; ({ const Value t2537[] = {Value((a2_7766 + 0.4)), Value(((g_7774 + 0.35) + (f3_7780 * up6_7776))), Value((((w_7767 - 1.0) / n3_7777) + 2.1)), Value(0.95), ({ Value t2538 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2538, double(i32((num(f190(5.0, i_7769)) * 3.0)) | i32(0.0))); })}; invoke(t2536, NM(204), SITE(1637), t2537, uint32_t(5)); }); });
} }
}
return undefined;
}
// Y 10997
double f197(Value b_7849, Value y_7814, Value m3_7815) { 
return (num(y_7814) - (num(b_7849) * num(m3_7815)));
}
// function 16887
Value w291(const Call& c) { (void)c;   Box* x2_8565 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8577 = c[0]; 
return ({ const Value t4397 = ({ const Value t4394 = get(q2_8577, NM(425), SITE(2801)); !truthy(t4394) ? t4394 : Value(({ Value t4393 = x2_8565->v; less(t4393, Value((num(get(q2_8577, NM(0), SITE(2802))) - 90.0)), 1); })); }); !truthy(t4397) ? t4397 : Value(({ Value t4396 = x2_8565->v; less(t4396, add(({ Value t4395 = get(q2_8577, NM(0), SITE(2803)); add(t4395, get(q2_8577, NM(11), SITE(2804))); }), Value(90.0)), 0); })); });
}
// wished 16607
Value f326(Value c2_8696, Box* seed2_8275, Box* REG_8278, Box* journeys9_8285, Box* JOURNEYS_8279) { Globals& G = *now_; 
Value p_8698 = f324(c2_8696, journeys9_8285, JOURNEYS_8279, seed2_8275); Value pt_8699 = f327(p_8698, REG_8278); Value ct_8700 = f327(c2_8696, REG_8278); Value a2_8701 = (truthy(pt_8699) ? f325(f324(p_8698, journeys9_8285, JOURNEYS_8279, seed2_8275), REG_8278, seed2_8275) : f325(p_8698, REG_8278, seed2_8275)); Value b_8702 = (truthy(ct_8700) ? f325(f323(c2_8696, journeys9_8285, JOURNEYS_8279, seed2_8275), REG_8278, seed2_8275) : f325(c2_8696, REG_8278, seed2_8275));
Value far6_8705 = (truthy(ct_8700) ? f323(c2_8696, journeys9_8285, JOURNEYS_8279, seed2_8275) : (truthy(pt_8699) ? f324(p_8698, journeys9_8285, JOURNEYS_8279, seed2_8275) : c2_8696)); Value low9_8706 = ({ const Value t4532 = ({ const Value t4527 = f329(p_8698, REG_8278); truthy(t4527) ? t4527 : f329(c2_8696, REG_8278); }); truthy(t4532) ? t4532 : ({ const Value t4531 = ({ const Value t4528 = pt_8699; truthy(t4528) ? t4528 : ct_8700; }); !truthy(t4531) ? t4531 : ({ const Value t4530 = ({ const Value t4529 = f328(p_8698, REG_8278); truthy(t4529) ? t4529 : f328(c2_8696, REG_8278); }); truthy(t4530) ? t4530 : f328(far6_8705, REG_8278); }); }); });
if (truthy(low9_8706)) {
return Value((truthy(({ const Value t4538 = listed({p_8698, c2_8696, far6_8705}); ({ const Value t4539[] = {Value(function(w330, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8278), 0)}, 2))}; invoke(t4538, NM(8), SITE(2935), t4539, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t4533[] = {seed2_8275->v, Value(32.0), get(c2_8696, NM(327), SITE(2928)), get(c2_8696, NM(78), SITE(2929))}; call(G.hash_29, undefined, t4533, uint32_t(4)); })))) : (truthy(({ const Value t4536 = listed({p_8698, c2_8696, far6_8705}); ({ const Value t4537[] = {Value(function(w331, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8278), 0)}, 2))}; invoke(t4536, NM(8), SITE(2934), t4537, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t4534[] = {seed2_8275->v, Value(32.0), get(c2_8696, NM(327), SITE(2930)), get(c2_8696, NM(78), SITE(2931))}; call(G.hash_29, undefined, t4534, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t4535[] = {seed2_8275->v, Value(32.0), get(c2_8696, NM(327), SITE(2932)), get(c2_8696, NM(78), SITE(2933))}; call(G.hash_29, undefined, t4535, uint32_t(4)); })))))));
}
if (truthy(({ const Value t4540 = pt_8699; truthy(t4540) ? t4540 : ct_8700; }))) {
return ({ const Value t4541[] = {a2_8701, b_8702, Value((truthy(pt_8699) ? 0.53 : 0.47))}; call(G.mix_26, undefined, t4541, uint32_t(3)); });
}
return Value((({ Value t4544 = get(p_8698, NM(67), SITE(2939)); equal(t4544, get(c2_8696, NM(67), SITE(2940))); }) ? (num(add(a2_8701, b_8702)) / 2.0) : (Jmin(num(a2_8701), num(b_8702)) + ({ double t4543 = std::fabs((num(a2_8701) - num(b_8702))); (t4543 * num(({ const Value t4542 = get((less(a2_8701, b_8702, 1) ? element(REG_8278->v, get(p_8698, NM(67), SITE(2936))) : element(REG_8278->v, get(c2_8696, NM(67), SITE(2937)))), NM(474), SITE(2938)); !t4542.none() ? t4542 : Value(0.42); }))); }))));
}
Value w326(const Call& c) { (void)c; Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f326(c[0], seed2_8275, REG_8278, journeys9_8285, JOURNEYS_8279)); }
// function 16625
Value w343(const Call& c) { (void)c;   const Value key7_8731 = c.fn->held_()[0];  Value q2_8733 = c[0]; 
return Value(equal(f340(element(q2_8733, 0.0)), key7_8731));
}
// laneEnds 17062
Value f361(Value a2_8792, Value b_8793, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311, Box* land_8277, Box* REG_8278) { 
Value out7_8794 = Value(array());
Box* c2_8795 = box(f353(a2_8792, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311));
{ double n3_8796 = 0.0;
for (; truthy(({ const bool t4670 = (n3_8796 < 9.0); !t4670 ? Value(t4670) : c2_8795->v; })); (n3_8796 = (n3_8796 + 1.0))) {
{
Value l_8797 = ({ const Value t4672 = c2_8795->v; Value t4671 = get(t4672, NM(478), SITE(3050)); if (!truthy(t4671)) { t4671 = ({ const Value t4673 = Value(function(w362, "", 0, {Value(reinterpret_cast<uint64_t>(c2_8795), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(land_8277), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0)}, 2)); call(t4673, undefined, nullptr, uint32_t(0)); }); set(t4672, NM(478), t4671, SITE(3051)); } t4671; });
for (Walk t4674(l_8797); t4674.next();) { Value q2_8807 = t4674.now();
if ((less(get(q2_8807, NM(81), SITE(3052)), a2_8792, 3) && less(get(q2_8807, NM(81), SITE(3053)), b_8793, 2))) {
(void)({ const Value t4675 = out7_8794; ({ const Value t4676[] = {q2_8807}; invoke(t4675, NM(5), SITE(3054), t4676, uint32_t(1)); }); });
}
}
if (less(get(c2_8795->v, NM(82), SITE(3055)), b_8793, 3)) {
break;
}
(void)(c2_8795->v = f353(add(get(c2_8795->v, NM(82), SITE(3056)), Value(1.0)), here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311));
}
} }
return out7_8794;
}
Value w361(const Call& c) { (void)c; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8277 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f361(c[0], c[1], find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311, land_8277, REG_8278)); }
// regionOf 17083
Value f364(Value s2_8808, Box* REG_8278, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { 
return element(REG_8278->v, get(f353(s2_8808, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311), NM(67), SITE(3083)));
}
Value w364(const Call& c) { (void)c; Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f364(c[0], REG_8278, find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// of2 17100
Value f368(Value s2_8821, Value f3_8822, Box* blend3_8319, Box* REG_8278, Box* find_8315, Box* EDGE4_8318, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { Globals& G = *now_; 
const Value t4711 = listOf(f356(s2_8821, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); Value a2_8823 = element(t4711, 0.0); Value b_8824 = element(t4711, 1.0); Value t_8825 = element(t4711, 2.0);
return (truthy(t_8825) ? ({ const Value t4712[] = {({ const Value t4713[] = {element(REG_8278->v, a2_8823), a2_8823}; call(f3_8822, undefined, t4713, uint32_t(2)); }), ({ const Value t4714[] = {element(REG_8278->v, b_8824), b_8824}; call(f3_8822, undefined, t4714, uint32_t(2)); }), t_8825}; call(G.mix_26, undefined, t4712, uint32_t(3)); }) : ({ const Value t4715[] = {element(REG_8278->v, a2_8823), a2_8823}; call(f3_8822, undefined, t4715, uint32_t(2)); }));
}
Value w368(const Call& c) { (void)c; Box* blend3_8319 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE4_8318 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f368(c[0], c[1], blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// windAt 17114
Value f378(Value s2_8847, Value t_8848, Box* of2_8329, Box* seed2_8275, Box* blend3_8319, Box* REG_8278, Box* find_8315, Box* EDGE4_8318, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { Globals& G = *now_; 
Value W6_8849 = f368(s2_8847, Value(function(w379, "", 1, {}, 2)), blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); double slow4_8850 = (0.75 + (0.55 * num(({ const Value t4750[] = {seed2_8275->v, Value(81.0), Value(({ double t4751 = (num(s2_8847) / 30000.0); (t4751 + (num(t_8848) * 0.4)); }))}; call(G.noise_30, undefined, t4750, uint32_t(3)); })))); double v_8851 = (num(W6_8849) * (slow4_8850 + (0.18 * num(({ const Value t4752[] = {seed2_8275->v, Value(82.0), Value((num(t_8848) * 220.0))}; call(G.noise_30, undefined, t4752, uint32_t(3)); }))))); double dir_8852 = ({ double t4755 = (250.0 * G.RAD2_514); (t4755 + (num(({ const Value t4753[] = {seed2_8275->v, Value(83.0), Value(({ double t4754 = (num(s2_8847) / 90000.0); (t4754 + (num(t_8848) * 0.12)); }))}; call(G.noise_30, undefined, t4753, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_8851)), Value(dir_8852), Value((num(W6_8849) * slow4_8850))});
}
Value w378(const Call& c) { (void)c; Box* of2_8329 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend3_8319 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE4_8318 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f378(c[0], c[1], of2_8329, seed2_8275, blend3_8319, REG_8278, find_8315, EDGE4_8318, here3_8314, journeys9_8285, JOURNEYS_8279, N8_8293, chapters_8287, build7_8311)); }
// function 17199
Value w393(const Call& c) { (void)c;   const double x_8895 = num(c.fn->held_()[0]);  Value w_8896 = c[0]; 
return Value((less(Value(x_8895), get(w_8896, NM(0), SITE(3143)), 3) && less(Value(x_8895), get(w_8896, NM(82), SITE(3144)), 0)));
}
// ext 22376
Value w520(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value area5_9770 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ double t7073 = (num(x_9775) - 0.07); f494(Value(t7073), Value((num(y_9776) - 0.4)), 0.14, 0.36, TX(348), undefined, area5_9770); });
(void)({ double t7074 = (num(x_9775) - 0.03); f494(Value(t7074), Value((num(y_9776) - 0.04)), 0.06, 0.06, TX(349), Value(false), area5_9770); });
(void)f495(listed({listed({x_9775, y_9776}), listed({add(x_9775, Value(0.1)), add(y_9776, Value(0.08))}), listed({add(x_9775, Value(0.22)), add(y_9776, Value(0.04))})}), 0.03, TX(349), line8_9768, c2_9764, w_9765);
return undefined;
}
// headload 22623
Value w585(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value S37_9772 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value disc_9771 = c.fn->held_()[3];   
(void)({ const Value t7372[] = {listed({listed({Value((num(element(S37_9772, 0.0)) - 0.26)), add(element(S37_9772, 1.0), Value(0.34))}), listed({add(element(S37_9772, 0.0), Value(0.32)), add(element(S37_9772, 1.0), Value(0.34))}), listed({add(element(S37_9772, 0.0), Value(0.24)), add(element(S37_9772, 1.0), Value(0.52))}), listed({Value((num(element(S37_9772, 0.0)) - 0.18)), add(element(S37_9772, 1.0), Value(0.52))})}), ({ const Value t7373[] = {TX(419)}; call(tint4_9767, undefined, t7373, uint32_t(1)); })}; call(area5_9770, undefined, t7372, uint32_t(2)); });
{ double i_9829 = 0.0;
for (; (i_9829 < 4.0); (i_9829 = (i_9829 + 1.0))) {
(void)({ const Value t7375[] = {Value(({ double t7376 = (num(element(S37_9772, 0.0)) - 0.15); (t7376 + (i_9829 * 0.12)); })), add(element(S37_9772, 1.0), Value(0.55)), Value(0.07), ({ const Value t7377[] = {({ Value t7378 = listed({TX(330), TX(420), TX(412), TX(330)}); element(t7378, i_9829); })}; call(tint4_9767, undefined, t7377, uint32_t(1)); }), Value(false)}; call(disc_9771, undefined, t7375, uint32_t(5)); });
} }
return undefined;
}
// R3 22908
Value w590(const Call& c) { (void)c;   const Value px0_9900 = c.fn->held_()[0]; const Value py0_9901 = c.fn->held_()[1]; const Value ct_9902 = c.fn->held_()[2]; const Value st4_9903 = c.fn->held_()[3]; const double drop2_9896 = num(c.fn->held_()[4]); const double bob_9894 = num(c.fn->held_()[5]);  Value X_9943 = c[0]; Value Y_9944 = c[1]; 
double u_9945 = (num(X_9943) - num(px0_9900)); double v_9946 = (num(Y_9944) - num(py0_9901));
return listed({Value(({ Value t7770 = add(px0_9900, Value((u_9945 * num(ct_9902)))); (num(t7770) - (v_9946 * num(st4_9903))); })), Value(((num(({ Value t7771 = add(py0_9901, Value((u_9945 * num(st4_9903)))); add(t7771, Value((v_9946 * num(ct_9902)))); })) - drop2_9896) + bob_9894))});
}
// layout 26169
Value f689(Value R3_10856, Value seed2_10857) { Globals& G = *now_; if (missing(seed2_10857)) seed2_10857 = Value(1.0); 
if (truthy(get(R3_10856, NM(418), SITE(7196)))) {
return get(R3_10856, NM(418), SITE(7197));
}
const Value t11185 = listOf(get(R3_10856, NM(826), SITE(7198))); Value dx_10858 = element(t11185, 0.0); Value dw_10859 = element(t11185, 1.0); Value D9_10860 = add(dx_10858, Value((num(dw_10859) / 2.0))); Value L2_10862 = f690((-1.0), R3_10856, D9_10860); Value Q_10863 = f690(1.0, R3_10856, D9_10860); bool big3_10864 = less(({ const Value t11186[] = {L2_10862, Q_10863}; call(G.max6_857, undefined, t11186, uint32_t(2)); }), Value(8.5), 1); Value s2_10865 = ({ const Value t11188 = get(R3_10856, NM(77), SITE(7199)); truthy(t11188) ? t11188 : Value((big3_10864 ? (less(L2_10862, Q_10863, 1) ? (-1.0) : 1.0) : (less(({ const Value t11187[] = {seed2_10857, Value(5.0)}; call(G.hash2_866, undefined, t11187, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_10866 = (-num(s2_10865)); Value own8_10867 = (less(s2_10865, Value(0.0), 0) ? L2_10862 : Q_10863); Value other2_10868 = (less(s2_10865, Value(0.0), 0) ? Q_10863 : L2_10862);
Value p_10869 = made(SHAPE(83), {D9_10860, s2_10865, add(D9_10860, Value((num(s2_10865) * num(({ const Value t11189[] = {Value((num(own8_10867) - 1.7)), Value((big3_10864 ? 3.3 : 2.9))}; call(G.min6_856, undefined, t11189, uint32_t(2)); })))))});
(void)({ const double t11191 = ({ Value t11190 = get(p_10869, NM(737), SITE(7200)); (num(t11190) - (num(s2_10865) * 0.95)); }); set(p_10869, NM(828), Value(t11191), SITE(7201)); t11191; });
(void)({ const Value t11193 = ({ Value t11192 = get(p_10869, NM(737), SITE(7202)); add(t11192, Value((num(s2_10865) * 0.92))); }); set(p_10869, NM(829), t11193, SITE(7203)); t11193; });
Value G14_10870 = (big3_10864 ? listed({({ Value t11194 = get(p_10869, NM(737), SITE(7204)); add(t11194, Value((num(s2_10865) * 2.6))); }), ({ Value t11198 = get(p_10869, NM(737), SITE(7205)); add(t11198, Value((num(s2_10865) * num(({ const Value t11195[] = {Value(({ double t11197 = (num(own8_10867) - 1.2); (t11197 - num(({ const Value t11196[] = {Value((num(get(p_10869, NM(737), SITE(7206))) - num(D9_10860)))}; call(G.abs5_858, undefined, t11196, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_856, undefined, t11195, uint32_t(2)); }))))); })}) : (less(other2_10868, Value(5.0), 1) ? listed({add(D9_10860, Value((o_10866 * 1.5))), add(D9_10860, Value((o_10866 * (num(other2_10868) - 2.2))))}) : null));
(void)({ const Value t11204 = (truthy(({ const Value t11203 = G14_10870; !truthy(t11203) ? t11203 : Value(less(({ const Value t11201[] = {Value(({ Value t11202 = element(G14_10870, 1.0); (num(t11202) - num(element(G14_10870, 0.0))); }))}; call(G.abs5_858, undefined, t11201, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t11199 = array(1); spread(t11199, G14_10870); const Value t11199r = call(G.min6_856, undefined, t11199->a, uint32_t(t11199->n)); keep(t11199); t11199r; }), ({ Arr* t11200 = array(1); spread(t11200, G14_10870); const Value t11200r = call(G.max6_857, undefined, t11200->a, uint32_t(t11200->n)); keep(t11200); t11200r; })}) : null); set(p_10869, NM(398), t11204, SITE(7207)); t11204; });
(void)({ const Value t11205 = (less(other2_10868, Value(2.6), 1) ? add(D9_10860, Value((o_10866 * (num(other2_10868) - 1.15)))) : null); set(p_10869, NM(798), t11205, SITE(7208)); t11205; });
(void)({ const Value t11206 = Value(array()); set(p_10869, NM(830), t11206, SITE(7209)); t11206; });
Value x_10871 = add(get(R3_10856, NM(100), SITE(7210)), Value(0.15)); double n3_10872 = 0.0;

while (({ Value t11207 = x_10871; less(t11207, Value((num(get(R3_10856, NM(169), SITE(7211))) - 0.8)), 0); })) {
{
Value w_10882 = ({ const Value t11208[] = {Value(({ double t11209 = (num(get(R3_10856, NM(169), SITE(7212))) - 0.1); (t11209 - num(x_10871)); })), Value((1.25 + (0.3 * num(({ const Value t11210[] = {seed2_10857, Value(11.0), Value(n3_10872)}; call(G.hash2_866, undefined, t11210, uint32_t(3)); })))))}; call(G.min6_856, undefined, t11208, uint32_t(2)); }); Value m3_10883 = ({ Value t11211 = x_10871; add(t11211, Value((num(w_10882) / 2.0))); }); Value k_10884 = (f691(m3_10883, 1.1, p_10869) ? TX(618) : (less(({ const Value t11214[] = {seed2_10857, Value(12.0), Value(n3_10872)}; call(G.hash2_866, undefined, t11214, uint32_t(3)); }), Value(0.26), 0) ? TX(619) : (less(({ const Value t11213[] = {seed2_10857, Value(13.0), Value(n3_10872)}; call(G.hash2_866, undefined, t11213, uint32_t(3)); }), Value(0.16), 0) ? TX(620) : (less(({ const Value t11212[] = {seed2_10857, Value(14.0), Value(n3_10872)}; call(G.hash2_866, undefined, t11212, uint32_t(3)); }), Value(0.14), 0) ? TX(621) : TX(622)))));
(void)({ const Value t11215 = get(p_10869, NM(830), SITE(7213)); ({ const Value t11216[] = {made(SHAPE(84), {x_10871, w_10882, k_10884, Value(n3_10872)})}; invoke(t11215, NM(5), SITE(7214), t11216, uint32_t(1)); }); });
(void)(x_10871 = ({ Value t11217 = x_10871; add(t11217, add(w_10882, Value(0.04))); }));
(n3_10872 = (n3_10872 + 1.0));
}
}
Value free4_10874 = ({ const Value t11218 = get(p_10869, NM(830), SITE(7215)); ({ const Value t11219[] = {Value(function(w692, "", 1, {}, 2))}; invoke(t11218, NM(4), SITE(7216), t11219, uint32_t(1)); }); }); Value far6_10875 = ({ const Value t11220 = free4_10874; ({ const Value t11221[] = {Value(function(w693, "", 2, {D9_10860}, 2)), null}; invoke(t11220, NM(473), SITE(7217), t11221, uint32_t(2)); }); });
if (truthy(({ const Value t11222 = far6_10875; !truthy(t11222) ? t11222 : Value(less(lengthOf(free4_10874, SITE(7218)), Value(3.0), 1)); }))) {
(void)({ const Value t11223 = TX(623); set(far6_10875, NM(107), t11223, SITE(7219)); t11223; });
}
{
double one7_10888 = 0.0;
for (Walk t11224(get(p_10869, NM(830), SITE(7220))); t11224.next();) { Value u_10889 = t11224.now();
if (truthy(({ const bool t11226 = equal(get(u_10889, NM(107), SITE(7221)), TX(620)); !t11226 ? Value(t11226) : Value(({ const double t11225 = one7_10888; one7_10888 = (t11225 + 1.0); t11225; })); }))) {
(void)({ const Value t11227 = TX(622); set(u_10889, NM(107), t11227, SITE(7222)); t11227; });
}
}
}
for (Walk t11228(listed({TX(619), TX(620)})); t11228.next();) { Value k_10890 = t11228.now();
if ((less(lengthOf(free4_10874, SITE(7223)), Value(4.0), 1) && !truthy(({ const Value t11229 = free4_10874; ({ const Value t11230[] = {Value(function(w694, "", 1, {k_10890}, 2))}; invoke(t11229, NM(8), SITE(7224), t11230, uint32_t(1)); }); })))) {
{
Value u_10892 = ({ const Value t11231 = free4_10874; ({ const Value t11232[] = {Value(function(w695, "", 1, {}, 2))}; invoke(t11231, NM(326), SITE(7225), t11232, uint32_t(1)); }); });
if (truthy(u_10892)) {
(void)({ const Value t11233 = k_10890; set(u_10892, NM(107), t11233, SITE(7226)); t11233; });
}
}
}
}
(void)({ const Value t11235 = (truthy(far6_10875) ? ({ Value t11234 = get(far6_10875, NM(0), SITE(7227)); add(t11234, Value((num(get(far6_10875, NM(32), SITE(7228))) / 2.0))); }) : get(p_10869, NM(829), SITE(7229))); set(p_10869, NM(831), t11235, SITE(7230)); t11235; });
return ({ const Value t11236 = p_10869; set(R3_10856, NM(418), t11236, SITE(7231)); t11236; });
}
// function 28547
Value w912(const Call& c) { (void)c;     Value S38_11768 = c[0]; 
return ({ Obj* t14215 = object(5); copyInto(t14215, ({ const Value t14216 = S38_11768; ({ const Value t14217[] = {({ const Value t14218 = S38_11768; ({ const Value t14219[] = {TX(16), TX(652)}; invoke(t14218, NM(887), SITE(9071), t14219, uint32_t(2)); }); })}; invoke(t14216, NM(877), SITE(9072), t14217, uint32_t(1)); }); })); t14215->put(NM(631), Value(1.0)); t14215->put(NM(115), Value(2.0)); t14215->put(NM(116), TX(989)); t14215->put(NM(113), Value(1.0)); Value{t14215}; });
}
// function 28660
static Sleeper g928(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11800 = c[0]; 
Value l_11801 = ({ const Value t14409[] = {S37_11800, Value(function(w929, "", 1, {}, 2)), ({ const Value t14410 = S37_11800; ({ const Value t14411[] = {Value(2.0), Value(3.0)}; invoke(t14410, NM(887), SITE(9216), t14411, uint32_t(2)); }); }), TX(35), Value(1.0)}; call(G.group_920, undefined, t14409, uint32_t(5)); });
(void)({ const Value t14412 = l_11801; ({ const Value t14413[] = {Value(function(w930, "", 1, {}, 2))}; invoke(t14412, NM(12), SITE(9217), t14413, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14414 = S37_11800; ({ Arr* t14415 = array(1); spread(t14415, ({ const Value t14416 = l_11801; ({ const Value t14417[] = {Value(function(w931, "", 2, {S37_11800}, 2))}; invoke(t14416, NM(41), SITE(9218), t14417, uint32_t(1)); }); })); const Value t14415r = invoke(t14414, NM(232), SITE(9219), t14415->a, uint32_t(t14415->n)); keep(t14415); t14415r; }); })});
Value b_11802 = ({ const Value t14418 = S37_11800; ({ const Value t14419[] = {({ const Value t14420 = S37_11800; ({ const Value t14421[] = {TX(867), TX(652), TX(888)}; invoke(t14420, NM(887), SITE(9220), t14421, uint32_t(3)); }); }), TX(32)}; invoke(t14418, NM(888), SITE(9221), t14419, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14422 = b_11802; ({ const Value t14423[] = {add(get(S37_11800, NM(0), SITE(9222)), Value(1.1)), get(S37_11800, NM(74), SITE(9223))}; invoke(t14422, NM(886), SITE(9224), t14423, uint32_t(2)); }); })});
(void)({ const double t14424 = (-1.0); set(b_11802, NM(85), Value(t14424), SITE(9225)); t14424; });
(void)(co_await Each{({ const Value t14425 = S37_11800; ({ const Value t14426[] = {({ const Value t14427 = b_11802; ({ const Value t14428[] = {TX(1006), Value(2.6)}; invoke(t14427, NM(890), SITE(9226), t14428, uint32_t(2)); }); }), ({ const Value t14429 = element(l_11801, 0.0); ({ const Value t14430[] = {TX(900), Value(2.6), made(SHAPE(171), {Value(1.0)})}; invoke(t14429, NM(890), SITE(9227), t14430, uint32_t(3)); }); })}; invoke(t14425, NM(232), SITE(9228), t14426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14431 = b_11802; ({ const Value t14432[] = {TX(166), Value(2.0), made(SHAPE(92), {TX(308)})}; invoke(t14431, NM(890), SITE(9229), t14432, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14433 = S37_11800; ({ Arr* t14434 = array(2); t14434->push(({ const Value t14435 = b_11802; ({ const Value t14436[] = {TX(1006), Value(3.0)}; invoke(t14435, NM(890), SITE(9230), t14436, uint32_t(2)); }); })); spread(t14434, ({ const Value t14437 = l_11801; ({ const Value t14438[] = {Value(function(w932, "", 1, {}, 2))}; invoke(t14437, NM(41), SITE(9231), t14438, uint32_t(1)); }); })); const Value t14434r = invoke(t14433, NM(232), SITE(9232), t14434->a, uint32_t(t14434->n)); keep(t14434); t14434r; }); })});
(void)({ const Value t14439 = S37_11800; ({ const Value t14440[] = {({ const Value t14441 = b_11802; ({ const Value t14442[] = {Value(1.0)}; invoke(t14441, NM(892), SITE(9233), t14442, uint32_t(1)); }); })}; invoke(t14439, NM(283), SITE(9234), t14440, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14443 = S37_11800; ({ Arr* t14444 = array(1); spread(t14444, ({ const Value t14445 = l_11801; ({ const Value t14446[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14445, NM(41), SITE(9235), t14446, uint32_t(1)); }); })); const Value t14444r = invoke(t14443, NM(232), SITE(9236), t14444->a, uint32_t(t14444->n)); keep(t14444); t14444r; }); })});
co_return undefined;
}
Value w928(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g928(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29084
Value w1008(const Call& c) { (void)c;   const Value S37_11961 = c.fn->held_()[0];   
return ({ const Value t15443 = S37_11961; ({ const Value t15444[] = {({ const Value t15445 = S37_11961; ({ const Value t15446[] = {TX(699), made(SHAPE(200), {TX(974), TX(1037), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t15445, NM(877), SITE(9906), t15446, uint32_t(2)); }); }), TX(35)}; invoke(t15443, NM(888), SITE(9907), t15444, uint32_t(2)); }); });
}
// function 29609
Value w1073(const Call& c) { (void)c;   const Value S37_12114 = c.fn->held_()[0];  Value r_12119 = c[0]; Value i_12120 = c[1]; 
return ({ const Value t16613 = r_12119; ({ const Value t16614[] = {Value(({ double t16615 = (num(get(S37_12114, NM(0), SITE(10684))) - 0.3); (t16615 - (num(i_12120) * 0.5)); })), Value((num(get(S37_12114, NM(74), SITE(10685))) - 0.06)), made(SHAPE(169), {Value(1.0)})}; invoke(t16613, NM(886), SITE(10686), t16614, uint32_t(3)); }); });
}
// function 29623
Value w1078(const Call& c) { (void)c;     Value r_12125 = c[0]; 
return Value(({ const bool t16632 = true; set(r_12125, NM(896), Value(t16632), SITE(10698)); t16632; }));
}
// function 29659
Value w1086(const Call& c) { (void)c;   const Value R3_12134 = c.fn->held_()[0];  Value a2_12146 = c[0]; Value i_12147 = c[1]; 
(void)({ const Value t16830 = (truthy(i_12147) ? Value((-num(get(get(R3_12134, NM(571), SITE(10826)), NM(81), SITE(10827))))) : get(get(R3_12134, NM(571), SITE(10828)), NM(81), SITE(10829))); set(a2_12146, NM(85), t16830, SITE(10830)); t16830; });
(void)({ const Value t16832 = ({ const Value t16831 = (truthy(i_12147) ? TX(452) : TX(1121)); set(a2_12146, NM(433), t16831, SITE(10831)); t16831; }); set(a2_12146, NM(84), t16832, SITE(10832)); t16832; });
return undefined;
}
// function 30323
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12282 = c.fn->held_()[0]; const Value v_12278 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18052 = a2_12282; ({ const Value t18053[] = {get(v_12278, NM(0), SITE(11707)), get(v_12278, NM(77), SITE(11708)), made(SHAPE(179), {Value(true)})}; invoke(t18052, NM(886), SITE(11709), t18053, uint32_t(3)); }); })});
(void)({ const bool t18054 = true; set(a2_12282, NM(896), Value(t18054), SITE(11710)); t18054; });
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31456
static Sleeper g1283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12666 = c[0]; 
Value l_12667 = ({ const Value t20450[] = {S37_12666, listed({TX(925), TX(702)}), Value(2.0)}; call(G.group3_934, undefined, t20450, uint32_t(3)); });
(void)(co_await Each{({ const Value t20451 = S37_12666; ({ const Value t20452[] = {({ const Value t20453 = element(l_12667, 0.0); ({ const Value t20454[] = {Value((num(get(S37_12666, NM(0), SITE(13215))) - 0.7)), get(S37_12666, NM(74), SITE(13216)), G.slow_932}; invoke(t20453, NM(886), SITE(13217), t20454, uint32_t(3)); }); }), ({ const Value t20455 = element(l_12667, 1.0); ({ const Value t20456[] = {add(get(S37_12666, NM(0), SITE(13218)), Value(0.8)), get(S37_12666, NM(74), SITE(13219)), G.slow_932}; invoke(t20455, NM(886), SITE(13220), t20456, uint32_t(3)); }); })}; invoke(t20451, NM(232), SITE(13221), t20452, uint32_t(2)); }); })});
(void)({ const double t20457 = 1.0; set(element(l_12667, 0.0), NM(85), Value(t20457), SITE(13222)); t20457; });
(void)({ const double t20458 = (-1.0); set(element(l_12667, 1.0), NM(85), Value(t20458), SITE(13223)); t20458; });
Value T4_12668 = Value(array());
{ double i_12669 = 0.0;
for (; (i_12669 < 7.0); (i_12669 = (i_12669 + 1.0))) {
{
(void)(co_await Each{({ const Value t20460 = element(l_12667, double(i32(i_12669) & i32(1.0))); ({ const Value t20461[] = {TX(166), Value(1.6)}; invoke(t20460, NM(890), SITE(13224), t20461, uint32_t(2)); }); })});
(void)({ const Value t20462 = T4_12668; ({ const Value t20463[] = {({ const Value t20464 = S37_12666; ({ const Value t20465[] = {TX(78), ({ Value t20468 = get(S37_12666, NM(0), SITE(13225)); add(t20468, ({ const Value t20466 = S37_12666; ({ const Value t20467[] = {Value((-0.03)), Value(0.03)}; invoke(t20466, NM(86), SITE(13226), t20467, uint32_t(2)); }); })); }), Value((num(get(S37_12666, NM(74), SITE(13227))) - 0.05)), made(SHAPE(256), {Value((i_12669 * 0.19)), Value((1.0 - (i_12669 * 0.06))), ({ const Value t20469 = S37_12666; ({ const Value t20470[] = {TX(1264), TX(1265), TX(1266)}; invoke(t20469, NM(887), SITE(13228), t20470, uint32_t(3)); }); })})}; invoke(t20464, NM(895), SITE(13229), t20465, uint32_t(4)); }); })}; invoke(t20462, NM(5), SITE(13230), t20463, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20471 = element(l_12667, double(i32(i_12669) & i32(1.0))); ({ const Value t20472[] = {((i_12669 > 3.0) ? TX(771) : TX(900)), Value(1.2)}; invoke(t20471, NM(890), SITE(13231), t20472, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20473 = S37_12666; ({ const Value t20474[] = {({ const Value t20475 = element(l_12667, 0.0); ({ const Value t20476[] = {TX(772), Value(2.0)}; invoke(t20475, NM(890), SITE(13232), t20476, uint32_t(2)); }); }), ({ const Value t20477 = element(l_12667, 1.0); ({ const Value t20478[] = {TX(603), Value(2.0), made(SHAPE(92), {TX(607)})}; invoke(t20477, NM(890), SITE(13233), t20478, uint32_t(3)); }); })}; invoke(t20473, NM(232), SITE(13234), t20474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20479 = element(l_12667, 1.0); ({ const Value t20480[] = {TX(900), Value(1.0)}; invoke(t20479, NM(890), SITE(13235), t20480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20481 = S37_12666; ({ Arr* t20482 = array(2); t20482->push(({ const Value t20483 = element(l_12667, 0.0); ({ const Value t20484[] = {TX(907), Value(2.6)}; invoke(t20483, NM(890), SITE(13236), t20484, uint32_t(2)); }); })); spread(t20482, ({ const Value t20485 = T4_12668; ({ const Value t20486[] = {Value(function(w1284, "", 2, {S37_12666}, 2))}; invoke(t20485, NM(41), SITE(13237), t20486, uint32_t(1)); }); })); const Value t20482r = invoke(t20481, NM(232), SITE(13238), t20482->a, uint32_t(t20482->n)); keep(t20482); t20482r; }); })});
(void)({ const Value t20487 = S37_12666; ({ const Value t20488[] = {TX(939), Value((-20.0)), element(l_12667, 1.0)}; invoke(t20487, NM(870), SITE(13239), t20488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20489 = S37_12666; ({ Arr* t20490 = array(1); spread(t20490, ({ const Value t20491 = l_12667; ({ const Value t20492[] = {Value(function(w1285, "", 1, {}, 2))}; invoke(t20491, NM(41), SITE(13240), t20492, uint32_t(1)); }); })); const Value t20490r = invoke(t20489, NM(232), SITE(13241), t20490->a, uint32_t(t20490->n)); keep(t20490); t20490r; }); })});
(void)({ const Value t20493 = T4_12668; ({ const Value t20494[] = {Value(function(w1286, "", 1, {S37_12666}, 2))}; invoke(t20493, NM(12), SITE(13242), t20494, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20495 = S37_12666; ({ Arr* t20496 = array(1); spread(t20496, ({ const Value t20497 = l_12667; ({ const Value t20498[] = {Value(function(w1287, "", 1, {}, 2))}; invoke(t20497, NM(41), SITE(13243), t20498, uint32_t(1)); }); })); const Value t20496r = invoke(t20495, NM(232), SITE(13244), t20496->a, uint32_t(t20496->n)); keep(t20496); t20496r; }); })});
co_return undefined;
}
Value w1283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33312
Value w1384(const Call& c) { (void)c;     Value a2_12969 = c[0]; Value i_12970 = c[1]; 
return ({ const Value t22267 = a2_12969; ({ const Value t22268[] = {(truthy(i_12970) ? TX(47) : TX(452)), Value(3.0)}; invoke(t22267, NM(890), SITE(14404), t22268, uint32_t(2)); }); });
}
// T4 33402
Value f1393(Value x2_13011, Value z2_13012) { Globals& G = *now_; 
return ((less(z2_13012, Value(24.8), 1) && less(z2_13012, Value(26.0), 0)) ? ({ const Value t22348 = G.TABLES_895; ({ const Value t22349[] = {Value(function(w1394, "", 1, {x2_13011}, 2))}; invoke(t22348, NM(326), SITE(14464), t22349, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 36136
Value w1440(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13218 = c.fn->held_()[0]; const Value o_13217 = c.fn->held_()[1]; const bool big3_13223 = truthy(c.fn->held_()[2]); const Value c2_13212 = c.fn->held_()[3]; const Value name_13213 = c.fn->held_()[4]; const Value C3_13221 = c.fn->held_()[5]; const double m3_13220 = num(c.fn->held_()[6]); const Value al_13233 = c.fn->held_()[7]; const double w_13222 = num(c.fn->held_()[8]); const Value wag_13224 = c.fn->held_()[9]; const double turn4_13237 = num(c.fn->held_()[10]); const bool moving_13225 = truthy(c.fn->held_()[11]); const double ph_13229 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t23117 = ({ const Value t23116 = get(q2_13218, NM(753), SITE(15182)); !truthy(t23116) ? t23116 : Value(!truthy(get(o_13217, NM(983), SITE(15183)))); }); !truthy(t23117) ? t23117 : Value(big3_13223); }))) {
{
(void)({ const Value t23118 = c2_13212; invoke(t23118, NM(54), SITE(15184), nullptr, uint32_t(0)); });
(void)({ const Value t23119 = c2_13212; ({ const Value t23120[] = {Value((0.055 * num(get(q2_13218, NM(401), SITE(15185))))), Value(((-0.012) * num(get(q2_13218, NM(401), SITE(15186)))))}; invoke(t23119, NM(153), SITE(15187), t23120, uint32_t(2)); }); });
(void)({ const Value t23121 = c2_13212; ({ const Value t23122[] = {Value((-0.07))}; invoke(t23121, NM(526), SITE(15188), t23122, uint32_t(1)); }); });
(void)({ const Value t23123 = (equal(name_13213, TX(1139)) ? get(C3_13221, NM(979), SITE(15189)) : get(C3_13221, NM(755), SITE(15190))); set(c2_13212, NM(131), t23123, SITE(15191)); t23123; });
(void)({ const double t23124 = Jmax((num(get(q2_13218, NM(401), SITE(15192))) * 0.032), (1.2 / m3_13220)); set(c2_13212, NM(135), Value(t23124), SITE(15193)); t23124; });
(void)f1430(c2_13212, q2_13218, turn4_13237);
(void)({ const Value t23125 = c2_13212; invoke(t23125, NM(61), SITE(15194), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23126 = get(q2_13218, NM(974), SITE(15195)); !truthy(t23126) ? t23126 : get(o_13217, NM(975), SITE(15196)); }))) {
{
(void)({ const Value t23127 = get(C3_13221, NM(755), SITE(15197)); set(c2_13212, NM(49), t23127, SITE(15198)); t23127; });
(void)({ const Value t23128 = c2_13212; ({ const Value t23129[] = {get(q2_13218, NM(974), SITE(15199))}; invoke(t23128, NM(134), SITE(15200), t23129, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13218, NM(111), SITE(15201)))) {
{
(void)({ const Value t23130 = get(C3_13221, NM(755), SITE(15202)); set(c2_13212, NM(49), t23130, SITE(15203)); t23130; });
(void)({ const Value t23131 = c2_13212; ({ const Value t23132[] = {get(q2_13218, NM(111), SITE(15204))}; invoke(t23131, NM(134), SITE(15205), t23132, uint32_t(1)); }); });
}
}
(void)({ const Value t23133 = get(C3_13221, NM(154), SITE(15206)); set(c2_13212, NM(49), t23133, SITE(15207)); t23133; });
(void)({ const Value t23134 = c2_13212; ({ const Value t23135[] = {get(q2_13218, NM(155), SITE(15208))}; invoke(t23134, NM(134), SITE(15209), t23135, uint32_t(1)); }); });
if (truthy(get(q2_13218, NM(185), SITE(15210)))) {
{
(void)f1428(0.0, q2_13218, o_13217, wag_13224, moving_13225, ph_13229, c2_13212);
(void)({ const Value t23136 = c2_13212; invoke(t23136, NM(134), SITE(15211), nullptr, uint32_t(0)); });
}
}
(void)f1435(TX(504), q2_13218, big3_13223, name_13213, c2_13212, C3_13221);
if (truthy(({ const Value t23137 = get(q2_13218, NM(185), SITE(15212)); !truthy(t23137) ? t23137 : Value(big3_13223); }))) {
{
(void)({ const Value t23138 = get(C3_13221, NM(755), SITE(15213)); set(c2_13212, NM(131), t23138, SITE(15214)); t23138; });
(void)({ const double t23139 = 0.02; set(c2_13212, NM(135), Value(t23139), SITE(15215)); t23139; });
(void)({ const double t23140 = (num(al_13233) * 0.6); set(c2_13212, NM(151), Value(t23140), SITE(15216)); t23140; });
(void)({ const Value t23141 = c2_13212; invoke(t23141, NM(132), SITE(15217), nullptr, uint32_t(0)); });
{ double e_13327 = 0.0;
for (; (e_13327 < 5.0); (e_13327 = (e_13327 + 1.0))) {
{
double Y_13328 = ({ Value t23144 = element(get(q2_13218, NM(185), SITE(15218)), 1.0); (num(t23144) - ({ Value t23143 = element(get(q2_13218, NM(185), SITE(15219)), 3.0); (num(t23143) * (0.18 + (e_13327 * 0.1))); })); }); Value X_13329 = ({ Value t23145 = element(get(q2_13218, NM(185), SITE(15220)), 0.0); add(t23145, Value((num(element(get(q2_13218, NM(185), SITE(15221)), 2.0)) * 0.5))); });
(void)({ const Value t23146 = c2_13212; ({ const Value t23147[] = {Value((num(X_13329) - (num(element(get(q2_13218, NM(185), SITE(15222)), 2.0)) * 0.3))), Value(Y_13328)}; invoke(t23146, NM(139), SITE(15223), t23147, uint32_t(2)); }); });
(void)({ const Value t23148 = c2_13212; ({ const Value t23149[] = {add(X_13329, Value((num(element(get(q2_13218, NM(185), SITE(15224)), 2.0)) * 0.1))), Value((Y_13328 - 0.03))}; invoke(t23148, NM(138), SITE(15225), t23149, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_13217, NM(727), SITE(15226)))) {
(void)({ const Value t23150 = c2_13212; invoke(t23150, NM(136), SITE(15227), nullptr, uint32_t(0)); });
}
(void)({ const Value t23151 = al_13233; set(c2_13212, NM(151), t23151, SITE(15228)); t23151; });
}
}
if (truthy(get(q2_13218, NM(746), SITE(15229)))) {
{
(void)({ const Value t23152 = get(C3_13221, NM(755), SITE(15230)); set(c2_13212, NM(131), t23152, SITE(15231)); t23152; });
(void)({ const Value t23153 = element(get(q2_13218, NM(746), SITE(15232)), 1.0); set(c2_13212, NM(135), t23153, SITE(15233)); t23153; });
(void)({ const Value t23154 = c2_13212; ({ const Value t23155[] = {element(get(q2_13218, NM(746), SITE(15234)), 0.0)}; invoke(t23154, NM(136), SITE(15235), t23155, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13218, NM(973), SITE(15236)))) {
{
(void)({ const Value t23156 = (truthy(get(q2_13218, NM(185), SITE(15239))) ? get(C3_13221, NM(281), SITE(15237)) : get(C3_13221, NM(154), SITE(15238))); set(c2_13212, NM(49), t23156, SITE(15240)); t23156; });
(void)({ const Value t23157 = c2_13212; ({ const Value t23158[] = {get(q2_13218, NM(973), SITE(15241))}; invoke(t23157, NM(134), SITE(15242), t23158, uint32_t(1)); }); });
if (big3_13223) {
{
(void)({ const Value t23159 = get(C3_13221, NM(755), SITE(15243)); set(c2_13212, NM(131), t23159, SITE(15244)); t23159; });
(void)({ const double t23160 = Jmax(0.012, (w_13222 * 0.7)); set(c2_13212, NM(135), Value(t23160), SITE(15245)); t23160; });
(void)({ const Value t23161 = c2_13212; ({ const Value t23162[] = {get(q2_13218, NM(973), SITE(15246))}; invoke(t23161, NM(136), SITE(15247), t23162, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t23163 = get(q2_13218, NM(777), SITE(15248)); !truthy(t23163) ? t23163 : Value(!truthy(get(o_13217, NM(983), SITE(15249)))); }))) {
{
(void)({ const Value t23164 = get(C3_13221, NM(155), SITE(15250)); set(c2_13212, NM(49), t23164, SITE(15251)); t23164; });
(void)({ const Value t23165 = c2_13212; ({ const Value t23166[] = {get(q2_13218, NM(777), SITE(15252))}; invoke(t23165, NM(134), SITE(15253), t23166, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13218, NM(764), SITE(15254)))) {
{
(void)({ const Value t23167 = c2_13212; invoke(t23167, NM(54), SITE(15255), nullptr, uint32_t(0)); });
(void)({ const Value t23168 = c2_13212; ({ const Value t23169[] = {Value(0.2), Value(0.0)}; invoke(t23168, NM(153), SITE(15256), t23169, uint32_t(2)); }); });
(void)({ const Value t23170 = c2_13212; ({ const Value t23171[] = {Value(({ double t23172 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_13224) * 1.9))))); (t23172 + (truthy(get(o_13217, NM(430), SITE(15257))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t23170, NM(128), SITE(15258), t23171, uint32_t(2)); }); });
(void)({ const Value t23173 = c2_13212; ({ const Value t23174[] = {Value((-0.2)), Value(0.0)}; invoke(t23173, NM(153), SITE(15259), t23174, uint32_t(2)); }); });
(void)({ const Value t23175 = get(C3_13221, NM(281), SITE(15260)); set(c2_13212, NM(49), t23175, SITE(15261)); t23175; });
(void)({ const Value t23176 = c2_13212; ({ const Value t23177[] = {get(q2_13218, NM(764), SITE(15262))}; invoke(t23176, NM(134), SITE(15263), t23177, uint32_t(1)); }); });
(void)({ const Value t23179 = ({ const Value t23178 = get(C3_13221, NM(195), SITE(15264)); truthy(t23178) ? t23178 : get(C3_13221, NM(755), SITE(15265)); }); set(c2_13212, NM(131), t23179, SITE(15266)); t23179; });
(void)({ const double t23180 = (num(al_13233) * 0.5); set(c2_13212, NM(151), Value(t23180), SITE(15267)); t23180; });
(void)({ const double t23181 = (w_13222 * 0.9); set(c2_13212, NM(135), Value(t23181), SITE(15268)); t23181; });
(void)({ const Value t23182 = c2_13212; ({ const Value t23183[] = {get(q2_13218, NM(764), SITE(15269))}; invoke(t23182, NM(136), SITE(15270), t23183, uint32_t(1)); }); });
(void)({ const Value t23184 = al_13233; set(c2_13212, NM(151), t23184, SITE(15271)); t23184; });
(void)({ const Value t23185 = c2_13212; invoke(t23185, NM(61), SITE(15272), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13218, NM(984), SITE(15273)))) {
{
(void)({ const Value t23186 = get(C3_13221, NM(155), SITE(15274)); set(c2_13212, NM(49), t23186, SITE(15275)); t23186; });
(void)({ const Value t23187 = c2_13212; ({ const Value t23188[] = {get(q2_13218, NM(984), SITE(15276))}; invoke(t23187, NM(134), SITE(15277), t23188, uint32_t(1)); }); });
(void)({ const Value t23189 = get(C3_13221, NM(755), SITE(15278)); set(c2_13212, NM(131), t23189, SITE(15279)); t23189; });
(void)({ const double t23190 = (w_13222 * 0.7); set(c2_13212, NM(135), Value(t23190), SITE(15280)); t23190; });
if (big3_13223) {
(void)({ const Value t23191 = c2_13212; ({ const Value t23192[] = {get(q2_13218, NM(984), SITE(15281))}; invoke(t23191, NM(136), SITE(15282), t23192, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23193 = get(q2_13218, NM(753), SITE(15283)); !truthy(t23193) ? t23193 : Value(!truthy(get(o_13217, NM(983), SITE(15284)))); }))) {
{
(void)({ const Value t23194 = get(C3_13221, NM(155), SITE(15285)); set(c2_13212, NM(131), t23194, SITE(15286)); t23194; });
(void)({ const double t23195 = Jmax((num(get(q2_13218, NM(401), SITE(15287))) * 0.036), (1.3 / m3_13220)); set(c2_13212, NM(135), Value(t23195), SITE(15288)); t23195; });
(void)f1430(c2_13212, q2_13218, turn4_13237);
}
}
if (truthy(get(q2_13218, NM(734), SITE(15289)))) {
{
(void)({ const Value t23196 = get(C3_13221, NM(755), SITE(15290)); set(c2_13212, NM(131), t23196, SITE(15291)); t23196; });
(void)({ const double t23197 = Jmax(0.05, (1.2 / m3_13220)); set(c2_13212, NM(135), Value(t23197), SITE(15292)); t23197; });
(void)({ const Value t23198 = c2_13212; ({ const Value t23199[] = {get(q2_13218, NM(734), SITE(15293))}; invoke(t23198, NM(136), SITE(15294), t23199, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t23200 = get(q2_13218, NM(772), SITE(15295)); !truthy(t23200) ? t23200 : Value((m3_13220 > 7.0)); }))) {
{
(void)({ const Value t23201 = TX(1331); set(c2_13212, NM(49), t23201, SITE(15296)); t23201; });
double r_13330 = Jmax((0.016 * std::sqrt(num(get(q2_13218, NM(401), SITE(15297))))), (0.7 / m3_13220));
(void)({ const Value t23202 = c2_13212; invoke(t23202, NM(132), SITE(15298), nullptr, uint32_t(0)); });
(void)({ const Value t23203 = c2_13212; ({ const Value t23204[] = {element(get(q2_13218, NM(772), SITE(15299)), 0.0), element(get(q2_13218, NM(772), SITE(15300)), 1.0), Value(r_13330), Value(0.0), Value(G.TAU20_1007)}; invoke(t23203, NM(146), SITE(15301), t23204, uint32_t(5)); }); });
(void)({ const Value t23205 = c2_13212; invoke(t23205, NM(134), SITE(15302), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37598
Value w1471(const Call& c) { (void)c;   const double x02_13552 = num(c.fn->held_()[0]); const double cm_13556 = num(c.fn->held_()[1]); const double W6_13554 = num(c.fn->held_()[2]);  const Value t23808 = listOf(c[0]); Value wx_13627 = element(t23808, 0.0); Value r_13628 = element(t23808, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_13627) - num(r_13628)) - 45.0) - x02_13552) / cm_13556)))), Value(Jmin(W6_13554, std::ceil(((num(add(add(wx_13627, r_13628), Value(45.0))) - x02_13552) / cm_13556))))});
}
// cut3 40753
Value f1502(Value a2_13948, Value b_13949, double r_13950) { 
double d_13951 = ({ const double t24438 = ({ double t24437 = ({ Value t24435 = get(b_13949, NM(0), SITE(16076)); (num(t24435) - num(get(a2_13948, NM(0), SITE(16077)))); }); Jhypot(t24437, ({ Value t24436 = get(b_13949, NM(33), SITE(16078)); (num(t24436) - num(get(a2_13948, NM(33), SITE(16079)))); })); }); truthy(t24438) ? t24438 : 1.0; }); double q2_13952 = (Jmin(r_13950, (d_13951 * 0.5)) / d_13951);
return listed({({ Value t24440 = get(a2_13948, NM(0), SITE(16080)); add(t24440, Value((({ Value t24439 = get(b_13949, NM(0), SITE(16081)); (num(t24439) - num(get(a2_13948, NM(0), SITE(16082)))); }) * q2_13952))); }), ({ Value t24442 = get(a2_13948, NM(33), SITE(16083)); add(t24442, Value((({ Value t24441 = get(b_13949, NM(33), SITE(16084)); (num(t24441) - num(get(a2_13948, NM(33), SITE(16085)))); }) * q2_13952))); })});
}
// f3 40835
Value f1509(Value s2_14012, Value r_14013, Value w_14014) { 
double c2_14015 = std::cos(num(get(s2_14012, NM(93), SITE(16112)))); double d_14016 = std::sin(num(get(s2_14012, NM(93), SITE(16113))));
return listed({Value(({ double t24502 = (num(r_14013) * c2_14015); (t24502 - (num(w_14014) * d_14016)); })), Value(({ double t24503 = (num(r_14013) * d_14016); (t24503 + (num(w_14014) * c2_14015)); }))});
}
// opened 40900
Value f1515(Value st4_14067) { Globals& G = *now_; 
const Value t24591 = listOf(({ const Value t24589 = ({ const Value t24587 = st4_14067; ({ const Value t24588[] = {TX(1381)}; invoke(t24587, NM(45), SITE(16144), t24588, uint32_t(1)); }); }); ({ const Value t24590[] = {Value(function(w1516, "", 1, {}, 2))}; invoke(t24589, NM(41), SITE(16145), t24590, uint32_t(1)); }); })); Value holes2_14068 = element(t24591, 0.0); Value more7_14069 = tail(t24591, 1); const Value t24596 = listOf(({ const Value t24594 = ({ const Value t24592 = holes2_14068; ({ const Value t24593[] = {TX(1371)}; invoke(t24592, NM(45), SITE(16146), t24593, uint32_t(1)); }); }); ({ const Value t24595[] = {Value(function(w1517, "", 1, {}, 2))}; invoke(t24594, NM(41), SITE(16147), t24595, uint32_t(1)); }); })); Value head5_14070 = element(t24596, 0.0); Value L2_14071 = tail(t24596, 1); const Value t24601 = listOf(({ const Value t24599 = ({ const Value t24597 = head5_14070; ({ const Value t24598[] = {regex(TX(1372), "")}; invoke(t24597, NM(45), SITE(16148), t24598, uint32_t(1)); }); }); ({ const Value t24600[] = {global(NM(1012), SITE(16149))}; invoke(t24599, NM(41), SITE(16150), t24600, uint32_t(1)); }); })); Value n3_14072 = element(t24601, 0.0); Value t24602 = element(t24601, 1.0); if (t24602.undef()) t24602 = Value(0.0); Value turn4_14073 = t24602; Value p_14074 = construct(global(NM(342), SITE(16151)), nullptr, uint32_t(0)); Value q2_14075 = construct(global(NM(342), SITE(16152)), nullptr, uint32_t(0)); Value plate5_14076 = construct(global(NM(342), SITE(16153)), nullptr, uint32_t(0)); Value star3_14077 = Value(object());
for (Walk t24603(more7_14069); t24603.next();) { Value t_14080 = t24603.now();
{
const Value t24606 = listOf(({ const Value t24604 = t_14080; ({ const Value t24605[] = {regex(TX(1372), "")}; invoke(t24604, NM(45), SITE(16154), t24605, uint32_t(1)); }); })); Value k_14081 = element(t24606, 0.0); Value v_14082 = tail(t24606, 1);
(void)({ const Value t24611 = (equal(k_14081, TX(84)) ? ({ const Value t24607 = v_14082; ({ const Value t24608[] = {TX(183)}; invoke(t24607, NM(42), SITE(16155), t24608, uint32_t(1)); }); }) : ({ const Value t24609 = v_14082; ({ const Value t24610[] = {Value(function(w1518, "", 1, {}, 2))}; invoke(t24609, NM(41), SITE(16156), t24610, uint32_t(1)); }); })); put(star3_14077, k_14081, t24611); t24611; });
}
}
(void)({ const Value t24612 = plate5_14076; ({ const Value t24613[] = {Value(1.0), Value(0.0)}; invoke(t24612, NM(139), SITE(16157), t24613, uint32_t(2)); }); });
(void)({ const Value t24614 = plate5_14076; ({ const Value t24615[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t24614, NM(146), SITE(16158), t24615, uint32_t(5)); }); });
(void)({ const Value t24616 = plate5_14076; invoke(t24616, NM(137), SITE(16159), nullptr, uint32_t(0)); });
{ double i_14084 = 0.0;
for (; less(Value(i_14084), n3_14072, 0); (i_14084 = (i_14084 + 1.0))) {
{
double t_14085 = ({ double t24619 = (({ double t24618 = (-i_14084); (t24618 * G.TAU21_1091); }) / num(n3_14072)); (t24619 + ((num(turn4_14073) * G.TAU21_1091) / 360.0)); }); double c2_14086 = (std::cos(t_14085) / 100.0); double d_14087 = (std::sin(t_14085) / 100.0);
for (Walk t24620(listed({p_14074, plate5_14076})); t24620.next();) { Value o_14091 = t24620.now();
for (Walk t24621(L2_14071); t24621.next();) { Value l_14092 = t24621.now();
(void)({ Value t24622 = made(SHAPE(289), {Value(function(w1520, "moveTo", 2, {o_14091, Value(c2_14086), Value(d_14087)}, 2)), Value(function(w1521, "lineTo", 2, {o_14091, Value(c2_14086), Value(d_14087)}, 2)), Value(function(w1522, "bezierCurveTo", 6, {o_14091, Value(c2_14086), Value(d_14087)}, 2)), Value(function(w1523, "closePath", 0, {o_14091}, 2)), Value(function(w1524, "arc", 6, {o_14091, Value(t_14085), Value(c2_14086), Value(d_14087)}, 2))}); f1495(t24622, l_14092, Value(array()), undefined); });
}
}
(void)({ const Value t24623 = q2_14075; ({ Arr* t24624 = array(1); spread(t24624, f1519(Value(0.0), Value(15.0), c2_14086, d_14087)); const Value t24624r = invoke(t24623, NM(139), SITE(16160), t24624->a, uint32_t(t24624->n)); keep(t24624); t24624r; }); });
(void)({ const Value t24625 = q2_14075; ({ Arr* t24626 = array(1); spread(t24626, f1519(Value(0.0), Value(95.0), c2_14086, d_14087)); const Value t24626r = invoke(t24625, NM(138), SITE(16161), t24626->a, uint32_t(t24626->n)); keep(t24626); t24626r; }); });
}
} }
if (truthy(get(star3_14077, NM(1034), SITE(16162)))) {
{
Value P14_14109 = ({ const Value t24629 = ({ const Value t24627 = get(star3_14077, NM(1034), SITE(16163)); ({ const Value t24628[] = {regex(TX(1382), "g")}; invoke(t24627, NM(1014), SITE(16164), t24628, uint32_t(1)); }); }); ({ const Value t24630[] = {Value(function(w1525, "", 1, {}, 2))}; invoke(t24629, NM(41), SITE(16165), t24630, uint32_t(1)); }); }); Value M6_14110 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t24631 = construct(global(NM(342), SITE(16166)), nullptr, uint32_t(0)); set(star3_14077, NM(1035), t24631, SITE(16167)); t24631; });
(void)({ const Value t24632 = construct(global(NM(342), SITE(16168)), nullptr, uint32_t(0)); set(star3_14077, NM(1036), t24632, SITE(16169)); t24632; });
{ double i_14112 = 0.0;
for (; less(Value(i_14112), n3_14072, 0); (i_14112 = (i_14112 + 1.0))) {
for (Walk t24634(listed({Value((-1.0)), Value(1.0)})); t24634.next();) { Value g_14113 = t24634.now();
{
double t_14114 = ({ double t24636 = (({ double t24635 = (-i_14112); (t24635 * G.TAU21_1091); }) / num(n3_14072)); (t24636 + ((num(turn4_14073) * G.TAU21_1091) / 360.0)); }); double c2_14115 = (std::cos(t_14114) / 100.0); double d_14116 = (std::sin(t_14114) / 100.0); Value f3_14117 = Value(function(w1526, "f3", 1, {g_14113, Value(c2_14115), Value(d_14116)}, 2));
(void)({ const Value t24637 = P14_14109; ({ const Value t24638[] = {Value(function(w1527, "", 2, {star3_14077, f3_14117}, 2))}; invoke(t24637, NM(12), SITE(16170), t24638, uint32_t(1)); }); });
(void)({ const Value t24639 = get(star3_14077, NM(1035), SITE(16171)); invoke(t24639, NM(137), SITE(16172), nullptr, uint32_t(0)); });
(void)({ const Value t24641 = star3_14077; Value t24640 = get(t24641, NM(1037), SITE(16173)); if (!truthy(t24640)) { t24640 = construct(global(NM(342), SITE(16175)), nullptr, uint32_t(0)); set(t24641, NM(1037), t24640, SITE(16174)); } t24640; });
(void)({ const Value t24642 = get(star3_14077, NM(1037), SITE(16176)); ({ Arr* t24643 = array(1); spread(t24643, ({ const Value t24644[] = {element(P14_14109, 1.0)}; call(f3_14117, undefined, t24644, uint32_t(1)); })); const Value t24643r = invoke(t24642, NM(139), SITE(16177), t24643->a, uint32_t(t24643->n)); keep(t24643); t24643r; }); });
(void)({ const Value t24645 = get(star3_14077, NM(1037), SITE(16178)); ({ Arr* t24646 = array(1); spread(t24646, ({ const Value t24647[] = {element(P14_14109, 2.0)}; call(f3_14117, undefined, t24647, uint32_t(1)); })); const Value t24646r = invoke(t24645, NM(138), SITE(16179), t24646->a, uint32_t(t24646->n)); keep(t24646); t24646r; }); });
(void)({ const Value t24648 = get(star3_14077, NM(1037), SITE(16180)); ({ Arr* t24649 = array(1); spread(t24649, ({ const Value t24650[] = {element(P14_14109, 3.0)}; call(f3_14117, undefined, t24650, uint32_t(1)); })); const Value t24649r = invoke(t24648, NM(138), SITE(16181), t24649->a, uint32_t(t24649->n)); keep(t24649); t24649r; }); });
(void)({ const Value t24651 = get(star3_14077, NM(1037), SITE(16182)); ({ Arr* t24652 = array(1); spread(t24652, ({ const Value t24653[] = {element(P14_14109, 0.0)}; call(f3_14117, undefined, t24653, uint32_t(1)); })); const Value t24652r = invoke(t24651, NM(138), SITE(16183), t24652->a, uint32_t(t24652->n)); keep(t24652); t24652r; }); });
(void)({ const Value t24654 = get(star3_14077, NM(1036), SITE(16184)); ({ Arr* t24655 = array(1); spread(t24655, ({ const Value t24656[] = {element(M6_14110, 0.0)}; call(f3_14117, undefined, t24656, uint32_t(1)); })); const Value t24655r = invoke(t24654, NM(139), SITE(16185), t24655->a, uint32_t(t24655->n)); keep(t24655); t24655r; }); });
{ double k_14122 = 1.0;
for (; ({ double t24658 = k_14122; (t24658 < (num(lengthOf(M6_14110, SITE(16186))) - 1.0)); }); (k_14122 = (k_14122 + 1.0))) {
(void)({ const Value t24659 = get(star3_14077, NM(1036), SITE(16187)); ({ Arr* t24660 = array(2); spread(t24660, ({ const Value t24661[] = {element(M6_14110, k_14122)}; call(f3_14117, undefined, t24661, uint32_t(1)); })); spread(t24660, ({ const Value t24662[] = {listed({Value((num(({ Value t24663 = element(element(M6_14110, k_14122), 0.0); add(t24663, element(element(M6_14110, (k_14122 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t24664 = element(element(M6_14110, k_14122), 1.0); add(t24664, element(element(M6_14110, (k_14122 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_14117, undefined, t24662, uint32_t(1)); })); const Value t24660r = invoke(t24659, NM(322), SITE(16188), t24660->a, uint32_t(t24660->n)); keep(t24660); t24660r; }); });
} }
}
}
} }
}
}
return ({ const Value t24665 = global(NM(2), SITE(16189)); ({ const Value t24666[] = {listed({p_14074, q2_14075, Value(1.0), plate5_14076}), made(SHAPE(290), {star3_14077})}; invoke(t24665, NM(400), SITE(16190), t24666, uint32_t(2)); }); });
}
// function 40901
Value w1516(const Call& c) { (void)c;     Value t_14078 = c[0]; 
return ({ const Value t24667 = t_14078; invoke(t24667, NM(1025), SITE(16191), nullptr, uint32_t(0)); });
}
// grad 41979
Value f1597(Value S37_14555, Value R3_14556, Value ctx_14280, Value tone3_14298) { 
Value g_14557 = ({ const Value t26136 = ctx_14280; ({ const Value t26137[] = {Value(0.0), R3_14556, Value(0.0), Value((-num(R3_14556)))}; invoke(t26136, NM(225), SITE(17335), t26137, uint32_t(4)); }); });
(void)({ const Value t26138 = S37_14555; ({ const Value t26139[] = {Value(function(w1598, "", 2, {g_14557, S37_14555, tone3_14298}, 2))}; invoke(t26138, NM(12), SITE(17336), t26139, uint32_t(1)); }); });
return g_14557;
}
// fill 42862
Value f1653(Value col_14986, double al_14987, Value fn_14988, Value c2_14920, Value l_14953, Value css11_14921, Value tone3_14938, Value z_14917) { Globals& G = *now_; 
if ((al_14987 < 0.015)) {
return undefined;
}
(void)({ const Value t27082 = c2_14920; invoke(t27082, NM(132), SITE(17869), nullptr, uint32_t(0)); });
for (Walk t27083(l_14953); t27083.next();) { Value q2_14989 = t27083.now();
(void)({ Arr* t27084 = array(1); spread(t27084, q2_14989); const Value t27084r = call(fn_14988, undefined, t27084->a, uint32_t(t27084->n)); keep(t27084); t27084r; });
}
(void)({ const Value t27088 = ({ const Value t27085[] = {({ const Value t27086[] = {z_14917, col_14986}; call(tone3_14938, undefined, t27086, uint32_t(2)); }), ({ const Value t27087[] = {Value(al_14987)}; call(G.clamp_25, undefined, t27087, uint32_t(1)); })}; call(css11_14921, undefined, t27085, uint32_t(2)); }); set(c2_14920, NM(49), t27088, SITE(17870)); t27088; });
(void)({ const Value t27089 = c2_14920; invoke(t27089, NM(134), SITE(17871), nullptr, uint32_t(0)); });
return undefined;
}
// verge2 42979
Value w1666(const Call& c) { (void)c;     Value world_15068 = c[0]; Value s2_15069 = c[1]; Value t27189 = c[2]; if (t27189.undef()) t27189 = Value(object()); const Value t27190 = t27189; needObject(t27190); Value t27191 = get(t27190, NM(300), SITE(17945)); if (t27191.undef()) t27191 = Value(0.0); Value white2_15070 = t27191; Value t27192 = get(t27190, NM(463), SITE(17946)); if (t27192.undef()) t27192 = Value(0.0); Value wet6_15071 = t27192; 
Value L2_15072 = get(world_15068, NM(62), SITE(17947));
if (truthy(({ const Value t27195 = get(L2_15072, NM(853), SITE(17948)); !truthy(t27195) ? t27195 : Value(!truthy(({ const Value t27193 = L2_15072; ({ const Value t27194[] = {world_15068, s2_15069}; invoke(t27193, NM(853), SITE(17949), t27194, uint32_t(2)); }); }))); }))) {
return TX(1553);
}
if (less(white2_15070, Value(0.3), 1)) {
return TX(1571);
}
Value R3_15073 = ({ const Value t27196 = world_15068; ({ const Value t27197[] = {s2_15069}; invoke(t27196, NM(379), SITE(17950), t27197, uint32_t(1)); }); });
if (truthy(get(R3_15073, NM(1109), SITE(17951)))) {
return ((less(wet6_15071, Value(0.5), 1) && !equal(get(R3_15073, NM(1109), SITE(17953)), TX(180))) ? TX(1572) : get(R3_15073, NM(1109), SITE(17952)));
}
if (truthy(get(R3_15073, NM(453), SITE(17954)))) {
return (equal(get(L2_15072, NM(1), SITE(17958)), TX(11)) ? TX(180) : (less(wet6_15071, Value(0.5), 1) ? TX(1572) : (truthy(({ const bool t27200 = equal(get(L2_15072, NM(1), SITE(17955)), TX(57)); !t27200 ? Value(t27200) : ({ const Value t27198 = regex(TX(1575), "i"); ({ const Value t27199[] = {get(R3_15073, NM(18), SITE(17956))}; invoke(t27198, NM(186), SITE(17957), t27199, uint32_t(1)); }); }); })) ? TX(1573) : TX(1574))));
}
if (truthy(({ const Value t27204 = get(R3_15073, NM(1110), SITE(17959)); truthy(t27204) ? t27204 : ({ const Value t27203 = ({ const Value t27201 = regex(TX(1576), "i"); ({ const Value t27202[] = {get(R3_15073, NM(18), SITE(17960))}; invoke(t27201, NM(186), SITE(17961), t27202, uint32_t(1)); }); }); !truthy(t27203) ? t27203 : Value(equal(get(L2_15072, NM(1), SITE(17962)), TX(10))); }); }))) {
return TX(1573);
}
return (less(wet6_15071, Value(0.5), 1) ? TX(1572) : TX(650));
}
// crossings 44043
Value f1755(Value K_15486, Value R3_15487, Value col_15488) { Globals& G = *now_; 
const Value t27816 = K_15486; needObject(t27816); Value c2_15489 = get(t27816, NM(99), SITE(18422)); Value PX_15490 = get(t27816, NM(260), SITE(18423)); Value PY_15491 = get(t27816, NM(261), SITE(18424)); Value world_15492 = get(t27816, NM(90), SITE(18425)); Value css11_15493 = get(t27816, NM(188), SITE(18426)); Value near11_15494 = get(t27816, NM(173), SITE(18427)); Value smear_15495 = get(t27816, NM(343), SITE(18428)); Value H5_15496 = get(world_15492, NM(338), SITE(18429));
for (Walk t27817(near11_15494); t27817.next();) { Value i_15502 = t27817.now();
{
if (((!equal(get(i_15502, NM(9), SITE(18430)), TX(182)) || ({ Value t27818 = get(i_15502, NM(81), SITE(18431)); less(t27818, Value((num(get(R3_15487, NM(88), SITE(18432))) - 14.0)), 0); })) || ({ Value t27819 = get(i_15502, NM(81), SITE(18433)); less(t27819, add(get(R3_15487, NM(89), SITE(18434)), Value(14.0)), 1); }))) {
continue;
}
Value q2_15503 = ({ const Value t27820 = world_15492; ({ const Value t27821[] = {get(i_15502, NM(81), SITE(18435))}; invoke(t27820, NM(87), SITE(18436), t27821, uint32_t(1)); }); }); Value a2_15504 = ({ const Value t27822[] = {q2_15503}; call(G.nearOf_42, undefined, t27822, uint32_t(1)); }); Value b_15505 = ({ const Value t27823[] = {q2_15503}; call(G.farOf_43, undefined, t27823, uint32_t(1)); }); double m3_15506 = ({ double t27826 = ({ double t27825 = G.OURS_33; (t27825 + ({ double t27824 = G.LANE_32; (t27824 * (num(get(q2_15503, NM(86), SITE(18437))) - 0.5)); })); }); (t27826 + (num(get(q2_15503, NM(1128), SITE(18438))) / 2.0)); });
(void)({ const Value t27827 = c2_15489; invoke(t27827, NM(132), SITE(18439), nullptr, uint32_t(0)); });
(void)({ double t27828 = (num(get(i_15502, NM(81), SITE(18440))) - 3.4); Value t27829 = add(get(i_15502, NM(81), SITE(18441)), Value(3.4)); double t27830 = (num(b_15505) - 0.1); f1756(Value(t27828), t27829, Value(t27830), add(b_15505, Value(5.0)), c2_15489, PX_15490, PY_15491, H5_15496); });
(void)({ const Value t27832 = ({ const Value t27831[] = {get(R3_15487, NM(1125), SITE(18442))}; call(css11_15493, undefined, t27831, uint32_t(1)); }); set(c2_15489, NM(49), t27832, SITE(18443)); t27832; });
(void)({ const Value t27833 = c2_15489; invoke(t27833, NM(134), SITE(18444), nullptr, uint32_t(0)); });
(void)({ const Value t27834 = c2_15489; invoke(t27834, NM(132), SITE(18445), nullptr, uint32_t(0)); });
{ Value z_15507 = add(a2_15504, Value(0.5));
for (; ({ Value t27836 = z_15507; less(t27836, Value((num(b_15505) - 0.4)), 0); }); (void)(z_15507 = add(z_15507, Value(1.0)))) {
{
(void)({ double t27839 = ({ double t27837 = (num(get(i_15502, NM(81), SITE(18446))) - 7.0); (t27837 - (num(smear_15495) * 0.2)); }); double t27840 = ({ double t27838 = (num(get(i_15502, NM(81), SITE(18447))) - 4.2); (t27838 + (num(smear_15495) * 0.2)); }); Value t27841 = z_15507; f1756(Value(t27839), Value(t27840), t27841, add(z_15507, Value(0.5)), c2_15489, PX_15490, PY_15491, H5_15496); });
(void)({ double t27844 = ({ Value t27842 = add(get(i_15502, NM(81), SITE(18448)), Value(4.2)); (num(t27842) - (num(smear_15495) * 0.2)); }); Value t27845 = ({ Value t27843 = add(get(i_15502, NM(81), SITE(18449)), Value(7.0)); add(t27843, Value((num(smear_15495) * 0.2))); }); Value t27846 = z_15507; f1756(Value(t27844), t27845, t27846, add(z_15507, Value(0.5)), c2_15489, PX_15490, PY_15491, H5_15496); });
}
} }
(void)({ double t27847 = (num(get(i_15502, NM(81), SITE(18450))) - 8.6); double t27848 = (num(get(i_15502, NM(81), SITE(18451))) - 8.1); f1756(Value(t27847), Value(t27848), add(a2_15504, Value(0.3)), Value((m3_15506 - 0.2)), c2_15489, PX_15490, PY_15491, H5_15496); });
(void)({ Value t27849 = add(get(i_15502, NM(81), SITE(18452)), Value(8.1)); Value t27850 = add(get(i_15502, NM(81), SITE(18453)), Value(8.6)); f1756(t27849, t27850, Value((m3_15506 + 0.2)), Value((num(b_15505) - 0.3)), c2_15489, PX_15490, PY_15491, H5_15496); });
(void)({ const Value t27852 = ({ const Value t27851[] = {col_15488, Value((0.8 / (1.0 + (num(smear_15495) * 0.3))))}; call(css11_15493, undefined, t27851, uint32_t(2)); }); set(c2_15489, NM(49), t27852, SITE(18454)); t27852; });
(void)({ const Value t27853 = c2_15489; invoke(t27853, NM(134), SITE(18455), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put5 45772
Value f1797(Value r_16284, Value kind3_16285, double id_16286, double seed2_16287, Value z_16288, double m3_16289, Value X_16290, Value ww_16291, Value hh_16292, Value alt_16293, double come_16294, Value op_16295, Value p_16296, Value plane2_16297, Value t1_16298, Value f3_16219, Value yh_16218, Value dz_16220, Value box10_16215, double soon2_16238, Value right_16216, Value here3_16224, double clear_16231, Value L2_16214, Value H5_16227, Value K_16212, Value cx_16229, Value stay_16233, Value rain2_16232, Value carX_16226, Box* SPOT2_16247, Box* drawn_16242, Value time_16223, Value c2_16213) { Globals& G = *now_; 
Value W6_16299 = undefined; Value T4_16300 = undefined; Value y02_16301 = undefined; Value grow3_16302 = Value(1.0);
if (truthy(plane2_16297)) {
{
(void)(W6_16299 = plane2_16297);
(void)(T4_16300 = Value(((num(t1_16298) - num(element(get(r_16284, NM(93), SITE(19100)), 0.0))) * num(f3_16219))));
(void)(y02_16301 = Value((num(yh_16218) - (num(element(get(r_16284, NM(93), SITE(19101)), 0.0)) * num(f3_16219)))));
}
} else {
{
(void)(grow3_16302 = (truthy(get(r_16284, NM(1198), SITE(19102))) ? Value(1.0) : ({ const Value t29268[] = {Value(0.62), Value(1.0), Value(come_16294)}; call(G.mix_26, undefined, t29268, uint32_t(3)); })));
(void)(W6_16299 = Value((num(ww_16291) * m3_16289)));
(void)(T4_16300 = Value((num(W6_16299) * num(hh_16292))));
(void)(y02_16301 = Value((num(yh_16218) - ({ double t29269 = (num(alt_16293) * num(f3_16219)); (t29269 / num(add(z_16288, dz_16220))); }))));
}
}
double W1_16303 = ({ Value t29270 = W6_16299; (num(t29270) * num(grow3_16302)); }); double T1_16304 = ({ Value t29271 = T4_16300; (num(t29271) * num(grow3_16302)); }); double x02_16305 = (num(X_16290) - (W1_16303 / 2.0)); Value x12_16306 = add(X_16290, Value((W1_16303 / 2.0)));
if ((less(x12_16306, Value((num(get(box10_16215, NM(0), SITE(19103))) - soon2_16238)), 0) || less(Value(x02_16305), add(right_16216, Value(soon2_16238)), 1))) {
return undefined;
}
if ((less(Value((num(y02_16301) - T1_16304)), yh_16218, 1) || ({ Value t29272 = y02_16301; less(t29272, Value((num(get(box10_16215, NM(33), SITE(19104))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_16307 = (equal(kind3_16285, TX(1587)) || equal(kind3_16285, TX(1593))); Value res_16308 = ({ const Value t29273 = get(r_16284, NM(1206), SITE(19105)); truthy(t29273) ? t29273 : Value((equal(element(G.KIN2_1248, kind3_16285), TX(1600)) ? 1.7 : (truthy(plane2_16297) ? 0.95 : 1.25))); }); Value cw_16309 = ({ const Value t29274[] = {Value((num(W6_16299) * num(res_16308))), Value((equal(kind3_16285, TX(1601)) ? 1024.0 : (truthy(plane2_16297) ? 576.0 : 512.0)))}; call(G.side2_1250, undefined, t29274, uint32_t(2)); }); Value ch2_16310 = ({ const Value t29275[] = {Value(({ double t29276 = (num(T4_16300) * num(res_16308)); (t29276 * (num(cw_16309) / Jmax(1.0, (num(W6_16299) * num(res_16308))))); })), Value(384.0)}; call(G.side2_1250, undefined, t29275, uint32_t(2)); }); double seen2_16311 = ({ double t29278 = Jmax(0.02, (Jmin(num(x12_16306), num(right_16216)) - Jmax(x02_16305, num(get(box10_16215, NM(0), SITE(19106)))))); (t29278 * Jmin(T1_16304, ({ Value t29277 = y02_16301; (num(t29277) - num(get(box10_16215, NM(33), SITE(19107)))); }))); });
Value tm_16312 = ({ const Value t29279[] = {Value(({ double t29280 = ((num(y02_16301) - (T1_16304 * 0.5)) - num(yh_16218)); (t29280 / (-num(f3_16219))); })), Value(0.02), Value(0.9)}; call(G.clamp_25, undefined, t29279, uint32_t(3)); }); double far6_16313 = (1.0 - std::exp(({ double t29282 = (-num(z_16288)); (t29282 / Jmax(3000.0, (num(({ const Value t29281 = get(here3_16224, NM(157), SITE(19108)); truthy(t29281) ? t29281 : Value(40000.0); })) * 1.9))); })));
double al_16314 = ({ double t29288 = ({ double t29285 = ((num(op_16295) * num((truthy(({ const Value t29284 = plane2_16297; truthy(t29284) ? t29284 : get(r_16284, NM(1198), SITE(19109)); })) ? Value(come_16294) : ({ const Value t29283[] = {Value(come_16294), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t29283, uint32_t(3)); })))) * clear_16231); (t29285 * (1.0 - ((great2_16307 ? 0.12 : (equal(kind3_16285, TX(1599)) ? 0.0 : (equal(element(G.KIN2_1248, kind3_16285), TX(1602)) ? 0.1 : (equal(element(G.KIN2_1248, kind3_16285), TX(1600)) ? 0.24 : 0.45)))) * far6_16313))); }); (t29288 * (equal(kind3_16285, TX(1599)) ? 1.0 : (truthy(({ const Value t29287 = get(r_16284, NM(1198), SITE(19112)); !truthy(t29287) ? t29287 : Value(less(get(L2_16214, NM(292), SITE(19113)), Value(0.0), 1)); })) ? (1.0 - ({ double t29286 = (0.45 * num(get(L2_16214, NM(292), SITE(19110)))); (t29286 * (1.0 - num(get(L2_16214, NM(291), SITE(19111))))); })) : 1.0))); });
Value q2_16315 = ({ const Value t29289 = H5_16227; ({ const Value t29290[] = {Value(id_16286), kind3_16285, cw_16309, ch2_16310, Value(seed2_16287), p_16296, Value(((seen2_16311 > 0.0) ? seen2_16311 : 0.01)), made(SHAPE(315), {L2_16214, K_16212, Value(al_16314), ({ const Value t29291[] = {Value(((num(X_16290) - num(cx_16229)) / num(f3_16219))), Value((-(truthy(stay_16233) ? 3.0 : 1.2))), Value((truthy(stay_16233) ? 3.0 : 1.2))}; call(G.clamp_25, undefined, t29291, uint32_t(3)); }), tm_16312, get(r_16284, NM(1198), SITE(19114)), (truthy(get(r_16284, NM(1198), SITE(19115))) ? Value(0.0) : ({ const Value t29292[] = {Value(({ double t29294 = (0.9 * num(({ const Value t29293[] = {rain2_16232, Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t29293, uint32_t(3)); }))); (t29294 + (equal(kind3_16285, TX(1587)) ? 0.1 : 0.0)); }))}; call(G.clamp_25, undefined, t29292, uint32_t(1)); })), ({ const Value t29295[] = {Value(({ double t29296 = ((great2_16307 ? 0.42 : (equal(element(G.KIN2_1248, kind3_16285), TX(1602)) ? 0.34 : (equal(element(G.KIN2_1248, kind3_16285), TX(1600)) ? 0.46 : 0.62))) * far6_16313); (t29296 * (truthy(get(r_16284, NM(1198), SITE(19116))) ? 0.7 : 1.0)); }))}; call(G.clamp_25, undefined, t29295, uint32_t(1)); })})}; invoke(t29289, NM(147), SITE(19117), t29290, uint32_t(8)); }); });
if (((!truthy(q2_16315) || less(x12_16306, get(box10_16215, NM(0), SITE(19118)), 0)) || less(Value(x02_16305), right_16216, 1))) {
return undefined;
}
if ((al_16314 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29300 = ({ Value t29298; t29298 = ({ const Value t29299 = stay_16233; if (t29299.none()) goto L29297; get(t29299, NM(83), SITE(19119)); }); L29297: t29298; }); !truthy(t29300) ? t29300 : Value(!truthy(plane2_16297)); }))) {
{
(void)({ const Value t29301 = get(stay_16233, NM(83), SITE(19120)); ({ const Value t29302[] = {made(SHAPE(316), {Value(id_16286), q2_16315, Value(((num(X_16290) - num(carX_16226)) / num(f3_16219))), add(z_16288, dz_16220), alt_16293, Value((num(ww_16291) * num(grow3_16302))), Value(({ double t29303 = (num(ww_16291) * num(hh_16292)); (t29303 * num(grow3_16302)); })), Value(al_16314), get(SPOT2_16247->v, NM(571), SITE(19121)), get(SPOT2_16247->v, NM(142), SITE(19122)), Value(equal(kind3_16285, TX(1587)))})}; invoke(t29301, NM(5), SITE(19123), t29302, uint32_t(1)); }); });
(void)({ const Value t29304 = get(H5_16227, NM(1094), SITE(19124)); ({ const Value t29305[] = {listed({q2_16315, Value(x02_16305), Value((num(y02_16301) - T1_16304)), Value(W1_16303), Value(T1_16304), Value(al_16314)})}; invoke(t29304, NM(5), SITE(19125), t29305, uint32_t(1)); }); });
if (great2_16307) {
(void)({ const Value t29306 = get(H5_16227, NM(1196), SITE(19126)); ({ const Value t29307[] = {listed({kind3_16285, Value(x02_16305), Value(W1_16303), Value(al_16314)})}; invoke(t29306, NM(5), SITE(19127), t29307, uint32_t(1)); }); });
}
(drawn_16242->v = Value((num(drawn_16242->v) + 1.0)));
return undefined;
}
}
Value on13_16316 = ({ const Value t29308[] = {Value(((num(time_16223) - num(get(q2_16315, NM(1209), SITE(19128)))) / 1.4))}; call(G.clamp_25, undefined, t29308, uint32_t(1)); });
if (truthy(({ const Value t29309 = get(q2_16315, NM(1210), SITE(19129)); !truthy(t29309) ? t29309 : Value(less(on13_16316, Value(1.0), 3)); }))) {
{
(void)({ const Value t29310 = H5_16227; ({ const Value t29311[] = {get(q2_16315, NM(1210), SITE(19130))}; invoke(t29310, NM(445), SITE(19131), t29311, uint32_t(1)); }); });
(void)({ const Value t29312 = null; set(q2_16315, NM(1210), t29312, SITE(19132)); t29312; });
}
}
if (truthy(({ Value t29314; t29314 = ({ const Value t29315 = get(q2_16315, NM(1210), SITE(19133)); if (t29315.none()) goto L29313; get(t29315, NM(642), SITE(19134)); }); L29313: t29314; }))) {
{
(void)({ const double t29317 = (al_16314 * (1.0 - num(({ const Value t29316[] = {on13_16316, Value(0.45), Value(1.0)}; call(G.ease_28, undefined, t29316, uint32_t(3)); })))); set(c2_16213, NM(151), Value(t29317), SITE(19135)); t29317; });
double t_16319 = f1798(get(q2_16315, NM(1210), SITE(19136)), plane2_16297, r_16284, f3_16219, T1_16304);
(void)({ const Value t29318 = c2_16213; ({ const Value t29319[] = {get(get(q2_16315, NM(1210), SITE(19137)), NM(642), SITE(19138)), Value(x02_16305), Value((num(y02_16301) - t_16319)), Value(W1_16303), Value(t_16319)}; invoke(t29318, NM(152), SITE(19139), t29319, uint32_t(5)); }); });
}
}
(void)({ const double t29321 = (al_16314 * num(({ const Value t29320[] = {on13_16316, Value(0.0), Value((truthy(get(q2_16315, NM(1210), SITE(19140))) ? 0.55 : 1.0))}; call(G.ease_28, undefined, t29320, uint32_t(3)); }))); set(c2_16213, NM(151), Value(t29321), SITE(19141)); t29321; });
{
double t_16320 = f1798(q2_16315, plane2_16297, r_16284, f3_16219, T1_16304);
(void)({ const Value t29322 = c2_16213; ({ const Value t29323[] = {get(q2_16315, NM(642), SITE(19142)), Value(x02_16305), Value((num(y02_16301) - t_16320)), Value(W1_16303), Value(t_16320)}; invoke(t29322, NM(152), SITE(19143), t29323, uint32_t(5)); }); });
}
(drawn_16242->v = Value((num(drawn_16242->v) + 1.0)));
if (!equal(element(G.KIN2_1248, kind3_16285), TX(1603))) {
(void)({ const Value t29324 = get(H5_16227, NM(1094), SITE(19144)); ({ const Value t29325[] = {listed({q2_16315, Value(x02_16305), Value(({ Value t29326 = y02_16301; (num(t29326) - f1798(q2_16315, plane2_16297, r_16284, f3_16219, T1_16304)); })), Value(W1_16303), Value(f1798(q2_16315, plane2_16297, r_16284, f3_16219, T1_16304)), Value(al_16314)})}; invoke(t29324, NM(5), SITE(19145), t29325, uint32_t(1)); }); });
}
if (great2_16307) {
(void)({ const Value t29327 = get(H5_16227, NM(1196), SITE(19146)); ({ const Value t29328[] = {listed({kind3_16285, Value(x02_16305), Value(W1_16303), Value(al_16314)})}; invoke(t29327, NM(5), SITE(19147), t29328, uint32_t(1)); }); });
}
if (equal(kind3_16285, TX(1587))) {
(void)f1804(K_16212, H5_16227, q2_16315, Jmod(id_16286, 100000.0), x02_16305, (num(y02_16301) - T1_16304), W1_16303, T1_16304, al_16314);
}
return undefined;
}
// deg 50158
double f1874(Value Y2_17372, Box* yh_17147, Box* f3_17139) { Globals& G = *now_; 
return ({ double t32061 = std::atan(((num(yh_17147->v) - num(Y2_17372)) / num(f3_17139->v))); (t32061 / G.RAD7_1376); });
}
Value w1874(const Call& c) { (void)c; Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1874(c[0], yh_17147, f3_17139)); }
// function 50779
Value w1900(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32530 = c2_17118->v; invoke(t32530, NM(134), SITE(21136), nullptr, uint32_t(0)); });
}
// face5 50890
Value f1910(double a3_17695, double b_17696, double m3_17691, Box* B8_17271, Box* Y_17270, Value RIM3_17274, Box* RG_17132, Box* ra_17166, Box* rb_17167, Value world_17120, double n3_17685, double i0_17688, Box* c2_17118, Value x02_17690, Box* SP_17213, Value r_17692, Value z_17686, Box* airy2_17209, Box* time_17133, Box* L2_17171, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
if (((b_17696 - a3_17695) < 2.0)) {
return undefined;
}
Value cap4_17697 = ({ const Value t32675[] = {Value((3.4 * m3_17691)), Value(1.0), Value(9.0)}; call(G.clamp_25, undefined, t32675, uint32_t(3)); });
(void)({ const Value t32676 = c2_17118->v; invoke(t32676, NM(132), SITE(21196), nullptr, uint32_t(0)); });
{ double i_17701 = a3_17695;
for (; (i_17701 <= b_17696); (i_17701 = (i_17701 + 1.0))) {
(void)({ const Value t32678 = c2_17118->v; ({ const Value t32679[] = {add(x02_17690, Value(({ double t32680 = i_17701; (t32680 * num(SP_17213->v)); }))), f1911(i_17701, B8_17271, Y_17270, RIM3_17274, cap4_17697, RG_17132, ra_17166, rb_17167, world_17120, n3_17685, i0_17688)}; invoke(t32678, NM(138), SITE(21197), t32679, uint32_t(2)); }); });
} }
{ double i_17702 = b_17696;
for (; (i_17702 >= a3_17695); (i_17702 = (i_17702 - 1.0))) {
(void)({ const Value t32682 = c2_17118->v; ({ const Value t32683[] = {add(x02_17690, Value(({ double t32684 = i_17702; (t32684 * num(SP_17213->v)); }))), element(B8_17271->v, i_17702)}; invoke(t32682, NM(138), SITE(21198), t32683, uint32_t(2)); }); });
} }
(void)({ const Value t32685 = c2_17118->v; invoke(t32685, NM(137), SITE(21199), nullptr, uint32_t(0)); });
(void)({ Value t32688 = c2_17118->v; ({ const Value t32687 = ({ const Value t32686[] = {r_17692}; call(G.css_1312, undefined, t32686, uint32_t(1)); }); set(t32688, NM(49), t32687, SITE(21200)); t32687; }); });
(void)({ const Value t32689[] = {Value(function(w1912, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.row_305, undefined, t32689, uint32_t(1)); });
(void)({ const Value t32690 = c2_17118->v; invoke(t32690, NM(132), SITE(21201), nullptr, uint32_t(0)); });
{ double e_17703 = 1.0;
for (; (e_17703 < 6.0); (e_17703 = (e_17703 + 1.0))) {
{
bool pen7_17704 = false;
{ double i_17705 = a3_17695;
for (; (i_17705 <= b_17696); (i_17705 = (i_17705 + 1.0))) {
{
double hh_17706 = ({ Value t32693 = element(B8_17271->v, i_17705); (num(t32693) - num(f1911(i_17705, B8_17271, Y_17270, RIM3_17274, cap4_17697, RG_17132, ra_17166, rb_17167, world_17120, n3_17685, i0_17688))); }); double d_17707 = ({ double t32696 = ({ double t32694 = ((e_17703 / 6.0) * 34.0); (t32694 * (less(z_17686, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_17686)) + 0.25))); }); (t32696 + (3.0 * num(({ const Value t32695[] = {get(world_17120, NM(72), SITE(21202)), Value((744.0 + e_17703)), Value(((i0_17688 + i_17705) / 6.0))}; call(G.noise_30, undefined, t32695, uint32_t(3)); })))); });
if (((d_17707 > (hh_17706 - 1.5)) || less(({ const Value t32697[] = {get(world_17120, NM(72), SITE(21203)), Value((750.0 + e_17703)), Value((((i0_17688 + i_17705) / 7.0) + (n3_17685 * 9.0)))}; call(G.noise_30, undefined, t32697, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_17704 = false);
continue;
}
}
if (pen7_17704) { (void)({ const Value t32698 = c2_17118->v; ({ const Value t32699[] = {add(x02_17690, Value(({ double t32700 = i_17705; (t32700 * num(SP_17213->v)); }))), add(f1911(i_17705, B8_17271, Y_17270, RIM3_17274, cap4_17697, RG_17132, ra_17166, rb_17167, world_17120, n3_17685, i0_17688), Value(d_17707))}; invoke(t32698, NM(138), SITE(21204), t32699, uint32_t(2)); }); });
 } else { (void)({ const Value t32701 = c2_17118->v; ({ const Value t32702[] = {add(x02_17690, Value(({ double t32703 = i_17705; (t32703 * num(SP_17213->v)); }))), add(f1911(i_17705, B8_17271, Y_17270, RIM3_17274, cap4_17697, RG_17132, ra_17166, rb_17167, world_17120, n3_17685, i0_17688), Value(d_17707))}; invoke(t32701, NM(139), SITE(21205), t32702, uint32_t(2)); }); });
 }
(void)(pen7_17704 = true);
}
} }
}
} }
{ double i_17708 = (a3_17695 + 1.0);
for (; (i_17708 < b_17696); (i_17708 = (i_17708 + 1.0))) {
if (less(({ const Value t32705[] = {get(world_17120, NM(72), SITE(21206)), Value(757.0), Value((i0_17688 + i_17708)), Value(n3_17685)}; call(G.hash_29, undefined, t32705, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_17709 = ({ Value t32706 = element(B8_17271->v, i_17708); (num(t32706) - num(f1911(i_17708, B8_17271, Y_17270, RIM3_17274, cap4_17697, RG_17132, ra_17166, rb_17167, world_17120, n3_17685, i0_17688))); });
(void)({ const Value t32707 = c2_17118->v; ({ const Value t32708[] = {add(x02_17690, Value(({ double t32709 = i_17708; (t32709 * num(SP_17213->v)); }))), add(f1911(i_17708, B8_17271, Y_17270, RIM3_17274, cap4_17697, RG_17132, ra_17166, rb_17167, world_17120, n3_17685, i0_17688), Value((hh_17709 * 0.1)))}; invoke(t32707, NM(139), SITE(21207), t32708, uint32_t(2)); }); });
(void)({ const Value t32710 = c2_17118->v; ({ const Value t32711[] = {add(add(x02_17690, Value(({ double t32712 = i_17708; (t32712 * num(SP_17213->v)); }))), Value(2.0)), ({ Value t32714 = f1911(i_17708, B8_17271, Y_17270, RIM3_17274, cap4_17697, RG_17132, ra_17166, rb_17167, world_17120, n3_17685, i0_17688); add(t32714, Value((hh_17709 * (0.3 + (0.5 * num(({ const Value t32713[] = {get(world_17120, NM(72), SITE(21208)), Value(758.0), Value((i0_17688 + i_17708))}; call(G.hash_29, undefined, t32713, uint32_t(3)); }))))))); })}; invoke(t32710, NM(138), SITE(21209), t32711, uint32_t(2)); }); });
}
}
} }
(void)({ Value t32718 = c2_17118->v; ({ const Value t32717 = ({ const Value t32715[] = {({ const Value t32716[] = {r_17692, G.BLACK6_1389, Value(0.55)}; call(G.mixc_1313, undefined, t32716, uint32_t(3)); }), Value((0.5 * (1.0 - f2112(z_17686, st4_17121, here3_17142))))}; call(G.css_1312, undefined, t32715, uint32_t(2)); }); set(t32718, NM(131), t32717, SITE(21210)); t32717; }); });
(void)({ const double t32719 = 0.8; set(c2_17118->v, NM(135), Value(t32719), SITE(21211)); t32719; });
(void)({ const Value t32720 = c2_17118->v; invoke(t32720, NM(136), SITE(21212), nullptr, uint32_t(0)); });
(void)({ const Value t32721 = c2_17118->v; invoke(t32721, NM(132), SITE(21213), nullptr, uint32_t(0)); });

{ double i_17711 = a3_17695;
for (; (i_17711 <= b_17696); (i_17711 = (i_17711 + 1.0))) {
(void)({ const Value t32723 = c2_17118->v; ({ const Value t32724[] = {add(x02_17690, Value(({ double t32725 = i_17711; (t32725 * num(SP_17213->v)); }))), Value(({ Value t32726 = element(B8_17271->v, i_17711); (num(t32726) - (f1913(i_17711, world_17120, n3_17685, i0_17688, time_17133, z_17686) * 1.5)); }))}; invoke(t32723, NM(138), SITE(21214), t32724, uint32_t(2)); }); });
} }
{ double i_17712 = b_17696;
for (; (i_17712 >= a3_17695); (i_17712 = (i_17712 - 1.0))) {
(void)({ const Value t32728 = c2_17118->v; ({ const Value t32729[] = {add(x02_17690, Value(({ double t32730 = i_17712; (t32730 * num(SP_17213->v)); }))), ({ Value t32731 = element(B8_17271->v, i_17712); add(t32731, Value((f1913(i_17712, world_17120, n3_17685, i0_17688, time_17133, z_17686) * 0.5))); })}; invoke(t32728, NM(138), SITE(21215), t32729, uint32_t(2)); }); });
} }
(void)({ const Value t32732 = c2_17118->v; invoke(t32732, NM(137), SITE(21216), nullptr, uint32_t(0)); });
(void)({ Value t32736 = c2_17118->v; ({ const Value t32735 = ({ const Value t32733[] = {({ const Value t32734[] = {get(L2_17171->v, NM(195), SITE(21217)), G.WHITE8_1386, Value((0.8 * num(get(L2_17171->v, NM(223), SITE(21218)))))}; call(G.mixc_1313, undefined, t32734, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L2_17171->v, NM(223), SITE(21219))))))}; call(G.css_1312, undefined, t32733, uint32_t(2)); }); set(t32736, NM(49), t32735, SITE(21220)); t32735; }); });
(void)({ const Value t32737 = c2_17118->v; invoke(t32737, NM(134), SITE(21221), nullptr, uint32_t(0)); });
return undefined;
}
// grow3 51176
Value f1933(Value i_17863, Value world_17120, Value n3_17846, Value slot_17848, Box* RG_17132, bool close3_17853, Value z_17847, Box* land_17136, Box* blocked_17260, Box* tunnels_17256, Box* stations_17257) { Globals& G = *now_; 
Value r_17864 = ({ const Value t33356[] = {get(world_17120, NM(72), SITE(21587)), add(Value(500.0), n3_17846), i_17863}; call(G.hash_29, undefined, t33356, uint32_t(3)); }); double X_17865 = (num(add(i_17863, Value((0.8 * num(({ const Value t33357[] = {get(world_17120, NM(72), SITE(21588)), add(Value(520.0), n3_17846), i_17863}; call(G.hash_29, undefined, t33357, uint32_t(3)); })))))) * num(slot_17848)); double grove_17866 = ({ double t33360 = (num(({ const Value t33358[] = {get(world_17120, NM(72), SITE(21589)), Value(540.0), Value(((X_17865 / 420.0) + (num(n3_17846) * 7.3)))}; call(G.noise_30, undefined, t33358, uint32_t(3)); })) * 0.5); (t33360 + (num(({ const Value t33359[] = {get(world_17120, NM(72), SITE(21590)), Value(541.0), Value(((X_17865 / 90.0) + (num(n3_17846) * 3.1)))}; call(G.noise_30, undefined, t33359, uint32_t(3)); })) * 0.3)); });
if (less(r_17864, Value(0.99), 1)) {
return null;
}
const Value t33363 = listOf(({ const Value t33361 = world_17120; ({ const Value t33362[] = {Value(X_17865)}; invoke(t33361, NM(373), SITE(21591), t33362, uint32_t(1)); }); })); Value ka_17867 = element(t33363, 0.0); Value kb_17868 = element(t33363, 1.0); Value t_17869 = element(t33363, 2.0); Value mixd_17870 = (truthy(({ const Value t33365 = get(element(RG_17132->v, ka_17867), NM(453), SITE(21592)); truthy(t33365) ? t33365 : get(element(RG_17132->v, kb_17868), NM(453), SITE(21593)); })) ? Value((num(({ const Value t33364[] = {t_17869, Value(0.35), Value(0.5)}; call(G.ease_28, undefined, t33364, uint32_t(3)); })) * 0.5)) : t_17869); Value kind3_17871 = (less(({ const Value t33366[] = {get(world_17120, NM(72), SITE(21594)), add(Value(560.0), n3_17846), i_17863}; call(G.hash_29, undefined, t33366, uint32_t(3)); }), mixd_17870, 0) ? kb_17868 : ka_17867);
Value p_17872 = ({ const Value t33367[] = {get(element(RG_17132->v, ka_17867), NM(859), SITE(21595)), get(element(RG_17132->v, kb_17868), NM(859), SITE(21596)), t_17869}; call(G.mix_26, undefined, t33367, uint32_t(3)); });
(void)(p_17872 = Value(({ Value t33372 = ({ const Value t33368[] = {({ Value t33369 = p_17872; add(t33369, Value((grove_17866 * (truthy(get(element(RG_17132->v, kind3_17871), NM(453), SITE(21597))) ? 0.25 : (less(p_17872, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp_25, undefined, t33368, uint32_t(1)); }); (num(t33372) * (close3_17853 ? (less(z_17847, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t33370 = get(element(RG_17132->v, kind3_17871), NM(861), SITE(21598)); truthy(t33370) ? t33370 : Value(0.0); }))))) : (truthy(({ const bool t33371 = less(z_17847, Value(200.0), 1); !t33371 ? Value(t33371) : get(element(RG_17132->v, kind3_17871), NM(1393), SITE(21599)); })) ? 0.55 : 1.0))); })));
if ((less(r_17864, p_17872, 1) || less(r_17864, Value(({ Value t33375 = p_17872; (num(t33375) * num(({ const Value t33373 = land_17136->v; ({ const Value t33374[] = {Value(X_17865), z_17847}; invoke(t33373, NM(425), SITE(21600), t33374, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t33378 = less(z_17847, add(f2137(Value(X_17865), world_17120), Value(3.0)), 0); t33378 ? Value(t33378) : ({ const Value t33376 = get(land_17136->v, NM(302), SITE(21601)); ({ const Value t33377[] = {Value(X_17865), z_17847}; invoke(t33376, NM(463), SITE(21602), t33377, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_17873 = Value(false);
Value H5_17874 = element(({ const Value t33379 = land_17136->v; ({ const Value t33380[] = {Value(X_17865), z_17847, add(Value(700.0), n3_17846)}; invoke(t33379, NM(338), SITE(21603), t33380, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t33399 = ({ const Value t33393 = ({ const Value t33390 = ({ const Value t33382 = ({ const Value t33381 = get(element(RG_17132->v, ka_17867), NM(434), SITE(21604)); truthy(t33381) ? t33381 : get(element(RG_17132->v, kb_17868), NM(434), SITE(21605)); }); !truthy(t33382) ? t33382 : Value(less(H5_17874, Value((truthy(get(element(RG_17132->v, kind3_17871), NM(1110), SITE(21606))) ? 0.8 : 4.0)), 0)); }); truthy(t33390) ? t33390 : ({ const Value t33389 = ({ Value t33384; t33384 = ({ const Value t33386 = ({ const Value t33385 = get(element(RG_17132->v, ka_17867), NM(394), SITE(21607)); truthy(t33385) ? t33385 : get(element(RG_17132->v, kb_17868), NM(394), SITE(21608)); }); if (t33386.none()) goto L33383; get(t33386, NM(395), SITE(21609)); }); L33383: t33384; }); !truthy(t33389) ? t33389 : Value(less(H5_17874, ({ Value t33388 = get(({ const Value t33387 = get(element(RG_17132->v, ka_17867), NM(394), SITE(21610)); truthy(t33387) ? t33387 : get(element(RG_17132->v, kb_17868), NM(394), SITE(21611)); }), NM(395), SITE(21612)); add(t33388, Value((truthy(get(element(RG_17132->v, kind3_17871), NM(1110), SITE(21613))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t33393) ? t33393 : ({ const Value t33392 = ({ const Value t33391 = get(element(RG_17132->v, kind3_17871), NM(149), SITE(21614)); !truthy(t33391) ? t33391 : Value(less(z_17847, element(get(element(RG_17132->v, kind3_17871), NM(149), SITE(21615)), 0.0), 3)); }); !truthy(t33392) ? t33392 : Value(less(z_17847, element(get(element(RG_17132->v, kind3_17871), NM(149), SITE(21616)), 1.0), 2)); }); }); truthy(t33399) ? t33399 : ({ const Value t33398 = ({ const Value t33396 = get(element(RG_17132->v, kind3_17871), NM(1394), SITE(21617)); !truthy(t33396) ? t33396 : Value(less(H5_17874, ({ Value t33395 = get(element(RG_17132->v, kind3_17871), NM(1394), SITE(21618)); add(t33395, Value((90.0 * num(({ const Value t33394[] = {get(world_17120, NM(72), SITE(21619)), Value(546.0), Value((X_17865 / 260.0))}; call(G.noise_30, undefined, t33394, uint32_t(3)); }))))); }), 1)); }); !truthy(t33398) ? t33398 : Value(!truthy((high4_17873 = ({ const Value t33397 = get(element(RG_17132->v, kind3_17871), NM(1395), SITE(21620)); !truthy(t33397) ? t33397 : Value(less(r_17864, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_17873) && !truthy(get(element(RG_17132->v, kind3_17871), NM(1394), SITE(21621)))) && less(H5_17874, Value(1850.0), 1)) && ({ Value t33402 = ({ const Value t33400[] = {get(world_17120, NM(72), SITE(21622)), Value(581.0), i_17863}; call(G.hash_29, undefined, t33400, uint32_t(3)); }); less(t33402, ({ const Value t33401[] = {H5_17874, Value(1800.0), Value(2150.0)}; call(G.ease_28, undefined, t33401, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t33403 = land_17136->v; ({ const Value t33404[] = {Value(X_17865), z_17847}; invoke(t33403, NM(270), SITE(21623), t33404, uint32_t(2)); }); }), Value(3.0), 1) && less(z_17847, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t33406 = less(z_17847, Value(62.0), 0); !t33406 ? Value(t33406) : ({ const Value t33405 = get(element(RG_17132->v, ka_17867), NM(66), SITE(21624)); truthy(t33405) ? t33405 : get(element(RG_17132->v, kb_17868), NM(66), SITE(21625)); }); }))) {
return null;
}
if (truthy(({ const bool t33410 = less(z_17847, Value(130.0), 0); !t33410 ? Value(t33410) : ({ const bool t33409 = f2145(Value(X_17865), tunnels_17256, stations_17257); t33409 ? Value(t33409) : lengthOf(({ const Value t33407 = world_17120; ({ const Value t33408[] = {Value((X_17865 - 6.0)), Value((X_17865 + 6.0)), TX(182)}; invoke(t33407, NM(83), SITE(21626), t33408, uint32_t(3)); }); }), SITE(21627)); }); }))) {
return null;
}
Value name3_17875 = (truthy(high4_17873) ? listed({TX(95), Value(0.6), Value(2.4)}) : ({ const Value t33411 = element(RG_17132->v, kind3_17871); ({ const Value t33412[] = {({ const Value t33413[] = {get(world_17120, NM(72), SITE(21628)), add(Value(585.0), n3_17846), i_17863}; call(G.hash_29, undefined, t33413, uint32_t(3)); }), (truthy(get(element(RG_17132->v, kind3_17871), NM(453), SITE(21630))) ? ({ const Value t33414[] = {get(world_17120, NM(72), SITE(21629)), Value(545.0), Value((X_17865 / 70000.0))}; call(G.noise_30, undefined, t33414, uint32_t(3)); }) : Value(0.0)), H5_17874}; invoke(t33411, NM(860), SITE(21631), t33412, uint32_t(3)); }); })); const Value t33415 = listOf(name3_17875); Value name_17876 = element(t33415, 0.0); Value lo_17877 = element(t33415, 1.0); Value hi__17878 = element(t33415, 2.0);
return made(SHAPE(372), {Value(X_17865), H5_17874, name_17876, Value(({ double t33418 = (num(({ const Value t33416[] = {lo_17877, hi__17878, ({ const Value t33417[] = {get(world_17120, NM(72), SITE(21632)), Value(595.0), i_17863}; call(G.hash_29, undefined, t33417, uint32_t(3)); })}; call(G.mix_26, undefined, t33416, uint32_t(3)); })) * (close3_17853 ? 0.72 : 1.0)); (t33418 * ((less(H5_17874, Value(1500.0), 1) && !equal(name_17876, TX(95))) ? 0.7 : 1.0)); })), ({ const Value t33419[] = {get(world_17120, NM(72), SITE(21633)), Value(590.0), i_17863}; call(G.hash_29, undefined, t33419, uint32_t(3)); }), Value(double(i32((num(({ const Value t33420[] = {get(world_17120, NM(72), SITE(21634)), Value(596.0), i_17863}; call(G.hash_29, undefined, t33420, uint32_t(3)); })) * 3.0)) | i32(0.0)))});
}
Value w1933(const Call& c) { (void)c; const Value world_17120 = c.fn->held_()[0]; const Value n3_17846 = c.fn->held_()[1]; const Value slot_17848 = c.fn->held_()[2]; Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_17853 = truthy(c.fn->held_()[4]); const Value z_17847 = c.fn->held_()[5]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_17260 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_17256 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_17257 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1933(c[0], world_17120, n3_17846, slot_17848, RG_17132, close3_17853, z_17847, land_17136, blocked_17260, tunnels_17256, stations_17257)); }
// function 52683
Value w2033(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17120 = c.fn->held_()[3]; Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_18594 = c[0]; Value i_18595 = c[1]; 
return ({ const Value t35335 = c2_17118->v; const Value t35336 = element(t35335, (truthy(i_18595) ? TX(87) : TX(88))); ({ const Value t35337[] = {f2094(X_18594, Value(f2031(X_18594, world_17120)), carX_17145, s2_17141, f3_17139, dz_17131), Value(({ Value t35340 = ({ const Value t35338 = world_17120; ({ const Value t35339[] = {X_18594}; invoke(t35338, NM(338), SITE(22734), t35339, uint32_t(1)); }); }); f2095(t35340, Value(f2031(X_18594, world_17120)), yh_17147, H0_17144, f3_17139, dz_17131); }))}; call(t35336, t35335, t35337, uint32_t(2)); }); });
}
// top2 52391
Value f2174(Value i_19392, Box* X02_17246, double dX_17245, Value A3_17251, Box* seaNow_17236, Value world_17120, Box* PX_17150, Box* PY_17151, Value P14_17249, Value V3_17250, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
double X_19393 = num(add(X02_17246->v, Value((num(i_19392) * dX_17245)))); Value z_19394 = ({ Value t37039 = element(A3_17251, i_19392); add(t37039, Value((truthy(seaNow_17236->v) ? (4.2 + (1.2 * num(({ const Value t37038[] = {get(world_17120, NM(72), SITE(23732)), Value(645.0), Value((X_19393 / 9.0))}; call(G.noise_30, undefined, t37038, uint32_t(3)); })))) : 5.0))); });
return listed({f2094(Value(X_19393), z_19394, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(Value(({ Value t37041 = element(P14_17249, i_19392); (num(t37041) - ({ Value t37040 = element(V3_17250, i_19392); (num(t37040) * (less(element(V3_17250, i_19392), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_19394, yh_17147, H0_17144, f3_17139, dz_17131))});
}
// flood2 53566
Value f2195(Value X_19501, Value z_19502, Value dir_19503, double E2_19504, Value reach5_19505, Value hi_19506, double gap3_19507, Box* dz_17131, Box* f3_17139, Box* PX_17150, Box* PY_17151, Value world_17120, Box* right_17149, Value box10_17119, Value pools4_17366, Box* c2_17118, Box* yh_17147, Box* white2_17165, Box* L2_17171, Box* carX_17145, Box* RG_17132, Box* here3_17142, Value edge5_17323, Value A3_17251, Value back4_17324, Value N__17252, Box* bot_17148, Box* s2_17141, Box* H0_17144, Box* ra_17166, Box* rt_17168, Box* rb_17167, double M6_17248, Box* X02_17246, double dX_17245, Value P14_17249) { Globals& G = *now_; if (missing(hi_19506)) hi_19506 = Value(0.0); if (missing(gap3_19507)) gap3_19507 = 0.55; 
Value Z5_19508 = add(z_19502, dz_17131->v); double m3_19509 = (num(f3_17139->v) / num(Z5_19508)); Value x_19510 = f2094(X_19501, z_19502, carX_17145, s2_17141, f3_17139, dz_17131); double y_19511 = f2095(({ const Value t37098 = world_17120; ({ const Value t37099[] = {X_19501}; invoke(t37098, NM(338), SITE(23758), t37099, uint32_t(1)); }); }), z_19502, yh_17147, H0_17144, f3_17139, dz_17131);
if (((E2_19504 < 0.02) || (less(dir_19503, Value(0.0), 1) ? (less(x_19510, right_17149->v, 1) || less(x_19510, Value(({ Value t37100 = get(box10_17119, NM(0), SITE(23759)); (num(t37100) - ((num(reach5_19505) * m3_19509) * 1.2)); })), 0)) : (less(x_19510, get(box10_17119, NM(0), SITE(23760)), 0) || less(x_19510, add(right_17149->v, Value(((num(reach5_19505) * m3_19509) * 1.2))), 1))))) {
return undefined;
}
Value mid6_19512 = add(X_19501, Value(((num(dir_19503) * num(reach5_19505)) * 0.3))); Value had_19513 = ({ const Value t37101 = pools4_17366; ({ const Value t37102[] = {Value(function(w2196, "", 2, {mid6_19512, reach5_19505}, 2)), Value(0.0)}; invoke(t37101, NM(473), SITE(23761), t37102, uint32_t(2)); }); });
(void)({ const Value t37103 = pools4_17366; ({ const Value t37104[] = {listed({mid6_19512, reach5_19505, Value(E2_19504)})}; invoke(t37103, NM(5), SITE(23762), t37104, uint32_t(1)); }); });
Value dodge_19514 = call(G.dodges_1439, undefined, nullptr, uint32_t(0)); double top2_19515 = 5.0; double steps3_19516 = (truthy(({ const Value t37105 = dodge_19514; !truthy(t37105) ? t37105 : Value(!equal(get(c2_17118->v, NM(278), SITE(23763)), Value(true))); })) ? 0.0 : 3.0); Value near__19517 = f2138(X_19501, world_17120); Value T5_19518 = ({ const Value t37106[] = {made(SHAPE(393), {Z5_19508, Value(Jmax(0.8, ((y_19511 - num(yh_17147->v)) / m3_19509))), f3_17139->v, dir_19503, hi_19506, reach5_19505, Value(gap3_19507), listed({Value((num((less(near__19517, Value(90.0), 0) ? near__19517 : Value((num(z_19502) - 2.0)))) - num(z_19502))), Value((num(f2137(X_19501, world_17120)) - num(z_19502)))}), Value(((less(f2099(TX(1589), RG_17132, ra_17166, rt_17168, rb_17167), Value(0.4), 1) || less(white2_17165->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_19516), get(L2_17171->v, NM(581), SITE(23764)), Value(top2_19515)})}; call(G.patch_5309, undefined, t37106, uint32_t(1)); });
if (!truthy(T5_19518)) {
return undefined;
}
Value k2_19519 = ({ const Value t37107[] = {Value(((E2_19504 / num(add(Value(1.0), had_19513))) / top2_19515))}; call(G.clamp_25, undefined, t37107, uint32_t(1)); }); double up6_19520 = (({ double t37112 = f2095(({ const Value t37108 = world_17120; ({ const Value t37109[] = {add(X_19501, Value((num(dir_19503) * 25.0)))}; invoke(t37108, NM(338), SITE(23765), t37109, uint32_t(1)); }); }), z_19502, yh_17147, H0_17144, f3_17139, dz_17131); (t37112 - f2095(({ const Value t37110 = world_17120; ({ const Value t37111[] = {X_19501}; invoke(t37110, NM(338), SITE(23766), t37111, uint32_t(1)); }); }), z_19502, yh_17147, H0_17144, f3_17139, dz_17131)); }) / (25.0 * m3_19509)); double lean5_19521 = ({ double t37113 = (num(x_19510) - num(carX_17145->v)); (t37113 / Jmax(1.0, (y_19511 - num(yh_17147->v)))); });

(void)({ const Value t37114 = c2_17118->v; invoke(t37114, NM(54), SITE(23767), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_17132->v, get(here3_17142->v, NM(348), SITE(23768))), NM(98), SITE(23769)))) {
{
(void)({ const Value t37115 = c2_17118->v; invoke(t37115, NM(132), SITE(23770), nullptr, uint32_t(0)); });
(void)f2171(A3_17251, undefined, M6_17248, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, c2_17118, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
(void)f2172(N__17252, undefined, M6_17248, c2_17118, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
(void)({ const Value t37116 = c2_17118->v; invoke(t37116, NM(254), SITE(23771), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_17118->v, NM(278), SITE(23772)), Value(true))) {
{
(void)({ const Value t37117 = TX(1720); set(c2_17118->v, NM(273), t37117, SITE(23773)); t37117; });
(void)({ Value t37119 = c2_17118->v; ({ const double t37118 = ((Jpow((1.0 + (num(k2_19519) * top2_19515)), (1.0 / steps3_19516)) - 1.0) / (Jpow((1.0 + top2_19515), (1.0 / steps3_19516)) - 1.0)); set(t37119, NM(151), Value(t37118), SITE(23774)); t37118; }); });
(void)f2197(c2_17118->v, dir_19503, up6_19520, lean5_19521, x_19510, y_19511);
{ double i_19539 = 0.0;
for (; (i_19539 < steps3_19516); (i_19539 = (i_19539 + 1.0))) {
(void)({ const Value t37121 = c2_17118->v; ({ const Value t37122[] = {get(T5_19518, NM(596), SITE(23775)), get(T5_19518, NM(297), SITE(23776)), get(T5_19518, NM(598), SITE(23777)), Value(({ Value t37123 = get(T5_19518, NM(597), SITE(23778)); (num(t37123) - num(get(T5_19518, NM(297), SITE(23779)))); })), Value(({ Value t37124 = get(T5_19518, NM(599), SITE(23780)); (num(t37124) - num(get(T5_19518, NM(598), SITE(23781)))); }))}; invoke(t37121, NM(152), SITE(23782), t37122, uint32_t(5)); }); });
} }
(void)({ const Value t37125 = c2_17118->v; invoke(t37125, NM(61), SITE(23783), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_19514)) {
{
(void)({ const Value t37126 = TX(1721); set(c2_17118->v, NM(273), t37126, SITE(23784)); t37126; });
(void)({ const Value t37127 = k2_19519; set(c2_17118->v, NM(151), t37127, SITE(23785)); t37127; });
(void)f2197(c2_17118->v, dir_19503, up6_19520, lean5_19521, x_19510, y_19511);
(void)({ const Value t37128 = c2_17118->v; ({ const Value t37129[] = {get(T5_19518, NM(596), SITE(23786)), get(T5_19518, NM(297), SITE(23787)), get(T5_19518, NM(598), SITE(23788)), Value(({ Value t37130 = get(T5_19518, NM(597), SITE(23789)); (num(t37130) - num(get(T5_19518, NM(297), SITE(23790)))); })), Value(({ Value t37131 = get(T5_19518, NM(599), SITE(23791)); (num(t37131) - num(get(T5_19518, NM(598), SITE(23792)))); }))}; invoke(t37128, NM(152), SITE(23793), t37129, uint32_t(5)); }); });
(void)({ const Value t37132 = c2_17118->v; invoke(t37132, NM(61), SITE(23794), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_17118->v, NM(1461), SITE(23795))) || !truthy(get(c2_17118->v, NM(1291), SITE(23796))))) {
{
(void)({ const Value t37133 = c2_17118->v; invoke(t37133, NM(61), SITE(23797), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M__19523 = ({ const Value t37134 = c2_17118->v; invoke(t37134, NM(1291), SITE(23798), nullptr, uint32_t(0)); }); Value xs_19524 = ({ const Value t37135 = listed({get(T5_19518, NM(297), SITE(23799)), get(T5_19518, NM(597), SITE(23800))}); ({ const Value t37136[] = {Value(function(w2198, "", 1, {T5_19518, x_19510, dir_19503, Value(lean5_19521)}, 2))}; invoke(t37135, NM(447), SITE(23801), t37136, uint32_t(1)); }); }); Value ys_19525 = ({ const Value t37137 = listed({get(T5_19518, NM(297), SITE(23802)), get(T5_19518, NM(597), SITE(23803))}); ({ const Value t37138[] = {Value(function(w2200, "", 1, {T5_19518, Value(y_19511), Value(up6_19520)}, 2))}; invoke(t37137, NM(447), SITE(23804), t37138, uint32_t(1)); }); }); double x02_19526 = std::floor(num(({ double t37143 = ({ Value t37142 = get(M__19523, NM(100), SITE(23805)); (num(t37142) * ({ Value t37141 = get(box10_17119, NM(0), SITE(23806)); Jmax(num(t37141), num(({ const Value t37139 = global(NM(39), SITE(23807)); ({ Arr* t37140 = array(1); spread(t37140, xs_19524); const Value t37140r = invoke(t37139, NM(251), SITE(23808), t37140->a, uint32_t(t37140->n)); keep(t37140); t37140r; }); }))); })); }); add(Value(t37143), get(M__19523, NM(586), SITE(23809))); }))); double x2_19527 = std::ceil(num(({ double t37147 = ({ Value t37146 = get(M__19523, NM(100), SITE(23810)); (num(t37146) * Jmin(num(right_17149->v), num(({ const Value t37144 = global(NM(39), SITE(23811)); ({ Arr* t37145 = array(1); spread(t37145, xs_19524); const Value t37145r = invoke(t37144, NM(252), SITE(23812), t37145->a, uint32_t(t37145->n)); keep(t37145); t37145r; }); })))); }); add(Value(t37147), get(M__19523, NM(586), SITE(23813))); }))); double y02_19528 = std::floor(num(({ double t37152 = ({ Value t37151 = get(M__19523, NM(755), SITE(23814)); (num(t37151) * ({ Value t37150 = get(box10_17119, NM(33), SITE(23815)); Jmax(num(t37150), num(({ const Value t37148 = global(NM(39), SITE(23816)); ({ Arr* t37149 = array(1); spread(t37149, ys_19525); const Value t37149r = invoke(t37148, NM(251), SITE(23817), t37149->a, uint32_t(t37149->n)); keep(t37149); t37149r; }); }))); })); }); add(Value(t37152), get(M__19523, NM(154), SITE(23818))); }))); double y2_19529 = std::ceil(num(({ double t37156 = ({ Value t37155 = get(M__19523, NM(755), SITE(23819)); (num(t37155) * Jmin(num(bot_17148->v), num(({ const Value t37153 = global(NM(39), SITE(23820)); ({ Arr* t37154 = array(1); spread(t37154, ys_19525); const Value t37154r = invoke(t37153, NM(252), SITE(23821), t37154->a, uint32_t(t37154->n)); keep(t37154); t37154r; }); })))); }); add(Value(t37156), get(M__19523, NM(154), SITE(23822))); }))); double w0_19530 = (x2_19527 - x02_19526); double h0_19531 = (y2_19529 - y02_19528);
if (((w0_19530 < 2.0) || (h0_19531 < 2.0))) {
{
(void)({ const Value t37157 = c2_17118->v; invoke(t37157, NM(61), SITE(23823), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t37158 = G.pool__1437; if (t37158.none()) { t37158 = ({ const Value t37159 = global(NM(30), SITE(23824)); ({ const Value t37160[] = {TX(303)}; invoke(t37159, NM(591), SITE(23825), t37160, uint32_t(1)); }); }); G.pool__1437 = t37158; } t37158; });
if ((less(get(G.pool__1437, NM(51), SITE(23826)), Value(w0_19530), 0) || less(get(G.pool__1437, NM(338), SITE(23827)), Value(h0_19531), 0))) {
{
(void)({ Value t37162 = G.pool__1437; ({ const double t37161 = Jmax(num(get(G.pool__1437, NM(51), SITE(23828))), w0_19530); set(t37162, NM(51), Value(t37161), SITE(23829)); t37161; }); });
(void)({ Value t37164 = G.pool__1437; ({ const double t37163 = Jmax(num(get(G.pool__1437, NM(338), SITE(23830))), h0_19531); set(t37164, NM(338), Value(t37163), SITE(23831)); t37163; }); });
}
}
Value p_19532 = ({ const Value t37165 = G.pool__1437; ({ const Value t37166[] = {TX(304)}; invoke(t37165, NM(592), SITE(23832), t37166, uint32_t(1)); }); });
(void)({ const Value t37167 = c2_17118->v; ({ const Value t37168[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t37167, NM(1008), SITE(23833), t37168, uint32_t(6)); }); });
(void)({ const Value t37169 = TX(283); set(c2_17118->v, NM(273), t37169, SITE(23834)); t37169; });
double part__19533 = ((Jpow((1.0 + (num(k2_19519) * top2_19515)), (1.0 / steps3_19516)) - 1.0) / (Jpow((1.0 + top2_19515), (1.0 / steps3_19516)) - 1.0));
{ double i_19544 = 0.0;
for (; (i_19544 < steps3_19516); (i_19544 = (i_19544 + 1.0))) {
{
(void)({ const Value t37171 = p_19532; ({ const Value t37172[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t37171, NM(1008), SITE(23835), t37172, uint32_t(6)); }); });
(void)({ const Value t37173 = TX(98); set(p_19532, NM(273), t37173, SITE(23836)); t37173; });
(void)({ const Value t37174 = p_19532; ({ const Value t37175[] = {get(c2_17118->v, NM(1461), SITE(23837)), Value(x02_19526), Value(y02_19528), Value(w0_19530), Value(h0_19531), Value(0.0), Value(0.0), Value(w0_19530), Value(h0_19531)}; invoke(t37174, NM(152), SITE(23838), t37175, uint32_t(9)); }); });
(void)({ const Value t37176 = TX(1722); set(p_19532, NM(273), t37176, SITE(23839)); t37176; });
(void)({ const Value t37177 = p_19532; ({ const Value t37178[] = {get(M__19523, NM(100), SITE(23840)), get(M__19523, NM(169), SITE(23841)), get(M__19523, NM(99), SITE(23842)), get(M__19523, NM(755), SITE(23843)), Value((num(get(M__19523, NM(586), SITE(23844))) - x02_19526)), Value((num(get(M__19523, NM(154), SITE(23845))) - y02_19528))}; invoke(t37177, NM(1008), SITE(23846), t37178, uint32_t(6)); }); });
(void)f2197(p_19532, dir_19503, up6_19520, lean5_19521, x_19510, y_19511);
(void)({ const Value t37179 = p_19532; ({ const Value t37180[] = {get(T5_19518, NM(596), SITE(23847)), get(T5_19518, NM(297), SITE(23848)), get(T5_19518, NM(598), SITE(23849)), Value(({ Value t37181 = get(T5_19518, NM(597), SITE(23850)); (num(t37181) - num(get(T5_19518, NM(297), SITE(23851)))); })), Value(({ Value t37182 = get(T5_19518, NM(599), SITE(23852)); (num(t37182) - num(get(T5_19518, NM(598), SITE(23853)))); }))}; invoke(t37179, NM(152), SITE(23854), t37180, uint32_t(5)); }); });
(void)({ const Value t37183 = TX(1723); set(p_19532, NM(273), t37183, SITE(23855)); t37183; });
(void)({ const Value t37184 = TX(1341); set(p_19532, NM(49), t37184, SITE(23856)); t37184; });
(void)({ const Value t37185 = p_19532; ({ const Value t37186[] = {add(get(T5_19518, NM(297), SITE(23857)), Value(2.0)), add(get(T5_19518, NM(598), SITE(23858)), Value(2.0)), Value((({ Value t37187 = get(T5_19518, NM(597), SITE(23859)); (num(t37187) - num(get(T5_19518, NM(297), SITE(23860)))); }) - 4.0)), Value((({ Value t37188 = get(T5_19518, NM(599), SITE(23861)); (num(t37188) - num(get(T5_19518, NM(598), SITE(23862)))); }) - 4.0))}; invoke(t37185, NM(235), SITE(23863), t37186, uint32_t(4)); }); });
(void)({ const double t37189 = part__19533; set(c2_17118->v, NM(151), Value(t37189), SITE(23864)); t37189; });
(void)({ const Value t37190 = c2_17118->v; ({ const Value t37191[] = {G.pool__1437, Value(0.0), Value(0.0), Value(w0_19530), Value(h0_19531), Value(x02_19526), Value(y02_19528), Value(w0_19530), Value(h0_19531)}; invoke(t37190, NM(152), SITE(23865), t37191, uint32_t(9)); }); });
}
} }
(void)({ const Value t37192 = c2_17118->v; invoke(t37192, NM(61), SITE(23866), nullptr, uint32_t(0)); });
return undefined;
}
// function 53605
Value w2198(const Call& c) { (void)c;   const Value T5_19518 = c.fn->held_()[0]; const Value x_19510 = c.fn->held_()[1]; const Value dir_19503 = c.fn->held_()[2]; const double lean5_19521 = num(c.fn->held_()[3]);  Value a2_19540 = c[0]; 
return ({ const Value t37199 = listed({get(T5_19518, NM(598), SITE(23869)), get(T5_19518, NM(599), SITE(23870))}); ({ const Value t37200[] = {Value(function(w2199, "", 1, {x_19510, dir_19503, a2_19540, Value(lean5_19521)}, 2))}; invoke(t37199, NM(41), SITE(23871), t37200, uint32_t(1)); }); });
}
// ok2 57048
bool f2274(double X_20033, Value K_19996) { 
return less(({ const Value t38283 = get(K_19996, NM(90), SITE(24636)); ({ const Value t38284[] = {Value(X_20033), Value(function(w2275, "", 1, {}, 2))}; invoke(t38283, NM(266), SITE(24637), t38284, uint32_t(2)); }); }), Value(0.5), 1);
}
// roof4 58728
Value f2339(Value q2_20532, Value K_20513, Value css11_20519, Value mixc12_20520, Value o_20517, Value L2_20521) { 
return (less(get(K_20513, NM(300), SITE(25194)), Value(0.3), 1) ? f2338(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_20519, mixc12_20520, K_20513, o_20517, L2_20521) : ({ const Value t39232[] = {({ const Value t39233[] = {({ const Value t39234 = K_20513; ({ const Value t39235[] = {get(o_20517, NM(74), SITE(25189)), ({ const Value t39236 = L2_20521; ({ const Value t39237[] = {q2_20532}; invoke(t39236, NM(350), SITE(25190), t39237, uint32_t(1)); }); })}; invoke(t39234, NM(248), SITE(25191), t39235, uint32_t(2)); }); }), get(L2_20521, NM(62), SITE(25192)), Value((0.5 * (1.0 - num(get(L2_20521, NM(223), SITE(25193))))))}; call(mixc12_20520, undefined, t39233, uint32_t(3)); })}; call(css11_20519, undefined, t39232, uint32_t(1)); }));
}
// r 58820
Value f2344(double n3_20560, double s2_20550) { Globals& G = *now_; 
return ({ const Value t39337[] = {Value(s2_20550), Value(n3_20560)}; call(G.hash_29, undefined, t39337, uint32_t(2)); });
}
// suburbWall 59187
Value f2387(Value K_20773) { Globals& G = *now_; 
double z_20774 = 92.0; double m3_20775 = ({ Value t39828 = get(K_20773, NM(154), SITE(25513)); (num(t39828) / num(add(Value(z_20774), get(K_20773, NM(249), SITE(25514))))); }); Value sd_20776 = get(get(K_20773, NM(90), SITE(25515)), NM(72), SITE(25516)); double G14_20777 = 23.0; Value xl_20778 = ({ const Value t39829 = K_20773; ({ const Value t39830[] = {get(K_20773, NM(81), SITE(25517)), Value(z_20774)}; invoke(t39829, NM(260), SITE(25518), t39830, uint32_t(2)); }); }); double a2_20779 = (std::floor((({ Value t39831 = get(K_20773, NM(81), SITE(25519)); (num(t39831) - ((num(xl_20778) - num(get(get(K_20773, NM(204), SITE(25520)), NM(0), SITE(25521)))) / m3_20775)); }) / G14_20777)) - 1.0); double b_20780 = std::ceil((num(({ Value t39832 = get(K_20773, NM(81), SITE(25522)); add(t39832, Value(((num(get(K_20773, NM(264), SITE(25523))) - num(xl_20778)) / m3_20775))); })) / G14_20777)); Value on13_20781 = ({ const Value t39833[] = {K_20773, TX(1796)}; call(G.share_1632, undefined, t39833, uint32_t(2)); });
{ Box* i_20782 = box(Value(a2_20779));
for (bool t39834 = false;; t39834 = true) { if (t39834) { i_20782 = box(i_20782->v); (i_20782->v = Value((num(i_20782->v) + 1.0)));
 } if (!less(i_20782->v, Value(b_20780), 2)) break;
{
double X_20783 = (num(i_20782->v) * G14_20777);
if (truthy(({ const bool t39842 = ((less(({ const Value t39835[] = {Value(X_20783)}; call(on13_20781, undefined, t39835, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t39836 = get(K_20773, NM(173), SITE(25524)); ({ const Value t39837[] = {Value(function(w2388, "", 1, {Value(X_20783), Value(G14_20777)}, 2))}; invoke(t39836, NM(8), SITE(25525), t39837, uint32_t(1)); }); }))) || !truthy(({ const Value t39838 = K_20773; ({ const Value t39839[] = {Value(X_20783), Value(40.0)}; invoke(t39838, NM(269), SITE(25526), t39839, uint32_t(2)); }); }))); t39842 ? Value(t39842) : ({ const Value t39840 = get(K_20773, NM(173), SITE(25527)); ({ const Value t39841[] = {Value(function(w2389, "", 1, {Value(X_20783), Value(G14_20777)}, 2))}; invoke(t39840, NM(8), SITE(25528), t39841, uint32_t(1)); }); }); }))) {
continue;
}
Value r_20784 = Value(function(w2390, "r", 1, {sd_20776, Value(reinterpret_cast<uint64_t>(i_20782), 0)}, 2)); Value P14_20785 = ({ const Value t39843 = global(NM(2), SITE(25529)); ({ const Value t39844[] = {f89(K_20773, made(SHAPE(29), {({ const Value t39845 = K_20773; ({ const Value t39846[] = {Value(X_20783), Value(z_20774)}; invoke(t39845, NM(260), SITE(25530), t39846, uint32_t(2)); }); }), add(({ const Value t39847 = K_20773; ({ const Value t39848[] = {({ const Value t39849 = get(K_20773, NM(62), SITE(25531)); ({ const Value t39850[] = {Value((X_20783 + (G14_20777 / 2.0))), Value(z_20774)}; invoke(t39849, NM(6), SITE(25532), t39850, uint32_t(2)); }); }), Value(z_20774)}; invoke(t39847, NM(261), SITE(25533), t39848, uint32_t(2)); }); }), Value(2.0)), Value(m3_20775), ({ const Value t39851[] = {K_20773, Value(z_20774)}; call(G.near23_1502, undefined, t39851, uint32_t(2)); }), ({ const Value t39852 = K_20773; ({ const Value t39853[] = {get(K_20773, NM(195), SITE(25534)), Value(0.5)}; invoke(t39852, NM(188), SITE(25535), t39853, uint32_t(2)); }); }), r_20784}), undefined), made(SHAPE(399), {K_20773})}; invoke(t39843, NM(400), SITE(25536), t39844, uint32_t(2)); }); });
if (less(f2390(Value(0.0), sd_20776, i_20782), Value(0.84), 0)) {
(void)({ double t39854 = double(i32(num(i_20782->v)) & i32(1023.0)); f2378(P14_20785, 19.0, t39854, less(f2390(Value(2.0), sd_20776, i_20782), Value(0.5), 0)); });
} else {
(void)({ const Value t39855[] = {P14_20785, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_20782->v)) & i32(15.0)))}; call(G.palm_1452, undefined, t39855, uint32_t(5)); });
}
(void)({ const Value t39856 = P14_20785; ({ const Value t39857[] = {Value((-0.5)), Value((-0.6)), Value((G14_20777 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t39856, NM(204), SITE(25537), t39857, uint32_t(5)); }); });
}
} }
return undefined;
}
// hid 63769
Value f2435(Value X_21138, Value K_21117) { 
return ({ const Value t40656 = get(K_21117, NM(173), SITE(26066)); ({ const Value t40657[] = {Value(function(w2436, "", 1, {X_21138}, 2))}; invoke(t40656, NM(8), SITE(26067), t40657, uint32_t(1)); }); });
}
Value w2435(const Call& c) { (void)c; const Value K_21117 = c.fn->held_()[0]; return Value(f2435(c[0], K_21117)); }
// shop 66086
double f2476(Value K_21388, Value P14_21389, Value r_21390, Value mat5_21391, double id_21392) { Globals& G = *now_; 
Value k_21393 = ({ const Value t41188[] = {Value(1.0)}; call(r_21390, undefined, t41188, uint32_t(1)); }); Value lit6_21394 = get(get(K_21388, NM(190), SITE(26368)), NM(179), SITE(26369)); Value col_21395 = ({ Value t41190 = G.STRONG_1827; element(t41190, double(i32((num(({ const Value t41189[] = {Value(2.0)}; call(r_21390, undefined, t41189, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_21396 = ({ Value t41192 = G.STRONG_1827; element(t41192, double(i32((num(({ const Value t41191[] = {Value(3.0)}; call(r_21390, undefined, t41191, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_21397 = ({ Value t41195 = G.SIGNS_1867; element(t41195, double(i32(({ Value t41194 = ({ const Value t41193[] = {Value(4.0)}; call(r_21390, undefined, t41193, uint32_t(1)); }); (num(t41194) * num(lengthOf(G.SIGNS_1867, SITE(26370)))); })) | i32(0.0))); }); bool all6_21398 = less(get(P14_21389, NM(191), SITE(26371)), Value(4.0), 1); double W6_21400 = (less(k_21393, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t41196[] = {Value(5.0)}; call(r_21390, undefined, t41196, uint32_t(1)); })))));
if (less(k_21393, Value(0.2), 0)) {
{
(void)({ const Value t41197 = P14_21389; ({ const Value t41198[] = {Value(0.0), Value(0.15), Value(W6_21400), Value(2.5), ({ const Value t41199[] = {col_21395}; call(mat5_21391, undefined, t41199, uint32_t(1)); })}; invoke(t41197, NM(204), SITE(26372), t41198, uint32_t(5)); }); });
if (all6_21398) {
(void)({ const Value t41200 = P14_21389; ({ const Value t41201[] = {({ const Value t41202 = global(NM(126), SITE(26373)); ({ const Value t41203[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2481, "", 2, {}, 2))}; invoke(t41202, NM(127), SITE(26374), t41203, uint32_t(2)); }); }), ({ const Value t41204 = K_21388; ({ const Value t41205[] = {G.BLACK8_1826, Value(0.14)}; invoke(t41204, NM(188), SITE(26375), t41205, uint32_t(2)); }); }), Value(0.7)}; invoke(t41200, NM(205), SITE(26376), t41201, uint32_t(3)); }); });
}
(void)f2479(0.6, 2.6, 1.05, 1.1, P14_21389, K_21388, r_21390, lit6_21394, all6_21398);
(void)({ const Value t41206 = P14_21389; ({ const Value t41207[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t41208[] = {col2_21396}; call(mat5_21391, undefined, t41208, uint32_t(1)); })}; invoke(t41206, NM(203), SITE(26377), t41207, uint32_t(2)); }); });
(void)f2480(4.2, P14_21389, mat5_21391, col_21395);
(void)({ const Value t41209 = P14_21389; ({ const Value t41210[] = {Value(0.0), Value(2.65), Value(W6_21400), Value(0.75), ({ const Value t41211[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_21391, undefined, t41211, uint32_t(1)); })}; invoke(t41209, NM(204), SITE(26378), t41210, uint32_t(5)); }); });
(void)({ const Value t41212 = P14_21389; ({ const Value t41213[] = {word3_21397, Value((W6_21400 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W6_21400 * 0.9) / num(lengthOf(word3_21397, SITE(26379)))) * 1.7))), ({ const Value t41214 = K_21388; ({ const Value t41215[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t41214, NM(188), SITE(26380), t41215, uint32_t(2)); }); })}; invoke(t41212, NM(60), SITE(26381), t41213, uint32_t(5)); }); });
}
} else {
if (less(k_21393, Value(0.62), 0)) {
{
double H5_21415 = 3.1; double top2_21416 = (4.5 + (0.5 * num(({ const Value t41216[] = {Value(6.0)}; call(r_21390, undefined, t41216, uint32_t(1)); })))); Value step3_21417 = ({ const Value t41217[] = {Value(7.0)}; call(r_21390, undefined, t41217, uint32_t(1)); });
(void)({ const Value t41218 = P14_21389; ({ const Value t41219[] = {Value(0.0), Value(0.0), Value(W6_21400), Value(H5_21415), ({ const Value t41220[] = {col_21395}; call(mat5_21391, undefined, t41220, uint32_t(1)); })}; invoke(t41218, NM(204), SITE(26382), t41219, uint32_t(5)); }); });
(void)({ const Value t41221 = P14_21389; ({ const Value t41222[] = {(less(step3_21417, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H5_21415)}), listed({Value(0.0), Value((top2_21416 - 0.5))}), listed({Value((W6_21400 * 0.25)), Value((top2_21416 - 0.5))}), listed({Value((W6_21400 * 0.25)), Value(top2_21416)}), listed({Value((W6_21400 * 0.75)), Value(top2_21416)}), listed({Value((W6_21400 * 0.75)), Value((top2_21416 - 0.5))}), listed({Value(W6_21400), Value((top2_21416 - 0.5))}), listed({Value(W6_21400), Value(H5_21415)})}) : (less(step3_21417, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H5_21415)}), listed({Value(0.0), Value((top2_21416 - 0.3))}), listed({Value(W6_21400), Value((top2_21416 - 0.3))}), listed({Value(W6_21400), Value(H5_21415)})}) : listed({listed({Value(0.0), Value(H5_21415)}), listed({Value(0.0), Value((top2_21416 - 0.6))}), listed({Value((W6_21400 / 2.0)), Value((top2_21416 + 0.3))}), listed({Value(W6_21400), Value((top2_21416 - 0.6))}), listed({Value(W6_21400), Value(H5_21415)})}))), ({ const Value t41223[] = {col_21395}; call(mat5_21391, undefined, t41223, uint32_t(1)); })}; invoke(t41221, NM(203), SITE(26383), t41222, uint32_t(2)); }); });
(void)({ const Value t41224 = P14_21389; ({ const Value t41225[] = {Value(0.0), Value(0.0), Value(W6_21400), Value(0.6), ({ const Value t41226[] = {col2_21396}; call(mat5_21391, undefined, t41226, uint32_t(1)); }), Value(false)}; invoke(t41224, NM(204), SITE(26384), t41225, uint32_t(6)); }); });
(void)f2479(0.7, (W6_21400 * 0.42), MISSING, MISSING, P14_21389, K_21388, r_21390, lit6_21394, all6_21398);
(void)f2480((W6_21400 * 0.62), P14_21389, mat5_21391, col_21395);
(void)({ const Value t41227 = P14_21389; ({ const Value t41228[] = {Value((W6_21400 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t41229[] = {K_21388, ({ const Value t41230[] = {Value(11.0)}; call(r_21390, undefined, t41230, uint32_t(1)); })}; call(G.pane2_1568, undefined, t41229, uint32_t(2)); })}; invoke(t41227, NM(204), SITE(26385), t41228, uint32_t(5)); }); });
(void)f2478((H5_21415 + 0.35), 0.8, col_21395, P14_21389, word3_21397, W6_21400, K_21388, lit6_21394);
if (less(({ const Value t41231[] = {Value(8.0)}; call(r_21390, undefined, t41231, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t41232 = P14_21389; ({ const Value t41233[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W6_21400), Value(3.0)}), listed({Value((W6_21400 + 0.3)), Value(2.55)})}), ({ const Value t41234[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_21391, undefined, t41234, uint32_t(1)); })}; invoke(t41232, NM(203), SITE(26386), t41233, uint32_t(2)); }); });
(void)({ const Value t41235 = P14_21389; ({ const Value t41236[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W6_21400 * 0.5)), Value(0.0)}), listed({Value((W6_21400 * 0.5)), Value(2.6)})}), listed({listed({Value(W6_21400), Value(0.0)}), listed({Value(W6_21400), Value(2.6)})})}), ({ const Value t41237[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_21391, undefined, t41237, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_21389, NM(191), SITE(26387))))))}; invoke(t41235, NM(205), SITE(26388), t41236, uint32_t(3)); }); });
}
}
if (less(lit6_21394, Value(0.25), 1)) {
(void)({ const Value t41238[] = {K_21388, ({ const Value t41239 = P14_21389; ({ const Value t41240[] = {Value((W6_21400 * 0.35))}; invoke(t41239, NM(76), SITE(26389), t41240, uint32_t(1)); }); }), ({ const Value t41241 = P14_21389; ({ const Value t41242[] = {Value(2.3)}; invoke(t41241, NM(198), SITE(26390), t41242, uint32_t(1)); }); }), Value((3.0 * num(get(P14_21389, NM(191), SITE(26391))))), G.WARM9_1825, Value((0.3 * num(lit6_21394)))}; call(G.glow_1570, undefined, t41238, uint32_t(6)); });
}
}
} else {
if (less(k_21393, Value(0.8), 0)) {
{
(void)({ const Value t41243[] = {K_21388, P14_21389, mat5_21391, Value(((id_21392 * 7.0) + 3.0)), made(SHAPE(416), {Value(W6_21400), Value(2.8), col_21395, ({ const Value t41244[] = {K_21388}; call(G.lampOn2_1854, undefined, t41244, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_5525, undefined, t41243, uint32_t(5)); });
if (less(({ const Value t41245[] = {Value(8.0)}; call(r_21390, undefined, t41245, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t41246 = P14_21389; ({ const Value t41247[] = {Value((W6_21400 * 0.2)), Value(3.1), Value((W6_21400 * 0.6)), Value(0.7), ({ const Value t41248[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_21391, undefined, t41248, uint32_t(1)); })}; invoke(t41246, NM(204), SITE(26392), t41247, uint32_t(5)); }); });
(void)({ const Value t41249 = P14_21389; ({ const Value t41250[] = {word3_21397, Value((W6_21400 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W6_21400 * 0.56) / num(lengthOf(word3_21397, SITE(26393)))) * 1.7))), ({ const Value t41251 = K_21388; ({ const Value t41252[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t41251, NM(188), SITE(26394), t41252, uint32_t(2)); }); })}; invoke(t41249, NM(60), SITE(26395), t41250, uint32_t(5)); }); });
}
}
}
} else {
{
double H5_21418 = 6.2; Value wall4_21419 = ({ const Value t41253[] = {col_21395}; call(mat5_21391, undefined, t41253, uint32_t(1)); });
(void)({ const Value t41254 = P14_21389; ({ const Value t41255[] = {Value(0.0), Value(0.0), Value(W6_21400), Value(H5_21418), wall4_21419}; invoke(t41254, NM(204), SITE(26396), t41255, uint32_t(5)); }); });
(void)({ const Value t41256 = P14_21389; ({ const Value t41257[] = {Value((-0.3)), Value(3.0), Value((W6_21400 + 0.6)), Value(0.3), ({ const Value t41258[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_21391, undefined, t41258, uint32_t(1)); })}; invoke(t41256, NM(204), SITE(26397), t41257, uint32_t(5)); }); });
(void)({ const Value t41259 = P14_21389; ({ const Value t41260[] = {Value((-0.2)), Value(H5_21418), Value((W6_21400 + 0.4)), Value(0.4), ({ const Value t41261[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_21391, undefined, t41261, uint32_t(1)); })}; invoke(t41259, NM(204), SITE(26398), t41260, uint32_t(5)); }); });
{ double e_21420 = 0.0;
for (; (e_21420 < 3.0); (e_21420 = (e_21420 + 1.0))) {
(void)({ const Value t41263 = P14_21389; ({ const Value t41264[] = {Value((W6_21400 * (0.12 + (0.29 * e_21420)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t41265[] = {K_21388, ({ const Value t41266[] = {Value((12.0 + e_21420))}; call(r_21390, undefined, t41266, uint32_t(1)); })}; call(G.pane2_1568, undefined, t41265, uint32_t(2)); })}; invoke(t41263, NM(204), SITE(26399), t41264, uint32_t(5)); }); });
} }
if (all6_21398) {
{
(void)({ const Value t41267 = P14_21389; ({ const Value t41268[] = {({ Arr* t41269 = array(2); t41269->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W6_21400 + 0.2)), Value(4.2)})})); spread(t41269, ({ const Value t41270 = global(NM(126), SITE(26400)); ({ const Value t41271[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w2482, "", 2, {Value(W6_21400)}, 2))}; invoke(t41270, NM(127), SITE(26401), t41271, uint32_t(2)); }); })); Value{t41269}; }), ({ const Value t41272[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_21391, undefined, t41272, uint32_t(1)); }), Value(1.0)}; invoke(t41267, NM(205), SITE(26402), t41268, uint32_t(3)); }); });
(void)({ const Value t41273 = P14_21389; ({ const Value t41274[] = {listed({listed({listed({Value((W6_21400 * 0.2)), Value((H5_21418 + 0.4))}), listed({Value((W6_21400 * 0.2)), Value((H5_21418 + 1.6))})}), listed({listed({Value((W6_21400 * 0.7)), Value((H5_21418 + 0.4))}), listed({Value((W6_21400 * 0.7)), Value((H5_21418 + 1.3))})})}), get(K_21388, NM(196), SITE(26403)), Value(0.8)}; invoke(t41273, NM(205), SITE(26404), t41274, uint32_t(3)); }); });
}
}
(void)f2479(0.6, (W6_21400 * 0.5), MISSING, MISSING, P14_21389, K_21388, r_21390, lit6_21394, all6_21398);
(void)f2480((W6_21400 * 0.7), P14_21389, mat5_21391, col_21395);
(void)f2478(2.5, 0.5, col_21395, P14_21389, word3_21397, W6_21400, K_21388, lit6_21394);
(void)f2452(K_21388, ({ Obj* t41275 = object(5); copyInto(t41275, P14_21389); t41275->put(NM(76), Value(function(w2483, "X", 1, {P14_21389}, 2))); t41275->put(NM(198), Value(function(w2484, "Y", 1, {P14_21389, Value(H5_21418)}, 2))); t41275->put(NM(204), get(P14_21389, NM(204), SITE(26405))); t41275->put(NM(203), get(P14_21389, NM(203), SITE(26406))); Value{t41275}; }), mat5_21391, (W6_21400 * 0.8), 0.0);
}
}
}
}
return W6_21400;
}
// dark4 66087
bool f2477(Value c2_21404) { 
return less(({ Value t41277 = ({ Value t41276 = element(c2_21404, 0.0); add(t41276, element(c2_21404, 1.0)); }); add(t41277, element(c2_21404, 2.0)); }), Value(470.0), 0);
}
// function 67158
Value w2539(const Call& c) { (void)c;   const Value w_21874 = c.fn->held_()[0];  Value __21909 = c[0]; Value e_21910 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_21874, Value(0.8))) * num(e_21910)) / 17.0))), Value(2.72)}), listed({Value(((num(w_21874) * num(e_21910)) / 17.0)), Value(3.28)})});
}
// tower3 67647
Value f2560(Value K_22022, Value x_22023, Value y_22024, double w_22025, Value h4_22026, Value o_22027) { Globals& G = *now_; 
const Value t42413 = K_22022; needObject(t42413); Value c2_22028 = get(t42413, NM(99), SITE(27162)); Value L2_22029 = get(t42413, NM(190), SITE(27163)); Value css11_22030 = get(t42413, NM(188), SITE(27164)); Value mixc12_22031 = get(t42413, NM(189), SITE(27165)); double air_22033 = ({ double t42417 = (num(({ const Value t42414 = K_22022; ({ const Value t42415[] = {get(o_22027, NM(74), SITE(27166))}; invoke(t42414, NM(256), SITE(27167), t42415, uint32_t(1)); }); })) * 0.82); (t42417 + (0.1 * num(({ const Value t42416[] = {get(o_22027, NM(74), SITE(27168)), Value(1500.0), Value(8000.0)}; call(G.ease_28, undefined, t42416, uint32_t(3)); })))); }); double n3_22035 = (less(h4_22026, Value(26.0), 1) ? 26.0 : 16.0); Value l_22036 = Value(array()); Value sh2_22037 = ({ const Value t42418[] = {Value(2.2), Value(5.0), f2561(1.0, MISSING, o_22027)}; call(G.mix_26, undefined, t42418, uint32_t(3)); }); double lean5_22038 = ((num(f2561(2.0, MISSING, o_22027)) - 0.5) * 0.3); double step3_22039 = (less(f2561(3.0, MISSING, o_22027), Value(0.5), 0) ? (0.3 + (0.3 * num(f2561(4.0, MISSING, o_22027)))) : 0.0);
{ double i_22048 = 0.0;
for (; (i_22048 <= n3_22035); (i_22048 = (i_22048 + 1.0))) {
{
double a2_22049 = ((-1.0) + ((2.0 * i_22048) / n3_22035));
double v_22050 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_22049), num(sh2_22037)))), 0.62);
if (truthy(({ const double t42420 = step3_22039; !truthy(t42420) ? Value(t42420) : Value(((a2_22049 * (less(f2561(5.0, MISSING, o_22027), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_22050 = (v_22050 * (1.0 - step3_22039)));
}
(void)({ const Value t42421 = l_22036; ({ const Value t42422[] = {listed({add(x_22023, Value((((a2_22049 + ((lean5_22038 * v_22050) * 0.5)) * w_22025) / 2.0))), Value(({ double t42424 = (num(y_22024) - ({ double t42423 = (num(h4_22026) * v_22050); (t42423 * (1.0 + (0.07 * (num(f2561(10.0, i_22048, o_22027)) - 0.5)))); })); (t42424 - (truthy(double(i32(i_22048) & i32(1.0))) ? Jmin(1.8, (num(h4_22026) * 0.03)) : 0.0)); }))})}; invoke(t42421, NM(5), SITE(27169), t42422, uint32_t(1)); }); });
}
} }

(void)f2563(c2_22028, l_22036);
Value leaf4_22041 = f2562(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc12_22031, L2_22029, air_22033);
(void)({ const Value t42426 = ({ const Value t42425[] = {leaf4_22041}; call(css11_22030, undefined, t42425, uint32_t(1)); }); set(c2_22028, NM(49), t42426, SITE(27170)); t42426; });
(void)({ const Value t42427 = c2_22028; invoke(t42427, NM(134), SITE(27171), nullptr, uint32_t(0)); });
if (less(h4_22026, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t42428 = c2_22028; invoke(t42428, NM(54), SITE(27172), nullptr, uint32_t(0)); });
(void)f2563(c2_22028, l_22036);
(void)({ const Value t42429 = c2_22028; invoke(t42429, NM(254), SITE(27173), nullptr, uint32_t(0)); });
(void)({ const Value t42430 = c2_22028; invoke(t42430, NM(132), SITE(27174), nullptr, uint32_t(0)); });
Value m3_22042 = ({ const Value t42431[] = {Value(Jround((w_22025 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp_25, undefined, t42431, uint32_t(3)); });
{ double i_22053 = 0.0;
for (; less(Value(i_22053), m3_22042, 0); (i_22053 = (i_22053 + 1.0))) {
{
double a2_22054 = ((-0.86) + ((1.72 * ({ double t42433 = (i_22053 + 0.5); (t42433 + (0.5 * (num(f2561(20.0, i_22053, o_22027)) - 0.5))); })) / num(m3_22042))); double top2_22055 = ((0.8 - ((0.34 * a2_22054) * a2_22054)) - (0.22 * num(f2561(21.0, i_22053, o_22027)))); double bot_22056 = (0.1 + (0.3 * num(f2561(22.0, i_22053, o_22027)))); double b_22057 = (w_22025 * (0.045 + (0.05 * num(f2561(23.0, i_22053, o_22027))))); Value X_22058 = add(x_22023, Value((((a2_22054 + (lean5_22038 * 0.3)) * w_22025) / 2.0)));
if (less(f2561(24.0, i_22053, o_22027), Value(0.2), 0)) {
continue;
}
(void)({ const Value t42434 = c2_22028; ({ const Value t42435[] = {Value((num(X_22058) - (b_22057 * 0.7))), Value((num(y_22024) - (num(h4_22026) * top2_22055)))}; invoke(t42434, NM(139), SITE(27175), t42435, uint32_t(2)); }); });
(void)({ const Value t42436 = c2_22028; ({ const Value t42437[] = {add(X_22058, Value((b_22057 * 0.4))), Value((num(y_22024) - (num(h4_22026) * (top2_22055 + 0.06))))}; invoke(t42436, NM(138), SITE(27176), t42437, uint32_t(2)); }); });
(void)({ const Value t42438 = c2_22028; ({ const Value t42439[] = {add(X_22058, Value(b_22057)), Value((num(y_22024) - (num(h4_22026) * num(({ const Value t42440[] = {Value(top2_22055), Value(bot_22056), Value(0.35)}; call(G.mix_26, undefined, t42440, uint32_t(3)); })))))}; invoke(t42438, NM(138), SITE(27177), t42439, uint32_t(2)); }); });
(void)({ const Value t42441 = c2_22028; ({ const Value t42442[] = {add(X_22058, Value((b_22057 * 0.7))), Value((num(y_22024) - (num(h4_22026) * num(({ const Value t42443[] = {Value(top2_22055), Value(bot_22056), Value(0.6)}; call(G.mix_26, undefined, t42443, uint32_t(3)); })))))}; invoke(t42441, NM(138), SITE(27178), t42442, uint32_t(2)); }); });
(void)({ const Value t42444 = c2_22028; ({ const Value t42445[] = {add(X_22058, Value((b_22057 * 0.9))), Value((num(y_22024) - (num(h4_22026) * bot_22056)))}; invoke(t42444, NM(138), SITE(27179), t42445, uint32_t(2)); }); });
(void)({ const Value t42446 = c2_22028; ({ const Value t42447[] = {Value((num(X_22058) - (b_22057 * 0.5))), Value((num(y_22024) - (num(h4_22026) * (bot_22056 - 0.03))))}; invoke(t42446, NM(138), SITE(27180), t42447, uint32_t(2)); }); });
(void)({ const Value t42448 = c2_22028; ({ const Value t42449[] = {Value((num(X_22058) - (b_22057 * 1.1))), Value((num(y_22024) - (num(h4_22026) * num(({ const Value t42450[] = {Value(top2_22055), Value(bot_22056), Value(0.7)}; call(G.mix_26, undefined, t42450, uint32_t(3)); })))))}; invoke(t42448, NM(138), SITE(27181), t42449, uint32_t(2)); }); });
(void)({ const Value t42451 = c2_22028; ({ const Value t42452[] = {Value((num(X_22058) - (b_22057 * 0.5))), Value((num(y_22024) - (num(h4_22026) * num(({ const Value t42453[] = {Value(top2_22055), Value(bot_22056), Value(0.3)}; call(G.mix_26, undefined, t42453, uint32_t(3)); })))))}; invoke(t42451, NM(138), SITE(27182), t42452, uint32_t(2)); }); });
(void)({ const Value t42454 = c2_22028; invoke(t42454, NM(137), SITE(27183), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42456 = ({ const Value t42455[] = {f2562(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc12_22031, L2_22029, air_22033), Value(0.92)}; call(css11_22030, undefined, t42455, uint32_t(2)); }); set(c2_22028, NM(49), t42456, SITE(27184)); t42456; });
(void)({ const Value t42457 = c2_22028; invoke(t42457, NM(134), SITE(27185), nullptr, uint32_t(0)); });
if (less(h4_22026, Value(16.0), 1)) {
{
(void)({ const Value t42459 = ({ const Value t42458[] = {f2562(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc12_22031, L2_22029, air_22033), Value(0.5)}; call(css11_22030, undefined, t42458, uint32_t(2)); }); set(c2_22028, NM(131), t42459, SITE(27186)); t42459; });
(void)({ const double t42460 = 0.7; set(c2_22028, NM(135), Value(t42460), SITE(27187)); t42460; });
(void)({ const Value t42461 = c2_22028; invoke(t42461, NM(136), SITE(27188), nullptr, uint32_t(0)); });
}
}
if (less(h4_22026, Value(16.0), 1)) {
{
(void)({ const Value t42462 = c2_22028; invoke(t42462, NM(132), SITE(27189), nullptr, uint32_t(0)); });
{ double i_22059 = 0.0;
for (; ({ double t42464 = i_22059; (t42464 < (num(m3_22042) * 3.0)); }); (i_22059 = (i_22059 + 1.0))) {
{
Value X_22060 = add(x_22023, Value(((((-0.9) + (1.8 * num(f2561(30.0, i_22059, o_22027)))) * w_22025) / 2.0))); double y02_22061 = (num(y_22024) - (num(h4_22026) * (0.2 + (0.55 * num(f2561(31.0, i_22059, o_22027))))));
(void)({ const Value t42465 = c2_22028; ({ const Value t42466[] = {X_22060, Value(y02_22061)}; invoke(t42465, NM(139), SITE(27190), t42466, uint32_t(2)); }); });
(void)({ const Value t42467 = c2_22028; ({ const Value t42468[] = {add(X_22060, Value(((num(f2561(32.0, i_22059, o_22027)) - 0.5) * 2.0))), Value((y02_22061 + (num(h4_22026) * (0.08 + (0.16 * num(f2561(33.0, i_22059, o_22027)))))))}; invoke(t42467, NM(138), SITE(27191), t42468, uint32_t(2)); }); });
}
} }
(void)({ const Value t42470 = ({ const Value t42469[] = {f2562(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc12_22031, L2_22029, air_22033), Value(0.45)}; call(css11_22030, undefined, t42469, uint32_t(2)); }); set(c2_22028, NM(131), t42470, SITE(27192)); t42470; });
(void)({ const double t42471 = 0.8; set(c2_22028, NM(135), Value(t42471), SITE(27193)); t42471; });
(void)({ const Value t42472 = c2_22028; invoke(t42472, NM(136), SITE(27194), nullptr, uint32_t(0)); });
}
}
Value d_22043 = get(o_22027, NM(222), SITE(27195)); double hard_22044 = ({ double t42473 = (0.2 + (0.5 * num(get(L2_22029, NM(222), SITE(27196))))); (t42473 * (0.35 + (0.65 * num(get(L2_22029, NM(223), SITE(27197)))))); });
(void)({ const Value t42474 = c2_22028; invoke(t42474, NM(132), SITE(27198), nullptr, uint32_t(0)); });
(void)({ const Value t42475 = c2_22028; ({ const Value t42476[] = {Value((num(x_22023) - ((num(d_22043) * w_22025) * 0.02))), Value((num(y_22024) - (num(h4_22026) * 1.1)))}; invoke(t42475, NM(139), SITE(27199), t42476, uint32_t(2)); }); });
(void)({ const Value t42477 = c2_22028; ({ const Value t42478[] = {Value((num(x_22023) - ((num(d_22043) * w_22025) * 0.1))), Value((num(y_22024) - (num(h4_22026) * 0.6)))}; invoke(t42477, NM(138), SITE(27200), t42478, uint32_t(2)); }); });
(void)({ const Value t42479 = c2_22028; ({ const Value t42480[] = {Value((num(x_22023) - ((num(d_22043) * w_22025) * 0.04))), Value((num(y_22024) - (num(h4_22026) * 0.3)))}; invoke(t42479, NM(138), SITE(27201), t42480, uint32_t(2)); }); });
(void)({ const Value t42481 = c2_22028; ({ const Value t42482[] = {Value((num(x_22023) - ((num(d_22043) * w_22025) * 0.12))), add(y_22024, Value(2.0))}; invoke(t42481, NM(138), SITE(27202), t42482, uint32_t(2)); }); });
(void)({ const Value t42483 = c2_22028; ({ const Value t42484[] = {Value((num(x_22023) - (num(d_22043) * w_22025))), add(y_22024, Value(2.0))}; invoke(t42483, NM(138), SITE(27203), t42484, uint32_t(2)); }); });
(void)({ const Value t42485 = c2_22028; ({ const Value t42486[] = {Value((num(x_22023) - (num(d_22043) * w_22025))), Value((num(y_22024) - (num(h4_22026) * 1.1)))}; invoke(t42485, NM(138), SITE(27204), t42486, uint32_t(2)); }); });
(void)({ const Value t42487 = c2_22028; invoke(t42487, NM(137), SITE(27205), nullptr, uint32_t(0)); });
(void)({ const Value t42490 = ({ const Value t42488[] = {({ const Value t42489[] = {f2562(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc12_22031, L2_22029, air_22033), get(L2_22029, NM(62), SITE(27206)), Value(0.2)}; call(mixc12_22031, undefined, t42489, uint32_t(3)); }), Value(hard_22044)}; call(css11_22030, undefined, t42488, uint32_t(2)); }); set(c2_22028, NM(49), t42490, SITE(27207)); t42490; });
(void)({ const Value t42491 = c2_22028; invoke(t42491, NM(134), SITE(27208), nullptr, uint32_t(0)); });
(void)({ const Value t42492 = c2_22028; invoke(t42492, NM(132), SITE(27209), nullptr, uint32_t(0)); });
{ double i_22062 = 0.0;
for (; (i_22062 <= 12.0); (i_22062 = (i_22062 + 1.0))) {
(void)({ const Value t42494 = c2_22028; ({ const Value t42495[] = {Value(({ double t42496 = (num(x_22023) - (w_22025 * 0.6)); (t42496 + (((w_22025 * 1.2) * i_22062) / 12.0)); })), Value((num(y_22024) - (num(h4_22026) * (0.09 + (0.07 * num(f2561(40.0, i_22062, o_22027)))))))}; invoke(t42494, NM(138), SITE(27210), t42495, uint32_t(2)); }); });
} }
(void)({ const Value t42497 = c2_22028; ({ const Value t42498[] = {add(x_22023, Value(w_22025)), add(y_22024, Value(3.0))}; invoke(t42497, NM(138), SITE(27211), t42498, uint32_t(2)); }); });
(void)({ const Value t42499 = c2_22028; ({ const Value t42500[] = {Value((num(x_22023) - w_22025)), add(y_22024, Value(3.0))}; invoke(t42499, NM(138), SITE(27212), t42500, uint32_t(2)); }); });
(void)({ const Value t42501 = c2_22028; invoke(t42501, NM(137), SITE(27213), nullptr, uint32_t(0)); });
(void)({ const Value t42503 = ({ const Value t42502[] = {f2562((truthy(get(o_22027, NM(434), SITE(27214))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc12_22031, L2_22029, air_22033)}; call(css11_22030, undefined, t42502, uint32_t(1)); }); set(c2_22028, NM(49), t42503, SITE(27215)); t42503; });
(void)({ const Value t42504 = c2_22028; invoke(t42504, NM(134), SITE(27216), nullptr, uint32_t(0)); });
(void)({ const Value t42505 = c2_22028; invoke(t42505, NM(61), SITE(27217), nullptr, uint32_t(0)); });
(void)({ const Value t42506 = c2_22028; invoke(t42506, NM(132), SITE(27218), nullptr, uint32_t(0)); });
(void)({ const Value t42507 = l_22036; ({ const Value t42508[] = {Value(function(w2565, "", 2, {c2_22028}, 2))}; invoke(t42507, NM(12), SITE(27219), t42508, uint32_t(1)); }); });
(void)({ const Value t42511 = ({ const Value t42509[] = {({ const Value t42510[] = {get(K_22022, NM(195), SITE(27220)), get(L2_22029, NM(238), SITE(27221)), Value(air_22033)}; call(mixc12_22031, undefined, t42510, uint32_t(3)); }), Value(0.6)}; call(css11_22030, undefined, t42509, uint32_t(2)); }); set(c2_22028, NM(131), t42511, SITE(27222)); t42511; });
(void)({ const double t42512 = 0.9; set(c2_22028, NM(135), Value(t42512), SITE(27223)); t42512; });
(void)({ const Value t42513 = c2_22028; invoke(t42513, NM(136), SITE(27224), nullptr, uint32_t(0)); });
return undefined;
}
// karst 67729
Value f2566(Value K_22065, Value n3_22066, Value z_22067, Value i0_22068, Value N8_22069, Value x02_22070, Value dx_22071, Value SP_22072, Value Y_22073, bool isles2_22074, Value stacks2_22075) { Globals& G = *now_; 
const Value t42529 = listOf((truthy(stacks2_22075) ? element(G.STACKS_1949, z_22067) : element(G.KARST_1947, z_22067))); Value G14_22076 = element(t42529, 0.0); Value p_22077 = element(t42529, 1.0); Value lo_22078 = element(t42529, 2.0); Value hi_22079 = element(t42529, 3.0); Value sd_22080 = get(get(K_22065, NM(90), SITE(27233)), NM(72), SITE(27234)); double m3_22081 = ({ Value t42530 = get(K_22065, NM(154), SITE(27235)); (num(t42530) / num(add(z_22067, get(K_22065, NM(249), SITE(27236))))); }); Value sun_22082 = ({ const Value t42531[] = {K_22065}; call(G.sunSide2_1920, undefined, t42531, uint32_t(1)); }); Value l_22083 = Value(array());
{ Box* i_22084 = box(Value((std::floor(((num(i0_22068) * num(dx_22071)) / num(G14_22076))) - 1.0)));
for (bool t42532 = false;; t42532 = true) { if (t42532) { i_22084 = box(i_22084->v); (i_22084->v = Value((num(i_22084->v) + 1.0)));
 } if (!({ Value t42533 = i_22084->v; less(t42533, Value((std::ceil(((num(add(i0_22068, N8_22069)) * num(dx_22071)) / num(G14_22076))) + 1.0)), 2); })) break;
{
Value r_22085 = Value(function(w2567, "r", 1, {sd_22080, n3_22066, Value(reinterpret_cast<uint64_t>(i_22084), 0)}, 2)); double X_22086 = (num(({ Value t42534 = add(i_22084->v, Value(0.1)); add(t42534, Value((0.8 * num(f2567(Value(1.0), sd_22080, n3_22066, i_22084))))); })) * num(G14_22076)); Value a2_22087 = ({ const Value t42535 = get(K_22065, NM(90), SITE(27237)); ({ const Value t42536[] = {Value(X_22086), Value(function(w2568, "", 1, {stacks2_22075, Value(isles2_22074)}, 2))}; invoke(t42535, NM(266), SITE(27238), t42536, uint32_t(2)); }); });
if (((less(f2567(Value(0.0), sd_22080, n3_22066, i_22084), p_22077, 1) || less(a2_22087, Value((truthy(stacks2_22075) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_22075) ? less(({ const Value t42537[] = {sd_22080, Value(1911.0), add(Value((X_22086 / 2100.0)), z_22067)}; call(G.noise_30, undefined, t42537, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t42538[] = {sd_22080, Value(X_22086), (isles2_22074 ? Value(0.62) : a2_22087)}; call(G.towering_1948, undefined, t42538, uint32_t(3)); }))))) {
continue;
}
double h4_22088 = ((num(({ const Value t42539[] = {lo_22078, hi_22079, Value(Jpow(num(f2567(Value(3.0), sd_22080, n3_22066, i_22084)), 1.5))}; call(G.mix_26, undefined, t42539, uint32_t(3)); })) * m3_22081) * (isles2_22074 ? 0.8 : 1.0)); Value x_22089 = ({ const Value t42540 = K_22065; ({ const Value t42541[] = {Value(X_22086), z_22067}; invoke(t42540, NM(260), SITE(27239), t42541, uint32_t(2)); }); }); Value y_22090 = (isles2_22074 ? add(({ const Value t42542 = K_22065; ({ const Value t42543[] = {Value(0.0), z_22067}; invoke(t42542, NM(261), SITE(27240), t42543, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_22073, ({ const Value t42544[] = {Value(Jround(((num(x_22089) - num(x02_22070)) / num(SP_22072)))), Value(0.0), Value((num(N8_22069) - 1.0))}; call(G.clamp_25, undefined, t42544, uint32_t(3)); })), Value(1.6)));
if ((less(x_22089, Value((num(get(get(K_22065, NM(204), SITE(27241)), NM(0), SITE(27242))) - (h4_22088 * 1.5))), 0) || less(x_22089, add(get(K_22065, NM(264), SITE(27243)), Value((h4_22088 * 1.5))), 1))) {
continue;
}
(void)({ const Value t42545 = l_22083; ({ const Value t42546[] = {listed({x_22089, y_22090, Value(h4_22088), i_22084->v, r_22085})}; invoke(t42545, NM(5), SITE(27244), t42546, uint32_t(1)); }); });
if (less(f2567(Value(6.0), sd_22080, n3_22066, i_22084), Value(0.5), 0)) {
(void)({ const Value t42547 = l_22083; ({ const Value t42548[] = {listed({add(x_22089, Value(({ double t42549 = (h4_22088 * (less(f2567(Value(7.0), sd_22080, n3_22066, i_22084), Value(0.5), 0) ? (-1.0) : 1.0)); (t42549 * (0.5 + (0.3 * num(f2567(Value(8.0), sd_22080, n3_22066, i_22084))))); }))), y_22090, Value((h4_22088 * (0.42 + (0.3 * num(f2567(Value(9.0), sd_22080, n3_22066, i_22084)))))), add(i_22084->v, Value(5000.0)), r_22085})}; invoke(t42547, NM(5), SITE(27245), t42548, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t42550 = l_22083; ({ const Value t42551[] = {Value(function(w2569, "", 2, {}, 2))}; invoke(t42550, NM(21), SITE(27246), t42551, uint32_t(1)); }); });
for (Walk t42552(l_22083); t42552.next();) { const Value t42553 = listOf(t42552.now()); Value x_22095 = element(t42553, 0.0); Value y_22096 = element(t42553, 1.0); Value h4_22097 = element(t42553, 2.0); Value i_22098 = element(t42553, 3.0); Value r_22099 = element(t42553, 4.0);
{
(void)({ double t42556 = (num(h4_22097) * num(({ const Value t42554[] = {Value(0.55), Value(1.25), ({ const Value t42555[] = {i_22098, Value(4.0)}; call(G.hash_29, undefined, t42555, uint32_t(2)); })}; call(G.mix_26, undefined, t42554, uint32_t(3)); }))); f2560(K_22065, x_22095, y_22096, t42556, h4_22097, made(SHAPE(424), {add(Value((num(i_22098) * 31.0)), n3_22066), z_22067, sun_22082, Value(isles2_22074)})); });
if (isles2_22074) {
{
(void)({ Value t42562 = get(K_22065, NM(99), SITE(27253)); ({ const Value t42561 = ({ const Value t42557 = K_22065; ({ const Value t42558[] = {({ const Value t42559 = K_22065; ({ const Value t42560[] = {get(get(K_22065, NM(190), SITE(27247)), NM(195), SITE(27248)), G.WHITE12_1906, Value((0.5 * num(get(get(K_22065, NM(190), SITE(27249)), NM(223), SITE(27250)))))}; invoke(t42559, NM(189), SITE(27251), t42560, uint32_t(3)); }); }), Value(0.35)}; invoke(t42557, NM(188), SITE(27252), t42558, uint32_t(2)); }); }); set(t42562, NM(49), t42561, SITE(27254)); t42561; }); });
(void)({ const Value t42563 = get(K_22065, NM(99), SITE(27255)); ({ const Value t42564[] = {Value((num(x_22095) - (num(h4_22097) * 0.5))), y_22096, h4_22097, Value(0.9)}; invoke(t42563, NM(235), SITE(27256), t42564, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// kind3 70030
double f2644(double X_22770, Value sd_22762) { Globals& G = *now_; 
return (less(({ const Value t44131[] = {sd_22762, Value(2320.0), Value((X_22770 / 1900.0))}; call(G.noise_30, undefined, t44131, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// fronts9 72082
Value f2729(Value K_23518) { Globals& G = *now_; 
Value t_23519 = ({ const Value t45656 = get(K_23518, NM(173), SITE(28967)); ({ const Value t45657[] = {Value(function(w2730, "", 1, {K_23518}, 2))}; invoke(t45656, NM(326), SITE(28968), t45657, uint32_t(1)); }); }); Value look7_23520 = ({ const Value t45661 = t_23519; !truthy(t45661) ? t45661 : get(get(({ const Value t45658 = get(K_23518, NM(90), SITE(28969)); ({ const Value t45659[] = {Value((num(({ Value t45660 = get(t_23519, NM(81), SITE(28970)); add(t45660, get(t_23519, NM(82), SITE(28971))); })) / 2.0))}; invoke(t45658, NM(64), SITE(28972), t45659, uint32_t(1)); }); }), NM(65), SITE(28973)), NM(351), SITE(28974)); });
if (equal(look7_23520, TX(1896))) {
(void)f2719(K_23518, 7.4, G.medinahouse_5592, 0.95, G.ROOM6_2047);
} else {
if (equal(look7_23520, TX(1897))) {
(void)f2719(K_23518, 8.2, G.coralhouse_5593, 0.94, G.ROOM6_2047);
} else {
if (equal(look7_23520, TX(138))) {
(void)f2719(K_23518, 25.0, G.cityblock_5594, 0.97, G.ROOM6_2047);
} else {
if (equal(look7_23520, TX(1838))) {
(void)f2719(K_23518, 10.4, G.bazaar_5554, 0.97, G.ROOM6_2047);
} else {
if (equal(look7_23520, TX(1839))) {
(void)f2719(K_23518, 8.6, G.clayhouse_5596, 0.95, G.ROOM6_2047);
} else {
(void)({ const Value t45662 = G.view4_1873; ({ const Value t45663[] = {K_23518}; invoke(t45662, NM(1332), SITE(28975), t45663, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2729(const Call& c) { (void)c;  return Value(f2729(c[0])); }
// function 77941
Value w2795(const Call& c) { (void)c;   const double y_24126 = num(c.fn->held_()[0]); const double w_24107 = num(c.fn->held_()[1]);  Value x_24130 = c[0]; 
return listed({listed({listed({x_24130, Value((y_24126 + 2.3))}), listed({add(x_24130, Value(0.5)), Value((y_24126 + 2.8))})}), listed({listed({add(x_24130, Value(((w_24107 + 1.0) / 4.0))), Value((y_24126 + 2.3))}), listed({Value((num(add(x_24130, Value(((w_24107 + 1.0) / 4.0)))) - 0.5)), Value((y_24126 + 2.8))})})});
}
// rooster 78678
Value f2829(Value P14_24500, Value mat5_24501, Value a2_24502, double h4_24503, Value i_24504) { Globals& G = *now_; 
double k_24505 = (h4_24503 / 1.9); Value q2_24506 = ({ Value t47731 = G.LOUD_2251; element(t47731, Jmod(double(i32(num(i_24504)) & i32(1023.0)), 8.0)); });
(void)({ const Value t47732 = P14_24500; ({ const Value t47733[] = {Value((num(a2_24502) - (0.4 * k_24505))), Value(0.0), Value((0.8 * k_24505)), Value((0.25 * k_24505)), ({ const Value t47734[] = {G.CREAM3_2216}; call(mat5_24501, undefined, t47734, uint32_t(1)); })}; invoke(t47732, NM(204), SITE(30111), t47733, uint32_t(5)); }); });
(void)({ const Value t47735 = P14_24500; ({ const Value t47736[] = {listed({listed({f2830((-0.1), 0.25, a2_24502, k_24505), f2830((-0.05), 0.7, a2_24502, k_24505)}), listed({f2830(0.12, 0.25, a2_24502, k_24505), f2830(0.05, 0.7, a2_24502, k_24505)})}), ({ const Value t47737[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_24501, undefined, t47737, uint32_t(1)); }), Value(1.6)}; invoke(t47735, NM(205), SITE(30112), t47736, uint32_t(3)); }); });
(void)({ const Value t47738 = P14_24500; ({ const Value t47739[] = {listed({f2830(0.3, 1.25, a2_24502, k_24505), f2830(0.1, 0.6, a2_24502, k_24505), ({ Arr* t47740 = array(2); spread(t47740, f2830((-0.4), 0.55, a2_24502, k_24505)); spread(t47740, f2830((-0.45), 1.0, a2_24502, k_24505)); Value{t47740}; }), ({ Arr* t47741 = array(2); spread(t47741, f2830((-0.9), 1.1, a2_24502, k_24505)); spread(t47741, f2830((-0.8), 1.7, a2_24502, k_24505)); Value{t47741}; }), ({ Arr* t47742 = array(2); spread(t47742, f2830((-0.4), 1.5, a2_24502, k_24505)); spread(t47742, f2830((-0.3), 1.15, a2_24502, k_24505)); Value{t47742}; }), ({ Arr* t47743 = array(2); spread(t47743, f2830(0.0, 1.1, a2_24502, k_24505)); spread(t47743, f2830(0.1, 1.65, a2_24502, k_24505)); Value{t47743}; }), f2830(0.4, 1.7, a2_24502, k_24505)}), ({ const Value t47744[] = {q2_24506}; call(mat5_24501, undefined, t47744, uint32_t(1)); })}; invoke(t47738, NM(456), SITE(30113), t47739, uint32_t(2)); }); });
(void)({ const Value t47745 = P14_24500; ({ const Value t47746[] = {add(a2_24502, Value((0.24 * k_24505))), Value((1.68 * k_24505)), Value((0.17 * k_24505)), ({ const Value t47747[] = {q2_24506}; call(mat5_24501, undefined, t47747, uint32_t(1)); })}; invoke(t47745, NM(207), SITE(30114), t47746, uint32_t(4)); }); });
(void)({ const Value t47748 = P14_24500; ({ const Value t47749[] = {listed({f2830(0.12, 1.82, a2_24502, k_24505), f2830(0.16, 2.0, a2_24502, k_24505), f2830(0.24, 1.86, a2_24502, k_24505), f2830(0.32, 2.0, a2_24502, k_24505), f2830(0.38, 1.8, a2_24502, k_24505)}), ({ const Value t47750[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_24501, undefined, t47750, uint32_t(1)); })}; invoke(t47748, NM(203), SITE(30115), t47749, uint32_t(2)); }); });
(void)({ const Value t47751 = P14_24500; ({ const Value t47752[] = {listed({f2830(0.38, 1.72, a2_24502, k_24505), f2830(0.56, 1.64, a2_24502, k_24505), f2830(0.38, 1.6, a2_24502, k_24505)}), ({ const Value t47753[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_24501, undefined, t47753, uint32_t(1)); })}; invoke(t47751, NM(203), SITE(30116), t47752, uint32_t(2)); }); });
return undefined;
}
// r 80359
Value f2840(double n3_24603, double i_24587) { Globals& G = *now_; 
return ({ const Value t48032[] = {Value(i_24587), Value(n3_24603), Value(91.0)}; call(G.hash_29, undefined, t48032, uint32_t(3)); });
}
// much2 81512
Value w2847(const Call& c) { (void)c;      
return Value(1.0);
}
// y 83389
Value f2904(double X_25083, Value K_25070, Value Q_25071, double drop2_25074, Value z_25072) { 
return ({ const Value t49101 = K_25070; ({ const Value t49102[] = {Value((num(({ const Value t49103 = Q_25071; ({ const Value t49104[] = {Value(X_25083)}; invoke(t49103, NM(336), SITE(31039), t49104, uint32_t(1)); }); })) - drop2_25074)), z_25072}; invoke(t49101, NM(261), SITE(31040), t49102, uint32_t(2)); }); });
}
// put2 85046
Value f3096(Value E2_26226, Value key7_26227, Value x_26228, Value y_26229, double w_26230, double h4_26231, double a2_26232, Value draw4_26233) { 
if ((((((a2_26232 < 0.01) || ({ Value t51863 = add(x_26228, Value((w_26230 / 2.0))); less(t51863, get(get(E2_26226, NM(204), SITE(32760)), NM(0), SITE(32761)), 0); })) || ({ double t51864 = (num(x_26228) - (w_26230 / 2.0)); less(Value(t51864), get(E2_26226, NM(264), SITE(32762)), 1); })) || ({ double t51866 = (num(y_26229) - (h4_26231 / 2.0)); less(Value(t51866), ({ Value t51865 = get(get(E2_26226, NM(204), SITE(32763)), NM(33), SITE(32764)); add(t51865, get(get(E2_26226, NM(204), SITE(32765)), NM(155), SITE(32766))); }), 1); })) || ({ Value t51867 = add(y_26229, Value((h4_26231 / 2.0))); less(t51867, get(get(E2_26226, NM(204), SITE(32767)), NM(33), SITE(32768)), 0); }))) {
return undefined;
}
Value q2_26234 = f3095(E2_26226, key7_26227, w_26230, h4_26231, draw4_26233);
if (!truthy(q2_26234)) {
return undefined;
}
const Value t51868 = E2_26226; needObject(t51868); Value c2_26235 = get(t51868, NM(99), SITE(32769)); Value o_26236 = get(c2_26235, NM(151), SITE(32770));
(void)({ const double t51869 = (num(o_26236) * a2_26232); set(c2_26235, NM(151), Value(t51869), SITE(32771)); t51869; });
(void)({ const Value t51870 = c2_26235; ({ const Value t51871[] = {q2_26234, Value((num(x_26228) - (w_26230 / 2.0))), Value((num(y_26229) - (h4_26231 / 2.0))), Value(w_26230), Value(h4_26231)}; invoke(t51870, NM(152), SITE(32772), t51871, uint32_t(5)); }); });
(void)({ const Value t51872 = o_26236; set(c2_26235, NM(151), t51872, SITE(32773)); t51872; });
return undefined;
}
// function 88770
Value w3226(const Call& c) { (void)c;     Value q2_27321 = c[0]; 
return Value((truthy(get(q2_27321, NM(1595), SITE(34224))) ? 1.0 : 0.0));
}
// behindCity 90334
Value f3373(Value K_28474, Value flat9_28475) { Globals& G = *now_; if (missing(flat9_28475)) flat9_28475 = Value(false); 
Value l_28476 = ({ const Value t56943 = listed({Value((num(get(K_28474, NM(88), SITE(35629))) - 40.0)), get(K_28474, NM(81), SITE(35630)), add(get(K_28474, NM(89), SITE(35631)), Value(40.0))}); ({ const Value t56944[] = {Value(function(w3374, "", 1, {K_28474}, 2))}; invoke(t56943, NM(41), SITE(35632), t56944, uint32_t(1)); }); }); Value has8_28477 = Value(function(w3375, "has8", 0, {l_28476}, 2));
if (truthy(({ const Value t56945[] = {TX(1768)}; call(has8_28477, undefined, t56945, uint32_t(1)); }))) {
(void)({ double t56946 = G.FZ_2692; Value t56947 = listed({TX(1768)}); f3264(K_28474, t56946, 15.0, t56947, get(G.cellOf_2721, NM(546), SITE(35633)), undefined); });
}
if (truthy(({ const Value t56948[] = {TX(301)}; call(has8_28477, undefined, t56948, uint32_t(1)); }))) {
{
(void)({ double t56949 = G.FZ_2692; Value t56950 = listed({TX(301)}); f3264(K_28474, t56949, 38.0, t56950, G.plazaCell_5786, made(SHAPE(522), {Value(function(w3377, "skip", 2, {}, 2))})); });
if (truthy(flat9_28475)) {
return undefined;
}
(void)f3381(K_28474);
(void)f3338(K_28474, Value(function(w3378, "", 1, {K_28474}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t56951[] = {TX(2065)}; call(has8_28477, undefined, t56951, uint32_t(1)); }))) {
(void)({ double t56952 = G.FZ_2692; Value t56953 = listed({TX(2065)}); f3264(K_28474, t56952, 14.0, t56953, get(G.cellOf_2721, NM(1609), SITE(35634)), undefined); });
}
if (truthy(({ const Value t56954[] = {TX(2066)}; call(has8_28477, undefined, t56954, uint32_t(1)); }))) {
(void)({ double t56955 = G.FZ_2692; Value t56956 = listed({TX(2066)}); f3264(K_28474, t56955, 12.0, t56956, get(G.cellOf_2721, NM(1610), SITE(35635)), undefined); });
}
if (truthy(({ const Value t56957[] = {TX(1763)}; call(has8_28477, undefined, t56957, uint32_t(1)); }))) {
(void)({ double t56958 = G.FZ_2692; Value t56959 = listed({TX(1763)}); f3264(K_28474, t56958, 15.0, t56959, get(G.cellOf_2721, NM(1611), SITE(35636)), undefined); });
}
if (truthy(flat9_28475)) {
return undefined;
}
if (truthy(({ const Value t56960[] = {TX(2064)}; call(has8_28477, undefined, t56960, uint32_t(1)); }))) {
(void)f3352(K_28474);
}
if (truthy(({ const Value t56961[] = {TX(2066), TX(1763), TX(2065)}; call(has8_28477, undefined, t56961, uint32_t(3)); }))) {
(void)f3362(K_28474);
}
return undefined;
}
// function 91333
Value w3450(const Call& c) { (void)c;   const Value a2_29085 = c.fn->held_()[0];  Value e_29088 = c[0]; 
return listed({listed({Value((num(a2_29085) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_29088)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_29085) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_29088)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 92386
Value w3467(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29182 = c.fn->held_()[0];  Value X_29196 = c[0]; 
return ({ const Value t59148[] = {K_29182, X_29196}; call(G.deckAt_2774, undefined, t59148, uint32_t(2)); });
}
// lo 95516
double f3519(Value p_29589) { 
return ((-num(get(p_29589, NM(1628), SITE(37038)))) - 0.5);
}
Value w3519(const Call& c) { (void)c;  return Value(f3519(c[0])); }
// function 98272
Value w3624(const Call& c) { (void)c;   const Value q2_30257 = c.fn->held_()[0];  Value y2_30277 = c[0]; Value i_30278 = c[1]; Value l_30279 = c[2]; 
return Value((!truthy(i_30278) || ({ double t61384 = (num(y2_30277) - num(element(l_30279, (num(i_30278) - 1.0)))); (t61384 > ((num(get(q2_30257, NM(155), SITE(38286))) * 0.012) + 0.02)); })));
}
// function 98412
Value w3661(const Call& c) { (void)c;   Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_30415 = num(c.fn->held_()[2]);  Value q2_30444 = c[0]; 
return listed({element(q2_30444, 0.0), element(q2_30444, 1.0), add(add(B8_30149->v, D9_30150->v), Value(o_30415))});
}
// function 98685
Value w3695(const Call& c) { (void)c;     Value s2_30633 = c[0]; 
return Value(!truthy(get(s2_30633, NM(1108), SITE(38659))));
}
// sheet 98773
Value w3712(const Call& c) { (void)c;   const Value at11_30745 = c.fn->held_()[0]; const Value ex_30743 = c.fn->held_()[1]; const Value eb_30744 = c.fn->held_()[2];  Value x_30750 = c[0]; Value b_30751 = c[1]; 
return f3710(x_30750, Value(0.0), b_30751, ex_30743, eb_30744);
}
// gap 99122
Value f3752(Value x_30998, Value X_30999, Value Y_31000, double W6_31001, Value pos_31002) { Globals& G = *now_; 
double a2_31004 = f3753(Value(0.0), X_30999, W6_31001); double b_31005 = f3753(Value(G.WIDE7_3034), X_30999, W6_31001); double p_31006 = f3753(pos_31002, X_30999, W6_31001); bool in__31007 = (less(pos_31002, Value((-G.EARLY_3035)), 3) && less(pos_31002, Value(G.WIDE7_3034), 0)); Value c2_31008 = (in__31007 ? TX(2256) : (less(pos_31002, Value(G.WIDE7_3034), 3) ? get(G.C_113, NM(1067), SITE(38988)) : get(G.C_113, NM(60), SITE(38989))));
(void)({ const Value t62259 = TX(2266); set(x_30998, NM(49), t62259, SITE(38990)); t62259; });
(void)({ const Value t62260 = x_30998; invoke(t62260, NM(132), SITE(38991), nullptr, uint32_t(0)); });
(void)({ const Value t62261 = x_30998; ({ const Value t62262[] = {Value(((num(X_30999) - W6_31001) - 8.0)), Value((num(Y_31000) - 25.0)), Value((W6_31001 + 16.0)), Value(41.0), Value(6.0)}; invoke(t62261, NM(1468), SITE(38992), t62262, uint32_t(5)); }); });
(void)({ const Value t62263 = x_30998; invoke(t62263, NM(134), SITE(38993), nullptr, uint32_t(0)); });
(void)({ const Value t62264 = TX(2254); set(x_30998, NM(49), t62264, SITE(38994)); t62264; });
(void)({ const Value t62265 = x_30998; ({ const Value t62266[] = {Value((num(X_30999) - W6_31001)), Y_31000, Value(W6_31001), Value(3.0)}; invoke(t62265, NM(235), SITE(38995), t62266, uint32_t(4)); }); });
(void)({ const Value t62267 = c2_31008; set(x_30998, NM(49), t62267, SITE(38996)); t62267; });
(void)({ const Value t62268 = x_30998; ({ const Value t62269[] = {Value((num(X_30999) - W6_31001)), Y_31000, Value(Jmax(0.0, ((p_31006 - num(X_30999)) + W6_31001))), Value(3.0)}; invoke(t62268, NM(235), SITE(38997), t62269, uint32_t(4)); }); });
(void)({ const Value t62270 = (in__31007 ? TX(2256) : TX(2267)); set(x_30998, NM(49), t62270, SITE(38998)); t62270; });
(void)({ const Value t62271 = x_30998; ({ const Value t62272[] = {Value(a2_31004), Value((num(Y_31000) - 4.0)), Value((b_31005 - a2_31004)), Value(11.0)}; invoke(t62271, NM(235), SITE(38999), t62272, uint32_t(4)); }); });
(void)({ const Value t62273 = x_30998; invoke(t62273, NM(132), SITE(39000), nullptr, uint32_t(0)); });
(void)({ const Value t62274 = x_30998; ({ const Value t62275[] = {Value((p_31006 + 5.0)), add(Y_31000, Value(1.5))}; invoke(t62274, NM(139), SITE(39001), t62275, uint32_t(2)); }); });
(void)({ const Value t62276 = x_30998; ({ const Value t62277[] = {Value((p_31006 - 6.0)), Value((num(Y_31000) - 5.0))}; invoke(t62276, NM(138), SITE(39002), t62277, uint32_t(2)); }); });
(void)({ const Value t62278 = x_30998; ({ const Value t62279[] = {Value((p_31006 - 6.0)), add(Y_31000, Value(8.0))}; invoke(t62278, NM(138), SITE(39003), t62279, uint32_t(2)); }); });
(void)({ const Value t62280 = x_30998; invoke(t62280, NM(137), SITE(39004), nullptr, uint32_t(0)); });
(void)({ const Value t62281 = TX(1341); set(x_30998, NM(49), t62281, SITE(39005)); t62281; });
(void)({ const Value t62282 = x_30998; invoke(t62282, NM(134), SITE(39006), nullptr, uint32_t(0)); });
(void)({ const Value t62283 = TX(2268); set(x_30998, NM(131), t62283, SITE(39007)); t62283; });
(void)({ const double t62284 = 1.0; set(x_30998, NM(135), Value(t62284), SITE(39008)); t62284; });
(void)({ const Value t62285 = x_30998; invoke(t62285, NM(136), SITE(39009), nullptr, uint32_t(0)); });
(void)({ const Value t62287 = ({ const Value t62286[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t62286, uint32_t(2)); }); set(x_30998, NM(48), t62287, SITE(39010)); t62287; });
(void)({ const Value t62288 = c2_31008; set(x_30998, NM(49), t62288, SITE(39011)); t62288; });
(void)({ const Value t62289 = x_30998; ({ const Value t62290[] = {(in__31007 ? TX(2269) : (less(pos_31002, Value(0.0), 1) ? glue({({ const Value t62291 = G.U_107; ({ const Value t62292[] = {TX(2270), pos_31002, Value(1.0)}; invoke(t62291, NM(81), SITE(39012), t62292, uint32_t(3)); }); }), TX(2271)}) : glue({({ const Value t62293 = G.U_107; ({ const Value t62294[] = {TX(2270), Value((-num(pos_31002))), Value(1.0)}; invoke(t62293, NM(81), SITE(39013), t62294, uint32_t(3)); }); }), TX(2272)}))), Value((num(X_30999) - W6_31001)), Value((num(Y_31000) - 9.0))}; invoke(t62289, NM(53), SITE(39014), t62290, uint32_t(3)); }); });
return undefined;
}
// function 99927
Value w3803(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_31340 = c.fn->held_()[0];  Value v_31365 = c[0]; 
return ({ const Value t62969[] = {add(v_31365, Value((0.25 * num(({ const Value t62970 = get(get(get(A3_31340, NM(956), SITE(39355)), NM(190), SITE(39356)), NM(179), SITE(39357)); truthy(t62970) ? t62970 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t62969, uint32_t(3)); });
}
// function 102629
Value w3995(const Call& c) { (void)c;   const Value a2_32413 = c.fn->held_()[0];  Value v_32419 = c[0]; Value i_32420 = c[1]; 
return Value((num(v_32419) - num(element(a2_32413, i_32420))));
}
// monowheel 107159
Value f4088(Value P14_32846, double front5_32847) { Globals& G = *now_; 
double r_32848 = 98.0; Value d_32849 = ({ const Value t65659[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_32848)), Value(7.5)}; call(G.bx_3162, undefined, t65659, uint32_t(5)); });
Value b_32850 = ({ const Value t65660[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3161, undefined, t65660, uint32_t(6)); });
if (!truthy(get(get(P14_32846, NM(80), SITE(40676)), NM(514), SITE(40677)))) {
{
Value c2_32851 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t65661 = P14_32846; ({ const Value t65662[] = {TX(2351), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t65661, NM(1709), SITE(40678), t65662, uint32_t(4)); }); });
(void)({ const Value t65663 = P14_32846; ({ const Value t65664[] = {({ const Value t65665[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3162, undefined, t65665, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t65663, NM(169), SITE(40679), t65664, uint32_t(2)); }); });
(void)({ const Value t65666 = P14_32846; ({ const Value t65667[] = {({ const Value t65668[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3161, undefined, t65668, uint32_t(4)); }), c2_32851}; invoke(t65666, NM(169), SITE(40680), t65667, uint32_t(2)); }); });
(void)({ const Value t65669 = P14_32846; ({ const Value t65670[] = {TX(2352), Value(8.0), c2_32851, Value(1.0)}; invoke(t65669, NM(1709), SITE(40681), t65670, uint32_t(4)); }); });
(void)({ const Value t65671 = P14_32846; ({ const Value t65672[] = {({ const Value t65673[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3163, undefined, t65673, uint32_t(3)); }), TX(2304)}; invoke(t65671, NM(169), SITE(40682), t65672, uint32_t(2)); }); });
}
}
(void)({ const Value t65674 = P14_32846; ({ const Value t65675[] = {b_32850, TX(1430)}; invoke(t65674, NM(154), SITE(40683), t65675, uint32_t(2)); }); });
(void)({ const Value t65676 = P14_32846; ({ const Value t65677[] = {b_32850, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t65676, NM(192), SITE(40684), t65677, uint32_t(4)); }); });
(void)({ const Value t65678 = P14_32846; ({ const Value t65679[] = {b_32850, Value(0.6), TX(2299), Value(0.7)}; invoke(t65678, NM(156), SITE(40685), t65679, uint32_t(4)); }); });
if (!truthy(get(get(P14_32846, NM(80), SITE(40686)), NM(514), SITE(40687)))) {
{
(void)({ const Value t65680 = P14_32846; ({ const Value t65681[] = {({ const Value t65682[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65682, uint32_t(4)); }), TX(2349)}; invoke(t65680, NM(154), SITE(40688), t65681, uint32_t(2)); }); });
if (truthy(front5_32847)) {
(void)({ const Value t65683 = P14_32846; ({ const Value t65684[] = {({ const Value t65685[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3163, undefined, t65685, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t65683, NM(154), SITE(40689), t65684, uint32_t(2)); }); });
}
(void)({ const Value t65686 = P14_32846; ({ const Value t65687[] = {({ const Value t65688[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65688, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t65686, NM(192), SITE(40690), t65687, uint32_t(4)); }); });
(void)({ const Value t65689 = P14_32846; ({ const Value t65690[] = {({ const Value t65691[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65691, uint32_t(4)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t65689, NM(156), SITE(40691), t65690, uint32_t(4)); }); });
}
}
(void)({ const Value t65692 = P14_32846; ({ const Value t65693[] = {d_32849, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t65692, NM(154), SITE(40692), t65693, uint32_t(2)); }); });
(void)({ const Value t65694 = P14_32846; ({ const Value t65695[] = {d_32849, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1551), Value(0.1)}), listed({Value(0.7), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t65694, NM(1708), SITE(40693), t65695, uint32_t(4)); }); });
{ double y_32852 = 8.0;
for (; (y_32852 < 192.0); (void)(y_32852 = (y_32852 + 9.0))) {
(void)({ const Value t65697 = P14_32846; ({ const Value t65698[] = {glue({TX(2353), Value(y_32852), TX(2316), Value((y_32852 + 4.0)), TX(2354), Value(y_32852)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t65697, NM(156), SITE(40694), t65698, uint32_t(4)); }); });
} }
(void)({ const Value t65699 = P14_32846; ({ const Value t65700[] = {d_32849, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65699, NM(192), SITE(40695), t65700, uint32_t(4)); }); });
(void)({ const Value t65701 = P14_32846; ({ const Value t65702[] = {d_32849, Value(0.7), TX(1408), Value(0.8)}; invoke(t65701, NM(156), SITE(40696), t65702, uint32_t(4)); }); });
(void)({ const Value t65703 = P14_32846; ({ const Value t65704[] = {({ const Value t65705[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3162, undefined, t65705, uint32_t(5)); }), TX(1408)}; invoke(t65703, NM(169), SITE(40697), t65704, uint32_t(2)); }); });
if (truthy(front5_32847)) {
(void)({ const Value t65706 = P14_32846; ({ const Value t65707[] = {TX(166), ({ const Value t65708[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3162, undefined, t65708, uint32_t(5)); })}; invoke(t65706, NM(217), SITE(40698), t65707, uint32_t(2)); }); });
} else {
(void)({ const Value t65709 = P14_32846; ({ const Value t65710[] = {TX(23), ({ const Value t65711[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3162, undefined, t65711, uint32_t(5)); })}; invoke(t65709, NM(217), SITE(40699), t65710, uint32_t(2)); }); });
}
(void)({ const Value t65712 = P14_32846; ({ const Value t65713[] = {TX(1711), ({ const Value t65714[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3162, undefined, t65714, uint32_t(5)); })}; invoke(t65712, NM(217), SITE(40700), t65713, uint32_t(2)); }); });
return undefined;
}
// limb5 128125
Value f4174(Value c2_33371, double w_33372, Value x02_33373, Value y02_33374, Value x12_33375, Value y12_33376, Value x2_33377, Value y2_33378, Value tint4_33379, Value fill_33380) { Globals& G = *now_; 
bool thin2_33381 = less(G.Fk_3864, Value(14.0), 0);
(void)({ const Value t66756 = c2_33371; invoke(t66756, NM(132), SITE(41267), nullptr, uint32_t(0)); });
(void)({ const Value t66757 = c2_33371; ({ const Value t66758[] = {x02_33373, y02_33374}; invoke(t66757, NM(139), SITE(41268), t66758, uint32_t(2)); }); });
(void)({ const Value t66759 = c2_33371; ({ const Value t66760[] = {x12_33375, y12_33376}; invoke(t66759, NM(138), SITE(41269), t66760, uint32_t(2)); }); });
(void)({ const Value t66761 = c2_33371; ({ const Value t66762[] = {x2_33377, y2_33378}; invoke(t66761, NM(138), SITE(41270), t66762, uint32_t(2)); }); });
(void)({ const double t66763 = (less(G.Fk_3864, Value(11.0), 0) ? Jmax(1.1, ((w_33372 * num(G.Fk_3864)) + 0.5)) : Jmax((thin2_33381 ? 2.2 : 3.0), ((w_33372 * num(G.Fk_3864)) + 1.7))); set(c2_33371, NM(135), Value(t66763), SITE(41271)); t66763; });
(void)({ const Value t66764 = (less(G.Fk_3864, Value(11.0), 0) ? fill_33380 : tint4_33379); set(c2_33371, NM(131), t66764, SITE(41272)); t66764; });
(void)({ const Value t66765 = c2_33371; invoke(t66765, NM(136), SITE(41273), nullptr, uint32_t(0)); });
if (less(G.Fk_3864, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t66766 = Jmax((thin2_33381 ? 0.7 : 1.0), (w_33372 * num(G.Fk_3864))); set(c2_33371, NM(135), Value(t66766), SITE(41274)); t66766; });
(void)({ const Value t66767 = fill_33380; set(c2_33371, NM(131), t66767, SITE(41275)); t66767; });
(void)({ const Value t66768 = c2_33371; invoke(t66768, NM(136), SITE(41276), nullptr, uint32_t(0)); });
return undefined;
}
// function 130841
Value w4196(const Call& c) { (void)c;   const Value x_33536 = c.fn->held_()[0]; const Value o_33564 = c.fn->held_()[1]; const Value cx_33539 = c.fn->held_()[2]; const Value k_33538 = c.fn->held_()[3]; const Value cy_33540 = c.fn->held_()[4];  const Value t67255 = listOf(c[0]); Value a2_33568 = element(t67255, 0.0); Value b_33569 = element(t67255, 1.0); Value i_33570 = c[1]; 
return ({ const Value t67256 = x_33536; const Value t67257 = element(t67256, (truthy(i_33570) ? TX(87) : TX(88))); ({ Arr* t67258 = array(1); spread(t67258, ({ Value t67259 = add(a2_33568, o_33564); f4194(t67259, Value((num(b_33569) - num(o_33564))), cx_33539, k_33538, cy_33540); })); const Value t67258r = call(t67257, t67256, t67258->a, uint32_t(t67258->n)); keep(t67258); t67258r; }); });
}
// function 130888
Value w4199(const Call& c) { (void)c;     Value v_33609 = c[0]; 
return Value((num(v_33609) * 0.92));
}
// answer3 139685
Value f4274(Value s2_34014, Value q2_34015, Value yes_34016, Box* stamp3_33889, Box* note2_33882, Box* a2_33903, Box* own8_33890, Box* cash3_33884, Box* pay2_33883, Box* worth3_33916, Box* bodily_33937, Box* show3_33918, Box* money2_33909, Box* between6_33893, Box* known4_33887, Box* OWNED2_33936, Box* makeCar2_33904, Box* pick7_33894, Box* carName2_33899, Box* low9_33908, Box* FAULTS2_33879) { Globals& G = *now_; 
if (equal(get(q2_34015, NM(107), SITE(42161)), TX(2586))) {
{
if (truthy(yes_34016)) {
(void)f4307(s2_34014, get(q2_34015, NM(1065), SITE(42162)), MISSING);
} else {
(void)({ Value t67970 = ({ const Value t67968 = get(s2_34014, NM(1815), SITE(42165)); Value t67967 = get(t67968, NM(1828), SITE(42163)); if (!truthy(t67967)) { t67967 = Value(object()); set(t67968, NM(1828), t67967, SITE(42164)); } t67967; }); Value t67971 = get(q2_34015, NM(1065), SITE(42166)); ({ const Value t67969 = add(({ const Value t67966[] = {s2_34014}; call(stamp3_33889->v, undefined, t67966, uint32_t(1)); }), Value(7.0)); put(t67970, t67971, t67969); t67969; }); });
}
if (truthy(yes_34016)) {
(void)({ const Value t67972[] = {s2_34014, glue({TX(2587), ({ const Value t67973[] = {get(({ Value t67974 = G.KITS_161; element(t67974, get(q2_34015, NM(1065), SITE(42167))); }), NM(31), SITE(42168))}; call(a2_33903->v, undefined, t67973, uint32_t(1)); }), TX(2588), get(({ Value t67975 = G.KITS_161; element(t67975, get(q2_34015, NM(1065), SITE(42169))); }), NM(112), SITE(42170)), TX(2589)})}; call(note2_33882->v, undefined, t67972, uint32_t(2)); });
}
return undefined;
}
}
Value d_34017 = get(get(s2_34014, NM(1815), SITE(42171)), NM(1818), SITE(42172));
if (!truthy(d_34017)) {
return undefined;
}
Value D9_34018 = ({ Value t67976 = G.DOOMED_162; element(t67976, get(d_34017, NM(107), SITE(42173))); });
if (truthy(({ const bool t67977 = equal(get(q2_34015, NM(107), SITE(42174)), TX(2590)); !t67977 ? Value(t67977) : yes_34016; }))) {
{
(void)({ const Value t67978 = TX(2591); set(d_34017, NM(1459), t67978, SITE(42175)); t67978; });
(void)({ const Value t67979 = made(SHAPE(630), {TX(2592), get(d_34017, NM(107), SITE(42176)), TX(2593), get(D9_34018, NM(1830), SITE(42177)), listed({TX(2594), TX(2595)}), listed({TX(2596), TX(2597)})}); set(s2_34014, NM(735), t67979, SITE(42178)); t67979; });
return undefined;
}
}
if (truthy(({ const bool t67980 = equal(get(q2_34015, NM(107), SITE(42179)), TX(2592)); !t67980 ? Value(t67980) : yes_34016; }))) {
{
Value c2_34019 = ({ const Value t67981[] = {s2_34014, get(d_34017, NM(1), SITE(42180))}; call(own8_33890->v, undefined, t67981, uint32_t(2)); });
(void)({ const Value t67982[] = {s2_34014, get(D9_34018, NM(452), SITE(42181))}; call(cash3_33884->v, undefined, t67982, uint32_t(2)); });
(void)({ const Value t67983[] = {s2_34014, Value((-num(get(D9_34018, NM(452), SITE(42182))))), TX(2598)}; call(pay2_33883->v, undefined, t67983, uint32_t(3)); });
(void)f4326(c2_34019, bodily_33937, OWNED2_33936, FAULTS2_33879);
(void)({ const Value t67985 = ({ const Value t67984[] = {c2_34019}; call(worth3_33916->v, undefined, t67984, uint32_t(1)); }); set(c2_34019, NM(1091), t67985, SITE(42183)); t67985; });
(void)({ const Value t67986 = global(NM(2), SITE(42184)); ({ const Value t67987[] = {c2_34019, made(SHAPE(631), {get(D9_34018, NM(897), SITE(42185)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_34019, NM(1800), SITE(42186))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_34017, NM(107), SITE(42187)), add(({ const Value t67988[] = {s2_34014}; call(stamp3_33889->v, undefined, t67988, uint32_t(1)); }), Value(1.0)), get(D9_34018, NM(508), SITE(42188))})}; invoke(t67986, NM(400), SITE(42189), t67987, uint32_t(2)); }); });
(void)({ const Value t67991 = ({ const Value t67989 = get(c2_34019, NM(1801), SITE(42190)); ({ const Value t67990[] = {bodily_33937->v}; invoke(t67989, NM(4), SITE(42191), t67990, uint32_t(1)); }); }); set(c2_34019, NM(1801), t67991, SITE(42192)); t67991; });
(void)eraseName(c2_34019, NM(150));
(void)eraseName(get(c2_34019, NM(506), SITE(42193)), NM(1803));
(void)({ const Value t67994 = ({ const Value t67992 = get(s2_34014, NM(1825), SITE(42194)); ({ const Value t67993[] = {Value(function(w4275, "", 1, {c2_34019}, 2))}; invoke(t67992, NM(4), SITE(42195), t67993, uint32_t(1)); }); }); set(s2_34014, NM(1825), t67994, SITE(42196)); t67994; });
(void)({ const Value t67995 = TX(643); set(d_34017, NM(1459), t67995, SITE(42197)); t67995; });
(void)({ const Value t67996[] = {s2_34014, TX(2599), get(D9_34018, NM(31), SITE(42198)), get(D9_34018, NM(18), SITE(42199)), listed({TX(1091), TX(2600), TX(2601)}), Value(6.0), Value(true)}; call(show3_33918->v, undefined, t67996, uint32_t(7)); });
(void)({ const Value t67997[] = {s2_34014, glue({TX(2602), ({ const Value t67998[] = {get(D9_34018, NM(452), SITE(42200))}; call(money2_33909->v, undefined, t67998, uint32_t(1)); }), TX(2603), get(D9_34018, NM(112), SITE(42201)), TX(2604)})}; call(note2_33882->v, undefined, t67997, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_34015, NM(107), SITE(42202)), TX(2605))) {
{
(void)({ Value t67999 = get(d_34017, NM(107), SITE(42203)); f4271(s2_34014, t67999, get(d_34017, NM(1), SITE(42204)), own8_33890, makeCar2_33904, between6_33893, pick7_33894, worth3_33916, stamp3_33889, note2_33882, carName2_33899, low9_33908); });
return undefined;
}
}
(void)({ const Value t68000 = TX(2606); set(d_34017, NM(1459), t68000, SITE(42205)); t68000; });
(void)({ const Value t68004 = ({ Value t68003 = add(({ const Value t68001[] = {s2_34014}; call(stamp3_33889->v, undefined, t68001, uint32_t(1)); }), Value(3.0)); add(t68003, Value(std::floor(num(({ const Value t68002[] = {s2_34014, Value(0.0), Value(3.0)}; call(between6_33893->v, undefined, t68002, uint32_t(3)); }))))); }); set(d_34017, NM(6), t68004, SITE(42206)); t68004; });
(void)({ const Value t68005[] = {s2_34014, Value(0.5)}; call(known4_33887->v, undefined, t68005, uint32_t(2)); });
(void)({ const Value t68006[] = {s2_34014, glue({TX(2607), get(D9_34018, NM(112), SITE(42207)), TX(2608)}), TX(2609)}; call(note2_33882->v, undefined, t68006, uint32_t(3)); });
return undefined;
}
Value w4274(const Call& c) { (void)c; Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_33903 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33884 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_33916 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_33937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show3_33918 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_33909 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_33893 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_33887 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_33936 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_33904 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_33894 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_33899 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_33908 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4274(c[0], c[1], c[2], stamp3_33889, note2_33882, a2_33903, own8_33890, cash3_33884, pay2_33883, worth3_33916, bodily_33937, show3_33918, money2_33909, between6_33893, known4_33887, OWNED2_33936, makeCar2_33904, pick7_33894, carName2_33899, low9_33908, FAULTS2_33879)); }
// function 139776
Value w4285(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34046 = c.fn->held_()[0]; const Value s2_34045 = c.fn->held_()[1];  Value k2_34054 = c[0]; 
return Value(((({ Value t68106 = get(element(G.KITS_161, k2_34054), NM(31), SITE(42317)); equal(t68106, get(c2_34046, NM(78), SITE(42318))); }) && !truthy(element(f4311(s2_34045), k2_34054))) && f4312(s2_34045, k2_34054)));
}
// start3 139458
Value f4328(Value s2_34163, Value c2_34164, Value e_34165, Box* bodily_33937, Box* OWNED2_33936, Box* FAULTS2_33879) { 
(void)f4326(c2_34164, bodily_33937, OWNED2_33936, FAULTS2_33879);
(void)({ const Value t68383 = ({ const Value t68381 = get(s2_34163, NM(1825), SITE(42623)); ({ const Value t68382[] = {Value(function(w4329, "", 1, {c2_34164}, 2))}; invoke(t68381, NM(4), SITE(42624), t68382, uint32_t(1)); }); }); set(s2_34163, NM(1825), t68383, SITE(42625)); t68383; });
(void)({ const Value t68387 = made(SHAPE(651), {get(e_34165, NM(107), SITE(42626)), e_34165, Value(array()), Value(!!truthy(({ Value t68385; t68385 = ({ const Value t68386 = get(e_34165, NM(1065), SITE(42627)); if (t68386.none()) goto L68384; get(t68386, NM(606), SITE(42628)); }); L68384: t68385; }))), Value(array())}); set(c2_34164, NM(422), t68387, SITE(42629)); t68387; });
return undefined;
}
// function 140567
Value w4444(const Call& c) { (void)c;   const Value now3_34529 = c.fn->held_()[0];  Value l_34535 = c[0]; 
return Value(less(get(l_34535, NM(837), SITE(43686)), now3_34529, 3));
}
// function 141676
Value w4482(const Call& c) { (void)c;     Value c2_34667 = c[0]; 
return add(TX(3036), c2_34667);
}
// row7 142579
Value f4588(Value r_35022, Value s2_34982) { Globals& G = *now_; 
return ({ const Value t71629[] = {get(get(r_35022, NM(524), SITE(45706)), NM(18), SITE(45707)), listed({TX(3372), get(get(r_35022, NM(524), SITE(45708)), NM(167), SITE(45709))}), made(SHAPE(739), {({ const Value t71630[] = {get(r_35022, NM(524), SITE(45710)), s2_34982}; call(G.shortly_4354, undefined, t71630, uint32_t(2)); }), get(r_35022, NM(1963), SITE(45711)), get(r_35022, NM(820), SITE(45712))})}; call(G.go_4360, undefined, t71629, uint32_t(3)); });
}
Value w4588(const Call& c) { (void)c; const Value s2_34982 = c.fn->held_()[0]; return Value(f4588(c[0], s2_34982)); }
// function 142579
Value w4589(const Call& c) { (void)c;     Value r_35023 = c[0]; 
return Value(!truthy(get(r_35023, NM(820), SITE(45713))));
}
// function 143575
Value w4666(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35286 = c[0]; 
return ({ const Value t72245[] = {p3_35286}; call(G.can4_3751, undefined, t72245, uint32_t(1)); });
}
// function 144425
Value w4714(const Call& c) { Globals& G = *now_; (void)c;   const Value X_35483 = c.fn->held_()[0]; const Value y_35492 = c.fn->held_()[1]; const double v_35491 = num(c.fn->held_()[2]); const double d_35484 = num(c.fn->held_()[3]); const Value G14_35481 = c.fn->held_()[4]; const Value show3_35493 = c.fn->held_()[5]; const Value x_35487 = c.fn->held_()[6]; const bool clu_35488 = truthy(c.fn->held_()[7]); const Value t_35490 = c.fn->held_()[8];  Value p_35497 = c[0]; 
(void)({ const Value t72673 = p_35497; ({ const Value t72674[] = {X_35483, Value(0.0), Value(function(w4715, "", 1, {y_35492, Value(v_35491)}, 2)), Value(0.0), Value((-d_35484)), Value(1.0)}; invoke(t72673, NM(404), SITE(46408), t72674, uint32_t(6)); }); });
(void)({ const Value t72675 = p_35497; ({ const Value t72676[] = {X_35483, y_35492, Value(function(w4716, "", 1, {G14_35481, Value(v_35491)}, 2)), Value(0.0), get(G14_35481, NM(2038), SITE(46409)), Value(1.0)}; invoke(t72675, NM(404), SITE(46410), t72676, uint32_t(6)); }); });
if (truthy(show3_35493)) {
(void)({ const Value t72677 = p_35497; ({ const Value t72678[] = {Value((num(x_35487) - (d_35484 * 0.5))), Value((G.LIE_4431 + 0.36)), Value(function(w4717, "", 1, {Value(clu_35488), t_35490}, 2)), Value((clu_35488 ? 0.0 : (0.1 * std::sin((num(t_35490) * 2.0))))), Value((clu_35488 ? 1.1 : 0.9))}; invoke(t72677, NM(404), SITE(46411), t72678, uint32_t(5)); }); });
}
return undefined;
}
// X 147122
double f4942(double q2_36218, double a2_36215) { 
return ((a2_36215 + 0.1) + (q2_36218 * 0.135));
}
// function 147145
Value w4944(const Call& c) { Globals& G = *now_; (void)c;     Value i_36232 = c[0]; 
return listed({Value((std::cos(((num(i_36232) * num(G.TAU72_4580)) / 6.0)) * 0.016)), Value((std::sin(((num(i_36232) * num(G.TAU72_4580)) / 6.0)) * 0.016))});
}
// function 147809
Value w4997(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36376 = c.fn->held_()[0]; const Value t0_36367 = c.fn->held_()[1]; const Value G14_36362 = c.fn->held_()[2]; const Value c3_36370 = c.fn->held_()[3]; const double hx7_36373 = num(c.fn->held_()[4]); const double hy2_36374 = num(c.fn->held_()[5]); const Value l_36372 = c.fn->held_()[6]; const Value c22_36369 = c.fn->held_()[7]; const Value d_36360 = c.fn->held_()[8];  Value p_36378 = c[0]; 
if (less(t_36376, add(t0_36367, Value(0.8)), 0)) {
(void)({ const Value t75242[] = {p_36378, G14_36362}; call(G.wiper_4601, undefined, t75242, uint32_t(2)); });
}
if (truthy(({ const Value t75243[] = {t_36376, add(t0_36367, Value(0.9)), c3_36370}; call(G.on6_4583, undefined, t75243, uint32_t(3)); }))) {
(void)({ const Value t75244 = p_36378; ({ const Value t75245[] = {Value(hx7_36373), Value(hy2_36374), Value(function(w4998, "", 1, {l_36372}, 2))}; invoke(t75244, NM(404), SITE(47750), t75245, uint32_t(3)); }); });
}
if (truthy(({ const Value t75247 = ({ const Value t75246[] = {t_36376, c22_36369, c3_36370}; call(G.on6_4583, undefined, t75246, uint32_t(3)); }); !truthy(t75247) ? t75247 : Value(!equal(get(d_36360, NM(107), SITE(47751)), TX(4095))); }))) {
if (equal(get(d_36360, NM(107), SITE(47752)), TX(1268))) { (void)({ const Value t75248[] = {p_36378, get(G14_36362, NM(99), SITE(47753)), Value(1.3)}; call(G.backseat_4612, undefined, t75248, uint32_t(3)); });
 } else { (void)({ const Value t75249[] = {p_36378, get(G14_36362, NM(99), SITE(47754)), Value(1.3), Value(equal(get(d_36360, NM(107), SITE(47755)), TX(4109)))}; call(G.onseat_4611, undefined, t75249, uint32_t(4)); });
 }
}
return undefined;
}
// function 148133
Value w5098(const Call& c) { (void)c;   const Value P14_36667 = c.fn->held_()[0];  Value p_36692 = c[0]; 
(void)({ const Value t75707 = p_36692; ({ const Value t75708[] = {glue({TX(2295), Value((num(get(P14_36667, NM(37), SITE(48094))) - 0.2)), TX(4147), Value((num(get(P14_36667, NM(99), SITE(48095))) - 2.7)), TX(4148), Value((num(get(P14_36667, NM(99), SITE(48096))) - 1.9)), TX(4149), get(P14_36667, NM(99), SITE(48097)), TX(4150), add(get(P14_36667, NM(264), SITE(48098)), Value(1.0)), TX(4151), Value((num(get(P14_36667, NM(37), SITE(48099))) - 0.2)), TX(3407)}), TX(4152), Value(0.0)}; invoke(t75707, NM(755), SITE(48100), t75708, uint32_t(3)); }); });
return undefined;
}
// at 151410
Value w5319(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37601 = c.fn->held_()[0]; const Value b_37602 = c.fn->held_()[1]; const double cut3_37603 = num(c.fn->held_()[2]); const Value e_37600 = c.fn->held_()[3];  Value t_37606 = c[0]; 
double j_37607 = (0.006 * std::sin((num(t_37606) * 88.0))); Value men_37608 = listed({made(SHAPE(833), {TX(2704), a2_37601, Value((-1.0)), (less(t_37606, Value(4.0), 0) ? TX(922) : TX(797)), t_37606}), made(SHAPE(833), {TX(4053), add(a2_37601, Value(1.2)), Value((-1.0)), (less(t_37606, Value(3.2), 0) ? TX(743) : TX(4078)), t_37606})});
if (!equal(b_37602, TX(2704))) {
(void)({ const Value t77397 = men_37608; ({ const Value t77398[] = {made(SHAPE(923), {b_37602, add(a2_37601, Value(0.56)), Value((-1.0)), (less(t_37606, Value(3.4), 0) ? TX(922) : TX(797)), Value(Jmax(0.0, (num(t_37606) - 3.4))), Value(1.0)})}; invoke(t77397, NM(5), SITE(49222), t77398, uint32_t(1)); }); });
}
return made(SHAPE(926), {made(SHAPE(927), {Value(1.0), Value(true), Value(j_37607)}), men_37608, made(SHAPE(809), {({ const Value t77399[] = {t_37606, Value((cut3_37603 - 0.4)), Value((cut3_37603 + 1.0))}; call(G.S35_4752, undefined, t77399, uint32_t(3)); })}), Value(function(w5320, "fx", 2, {t_37606, e_37600}, 2))});
}
// function 151450
Value w5333(const Call& c) { (void)c;   Box* n3_37668 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_37671 = c[0]; 
return ({ const Value t77463 = p2_37671; ({ const Value t77464[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t77465 = listed({TX(3786), TX(3823), TX(4317), TX(2508), TX(3855)}); element(t77465, Jmod(num(n3_37668->v), 5.0)); }), Value(0.0)}; invoke(t77463, NM(97), SITE(49256), t77464, uint32_t(6)); }); });
}
// hud 158529
Value f5443(Value t_38023) { Globals& G = *now_; 
bool st4_38024 = equal(get(G.S36_4984, NM(988), SITE(50563)), TX(15)); Value ph_38025 = get(t_38023, NM(1681), SITE(50564)); Value tn_38026 = get(get(G.S36_4984, NM(898), SITE(50565)), NM(1983), SITE(50566)); Value moving_38027 = (st4_38024 ? ({ const bool t78738 = ((less(ph_38025, Value(1.0), 3) && less(ph_38025, Value(3.0), 2)) && !truthy(get(get(G.S36_4984, NM(304), SITE(50567)), NM(295), SITE(50568)))); t78738 ? Value(t78738) : ({ const Value t78737 = ({ const bool t78734 = (!truthy(ph_38025) && !truthy(G.sheet8_5110)); !t78734 ? Value(t78734) : ({ const Value t78732 = get(G.body2_4958, NM(43), SITE(50569)); ({ const Value t78733[] = {TX(4362)}; invoke(t78732, NM(2207), SITE(50570), t78733, uint32_t(1)); }); }); }); !truthy(t78737) ? t78737 : Value((({ Value t78736 = ({ const Value t78735 = global(NM(997), SITE(50571)); invoke(t78735, NM(907), SITE(50572), nullptr, uint32_t(0)); }); (num(t78736) - num(G.woke_5082)); }) > 5000.0)); }); }) : Value(((less(get(t_38023, NM(1739), SITE(50573)), Value(4.0), 1) || less(get(G.S36_4984, NM(1751), SITE(50574)), Value(0.1), 1)) || ((equal(get(G.S36_4984, NM(288), SITE(50575)), TX(2610)) && !truthy(G.sheet8_5110)) && (({ Value t78740 = ({ const Value t78739 = global(NM(997), SITE(50576)); invoke(t78739, NM(907), SITE(50577), nullptr, uint32_t(0)); }); (num(t78740) - num(G.woke_5082)); }) > 5000.0)))));
(void)({ const Value t78741 = get(G.body2_4958, NM(43), SITE(50578)); ({ const Value t78742[] = {TX(4428), ({ const bool t78743 = !truthy(call(G.away2_5151, undefined, nullptr, uint32_t(0))); !t78743 ? Value(t78743) : moving_38027; })}; invoke(t78741, NM(44), SITE(50579), t78742, uint32_t(2)); }); });
(void)({ const Value t78744 = get(G.body2_4958, NM(43), SITE(50580)); ({ const Value t78745[] = {TX(1650), Value(less(get(t_38023, NM(1739), SITE(50581)), Value(4.0), 1))}; invoke(t78744, NM(44), SITE(50582), t78745, uint32_t(2)); }); });
(void)f5412();
(void)({ const Value t78746 = get(G.body2_4958, NM(43), SITE(50583)); ({ const Value t78747[] = {TX(4537), Value((equal(get(get(G.S36_4984, NM(2184), SITE(50584)), NM(2185), SITE(50585)), Value(0.0)) || ((less(get(t_38023, NM(1780), SITE(50586)), Value(99.0), 1) && less(get(t_38023, NM(1800), SITE(50587)), Value(99.0), 1)) && less(get(t_38023, NM(1824), SITE(50588)), Value(99.0), 1))))}; invoke(t78746, NM(44), SITE(50589), t78747, uint32_t(2)); }); });
Value tips_38028 = get(get(G.S36_4984, NM(2184), SITE(50590)), NM(1017), SITE(50591)); Value light4_38029 = get(get(G.S36_4984, NM(2184), SITE(50592)), NM(233), SITE(50593));
if (truthy(({ const Value t78748 = G.cranking_5071; !truthy(t78748) ? t78748 : Value(less(get(t_38023, NM(2178), SITE(50594)), Value(0.0), 1)); }))) {
(void)({ const Value t78749[] = {Value(false)}; call(G.crank6_5072, undefined, t78749, uint32_t(1)); });
}
if (((((((((st4_38024 && equal(ph_38025, Value(0.0))) && less(get(t_38023, NM(2178), SITE(50595)), Value(0.0), 1)) && !equal(get(t_38023, NM(57), SITE(50596)), Value(1.0))) && less(get(t_38023, NM(57), SITE(50597)), Value(0.0), 3)) && !truthy(get(t_38023, NM(2250), SITE(50598)))) && less(get(G.S36_4984, NM(510), SITE(50599)), Value(0.4), 1)) && !truthy(call(G.pro_5032, undefined, nullptr, uint32_t(0)))) && ({ Value t78752 = ({ const Value t78750 = global(NM(997), SITE(50600)); invoke(t78750, NM(907), SITE(50601), nullptr, uint32_t(0)); }); less(t78752, ({ const Value t78751 = get(G.S36_4984, NM(431), SITE(50602)); truthy(t78751) ? t78751 : Value(0.0); }), 1); }))) {
{
(void)({ Value t78755 = G.S36_4984; ({ const Value t78754 = add(({ const Value t78753 = global(NM(997), SITE(50603)); invoke(t78753, NM(907), SITE(50604), nullptr, uint32_t(0)); }), Value(600.0)); set(t78755, NM(431), t78754, SITE(50605)); t78754; }); });
(void)({ const Value t78756 = G.host3_4965; ({ const Value t78757[] = {TX(4538), made(SHAPE(55), {Value((less(get(t_38023, NM(57), SITE(50606)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t78756, NM(2174), SITE(50607), t78757, uint32_t(2)); }); });
}
}
bool dead2_38030 = less(get(t_38023, NM(1780), SITE(50608)), Value(0.0), 2); bool idle5_38031 = (!less(get(t_38023, NM(2178), SITE(50609)), Value(0.0), 1) && !dead2_38030);
(void)({ const Value t78758 = get(G.body2_4958, NM(43), SITE(50610)); ({ const Value t78759[] = {TX(4539), Value(dead2_38030)}; invoke(t78758, NM(44), SITE(50611), t78759, uint32_t(2)); }); });
(void)({ const Value t78760 = get(G.body2_4958, NM(43), SITE(50612)); ({ const Value t78761[] = {TX(4540), Value(!less(get(t_38023, NM(1366), SITE(50613)), Value(0.0), 1))}; invoke(t78760, NM(44), SITE(50614), t78761, uint32_t(2)); }); });
(void)({ const Value t78762 = get(G.body2_4958, NM(43), SITE(50615)); ({ const Value t78763[] = {TX(166), Value(((!st4_38024 && less(get(t_38023, NM(2251), SITE(50616)), Value(30.0), 0)) && less(get(t_38023, NM(1739), SITE(50617)), Value(3.0), 0)))}; invoke(t78762, NM(44), SITE(50618), t78763, uint32_t(2)); }); });
(void)({ const Value t78765 = get(({ const Value t78764[] = {TX(4541)}; call(G.__4957, undefined, t78764, uint32_t(1)); }), NM(43), SITE(50619)); ({ const Value t78766[] = {TX(2987), Value((idle5_38031 && !truthy(G.cranking_5071)))}; invoke(t78765, NM(44), SITE(50620), t78766, uint32_t(2)); }); });
if (less(get(t_38023, NM(474), SITE(50621)), Value(0.0), 1)) {
{
double m3_38038 = Jround((Jmin(0.97, num(get(t_38023, NM(474), SITE(50622)))) * 100.0));
if (!equal(Value(m3_38038), get(G.S36_4984, NM(723), SITE(50623)))) {
{
(void)({ const double t78767 = m3_38038; set(G.S36_4984, NM(723), Value(t78767), SITE(50624)); t78767; });
(void)({ Value t78770 = get(({ const Value t78768[] = {TX(4542)}; call(G.__4957, undefined, t78768, uint32_t(1)); }), NM(46), SITE(50625)); ({ const Value t78769 = add(Value(m3_38038), TX(4425)); set(t78770, NM(1756), t78769, SITE(50626)); t78769; }); });
}
}
}
}
if (idle5_38031) {
{
(void)({ Value t78771 = G.slotA_5180; f5440(t78771, (less(get(t_38023, NM(1366), SITE(50627)), Value(0.0), 1) ? TX(4543) : TX(4544))); });
(void)({ const bool t78772 = false; set(G.slotA_5180, NM(2252), Value(t78772), SITE(50628)); t78772; });
(void)({ const Value t78773 = get(G.slotA_5180, NM(43), SITE(50629)); ({ const Value t78774[] = {TX(4436), Value(!less(get(t_38023, NM(1366), SITE(50630)), Value(0.0), 1))}; invoke(t78773, NM(44), SITE(50631), t78774, uint32_t(2)); }); });
}
} else {
if ((st4_38024 && equal(ph_38025, Value(0.0)))) {
{
(void)f5440(G.slotA_5180, TX(4545));
(void)({ Value t78776 = G.slotA_5180; ({ const bool t78775 = less(get(t_38023, NM(1780), SITE(50632)), Value(0.0), 2); set(t78776, NM(2252), Value(t78775), SITE(50633)); t78775; }); });
(void)({ const Value t78777 = get(G.slotA_5180, NM(43), SITE(50634)); ({ const Value t78778[] = {TX(4436), Value((!!truthy(tips_38028) && equal(({ const Value t78779[] = {t_38023}; call(G.warmth_5014, undefined, t78779, uint32_t(1)); }), Value(0.0))))}; invoke(t78777, NM(44), SITE(50635), t78778, uint32_t(2)); }); });
}
} else {
{
(void)f5440(G.slotA_5180, TX(4546));
(void)({ const bool t78780 = st4_38024; set(G.slotA_5180, NM(2252), Value(t78780), SITE(50636)); t78780; });
(void)({ const Value t78781 = get(G.slotA_5180, NM(43), SITE(50637)); ({ const Value t78782[] = {TX(4436)}; invoke(t78781, NM(2239), SITE(50638), t78782, uint32_t(1)); }); });
}
}
}
if (((!idle5_38031 && !(st4_38024 && equal(ph_38025, Value(0.0)))) && less(get(t_38023, NM(1739), SITE(50639)), Value(4.0), 1))) {
{
(void)({ Value t78783 = G.slotA_5180; f5440(t78783, call(G.handName_5037, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t78784 = false; set(G.slotA_5180, NM(2252), Value(t78784), SITE(50640)); t78784; });
}
}
(void)({ Value t78786 = G.slotA_5180; ({ const bool t78785 = (((st4_38024 && less(ph_38025, Value(0.0), 1)) && !idle5_38031) || (!!truthy(get(get(G.S36_4984, NM(898), SITE(50641)), NM(895), SITE(50642))) && less(get(t_38023, NM(1739), SITE(50643)), Value(4.0), 1))); set(t78786, NM(919), Value(t78785), SITE(50644)); t78785; }); });
Value am_38032 = call(G.auto2_5075, undefined, nullptr, uint32_t(0)); Value bot_38033 = ({ const bool t78787 = less(get(tn_38026, NM(1918), SITE(50645)), Value(0.0), 1); !t78787 ? Value(t78787) : call(G.nosNow_5025, undefined, nullptr, uint32_t(0)); });
(void)({ Value t78793 = G.up5_5182; ({ const Value t78792 = ({ const Value t78791 = ({ const bool t78790 = !!truthy(get(get(G.S36_4984, NM(898), SITE(50646)), NM(895), SITE(50647))); t78790 ? Value(t78790) : ({ const Value t78789 = ({ const Value t78788 = am_38032; !truthy(t78788) ? t78788 : Value(less(get(t_38023, NM(57), SITE(50648)), Value(0.0), 1)); }); !truthy(t78789) ? t78789 : Value(!truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0)))); }); }); truthy(t78791) ? t78791 : Value(((idle5_38031 && !truthy(G.cranking_5071)) && !truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0))))); }); set(t78793, NM(919), t78792, SITE(50649)); t78792; }); });
bool ch2_38034 = (st4_38024 && less(get(get(get(G.S36_4984, NM(898), SITE(50650)), NM(1405), SITE(50651)), NM(2253), SITE(50652)), Value(0.0), 1));
if (truthy(get(G.pad_5175, NM(171), SITE(50653)))) {
{
(void)({ const Value t78794[] = {G.slotA_5180, (truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0))) ? ((st4_38024 && equal(ph_38025, Value(0.0))) ? TX(4510) : TX(2809)) : (idle5_38031 ? TX(4291) : ((st4_38024 && equal(ph_38025, Value(0.0))) ? TX(4510) : (st4_38024 ? TX(26) : TX(4291)))))}; call(G.hint2_5177, undefined, t78794, uint32_t(2)); });
(void)({ const Value t78795[] = {G.slotB_5181, (truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0))) ? TX(2547) : (idle5_38031 ? TX(4291) : (truthy(bot_38033) ? TX(4510) : ((ch2_38034 && less(ph_38025, Value(2.0), 3)) ? TX(2809) : TX(2547)))))}; call(G.hint2_5177, undefined, t78795, uint32_t(2)); });
}
}
if (idle5_38031) {
{
(void)({ Value t78796 = G.slotB_5181; f5440(t78796, (less(get(t_38023, NM(2254), SITE(50654)), Value(0.0), 1) ? TX(4547) : (truthy(call(G.easy_5074, undefined, nullptr, uint32_t(0))) ? TX(4548) : TX(4549)))); });
(void)({ const bool t78797 = false; set(G.slotB_5181, NM(2252), Value(t78797), SITE(50655)); t78797; });
(void)({ const Value t78798 = get(G.slotB_5181, NM(43), SITE(50656)); ({ const Value t78799[] = {TX(1410)}; invoke(t78798, NM(432), SITE(50657), t78799, uint32_t(1)); }); });
}
} else {
if (truthy(bot_38033)) {
{
(void)({ Value t78800 = G.slotB_5181; f5440(t78800, (less(get(t_38023, NM(643), SITE(50659)), Value(0.0), 1) ? (less(get(t_38023, NM(1918), SITE(50658)), Value(0.1), 1) ? TX(4550) : TX(4551)) : TX(4552))); });
(void)({ const bool t78801 = false; set(G.slotB_5181, NM(2252), Value(t78801), SITE(50660)); t78801; });
(void)({ const Value t78802 = get(G.slotB_5181, NM(43), SITE(50661)); ({ const Value t78803[] = {TX(1410), Value(less(get(t_38023, NM(1918), SITE(50662)), Value(0.1), 1))}; invoke(t78802, NM(44), SITE(50663), t78803, uint32_t(2)); }); });
(void)({ Value t78805 = get(get(G.slotB_5181, NM(2225), SITE(50665)), NM(46), SITE(50666)); ({ const Value t78804 = add(get(t_38023, NM(643), SITE(50664)), TX(4425)); set(t78805, NM(51), t78804, SITE(50667)); t78804; }); });
}
} else {
{
if (truthy(get(G.slotB_5181, NM(2225), SITE(50668)))) { (void)({ const double t78806 = 0.0; set(get(get(G.slotB_5181, NM(2225), SITE(50669)), NM(46), SITE(50670)), NM(51), Value(t78806), SITE(50671)); t78806; });
 }
(void)({ Value t78808 = G.slotB_5181; f5440(t78808, ((ch2_38034 && less(ph_38025, Value(2.0), 3)) ? (equal(get(t_38023, NM(1689), SITE(50673)), Value(1.0)) ? TX(4553) : (equal(get(t_38023, NM(1689), SITE(50672)), Value(2.0)) ? TX(4554) : TX(4555))) : ({ const Value t78807[] = {t_38023, am_38032}; call(G.lower_5188, undefined, t78807, uint32_t(2)); }))); });
(void)({ const Value t78809 = get(G.slotB_5181, NM(43), SITE(50674)); ({ const Value t78810[] = {TX(1410), Value(((((!!truthy(tips_38028) && ch2_38034) && equal(ph_38025, Value(3.0))) && equal(get(t_38023, NM(1689), SITE(50675)), Value(0.0))) && ({ Value t78811 = get(t_38023, NM(1739), SITE(50676)); less(t78811, get(get(get(G.S36_4984, NM(898), SITE(50677)), NM(1405), SITE(50678)), NM(2253), SITE(50679)), 0); })))}; invoke(t78809, NM(44), SITE(50680), t78810, uint32_t(2)); }); });
(void)({ Value t78815 = G.slotB_5181; ({ const Value t78814 = ({ const bool t78813 = ((ch2_38034 && less(ph_38025, Value(2.0), 3)) && less(get(t_38023, NM(1689), SITE(50681)), Value(0.0), 1)); t78813 ? Value(t78813) : ({ const Value t78812 = am_38032; !truthy(t78812) ? t78812 : Value(less(get(t_38023, NM(57), SITE(50682)), Value(0.0), 0)); }); }); set(t78815, NM(2252), t78814, SITE(50683)); t78814; }); });
}
}
}
if (truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0)))) {
{
Value k_38039 = ({ const Value t78816[] = {TX(4506)}; call(G.__4957, undefined, t78816, uint32_t(1)); }); bool pw_38040 = less(get(t_38023, NM(1366), SITE(50684)), Value(0.0), 1);
(void)f5440(k_38039, ((dead2_38030 && !truthy(get(G.S36_4984, NM(2158), SITE(50689)))) ? ((st4_38024 && less(get(get(G.S36_4984, NM(2184), SITE(50685)), NM(2185), SITE(50686)), Value(2.0), 0)) ? TX(4556) : TX(4557)) : (less(get(t_38023, NM(2254), SITE(50688)), Value(0.0), 1) ? TX(4547) : ((!pw_38040 && !truthy(call(G.easy_5074, undefined, nullptr, uint32_t(0)))) ? TX(4558) : (less(get(t_38023, NM(2178), SITE(50687)), Value(0.0), 1) ? TX(4546) : (truthy(call(G.easy_5074, undefined, nullptr, uint32_t(0))) ? TX(4548) : TX(4549)))))));
(void)({ const Value t78817 = get(k_38039, NM(43), SITE(50690)); ({ const Value t78818[] = {TX(4436), Value((!pw_38040 || !less(get(t_38023, NM(2178), SITE(50691)), Value(0.0), 1)))}; invoke(t78817, NM(44), SITE(50692), t78818, uint32_t(2)); }); });
(void)({ const Value t78819 = get(k_38039, NM(43), SITE(50693)); ({ const Value t78820[] = {TX(1410), Value(less(get(t_38023, NM(2254), SITE(50694)), Value(0.0), 1))}; invoke(t78819, NM(44), SITE(50695), t78820, uint32_t(2)); }); });
bool burn_38041 = ((st4_38024 && equal(ph_38025, Value(0.0))) && !truthy(call(G.weak_5069, undefined, nullptr, uint32_t(0))));
(void)({ Value t78822 = G.slotA_5180; ({ const bool t78821 = (!burn_38041 && !((ch2_38034 && less(ph_38025, Value(2.0), 3)) && less(ph_38025, Value(4.0), 0))); set(t78822, NM(919), Value(t78821), SITE(50696)); t78821; }); });
if (burn_38041) {
{
(void)f5440(G.slotA_5180, TX(4545));
(void)({ Value t78824 = G.slotA_5180; ({ const bool t78823 = less(get(t_38023, NM(1780), SITE(50697)), Value(0.0), 2); set(t78824, NM(2252), Value(t78823), SITE(50698)); t78823; }); });
(void)({ const Value t78825 = get(G.slotA_5180, NM(43), SITE(50699)); ({ const Value t78826[] = {TX(4436), Value((!!truthy(tips_38028) && less(({ const Value t78827[] = {t_38023}; call(G.warmth_5014, undefined, t78827, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t78825, NM(44), SITE(50700), t78826, uint32_t(2)); }); });
(void)({ const Value t78828 = get(G.slotA_5180, NM(43), SITE(50701)); ({ const Value t78829[] = {TX(2241), Value(less(get(t_38023, NM(220), SITE(50702)), Value(0.2), 1))}; invoke(t78828, NM(44), SITE(50703), t78829, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5180, NM(919), SITE(50704)))) {
{
(void)({ Value t78830 = G.slotA_5180; f5440(t78830, (equal(get(t_38023, NM(1689), SITE(50706)), Value(1.0)) ? TX(4553) : (equal(get(t_38023, NM(1689), SITE(50705)), Value(2.0)) ? TX(4554) : TX(4555)))); });
(void)({ Value t78832 = G.slotA_5180; ({ const bool t78831 = less(get(t_38023, NM(1689), SITE(50707)), Value(0.0), 1); set(t78832, NM(2252), Value(t78831), SITE(50708)); t78831; }); });
(void)({ const Value t78833 = get(G.slotA_5180, NM(43), SITE(50709)); ({ const Value t78834[] = {TX(4436), Value((((!!truthy(tips_38028) && equal(ph_38025, Value(3.0))) && equal(get(t_38023, NM(1689), SITE(50710)), Value(0.0))) && ({ Value t78835 = get(t_38023, NM(1739), SITE(50711)); less(t78835, get(get(get(G.S36_4984, NM(898), SITE(50712)), NM(1405), SITE(50713)), NM(2253), SITE(50714)), 0); })))}; invoke(t78833, NM(44), SITE(50715), t78834, uint32_t(2)); }); });
}
}
}
(void)({ Value t78838 = ({ const Value t78836[] = {TX(4505)}; call(G.__4957, undefined, t78836, uint32_t(1)); }); ({ const bool t78837 = (!truthy(get(G.slotA_5180, NM(919), SITE(50716))) || !!truthy(get(get(G.S36_4984, NM(898), SITE(50717)), NM(895), SITE(50718)))); set(t78838, NM(919), Value(t78837), SITE(50719)); t78837; }); });
(void)({ Value t78840 = G.slotB_5181; ({ const bool t78839 = !!truthy(get(get(G.S36_4984, NM(898), SITE(50720)), NM(895), SITE(50721))); set(t78840, NM(919), Value(t78839), SITE(50722)); t78839; }); });
(void)({ Value t78842 = G.slotB_5181; f5440(t78842, ({ const Value t78841[] = {t_38023, am_38032}; call(G.lower_5188, undefined, t78841, uint32_t(2)); })); });
(void)({ Value t78845 = G.slotB_5181; ({ const Value t78844 = ({ const Value t78843 = am_38032; !truthy(t78843) ? t78843 : Value(less(get(t_38023, NM(57), SITE(50723)), Value(0.0), 0)); }); set(t78845, NM(2252), t78844, SITE(50724)); t78844; }); });
(void)({ const Value t78846 = get(G.slotB_5181, NM(43), SITE(50725)); ({ const Value t78847[] = {TX(1410)}; invoke(t78846, NM(2239), SITE(50726), t78847, uint32_t(1)); }); });
(void)({ const Value t78849 = get(({ const Value t78848[] = {TX(4541)}; call(G.__4957, undefined, t78848, uint32_t(1)); }), NM(43), SITE(50727)); ({ const Value t78850[] = {TX(2987)}; invoke(t78849, NM(2239), SITE(50728), t78850, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t78852 = true; set(({ const Value t78851[] = {TX(4505)}; call(G.__4957, undefined, t78851, uint32_t(1)); }), NM(919), Value(t78852), SITE(50729)); t78852; });
(void)({ const bool t78853 = false; set(G.slotB_5181, NM(919), Value(t78853), SITE(50730)); t78853; });
}
}
(void)({ Value t78856 = G.up5_5182; ({ const Value t78855 = ({ const Value t78854 = am_38032; !truthy(t78854) ? t78854 : Value(less(get(t_38023, NM(57), SITE(50731)), Value(0.0), 1)); }); set(t78856, NM(2252), t78855, SITE(50732)); t78855; }); });
(void)({ const Value t78857 = get(G.up5_5182, NM(43), SITE(50733)); ({ const Value t78858[] = {TX(4559), ({ const Value t78859 = am_38032; !truthy(t78859) ? t78859 : Value(less(get(t_38023, NM(57), SITE(50734)), Value(0.0), 1)); })}; invoke(t78857, NM(44), SITE(50735), t78858, uint32_t(2)); }); });
(void)({ Value t78862 = ({ const Value t78860[] = {TX(4506)}; call(G.__4957, undefined, t78860, uint32_t(1)); }); ({ const bool t78861 = !truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0))); set(t78862, NM(919), Value(t78861), SITE(50736)); t78861; }); });
{
Value l_38042 = ({ const Value t78863[] = {TX(4560)}; call(G.__4957, undefined, t78863, uint32_t(1)); });
(void)({ const bool t78864 = ((!equal(get(G.S36_4984, NM(988), SITE(50737)), TX(2610)) || !!truthy(get(G.S36_4984, NM(2158), SITE(50738)))) || less(get(t_38023, NM(1739), SITE(50739)), Value(15.0), 1)); set(l_38042, NM(919), Value(t78864), SITE(50740)); t78864; });
if (({ Value t78866 = get(get(l_38042, NM(2223), SITE(50741)), NM(81), SITE(50742)); !equal(t78866, ({ Value t78865 = G.LANDS4_4098; element(t78865, get(get(G.tour_5152, NM(150), SITE(50743)), NM(62), SITE(50744))); })); })) {
{
(void)({ Value t78869 = get(l_38042, NM(2223), SITE(50747)); ({ const Value t78868 = ({ Value t78867 = G.LANDS4_4098; element(t78867, get(get(G.tour_5152, NM(150), SITE(50745)), NM(62), SITE(50746))); }); set(t78869, NM(81), t78868, SITE(50748)); t78868; }); });
(void)({ Value t78871 = get(l_38042, NM(2255), SITE(50751)); ({ const Value t78870 = get(get(l_38042, NM(2223), SITE(50749)), NM(81), SITE(50750)); set(t78871, NM(2172), t78870, SITE(50752)); t78870; }); });
}
}
}
(void)({ Value t78874 = ({ const Value t78872[] = {TX(4507)}; call(G.__4957, undefined, t78872, uint32_t(1)); }); ({ const bool t78873 = !!truthy(get(get(G.S36_4984, NM(898), SITE(50753)), NM(895), SITE(50754))); set(t78874, NM(919), Value(t78873), SITE(50755)); t78873; }); });
(void)({ Value t78876 = ({ const Value t78875[] = {TX(4505)}; call(G.__4957, undefined, t78875, uint32_t(1)); }); f5440(t78876, call(G.handName_5037, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t78878 = get(({ const Value t78877[] = {TX(4505)}; call(G.__4957, undefined, t78877, uint32_t(1)); }), NM(43), SITE(50756)); ({ const Value t78879[] = {TX(2241), G.handOn_5038}; invoke(t78878, NM(44), SITE(50757), t78879, uint32_t(2)); }); });
(void)({ const Value t78880 = get(G.slotA_5180, NM(43), SITE(50758)); ({ const Value t78881[] = {TX(2241), ({ const Value t78883 = ({ const bool t78882 = !truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0))); !t78882 ? Value(t78882) : G.handOn_5038; }); !truthy(t78883) ? t78883 : Value(!idle5_38031); })}; invoke(t78880, NM(44), SITE(50759), t78881, uint32_t(2)); }); });
if (({ Value t78887 = get(get(G.up5_5182, NM(2223), SITE(50760)), NM(81), SITE(50761)); !equal(t78887, ({ Value t78886 = get(G.up5_5182, NM(2223), SITE(50762)); ({ const Value t78885 = ({ const Value t78884[] = {t_38023, am_38032}; call(G.higher_5189, undefined, t78884, uint32_t(2)); }); set(t78886, NM(81), t78885, SITE(50763)); t78885; }); })); })) {
(void)({ Value t78889 = get(G.up5_5182, NM(2255), SITE(50766)); ({ const Value t78888 = get(get(G.up5_5182, NM(2223), SITE(50764)), NM(81), SITE(50765)); set(t78889, NM(2172), t78888, SITE(50767)); t78888; }); });
}
(void)({ const Value t78891 = get(({ const Value t78890[] = {TX(4509)}; call(G.__4957, undefined, t78890, uint32_t(1)); }), NM(43), SITE(50768)); ({ const Value t78892[] = {TX(2241), Value(less(get(t_38023, NM(220), SITE(50769)), Value(0.2), 1))}; invoke(t78891, NM(44), SITE(50770), t78892, uint32_t(2)); }); });
if (less(get(tn_38026, NM(1918), SITE(50771)), Value(0.0), 1)) {
{
Value g_38043 = ({ const Value t78893[] = {TX(4561)}; call(G.__4957, undefined, t78893, uint32_t(1)); }); Value s2_38044 = (truthy(({ const Value t78894 = call(G.live2_5036, undefined, nullptr, uint32_t(0)); !truthy(t78894) ? t78894 : bot_38033; })) ? (less(get(t_38023, NM(643), SITE(50773)), Value(0.0), 1) ? (less(get(t_38023, NM(1918), SITE(50772)), Value(0.1), 1) ? TX(4550) : TX(4551)) : TX(4552)) : TX(4562));
if (!equal(get(g_38043, NM(2172), SITE(50774)), s2_38044)) {
(void)({ const Value t78895 = s2_38044; set(g_38043, NM(2172), t78895, SITE(50775)); t78895; });
}
}
}
(void)({ const Value t78896 = get(G.up5_5182, NM(43), SITE(50776)); ({ const Value t78897[] = {TX(4563), Value((((!!truthy(light4_38029) && less(get(t_38023, NM(2256), SITE(50777)), Value(0.0), 1)) && ({ Value t78899 = get(t_38023, NM(28), SITE(50778)); less(t78899, Value(({ Value t78898 = get(t_38023, NM(2256), SITE(50779)); (num(t78898) - (num(get(t_38023, NM(1749), SITE(50780))) * 0.02)); })), 1); })) && !truthy(get(t_38023, NM(2250), SITE(50781)))))}; invoke(t78896, NM(44), SITE(50782), t78897, uint32_t(2)); }); });
if (((!st4_38024 && equal(get(get(G.S36_4984, NM(2184), SITE(50783)), NM(2185), SITE(50784)), Value(0.0))) && ((dead2_38030 || less(get(t_38023, NM(1800), SITE(50785)), Value(0.0), 2)) || less(get(t_38023, NM(1939), SITE(50786)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_4984, NM(2257), SITE(50787)))) {
(void)({ Value t78901 = G.S36_4984; ({ const Value t78900 = get(t_38023, NM(93), SITE(50788)); set(t78901, NM(2257), t78900, SITE(50789)); t78900; }); });
} else {
if ((({ double t78903 = ({ Value t78902 = get(t_38023, NM(93), SITE(50790)); (num(t78902) - num(get(G.S36_4984, NM(2257), SITE(50791)))); }); (t78903 > (truthy(get(get(G.S36_4984, NM(1003), SITE(50792)), NM(2229), SITE(50793))) ? 14.0 : 4.0)); }) || ({ Value t78904 = get(t_38023, NM(93), SITE(50794)); less(t78904, get(G.S36_4984, NM(2257), SITE(50795)), 0); }))) {
{
(void)({ const double t78905 = 0.0; set(G.S36_4984, NM(2257), Value(t78905), SITE(50796)); t78905; });
(void)f5384();
if (dead2_38030) {
(void)({ const Value t78906 = G.host3_4965; ({ const Value t78907[] = {TX(2942), made(SHAPE(949), {Value(false)})}; invoke(t78906, NM(2174), SITE(50797), t78907, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t78908 = 0.0; set(G.S36_4984, NM(2257), Value(t78908), SITE(50798)); t78908; });
}
Value fixIt_38035 = (equal(get(get(G.S36_4984, NM(2184), SITE(50801)), NM(2185), SITE(50802)), Value(0.0)) ? TX(4564) : ((equal(get(get(G.S36_4984, NM(2184), SITE(50799)), NM(2185), SITE(50800)), Value(1.0)) && st4_38024) ? TX(4565) : TX(4566)));
if (st4_38024) {
{
if (less(get(t_38023, NM(1780), SITE(50803)), Value(0.0), 2)) {
(void)({ const Value t78909[] = {add(TX(4567), fixIt_38035), TX(2577)}; call(G.say3_6180, undefined, t78909, uint32_t(2)); });
} else {
if (less(get(t_38023, NM(1800), SITE(50804)), Value(0.0), 2)) {
(void)({ const Value t78910[] = {add(TX(4568), fixIt_38035), TX(2577)}; call(G.say3_6180, undefined, t78910, uint32_t(2)); });
} else {
if (truthy(({ const bool t78911 = (((equal(ph_38025, Value(0.0)) && !idle5_38031) && !equal(get(t_38023, NM(57), SITE(50805)), Value(1.0))) && !truthy(get(t_38023, NM(2250), SITE(50806)))); !t78911 ? Value(t78911) : call(G.pro_5032, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t78912[] = {TX(4569), TX(26)}; call(G.say3_6180, undefined, t78912, uint32_t(2)); });
} else {
if ((equal(ph_38025, Value(0.0)) && idle5_38031)) {
(void)({ const Value t78913[] = {({ const Value t78914[] = {t_38023}; call(G.wake4_5190, undefined, t78914, uint32_t(1)); }), (less(get(t_38023, NM(2254), SITE(50807)), Value(0.0), 1) ? TX(2609) : TX(26))}; call(G.say3_6180, undefined, t78913, uint32_t(2)); });
} else {
if ((idle5_38031 && less(ph_38025, Value(4.0), 0))) {
(void)({ const Value t78915[] = {(less(get(t_38023, NM(2242), SITE(50808)), Value(0.0), 2) ? TX(4570) : TX(4571)), TX(2577)}; call(G.say3_6180, undefined, t78915, uint32_t(2)); });
} else {
if (truthy(({ const bool t78917 = (equal(ph_38025, Value(0.0)) && less(get(t_38023, NM(220), SITE(50809)), Value(0.1), 0)); !t78917 ? Value(t78917) : ({ const Value t78916[] = {get(t_38023, NM(2258), SITE(50810)), get(get(G.S36_4984, NM(2184), SITE(50811)), NM(2186), SITE(50812))}; call(G.word2_3037, undefined, t78916, uint32_t(2)); }); }))) {
(void)({ Arr* t78918 = array(1); spread(t78918, ({ const Value t78919[] = {get(t_38023, NM(2258), SITE(50813)), get(get(G.S36_4984, NM(2184), SITE(50814)), NM(2186), SITE(50815))}; call(G.word2_3037, undefined, t78919, uint32_t(2)); })); const Value t78918r = call(G.say3_6180, undefined, t78918->a, uint32_t(t78918->n)); keep(t78918); t78918r; });
} else {
if (!truthy(tips_38028)) {
(void)({ const Value t78920[] = {(equal(ph_38025, Value(0.0)) ? glue({TX(4572), ({ const Value t78921 = G.U_107; ({ const Value t78922[] = {TX(4573), get(t_38023, NM(2259), SITE(50816))}; invoke(t78921, NM(81), SITE(50817), t78922, uint32_t(2)); }); })}) : ((equal(ph_38025, Value(3.0)) && less(get(t_38023, NM(952), SITE(50818)), Value(0.8), 0)) ? TX(4574) : TX(26))), (equal(ph_38025, Value(3.0)) ? TX(4575) : TX(26))}; call(G.say3_6180, undefined, t78920, uint32_t(2)); });
} else {
if (equal(ph_38025, Value(0.0))) {
{
Value w_38046 = ({ const Value t78923[] = {t_38023}; call(G.warmth_5014, undefined, t78923, uint32_t(1)); }); Value T4_38047 = glue({TX(4572), ({ const Value t78924 = G.U_107; ({ const Value t78925[] = {TX(4573), get(t_38023, NM(2259), SITE(50819))}; invoke(t78924, NM(81), SITE(50820), t78925, uint32_t(2)); }); })});
(void)({ const Value t78926[] = {(truthy(({ const bool t78930 = less(w_38046, Value(0.0), 0); !t78930 ? Value(t78930) : call(G.weak_5069, undefined, nullptr, uint32_t(0)); })) ? glue({T4_38047, TX(4576)}) : (less(w_38046, Value(0.0), 0) ? glue({T4_38047, TX(4577), ({ const Value t78927 = G.U_107; ({ const Value t78928[] = {TX(4573), Value(std::ceil(num(({ const Value t78929 = get(t_38023, NM(2260), SITE(50821)); !t78929.none() ? t78929 : Value(78.0); }))))}; invoke(t78927, NM(81), SITE(50822), t78928, uint32_t(2)); }); }), TX(4578)}) : (less(w_38046, Value(0.0), 1) ? glue({T4_38047, TX(4579)}) : glue({T4_38047, TX(4580)})))), (truthy(w_38046) ? TX(26) : TX(2609))}; call(G.say3_6180, undefined, t78926, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t78933 = equal(ph_38025, Value(1.0)); !t78933 ? Value(t78933) : ({ const Value t78931 = G.runs3_5158; ({ const Value t78932[] = {t_38023}; invoke(t78931, NM(1476), SITE(50823), t78932, uint32_t(1)); }); }); }))) {
(void)({ const Value t78934[] = {({ const Value t78935 = G.runs3_5158; ({ const Value t78936[] = {t_38023}; invoke(t78935, NM(1476), SITE(50824), t78936, uint32_t(1)); }); }), TX(4575)}; call(G.say3_6180, undefined, t78934, uint32_t(2)); });
} else {
if (equal(ph_38025, Value(1.0))) {
(void)({ const Value t78937[] = {TX(4581)}; call(G.say3_6180, undefined, t78937, uint32_t(1)); });
} else {
if (equal(ph_38025, Value(2.0))) {
(void)({ const Value t78938[] = {((equal(get(t_38023, NM(57), SITE(50825)), Value(0.0)) && !truthy(get(t_38023, NM(2250), SITE(50826)))) ? TX(4582) : TX(26))}; call(G.say3_6180, undefined, t78938, uint32_t(1)); });
} else {
if (equal(ph_38025, Value(3.0))) {
(void)({ const Value t78939[] = {((ch2_38034 && equal(get(t_38023, NM(1689), SITE(50840)), Value(0.0))) ? (({ Value t78942 = get(t_38023, NM(1739), SITE(50832)); less(t78942, get(get(get(G.S36_4984, NM(898), SITE(50833)), NM(1405), SITE(50834)), NM(2253), SITE(50835)), 1); }) ? glue({TX(4583), ({ const Value t78940 = G.U_107; ({ const Value t78941[] = {get(get(get(G.S36_4984, NM(898), SITE(50827)), NM(1405), SITE(50828)), NM(2253), SITE(50829))}; invoke(t78940, NM(141), SITE(50830), t78941, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(50831)), TX(4584)}) : TX(4585)) : (less(get(t_38023, NM(1939), SITE(50839)), Value(0.0), 1) ? TX(4586) : ((less(get(t_38023, NM(945), SITE(50837)), Value(0.4), 1) && !truthy(get(t_38023, NM(2261), SITE(50838)))) ? TX(4587) : (less(get(t_38023, NM(952), SITE(50836)), Value(0.8), 0) ? TX(4574) : TX(4588))))), ((less(get(t_38023, NM(945), SITE(50841)), Value(0.4), 1) || less(get(t_38023, NM(952), SITE(50842)), Value(0.8), 0)) ? TX(4575) : TX(26))}; call(G.say3_6180, undefined, t78939, uint32_t(2)); });
} else {
if (less(ph_38025, Value(4.0), 3)) {
(void)({ const Value t78943[] = {TX(26)}; call(G.say3_6180, undefined, t78943, uint32_t(1)); });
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
if ((equal(ph_38025, Value(0.0)) && !idle5_38031)) {
(void)({ const Value t78944 = G.pa_4966; ({ const Value t78945[] = {TX(47), TX(4589), TX(3799), (less(get(t_38023, NM(2179), SITE(50843)), Value(45.0), 0) ? TX(4590) : TX(4591))}; invoke(t78944, NM(1748), SITE(50844), t78945, uint32_t(4)); }); });
}
if ((((equal(ph_38025, Value(2.0)) && !truthy(get(get(G.S36_4984, NM(2201), SITE(50845)), NM(820), SITE(50846)))) && less(get(t_38023, NM(1680), SITE(50847)), Value(1.0), 1)) && less(get(t_38023, NM(1680), SITE(50848)), Value(25.0), 0))) {
{
if (less(get(t_38023, NM(1900), SITE(50849)), Value(0.6), 1)) {
{
(void)({ const double t78946 = 1.0; set(get(G.S36_4984, NM(2201), SITE(50850)), NM(820), Value(t78946), SITE(50851)); t78946; });
(void)({ const Value t78947 = G.pa_4966; ({ const Value t78948[] = {Value(0.0), TX(4592)}; invoke(t78947, NM(935), SITE(50852), t78948, uint32_t(2)); }); });
}
} else {
if ((({ Value t78949 = get(t_38023, NM(28), SITE(50853)); less(t78949, Value((num(get(get(G.S36_4984, NM(898), SITE(50854)), NM(1748), SITE(50855))) * 1.25)), 0); }) && less(get(t_38023, NM(517), SITE(50856)), Value(0.5), 1))) {
{
(void)({ const double t78950 = 1.0; set(get(G.S36_4984, NM(2201), SITE(50857)), NM(820), Value(t78950), SITE(50858)); t78950; });
(void)({ const Value t78951 = G.pa_4966; ({ const Value t78952[] = {Value(0.0), TX(4593)}; invoke(t78951, NM(935), SITE(50859), t78952, uint32_t(2)); }); });
}
}
}
}
}
if ((((((equal(ph_38025, Value(0.0)) && !idle5_38031) && !truthy(get(get(G.S36_4984, NM(2201), SITE(50860)), NM(1459), SITE(50861)))) && less(get(G.S36_4984, NM(510), SITE(50862)), Value(0.3), 1)) && less(get(t_38023, NM(1680), SITE(50863)), Value((-3.0)), 1)) && less(get(t_38023, NM(1739), SITE(50864)), Value(0.3), 1))) {
{
(void)({ const double t78953 = 1.0; set(get(G.S36_4984, NM(2201), SITE(50865)), NM(1459), Value(t78953), SITE(50866)); t78953; });
(void)({ const Value t78954 = G.pa_4966; ({ const Value t78955[] = {Value(0.0), TX(4594)}; invoke(t78954, NM(935), SITE(50867), t78955, uint32_t(2)); }); });
}
}
if (less(ph_38025, Value(1.0), 3)) {
(void)f5441(t_38023);
}
bool over18_38045 = (((less(ph_38025, Value(1.0), 3) && less(ph_38025, Value(4.0), 0)) && less(get(t_38023, NM(1739), SITE(50868)), Value(1.0), 0)) && ((dead2_38030 || less(get(t_38023, NM(1800), SITE(50869)), Value(0.0), 2)) || less(get(t_38023, NM(2242), SITE(50870)), Value(0.0), 2)));
if (((equal(ph_38025, Value(3.0)) && !truthy(get(get(G.S36_4984, NM(2201), SITE(50871)), NM(2262), SITE(50872)))) && !truthy(get(get(G.S36_4984, NM(304), SITE(50873)), NM(295), SITE(50874))))) {
{
double left_38048 = ({ Value t78957 = ({ Value t78956 = get(get(get(G.S36_4984, NM(898), SITE(50875)), NM(1405), SITE(50876)), NM(1668), SITE(50877)); add(t78956, get(get(get(G.S36_4984, NM(898), SITE(50878)), NM(1405), SITE(50879)), NM(2203), SITE(50880))); }); (num(t78957) - num(get(t_38023, NM(1680), SITE(50881)))); }); double v_38049 = (num(get(t_38023, NM(1739), SITE(50882))) / 3.6);
if ((((((v_38049 * v_38049) / 2.0) / Jmax(1.0, left_38048)) > ((less(get(get(get(G.S36_4984, NM(898), SITE(50883)), NM(1405), SITE(50884)), NM(2263), SITE(50885)), Value(1.0), 0) && !equal(get(t_38023, NM(1689), SITE(50886)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_38023, NM(1739), SITE(50887)), Value(60.0), 1))) {
{
(void)({ const double t78958 = 1.0; set(get(G.S36_4984, NM(2201), SITE(50888)), NM(2262), Value(t78958), SITE(50889)); t78958; });
(void)({ const Value t78959 = G.pa_4966; ({ const Value t78960[] = {Value(0.0), TX(3798)}; invoke(t78959, NM(935), SITE(50890), t78960, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t78962 = ({ const bool t78961 = equal(ph_38025, Value(2.0)); !t78961 ? Value(t78961) : get(G.S36_4984, NM(2204), SITE(50891)); }); !truthy(t78962) ? t78962 : Value(!looseEqual(get(get(G.S36_4984, NM(304), SITE(50892)), NM(267), SITE(50893)), null)); }))) {
{
double q2_38050 = ({ Value t78963 = get(t_38023, NM(1680), SITE(50894)); (num(t78963) / num(get(get(get(G.S36_4984, NM(898), SITE(50895)), NM(1405), SITE(50896)), NM(1668), SITE(50897)))); });
Value d0_38051 = get(get(G.S36_4984, NM(304), SITE(50898)), NM(267), SITE(50899)); double side7_38052 = ((std::fabs(num(d0_38051)) < 0.04) ? 0.0 : (less(d0_38051, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t78964 = side7_38052; !truthy(t78964) ? Value(t78964) : Value(less(get(t_38023, NM(1680), SITE(50900)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t78965 = get(get(G.S36_4984, NM(2201), SITE(50901)), NM(77), SITE(50902)); !truthy(t78965) ? t78965 : Value(!equal(get(get(G.S36_4984, NM(2201), SITE(50903)), NM(77), SITE(50904)), Value(side7_38052))); }))) {
(void)({ const Value t78966 = G.pa_4966; ({ const Value t78967[] = {Value(0.0), ((side7_38052 > 0.0) ? TX(4595) : TX(3088))}; invoke(t78966, NM(935), SITE(50905), t78967, uint32_t(2)); }); });
}
(void)({ const double t78968 = side7_38052; set(get(G.S36_4984, NM(2201), SITE(50906)), NM(77), Value(t78968), SITE(50907)); t78968; });
}
}
if (((q2_38050 > 0.8) && !truthy(get(get(G.S36_4984, NM(2201), SITE(50908)), NM(349), SITE(50909))))) {
{
(void)({ const double t78969 = 1.0; set(get(G.S36_4984, NM(2201), SITE(50910)), NM(349), Value(t78969), SITE(50911)); t78969; });
(void)({ const Value t78970 = G.pa_4966; ({ const Value t78971[] = {Value(0.0), TX(4596)}; invoke(t78970, NM(935), SITE(50912), t78971, uint32_t(2)); }); });
}
}
if (((q2_38050 > 0.5) && !truthy(get(get(G.S36_4984, NM(2201), SITE(50913)), NM(314), SITE(50914))))) {
{
(void)({ const double t78972 = 1.0; set(get(G.S36_4984, NM(2201), SITE(50915)), NM(314), Value(t78972), SITE(50916)); t78972; });
Value d_38053 = get(get(G.S36_4984, NM(304), SITE(50917)), NM(267), SITE(50918));
(void)({ const Value t78973 = G.pa_4966; ({ const Value t78974[] = {Value(0.0), ((std::fabs(num(d_38053)) < 0.08) ? TX(4597) : (less(d_38053, Value(0.0), 0) ? TX(4466) : TX(4533)))}; invoke(t78973, NM(935), SITE(50919), t78974, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_38025, Value(4.0), 3) || over18_38045) && !truthy(get(get(G.S36_4984, NM(304), SITE(50920)), NM(295), SITE(50921))))) {
{
(void)({ const Value t78976 = get(G.S36_4984, NM(304), SITE(50924)); Value t78975 = get(t78976, NM(822), SITE(50922)); if (!truthy(t78975)) { t78975 = ({ const Value t78977 = global(NM(997), SITE(50925)); invoke(t78977, NM(907), SITE(50926), nullptr, uint32_t(0)); }); set(t78976, NM(822), t78975, SITE(50923)); } t78975; });
double w_38054 = ({ Value t78979 = ({ const Value t78978 = global(NM(997), SITE(50927)); invoke(t78978, NM(907), SITE(50928), nullptr, uint32_t(0)); }); (num(t78979) - num(get(get(G.S36_4984, NM(304), SITE(50929)), NM(822), SITE(50930)))); });
if ((w_38054 > (over18_38045 ? 3000.0 : 850.0))) {
(void)f5399(t_38023);
}
}
}
if (truthy(({ const Value t78985 = ({ const Value t78984 = ({ const Value t78981 = get(get(G.S36_4984, NM(304), SITE(50931)), NM(295), SITE(50932)); !truthy(t78981) ? t78981 : Value(({ Value t78980 = get(get(G.S36_4984, NM(304), SITE(50933)), NM(1653), SITE(50934)); equal(t78980, ({ 0.0; undefined; })); })); }); !truthy(t78984) ? t78984 : Value((({ Value t78983 = ({ const Value t78982 = global(NM(997), SITE(50935)); invoke(t78982, NM(907), SITE(50936), nullptr, uint32_t(0)); }); (num(t78983) - num(get(get(G.S36_4984, NM(304), SITE(50937)), NM(822), SITE(50938)))); }) > 1700.0)); }); !truthy(t78985) ? t78985 : Value(!truthy(get(get(G.strip3_4976, NM(2108), SITE(50939)), NM(2264), SITE(50940)))); }))) {
(void)f5398(true);
}
}
} else {
(void)f5442(t_38023);
}
{
bool o_38055 = (equal(get(G.S36_4984, NM(988), SITE(50941)), TX(2610)) && !!truthy(get(G.tour_5152, NM(892), SITE(50942))));
if (!(o_38055 == G.shut2_4994)) {
{
(void)(G.shut2_4994 = o_38055);
(void)({ const Value t78986 = get(G.body2_4958, NM(43), SITE(50943)); ({ const Value t78987[] = {TX(49), Value(o_38055)}; invoke(t78986, NM(44), SITE(50944), t78987, uint32_t(2)); }); });
if (!o_38055) {
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
}
}
}
if (truthy(({ const Value t78990 = ({ const Value t78989 = ({ const bool t78988 = (!o_38055 && G.handSelf_5041); !t78988 ? Value(t78988) : G.handOn_5038; }); !truthy(t78989) ? t78989 : Value(less(get(G.S36_4984, NM(1751), SITE(50945)), Value(0.05), 1)); }); !truthy(t78990) ? t78990 : Value(!truthy(G.aided_5019)); }))) {
{
(void)(G.handSelf_5041 = false);
(void)({ const Value t78991[] = {Value(false)}; call(G.hand4_5042, undefined, t78991, uint32_t(1)); });
}
}
}
Value place6_38036 = ({ const bool t78993 = equal(get(G.S36_4984, NM(988), SITE(50946)), TX(2610)); !t78993 ? Value(t78993) : ({ const Value t78992 = get(G.tour_5152, NM(892), SITE(50947)); truthy(t78992) ? t78992 : get(G.tour_5152, NM(2244), SITE(50948)); }); }); Value tw_38037 = (truthy(({ const bool t78997 = equal(get(G.S36_4984, NM(988), SITE(50950)), TX(2610)); !t78997 ? Value(t78997) : ({ const Value t78996 = place6_38036; truthy(t78996) ? t78996 : Value(((!idle5_38031 && !dead2_38030) && less(get(t_38023, NM(1800), SITE(50951)), Value(0.0), 1))); }); })) ? ({ const Value t78994 = G.tour_5152; ({ const Value t78995[] = {t_38023}; invoke(t78994, NM(1476), SITE(50949), t78995, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_4984, NM(988), SITE(50952)), TX(2610))) {
{
Value fs_38056 = get(get(G.tour_5152, NM(414), SITE(50953)), NM(494), SITE(50954)); bool rs_38057 = ((equal(({ Value t78999; t78999 = ({ const Value t79000 = get(get(G.tour_5152, NM(414), SITE(50955)), NM(496), SITE(50956)); if (t79000.none()) goto L78998; get(t79000, NM(9), SITE(50957)); }); L78998: t78999; }), TX(18)) && !equal(fs_38056, TX(189))) && less(get(t_38023, NM(2242), SITE(50958)), Value(0.0), 1)); Value w_38058 = (truthy(get(G.tour_5152, NM(892), SITE(50960))) ? TX(4598) : (truthy(get(G.tour_5152, NM(2244), SITE(50959))) ? TX(3362) : (rs_38057 ? TX(4599) : TX(4492)))); Value f3_38059 = ({ const Value t79001[] = {TX(4494)}; call(G.__4957, undefined, t79001, uint32_t(1)); });
if (!equal(get(f3_38059, NM(2172), SITE(50961)), w_38058)) {
(void)({ const Value t79002 = w_38058; set(f3_38059, NM(2172), t79002, SITE(50962)); t79002; });
}
bool on13_38060 = (!!truthy(({ Value t79004; t79004 = ({ const Value t79005 = get(G.tour_5152, NM(850), SITE(50963)); if (t79005.none()) goto L79003; get(t79005, NM(335), SITE(50964)); }); L79003: t79004; })) && !truthy(get(get(G.tour_5152, NM(850), SITE(50965)), NM(404), SITE(50966))));
if (!equal(({ const Value t79006 = get(f3_38059, NM(43), SITE(50967)); ({ const Value t79007[] = {TX(4600)}; invoke(t79006, NM(2207), SITE(50968), t79007, uint32_t(1)); }); }), Value(on13_38060))) {
{
(void)({ const Value t79008 = get(f3_38059, NM(43), SITE(50969)); ({ const Value t79009[] = {TX(4600), Value(on13_38060)}; invoke(t79008, NM(44), SITE(50970), t79009, uint32_t(2)); }); });
(void)({ const Value t79010 = f3_38059; ({ const Value t79011[] = {TX(4461), Value(on13_38060)}; invoke(t79010, NM(2216), SITE(50971), t79011, uint32_t(2)); }); });
}
}
(void)({ const Value t79012 = get(f3_38059, NM(43), SITE(50972)); ({ const Value t79013[] = {TX(4436), ({ const Value t79017 = ({ const Value t79016 = ({ const Value t79014 = listed({TX(191), TX(3), TX(190), TX(192), TX(2571), TX(637), TX(18)}); ({ const Value t79015[] = {fs_38056}; invoke(t79014, NM(241), SITE(50973), t79015, uint32_t(1)); }); }); truthy(t79016) ? t79016 : Value(!!truthy(get(G.tour_5152, NM(892), SITE(50974)))); }); truthy(t79017) ? t79017 : Value(less(get(t_38023, NM(2242), SITE(50975)), Value(0.0), 2)); })}; invoke(t79012, NM(44), SITE(50976), t79013, uint32_t(2)); }); });
}
}
if (truthy(tw_38037)) {
(void)({ const Value t79018[] = {element(tw_38037, 0.0), element(tw_38037, 1.0)}; call(G.say3_6180, undefined, t79018, uint32_t(2)); });
} else {
if (!st4_38024) {
(void)({ const Value t79019[] = {(equal(get(G.host3_4965, NM(1982), SITE(50992)), TX(4607)) ? TX(4601) : (less(get(t_38023, NM(1780), SITE(50991)), Value(0.0), 2) ? add(TX(4602), fixIt_38035) : (less(get(t_38023, NM(1800), SITE(50990)), Value(0.0), 2) ? add(TX(4603), fixIt_38035) : (truthy(get(get(G.S36_4984, NM(898), SITE(50988)), NM(895), SITE(50989))) ? TX(26) : (idle5_38031 ? ({ const Value t79020[] = {t_38023}; call(G.wake4_5190, undefined, t79020, uint32_t(1)); }) : (truthy(({ const Value t79032 = ({ const Value t79030 = tips_38028; !truthy(t79030) ? t79030 : Value(less(get(t_38023, NM(2179), SITE(50985)), Value(45.0), 0)); }); !truthy(t79032) ? t79032 : Value(({ Value t79031 = get(t_38023, NM(28), SITE(50986)); less(t79031, Value((num(get(t_38023, NM(1749), SITE(50987))) * 0.6)), 1); })); })) ? TX(4604) : (truthy(({ const Value t79029 = ({ const Value t79028 = ({ const Value t79027 = ({ const Value t79026 = tips_38028; !truthy(t79026) ? t79026 : Value(equal(get(t_38023, NM(57), SITE(50982)), Value(0.0))); }); !truthy(t79027) ? t79027 : get(t_38023, NM(2178), SITE(50983)); }); !truthy(t79028) ? t79028 : Value(!equal(call(G.boxNow_5030, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t79029) ? t79029 : Value(less(get(t_38023, NM(1739), SITE(50984)), Value(2.0), 0)); })) ? TX(4605) : (truthy(({ const Value t79025 = ({ const Value t79024 = ({ const Value t79023 = ({ const Value t79022 = ({ const Value t79021 = tips_38028; !truthy(t79021) ? t79021 : Value(equal(get(t_38023, NM(57), SITE(50977)), Value(0.0))); }); !truthy(t79022) ? t79022 : get(t_38023, NM(2178), SITE(50978)); }); !truthy(t79023) ? t79023 : Value(less(get(t_38023, NM(1739), SITE(50979)), Value(2.0), 0)); }); !truthy(t79024) ? t79024 : Value(equal(get(G.S36_4984, NM(988), SITE(50980)), TX(2058))); }); !truthy(t79025) ? t79025 : Value(!truthy(get(G.S36_4984, NM(2181), SITE(50981)))); })) ? TX(4606) : TX(26))))))))), ((less(get(t_38023, NM(1780), SITE(50993)), Value(0.0), 2) || less(get(t_38023, NM(1800), SITE(50994)), Value(0.0), 2)) ? TX(2577) : TX(26))}; call(G.say3_6180, undefined, t79019, uint32_t(2)); });
}
}
return undefined;
}
// shell 59
Value w5469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t79363; t79363 = ({ const Value t79365 = ({ const Value t79364 = get(global(NM(1080), SITE(51337)), NM(2295), SITE(51338)); if (t79364.none()) goto L79362; get(t79364, NM(2296), SITE(51339)); }); if (t79365.none()) goto L79362; get(t79365, NM(1802), SITE(51340)); }); L79362: t79363; });
}
// keep4 75
Value f5472(Value k_38110, Value f3_38111) { 
Value o_38112 = ({ const Value t79417 = element(global(NM(2151), SITE(51393)), k_38110); ({ const Value t79418[] = {global(NM(2151), SITE(51394))}; invoke(t79417, NM(1704), SITE(51395), t79418, uint32_t(1)); }); });
(void)({ Value t79420 = global(NM(2151), SITE(51396)); ({ const Value t79419 = Value(function(w5473, "", 0, {o_38112, f3_38111}, 2)); put(t79420, k_38110, t79419); t79419; }); });
return undefined;
}
// built 352
Value w5514(const Call& c) { (void)c;     Value q2_38208 = c[0]; 
if (!truthy(get(q2_38208, NM(86), SITE(51738)))) {
return Value(1.0);
}
double n3_38209 = 0.0;
for (Walk t79779(get(q2_38208, NM(413), SITE(51739))); t79779.next();) { Value i_38210 = t79779.now();
if (!equal(i_38210, ({ 0.0; undefined; }))) {
(n3_38209 = (n3_38209 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t79780 = n3_38209; (t79780 / num(get(q2_38208, NM(86), SITE(51740)))); })));
}
// function 1604
Value w5634(const Call& c) { (void)c;     Value i_38854 = c[0]; 
return get(i_38854, NM(99), SITE(52981));
}
// draw 1942
Value w5688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_39095 = c[0]; 
Value x_39096 = ({ const Value t81707 = get(self, NM(81), SITE(53405)); invoke(t81707, NM(1193), SITE(53406), nullptr, uint32_t(0)); });
if ((!truthy(x_39096) || !truthy(get(self, NM(2418), SITE(53407))))) {
return undefined;
}
const Value t81708 = get(self, NM(81), SITE(53408)); needObject(t81708); Value w_39097 = get(t81708, NM(32), SITE(53409)); Value h4_39098 = get(t81708, NM(155), SITE(53410)); double foot7_39099 = 16.0; double H5_39100 = ((num(h4_39098) - foot7_39099) / 2.0); Value X_39101 = Value(function(w5689, "X", 1, {w_39097, self}, 2)); Value hi_39102 = ({ const Value t81709 = get(self, NM(2167), SITE(53411)); truthy(t81709) ? t81709 : get(self, NM(2418), SITE(53412)); }); Value best2_39103 = listed({Value(0.0), Value(0.0)});
(void)({ const Value t81710 = get(self, NM(81), SITE(53413)); ({ const Value t81711[] = {Value(function(w5690, "", 1, {X_39101, h4_39098, Value(foot7_39099), w_39097, Value(H5_39100), hi_39102, self}, 2))}; invoke(t81710, NM(2410), SITE(53414), t81711, uint32_t(1)); }); });
Value S37_39104 = get(self, NM(304), SITE(53415));
if (truthy(S37_39104)) {
for (Walk t81712(listed({listed({get(S37_39104, NM(1276), SITE(53416)), TX(4747), Value(1.4)}), listed({get(S37_39104, NM(2054), SITE(53417)), get(G.C_113, NM(60), SITE(53418)), Value(1.8)})})); t81712.next();) { const Value t81713 = listOf(t81712.now()); Value l_39131 = element(t81713, 0.0); Value c2_39132 = element(t81713, 1.0); Value lw_39133 = element(t81713, 2.0);
{ Box* k_39134 = box(Value(0.0));
for (bool t81714 = false;; t81714 = true) { if (t81714) { k_39134 = box(k_39134->v); (k_39134->v = Value((num(k_39134->v) + 1.0)));
 } if (!less(k_39134->v, Value(2.0), 0)) break;
{
double y02_39135 = (H5_39100 * num(add(k_39134->v, Value(1.0))));
(void)({ const Value t81715 = c2_39132; set(x_39096, NM(131), t81715, SITE(53419)); t81715; });
(void)({ const Value t81716 = lw_39133; set(x_39096, NM(135), t81716, SITE(53420)); t81716; });
(void)({ const Value t81717 = TX(70); set(x_39096, NM(129), t81717, SITE(53421)); t81717; });
(void)({ const Value t81718 = x_39096; invoke(t81718, NM(132), SITE(53422), nullptr, uint32_t(0)); });
Box* on13_39136 = box(Value(false));
(void)({ const Value t81720 = ({ const Value t81719[] = {l_39131}; call(G.evened_130, undefined, t81719, uint32_t(1)); }); ({ const Value t81721[] = {Value(function(w5698, "", 2, {Value(reinterpret_cast<uint64_t>(k_39134), 0), X_39101, Value(y02_39135), Value(H5_39100), Value(reinterpret_cast<uint64_t>(on13_39136), 0), x_39096, self}, 2))}; invoke(t81720, NM(12), SITE(53423), t81721, uint32_t(1)); }); });
(void)({ const Value t81722 = x_39096; invoke(t81722, NM(136), SITE(53424), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t81723 = t_39095; !truthy(t81723) ? t81723 : Value(less(get(t_39095, NM(28), SITE(53425)), Value(200.0), 1)); }))) {
(void)({ const Value t81724 = listed({Value(Jmax(0.0, num(get(t_39095, NM(1741), SITE(53426))))), Value(Jmax(0.0, num(get(t_39095, NM(29), SITE(53427)))))}); ({ const Value t81725[] = {Value(function(w5699, "", 2, {Value(H5_39100), w_39097, X_39101, t_39095, x_39096, self}, 2))}; invoke(t81724, NM(12), SITE(53428), t81725, uint32_t(1)); }); });
}
return undefined;
}
// function 1998
Value w5699(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H5_39100 = num(c.fn->held_()[0]); const Value w_39097 = c.fn->held_()[1]; const Value X_39101 = c.fn->held_()[2]; const Value t_39095 = c.fn->held_()[3]; const Value x_39096 = c.fn->held_()[4];  Value v_39141 = c[0]; Value k_39142 = c[1]; 
double y02_39143 = (H5_39100 * num(add(k_39142, Value(1.0)))); double py2_39144 = (y02_39143 - (num(({ const Value t81786[] = {Value((num(v_39141) / num(element(get(self, NM(38), SITE(53477)), k_39142))))}; call(G.clamp2_117, undefined, t81786, uint32_t(1)); })) * (H5_39100 - 20.0))); double px3_39145 = Jmin(num(w_39097), num(({ const Value t81787[] = {get(t_39095, NM(28), SITE(53478))}; call(X_39101, undefined, t81787, uint32_t(1)); })));
(void)({ const Value t81788 = TX(2254); set(x_39096, NM(131), t81788, SITE(53479)); t81788; });
(void)({ const double t81789 = 1.0; set(x_39096, NM(135), Value(t81789), SITE(53480)); t81789; });
(void)({ const Value t81790 = x_39096; invoke(t81790, NM(132), SITE(53481), nullptr, uint32_t(0)); });
(void)({ const Value t81791 = x_39096; ({ const Value t81792[] = {Value(px3_39145), Value(y02_39143)}; invoke(t81791, NM(139), SITE(53482), t81792, uint32_t(2)); }); });
(void)({ const Value t81793 = x_39096; ({ const Value t81794[] = {Value(px3_39145), Value(py2_39144)}; invoke(t81793, NM(138), SITE(53483), t81794, uint32_t(2)); }); });
(void)({ const Value t81795 = x_39096; invoke(t81795, NM(136), SITE(53484), nullptr, uint32_t(0)); });
(void)({ const Value t81796 = get(G.C_113, NM(60), SITE(53485)); set(x_39096, NM(49), t81796, SITE(53486)); t81796; });
(void)({ const Value t81797 = x_39096; invoke(t81797, NM(132), SITE(53487), nullptr, uint32_t(0)); });
(void)({ const Value t81798 = x_39096; ({ const Value t81799[] = {Value(px3_39145), Value(py2_39144), Value(3.5), Value(0.0), Value(G.TAU2_116)}; invoke(t81798, NM(146), SITE(53488), t81799, uint32_t(5)); }); });
(void)({ const Value t81800 = x_39096; invoke(t81800, NM(134), SITE(53489), nullptr, uint32_t(0)); });
return undefined;
}
// live 3048
Value w5787(const Call& c) { (void)c; Value self = c.self;  const Value water5_39179 = c.fn->held_()[0]; const Value fuel2_39180 = c.fn->held_()[1]; const Value oilP2_39177 = c.fn->held_()[2]; const Value clk2_39174 = c.fn->held_()[3]; const Value clamp50_39176 = c.fn->held_()[4]; const Value SANS3_39187 = c.fn->held_()[5]; const Value SOFT7_39191 = c.fn->held_()[6]; const Value U2_39185 = c.fn->held_()[7];  Value p_39740 = c[0]; Value S37_39741 = c[1]; Value D9_39742 = c[2]; Value v_39743 = c[3]; 
Value t_39744 = get(v_39743, NM(93), SITE(54380)); Value N8_39745 = TX(5143); const Value t83293 = listOf(get(self, NM(190), SITE(54381))); Value l_39746 = element(t83293, 0.0); Value m3_39747 = element(t83293, 1.0); Value q2_39748 = element(t83293, 2.0); const Value t83294 = listOf(get(self, NM(65), SITE(54382))); Value a2_39749 = element(t83294, 0.0); Value b_39750 = element(t83294, 1.0); Value r_39751 = element(t83294, 2.0);
(void)({ const Value t83300 = listed({listed({TX(5103), ({ const Value t83295 = get(v_39743, NM(171), SITE(54383)); !truthy(t83295) ? t83295 : Value(!truthy(get(t_39744, NM(2178), SITE(54384)))); })}), listed({TX(5103), ({ const Value t83298 = ({ const Value t83296 = get(v_39743, NM(171), SITE(54385)); !truthy(t83296) ? t83296 : get(t_39744, NM(2178), SITE(54386)); }); !truthy(t83298) ? t83298 : Value(less(({ const Value t83297 = get(t_39744, NM(2421), SITE(54387)); truthy(t83297) ? t83297 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t83299 = get(v_39743, NM(171), SITE(54388)); !truthy(t83299) ? t83299 : Value(!!truthy(get(t_39744, NM(2447), SITE(54389)))); })}), listed({TX(5103), Value(!!truthy(get(t_39744, NM(522), SITE(54390))))})}); ({ const Value t83301[] = {Value(function(w5788, "", 2, {p_39740}, 2))}; invoke(t83300, NM(12), SITE(54391), t83301, uint32_t(1)); }); });
(void)({ const Value t83305 = listed({listed({({ const Value t83302[] = {t_39744}; call(water5_39179, undefined, t83302, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t83303[] = {t_39744, D9_39742}; call(fuel2_39180, undefined, t83303, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t83304[] = {t_39744}; call(oilP2_39177, undefined, t83304, uint32_t(1)); }), Value(72.0)})}); ({ const Value t83306[] = {Value(function(w5789, "", 1, {clk2_39174, clamp50_39176, p_39740, N8_39745, l_39746, q2_39748, m3_39747}, 2))}; invoke(t83305, NM(12), SITE(54392), t83306, uint32_t(1)); }); });
(void)({ Value t83307 = get(v_39743, NM(867), SITE(54393)); f5707(p_39740, t83307, a2_39749, add(b_39750, Value(20.0)), 11.0, 3.0, undefined, undefined, SOFT7_39191); });
(void)({ const Value t83308 = p_39740; ({ const Value t83309[] = {get(v_39743, NM(57), SITE(54394)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t83310 = v_39743; ({ const Value t83311[] = {TX(5133), TX(5144)}; invoke(t83310, NM(196), SITE(54395), t83311, uint32_t(2)); }); }), ({ Obj* t83312 = object(2); copyInto(t83312, SANS3_39187); t83312->put(NM(2402), Value(18.0)); Value{t83312}; })}; invoke(t83308, NM(2432), SITE(54396), t83309, uint32_t(6)); }); });
for (Walk t83313(listed({listed({a2_39749, b_39750, ({ const Value t83315[] = {Value(((-132.0) + (264.0 * num(f5712(v_39743, 400.0, clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t83315, uint32_t(1)); }), Value((num(r_39751) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t83316 = p_39740; ({ const Value t83317[] = {S37_39741, get(v_39743, NM(28), SITE(54397))}; invoke(t83316, NM(1353), SITE(54398), t83317, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t83313.next();) { const Value t83314 = listOf(t83313.now()); Value X_39758 = element(t83314, 0.0); Value y_39759 = element(t83314, 1.0); Value w_39760 = element(t83314, 2.0); Value n3_39761 = element(t83314, 3.0); Value h4_39762 = element(t83314, 4.0);
{
(void)({ const Value t83318 = p_39740; ({ const Value t83319[] = {X_39758, y_39759, w_39760, TX(4808), n3_39761, Value(3.6), N8_39745, Value(10.0)}; invoke(t83318, NM(522), SITE(54399), t83319, uint32_t(8)); }); });
(void)({ const Value t83320 = p_39740; ({ const Value t83321[] = {X_39758, y_39759, h4_39762, TX(231)}; invoke(t83320, NM(207), SITE(54400), t83321, uint32_t(4)); }); });
(void)({ const Value t83322 = p_39740; ({ const Value t83323[] = {X_39758, y_39759, h4_39762, Value(1.0), TX(3821)}; invoke(t83322, NM(306), SITE(54401), t83323, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3479
Value w5823(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1];  Value p_40010 = c[0]; Value S37_40011 = c[1]; Value D9_40012 = c[2]; Value v_40013 = c[3]; 
Value t_40014 = get(v_40013, NM(93), SITE(54767)); Value I2_40015 = TX(5269); Value off3_40016 = TX(5270); Value on13_40017 = listed({({ const Value t83980 = get(v_40013, NM(171), SITE(54768)); !truthy(t83980) ? t83980 : Value((less(({ const Value t83978 = get(t_40014, NM(2439), SITE(54769)); !t83978.none() ? t83978 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t83979 = get(t_40014, NM(2421), SITE(54770)); truthy(t83979) ? t83979 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_40014, NM(2447), SITE(54771))))});
(void)({ const Value t83981 = listed({listed({Value(43.0), Value((-86.0)), TX(5271)}), listed({Value(149.0), Value((-86.0)), TX(4771)})}); ({ const Value t83982[] = {Value(function(w5824, "", 2, {p_40010, v_40013, on13_40017}, 2))}; invoke(t83981, NM(12), SITE(54772), t83982, uint32_t(1)); }); });
(void)({ const Value t83983 = p_40010; ({ const Value t83984[] = {get(v_40013, NM(867), SITE(54773)), Value(74.0), Value(56.0), Value(22.0), I2_40015, off3_40016, made(SHAPE(1055), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t83983, NM(2440), SITE(54774), t83984, uint32_t(7)); }); });
(void)({ const Value t83985 = p_40010; ({ const Value t83986[] = {get(v_40013, NM(57), SITE(54775)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t83987 = v_40013; ({ const Value t83988[] = {I2_40015, TX(5272)}; invoke(t83987, NM(196), SITE(54776), t83988, uint32_t(2)); }); }), off3_40016, made(SHAPE(1056), {Value(20.0), Value(0.08)})}; invoke(t83985, NM(2440), SITE(54777), t83986, uint32_t(7)); }); });
(void)({ const Value t83989 = p_40010; ({ const Value t83990[] = {Value(98.0), Value((-22.0)), ({ const Value t83991[] = {Value(((-120.0) + (240.0 * num(({ const Value t83992[] = {Value((num((truthy(get(v_40013, NM(171), SITE(54779))) ? ({ const Value t83993 = get(t_40014, NM(1803), SITE(54778)); truthy(t83993) ? t83993 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp50_39176, undefined, t83992, uint32_t(3)); })))))}; call(clk2_39174, undefined, t83991, uint32_t(1)); }), TX(4808), Value(43.0), Value(4.0), TX(5273), Value(10.0)}; invoke(t83989, NM(522), SITE(54780), t83990, uint32_t(8)); }); });
(void)({ const Value t83994 = p_40010; ({ const Value t83995[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t83996 = p_40010; ({ const Value t83997[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5274), TX(4244)}; invoke(t83996, NM(1031), SITE(54781), t83997, uint32_t(6)); }); })}; invoke(t83994, NM(207), SITE(54782), t83995, uint32_t(4)); }); });
(void)({ const Value t83998 = p_40010; ({ const Value t83999[] = {Value((-66.0)), Value((-2.0)), ({ const Value t84000 = p_40010; ({ const Value t84001[] = {S37_40011, get(v_40013, NM(28), SITE(54783))}; invoke(t84000, NM(1353), SITE(54784), t84001, uint32_t(2)); }); }), TX(4808), Value(76.0), Value(5.4), TX(5273), Value(17.0)}; invoke(t83998, NM(522), SITE(54785), t83999, uint32_t(8)); }); });
(void)({ const Value t84002 = p_40010; ({ const Value t84003[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t84004 = p_40010; ({ const Value t84005[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5275), TX(4244)}; invoke(t84004, NM(1031), SITE(54786), t84005, uint32_t(6)); }); })}; invoke(t84002, NM(207), SITE(54787), t84003, uint32_t(4)); }); });
(void)({ const Value t84006 = p_40010; ({ const Value t84007[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5204)}; invoke(t84006, NM(306), SITE(54788), t84007, uint32_t(5)); }); });
return undefined;
}
// live 3601
Value w5834(const Call& c) { (void)c; Value self = c.self;  const Value volt2_39182 = c.fn->held_()[0]; const Value oilT2_39178 = c.fn->held_()[1]; const Value oilP2_39177 = c.fn->held_()[2]; const Value water5_39179 = c.fn->held_()[3]; const Value fuel2_39180 = c.fn->held_()[4]; const Value clk2_39174 = c.fn->held_()[5]; const Value clamp50_39176 = c.fn->held_()[6]; const Value SANS3_39187 = c.fn->held_()[7]; const Value SOFT7_39191 = c.fn->held_()[8]; const Value U2_39185 = c.fn->held_()[9];  Value p_40088 = c[0]; Value S37_40089 = c[1]; Value D9_40090 = c[2]; Value v_40091 = c[3]; 
Value t_40092 = get(v_40091, NM(93), SITE(54880)); Value N8_40093 = TX(5294); Value hub2_40094 = TX(231);
(void)({ const Value t84169 = listed({({ const Value t84164[] = {t_40092}; call(volt2_39182, undefined, t84164, uint32_t(1)); }), ({ const Value t84165[] = {t_40092}; call(oilT2_39178, undefined, t84165, uint32_t(1)); }), ({ const Value t84166[] = {t_40092}; call(oilP2_39177, undefined, t84166, uint32_t(1)); }), ({ const Value t84167[] = {t_40092}; call(water5_39179, undefined, t84167, uint32_t(1)); }), ({ const Value t84168[] = {t_40092, D9_40090}; call(fuel2_39180, undefined, t84168, uint32_t(2)); })}); ({ const Value t84170[] = {Value(function(w5835, "", 2, {p_40088, clk2_39174, clamp50_39176, N8_40093, hub2_40094, self}, 2))}; invoke(t84169, NM(12), SITE(54881), t84170, uint32_t(1)); }); });
(void)({ const Value t84176 = listed({listed({TX(5103), ({ const Value t84171 = get(v_40091, NM(171), SITE(54882)); !truthy(t84171) ? t84171 : Value(!truthy(get(t_40092, NM(2178), SITE(54883)))); })}), listed({TX(5103), ({ const Value t84174 = ({ const Value t84172 = get(v_40091, NM(171), SITE(54884)); !truthy(t84172) ? t84172 : get(t_40092, NM(2178), SITE(54885)); }); !truthy(t84174) ? t84174 : Value(less(({ const Value t84173 = get(t_40092, NM(2421), SITE(54886)); truthy(t84173) ? t84173 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t84175 = get(v_40091, NM(171), SITE(54887)); !truthy(t84175) ? t84175 : Value(!!truthy(get(t_40092, NM(2447), SITE(54888)))); })}), listed({TX(5103), Value(!!truthy(get(t_40092, NM(522), SITE(54889))))})}); ({ const Value t84177[] = {Value(function(w5836, "", 2, {p_40088}, 2))}; invoke(t84176, NM(12), SITE(54890), t84177, uint32_t(1)); }); });
(void)f5707(p_40088, get(v_40091, NM(867), SITE(54891)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t84178 = p_40088; ({ const Value t84179[] = {get(v_40091, NM(57), SITE(54892)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t84180 = v_40091; ({ const Value t84181[] = {TX(5287), TX(5227)}; invoke(t84180, NM(196), SITE(54893), t84181, uint32_t(2)); }); }), ({ Obj* t84182 = object(2); copyInto(t84182, SANS3_39187); t84182->put(NM(2402), Value(14.0)); Value{t84182}; })}; invoke(t84178, NM(2432), SITE(54894), t84179, uint32_t(6)); }); });
for (Walk t84183(listed({listed({Value((-57.0)), ({ const Value t84185[] = {Value(((-125.0) + (250.0 * num(f5712(v_40091, f5708(D9_40090), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t84185, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t84186 = p_40088; ({ const Value t84187[] = {S37_40089, get(v_40091, NM(28), SITE(54895))}; invoke(t84186, NM(1353), SITE(54896), t84187, uint32_t(2)); }); })})})); t84183.next();) { const Value t84184 = listOf(t84183.now()); Value X_40104 = element(t84184, 0.0); Value w_40105 = element(t84184, 1.0);
{
(void)({ const Value t84188 = p_40088; ({ const Value t84189[] = {X_40104, Value(14.0), w_40105, TX(4837), Value(48.0), Value(3.0), N8_40093, Value(0.0)}; invoke(t84188, NM(522), SITE(54897), t84189, uint32_t(8)); }); });
(void)({ const Value t84190 = p_40088; ({ const Value t84191[] = {X_40104, Value(14.0), Value(9.4), hub2_40094}; invoke(t84190, NM(207), SITE(54898), t84191, uint32_t(4)); }); });
(void)({ const Value t84192 = p_40088; ({ const Value t84193[] = {X_40104, Value(14.0), Value(9.4), Value(0.9), TX(5285)}; invoke(t84192, NM(306), SITE(54899), t84193, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3895
Value w5865(const Call& c) { (void)c;   const Value p_40282 = c.fn->held_()[0];  const Value t84641 = listOf(c[0]); Value c2_40293 = element(t84641, 0.0); Value on13_40294 = element(t84641, 1.0); Value i_40295 = c[1]; 
return ({ const Value t84644 = on13_40294; !truthy(t84644) ? t84644 : ({ const Value t84642 = p_40282; ({ const Value t84643[] = {Value(((-54.0) + (num(i_40295) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_40293}; invoke(t84642, NM(204), SITE(55144), t84643, uint32_t(6)); }); }); });
}
// k 5417
Value f5970(double cx_40945, double cy_40946, double r_40947, double a0_40948, double a1_40949, double n3_40950, Value red_40951, Value p_40942) { Globals& G = *now_; 
(void)({ const Value t86044 = p_40942; ({ const Value t86045[] = {Value(cx_40945), Value(cy_40946), Value(r_40947), TX(4789)}; invoke(t86044, NM(207), SITE(56045), t86045, uint32_t(4)); }); });
(void)({ const Value t86046 = p_40942; ({ const Value t86047[] = {Value(cx_40945), Value(cy_40946), Value((r_40947 - 0.8)), Value(1.2), TX(5153)}; invoke(t86046, NM(306), SITE(56046), t86047, uint32_t(5)); }); });
(void)({ const Value t86048 = p_40942; ({ const Value t86049[] = {Value(cx_40945), Value(cy_40946), Value((r_40947 - 3.4)), TX(5075), TX(4970)}; invoke(t86048, NM(650), SITE(56047), t86049, uint32_t(5)); }); });
{ double i_40952 = 0.0;
for (; (i_40952 <= n3_40950); (i_40952 = (i_40952 + 1.0))) {
{
Value a2_40953 = ({ const Value t86051[] = {({ const Value t86052[] = {Value(a0_40948), Value(a1_40949), Value((i_40952 / n3_40950))}; call(G.mix2_169, undefined, t86052, uint32_t(3)); })}; call(G.clk_168, undefined, t86051, uint32_t(1)); }); double c2_40954 = std::cos(num(a2_40953)); double q2_40955 = std::sin(num(a2_40953)); double l_40956 = (truthy(Jmod(i_40952, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t86053 = p_40942; ({ const Value t86054[] = {(truthy(({ const Value t86055 = red_40951; !truthy(t86055) ? t86055 : Value((i_40952 >= (n3_40950 - 1.0))); })) ? TX(4917) : TX(5514)), Value((truthy(Jmod(i_40952, 2.0)) ? 1.3 : 2.4)), Value((cx_40945 + (c2_40954 * (r_40947 - 5.0)))), Value((cy_40946 + (q2_40955 * (r_40947 - 5.0)))), Value((cx_40945 + (c2_40954 * ((r_40947 - 5.0) - l_40956)))), Value((cy_40946 + (q2_40955 * ((r_40947 - 5.0) - l_40956))))}; invoke(t86053, NM(195), SITE(56048), t86054, uint32_t(6)); }); });
}
} }
return undefined;
}
// rowOf 6303
Value w6029(const Call& c) { (void)c;     Value n3_41305 = c[0]; Value f3_41306 = c[1]; 
{ double i_41307 = 0.0;
for (; less(Value(i_41307), n3_41305, 0); (i_41307 = (i_41307 + 1.0))) {
(void)({ const Value t87354[] = {Value(i_41307), Value(((i_41307 + 0.5) / num(n3_41305)))}; call(f3_41306, undefined, t87354, uint32_t(2)); });
} }
return undefined;
}
// place 7032
Value w6120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_41656 = c[0]; 
const Value t88414 = get(self, NM(81), SITE(57567)); needObject(t88414); Value w_41657 = get(t88414, NM(32), SITE(57568)); double h4_41658 = ({ Value t88416 = get(get(self, NM(81), SITE(57569)), NM(155), SITE(57570)); (num(t88416) - num(({ const Value t88415 = get(self, NM(349), SITE(57571)); truthy(t88415) ? t88415 : Value(0.0); }))); }); Value D9_41659 = get(self, NM(755), SITE(57572)); const Value t88418 = listOf((truthy(get(self, NM(349), SITE(57573))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88417[] = {w_41657}; call(G.flanks_144, undefined, t88417, uint32_t(1)); }))); Value sl_41660 = element(t88418, 0.0); Value sr_41661 = element(t88418, 1.0); double W6_41662 = ({ double t88419 = ((num(w_41657) - num(sl_41660)) - num(sr_41661)); (t88419 - (truthy(sl_41660) ? 16.0 : 8.0)); }); double small9_41663 = (truthy(({ const Value t88421 = ({ const Value t88420 = sl_41660; !truthy(t88420) ? t88420 : Value(less(w_41657, Value(380.0), 0)); }); !truthy(t88421) ? t88421 : Value((h4_41658 < 220.0)); })) ? 80.0 : 118.0); double T4_41664 = (truthy(({ const Value t88422 = sl_41660; !truthy(t88422) ? t88422 : Value((h4_41658 < 140.0)); })) ? 3.0 : 17.0); double B8_41665 = 16.0; Value ar_41666 = get(D9_41659, NM(2426), SITE(57574)); Value bar3_41667 = ({ const Value t88423 = get(D9_41659, NM(519), SITE(57575)); !t88423.none() ? t88423 : Value((less(ar_41666, Value(1.02), 2) ? 62.0 : (num(ar_41666) * 100.0))); });
double H5_41668 = Jmin((((h4_41658 - T4_41664) - B8_41665) - 2.0), (W6_41662 / num(ar_41666)));
double up6_41669 = 0.0;
if ((!truthy(row7_41656) && ({ double t88424 = H5_41668; (t88424 < (W6_41662 / num(ar_41666))); }))) {
{
double G14_41674 = Jmin(((h4_41658 - B8_41665) - 3.0), (W6_41662 / num(ar_41666)));
if (({ double t88425 = (((num(bar3_41667) * G14_41674) / 200.0) + 48.0); (t88425 < Jmin(((W6_41662 / 2.0) + 2.0), Jmax(((G14_41674 * num(ar_41666)) / 2.0), small9_41663))); })) {
{
(void)(up6_41669 = 1.0);
(void)(H5_41668 = G14_41674);
}
}
}
}
(void)(H5_41668 = std::floor(H5_41668));
double all6_41670 = ({ double t88426 = (H5_41668 + B8_41665); (t88426 + (truthy(up6_41669) ? 1.0 : T4_41664)); }); double top2_41671 = Jmax(0.0, Jround(((h4_41658 - all6_41670) / 2.0))); double k_41672 = (H5_41668 / 200.0); double half5_41673 = Jmin(((W6_41662 / 2.0) + 2.0), Jmax(((H5_41668 * num(ar_41666)) / 2.0), small9_41663));
return made(SHAPE(1099), {Value(({ double t88428 = ((num(add(sl_41660, w_41657)) - num(sr_41661)) / 2.0); (t88428 + (truthy(({ const Value t88427 = sl_41660; !truthy(t88427) ? t88427 : Value(!truthy(sr_41661)); })) ? 4.0 : 0.0)); })), Value(({ double t88429 = (top2_41671 + (truthy(up6_41669) ? 1.0 : T4_41664)); (t88429 + (H5_41668 / 2.0)); })), Value(k_41672), Value(H5_41668), Value(half5_41673), Value((truthy(up6_41669) ? Jmax(0.0, top2_41671) : top2_41671)), Value((({ double t88430 = (top2_41671 + (truthy(up6_41669) ? 1.0 : T4_41664)); (t88430 + H5_41668); }) + B8_41665)), Value(W6_41662)});
}
// at11 7136
Value f6126(Value r_41725, Value D9_41716, Value S37_41717, Value rpm_41720, Value p_41715) { 
if (truthy(get(D9_41716, NM(1680), SITE(57782)))) {
return ({ const Value t88619 = D9_41716; ({ const Value t88620[] = {S37_41717, r_41725, rpm_41720}; invoke(t88619, NM(1680), SITE(57783), t88620, uint32_t(3)); }); });
}
Value a2_41726 = ({ const Value t88621 = p_41715; ({ const Value t88622[] = {S37_41717, r_41725}; invoke(t88621, NM(1353), SITE(57784), t88622, uint32_t(2)); }); }); double c2_41727 = std::cos(num(a2_41726)); double s2_41728 = std::sin(num(a2_41726)); Value R3_41729 = ({ const Value t88623 = get(D9_41716, NM(723), SITE(57785)); truthy(t88623) ? t88623 : add(get(S37_41717, NM(97), SITE(57786)), Value(3.0)); });
return listed({({ Value t88624 = get(S37_41717, NM(0), SITE(57787)); add(t88624, Value((c2_41727 * num(R3_41729)))); }), ({ Value t88625 = get(S37_41717, NM(33), SITE(57788)); add(t88625, Value((s2_41728 * num(R3_41729)))); }), Value(c2_41727), Value(s2_41728)});
}
// glowOf 7276
Value w6135(const Call& c) { Globals& G = *now_; (void)c;     Value w_41803 = c[0]; Value s2_41804 = c[1]; 
Value c2_41805 = ({ const Value t88746 = w_41803; ({ const Value t88747[] = {s2_41804}; invoke(t88746, NM(64), SITE(57920), t88747, uint32_t(1)); }); });
return Value((!truthy(({ Value t88753; t88753 = ({ const Value t88754 = get(c2_41805, NM(65), SITE(57924)); if (t88754.none()) goto L88752; get(t88754, NM(66), SITE(57925)); }); L88752: t88753; })) ? 0.0 : (truthy(({ const Value t88750 = G.LATE3_207; ({ const Value t88751[] = {get(c2_41805, NM(67), SITE(57922))}; invoke(t88750, NM(10), SITE(57923), t88751, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t88749 = ({ Value t88748 = G.MANY2_206; element(t88748, get(c2_41805, NM(67), SITE(57921))); }); !t88749.none() ? t88749 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// constructor 7531
Value w6139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t88765 = construct(global(NM(369), SITE(57931)), nullptr, uint32_t(0)); set(self, NM(191), t88765, SITE(57932)); t88765; });
(void)({ const double t88766 = 0.0; set(self, NM(2276), Value(t88766), SITE(57933)); t88766; });
(void)({ const double t88767 = 0.0; set(self, NM(86), Value(t88767), SITE(57934)); t88767; });
return self;
}
// draw 10063
Value w6303(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42622 = c[0]; Value r_42623 = c[1]; Value s2_42624 = c[2]; 
Value q2_42625 = (less(({ const Value t90440[] = {Value(1.0)}; call(r_42623, undefined, t90440, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_349 : G.GREY_357); Value R3_42626 = (less(({ const Value t90441[] = {Value(2.0)}; call(r_42623, undefined, t90441, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_355 : G.TILE2_356);
(void)({ const Value t90442 = P14_42622; ({ const Value t90443[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_42625}; invoke(t90442, NM(204), SITE(59101), t90443, uint32_t(5)); }); });
(void)({ const Value t90444 = P14_42622; ({ const Value t90445[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t90446 = P14_42622; ({ const Value t90447[] = {R3_42626}; invoke(t90446, NM(209), SITE(59102), t90447, uint32_t(1)); }); })}; invoke(t90444, NM(203), SITE(59103), t90445, uint32_t(2)); }); });
(void)({ const Value t90448 = P14_42622; ({ const Value t90449[] = {listed({listed({Value(50.0), Value((-2.0))}), listed({Value(50.0), Value(20.0)}), listed({Value(56.0), Value(17.6)}), listed({Value(58.0), Value(15.0)}), listed({Value(58.0), Value((-2.0))})}), q2_42625}; invoke(t90448, NM(203), SITE(59104), t90449, uint32_t(2)); }); });
(void)({ const Value t90450 = P14_42622; ({ const Value t90451[] = {listed({listed({Value(49.0), Value(19.7)}), listed({Value(47.0), Value(34.0)}), listed({Value(53.0), Value(27.0)}), listed({Value(58.6), Value(14.8)})}), ({ const Value t90452 = P14_42622; ({ const Value t90453[] = {R3_42626}; invoke(t90452, NM(209), SITE(59105), t90453, uint32_t(1)); }); })}; invoke(t90450, NM(203), SITE(59106), t90451, uint32_t(2)); }); });
(void)({ const Value t90454[] = {P14_42622, ({ const Value t90455 = global(NM(126), SITE(59107)); ({ const Value t90456[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w6304, "", 2, {}, 2))}; invoke(t90455, NM(127), SITE(59108), t90456, uint32_t(2)); }); }), G.DARK_365}; call(G.gothic_364, undefined, t90454, uint32_t(3)); });
(void)({ const Value t90457[] = {P14_42622, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_42624, Value(0.3)}; call(G.win_359, undefined, t90457, uint32_t(9)); });
{ double e_42629 = 0.0;
for (; (e_42629 < 8.0); (e_42629 = (e_42629 + 1.0))) {
{
(void)({ const Value t90459 = P14_42622; ({ const Value t90460[] = {Value((12.0 + (e_42629 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_42625}; invoke(t90459, NM(204), SITE(59109), t90460, uint32_t(5)); }); });
(void)({ const Value t90461[] = {P14_42622, Value((12.0 + (e_42629 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_42625, Value(0.1)}; call(G.tri_358, undefined, t90461, uint32_t(7)); });
}
} }
(void)({ const Value t90462 = P14_42622; ({ const Value t90463[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_42625}; invoke(t90462, NM(204), SITE(59110), t90463, uint32_t(5)); }); });
(void)({ const Value t90464[] = {P14_42622, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK_365}; call(G.gothic_364, undefined, t90464, uint32_t(3)); });
(void)({ const Value t90465[] = {P14_42622, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_361, undefined, t90465, uint32_t(4)); });
for (Walk t90466(listed({Value(0.0), Value(10.0)})); t90466.next();) { Value a2_42630 = t90466.now();
{
(void)({ const Value t90467 = P14_42622; ({ const Value t90468[] = {a2_42630, Value((-2.0)), Value(1.4), Value(44.0), q2_42625}; invoke(t90467, NM(204), SITE(59111), t90468, uint32_t(5)); }); });
(void)({ const Value t90469[] = {P14_42622, a2_42630, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_355, Value(0.1)}; call(G.tri_358, undefined, t90469, uint32_t(7)); });
}
}
(void)({ const Value t90470 = P14_42622; ({ const Value t90471[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t90472 = P14_42622; ({ const Value t90473[] = {(less(({ const Value t90474[] = {Value(3.0)}; call(r_42623, undefined, t90474, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_354 : G.SLATE2_355)}; invoke(t90472, NM(209), SITE(59112), t90473, uint32_t(1)); }); })}; invoke(t90470, NM(203), SITE(59113), t90471, uint32_t(2)); }); });
(void)({ const Value t90475[] = {P14_42622, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_360, undefined, t90475, uint32_t(4)); });
return undefined;
}
// kid 11854
Value w6440(const Call& c) { Globals& G = *now_; (void)c;     Value K_43457 = c[0]; Value i_43458 = c[1]; Value t92617 = c[2]; if (t92617.undef()) t92617 = Value(object()); Value o_43459 = t92617; 
return ({ Obj* t92618 = object(5); copyInto(t92618, ({ const Value t92619 = K_43457; ({ const Value t92620[] = {i_43458}; invoke(t92619, NM(323), SITE(60526), t92620, uint32_t(1)); }); })); t92618->put(NM(107), Value(0.64)); t92618->put(NM(115), Value((less(get(K_43457, NM(300), SITE(60527)), Value(0.4), 1) ? 3.0 : 0.0))); t92618->put(NM(116), element(G.HATS_424, Jmod(std::fabs(num(i_43458)), 5.0))); copyInto(t92618, o_43459); Value{t92618}; });
}
// bees 12056
Value w6454(const Call& c) { (void)c;     Value K_43542 = c[0]; Value q2_43543 = c[1]; Value T4_43544 = c[2]; 
const Value t92913 = K_43542; needObject(t92913); Value c2_43545 = get(t92913, NM(99), SITE(60770)); const Value t92914 = T4_43544; needObject(t92914); Value x_43546 = get(t92914, NM(0), SITE(60771)); Value y_43547 = get(t92914, NM(33), SITE(60772)); Value m3_43548 = get(t92914, NM(191), SITE(60773));
(void)({ const Value t92915 = T4_43544; ({ const Value t92916[] = {x_43546, y_43547, Value(2.0)}; invoke(t92915, NM(281), SITE(60774), t92916, uint32_t(3)); }); });
(void)({ const Value t92919 = ({ const Value t92917 = T4_43544; ({ const Value t92918[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t92917, NM(134), SITE(60775), t92918, uint32_t(1)); }); }); set(c2_43545, NM(49), t92919, SITE(60776)); t92919; });
(void)({ const Value t92920 = c2_43545; ({ const Value t92921[] = {Value((num(x_43546) - (2.0 * num(m3_43548)))), Value((num(y_43547) - (1.62 * num(m3_43548)))), Value((3.9 * num(m3_43548))), Value((1.3 * num(m3_43548)))}; invoke(t92920, NM(235), SITE(60777), t92921, uint32_t(4)); }); });
for (Walk t92922(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t92922.next();) { Value a2_43549 = t92922.now();
(void)({ const Value t92923 = c2_43545; ({ const Value t92924[] = {add(x_43546, Value((num(a2_43549) * num(m3_43548)))), Value((num(y_43547) - (0.4 * num(m3_43548)))), Value((0.13 * num(m3_43548))), Value((0.4 * num(m3_43548)))}; invoke(t92923, NM(235), SITE(60778), t92924, uint32_t(4)); }); });
}
{ double b_43550 = 0.0;
for (; (b_43550 < 2.0); (b_43550 = (b_43550 + 1.0))) {
{ double e_43551 = 0.0;
for (; (e_43551 < 6.0); (e_43551 = (e_43551 + 1.0))) {
{
(void)({ const Value t92935 = ({ const Value t92927 = T4_43544; ({ const Value t92928[] = {({ Value t92934 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(104.0), Value(136.0), Value(86.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t92934, ({ double t92933 = Jmod(num(({ double t92930 = ({ double t92929 = (e_43551 * 3.0); (t92929 + (b_43550 * 2.0)); }); add(Value(t92930), get(q2_43543, NM(78), SITE(60779))); })), 5.0); (t92933 + ((Jmod(num(({ double t92932 = ({ double t92931 = (e_43551 * 3.0); (t92931 + (b_43550 * 2.0)); }); add(Value(t92932), get(q2_43543, NM(78), SITE(60780))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t92927, NM(134), SITE(60781), t92928, uint32_t(1)); }); }); set(c2_43545, NM(49), t92935, SITE(60782)); t92935; });
(void)({ const Value t92936 = get(T4_43544, NM(196), SITE(60783)); set(c2_43545, NM(131), t92936, SITE(60784)); t92936; });
(void)({ const double t92937 = 0.7; set(c2_43545, NM(135), Value(t92937), SITE(60785)); t92937; });
(void)({ const Value t92938 = c2_43545; invoke(t92938, NM(132), SITE(60786), nullptr, uint32_t(0)); });
(void)({ const Value t92939 = c2_43545; ({ const Value t92940[] = {add(x_43546, Value((((e_43551 - 3.0) * 0.62) * num(m3_43548)))), Value((num(y_43547) - ((0.95 + (b_43550 * 0.62)) * num(m3_43548)))), Value((0.58 * num(m3_43548))), Value((0.56 * num(m3_43548)))}; invoke(t92939, NM(227), SITE(60787), t92940, uint32_t(4)); }); });
(void)({ const Value t92941 = c2_43545; invoke(t92941, NM(134), SITE(60788), nullptr, uint32_t(0)); });
(void)({ const Value t92942 = c2_43545; invoke(t92942, NM(136), SITE(60789), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t92945 = ({ const Value t92943 = T4_43544; ({ const Value t92944[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t92943, NM(134), SITE(60790), t92944, uint32_t(1)); }); }); set(c2_43545, NM(49), t92945, SITE(60791)); t92945; });
(void)({ const Value t92946 = c2_43545; invoke(t92946, NM(132), SITE(60792), nullptr, uint32_t(0)); });
(void)({ const Value t92947 = c2_43545; ({ const Value t92948[] = {Value((num(x_43546) - (2.25 * num(m3_43548)))), Value((num(y_43547) - (1.56 * num(m3_43548))))}; invoke(t92947, NM(139), SITE(60793), t92948, uint32_t(2)); }); });
(void)({ const Value t92949 = c2_43545; ({ const Value t92950[] = {add(x_43546, Value((2.15 * num(m3_43548)))), Value((num(y_43547) - (1.56 * num(m3_43548))))}; invoke(t92949, NM(138), SITE(60794), t92950, uint32_t(2)); }); });
(void)({ const Value t92951 = c2_43545; ({ const Value t92952[] = {add(x_43546, Value((1.95 * num(m3_43548)))), Value((num(y_43547) - (1.86 * num(m3_43548))))}; invoke(t92951, NM(138), SITE(60795), t92952, uint32_t(2)); }); });
(void)({ const Value t92953 = c2_43545; ({ const Value t92954[] = {Value((num(x_43546) - (2.05 * num(m3_43548)))), Value((num(y_43547) - (1.86 * num(m3_43548))))}; invoke(t92953, NM(138), SITE(60796), t92954, uint32_t(2)); }); });
(void)({ const Value t92955 = c2_43545; invoke(t92955, NM(137), SITE(60797), nullptr, uint32_t(0)); });
(void)({ const Value t92956 = c2_43545; invoke(t92956, NM(134), SITE(60798), nullptr, uint32_t(0)); });
(void)({ const Value t92957 = c2_43545; invoke(t92957, NM(136), SITE(60799), nullptr, uint32_t(0)); });
(void)({ const Value t92958 = K_43542; ({ const Value t92959[] = {add(get(q2_43543, NM(81), SITE(60800)), Value(2.9)), get(q2_43543, NM(74), SITE(60801)), made(SHAPE(1130), {TX(6044), TX(6044), Value(2.0), TX(6044), TX(608), Value((-1.0))})}; invoke(t92958, NM(96), SITE(60802), t92959, uint32_t(3)); }); });
return undefined;
}
// maypole 12391
Value w6471(const Call& c) { Globals& G = *now_; (void)c;     Value K_43702 = c[0]; Value q2_43703 = c[1]; Value T4_43704 = c[2]; 
const Value t93558 = K_43702; needObject(t93558); Value c2_43705 = get(t93558, NM(99), SITE(61256)); const Value t93559 = T4_43704; needObject(t93559); Value x_43706 = get(t93559, NM(0), SITE(61257)); Value y_43707 = get(t93559, NM(33), SITE(61258)); Value m3_43708 = get(t93559, NM(191), SITE(61259));
(void)({ const double t93560 = Jmax(1.4, (0.2 * num(m3_43708))); set(c2_43705, NM(135), Value(t93560), SITE(61260)); t93560; });
{ double e_43709 = 0.0;
for (; (e_43709 < 12.0); (e_43709 = (e_43709 + 1.0))) {
{
(void)({ const Value t93564 = ({ const Value t93562 = T4_43704; ({ const Value t93563[] = {(truthy(double(i32(e_43709) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t93562, NM(134), SITE(61261), t93563, uint32_t(1)); }); }); set(c2_43705, NM(131), t93564, SITE(61262)); t93564; });
(void)({ const Value t93565 = c2_43705; invoke(t93565, NM(132), SITE(61263), nullptr, uint32_t(0)); });
(void)({ const Value t93566 = c2_43705; ({ const Value t93567[] = {x_43706, Value((num(y_43707) - (e_43709 * num(m3_43708))))}; invoke(t93566, NM(139), SITE(61264), t93567, uint32_t(2)); }); });
(void)({ const Value t93568 = c2_43705; ({ const Value t93569[] = {x_43706, Value((num(y_43707) - ((e_43709 + 1.0) * num(m3_43708))))}; invoke(t93568, NM(138), SITE(61265), t93569, uint32_t(2)); }); });
(void)({ const Value t93570 = c2_43705; invoke(t93570, NM(136), SITE(61266), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93573 = ({ const Value t93571 = T4_43704; ({ const Value t93572[] = {listed({Value(66.0), Value(104.0), Value(58.0)})}; invoke(t93571, NM(134), SITE(61267), t93572, uint32_t(1)); }); }); set(c2_43705, NM(131), t93573, SITE(61268)); t93573; });
(void)({ const double t93574 = Jmax(1.4, (0.24 * num(m3_43708))); set(c2_43705, NM(135), Value(t93574), SITE(61269)); t93574; });
for (Walk t93575(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t93575.next();) { const Value t93576 = listOf(t93575.now()); Value b_43710 = element(t93576, 0.0); Value r_43711 = element(t93576, 1.0);
{
(void)({ const Value t93577 = c2_43705; invoke(t93577, NM(132), SITE(61270), nullptr, uint32_t(0)); });
(void)({ const Value t93578 = c2_43705; ({ const Value t93579[] = {x_43706, Value((num(y_43707) - (num(b_43710) * num(m3_43708)))), Value((num(r_43711) * num(m3_43708))), Value((0.26 * num(m3_43708))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93578, NM(133), SITE(61271), t93579, uint32_t(7)); }); });
(void)({ const Value t93580 = c2_43705; invoke(t93580, NM(136), SITE(61272), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93583 = ({ const Value t93581 = T4_43704; ({ const Value t93582[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t93581, NM(134), SITE(61273), t93582, uint32_t(1)); }); }); set(c2_43705, NM(49), t93583, SITE(61274)); t93583; });
{ double e_43712 = 0.0;
for (; (e_43712 < 3.0); (e_43712 = (e_43712 + 1.0))) {
for (Walk t93585(listed({Value((-1.0)), Value(1.0)})); t93585.next();) { Value d_43713 = t93585.now();
(void)({ const Value t93586 = c2_43705; ({ const Value t93587[] = {add(x_43706, Value(((num(d_43713) * (0.5 + (e_43712 * 0.1))) * num(m3_43708)))), Value((num(y_43707) - ((4.0 + (e_43712 * 1.2)) * num(m3_43708)))), Value((0.5 * num(m3_43708))), Value((0.4 * num(m3_43708)))}; invoke(t93586, NM(235), SITE(61275), t93587, uint32_t(4)); }); });
}
} }
return undefined;
}
// kites 12595
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value K_43806 = c[0]; Value q2_43807 = c[1]; Value T4_43808 = c[2]; 
const Value t93918 = K_43806; needObject(t93918); Value c2_43809 = get(t93918, NM(99), SITE(61543));
{ double j_43810 = 0.0;
for (; (j_43810 < 4.0); (j_43810 = (j_43810 + 1.0))) {
{
Value a2_43811 = ({ const Value t93920[] = {K_43806, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t93921 = T4_43808; ({ const Value t93922[] = {Value(j_43810)}; invoke(t93921, NM(97), SITE(61544), t93922, uint32_t(1)); }); }))))), Value((num(({ const Value t93923 = T4_43808; ({ const Value t93924[] = {Value((j_43810 + 4.0))}; invoke(t93923, NM(97), SITE(61545), t93924, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93920, uint32_t(5)); }); Value X_43812 = ({ Value t93925 = get(q2_43807, NM(81), SITE(61546)); add(t93925, get(a2_43811, NM(0), SITE(61547))); }); const Value t93928 = listOf(({ const Value t93926 = T4_43808; ({ const Value t93927[] = {X_43812}; invoke(t93926, NM(6), SITE(61548), t93927, uint32_t(1)); }); })); Value x_43813 = element(t93928, 0.0); Value y_43814 = element(t93928, 1.0); Value m3_43815 = get(T4_43808, NM(191), SITE(61549));
if ((less(x_43813, Value((-40.0)), 0) || less(x_43813, add(get(K_43806, NM(264), SITE(61550)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t93929 = K_43806; ({ const Value t93930[] = {X_43812, get(q2_43807, NM(74), SITE(61551)), ({ Obj* t93931 = object(3); copyInto(t93931, ({ const Value t93932 = K_43806; ({ const Value t93933[] = {({ Value t93934 = get(q2_43807, NM(78), SITE(61552)); add(t93934, Value(j_43810)); })}; invoke(t93932, NM(323), SITE(61553), t93933, uint32_t(1)); }); })); t93931->put(NM(85), get(a2_43811, NM(85), SITE(61554))); t93931->put(NM(84), TX(638)); Value{t93931}; })}; invoke(t93929, NM(96), SITE(61555), t93930, uint32_t(3)); }); });
Value kx2_43816 = add(x_43813, Value(((num(get(a2_43811, NM(85), SITE(61556))) * 9.0) * num(m3_43815)))); double ky2_43817 = (num(y_43814) - ((15.0 + (2.0 * std::sin(({ double t93935 = (num(get(K_43806, NM(94), SITE(61557))) * 0.8); (t93935 + j_43810); })))) * num(m3_43815))); double R3_43818 = Jmax(3.0, (3.6 * num(m3_43815)));
(void)({ const Value t93939 = ({ const Value t93936 = T4_43808; ({ const Value t93937[] = {({ Value t93938 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(96.0), Value(156.0), Value(90.0)})}); element(t93938, j_43810); })}; invoke(t93936, NM(134), SITE(61558), t93937, uint32_t(1)); }); }); set(c2_43809, NM(49), t93939, SITE(61559)); t93939; });
(void)({ const Value t93940 = c2_43809; invoke(t93940, NM(132), SITE(61560), nullptr, uint32_t(0)); });
(void)({ const Value t93941 = c2_43809; ({ const Value t93942[] = {Value((num(kx2_43816) - R3_43818)), Value((ky2_43817 + (R3_43818 * 0.5)))}; invoke(t93941, NM(139), SITE(61561), t93942, uint32_t(2)); }); });
(void)({ const Value t93943 = c2_43809; ({ const Value t93944[] = {kx2_43816, Value((ky2_43817 - R3_43818)), add(kx2_43816, Value(R3_43818)), Value((ky2_43817 + (R3_43818 * 0.5)))}; invoke(t93943, NM(322), SITE(61562), t93944, uint32_t(4)); }); });
(void)({ const Value t93945 = c2_43809; ({ const Value t93946[] = {kx2_43816, Value((ky2_43817 - (R3_43818 * 0.3))), Value((num(kx2_43816) - R3_43818)), Value((ky2_43817 + (R3_43818 * 0.5)))}; invoke(t93945, NM(322), SITE(61563), t93946, uint32_t(4)); }); });
(void)({ const Value t93947 = c2_43809; invoke(t93947, NM(134), SITE(61564), nullptr, uint32_t(0)); });
(void)({ const Value t93948 = get(T4_43808, NM(196), SITE(61565)); set(c2_43809, NM(131), t93948, SITE(61566)); t93948; });
(void)({ const double t93949 = 0.5; set(c2_43809, NM(135), Value(t93949), SITE(61567)); t93949; });
(void)({ const Value t93950 = c2_43809; invoke(t93950, NM(132), SITE(61568), nullptr, uint32_t(0)); });
(void)({ const Value t93951 = c2_43809; ({ const Value t93952[] = {Value((num(kx2_43816) - R3_43818)), Value((ky2_43817 + (R3_43818 * 0.5)))}; invoke(t93951, NM(139), SITE(61569), t93952, uint32_t(2)); }); });
(void)({ const Value t93953 = c2_43809; ({ const Value t93954[] = {x_43813, Value((num(y_43814) - num(m3_43815)))}; invoke(t93953, NM(138), SITE(61570), t93954, uint32_t(2)); }); });
(void)({ const Value t93955 = c2_43809; ({ const Value t93956[] = {add(kx2_43816, Value(R3_43818)), Value((ky2_43817 + (R3_43818 * 0.5)))}; invoke(t93955, NM(138), SITE(61571), t93956, uint32_t(2)); }); });
(void)({ const Value t93957 = c2_43809; invoke(t93957, NM(54), SITE(61572), nullptr, uint32_t(0)); });
(void)({ const double t93958 = 0.5; set(c2_43809, NM(151), Value(t93958), SITE(61573)); t93958; });
(void)({ const Value t93959 = c2_43809; invoke(t93959, NM(136), SITE(61574), nullptr, uint32_t(0)); });
(void)({ const Value t93960 = c2_43809; invoke(t93960, NM(61), SITE(61575), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cyclists 15529
Value w6698(const Call& c) { Globals& G = *now_; (void)c;     Value K_45191 = c[0]; Value q2_45192 = c[1]; Value T4_45193 = c[2]; 
if (((less(get(get(K_45191, NM(190), SITE(63801)), NM(321), SITE(63802)), Value((-3.0)), 0) || less(get(get(K_45191, NM(91), SITE(63803)), NM(69), SITE(63804)), Value(0.3), 1)) || less(get(get(K_45191, NM(91), SITE(63805)), NM(70), SITE(63806)), Value(3.0), 0))) {
return undefined;
}
Value g_45194 = ({ const Value t97602[] = {K_45191, Value(110.0), Value(4.4), Value((num(({ const Value t97603 = T4_45193; ({ const Value t97604[] = {Value(1.0)}; invoke(t97603, NM(97), SITE(63807), t97604, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97602, uint32_t(4)); });
{ double e_45195 = 0.0;
for (; ({ double t97608 = e_45195; (t97608 < (3.0 + double(i32((num(({ const Value t97606 = T4_45193; ({ const Value t97607[] = {Value(2.0)}; invoke(t97606, NM(97), SITE(63808), t97607, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_45195 = (e_45195 + 1.0))) {
(void)({ const Value t97609[] = {K_45191, q2_45192, Value(({ Value t97612 = ({ Value t97610 = get(q2_45192, NM(81), SITE(63809)); add(t97610, get(g_45194, NM(0), SITE(63810))); }); (num(t97612) - (({ Value t97611 = get(g_45194, NM(85), SITE(63811)); (num(t97611) * e_45195); }) * 3.4)); })), get(g_45194, NM(85), SITE(63812)), ({ Value t97613 = get(g_45194, NM(1204), SITE(63813)); add(t97613, Value(e_45195)); }), Value(({ double t97614 = e_45195; (t97614 + double(i32(num(get(q2_45192, NM(78), SITE(63814)))) & i32(3.0))); }))}; call(G.cyc_499, undefined, t97609, uint32_t(6)); });
} }
return undefined;
}
// altaz 17230
Value w6776(const Call& c) { Globals& G = *now_; (void)c;     Value ha_45618 = c[0]; Value dec_45619 = c[1]; Value lat2_45620 = c[2]; 
double s2_45621 = ((std::sin(num(lat2_45620)) * std::sin(num(dec_45619))) + ((std::cos(num(lat2_45620)) * std::cos(num(dec_45619))) * std::cos(num(ha_45618)))); double el2_45622 = std::asin(num(({ const Value t98731[] = {Value(s2_45621), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t98731, uint32_t(3)); })));
return made(SHAPE(1185), {Value(el2_45622), Value(std::atan2(((-std::cos(num(dec_45619))) * std::sin(num(ha_45618))), ((std::sin(num(dec_45619)) * std::cos(num(lat2_45620))) - ((std::cos(num(dec_45619)) * std::sin(num(lat2_45620))) * std::cos(num(ha_45618))))))});
}
// glazed 17407
Value w6785(const Call& c) { (void)c;     Value q2_45643 = c[0]; 
return ({ const Value t98755 = ({ const Value t98753 = get(q2_45643, NM(169), SITE(64494)); !truthy(t98753) ? t98753 : Value(!truthy(get(q2_45643, NM(240), SITE(64495)))); }); !truthy(t98755) ? t98755 : ({ const Value t98754 = get(q2_45643, NM(192), SITE(64496)); truthy(t98754) ? t98754 : get(q2_45643, NM(515), SITE(64497)); }); });
}
// PANES 17678
Value w6798(const Call& c) { (void)c;     Value a2_45676 = c[0]; Value b_45677 = c[1]; Value n3_45678 = c[2]; 
return ({ const Value t98819 = ({ const Value t98817 = global(NM(126), SITE(64518)); ({ const Value t98818[] = {made(SHAPE(9), {add(n3_45678, Value(1.0))}), Value(function(w6799, "", 2, {a2_45676, b_45677, n3_45678}, 2))}; invoke(t98817, NM(127), SITE(64519), t98818, uint32_t(2)); }); }); ({ const Value t98820[] = {TX(26)}; invoke(t98819, NM(42), SITE(64520), t98820, uint32_t(1)); }); });
}
// every 19185
Value w6907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46083 = c[0]; Value t99965 = c[1]; if (t99965.undef()) t99965 = Value(1.0); Value k_46084 = t99965; 
Value share6_46085 = ({ const Value t99966[] = {({ const Value t99967 = get(st4_46083, NM(14), SITE(65654)); !t99967.none() ? t99967 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp_25, undefined, t99966, uint32_t(3)); }); double m3_46086 = (((60.0 * num(({ Value t99970 = G.EVERY2_624; element(t99970, ({ const Value t99968[] = {Value(Jround(num(({ const Value t99969 = get(st4_46083, NM(395), SITE(65655)); !t99969.none() ? t99969 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp_25, undefined, t99968, uint32_t(3)); })); }))) * num(k_46084)) / num(share6_46085));
return Value((m3_46086 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t99971 = self; invoke(t99971, NM(1274), SITE(65656), nullptr, uint32_t(0)); }))))))))));
}
// down 21206
Value w7048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47052 = c[0]; Value dt_47053 = c[1]; Value s2_47054 = c[2]; Value v_47055 = c[3]; const Value t102838 = c[4]; needObject(t102838); Value want_47056 = get(t102838, NM(2169), SITE(68951)); Value odd3_47057 = get(t102838, NM(2502), SITE(68952)); Value idler_47058 = get(t102838, NM(2503), SITE(68953)); Value inLane2_47059 = get(t102838, NM(2607), SITE(68954)); Value m3_47060 = get(t102838, NM(191), SITE(68955)); Value me_47061 = get(t102838, NM(815), SITE(68956)); Value q2_47062 = get(t102838, NM(524), SITE(68957)); 
if (truthy(({ const Value t102842 = m3_47060; !truthy(t102842) ? t102842 : Value((std::fabs(({ Value t102841 = get(o_47052, NM(6), SITE(68958)); (num(t102841) - num(({ const Value t102839 = self; ({ const Value t102840[] = {o_47052, get(o_47052, NM(493), SITE(68959)), q2_47062}; invoke(t102839, NM(420), SITE(68960), t102840, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_47063 = less(get(o_47052, NM(85), SITE(68961)), Value(0.0), 1); Value B8_47064 = ({ const Value t102843 = self; ({ const Value t102844[] = {o_47052, (truthy(m3_47060) ? ({ const Value t102845 = self; ({ const Value t102846[] = {o_47052, Value((num(get(o_47052, NM(493), SITE(68962))) - 1.0)), q2_47062}; invoke(t102845, NM(420), SITE(68963), t102846, uint32_t(3)); }); }) : Value(0.0)), G.F2_651}; invoke(t102843, NM(351), SITE(68964), t102844, uint32_t(3)); }); });
bool clear_47065 = (((({ Value t102849 = get(B8_47064, NM(330), SITE(68965)); less(t102849, Value(({ double t102848 = (9.0 + (0.35 * num(get(o_47052, NM(141), SITE(68966))))); (t102848 + (Jmax(0.0, ({ Value t102847 = get(o_47052, NM(141), SITE(68967)); (num(t102847) - num(get(B8_47064, NM(2597), SITE(68968)))); })) * 6.0)); })), 1); }) && ({ Value t102852 = get(B8_47064, NM(508), SITE(68969)); less(t102852, Value(({ double t102851 = (4.0 + (0.16 * num(get(o_47052, NM(141), SITE(68970))))); (t102851 + (Jmax(0.0, ({ Value t102850 = get(B8_47064, NM(2596), SITE(68971)); (num(t102850) - num(get(o_47052, NM(141), SITE(68972)))); })) * 3.0)); })), 1); })) && less(get(o_47052, NM(2563), SITE(68973)), Value(1.2), 1)) && ((!truthy(m3_47060) || less(want_47056, add(get(B8_47064, NM(2597), SITE(68974)), Value(1.5)), 0)) || ({ Value t102856 = get(B8_47064, NM(330), SITE(68975)); less(t102856, Value(({ double t102855 = (34.0 + (({ Value t102853 = get(o_47052, NM(141), SITE(68976)); (num(t102853) * num(get(o_47052, NM(267), SITE(68977)))); }) * 1.35)); (t102855 + (Jmax(0.0, ({ Value t102854 = get(o_47052, NM(141), SITE(68978)); (num(t102854) - num(get(B8_47064, NM(2597), SITE(68979)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t102859 = ({ const Value t102858 = ({ const bool t102857 = !clear_47065; !t102857 ? Value(t102857) : m3_47060; }); !truthy(t102858) ? t102858 : Value(less(get(o_47052, NM(2563), SITE(68980)), Value(0.6), 1)); }); !truthy(t102859) ? t102859 : Value(!truthy(get(o_47052, NM(547), SITE(68981)))); }))) {
{
Value C3_47066 = ({ const Value t102860 = self; ({ const Value t102861[] = {o_47052, ({ const Value t102862 = self; ({ const Value t102863[] = {o_47052, get(o_47052, NM(493), SITE(68982)), q2_47062}; invoke(t102862, NM(420), SITE(68983), t102863, uint32_t(3)); }); }), G.F1_650}; invoke(t102860, NM(351), SITE(68984), t102861, uint32_t(3)); }); }); double behind6_47067 = (truthy(({ const Value t102867 = ({ const bool t102866 = ours3_47063; !t102866 ? Value(t102866) : inLane2_47059; }); !truthy(t102867) ? t102867 : Value(less(s2_47054, get(o_47052, NM(81), SITE(68988)), 0)); })) ? ({ double t102865 = ({ double t102864 = ((num(get(o_47052, NM(81), SITE(68985))) - num(s2_47054)) - num(me_47061)); (t102864 - (num(get(o_47052, NM(11), SITE(68986))) / 2.0)); }); (t102865 / Jmax(0.1, (num(v_47055) - num(get(o_47052, NM(141), SITE(68987)))))); }) : 99.0);
if (((((({ Value t102868 = get(C3_47066, NM(508), SITE(68989)); less(t102868, get(C3_47066, NM(815), SITE(68990)), 0); }) && (({ Value t102870 = get(C3_47066, NM(508), SITE(68991)); (num(t102870) / Jmax(0.1, ({ Value t102869 = get(C3_47066, NM(2596), SITE(68992)); (num(t102869) - num(get(o_47052, NM(141), SITE(68993)))); }))); }) < 6.0)) && ({ Value t102871 = get(C3_47066, NM(2596), SITE(68994)); less(t102871, add(get(o_47052, NM(141), SITE(68995)), Value(1.0)), 1); })) || ((behind6_47067 > 0.0) && less(Value(behind6_47067), (truthy(get(get(self, NM(522), SITE(68998)), NM(171), SITE(68999))) ? ({ const Value t102872 = get(self, NM(522), SITE(68996)); ({ const Value t102873[] = {o_47052}; invoke(t102872, NM(1607), SITE(68997), t102873, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_47052, NM(2515), SITE(69000)), Value(0.0), 1))) {
(void)(clear_47065 = (({ Value t102876 = get(B8_47064, NM(330), SITE(69001)); less(t102876, Value(({ double t102875 = (6.0 + (0.22 * num(get(o_47052, NM(141), SITE(69002))))); (t102875 + (Jmax(0.0, ({ Value t102874 = get(o_47052, NM(141), SITE(69003)); (num(t102874) - num(get(B8_47064, NM(2597), SITE(69004)))); })) * 1.8)); })), 1); }) && ({ Value t102879 = get(B8_47064, NM(508), SITE(69005)); less(t102879, Value(({ double t102878 = (3.0 + (0.1 * num(get(o_47052, NM(141), SITE(69006))))); (t102878 + (Jmax(0.0, ({ Value t102877 = get(B8_47064, NM(2596), SITE(69007)); (num(t102877) - num(get(o_47052, NM(141), SITE(69008)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t102892 = ({ const Value t102887 = ({ const Value t102885 = ({ const Value t102884 = ({ const Value t102883 = ({ const Value t102882 = ({ const Value t102881 = ({ const bool t102880 = clear_47065; !t102880 ? Value(t102880) : get(get(self, NM(522), SITE(69009)), NM(171), SITE(69010)); }); !truthy(t102881) ? t102881 : m3_47060; }); !truthy(t102882) ? t102882 : Value(ours3_47063); }); !truthy(t102883) ? t102883 : inLane2_47059; }); !truthy(t102884) ? t102884 : Value(less(s2_47054, get(o_47052, NM(81), SITE(69011)), 0)); }); !truthy(t102885) ? t102885 : Value(less(v_47055, get(o_47052, NM(141), SITE(69012)), 1)); }); !truthy(t102887) ? t102887 : Value((std::fabs(({ Value t102886 = get(get(self, NM(522), SITE(69013)), NM(493), SITE(69014)); (num(t102886) - num(get(o_47052, NM(493), SITE(69015)))); })) < 0.6)); }); !truthy(t102892) ? t102892 : ({ const Value t102888 = get(self, NM(522), SITE(69016)); ({ const Value t102889[] = {o_47052, Value(({ double t102891 = ({ double t102890 = ((num(get(o_47052, NM(81), SITE(69017))) - num(s2_47054)) - num(me_47061)); (t102890 - (num(get(o_47052, NM(11), SITE(69018))) / 2.0)); }); (t102891 / (num(v_47055) - num(get(o_47052, NM(141), SITE(69019))))); }))}; invoke(t102888, NM(1550), SITE(69020), t102889, uint32_t(2)); }); }); }))) {
(void)(clear_47065 = false);
}
if (({ Value t102893 = get(B8_47064, NM(815), SITE(69021)); less(t102893, Value((3.0 + (Jmax(0.0, (num(v_47055) - num(get(o_47052, NM(141), SITE(69022))))) * 2.0))), 0); })) {
(void)(clear_47065 = false);
}
if (truthy(({ const Value t102897 = ({ const Value t102896 = odd3_47057; !truthy(t102896) ? t102896 : Value(({ Value t102895 = get(o_47052, NM(81), SITE(69023)); less(t102895, ({ Value t102894 = add(s2_47054, Value(9.0)); add(t102894, Value((num(get(o_47052, NM(11), SITE(69024))) / 2.0))); }), 0); })); }); !truthy(t102897) ? t102897 : Value(((num(s2_47054) - num(get(o_47052, NM(81), SITE(69025)))) < 90.0)); }))) {
(void)(clear_47065 = false);
}
if (truthy(({ const Value t102901 = ({ const Value t102899 = ({ const Value t102898 = idler_47058; !truthy(t102898) ? t102898 : Value(!truthy(odd3_47057)); }); !truthy(t102899) ? t102899 : Value(ours3_47063); }); !truthy(t102901) ? t102901 : Value(({ double t102900 = std::fabs((num(get(o_47052, NM(81), SITE(69026))) - num(s2_47054))); (t102900 < (14.0 + (num(get(o_47052, NM(11), SITE(69027))) / 2.0))); })); }))) {
(void)(clear_47065 = false);
}
if (truthy(({ const Value t102902 = get(o_47052, NM(882), SITE(69028)); truthy(t102902) ? t102902 : Value(less(get(o_47052, NM(2516), SITE(69029)), Value(0.0), 1)); }))) {
(void)(clear_47065 = false);
}
(void)({ const Value t102903 = o_47052; const Value t102905 = get(t102903, NM(2516), SITE(69030)); const double t102906 = (num(t102905) - num(dt_47053)); set(t102903, NM(2516), Value(t102906), SITE(69031)); t102906; });
if (clear_47065) {
{
({ const Value t102907 = o_47052; const Value t102909 = get(t102907, NM(493), SITE(69032)); const double t102910 = (num(t102909) - 1.0); set(t102907, NM(493), Value(t102910), SITE(69033)); t102910; });
(void)({ const double t102911 = 0.0; set(o_47052, NM(2563), Value(t102911), SITE(69034)); t102911; });
}
}
}
return undefined;
}
// bow 21792
Value w7148(const Call& c) { Globals& G = *now_; (void)c;     Value t_47232 = c[0]; 
return made(SHAPE(1246), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t103173[] = {t_47232, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_679, undefined, t103173, uint32_t(4)); })))), Value((0.2 * num(({ const Value t103174[] = {t_47232, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_679, undefined, t103174, uint32_t(4)); }))))});
}
// ridge 25387
Value w7241(const Call& c) { (void)c;     Value s2_47534 = c[0]; Value high4_47535 = c[1]; 
Value n3_47536 = ({ const Value t103675 = ({ const Value t103674 = ({ const Value t103672 = s2_47534; ({ const Value t103673[] = {regex(TX(6204), "g")}; invoke(t103672, NM(1014), SITE(69340), t103673, uint32_t(1)); }); }); truthy(t103674) ? t103674 : Value(array()); }); ({ const Value t103676[] = {global(NM(1012), SITE(69341))}; invoke(t103675, NM(41), SITE(69342), t103676, uint32_t(1)); }); });
double y_47537 = 0.0;
{ double i_47538 = 0.0;
for (; ({ double t103678 = (i_47538 + 1.0); less(Value(t103678), lengthOf(n3_47536, SITE(69343)), 0); }); (void)(i_47538 = (i_47538 + 2.0))) {
if ((({ Value t103679 = element(n3_47536, i_47538); less(t103679, Value(((-0.5) * num(high4_47535))), 1); }) && ({ Value t103680 = element(n3_47536, i_47538); less(t103680, Value((0.12 * num(high4_47535))), 0); }))) {
(void)(y_47537 = ({ double t103681 = y_47537; Jmax(t103681, num(element(n3_47536, (i_47538 + 1.0)))); }));
}
} }
return Value(y_47537);
}
// open 25852
Value w7274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47700 = c[0]; Value side7_47701 = c[1]; 
for (Walk t103991(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t103991.next();) { Value d_47702 = t103991.now();
if (truthy(({ const Value t103992 = self; ({ const Value t103993[] = {Value(std::floor(({ Value t103994 = add(X_47700, d_47702); (num(t103994) / G.STEP3_789); }))), side7_47701}; invoke(t103992, NM(171), SITE(69589), t103993, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t103995 = self; ({ const Value t103996[] = {X_47700, side7_47701, Value(10.0)}; invoke(t103995, NM(356), SITE(69590), t103996, uint32_t(3)); }); })) || equal(({ const Value t103997 = self; ({ const Value t103998[] = {X_47700, side7_47701, Value(10.0)}; invoke(t103997, NM(356), SITE(69591), t103998, uint32_t(3)); }); }), TX(97))));
}
// tight 25964
Value w7299(const Call& c) { Globals& G = *now_; (void)c;     Value len_47777 = c[0]; 
return ({ const Value t104164[] = {Value(1.9), Value((0.92 * num(len_47777)))}; call(G.max5_812, undefined, t104164, uint32_t(2)); });
}
// pay 26273
static Sleeper g7341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47893 = c[0]; 
Value S37_47894 = get(a2_47893, NM(616), SITE(69956)); Value p_47895 = get(self, NM(571), SITE(69957));
if (!truthy(({ const Value t104445 = get(self, NM(524), SITE(69958)); ({ const Value t104446[] = {a2_47893}; invoke(t104445, NM(241), SITE(69959), t104446, uint32_t(1)); }); }))) {
(void)({ const Value t104447 = get(self, NM(524), SITE(69960)); ({ const Value t104448[] = {a2_47893}; invoke(t104447, NM(5), SITE(69961), t104448, uint32_t(1)); }); });
}
Value at11_47896 = Value((-1.0)); Value t_47897 = Value(0.0);
while ((less(t_47897, Value(50.0), 0) && !truthy(get(self, NM(2616), SITE(69962))))) {
{
Value n3_47899 = ({ const Value t104449 = get(self, NM(524), SITE(69963)); ({ const Value t104450[] = {a2_47893}; invoke(t104449, NM(328), SITE(69964), t104450, uint32_t(1)); }); });
if (less(n3_47899, Value(0.0), 0)) {
break;
}
if (!equal(n3_47899, at11_47896)) {
{
(void)(at11_47896 = n3_47899);
(void)(co_await Each{({ const Value t104451 = a2_47893; ({ const Value t104452[] = {Value(({ Value t104454 = get(p_47895, NM(828), SITE(69965)); (num(t104454) - ({ double t104453 = ((num(get(p_47895, NM(81), SITE(69966))) * 0.72) * num(n3_47899)); (t104453 * (less(n3_47899, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t104455 = get(G.IN_865, NM(837), SITE(69967)); (num(t104455) - (0.16 * double(i32(num(n3_47899)) & i32(1.0)))); })), made(SHAPE(1288), {Value(true)})}; invoke(t104451, NM(886), SITE(69968), t104452, uint32_t(3)); }); })});
(void)({ const Value t104456 = get(p_47895, NM(81), SITE(69969)); set(a2_47893, NM(85), t104456, SITE(69970)); t104456; });
(void)({ const Value t104459 = (truthy(n3_47899) ? ({ const Value t104457 = S37_47894; ({ const Value t104458[] = {TX(47), TX(922), TX(46)}; invoke(t104457, NM(887), SITE(69971), t104458, uint32_t(3)); }); }) : TX(45)); set(a2_47893, NM(84), t104459, SITE(69972)); t104459; });
}
} else {
if (!truthy(n3_47899)) {
break;
}
}
(void)(t_47897 = ({ Value t104460 = t_47897; add(t104460, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2616), SITE(69973)))) {
{
(void)({ const Value t104461 = a2_47893; set(self, NM(2615), t104461, SITE(69974)); t104461; });
(void)({ const Value t104462 = get(p_47895, NM(81), SITE(69975)); set(a2_47893, NM(85), t104462, SITE(69976)); t104462; });
(void)(co_await Each{({ const Value t104463 = a2_47893; ({ const Value t104464[] = {TX(45), ({ const Value t104465 = S37_47894; ({ const Value t104466[] = {Value(1.4), Value(3.0)}; invoke(t104465, NM(86), SITE(69977), t104466, uint32_t(2)); }); })}; invoke(t104463, NM(890), SITE(69978), t104464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104467 = a2_47893; ({ const Value t104468[] = {TX(166), ({ const Value t104469 = S37_47894; ({ const Value t104470[] = {Value(1.0), Value(2.0)}; invoke(t104469, NM(86), SITE(69979), t104470, uint32_t(2)); }); })}; invoke(t104467, NM(890), SITE(69980), t104468, uint32_t(2)); }); })});
(void)({ const Value t104471 = S37_47894; ({ const Value t104472[] = {TX(6215), Value((-28.0)), a2_47893}; invoke(t104471, NM(870), SITE(69981), t104472, uint32_t(3)); }); });
(void)({ const Value t104474 = add(({ const Value t104473 = get(self, NM(2617), SITE(69982)); truthy(t104473) ? t104473 : Value(0.0); }), Value(1.0)); set(self, NM(2617), t104474, SITE(69983)); t104474; });
(void)(co_await Each{({ const Value t104475 = a2_47893; ({ const Value t104476[] = {TX(452), ({ const Value t104477 = S37_47894; ({ const Value t104478[] = {Value(0.8), Value(1.4)}; invoke(t104477, NM(86), SITE(69984), t104478, uint32_t(2)); }); })}; invoke(t104475, NM(890), SITE(69985), t104476, uint32_t(2)); }); })});
if (truthy(({ const Value t104479 = S37_47894; ({ const Value t104480[] = {Value(0.3)}; invoke(t104479, NM(571), SITE(69986), t104480, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t104481 = a2_47893; ({ const Value t104482[] = {TX(712), Value(1.6)}; invoke(t104481, NM(890), SITE(69987), t104482, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t104483 = null; set(self, NM(2615), t104483, SITE(69988)); t104483; });
(void)({ const Value t104484 = TX(48); set(a2_47893, NM(84), t104484, SITE(69989)); t104484; });
Value i_47898 = ({ const Value t104485 = get(self, NM(524), SITE(69990)); ({ const Value t104486[] = {a2_47893}; invoke(t104485, NM(328), SITE(69991), t104486, uint32_t(1)); }); });
if (less(i_47898, Value(0.0), 3)) {
(void)({ const Value t104487 = get(self, NM(524), SITE(69992)); ({ const Value t104488[] = {i_47898, Value(1.0)}; invoke(t104487, NM(284), SITE(69993), t104488, uint32_t(2)); }); });
}
co_return undefined;
}
Value w7341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27794
static Sleeper g7437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48258 = c.fn->held_()[0]; const Value c2_48274 = c.fn->held_()[1]; const Value v_48264 = c.fn->held_()[2];  
(void)({ const double t105924 = (truthy(({ const Value t105922 = S37_48258; ({ const Value t105923[] = {Value(0.6)}; invoke(t105922, NM(571), SITE(71278), t105923, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_48274, NM(727), Value(t105924), SITE(71279)); t105924; });
(void)(co_await Each{({ const Value t105925 = S37_48258; ({ const Value t105926[] = {({ const Value t105927 = S37_48258; ({ const Value t105928[] = {Value(2.0), Value(5.0)}; invoke(t105927, NM(86), SITE(71280), t105928, uint32_t(2)); }); })}; invoke(t105925, NM(822), SITE(71281), t105926, uint32_t(1)); }); })});
(void)({ const double t105929 = 0.0; set(c2_48274, NM(727), Value(t105929), SITE(71282)); t105929; });
if (truthy(({ const Value t105930 = S37_48258; ({ const Value t105931[] = {Value(0.5)}; invoke(t105930, NM(571), SITE(71283), t105931, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t105932 = c2_48274; ({ const Value t105933[] = {({ Value t105936 = get(c2_48274, NM(0), SITE(71284)); add(t105936, ({ const Value t105934 = S37_48258; ({ const Value t105935[] = {Value((-0.8)), Value(0.8)}; invoke(t105934, NM(86), SITE(71285), t105935, uint32_t(2)); }); })); }), get(c2_48274, NM(74), SITE(71286)), made(SHAPE(169), {Value((num(v_48264) * 0.6))})}; invoke(t105932, NM(886), SITE(71287), t105933, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32479
static Sleeper g7538(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48553 = c[0]; 
if (!truthy(get(S37_48553, NM(815), SITE(72554)))) {
co_return undefined;
}
Value a2_48554 = ({ const Value t107709 = S37_48553; ({ const Value t107710[] = {({ const Value t107711 = S37_48553; ({ const Value t107712[] = {TX(653), TX(699), TX(16), TX(925), TX(867)}; invoke(t107711, NM(887), SITE(72555), t107712, uint32_t(5)); }); }), ({ const Value t107713 = S37_48553; ({ const Value t107714[] = {TX(35), TX(32)}; invoke(t107713, NM(887), SITE(72556), t107714, uint32_t(2)); }); })}; invoke(t107709, NM(888), SITE(72557), t107710, uint32_t(2)); }); }); Value m3_48555 = get(S37_48553, NM(815), SITE(72558)); Value F6_48556 = add(({ Value t107715 = get(m3_48555, NM(0), SITE(72559)); add(t107715, Value((num(get(m3_48555, NM(11), SITE(72560))) / 2.0))); }), Value(0.9)); double B8_48557 = (({ Value t107716 = get(m3_48555, NM(0), SITE(72561)); (num(t107716) - (num(get(m3_48555, NM(11), SITE(72562))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t107717 = a2_48554; ({ const Value t107718[] = {Value(B8_48557), get(G.Z_938, NM(173), SITE(72563))}; invoke(t107717, NM(886), SITE(72564), t107718, uint32_t(2)); }); })});
(void)({ const double t107719 = 1.0; set(a2_48554, NM(85), Value(t107719), SITE(72565)); t107719; });
(void)(co_await Each{({ const Value t107720 = a2_48554; ({ const Value t107721[] = {TX(743), Value(2.5)}; invoke(t107720, NM(890), SITE(72566), t107721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107722 = a2_48554; ({ const Value t107723[] = {({ Value t107726 = get(m3_48555, NM(0), SITE(72567)); add(t107726, ({ const Value t107724 = S37_48553; ({ const Value t107725[] = {Value((-0.6)), Value(0.6)}; invoke(t107724, NM(86), SITE(72568), t107725, uint32_t(2)); }); })); }), get(G.Z_938, NM(173), SITE(72569)), made(SHAPE(169), {Value(0.7)})}; invoke(t107722, NM(886), SITE(72570), t107723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107727 = a2_48554; ({ const Value t107728[] = {({ const Value t107729 = S37_48553; ({ const Value t107730[] = {TX(166), TX(603), TX(770)}; invoke(t107729, NM(887), SITE(72571), t107730, uint32_t(3)); }); }), Value(3.0), made(SHAPE(92), {(truthy(({ const Value t107731 = S37_48553; ({ const Value t107732[] = {Value(0.5)}; invoke(t107731, NM(571), SITE(72572), t107732, uint32_t(1)); }); })) ? TX(607) : ({ 0.0; undefined; }))})}; invoke(t107727, NM(890), SITE(72573), t107728, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107733 = a2_48554; ({ const Value t107734[] = {F6_48556, get(G.Z_938, NM(173), SITE(72574)), made(SHAPE(169), {Value(0.8)})}; invoke(t107733, NM(886), SITE(72575), t107734, uint32_t(3)); }); })});
(void)({ const double t107735 = (-1.0); set(a2_48554, NM(85), Value(t107735), SITE(72576)); t107735; });
(void)(co_await Each{({ const Value t107736 = a2_48554; ({ const Value t107737[] = {({ const Value t107738 = S37_48553; ({ const Value t107739[] = {TX(797), TX(603), TX(743)}; invoke(t107738, NM(887), SITE(72577), t107739, uint32_t(3)); }); }), Value(2.6), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t107736, NM(890), SITE(72578), t107737, uint32_t(3)); }); })});
Value t_48558 = Value(0.0);

while ((less(t_48558, Value(6.0), 0) && !f7539(S37_48553))) {
(void)(t_48558 = ({ Value t107740 = t_48558; add(t107740, (co_await Rest{undefined})); }));
}
if (f7539(S37_48553)) {
{
(void)({ const Value t107741 = S37_48553; ({ const Value t107742[] = {TX(772), Value((-20.0)), a2_48554}; invoke(t107741, NM(870), SITE(72579), t107742, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107743 = a2_48554; ({ const Value t107744[] = {TX(772), Value(3.0)}; invoke(t107743, NM(890), SITE(72580), t107744, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107745 = a2_48554; ({ const Value t107746[] = {TX(797), Value(2.0)}; invoke(t107745, NM(890), SITE(72581), t107746, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t107747 = S37_48553; ({ const Value t107748[] = {Value(0.3)}; invoke(t107747, NM(571), SITE(72582), t107748, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107749 = a2_48554; ({ const Value t107750[] = {TX(773), Value(2.4)}; invoke(t107749, NM(890), SITE(72583), t107750, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107751 = a2_48554; invoke(t107751, NM(892), SITE(72584), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32616
Value w7554(const Call& c) { (void)c;   const Value S37_48587 = c.fn->held_()[0];  Value g_48604 = c[0]; 
return ({ const Value t108002 = S37_48587; ({ const Value t108003[] = {g_48604}; invoke(t108002, NM(283), SITE(72760), t108003, uint32_t(1)); }); });
}
// back 34046
Value w7648(const Call& c) { (void)c; Value self = c.self;  const Value g_48900 = c.fn->held_()[0];   
return Value(({ Value t109242 = get(self, NM(0), SITE(73733)); (num(t109242) - ({ double t109241 = (num(get(g_48900, NM(11), SITE(73734))) / 2.0); (t109241 * num(({ const Value t109240 = get(g_48900, NM(85), SITE(73735)); truthy(t109240) ? t109240 : Value(1.0); }))); })); }));
}
// function 35183
Value w7837(const Call& c) { (void)c;     Value q2_49838 = c[0]; Value r_49839 = c[1]; 
return add(q2_49838, element(r_49839, 1.0));
}
// draw 37968
Value w7926(const Call& c) { Globals& G = *now_; (void)c;     Value x_50297 = c[0]; Value w_50298 = c[1]; Value h4_50299 = c[2]; Value r_50300 = c[3]; 
(void)({ const Value t112294 = TX(6398); set(x_50297, NM(49), t112294, SITE(76077)); t112294; });
(void)({ const Value t112295 = x_50297; ({ const Value t112296[] = {Value(0.0), Value(0.0), w_50298, h4_50299}; invoke(t112295, NM(235), SITE(76078), t112296, uint32_t(4)); }); });
(void)({ const Value t112297[] = {x_50297, w_50298, h4_50299, r_50300, listed({TX(6399), TX(6400), TX(6401)}), Value(46.0), Value(0.14)}; call(G.cloudy_1070, undefined, t112297, uint32_t(7)); });
{ double i_50301 = 0.0;
for (; (i_50301 < 300.0); (i_50301 = (i_50301 + 1.0))) {
{
(void)({ const Value t112300 = ({ Value t112299 = listed({TX(6402), TX(6403), TX(6404)}); element(t112299, Jmod(i_50301, 3.0)); }); set(x_50297, NM(49), t112300, SITE(76079)); t112300; });
(void)({ const double t112301 = 0.55; set(x_50297, NM(151), Value(t112301), SITE(76080)); t112301; });
(void)({ const Value t112302 = x_50297; invoke(t112302, NM(132), SITE(76081), nullptr, uint32_t(0)); });
(void)({ const Value t112303 = x_50297; ({ const Value t112304[] = {Value((num(call(r_50300, undefined, nullptr, uint32_t(0))) * num(w_50298))), Value((num(h4_50299) * (1.0 - Jpow(num(call(r_50300, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_50300, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t112303, NM(146), SITE(76082), t112304, uint32_t(5)); }); });
(void)({ const Value t112305 = x_50297; invoke(t112305, NM(134), SITE(76083), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t112306 = 1.0; set(x_50297, NM(151), Value(t112306), SITE(76084)); t112306; });
return undefined;
}
// dustOf 42973
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value w_50538 = c[0]; 
Value d_50539 = ({ const Value t112846 = G.all_1140; ({ const Value t112847[] = {w_50538}; invoke(t112846, NM(147), SITE(76369), t112847, uint32_t(1)); }); });
if (!truthy(d_50539)) {
(void)({ const Value t112848 = G.all_1140; ({ const Value t112849[] = {w_50538, (d_50539 = construct(G.Dust_1144, nullptr, uint32_t(0)))}; invoke(t112848, NM(150), SITE(76370), t112849, uint32_t(2)); }); });
}
return d_50539;
}
// function 43452
Value w8087(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50793 = num(c.fn->held_()[0]); const Value someLane_50807 = c.fn->held_()[1]; const Value on13_50816 = c.fn->held_()[2]; const Value area5_50799 = c.fn->held_()[3]; const Value j_50789 = c.fn->held_()[4]; const bool slabs2_50809 = truthy(c.fn->held_()[5]); const Value w_50791 = c.fn->held_()[6]; const Value free4_50801 = c.fn->held_()[7]; const Value N8_50794 = c.fn->held_()[8]; const Value out7_50790 = c.fn->held_()[9];  Value h4_50959 = c[0]; 
double X_50960 = (S03_50793 + ({ Value t113675 = ({ const Value t113674[] = {Value(0.0)}; call(h4_50959, undefined, t113674, uint32_t(1)); }); (num(t113675) * G.CELL7_1145); })); double o_50961 = ({ double t113678 = f8069(Value(X_50960), ({ const Value t113676[] = {Value(1.0)}; call(h4_50959, undefined, t113676, uint32_t(1)); }), w_50791); (t113678 + ((num(({ const Value t113677[] = {Value(2.0)}; call(h4_50959, undefined, t113677, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f8071(Value((X_50960 - 2.0)), Value((X_50960 + 2.0)), free4_50801, N8_50794))) {
(void)({ Value t113686 = ({ const Value t113679 = self; ({ const Value t113680[] = {Value(X_50960), Value(o_50961), Value((0.16 + (0.2 * num(({ const Value t113681[] = {Value(3.0)}; call(h4_50959, undefined, t113681, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t113682[] = {Value(4.0)}; call(h4_50959, undefined, t113682, uint32_t(1)); }))))), ({ double t113685 = (num(j_50789) * 5.0); add(Value(t113685), ({ const Value t113683[] = {Value((num(({ const Value t113684[] = {Value(5.0)}; call(h4_50959, undefined, t113684, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113683, uint32_t(1)); })); })}; invoke(t113679, NM(1701), SITE(76879), t113680, uint32_t(5)); }); }); f8059(t113686, Value((slabs2_50809 ? 0.76 : 0.82)), made(SHAPE(184), {Value(0.5)}), out7_50790); });
}
return undefined;
}
// function 43563
Value w8106(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_51086 = c.fn->held_()[0]; const Value k_51087 = c.fn->held_()[1];   
Value out7_51088 = Value(array()); double S03_51089 = (num(j_51086) * G.CELL7_1145);
Value from3_51090 = null;
{ double s2_51091 = S03_51089;
for (; ({ double t113901 = s2_51091; (t113901 <= ((S03_51089 + G.CELL7_1145) + 0.01)); }); (void)(s2_51091 = (s2_51091 + 0.5))) {
{
bool gone2_51092 = (({ double t113902 = s2_51091; (t113902 < (S03_51089 + G.CELL7_1145)); }) && ({ Value t113907 = ({ const Value t113903[] = {Value(s2_51091), k_51087}; call(G.worn2_1163, undefined, t113903, uint32_t(2)); }); less(t113907, Value((1.0 - num(({ const Value t113904[] = {get(({ const Value t113905 = self; ({ const Value t113906[] = {Value(s2_51091)}; invoke(t113905, NM(351), SITE(76935), t113906, uint32_t(1)); }); }), NM(229), SITE(76936))}; call(G.lost_1164, undefined, t113904, uint32_t(1)); })))), 1); }));
if ((gone2_51092 && equal(from3_51090, null))) {
(void)(from3_51090 = Value(s2_51091));
}
if ((!gone2_51092 && !equal(from3_51090, null))) {
{
(void)({ const Value t113908 = out7_51088; ({ const Value t113909[] = {listed({from3_51090, Value(s2_51091)})}; invoke(t113908, NM(5), SITE(76937), t113909, uint32_t(1)); }); });
(void)(from3_51090 = null);
}
}
}
} }
return out7_51088;
}
// baseOf 43639
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value K_51168 = c[0]; Value a2_51169 = c[1]; Value b_51170 = c[2]; 
Value l_51171 = ({ const Value t114007 = ({ const Value t114006[] = {get(K_51168, NM(90), SITE(76995))}; call(G.ageOf_1170, undefined, t114006, uint32_t(1)); }); ({ const Value t114008[] = {a2_51169, b_51170}; invoke(t114007, NM(323), SITE(76996), t114008, uint32_t(2)); }); }); Value q2_51172 = ({ const Value t114009 = l_51171; ({ const Value t114010[] = {Value(function(w8121, "", 2, {}, 2))}; invoke(t114009, NM(473), SITE(76997), t114010, uint32_t(1)); }); });
(void)({ Value t114012 = G.R0_1180; ({ const Value t114011 = get(q2_51172, NM(107), SITE(76998)); set(t114012, NM(107), t114011, SITE(76999)); t114011; }); });
return ({ const Value t114013[] = {K_51168, get(get(q2_51172, NM(107), SITE(77000)), NM(255), SITE(77001))}; call(G.tarCol_1176, undefined, t114013, uint32_t(2)); });
}
// put 46058
Value w8226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_51975 = c[0]; Value t115349 = c[1]; if (t115349.undef()) t115349 = Value(false); Value at11_51976 = t115349; 
(void)({ const Value t115350 = (truthy(element(G.WEATHERS_1260, choice_51975)) ? choice_51975 : Value(0.0)); set(self, NM(2684), t115350, SITE(77680)); t115350; });
if (({ Value t115351 = get(self, NM(2684), SITE(77681)); equal(t115351, Value(G.RANDOM_1262)); })) {
{
(void)({ const Value t115354 = ({ Value t115353 = get(self, NM(94), SITE(77682)); add(t115353, Value((60.0 * (5.0 + (10.0 * num(({ const Value t115352 = self; invoke(t115352, NM(1274), SITE(77683), nullptr, uint32_t(0)); }))))))); }); set(self, NM(469), t115354, SITE(77684)); t115354; });
(void)({ const Value t115355 = self; ({ const Value t115356[] = {({ const Value t115357 = self; invoke(t115357, NM(271), SITE(77685), nullptr, uint32_t(0)); }), Value((truthy(at11_51976) ? 0.0 : 20.0))}; invoke(t115355, NM(335), SITE(77686), t115356, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t115358 = self; ({ const Value t115359[] = {(({ Value t115361 = get(self, NM(2684), SITE(77689)); equal(t115361, Value(G.LIVE2_1261)); }) ? (truthy(get(self, NM(757), SITE(77687))) ? TX(6435) : TX(6434)) : ({ Value t115360 = G.WEATHERS_1260; element(t115360, get(self, NM(2684), SITE(77688))); })), Value((truthy(at11_51976) ? 0.0 : 9.0))}; invoke(t115358, NM(335), SITE(77690), t115359, uint32_t(2)); }); });
return undefined;
}
// draw 46086
Value w8230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_51982 = ({ const Value t115380 = get(self, NM(2386), SITE(77704)); !t115380.none() ? t115380 : Value(12.0); }); Value arid_51983 = ({ const Value t115381 = get(self, NM(453), SITE(77705)); truthy(t115381) ? t115381 : Value(0.0); }); Value l_51984 = ({ const Value t115382 = G.DICE_1274; ({ const Value t115383[] = {Value(function(w8231, "", 1, {T4_51982, arid_51983, self}, 2))}; invoke(t115382, NM(41), SITE(77706), t115383, uint32_t(1)); }); });
double r_51985 = ({ Value t115387 = ({ const Value t115384 = self; invoke(t115384, NM(1274), SITE(77707), nullptr, uint32_t(0)); }); (num(t115387) * num(({ const Value t115385 = l_51984; ({ const Value t115386[] = {Value(function(w8232, "", 2, {}, 2)), Value(0.0)}; invoke(t115385, NM(473), SITE(77708), t115386, uint32_t(2)); }); }))); });
for (Walk t115388(l_51984); t115388.next();) { Value e_51990 = t115388.now();
if (((r_51985 = ({ double t115389 = r_51985; (t115389 - num(element(e_51990, 1.0))); })) <= 0.0)) {
return element(e_51990, 0.0);
}
}
return TX(6436);
}
// soak 46350
Value w8242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52071 = c[0]; Value o_52072 = c[1]; Value rate_52073 = c[2]; 
Value g_52074 = get(self, NM(336), SITE(78164)); Value T4_52075 = get(o_52072, NM(70), SITE(78165)); double m3_52076 = ({ double t115881 = (num(dt_52071) / 60.0); (t115881 * num(({ const Value t115880[] = {rate_52073, Value(12.0), Value(90.0)}; call(G.clamp_25, undefined, t115880, uint32_t(3)); }))); }); bool dry6_52077 = !!truthy(get(o_52072, NM(427), SITE(78166))); Value r_52078 = (dry6_52077 ? Value(0.0) : get(o_52072, NM(69), SITE(78167))); double liquid_52079 = ({ Value t115883 = ({ const Value t115882[] = {r_52078}; call(G.mmh_1275, undefined, t115882, uint32_t(1)); }); (num(t115883) * (1.0 - num(get(o_52072, NM(856), SITE(78168))))); }); double I2_52080 = (liquid_52079 + Jmin(2.6, (({ Value t115884 = get(g_52074, NM(2694), SITE(78169)); (num(t115884) * Jmax(0.0, (num(T4_52075) - 0.5))); }) * 0.3))); Value was_52081 = ({ const Value t115886 = ({ const bool t115885 = equal(get(self, NM(907), SITE(78170)), TX(6434)); !t115885 ? Value(t115885) : get(o_52072, NM(467), SITE(78171)); }); truthy(t115886) ? t115886 : Value(0.0); });
double aim2_52082 = ({ Value t115888 = ({ const Value t115887[] = {Value(I2_52080)}; call(G.film_1276, undefined, t115887, uint32_t(1)); }); double t115889 = (num(was_52081) * 0.2); double t115890 = ((less(get(o_52072, NM(1154), SITE(78173)), Value(0.5), 1) && less(T4_52075, Value(0.0), 1)) ? (0.02 * num(get(o_52072, NM(1154), SITE(78172)))) : 0.0); Jmax(Jmax(Jmax(num(t115888), t115889), t115890), ((less(get(g_52074, NM(201), SITE(78175)), Value(0.1), 1) && less(T4_52075, Value((-4.0)), 1)) ? (0.1 * num(get(g_52074, NM(201), SITE(78174)))) : 0.0)); });
if (less(Value(aim2_52082), get(g_52074, NM(484), SITE(78176)), 1)) {
(void)({ const Value t115891 = g_52074; const Value t115893 = get(t115891, NM(484), SITE(78177)); const Value t115894 = add(t115893, Value(({ double t115895 = (aim2_52082 - num(get(g_52074, NM(484), SITE(78178)))); (t115895 * (1.0 - std::exp(((-num(dt_52071)) / 11.0)))); }))); set(t115891, NM(484), t115894, SITE(78179)); t115894; });
} else {
{
if (less(get(g_52074, NM(484), SITE(78180)), Value(0.25), 1)) {
(void)({ const Value t115896 = g_52074; const Value t115898 = get(t115896, NM(484), SITE(78181)); const double t115899 = (num(t115898) - ({ double t115900 = ((num(get(g_52074, NM(484), SITE(78182))) - Jmax(0.25, aim2_52082)) + 0.01); (t115900 * (1.0 - std::exp(((-num(dt_52071)) / 22.0)))); })); set(t115896, NM(484), Value(t115899), SITE(78183)); t115899; });
}
(void)({ const double t115904 = Jmax(aim2_52082, ({ Value t115903 = get(g_52074, NM(484), SITE(78184)); (num(t115903) - ({ double t115902 = (({ double t115901 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_52075))))) * (1.0 + (0.1 * num(get(o_52072, NM(285), SITE(78185)))))); (t115901 * (1.0 - (0.5 * num(get(o_52072, NM(159), SITE(78186)))))); }) * m3_52076); (t115902 * (less(get(self, NM(916), SITE(78187)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_52074, NM(484), Value(t115904), SITE(78188)); t115904; });
}
}
(void)({ const Value t115908 = ({ const Value t115905[] = {Value(({ Value t115907 = ({ Value t115906 = get(g_52074, NM(1629), SITE(78189)); add(t115906, Value(((((I2_52080 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_52074, NM(1629), SITE(78190))) - 1.2)))) * m3_52076))); }); (num(t115907) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_52075)))) * (less(get(g_52074, NM(1629), SITE(78191)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_52076)); })), Value(0.0), Value(12.0)}; call(G.clamp_25, undefined, t115905, uint32_t(3)); }); set(g_52074, NM(1629), t115908, SITE(78192)); t115908; });
(void)({ const Value t115910 = ({ const Value t115909[] = {add(get(g_52074, NM(212), SITE(78193)), Value((((Jmax(0.0, (I2_52080 - 24.0)) / 60.0) - 0.12) * m3_52076))), Value(0.0), Value(26.0)}; call(G.clamp_25, undefined, t115909, uint32_t(3)); }); set(g_52074, NM(212), t115910, SITE(78194)); t115910; });
double fall2_52083 = ((5.0 * Jpow(num(r_52078), 1.4)) * num(get(o_52072, NM(856), SITE(78195))));
(void)({ const Value t115913 = ({ const Value t115911[] = {Value((({ Value t115912 = add(get(g_52074, NM(2694), SITE(78196)), Value(((fall2_52083 / 60.0) * m3_52076))); (num(t115912) - ((Jmax(0.0, (num(T4_52075) - 0.5)) * 0.06) * m3_52076)); }) - (truthy(liquid_52079) ? ((liquid_52079 * 0.004) * m3_52076) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t115911, uint32_t(3)); }); set(g_52074, NM(2694), t115913, SITE(78197)); t115913; });
(void)({ const Value t115917 = ({ const Value t115914[] = {({ Value t115916 = get(g_52074, NM(201), SITE(78198)); add(t115916, Value((((((fall2_52083 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t115915[] = {Value((num(T4_52075) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t115915, uint32_t(3)); })) / 25.0)) * num(dt_52071)))); })}; call(G.clamp_25, undefined, t115914, uint32_t(1)); }); set(g_52074, NM(201), t115917, SITE(78199)); t115917; });
(void)({ const Value t115921 = ({ const Value t115918[] = {({ Value t115920 = get(g_52074, NM(2683), SITE(78200)); add(t115920, Value(((equal(get(self, NM(907), SITE(78201)), TX(6440)) && less(T4_52075, Value(0.0), 0)) ? (num(dt_52071) / 40.0) : ({ double t115919 = ((-num(dt_52071)) / 90.0); (t115919 - ((Jmax(0.0, num(T4_52075)) * num(dt_52071)) / 60.0)); })))); })}; call(G.clamp_25, undefined, t115918, uint32_t(1)); }); set(g_52074, NM(2683), t115921, SITE(78202)); t115921; });
(void)({ const Value t115926 = ({ const Value t115922[] = {({ Value t115925 = get(g_52074, NM(2680), SITE(78203)); add(t115925, Value((less(T4_52075, Value((-0.5)), 0) ? (((less(get(g_52074, NM(484), SITE(78205)), Value(0.04), 1) || less(get(g_52074, NM(2683), SITE(78206)), Value(0.3), 1)) || less(get(g_52074, NM(201), SITE(78207)), Value(0.5), 1)) ? ({ double t115923 = (num(dt_52071) / 80.0); (t115923 * (less(get(g_52074, NM(2683), SITE(78204)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_52071)) / 300.0)) : (((-num(({ const Value t115924[] = {T4_52075, Value(0.3), Value(0.9)}; call(G.clamp_25, undefined, t115924, uint32_t(3)); }))) * num(dt_52071)) / 12.0)))); }), Value(0.0), Value((less(get(g_52074, NM(2683), SITE(78208)), Value(0.3), 1) ? 0.34 : 0.55))}; call(G.clamp_25, undefined, t115922, uint32_t(3)); }); set(g_52074, NM(2680), t115926, SITE(78209)); t115926; });
if ((less(T4_52075, Value((-1.0)), 0) && !truthy(liquid_52079))) {
(void)({ const double t115928 = Jmax(0.0, ({ Value t115927 = get(g_52074, NM(484), SITE(78210)); (num(t115927) - (num(dt_52071) / 200.0)); })); set(g_52074, NM(484), Value(t115928), SITE(78211)); t115928; });
}
{
double u_52084 = ({ double t115933 = (0.96 * num(({ const Value t115929[] = {Value(({ Value t115930 = get(g_52074, NM(201), SITE(78212)); Jmax(num(t115930), (num(get(g_52074, NM(2694), SITE(78213))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t115929, uint32_t(3)); }))); double t115934 = (0.92 * num(({ const Value t115931[] = {get(o_52072, NM(1187), SITE(78214)), Value(0.34), Value(0.8)}; call(G.ease_28, undefined, t115931, uint32_t(3)); }))); Jmax(Jmax(t115933, t115934), (0.42 * num(({ const Value t115932[] = {get(o_52072, NM(1307), SITE(78215)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t115932, uint32_t(3)); })))); });
(void)({ const double t115937 = (less(Value(u_52084), get(g_52074, NM(1175), SITE(78219)), 1) ? Jmin(u_52084, num(({ Value t115935 = get(g_52074, NM(1175), SITE(78216)); add(t115935, Value((num(dt_52071) / (less(get(self, NM(916), SITE(78217)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_52084, ({ Value t115936 = get(g_52074, NM(1175), SITE(78218)); (num(t115936) - (num(dt_52071) / 80.0)); }))); set(g_52074, NM(1175), Value(t115937), SITE(78220)); t115937; });
}
(void)({ const Value t115941 = ({ const Value t115938[] = {Value(({ Value t115940 = ({ Value t115939 = get(g_52074, NM(163), SITE(78221)); add(t115939, Value((dry6_52077 ? 0.0 : (less(get(o_52072, NM(163), SITE(78223)), Value(0.15), 1) ? ((num(get(o_52072, NM(163), SITE(78222))) * num(dt_52071)) / 45.0) : ((-num(dt_52071)) / 220.0))))); }); (num(t115940) - ((num(r_52078) * num(dt_52071)) / 30.0)); }))}; call(G.clamp_25, undefined, t115938, uint32_t(1)); }); set(g_52074, NM(163), t115941, SITE(78224)); t115941; });
return undefined;
}
// LANDSCAPE 46554
Value w8263(const Call& c) { (void)c;     Value l_52150 = c[0]; 
return ({ const Value t116073 = ({ Value t116072 = made(SHAPE(1418), {TX(12), TX(12), TX(1334), TX(1334), TX(1334)}); element(t116072, get(l_52150, NM(1), SITE(78344))); }); truthy(t116073) ? t116073 : TX(6451); });
}
// garment 46730
Value w8279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52237 = c[0]; Value P14_52238 = c[1]; Value k_52239 = c[2]; Value t116345 = c[3]; if (t116345.undef()) t116345 = Value(0.0); Value f3_52240 = t116345; Value t116346 = c[4]; if (t116346.undef()) t116346 = Value(0.0); Value g_52241 = t116346; 
(void)({ const Value t116348 = ({ const Value t116347[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_52239)}; call(P14_52238, undefined, t116347, uint32_t(1)); }); set(c2_52237, NM(49), t116348, SITE(78595)); t116348; });
(void)({ const Value t116349 = c2_52237; invoke(t116349, NM(132), SITE(78596), nullptr, uint32_t(0)); });
if ((equal(k_52239, Value(0.0)) || equal(k_52239, Value(4.0)))) {
{
double W6_52242 = (truthy(k_52239) ? 0.35 : 0.8); double H5_52243 = (truthy(k_52239) ? 0.9 : 1.3);
(void)({ const Value t116350 = c2_52237; ({ const Value t116351[] = {Value((-W6_52242)), Value(0.0)}; invoke(t116350, NM(139), SITE(78597), t116351, uint32_t(2)); }); });
(void)({ const Value t116352 = c2_52237; ({ const Value t116353[] = {Value(0.0), Value((0.06 * num(g_52241))), Value(W6_52242), Value(0.0)}; invoke(t116352, NM(322), SITE(78598), t116353, uint32_t(4)); }); });
(void)({ const Value t116354 = c2_52237; ({ const Value t116355[] = {Value((W6_52242 + (0.25 * num(f3_52240)))), Value(((-H5_52243) * 0.5)), Value((W6_52242 + (0.3 * num(g_52241)))), Value((-H5_52243))}; invoke(t116354, NM(322), SITE(78599), t116355, uint32_t(4)); }); });
(void)({ const Value t116356 = c2_52237; ({ const Value t116357[] = {Value(0.0), Value(((-H5_52243) + (0.2 * num(f3_52240)))), Value(((-W6_52242) + (0.3 * num(g_52241)))), Value(((-H5_52243) + (0.1 * num(f3_52240))))}; invoke(t116356, NM(322), SITE(78600), t116357, uint32_t(4)); }); });
(void)({ const Value t116358 = c2_52237; ({ const Value t116359[] = {Value(((-W6_52242) + (0.25 * num(f3_52240)))), Value(((-H5_52243) * 0.5)), Value((-W6_52242)), Value(0.0)}; invoke(t116358, NM(322), SITE(78601), t116359, uint32_t(4)); }); });
}
} else {
if (equal(k_52239, Value(1.0))) {
{
(void)({ const Value t116360 = c2_52237; ({ const Value t116361[] = {Value((-0.24)), Value(0.0)}; invoke(t116360, NM(139), SITE(78602), t116361, uint32_t(2)); }); });
(void)({ const Value t116362 = c2_52237; ({ const Value t116363[] = {Value(0.24), Value(0.0)}; invoke(t116362, NM(138), SITE(78603), t116363, uint32_t(2)); }); });
(void)({ const Value t116364 = c2_52237; ({ const Value t116365[] = {Value((0.62 + (0.1 * num(g_52241)))), Value(((-0.3) + (0.25 * num(f3_52240))))}; invoke(t116364, NM(138), SITE(78604), t116365, uint32_t(2)); }); });
(void)({ const Value t116366 = c2_52237; ({ const Value t116367[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_52240))))}; invoke(t116366, NM(138), SITE(78605), t116367, uint32_t(2)); }); });
(void)({ const Value t116368 = c2_52237; ({ const Value t116369[] = {Value(0.26), Value((-0.24))}; invoke(t116368, NM(138), SITE(78606), t116369, uint32_t(2)); }); });
(void)({ const Value t116370 = c2_52237; ({ const Value t116371[] = {Value((0.3 + (0.1 * num(f3_52240)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_52240)))), Value((-0.78))}; invoke(t116370, NM(322), SITE(78607), t116371, uint32_t(4)); }); });
(void)({ const Value t116372 = c2_52237; ({ const Value t116373[] = {Value(((-0.24) + (0.2 * num(f3_52240)))), Value((-0.76))}; invoke(t116372, NM(138), SITE(78608), t116373, uint32_t(2)); }); });
(void)({ const Value t116374 = c2_52237; ({ const Value t116375[] = {Value(((-0.28) + (0.1 * num(f3_52240)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t116374, NM(322), SITE(78609), t116375, uint32_t(4)); }); });
(void)({ const Value t116376 = c2_52237; ({ const Value t116377[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_52240))))}; invoke(t116376, NM(138), SITE(78610), t116377, uint32_t(2)); }); });
(void)({ const Value t116378 = c2_52237; ({ const Value t116379[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_52240))))}; invoke(t116378, NM(138), SITE(78611), t116379, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t116380 = c2_52237; ({ const Value t116381[] = {Value((-0.22)), Value(0.0)}; invoke(t116380, NM(139), SITE(78612), t116381, uint32_t(2)); }); });
(void)({ const Value t116382 = c2_52237; ({ const Value t116383[] = {Value(0.22), Value(0.0)}; invoke(t116382, NM(138), SITE(78613), t116383, uint32_t(2)); }); });
(void)({ const Value t116384 = c2_52237; ({ const Value t116385[] = {Value((0.3 + (0.15 * num(f3_52240)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_52240)))), Value((-1.02))}; invoke(t116384, NM(322), SITE(78614), t116385, uint32_t(4)); }); });
(void)({ const Value t116386 = c2_52237; ({ const Value t116387[] = {Value((0.07 + (0.35 * num(f3_52240)))), Value((-1.02))}; invoke(t116386, NM(138), SITE(78615), t116387, uint32_t(2)); }); });
(void)({ const Value t116388 = c2_52237; ({ const Value t116389[] = {Value(0.0), Value((-0.34))}; invoke(t116388, NM(138), SITE(78616), t116389, uint32_t(2)); }); });
(void)({ const Value t116390 = c2_52237; ({ const Value t116391[] = {Value(((-0.09) + (0.35 * num(g_52241)))), Value((-1.0))}; invoke(t116390, NM(138), SITE(78617), t116391, uint32_t(2)); }); });
(void)({ const Value t116392 = c2_52237; ({ const Value t116393[] = {Value(((-0.26) + (0.35 * num(g_52241)))), Value((-0.98))}; invoke(t116392, NM(138), SITE(78618), t116393, uint32_t(2)); }); });
(void)({ const Value t116394 = c2_52237; ({ const Value t116395[] = {Value(((-0.26) + (0.1 * num(g_52241)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t116394, NM(322), SITE(78619), t116395, uint32_t(4)); }); });
}
}
}
(void)({ const Value t116396 = c2_52237; invoke(t116396, NM(137), SITE(78620), nullptr, uint32_t(0)); });
(void)({ const Value t116397 = c2_52237; invoke(t116397, NM(134), SITE(78621), nullptr, uint32_t(0)); });
(void)({ const Value t116398 = c2_52237; invoke(t116398, NM(136), SITE(78622), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 49696
Value f8494(double x_53911, double y_53912, double a2_53913, double len_53914, double deep4_53915, Value l_53907, Value wide4_53906, Value s2_53905, Box* n3_53908) { Globals& G = *now_; 
double x12_53916 = (x_53911 + (std::sin(a2_53913) * len_53914)); double y12_53917 = (y_53912 + (std::cos(a2_53913) * len_53914));
(void)({ const Value t119931 = l_53907; ({ const Value t119932[] = {listed({Value(x_53911), Value(y_53912), Value(x12_53916), Value(y12_53917), Value(deep4_53915)})}; invoke(t119931, NM(5), SITE(81325), t119932, uint32_t(1)); }); });
if (!truthy(deep4_53915)) {
return undefined;
}
double k_53918 = ((deep4_53915 > 2.0) ? 3.0 : 2.0);
{ double i_53919 = 0.0;
for (; (i_53919 < k_53918); (i_53919 = (i_53919 + 1.0))) {
(void)({ double t119939 = ({ double t119937 = ((a2_53913 * 0.8) + ({ double t119935 = ((i_53919 - ((k_53918 - 1.0) / 2.0)) * num(wide4_53906)); (t119935 * (1.1 + (0.5 * num(({ const Value t119934[] = {s2_53905, (n3_53908->v = Value((num(n3_53908->v) + 1.0)))}; call(G.hash_29, undefined, t119934, uint32_t(2)); }))))); })); (t119937 + ((num(({ const Value t119936[] = {s2_53905, (n3_53908->v = Value((num(n3_53908->v) + 1.0)))}; call(G.hash_29, undefined, t119936, uint32_t(2)); })) - 0.5) * 0.2)); }); f8494(x12_53916, y12_53917, t119939, (len_53914 * (0.62 + (0.2 * num(({ const Value t119938[] = {s2_53905, (n3_53908->v = Value((num(n3_53908->v) + 1.0)))}; call(G.hash_29, undefined, t119938, uint32_t(2)); }))))), (deep4_53915 - 1.0), l_53907, wide4_53906, s2_53905, n3_53908); });
} }
return undefined;
}
// function 49743
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53948 = c[0]; 
return ({ const Value t119993[] = {s2_53948, Value(0.5)}; call(G.branches_1409, undefined, t119993, uint32_t(2)); });
}
// paddle 54650
Value w8584(const Call& c) { Globals& G = *now_; (void)c;     Value K_54571 = c[0]; Value i_54572 = c[1]; Value T4_54573 = c[2]; 
for (Walk t121735(listed({Value(0.0), Value(1.0)})); t121735.next();) { Value e_54574 = t121735.now();
{
(void)({ const Value t121736 = get(K_54571, NM(99), SITE(82385)); invoke(t121736, NM(54), SITE(82386), nullptr, uint32_t(0)); });
(void)({ const Value t121737 = G.sights2_436; ({ const Value t121738[] = {K_54571, i_54572, ({ Obj* t121739 = object(2); copyInto(t121739, T4_54573); t121739->put(NM(97), Value(function(w8585, "r", 1, {T4_54573, e_54574}, 2))); Value{t121739}; })}; invoke(t121737, NM(2760), SITE(82387), t121738, uint32_t(3)); }); });
(void)({ const Value t121740 = get(K_54571, NM(99), SITE(82388)); invoke(t121740, NM(61), SITE(82389), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55141
Value w8662(const Call& c) { (void)c;     Value R3_54918 = c[0]; 
return Value((truthy(get(R3_54918, NM(1343), SITE(82927))) ? 1.0 : 0.0));
}
// washing 55771
Value w8728(const Call& c) { Globals& G = *now_; (void)c;     Value K_55143 = c[0]; Value q2_55144 = c[1]; Value T4_55145 = c[2]; 
Value P14_55146 = f89(K_55143, T4_55145, undefined); Value w_55147 = ({ const Value t122917[] = {Value((num(({ const Value t122918 = get(get(K_55143, NM(91), SITE(83148)), NM(285), SITE(83149)); truthy(t122918) ? t122918 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t122917, uint32_t(3)); });
(void)({ const Value t122919 = P14_55146; ({ const Value t122920[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t122919, NM(205), SITE(83150), t122920, uint32_t(3)); }); });
(void)({ const Value t122921 = P14_55146; ({ const Value t122922[] = {listed({({ const Value t122923 = global(NM(126), SITE(83151)); ({ const Value t122924[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w8729, "", 2, {}, 2))}; invoke(t122923, NM(127), SITE(83152), t122924, uint32_t(2)); }); })}), get(P14_55146, NM(196), SITE(83153)), Value(0.8)}; invoke(t122921, NM(205), SITE(83154), t122922, uint32_t(3)); }); });
if (truthy(({ const bool t122926 = (less(get(get(K_55143, NM(91), SITE(83155)), NM(69), SITE(83156)), Value(0.1), 1) || less(get(get(K_55143, NM(190), SITE(83157)), NM(321), SITE(83158)), Value(0.0), 0)); t122926 ? Value(t122926) : ({ const Value t122925[] = {K_55143}; call(G.snowy3_1535, undefined, t122925, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_55150 = 0.0;
for (; (e_55150 < 7.0); (e_55150 = (e_55150 + 1.0))) {
{
double a2_55151 = ((-3.5) + (e_55150 * 1.02)); double b_55152 = (2.06 - (0.3 * std::sin((((e_55150 + 0.6) / 8.0) * M_PI)))); double s2_55153 = ({ double t122929 = ((0.12 * std::sin(({ double t122928 = (num(get(K_55143, NM(94), SITE(83159))) * 2.0); (t122928 + e_55150); }))) * num(w_55147)); (t122929 + (0.3 * num(w_55147))); });
(void)({ const Value t122930 = P14_55146; ({ const Value t122931[] = {listed({listed({Value(a2_55151), Value(b_55152)}), listed({Value((a2_55151 + 0.75)), Value(b_55152)}), listed({Value(((a2_55151 + 0.75) + s2_55153)), Value((b_55152 - 0.85))}), listed({Value((a2_55151 + s2_55153)), Value((b_55152 - 0.85))})}), ({ Value t122932 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t122932, double(i32((e_55150 * 3.0)) & i32(3.0))); })}; invoke(t122930, NM(203), SITE(83160), t122931, uint32_t(2)); }); });
}
} }
return undefined;
}
// postbus 56047
Value w8755(const Call& c) { Globals& G = *now_; (void)c;     Value K_55301 = c[0]; Value q2_55302 = c[1]; Value T4_55303 = c[2]; 
(void)({ const Value t123275 = K_55301; ({ const Value t123276[] = {made(SHAPE(1137), {TX(1707), get(q2_55302, NM(81), SITE(83358)), Value(1.0), Value(0.0), Value(11.0), TX(6618), Value(0.0), Value(less(get(get(K_55301, NM(190), SITE(83359)), NM(321), SITE(83360)), Value(1.0), 1))}), get(q2_55302, NM(74), SITE(83361)), Value(function(w8756, "", 1, {K_55301, q2_55302}, 2))}; invoke(t123275, NM(1442), SITE(83362), t123276, uint32_t(3)); }); });
if (truthy(({ const Value t123277[] = {K_55301}; call(G.out3_1533, undefined, t123277, uint32_t(1)); }))) {
{ double e_55305 = 0.0;
for (; (e_55305 < 4.0); (e_55305 = (e_55305 + 1.0))) {
(void)({ const Value t123279[] = {K_55301, q2_55302, Value((7.2 + (e_55305 * 1.2))), made(SHAPE(175), {Value((truthy(double(i32(e_55305) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_55305) & i32(1.0))) ? TX(60) : TX(915))}), Value(e_55305)}; call(G.one3_1536, undefined, t123279, uint32_t(5)); });
} }
}
return undefined;
}
// function 57159
Value w8848(const Call& c) { (void)c;   const Value K_55658 = c.fn->held_()[0]; const Value z_55660 = c.fn->held_()[1];  Value X_55666 = c[0]; 
return ({ const Value t123969 = get(K_55658, NM(62), SITE(83743)); ({ const Value t123970[] = {X_55666, z_55660}; invoke(t123969, NM(6), SITE(83744), t123970, uint32_t(2)); }); });
}
// q2 57461
Value f8866(double a2_55835, double b_55836, double big3_55833) { 
return listed({Value((a2_55835 * big3_55833)), Value((b_55836 * big3_55833))});
}
// hitch 57985
Value w8931(const Call& c) { (void)c;      
return undefined;
}
// cone3 58360
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56369 = c[0]; Value k_56370 = c[1]; Value X_56371 = c[2]; Value w_56372 = c[3]; 
double u_56373 = (num(X_56371) / num(w_56372)); double i_56374 = std::floor(u_56373);
double h4_56375 = 0.0;
{ double e_56376 = (i_56374 - 1.0);
for (; (e_56376 <= (i_56374 + 1.0)); (e_56376 = (e_56376 + 1.0))) {
{
double c2_56377 = ({ double t126311 = (e_56376 + 0.5); (t126311 + (0.5 * (num(({ const Value t126310[] = {sd_56369, k_56370, Value(e_56376)}; call(G.hash_29, undefined, t126310, uint32_t(3)); })) - 0.5))); }); double r_56378 = (0.55 + (0.4 * num(({ const Value t126312[] = {sd_56369, add(k_56370, Value(1.0)), Value(e_56376)}; call(G.hash_29, undefined, t126312, uint32_t(3)); })))); double d_56379 = (std::fabs((u_56373 - c2_56377)) / r_56378);
if ((d_56379 < 1.0)) {
(void)(h4_56375 = ({ double t126314 = h4_56375; Jmax(t126314, ((0.35 + (0.65 * num(({ const Value t126313[] = {sd_56369, add(k_56370, Value(2.0)), Value(e_56376)}; call(G.hash_29, undefined, t126313, uint32_t(3)); })))) * Jpow((1.0 - d_56379), 0.82))); }));
}
}
} }
return Value(h4_56375);
}
// function 60228
Value w9098(const Call& c) { (void)c;     Value p_56851 = c[0]; 
return element(p_56851, 1.0);
}
// rockdome 60378
Value w9116(const Call& c) { Globals& G = *now_; (void)c;     Value K_56964 = c[0]; Value i_56965 = c[1]; Value T4_56966 = c[2]; 
Value P14_56967 = ({ const Value t127210[] = {K_56964, T4_56966, made(SHAPE(1150), {({ const Value t127211 = K_56964; ({ const Value t127212[] = {Value(0.62), get(T4_56966, NM(191), SITE(85756))}; invoke(t127211, NM(349), SITE(85757), t127212, uint32_t(2)); }); }), Value((less(({ const Value t127213 = T4_56966; ({ const Value t127214[] = {Value(1.0)}; invoke(t127213, NM(97), SITE(85758), t127214, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127210, uint32_t(3)); }); Value s2_56968 = get(i_56965, NM(72), SITE(85759)); Value l_56969 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_56971 = 0.0;
for (; (e_56971 <= 18.0); (e_56971 = (e_56971 + 1.0))) {
{
double u_56972 = (e_56971 / 18.0);
(void)({ const Value t127216 = l_56969; ({ const Value t127217[] = {listed({Value(((-74.0) + (150.0 * u_56972))), Value(({ double t127220 = ((52.0 * Jpow(std::sin((M_PI * ((u_56972 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t127218[] = {s2_56968, Value(double(i32(e_56971) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t127218, uint32_t(2)); }))))); (t127220 + (2.0 * num(({ const Value t127219[] = {s2_56968, Value(e_56971), Value(3.0)}; call(G.hash_29, undefined, t127219, uint32_t(3)); })))); }))})}; invoke(t127216, NM(5), SITE(85760), t127217, uint32_t(1)); }); });
}
} }
(void)({ const Value t127221 = l_56969; ({ const Value t127222[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t127221, NM(5), SITE(85761), t127222, uint32_t(2)); }); });
(void)({ const Value t127223 = P14_56967; ({ const Value t127224[] = {l_56969, ({ const Value t127225 = K_56964; ({ const Value t127226[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t127225, NM(245), SITE(85762), t127226, uint32_t(2)); }); })}; invoke(t127223, NM(203), SITE(85763), t127224, uint32_t(2)); }); });
(void)({ const Value t127227[] = {K_56964, P14_56967, l_56969, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_1730, undefined, t127227, uint32_t(5)); });
Value c2_56970 = Value(array());
{ double e_56973 = 0.0;
for (; (e_56973 < 7.0); (e_56973 = (e_56973 + 1.0))) {
{
double a2_56974 = ({ double t127230 = ((-56.0) + (e_56973 * 18.0)); (t127230 + (8.0 * num(({ const Value t127229[] = {s2_56968, Value(e_56973), Value(5.0)}; call(G.hash_29, undefined, t127229, uint32_t(3)); })))); }); double top2_56975 = (44.0 * std::cos((a2_56974 / 60.0)));
(void)({ const Value t127231 = c2_56970; ({ const Value t127232[] = {listed({listed({Value(a2_56974), Value(top2_56975)}), listed({Value((a2_56974 + (3.0 * (num(({ const Value t127233[] = {s2_56968, Value(e_56973), Value(6.0)}; call(G.hash_29, undefined, t127233, uint32_t(3)); })) - 0.5)))), Value((top2_56975 * 0.55))}), listed({Value((a2_56974 + (6.0 * (num(({ const Value t127234[] = {s2_56968, Value(e_56973), Value(7.0)}; call(G.hash_29, undefined, t127234, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t127231, NM(5), SITE(85764), t127232, uint32_t(1)); }); });
}
} }
(void)({ const Value t127235 = P14_56967; ({ const Value t127236[] = {c2_56970, ({ const Value t127237 = K_56964; ({ const Value t127238[] = {get(get(K_56964, NM(190), SITE(85765)), NM(62), SITE(85766)), Value(0.36)}; invoke(t127237, NM(188), SITE(85767), t127238, uint32_t(2)); }); }), Value(1.0)}; invoke(t127235, NM(205), SITE(85768), t127236, uint32_t(3)); }); });
(void)({ const Value t127239 = P14_56967; ({ const Value t127240[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t127241 = K_56964; ({ const Value t127242[] = {get(get(K_56964, NM(190), SITE(85769)), NM(62), SITE(85770)), Value(0.22)}; invoke(t127241, NM(188), SITE(85771), t127242, uint32_t(2)); }); }), Value(0.9)}; invoke(t127239, NM(205), SITE(85772), t127240, uint32_t(3)); }); });
{ double e_56976 = 0.0;
for (; (e_56976 < 9.0); (e_56976 = (e_56976 + 1.0))) {
(void)({ const Value t127244[] = {K_56964, P14_56967, Value(({ double t127246 = ((-78.0) + (e_56976 * 19.0)); (t127246 + (6.0 * num(({ const Value t127245[] = {s2_56968, Value(e_56976), Value(9.0)}; call(G.hash_29, undefined, t127245, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t127247[] = {s2_56968, Value(e_56976), Value(10.0)}; call(G.hash_29, undefined, t127247, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t127248[] = {s2_56968, Value(e_56976), Value(11.0)}; call(G.hash_29, undefined, t127248, uint32_t(3)); }))))), add(s2_56968, Value((e_56976 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block2_1728, undefined, t127244, uint32_t(8)); });
} }
if (truthy(({ const Value t127250 = ({ const Value t127249[] = {K_56964}; call(G.day6_1718, undefined, t127249, uint32_t(1)); }); !truthy(t127250) ? t127250 : Value(less(get(P14_56967, NM(191), SITE(85773)), Value(0.55), 1)); }))) {
{ double e_56977 = 0.0;
for (; (e_56977 < 2.0); (e_56977 = (e_56977 + 1.0))) {
{
double b_56978 = ({ double t127253 = (14.0 + (e_56977 * 13.0)); (t127253 + (3.0 * std::sin(({ double t127252 = (num(get(K_56964, NM(94), SITE(85774))) * 0.05); (t127252 + e_56977); })))); }); double a2_56979 = ((-20.0) + (e_56977 * 2.0));
(void)({ const Value t127254 = P14_56967; ({ const Value t127255[] = {listed({listed({listed({Value(a2_56979), Value(b_56978)}), listed({Value((a2_56979 + 0.3)), Value((b_56978 + 1.5))})})}), (truthy(e_56977) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t127254, NM(205), SITE(85775), t127255, uint32_t(3)); }); });
(void)({ const Value t127256 = P14_56967; ({ const Value t127257[] = {listed({listed({listed({Value(a2_56979), Value((b_56978 + 1.4))}), listed({Value((a2_56979 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t127256, NM(205), SITE(85776), t127257, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 61041
Value w9173(const Call& c) { (void)c;   const Value a2_57343 = c.fn->held_()[0];  Value e_57344 = c[0]; 
return listed({listed({Value((num(a2_57343) - (0.6 * std::cos((num(e_57344) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_57344) * 1.047)))))}), listed({add(a2_57343, Value((0.6 * std::cos((num(e_57344) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_57344) * 1.047)))))})});
}
// redjeeps 61954
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value K_57950 = c[0]; Value q2_57951 = c[1]; Value T4_57952 = c[2]; 
Value g_57953 = ({ const Value t129960[] = {K_57950, Value(150.0), Value(2.6), Value((num(({ const Value t129961 = T4_57952; ({ const Value t129962[] = {Value(1.0)}; invoke(t129961, NM(97), SITE(87471), t129962, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t129960, uint32_t(4)); });
{ double e_57954 = 0.0;
for (; (e_57954 < 3.0); (e_57954 = (e_57954 + 1.0))) {
{
double X_57955 = ({ Value t129966 = ({ Value t129964 = get(q2_57951, NM(81), SITE(87472)); add(t129964, get(g_57953, NM(0), SITE(87473))); }); (num(t129966) - ({ double t129965 = (e_57954 * 9.0); (t129965 * num(get(g_57953, NM(85), SITE(87474)))); })); });
(void)({ const Value t129967 = K_57950; ({ const Value t129968[] = {made(SHAPE(378), {TX(1913), Value(X_57955), get(g_57953, NM(85), SITE(87475)), Value(2.6), Value(4.4), ({ Value t129969 = listed({TX(7038), TX(7038), TX(7039)}); element(t129969, e_57954); }), get(g_57953, NM(0), SITE(87476))}), get(q2_57951, NM(74), SITE(87477)), Value(function(w9277, "", 1, {K_57950, q2_57951}, 2))}; invoke(t129967, NM(1442), SITE(87478), t129968, uint32_t(3)); }); });
}
} }
if (less(get(get(K_57950, NM(91), SITE(87479)), NM(463), SITE(87480)), Value(0.3), 0)) {
(void)({ const Value t129970 = K_57950; ({ const Value t129971[] = {Value(({ Value t129973 = ({ Value t129972 = get(q2_57951, NM(81), SITE(87481)); add(t129972, get(g_57953, NM(0), SITE(87482))); }); (num(t129973) - (22.0 * num(get(g_57953, NM(85), SITE(87483))))); })), Value(function(w9278, "", 1, {K_57950, q2_57951}, 2)), get(q2_57951, NM(74), SITE(87484)), get(g_57953, NM(85), SITE(87485)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t129970, NM(634), SITE(87486), t129971, uint32_t(9)); }); });
}
return undefined;
}
// mascots 62107
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value K_58048 = c[0]; Value q2_58049 = c[1]; Value T4_58050 = c[2]; 
if (less(get(get(K_58048, NM(91), SITE(87603)), NM(69), SITE(87604)), Value(0.3), 1)) {
return undefined;
}
Value P14_58051 = f89(K_58048, T4_58050, undefined); Value c2_58052 = ({ Value t130158 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t130158, Jmod(std::fabs(num(get(q2_58049, NM(78), SITE(87605)))), 3.0)); });
(void)({ const Value t130159 = P14_58051; ({ const Value t130160[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_58052}; invoke(t130159, NM(203), SITE(87606), t130160, uint32_t(2)); }); });
(void)({ const Value t130161 = P14_58051; ({ const Value t130162[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_58052}; invoke(t130161, NM(207), SITE(87607), t130162, uint32_t(4)); }); });
(void)({ const Value t130163 = P14_58051; ({ const Value t130164[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_58052}; invoke(t130163, NM(207), SITE(87608), t130164, uint32_t(4)); }); });
(void)({ const Value t130165 = P14_58051; ({ const Value t130166[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_58052}; invoke(t130165, NM(207), SITE(87609), t130166, uint32_t(4)); }); });
(void)({ const Value t130167 = P14_58051; ({ const Value t130168[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t130167, NM(208), SITE(87610), t130168, uint32_t(6)); }); });
(void)({ const Value t130169 = P14_58051; ({ const Value t130170[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t130169, NM(207), SITE(87611), t130170, uint32_t(5)); }); });
(void)({ const Value t130171 = P14_58051; ({ const Value t130172[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t130171, NM(204), SITE(87612), t130172, uint32_t(5)); }); });
(void)({ const Value t130173 = P14_58051; ({ const Value t130174[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t130173, NM(204), SITE(87613), t130174, uint32_t(5)); }); });
(void)({ const Value t130175 = P14_58051; ({ const Value t130176[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t130175, NM(217), SITE(87614), t130176, uint32_t(6)); }); });
(void)({ const Value t130177 = P14_58051; ({ const Value t130178[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t130177, NM(217), SITE(87615), t130178, uint32_t(6)); }); });
(void)({ const Value t130179[] = {K_58048, q2_58049, Value(0.0), made(SHAPE(1525), {Value(0.7), Value(1.0), TX(940)})}; call(G.one4_1743, undefined, t130179, uint32_t(4)); });
(void)({ const Value t130180[] = {K_58048, q2_58049, Value(3.2), made(SHAPE(198), {TX(607), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t130180, uint32_t(5)); });
return undefined;
}
// tractorold 62774
Value w9370(const Call& c) { (void)c;     Value K_58467 = c[0]; Value q2_58468 = c[1]; Value T4_58469 = c[2]; 
Value P14_58470 = f89(K_58467, T4_58469, made(SHAPE(171), {Value((less(({ const Value t131216 = T4_58469; ({ const Value t131217[] = {Value(1.0)}; invoke(t131216, NM(97), SITE(88236), t131217, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_58471 = ({ Value t131218 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t131218, Jmod(std::fabs(num(get(q2_58468, NM(78), SITE(88237)))), 3.0)); });
(void)({ const Value t131219 = T4_58469; ({ const Value t131220[] = {get(T4_58469, NM(0), SITE(88238)), get(T4_58469, NM(33), SITE(88239)), Value(1.8)}; invoke(t131219, NM(281), SITE(88240), t131220, uint32_t(3)); }); });
(void)({ const Value t131221 = P14_58470; ({ const Value t131222[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_58471}; invoke(t131221, NM(204), SITE(88241), t131222, uint32_t(5)); }); });
(void)({ const Value t131223 = P14_58470; ({ const Value t131224[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_58470, NM(196), SITE(88242)), Value(1.6)}; invoke(t131223, NM(205), SITE(88243), t131224, uint32_t(3)); }); });
(void)({ const Value t131225 = P14_58470; ({ const Value t131226[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_58470, NM(196), SITE(88244)), Value(2.2)}; invoke(t131225, NM(205), SITE(88245), t131226, uint32_t(3)); }); });
(void)({ const Value t131227 = P14_58470; ({ const Value t131228[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_58471}; invoke(t131227, NM(204), SITE(88246), t131228, uint32_t(5)); }); });
(void)({ const Value t131229 = P14_58470; ({ const Value t131230[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t131229, NM(207), SITE(88247), t131230, uint32_t(4)); }); });
(void)({ const Value t131231 = P14_58470; ({ const Value t131232[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_58471}; invoke(t131231, NM(207), SITE(88248), t131232, uint32_t(4)); }); });
(void)({ const Value t131233 = P14_58470; ({ const Value t131234[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t131233, NM(207), SITE(88249), t131234, uint32_t(4)); }); });
(void)({ const Value t131235 = P14_58470; ({ const Value t131236[] = {Value(1.3), Value(0.42), Value(0.2), c2_58471}; invoke(t131235, NM(207), SITE(88250), t131236, uint32_t(4)); }); });
return undefined;
}
// reed 64362
Value w9493(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59209 = c[0]; 
Value L2_59210 = Value(array());
{ double i_59211 = 0.0;
for (; (i_59211 < 13.0); (i_59211 = (i_59211 + 1.0))) {
{
double x_59212 = ({ double t132909 = ((i_59211 - 6.0) * 0.1); (t132909 + (0.05 * num(({ const Value t132908[] = {s2_59209, Value(i_59211)}; call(G.hash_29, undefined, t132908, uint32_t(2)); })))); }); double t_59213 = (0.7 + (0.3 * num(({ const Value t132910[] = {s2_59209, Value(i_59211), Value(2.0)}; call(G.hash_29, undefined, t132910, uint32_t(3)); })))); double d_59214 = (0.16 * (num(({ const Value t132911[] = {s2_59209, Value(i_59211), Value(3.0)}; call(G.hash_29, undefined, t132911, uint32_t(3)); })) - 0.4));
(void)({ const Value t132912 = L2_59210; ({ const Value t132913[] = {({ const Value t132914[] = {Value(x_59212), Value(0.0), Value((x_59212 + d_59214)), Value(t_59213), Value(0.013), Value(0.005)}; call(G.stick2_1794, undefined, t132914, uint32_t(6)); })}; invoke(t132912, NM(5), SITE(89201), t132913, uint32_t(1)); }); });
if ((Jmod(i_59211, 3.0) == 0.0)) {
(void)({ const Value t132915 = L2_59210; ({ const Value t132916[] = {listed({listed({Value(((x_59212 + d_59214) - 0.02)), Value((t_59213 - 0.14))}), listed({Value(((x_59212 + d_59214) - 0.035)), Value(t_59213)}), listed({Value((x_59212 + d_59214)), Value((t_59213 + 0.06))}), listed({Value(((x_59212 + d_59214) + 0.035)), Value(t_59213)}), listed({Value(((x_59212 + d_59214) + 0.02)), Value((t_59213 - 0.14))})})}; invoke(t132915, NM(5), SITE(89202), t132916, uint32_t(1)); }); });
}
}
} }
return ({ const Value t132917[] = {({ const Value t132918[] = {L2_59210}; call(G.many2_1793, undefined, t132918, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_1797, undefined, t132917, uint32_t(2)); });
}
// tortoises 64895
Value w9593(const Call& c) { (void)c;     Value K_59549 = c[0]; Value q2_59550 = c[1]; Value T4_59551 = c[2]; 
double u_59552 = ({ double t133418 = (num(get(K_59549, NM(94), SITE(89456))) * 0.02); (t133418 + (num(({ const Value t133416 = T4_59551; ({ const Value t133417[] = {Value(1.0)}; invoke(t133416, NM(97), SITE(89457), t133417, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t133419 = K_59549; ({ const Value t133420[] = {TX(1003), add(get(q2_59550, NM(81), SITE(89458)), Value((2.4 * std::sin(u_59552)))), get(q2_59550, NM(74), SITE(89459)), made(SHAPE(1577), {Value(((std::cos(u_59552) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_59549, NM(94), SITE(89460))) * 0.06)), Value(1.25)})}; invoke(t133419, NM(914), SITE(89461), t133420, uint32_t(4)); }); });
return undefined;
}
// on13 64916
Value f9597(Value q3_59577, Value c2_59569, Value e_59571) { 
(void)({ const Value t133472 = c2_59569; invoke(t133472, NM(132), SITE(89503), nullptr, uint32_t(0)); });
(void)({ const Value t133473 = e_59571; ({ const Value t133474[] = {Value(function(w9598, "", 2, {c2_59569}, 2))}; invoke(t133473, NM(12), SITE(89504), t133474, uint32_t(1)); }); });
(void)({ const Value t133475 = c2_59569; invoke(t133475, NM(137), SITE(89505), nullptr, uint32_t(0)); });
(void)({ const Value t133476 = q3_59577; set(c2_59569, NM(49), t133476, SITE(89506)); t133476; });
(void)({ const Value t133477 = c2_59569; invoke(t133477, NM(134), SITE(89507), nullptr, uint32_t(0)); });
return undefined;
}
// function 66587
Value w9758(const Call& c) { (void)c;   const Value K_60445 = c.fn->held_()[0]; const Value n3_60467 = c.fn->held_()[1]; const Value X_60468 = c.fn->held_()[2]; const Value z_60469 = c.fn->held_()[3]; const Value o_60470 = c.fn->held_()[4];   
return ({ const Value t136318 = K_60445; ({ const Value t136319[] = {n3_60467, X_60468, z_60469, o_60470}; invoke(t136318, NM(914), SITE(91402), t136319, uint32_t(4)); }); });
}
// function 66863
Value w9800(const Call& c) { (void)c;   const double x_60589 = num(c.fn->held_()[0]);  Value __60590 = c[0]; Value k_60591 = c[1]; 
return listed({listed({Value(((x_60589 - 0.46) + (num(k_60591) * 0.23))), Value(0.0)}), listed({Value(((x_60589 - 0.3) + (num(k_60591) * 0.15))), Value(0.66)})});
}
// function 67005
Value w9820(const Call& c) { (void)c;   const Value S37_60652 = c.fn->held_()[0];   
(void)f2521(S37_60652, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2521(S37_60652, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t136864 = S37_60652; ({ const Value t136865[] = {Value(2.4), made(SHAPE(1618), {Value(0.1), TX(608), Value((-1.0))})}; invoke(t136864, NM(96), SITE(91714), t136865, uint32_t(2)); }); });
return undefined;
}
// add3 67550
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value name_60968 = c[0]; Value q2_60969 = c[1]; 
for (Walk t137536(listed({TX(555), TX(6149), TX(1340), TX(6150), TX(2069), TX(6151), TX(6152)})); t137536.next();) { Value k_60970 = t137536.now();
if (equal(Value(kindOf(element(q2_60969, k_60970))), TX(86))) {
(void)({ const Value t137538 = ({ const Value t137537[] = {element(q2_60969, k_60970)}; call(G.P25_1909, undefined, t137537, uint32_t(1)); }); put(q2_60969, k_60970, t137538); t137538; });
}
}
(void)({ const Value t137540 = G.CARS_574; const Value t137541 = name_60968; Value t137539 = element(t137540, t137541); if (!truthy(t137539)) { t137539 = q2_60969; put(t137540, t137541, t137539); } t137539; });
return undefined;
}
// function 68206
Value w9905(const Call& c) { (void)c;   const Value G14_61019 = c.fn->held_()[0];  Value g_61024 = c[0]; 
return Value(!equal(g_61024, get(G14_61019, NM(185), SITE(92154))));
}
// teapickers 71353
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K_62753 = c[0]; Value q2_62754 = c[1]; Value T4_62755 = c[2]; 
double n3_62756 = (5.0 + double(i32((num(({ const Value t142792 = T4_62755; ({ const Value t142793[] = {Value(1.0)}; invoke(t142792, NM(97), SITE(95430), t142793, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_62757 = get(T4_62755, NM(134), SITE(95431)); const Value t142794 = K_62753; needObject(t142794); Value c2_62758 = get(t142794, NM(99), SITE(95432));
{ double j_62759 = 0.0;
for (; (j_62759 < n3_62756); (j_62759 = (j_62759 + 1.0))) {
{
Value X_62760 = ({ Value t142799 = ({ Value t142796 = get(q2_62754, NM(81), SITE(95433)); add(t142796, Value(((j_62759 - (n3_62756 / 2.0)) * 2.3))); }); add(t142799, Value((0.7 * num(({ const Value t142797 = T4_62755; ({ const Value t142798[] = {Value((3.0 + j_62759))}; invoke(t142797, NM(97), SITE(95434), t142798, uint32_t(1)); }); }))))); }); Value z_62761 = ({ Value t142800 = get(q2_62754, NM(74), SITE(95435)); add(t142800, Value((Jmod(j_62759, 3.0) * 0.9))); });
(void)({ const Value t142801 = K_62753; ({ const Value t142802[] = {X_62760, z_62761, ({ Obj* t142803 = object(4); copyInto(t142803, ({ const Value t142804 = K_62753; ({ const Value t142805[] = {Value(({ double t142806 = (num(get(q2_62754, NM(78), SITE(95436))) * 3.0); (t142806 + j_62759); }))}; invoke(t142804, NM(323), SITE(95437), t142805, uint32_t(1)); }); })); t142803->put(NM(84), ((std::sin(({ double t142807 = (num(get(K_62753, NM(94), SITE(95438))) * 0.3); (t142807 + (j_62759 * 2.0)); })) > 0.8) ? TX(48) : TX(608))); t142803->put(NM(85), Value((truthy(Jmod(j_62759, 4.0)) ? 1.0 : (-1.0)))); t142803->put(NM(107), Value(0.96)); Value{t142803}; })}; invoke(t142801, NM(96), SITE(95439), t142802, uint32_t(3)); }); });
const Value t142809 = listOf(({ const Value t142808[] = {K_62753, X_62760, z_62761}; call(G.foot4_1958, undefined, t142808, uint32_t(3)); })); Value x_62762 = element(t142809, 0.0); Value y_62763 = element(t142809, 1.0); Value m3_62764 = element(t142809, 2.0); Value P14_62765 = ({ const Value t142810[] = {K_62753, x_62762, y_62763, m3_62764, get(T4_62755, NM(196), SITE(95440)), Value((truthy(Jmod(j_62759, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t142810, uint32_t(6)); });
if (less(m3_62764, Value(3.0), 1)) {
{
(void)({ const Value t142811 = P14_62765; ({ const Value t142812[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t142813[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_62757, undefined, t142813, uint32_t(1)); })}; invoke(t142811, NM(203), SITE(95441), t142812, uint32_t(2)); }); });
(void)({ const Value t142814 = P14_62765; ({ const Value t142815[] = {({ const Value t142816[] = {({ Value t142817 = get(q2_62754, NM(78), SITE(95442)); add(t142817, Value(j_62759)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t142816, uint32_t(7)); }), ({ const Value t142818[] = {listed({Value(136.0), Value(172.0), Value(74.0)})}; call(f3_62757, undefined, t142818, uint32_t(1)); })}; invoke(t142814, NM(203), SITE(95443), t142815, uint32_t(2)); }); });
(void)({ const Value t142819[] = {K_62753, add(x_62762, Value(({ double t142820 = (0.1 * num(m3_62764)); (t142820 * num(get(P14_62765, NM(85), SITE(95444)))); }))), y_62763, m3_62764, Value(1.7), Value(0.27), z_62761}; call(G.cone4_1957, undefined, t142819, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t142821 = c2_62758; invoke(t142821, NM(132), SITE(95445), nullptr, uint32_t(0)); });
for (Walk t142822(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t142822.next();) { const Value t142823 = listOf(t142822.now()); Value dz__62766 = element(t142823, 0.0); Value y02_62767 = element(t142823, 1.0);
{
Value z_62768 = add(get(q2_62754, NM(74), SITE(95446)), dz__62766);
{ double e_62769 = 0.0;
for (; (e_62769 < 30.0); (e_62769 = (e_62769 + 1.0))) {
{
const Value t142830 = listOf(({ const Value t142825[] = {K_62753, ({ Value t142829 = ({ Value t142826 = get(q2_62754, NM(81), SITE(95447)); add(t142826, Value(((e_62769 - 15.0) * 0.8))); }); add(t142829, Value((0.2 * num(({ const Value t142827 = T4_62755; ({ const Value t142828[] = {Value(e_62769)}; invoke(t142827, NM(97), SITE(95448), t142828, uint32_t(1)); }); }))))); }), z_62768}; call(G.foot4_1958, undefined, t142825, uint32_t(3)); })); Value px3_62770 = element(t142830, 0.0); Value y_62771 = element(t142830, 1.0); Value m3_62772 = element(t142830, 2.0); double h4_62773 = (num(add(y02_62767, Value((0.12 * num(({ const Value t142831 = T4_62755; ({ const Value t142832[] = {Value((e_62769 + 40.0))}; invoke(t142831, NM(97), SITE(95449), t142832, uint32_t(1)); }); })))))) * num(m3_62772));
(void)({ const Value t142833 = c2_62758; ({ const Value t142834[] = {add(px3_62770, Value((0.52 * num(m3_62772)))), Value((num(y_62771) - (h4_62773 * 0.6)))}; invoke(t142833, NM(139), SITE(95450), t142834, uint32_t(2)); }); });
(void)({ const Value t142835 = c2_62758; ({ const Value t142836[] = {px3_62770, Value((num(y_62771) - (h4_62773 * 0.6))), Value((0.52 * num(m3_62772))), Value((h4_62773 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t142835, NM(133), SITE(95451), t142836, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t142838 = ({ const Value t142837[] = {listed({Value(98.0), Value(142.0), Value(60.0)})}; call(f3_62757, undefined, t142837, uint32_t(1)); }); set(c2_62758, NM(49), t142838, SITE(95452)); t142838; });
(void)({ const Value t142839 = c2_62758; invoke(t142839, NM(134), SITE(95453), nullptr, uint32_t(0)); });
return undefined;
}
// toddyman 71423
Value w10112(const Call& c) { Globals& G = *now_; (void)c;     Value K_62803 = c[0]; Value q2_62804 = c[1]; Value T4_62805 = c[2]; 
Value P14_62806 = ({ const Value t142938[] = {K_62803, get(T4_62805, NM(0), SITE(95515)), get(T4_62805, NM(33), SITE(95516)), get(T4_62805, NM(191), SITE(95517)), get(T4_62805, NM(196), SITE(95518))}; call(G.pen4_1916, undefined, t142938, uint32_t(5)); }); Value f3_62807 = get(T4_62805, NM(134), SITE(95519)); const Value t142939 = K_62803; needObject(t142939); Value c2_62808 = get(t142939, NM(99), SITE(95520)); double H5_62809 = 13.0; double u_62810 = (0.5 + (0.42 * std::sin(({ double t142942 = (num(get(K_62803, NM(94), SITE(95521))) * 0.07); (t142942 + (num(({ const Value t142940 = T4_62805; ({ const Value t142941[] = {Value(1.0)}; invoke(t142940, NM(97), SITE(95522), t142941, uint32_t(1)); }); })) * 6.0)); })))); double s2_62811 = (0.1 * std::sin((num(get(K_62803, NM(94), SITE(95523))) * 1.4))); double y_62812 = ((H5_62809 * 0.84) * u_62810);
(void)({ const Value t142943 = c2_62808; invoke(t142943, NM(132), SITE(95524), nullptr, uint32_t(0)); });
(void)({ const Value t142944 = K_62803; ({ const Value t142945[] = {c2_62808, element(get(get(K_62803, NM(239), SITE(95525)), NM(2815), SITE(95526)), 1.0), get(T4_62805, NM(0), SITE(95527)), get(T4_62805, NM(33), SITE(95528)), Value((H5_62809 * num(get(T4_62805, NM(191), SITE(95529)))))}; invoke(t142944, NM(242), SITE(95530), t142945, uint32_t(5)); }); });
(void)({ const Value t142947 = ({ const Value t142946[] = {listed({Value(104.0), Value(128.0), Value(72.0)})}; call(f3_62807, undefined, t142946, uint32_t(1)); }); set(c2_62808, NM(49), t142947, SITE(95531)); t142947; });
(void)({ const Value t142948 = c2_62808; invoke(t142948, NM(134), SITE(95532), nullptr, uint32_t(0)); });
(void)({ const Value t142951 = ({ const Value t142949 = K_62803; ({ const Value t142950[] = {get(K_62803, NM(195), SITE(95533)), Value(0.5)}; invoke(t142949, NM(188), SITE(95534), t142950, uint32_t(2)); }); }); set(c2_62808, NM(131), t142951, SITE(95535)); t142951; });
(void)({ const Value t142952 = c2_62808; invoke(t142952, NM(136), SITE(95536), nullptr, uint32_t(0)); });
(void)({ const Value t142953 = c2_62808; invoke(t142953, NM(132), SITE(95537), nullptr, uint32_t(0)); });
(void)({ const Value t142954 = K_62803; ({ const Value t142955[] = {c2_62808, get(element(get(get(K_62803, NM(239), SITE(95538)), NM(2815), SITE(95539)), 1.0), NM(185), SITE(95540)), get(T4_62805, NM(0), SITE(95541)), get(T4_62805, NM(33), SITE(95542)), Value((H5_62809 * num(get(T4_62805, NM(191), SITE(95543)))))}; invoke(t142954, NM(242), SITE(95544), t142955, uint32_t(5)); }); });
(void)({ const Value t142957 = ({ const Value t142956[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_62807, undefined, t142956, uint32_t(1)); }); set(c2_62808, NM(49), t142957, SITE(95545)); t142957; });
(void)({ const Value t142958 = c2_62808; invoke(t142958, NM(134), SITE(95546), nullptr, uint32_t(0)); });
(void)({ const Value t142959 = P14_62806; ({ const Value t142960[] = {({ Arr* t142961 = array(2); t142961->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H5_62809 * 0.82))})})); spread(t142961, ({ const Value t142962 = global(NM(126), SITE(95547)); ({ const Value t142963[] = {made(SHAPE(9), {Value(18.0)}), Value(function(w10113, "", 2, {}, 2))}; invoke(t142962, NM(127), SITE(95548), t142963, uint32_t(2)); }); })); Value{t142961}; }), ({ const Value t142964[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_62807, undefined, t142964, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_62805, NM(191), SITE(95549))))))}; invoke(t142959, NM(205), SITE(95550), t142960, uint32_t(3)); }); });
(void)({ const Value t142965 = P14_62806; ({ const Value t142966[] = {listed({listed({listed({Value(0.34), Value((y_62812 + 0.8))}), listed({Value(0.52), Value(((y_62812 + 0.4) + s2_62811))}), listed({Value(0.36), Value((y_62812 + s2_62811))})}), listed({listed({Value(0.34), Value((y_62812 + 0.8))}), listed({Value(0.5), Value(((y_62812 + 0.3) - s2_62811))}), listed({Value(0.34), Value(((y_62812 - 0.1) - s2_62811))})}), listed({listed({Value(0.42), Value((y_62812 + 1.3))}), listed({Value(0.3), Value(((y_62812 + 1.6) + s2_62811))})})}), ({ const Value t142967[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_62807, undefined, t142967, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_62805, NM(191), SITE(95551))))))}; invoke(t142965, NM(205), SITE(95552), t142966, uint32_t(3)); }); });
(void)({ const Value t142968 = P14_62806; ({ const Value t142969[] = {listed({listed({Value(0.3), Value((y_62812 + 0.8))}), listed({Value(0.34), Value((y_62812 + 1.4))}), listed({Value(0.6), Value((y_62812 + 1.4))}), listed({Value(0.56), Value((y_62812 + 0.8))})}), ({ const Value t142970[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_62807, undefined, t142970, uint32_t(1)); })}; invoke(t142968, NM(203), SITE(95553), t142969, uint32_t(2)); }); });
(void)({ const Value t142971 = P14_62806; ({ const Value t142972[] = {Value(0.42), Value((y_62812 + 1.58)), Value(0.12), ({ const Value t142973[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_62807, undefined, t142973, uint32_t(1)); })}; invoke(t142971, NM(207), SITE(95554), t142972, uint32_t(4)); }); });
(void)({ const Value t142974 = P14_62806; ({ const Value t142975[] = {Value(0.7), Value((y_62812 + 0.74)), Value(0.16), ({ const Value t142976[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_62807, undefined, t142976, uint32_t(1)); })}; invoke(t142974, NM(207), SITE(95555), t142975, uint32_t(4)); }); });
{ double e_62815 = 0.0;
for (; (e_62815 < 4.0); (e_62815 = (e_62815 + 1.0))) {
(void)({ const Value t142978 = P14_62806; ({ const Value t142979[] = {Value(((-1.8) + (e_62815 * 0.36))), Value(0.17), Value(0.17), ({ const Value t142980[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_62807, undefined, t142980, uint32_t(1)); })}; invoke(t142978, NM(207), SITE(95556), t142979, uint32_t(4)); }); });
} }
(void)({ const Value t142981 = K_62803; ({ const Value t142982[] = {Value((num(get(q2_62804, NM(81), SITE(95557))) - 2.8)), get(q2_62804, NM(74), SITE(95558)), ({ Obj* t142983 = object(3); copyInto(t142983, ({ const Value t142984 = K_62803; ({ const Value t142985[] = {get(q2_62804, NM(78), SITE(95559))}; invoke(t142984, NM(323), SITE(95560), t142985, uint32_t(1)); }); })); t142983->put(NM(84), TX(847)); t142983->put(NM(85), Value(1.0)); Value{t142983}; })}; invoke(t142981, NM(96), SITE(95561), t142982, uint32_t(3)); }); });
return undefined;
}
// function 71435
Value w10113(const Call& c) { (void)c;     Value __62813 = c[0]; Value e_62814 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_62814) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_62814) * 0.58)))})});
}
// granaries 72523
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value K_63382 = c[0]; Value i_63383 = c[1]; Value T4_63384 = c[2]; 
const Value t144506 = T4_63384; needObject(t144506); Value r_63385 = get(t144506, NM(97), SITE(96407)); Value P14_63386 = ({ const Value t144507[] = {K_63382, T4_63384, ({ const Value t144508[] = {T4_63384}; call(G.flip_2027, undefined, t144508, uint32_t(1)); })}; call(G.P02_2024, undefined, t144507, uint32_t(3)); }); Value hat3_63387 = ({ const Value t144509 = T4_63384; ({ const Value t144510[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t144509, NM(197), SITE(96408), t144510, uint32_t(1)); }); });
{ Box* e_63388 = box(Value(0.0));
for (bool t144511 = false;; t144511 = true) { if (t144511) { e_63388 = box(e_63388->v); (e_63388->v = Value((num(e_63388->v) + 1.0)));
 } if (!less(e_63388->v, Value(4.0), 0)) break;
{
Value Q_63389 = ({ const Value t144512[] = {K_63382, ({ const Value t144513 = P14_63386; ({ const Value t144514[] = {Value(((-26.0) + (num(e_63388->v) * 17.0)))}; invoke(t144513, NM(76), SITE(96409), t144514, uint32_t(1)); }); }), ({ const Value t144515 = P14_63386; ({ const Value t144516[] = {Value(0.0)}; invoke(t144515, NM(198), SITE(96410), t144516, uint32_t(1)); }); }), get(T4_63384, NM(191), SITE(96411)), get(T4_63384, NM(195), SITE(96412))}; call(G.pen4_1916, undefined, t144512, uint32_t(5)); });
(void)({ Value t144521 = get(T4_63384, NM(197), SITE(96413)); Value t144522 = Value(function(w10196, "", 1, {r_63385, Value(reinterpret_cast<uint64_t>(e_63388), 0)}, 2)); double t144523 = (7.0 + (2.0 * num(({ const Value t144517[] = {e_63388->v}; call(r_63385, undefined, t144517, uint32_t(1)); })))); Value t144524 = add(Value(3.0), ({ const Value t144518[] = {add(e_63388->v, Value(5.0))}; call(r_63385, undefined, t144518, uint32_t(1)); })); f2703(K_63382, Q_63389, t144521, t144522, Value(t144523), t144524, ({ Value t144520 = G.MUD_2041; element(t144520, double(i32((num(({ const Value t144519[] = {add(e_63388->v, Value(10.0))}; call(r_63385, undefined, t144519, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_63391 = 0.0;
for (; (e_63391 < 8.0); (e_63391 = (e_63391 + 1.0))) {
{
double a2_63392 = ({ double t144527 = ((-30.0) + (e_63391 * 8.4)); (t144527 + (2.0 * num(({ const Value t144526[] = {Value((e_63391 + 20.0))}; call(r_63385, undefined, t144526, uint32_t(1)); })))); }); double h4_63393 = (2.6 + (1.4 * num(({ const Value t144528[] = {Value((e_63391 + 30.0))}; call(r_63385, undefined, t144528, uint32_t(1)); })))); double w_63394 = (1.3 + (0.3 * num(({ const Value t144529[] = {Value((e_63391 + 40.0))}; call(r_63385, undefined, t144529, uint32_t(1)); }))));
(void)({ const Value t144530 = P14_63386; ({ const Value t144531[] = {listed({listed({listed({Value((a2_63392 - (w_63394 * 0.7))), Value(0.0)}), listed({Value((a2_63392 - (w_63394 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_63392 + (w_63394 * 0.7))), Value(0.0)}), listed({Value((a2_63392 + (w_63394 * 0.7))), Value(0.5)})})}), ({ const Value t144532 = T4_63384; ({ const Value t144533[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t144532, NM(197), SITE(96414), t144533, uint32_t(1)); }); }), Value(1.6)}; invoke(t144530, NM(205), SITE(96415), t144531, uint32_t(3)); }); });
(void)({ const Value t144534 = P14_63386; ({ const Value t144535[] = {listed({listed({Value((a2_63392 - w_63394)), Value(0.4)}), listed({Value((a2_63392 - (w_63394 * 1.15))), Value((h4_63393 * 0.7)), Value((a2_63392 - (w_63394 * 0.8))), Value(h4_63393)}), listed({Value((a2_63392 + (w_63394 * 0.8))), Value(h4_63393)}), listed({Value((a2_63392 + (w_63394 * 1.15))), Value((h4_63393 * 0.7)), Value((a2_63392 + w_63394)), Value(0.4)})}), ({ const Value t144536 = T4_63384; ({ const Value t144537[] = {({ Value t144539 = G.MUD_2041; element(t144539, double(i32((num(({ const Value t144538[] = {Value((e_63391 + 50.0))}; call(r_63385, undefined, t144538, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t144536, NM(197), SITE(96416), t144537, uint32_t(1)); }); })}; invoke(t144534, NM(456), SITE(96417), t144535, uint32_t(2)); }); });
(void)({ const Value t144540 = P14_63386; ({ const Value t144541[] = {listed({listed({Value((a2_63392 - (w_63394 * 1.3))), Value((h4_63393 - 0.3))}), listed({Value(a2_63392), Value((h4_63393 + 2.1))}), listed({Value((a2_63392 + (w_63394 * 1.3))), Value((h4_63393 - 0.3))})}), hat3_63387}; invoke(t144540, NM(203), SITE(96418), t144541, uint32_t(2)); }); });
(void)({ const Value t144542 = P14_63386; ({ const Value t144543[] = {Value((a2_63392 - 0.25)), Value((h4_63393 * 0.6)), Value(0.5), Value(0.5), ({ const Value t144544[] = {K_63382, Value(0.5)}; call(G.shade6_2026, undefined, t144544, uint32_t(2)); })}; invoke(t144542, NM(204), SITE(96419), t144543, uint32_t(5)); }); });
}
} }
(void)({ Value t144546 = ({ Value t144545 = get(i_63383, NM(81), SITE(96420)); add(t144545, Value((num(get(P14_63386, NM(85), SITE(96421))) * 36.0))); }); Value t144547 = add(get(i_63383, NM(74), SITE(96422)), Value(1.0)); double t144548 = double(i32(num(get(i_63383, NM(72), SITE(96423)))) & i32(7.0)); f2458(K_63382, TX(61), t144546, t144547, Value(8.0), Value(t144548), get(T4_63384, NM(197), SITE(96424)), undefined, undefined); });
(void)({ const Value t144549[] = {K_63382, ({ const Value t144550[] = {K_63382, get(i_63383, NM(72), SITE(96425))}; call(G.day10_1819, undefined, t144550, uint32_t(2)); }), Value(function(w10197, "", 0, {K_63382, i_63383}, 2))}; call(G.show_1821, undefined, t144549, uint32_t(3)); });
return undefined;
}
// faded 72800
Value w10223(const Call& c) { (void)c;     Value K_63565 = c[0]; Value a2_63566 = c[1]; Value f3_63567 = c[2]; 
Value g_63568 = get(get(K_63565, NM(99), SITE(96818)), NM(151), SITE(96819));
(void)({ Value t145160 = get(K_63565, NM(99), SITE(96820)); ({ const double t145159 = (num(g_63568) * num(a2_63566)); set(t145160, NM(151), Value(t145159), SITE(96821)); t145159; }); });
(void)call(f3_63567, undefined, nullptr, uint32_t(0));
(void)({ const Value t145161 = g_63568; set(get(K_63565, NM(99), SITE(96822)), NM(151), t145161, SITE(96823)); t145161; });
return undefined;
}
// function 74469
Value w10337(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63985 = c.fn->held_()[0]; const Value K_63987 = c.fn->held_()[1]; const Value S37_63984 = c.fn->held_()[2]; const Value mat5_63986 = c.fn->held_()[3];   
(void)({ const Value t146009 = P14_63985; ({ const Value t146010[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t146011 = K_63987; ({ const Value t146012[] = {({ const Value t146013 = K_63987; ({ const Value t146014[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t146015 = (num(get(K_63987, NM(94), SITE(97321))) * 5.0); add(Value(t146015), get(S37_63984, NM(78), SITE(97322))); }))))))}; invoke(t146013, NM(189), SITE(97323), t146014, uint32_t(3)); }); }), Value(0.9)}; invoke(t146011, NM(188), SITE(97324), t146012, uint32_t(2)); }); }), Value(false)}; invoke(t146009, NM(204), SITE(97325), t146010, uint32_t(6)); }); });
{ double e_63988 = 0.0;
for (; (e_63988 < 7.0); (e_63988 = (e_63988 + 1.0))) {
(void)({ const Value t146017 = P14_63985; ({ const Value t146018[] = {listed({listed({listed({Value(((-0.7) + (e_63988 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_63988 * 0.22))), Value(1.5)})})}), ({ const Value t146019[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_63986, undefined, t146019, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_63984, NM(191), SITE(97326))))))}; invoke(t146017, NM(205), SITE(97327), t146018, uint32_t(3)); }); });
} }
(void)({ const Value t146020 = S37_63984; ({ const Value t146021[] = {Value(1.6), made(SHAPE(1618), {Value(0.1), TX(608), Value((-1.0))})}; invoke(t146020, NM(96), SITE(97328), t146021, uint32_t(2)); }); });
(void)({ const Value t146022[] = {S37_63984, Value((-1.9)), Value(3.0), made(SHAPE(171), {Value(1.0)})}; call(G.sit_2091, undefined, t146022, uint32_t(4)); });
return undefined;
}
// function 74903
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value e_64272 = c[0]; 
return ({ const Value t146687 = ({ const Value t146686[] = {e_64272}; call(G.day12_2117, undefined, t146686, uint32_t(1)); }); !truthy(t146687) ? t146687 : Value(less(get(get(e_64272, NM(91), SITE(97672)), NM(463), SITE(97673)), Value(0.1), 0)); });
}
// function 76206
Value w10481(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64476 = c.fn->held_()[0];  Value _2_64477 = c[0]; Value e_64478 = c[1]; 
double a2_64479 = ((((num(e_64478) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_64480 = ({ double t146994 = (1.0 + ((0.13 * (num(({ const Value t146993[] = {s2_64476, e_64478, Value(21.0)}; call(G.hash_29, undefined, t146993, uint32_t(3)); })) - 0.5)) * 2.0)); (t146994 - (truthy(double(i32(num(e_64478)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_64479) * 1.12) * k_64480)), Value((0.92 + ((std::sin(a2_64479) * 1.08) * k_64480)))});
}
// roadboards 76940
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value K_64954 = c[0]; Value i_64955 = c[1]; Value T4_64956 = c[2]; 
const Value t148671 = T4_64956; needObject(t148671); Value r_64957 = get(t148671, NM(97), SITE(98858)); Value P14_64958 = ({ const Value t148672[] = {K_64954, i_64955, T4_64956}; call(G.begin_2153, undefined, t148672, uint32_t(3)); }); Value mat5_64959 = ({ const Value t148673[] = {K_64954}; call(G.near6_1913, undefined, t148673, uint32_t(1)); }); const Value t148674 = K_64954; needObject(t148674); Value c2_64960 = get(t148674, NM(99), SITE(98859)); Value L2_64961 = get(t148674, NM(190), SITE(98860));
{ double j_64962 = 0.0;
for (; (j_64962 < 3.0); (j_64962 = (j_64962 + 1.0))) {
{
double a2_64963 = ((-22.0) + (j_64962 * 17.0)); double h4_64964 = (5.0 + (2.0 * num(({ const Value t148676[] = {Value(j_64962)}; call(r_64957, undefined, t148676, uint32_t(1)); })))); double k_64965 = Jmod(num(({ Value t148677 = get(i_64955, NM(72), SITE(98861)); add(t148677, Value((j_64962 * 3.0))); })), 9.0); Value back4_64966 = ({ const Value t148678[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_64965)}; call(mat5_64959, undefined, t148678, uint32_t(1)); });
(void)({ const Value t148679 = P14_64958; ({ const Value t148680[] = {listed({listed({listed({Value((a2_64963 + 2.5)), Value(0.0)}), listed({Value((a2_64963 + 2.5)), Value(h4_64964)})}), listed({listed({Value((a2_64963 + 10.5)), Value(0.0)}), listed({Value((a2_64963 + 10.5)), Value(h4_64964)})})}), ({ const Value t148681[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_64959, undefined, t148681, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_64958, NM(191), SITE(98862))))))}; invoke(t148679, NM(205), SITE(98863), t148680, uint32_t(3)); }); });
(void)({ const Value t148682 = P14_64958; ({ const Value t148683[] = {Value(a2_64963), Value(h4_64964), Value(13.0), Value(4.6), back4_64966}; invoke(t148682, NM(204), SITE(98864), t148683, uint32_t(5)); }); });
Value t_64967 = element(listed({listed({TX(7493), TX(7494)}), listed({TX(7495), TX(7496)}), listed({TX(7497), TX(7498)}), listed({TX(7482), TX(7499)}), listed({TX(7500), TX(7501)}), listed({TX(7502), TX(7503)}), listed({TX(7504), TX(7505)}), listed({TX(7506), TX(7507)}), listed({TX(7508), TX(7509)})}), k_64965); Value dark4_64968 = (truthy(({ const Value t148684 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t148685[] = {Value(k_64965)}; invoke(t148684, NM(241), SITE(98865), t148685, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t148686 = P14_64958; ({ const Value t148687[] = {element(t_64967, 0.0), Value((a2_64963 + 6.5)), Value((h4_64964 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_64967, 0.0), SITE(98866)))))), ({ const Value t148688 = K_64954; ({ const Value t148689[] = {dark4_64968, Value(0.97)}; invoke(t148688, NM(188), SITE(98867), t148689, uint32_t(2)); }); })}; invoke(t148686, NM(60), SITE(98868), t148687, uint32_t(5)); }); });
(void)({ const Value t148690 = P14_64958; ({ const Value t148691[] = {element(t_64967, 1.0), Value((a2_64963 + 6.5)), Value((h4_64964 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_64967, 1.0), SITE(98869)))))), ({ const Value t148692 = K_64954; ({ const Value t148693[] = {dark4_64968, Value(0.9)}; invoke(t148692, NM(188), SITE(98870), t148693, uint32_t(2)); }); })}; invoke(t148690, NM(60), SITE(98871), t148691, uint32_t(5)); }); });
if (less(get(L2_64961, NM(179), SITE(98872)), Value(0.02), 1)) {
{
(void)({ const Value t148696 = ({ const Value t148694 = K_64954; ({ const Value t148695[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L2_64961, NM(179), SITE(98873)))))}; invoke(t148694, NM(188), SITE(98874), t148695, uint32_t(2)); }); }); set(c2_64960, NM(49), t148696, SITE(98875)); t148696; });
(void)({ const Value t148697 = c2_64960; ({ const Value t148698[] = {({ const Value t148699 = P14_64958; ({ const Value t148700[] = {Value(a2_64963)}; invoke(t148699, NM(76), SITE(98876), t148700, uint32_t(1)); }); }), ({ const Value t148701 = P14_64958; ({ const Value t148702[] = {Value((h4_64964 + 4.6))}; invoke(t148701, NM(198), SITE(98877), t148702, uint32_t(1)); }); }), Value((13.0 * num(get(P14_64958, NM(191), SITE(98878))))), Value((4.6 * num(get(P14_64958, NM(191), SITE(98879)))))}; invoke(t148697, NM(235), SITE(98880), t148698, uint32_t(4)); }); });
}
}
(void)({ const Value t148703[] = {K_64954, P14_64958, listed({listed({Value((a2_64963 + 2.0)), Value((h4_64964 - 0.3))}), listed({Value((a2_64963 + 6.5)), Value((h4_64964 - 0.3))}), listed({Value((a2_64963 + 11.0)), Value((h4_64964 - 0.3))})}), G.WARM14_2143, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t148703, uint32_t(6)); });
}
} }
return undefined;
}
// function 80410
Value w10827(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66896 = c.fn->held_()[0];  Value i_66898 = c[0]; Value X_66899 = c[1]; Value m3_66900 = c[2]; 
double b_66901 = std::floor(({ Value t154417 = add(X_66899, Value(18.0)); (num(t154417) / G.BLOCK_2272); })); Value kind3_66902 = ({ const Value t154418[] = {get(get(K_66896, NM(90), SITE(102171)), NM(72), SITE(102172)), Value(b_66901)}; call(G.kindOf3_2274, undefined, t154418, uint32_t(2)); });
if (((((!truthy(({ const Value t154419[] = {K_66896, add(X_66899, Value(18.0))}; call(G.isCity_2276, undefined, t154419, uint32_t(2)); })) || !truthy(({ const Value t154420[] = {K_66896, add(X_66899, Value(18.0)), Value(130.0)}; call(G.inTown_2275, undefined, t154420, uint32_t(3)); }))) || equal(kind3_66902, TX(7615))) || ({ Value t154421 = f10828(1.0, K_66896, i_66898); less(t154421, Value((equal(kind3_66902, TX(83)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t154422[] = {K_66896, add(X_66899, Value(18.0)), Value(10.0)}; call(G.free_2278, undefined, t154422, uint32_t(3)); })))) {
return undefined;
}
double w_66904 = (17.0 + (10.0 * num(f10828(2.0, K_66896, i_66898))));
(void)({ const double t154423 = 0.9; set(get(K_66896, NM(99), SITE(102173)), NM(135), Value(t154423), SITE(102174)); t154423; });
(void)({ Value t154436 = ({ const Value t154424[] = {K_66896, ({ const Value t154425 = K_66896; ({ const Value t154426[] = {add(X_66899, Value((4.0 * num(f10828(3.0, K_66896, i_66898))))), Value(88.0)}; invoke(t154425, NM(260), SITE(102175), t154426, uint32_t(2)); }); }), add(({ const Value t154427 = K_66896; ({ const Value t154428[] = {({ const Value t154429 = get(K_66896, NM(62), SITE(102176)); ({ const Value t154430[] = {add(X_66899, Value(18.0)), Value(88.0)}; invoke(t154429, NM(6), SITE(102177), t154430, uint32_t(2)); }); }), Value(88.0)}; invoke(t154427, NM(261), SITE(102178), t154428, uint32_t(2)); }); }), Value(1.0)), m3_66900, ({ const Value t154431 = K_66896; ({ const Value t154432[] = {({ const Value t154433 = K_66896; ({ const Value t154434[] = {get(K_66896, NM(195), SITE(102179)), get(get(K_66896, NM(190), SITE(102180)), NM(238), SITE(102181)), Value(0.12)}; invoke(t154433, NM(189), SITE(102182), t154434, uint32_t(3)); }); }), Value(0.6)}; invoke(t154431, NM(188), SITE(102183), t154432, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154424, uint32_t(5)); }); double t154437 = double(i32(num(i_66898)) & i32(4095.0)); f2839(K_66896, t154436, t154437, w_66904, (8.0 + double(i32(({ double t154435 = Jpow(num(f10828(4.0, K_66896, i_66898)), 1.3); (t154435 * (equal(kind3_66902, TX(83)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// species 80742
Value w10865(const Call& c) { (void)c;     Value r_67033 = c[0]; 
return (less(r_67033, Value(0.6), 0) ? listed({TX(1905), Value(8.0), Value(13.0)}) : (less(r_67033, Value(0.85), 0) ? listed({TX(1906), Value(11.0), Value(16.0)}) : listed({TX(1916), Value(6.0), Value(9.0)})));
}
// function 81233
Value w10898(const Call& c) { (void)c;     Value e_67066 = c[0]; 
return Value(less(get(e_67066, NM(179), SITE(102373)), Value(0.1), 1));
}
// r 82175
Value f10979(double i_67372, Value sd_67366) { Globals& G = *now_; 
return ({ const Value t155233[] = {sd_67366, Value(1.0), Value(i_67372)}; call(G.hash_29, undefined, t155233, uint32_t(3)); });
}
// hx5 83270
Value w11106(const Call& c) { (void)c;     Value s2_67998 = c[0]; 
return ({ const Value t156641 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t156642[] = {Value(function(w11107, "", 1, {s2_67998}, 2))}; invoke(t156641, NM(41), SITE(103449), t156642, uint32_t(1)); }); });
}
// PLAY 83735
Value w11141(const Call& c) { (void)c;     Value B8_68094 = c[0]; 
(void)({ const Value t156786 = B8_68094; ({ const Value t156787[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t156786, NM(195), SITE(103557), t156787, uint32_t(3)); }); });
(void)({ const Value t156788 = B8_68094; ({ const Value t156789[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t156788, NM(195), SITE(103558), t156789, uint32_t(4)); }); });
(void)({ const Value t156790 = B8_68094; ({ const Value t156791[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t156790, NM(195), SITE(103559), t156791, uint32_t(4)); }); });
(void)({ const Value t156792 = B8_68094; ({ const Value t156793[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t156792, NM(204), SITE(103560), t156793, uint32_t(5)); }); });
(void)({ const Value t156794 = B8_68094; ({ const Value t156795[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t156794, NM(195), SITE(103561), t156795, uint32_t(3)); }); });
return undefined;
}
// paint 86063
Value w11228(const Call& c) { (void)c;     Value q2_68383 = c[0]; 
return q2_68383;
}
// standing 86124
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K_68408 = c[0]; Value X_68409 = c[1]; Value z_68410 = c[2]; Value o_68411 = c[3]; 
return ({ const Value t157416[] = {K_68408, X_68409, z_68410, o_68411}; call(G.who_2584, undefined, t157416, uint32_t(4)); });
}
// pen5 88310
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value K_69337 = c[0]; Value x_69338 = c[1]; Value y_69339 = c[2]; Value m3_69340 = c[3]; Value ink_69341 = c[4]; Value dir_69342 = c[5]; 
Value P14_69343 = ({ const Value t159987[] = {K_69337, x_69338, y_69339, m3_69340, ({ const Value t159990 = ink_69341; !t159990.none() ? t159990 : ({ const Value t159988 = K_69337; ({ const Value t159989[] = {get(K_69337, NM(195), SITE(105440)), Value(0.6)}; invoke(t159988, NM(188), SITE(105441), t159989, uint32_t(2)); }); }); }), dir_69342}; call(G.pen4_1916, undefined, t159987, uint32_t(6)); });
(void)({ const Value t159991 = Value(function(w11392, "", 5, {m3_69340, K_69337, P14_69343}, 2)); set(P14_69343, NM(60), t159991, SITE(105442)); t159991; });
return P14_69343;
}
// at11 90693
Value f11540(double e_70110, Value z_70111, Value i_70101, Value x02_70102, Value x12_70103, double n3_70108, Value K_70100) { Globals& G = *now_; 
Value X_70112 = ({ Value t161250 = get(i_70101, NM(81), SITE(106025)); add(t161250, ({ const Value t161249[] = {x02_70102, x12_70103, Value((e_70110 / n3_70108))}; call(G.mix_26, undefined, t161249, uint32_t(3)); })); });
return listed({({ const Value t161251 = K_70100; ({ const Value t161252[] = {X_70112, z_70111}; invoke(t161251, NM(260), SITE(106026), t161252, uint32_t(2)); }); }), add(({ const Value t161253 = K_70100; ({ const Value t161254[] = {(less(z_70111, Value(52.0), 0) ? ({ const Value t161255 = get(K_70100, NM(90), SITE(106027)); ({ const Value t161256[] = {X_70112}; invoke(t161255, NM(338), SITE(106028), t161256, uint32_t(1)); }); }) : ({ const Value t161257 = get(K_70100, NM(62), SITE(106029)); ({ const Value t161258[] = {X_70112, z_70111}; invoke(t161257, NM(6), SITE(106030), t161258, uint32_t(2)); }); })), z_70111}; invoke(t161253, NM(261), SITE(106031), t161254, uint32_t(2)); }); }), Value(1.0))});
}
// function 91472
Value w11559(const Call& c) { (void)c;   const Value k_70265 = c.fn->held_()[0];  Value q2_70267 = c[0]; Value e_70268 = c[1]; 
return Value(((num(q2_70267) - ((num(k_70265) * (num(e_70268) - 15.0)) * 100.0)) - 2.0));
}
// keitruckpark 92682
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K_71063 = c[0]; Value q2_71064 = c[1]; Value T4_71065 = c[2]; 
(void)({ const Value t163905[] = {K_71063, get(q2_71064, NM(81), SITE(107402)), get(q2_71064, NM(74), SITE(107403)), TX(2203), Value((less(({ const Value t163906 = T4_71065; ({ const Value t163907[] = {Value(1.0)}; invoke(t163906, NM(97), SITE(107404), t163907, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_71064, NM(78), SITE(107405))}; call(G.park3_2746, undefined, t163905, uint32_t(6)); });
Value P14_71066 = ({ const Value t163908[] = {K_71063, T4_71065}; call(G.at7_2782, undefined, t163908, uint32_t(2)); }); Value f3_71067 = ({ const Value t163909[] = {K_71063}; call(G.near6_1913, undefined, t163909, uint32_t(1)); });
{ double e_71068 = 0.0;
for (; (e_71068 < 3.0); (e_71068 = (e_71068 + 1.0))) {
(void)({ const Value t163911 = P14_71066; ({ const Value t163912[] = {Value((2.2 + (e_71068 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t163913[] = {({ Value t163914 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t163914, e_71068); })}; call(f3_71067, undefined, t163913, uint32_t(1)); })}; invoke(t163911, NM(204), SITE(107406), t163912, uint32_t(5)); }); });
} }
if (less(get(get(K_71063, NM(190), SITE(107407)), NM(223), SITE(107408)), Value(0.3), 1)) {
(void)({ const Value t163915 = K_71063; ({ const Value t163916[] = {Value((num(get(q2_71064, NM(81), SITE(107409))) - 2.4)), get(q2_71064, NM(74), SITE(107410)), ({ Obj* t163917 = object(6); copyInto(t163917, ({ const Value t163918 = K_71063; ({ const Value t163919[] = {get(q2_71064, NM(78), SITE(107411))}; invoke(t163918, NM(323), SITE(107412), t163919, uint32_t(1)); }); })); t163917->put(NM(115), Value(2.0)); t163917->put(NM(116), TX(7245)); t163917->put(NM(84), TX(608)); t163917->put(NM(85), Value(1.0)); t163917->put(NM(94), Value((num(get(K_71063, NM(94), SITE(107413))) * 0.3))); Value{t163917}; })}; invoke(t163915, NM(96), SITE(107414), t163916, uint32_t(3)); }); });
}
return undefined;
}
// function 92786
Value w11687(const Call& c) { (void)c;     Value p_71151 = c[0]; 
return (equal(lengthOf(p_71151, SITE(107564)), Value(4.0)) ? p_71151 : p_71151);
}
// pilgrims 92939
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K_71262 = c[0]; Value q2_71263 = c[1]; Value T4_71264 = c[2]; 
(void)({ const Value t164503[] = {K_71262, q2_71263, T4_71264, Value((2.0 + double(i32((num(({ const Value t164504 = T4_71264; ({ const Value t164505[] = {Value(3.0)}; invoke(t164504, NM(97), SITE(107763), t164505, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w11701, "", 4, {K_71262, q2_71263, T4_71264}, 2))}; call(G.walkers3_2786, undefined, t164503, uint32_t(7)); });
return undefined;
}
// function 93041
Value w11715(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71352 = c.fn->held_()[0]; const Value q2_71353 = c.fn->held_()[1]; const Value T4_71354 = c.fn->held_()[2];  Value X_71355 = c[0]; Value d_71356 = c[1]; Value u_71357 = c[2]; 
(void)({ const Value t164730 = K_71352; ({ const Value t164731[] = {X_71355, get(q2_71353, NM(74), SITE(107901)), ({ Obj* t164732 = object(8); copyInto(t164732, ({ const Value t164733 = K_71352; ({ const Value t164734[] = {get(q2_71353, NM(78), SITE(107902))}; invoke(t164733, NM(323), SITE(107903), t164734, uint32_t(1)); }); })); t164732->put(NM(102), ({ Value t164735 = listed({TX(7896), TX(7897), TX(7898)}); element(t164735, double(i32(Jmod(num(get(q2_71353, NM(78), SITE(107904))), 3.0)) | i32(0.0))); })); t164732->put(NM(103), TX(1828)); t164732->put(NM(115), Value(1.0)); t164732->put(NM(116), ({ Value t164736 = listed({TX(7896), TX(7897), TX(7898)}); element(t164736, double(i32(Jmod(num(get(q2_71353, NM(78), SITE(107905))), 3.0)) | i32(0.0))); })); t164732->put(NM(84), TX(49)); t164732->put(NM(79), ({ const Value t164737[] = {u_71357}; call(G.step2_2787, undefined, t164737, uint32_t(1)); })); t164732->put(NM(85), d_71356); Value{t164732}; })}; invoke(t164730, NM(96), SITE(107906), t164731, uint32_t(3)); }); });
Value P14_71358 = ({ const Value t164738[] = {K_71352, ({ const Value t164739 = K_71352; ({ const Value t164740[] = {X_71355, get(q2_71353, NM(74), SITE(107907))}; invoke(t164739, NM(260), SITE(107908), t164740, uint32_t(2)); }); }), ({ const Value t164741 = K_71352; ({ const Value t164742[] = {({ const Value t164743 = get(K_71352, NM(90), SITE(107909)); ({ const Value t164744[] = {X_71355}; invoke(t164743, NM(338), SITE(107910), t164744, uint32_t(1)); }); }), get(q2_71353, NM(74), SITE(107911))}; invoke(t164741, NM(261), SITE(107912), t164742, uint32_t(2)); }); }), get(T4_71354, NM(191), SITE(107913)), get(T4_71354, NM(196), SITE(107914)), d_71356}; call(G.pen5_2630, undefined, t164738, uint32_t(6)); }); Value f3_71359 = ({ const Value t164745[] = {K_71352}; call(G.near6_1913, undefined, t164745, uint32_t(1)); });
(void)({ const Value t164746 = P14_71358; ({ const Value t164747[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t164748[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_71359, undefined, t164748, uint32_t(1)); }), Value(1.4)}; invoke(t164746, NM(205), SITE(107915), t164747, uint32_t(3)); }); });
{ double e_71360 = 0.0;
for (; (e_71360 < 3.0); (e_71360 = (e_71360 + 1.0))) {
(void)({ const Value t164750 = P14_71358; ({ const Value t164751[] = {Value(0.56), Value((0.2 + (e_71360 * 0.36))), Value((0.66 - (0.1 * double(i32(e_71360) & i32(1.0))))), Value(0.34), ({ const Value t164752[] = {({ const Value t164753[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t164754[] = {get(q2_71353, NM(78), SITE(107916)), Value(e_71360)}; call(G.hash_29, undefined, t164754, uint32_t(2)); })}; call(G.rgb4_2634, undefined, t164753, uint32_t(3)); })}; call(f3_71359, undefined, t164752, uint32_t(1)); })}; invoke(t164750, NM(204), SITE(107917), t164751, uint32_t(5)); }); });
} }
(void)({ const Value t164755 = P14_71358; ({ const Value t164756[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t164757[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71359, undefined, t164757, uint32_t(1)); }), Value(false)}; invoke(t164755, NM(207), SITE(107918), t164756, uint32_t(5)); }); });
(void)({ const Value t164758 = P14_71358; ({ const Value t164759[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t164760[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71359, undefined, t164760, uint32_t(1)); }), Value(false)}; invoke(t164758, NM(207), SITE(107919), t164759, uint32_t(5)); }); });
return undefined;
}
// streetsign 93081
Value w11718(const Call& c) { Globals& G = *now_; (void)c;     Value K_71373 = c[0]; Value q2_71374 = c[1]; Value T4_71375 = c[2]; 
Value P14_71376 = ({ const Value t164858[] = {K_71373, T4_71375}; call(G.at7_2782, undefined, t164858, uint32_t(2)); }); Value f3_71377 = ({ const Value t164859[] = {K_71373}; call(G.near6_1913, undefined, t164859, uint32_t(1)); });
(void)({ const Value t164860[] = {K_71373, P14_71376, Value(0.0), Value(3.1)}; call(G.mast3_2791, undefined, t164860, uint32_t(4)); });
(void)({ const Value t164861[] = {K_71373, P14_71376, Value(0.0), Value(2.8), ({ const Value t164862[] = {K_71373, get(q2_71374, NM(81), SITE(107968))}; call(G.limitOf_2794, undefined, t164862, uint32_t(2)); })}; call(G.ring2_2790, undefined, t164861, uint32_t(5)); });
Value u_71378 = ({ const Value t164863 = T4_71375; ({ const Value t164864[] = {Value(1.0)}; invoke(t164863, NM(97), SITE(107969), t164864, uint32_t(1)); }); });
if (less(u_71378, Value(0.5), 0)) {
{
(void)({ const Value t164865 = P14_71376; ({ const Value t164866[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t164867[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71377, undefined, t164867, uint32_t(1)); })}; invoke(t164865, NM(207), SITE(107970), t164866, uint32_t(4)); }); });
(void)({ const Value t164868 = P14_71376; ({ const Value t164869[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t164870[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_71377, undefined, t164870, uint32_t(1)); }), Value(false)}; invoke(t164868, NM(207), SITE(107971), t164869, uint32_t(5)); }); });
(void)({ const Value t164871 = P14_71376; ({ const Value t164872[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t164873[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71377, undefined, t164873, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_71376, NM(191), SITE(107972))))))}; invoke(t164871, NM(205), SITE(107973), t164872, uint32_t(3)); }); });
}
} else {
if (less(u_71378, Value(0.75), 0)) {
{
(void)({ const Value t164874 = P14_71376; ({ const Value t164875[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t164876[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_71377, undefined, t164876, uint32_t(1)); })}; invoke(t164874, NM(204), SITE(107974), t164875, uint32_t(5)); }); });
(void)({ const Value t164877 = P14_71376; ({ const Value t164878[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t164879[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_71377, undefined, t164879, uint32_t(1)); }), Value(false)}; invoke(t164877, NM(203), SITE(107975), t164878, uint32_t(3)); }); });
}
}
}
return undefined;
}
// jogger 93184
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K_71447 = c[0]; Value q2_71448 = c[1]; Value T4_71449 = c[2]; 
(void)({ const Value t165086[] = {K_71447, get(q2_71448, NM(81), SITE(108107)), get(q2_71448, NM(74), SITE(108108)), get(q2_71448, NM(78), SITE(108109)), Value(80.0), Value(2.9), Value(object()), Value(function(w11730, "", 3, {K_71447, q2_71448}, 2))}; call(G.goes_2747, undefined, t165086, uint32_t(8)); });
return undefined;
}
// tools 95032
Value w11868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72061 = c[0]; Value f3_72062 = c[1]; Value t166490 = c[2]; if (t166490.undef()) t166490 = Value(900.0); Value w_72063 = t166490; Value t166491 = c[3]; if (t166491.undef()) t166491 = Value(3.0); Value scale_72064 = t166491; 
(void)({ const Value t166492 = get(self, NM(351), SITE(108894)); invoke(t166492, NM(54), SITE(108895), nullptr, uint32_t(0)); });
{ Finally fin_166493([&] {
(void)({ const Value t166494 = get(self, NM(351), SITE(108896)); invoke(t166494, NM(61), SITE(108897), nullptr, uint32_t(0)); });
});
{
return ({ const Value t166495 = self; ({ const Value t166496[] = {get(self, NM(351), SITE(108898)), w_72063, Value(300.0), made(SHAPE(1782), {s2_72061, scale_72064}), f3_72062}; invoke(t166495, NM(2542), SITE(108899), t166496, uint32_t(5)); }); });
}
}
}
// function 95107
Value w11881(const Call& c) { (void)c;   Box* text2_72094 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value left_72132 = c.fn->held_()[1]; const Value own8_72131 = c.fn->held_()[2]; const Value n3_72134 = c.fn->held_()[3]; const Value out7_72091 = c.fn->held_()[4];  Value t3_72135 = c[0]; Value x_72136 = c[1]; Value y_72137 = c[2]; Value a2_72138 = restArgs(c, 3); 
(void)(text2_72094->v = Value(true));
if (!truthy(left_72132)) {
{
(void)({ const Value t166601 = element(own8_72131, n3_72134); ({ Arr* t166602 = array(5); t166602->push(out7_72091); t166602->push(t3_72135); t166602->push(x_72136); t166602->push(y_72137); spread(t166602, a2_72138); const Value t166602r = invoke(t166601, NM(272), SITE(108994), t166602->a, uint32_t(t166602->n)); keep(t166602); t166602r; }); });
return undefined;
}
}
Value M6_72139 = ({ const Value t166603 = out7_72091; invoke(t166603, NM(1291), SITE(108995), nullptr, uint32_t(0)); }); double wide4_72140 = ({ Value t166607 = get(({ const Value t166604 = out7_72091; ({ const Value t166605[] = {t3_72135}; invoke(t166604, NM(50), SITE(108996), t166605, uint32_t(1)); }); }), NM(51), SITE(108997)); Jmin(num(t166607), num(({ const Value t166606 = element(a2_72138, 0.0); !t166606.none() ? t166606 : Value(1000000000.0); }))); }); Value al_72141 = get(out7_72091, NM(52), SITE(108998)); Value cx_72142 = add(x_72136, Value((equal(al_72141, TX(34)) ? 0.0 : ((equal(al_72141, TX(32)) || equal(al_72141, TX(7957))) ? ((-wide4_72140) / 2.0) : (wide4_72140 / 2.0))))); Value X_72143 = ({ double t166609 = ({ double t166608 = (num(get(M6_72139, NM(100), SITE(108999))) * num(cx_72142)); (t166608 + (num(get(M6_72139, NM(99), SITE(109000))) * num(y_72137))); }); add(Value(t166609), get(M6_72139, NM(586), SITE(109001))); });
(void)({ const Value t166610 = out7_72091; ({ const Value t166611[] = {Value((-num(get(M6_72139, NM(100), SITE(109002))))), get(M6_72139, NM(169), SITE(109003)), Value((-num(get(M6_72139, NM(99), SITE(109004))))), get(M6_72139, NM(755), SITE(109005)), Value(({ double t166612 = (2.0 * num(X_72143)); (t166612 - num(get(M6_72139, NM(586), SITE(109006)))); })), get(M6_72139, NM(154), SITE(109007))}; invoke(t166610, NM(1008), SITE(109008), t166611, uint32_t(6)); }); });
(void)({ const Value t166613 = element(own8_72131, n3_72134); ({ Arr* t166614 = array(5); t166614->push(out7_72091); t166614->push(t3_72135); t166614->push(x_72136); t166614->push(y_72137); spread(t166614, a2_72138); const Value t166614r = invoke(t166613, NM(272), SITE(109009), t166614->a, uint32_t(t166614->n)); keep(t166614); t166614r; }); });
(void)({ const Value t166615 = out7_72091; ({ const Value t166616[] = {M6_72139}; invoke(t166615, NM(1008), SITE(109010), t166616, uint32_t(1)); }); });
return undefined;
}
// function 95472
Value w11904(const Call& c) { (void)c;   const Value k_72223 = c.fn->held_()[0];  Value v_72224 = c[0]; 
return Value((num(v_72224) * num(k_72223)));
}
// function 95607
Value w11913(const Call& c) { (void)c;   const Value G14_72246 = c.fn->held_()[0]; const Value F6_72241 = c.fn->held_()[1];  Value q2_72270 = c[0]; Value i_72271 = c[1]; 
return ({ double t166866 = Jmax(num(q2_72270), num(element(G14_72246, i_72271))); add(Value(t166866), get(F6_72241, NM(603), SITE(109211))); });
}
// make 96452
Value w11997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_72725 = c[0]; Value out7_72726 = c[1]; Value D9_72727 = c[2]; const Value t167519 = c[3]; needObject(t167519); Value tun_72728 = get(t167519, NM(2656), SITE(109669)); Value bri_72729 = get(t167519, NM(2657), SITE(109670)); Value town2_72730 = get(t167519, NM(66), SITE(109671)); 
Value w_72731 = get(sc_72725, NM(32), SITE(109672)); Value land_72732 = get(sc_72725, NM(62), SITE(109673)); Value S03_72733 = get(out7_72726, NM(81), SITE(109674)); Value len_72734 = get(out7_72726, NM(11), SITE(109675)); Value K_72735 = ({ const Value t167520 = self; ({ const Value t167521[] = {add(S03_72733, Value((num(len_72734) / 2.0)))}; invoke(t167520, NM(1065), SITE(109676), t167521, uint32_t(1)); }); });
if (!truthy(K_72735)) {
return undefined;
}
(void)({ const double t167522 = 0.0; set(self, NM(86), Value(t167522), SITE(109677)); t167522; });
Value LEAFS2_72737 = ({ const Value t167523 = get(K_72735, NM(1339), SITE(109678)); truthy(t167523) ? t167523 : Value(object()); }); double warm14_72738 = (1.0 - num(({ const Value t167524 = get(K_72735, NM(240), SITE(109679)); truthy(t167524) ? t167524 : Value(0.0); }))); Value autumn2_72739 = ({ const Value t167525 = get(K_72735, NM(244), SITE(109680)); truthy(t167525) ? t167525 : Value(0.0); }); Value all6_72741 = Value(array());

for (Walk t167526(listed({Value((-1.0)), Value(1.0)})); t167526.next();) { Value side7_72755 = t167526.now();
{ double m3_72756 = 0.0;
for (; less(Value(m3_72756), len_72734, 0); (void)(m3_72756 = (m3_72756 + 1.0))) {
{
Value s2_72757 = add(S03_72733, Value(m3_72756)); const Value t167530 = listOf(({ const Value t167528 = w_72731; ({ const Value t167529[] = {s2_72757}; invoke(t167528, NM(373), SITE(109681), t167529, uint32_t(1)); }); })); Value a2_72758 = element(t167530, 0.0); Value b_72759 = element(t167530, 1.0); Value t_72760 = element(t167530, 2.0); Value id_72761 = (less(({ const Value t167531[] = {get(w_72731, NM(72), SITE(109682)), Value(77.0), s2_72757}; call(G.hash_29, undefined, t167531, uint32_t(3)); }), t_72760, 0) ? b_72759 : a2_72758); Value R3_72762 = element(get(land_72732, NM(344), SITE(109683)), id_72761);
if (truthy(({ const Value t167543 = ({ const Value t167537 = ({ const Value t167536 = ({ const bool t167533 = !truthy(R3_72762); t167533 ? Value(t167533) : ({ const Value t167532 = get(R3_72762, NM(66), SITE(109684)); !truthy(t167532) ? t167532 : Value(!truthy(get(R3_72762, NM(418), SITE(109685)))); }); }); truthy(t167536) ? t167536 : ({ const Value t167534 = town2_72730; ({ const Value t167535[] = {Value(function(w12004, "", 1, {s2_72757}, 2))}; invoke(t167534, NM(8), SITE(109686), t167535, uint32_t(1)); }); }); }); truthy(t167537) ? t167537 : Value(!f11999(s2_72757, tun_72728, bri_72729)); }); truthy(t167543) ? t167543 : ({ Value t167539; t167539 = ({ const Value t167540 = land_72732; const Value t167541 = get(t167540, NM(853), SITE(109687)); if (t167541.none()) goto L167538; ({ const Value t167542[] = {w_72731, s2_72757}; call(t167541, t167540, t167542, uint32_t(2)); }); }); L167538: t167539; }); }))) {
continue;
}
bool arid_72763 = !!truthy(get(R3_72762, NM(453), SITE(109688))); bool bald_72764 = !!truthy(get(R3_72762, NM(1380), SITE(109689))); bool stony_72765 = ((!!truthy(get(R3_72762, NM(1395), SITE(109690))) || arid_72763) || bald_72764); Value g0_72766 = f11998(get(R3_72762, NM(336), SITE(109691)), sc_72725); Value leaf4_72767 = ({ const Value t167544 = f11998(get(R3_72762, NM(1378), SITE(109692)), sc_72725); truthy(t167544) ? t167544 : listed({Value(116.0), Value(132.0), Value(74.0)}); }); Value rock2_72768 = ({ const Value t167545 = f11998(get(R3_72762, NM(308), SITE(109693)), sc_72725); truthy(t167545) ? t167545 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_72769 = box(null);


if (!bald_72764) {
{ double i_72785 = 0.0; double n3_72786 = (arid_72763 ? 3.0 : 16.0);
for (; (i_72785 < n3_72786); (i_72785 = (i_72785 + 1.0))) {
{
Value r_72787 = ({ const Value t167547[] = {get(w_72731, NM(72), SITE(109694)), Value((6000.0 + i_72785)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167547, uint32_t(4)); });
if (less(r_72787, Value(((arid_72763 ? 0.6 : (stony_72765 ? 0.7 : 1.0)) * (0.85 + (0.5 * num(({ const Value t167548[] = {get(w_72731, NM(72), SITE(109695)), add(Value(6010.0), side7_72755), Value(({ double t167549 = (num(s2_72757) / 23.0); (t167549 + i_72785); }))}; call(G.noise_30, undefined, t167548, uint32_t(3)); })))))), 1)) {
continue;
}
bool rim4_72788 = (i_72785 >= (arid_72763 ? 2.0 : 11.0)); Value u0_72789 = ({ const Value t167550[] = {get(w_72731, NM(72), SITE(109696)), Value((6200.0 + i_72785)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167550, uint32_t(4)); }); double d_72790 = (rim4_72788 ? (0.12 + (2.3 * num(u0_72789))) : (0.1 + ((arid_72763 ? 13.0 : 16.0) * Jpow(num(u0_72789), 2.0)))); Value wild3_72791 = ({ const Value t167551[] = {Value(((d_72790 - 2.0) / 5.0))}; call(G.clamp_25, undefined, t167551, uint32_t(1)); }); double T4_72792 = ((({ double t167553 = (0.16 + (0.24 * Jpow(num(({ const Value t167552[] = {get(w_72731, NM(72), SITE(109697)), Value((6030.0 + i_72785)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167552, uint32_t(4)); })), 1.5))); (t167553 * (1.0 + (1.1 * num(wild3_72791)))); }) * (rim4_72788 ? 0.62 : 1.0)) * (arid_72763 ? 1.15 : 1.0)); double kind3_72793 = (arid_72763 ? 1.0 : ((less(wild3_72791, Value(0.5), 1) && less(({ const Value t167555[] = {get(w_72731, NM(72), SITE(109699)), Value((6035.0 + i_72785)), s2_72757}; call(G.hash_29, undefined, t167555, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t167554[] = {get(w_72731, NM(72), SITE(109698)), Value((6036.0 + i_72785)), s2_72757}; call(G.hash_29, undefined, t167554, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_72794 = ({ const Value t167556[] = {get(w_72731, NM(72), SITE(109700)), Value((6040.0 + i_72785)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167556, uint32_t(4)); });
(void)({ double t167563 = i_72785; Value t167564 = ({ const Value t167557 = self; ({ const Value t167558[] = {Value(kind3_72793), Value(double(i32(double(i32((num(tone3_72794) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t167557, NM(941), SITE(109701), t167558, uint32_t(2)); }); }); f12006(Value(d_72790), t167563, t167564, Value(T4_72792), ({ const Value t167559 = sc_72725; ({ const Value t167560[] = {({ const Value t167561[] = {({ const Value t167562[] = {leaf4_72767, g0_72766, Value((0.22 + (0.25 * num(tone3_72794))))}; call(G.mixc4_2951, undefined, t167562, uint32_t(3)); }), (less(tone3_72794, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_72794, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc4_2951, undefined, t167561, uint32_t(3)); }), Value(0.7)}; invoke(t167559, NM(245), SITE(109702), t167560, uint32_t(2)); }); }), 1.0, w_72731, s2_72757, side7_72755, all6_72741, sc_72725, out7_72726, p_72769, D9_72727); });
}
} }
}
if ((((((!arid_72763 && !bald_72764) && (warm14_72738 > 0.3)) && less(autumn2_72739, Value(0.7), 0)) && less(get(sc_72725, NM(300), SITE(109703)), Value(0.1), 0)) && ({ Value t167569 = ({ const Value t167565[] = {get(w_72731, NM(72), SITE(109704)), Value(6050.0), s2_72757, side7_72755}; call(G.hash_29, undefined, t167565, uint32_t(4)); }); less(t167569, Value(({ double t167568 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t167566[] = {get(w_72731, NM(72), SITE(109705)), add(Value(6051.0), side7_72755), Value((num(s2_72757) / 60.0))}; call(G.noise_30, undefined, t167566, uint32_t(3)); }))))); (t167568 * num(({ const Value t167567 = get(R3_72762, NM(1107), SITE(109706)); !t167567.none() ? t167567 : Value(1.0); }))); })), 0); }))) {
(void)({ double t167578 = (0.4 + (7.0 * num(({ const Value t167570[] = {get(w_72731, NM(72), SITE(109707)), Value(6052.0), s2_72757, side7_72755}; call(G.hash_29, undefined, t167570, uint32_t(4)); })))); Value t167579 = ({ const Value t167571 = self; ({ const Value t167572[] = {Value(double(i32(num(s2_72757)) & i32(3.0)))}; invoke(t167571, NM(2895), SITE(109708), t167572, uint32_t(1)); }); }); double t167580 = (0.3 + (0.25 * num(({ const Value t167573[] = {get(w_72731, NM(72), SITE(109709)), Value(6053.0), s2_72757, side7_72755}; call(G.hash_29, undefined, t167573, uint32_t(4)); })))); f12006(Value(t167578), 8.0, t167579, Value(t167580), ({ Value t167577 = G.BLOOM_2952; element(t167577, double(i32(num(({ double t167576 = ((num(({ const Value t167574[] = {get(w_72731, NM(72), SITE(109710)), Value(728.0), Value((num(s2_72757) / 90.0))}; call(G.noise_30, undefined, t167574, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t167576), ({ const Value t167575[] = {get(w_72731, NM(72), SITE(109711)), Value(6054.0), s2_72757}; call(G.hash_29, undefined, t167575, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_72731, s2_72757, side7_72755, all6_72741, sc_72725, out7_72726, p_72769, D9_72727); });
}
if (((arid_72763 && (warm14_72738 > 0.3)) && less(({ const Value t167581[] = {get(w_72731, NM(72), SITE(109712)), Value(6055.0), s2_72757, side7_72755}; call(G.hash_29, undefined, t167581, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t167586 = (1.0 + (8.0 * num(({ const Value t167582[] = {get(w_72731, NM(72), SITE(109713)), Value(6052.0), s2_72757, side7_72755}; call(G.hash_29, undefined, t167582, uint32_t(4)); })))); Value t167587 = ({ const Value t167583 = self; ({ const Value t167584[] = {Value(double(i32(num(s2_72757)) & i32(3.0)))}; invoke(t167583, NM(2895), SITE(109714), t167584, uint32_t(1)); }); }); f12006(Value(t167586), 8.0, t167587, Value(0.25), ({ Value t167585 = G.DESERT_2953; element(t167585, double(i32(num(s2_72757)) & i32(1.0))); }), 0.9, w_72731, s2_72757, side7_72755, all6_72741, sc_72725, out7_72726, p_72769, D9_72727); });
}
{ double i_72795 = 0.0; double n3_72796 = (stony_72765 ? 2.0 : 1.0);
for (; (i_72795 < n3_72796); (i_72795 = (i_72795 + 1.0))) {
{
Value r_72797 = ({ const Value t167589[] = {get(w_72731, NM(72), SITE(109715)), Value((6060.0 + i_72795)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167589, uint32_t(4)); });
if (less(r_72797, Value((stony_72765 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_72798 = ({ const Value t167590[] = {get(w_72731, NM(72), SITE(109716)), Value((6061.0 + i_72795)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167590, uint32_t(4)); }); double h4_72799 = (0.035 + ((stony_72765 ? 0.3 : 0.12) * Jpow(num(u_72798), 4.0)));
(void)({ double t167597 = ((0.15 + (12.0 * Jpow(num(({ const Value t167591[] = {get(w_72731, NM(72), SITE(109717)), Value((6062.0 + i_72795)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167591, uint32_t(4)); })), 1.7))) + (h4_72799 * 2.0)); double t167598 = (10.0 + i_72795); Value t167599 = ({ const Value t167592 = self; ({ const Value t167593[] = {Value(double(i32(double(i32((num(u_72798) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t167592, NM(858), SITE(109718), t167593, uint32_t(1)); }); }); f12006(Value(t167597), t167598, t167599, Value(h4_72799), ({ const Value t167594 = sc_72725; ({ const Value t167595[] = {({ const Value t167596[] = {rock2_72768, g0_72766, Value((0.3 + (0.2 * num(r_72797))))}; call(G.mixc4_2951, undefined, t167596, uint32_t(3)); }), Value(0.85)}; invoke(t167594, NM(245), SITE(109719), t167595, uint32_t(2)); }); }), 0.0, w_72731, s2_72757, side7_72755, all6_72741, sc_72725, out7_72726, p_72769, D9_72727); });
}
} }
if (truthy(get(R3_72762, NM(173), SITE(109720)))) {
{ double i_72800 = 0.0;
for (; ({ double t167601 = i_72800; less(Value(t167601), lengthOf(get(R3_72762, NM(173), SITE(109721)), SITE(109722)), 0); }); (i_72800 = (i_72800 + 1.0))) {
{
const Value t167603 = listOf(({ Value t167602 = get(R3_72762, NM(173), SITE(109723)); element(t167602, i_72800); })); Value name_72801 = element(t167603, 0.0); Value lo_72802 = element(t167603, 1.0); Value hi_72803 = element(t167603, 2.0); Value share6_72804 = element(t167603, 3.0); Value col_72805 = element(t167603, 4.0); Value r_72806 = ({ const Value t167604[] = {get(w_72731, NM(72), SITE(109724)), Value((6070.0 + i_72800)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167604, uint32_t(4)); });
if (less(r_72806, Value(({ double t167607 = (num(share6_72804) * 0.42); (t167607 * (0.65 + (1.3 * num(({ const Value t167605[] = {get(w_72731, NM(72), SITE(109725)), Value(758.0), Value(({ double t167606 = (num(s2_72757) / 9.0); (t167606 + (i_72800 * 3.3)); }))}; call(G.noise_30, undefined, t167605, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_72807 = ({ const Value t167608[] = {get(w_72731, NM(72), SITE(109726)), Value((6080.0 + i_72800)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167608, uint32_t(4)); }); Value h4_72808 = ({ const Value t167609[] = {lo_72802, hi_72803, ({ const Value t167610[] = {get(w_72731, NM(72), SITE(109727)), Value((6081.0 + i_72800)), s2_72757, side7_72755}; call(G.hash_29, undefined, t167610, uint32_t(4)); })}; call(G.mix_26, undefined, t167609, uint32_t(3)); });
(void)({ Value t167621 = ({ Value t167611 = add(Value(1.3), h4_72808); add(t167611, Value((15.0 * Jpow(num(u_72807), 1.3)))); }); double t167622 = (14.0 + i_72800); Value t167623 = ({ const Value t167612 = self; ({ const Value t167613[] = {K_72735, name_72801, Value(double(i32(double(i32((num(r_72806) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t167612, NM(2896), SITE(109728), t167613, uint32_t(3)); }); }); Value t167624 = ({ const Value t167614 = sc_72725; ({ const Value t167615[] = {({ const Value t167618 = ({ const Value t167617 = ({ const Value t167616 = f11998(col_72805, sc_72725); truthy(t167616) ? t167616 : element(LEAFS2_72737, name_72801); }); truthy(t167617) ? t167617 : get(LEAFS2_72737, NM(855), SITE(109729)); }); truthy(t167618) ? t167618 : leaf4_72767; }), Value(0.8)}; invoke(t167614, NM(245), SITE(109730), t167615, uint32_t(2)); }); }); f12006(t167621, t167622, t167623, h4_72808, t167624, (truthy(({ const Value t167619 = regex(TX(7971), ""); ({ const Value t167620[] = {name_72801}; invoke(t167619, NM(186), SITE(109731), t167620, uint32_t(1)); }); })) ? 0.0 : 0.6), w_72731, s2_72757, side7_72755, all6_72741, sc_72725, out7_72726, p_72769, D9_72727); });
}
} }
}
}
} }
}
(void)({ const Value t167625 = all6_72741; ({ const Value t167626[] = {Value(function(w12007, "", 2, {}, 2))}; invoke(t167625, NM(21), SITE(109732), t167626, uint32_t(1)); }); });
for (Walk t167627(all6_72741); t167627.next();) { const Value t167628 = listOf(t167627.now()); Value s2_72811 = element(t167628, 0.0); Value e_72812 = element(t167628, 2.0); Value q2_72813 = element(t167628, 3.0); Value h4_72814 = element(t167628, 4.0); Value col_72815 = element(t167628, 5.0); Value sway_72816 = element(t167628, 6.0); Value fl_72817 = element(t167628, 7.0);
{
Value c2_72818 = ({ const Value t167629 = self; ({ const Value t167630[] = {sc_72725, s2_72811}; invoke(t167629, NM(85), SITE(109733), t167630, uint32_t(2)); }); });
(void)({ const Value t167631 = self; ({ const Value t167632[] = {element(e_72812, 0.0), element(e_72812, 1.0), element(e_72812, 2.0), element(c2_72818, 0.0), element(c2_72818, 1.0), q2_72813, h4_72814, col_72815, sway_72816, fl_72817}; invoke(t167631, NM(421), SITE(109734), t167632, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1317), SITE(109735)))) {
{
(void)({ const bool t167633 = false; set(self, NM(1317), Value(t167633), SITE(109736)); t167633; });
(void)({ const Value t167634 = get(self, NM(278), SITE(109737)); ({ const Value t167635[] = {get(self, NM(1283), SITE(109738))}; invoke(t167634, NM(2880), SITE(109739), t167635, uint32_t(1)); }); });
}
}
(void)({ const Value t167640 = (truthy(get(self, NM(86), SITE(109746))) ? ({ const Value t167636 = get(self, NM(278), SITE(109740)); ({ const Value t167637[] = {TX(1568), ({ const Value t167639 = ({ const Value t167638[] = {get(self, NM(169), SITE(109741)), Value(0.0), Value((num(get(self, NM(86), SITE(109742))) * 24.0))}; construct(global(NM(1144), SITE(109743)), t167638, uint32_t(3)); }); invoke(t167639, NM(187), SITE(109744), nullptr, uint32_t(0)); })}; invoke(t167636, NM(1659), SITE(109745), t167637, uint32_t(2)); }); }) : null); set(out7_72726, NM(802), t167640, SITE(109747)); t167640; });
return undefined;
}
// bore 96702
Value w12046(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M6_72920 = c.fn->held_()[0]; Box* kit5_72935 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_72983 = c[0]; Value b_72984 = c[1]; 
Value x_72985 = a2_72983;
for (Walk t167930(({ const Value t167932 = ({ Arr* t167931 = array(1); spread(t167931, get(M6_72920, NM(2829), SITE(110023))); Value{t167931}; }); ({ const Value t167933[] = {Value(function(w12047, "", 2, {}, 2))}; invoke(t167932, NM(21), SITE(110024), t167933, uint32_t(1)); }); })); t167930.next();) { Value q2_72988 = t167930.now();
if (((!equal(get(q2_72988, NM(9), SITE(110025)), TX(1394)) && ({ Value t167934 = get(q2_72988, NM(169), SITE(110026)); less(t167934, x_72985, 1); })) && less(get(q2_72988, NM(100), SITE(110027)), b_72984, 0))) {
{
(void)({ const Value t167935 = self; ({ const Value t167936[] = {kit5_72935->v, get(M6_72920, NM(93), SITE(110028)), x_72985, Value(Jmin(num(b_72984), num(get(q2_72988, NM(100), SITE(110029)))))}; invoke(t167935, NM(2908), SITE(110030), t167936, uint32_t(4)); }); });
(void)(x_72985 = Value(({ Value t167937 = x_72985; Jmax(num(t167937), num(get(q2_72988, NM(169), SITE(110031)))); })));
}
}
}
(void)({ const Value t167938 = self; ({ const Value t167939[] = {kit5_72935->v, get(M6_72920, NM(93), SITE(110032)), x_72985, b_72984}; invoke(t167938, NM(2908), SITE(110033), t167939, uint32_t(4)); }); });
return undefined;
}
// function 96901
Value w12110(const Call& c) { (void)c;     Value f3_73269 = c[0]; 
return add(get(f3_73269, NM(1630), SITE(110230)), Value(0.5));
}
// o 97171
Value w12187(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73663 = c.fn->held_()[0]; const Value z_73665 = c.fn->held_()[1];  Value f3_73671 = c[0]; 
return ({ const Value t168913 = self; ({ const Value t168914[] = {get(Q_73663, NM(77), SITE(110524)), f3_73671, z_73665}; invoke(t168913, NM(367), SITE(110525), t168914, uint32_t(3)); }); });
}
// function 97176
Value w12194(const Call& c) { (void)c;   const Value o_73669 = c.fn->held_()[0]; const Value e_73677 = c.fn->held_()[1];  Value f3_73679 = c[0]; 
return add(({ const Value t168920[] = {f3_73679}; call(o_73669, undefined, t168920, uint32_t(1)); }), e_73677);
}
// P14 97282
Value f12228(double e_73866, double r_73867, double u_73868, Value pt_73861, Value f3_73862, Value o_73863, Value Q_73851, Value wd_73855) { 
Value p_73869 = ({ const Value t169103[] = {f3_73862, add(add(o_73863, Value((num(get(Q_73851, NM(77), SITE(110658))) * 9.0))), Value(((std::sin(e_73866) * r_73867) * 24.0))), Value(u_73868)}; call(pt_73861, undefined, t169103, uint32_t(3)); }); double d_73870 = (((std::cos(e_73866) * r_73867) * num(wd_73855)) * 1.15);
return listed({({ Value t169104 = element(p_73869, 0.0); add(t169104, Value((num(get(f3_73862, NM(86), SITE(110659))) * d_73870))); }), element(p_73869, 1.0), Value(({ Value t169105 = element(p_73869, 2.0); (num(t169105) - (num(get(f3_73862, NM(99), SITE(110660))) * d_73870)); }))});
}
// leafy_ 97722
Value w12294(const Call& c) { (void)c;     Value c2_74198 = c[0]; 
return ({ const Value t169637 = ({ const Value t169635 = c2_74198; !truthy(t169635) ? t169635 : Value(({ Value t169634 = element(c2_74198, 1.0); less(t169634, Value((num(element(c2_74198, 0.0)) * 1.005)), 1); })); }); !truthy(t169637) ? t169637 : Value(({ Value t169636 = element(c2_74198, 1.0); less(t169636, Value((num(element(c2_74198, 2.0)) * 1.12)), 1); })); });
}
// near9 99642
Value w12377(const Call& c) { (void)c;     Value w_74472 = c[0]; Value X_74473 = c[1]; 
return Value((less(X_74473, Value((num(get(get(w_74472, NM(63), SITE(111557)), NM(81), SITE(111558))) - 420.0)), 1) && less(X_74473, add(({ Value t170258 = get(get(w_74472, NM(63), SITE(111559)), NM(81), SITE(111560)); add(t170258, get(get(w_74472, NM(63), SITE(111561)), NM(82), SITE(111562))); }), Value(500.0)), 0)));
}
// mid4 101240
Value w12592(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75691 = c[0]; Value b_75692 = c[1]; Value t_75693 = c[2]; 
return listed({({ const Value t172733[] = {element(a2_75691, 0.0), element(b_75692, 0.0), t_75693}; call(G.mix_26, undefined, t172733, uint32_t(3)); }), ({ const Value t172734[] = {element(a2_75691, 1.0), element(b_75692, 1.0), t_75693}; call(G.mix_26, undefined, t172734, uint32_t(3)); }), ({ const Value t172735[] = {element(a2_75691, 2.0), element(b_75692, 2.0), t_75693}; call(G.mix_26, undefined, t172735, uint32_t(3)); })});
}
// nose 104611
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76406 = c[0]; 
Value v_76407 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4056(P14_76406, v_76407, TX(35), made(SHAPE(1867), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t175497[] = {P14_76406, ({ Arr* t175498 = array(1); spread(t175498, v_76407); const Value t175498r = call(G.pan_3164, undefined, t175498->a, uint32_t(t175498->n)); keep(t175498); t175498r; }), Value(function(w12817, "", 0, {P14_76406}, 2))}; call(G.inside7_3169, undefined, t175497, uint32_t(3)); });
(void)({ const Value t175499 = P14_76406; ({ const Value t175500[] = {({ const Value t175501[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3162, undefined, t175501, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t175499, NM(154), SITE(115270), t175500, uint32_t(3)); }); });
(void)({ Value t175503 = ({ const Value t175502[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3162, undefined, t175502, uint32_t(5)); }); f4036(P14_76406, t175503, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t175504 = P14_76406; ({ const Value t175505[] = {TX(1711), ({ const Value t175506[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3162, undefined, t175506, uint32_t(5)); })}; invoke(t175504, NM(217), SITE(115271), t175505, uint32_t(2)); }); });
(void)({ const Value t175507 = P14_76406; ({ const Value t175508[] = {TX(8148), Value(0.6), TX(2299), Value(0.4)}; invoke(t175507, NM(156), SITE(115272), t175508, uint32_t(4)); }); });
(void)({ const Value t175509[] = {P14_76406, ({ const Value t175510[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_3164, undefined, t175510, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3187, undefined, t175509, uint32_t(4)); });
(void)({ const Value t175511[] = {P14_76406, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3179, undefined, t175511, uint32_t(4)); });
return undefined;
}
// nose 106313
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76714 = c[0]; 
(void)({ const Value t177201 = P14_76714; ({ const Value t177202[] = {({ const Value t177203[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3162, undefined, t177203, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t177201, NM(154), SITE(115786), t177202, uint32_t(2)); }); });
(void)({ const Value t177204 = P14_76714; ({ const Value t177205[] = {({ const Value t177206[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3161, undefined, t177206, uint32_t(4)); }), TX(1339), Value(0.9)}; invoke(t177204, NM(154), SITE(115787), t177205, uint32_t(3)); }); });
(void)({ const Value t177207 = P14_76714; ({ const Value t177208[] = {({ const Value t177209[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3161, undefined, t177209, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177207, NM(1710), SITE(115788), t177208, uint32_t(4)); }); });
(void)({ const Value t177210 = P14_76714; ({ const Value t177211[] = {({ const Value t177212[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3162, undefined, t177212, uint32_t(5)); }), TX(2336)}; invoke(t177210, NM(154), SITE(115789), t177211, uint32_t(2)); }); });
(void)({ const Value t177213 = P14_76714; ({ const Value t177214[] = {({ const Value t177215[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t177215, uint32_t(5)); }), TX(2304)}; invoke(t177213, NM(154), SITE(115790), t177214, uint32_t(2)); }); });
(void)({ const Value t177216 = P14_76714; ({ const Value t177217[] = {TX(8246), Value(2.2), TX(2336), Value(1.0)}; invoke(t177216, NM(156), SITE(115791), t177217, uint32_t(4)); }); });
(void)({ const Value t177218 = P14_76714; ({ const Value t177219[] = {({ const Value t177220[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3162, undefined, t177220, uint32_t(5)); }), TX(1410)}; invoke(t177218, NM(169), SITE(115792), t177219, uint32_t(2)); }); });
(void)({ const Value t177221[] = {P14_76714, Value(46.0), Value(40.0)}; call(G.drawbar_3258, undefined, t177221, uint32_t(3)); });
return undefined;
}
// nose 107055
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76862 = c[0]; 
(void)f4086(P14_76862, Value(1.0));
(void)({ const Value t178187[] = {P14_76862, TX(166), ({ const Value t178188[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3162, undefined, t178188, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178187, uint32_t(3)); });
(void)({ const Value t178189[] = {P14_76862, TX(1711), ({ const Value t178190[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t178190, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178189, uint32_t(3)); });
return undefined;
}
// ring3 107761
Value w13066(const Call& c) { (void)c;     Value x_77007 = c[0]; Value y_77008 = c[1]; Value r_77009 = c[2]; Value t178890 = c[3]; if (t178890.undef()) t178890 = r_77009; Value q2_77010 = t178890; 
return glue({TX(2295), Value((num(x_77007) - num(r_77009))), TX(25), y_77008, TX(8018), r_77009, TX(25), q2_77010, TX(6193), Value((2.0 * num(r_77009))), TX(8019), r_77009, TX(25), q2_77010, TX(6193), Value(((-2.0) * num(r_77009))), TX(8020)});
}
// box4 107762
Value w13067(const Call& c) { (void)c;     Value x_77011 = c[0]; Value y_77012 = c[1]; Value w_77013 = c[2]; Value h4_77014 = c[3]; Value t178891 = c[4]; if (t178891.undef()) t178891 = Value(0.0); Value r_77015 = t178891; 
return glue({TX(2295), add(Value((num(x_77011) - (num(w_77013) / 2.0))), r_77015), TX(25), Value((num(y_77012) - (num(h4_77014) / 2.0))), TX(2300), Value((num(w_77013) - (2.0 * num(r_77015)))), TX(2386), r_77015, TX(2387), r_77015, TX(25), r_77015, TX(2301), Value((num(h4_77014) - (2.0 * num(r_77015)))), TX(8349), r_77015, TX(183), Value((-num(r_77015))), TX(25), r_77015, TX(2300), Value(((2.0 * num(r_77015)) - num(w_77013))), TX(2386), Value((-num(r_77015))), TX(2387), Value((-num(r_77015))), TX(25), Value((-num(r_77015))), TX(2301), Value(((2.0 * num(r_77015)) - num(h4_77014))), TX(8349), Value((-num(r_77015))), TX(183), r_77015, TX(25), Value((-num(r_77015))), TX(2297)});
}
// function 108745
Value w13100(const Call& c) { (void)c;   const Value k_77252 = c.fn->held_()[0];  Value p_77255 = c[0]; 
if (equal(p_77255, TX(1375))) {
return p_77255;
}
Value h4_77256 = ({ const Value t181024 = p_77255; ({ const Value t181025[] = {TX(1380)}; invoke(t181024, NM(1028), SITE(117057), t181025, uint32_t(1)); }); }); const Value t181032 = listOf(({ const Value t181030 = ({ const Value t181028 = ({ const Value t181026 = p_77255; ({ const Value t181027[] = {TX(1380), TX(26)}; invoke(t181026, NM(1497), SITE(117058), t181027, uint32_t(2)); }); }); ({ const Value t181029[] = {TX(25)}; invoke(t181028, NM(45), SITE(117059), t181029, uint32_t(1)); }); }); ({ const Value t181031[] = {global(NM(1012), SITE(117060))}; invoke(t181030, NM(41), SITE(117061), t181031, uint32_t(1)); }); })); Value a2_77257 = element(t181032, 0.0); Value b_77258 = element(t181032, 1.0);
return glue({Value((num(a2_77257) * num(k_77252))), TX(25), b_77258, (truthy(h4_77256) ? TX(1380) : TX(26))});
}
// draw 110362
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77796 = c[0]; 
Value c2_77797 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_77798 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t184204[] = {P14_77796, Value(3.6)}; call(G.stalks_3330, undefined, t184204, uint32_t(2)); });
for (Walk t184205(listed({Value((-1.0)), Value(1.0)})); t184205.next();) { Value k_77799 = t184205.now();
{
(void)({ const Value t184206[] = {P14_77796, listed({listed({Value((num(k_77799) * 5.0)), Value(0.2)}), listed({Value((num(k_77799) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_77797}; call(G.spoke2_3328, undefined, t184206, uint32_t(5)); });
(void)({ const Value t184207 = P14_77796; ({ const Value t184208[] = {({ const Value t184209[] = {glue({Value((num(k_77799) * 8.4)), TX(9382), Value((num(k_77799) * 13.6)), TX(9383), Value((num(k_77799) * 13.4)), TX(9384), Value((num(k_77799) * 9.2)), TX(9385)})}; call(G.shut_3318, undefined, t184209, uint32_t(1)); }), e_77798}; invoke(t184207, NM(154), SITE(118165), t184208, uint32_t(2)); }); });
}
}
(void)({ const Value t184210[] = {P14_77796, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_77797}; call(G.spoke2_3328, undefined, t184210, uint32_t(5)); });
(void)({ const Value t184211 = P14_77796; ({ const Value t184212[] = {({ const Value t184213[] = {TX(9386)}; call(G.shut_3318, undefined, t184213, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t184211, NM(154), SITE(118166), t184212, uint32_t(3)); }); });
(void)({ const Value t184214[] = {P14_77796, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3327, undefined, t184214, uint32_t(4)); });
(void)({ const Value t184215 = P14_77796; ({ const Value t184216[] = {TX(9387), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t184215, NM(156), SITE(118167), t184216, uint32_t(4)); }); });
(void)({ const Value t184217 = P14_77796; ({ const Value t184218[] = {({ const Value t184219[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184219, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t184217, NM(154), SITE(118168), t184218, uint32_t(2)); }); });
(void)({ const Value t184220 = P14_77796; ({ const Value t184221[] = {({ const Value t184222[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184222, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t184220, NM(192), SITE(118169), t184221, uint32_t(4)); }); });
(void)({ const Value t184223 = P14_77796; ({ const Value t184224[] = {({ const Value t184225[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3320, undefined, t184225, uint32_t(3)); }), Value(0.9), TX(2336), Value(0.95)}; invoke(t184223, NM(156), SITE(118170), t184224, uint32_t(4)); }); });
(void)({ const Value t184226 = P14_77796; ({ const Value t184227[] = {({ const Value t184228[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184228, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t184226, NM(156), SITE(118171), t184227, uint32_t(4)); }); });
(void)({ const Value t184229 = P14_77796; ({ const Value t184230[] = {({ const Value t184231[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3320, undefined, t184231, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t184229, NM(154), SITE(118172), t184230, uint32_t(2)); }); });
(void)({ const Value t184232 = P14_77796; ({ const Value t184233[] = {({ const Value t184234[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3320, undefined, t184234, uint32_t(3)); }), Value(0.4), TX(2336), Value(0.7)}; invoke(t184232, NM(156), SITE(118173), t184233, uint32_t(4)); }); });
return undefined;
}
// draw 113393
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78382 = c[0]; 
Value o_78383 = ({ const Value t189962[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t189962, uint32_t(3)); });
(void)({ const Value t189963 = P14_78382; ({ const Value t189964[] = {o_78383, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t189963, NM(156), SITE(120185), t189964, uint32_t(4)); }); });
(void)({ const Value t189965 = P14_78382; ({ const Value t189966[] = {({ const Value t189967[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t189967, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t189965, NM(156), SITE(120186), t189966, uint32_t(4)); }); });
Value H5_78384 = TX(10535);
(void)({ const Value t189968 = P14_78382; ({ const Value t189969[] = {H5_78384, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t189968, NM(154), SITE(120187), t189969, uint32_t(2)); }); });
(void)({ const Value t189970 = P14_78382; ({ const Value t189971[] = {H5_78384, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t189970, NM(192), SITE(120188), t189971, uint32_t(4)); }); });
(void)({ const Value t189972 = P14_78382; ({ const Value t189973[] = {H5_78384, Value(0.4), TX(1408), Value(0.7)}; invoke(t189972, NM(156), SITE(120189), t189973, uint32_t(4)); }); });
(void)({ const Value t189974 = P14_78382; ({ const Value t189975[] = {TX(10536), TX(1408), Value(0.8)}; invoke(t189974, NM(154), SITE(120190), t189975, uint32_t(3)); }); });
(void)({ const Value t189976 = P14_78382; ({ const Value t189977[] = {TX(10537), Value(0.4), TX(1408), Value(0.6)}; invoke(t189976, NM(1709), SITE(120191), t189977, uint32_t(4)); }); });
(void)({ const Value t189978 = P14_78382; ({ const Value t189979[] = {({ const Value t189980[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3370, undefined, t189980, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t189978, NM(154), SITE(120192), t189979, uint32_t(2)); }); });
(void)({ const Value t189981 = P14_78382; ({ const Value t189982[] = {({ const Value t189983[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3370, undefined, t189983, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t189981, NM(156), SITE(120193), t189982, uint32_t(4)); }); });
return undefined;
}
// q2 115857
Value f13410(double d_79063) { 
return glue({TX(2295), Value((10.4 - d_79063)), TX(25), Value((65.6 - d_79063)), TX(2312), Value((10.4 - d_79063)), TX(25), Value((64.4 - d_79063)), TX(183), Value((11.0 - d_79063)), TX(25), Value((64.0 - d_79063)), TX(183), Value((12.4 - d_79063)), TX(25), Value((64.0 - d_79063)), TX(11380), Value((64.3 - d_79063)), TX(2312), Value((77.0 + d_79063)), TX(25), Value((64.4 - d_79063)), TX(183), Value((77.6 + d_79063)), TX(25), Value((65.4 - d_79063)), TX(183), Value((77.8 + d_79063)), TX(11381), Value((77.8 + d_79063)), TX(25), Value((76.8 + d_79063)), TX(183), Value((76.6 + d_79063)), TX(25), Value((77.4 + d_79063)), TX(11382), Value((77.6 + d_79063)), TX(11383), Value((78.0 + d_79063)), TX(2312), Value((11.0 - d_79063)), TX(25), Value((78.0 + d_79063)), TX(183), Value((10.4 - d_79063)), TX(25), Value((77.4 + d_79063)), TX(183), Value((10.4 - d_79063)), TX(25), Value((76.4 + d_79063)), TX(2297)});
}
// bonnet 117833
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79552 = c[0]; 
(void)({ const Value t197804[] = {P14_79552, get(get(P14_79552, NM(80), SITE(123202)), NM(1025), SITE(123203)), Value(function(w13475, "", 0, {P14_79552}, 2))}; call(G.dress5_3326, undefined, t197804, uint32_t(3)); });
return undefined;
}
// draw 119336
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80000 = c[0]; Value L2_80001 = c[1]; Value X_80002 = c[2]; 
const Value t200723 = listOf(({ const Value t200722[] = {P14_80000, L2_80001, X_80002, made(SHAPE(1897), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3483, undefined, t200722, uint32_t(4)); })); Value x_80003 = element(t200723, 0.0); Value y_80004 = element(t200723, 1.0);
(void)({ const Value t200724[] = {P14_80000, ({ const Value t200725[] = {Value((num(x_80003) * 0.8)), Value(0.0), Value((num(x_80003) * 0.62)), y_80004}; call(G.between4_3493, undefined, t200725, uint32_t(4)); }), Value(0.0), y_80004, Value(0.1)}; call(G.raise_3486, undefined, t200724, uint32_t(5)); });
(void)({ const Value t200726[] = {P14_80000, ({ const Value t200727[] = {Value((num(x_80003) * 0.8)), Value(0.0), Value((num(x_80003) * 0.62)), y_80004, Value((-2.0))}; call(G.two5_3491, undefined, t200727, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3485, undefined, t200726, uint32_t(4)); });
(void)({ const Value t200728[] = {P14_80000, ({ const Value t200729[] = {Value((num(x_80003) * 0.86)), Value(0.0), Value((num(x_80003) * 0.68)), y_80004, Value((-2.0))}; call(G.two5_3491, undefined, t200729, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim5_3482, undefined, t200728, uint32_t(4)); });
(void)({ const Value t200730[] = {P14_80000, ({ const Value t200731[] = {Value((num(x_80003) * 1.32)), Value(0.0), Value((num(x_80003) * 1.24)), Value((num(y_80004) - 6.0)), Value(3.0)}; call(G.two5_3491, undefined, t200731, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t200730, uint32_t(4)); });
(void)({ const Value t200732[] = {P14_80000, Value((num(x_80003) * 1.36)), Value((num(x_80003) * 1.3)), Value(0.0), add(L2_80001, Value(20.0)), Value(3.0), Value(24.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t200732, uint32_t(8)); });
(void)({ const Value t200733[] = {P14_80000, Value((num(x_80003) * 0.34)), Value(3.0)}; call(G.jets_3490, undefined, t200733, uint32_t(3)); });
return undefined;
}
// function 120000
Value w13615(const Call& c) { (void)c;     Value c2_80376 = c[0]; 
return get(c2_80376, NM(349), SITE(124521));
}
// drop 120480
Value w13667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_80499 = c[0]; 
Value q2_80500 = ({ const Value t202186 = get(self, NM(524), SITE(125025)); ({ const Value t202187[] = {k_80499}; invoke(t202186, NM(147), SITE(125026), t202187, uint32_t(1)); }); });
if (truthy(get(q2_80500, NM(93), SITE(125027)))) {
(void)({ const Value t202188 = get(self, NM(445), SITE(125028)); ({ const Value t202189[] = {get(q2_80500, NM(93), SITE(125029))}; invoke(t202188, NM(5), SITE(125030), t202189, uint32_t(1)); }); });
}
(void)({ const Value t202190 = get(self, NM(524), SITE(125031)); ({ const Value t202191[] = {k_80499}; invoke(t202190, NM(471), SITE(125032), t202191, uint32_t(1)); }); });
return undefined;
}
// under 120739
Value w13696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80705 = c[0]; Value st4_80706 = c[1]; 
Value h4_80707 = ({ const Value t202576 = ({ const Value t202574 = get(t_80705, NM(1348), SITE(125351)); ({ const Value t202575[] = {Value(function(w13697, "", 1, {}, 2))}; invoke(t202574, NM(326), SITE(125352), t202575, uint32_t(1)); }); }); truthy(t202576) ? t202576 : element(get(t_80705, NM(1348), SITE(125353)), 0.0); }); Value key7_80708 = ({ Value t202577 = add(Value(Jround(num(get(t_80705, NM(81), SITE(125354))))), TX(470)); add(t202577, Value(Jround((Jmod(num(get(st4_80706, NM(93), SITE(125355))), 24.0) * 12.0)))); });
if (equal(key7_80708, get(self, NM(167), SITE(125356)))) {
return get(self, NM(1122), SITE(125357));
}
(void)({ const Value t202578 = key7_80708; set(self, NM(167), t202578, SITE(125358)); t202578; });
Value A3_80709 = get(self, NM(1353), SITE(125359));
Box* L2_80710 = box(null);
(void)({ Value t202581 = get(A3_80709, NM(3022), SITE(125360)); Value t202582 = made(SHAPE(1781), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t202583 = get(self, NM(32), SITE(125361)); f1872(t202581, t202582, t202583, made(SHAPE(1929), {get(st4_80706, NM(93), SITE(125362)), ({ const Value t202579 = get(st4_80706, NM(94), SITE(125363)); truthy(t202579) ? t202579 : Value(0.0); }), Value(0.0), Value((num(({ Value t202580 = get(h4_80707, NM(100), SITE(125364)); add(t202580, get(h4_80707, NM(169), SITE(125365))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w13698, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L2_80710), 0)}, 2))})); });
Value z_80711 = ({ const Value t202584 = L2_80710->v; ({ const Value t202585[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202584, NM(229), SITE(125366), t202585, uint32_t(1)); }); }); Value m3_80712 = ({ const Value t202586[] = {Value(16.0)}; construct(global(NM(485), SITE(125367)), t202586, uint32_t(1)); });
(void)({ const Value t202587 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t202588[] = {Value(function(w13699, "", 2, {Value(reinterpret_cast<uint64_t>(L2_80710), 0), z_80711, m3_80712}, 2))}; invoke(t202587, NM(12), SITE(125368), t202588, uint32_t(1)); }); });
{ double k_80719 = 0.0;
for (; (k_80719 < 3.0); (k_80719 = (k_80719 + 1.0))) {
(void)({ double t202591 = (12.0 + k_80719); ({ const double t202590 = (num(element(z_80711, k_80719)) / 255.0); put(m3_80712, Value(t202591), Value(t202590)); t202590; }); });
} }
(void)({ const double t202592 = 1.0; put(m3_80712, Value(15.0), Value(t202592)); t202592; });
return ({ const Value t202593 = m3_80712; set(self, NM(1122), t202593, SITE(125369)); t202593; });
}
// rooms 120927
Value w13720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_80851 = get(get(self, NM(1353), SITE(125614)), NM(1205), SITE(125615)); Value w_80852 = get(self, NM(32), SITE(125616)); Value v_80853 = get(self, NM(951), SITE(125617));
Box* n3_80854 = box(Value(0.0));

for (Walk t202910(get(self, NM(83), SITE(125618))); t202910.next();) { Value q2_80863 = t202910.now();
{
Value S37_80864 = ({ const Value t202911[] = {w_80852, q2_80863}; call(G.lockState_2330, undefined, t202911, uint32_t(2)); }); double jr_80865 = ((30.0 - num(({ const Value t202912[] = {({ const Value t202913 = w_80852; ({ const Value t202914[] = {get(q2_80863, NM(100), SITE(125619))}; invoke(t202913, NM(87), SITE(125620), t202914, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202912, uint32_t(1)); }))) + 1.14); double jl_80866 = (-8.13);
{ Value i_80867 = get(q2_80863, NM(1548), SITE(125621));
for (; truthy(({ const double t202916 = num(i_80867); i_80867 = Value((t202916 - 1.0)); t202916; })); ) {
{
Value a2_80868 = add(({ Value t202917 = get(q2_80863, NM(1547), SITE(125622)); element(t202917, i_80867); }), Value(0.62)); double b_80869 = (num(({ Value t202918 = get(q2_80863, NM(1547), SITE(125623)); element(t202918, add(i_80867, Value(1.0))); })) - 0.62);
if (((b_80869 < (num(s2_80851) - 8.0)) || less(a2_80868, add(s2_80851, Value(700.0)), 1))) {
continue;
}
Value p_80870 = ({ Value t202919 = get(S37_80864, NM(571), SITE(125624)); element(t202919, i_80867); }); Value T4_80871 = (truthy(get(q2_80863, NM(77), SITE(125625))) ? ({ const Value t202920[] = {p_80870}; call(G.tone_2491, undefined, t202920, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_80872 = ((std::fabs(num(({ Value t202921 = get(S37_80864, NM(755), SITE(125628)); element(t202921, i_80867); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1353), SITE(125626)), NM(1276), SITE(125627))) * 7.0)))) : 0.0); double k_80873 = ((0.05 + (0.2 * (1.0 - num(p_80870)))) + (0.08 * beat3_80872)); Value P14_80874 = Value(function(w13722, "P14", 1, {Value(jl_80866), Value(jr_80865), self}, 2));
{ double x_80877 = Jmax(num(a2_80868), (num(s2_80851) - 10.0)); Value was_80878 = ({ const Value t202923[] = {Value(x_80877)}; call(P14_80874, undefined, t202923, uint32_t(1)); });
for (; (x_80877 < (b_80869 - 0.01)); ) {
{
(void)(x_80877 = Jmin(b_80869, (x_80877 + 12.0)));
Value to_80879 = ({ const Value t202924[] = {Value(x_80877)}; call(P14_80874, undefined, t202924, uint32_t(1)); });
{ double e_80880 = 0.0;
for (; (e_80880 < 3.0); (e_80880 = (e_80880 + 1.0))) {
(void)({ Value t202928 = ({ Value t202926 = was_80878; element(t202926, e_80880); }); Value t202929 = element(to_80879, e_80880); Value t202930 = element(to_80879, (e_80880 + 1.0)); Value t202931 = ({ Value t202927 = was_80878; element(t202927, (e_80880 + 1.0)); }); f13721(t202928, t202929, t202930, t202931, T4_80871, ((e_80880 == 1.0) ? (k_80873 * 1.2) : k_80873), n3_80854, v_80853); });
} }
(void)(was_80878 = to_80879);
}
} }
Value W6_80875 = ({ const Value t202932[] = {T4_80871, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc8_3533, undefined, t202932, uint32_t(3)); });
{ double x_80881 = (std::floor((b_80869 / 6.0)) * 6.0);
for (; less(Value(x_80881), a2_80868, 1); (void)(x_80881 = (x_80881 - 6.0))) {
if (((({ double t202934 = (x_80881 - 1.9); less(Value(t202934), add(a2_80868, Value(0.4)), 1); }) && ((x_80881 + 1.9) < (b_80869 - 0.4))) && ({ double t202935 = x_80881; (t202935 > (num(s2_80851) - 8.0)); }))) {
(void)({ Value t202944 = ({ const Value t202936 = self; ({ const Value t202937[] = {Value((x_80881 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t202936, NM(6), SITE(125629), t202937, uint32_t(3)); }); }); Value t202945 = ({ const Value t202938 = self; ({ const Value t202939[] = {Value((x_80881 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t202938, NM(6), SITE(125630), t202939, uint32_t(3)); }); }); Value t202946 = ({ const Value t202940 = self; ({ const Value t202941[] = {Value((x_80881 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t202940, NM(6), SITE(125631), t202941, uint32_t(3)); }); }); f13721(t202944, t202945, t202946, ({ const Value t202942 = self; ({ const Value t202943[] = {Value((x_80881 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t202942, NM(6), SITE(125632), t202943, uint32_t(3)); }); }), W6_80875, 0.96, n3_80854, v_80853); });
}
} }
}
} }
}
}
return n3_80854->v;
}
// css5 122801
Value w13877(const Call& c) { (void)c;     Value v_81919 = c[0]; Value t205981 = c[1]; if (t205981.undef()) t205981 = Value(1.0); Value a2_81920 = t205981; 
return glue({TX(73), ({ const Value t205982 = v_81919; ({ const Value t205983[] = {Value(function(w13878, "", 1, {}, 2))}; invoke(t205982, NM(41), SITE(128373), t205983, uint32_t(1)); }); }), TX(25), a2_81920, TX(74)});
}
// d 123867
Value w13996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82545 = c[0]; Value t207222 = c[1]; if (t207222.undef()) t207222 = Value(true); Value shut3_82546 = t207222; Value t207223 = c[2]; if (t207223.undef()) t207223 = Value(0.0); Value o_82547 = t207223; 
return ({ const Value t207224 = self; ({ const Value t207225[] = {({ const Value t207227 = (equal(Value(kindOf(t_82545)), TX(86)) ? ({ const Value t207226[] = {t_82545}; call(G.list2_3645, undefined, t207226, uint32_t(1)); }) : t_82545); ({ const Value t207228[] = {Value(function(w13997, "", 1, {o_82547, self}, 2))}; invoke(t207227, NM(41), SITE(129484), t207228, uint32_t(1)); }); }), shut3_82546}; invoke(t207224, NM(571), SITE(129485), t207225, uint32_t(2)); }); });
}
// door 124468
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82811 = c[0]; 
(void)({ const Value t208088 = D9_82811; ({ const Value t208089[] = {TX(12813), Value(0.45), TX(1408), Value(0.6)}; invoke(t208088, NM(156), SITE(129925), t208089, uint32_t(4)); }); });
(void)({ const Value t208090 = D9_82811; ({ const Value t208091[] = {({ const Value t208092 = D9_82811; ({ const Value t208093[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t208092, NM(40), SITE(129926), t208093, uint32_t(3)); }); }), TX(1408)}; invoke(t208090, NM(154), SITE(129927), t208091, uint32_t(2)); }); });
(void)({ const Value t208094 = D9_82811; ({ const Value t208095[] = {({ const Value t208096 = D9_82811; ({ const Value t208097[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t208096, NM(40), SITE(129928), t208097, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t208094, NM(306), SITE(129929), t208095, uint32_t(4)); }); });
(void)({ const Value t208098[] = {D9_82811, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_3654, undefined, t208098, uint32_t(4)); });
Value I2_82812 = TX(12834);
(void)({ const Value t208099 = D9_82811; ({ const Value t208100[] = {I2_82812, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t208099, NM(154), SITE(129930), t208100, uint32_t(2)); }); });
(void)({ const Value t208101 = D9_82811; ({ const Value t208102[] = {I2_82812, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t208101, NM(192), SITE(129931), t208102, uint32_t(2)); }); });
(void)({ const Value t208103 = D9_82811; ({ const Value t208104[] = {I2_82812, Value(0.4), TX(1408), Value(0.7)}; invoke(t208103, NM(306), SITE(129932), t208104, uint32_t(4)); }); });
(void)({ const Value t208105 = D9_82811; ({ const Value t208106[] = {TX(12835), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t208105, NM(154), SITE(129933), t208106, uint32_t(4)); }); });
(void)({ const Value t208107 = D9_82811; ({ const Value t208108[] = {TX(12836), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t208107, NM(156), SITE(129934), t208108, uint32_t(5)); }); });
(void)({ const Value t208109 = D9_82811; ({ const Value t208110[] = {({ const Value t208111 = D9_82811; ({ const Value t208112[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t208111, NM(204), SITE(129935), t208112, uint32_t(5)); }); }), TX(1408), Value(0.85), Value(5.4)}; invoke(t208109, NM(154), SITE(129936), t208110, uint32_t(4)); }); });
(void)({ const Value t208113[] = {D9_82811, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_3653, undefined, t208113, uint32_t(5)); });
return undefined;
}
// function 124712
Value w14079(const Call& c) { (void)c;   const double w_82865 = num(c.fn->held_()[0]);  const Value t208432 = listOf(c[0]); Value u_82866 = element(t208432, 0.0); Value v_82867 = element(t208432, 1.0); 
return listed({Value((num(u_82866) - (w_82865 * 0.16))), add(v_82867, Value((w_82865 * 0.16)))});
}
// mouse 126121
Value w14236(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_3766;
}
// function 128843
Value w14528(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t212776 = get(self, NM(2271), SITE(132828)); const Value t212778 = get(t212776, NM(3202), SITE(132829)); const double t212779 = (num(t212778) - 0.35); set(t212776, NM(3202), Value(t212779), SITE(132830)); t212779; });
(void)({ const Value t212780 = get(self, NM(2271), SITE(132831)); const Value t212782 = get(t212780, NM(3203), SITE(132832)); const double t212783 = (num(t212782) - 0.3); set(t212780, NM(3203), Value(t212783), SITE(132833)); t212783; });
return undefined;
}
// fetchCap 128876
Value w14533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84330 = c[0]; 
Value i_84331 = (truthy(get(self, NM(2003), SITE(132869))) ? get(get(self, NM(2003), SITE(132867)), NM(565), SITE(132868)) : Value((-1.0))); Value x_84332 = (less(i_84331, Value(0.0), 3) ? element(get(self, NM(766), SITE(132870)), i_84331) : Value(NAN)); Value more7_84333 = ((std::fabs((num(x_84332) - num(get(s2_84330, NM(0), SITE(132872))))) < 14.0) ? listed({({ const Value t212816[] = {add(x_84332, Value((less(x_84332, get(s2_84330, NM(0), SITE(132871)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_3869, undefined, t212816, uint32_t(1)); }), ({ const Value t212817[] = {TX(1267), Value(1.2)}; call(G.act_3873, undefined, t212817, uint32_t(2)); }), ({ const Value t212818[] = {Value(function(w14534, "", 1, {i_84331, self}, 2))}; call(G.call2_3874, undefined, t212818, uint32_t(1)); }), ({ const Value t212819[] = {Value(90.0), Value(0.4)}; call(G.turn3_3872, undefined, t212819, uint32_t(2)); }), ({ const Value t212820[] = {TX(1278), Value(1.2)}; call(G.act_3873, undefined, t212820, uint32_t(2)); }), ({ const Value t212821[] = {Value(180.0), Value(0.4)}; call(G.turn3_3872, undefined, t212821, uint32_t(2)); })}) : listed({({ const Value t212822[] = {Value(90.0), Value(0.4)}; call(G.turn3_3872, undefined, t212822, uint32_t(2)); }), ({ const Value t212823[] = {TX(773), Value(1.4)}; call(G.act_3873, undefined, t212823, uint32_t(2)); }), ({ const Value t212824[] = {Value(180.0), Value(0.4)}; call(G.turn3_3872, undefined, t212824, uint32_t(2)); })}));
(void)({ const Value t212825 = get(s2_84330, NM(524), SITE(132873)); ({ Arr* t212826 = array(3); t212826->push(add(get(s2_84330, NM(107), SITE(132874)), Value(1.0))); t212826->push(Value(0.0)); spread(t212826, more7_84333); const Value t212826r = invoke(t212825, NM(284), SITE(132875), t212826->a, uint32_t(t212826->n)); keep(t212826); t212826r; }); });
return undefined;
}
// at 130553
Value w14625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85166 = c[0]; Value q2_85167 = c[1]; Value x_85168 = c[2]; Value side7_85169 = c[3]; Value up6_85170 = c[4]; 
return ({ const Value t215417 = get(A3_85166, NM(1405), SITE(135250)); ({ const Value t215418[] = {add(get(q2_85167, NM(6), SITE(135251)), x_85168), add(({ const Value t215419 = get(q2_85167, NM(77), SITE(135252)); truthy(t215419) ? t215419 : Value(0.0); }), side7_85169), up6_85170}; invoke(t215417, NM(794), SITE(135253), t215418, uint32_t(3)); }); });
}
// scaleOf 130918
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value box10_85410 = c[0]; 
return Value((({ double t215862 = (num(get(box10_85410, NM(32), SITE(135608))) * 1.08); Jmin(t215862, ({ Value t215861 = get(box10_85410, NM(155), SITE(135609)); (num(t215861) * (1.35 - ({ double t215860 = (1.35 - (0.86 * (truthy(({ const Value t215857[] = {box10_85410}; call(G.upright2_3675, undefined, t215857, uint32_t(1)); })) ? 1.0 : G.ZOOM_3912))); (t215860 * num(({ const Value t215858[] = {Value(((({ Value t215859 = get(box10_85410, NM(32), SITE(135610)); (num(t215859) / num(get(box10_85410, NM(155), SITE(135611)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_3909, undefined, t215858, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// on 132363
Value w14823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85964 = c[0]; Value t217697 = c[1]; if (t217697.undef()) t217697 = Value(object()); Value d_85965 = t217697; 
Value k_85966 = ({ const Value t217698 = element(G.NAMES8_3973, e_85964); truthy(t217698) ? t217698 : e_85964; });
if (!truthy(({ const Value t217699 = self; invoke(t217699, NM(3344), SITE(137608), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t217700 = self; invoke(t217700, NM(91), SITE(137609), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_85967 = get(self, NM(907), SITE(137610)); Value p_85968 = get(self, NM(2963), SITE(137611)); Value W6_85969 = get(self, NM(1010), SITE(137612)); bool first3_85970 = !truthy(element(get(n3_85967, NM(2201), SITE(137613)), k_85966));
(void)({ const double t217701 = 1.0; put(get(n3_85967, NM(2201), SITE(137614)), k_85966, Value(t217701)); t217701; });
(void)({ const Value t217702 = get(self, NM(93), SITE(137615)); set(self, NM(3347), t217702, SITE(137616)); t217702; });
{ const Value t217703 = k_85966; int t217704 = -1; if (t217704 < 0 && equal(t217703, TX(4357))) t217704 = 0; if (t217704 < 0 && equal(t217703, TX(2573))) t217704 = 1; if (t217704 < 0 && equal(t217703, TX(4610))) t217704 = 2; if (t217704 < 0 && equal(t217703, TX(13462))) t217704 = 3; if (t217704 < 0 && equal(t217703, TX(1410))) t217704 = 4; if (t217704 < 0 && equal(t217703, TX(20))) t217704 = 5; if (t217704 < 0 && equal(t217703, TX(2943))) t217704 = 6; if (t217704 < 0 && equal(t217703, TX(13463))) t217704 = 7; if (t217704 < 0 && equal(t217703, TX(4241))) t217704 = 8; if (t217704 < 0 && equal(t217703, TX(13464))) t217704 = 9; if (t217704 < 0 && equal(t217703, TX(13465))) t217704 = 10; if (t217704 < 0 && equal(t217703, TX(13466))) t217704 = 11; if (t217704 < 0 && equal(t217703, TX(2809))) t217704 = 12; if (t217704 < 0 && equal(t217703, TX(13467))) t217704 = 13; if (t217704 < 0 && equal(t217703, TX(2549))) t217704 = 14; if (t217704 < 0 && equal(t217703, TX(4109))) t217704 = 15; if (t217704 < 0 && equal(t217703, TX(2550))) t217704 = 16; if (t217704 < 0 && equal(t217703, TX(13468))) t217704 = 17; if (t217704 < 0 && equal(t217703, TX(4746))) t217704 = 18; if (t217704 < 0 && equal(t217703, TX(4608))) t217704 = 19; if (t217704 < 0 && equal(t217703, TX(6806))) t217704 = 20; if (t217704 < 0 && equal(t217703, TX(13469))) t217704 = 21; if (t217704 < 0 && equal(t217703, TX(49))) t217704 = 22; if (t217704 < 0 && equal(t217703, TX(4751))) t217704 = 23; if (t217704 < 0 && equal(t217703, TX(4369))) t217704 = 24; if (t217704 < 0 && equal(t217703, TX(7691))) t217704 = 25; if (t217704 < 0 && equal(t217703, TX(2566))) t217704 = 26; if (t217704 < 0 && equal(t217703, TX(13470))) t217704 = 27; switch (t217704) {
case 0: {
{
Value stay_85971 = ({ const Value t217705[] = {({ Arr* t217706 = array(2); spread(t217706, ({ const Value t217707 = get(self, NM(1323), SITE(137617)); ({ const Value t217708[] = {Value(function(w14824, "", 1, {}, 2))}; invoke(t217707, NM(41), SITE(137618), t217708, uint32_t(1)); }); })); spread(t217706, ({ const Value t217709 = get(self, NM(418), SITE(137619)); ({ const Value t217710[] = {Value(function(w14825, "", 1, {}, 2))}; invoke(t217709, NM(41), SITE(137620), t217710, uint32_t(1)); }); })); Value{t217706}; })}; construct(global(NM(428), SITE(137621)), t217705, uint32_t(1)); });
(void)({ const Value t217718 = ({ const Value t217711 = global(NM(2), SITE(137622)); ({ const Value t217712[] = {({ const Value t217716 = ({ const Value t217713 = global(NM(2), SITE(137623)); ({ const Value t217714[] = {({ const Value t217715 = get(self, NM(512), SITE(137624)); truthy(t217715) ? t217715 : Value(object()); })}; invoke(t217713, NM(3), SITE(137625), t217714, uint32_t(1)); }); }); ({ const Value t217717[] = {Value(function(w14826, "", 1, {stay_85971}, 2))}; invoke(t217716, NM(4), SITE(137626), t217717, uint32_t(1)); }); })}; invoke(t217711, NM(1053), SITE(137627), t217712, uint32_t(1)); }); }); set(self, NM(512), t217718, SITE(137628)); t217718; });
}
(void)({ const Value t217719 = self; invoke(t217719, NM(1599), SITE(137629), nullptr, uint32_t(0)); });
(void)({ const Value t217720 = self; invoke(t217720, NM(521), SITE(137630), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_85970 && ({ Value t217721 = get(self, NM(2363), SITE(137631)); equal(t217721, Value(G.READY_3959)); })) && less(get(self, NM(3346), SITE(137632)), Value(0.75), 1))) {
{
(void)({ const Value t217722 = self; ({ const Value t217723[] = {Value(0.12)}; invoke(t217722, NM(3099), SITE(137633), t217723, uint32_t(1)); }); });
(void)({ const Value t217724 = self; ({ const Value t217725[] = {Value(0.3), Value(0.0), listed({TX(1203), TX(13471), TX(955)}), made(SHAPE(2064), {Value(0.2)})}; invoke(t217724, NM(3348), SITE(137634), t217725, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_85970 && ({ Value t217726 = get(self, NM(2363), SITE(137635)); equal(t217726, Value(G.RUN2_3961)); }))) {
{
(void)({ const Value t217727 = self; ({ const Value t217728[] = {Value(0.25)}; invoke(t217727, NM(3099), SITE(137636), t217728, uint32_t(1)); }); });
(void)({ const Value t217729 = self; ({ const Value t217730[] = {Value(1.0), listed({TX(13472), TX(772)}), made(SHAPE(2065), {Value(0.5), Value(true)})}; invoke(t217729, NM(2579), SITE(137637), t217730, uint32_t(3)); }); });
(void)({ const Value t217731 = self; ({ const Value t217732[] = {Value(0.7), Value(1.0), TX(13473), made(SHAPE(2066), {Value(0.9)})}; invoke(t217731, NM(3348), SITE(137638), t217732, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t217733 = 1.0; set(self, NM(3335), Value(t217733), SITE(137639)); t217733; });
(void)({ const Value t217734 = self; ({ const Value t217735[] = {Value(3.0), Value(0.9)}; invoke(t217734, NM(1971), SITE(137640), t217735, uint32_t(2)); }); });
if (first3_85970) {
(void)({ const Value t217736 = self; ({ const Value t217737[] = {Value(0.45), Value(0.0), TX(13474), made(SHAPE(2067), {Value(0.5), Value(true)})}; invoke(t217736, NM(3348), SITE(137641), t217737, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t217738 = 1.0; set(self, NM(3335), Value(t217738), SITE(137642)); t217738; });
(void)({ const Value t217739 = self; ({ const Value t217740[] = {Value(1.0), Value(0.5)}; invoke(t217739, NM(1971), SITE(137643), t217740, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t217741 = self; invoke(t217741, NM(2147), SITE(137644), nullptr, uint32_t(0)); });
(void)({ const double t217742 = 0.0; set(self, NM(3335), Value(t217742), SITE(137645)); t217742; });
(void)({ const Value t217743 = self; ({ const Value t217744[] = {Value(0.3)}; invoke(t217743, NM(3099), SITE(137646), t217744, uint32_t(1)); }); });
(void)({ const Value t217745 = get(self, NM(93), SITE(137647)); set(n3_85967, NM(3350), t217745, SITE(137648)); t217745; });
(void)({ const Value t217746 = self; ({ const Value t217747[] = {Value(0.3), Value(1.0), TX(13475), made(SHAPE(2066), {Value(0.25)})}; invoke(t217746, NM(3348), SITE(137649), t217747, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t217748 = self; invoke(t217748, NM(2147), SITE(137650), nullptr, uint32_t(0)); });
(void)({ const double t217749 = 0.0; set(self, NM(3335), Value(t217749), SITE(137651)); t217749; });
({ const Value t217750 = p_85968; const Value t217752 = get(t217750, NM(3337), SITE(137652)); const double t217753 = (num(t217752) + 1.0); set(t217750, NM(3337), Value(t217753), SITE(137653)); t217753; });
(void)({ const Value t217754 = self; ({ const Value t217755[] = {Value(0.2)}; invoke(t217754, NM(3099), SITE(137654), t217755, uint32_t(1)); }); });
(void)({ const Value t217756 = self; ({ const Value t217757[] = {Value(1.0), (less(get(p_85968, NM(3337), SITE(137655)), Value(2.0), 1) ? listed({TX(712), TX(13476)}) : listed({TX(13476), TX(13472), TX(13477)})), made(SHAPE(2064), {Value(0.5)})}; invoke(t217756, NM(2579), SITE(137656), t217757, uint32_t(3)); }); });
(void)({ const Value t217758 = self; ({ const Value t217759[] = {Value(0.55), Value(1.0), TX(22), made(SHAPE(2066), {add(Value(1.1), ({ const Value t217760 = self; invoke(t217760, NM(1274), SITE(137657), nullptr, uint32_t(0)); }))})}; invoke(t217758, NM(3348), SITE(137658), t217759, uint32_t(4)); }); });
if (less(get(p_85968, NM(3337), SITE(137659)), Value(1.0), 1)) {
(void)({ const Value t217761 = self; ({ const Value t217762[] = {Value((0.4 + (num(W6_85969) * 0.5))), Value(1.0), (less(W6_85969, Value(0.6), 1) ? listed({TX(13478), TX(712)}) : TX(712)), made(SHAPE(2068), {Value(1.6), Value(0.4)})}; invoke(t217761, NM(3348), SITE(137660), t217762, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_85970) {
{
(void)({ const Value t217763 = self; ({ const Value t217764[] = {Value(0.1)}; invoke(t217763, NM(3099), SITE(137661), t217764, uint32_t(1)); }); });
(void)({ const Value t217765 = self; ({ const Value t217766[] = {Value(0.75), Value(1.0), listed({TX(13472), TX(13476)}), made(SHAPE(2064), {Value(0.35)})}; invoke(t217765, NM(3348), SITE(137662), t217766, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_85970) {
(void)({ const Value t217767 = self; ({ const Value t217768[] = {Value(0.3), Value(1.0), listed({TX(13476), TX(13472), TX(712)}), made(SHAPE(2064), {Value(0.2)})}; invoke(t217767, NM(3348), SITE(137663), t217768, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_85970) {
(void)({ const Value t217769 = self; ({ const Value t217770[] = {Value(0.3), Value(1.0), TX(13472), made(SHAPE(2064), {Value(0.3)})}; invoke(t217769, NM(3348), SITE(137664), t217770, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_85970 && ({ Value t217771 = get(self, NM(2363), SITE(137665)); equal(t217771, Value(G.RUN2_3961)); }))) {
(void)({ const Value t217772 = self; ({ const Value t217773[] = {Value(0.3), Value(1.0), listed({TX(13472), TX(772)}), made(SHAPE(2064), {Value(0.4)})}; invoke(t217772, NM(3348), SITE(137666), t217773, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_85970) {
(void)({ const Value t217774 = self; ({ const Value t217775[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3351), SITE(137667))) ? TX(712) : listed({TX(13472), TX(712), TX(772)})), made(SHAPE(2064), {Value(0.3)})}; invoke(t217774, NM(3348), SITE(137668), t217775, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_85970) {
(void)({ const Value t217776 = self; ({ const Value t217777[] = {Value(0.25), Value(1.0), listed({TX(955), TX(1203)}), made(SHAPE(2064), {Value(0.3)})}; invoke(t217776, NM(3348), SITE(137669), t217777, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t217778 = self; ({ const Value t217779[] = {Value(2.0), TX(967), made(SHAPE(2064), {Value(0.8)})}; invoke(t217778, NM(2579), SITE(137670), t217779, uint32_t(3)); }); });
(void)({ const Value t217780 = self; ({ const Value t217781[] = {Value(0.5), Value(2.0), TX(13479), made(SHAPE(2066), {Value(0.9)})}; invoke(t217780, NM(3348), SITE(137671), t217781, uint32_t(4)); }); });
(void)({ const Value t217782 = self; ({ const Value t217783[] = {Value(0.3)}; invoke(t217782, NM(3099), SITE(137672), t217783, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t217784 = self; ({ const Value t217785[] = {Value(0.6), Value(1.0), listed({TX(13476), TX(13477)}), made(SHAPE(2064), {Value(0.4)})}; invoke(t217784, NM(3348), SITE(137673), t217785, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t217786 = self; ({ const Value t217787[] = {Value(2.0), Value(0.3)}; invoke(t217786, NM(1971), SITE(137674), t217787, uint32_t(2)); }); });
(void)({ const Value t217788 = self; ({ const Value t217789[] = {Value(3.0), listed({TX(967), TX(13472)}), made(SHAPE(2065), {Value(0.9), Value(true)})}; invoke(t217788, NM(2579), SITE(137675), t217789, uint32_t(3)); }); });
(void)({ const Value t217790 = self; ({ const Value t217791[] = {Value(0.7), Value(2.0), listed({TX(13476), TX(13477)}), made(SHAPE(2068), {Value(2.2), Value(0.7)})}; invoke(t217790, NM(3348), SITE(137676), t217791, uint32_t(4)); }); });
(void)({ const Value t217792 = self; ({ const Value t217793[] = {Value(0.5), Value(2.0), TX(13480), made(SHAPE(2066), {Value(3.0)})}; invoke(t217792, NM(3348), SITE(137677), t217793, uint32_t(4)); }); });
(void)({ const double t217794 = 0.75; set(self, NM(3334), Value(t217794), SITE(137678)); t217794; });
(void)({ const bool t217795 = true; set(n3_85967, NM(1820), Value(t217795), SITE(137679)); t217795; });
break;
}
case 16: {
(void)({ const Value t217796 = self; ({ const Value t217797[] = {Value(1.0), Value(0.4)}; invoke(t217796, NM(1971), SITE(137680), t217797, uint32_t(2)); }); });
(void)({ const Value t217798 = self; ({ const Value t217799[] = {Value(2.0), listed({TX(13476), TX(13472), TX(13477)}), made(SHAPE(2064), {Value(0.6)})}; invoke(t217798, NM(2579), SITE(137681), t217799, uint32_t(3)); }); });
(void)({ const Value t217800 = self; ({ const Value t217801[] = {Value(0.3), Value(2.0), TX(13480), made(SHAPE(2066), {Value(1.4)})}; invoke(t217800, NM(3348), SITE(137682), t217801, uint32_t(4)); }); });
(void)({ const bool t217802 = true; set(n3_85967, NM(1820), Value(t217802), SITE(137683)); t217802; });
break;
}
case 17: {
(void)({ const Value t217803 = self; ({ const Value t217804[] = {Value(2.0), Value(0.3)}; invoke(t217803, NM(1971), SITE(137684), t217804, uint32_t(2)); }); });
(void)({ const Value t217805 = self; ({ const Value t217806[] = {Value(3.0), TX(967), made(SHAPE(2065), {Value(1.0), Value(true)})}; invoke(t217805, NM(2579), SITE(137685), t217806, uint32_t(3)); }); });
(void)({ const Value t217807 = self; ({ const Value t217808[] = {Value(0.5), Value(2.0), TX(13472), made(SHAPE(2068), {Value(1.3), Value(0.7)})}; invoke(t217807, NM(3348), SITE(137686), t217808, uint32_t(4)); }); });
(void)({ const Value t217809 = self; ({ const Value t217810[] = {Value(0.5), Value(2.0), TX(13479), made(SHAPE(2066), {Value(0.8)})}; invoke(t217809, NM(3348), SITE(137687), t217810, uint32_t(4)); }); });
(void)({ const double t217811 = 0.8; set(self, NM(3334), Value(t217811), SITE(137688)); t217811; });
(void)({ const bool t217812 = true; set(n3_85967, NM(921), Value(t217812), SITE(137689)); t217812; });
break;
}
case 18: {
(void)({ const bool t217813 = true; set(n3_85967, NM(1211), Value(t217813), SITE(137690)); t217813; });
(void)({ const bool t217815 = ({ const bool t217814 = false; set(n3_85967, NM(3352), Value(t217814), SITE(137691)); t217814; }); set(n3_85967, NM(2265), Value(t217815), SITE(137692)); t217815; });
if (truthy(get(get(n3_85967, NM(2201), SITE(137693)), NM(2003), SITE(137694)))) {
{
(void)({ const Value t217816 = self; invoke(t217816, NM(1297), SITE(137695), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t217817 = self; ({ const Value t217818[] = {Value(2.0), Value(0.4)}; invoke(t217817, NM(1971), SITE(137696), t217818, uint32_t(2)); }); });
(void)({ const Value t217819 = self; ({ const Value t217820[] = {Value(3.0), TX(967), made(SHAPE(2064), {Value(0.8)})}; invoke(t217819, NM(2579), SITE(137697), t217820, uint32_t(3)); }); });
(void)({ const Value t217821 = self; ({ const Value t217822[] = {Value(0.8), Value(3.0), TX(13479), made(SHAPE(2066), {Value((1.3 + (0.8 * num(({ const Value t217823 = self; invoke(t217823, NM(1274), SITE(137698), nullptr, uint32_t(0)); })))))})}; invoke(t217821, NM(3348), SITE(137699), t217822, uint32_t(4)); }); });
(void)({ const Value t217824 = self; ({ const Value t217825[] = {Value(0.7), Value(3.0), TX(13481), made(SHAPE(2066), {Value((4.0 + (2.0 * num(({ const Value t217826 = self; invoke(t217826, NM(1274), SITE(137700), nullptr, uint32_t(0)); })))))})}; invoke(t217824, NM(3348), SITE(137701), t217825, uint32_t(4)); }); });
(void)({ const double t217827 = 0.5; set(self, NM(3334), Value(t217827), SITE(137702)); t217827; });
(void)({ const bool t217828 = true; set(n3_85967, NM(921), Value(t217828), SITE(137703)); t217828; });
(void)({ const Value t217829 = self; invoke(t217829, NM(3353), SITE(137704), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t217830 = self; invoke(t217830, NM(2265), SITE(137705), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t217831 = self; invoke(t217831, NM(3354), SITE(137706), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t217832 = p_85968; const Value t217834 = get(t217832, NM(3339), SITE(137707)); const double t217835 = (num(t217834) + 1.0); set(t217832, NM(3339), Value(t217835), SITE(137708)); t217835; });
(void)({ const Value t217836 = self; ({ const Value t217837[] = {Value(1.0), (less(get(p_85968, NM(3339), SITE(137709)), Value(1.0), 1) ? TX(712) : listed({TX(13477), TX(13476), TX(712)})), made(SHAPE(2064), {Value(0.4)})}; invoke(t217836, NM(2579), SITE(137710), t217837, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t217838 = self; invoke(t217838, NM(3355), SITE(137711), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t217839 = get(self, NM(93), SITE(137712)); set(n3_85967, NM(454), t217839, SITE(137713)); t217839; });
(void)({ const Value t217840 = get(d_85965, NM(100), SITE(137714)); set(n3_85967, NM(1919), t217840, SITE(137715)); t217840; });
(void)({ const Value t217841 = get(d_85965, NM(169), SITE(137716)); set(n3_85967, NM(1871), t217841, SITE(137717)); t217841; });
break;
}
case 24: {
(void)({ const Value t217842 = self; ({ const Value t217843[] = {d_85965}; invoke(t217842, NM(3356), SITE(137718), t217843, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t217844 = self; ({ const Value t217845[] = {({ const Value t217847 = ({ const Value t217846 = get(d_85965, NM(100), SITE(137719)); !t217846.none() ? t217846 : get(d_85965, NM(1739), SITE(137720)); }); !t217847.none() ? t217847 : Value(100.0); })}; invoke(t217844, NM(3357), SITE(137721), t217845, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t217848 = self; ({ const Value t217849[] = {d_85965}; invoke(t217848, NM(3358), SITE(137722), t217849, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t217850 = self; ({ const Value t217851[] = {({ const Value t217852 = get(d_85965, NM(169), SITE(137723)); !t217852.none() ? t217852 : Value(99.0); })}; invoke(t217850, NM(3359), SITE(137724), t217851, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// load 133021
static Sleeper g14885(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t218705 = c[0]; if (t218705.undef()) t218705 = null; Value index_86163 = t218705; 
{ bool t218708 = false; Value t218707; try {
Value d_86164 = ({ const Value t218713 = index_86163; truthy(t218713) ? t218713 : (co_await Wait{({ const Value t218711 = ({ const Value t218709[] = {({ const Value t218710[] = {TX(13490), TX(12613)}; construct(global(NM(3011), SITE(138548)), t218710, uint32_t(2)); })}; call(global(NM(1213), SITE(138547)), undefined, t218709, uint32_t(1)); }); ({ const Value t218712[] = {Value(function(w14886, "", 1, {}, 2))}; invoke(t218711, NM(1224), SITE(138549), t218712, uint32_t(1)); }); })}); });
(void)({ const Value t218716 = ({ const Value t218714 = get(d_86164, NM(3329), SITE(138550)); ({ const Value t218715[] = {Value(function(w14887, "", 1, {}, 2))}; invoke(t218714, NM(41), SITE(138551), t218715, uint32_t(1)); }); }); set(self, NM(3329), t218716, SITE(138552)); t218716; });
(void)({ const Value t218717 = Value(object()); set(self, NM(1752), t218717, SITE(138553)); t218717; });
for (Walk t218718(get(self, NM(3329), SITE(138554))); t218718.next();) { Value c2_86175 = t218718.now();
(void)({ const Value t218722 = ({ const Value t218720 = get(self, NM(1752), SITE(138555)); const Value t218721 = get(c2_86175, NM(1960), SITE(138556)); Value t218719 = element(t218720, t218721); if (!truthy(t218719)) { t218719 = Value(array()); put(t218720, t218721, t218719); } t218719; }); ({ const Value t218723[] = {c2_86175}; invoke(t218722, NM(5), SITE(138557), t218723, uint32_t(1)); }); });
}
(void)({ const bool t218724 = true; set(self, NM(1765), Value(t218724), SITE(138558)); t218724; });
(void)({ const Value t218725 = add(get(self, NM(93), SITE(138559)), Value(6.0)); set(self, NM(3341), t218725, SITE(138560)); t218725; });
}
 catch (Thrown& t218706) { t218708 = true; t218707 = t218706.v; } if (t218708) { Value e_86176 = t218707;
(void)({ const Value t218726 = global(NM(2151), SITE(138561)); ({ const Value t218727[] = {TX(13491), e_86176}; invoke(t218726, NM(58), SITE(138562), t218727, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w14885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133041
Value w14891(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_86177 = c.fn->held_()[0];  Value x_86180 = c[0]; 
if (!truthy(x_86180)) {
(void)({ const Value t218754 = get(self, NM(2744), SITE(138590)); ({ const Value t218755[] = {id_86177}; invoke(t218754, NM(471), SITE(138591), t218755, uint32_t(1)); }); });
}
return x_86180;
}
// at9 133305
Value w14918(const Call& c) { (void)c;     Value e_86273 = c[0]; Value r_86274 = restArgs(c, 1); 
return Value((truthy(({ const Value t219125 = r_86274; ({ const Value t219126[] = {get(e_86273, NM(348), SITE(138967))}; invoke(t219125, NM(241), SITE(138968), t219126, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 133495
Value w15093(const Call& c) { (void)c;     Value e_86454 = c[0]; 
return Value((((equal(get(e_86454, NM(392), SITE(139587)), TX(138)) || equal(get(e_86454, NM(392), SITE(139588)), TX(1394))) || equal(get(e_86454, NM(392), SITE(139589)), TX(1639))) ? 0.8 : 0.0));
}
// function 133512
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value e_86472 = c[0]; 
return Value((({ double t220546 = ({ Value t220545 = ({ const Value t220543 = get(e_86472, NM(1582), SITE(139641)); truthy(t220543) ? t220543 : ({ const Value t220542[] = {e_86472, TX(1879)}; call(G.at9_3983, undefined, t220542, uint32_t(2)); }); }); (num(t220545) * num(({ const Value t220544[] = {get(e_86472, NM(237), SITE(139642)), Value(1.0), Value(4.0)}; call(G.up3_3981, undefined, t220544, uint32_t(3)); }))); }); (t220546 * double(less(get(e_86472, NM(70), SITE(139643)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133539
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value e_86492 = c[0]; 
return Value(({ Value t220580 = get(e_86492, NM(816), SITE(139664)); (num(t220580) * num(({ const Value t220578 = ({ const Value t220577[] = {Value(14.5), Value(21.5)}; call(G.run6_4000, undefined, t220577, uint32_t(2)); }); ({ const Value t220579[] = {e_86492}; call(t220578, undefined, t220579, uint32_t(1)); }); }))); }));
}
// function 133655
Value w15194(const Call& c) { (void)c;     Value e_86563 = c[0]; 
return Value(({ Value t220977 = ({ Value t220974 = ({ Value t220973 = get(e_86563, NM(292), SITE(139859)); add(t220973, Value((0.7 * num(get(e_86563, NM(3417), SITE(139860)))))); }); add(t220974, Value((0.5 * num(get(e_86563, NM(3416), SITE(139861)))))); }); (num(t220977) * (truthy(({ const Value t220975 = e_86563; ({ const Value t220976[] = {TX(97)}; invoke(t220975, NM(6), SITE(139862), t220976, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 134602
Value w15394(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_87065 = c[0]; 
return ({ const Value t223185 = self; ({ const Value t223186[] = {k2_87065}; invoke(t223185, NM(3440), SITE(141686), t223186, uint32_t(1)); }); });
}
// function 135426
Value w15479(const Call& c) { (void)c;   Box* r_87396 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_87431 = c[0]; Value n3_87432 = c[1]; 
double y_87433 = 0.0;
{ double i_87434 = 0.0;
for (; less(Value(i_87434), n3_87432, 0); (i_87434 = (i_87434 + 1.0))) {
(void)({ double t224430 = i_87434; ({ const double t224429 = (y_87433 = ({ double t224428 = y_87433; (t224428 + (0.32 * ({ double t224427 = f15474(r_87396); (t224427 - y_87433); }))); })); put(x_87431, Value(t224430), Value(t224429)); t224429; }); });
} }
return undefined;
}
// turn 135593
Value w15491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t224617 = c[0]; if (t224617.undef()) t224617 = Value(0.25); Value s2_87485 = t224617; 
if (truthy(({ const Value t224619 = get(self, NM(892), SITE(143077)); !truthy(t224619) ? t224619 : Value(({ Value t224618 = get(self, NM(3377), SITE(143078)); equal(t224618, get(get(self, NM(155), SITE(143079)), NM(3377), SITE(143080))); })); }))) {
{ try {
(void)({ const Value t224621 = get(get(self, NM(892), SITE(143081)), NM(590), SITE(143082)); ({ const Value t224622[] = {({ const Value t224623 = self; invoke(t224623, NM(590), SITE(143083), nullptr, uint32_t(0)); }), get(get(self, NM(3377), SITE(143084)), NM(3378), SITE(143085)), s2_87485}; invoke(t224621, NM(3380), SITE(143086), t224622, uint32_t(3)); }); });
(void)({ const Value t224624 = get(get(self, NM(310), SITE(143087)), NM(3398), SITE(143088)); ({ const Value t224625[] = {element(({ Value t224626 = G.PLACE2_4034; element(t224626, get(self, NM(692), SITE(143089))); }), 1.0), get(get(self, NM(3377), SITE(143090)), NM(3378), SITE(143091)), Value((num(s2_87485) / 3.0))}; invoke(t224624, NM(3380), SITE(143092), t224625, uint32_t(3)); }); });
}
 catch (Thrown& t224620) { (void)t224620; 
} }
}
return undefined;
}
// at11 135793
Value f15515(Value f3_87562) { 
return ({ const Value t224865[] = {add(TX(13625), f3_87562), TX(12613)}; construct(global(NM(3011), SITE(143335)), t224865, uint32_t(2)); });
}
// event 138202
Value w15741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_88645 = c[0]; Value a2_88646 = c[1]; Value b_88647 = c[2]; 
(void)({ const Value t228056 = get(self, NM(2108), SITE(146286)); ({ const Value t228057[] = {e_88645, a2_88646, b_88647}; invoke(t228056, NM(1899), SITE(146287), t228057, uint32_t(3)); }); });
(void)({ const Value t228058 = get(self, NM(1302), SITE(146288)); ({ const Value t228059[] = {e_88645, a2_88646, b_88647}; invoke(t228058, NM(1899), SITE(146289), t228059, uint32_t(3)); }); });
return undefined;
}
// side7 138456
Value f15761(Value n3_88771) { 
return ({ Value t228514; t228514 = ({ const Value t228517 = ({ const Value t228515 = global(NM(30), SITE(146907)); ({ const Value t228516[] = {n3_88771}; invoke(t228515, NM(2231), SITE(146908), t228516, uint32_t(1)); }); }); if (t228517.none()) goto L228513; invoke(t228517, NM(36), SITE(146909), nullptr, uint32_t(0)); }); L228513: t228514; });
}
// function 138677
Value w15791(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88894 = c[0]; 
if ((equal(get(e_88894, NM(3565), SITE(147322)), null) || equal(get(e_88894, NM(3566), SITE(147323)), null))) {
return undefined;
}
(void)({ const Value t228859 = TX(2241); set(self, NM(494), t228859, SITE(147324)); t228859; });
(void)({ const Value t228860 = self; ({ const Value t228861[] = {Value(({ Value t228867 = get(e_88894, NM(3565), SITE(147325)); Value t228868 = get(e_88894, NM(3566), SITE(147326)); f4251(t228867, t228868, ({ const Value t228866 = ({ const Value t228865 = ({ Value t228863; t228863 = ({ const Value t228864 = get(global(NM(1845), SITE(147327)), NM(3567), SITE(147328)); if (t228864.none()) goto L228862; get(t228864, NM(3131), SITE(147329)); }); L228862: t228863; }); !t228865.none() ? t228865 : Value(Jmod(num(add(get(global(NM(2043), SITE(147330)), NM(3567), SITE(147331)), Value(360.0))), 360.0)); }); !t228866.none() ? t228866 : Value(0.0); })); })), ({ const Value t228869 = global(NM(997), SITE(147332)); invoke(t228869, NM(907), SITE(147333), nullptr, uint32_t(0)); })}; invoke(t228860, NM(370), SITE(147334), t228861, uint32_t(2)); }); });
return undefined;
}
// axis 138978
Value w15824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88990 = c[0]; Value name_88991 = c[1]; Value dt_88992 = c[2]; 
Value v_88993 = ({ const Value t229205 = self; ({ const Value t229206[] = {p_88990, element(get(self, NM(41), SITE(147582)), name_88991)}; invoke(t229205, NM(1593), SITE(147583), t229206, uint32_t(2)); }); });
if ((less(v_88993, Value(0.02), 1) && less(v_88993, Value(0.98), 0))) {
(void)({ const bool t229207 = false; put(get(self, NM(3572), SITE(147584)), name_88991, Value(t229207)); t229207; });
}
(void)(v_88993 = ({ const Value t229208[] = {Value(({ double t229210 = ({ Value t229209 = v_88993; (num(t229209) - num(get(self, NM(1993), SITE(147585)))); }); (t229210 / (1.0 - (num(get(self, NM(1993), SITE(147586))) * 1.6))); }))}; call(G.clamp26_4131, undefined, t229208, uint32_t(1)); }));
if (truthy(element(get(self, NM(3572), SITE(147587)), name_88991))) {
{
Value old2_88994 = ({ const Value t229211 = element(get(self, NM(141), SITE(147588)), name_88991); truthy(t229211) ? t229211 : Value(0.0); }); double on13_88995 = (less(v_88993, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_88993 = Value((less(Value(on13_88995), old2_88994, 1) ? Jmin(1.0, num(add(old2_88994, Value((num(dt_88992) / 0.16))))) : Jmax(on13_88995, (num(old2_88994) - (num(dt_88992) / 0.09))))));
return v_88993;
}
}
return ({ const Value t229214 = ({ Value t229213 = listed({Value(std::sqrt(num(v_88993))), v_88993, Value(({ Value t229212 = v_88993; (num(t229212) * num(v_88993)); }))}); element(t229213, get(self, NM(456), SITE(147589))); }); !t229214.none() ? t229214 : v_88993; });
}
// on13 139101
bool f15841(Value i_89038, Value p_89030) { Globals& G = *now_; 
return (({ Value t229384 = ({ const Value t229383 = ({ Value t229381; t229381 = ({ const Value t229382 = element(get(p_89030, NM(2395), SITE(147766)), i_89038); if (t229382.none()) goto L229380; get(t229382, NM(470), SITE(147767)); }); L229380: t229381; }); truthy(t229383) ? t229383 : Value(0.0); }); less(t229384, Value(G.ON_4130), 1); }) || !!truthy(({ Value t229386; t229386 = ({ const Value t229387 = element(get(p_89030, NM(2395), SITE(147768)), i_89038); if (t229387.none()) goto L229385; get(t229387, NM(3549), SITE(147769)); }); L229385: t229386; })));
}
// function 139120
Value w15843(const Call& c) { (void)c;      
return undefined;
}
// function 139845
Value w15867(const Call& c) { (void)c;     Value x_89105 = c[0]; Value y_89106 = c[1]; 
return add(x_89105, y_89106);
}
// ollieDoes 139995
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value i_89162 = c[0]; Value part_89163 = c[1]; 
return Value(((equal(part_89163, TX(235)) || equal(part_89163, TX(2734))) || (less(get(element(G.CARS3_4161, i_89162), NM(368), SITE(147945)), Value(1996.0), 0) && !equal(part_89163, TX(2575)))));
}
// asked3 140356
Value w15980(const Call& c) { (void)c;     Value s2_89322 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t229950 = get(s2_89322, NM(1944), SITE(148162)); truthy(t229950) ? t229950 : Value(0.0); }))))));
}
// rent 141474
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89634 = c[0]; Value k_89635 = c[1]; Value cover3_89636 = c[2]; 
(void)({ const Value t231085[] = {s2_89634}; call(G.free2_4308, undefined, t231085, uint32_t(1)); });
Value h4_89637 = ({ Value t231086 = get(s2_89634, NM(1896), SITE(149014)); element(t231086, num(k_89635)); });
(void)({ const Value t231087[] = {({ const Value t231089 = ({ const Value t231088 = h4_89637; !truthy(t231088) ? t231088 : Value(!truthy(get(s2_89634, NM(1890), SITE(149015)))); }); !truthy(t231089) ? t231089 : Value(!truthy(get(s2_89634, NM(1889), SITE(149016)))); }), TX(13955)}; call(G.need2_4307, undefined, t231087, uint32_t(2)); });
Value p_89638 = ({ Value t231091 = get(h4_89637, NM(223), SITE(149017)); add(t231091, (truthy(num(cover3_89636)) ? ({ const Value t231090[] = {Value((num(get(h4_89637, NM(223), SITE(149018))) * 0.45))}; call(G.round52_4151, undefined, t231090, uint32_t(1)); }) : Value(0.0))); }); double dep_89639 = (truthy(({ const Value t231093 = get(h4_89637, NM(78), SITE(149019)); !truthy(t231093) ? t231093 : Value(less(get(({ Value t231092 = G.CARS3_4161; element(t231092, get(h4_89637, NM(78), SITE(149020))); }), NM(1878), SITE(149021)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t231094[] = {s2_89634, add(p_89638, Value(dep_89639))}; call(G.cash_4310, undefined, t231094, uint32_t(2)); });
(void)({ const Value t231095[] = {Value(((!truthy(get(get(s2_89634, NM(1815), SITE(149022)), NM(3628), SITE(149023))) || ({ Value t231097 = get(get(s2_89634, NM(1815), SITE(149024)), NM(3628), SITE(149025)); less(t231097, ({ const Value t231096[] = {s2_89634}; call(G.stamp2_4243, undefined, t231096, uint32_t(1)); }), 2); })) || less(get(({ Value t231098 = G.CARS3_4161; element(t231098, get(h4_89637, NM(78), SITE(149026))); }), NM(1878), SITE(149027)), Value(20000.0), 0))), TX(14082)}; call(G.need2_4307, undefined, t231095, uint32_t(2)); });
(void)f4391(s2_89634, Value((-num(p_89638))), TX(3040));
Value car3_89640 = f4393(s2_89634, get(h4_89637, NM(78), SITE(149028)), Value(0.12));
(void)({ const Value t231099 = Value(array()); set(car3_89640, NM(1801), t231099, SITE(149029)); t231099; });
(void)({ const Value t231101 = made(SHAPE(671), {get(({ Value t231100 = G.CARS3_4161; element(t231100, get(h4_89637, NM(78), SITE(149030))); }), NM(1115), SITE(149031)), Value(90.0)}); set(car3_89640, NM(1824), t231101, SITE(149032)); t231101; });
(void)({ const Value t231102 = made(SHAPE(675), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_89640, NM(1915), t231102, SITE(149033)); t231102; });
(void)({ const bool t231103 = true; set(car3_89640, NM(1842), Value(t231103), SITE(149034)); t231103; });
(void)({ const Value t231105 = (truthy(num(cover3_89636)) ? ({ const Value t231104[] = {Value((num(get(h4_89637, NM(1891), SITE(149035))) * 0.3))}; call(G.round52_4151, undefined, t231104, uint32_t(1)); }) : get(h4_89637, NM(1891), SITE(149036))); set(car3_89640, NM(1891), t231105, SITE(149037)); t231105; });
(void)({ const Value t231106 = car3_89640; set(s2_89634, NM(1890), t231106, SITE(149038)); t231106; });
(void)({ const Value t231107 = Value(array()); set(s2_89634, NM(1896), t231107, SITE(149039)); t231107; });
return undefined;
}
// enter 141492
Value w16155(const Call& c) { (void)c;     Value s2_89641 = c[0]; Value key7_89642 = c[1]; Value ref_89643 = c[2]; Value t231108 = c[3]; if (t231108.undef()) t231108 = Value(0.0); Value cover3_89644 = t231108; 
(void)f4491(s2_89641, key7_89642, ref_89643, num(cover3_89644));
return undefined;
}
// otherBuilder 141818
Value w16196(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89724 = c[0]; Value car3_89725 = c[1]; 
double mine4_89726 = f4396(car3_89725, undefined, undefined); Value near11_89727 = ({ const Value t231300 = ({ Arr* t231299 = array(10); spread(t231299, get(get(G.GROUPS2_4189, NM(1883), SITE(149224)), NM(1363), SITE(149225))); t231299->push(Value(0.0)); t231299->push(Value(1.0)); t231299->push(Value(6.0)); t231299->push(Value(7.0)); t231299->push(Value(9.0)); t231299->push(Value(10.0)); t231299->push(Value(11.0)); t231299->push(Value(21.0)); t231299->push(Value(22.0)); Value{t231299}; }); ({ const Value t231301[] = {Value(function(w16197, "", 1, {Value(mine4_89726)}, 2))}; invoke(t231300, NM(4), SITE(149226), t231301, uint32_t(1)); }); }); Value i_89728 = ({ const Value t231302[] = {s2_89724, (truthy(lengthOf(near11_89727, SITE(149228))) ? near11_89727 : listed({get(car3_89725, NM(78), SITE(149227))}))}; call(G.pick4_4155, undefined, t231302, uint32_t(2)); });
return made(SHAPE(707), {i_89728, ({ const Value t231303[] = {Value(({ double t231305 = (mine4_89726 * num(({ const Value t231304[] = {s2_89724, Value(0.965), Value(1.05)}; call(G.between5_4156, undefined, t231304, uint32_t(3)); }))); (t231305 / num(element(get(element(G.T3_4166, i_89728), NM(1774), SITE(149229)), 2.0))); }))}; call(G.r3_4148, undefined, t231303, uint32_t(1)); })});
}
// function 142794
Value w16340(const Call& c) { Globals& G = *now_; (void)c;     Value f3_90019 = c[0]; 
return get(element(G.FAULTS_4177, f3_90019), NM(99), SITE(150532));
}
// function 142824
Value w16360(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90048 = c[0]; 
return (G.LANDS5_4368 = ({ const Value t232612 = get(m3_90048, NM(3635), SITE(150622)); truthy(t232612) ? t232612 : Value(array()); }));
}
// function 143665
Value w16437(const Call& c) { (void)c;     Value p2_90224 = c[0]; 
(void)({ const Value t233104 = p2_90224; ({ const Value t233105[] = {Value((-0.37)), Value((-0.28)), Value(function(w16438, "", 1, {}, 2))}; invoke(t233104, NM(404), SITE(151299), t233105, uint32_t(3)); }); });
(void)({ const Value t233106 = p2_90224; ({ const Value t233107[] = {Value(0.0), Value(0.0), Value(0.012), TX(2455)}; invoke(t233106, NM(80), SITE(151300), t233107, uint32_t(4)); }); });
return undefined;
}
// function 143915
Value w16491(const Call& c) { (void)c;     Value q2_90374 = c[0]; 
return Value((num(q2_90374) / 100.0));
}
// act 144366
Value w16561(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6076;
}
// fits 144553
Value w16600(const Call& c) { (void)c;     Value G14_90573 = c[0]; 
return get(G14_90573, NM(898), SITE(152071));
}
// function 144970
Value w16623(const Call& c) { (void)c;     Value p2_90657 = c[0]; 
(void)({ const Value t234179 = p2_90657; ({ const Value t234180[] = {TX(14701), TX(3705), TX(14702), Value(0.014)}; invoke(t234179, NM(755), SITE(152223), t234180, uint32_t(4)); }); });
(void)({ const Value t234181 = p2_90657; ({ const Value t234182[] = {TX(14703), Value(0.0), TX(3705), Value(0.05)}; invoke(t234181, NM(755), SITE(152224), t234182, uint32_t(4)); }); });
(void)({ const Value t234183 = p2_90657; ({ const Value t234184[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(14704), Value(1.0)}; invoke(t234183, NM(97), SITE(152225), t234184, uint32_t(6)); }); });
(void)({ const Value t234185 = p2_90657; ({ const Value t234186[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2275)}; invoke(t234185, NM(97), SITE(152226), t234186, uint32_t(5)); }); });
(void)({ const Value t234187 = p2_90657; ({ const Value t234188[] = {TX(14705), Value((-0.19)), Value(0.012), Value(0.024), TX(14706)}; invoke(t234187, NM(93), SITE(152227), t234188, uint32_t(5)); }); });
(void)({ const Value t234189 = p2_90657; ({ const Value t234190[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(14707), Value(1.0), Value(0.01)}; invoke(t234189, NM(97), SITE(152228), t234190, uint32_t(7)); }); });
(void)({ const Value t234191 = p2_90657; ({ const Value t234192[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3701)}; invoke(t234191, NM(97), SITE(152229), t234192, uint32_t(5)); }); });
(void)({ const Value t234193 = p2_90657; ({ const Value t234194[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(3714)}; invoke(t234193, NM(97), SITE(152230), t234194, uint32_t(5)); }); });
(void)({ const Value t234195 = p2_90657; ({ const Value t234196[] = {Value(0.13), Value(0.035), Value(0.012), TX(2431)}; invoke(t234195, NM(80), SITE(152231), t234196, uint32_t(4)); }); });
(void)({ const Value t234197 = p2_90657; ({ const Value t234198[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2275), TX(3781), Value(0.008)}; invoke(t234197, NM(97), SITE(152232), t234198, uint32_t(7)); }); });
(void)({ const Value t234199 = p2_90657; ({ const Value t234200[] = {TX(7698), Value(0.055), Value(0.158), Value(0.016), TX(3537)}; invoke(t234199, NM(93), SITE(152233), t234200, uint32_t(5)); }); });
return undefined;
}
// stands3 145040
Value w16632(const Call& c) { Globals& G = *now_; (void)c;     Value p_90687 = c[0]; Value G14_90688 = c[1]; Value up6_90689 = c[2]; Value a2_90690 = c[3]; 
Value deck3_90691 = ({ Value t234291; t234291 = ({ const Value t234292 = a2_90690; if (t234292.none()) goto L234290; get(t234292, NM(1152), SITE(152279)); }); L234290: t234291; });
if (truthy(({ const Value t234295 = ({ const Value t234294 = ({ const Value t234293[] = {G14_90688}; call(G.fits_4461, undefined, t234293, uint32_t(1)); }); !truthy(t234294) ? t234294 : Value(!equal(deck3_90691, ({ 0.0; undefined; }))); }); !truthy(t234295) ? t234295 : Value(((num(up6_90689) - num(deck3_90691)) > 0.04)); }))) {
for (Walk t234296(get(G14_90688, NM(2039), SITE(152280))); t234296.next();) { Value m3_90692 = t234296.now();
(void)({ const Value t234297 = p_90687; ({ const Value t234298[] = {m3_90692, deck3_90691, Value(function(w16633, "", 1, {up6_90689, deck3_90691, G14_90688}, 2))}; invoke(t234297, NM(404), SITE(152281), t234298, uint32_t(3)); }); });
}
} else {
if (equal(get(G14_90688, NM(9), SITE(152282)), TX(1209))) {
(void)({ const Value t234299 = p_90687; ({ const Value t234300[] = {get(G14_90688, NM(1805), SITE(152283)), Value(0.0), Value(function(w16634, "", 1, {up6_90689, G14_90688}, 2))}; invoke(t234299, NM(404), SITE(152284), t234300, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t234301[] = {G14_90688}; call(G.fits_4461, undefined, t234301, uint32_t(1)); }))) {
for (Walk t234302(get(G14_90688, NM(2039), SITE(152285))); t234302.next();) { Value m3_90696 = t234302.now();
(void)({ const Value t234303 = p_90687; ({ const Value t234304[] = {m3_90696, Value(0.0), Value(function(w16635, "", 1, {up6_90689, G14_90688}, 2))}; invoke(t234303, NM(404), SITE(152286), t234304, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 145144
Value w16648(const Call& c) { (void)c;   const Value o_90732 = c.fn->held_()[0]; const double a2_90733 = num(c.fn->held_()[1]);  Value p_90734 = c[0]; 
return ({ const Value t234407 = p_90734; ({ const Value t234408[] = {Value(0.0), Value(0.0), Value(function(w16649, "", 1, {o_90732}, 2)), Value(a2_90733)}; invoke(t234407, NM(404), SITE(152374), t234408, uint32_t(4)); }); });
}
// block4 145227
Value w16672(const Call& c) { Globals& G = *now_; (void)c;     Value p_90782 = c[0]; Value c2_90783 = c[1]; Value x_90784 = c[2]; Value hook_90785 = c[3]; Value t234521 = c[4]; if (t234521.undef()) t234521 = Value(0.0); Value a2_90786 = t234521; Value t234522 = c[5]; if (t234522.undef()) t234522 = Value(0.0); Value t_90787 = t234522; Value t234523 = c[6]; if (t234523.undef()) t234523 = Value(0.0); Value pull2_90788 = t234523; Value t234524 = c[7]; if (t234524.undef()) t234524 = Value(1.0); Value side7_90789 = t234524; 
return ({ const Value t234525 = p_90782; ({ const Value t234526[] = {({ const Value t234527 = c2_90783; ({ const Value t234528[] = {x_90784}; invoke(t234527, NM(76), SITE(152496), t234528, uint32_t(1)); }); }), Value(({ Value t234530 = get(get(c2_90783, NM(2067), SITE(152497)), NM(33), SITE(152498)); (num(t234530) - ({ double t234529 = G.BEAM2_4453; (t234529 * num(get(get(c2_90783, NM(2067), SITE(152499)), NM(107), SITE(152500)))); })); })), Value(function(w16673, "", 1, {hook_90785, a2_90786, t_90787, pull2_90788, side7_90789}, 2))}; invoke(t234525, NM(6), SITE(152501), t234526, uint32_t(3)); }); });
}
// shaft 146340
Value w16861(const Call& c) { (void)c;     Value p_91162 = c[0]; 
(void)({ const Value t235571 = p_91162; ({ const Value t235572[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3743)}; invoke(t235571, NM(97), SITE(153271), t235572, uint32_t(5)); }); });
(void)({ const double t235573 = 0.03; set(get(p_91162, NM(0), SITE(153272)), NM(135), Value(t235573), SITE(153273)); t235573; });
{ Box* n3_91163 = box(Value(0.0));
for (bool t235574 = false;; t235574 = true) { if (t235574) { n3_91163 = box(n3_91163->v); (n3_91163->v = Value((num(n3_91163->v) + 1.0)));
 } if (!less(n3_91163->v, Value(9.0), 0)) break;
(void)({ const Value t235575 = p_91162; ({ const Value t235576[] = {Value((0.045 + (num(n3_91163->v) * 0.031))), Value(0.13), Value(function(w16862, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91163), 0)}, 2)), Value(0.5)}; invoke(t235575, NM(404), SITE(153274), t235576, uint32_t(4)); }); });
} }
(void)({ const Value t235577 = p_91162; ({ const Value t235578[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(14874), Value(0.006)}; invoke(t235577, NM(156), SITE(153275), t235578, uint32_t(3)); }); });
for (Walk t235579(listed({Value(0.03), Value(0.31)})); t235579.next();) { Value a2_91165 = t235579.now();
(void)({ const Value t235580 = p_91162; ({ const Value t235581[] = {a2_91165, Value(0.13), Value(0.026), TX(2396)}; invoke(t235580, NM(80), SITE(153276), t235581, uint32_t(4)); }); });
}
for (Walk t235582(listed({Value(0.08), Value(0.26)})); t235582.next();) { Value a2_91166 = t235582.now();
(void)({ const Value t235583 = p_91162; ({ const Value t235584[] = {listed({listed({a2_91166, Value(0.02)}), listed({a2_91166, Value(0.11)})}), TX(3944), Value(0.008)}; invoke(t235583, NM(156), SITE(153277), t235584, uint32_t(3)); }); });
}
(void)({ const Value t235585 = p_91162; ({ const Value t235586[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(3942), Value(1.0), Value(0.004)}; invoke(t235585, NM(97), SITE(153278), t235586, uint32_t(7)); }); });
(void)({ const Value t235587 = p_91162; ({ const Value t235588[] = {TX(14875), Value(0.17), Value(0.064), Value(0.023), TX(4025)}; invoke(t235587, NM(93), SITE(153279), t235588, uint32_t(5)); }); });
(void)({ const Value t235589 = p_91162; ({ const Value t235590[] = {TX(14876), Value(0.17), Value(0.036), Value(0.023), TX(4025)}; invoke(t235589, NM(93), SITE(153280), t235590, uint32_t(5)); }); });
return undefined;
}
// at 146945
Value w16917(const Call& c) { (void)c;   const Value a2_91298 = c.fn->held_()[0];  Value t_91302 = c[0]; 
Value q2_91303 = ({ const Value t235941 = a2_91298; ({ const Value t235942[] = {t_91302}; invoke(t235941, NM(6), SITE(153575), t235942, uint32_t(1)); }); });
for (Walk t235943(({ const Value t235944 = get(q2_91303, NM(2050), SITE(153576)); truthy(t235944) ? t235944 : Value(array()); })); t235943.next();) { Value m3_91304 = t235943.now();
{
if ((equal(get(m3_91304, NM(877), SITE(153577)), TX(3063)) || equal(get(m3_91304, NM(877), SITE(153578)), TX(925)))) {
(void)({ const Value t235945 = TX(4053); set(m3_91304, NM(877), t235945, SITE(153579)); t235945; });
}
}
}
return q2_91303;
}
// function 147381
Value w16999(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91498 = c[0]; 
return ({ const Value t236614[] = {p3_91498, Value(1.0)}; call(G.lying2_3723, undefined, t236614, uint32_t(2)); });
}
// at 149153
Value w17144(const Call& c) { Globals& G = *now_; (void)c;   const double hole3_91899 = num(c.fn->held_()[0]); const Value a2_91898 = c.fn->held_()[1];  Value t_91904 = c[0]; 
Value pose3_91905 = (less(t_91904, Value(4.0), 0) ? ({ const Value t237367[] = {Value((num(t_91904) / 4.0))}; call(G.clamp40_4663, undefined, t237367, uint32_t(1)); }) : Value((less(t_91904, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t237368[] = {Value(((num(t_91904) - 7.0) / 5.0))}; call(G.clamp40_4663, undefined, t237368, uint32_t(1)); })))))); Value x_91906 = ({ const Value t237369[] = {Value(hole3_91899), a2_91898, pose3_91905}; call(G.mix28_4664, undefined, t237369, uint32_t(3)); }); bool run9_91907 = ((less(t_91904, Value(4.0), 0) && (Jmod(num(t_91904), 1.4) < 1.0)) || less(t_91904, Value(7.0), 1));
return made(SHAPE(2384), {made(SHAPE(2385), {({ const Value t237370[] = {t_91904, Value(3.4), Value(10.0)}; call(G.on9_4668, undefined, t237370, uint32_t(3)); }), ({ const Value t237371[] = {t_91904, Value(6.4), Value(7.6)}; call(G.on9_4668, undefined, t237371, uint32_t(3)); })}), listed({Value(function(w17145, "", 1, {t_91904, a2_91898, x_91906, Value(run9_91907)}, 2))})});
}
// function 149261
Value w17177(const Call& c) { (void)c;     Value p2_91993 = c[0]; 
return ({ const Value t237584 = p2_91993; ({ const Value t237585[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237584, NM(281), SITE(154615), t237585, uint32_t(3)); }); });
}
// function 149534
Value w17271(const Call& c) { (void)c;   Box* s2_92220 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_92220->v = Value(Jmod((num(s2_92220->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 149686
Value w17287(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_92252 = c.fn->held_()[0];  Value k_92255 = c[0]; 
return ({ const Value t238264 = ({ const Value t238262 = self; ({ const Value t238263[] = {k_92255}; invoke(t238262, NM(10), SITE(155175), t238263, uint32_t(1)); }); }); !truthy(t238264) ? t238264 : Value(!equal(k_92255, element(get(self, NM(1276), SITE(155176)), id_92252))); });
}
// function 149983
Value w17313(const Call& c) { (void)c;   const Value c2_92322 = c.fn->held_()[0]; const Value b_92339 = c.fn->held_()[1];  Value ok2_92340 = c[0]; Value no_92341 = c[1]; 
Value p_92342 = ({ const Value t238553 = c2_92322; ({ const Value t238554[] = {b_92339, ok2_92340, no_92341}; invoke(t238553, NM(3399), SITE(155441), t238554, uint32_t(3)); }); });
(void)({ Value t238556; t238556 = ({ const Value t238557 = p_92342; if (t238557.none()) goto L238555; const Value t238558 = get(t238557, NM(1224), SITE(155442)); if (t238558.none()) goto L238555; ({ const Value t238559[] = {ok2_92340, no_92341}; call(t238558, t238557, t238559, uint32_t(2)); }); }); L238555: t238556; });
return undefined;
}
// act 150319
Value w17353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92464 = c[0]; Value t239013 = c[1]; if (t239013.undef()) t239013 = Value(object()); Value o_92465 = t239013; 
if (((equal(id_92464, TX(3897)) && equal(get(self, NM(392), SITE(155876)), TX(2708))) && !truthy(({ const Value t239014 = Value(toStr(get(get(self, NM(524), SITE(155877)), NM(990), SITE(155878)))); ({ const Value t239015[] = {TX(4177)}; invoke(t239014, NM(325), SITE(155879), t239015, uint32_t(1)); }); })))) {
(void)({ Value t239019 = get(self, NM(2343), SITE(155886)); ({ const Value t239018 = made(SHAPE(2423), {get(get(self, NM(524), SITE(155880)), NM(78), SITE(155881)), ({ const Value t239016 = get(get(self, NM(524), SITE(155882)), NM(990), SITE(155883)); truthy(t239016) ? t239016 : Value(0.0); }), ({ const Value t239017 = get(get(self, NM(524), SITE(155884)), NM(1311), SITE(155885)); truthy(t239017) ? t239017 : Value(0.0); })}); set(t239019, NM(454), t239018, SITE(155887)); t239018; }); });
}
Value go4_92466 = Value(function(w17354, "go4", 0, {o_92465, self}, 2));
if ((!truthy(get(self, NM(2229), SITE(155888))) || !truthy(get(self, NM(392), SITE(155889))))) {
{
(void)call(go4_92466, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_92467 = f5241(id_92464, ({ Obj* t239020 = object(7); t239020->put(NM(398), get(self, NM(398), SITE(155890))); t239020->put(NM(877), ({ const Value t239021[] = {get(self, NM(392), SITE(155891))}; call(G.HOST_4713, undefined, t239021, uint32_t(1)); })); t239020->put(NM(392), get(self, NM(392), SITE(155892))); t239020->put(NM(1322), ({ const Value t239022[] = {get(self, NM(392), SITE(155893))}; call(G.VOICE3_4714, undefined, t239022, uint32_t(1)); })); t239020->put(NM(524), get(self, NM(524), SITE(155894))); t239020->put(NM(990), ({ const Value t239023 = get(get(self, NM(524), SITE(155895)), NM(990), SITE(155896)); truthy(t239023) ? t239023 : Value(0.0); })); copyInto(t239020, o_92465); Value{t239020}; })); Value week2_92468 = ({ const Value t239024 = get(get(self, NM(524), SITE(155897)), NM(1311), SITE(155898)); truthy(t239024) ? t239024 : Value(0.0); }); bool again3_92469 = equal(({ Value t239027 = ({ const Value t239026 = get(self, NM(2343), SITE(155901)); Value t239025 = get(t239026, NM(3716), SITE(155899)); if (!truthy(t239025)) { t239025 = Value(object()); set(t239026, NM(3716), t239025, SITE(155900)); } t239025; }); element(t239027, add(get(self, NM(392), SITE(155902)), id_92464)); }), week2_92468); bool short_92470 = (!truthy(get(a2_92467, NM(349), SITE(155903))) && (again3_92469 || equal(get(self, NM(2229), SITE(155904)), Value(1.0))));
(void)({ Value t239029 = get(get(self, NM(2343), SITE(155905)), NM(3716), SITE(155906)); ({ const Value t239028 = week2_92468; put(t239029, add(get(self, NM(392), SITE(155907)), id_92464), t239028); t239028; }); });
(void)({ const Value t239030 = self; invoke(t239030, NM(54), SITE(155908), nullptr, uint32_t(0)); });
(void)({ const Value t239031 = null; set(self, NM(1980), t239031, SITE(155909)); t239031; });
(void)({ const Value t239032 = null; set(self, NM(1904), t239032, SITE(155910)); t239032; });
(void)({ const Value t239033 = self; invoke(t239033, NM(508), SITE(155911), nullptr, uint32_t(0)); });
Value lines2_92471 = ({ const Value t239036 = ({ const Value t239034 = get(a2_92467, NM(205), SITE(155912)); ({ const Value t239035[] = {Value(function(w17355, "", 1, {self}, 2))}; invoke(t239034, NM(41), SITE(155913), t239035, uint32_t(1)); }); }); ({ const Value t239037[] = {Value(function(w17356, "", 1, {}, 2))}; invoke(t239036, NM(4), SITE(155914), t239037, uint32_t(1)); }); });
if ((equal(id_92464, TX(2565)) && equal(get(self, NM(392), SITE(155915)), TX(2710)))) {
(void)({ const Value t239038 = lines2_92471; ({ const Value t239039[] = {listed({Value(12.0), TX(925), TX(15119)})}; invoke(t239038, NM(5), SITE(155916), t239039, uint32_t(1)); }); });
}
if (truthy(get(o_92465, NM(522), SITE(155917)))) {
{
Value own8_92476 = ({ const Value t239040 = lines2_92471; ({ const Value t239041[] = {Value(function(w17357, "", 1, {self}, 2))}; invoke(t239040, NM(4), SITE(155918), t239041, uint32_t(1)); }); });
(void)({ const double t239042 = 0.0; set(lines2_92471, NM(7), Value(t239042), SITE(155919)); t239042; });
(void)({ const Value t239043 = lines2_92471; ({ Arr* t239044 = array(1); spread(t239044, own8_92476); const Value t239044r = invoke(t239043, NM(5), SITE(155920), t239044->a, uint32_t(t239044->n)); keep(t239044); t239044r; }); });
}
}
(void)({ const Value t239047 = ({ Obj* t239045 = object(9); copyInto(t239045, a2_92467); t239045->put(NM(522), get(o_92465, NM(522), SITE(155921))); t239045->put(NM(127), (short_92470 ? element(get(a2_92467, NM(1657), SITE(155922)), 0.0) : Value(0.0))); t239045->put(NM(479), (short_92470 ? element(get(a2_92467, NM(1657), SITE(155923)), 1.0) : get(a2_92467, NM(11), SITE(155924)))); t239045->put(NM(205), lines2_92471); t239045->put(NM(818), Value(0.0)); t239045->put(NM(886), go4_92466); t239045->put(NM(37), ({ const bool t239046 = equal(get(self, NM(392), SITE(155925)), TX(2708)); !t239046 ? Value(t239046) : get(o_92465, NM(37), SITE(155926)); })); t239045->put(NM(80), o_92465); Value{t239045}; }); set(self, NM(304), t239047, SITE(155927)); t239047; });
(void)({ Value t239049 = get(self, NM(304), SITE(155930)); ({ const Value t239048 = get(get(self, NM(304), SITE(155928)), NM(127), SITE(155929)); set(t239049, NM(818), t239048, SITE(155931)); t239048; }); });
if (truthy(({ const Value t239050 = get(a2_92467, NM(288), SITE(155932)); !truthy(t239050) ? t239050 : get(self, NM(418), SITE(155933)); }))) {
(void)({ const Value t239051 = global(NM(2), SITE(155934)); ({ const Value t239052[] = {get(self, NM(1305), SITE(155935)), ({ const Value t239053 = self; ({ const Value t239054[] = {get(self, NM(288), SITE(155936))}; invoke(t239053, NM(230), SITE(155937), t239054, uint32_t(1)); }); }), made(SHAPE(266), {Value(true)})}; invoke(t239051, NM(400), SITE(155938), t239052, uint32_t(3)); }); });
}
return get(self, NM(304), SITE(155939));
}
// function 150339
Value w17357(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_92477 = c[0]; 
return Value(({ Value t239066 = element(l_92477, 1.0); !equal(t239066, ({ const Value t239065[] = {get(self, NM(392), SITE(155948))}; call(G.HOST_4713, undefined, t239065, uint32_t(1)); })); }));
}
// function 150449
Value w17370(const Call& c) { (void)c;   const Value q2_92514 = c.fn->held_()[0]; const Value now3_92511 = c.fn->held_()[1];   
return Value(({ Value t239297 = element(q2_92514, 0.0); (num(t239297) - num(call(now3_92511, undefined, nullptr, uint32_t(0)))); }));
}
// function 150707
Value w17425(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_92604 = c.fn->held_()[0];  Value p2_92669 = c[0]; 
return f4708(p2_92669, get(self, NM(93), SITE(156795)), s2_92604);
}
// function 150951
Value w17473(const Call& c) { (void)c;   const Value room7_92804 = c.fn->held_()[0];  Value b_92805 = c[0]; 
return ({ const Value t240291 = b_92805; ({ const Value t240292[] = {TX(4461), Value(equal(get(get(b_92805, NM(2223), SITE(157168)), NM(392), SITE(157169)), room7_92804))}; invoke(t240291, NM(2216), SITE(157170), t240292, uint32_t(2)); }); });
}
// ring4 151541
Value w17563(const Call& c) { (void)c;     Value p_93038 = c[0]; Value x_93039 = c[1]; Value y_93040 = c[2]; Value d_93041 = c[3]; Value u_93042 = c[4]; 
(void)({ const Value t240774 = p_93038; ({ const Value t240775[] = {Value((num(x_93039) - 3.0)), Value((num(y_93040) - 1.3)), Value(6.0), Value(4.0), TX(2400), Value(0.0)}; invoke(t240774, NM(97), SITE(157582), t240775, uint32_t(6)); }); });
(void)({ const Value t240776 = p_93038; ({ const Value t240777[] = {x_93039, y_93040, Value(function(w17564, "", 1, {u_93042, d_93041}, 2))}; invoke(t240776, NM(404), SITE(157583), t240777, uint32_t(3)); }); });
return undefined;
}
// function 152477
Value w17704(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93576 = c.fn->held_()[0]; const Value p_93575 = c.fn->held_()[1];  Value s2_93579 = c[0]; Value n3_93580 = c[1]; 
Value o_93581 = ({ const Value t242178 = G.bank5_4826; ({ const Value t242179[] = {c2_93576, n3_93580}; invoke(t242178, NM(353), SITE(158438), t242179, uint32_t(2)); }); }); Value q2_93582 = ({ const Value t242180 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t242181[] = {Value(function(w17705, "", 2, {o_93581}, 2))}; invoke(t242180, NM(41), SITE(158439), t242181, uint32_t(1)); }); });
(void)({ const Value t242182 = p_93575; ({ const Value t242183[] = {s2_93579, Value(((-1.32) + (num(n3_93580) * 0.88))), Value(2.98), Value(0.72), glue({TX(2251), q2_93582, TX(74)})}; invoke(t242182, NM(93), SITE(158440), t242183, uint32_t(5)); }); });
if (less(o_93581, Value(0.01), 1)) {
(void)({ const Value t242184 = p_93575; ({ const Value t242185[] = {Value(((-1.32) + (num(n3_93580) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_93581)))}; invoke(t242184, NM(280), SITE(158441), t242185, uint32_t(5)); }); });
}
return undefined;
}
// plant 153154
Value w17767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243124 = self; needObject(t243124); Value x_93882 = get(t243124, NM(0), SITE(159374)); Value L2_93883 = get(t243124, NM(190), SITE(159375)); Value T4_93884 = get(t243124, NM(798), SITE(159376)); Value P14_93885 = get(L2_93883, NM(2493), SITE(159377)); Value r_93886 = get(L2_93883, NM(392), SITE(159378)); Value p_93887 = ({ const Value t243125[] = {x_93882, r_93886}; construct(G.Pen5_4830, t243125, uint32_t(2)); });
(void)({ const Value t243126 = p_93887; ({ const Value t243127[] = {Value(({ Value t243130 = ({ Value t243128 = get(P14_93885, NM(0), SITE(159379)); add(t243128, get(P14_93885, NM(32), SITE(159380))); }); (num(t243130) - (num(r_93886) * (({ Value t243129 = get(get(L2_93883, NM(2493), SITE(159381)), NM(32), SITE(159382)); less(t243129, Value((num(get(get(L2_93883, NM(2493), SITE(159383)), NM(155), SITE(159384))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t243132 = ({ Value t243131 = get(P14_93885, NM(33), SITE(159385)); add(t243131, get(P14_93885, NM(155), SITE(159386))); }); add(t243132, Value((num(r_93886) * 0.046))); }), Value(function(w17768, "", 1, {T4_93884}, 2))}; invoke(t243126, NM(6), SITE(159387), t243127, uint32_t(3)); }); });
return undefined;
}
// land 153329
Value f17796(double i_94033) { Globals& G = *now_; 
double s2_94034 = double(i32((i_94033 / 10.0)) | i32(0.0)); double q2_94035 = Jmod(i_94033, 10.0);
return ({ const Value t243464[] = {f17795(s2_94034), Value((num(element(G.LOTTIME_4828, s2_94034)) - 0.02)), Value(((q2_94035 + 1.0) / 10.0))}; call(G.mix35_4834, undefined, t243464, uint32_t(3)); });
}
// function 153612
Value w17847(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_94174 = c.fn->held_()[0];   
return Value((num(till2_94174) - num(get(self, NM(93), SITE(159775)))));
}
// function 154531
Value w17970(const Call& c) { (void)c;     Value p2_94748 = c[0]; 
(void)({ const Value t245143 = p2_94748; ({ const Value t245144[] = {TX(15731), TX(13015)}; invoke(t245143, NM(755), SITE(160627), t245144, uint32_t(2)); }); });
(void)({ const Value t245145 = p2_94748; ({ const Value t245146[] = {TX(15732), TX(4855)}; invoke(t245145, NM(755), SITE(160628), t245146, uint32_t(2)); }); });
(void)({ const Value t245147 = p2_94748; ({ const Value t245148[] = {Value(0.0), Value(0.21), Value(0.165), TX(2467)}; invoke(t245147, NM(80), SITE(160629), t245148, uint32_t(4)); }); });
{ double i_94749 = 0.0;
for (; (i_94749 < 5.0); (i_94749 = (i_94749 + 1.0))) {
(void)({ const Value t245150 = p2_94748; ({ const Value t245151[] = {Value((std::cos((i_94749 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_94749 * 1.26)) * 0.09))), Value(0.026), TX(1473), Value(0.0)}; invoke(t245150, NM(80), SITE(160630), t245151, uint32_t(5)); }); });
} }
return undefined;
}
// live 154747
Value w18002(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94810 = c.fn->held_()[0];  Value p_94818 = c[0]; Value t_94819 = c[1]; 
(void)({ const Value t245349 = p_94818; ({ const Value t245350[] = {Value(0.5), Value(0.02), Value(function(w18003, "", 1, {q2_94810}, 2))}; invoke(t245349, NM(404), SITE(160707), t245350, uint32_t(3)); }); });
(void)({ const Value t245351[] = {p_94818, Value(2.55), TX(2710), made(SHAPE(2505), {t_94819, (less(t_94819, Value(3.4), 0) ? TX(608) : TX(45)), Value((less(t_94819, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_4914, undefined, t245351, uint32_t(4)); });
(void)({ const Value t245352[] = {p_94818, Value(3.75), TX(2704), made(SHAPE(2506), {add(t_94819, Value(1.0)), Value((-1.0)), TX(47)})}; call(G.man2_4914, undefined, t245352, uint32_t(4)); });
return undefined;
}
// pcar 154883
Value w18029(const Call& c) { (void)c;     Value q2_94886 = c[0]; 
return made(SHAPE(2507), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4136), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(450), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(450), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(450), Value((-6.0)), Value(0.4)})}), Value(function(w18030, "back", 3, {}, 2)), Value(function(w18031, "live", 2, {q2_94886}, 0))});
}
// function 155031
Value w18052(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94948 = c[0]; 
(void)({ const Value t245658[] = {p3_94948, made(SHAPE(789), {TX(15790)})}; call(G.drum_3753, undefined, t245658, uint32_t(2)); });
(void)({ const Value t245659 = p3_94948; ({ const Value t245660[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(15791), G.INK21_4904, Value(0.01)}; invoke(t245659, NM(97), SITE(160841), t245660, uint32_t(7)); }); });
(void)({ const Value t245661 = p3_94948; ({ const Value t245662[] = {TX(15792), TX(13015), G.INK21_4904, Value(0.008)}; invoke(t245661, NM(755), SITE(160842), t245662, uint32_t(4)); }); });
(void)({ const Value t245663 = p3_94948; ({ const Value t245664[] = {Value(0.255), Value(0.465), Value(0.011), TX(15736), Value(0.0)}; invoke(t245663, NM(80), SITE(160843), t245664, uint32_t(5)); }); });
(void)({ const Value t245665 = p3_94948; ({ const Value t245666[] = {Value(0.325), Value(0.465), Value(0.011), TX(15736), Value(0.0)}; invoke(t245665, NM(80), SITE(160844), t245666, uint32_t(5)); }); });
(void)({ const Value t245667 = p3_94948; ({ const Value t245668[] = {Value(0.29), Value(0.37), Value(0.014), TX(2480), Value(0.0)}; invoke(t245667, NM(80), SITE(160845), t245668, uint32_t(5)); }); });
return undefined;
}
// function 155517
Value w18137(const Call& c) { Globals& G = *now_; (void)c;   const double H5_95152 = num(c.fn->held_()[0]);  Value p3_95164 = c[0]; 
(void)({ const Value t246330 = p3_95164; ({ const Value t246331[] = {TX(15890), Value(0.078), Value((H5_95152 - 0.05)), Value(0.019), TX(15889)}; invoke(t246330, NM(93), SITE(161069), t246331, uint32_t(5)); }); });
(void)({ const Value t246332 = p3_95164; ({ const Value t246333[] = {Value(0.078), Value(0.245), Value(function(w18138, "", 1, {}, 2)), Value(0.12)}; invoke(t246332, NM(404), SITE(161070), t246333, uint32_t(4)); }); });
(void)({ const Value t246334[] = {p3_95164, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines_4936, undefined, t246334, uint32_t(5)); });
(void)({ const Value t246335 = p3_95164; ({ const Value t246336[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(15891), TX(15892), Value(0.0), Value(0.0025)}; invoke(t246335, NM(97), SITE(161071), t246336, uint32_t(8)); }); });
(void)({ const Value t246337 = p3_95164; ({ const Value t246338[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(15893), Value(0.002)}; invoke(t246337, NM(571), SITE(161072), t246338, uint32_t(4)); }); });
(void)({ const Value t246339 = p3_95164; ({ const Value t246340[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(15894), Value(0.002)}; invoke(t246339, NM(156), SITE(161073), t246340, uint32_t(3)); }); });
(void)({ const Value t246341 = p3_95164; ({ const Value t246342[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(15894), Value(0.002)}; invoke(t246341, NM(156), SITE(161074), t246342, uint32_t(3)); }); });
(void)({ const Value t246343 = p3_95164; ({ const Value t246344[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(15891), Value(0.0)}; invoke(t246343, NM(97), SITE(161075), t246344, uint32_t(6)); }); });
(void)({ const Value t246345 = p3_95164; ({ const Value t246346[] = {TX(15895), Value(0.285), Value(0.192), Value(0.026), TX(15896), TX(34), Value(500.0)}; invoke(t246345, NM(93), SITE(161076), t246346, uint32_t(7)); }); });
(void)({ const Value t246347[] = {p3_95164, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines_4936, undefined, t246347, uint32_t(5)); });
(void)({ const Value t246348 = p3_95164; ({ const Value t246349[] = {TX(15897), Value(0.285), Value((H5_95152 - 0.05)), Value(0.024), TX(15889)}; invoke(t246348, NM(93), SITE(161077), t246349, uint32_t(5)); }); });
(void)({ const Value t246350 = p3_95164; ({ const Value t246351[] = {TX(15898), Value(0.463), Value((H5_95152 - 0.05)), Value(0.019), TX(15889)}; invoke(t246350, NM(93), SITE(161078), t246351, uint32_t(5)); }); });
(void)({ const Value t246352 = p3_95164; ({ const Value t246353[] = {TX(15899), Value(0.0), TX(15900), Value(0.004)}; invoke(t246352, NM(755), SITE(161079), t246353, uint32_t(4)); }); });
{ double i_95167 = 0.0;
for (; (i_95167 < 19.0); (i_95167 = (i_95167 + 1.0))) {
{
(void)({ const Value t246355 = p3_95164; ({ const Value t246356[] = {Value(0.42), Value((0.28 - (i_95167 * 0.0125))), Value(0.03), Value(0.0045), TX(15901), Value(0.0)}; invoke(t246355, NM(97), SITE(161080), t246356, uint32_t(6)); }); });
(void)({ const Value t246357 = p3_95164; ({ const Value t246358[] = {Value(0.462), Value((0.28 - (i_95167 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_95167, 2.0)) ? TX(15902) : TX(15903)), Value(0.0)}; invoke(t246357, NM(97), SITE(161081), t246358, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 155749
Value w18185(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_95253 = c.fn->held_()[0];   
return ({ const bool t246618 = !truthy(get(el2_95253, NM(919), SITE(161331))); !t246618 ? Value(t246618) : ({ const Value t246617 = self; invoke(t246617, NM(3712), SITE(161332), nullptr, uint32_t(0)); }); });
}
// function 155985
Value w18213(const Call& c) { (void)c;   const Value c2_95304 = c.fn->held_()[0];  Value x_95309 = c[0]; 
return Value(({ Value t246948 = get(x_95309, NM(1), SITE(161684)); equal(t246948, get(c2_95304, NM(1804), SITE(161685))); }));
}
// function 156269
Value w18326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_95561 = c[0]; 
return glue({TX(16144), Value((num(({ const Value t247726 = get(self, NM(3766), SITE(162542)); ({ const Value t247727[] = {f3_95561}; invoke(t247726, NM(5), SITE(162543), t247727, uint32_t(1)); }); })) - 1.0)), TX(16145)});
}
// function 157582
Value w18498(const Call& c) { (void)c;     Value c2_95744 = c[0]; 
return glue({TX(13334), ({ const Value t248683 = c2_95744; ({ const Value t248684[] = {Value(0.0)}; invoke(t248683, NM(122), SITE(163444), t248684, uint32_t(1)); }); }), TX(1371)});
}
// function 157665
Value w18551(const Call& c) { (void)c;   const Value base9_95830 = c.fn->held_()[0];  const Value t249039 = listOf(c[0]); Value a2_95831 = element(t249039, 0.0); Value q2_95832 = element(t249039, 1.0); 
return Value(!equal(q2_95832, element(base9_95830, a2_95831)));
}
// function 157724
Value w18575(const Call& c) { Globals& G = *now_; (void)c;     Value k_95849 = c[0]; 
return Value(({ Value t249132 = element(get(G.S36_4984, NM(557), SITE(163864)), k_95849); equal(t249132, element(G.MIX2_4980, k_95849)); }));
}
// damage 158145
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t249450 = G.DAMAGE_3519; element(t249450, get(get(G.S36_4984, NM(2184), SITE(164148)), NM(1780), SITE(164149))); });
}
// alive 158168
Value w18643(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t249491; t249491 = ({ const Value t249492 = get(G.host3_4965, NM(3377), SITE(164196)); if (t249492.none()) goto L249490; get(t249492, NM(494), SITE(164197)); }); L249490: t249491; }), TX(13496)));
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f41, "townfolk.js:63 leg3"},
{(const void*)f189, "germanydom.js:38 modern"},
{(const void*)f197, "alpsview.js:14 Y"},
{(const void*)w291, "road.js:138 function"},
{(const void*)f326, "road.js:35 wished"}, {(const void*)w326, "road.js:35 wished"},
{(const void*)w343, "road.js:49 function"},
{(const void*)f361, "road.js:181 laneEnds"}, {(const void*)w361, "road.js:181 laneEnds"},
{(const void*)f364, "road.js:182 regionOf"}, {(const void*)w364, "road.js:182 regionOf"},
{(const void*)f368, "road.js:187 of2"}, {(const void*)w368, "road.js:187 of2"},
{(const void*)f378, "road.js:195 windAt"}, {(const void*)w378, "road.js:195 windAt"},
{(const void*)w393, "road.js:211 function"},
{(const void*)w520, "figure.js:194 ext"},
{(const void*)w585, "figure.js:200 headload"},
{(const void*)w590, "fauna.js:138 R3"},
{(const void*)f689, "stationroom.js:10 layout"},
{(const void*)w912, "stationlocal.js:109 function"},
{(const void*)g928, "stationlocal.js:120 function"}, {(const void*)w928, "stationlocal.js:120 function"},
{(const void*)w1008, "stationlocal.js:161 function"},
{(const void*)w1073, "stationwild.js:33 function"},
{(const void*)w1078, "stationwild.js:33 function"},
{(const void*)w1086, "stationwild.js:39 function"},
{(const void*)g1150, "stationwild.js:62 function"}, {(const void*)w1150, "stationwild.js:62 function"},
{(const void*)g1283, "stationmoonrest.js:40 function"}, {(const void*)w1283, "stationmoonrest.js:40 function"},
{(const void*)w1384, "stationmoon.js:35 function"},
{(const void*)f1393, "stationway.js:28 T4"},
{(const void*)w1440, "africabeasts.js:109 function"},
{(const void*)w1471, "bodylight.js:36 function"},
{(const void*)f1502, "carart.js:1193 cut3"},
{(const void*)f1509, "carart.js:1219 f3"},
{(const void*)f1515, "carart.js:1232 opened"},
{(const void*)w1516, "carart.js:1233 function"},
{(const void*)f1597, "carart.js:1411 grad"},
{(const void*)f1653, "groundwork.js:14 fill"},
{(const void*)w1666, "roaddust.js:10 verge2"},
{(const void*)f1755, "roadpaint.js:96 crossings"},
{(const void*)f1797, "clouds.js:195 put5"},
{(const void*)f1874, "roadview.js:203 deg"}, {(const void*)w1874, "roadview.js:203 deg"},
{(const void*)w1900, "roadview.js:317 function"},
{(const void*)f1910, "roadview.js:335 face5"},
{(const void*)f1933, "roadview.js:372 grow3"}, {(const void*)w1933, "roadview.js:372 grow3"},
{(const void*)w2033, "roadview.js:574 function"},
{(const void*)f2174, "roadview.js:524 top2"},
{(const void*)f2195, "roadview.js:697 flood2"},
{(const void*)w2198, "roadview.js:707 function"},
{(const void*)f2274, "nevadaview.js:113 ok2"},
{(const void*)f2339, "nevadaland.js:86 roof4"},
{(const void*)f2344, "nevadaland.js:104 r"},
{(const void*)f2387, "nevadaland.js:177 suburbWall"},
{(const void*)f2435, "nevadacity.js:160 hid"}, {(const void*)w2435, "nevadacity.js:160 hid"},
{(const void*)f2476, "africaview.js:86 shop"},
{(const void*)f2477, "africaview.js:87 dark4"},
{(const void*)w2539, "africamarket.js:67 function"},
{(const void*)f2560, "asiaview.js:95 tower3"},
{(const void*)f2566, "asiaview.js:108 karst"},
{(const void*)f2644, "asiaplaces.js:58 kind3"},
{(const void*)f2729, "africaplaces.js:111 fronts9"}, {(const void*)w2729, "africaplaces.js:111 fronts9"},
{(const void*)w2795, "floridaview.js:343 function"},
{(const void*)f2829, "floridaplaces.js:122 rooster"},
{(const void*)f2840, "floridacity.js:13 r"},
{(const void*)w2847, "grains.js:7 much2"},
{(const void*)f2904, "mooncity.js:42 y"},
{(const void*)f3096, "moonsky.js:33 put2"},
{(const void*)w3226, "japankit.js:124 function"},
{(const void*)f3373, "japantokyo.js:222 behindCity"},
{(const void*)w3450, "japansights.js:90 function"},
{(const void*)w3467, "japanroad.js:16 function"},
{(const void*)f3519, "gallery.js:15 lo"}, {(const void*)w3519, "gallery.js:15 lo"},
{(const void*)w3624, "form3.js:137 function"},
{(const void*)w3661, "form3.js:117 function"},
{(const void*)w3695, "houses.js:13 function"},
{(const void*)w3712, "houses.js:28 sheet"},
{(const void*)f3752, "lineup.js:19 gap"},
{(const void*)w3803, "meet.js:75 function"},
{(const void*)w3995, "solid.js:110 function"},
{(const void*)f4088, "traffic.js:623 monowheel"},
{(const void*)f4174, "scene.js:200 limb5"},
{(const void*)w4196, "crash.js:137 function"},
{(const void*)w4199, "crash.js:143 function"},
{(const void*)f4274, "builder.js:72 answer3"}, {(const void*)w4274, "builder.js:72 answer3"},
{(const void*)w4285, "builder.js:104 function"},
{(const void*)f4328, "builder.js:34 start3"},
{(const void*)w4444, "career.js:383 function"},
{(const void*)w4482, "career.js:627 function"},
{(const void*)f4588, "career.js:843 row7"}, {(const void*)w4588, "career.js:843 row7"},
{(const void*)w4589, "career.js:843 function"},
{(const void*)w4666, "shoprudy.js:39 function"},
{(const void*)w4714, "shopunder.js:19 function"},
{(const void*)f4942, "shopshed.js:11 X"},
{(const void*)w4944, "shopshed.js:17 function"},
{(const void*)w4997, "shopshed.js:173 function"},
{(const void*)w5098, "shopshed.js:280 function"},
{(const void*)w5319, "shopbig.js:15 at"},
{(const void*)w5333, "shopbig.js:34 function"},
{(const void*)f5443, "main.js:481 hud"},
{(const void*)w5469, "report.js:12 shell"},
{(const void*)f5472, "report.js:16 keep4"},
{(const void*)w5514, "ready.js:7 built"},
{(const void*)w5634, "draw.js:118 function"},
{(const void*)w5688, "draw.js:225 draw"},
{(const void*)w5699, "draw.js:241 function"},
{(const void*)w5787, "dials2.js:211 live"},
{(const void*)w5823, "dials2.js:307 live"},
{(const void*)w5834, "dials2.js:330 live"},
{(const void*)w5865, "dials2.js:392 function"},
{(const void*)f5970, "dials.js:177 k"},
{(const void*)w6029, "dials.js:328 rowOf"},
{(const void*)w6120, "dials.js:436 place"},
{(const void*)f6126, "dials.js:464 at11"},
{(const void*)w6135, "townfolk.js:13 glowOf"},
{(const void*)w6139, "flow.js:20 constructor"},
{(const void*)w6303, "germanchurches.js:23 draw"},
{(const void*)w6440, "alpsview.js:121 kid"},
{(const void*)w6454, "alpsview.js:133 bees"},
{(const void*)w6471, "alpsview.js:150 maypole"},
{(const void*)w6484, "alpsview.js:163 kites"},
{(const void*)w6698, "germanylittles.js:38 cyclists"},
{(const void*)w6776, "road.js:231 altaz"},
{(const void*)w6785, "roadfine.js:26 glazed"},
{(const void*)w6798, "roadcars.js:23 PANES"},
{(const void*)w6907, "roadclose.js:12 every"},
{(const void*)w7048, "traffic.js:160 down"},
{(const void*)w7148, "figure.js:98 bow"},
{(const void*)w7241, "roadbeasts.js:34 ridge"},
{(const void*)w7274, "roadside.js:77 open"},
{(const void*)w7299, "roadyard.js:31 tight"},
{(const void*)g7341, "stationroom.js:33 pay"}, {(const void*)w7341, "stationroom.js:33 pay"},
{(const void*)g7437, "stationlocal.js:9 function"}, {(const void*)w7437, "stationlocal.js:9 function"},
{(const void*)g7538, "stationplays.js:99 function"}, {(const void*)w7538, "stationplays.js:99 function"},
{(const void*)w7554, "stationplays.js:106 function"},
{(const void*)w7648, "stationlife.js:105 back"},
{(const void*)w7837, "roadsky.js:42 function"},
{(const void*)w7926, "paint.js:83 draw"},
{(const void*)w8003, "roaddust.js:7 dustOf"},
{(const void*)w8087, "roadage.js:124 function"},
{(const void*)w8106, "roadage.js:154 function"},
{(const void*)w8120, "roadpaint.js:14 baseOf"},
{(const void*)w8226, "weather.js:49 put"},
{(const void*)w8230, "weather.js:57 draw"},
{(const void*)w8242, "weather.js:118 soak"},
{(const void*)w8263, "wild.js:23 LANDSCAPE"},
{(const void*)w8279, "wild.js:60 garment"},
{(const void*)f8494, "roadview.js:110 arm3"},
{(const void*)w8503, "roadview.js:118 function"},
{(const void*)w8584, "alpssights.js:105 paddle"},
{(const void*)w8662, "alpsland.js:24 function"},
{(const void*)w8728, "alpslittles.js:25 washing"},
{(const void*)w8755, "alpslittles.js:68 postbus"},
{(const void*)w8848, "nevadaview.js:137 function"},
{(const void*)f8866, "nevadaview.js:198 q2"},
{(const void*)w8931, "nevadaview.js:283 hitch"},
{(const void*)w8965, "nevadaland.js:7 cone3"},
{(const void*)w9098, "nevadasights.js:17 function"},
{(const void*)w9116, "nevadasights.js:38 rockdome"},
{(const void*)w9173, "nevadasights.js:104 function"},
{(const void*)w9276, "nevadalittles.js:63 redjeeps"},
{(const void*)w9293, "nevadalittles.js:86 mascots"},
{(const void*)w9370, "nevadalittles.js:174 tractorold"},
{(const void*)w9493, "africaplants.js:25 reed"},
{(const void*)w9593, "africalittles.js:53 tortoises"},
{(const void*)f9597, "africalittles.js:56 on13"},
{(const void*)w9758, "stalls.js:18 function"},
{(const void*)w9800, "africamarket.js:23 function"},
{(const void*)w9820, "africamarket.js:38 function"},
{(const void*)w9895, "asiaview.js:67 add3"},
{(const void*)w9905, "asiaview.js:186 function"},
{(const void*)w10108, "asiaplaces.js:231 teapickers"},
{(const void*)w10112, "asiaplaces.js:237 toddyman"},
{(const void*)w10113, "asiaplaces.js:237 function"},
{(const void*)w10195, "africaplaces.js:162 granaries"},
{(const void*)w10223, "africaplaces.js:196 faded"},
{(const void*)w10337, "asiabazaar.js:21 function"},
{(const void*)w10410, "asia.js:25 function"},
{(const void*)w10481, "floridaview.js:114 function"},
{(const void*)w10537, "floridaview.js:199 roadboards"},
{(const void*)w10827, "floridacity.js:23 function"},
{(const void*)w10865, "florida.js:35 species"},
{(const void*)w10898, "florida.js:89 function"},
{(const void*)f10979, "moonstamp.js:54 r"},
{(const void*)w11106, "mooncity.js:5 hx5"},
{(const void*)w11141, "mooncity.js:90 PLAY"},
{(const void*)w11228, "moonlockview.js:118 paint"},
{(const void*)w11239, "moonsights.js:5 standing"},
{(const void*)w11391, "japankit.js:10 pen5"},
{(const void*)f11540, "japansights.js:7 at11"},
{(const void*)w11559, "japanplaces.js:22 function"},
{(const void*)w11674, "japanlittles.js:55 keitruckpark"},
{(const void*)w11687, "japanlittles.js:65 function"},
{(const void*)w11700, "japanlittles.js:80 pilgrims"},
{(const void*)w11715, "japanlittles.js:91 function"},
{(const void*)w11718, "japanlittles.js:95 streetsign"},
{(const void*)w11729, "japanlittles.js:107 jogger"},
{(const void*)w11868, "stamps.js:17 tools"},
{(const void*)w11881, "stamps.js:28 function"},
{(const void*)w11904, "gallery.js:4 function"},
{(const void*)w11913, "rails.js:15 function"},
{(const void*)w11997, "close.js:22 make"},
{(const void*)w12046, "moon.js:50 bore"},
{(const void*)w12110, "moon.js:100 function"},
{(const void*)w12187, "moon.js:146 o"},
{(const void*)w12194, "moon.js:146 function"},
{(const void*)f12228, "moon.js:158 P14"},
{(const void*)w12294, "form3.js:11 leafy_"},
{(const void*)w12377, "meet.js:13 near9"},
{(const void*)w12592, "scene.js:252 mid4"},
{(const void*)w12816, "traffic.js:290 nose"},
{(const void*)w12948, "traffic.js:517 nose"},
{(const void*)w12991, "traffic.js:609 nose"},
{(const void*)w13066, "eight.js:16 ring3"},
{(const void*)w13067, "eight.js:17 box4"},
{(const void*)w13100, "eight.js:378 function"},
{(const void*)w13181, "young.js:136 draw"},
{(const void*)w13297, "street.js:367 draw"},
{(const void*)f13410, "cars3.js:69 q2"},
{(const void*)w13474, "cars2.js:190 bonnet"},
{(const void*)w13537, "hoods.js:29 draw"},
{(const void*)w13615, "maker.js:25 function"},
{(const void*)w13667, "herd.js:10 drop"},
{(const void*)w13696, "moonview.js:46 under"},
{(const void*)w13720, "moonview.js:88 rooms"},
{(const void*)w13877, "clocks.js:7 css5"},
{(const void*)w13996, "room.js:26 d"},
{(const void*)w14060, "street.js:54 door"},
{(const void*)w14079, "eight.js:76 function"},
{(const void*)w14236, "shopthings.js:1 mouse"},
{(const void*)w14528, "scene.js:395 function"},
{(const void*)w14533, "scene.js:404 fetchCap"},
{(const void*)w14625, "crash.js:82 at"},
{(const void*)w14650, "ride.js:5 scaleOf"},
{(const void*)w14823, "crowd.js:63 on"},
{(const void*)g14885, "crowd.js:255 load"}, {(const void*)w14885, "crowd.js:255 load"},
{(const void*)w14891, "crowd.js:260 function"},
{(const void*)w14918, "surroundlife.js:6 at9"},
{(const void*)w15093, "surroundlife.js:190 function"},
{(const void*)w15111, "surroundlife.js:202 function"},
{(const void*)w15128, "surroundlife.js:210 function"},
{(const void*)w15194, "surround.js:84 function"},
{(const void*)w15394, "station.js:76 function"},
{(const void*)w15479, "station.js:227 function"},
{(const void*)w15491, "radio.js:31 turn"},
{(const void*)f15515, "announcer.js:29 at11"},
{(const void*)w15741, "tour.js:76 event"},
{(const void*)f15761, "tour.js:149 side7"},
{(const void*)w15791, "tilt.js:10 function"},
{(const void*)w15824, "pad.js:33 axis"},
{(const void*)f15841, "pad.js:59 on13"},
{(const void*)w15843, "pad.js:63 function"},
{(const void*)w15867, "career.js:12 function"},
{(const void*)w15893, "career.js:118 ollieDoes"},
{(const void*)w15980, "career.js:325 asked3"},
{(const void*)w16154, "career.js:578 rent"},
{(const void*)w16155, "career.js:580 enter"},
{(const void*)w16196, "career.js:660 otherBuilder"},
{(const void*)w16340, "career.js:947 function"},
{(const void*)w16360, "careerrun.js:6 function"},
{(const void*)w16437, "shoprudy.js:61 function"},
{(const void*)w16491, "shopcar.js:33 function"},
{(const void*)w16561, "shopollie.js:1 act"},
{(const void*)w16600, "shopollie.js:12 fits"},
{(const void*)w16623, "shopollie.js:79 function"},
{(const void*)w16632, "shopollie.js:85 stands3"},
{(const void*)w16648, "shopollie.js:103 function"},
{(const void*)w16672, "shopollie.js:115 block4"},
{(const void*)w16861, "shophome.js:36 shaft"},
{(const void*)w16917, "shophome.js:122 at"},
{(const void*)w16999, "shopshed.js:54 function"},
{(const void*)w17144, "shoplife.js:20 at"},
{(const void*)w17177, "shoplife.js:28 function"},
{(const void*)w17271, "shoplife.js:70 function"},
{(const void*)w17287, "shopvoice.js:53 function"},
{(const void*)w17313, "shopsound.js:30 function"},
{(const void*)w17353, "shop.js:27 act"},
{(const void*)w17357, "shop.js:30 function"},
{(const void*)w17370, "shop.js:47 function"},
{(const void*)w17425, "shop.js:93 function"},
{(const void*)w17473, "shopview.js:30 function"},
{(const void*)w17563, "shopbig.js:57 ring4"},
{(const void*)w17704, "firstplaces.js:162 function"},
{(const void*)w17767, "firstevening.js:140 plant"},
{(const void*)f17796, "firstevening.js:173 land"},
{(const void*)w17847, "tin.js:50 function"},
{(const void*)w17970, "weekcard.js:65 function"},
{(const void*)w18002, "weekcard.js:99 live"},
{(const void*)w18029, "weekcard.js:114 pcar"},
{(const void*)w18052, "weekcard.js:128 function"},
{(const void*)w18137, "weekcard.js:184 function"},
{(const void*)w18185, "careerview.js:70 function"},
{(const void*)w18213, "careerview.js:117 function"},
{(const void*)w18326, "careerview.js:239 function"},
{(const void*)w18498, "main.js:296 function"},
{(const void*)w18551, "main.js:338 function"},
{(const void*)w18575, "main.js:350 function"},
{(const void*)w18625, "main.js:412 damage"},
{(const void*)w18643, "main.js:417 alive"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
