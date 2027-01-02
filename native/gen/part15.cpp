#include "game.hpp"
// quick 639
Value f6(Value x_8600, Value t_8601, double v_8602, Value unit5_8603, Value l_8604, double y_8605, Value hot3_8606, double g_8607) { Globals& G = *now_; if (missing(g_8607)) g_8607 = 0.0; 
(void)({ const double t65 = 8.0; set(G.EYE_113, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_8608 = call(G.pastel_114, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_8600; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_113, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_8600, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_8600, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_8601, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_8601, NM(38), SITE(61))) ? TX(18) : get(t_8601, NM(38), SITE(60)))); Value t71 = add(add(l_8604, Value(9.0)), Value(g_8607)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_8600, t70, t71, Value(y_8605), t72, (truthy(hot3_8606) ? get(G.C_30, NM(32), SITE(63)) : soft9_8608), TX(11)); });
(void)({ Value t74 = add(l_8604, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_8600, Value(v_8602), t74, Value(y_8605), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_8600, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_8608; set(x_8600, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_8600, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_8600, unit5_8603, add(l_8604, Value(90.0)), Value(y_8605)}; call(G.ink_55, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_8600; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// function 9308
Value w32(const Call& c) { (void)c;     Value p_8869 = c[0]; 
return listed({element(p_8869, 0.0), Value((num(element(p_8869, 1.0)) - 0.003))});
}
// function 11384
Value w91(const Call& c) { (void)c;     Value q2_9332 = c[0]; Value e_9333 = c[1]; 
return add(q2_9332, Value(num(element(e_9333, 1.0))));
}
// wallfront 13514
Value f119(Value P15_9450, Value s2_9451, Value unit5_9452) { Globals& G = *now_; 
Value w_9453 = element(element(s2_9451, 1.0), 0.0); Value h4_9454 = element(element(s2_9451, (num(lengthOf(s2_9451, SITE(676))) - 1.0)), 1.0);
(void)({ const Value t1443 = P15_9450; ({ const Value t1444[] = {({ const Value t1445[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t1445, uint32_t(4)); }), TX(119)}; invoke(t1443, NM(129), SITE(677), t1444, uint32_t(2)); }); });
for (Walk t1446(listed({Value(40.0), Value(80.0)})); t1446.next();) { Value x_9455 = t1446.now();
(void)({ const Value t1447 = P15_9450; ({ const Value t1448[] = {glue({TX(89), x_9455, TX(131), x_9455, TX(1), Value((num(h4_9454) - 12.0))}), Value(0.8), TX(123), Value(0.4)}; invoke(t1447, NM(128), SITE(678), t1448, uint32_t(4)); }); });
}
(void)({ const Value t1449[] = {P15_9450, Value((num(w_9453) - 12.0)), Value((num(h4_9454) - 9.0)), TX(118)}; call(G.tops_524, undefined, t1449, uint32_t(4)); });
if (truthy(unit5_9452)) {
{
Value d_9456 = ({ const Value t1450[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t1450, uint32_t(7)); });
(void)({ const Value t1451 = P15_9450; ({ const Value t1452[] = {d_9456, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t1451, NM(116), SITE(679), t1452, uint32_t(2)); }); });
(void)({ const Value t1453 = P15_9450; ({ const Value t1454[] = {d_9456, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1453, NM(127), SITE(680), t1454, uint32_t(4)); }); });
(void)({ const Value t1455 = P15_9450; ({ const Value t1456[] = {d_9456, Value(0.7), TX(70), Value(0.7)}; invoke(t1455, NM(117), SITE(681), t1456, uint32_t(4)); }); });
(void)({ const Value t1457[] = {P15_9450, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_508, undefined, t1457, uint32_t(6)); });
(void)({ const Value t1458[] = {P15_9450, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_508, undefined, t1458, uint32_t(6)); });
}
}
return undefined;
}
// drawBody 19843
Value f198(Value c2_10079, Value L5_10080, Value wear5_10081, Value o_10082) { Globals& G = *now_; if (missing(o_10082)) o_10082 = Value(object()); 
if (truthy(get(o_10082, NM(212), SITE(1315)))) {
{
(void)({ const Value t2783 = get(o_10082, NM(212), SITE(1316)); set(c2_10079, NM(27), t2783, SITE(1317)); t2783; });
(void)({ const Value t2784 = c2_10079; ({ const Value t2785[] = {get(L5_10080, NM(292), SITE(1318))}; invoke(t2784, NM(204), SITE(1319), t2785, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t2786(get(L5_10080, NM(293), SITE(1320))); t2786.next();) { Value r4_10083 = t2786.now();
{
(void)({ const Value t2787 = get(o_10082, NM(49), SITE(1321)); set(c2_10079, NM(27), t2787, SITE(1322)); t2787; });
(void)({ const Value t2788 = c2_10079; ({ const Value t2789[] = {({ const Value t2790[] = {r4_10083, get(o_10082, NM(4), SITE(1323))}; call(G.edge2_649, undefined, t2790, uint32_t(2)); })}; invoke(t2788, NM(204), SITE(1324), t2789, uint32_t(1)); }); });
for (Walk t2791(get(r4_10083, NM(220), SITE(1325))); t2791.next();) { Value q2_10084 = t2791.now();
{
Value half6_10085 = ({ const Value t2792 = get(o_10082, NM(294), SITE(1326)); !truthy(t2792) ? t2792 : get(q2_10084, NM(295), SITE(1327)); });
(void)({ const Value t2793 = (truthy(half6_10085) ? get(wear5_10081, NM(284), SITE(1328)) : element(wear5_10081, get(q2_10084, NM(267), SITE(1329)))); set(c2_10079, NM(27), t2793, SITE(1330)); t2793; });
(void)({ const Value t2794 = c2_10079; ({ const Value t2795[] = {get(q2_10084, NM(124), SITE(1331))}; invoke(t2794, NM(204), SITE(1332), t2795, uint32_t(1)); }); });
if (truthy(half6_10085)) {
{
(void)({ const Value t2796 = element(wear5_10081, get(q2_10084, NM(267), SITE(1333))); set(c2_10079, NM(27), t2796, SITE(1334)); t2796; });
(void)({ const Value t2797 = c2_10079; ({ const Value t2798[] = {get(q2_10084, NM(295), SITE(1335))}; invoke(t2797, NM(204), SITE(1336), t2798, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t2799 = get(r4_10083, NM(66), SITE(1337)); !truthy(t2799) ? t2799 : get(o_10082, NM(189), SITE(1338)); }))) {
{
(void)({ const Value t2800 = get(o_10082, NM(189), SITE(1339)); set(c2_10079, NM(27), t2800, SITE(1340)); t2800; });
(void)({ const Value t2801 = c2_10079; ({ const Value t2802[] = {get(r4_10083, NM(66), SITE(1341))}; invoke(t2801, NM(204), SITE(1342), t2802, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 39224
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value u_12096 = c.fn->held_()[0]; const Value b_12017 = c.fn->held_()[1]; const Value c2_12018 = c.fn->held_()[2];  Value p_12097 = c[0]; Value i_12098 = c[1]; 
Value y_12099 = ({ Value t7194 = ({ const Value t7191[] = {element(p_12097, 3.0), element(p_12097, 1.0), u_12096}; call(G.mix3_265, undefined, t7191, uint32_t(3)); }); add(t7194, Value((1.2 * num(({ const Value t7192[] = {get(b_12017, NM(532), SITE(4407)), Value(3110.0), Value(({ Value t7193 = element(p_12097, 4.0); (num(t7193) / (num(get(b_12017, NM(450), SITE(4408))) * 0.3)); }))}; call(G.noise_269, undefined, t7192, uint32_t(3)); }))))); }); Value x_12100 = ({ const Value t7195[] = {element(p_12097, 2.0), element(p_12097, 0.0), u_12096}; call(G.mix3_265, undefined, t7195, uint32_t(3)); });
(void)({ const Value t7196 = c2_12018; const Value t7197 = element(t7196, (truthy(i_12098) ? TX(257) : TX(258))); ({ const Value t7198[] = {x_12100, y_12099}; call(t7197, t7196, t7198, uint32_t(2)); }); });
return undefined;
}
// X 45364
Value f580(Value a2_12902, Value x_12874, Value m3_12876) { 
return add(x_12874, Value((num(a2_12902) * num(m3_12876))));
}
Value w580(const Call& c) { (void)c; const Value x_12874 = c.fn->held_()[0]; const Value m3_12876 = c.fn->held_()[1]; return Value(f580(c[0], x_12874, m3_12876)); }
// fuel 47873
Value w657(const Call& c) { (void)c;   const Value taken2_13266 = c.fn->held_()[0]; const Value put7_13268 = c.fn->held_()[1]; const Value r4_13224 = c.fn->held_()[2]; const Value c2_13222 = c.fn->held_()[3]; Box* NAMES14_13158 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_13265 = c.fn->held_()[5];  Value x2_13437 = c[0]; Value over25_13438 = c[1]; 
(void)({ const Value t10155 = taken2_13266; ({ const Value t10156[] = {listed({Value((num(x2_13437) - 1100.0)), add(x2_13437, Value(350.0))})}; invoke(t10155, NM(2), SITE(6198), t10156, uint32_t(1)); }); });
(void)f642(TX(54), x2_13437, made(SHAPE(106), {f698(r4_13224, get(c2_13222, NM(199), SITE(6199)), NAMES14_13158), TX(610), get(c2_13222, NM(199), SITE(6200)), over25_13438, Value(std::floor((num(call(r4_13224, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t10157 = r4_13224; ({ const Value t10158[] = {Value((-0.05)), Value(0.05)}; invoke(t10157, NM(638), SITE(6201), t10158, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_13222, items_13265);
return undefined;
}
// function 47988
Value w676(const Call& c) { (void)c;     Value z_13504 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_13504, 0.0)))), element(z_13504, 2.0)});
}
// order3 47589
Value f695(double b_13580, Box* JOURNEYS_13157, Box* seed2_13153) { Globals& G = *now_; 
Value l_13581 = ({ const Value t10280 = JOURNEYS_13157->v; ({ const Value t10281[] = {Value(function(w696, "", 2, {}, 2))}; invoke(t10280, NM(16), SITE(6320), t10281, uint32_t(1)); }); });
{ double i_13584 = (num(lengthOf(l_13581, SITE(6321))) - 1.0);
for (; (i_13584 > 0.0); (i_13584 = (i_13584 - 1.0))) {
{
double k_13585 = std::floor(({ Value t10284 = ({ const Value t10283[] = {seed2_13153->v, Value(11.0), Value(b_13580), Value(i_13584)}; call(G.hash_268, undefined, t10283, uint32_t(4)); }); (num(t10284) * (i_13584 + 1.0)); }));
(void)({ const Value t10285 = listed({element(l_13581, k_13585), element(l_13581, i_13584)}); const Value t10286 = listOf(t10285); ({ const Value t10287 = element(t10286, 0.0); put(l_13581, Value(i_13584), t10287); t10287; }); ({ const Value t10288 = element(t10286, 1.0); put(l_13581, Value(k_13585), t10288); t10288; }); t10285; });
}
} }
return l_13581;
}
// function 49381
Value w833(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_14242 = c.fn->held_()[0]; const Value p_14248 = c.fn->held_()[1]; const Value w_14245 = c.fn->held_()[2]; const Value q2_14247 = c.fn->held_()[3];   
return ({ const Value t11161 = K2_14242; ({ const Value t11162[] = {get(p_14248, NM(481), SITE(6979)), get(p_14248, NM(522), SITE(6980)), ({ Obj* t11163 = object(5); copyInto(t11163, ({ Value t11166 = get(w_14245, NM(104), SITE(6981)); Value t11167 = get(p_14248, NM(126), SITE(6982)); f839(t11166, t11167, ({ Obj* t11164 = object(3); copyInto(t11164, q2_14247); t11164->put(NM(542), Value(0.0)); t11164->put(NM(785), ({ const Value t11165[] = {w_14245, get(p_14248, NM(481), SITE(6983))}; call(G.wearAt_1211, undefined, t11165, uint32_t(2)); })); Value{t11164}; })); })); t11163->put(NM(370), get(p_14248, NM(370), SITE(6984))); t11163->put(NM(784), get(p_14248, NM(784), SITE(6985))); t11163->put(NM(361), get(p_14248, NM(361), SITE(6986))); t11163->put(NM(80), add(Value(600000.0), get(p_14248, NM(532), SITE(6987)))); Value{t11163}; })}; invoke(t11161, NM(579), SITE(6988), t11162, uint32_t(3)); }); });
}
// function 57757
Value w971(const Call& c) { (void)c;   const Value c2_15418 = c.fn->held_()[0];  Value q2_15502 = c[0]; Value i_15503 = c[1]; 
return ({ const Value t13847 = c2_15418; const Value t13848 = element(t13847, (truthy(i_15503) ? TX(257) : TX(258))); ({ const Value t13849[] = {element(q2_15502, 0.0), element(q2_15502, 1.0)}; call(t13848, t13847, t13849, uint32_t(2)); }); });
}
// camera 58281
Value w1013(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
(void)({ double t14362 = (num(x_15594) - 0.02); double t14363 = (num(y_15595) - 0.02); f991(Value(t14362), Value(t14363), 0.13, 0.09, ({ const Value t14361[] = {TX(649)}; call(tint4_15586, undefined, t14361, uint32_t(1)); }), undefined, area6_15589); });
(void)({ Value t14365 = add(x_15594, Value(0.11)); f991(t14365, y_15595, 0.05, 0.05, ({ const Value t14364[] = {TX(823)}; call(tint4_15586, undefined, t14364, uint32_t(1)); }), Value(false), area6_15589); });
return undefined;
}
// sticks 58353
Value w1034(const Call& c) { (void)c;   const Value L5_15582 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
const Value t14437 = listOf(L5_15582); Value a2_15633 = element(t14437, 0.0); Value b_15634 = element(t14437, 1.0);
(void)({ Value t14439 = listed({listed({Value((num(x_15594) - 0.02)), add(y_15595, Value(0.06))}), listed({add(x_15594, Value(0.1)), Value(0.02)})}); f992(t14439, 0.024, ({ const Value t14438[] = {TX(841)}; call(tint4_15586, undefined, t14438, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14441 = listed({listed({Value((num(a2_15633) - 0.02)), add(b_15634, Value(0.06))}), listed({add(a2_15633, Value(0.08)), Value(0.02)})}); f992(t14441, 0.024, ({ const Value t14440[] = {TX(841)}; call(tint4_15586, undefined, t14440, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// limb2 58729
Value f1088(Value c2_15658, Value p_15659, Value w_15660) { Globals& G = *now_; 
Value n3_15661 = lengthOf(p_15659, SITE(9418)); Value L5_15662 = Value(array()); Value R6_15663 = Value(array());
{ double i_15666 = 0.0;
for (; less(Value(i_15666), n3_15661, 0); (i_15666 = (i_15666 + 1.0))) {
{
Value a2_15667 = element(p_15659, ({ const Value t14701[] = {Value(0.0), Value((i_15666 - 1.0))}; call(G.max5_1957, undefined, t14701, uint32_t(2)); })); Value b_15668 = element(p_15659, ({ const Value t14702[] = {Value((num(n3_15661) - 1.0)), Value((i_15666 + 1.0))}; call(G.min5_1956, undefined, t14702, uint32_t(2)); })); Value d_15669 = ({ const Value t14706 = ({ const Value t14703[] = {Value(({ Value t14704 = element(b_15668, 0.0); (num(t14704) - num(element(a2_15667, 0.0))); })), Value(({ Value t14705 = element(b_15668, 1.0); (num(t14705) - num(element(a2_15667, 1.0))); }))}; call(G.hypot3_1961, undefined, t14703, uint32_t(2)); }); truthy(t14706) ? t14706 : Value(0.000001); }); double u_15670 = ({ double t14708 = ((-({ Value t14707 = element(b_15668, 1.0); (num(t14707) - num(element(a2_15667, 1.0))); })) / num(d_15669)); (t14708 * num(element(w_15660, i_15666))); }); double v_15671 = ({ double t14710 = (({ Value t14709 = element(b_15668, 0.0); (num(t14709) - num(element(a2_15667, 0.0))); }) / num(d_15669)); (t14710 * num(element(w_15660, i_15666))); });
(void)({ const Value t14711 = L5_15662; ({ const Value t14712[] = {listed({add(element(element(p_15659, i_15666), 0.0), Value(u_15670)), add(element(element(p_15659, i_15666), 1.0), Value(v_15671))})}; invoke(t14711, NM(2), SITE(9419), t14712, uint32_t(1)); }); });
(void)({ const Value t14713 = R6_15663; ({ const Value t14714[] = {listed({Value((num(element(element(p_15659, i_15666), 0.0)) - u_15670)), Value((num(element(element(p_15659, i_15666), 1.0)) - v_15671))})}; invoke(t14713, NM(2), SITE(9420), t14714, uint32_t(1)); }); });
}
} }
Value q2_15664 = ({ Arr* t14715 = array(2); spread(t14715, L5_15662); spread(t14715, ({ const Value t14716 = R6_15663; invoke(t14716, NM(59), SITE(9421), nullptr, uint32_t(0)); })); Value{t14715}; }); Value k_15665 = lengthOf(q2_15664, SITE(9422));
(void)({ const Value t14717 = c2_15658; ({ const Value t14718[] = {Value((num(({ Value t14719 = element(element(q2_15664, 0.0), 0.0); add(t14719, element(element(q2_15664, (num(k_15665) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t14720 = element(element(q2_15664, 0.0), 1.0); add(t14720, element(element(q2_15664, (num(k_15665) - 1.0)), 1.0)); })) / 2.0))}; invoke(t14717, NM(326), SITE(9423), t14718, uint32_t(2)); }); });
{ double i_15672 = 0.0;
for (; less(Value(i_15672), k_15665, 0); (i_15672 = (i_15672 + 1.0))) {
{
Value a2_15673 = element(q2_15664, i_15672); Value b_15674 = element(q2_15664, Jmod((i_15672 + 1.0), num(k_15665)));
(void)({ const Value t14722 = c2_15658; ({ const Value t14723[] = {element(a2_15673, 0.0), element(a2_15673, 1.0), Value((num(({ Value t14724 = element(a2_15673, 0.0); add(t14724, element(b_15674, 0.0)); })) / 2.0)), Value((num(({ Value t14725 = element(a2_15673, 1.0); add(t14725, element(b_15674, 1.0)); })) / 2.0))}; invoke(t14722, NM(327), SITE(9424), t14723, uint32_t(4)); }); });
}
} }
(void)({ const Value t14726 = c2_15658; invoke(t14726, NM(277), SITE(9425), nullptr, uint32_t(0)); });
return undefined;
}
// function 64477
Value w1401(const Call& c) { (void)c;     Value q2_17614 = c[0]; 
return get(q2_17614, NM(862), SITE(13379));
}
// function 64571
Value w1415(const Call& c) { (void)c;     Value b_17644 = c[0]; 
return ({ const Value t21382 = b_17644; ({ const Value t21383[] = {Value(1.0)}; invoke(t21382, NM(143), SITE(13511), t21383, uint32_t(1)); }); });
}
// function 65179
static Sleeper g1516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17487 = c.fn->held_()[0]; Value S44_17853 = c[0]; 
Value a2_17854 = ({ const Value t22668 = S44_17853; ({ const Value t22669[] = {({ const Value t22670 = S44_17853; ({ const Value t22671[] = {TX(1130), ({ Obj* t22672 = object(2); copyInto(t22672, CREW_17487); t22672->put(NM(906), ({ 0.0; undefined; })); Value{t22672}; })}; invoke(t22670, NM(425), SITE(14423), t22671, uint32_t(2)); }); }), TX(13)}; invoke(t22668, NM(1138), SITE(14424), t22669, uint32_t(2)); }); }); Value b_17855 = ({ const Value t22673 = S44_17853; ({ const Value t22674[] = {({ const Value t22675 = S44_17853; ({ const Value t22676[] = {TX(1130), ({ Obj* t22677 = object(3); copyInto(t22677, CREW_17487); t22677->put(NM(906), ({ 0.0; undefined; })); t22677->put(NM(297), Value(0.0)); Value{t22677}; })}; invoke(t22675, NM(425), SITE(14425), t22676, uint32_t(2)); }); }), TX(13)}; invoke(t22673, NM(1138), SITE(14426), t22674, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22678 = S44_17853; ({ const Value t22679[] = {({ const Value t22680 = a2_17854; ({ const Value t22681[] = {add(get(S44_17853, NM(7), SITE(14427)), Value(0.6)), get(S44_17853, NM(522), SITE(14428)), made(SHAPE(282), {Value(true)})}; invoke(t22680, NM(1136), SITE(14429), t22681, uint32_t(3)); }); }), ({ const Value t22682 = b_17855; ({ const Value t22683[] = {Value((num(get(S44_17853, NM(7), SITE(14430))) - 0.6)), get(S44_17853, NM(522), SITE(14431)), made(SHAPE(282), {Value(true)})}; invoke(t22682, NM(1136), SITE(14432), t22683, uint32_t(3)); }); })}; invoke(t22678, NM(292), SITE(14433), t22679, uint32_t(2)); }); })});
(void)({ const double t22685 = ({ const double t22684 = 1.0; set(b_17855, NM(370), Value(t22684), SITE(14434)); t22684; }); set(a2_17854, NM(370), Value(t22685), SITE(14435)); t22685; });
(void)(co_await Each{({ const Value t22686 = S44_17853; ({ const Value t22687[] = {({ const Value t22688 = a2_17854; ({ const Value t22689[] = {TX(1417), Value(3.0)}; invoke(t22688, NM(1140), SITE(14436), t22689, uint32_t(2)); }); }), ({ const Value t22690 = b_17855; ({ const Value t22691[] = {TX(1368), Value(3.4)}; invoke(t22690, NM(1140), SITE(14437), t22691, uint32_t(2)); }); })}; invoke(t22686, NM(292), SITE(14438), t22687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22692 = S44_17853; ({ const Value t22693[] = {({ const Value t22694 = a2_17854; ({ const Value t22695[] = {TX(1368), Value(3.4)}; invoke(t22694, NM(1140), SITE(14439), t22695, uint32_t(2)); }); }), ({ const Value t22696 = b_17855; ({ const Value t22697[] = {TX(1368), Value(3.4)}; invoke(t22696, NM(1140), SITE(14440), t22697, uint32_t(2)); }); })}; invoke(t22692, NM(292), SITE(14441), t22693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22698 = a2_17854; ({ const Value t22699[] = {TX(637), Value(1.5)}; invoke(t22698, NM(1140), SITE(14442), t22699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22700 = S44_17853; ({ const Value t22701[] = {({ const Value t22702 = a2_17854; ({ const Value t22703[] = {TX(78)}; invoke(t22702, NM(143), SITE(14443), t22703, uint32_t(1)); }); }), ({ const Value t22704 = b_17855; ({ const Value t22705[] = {TX(78)}; invoke(t22704, NM(143), SITE(14444), t22705, uint32_t(1)); }); })}; invoke(t22700, NM(292), SITE(14445), t22701, uint32_t(2)); }); })});
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65770
Value w1597(const Call& c) { (void)c;   const Value S44_18029 = c.fn->held_()[0];  Value r4_18040 = c[0]; 
return ({ const Value t24052 = r4_18040; ({ const Value t24053[] = {Value((num(element(get(S44_18029, NM(545), SITE(15324)), 0.0)) - 2.0)), get(r4_18040, NM(522), SITE(15325)), made(SHAPE(271), {Value(3.6)})}; invoke(t24052, NM(1136), SITE(15326), t24053, uint32_t(3)); }); });
}
// function 65794
Value w1600(const Call& c) { (void)c;     Value a2_18054 = c[0]; 
return Value(({ const double t24237 = 0.0; set(a2_18054, NM(912), Value(t24237), SITE(15436)); t24237; }));
}
// function 66724
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18270 = c[0]; 
Value g_18271 = ({ const Value t25888[] = {S44_18270}; call(G.truck_2167, undefined, t25888, uint32_t(1)); }); Value a2_18272 = ({ const Value t25889 = S44_18270; ({ const Value t25890[] = {TX(1139), (truthy(g_18271) ? TX(9) : ({ const Value t25891 = S44_18270; ({ const Value t25892[] = {TX(13), TX(9)}; invoke(t25891, NM(1137), SITE(16576), t25892, uint32_t(2)); }); }))}; invoke(t25889, NM(1138), SITE(16577), t25890, uint32_t(2)); }); }); const Value t25894 = listOf((truthy(g_18271) ? ({ const Value t25893[] = {S44_18270, g_18271}; call(G.ends_2168, undefined, t25893, uint32_t(2)); }) : listed({add(get(S44_18270, NM(7), SITE(16578)), Value(6.0))}))); Value b_18273 = element(t25894, 0.0);
(void)(co_await Each{({ const Value t25895 = a2_18272; ({ const Value t25896[] = {Value((num(b_18273) - 0.7)), (truthy(g_18271) ? Value(23.9) : get(G.Z_2175, NM(158), SITE(16579))), made(SHAPE(271), {Value(1.1)})}; invoke(t25895, NM(1136), SITE(16580), t25896, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25897 = a2_18272; ({ const Value t25898[] = {TX(1133), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t25897, NM(1140), SITE(16581), t25898, uint32_t(3)); }); })});
(void)({ const double t25899 = 1.0; set(a2_18272, NM(370), Value(t25899), SITE(16582)); t25899; });
(void)({ const Value t25900 = S44_18270; ({ const Value t25901[] = {TX(1661), Value((-27.0)), a2_18272, Value(0.6)}; invoke(t25900, NM(1122), SITE(16583), t25901, uint32_t(4)); }); });
Value p_18274 = ({ const Value t25902 = S44_18270; ({ const Value t25903[] = {TX(526), add(get(a2_18272, NM(7), SITE(16584)), Value(0.16)), Value((num(get(a2_18272, NM(522), SITE(16585))) - 0.02)), made(SHAPE(304), {Value(0.8)})}; invoke(t25902, NM(411), SITE(16586), t25903, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25904 = a2_18272; ({ const Value t25905[] = {TX(1662), ({ const Value t25906 = S44_18270; ({ const Value t25907[] = {Value(7.0), Value(14.0)}; invoke(t25906, NM(126), SITE(16587), t25907, uint32_t(2)); }); })}; invoke(t25904, NM(1140), SITE(16588), t25905, uint32_t(2)); }); })});
(void)({ const bool t25908 = true; set(p_18274, NM(1144), Value(t25908), SITE(16589)); t25908; });
(void)({ const Value t25909 = S44_18270; ({ const Value t25910[] = {TX(1453), add(get(a2_18272, NM(7), SITE(16590)), Value(0.4)), get(a2_18272, NM(522), SITE(16591)), Value(90.0), made(SHAPE(287), {Value(0.3)})}; invoke(t25909, NM(1149), SITE(16592), t25910, uint32_t(5)); }); });
if (truthy(({ const Value t25911 = S44_18270; ({ const Value t25912[] = {Value(0.4)}; invoke(t25911, NM(124), SITE(16593), t25912, uint32_t(1)); }); }))) {
(void)({ const Value t25913 = a2_18272; ({ const Value t25914[] = {TX(1663), Value((-22.0))}; invoke(t25913, NM(1182), SITE(16594), t25914, uint32_t(2)); }); });
}
if (truthy(({ const Value t25915 = S44_18270; ({ const Value t25916[] = {Value(0.3)}; invoke(t25915, NM(124), SITE(16595), t25916, uint32_t(1)); }); }))) {
(void)({ const Value t25917 = S44_18270; ({ const Value t25918[] = {TX(1664), Value((-20.0)), a2_18272}; invoke(t25917, NM(1122), SITE(16596), t25918, uint32_t(3)); }); });
}
(void)({ const Value t25919 = S44_18270; ({ const Value t25920[] = {TX(1665), Value((-28.0)), a2_18272, Value(0.5)}; invoke(t25919, NM(1122), SITE(16597), t25920, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25921 = a2_18272; ({ const Value t25922[] = {TX(1158), Value(0.8)}; invoke(t25921, NM(1140), SITE(16598), t25922, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25923 = a2_18272; ({ const Value t25924[] = {TX(1213), Value(1.5)}; invoke(t25923, NM(1140), SITE(16599), t25924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25925 = a2_18272; ({ const Value t25926[] = {Value((truthy(g_18271) ? 1.0 : 0.0))}; invoke(t25925, NM(143), SITE(16600), t25926, uint32_t(1)); }); })});
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67013
Value w1741(const Call& c) { (void)c;   const Value b_18371 = c.fn->held_()[0];  Value a2_18381 = c[0]; Value i_18382 = c[1]; 
(void)({ Value t26558 = element(b_18371, i_18382); ({ const Value t26557 = ({ Value t26556 = get(a2_18381, NM(7), SITE(16995)); add(t26556, Value((num(get(a2_18381, NM(370), SITE(16996))) * 0.5))); }); set(t26558, NM(7), t26557, SITE(16997)); t26557; }); });
(void)({ Value t26560 = element(b_18371, i_18382); ({ const Value t26559 = get(a2_18381, NM(370), SITE(16998)); set(t26560, NM(370), t26559, SITE(16999)); t26559; }); });
return undefined;
}
// solids 69547
Value f1910(Value P15_18904, Value land3_18905) { Globals& G = *now_; 
Value l_18906 = Value(array());
if (equal(get(P15_18904, NM(83), SITE(19078)), TX(55))) {
{
bool shade10_18914 = (!equal(get(land3_18905, NM(80), SITE(19079)), TX(49)) && !equal(get(land3_18905, NM(80), SITE(19080)), TX(56)));
for (Walk t29732(G.TABLES_2128); t29732.next();) { Value x_18916 = t29732.now();
{
(void)f1911(TX(1113), x_18916, Value(G.TZ_2130), 0.6, 0.4, undefined, l_18906);
for (Walk t29733(listed({Value((-1.0)), Value(1.0)})); t29733.next();) { Value q2_18917 = t29733.now();
{
(void)({ Value t29734 = add(x_18916, Value((num(q2_18917) * 1.05))); f1911(TX(1782), t29734, Value(G.TZ_2130), 0.45, 0.3, undefined, l_18906); });
if (shade10_18914) {
{
(void)({ Value t29735 = add(x_18916, Value((num(q2_18917) * 1.75))); f1911(TX(1783), t29735, Value((G.TZ_2130 - 0.8)), 0.06, 0.06, undefined, l_18906); });
(void)({ Value t29736 = add(x_18916, Value((num(q2_18917) * 1.6))); f1911(TX(1783), t29736, Value((G.TZ_2130 + 0.9)), 0.06, 0.06, undefined, l_18906); });
}
}
}
}
}
}
for (Walk t29737(G.LAMPS3_2132); t29737.next();) { Value x_18918 = t29737.now();
(void)f1911(TX(1784), x_18918, Value(24.55), 0.1, 0.1, undefined, l_18906);
}
(void)f1911(TX(1737), Value((G.BIN_2133 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_18906);
(void)({ double t29740 = (num(({ Value t29738 = get(G.WC_2131, NM(60), SITE(19081)); add(t29738, get(G.WC_2131, NM(129), SITE(19082))); })) / 2.0); Value t29741 = add(get(G.WC_2131, NM(522), SITE(19083)), Value(1.6)); f1911(TX(1111), Value(t29740), t29741, ((({ Value t29739 = get(G.WC_2131, NM(129), SITE(19084)); (num(t29739) - num(get(G.WC_2131, NM(60), SITE(19085)))); }) / 2.0) + 0.1), 1.55, undefined, l_18906); });
(void)({ Value t29742 = add(get(G.WC_2131, NM(129), SITE(19086)), Value(0.35)); f1911(TX(1785), t29742, get(G.WC_2131, NM(522), SITE(19087)), 0.28, 0.22, undefined, l_18906); });
(void)f1911(TX(1112), Value(G.BOARD2_2134), Value(25.4), 1.0, 0.1, undefined, l_18906);
(void)f1911(TX(1786), Value(G.SCOPE_2135), Value(27.4), 0.15, 0.15, undefined, l_18906);
if (((equal(get(land3_18905, NM(80), SITE(19088)), TX(49)) || equal(get(land3_18905, NM(80), SITE(19089)), TX(56))) || equal(get(land3_18905, NM(80), SITE(19090)), TX(47)))) {
{
(void)f1911(TX(1787), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_18906);
(void)f1911(TX(1096), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_18906);
}
}

(void)({ const Value t29743 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t29744[] = {Value(function(w1913, "", 2, {P15_18904, l_18906}, 2))}; invoke(t29743, NM(21), SITE(19091), t29744, uint32_t(1)); }); });
}
} else {
{
{ double q2_18923 = (-2.0);
for (; (q2_18923 < 3.0); (q2_18923 = (q2_18923 + 1.0))) {
(void)f1911(TX(622), Value((q2_18923 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_18906);
} }
Value S44_18922 = ({ const Value t29746 = get(land3_18905, NM(756), SITE(19092)); truthy(t29746) ? t29746 : Value(object()); });
if (!truthy(get(S44_18922, NM(294), SITE(19093)))) {
for (Walk t29747(({ const Value t29748 = get(S44_18922, NM(1098), SITE(19094)); truthy(t29748) ? t29748 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t29747.next();) { Value x_18924 = t29747.now();
(void)f1911(TX(1783), Value(({ double t29749 = (num(x_18924) * 0.99); (t29749 + (equal(x_18924, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_18906);
}
}
for (Walk t29750((equal(get(land3_18905, NM(80), SITE(19096)), TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land3_18905, NM(80), SITE(19095)), TX(49)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t29750.next();) { Value x_18925 = t29750.now();
(void)f1911(TX(1783), x_18925, Value(14.3), 0.3, 0.2, undefined, l_18906);
}
}
}
return l_18906;
}
// function 78773
Value w2060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20581 = c[0]; 
return ({ const Value t33108[] = {p2_20581, Value(0.34)}; call(G.leaf_2504, undefined, t33108, uint32_t(2)); });
}
// function 81039
Value w2258(const Call& c) { (void)c;   const Value M22_21764 = c.fn->held_()[0]; const double grey2_21741 = num(c.fn->held_()[1]); const Value land3_21765 = c.fn->held_()[2]; const Value dusty2_21743 = c.fn->held_()[3]; const Value share__21750 = c.fn->held_()[4];  Value o_21902 = c[0]; 
return f2255(o_21902, M22_21764, grey2_21741, land3_21765, dusty2_21743, share__21750);
}
// at19 83278
Value f2313(Value S44_22742, Value T7_22743, Value v2_22744) { Globals& G = *now_; 
return listed({({ const Value t37970[] = {element(S44_22742, 0.0), element(T7_22743, 0.0), v2_22744}; call(G.mix3_265, undefined, t37970, uint32_t(3)); }), ({ const Value t37971[] = {element(S44_22742, 1.0), element(T7_22743, 1.0), v2_22744}; call(G.mix3_265, undefined, t37971, uint32_t(3)); })});
}
// parcels 83576
Value f2343(double n3_22977, Value z_22978, double i0_22979, double N8_22980, Value x02_22981, double dx_22982, Box* FARS2_22318, Value world_22189, Box* f3_22208, Box* Y_22355, Box* land3_22205, Box* RG_22201, Box* PX_22223, Value box11_22188, Box* right3_22222, Box* seaNow_22313, Value rill_22269, Box* PY_22224, Box* c2_22187, Box* frost_22278, Box* L5_22245, Box* dry6_22279, Box* now5_22270, Box* doy_22234, Box* across4_22371, Box* tone3_22288, Box* carX_22218, Box* s2_22210, Box* dz_22200, Box* yh_22220, Box* H0_22217, Box* bare6_22236, Box* here3_22215, Box* snowy7_22277, Box* white2_22239, Box* ground9_22281, Box* w_22192, Box* sunX_22229, Box* airy2_22286, Value st6_22190) { Globals& G = *now_; 
Value z2_22983 = element(G.Z3_2648, (n3_22977 + 1.0));
if ((!truthy(z2_22983) || less(z2_22983, FARS2_22318->v, 0))) {
return undefined;
}
double W9_22984 = ((num(z_22978) * 0.42) + 26.0); double off4_22985 = (W9_22984 * num(({ const Value t38410[] = {get(world_22189, NM(516), SITE(24549)), Value(949.0), Value(n3_22977)}; call(G.hash_268, undefined, t38410, uint32_t(3)); }))); double a2_22986 = (std::floor((((i0_22979 * dx_22982) - off4_22985) / W9_22984)) - 1.0); double b_22987 = (std::ceil(((((i0_22979 + N8_22980) * dx_22982) - off4_22985) / W9_22984)) + 1.0); double dx2_22988 = ((G.STEP8_2649 * num(z2_22983)) / num(f3_22208->v));
{ double i_22994 = a2_22986;
for (; (i_22994 <= b_22987); (i_22994 = (i_22994 + 1.0))) {
{
double X_22995 = ((i_22994 * W9_22984) + off4_22985); const Value t38414 = listOf(({ const Value t38412 = world_22189; ({ const Value t38413[] = {Value(X_22995)}; invoke(t38412, NM(658), SITE(24550), t38413, uint32_t(1)); }); })); Value ka_22996 = element(t38414, 0.0); Value kb_22997 = element(t38414, 1.0); Value t_22998 = element(t38414, 2.0); Value R6_22999 = (less(({ const Value t38415[] = {get(world_22189, NM(516), SITE(24551)), Value(951.0), Value(i_22994), Value(n3_22977)}; call(G.hash_268, undefined, t38415, uint32_t(4)); }), t_22998, 0) ? kb_22997 : ka_22996); Value l_23000 = get(element(RG_22201->v, R6_22999), NM(1081), SITE(24552));
if (((!truthy(lengthOf(l_23000, SITE(24553))) || ({ Value t38417 = ({ const Value t38416[] = {get(world_22189, NM(516), SITE(24554)), Value((950.0 + n3_22977)), Value(i_22994)}; call(G.hash_268, undefined, t38416, uint32_t(3)); }); less(t38417, get(element(RG_22201->v, R6_22999), NM(1539), SITE(24555)), 1); })) || (less(z_22978, Value(300.0), 0) && ({ Value t38418 = f814(world_22189, Value((X_22995 + (W9_22984 / 2.0))), Value((-1.0))); less(t38418, Value((num(z_22978) - 36.0)), 0); })))) {
continue;
}
double xb_23001 = (X_22995 + (W9_22984 * (less(({ const Value t38419[] = {get(world_22189, NM(516), SITE(24556)), Value(955.0), Value(i_22994), Value(n3_22977)}; call(G.hash_268, undefined, t38419, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_23002 = listed({f2592(Value(X_22995), z_22978, carX_22218, s2_22210, f3_22208, dz_22200), f2592(Value(xb_23001), z_22978, carX_22218, s2_22210, f3_22208, dz_22200), f2592(Value(xb_23001), z2_22983, carX_22218, s2_22210, f3_22208, dz_22200), f2592(Value(X_22995), z2_22983, carX_22218, s2_22210, f3_22208, dz_22200)});
if ((({ double t38421 = ({ Value t38420 = element(p_23002, 1.0); Jmax(num(t38420), num(element(p_23002, 2.0))); }); less(Value(t38421), get(box11_22188, NM(7), SITE(24557)), 0); }) || less(Value(({ Value t38422 = element(p_23002, 0.0); Jmin(num(t38422), num(element(p_23002, 3.0))); })), right3_22222->v, 1))) {
continue;
}
if (truthy(({ const Value t38427 = ({ const Value t38423 = seaNow_22313->v; !truthy(t38423) ? t38423 : Value((less(f2345(X_22995, land3_22205, n3_22977, f3_22208, dx2_22988), Value(2.0), 0) || less(f2345(xb_23001, land3_22205, n3_22977, f3_22208, dx2_22988), Value(2.0), 0))); }); truthy(t38427) ? t38427 : ({ const Value t38426 = rill_22269; !truthy(t38426) ? t38426 : Value(((less(f2345(X_22995, land3_22205, n3_22977, f3_22208, dx2_22988), rill_22269, 0) || less(f2345(xb_23001, land3_22205, n3_22977, f3_22208, dx2_22988), rill_22269, 0)) || less(({ const Value t38424 = land3_22205->v; ({ const Value t38425[] = {Value(X_22995), z_22978}; invoke(t38424, NM(81), SITE(24558), t38425, uint32_t(2)); }); }), rill_22269, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t38439 = ({ Value t38429; t38429 = ({ const Value t38430 = get(land3_22205->v, NM(1503), SITE(24559)); if (t38430.none()) goto L38428; lengthOf(t38430, SITE(24560)); }); L38428: t38429; }); !truthy(t38439) ? t38439 : Value((((less(({ const Value t38431 = land3_22205->v; ({ const Value t38432[] = {Value(X_22995), z_22978}; invoke(t38431, NM(531), SITE(24561), t38432, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t38433 = land3_22205->v; ({ const Value t38434[] = {Value(xb_23001), z_22978}; invoke(t38433, NM(531), SITE(24562), t38434, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38435 = land3_22205->v; ({ const Value t38436[] = {Value(((X_22995 + xb_23001) / 2.0)), z_22978}; invoke(t38435, NM(531), SITE(24563), t38436, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38437 = land3_22205->v; ({ const Value t38438[] = {Value(((X_22995 + xb_23001) / 2.0)), z2_22983}; invoke(t38437, NM(531), SITE(24564), t38438, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_23003 = listed({f2344(Value(X_22995), dx_22982, i0_22979, N8_22980, Y_22355), f2344(Value(xb_23001), dx_22982, i0_22979, N8_22980, Y_22355), Value(f2593(f2345(xb_23001, land3_22205, n3_22977, f3_22208, dx2_22988), z2_22983, yh_22220, H0_22217, f3_22208, dz_22200)), Value(f2593(f2345(X_22995, land3_22205, n3_22977, f3_22208, dx2_22988), z2_22983, yh_22220, H0_22217, f3_22208, dz_22200))});
double open11_23004 = (({ double t38442 = ({ Value t38440 = element(y_23003, 2.0); (num(t38440) - num(element(y_23003, 1.0))); }); Jmax(t38442, ({ Value t38441 = element(y_23003, 3.0); (num(t38441) - num(element(y_23003, 0.0))); })); }) - 1.5);
if ((open11_23004 <= 0.0)) {
continue;
}
Value was_23005 = get(c2_22187->v, NM(30), SITE(24565));
(void)({ Value t38444 = c2_22187->v; ({ const double t38443 = (num(was_23005) * Jmin(1.0, (open11_23004 / 1.5))); set(t38444, NM(30), Value(t38443), SITE(24566)); t38443; }); });
Value q2_23006 = f2609(f2604(({ const Value t38445 = L5_22245->v; ({ const Value t38446[] = {({ const Value t38447[] = {get(get(world_22189, NM(104), SITE(24567)), NM(80), SITE(24568)), f2610(f2605(element(l_23000, double(i32(({ Value t38449 = ({ const Value t38448[] = {get(world_22189, NM(516), SITE(24569)), Value(952.0), Value(i_22994), Value(n3_22977)}; call(G.hash_268, undefined, t38448, uint32_t(4)); }); (num(t38449) * num(lengthOf(l_23000, SITE(24570)))); })) | i32(0.0))), doy_22234), world_22189, bare6_22236, doy_22234, here3_22215), doy_22234->v, ({ const Value t38450[] = {get(world_22189, NM(516), SITE(24571)), Value(956.0), Value(i_22994), Value(n3_22977)}; call(G.hash_268, undefined, t38450, uint32_t(4)); }), ({ const Value t38451[] = {get(world_22189, NM(516), SITE(24572)), Value(957.0), Value(i_22994), Value(n3_22977)}; call(G.hash_268, undefined, t38451, uint32_t(4)); })}; call(G.mown_1608, undefined, t38447, uint32_t(5)); })}; invoke(t38445, NM(193), SITE(24573), t38446, uint32_t(1)); }); }), L5_22245), undefined, snowy7_22277, white2_22239);
if (less(get(L5_22245->v, NM(879), SITE(24574)), Value(0.002), 1)) {
(void)({ Value t38453 = c2_22187->v; ({ const Value t38452 = f2334(z_22978, q2_23006, Value(less(z_22978, Value(400.0), 2)), Value(0.85), ground9_22281, c2_22187, box11_22188, right3_22222, L5_22245, w_22192, sunX_22229, airy2_22286, st6_22190, here3_22215); set(t38453, NM(27), t38452, SITE(24575)); t38452; }); });
} else {
(void)({ Value t38456 = c2_22187->v; ({ const Value t38455 = ({ const Value t38454[] = {f2613(z_22978, q2_23006, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), Value(0.85)}; call(G.css2_2578, undefined, t38454, uint32_t(2)); }); set(t38456, NM(27), t38455, SITE(24576)); t38455; }); });
}
(void)({ const Value t38457 = c2_22187->v; invoke(t38457, NM(119), SITE(24577), nullptr, uint32_t(0)); });
(void)({ const Value t38458 = c2_22187->v; ({ const Value t38459[] = {element(p_23002, 0.0), add(element(y_23003, 0.0), Value(0.5))}; invoke(t38458, NM(326), SITE(24578), t38459, uint32_t(2)); }); });
(void)({ const Value t38460 = c2_22187->v; ({ const Value t38461[] = {Value((num(({ Value t38462 = element(p_23002, 0.0); add(t38462, element(p_23002, 1.0)); })) / 2.0)), add(f2344(Value(((X_22995 + xb_23001) / 2.0)), dx_22982, i0_22979, N8_22980, Y_22355), Value(0.5))}; invoke(t38460, NM(276), SITE(24579), t38461, uint32_t(2)); }); });
(void)({ const Value t38463 = c2_22187->v; ({ const Value t38464[] = {element(p_23002, 1.0), add(element(y_23003, 1.0), Value(0.5))}; invoke(t38463, NM(276), SITE(24580), t38464, uint32_t(2)); }); });
(void)({ const Value t38465 = c2_22187->v; ({ const Value t38466[] = {element(p_23002, 2.0), Value(({ Value t38467 = element(y_23003, 1.0); Jmax(num(t38467), num(element(y_23003, 2.0))); }))}; invoke(t38465, NM(276), SITE(24581), t38466, uint32_t(2)); }); });
(void)({ const Value t38468 = c2_22187->v; ({ const Value t38469[] = {element(p_23002, 3.0), Value(({ Value t38470 = element(y_23003, 0.0); Jmax(num(t38470), num(element(y_23003, 3.0))); }))}; invoke(t38468, NM(276), SITE(24582), t38469, uint32_t(2)); }); });
(void)({ const Value t38471[] = {Value(function(w2346, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t38471, uint32_t(1)); });
if (((less(z_22978, Value(500.0), 0) && !truthy(get(element(RG_22201->v, R6_22999), NM(1538), SITE(24583)))) && less(({ const Value t38472[] = {get(world_22189, NM(516), SITE(24584)), Value(953.0), Value(i_22994), Value(n3_22977)}; call(G.hash_268, undefined, t38472, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t38473 = c2_22187->v; invoke(t38473, NM(119), SITE(24585), nullptr, uint32_t(0)); });
{ double e_23007 = 1.0;
for (; (e_23007 < 7.0); (e_23007 = (e_23007 + 1.0))) {
{
double u_23008 = (e_23007 / 7.0);
(void)({ const Value t38475 = c2_22187->v; ({ const Value t38476[] = {({ const Value t38477[] = {element(p_23002, 0.0), element(p_23002, 1.0), Value(u_23008)}; call(G.mix3_265, undefined, t38477, uint32_t(3)); }), add(f2344(({ const Value t38478[] = {Value(X_22995), Value(xb_23001), Value(u_23008)}; call(G.mix3_265, undefined, t38478, uint32_t(3)); }), dx_22982, i0_22979, N8_22980, Y_22355), Value(1.0))}; invoke(t38475, NM(326), SITE(24586), t38476, uint32_t(2)); }); });
(void)({ const Value t38479 = c2_22187->v; ({ const Value t38480[] = {({ const Value t38481[] = {element(p_23002, 3.0), element(p_23002, 2.0), Value(u_23008)}; call(G.mix3_265, undefined, t38481, uint32_t(3)); }), Value(({ Value t38483 = element(y_23003, 0.0); Jmax(num(t38483), num(({ const Value t38482[] = {element(y_23003, 3.0), element(y_23003, 2.0), Value(u_23008)}; call(G.mix3_265, undefined, t38482, uint32_t(3)); }))); }))}; invoke(t38479, NM(276), SITE(24587), t38480, uint32_t(2)); }); });
}
} }
(void)({ Value t38487 = c2_22187->v; ({ const Value t38486 = ({ const Value t38484[] = {({ const Value t38485[] = {q2_23006, get(L5_22245->v, NM(104), SITE(24588)), Value(0.6)}; call(G.mixc3_2579, undefined, t38485, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t38484, uint32_t(2)); }); set(t38487, NM(289), t38486, SITE(24589)); t38486; }); });
(void)({ const double t38488 = 0.7; set(c2_22187->v, NM(290), Value(t38488), SITE(24590)); t38488; });
(void)({ const Value t38489 = c2_22187->v; invoke(t38489, NM(291), SITE(24591), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38490 = was_23005; set(c2_22187->v, NM(30), t38490, SITE(24592)); t38490; });
}
} }
return undefined;
}
// pave2 84034
Value f2385(Value t_23300, Box* X0_22323, double dX_22322, double M7_22325, Value P15_22326, Box* X1_22324, Box* along4_22419, Value world_22189, Box* frost_22278, Box* L5_22245, Box* FARS2_22318, Box* c2_22187, Box* PX_22223, Box* PY_22224, Box* smear_22289, Box* line10_22284, Box* snowy7_22277, Box* white2_22239, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
double a2_23302 = ({ double t39133 = (num(X0_22323->v) - 12.0); Jmax(t39133, num(add(get(t_23300, NM(103), SITE(24886)), Value(60.0)))); }); double b_23303 = ({ Value t39134 = add(X1_22324->v, Value(12.0)); Jmin(num(t39134), (num(get(t_23300, NM(101), SITE(24887))) - 80.0)); });
if ((b_23303 <= a2_23302)) {
return undefined;
}
Value XS_23304 = f2478(Value(a2_23302), Value(b_23303), Value(5.0)); double n3_23305 = (num(lengthOf(XS_23304, SITE(24888))) - 1.0); double z0_23306 = 60.5; Value yd_23307 = ({ const Value t39138 = get(get(({ const Value t39135 = world_22189; ({ const Value t39136[] = {Value((num(({ Value t39137 = get(t_23300, NM(103), SITE(24889)); add(t39137, get(t_23300, NM(101), SITE(24890))); })) / 2.0))}; invoke(t39135, NM(455), SITE(24891), t39136, uint32_t(1)); }); }), NM(329), SITE(24892)), NM(1533), SITE(24893)); !t39138.none() ? t39138 : get(get(world_22189, NM(104), SITE(24894)), NM(1533), SITE(24895)); }); Value q2_23308 = f2609(({ const Value t39139 = L5_22245->v; ({ const Value t39140[] = {({ const Value t39141 = yd_23307; truthy(t39141) ? t39141 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t39139, NM(193), SITE(24896), t39140, uint32_t(1)); }); }), Value(0.7), snowy7_22277, white2_22239); Value z1_23309 = add(FARS2_22318->v, Value(0.4));
(void)({ const Value t39142 = c2_22187->v; invoke(t39142, NM(119), SITE(24897), nullptr, uint32_t(0)); });
{ double i_23313 = 0.0;
for (; (i_23313 <= n3_23305); (i_23313 = (i_23313 + 1.0))) {
{
Value X_23314 = element(XS_23304, i_23313);
(void)({ const Value t39144 = c2_22187->v; ({ const Value t39145[] = {f2592(X_23314, Value(z0_23306), carX_22218, s2_22210, f3_22208, dz_22200), Value((f2593(f2386(X_23314, X0_22323, dX_22322, M7_22325, P15_22326), Value(z0_23306), yh_22220, H0_22217, f3_22208, dz_22200) + 1.5))}; invoke(t39144, NM(276), SITE(24898), t39145, uint32_t(2)); }); });
}
} }
{ double i_23315 = n3_23305;
for (; (i_23315 >= 0.0); (i_23315 = (i_23315 - 1.0))) {
{
Value X_23316 = element(XS_23304, i_23315);
(void)({ const Value t39147 = c2_22187->v; ({ const Value t39148[] = {f2592(X_23316, z1_23309, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(f2386(X_23316, X0_22323, dX_22322, M7_22325, P15_22326), z1_23309, yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t39147, NM(276), SITE(24899), t39148, uint32_t(2)); }); });
}
} }
(void)({ const Value t39149 = c2_22187->v; invoke(t39149, NM(277), SITE(24900), nullptr, uint32_t(0)); });
(void)({ Value t39153 = c2_22187->v; ({ const Value t39152 = ({ const Value t39150[] = {({ const Value t39151[] = {q2_23308, get(L5_22245->v, NM(104), SITE(24901)), Value((0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(24902))))))}; call(G.mixc3_2579, undefined, t39151, uint32_t(3)); })}; call(G.css2_2578, undefined, t39150, uint32_t(1)); }); set(t39153, NM(27), t39152, SITE(24903)); t39152; }); });
(void)({ const Value t39154[] = {Value(function(w2387, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t39154, uint32_t(1)); });
if (truthy(yd_23307)) {
return undefined;
}
(void)({ const Value t39155 = c2_22187->v; invoke(t39155, NM(119), SITE(24904), nullptr, uint32_t(0)); });
{ double X_23317 = (std::ceil((a2_23302 / 3.0)) * 3.0);
for (; (X_23317 < b_23303); (void)(X_23317 = (X_23317 + 3.0))) {
{
(void)({ const Value t39157 = c2_22187->v; ({ const Value t39158[] = {f2592(Value(X_23317), Value(z0_23306), carX_22218, s2_22210, f3_22208, dz_22200), Value((f2593(f2386(Value(X_23317), X0_22323, dX_22322, M7_22325, P15_22326), Value(z0_23306), yh_22220, H0_22217, f3_22208, dz_22200) + 1.5))}; invoke(t39157, NM(326), SITE(24905), t39158, uint32_t(2)); }); });
(void)({ const Value t39159 = c2_22187->v; ({ const Value t39160[] = {f2592(Value(X_23317), z1_23309, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(f2386(Value(X_23317), X0_22323, dX_22322, M7_22325, P15_22326), z1_23309, yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t39159, NM(276), SITE(24906), t39160, uint32_t(2)); }); });
}
} }
for (Walk t39161(listed({Value(52.0), Value(45.0), Value(40.0)})); t39161.next();) { Value z_23318 = t39161.now();
{ double i_23319 = 0.0;
for (; (i_23319 <= n3_23305); (i_23319 = (i_23319 + 1.0))) {
{
Value X_23320 = element(XS_23304, i_23319);
(void)({ const Value t39163 = c2_22187->v; const Value t39164 = element(t39163, (truthy(i_23319) ? TX(257) : TX(258))); ({ const Value t39165[] = {f2592(X_23320, z_23318, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(f2386(X_23320, X0_22323, dX_22322, M7_22325, P15_22326), z_23318, yh_22220, H0_22217, f3_22208, dz_22200))}; call(t39164, t39163, t39165, uint32_t(2)); }); });
}
} }
}
(void)({ Value t39169 = c2_22187->v; ({ const Value t39168 = ({ const Value t39166[] = {G.BLACK8_2658, Value((0.13 * (1.0 - num(({ const Value t39167[] = {Value(((num(smear_22289->v) - 0.6) / 0.6))}; call(G.clamp4_264, undefined, t39167, uint32_t(1)); })))))}; call(G.css2_2578, undefined, t39166, uint32_t(2)); }); set(t39169, NM(289), t39168, SITE(24907)); t39168; }); });
(void)({ const double t39170 = 0.7; set(c2_22187->v, NM(290), Value(t39170), SITE(24908)); t39170; });
(void)({ const Value t39171 = c2_22187->v; invoke(t39171, NM(291), SITE(24909), nullptr, uint32_t(0)); });
(void)({ const Value t39172 = c2_22187->v; invoke(t39172, NM(119), SITE(24910), nullptr, uint32_t(0)); });
{ double i_23321 = 0.0;
for (; (i_23321 <= n3_23305); (i_23321 = (i_23321 + 1.0))) {
{
Value X_23322 = element(XS_23304, i_23321);
(void)({ const Value t39174 = c2_22187->v; const Value t39175 = element(t39174, (truthy(i_23321) ? TX(257) : TX(258))); ({ const Value t39176[] = {f2592(X_23322, z1_23309, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(add(f2386(X_23322, X0_22323, dX_22322, M7_22325, P15_22326), Value(0.12)), z1_23309, yh_22220, H0_22217, f3_22208, dz_22200))}; call(t39175, t39174, t39176, uint32_t(2)); }); });
}
} }
(void)({ Value t39180 = c2_22187->v; ({ const Value t39179 = ({ const Value t39177[] = {({ const Value t39178[] = {line10_22284->v, get(L5_22245->v, NM(104), SITE(24911)), Value(0.3)}; call(G.mixc3_2579, undefined, t39178, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t39177, uint32_t(2)); }); set(t39180, NM(289), t39179, SITE(24912)); t39179; }); });
(void)({ const double t39181 = 1.2; set(c2_22187->v, NM(290), Value(t39181), SITE(24913)); t39181; });
(void)({ const Value t39182 = c2_22187->v; invoke(t39182, NM(291), SITE(24914), nullptr, uint32_t(0)); });
return undefined;
}
// rail4 85819
Value f2508(Value a2_24200, Value b_24201, Value z__24202, Value up__24203, Value alpha_24204, Value tip2_24205, Box* X0_22323, Box* X1_22324, Box* f3_22208, Box* dz_22200, Box* c2_22187, Box* along4_22419, Box* PX_22223, Box* PY_22224, Value world_22189, Box* L5_22245, Box* pale2_22283, Box* smear_22289, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
(void)(a2_24200 = Value(Jmax(num(a2_24200), num(X0_22323->v))));
(void)(b_24201 = Value(Jmin(num(b_24201), num(X1_22324->v))));
if (({ Value t41685 = b_24201; less(t41685, a2_24200, 2); })) {
return undefined;
}
Value zf_24206 = (equal(Value(kindOf(z__24202)), TX(505)) ? z__24202 : Value(function(w2509, "", 0, {z__24202}, 2))); Value z_24207 = ({ const Value t41686[] = {Value((num(({ Value t41687 = a2_24200; add(t41687, b_24201); })) / 2.0))}; call(zf_24206, undefined, t41686, uint32_t(1)); }); Value up6_24208 = up__24203; double m3_24210 = (num(f3_22208->v) / num(add(z_24207, dz_22200->v)));
(void)({ const Value t41688 = c2_22187->v; invoke(t41688, NM(119), SITE(26399), nullptr, uint32_t(0)); });
Value XS_24211 = ({ Value t41689 = a2_24200; f2478(t41689, b_24201, Value(3.0)); }); double n3_24212 = (num(lengthOf(XS_24211, SITE(26400))) - 1.0);
{ double i_24216 = 0.0;
for (; (i_24216 <= n3_24212); (i_24216 = (i_24216 + 1.0))) {
{
Value X_24217 = element(XS_24211, i_24216);
(void)({ const Value t41691 = c2_22187->v; const Value t41692 = element(t41691, (truthy(i_24216) ? TX(257) : TX(258))); ({ const Value t41693[] = {f2592(X_24217, ({ const Value t41694[] = {X_24217}; call(zf_24206, undefined, t41694, uint32_t(1)); }), carX_22218, s2_22210, f3_22208, dz_22200), Value(({ double t41699 = (num(({ Value t41697 = ({ const Value t41695 = world_22189; ({ const Value t41696[] = {X_24217}; invoke(t41695, NM(42), SITE(26401), t41696, uint32_t(1)); }); }); add(t41697, Value(f2510(X_24217, up__24203, tip2_24205))); })) - 0.16); f2593(Value(t41699), ({ const Value t41698[] = {X_24217}; call(zf_24206, undefined, t41698, uint32_t(1)); }), yh_22220, H0_22217, f3_22208, dz_22200); }))}; call(t41692, t41691, t41693, uint32_t(2)); }); });
}
} }
Value steel_24213 = ({ const Value t41700[] = {({ const Value t41701 = L5_22245->v; ({ const Value t41702[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t41701, NM(193), SITE(26402), t41702, uint32_t(1)); }); }), pale2_22283->v, Value(0.3)}; call(G.mixc3_2579, undefined, t41700, uint32_t(3)); });
(void)({ Value t41706 = c2_22187->v; ({ const Value t41705 = ({ const Value t41703[] = {({ const Value t41704[] = {steel_24213, G.BLACK8_2658, Value(0.22)}; call(G.mixc3_2579, undefined, t41704, uint32_t(3)); }), alpha_24204}; call(G.css2_2578, undefined, t41703, uint32_t(2)); }); set(t41706, NM(289), t41705, SITE(26403)); t41705; }); });
(void)({ const double t41707 = Jmax(1.2, (0.31 * m3_24210)); set(c2_22187->v, NM(290), Value(t41707), SITE(26404)); t41707; });
(void)({ const Value t41708 = c2_22187->v; invoke(t41708, NM(291), SITE(26405), nullptr, uint32_t(0)); });
if ((m3_24210 > 5.0)) {
{
(void)({ Value t41711 = c2_22187->v; ({ const Value t41710 = ({ const Value t41709[] = {steel_24213, alpha_24204}; call(G.css2_2578, undefined, t41709, uint32_t(2)); }); set(t41711, NM(289), t41710, SITE(26406)); t41710; }); });
(void)({ const Value t41712 = c2_22187->v; invoke(t41712, NM(35), SITE(26407), nullptr, uint32_t(0)); });
for (Walk t41713(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t41713.next();) { const Value t41714 = listOf(t41713.now()); Value e_24218 = element(t41714, 0.0); Value w2_24219 = element(t41714, 1.0);
{
(void)({ const Value t41715 = c2_22187->v; ({ const Value t41716[] = {Value(0.0), Value((num(e_24218) * m3_24210))}; invoke(t41715, NM(187), SITE(26408), t41716, uint32_t(2)); }); });
(void)({ Value t41718 = c2_22187->v; ({ const double t41717 = (num(w2_24219) * m3_24210); set(t41718, NM(290), Value(t41717), SITE(26409)); t41717; }); });
(void)({ const Value t41719 = c2_22187->v; invoke(t41719, NM(291), SITE(26410), nullptr, uint32_t(0)); });
(void)({ const Value t41720 = c2_22187->v; ({ const Value t41721[] = {Value(0.0), Value(((-num(e_24218)) * m3_24210))}; invoke(t41720, NM(187), SITE(26411), t41721, uint32_t(2)); }); });
}
}
(void)({ const Value t41722 = c2_22187->v; invoke(t41722, NM(40), SITE(26412), nullptr, uint32_t(0)); });
}
}
double fade2_24214 = (1.0 - num(({ const Value t41723[] = {Value((num(smear_22289->v) / 2.2))}; call(G.clamp4_264, undefined, t41723, uint32_t(1)); })));
if ((fade2_24214 > 0.03)) {
{
(void)({ const Value t41724 = c2_22187->v; invoke(t41724, NM(119), SITE(26413), nullptr, uint32_t(0)); });
{ double X_24220 = (std::ceil((num(a2_24200) / 4.0)) * 4.0);
for (; ({ double t41726 = X_24220; less(Value(t41726), b_24201, 0); }); (void)(X_24220 = (X_24220 + 4.0))) {
{
Value H7_24221 = ({ const Value t41727 = world_22189; ({ const Value t41728[] = {Value(X_24220)}; invoke(t41727, NM(42), SITE(26414), t41728, uint32_t(1)); }); }); Value x_24222 = ({ double t41730 = X_24220; f2592(Value(t41730), ({ const Value t41729[] = {Value(X_24220)}; call(zf_24206, undefined, t41729, uint32_t(1)); }), carX_22218, s2_22210, f3_22208, dz_22200); });
(void)({ const Value t41731 = c2_22187->v; ({ const Value t41732[] = {x_24222, Value(f2593(H7_24221, ({ const Value t41733[] = {Value(X_24220)}; call(zf_24206, undefined, t41733, uint32_t(1)); }), yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t41731, NM(326), SITE(26415), t41732, uint32_t(2)); }); });
(void)({ const Value t41734 = c2_22187->v; ({ const Value t41735[] = {x_24222, Value(({ Value t41737 = add(H7_24221, Value(Jmax(0.0, f2510(Value(X_24220), up__24203, tip2_24205)))); f2593(t41737, ({ const Value t41736[] = {Value(X_24220)}; call(zf_24206, undefined, t41736, uint32_t(1)); }), yh_22220, H0_22217, f3_22208, dz_22200); }))}; invoke(t41734, NM(276), SITE(26416), t41735, uint32_t(2)); }); });
}
} }
(void)({ Value t41743 = c2_22187->v; ({ const Value t41742 = ({ const Value t41738[] = {({ const Value t41739[] = {({ const Value t41740 = L5_22245->v; ({ const Value t41741[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t41740, NM(193), SITE(26417), t41741, uint32_t(1)); }); }), pale2_22283->v, Value(0.25)}; call(G.mixc3_2579, undefined, t41739, uint32_t(3)); }), Value((num(alpha_24204) * fade2_24214))}; call(G.css2_2578, undefined, t41738, uint32_t(2)); }); set(t41743, NM(289), t41742, SITE(26418)); t41742; }); });
(void)({ const double t41744 = Jmax(0.8, (0.1 * m3_24210)); set(c2_22187->v, NM(290), Value(t41744), SITE(26419)); t41744; });
(void)({ const Value t41745 = c2_22187->v; invoke(t41745, NM(291), SITE(26420), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2508(const Call& c) { (void)c; Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22189 = c.fn->held_()[8]; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2508(c[0], c[1], c[2], c[3], c[4], c[5], X0_22323, X1_22324, f3_22208, dz_22200, c2_22187, along4_22419, PX_22223, PY_22224, world_22189, L5_22245, pale2_22283, smear_22289, carX_22218, s2_22210, yh_22220, H0_22217)); }
// street9 86078
Value f2530(Value t_24349, Box* near14_22339, Box* X0_22323, Box* X1_22324, Box* f3_22208, Box* dz_22200, Box* smear_22289, Box* PX_22223, Box* PY_22224, Value world_22189, Box* L5_22245, Box* glare2_22262, Box* thick_22264, Box* line10_22284, Box* c2_22187, Box* mo_22194, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Value box11_22188, Box* right3_22222, Box* land3_22205, Box* v_22197, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; 
{ Box* X_24350 = box(Value((std::ceil((({ Value t42060 = ({ const Value t42059[] = {t_24349, near14_22339->v, Value(20.0)}; call(G.begins_998, undefined, t42059, uint32_t(3)); }); Jmax(num(t42060), (num(X0_22323->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t42058 = false;; t42058 = true) { if (t42058) { X_24350 = box(X_24350->v); (void)(X_24350->v = add(X_24350->v, Value(35.0)));
 } if (!({ Value t42062 = X_24350->v; less(t42062, Value(({ double t42061 = (num(get(t_24349, NM(101), SITE(26601))) - 20.0); Jmin(t42061, num(add(X1_22324->v, Value(14.0)))); })), 0); })) break;
{
Value z_24351 = add(f2636(X_24350->v, world_22189), Value(1.3)); double m3_24352 = (num(f3_22208->v) / num(add(z_24351, dz_22200->v))); double up6_24353 = 8.0; double soft9_24354 = ((num(smear_22289->v) * m3_24352) * 0.35); double q2_24355 = (1.0 / (1.0 + (soft9_24354 / 14.0)));
if (truthy(({ const Value t42063 = near14_22339->v; ({ const Value t42064[] = {Value(function(w2531, "", 1, {Value(reinterpret_cast<uint64_t>(X_24350), 0)}, 2))}; invoke(t42063, NM(73), SITE(26602), t42064, uint32_t(1)); }); }))) {
continue;
}
Value x_24356 = f2592(X_24350->v, z_24351, carX_22218, s2_22210, f3_22208, dz_22200); double y_24357 = f2593(({ const Value t42065 = world_22189; ({ const Value t42066[] = {X_24350->v}; invoke(t42065, NM(42), SITE(26603), t42066, uint32_t(1)); }); }), z_24351, yh_22220, H0_22217, f3_22208, dz_22200); double top3_24358 = (y_24357 - (up6_24353 * m3_24352));
Value on14_24359 = ({ const Value t42067[] = {L5_22245->v, ({ const Value t42068[] = {get(world_22189, NM(516), SITE(26604)), Value(1400.0), Value(Jround((num(X_24350->v) / 35.0)))}; call(G.hash_268, undefined, t42068, uint32_t(3)); })}; call(G.street_2617, undefined, t42067, uint32_t(2)); }); double fall3_24360 = (num(on14_24359) * (0.12 + (0.88 * num(glare2_22262->v))));
if (less(on14_24359, Value(0.01), 1)) {
{
(void)({ Value t42069 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t42070 = G.WARM11_2654; f2272(t42069, x_24356, (top3_24358 + 2.0), y_24357, (0.5 * m3_24352), ((6.0 * m3_24352) + soft9_24354), t42070, (((0.02 + (0.42 * num(thick_22264->v))) * fall3_24360) * q2_24355)); });
}
}
(void)({ Value t42074 = c2_22187->v; ({ const Value t42073 = ({ const Value t42071[] = {({ const Value t42072[] = {line10_22284->v, G.WHITE10_2655, Value(0.15)}; call(G.mixc3_2579, undefined, t42072, uint32_t(3)); }), Value((0.8 * q2_24355))}; call(G.css2_2578, undefined, t42071, uint32_t(2)); }); set(t42074, NM(289), t42073, SITE(26605)); t42073; }); });
(void)({ const double t42075 = (1.5 + (soft9_24354 * 0.3)); set(c2_22187->v, NM(290), Value(t42075), SITE(26606)); t42075; });
(void)({ const Value t42076 = c2_22187->v; invoke(t42076, NM(119), SITE(26607), nullptr, uint32_t(0)); });
(void)({ const Value t42077 = c2_22187->v; ({ const Value t42078[] = {x_24356, Value(y_24357)}; invoke(t42077, NM(326), SITE(26608), t42078, uint32_t(2)); }); });
(void)({ const Value t42079 = c2_22187->v; ({ const Value t42080[] = {x_24356, Value((top3_24358 + 1.0))}; invoke(t42079, NM(276), SITE(26609), t42080, uint32_t(2)); }); });
(void)({ const Value t42081 = c2_22187->v; invoke(t42081, NM(291), SITE(26610), nullptr, uint32_t(0)); });
(void)({ Value t42087 = c2_22187->v; ({ const Value t42086 = ({ const Value t42082[] = {({ const Value t42083[] = {line10_22284->v, ({ const Value t42084[] = {G.WARM11_2654, G.WHITE10_2655, Value(0.35)}; call(G.mixc3_2579, undefined, t42084, uint32_t(3)); }), on14_24359}; call(G.mixc3_2579, undefined, t42083, uint32_t(3)); }), ({ const Value t42085[] = {Value(q2_24355), Value((0.45 + (0.55 * q2_24355))), on14_24359}; call(G.mix3_265, undefined, t42085, uint32_t(3)); })}; call(G.css2_2578, undefined, t42082, uint32_t(2)); }); set(t42087, NM(27), t42086, SITE(26611)); t42086; }); });
(void)({ const Value t42088 = c2_22187->v; ({ const Value t42089[] = {Value(((num(x_24356) - (0.7 * m3_24352)) - (soft9_24354 / 2.0))), Value(top3_24358), Value(((1.4 * m3_24352) + soft9_24354)), Value(2.4)}; invoke(t42088, NM(46), SITE(26612), t42089, uint32_t(4)); }); });
if (less(on14_24359, Value(0.01), 1)) {
(void)({ Value t42090 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); f2271(t42090, x_24356, top3_24358, (7.0 * m3_24352), G.WARM11_2654, ((0.75 * fall3_24360) * q2_24355)); });
}
if (less(on14_24359, Value(0.05), 1)) {
(void)({ Value t42092; t42092 = ({ const Value t42093 = mo_22194->v; if (t42093.none()) goto L42091; ({ const Value t42094[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), x_24356, Value((top3_24358 + 1.2)), Value(m3_24352), G.WARM11_2654, on14_24359}; invoke(t42093, NM(133), SITE(26613), t42094, uint32_t(6)); }); }); L42091: t42092; });
}
}
} }
return undefined;
}
// function 82287
Value w2594(const Call& c) { Globals& G = *now_; (void)c;     Value d_24822 = c[0]; 
return Value((num(d_24822) - ({ double t43271 = G.TAU35_2641; (t43271 * Jround((num(d_24822) / G.TAU35_2641))); })));
}
// keep 82324
Value w2619(const Call& c) { (void)c;   Box* K2_24864 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_24867 = c[0]; Value x_24868 = c[1]; Value y_24869 = c[2]; Value m3_24870 = c[3]; Value b_24871 = c[4]; Value f4_24872 = c[5]; Value mk_24873 = c[6]; 
return ({ const Value t43328[] = {K2_24864->v, ({ Value t43330; t43330 = ({ const Value t43331 = mk_24873; if (t43331.none()) goto L43329; ({ const Value t43332[] = {K2_24864->v}; call(t43331, undefined, t43332, uint32_t(1)); }); }); L43329: t43330; })}; call(f4_24872, undefined, t43328, uint32_t(2)); });
}
// function 82353
Value w2628(const Call& c) { (void)c;   const Value st6_22190 = c.fn->held_()[0]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22188 = c.fn->held_()[9]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22189 = c.fn->held_()[11]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_24887 = c.fn->held_()[79]; const Value mk_24888 = c.fn->held_()[80];  Value K2_24891 = c[0]; 
return f2627(({ const Value t43362 = K2_24891; truthy(t43362) ? t43362 : f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); }), paint4_24887, mk_24888);
}
// blocked 82873
bool f2649(Value X_25004, Box* tunnels_22341, Box* stations_22342) { 
for (Walk t43563(tunnels_22341->v); t43563.next();) { Value i_25005 = t43563.now();
if ((less(X_25004, Value((num(get(i_25005, NM(103), SITE(27521))) - 6.0)), 1) && less(X_25004, add(get(i_25005, NM(101), SITE(27522)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t43564(stations_22342->v); t43564.next();) { Value i_25006 = t43564.now();
if ((std::fabs((num(X_25004) - num(get(i_25006, NM(103), SITE(27523))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2649(const Call& c) { (void)c; Box* tunnels_22341 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_22342 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2649(c[0], tunnels_22341, stations_22342)); }
// function 90233
Value w2783(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25690 = c.fn->held_()[0]; const Value q2_25693 = c.fn->held_()[1]; const Value K2_25689 = c.fn->held_()[2]; const Value z_25691 = c.fn->held_()[3];  Value c2_25694 = c[0]; Value dim15_25695 = c[1]; Value x02_25696 = c[2]; 
(void)({ const Value t44651 = c2_25694; ({ const Value t44652[] = {Value((-num(x02_25696))), Value(0.0)}; invoke(t44651, NM(187), SITE(28345), t44652, uint32_t(2)); }); });
(void)({ const Value t44658 = ({ const Value t44653[] = {({ const Value t44654[] = {(equal(({ Value t44656; t44656 = ({ const Value t44657 = get(o_25690, NM(193), SITE(28347)); if (t44657.none()) goto L44655; element(t44657, 0.0); }); L44655: t44656; }), TX(1791)) ? get(o_25690, NM(193), SITE(28346)) : TX(2083))}; call(G.hexed_2840, undefined, t44654, uint32_t(1)); })}; call(dim15_25695, undefined, t44653, uint32_t(1)); }); set(c2_25694, NM(27), t44658, SITE(28348)); t44658; });
(void)({ const Value t44659 = c2_25694; ({ const Value t44660[] = {element(q2_25693, 0.0)}; invoke(t44659, NM(204), SITE(28349), t44660, uint32_t(1)); }); });
(void)({ const Value t44661 = c2_25694; ({ const Value t44662[] = {element(q2_25693, 0.0)}; invoke(t44661, NM(291), SITE(28350), t44662, uint32_t(1)); }); });
if ((({ Value t44663 = get(K2_25689, NM(116), SITE(28351)); (num(t44663) / num(add(z_25691, get(K2_25689, NM(517), SITE(28352))))); }) > 5.0)) {
{
(void)({ const Value t44664 = c2_25694; const Value t44666 = get(t44664, NM(290), SITE(28353)); const double t44667 = (num(t44666) * 0.7); set(t44664, NM(290), Value(t44667), SITE(28354)); t44667; });
(void)({ const Value t44668 = c2_25694; const Value t44670 = get(t44668, NM(30), SITE(28355)); const double t44671 = (num(t44670) * 0.5); set(t44668, NM(30), Value(t44671), SITE(28356)); t44671; });
(void)({ const Value t44672 = c2_25694; ({ const Value t44673[] = {element(q2_25693, 1.0)}; invoke(t44672, NM(291), SITE(28357), t44673, uint32_t(1)); }); });
(void)({ const Value t44674 = c2_25694; const Value t44676 = get(t44674, NM(30), SITE(28358)); const double t44677 = (num(t44676) / 0.5); set(t44674, NM(30), Value(t44677), SITE(28359)); t44677; });
}
}
return undefined;
}
// mirror6 92044
Value f2858(Value K2_26224, Value i0_26225, Value N8_26226, Value x02_26227, Value dx_26228, Value SP_26229, Value Y_26230, Value z_26231) { Globals& G = *now_; 
const Value t45784 = K2_26224; needObject(t45784); Value c2_26232 = get(t45784, NM(186), SITE(29021)); Value css12_26233 = get(t45784, NM(479), SITE(29022)); Value L5_26234 = get(t45784, NM(207), SITE(29023)); double wet__26235 = ({ Value t45788 = ({ const Value t45785[] = {({ const Value t45787 = ({ const Value t45786 = get(get(K2_26224, NM(504), SITE(29024)), NM(744), SITE(29025)); !t45786.none() ? t45786 : get(get(K2_26224, NM(504), SITE(29026)), NM(729), SITE(29027)); }); !t45787.none() ? t45787 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t45785, uint32_t(3)); }); (num(t45788) * (1.0 - num(get(K2_26224, NM(559), SITE(29028))))); });
if ((wet__26235 < 0.02)) {
return undefined;
}
Value on14_26236 = ({ const Value t45789[] = {K2_26224, TX(2100)}; call(G.share3_2917, undefined, t45789, uint32_t(2)); });
(void)({ const Value t45790[] = {N8_26226, Value(function(w2859, "", 1, {on14_26236, i0_26225, dx_26228}, 2)), Value(function(w2860, "", 2, {c2_26232, x02_26227, SP_26229, Y_26230, K2_26224, css12_26233, L5_26234, z_26231, Value(wet__26235)}, 2))}; call(G.runs_2932, undefined, t45790, uint32_t(3)); });
return undefined;
}
// function 92474
Value w2903(const Call& c) { (void)c;   const double a2_26540 = num(c.fn->held_()[0]); const double w_26541 = num(c.fn->held_()[1]);  Value K3_26560 = c[0]; Value P16_26561 = c[1]; 
(void)({ const Value t46373 = P16_26561; ({ const Value t46374[] = {Value(14.0), Value(function(w2904, "", 1, {Value(a2_26540), Value(w_26541), K3_26560}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46373, NM(197), SITE(29391), t46374, uint32_t(4)); }); });
(void)({ const Value t46375 = P16_26561; ({ const Value t46376[] = {Value((a2_26540 + (w_26541 / 2.0))), Value(3.0), Value((w_26541 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t46375, NM(498), SITE(29392), t46376, uint32_t(5)); }); });
return undefined;
}
// water2 99791
Value f3036(Value K2_27422) { Globals& G = *now_; 
const Value t48389 = K2_27422; needObject(t48389); Value c2_27423 = get(t48389, NM(186), SITE(30559)); Value css12_27424 = get(t48389, NM(479), SITE(30560)); Value mixc18_27425 = get(t48389, NM(480), SITE(30561)); Value L5_27426 = get(t48389, NM(207), SITE(30562)); Value PX_27427 = get(t48389, NM(523), SITE(30563)); Value PY_27428 = get(t48389, NM(524), SITE(30564)); Value f3_27429 = get(t48389, NM(116), SITE(30565)); Value dz_27430 = get(t48389, NM(517), SITE(30566)); Value box11_27431 = get(t48389, NM(488), SITE(30567)); Value right3_27432 = get(t48389, NM(526), SITE(30568)); Value world_27433 = get(t48389, NM(515), SITE(30569)); Value tone3_27434 = get(t48389, NM(372), SITE(30570)); Value sd_27435 = get(world_27433, NM(516), SITE(30571)); Value top3_27437 = Value(array()); double step5_27438 = 12.0;
bool any2_27439 = false;
{ double x_27452 = (num(get(box11_27431, NM(7), SITE(30572))) - 6.0);
for (; ({ double t48391 = x_27452; less(Value(t48391), add(add(right3_27432, Value(6.0)), Value(step5_27438)), 2); }); (void)(x_27452 = (x_27452 + step5_27438))) {
{
Value zf_27453 = Value(330.0); Value X_27454 = Value(0.0);
{ double e_27455 = 0.0;
for (; (e_27455 < 3.0); (e_27455 = (e_27455 + 1.0))) {
{
(void)(X_27454 = ({ Value t48396 = get(K2_27422, NM(103), SITE(30573)); add(t48396, Value((({ double t48395 = ({ double t48394 = x_27452; (t48394 - num(({ const Value t48393[] = {get(K2_27422, NM(103), SITE(30574)), Value(30.0)}; call(PX_27427, undefined, t48393, uint32_t(2)); }))); }); (t48395 * num(add(zf_27453, dz_27430))); }) / num(f3_27429)))); }));
(void)(zf_27453 = element(f3037(X_27454, sd_27435, world_27433), 1.0));
}
} }
if (less(zf_27453, Value(100.0), 1)) {
(void)(any2_27439 = true);
}
(void)({ const Value t48397 = top3_27437; ({ const Value t48398[] = {listed({Value(x_27452), ({ const Value t48399[] = {Value(G.RIVER2_3150), zf_27453}; call(PY_27428, undefined, t48399, uint32_t(2)); }), X_27454, zf_27453})}; invoke(t48397, NM(2), SITE(30575), t48398, uint32_t(1)); }); });
}
} }
if (!any2_27439) {
return undefined;
}
Value y12_27440 = ({ const Value t48400[] = {Value(G.RIVER2_3150), Value(74.0)}; call(PY_27428, undefined, t48400, uint32_t(2)); }); double y02_27441 = num(({ const Value t48401 = global(NM(14), SITE(30576)); ({ Arr* t48402 = array(1); spread(t48402, ({ const Value t48403 = top3_27437; ({ const Value t48404[] = {Value(function(w3039, "", 1, {}, 2))}; invoke(t48403, NM(16), SITE(30577), t48404, uint32_t(1)); }); })); const Value t48402r = invoke(t48401, NM(134), SITE(30578), t48402->a, uint32_t(t48402->n)); keep(t48402); t48402r; }); })); Value g_27442 = ({ const Value t48405 = c2_27423; ({ const Value t48406[] = {Value(0.0), Value(y02_27441), Value(0.0), Value(Jmax(num(y12_27440), (y02_27441 + 4.0)))}; invoke(t48405, NM(301), SITE(30579), t48406, uint32_t(4)); }); }); Value trees4_27443 = ({ const Value t48407[] = {({ const Value t48408[] = {Value(480.0), ({ const Value t48409 = L5_27426; ({ const Value t48410[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t48409, NM(193), SITE(30580), t48410, uint32_t(1)); }); })}; call(tone3_27434, undefined, t48408, uint32_t(2)); }), get(L5_27426, NM(104), SITE(30581)), Value(0.3)}; call(mixc18_27425, undefined, t48407, uint32_t(3)); }); Value sky3_27444 = ({ const Value t48411[] = {get(L5_27426, NM(13), SITE(30582)), get(L5_27426, NM(506), SITE(30583)), Value(0.6)}; call(mixc18_27425, undefined, t48411, uint32_t(3)); }); Value mud_27445 = ({ const Value t48412[] = {sky3_27444, ({ const Value t48413 = L5_27426; ({ const Value t48414[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t48413, NM(193), SITE(30584), t48414, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27425, undefined, t48412, uint32_t(3)); });
(void)({ const Value t48415 = g_27442; ({ const Value t48416[] = {Value(0.0), ({ const Value t48417[] = {({ const Value t48418[] = {trees4_27443, mud_27445, Value(0.2)}; call(mixc18_27425, undefined, t48418, uint32_t(3)); })}; call(css12_27424, undefined, t48417, uint32_t(1)); })}; invoke(t48415, NM(45), SITE(30585), t48416, uint32_t(2)); }); });
(void)({ const Value t48419 = g_27442; ({ const Value t48420[] = {Value(0.22), ({ const Value t48421[] = {({ const Value t48422[] = {trees4_27443, mud_27445, Value(0.75)}; call(mixc18_27425, undefined, t48422, uint32_t(3)); })}; call(css12_27424, undefined, t48421, uint32_t(1)); })}; invoke(t48419, NM(45), SITE(30586), t48420, uint32_t(2)); }); });
(void)({ const Value t48423 = g_27442; ({ const Value t48424[] = {Value(0.7), ({ const Value t48425[] = {mud_27445}; call(css12_27424, undefined, t48425, uint32_t(1)); })}; invoke(t48423, NM(45), SITE(30587), t48424, uint32_t(2)); }); });
(void)({ const Value t48426 = g_27442; ({ const Value t48427[] = {Value(1.0), ({ const Value t48428[] = {({ const Value t48429[] = {mud_27445, get(L5_27426, NM(104), SITE(30588)), Value(0.3)}; call(mixc18_27425, undefined, t48429, uint32_t(3)); })}; call(css12_27424, undefined, t48428, uint32_t(1)); })}; invoke(t48426, NM(45), SITE(30589), t48427, uint32_t(2)); }); });

(void)f3040(c2_27423, top3_27437, y12_27440);
(void)({ const Value t48430 = g_27442; set(c2_27423, NM(27), t48430, SITE(30590)); t48430; });
(void)({ const Value t48431 = c2_27423; invoke(t48431, NM(204), SITE(30591), nullptr, uint32_t(0)); });
(void)f472(K2_27422, 0.7);
(void)({ const Value t48432 = c2_27423; invoke(t48432, NM(35), SITE(30592), nullptr, uint32_t(0)); });
(void)f3040(c2_27423, top3_27437, y12_27440);
(void)({ const Value t48433 = c2_27423; invoke(t48433, NM(121), SITE(30593), nullptr, uint32_t(0)); });
(void)({ const Value t48434 = c2_27423; invoke(t48434, NM(119), SITE(30594), nullptr, uint32_t(0)); });
(void)({ const Value t48435 = top3_27437; ({ const Value t48436[] = {Value(function(w3041, "", 2, {c2_27423}, 2))}; invoke(t48435, NM(21), SITE(30595), t48436, uint32_t(1)); }); });
(void)({ const Value t48441 = ({ const Value t48437[] = {({ const Value t48438[] = {Value(330.0), ({ const Value t48439 = L5_27426; ({ const Value t48440[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t48439, NM(193), SITE(30596), t48440, uint32_t(1)); }); })}; call(tone3_27434, undefined, t48438, uint32_t(2)); }), Value(0.8)}; call(css12_27424, undefined, t48437, uint32_t(2)); }); set(c2_27423, NM(289), t48441, SITE(30597)); t48441; });
(void)({ const double t48442 = 2.4; set(c2_27423, NM(290), Value(t48442), SITE(30598)); t48442; });
(void)({ const Value t48443 = c2_27423; invoke(t48443, NM(291), SITE(30599), nullptr, uint32_t(0)); });
{ double j_27462 = std::floor(((num(get(K2_27422, NM(103), SITE(30600))) - 300.0) / 420.0));
for (; ({ double t48445 = j_27462; (t48445 <= (num(add(get(K2_27422, NM(103), SITE(30601)), Value(500.0))) / 420.0)); }); (j_27462 = (j_27462 + 1.0))) {
{
if (less(({ const Value t48446[] = {sd_27435, Value(1840.0), Value(j_27462)}; call(G.hash_268, undefined, t48446, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27463 = (num(({ double t48448 = j_27462; add(Value(t48448), ({ const Value t48447[] = {sd_27435, Value(1841.0), Value(j_27462)}; call(G.hash_268, undefined, t48447, uint32_t(3)); })); })) * 420.0); const Value t48449 = listOf(f3037(Value(X_27463), sd_27435, world_27433)); Value a2_27464 = element(t48449, 0.0); Value b_27465 = element(t48449, 1.0);
if (less(b_27465, Value(200.0), 0)) {
continue;
}
Value z_27466 = ({ const Value t48450[] = {a2_27464, b_27465, Value((0.35 + (0.4 * num(({ const Value t48451[] = {sd_27435, Value(1842.0), Value(j_27462)}; call(G.hash_268, undefined, t48451, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t48450, uint32_t(3)); }); double m3_27467 = (num(f3_27429) / num(add(z_27466, dz_27430))); double w_27468 = ((18.0 + (26.0 * num(({ const Value t48452[] = {sd_27435, Value(1843.0), Value(j_27462)}; call(G.hash_268, undefined, t48452, uint32_t(3)); })))) * m3_27467); Value x_27469 = ({ const Value t48453[] = {Value(X_27463), z_27466}; call(PX_27427, undefined, t48453, uint32_t(2)); }); Value y_27470 = ({ const Value t48454[] = {Value(G.RIVER2_3150), z_27466}; call(PY_27428, undefined, t48454, uint32_t(2)); });
(void)({ const Value t48455 = c2_27423; invoke(t48455, NM(119), SITE(30602), nullptr, uint32_t(0)); });
(void)({ const Value t48456 = c2_27423; ({ const Value t48457[] = {x_27469, y_27470, Value(w_27468), Value(Jmax(1.3, (0.9 * m3_27467))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t48456, NM(324), SITE(30603), t48457, uint32_t(7)); }); });
(void)({ const Value t48462 = ({ const Value t48458[] = {({ const Value t48459[] = {z_27466, ({ const Value t48460 = L5_27426; ({ const Value t48461[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t48460, NM(193), SITE(30604), t48461, uint32_t(1)); }); })}; call(tone3_27434, undefined, t48459, uint32_t(2)); }), Value(0.95)}; call(css12_27424, undefined, t48458, uint32_t(2)); }); set(c2_27423, NM(27), t48462, SITE(30605)); t48462; });
(void)({ const Value t48463 = c2_27423; invoke(t48463, NM(204), SITE(30606), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48464[] = {K2_27422, made(SHAPE(525), {Value(G.RIVER2_3150), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_7376, undefined, t48464, uint32_t(2)); });
(void)({ const Value t48465 = c2_27423; invoke(t48465, NM(40), SITE(30607), nullptr, uint32_t(0)); });
return undefined;
}
// paddies 101315
Value f3097(Value K2_27898, Value n3_27899, Value z_27900, Value i0_27901, Value N8_27902, Value x02_27903, Value dx_27904, Value SP_27905, Value Y_27906) { Globals& G = *now_; 
const Value t49319 = K2_27898; needObject(t49319); Value c2_27907 = get(t49319, NM(186), SITE(31150)); Value L5_27908 = get(t49319, NM(207), SITE(31151)); Value css12_27909 = get(t49319, NM(479), SITE(31152)); Value mixc18_27910 = get(t49319, NM(480), SITE(31153)); Value world_27911 = get(t49319, NM(515), SITE(31154)); Value land3_27912 = get(t49319, NM(104), SITE(31155)); Value PX_27913 = get(t49319, NM(523), SITE(31156)); Value PY_27914 = get(t49319, NM(524), SITE(31157)); Value tone3_27915 = get(t49319, NM(372), SITE(31158)); Value W9_27916 = element(G.PLOT_3233, z_27900); Value z2_27917 = ({ const Value t49322 = ({ Value t49320 = G.ROWS5_3192; element(t49320, add(n3_27899, Value(1.0))); }); !t49322.none() ? t49322 : add(({ const Value t49321[] = {get(K2_27898, NM(515), SITE(31159)), get(K2_27898, NM(103), SITE(31160)), Value((-1.0))}; call(G.tarAt_1495, undefined, t49321, uint32_t(3)); }), Value(4.5)); }); Value sd_27918 = get(world_27911, NM(516), SITE(31161)); Value d0_27919 = ({ const Value t49323[] = {K2_27898}; call(G.dayOf_3196, undefined, t49323, uint32_t(1)); }); double dx2_27920 = ({ double t49324 = (num(get(K2_27898, NM(1598), SITE(31162))) * num(z2_27917)); (t49324 / num(get(K2_27898, NM(116), SITE(31163)))); }); Value bunds_27923 = Value(array()); Value row9_27924 = Value(object()); double m3_27925 = ({ Value t49325 = get(K2_27898, NM(116), SITE(31164)); (num(t49325) / num(add(z2_27917, get(K2_27898, NM(517), SITE(31165))))); });
{ Box* i_27931 = box(Value((std::floor(((num(i0_27901) * num(dx_27904)) / num(W9_27916))) - 1.0))); double b_27932 = (std::ceil(((num(add(i0_27901, N8_27902)) * num(dx_27904)) / num(W9_27916))) + 1.0);
for (bool t49326 = false;; t49326 = true) { if (t49326) { i_27931 = box(i_27931->v); (i_27931->v = Value((num(i_27931->v) + 1.0)));
 } if (!less(i_27931->v, Value(b_27932), 2)) break;
{
double X_27934 = (num(({ Value t49327 = i_27931->v; add(t49327, Value((0.22 * num(f3100(9.0, sd_27918, i_27931, n3_27899))))); })) * num(W9_27916)); double xb_27935 = (num(({ Value t49329 = add(i_27931->v, Value(1.0)); add(t49329, Value((0.22 * num(({ const Value t49328[] = {sd_27918, Value(1409.0), add(i_27931->v, Value(1.0)), n3_27899}; call(G.hash_268, undefined, t49328, uint32_t(4)); }))))); })) * num(W9_27916));
if (((less(({ const Value t49330 = world_27911; ({ const Value t49331[] = {Value(((X_27934 + xb_27935) / 2.0)), Value(function(w3101, "", 1, {}, 2))}; invoke(t49330, NM(267), SITE(31166), t49331, uint32_t(2)); }); }), Value(0.75), 0) || less(f3100(0.0, sd_27918, i_27931, n3_27899), Value(0.93), 1)) || less(({ const Value t49332 = land3_27912; ({ const Value t49333[] = {Value(X_27934), z_27900}; invoke(t49332, NM(531), SITE(31167), t49333, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_27936 = ({ const Value t49334[] = {Value(X_27934), z_27900}; call(PX_27913, undefined, t49334, uint32_t(2)); }); Value r12_27937 = ({ const Value t49335[] = {Value(xb_27935), z_27900}; call(PX_27913, undefined, t49335, uint32_t(2)); }); Value l2_27938 = ({ const Value t49336[] = {Value(X_27934), z2_27917}; call(PX_27913, undefined, t49336, uint32_t(2)); }); Value r22_27939 = ({ const Value t49337[] = {Value(xb_27935), z2_27917}; call(PX_27913, undefined, t49337, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27937), num(r22_27939))), get(get(K2_27898, NM(488), SITE(31168)), NM(7), SITE(31169)), 0) || less(Value(Jmin(num(l1_27936), num(l2_27938))), get(K2_27898, NM(526), SITE(31170)), 1))) {
continue;
}
Value ya_27940 = f3098(X_27934, dx_27904, i0_27901, N8_27902, Y_27906); Value yb_27941 = f3098(xb_27935, dx_27904, i0_27901, N8_27902, Y_27906); Value yc_27942 = f3099(X_27934, PY_27914, n3_27899, land3_27912, K2_27898, dx2_27920, z2_27917); Value yd_27943 = f3099(xb_27935, PY_27914, n3_27899, land3_27912, K2_27898, dx2_27920, z2_27917);
if ((less(yc_27942, add(ya_27940, Value(0.8)), 0) && less(yd_27943, add(yb_27941, Value(0.8)), 0))) {
continue;
}
const Value t49338 = listOf(f3096(add(d0_27919, Value(((num(f3100(1.0, sd_27918, i_27931, n3_27899)) - 0.5) * 34.0))), undefined)); Value k_27944 = element(t49338, 0.0); Value u_27945 = element(t49338, 1.0);
bool wet7_27948 = ((equal(k_27944, TX(634)) || equal(k_27944, TX(50))) || ((equal(k_27944, TX(2183)) && less(get(get(K2_27898, NM(504), SITE(31171)), NM(729), SITE(31172)), Value(0.4), 1)) && less(f3100(2.0, sd_27918, i_27931, n3_27899), Value(0.6), 0)));
(void)f3103(0.0, 1.0, 0.0, 1.0, c2_27907, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943);
if (wet7_27948) {
{
(void)({ const Value t49340 = ({ const Value t49339[] = {K2_27898}; call(G.sheen_3232, undefined, t49339, uint32_t(1)); }); set(c2_27907, NM(27), t49340, SITE(31173)); t49340; });
(void)({ const Value t49341[] = {Value(function(w3104, "", 0, {c2_27907}, 2))}; call(G.plain2_1077, undefined, t49341, uint32_t(1)); });
if (equal(k_27944, TX(50))) {
{
(void)({ const Value t49346 = ({ const Value t49342[] = {({ const Value t49343[] = {z_27900, ({ const Value t49344 = L5_27908; ({ const Value t49345[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t49344, NM(193), SITE(31174), t49345, uint32_t(1)); }); })}; call(tone3_27915, undefined, t49343, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_27945))))}; call(css12_27909, undefined, t49342, uint32_t(2)); }); set(c2_27907, NM(27), t49346, SITE(31175)); t49346; });
(void)({ const Value t49347[] = {Value(function(w3105, "", 0, {c2_27907}, 2))}; call(G.plain2_1077, undefined, t49347, uint32_t(1)); });
}
}
}
} else {
{
Value q2_27957 = (equal(k_27944, TX(57)) ? ({ const Value t49348[] = {({ const Value t49349[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_27945}; call(mixc18_27910, undefined, t49349, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f3100(3.0, sd_27918, i_27931, n3_27899)) * 0.5))}; call(mixc18_27910, undefined, t49348, uint32_t(3)); }) : (equal(k_27944, TX(2182)) ? ({ const Value t49350[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t49351[] = {add(u_27945, Value((0.3 * (num(f3100(3.0, sd_27918, i_27931, n3_27899)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t49351, uint32_t(3)); })}; call(mixc18_27910, undefined, t49350, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t49358 = ({ const Value t49352[] = {({ const Value t49353[] = {z_27900, ({ const Value t49354 = L5_27908; ({ const Value t49355[] = {({ const Value t49356 = K2_27898; ({ const Value t49357[] = {q2_27957}; invoke(t49356, NM(575), SITE(31176), t49357, uint32_t(1)); }); })}; invoke(t49354, NM(193), SITE(31177), t49355, uint32_t(1)); }); })}; call(tone3_27915, undefined, t49353, uint32_t(2)); })}; call(css12_27909, undefined, t49352, uint32_t(1)); }); set(c2_27907, NM(27), t49358, SITE(31178)); t49358; });
(void)({ const Value t49359[] = {Value(function(w3106, "", 0, {c2_27907}, 2))}; call(G.plain2_1077, undefined, t49359, uint32_t(1)); });
}
}
if ((less(z_27900, Value(260.0), 2) && less(get(L5_27908, NM(502), SITE(31179)), Value(0.05), 1))) {
{
Value e1_27958 = ({ const Value t49360[] = {Value(Jround(({ double t49361 = (num(r22_27939) - num(l2_27938)); (t49361 / (equal(k_27944, TX(57)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_264, undefined, t49360, uint32_t(3)); }); Value col_27959 = (equal(k_27944, TX(50)) ? ({ const Value t49362 = L5_27908; ({ const Value t49363[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t49362, NM(193), SITE(31180), t49363, uint32_t(1)); }); }) : (equal(k_27944, TX(634)) ? ({ const Value t49364 = L5_27908; ({ const Value t49365[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t49364, NM(193), SITE(31181), t49365, uint32_t(1)); }); }) : (equal(k_27944, TX(2183)) ? ({ const Value t49366 = L5_27908; ({ const Value t49367[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t49366, NM(193), SITE(31182), t49367, uint32_t(1)); }); }) : (equal(k_27944, TX(2182)) ? ({ const Value t49368 = L5_27908; ({ const Value t49369[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t49368, NM(193), SITE(31183), t49369, uint32_t(1)); }); }) : ({ const Value t49370 = L5_27908; ({ const Value t49371[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t49370, NM(193), SITE(31184), t49371, uint32_t(1)); }); }))))); Value key7_27960 = k_27944;
Value G23_27961 = ({ const Value t49373 = row9_27924; const Value t49374 = key7_27960; Value t49372 = element(t49373, t49374); if (!truthy(t49372)) { t49372 = made(SHAPE(529), {col_27959, Value(array())}); put(t49373, t49374, t49372); } t49372; });
{ double e_27962 = 1.0;
for (; less(Value(e_27962), e1_27958, 0); (e_27962 = (e_27962 + 1.0))) {
if ((!equal(k_27944, TX(634)) || (Jmod(e_27962, 4.0) == 0.0))) {
(void)({ const Value t49376 = get(G23_27961, NM(117), SITE(31185)); ({ const Value t49377[] = {listed({f3102((e_27962 / num(e1_27958)), 0.04, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943), f3102(({ double t49378 = (e_27962 / num(e1_27958)); (t49378 + (0.012 * (num(f3100(4.0, sd_27918, i_27931, n3_27899)) - 0.5))); }), 0.97, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943)})}; invoke(t49376, NM(2), SITE(31186), t49377, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49379 = bunds_27923; ({ const Value t49380[] = {listed({f3102(0.0, 0.0, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943), f3102(0.0, 1.0, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943)}), listed({f3102(0.0, 1.0, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943), f3102(1.0, 1.0, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943)})}; invoke(t49379, NM(2), SITE(31187), t49380, uint32_t(2)); }); });
if ((less(f3100(5.0, sd_27918, i_27931, n3_27899), Value(0.5), 0) && less(z_27900, Value(400.0), 0))) {
(void)({ const Value t49381 = bunds_27923; ({ const Value t49382[] = {listed({f3102(0.0, 0.5, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943), f3102(1.0, (0.46 + (0.1 * num(f3100(6.0, sd_27918, i_27931, n3_27899)))), l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943)})}; invoke(t49381, NM(2), SITE(31188), t49382, uint32_t(1)); }); });
}
}
} }
for (Keys t49383(row9_27924); t49383.next();) { Value k_27963 = t49383.now();
{
Value q2_27964 = element(row9_27924, k_27963);
(void)({ const Value t49384 = c2_27907; invoke(t49384, NM(119), SITE(31189), nullptr, uint32_t(0)); });
for (Walk t49385(get(q2_27964, NM(117), SITE(31190))); t49385.next();) { const Value t49386 = listOf(t49385.now()); Value a2_27965 = element(t49386, 0.0); Value b_27966 = element(t49386, 1.0);
{
(void)({ const Value t49387 = c2_27907; ({ const Value t49388[] = {element(a2_27965, 0.0), element(a2_27965, 1.0)}; invoke(t49387, NM(326), SITE(31191), t49388, uint32_t(2)); }); });
(void)({ const Value t49389 = c2_27907; ({ const Value t49390[] = {element(b_27966, 0.0), element(b_27966, 1.0)}; invoke(t49389, NM(276), SITE(31192), t49390, uint32_t(2)); }); });
}
}
if (equal(k_27963, TX(50))) {
(void)({ const Value t49391 = c2_27907; ({ const Value t49392[] = {listed({Value(1.4), Value(2.6)})}; invoke(t49391, NM(445), SITE(31193), t49392, uint32_t(1)); }); });
}
(void)({ const Value t49394 = ({ const Value t49393[] = {get(q2_27964, NM(178), SITE(31194)), Value((equal(k_27963, TX(50)) ? 0.8 : 0.3))}; call(css12_27909, undefined, t49393, uint32_t(2)); }); set(c2_27907, NM(289), t49394, SITE(31195)); t49394; });
(void)({ const double t49395 = (equal(k_27963, TX(50)) ? 1.1 : 0.7); set(c2_27907, NM(290), Value(t49395), SITE(31196)); t49395; });
(void)({ const Value t49396 = c2_27907; invoke(t49396, NM(291), SITE(31197), nullptr, uint32_t(0)); });
(void)({ const Value t49397 = c2_27907; ({ const Value t49398[] = {Value(array())}; invoke(t49397, NM(445), SITE(31198), t49398, uint32_t(1)); }); });
}
}
(void)({ const Value t49399 = c2_27907; invoke(t49399, NM(119), SITE(31199), nullptr, uint32_t(0)); });
for (Walk t49400(bunds_27923); t49400.next();) { const Value t49401 = listOf(t49400.now()); Value a2_27967 = element(t49401, 0.0); Value b_27968 = element(t49401, 1.0);
{
(void)({ const Value t49402 = c2_27907; ({ const Value t49403[] = {element(a2_27967, 0.0), element(a2_27967, 1.0)}; invoke(t49402, NM(326), SITE(31200), t49403, uint32_t(2)); }); });
(void)({ const Value t49404 = c2_27907; ({ const Value t49405[] = {element(b_27968, 0.0), element(b_27968, 1.0)}; invoke(t49404, NM(276), SITE(31201), t49405, uint32_t(2)); }); });
}
}
Value w_27926 = ({ const Value t49406[] = {Value((0.34 * m3_27925)), Value(0.8), Value(2.6)}; call(G.clamp4_264, undefined, t49406, uint32_t(3)); });
(void)({ const Value t49412 = ({ const Value t49407[] = {({ const Value t49408[] = {({ const Value t49409[] = {z_27900, ({ const Value t49410 = L5_27908; ({ const Value t49411[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t49410, NM(193), SITE(31202), t49411, uint32_t(1)); }); })}; call(tone3_27915, undefined, t49409, uint32_t(2)); }), get(L5_27908, NM(104), SITE(31203)), Value(0.25)}; call(mixc18_27910, undefined, t49408, uint32_t(3)); }), Value(0.95)}; call(css12_27909, undefined, t49407, uint32_t(2)); }); set(c2_27907, NM(289), t49412, SITE(31204)); t49412; });
(void)({ const Value t49413 = w_27926; set(c2_27907, NM(290), t49413, SITE(31205)); t49413; });
(void)({ const Value t49414 = c2_27907; invoke(t49414, NM(291), SITE(31206), nullptr, uint32_t(0)); });
if (less(z_27900, Value(200.0), 0)) {
{
(void)({ const Value t49416 = ({ const Value t49415[] = {get(K2_27898, NM(49), SITE(31207)), Value(0.22)}; call(css12_27909, undefined, t49415, uint32_t(2)); }); set(c2_27907, NM(289), t49416, SITE(31208)); t49416; });
(void)({ const double t49417 = 0.7; set(c2_27907, NM(290), Value(t49417), SITE(31209)); t49417; });
(void)({ const Value t49418 = c2_27907; invoke(t49418, NM(291), SITE(31210), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101339
Value w3104(const Call& c) { (void)c;   const Value c2_27907 = c.fn->held_()[0];   
return ({ const Value t49445 = c2_27907; invoke(t49445, NM(204), SITE(31223), nullptr, uint32_t(0)); });
}
// function 104164
Value w3215(const Call& c) { (void)c;   const double a2_29001 = num(c.fn->held_()[0]); const double w_29000 = num(c.fn->held_()[1]); const double top3_28999 = num(c.fn->held_()[2]);  Value __29004 = c[0]; Value e_29005 = c[1]; 
return listed({listed({Value((a2_29001 + ((w_29000 * num(add(e_29005, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_29001 + ((w_29000 * num(add(e_29005, Value(1.0)))) / 6.0))), Value(top3_28999)})});
}
// hut6 105709
Value f3251(Value K2_29333, Value x_29334, Value y_29335, Value m3_29336, Value o_29337) { Globals& G = *now_; 
Value R6_29338 = get(get(({ const Value t52339 = get(K2_29333, NM(515), SITE(32836)); ({ const Value t52340[] = {get(o_29337, NM(481), SITE(32837))}; invoke(t52339, NM(455), SITE(32838), t52340, uint32_t(1)); }); }), NM(329), SITE(32839)), NM(1545), SITE(32840));
if (!truthy(R6_29338)) {
return ({ const Value t52341 = G.view4_3156; ({ const Value t52342[] = {K2_29333, x_29334, y_29335, m3_29336, o_29337}; invoke(t52341, NM(1545), SITE(32841), t52342, uint32_t(5)); }); });
}
const Value t52343 = o_29337; needObject(t52343); Value i_29339 = get(t52343, NM(532), SITE(32842)); Value n3_29340 = get(t52343, NM(126), SITE(32843)); Value z_29341 = get(t52343, NM(522), SITE(32844)); Value lit8_29342 = get(t52343, NM(66), SITE(32845)); Value P15_29343 = ({ const Value t52344[] = {K2_29333, x_29334, y_29335, m3_29336, ({ const Value t52345 = K2_29333; ({ const Value t52346[] = {({ const Value t52347 = K2_29333; ({ const Value t52348[] = {({ const Value t52349 = K2_29333; ({ const Value t52350[] = {get(get(K2_29333, NM(207), SITE(32846)), NM(104), SITE(32847)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t52349, NM(480), SITE(32848), t52350, uint32_t(3)); }); }), get(get(K2_29333, NM(207), SITE(32849)), NM(506), SITE(32850)), ({ const Value t52351 = K2_29333; ({ const Value t52352[] = {z_29341}; invoke(t52351, NM(519), SITE(32851), t52352, uint32_t(1)); }); })}; invoke(t52347, NM(480), SITE(32852), t52348, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t52353 = K2_29333; ({ const Value t52354[] = {z_29341}; invoke(t52353, NM(519), SITE(32853), t52354, uint32_t(1)); }); })))))}; invoke(t52345, NM(479), SITE(32854), t52346, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t52344, uint32_t(5)); }); Value mat5_29344 = Value(function(w3252, "mat5", 1, {K2_29333, z_29341}, 2)); Value r4_29345 = Value(function(w3253, "r4", 1, {i_29339, n3_29340}, 2));
(void)({ const double t52355 = 0.7; set(get(K2_29333, NM(186), SITE(32855)), NM(290), Value(t52355), SITE(32856)); t52355; });
(void)({ lit8_29342; undefined; });
if (equal(R6_29338, TX(2218))) {
(void)({ double t52356 = (13.0 + (5.0 * num(f3253(Value(1.0), i_29339, n3_29340)))); f3249(K2_29333, P15_29343, mat5_29344, r4_29345, t52356, double(i32((num(f3253(Value(2.0), i_29339, n3_29340)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R6_29338, TX(1954))) {
{ Box* e_29348 = box(Value(0.0));
for (bool t52357 = false;; t52357 = true) { if (t52357) { e_29348 = box(e_29348->v); (e_29348->v = Value((num(e_29348->v) + 1.0)));
 } if (!({ Value t52358 = e_29348->v; less(t52358, Value((1.0 + double(i32((num(f3253(Value(3.0), i_29339, n3_29340)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_29349 = ({ const Value t52359[] = {K2_29333, add(x_29334, Value(((num(e_29348->v) * 8.0) * num(m3_29336)))), y_29335, m3_29336, get(P15_29343, NM(190), SITE(32857))}; call(G.pen5_3198, undefined, t52359, uint32_t(5)); });
(void)({ Value t52361 = Value(function(w3254, "", 1, {r4_29345, Value(reinterpret_cast<uint64_t>(e_29348), 0), i_29339, n3_29340}, 2)); double t52362 = (5.0 + (3.0 * num(f3253(add(Value(4.0), e_29348->v), i_29339, n3_29340)))); double t52363 = (3.0 + (2.6 * num(f3253(add(Value(9.0), e_29348->v), i_29339, n3_29340)))); Value t52364 = ({ Value t52360 = G.MUD_3331; element(t52360, double(i32((num(f3253(Value(20.0), i_29339, n3_29340)) * 4.0)) | i32(0.0))); }); f3250(K2_29333, Q6_29349, mat5_29344, t52361, Value(t52362), Value(t52363), t52364, less(m3_29336, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t52365[] = {K2_29333, P15_29343, mat5_29344, Value((num(i_29339) * 5.0)), made(SHAPE(536), {Value((-4.0)), Value((8.0 + (4.0 * num(f3253(Value(5.0), i_29339, n3_29340))))), ({ Value t52366 = G.LIME_3332; element(t52366, double(i32((num(f3253(Value(6.0), i_29339, n3_29340)) * 3.0)) | i32(0.0))); }), ({ Value t52367 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t52367, double(i32((num(f3253(Value(7.0), i_29339, n3_29340)) * 3.0)) | i32(0.0))); }), lit8_29342, Value(less(f3253(Value(8.0), i_29339, n3_29340), Value(0.5), 0))})}; call(G.tinhouse_7712, undefined, t52365, uint32_t(5)); });
}
}
return undefined;
}
Value w3251(const Call& c) { (void)c;  return Value(f3251(c[0], c[1], c[2], c[3], c[4])); }
// function 105851
Value w3265(const Call& c) { (void)c;   const double a2_29452 = num(c.fn->held_()[0]);  Value __29454 = c[0]; Value k_29455 = c[1]; 
return listed({listed({Value(((a2_29452 + 0.3) + (num(k_29455) * 0.4))), Value(0.2)}), listed({Value(((a2_29452 + 0.3) + (num(k_29455) * 0.4))), Value(2.6)})});
}
// function 108475
Value w3283(const Call& c) { (void)c;   const double G23_29545 = num(c.fn->held_()[0]);  Value y_29571 = c[0]; 
return listed({listed({Value(0.25), y_29571}), listed({Value((G23_29545 - 0.25)), y_29571})});
}
// function 110931
Value w3309(const Call& c) { (void)c;   const Value c2_29926 = c.fn->held_()[0]; const Value P15_29918 = c.fn->held_()[1]; const Value a2_29919 = c.fn->held_()[2]; const Value h4_29920 = c.fn->held_()[3];  const Value t53597 = listOf(c[0]); Value x_29931 = element(t53597, 0.0); Value y_29932 = element(t53597, 1.0); Value i_29933 = c[1]; 
return ({ const Value t53598 = c2_29926; const Value t53599 = element(t53598, (truthy(i_29933) ? TX(257) : TX(258))); ({ const Value t53600[] = {({ const Value t53601 = P15_29918; ({ const Value t53602[] = {add(a2_29919, Value((num(x_29931) * num(h4_29920))))}; invoke(t53601, NM(481), SITE(33571), t53602, uint32_t(1)); }); }), ({ const Value t53603 = P15_29918; ({ const Value t53604[] = {Value((num(y_29932) * num(h4_29920)))}; invoke(t53603, NM(485), SITE(33572), t53604, uint32_t(1)); }); })}; call(t53599, t53598, t53600, uint32_t(2)); }); });
}
// who 117018
Value w3426(const Call& c) { (void)c;   const Value K2_30893 = c.fn->held_()[0]; const double X_30897 = num(c.fn->held_()[1]); const double z_30898 = num(c.fn->held_()[2]); const Value Q6_30894 = c.fn->held_()[3]; const Value i_30900 = c.fn->held_()[4];  Value k_30911 = c[0]; Value x_30912 = c[1]; Value t55941 = c[2]; if (t55941.undef()) t55941 = Value(object()); Value o_30913 = t55941; Value t55942 = c[3]; if (t55942.undef()) t55942 = Value(0.0); Value up6_30914 = t55942; Value t55943 = c[4]; if (t55943.undef()) t55943 = Value(0.0); Value dz_30915 = t55943; 
Value q2_30916 = ({ Obj* t55944 = object(3); copyInto(t55944, f3462(Value(f3423(k_30911, Q6_30894, i_30900)))); copyInto(t55944, o_30913); t55944->put(NM(80), Value(Jmod(f3423(k_30911, Q6_30894, i_30900), 97.0))); Value{t55944}; });
if ((({ Value t55945 = get(o_30913, NM(152), SITE(34897)); equal(t55945, ({ 0.0; undefined; })); }) && less(get(q2_30916, NM(152), SITE(34898)), Value(0.8), 0))) {
(void)({ const double t55946 = 0.94; set(q2_30916, NM(152), Value(t55946), SITE(34899)); t55946; });
}
(void)({ Value t55948 = add(Value(X_30897), x_30912); double t55949 = (num(add(Value(z_30898), dz_30915)) - 0.15); f3465(K2_30893, t55948, Value(t55949), q2_30916, (num(add(add(({ const Value t55947 = get(o_30913, NM(145), SITE(34900)); truthy(t55947) ? t55947 : Value(0.0); }), up6_30914), Value(0.3))) - 0.3)); });
return undefined;
}
// function 117024
Value w3429(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30921 = c.fn->held_()[0]; const Value w_30924 = c.fn->held_()[1]; const Value h4_30925 = c.fn->held_()[2]; const Value sd_30926 = c.fn->held_()[3];  Value B14_30927 = c[0]; 
return ({ const Value t55955 = G.S17_3689; const Value t55956 = element(t55955, k_30921); ({ const Value t55957[] = {B14_30927, w_30924, h4_30925, sd_30926}; call(t55956, t55955, t55957, uint32_t(4)); }); });
}
// look 117753
Value w3509(const Call& c) { (void)c;     Value id_31428 = c[0]; 
return ({ Obj* t57114 = object(6); copyInto(t57114, f3462(id_31428)); t57114->put(NM(590), ({ Value t57115 = listed({TX(2320), TX(2321), TX(2306)}); element(t57115, Jmod(num(id_31428), 3.0)); })); t57114->put(NM(151), Value(0.0)); t57114->put(NM(788), Value(0.0)); t57114->put(NM(790), Value(0.0)); t57114->put(NM(152), Value(0.97)); Value{t57114}; });
}
// put3 118874
Value f3642(Value E2_32223, Value key7_32224, Value x_32225, Value y_32226, double w_32227, double h4_32228, double a2_32229, Value draw5_32230) { 
if ((((((a2_32229 < 0.01) || ({ Value t59044 = add(x_32225, Value((w_32227 / 2.0))); less(t59044, get(get(E2_32223, NM(488), SITE(36850)), NM(7), SITE(36851)), 0); })) || ({ double t59045 = (num(x_32225) - (w_32227 / 2.0)); less(Value(t59045), get(E2_32223, NM(526), SITE(36852)), 1); })) || ({ double t59047 = (num(y_32226) - (h4_32228 / 2.0)); less(Value(t59047), ({ Value t59046 = get(get(E2_32223, NM(488), SITE(36853)), NM(8), SITE(36854)); add(t59046, get(get(E2_32223, NM(488), SITE(36855)), NM(140), SITE(36856))); }), 1); })) || ({ Value t59048 = add(y_32226, Value((h4_32228 / 2.0))); less(t59048, get(get(E2_32223, NM(488), SITE(36857)), NM(8), SITE(36858)), 0); }))) {
return undefined;
}
Value q2_32231 = f3641(E2_32223, key7_32224, w_32227, h4_32228, draw5_32230);
if (!truthy(q2_32231)) {
return undefined;
}
const Value t59049 = E2_32223; needObject(t59049); Value c2_32232 = get(t59049, NM(186), SITE(36859)); Value o_32233 = get(c2_32232, NM(30), SITE(36860));
(void)({ const double t59050 = (num(o_32233) * a2_32229); set(c2_32232, NM(30), Value(t59050), SITE(36861)); t59050; });
(void)({ const Value t59051 = c2_32232; ({ const Value t59052[] = {q2_32231, Value((num(x_32225) - (w_32227 / 2.0))), Value((num(y_32226) - (h4_32228 / 2.0))), Value(w_32227), Value(h4_32228)}; invoke(t59051, NM(47), SITE(36862), t59052, uint32_t(5)); }); });
(void)({ const Value t59053 = o_32233; set(c2_32232, NM(30), t59053, SITE(36863)); t59053; });
return undefined;
}
// Hs 121158
double f3742(double u_33140, Value R6_33128, Value h4_33134) { 
return (((num(R6_33128) * num(h4_33134)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_33140 * u_33140)))));
}
// function 123037
Value w3814(const Call& c) { (void)c;   const double mid6_33685 = num(c.fn->held_()[0]); const Value B14_33676 = c.fn->held_()[1]; const double G23_33657 = num(c.fn->held_()[2]);  Value q2_33688 = c[0]; 
return Value(({ double t62069 = std::fabs((mid6_33685 - num(get(q2_33688, NM(103), SITE(38662))))); (t62069 < (((num(({ const Value t62068 = ({ Value t62066; t62066 = element(({ const Value t62067 = element(B14_33676, get(q2_33688, NM(603), SITE(38663))); if (t62067.none()) goto L62065; get(t62067, NM(111), SITE(38664)); }), 0.0); L62065: t62066; }); truthy(t62068) ? t62068 : Value(14.0); })) / 2.0) + (G23_33657 / 2.0)) + 0.5)); }));
}
// slimtower 123332
Value f3835(Value K2_33856, double X_33857, double D11_33858) { Globals& G = *now_; if (missing(D11_33858)) D11_33858 = 2500.0; 
const Value t62414 = K2_33856; needObject(t62414); Value L5_33859 = get(t62414, NM(207), SITE(38906)); Value mixc18_33860 = get(t62414, NM(480), SITE(38907)); Value css12_33861 = get(t62414, NM(479), SITE(38908)); Value tone3_33862 = get(t62414, NM(372), SITE(38909)); Value c2_33863 = get(t62414, NM(186), SITE(38910)); double m3_33864 = ({ Value t62415 = get(K2_33856, NM(116), SITE(38911)); (num(t62415) / num(add(Value(D11_33858), get(K2_33856, NM(517), SITE(38912))))); }); Value x_33865 = ({ const Value t62416 = K2_33856; ({ const Value t62417[] = {Value(X_33857), Value(D11_33858)}; invoke(t62416, NM(523), SITE(38913), t62417, uint32_t(2)); }); });
if ((less(x_33865, Value((num(get(get(K2_33856, NM(488), SITE(38914)), NM(7), SITE(38915))) - (60.0 * m3_33864))), 0) || less(x_33865, add(get(K2_33856, NM(526), SITE(38916)), Value((60.0 * m3_33864))), 1))) {
return undefined;
}
Value n3_33866 = ({ const Value t62418[] = {K2_33856}; call(G.eve3_3928, undefined, t62418, uint32_t(1)); }); Value P15_33867 = ({ const Value t62419[] = {K2_33856, x_33865, ({ const Value t62420 = K2_33856; ({ const Value t62421[] = {Value((num(({ const Value t62422 = get(K2_33856, NM(515), SITE(38917)); ({ const Value t62423[] = {Value(X_33857)}; invoke(t62422, NM(42), SITE(38918), t62423, uint32_t(1)); }); })) - 4.0)), Value(D11_33858)}; invoke(t62420, NM(524), SITE(38919), t62421, uint32_t(2)); }); }), Value(m3_33864), TX(308)}; call(G.pen6_3919, undefined, t62419, uint32_t(5)); }); double day17_33868 = double(i32(std::floor(num(({ Value t62424 = get(get(K2_33856, NM(515), SITE(38920)), NM(576), SITE(38921)); add(t62424, Value((num(get(get(K2_33856, NM(268), SITE(38922)), NM(174), SITE(38923))) / 24.0))); })))) & i32(1.0)); Value col_33869 = (truthy(day17_33868) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_33870 = ({ const Value t62425[] = {({ const Value t62426[] = {({ const Value t62427[] = {Value(D11_33858), ({ const Value t62428 = L5_33859; ({ const Value t62429[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t62428, NM(193), SITE(38924), t62429, uint32_t(1)); }); })}; call(tone3_33862, undefined, t62427, uint32_t(2)); }), get(L5_33859, NM(104), SITE(38925)), Value((0.34 * (1.0 - num(get(L5_33859, NM(502), SITE(38926))))))}; call(mixc18_33860, undefined, t62426, uint32_t(3)); }), col_33869, Value((0.62 * num(n3_33866)))}; call(mixc18_33860, undefined, t62425, uint32_t(3)); }); Value sx_33872 = get(get(get(K2_33856, NM(544), SITE(38927)), NM(501), SITE(38928)), NM(550), SITE(38929)); Value l_33873 = Value(array());
if (less(n3_33866, Value(0.05), 1)) {
(void)({ const Value t62430[] = {K2_33856, x_33865, ({ const Value t62431 = P15_33867; ({ const Value t62432[] = {Value(330.0)}; invoke(t62431, NM(485), SITE(38930), t62432, uint32_t(1)); }); }), Value((230.0 * m3_33864)), col_33869, Value((0.26 * num(n3_33866)))}; call(G.glow3_3199, undefined, t62430, uint32_t(6)); });
}
{ double h4_33878 = 0.0;
for (; (h4_33878 <= 497.0); (void)(h4_33878 = (h4_33878 + 41.4))) {
(void)({ const Value t62434 = l_33873; ({ const Value t62435[] = {listed({Value((-num(f3836(h4_33878)))), Value(h4_33878)})}; invoke(t62434, NM(2), SITE(38931), t62435, uint32_t(1)); }); });
} }
{ double h4_33879 = 497.0;
for (; (h4_33879 >= (-1.0)); (void)(h4_33879 = (h4_33879 - 41.4))) {
(void)({ const Value t62437 = l_33873; ({ const Value t62438[] = {listed({f3836(Jmax(0.0, h4_33879)), Value(h4_33879)})}; invoke(t62437, NM(2), SITE(38932), t62438, uint32_t(1)); }); });
} }
Value g_33874 = ({ const Value t62439 = c2_33863; ({ const Value t62440[] = {Value((num(x_33865) - (26.0 * m3_33864))), Value(0.0), add(x_33865, Value((26.0 * m3_33864))), Value(0.0)}; invoke(t62439, NM(301), SITE(38933), t62440, uint32_t(4)); }); }); double s2_33875 = std::sin((num(sx_33872) - (num(({ const Value t62441 = get(K2_33856, NM(515), SITE(38934)); ({ const Value t62442[] = {get(K2_33856, NM(103), SITE(38935))}; invoke(t62441, NM(669), SITE(38936), t62442, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t62443 = g_33874; ({ const Value t62444[] = {Value(((s2_33875 > 0.0) ? 1.0 : 0.0)), ({ const Value t62445[] = {({ const Value t62446[] = {body3_33870, G.WHITE25_3908, Value((0.24 * num(get(L5_33859, NM(502), SITE(38937)))))}; call(mixc18_33860, undefined, t62446, uint32_t(3)); })}; call(css12_33861, undefined, t62445, uint32_t(1)); })}; invoke(t62443, NM(45), SITE(38938), t62444, uint32_t(2)); }); });
(void)({ const Value t62447 = g_33874; ({ const Value t62448[] = {Value(((s2_33875 > 0.0) ? 0.0 : 1.0)), ({ const Value t62449[] = {({ const Value t62450[] = {body3_33870, get(L5_33859, NM(104), SITE(38939)), Value(0.34)}; call(mixc18_33860, undefined, t62450, uint32_t(3)); })}; call(css12_33861, undefined, t62449, uint32_t(1)); })}; invoke(t62447, NM(45), SITE(38940), t62448, uint32_t(2)); }); });
(void)({ const Value t62451 = P15_33867; ({ const Value t62452[] = {l_33873, g_33874, Value(false)}; invoke(t62451, NM(487), SITE(38941), t62452, uint32_t(3)); }); });
Value net5_33876 = Value(array());
{ double h4_33880 = 6.0;
for (; (h4_33880 < 490.0); (void)(h4_33880 = (h4_33880 + 24.0))) {
{
Value a2_33881 = f3836(h4_33880); Value b_33882 = f3836((h4_33880 + 24.0));
(void)({ const Value t62454 = net5_33876; ({ const Value t62455[] = {listed({listed({Value((-num(a2_33881))), Value(h4_33880)}), listed({Value((num(a2_33881) * 0.1)), Value((h4_33880 + 24.0))})}), listed({listed({Value(((-num(a2_33881)) * 0.1)), Value(h4_33880)}), listed({b_33882, Value((h4_33880 + 24.0))})}), listed({listed({a2_33881, Value(h4_33880)}), listed({Value(((-num(a2_33881)) * 0.1)), Value((h4_33880 + 24.0))})}), listed({listed({Value((num(a2_33881) * 0.1)), Value(h4_33880)}), listed({Value((-num(b_33882))), Value((h4_33880 + 24.0))})})}; invoke(t62454, NM(2), SITE(38942), t62455, uint32_t(4)); }); });
}
} }
(void)({ const Value t62456 = P15_33867; ({ const Value t62457[] = {net5_33876, ({ const Value t62458[] = {({ const Value t62459[] = {body3_33870, get(L5_33859, NM(104), SITE(38943)), Value(0.4)}; call(mixc18_33860, undefined, t62459, uint32_t(3)); }), Value(0.5)}; call(css12_33861, undefined, t62458, uint32_t(2)); }), Value(0.55)}; invoke(t62456, NM(210), SITE(38944), t62457, uint32_t(3)); }); });
(void)({ const Value t62460 = P15_33867; ({ const Value t62461[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t62462[] = {({ const Value t62463[] = {body3_33870, G.WHITE25_3908, Value((0.3 * num(get(L5_33859, NM(502), SITE(38945)))))}; call(mixc18_33860, undefined, t62463, uint32_t(3)); })}; call(css12_33861, undefined, t62462, uint32_t(1)); }), Value(false)}; invoke(t62460, NM(487), SITE(38946), t62461, uint32_t(3)); }); });
(void)({ const Value t62464 = P15_33867; ({ const Value t62465[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t62466[] = {({ const Value t62467[] = {body3_33870, G.WHITE25_3908, Value((0.3 * num(get(L5_33859, NM(502), SITE(38947)))))}; call(mixc18_33860, undefined, t62467, uint32_t(3)); })}; call(css12_33861, undefined, t62466, uint32_t(1)); }), Value(false)}; invoke(t62464, NM(487), SITE(38948), t62465, uint32_t(3)); }); });
(void)({ const Value t62468 = P15_33867; ({ const Value t62469[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t62470[] = {({ const Value t62471[] = {({ const Value t62472[] = {({ const Value t62473 = L5_33859; ({ const Value t62474[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t62473, NM(193), SITE(38949), t62474, uint32_t(1)); }); }), get(L5_33859, NM(506), SITE(38950)), Value(0.4)}; call(mixc18_33860, undefined, t62472, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_33866}; call(mixc18_33860, undefined, t62471, uint32_t(3)); })}; call(css12_33861, undefined, t62470, uint32_t(1)); }), Value(false)}; invoke(t62468, NM(488), SITE(38951), t62469, uint32_t(6)); }); });
(void)({ const Value t62475 = P15_33867; ({ const Value t62476[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t62477[] = {({ const Value t62478[] = {body3_33870, get(L5_33859, NM(104), SITE(38952)), Value(0.1)}; call(mixc18_33860, undefined, t62478, uint32_t(3)); })}; call(css12_33861, undefined, t62477, uint32_t(1)); }), Value(false)}; invoke(t62475, NM(487), SITE(38953), t62476, uint32_t(3)); }); });
if (less(n3_33866, Value(0.05), 1)) {
for (Walk t62479(listed({Value(634.0), Value(497.0)})); t62479.next();) { Value h4_33883 = t62479.now();
{
(void)({ const Value t62481 = ({ const Value t62480[] = {G.WHITE25_3908, Value((num(n3_33866) * (0.4 + (0.6 * Jpow(std::sin((num(get(K2_33856, NM(507), SITE(38954))) * 2.0)), 2.0)))))}; call(css12_33861, undefined, t62480, uint32_t(2)); }); set(c2_33863, NM(27), t62481, SITE(38955)); t62481; });
(void)({ const Value t62482 = c2_33863; ({ const Value t62483[] = {Value((num(x_33865) - 0.9)), Value((num(({ const Value t62484 = P15_33867; ({ const Value t62485[] = {h4_33883}; invoke(t62484, NM(485), SITE(38956), t62485, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t62482, NM(46), SITE(38957), t62483, uint32_t(4)); }); });
}
}
}
return undefined;
}
// parking 123789
Value f3886(Value K2_34182, Value P15_34183, double a2_34184, double w_34185, double s2_34186, Value X_34187) { Globals& G = *now_; 
Value f3_34188 = ({ const Value t63366[] = {K2_34182}; call(G.near6_3195, undefined, t63366, uint32_t(1)); });
(void)({ const Value t63367 = P15_34183; ({ const Value t63368[] = {Value(a2_34184), Value(0.0), Value(w_34185), Value(0.06), ({ const Value t63369[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34188, undefined, t63369, uint32_t(1)); }), Value(false)}; invoke(t63367, NM(488), SITE(39278), t63368, uint32_t(6)); }); });
(void)({ const Value t63370 = P15_34183; ({ const Value t63371[] = {listed({listed({listed({Value(a2_34184), Value(0.0)}), listed({Value(a2_34184), Value(1.6)}), listed({Value((a2_34184 + w_34185)), Value(1.6)}), listed({Value((a2_34184 + w_34185)), Value(0.0)})}), listed({listed({Value(a2_34184), Value(0.8)}), listed({Value((a2_34184 + w_34185)), Value(0.8)})})}), ({ const Value t63372[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_34188, undefined, t63372, uint32_t(1)); }), Value(1.0)}; invoke(t63370, NM(210), SITE(39279), t63371, uint32_t(3)); }); });
double n3_34189 = Jmax(1.0, double(i32((w_34185 / 4.6)) | i32(0.0)));
{ double e_34190 = 0.0;
for (; (e_34190 < n3_34189); (e_34190 = (e_34190 + 1.0))) {
if (less(({ const Value t63374[] = {Value(s2_34186), Value(e_34190), Value(5.0)}; call(G.hash_268, undefined, t63374, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t63375 = K2_34182; ({ const Value t63376[] = {made(SHAPE(563), {({ Value t63378 = listed({TX(2439), TX(2440), TX(137), TX(139), TX(2442)}); element(t63378, double(i32((num(({ const Value t63377[] = {Value(s2_34186), Value(e_34190)}; call(G.hash_268, undefined, t63377, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_34186 + e_34190)), ({ Value t63379 = add(X_34187, Value(a2_34184)); add(t63379, Value((((e_34190 + 0.5) * w_34185) / n3_34189))); }), Value((less(({ const Value t63380[] = {Value(s2_34186), Value(e_34190), Value(2.0)}; call(G.hash_268, undefined, t63380, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t63382 = get(get(get(get(K2_34182, NM(515), SITE(39280)), NM(104), SITE(39281)), NM(843), SITE(39282)), NM(193), SITE(39283)); element(t63382, double(i32((num(({ const Value t63381[] = {Value(s2_34186), Value(e_34190), Value(3.0)}; call(G.hash_268, undefined, t63381, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3981 - 0.3)), Value(function(w3887, "", 1, {K2_34182}, 2))}; invoke(t63375, NM(1604), SITE(39284), t63376, uint32_t(3)); }); });
}
} }
(void)({ const Value t63383 = P15_34183; ({ const Value t63384[] = {listed({listed({listed({Value((a2_34184 + 0.6)), Value(0.0)}), listed({Value((a2_34184 + 0.6)), Value(5.4)})})}), ({ const Value t63385[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_34188, undefined, t63385, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_34183, NM(302), SITE(39285))))))}; invoke(t63383, NM(210), SITE(39286), t63384, uint32_t(3)); }); });
(void)({ const Value t63386[] = {K2_34182, P15_34183, Value((a2_34184 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(304), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t63386, uint32_t(9)); });
(void)({ const Value t63387[] = {K2_34182, P15_34183, Value((a2_34184 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2443), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(614), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate5_3934, undefined, t63387, uint32_t(9)); });
(void)f3848(K2_34182, P15_34183, Value(((a2_34184 + w_34185) - 1.6)), Value(s2_34186), MISSING);
return undefined;
}
// behindTown 124467
Value f3957(Value K2_34675) { Globals& G = *now_; 
if (truthy(({ const Value t64579[] = {K2_34675, listed({TX(2478)})}; call(G.looksAt_4034, undefined, t64579, uint32_t(2)); }))) {
(void)({ double t64580 = G.FZ_3981; Value t64581 = listed({TX(2478)}); f3810(K2_34675, t64580, 13.0, t64581, Value(function(w3958, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64582[] = {K2_34675, listed({TX(1783)})}; call(G.looksAt_4034, undefined, t64582, uint32_t(2)); }))) {
(void)({ double t64583 = G.FZ_3981; Value t64584 = listed({TX(1783)}); f3810(K2_34675, t64583, 9.4, t64584, Value(function(w3959, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64585[] = {K2_34675, listed({TX(573)})}; call(G.looksAt_4034, undefined, t64585, uint32_t(2)); }))) {
(void)({ double t64586 = G.FZ_3981; Value t64587 = listed({TX(573)}); f3810(K2_34675, t64586, 15.0, t64587, Value(function(w3961, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// function 124468
Value w3958(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34676 = c[0]; Value P15_34677 = c[1]; Value r4_34678 = c[2]; Value i_34679 = c[3]; Value G23_34680 = c[4]; Value X_34681 = c[5]; 
double n3_34682 = ((std::fabs(num(i_34679)) * 3.0) + 1.0);
if (less(({ const Value t64588[] = {Value(1.0)}; call(r4_34678, undefined, t64588, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t64589 = P15_34677; ({ const Value t64590[] = {Value(0.0), Value(0.0), G23_34680, Value(2.0), ({ const Value t64592 = ({ const Value t64591[] = {K3_34676}; call(G.near6_3195, undefined, t64591, uint32_t(1)); }); ({ const Value t64593[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t64592, undefined, t64593, uint32_t(1)); }); })}; invoke(t64589, NM(488), SITE(39902), t64590, uint32_t(5)); }); });
(void)({ const Value t64594 = P15_34677; ({ const Value t64595[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G23_34680) - 0.1)), Value(2.5)}), listed({add(G23_34680, Value(0.2)), Value(2.0)})}), ({ const Value t64597 = ({ const Value t64596[] = {K3_34676}; call(G.near6_3195, undefined, t64596, uint32_t(1)); }); ({ const Value t64598[] = {element(G.TILE5_4024, 0.0)}; call(t64597, undefined, t64598, uint32_t(1)); }); })}; invoke(t64594, NM(487), SITE(39903), t64595, uint32_t(2)); }); });
(void)({ const Value t64599[] = {K3_34676, P15_34677, Value(4.0), Value(6.5), TX(2441), ({ const Value t64600[] = {Value(n3_34682), Value(6.0)}; call(G.mod2_3982, undefined, t64600, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3969, undefined, t64599, uint32_t(8)); });
(void)({ const Value t64601[] = {K3_34676, P15_34677, Value(9.6), Value(6.0), TX(2479), ({ const Value t64602[] = {Value((n3_34682 + 1.0)), Value(6.0)}; call(G.mod2_3982, undefined, t64602, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3969, undefined, t64601, uint32_t(8)); });
(void)({ const Value t64603 = P15_34677; ({ const Value t64604[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t64606 = ({ const Value t64605[] = {K3_34676}; call(G.near6_3195, undefined, t64605, uint32_t(1)); }); ({ const Value t64607[] = {element(G.WOOD5_4025, 1.0)}; call(t64606, undefined, t64607, uint32_t(1)); }); })}; invoke(t64603, NM(488), SITE(39904), t64604, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t64608[] = {Value(1.0)}; call(r4_34678, undefined, t64608, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3955(K3_34676, P15_34677, 0.4, (num(G23_34680) - 0.8), n3_34682, X_34681);
}
} else {
{
(void)f3949(K3_34676, P15_34677, 0.0, (num(G23_34680) * 0.5), n3_34682, X_34681, undefined);
(void)({ double t64609 = (num(G23_34680) * 0.5); f3949(K3_34676, P15_34677, t64609, (num(G23_34680) * 0.5), (n3_34682 + 1.0), X_34681, undefined); });
}
}
}
return undefined;
}
// function 124726
Value w3970(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_34781 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_34769 = c.fn->held_()[1]; const Value P15_34772 = c.fn->held_()[2]; const Value d_34784 = c.fn->held_()[3]; const double k_34782 = num(c.fn->held_()[4]); const double y_34783 = num(c.fn->held_()[5]); const Value s2_34776 = c.fn->held_()[6];   
if (!truthy(q2_34781->v)) {
return undefined;
}
(void)({ const Value t64977[] = {K2_34769, P15_34772, Value((((num(d_34784) * 4.5) * k_34782) - (0.8 * k_34782))), Value(((3.4 * k_34782) + y_34783)), Value((1.6 * k_34782)), Value((1.0 * k_34782)), ({ const Value t64978[] = {({ const Value t64979 = get(G.WORD_3925, NM(1083), SITE(40058)); ({ const Value t64980[] = {Value(function(w3971, "", 1, {}, 2))}; invoke(t64979, NM(70), SITE(40059), t64980, uint32_t(1)); }); }), ({ const Value t64981[] = {s2_34776, q2_34781->v, add(d_34784, Value(2.0))}; call(G.hash_268, undefined, t64981, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t64978, uint32_t(2)); }), ({ Value t64983 = G.BAND_3915; element(t64983, ({ const Value t64982[] = {add(add(s2_34776, Value((num(q2_34781->v) * 2.0))), d_34784), Value(8.0)}; call(G.mod2_3982, undefined, t64982, uint32_t(2)); })); }), made(SHAPE(613), {Value(0.8)})}; call(G.plate5_3934, undefined, t64977, uint32_t(9)); });
if (less(q2_34781->v, Value(5.0), 0)) {
(void)({ const Value t64984[] = {K2_34769, P15_34772, Value(((num(d_34784) * 2.4) * k_34782)), Value(((6.0 * k_34782) + y_34783)), Value((0.7 * k_34782)), Value((0.9 * k_34782)), TX(2)}; call(G.chochin_3941, undefined, t64984, uint32_t(7)); });
}
return undefined;
}
// steephouse 126094
Value f4017(Value K2_35176, Value P15_35177, Value x_35178, Value k_35179, Value s2_35180) { Globals& G = *now_; 
Value f3_35181 = ({ const Value t66180[] = {K2_35176}; call(G.near6_3195, undefined, t66180, uint32_t(1)); }); bool end2_35182 = less(({ const Value t66181[] = {s2_35180, Value(3.0)}; call(G.hash_268, undefined, t66181, uint32_t(2)); }), Value(0.5), 0); bool white2_35183 = less(get(K2_35176, NM(559), SITE(40635)), Value(0.45), 1); Value thatch_35184 = ({ const Value t66182[] = {(white2_35183 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_4051)}; call(f3_35181, undefined, t66182, uint32_t(1)); }); Value wood5_35185 = ({ const Value t66183[] = {element(G.WOOD5_4025, 1.0)}; call(f3_35181, undefined, t66183, uint32_t(1)); }); double w_35186 = ((end2_35182 ? 10.0 : 18.0) * num(k_35179)); double h4_35187 = (3.0 * num(k_35179)); double R6_35188 = (10.5 * num(k_35179));
(void)({ const Value t66184 = P15_35177; ({ const Value t66185[] = {Value((num(x_35178) - (w_35186 / 2.0))), Value(0.0), Value(w_35186), Value(h4_35187), ({ const Value t66186[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_35181, undefined, t66186, uint32_t(1)); })}; invoke(t66184, NM(488), SITE(40636), t66185, uint32_t(5)); }); });
(void)({ const Value t66187[] = {K2_35176, P15_35177, Value((num(x_35178) - (w_35186 * 0.42))), Value((0.5 * num(k_35179))), Value((w_35186 * 0.36)), Value((1.9 * num(k_35179))), wood5_35185, s2_35180}; call(G.lattice2_4029, undefined, t66187, uint32_t(8)); });
(void)({ const Value t66188[] = {K2_35176, P15_35177, add(x_35178, Value((w_35186 * 0.04))), Value((0.5 * num(k_35179))), Value((w_35186 * 0.36)), Value((1.9 * num(k_35179))), Value(5.0), add(s2_35180, Value(1.0)), wood5_35185}; call(G.shoji_4028, undefined, t66188, uint32_t(9)); });
if (end2_35182) {
{
double e_35189 = ((w_35186 / 2.0) + (1.1 * num(k_35179)));
(void)({ const Value t66189 = P15_35177; ({ const Value t66190[] = {listed({listed({Value((num(x_35178) - e_35189)), Value((h4_35187 - (0.5 * num(k_35179))))}), listed({x_35178, Value(((h4_35187 + R6_35188) + (0.6 * num(k_35179))))}), listed({add(x_35178, Value(e_35189)), Value((h4_35187 - (0.5 * num(k_35179))))})}), thatch_35184}; invoke(t66189, NM(487), SITE(40637), t66190, uint32_t(2)); }); });
(void)({ const Value t66191 = P15_35177; ({ const Value t66192[] = {listed({listed({Value(({ double t66193 = (num(x_35178) - e_35189); (t66193 + (1.5 * num(k_35179))); })), Value((h4_35187 - (0.2 * num(k_35179))))}), listed({x_35178, Value(((h4_35187 + R6_35188) - (1.8 * num(k_35179))))}), listed({Value(({ Value t66194 = add(x_35178, Value(e_35189)); (num(t66194) - (1.5 * num(k_35179))); })), Value((h4_35187 - (0.2 * num(k_35179))))})}), ({ const Value t66195[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_35181, undefined, t66195, uint32_t(1)); })}; invoke(t66191, NM(487), SITE(40638), t66192, uint32_t(2)); }); });
for (Walk t66196(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t66196.next();) { const Value t66197 = listOf(t66196.now()); Value y_35190 = element(t66197, 0.0); Value n3_35191 = element(t66197, 1.0);
{ double q2_35192 = 0.0;
for (; less(Value(q2_35192), n3_35191, 0); (q2_35192 = (q2_35192 + 1.0))) {
(void)({ const Value t66199[] = {K2_35176, P15_35177, ({ Value t66201 = add(x_35178, Value(((({ double t66200 = q2_35192; (t66200 - (num(n3_35191) / 2.0)); }) * 1.9) * num(k_35179)))); add(t66201, Value((0.15 * num(k_35179)))); }), Value((h4_35187 + (num(y_35190) * num(k_35179)))), Value((1.6 * num(k_35179))), Value((1.5 * num(k_35179))), Value(3.0), ({ Value t66202 = add(s2_35180, y_35190); add(t66202, Value(q2_35192)); }), wood5_35185}; call(G.shoji_4028, undefined, t66199, uint32_t(9)); });
} }
}
}
} else {
{
double e_35193 = ((w_35186 / 2.0) + (0.9 * num(k_35179)));
(void)({ const Value t66203 = P15_35177; ({ const Value t66204[] = {listed({listed({Value((num(x_35178) - e_35193)), Value((h4_35187 - (0.5 * num(k_35179))))}), listed({Value(({ double t66205 = (num(x_35178) - e_35193); (t66205 + (0.7 * num(k_35179))); })), Value((h4_35187 + R6_35188))}), listed({Value(({ Value t66206 = add(x_35178, Value(e_35193)); (num(t66206) - (0.7 * num(k_35179))); })), Value((h4_35187 + R6_35188))}), listed({add(x_35178, Value(e_35193)), Value((h4_35187 - (0.5 * num(k_35179))))})}), thatch_35184}; invoke(t66203, NM(487), SITE(40639), t66204, uint32_t(2)); }); });
if (!white2_35183) {
(void)({ const Value t66207 = P15_35177; ({ const Value t66208[] = {({ const Value t66209 = global(NM(122), SITE(40640)); ({ const Value t66210[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w4018, "", 2, {x_35178, Value(e_35193), Value(h4_35187), Value(R6_35188)}, 2))}; invoke(t66209, NM(123), SITE(40641), t66210, uint32_t(2)); }); }), ({ const Value t66211[] = {K2_35176, Value(0.1)}; call(G.shade9_3936, undefined, t66211, uint32_t(2)); }), Value(0.8)}; invoke(t66207, NM(210), SITE(40642), t66208, uint32_t(3)); }); });
}
(void)({ const Value t66212 = P15_35177; ({ const Value t66213[] = {Value(({ double t66214 = (num(x_35178) - e_35193); (t66214 + (0.5 * num(k_35179))); })), Value(((h4_35187 + R6_35188) - (0.2 * num(k_35179)))), Value(((2.0 * e_35193) - num(k_35179))), Value((0.7 * num(k_35179))), ({ const Value t66215[] = {(white2_35183 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_35181, undefined, t66215, uint32_t(1)); })}; invoke(t66212, NM(488), SITE(40643), t66213, uint32_t(5)); }); });
}
}
if (less(({ const Value t66216[] = {K2_35176}; call(G.eve3_3928, undefined, t66216, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t66217[] = {K2_35176, ({ const Value t66218 = P15_35177; ({ const Value t66219[] = {x_35178}; invoke(t66218, NM(481), SITE(40644), t66219, uint32_t(1)); }); }), ({ const Value t66220 = P15_35177; ({ const Value t66221[] = {Value(1.6)}; invoke(t66220, NM(485), SITE(40645), t66221, uint32_t(1)); }); }), Value(({ double t66222 = (6.0 * num(k_35179)); (t66222 * num(get(P15_35177, NM(302), SITE(40646)))); })), G.WARM25_3909, Value((0.4 * num(({ const Value t66223[] = {K2_35176}; call(G.eve3_3928, undefined, t66223, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t66217, uint32_t(6)); });
}
return undefined;
}
// function 129527
Value w4070(const Call& c) { (void)c;   const double sun_35662 = num(c.fn->held_()[0]); Box* e_35656 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_35657 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_35632 = c.fn->held_()[3];  Value v_35665 = c[0]; 
return Value(({ double t67070 = (num(v_35665) * sun_35662); (t67070 * (0.96 + (0.08 * num(({ Value t67069 = add(Value(30.0), e_35656->v); f4067(t67069, i_35657->v, seed2_35632); }))))); }));
}
// function 130550
Value w4242(const Call& c) { (void)c;   const double X_36806 = num(c.fn->held_()[0]);  Value q2_36825 = c[0]; 
return Value((less(Value(X_36806), get(q2_36825, NM(103), SITE(42574)), 1) && less(Value(X_36806), get(q2_36825, NM(101), SITE(42575)), 0)));
}
// at19 131550
Value f4365(Value u_37730, Value y_37731, Value road7_37720, Value i_37704, Value x_37721, Value z_37724, Value o_37722, Value h4_37723, Value sc_37703, Value out10_37705) { 
return (truthy(road7_37720) ? ({ double t70435 = ({ Value t70434 = add(get(get(i_37704, NM(532), SITE(43572)), NM(103), SITE(43573)), x_37721); (num(t70434) - (num(u_37730) * num(z_37724))); }); f4363(Value(t70435), o_37722, add(h4_37723, Value((num(y_37731) * num(z_37724)))), sc_37703, out10_37705); }) : ({ Value t70436 = add(get(get(i_37704, NM(532), SITE(43574)), NM(103), SITE(43575)), x_37721); Value t70437 = add(o_37722, Value((num(u_37730) * num(z_37724)))); f4363(t70436, t70437, add(h4_37723, Value((num(y_37731) * num(z_37724)))), sc_37703, out10_37705); }));
}
// joint3 134860
Value f4458(Value X_38575, double f3_38576, double w_38577, Value out10_38556, Value L5_38557, Value R6_38558) { if (missing(f3_38576)) f3_38576 = 0.62; if (missing(w_38577)) w_38577 = 0.06; 
return ({ const Value t71868 = out10_38556; ({ const Value t71869[] = {made(SHAPE(684), {listed({listed({X_38575, L5_38557}), listed({X_38575, R6_38558})}), Value(w_38577), listed({Value(f3_38576), Value(f3_38576), Value(f3_38576)})})}; invoke(t71868, NM(2), SITE(44239), t71869, uint32_t(1)); }); });
}
// function 137996
Value w4641(const Call& c) { (void)c;   const Value s2_39773 = c.fn->held_()[0]; const double N8_39845 = num(c.fn->held_()[1]);  Value __39852 = c[0]; Value i_39853 = c[1]; 
return ({ Value t74209 = get(s2_39773, NM(321), SITE(45904)); add(t74209, Value(({ Value t74208 = get(s2_39773, NM(4), SITE(45905)); (num(t74208) * (0.5 - (0.5 * std::cos(((M_PI * num(i_39853)) / N8_39845))))); }))); });
}
// wall6 138129
Value f4671(Value q2_40025, Value x_40026, Value sx_40027, Value side8_39788, Value mute_40002, Box* blind_40006, Box* D11_39786, Box* ex_39780, Box* eb_39781, bool tall2_39997, Box* B14_39785, Value s2_39773, Value U2_39763, Value c0_39757, Value c1_39758, Value win3_39998, Value nc_40001, Value y02_39999, Value dy_40000, Value V5_39755, Box* at19_39779, Value f3_39751, Value tone3_39754, Value card5_39752, double W9_39761, double T6_39762) { Globals& G = *now_; 
Value n3_40028 = f4658(sx_40027, 0.0, 0.0, ex_39780, eb_39781); Value col2_40029 = side8_39788;
if (truthy(lengthOf(mute_40002, SITE(45986)))) {
{
Value rest5_40030 = q2_40025;
for (Walk t74322(mute_40002); t74322.next();) { const Value t74323 = listOf(t74322.now()); Value a2_40031 = element(t74323, 0.0); Value b_40032 = element(t74323, 1.0);
{
if (!truthy(rest5_40030)) {
return undefined;
}
Value low9_40033 = f4670(rest5_40030, a2_40031, (-1.0)); Value mid6_40034 = f4670(rest5_40030, a2_40031, 1.0); Value high4_40035 = ({ const Value t74324 = mid6_40034; !truthy(t74324) ? t74324 : f4670(mid6_40034, b_40032, 1.0); }); Value bare6_40036 = ({ const Value t74325 = mid6_40034; !truthy(t74325) ? t74325 : f4670(mid6_40034, b_40032, (-1.0)); });
if (truthy(low9_40033)) {
(void)f4675(low9_40033, x_40026, sx_40027, n3_40028, col2_40029, tall2_39997, B14_39785, s2_39773, U2_39763, c0_39757, c1_39758, D11_39786, win3_39998, nc_40001, y02_39999, dy_40000, V5_39755, at19_39779, card5_39752, W9_39761, T6_39762);
}
if (truthy(bare6_40036)) {
(void)f4661(bare6_40036, G.PLAIN6_4539, col2_40029, n3_40028, undefined, undefined, V5_39755, at19_39779);
}
(void)(rest5_40030 = high4_40035);
}
}
if (truthy(rest5_40030)) {
(void)f4675(rest5_40030, x_40026, sx_40027, n3_40028, col2_40029, tall2_39997, B14_39785, s2_39773, U2_39763, c0_39757, c1_39758, D11_39786, win3_39998, nc_40001, y02_39999, dy_40000, V5_39755, at19_39779, card5_39752, W9_39761, T6_39762);
}
}
} else {
(void)f4675(q2_40025, x_40026, sx_40027, n3_40028, col2_40029, tall2_39997, B14_39785, s2_39773, U2_39763, c0_39757, c1_39758, D11_39786, win3_39998, nc_40001, y02_39999, dy_40000, V5_39755, at19_39779, card5_39752, W9_39761, T6_39762);
}
if (truthy(({ const Value t74336 = blind_40006->v; !truthy(t74336) ? t74336 : Value(({ double t74335 = ({ Value t74334 = ({ const Value t74326 = global(NM(14), SITE(45987)); ({ Arr* t74327 = array(1); spread(t74327, ({ const Value t74328 = q2_40025; ({ const Value t74329[] = {Value(function(w4672, "", 1, {}, 2))}; invoke(t74328, NM(16), SITE(45988), t74329, uint32_t(1)); }); })); const Value t74327r = invoke(t74326, NM(130), SITE(45989), t74327->a, uint32_t(t74327->n)); keep(t74327); t74327r; }); }); (num(t74334) - num(({ const Value t74330 = global(NM(14), SITE(45990)); ({ Arr* t74331 = array(1); spread(t74331, ({ const Value t74332 = q2_40025; ({ const Value t74333[] = {Value(function(w4673, "", 1, {}, 2))}; invoke(t74332, NM(16), SITE(45991), t74333, uint32_t(1)); }); })); const Value t74331r = invoke(t74330, NM(134), SITE(45992), t74331->a, uint32_t(t74331->n)); keep(t74331); t74331r; }); }))); }); (t74335 > (num(D11_39786->v) - 0.1)); })); }))) {
(void)f4680(x_40026, sx_40027, n3_40028, side8_39788, num(({ const Value t74337 = global(NM(14), SITE(45993)); ({ Arr* t74338 = array(1); spread(t74338, ({ const Value t74339 = q2_40025; ({ const Value t74340[] = {Value(function(w4674, "", 1, {}, 2))}; invoke(t74339, NM(16), SITE(45994), t74340, uint32_t(1)); }); })); const Value t74338r = invoke(t74337, NM(130), SITE(45995), t74338->a, uint32_t(t74338->n)); keep(t74338); t74338r; }); })), s2_39773, f3_39751, B14_39785, D11_39786, tone3_39754, V5_39755, at19_39779);
}
return undefined;
}
Value w4671(const Call& c) { (void)c; const Value side8_39788 = c.fn->held_()[0]; const Value mute_40002 = c.fn->held_()[1]; Box* blind_40006 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D11_39786 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_39780 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_39781 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_39997 = truthy(c.fn->held_()[6]); Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_39773 = c.fn->held_()[8]; const Value U2_39763 = c.fn->held_()[9]; const Value c0_39757 = c.fn->held_()[10]; const Value c1_39758 = c.fn->held_()[11]; const Value win3_39998 = c.fn->held_()[12]; const Value nc_40001 = c.fn->held_()[13]; const Value y02_39999 = c.fn->held_()[14]; const Value dy_40000 = c.fn->held_()[15]; const Value V5_39755 = c.fn->held_()[16]; Box* at19_39779 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_39751 = c.fn->held_()[18]; const Value tone3_39754 = c.fn->held_()[19]; const Value card5_39752 = c.fn->held_()[20]; const double W9_39761 = num(c.fn->held_()[21]); const double T6_39762 = num(c.fn->held_()[22]); return Value(f4671(c[0], c[1], c[2], side8_39788, mute_40002, blind_40006, D11_39786, ex_39780, eb_39781, tall2_39997, B14_39785, s2_39773, U2_39763, c0_39757, c1_39758, win3_39998, nc_40001, y02_39999, dy_40000, V5_39755, at19_39779, f3_39751, tone3_39754, card5_39752, W9_39761, T6_39762)); }
// function 144938
Value w5169(const Call& c) { (void)c;   const Value skin4_42839 = c.fn->held_()[0];  Value p_43012 = c[0]; 
return Value(({ Value t79671 = element(p_43012, 2.0); (num(t79671) - num(({ const Value t79669 = skin4_42839; ({ const Value t79670[] = {element(p_43012, 1.0)}; invoke(t79669, NM(148), SITE(49457), t79670, uint32_t(1)); }); }))); }));
}
// function 145201
Value w5219(const Call& c) { (void)c;   const Value a2_43354 = c.fn->held_()[0];  Value v_43362 = c[0]; Value i_43363 = c[1]; 
return Value((num(v_43362) - num(element(a2_43354, i_43363))));
}
// tube8 145293
Value f5247(Value S45_43527, Value k_43528, Value n3_43529, Value m3_43530, Value end2_43531, Value at__43488, Value V32_43489, Value N36_43490, Value put7_42612, Value names6_43484, Value c2_42577, double S44_42564, double TT_42566, Value V5_42611, Value len3_42570) { 
return f200(S45_43527, k_43528, f5241(Value(object()), Value(0.0), at__43488, V32_43489, N36_43490, put7_42612, names6_43484, c2_42577, S44_42564, TT_42566, V5_42611, len3_42570), n3_43529, m3_43530, end2_43531);
}
Value w5247(const Call& c) { (void)c; const Value at__43488 = c.fn->held_()[0]; const Value V32_43489 = c.fn->held_()[1]; const Value N36_43490 = c.fn->held_()[2]; const Value put7_42612 = c.fn->held_()[3]; const Value names6_43484 = c.fn->held_()[4]; const Value c2_42577 = c.fn->held_()[5]; const double S44_42564 = num(c.fn->held_()[6]); const double TT_42566 = num(c.fn->held_()[7]); const Value V5_42611 = c.fn->held_()[8]; const Value len3_42570 = c.fn->held_()[9]; return Value(f5247(c[0], c[1], c[2], c[3], c[4], at__43488, V32_43489, N36_43490, put7_42612, names6_43484, c2_42577, S44_42564, TT_42566, V5_42611, len3_42570)); }
// function 154959
Value w5391(const Call& c) { (void)c;     Value v_44618 = c[0]; 
return Value((num(v_44618) * 0.8));
}
// studio 156250
Value f5412(Value x_44675, Value i_44676, double X_44677, double Y_44678, double k_44679, Value w_44680, double d_44681, Value opt_44682, Value floor9_44683) { Globals& G = *now_; 
Value a2_44684 = element(G.ART2_708, i_44676); double m3_44685 = (X_44677 + ((num(({ Value t82177 = get(a2_44684, NM(166), SITE(51105)); add(t82177, get(a2_44684, NM(394), SITE(51106))); })) / 2.0) * k_44679)); double L5_44686 = (num(lengthOf(a2_44684, SITE(51107))) * k_44679); double H7_44687 = (num(get(a2_44684, NM(42), SITE(51108))) * k_44679);
(void)({ const Value t82178 = x_44675; invoke(t82178, NM(35), SITE(51109), nullptr, uint32_t(0)); });
(void)({ const Value t82179 = x_44675; invoke(t82179, NM(119), SITE(51110), nullptr, uint32_t(0)); });
(void)({ const Value t82180 = x_44675; ({ const Value t82181[] = {Value(0.0), Value(0.0), w_44680, Value((Y_44678 - 5.0))}; invoke(t82180, NM(120), SITE(51111), t82181, uint32_t(4)); }); });
(void)({ const Value t82182 = x_44675; invoke(t82182, NM(121), SITE(51112), nullptr, uint32_t(0)); });
(void)f5413(m3_44685, (Y_44678 - (H7_44687 * 0.62)), (L5_44686 * 0.74), (H7_44687 * 1.25), listed({listed({Value(0.0), TX(2867)}), listed({Value(0.45), TX(2868)}), listed({Value(1.0), TX(2869)})}), x_44675);
(void)({ const Value t82183 = x_44675; invoke(t82183, NM(40), SITE(51113), nullptr, uint32_t(0)); });
(void)({ const Value t82184 = x_44675; invoke(t82184, NM(35), SITE(51114), nullptr, uint32_t(0)); });
(void)({ const Value t82185 = x_44675; invoke(t82185, NM(119), SITE(51115), nullptr, uint32_t(0)); });
(void)({ const Value t82186 = x_44675; ({ const Value t82187[] = {Value(0.0), Value((Y_44678 - 5.0)), w_44680, add(floor9_44683, Value(5.0))}; invoke(t82186, NM(120), SITE(51116), t82187, uint32_t(4)); }); });
(void)({ const Value t82188 = x_44675; invoke(t82188, NM(121), SITE(51117), nullptr, uint32_t(0)); });
(void)({ double t82189 = (num(floor9_44683) * 1.05); f5413(m3_44685, (Y_44678 - 5.0), (L5_44686 * 0.72), t82189, listed({listed({Value(0.0), TX(2870)}), listed({Value(0.5), TX(2871)}), listed({Value(1.0), TX(2869)})}), x_44675); });
(void)({ const Value t82190 = x_44675; invoke(t82190, NM(40), SITE(51118), nullptr, uint32_t(0)); });
Value c2_44689 = ({ const Value t82191 = global(NM(5), SITE(51119)); ({ const Value t82192[] = {TX(19)}; invoke(t82191, NM(41), SITE(51120), t82192, uint32_t(1)); }); });
(void)({ const double t82193 = Jround((num(w_44680) * d_44681)); set(c2_44689, NM(29), Value(t82193), SITE(51121)); t82193; });
(void)({ const double t82194 = Jround((num(floor9_44683) * d_44681)); set(c2_44689, NM(42), Value(t82194), SITE(51122)); t82194; });
Value r4_44690 = ({ const Value t82195 = c2_44689; ({ const Value t82196[] = {TX(20)}; invoke(t82195, NM(43), SITE(51123), t82196, uint32_t(1)); }); });
(void)({ const Value t82197 = r4_44690; ({ const Value t82198[] = {Value(d_44681), Value(d_44681)}; invoke(t82197, NM(188), SITE(51124), t82198, uint32_t(2)); }); });
(void)({ const Value t82199 = r4_44690; invoke(t82199, NM(35), SITE(51125), nullptr, uint32_t(0)); });
(void)({ const Value t82200 = r4_44690; ({ const Value t82201[] = {Value(1.0), Value((-1.0))}; invoke(t82200, NM(188), SITE(51126), t82201, uint32_t(2)); }); });
(void)f301(r4_44690, i_44676, Value(X_44677), Value(0.0), Value(k_44679), opt_44682);
(void)({ const Value t82202 = r4_44690; invoke(t82202, NM(40), SITE(51127), nullptr, uint32_t(0)); });
(void)({ const Value t82203 = TX(2071); set(r4_44690, NM(468), t82203, SITE(51128)); t82203; });
Value g_44691 = ({ const Value t82204 = r4_44690; ({ const Value t82205[] = {Value(0.0), Value(0.0), Value(0.0), floor9_44683}; invoke(t82204, NM(301), SITE(51129), t82205, uint32_t(4)); }); });
(void)({ const Value t82206 = g_44691; ({ const Value t82207[] = {Value(0.0), TX(2872)}; invoke(t82206, NM(45), SITE(51130), t82207, uint32_t(2)); }); });
(void)({ const Value t82208 = g_44691; ({ const Value t82209[] = {Value(0.45), TX(2873)}; invoke(t82208, NM(45), SITE(51131), t82209, uint32_t(2)); }); });
(void)({ const Value t82210 = g_44691; ({ const Value t82211[] = {Value(0.85), TX(308)}; invoke(t82210, NM(45), SITE(51132), t82211, uint32_t(2)); }); });
(void)({ const Value t82212 = g_44691; set(r4_44690, NM(27), t82212, SITE(51133)); t82212; });
(void)({ const Value t82213 = r4_44690; ({ const Value t82214[] = {Value(0.0), Value(0.0), w_44680, floor9_44683}; invoke(t82213, NM(46), SITE(51134), t82214, uint32_t(4)); }); });
(void)({ const Value t82215 = x_44675; ({ const Value t82216[] = {c2_44689, Value(0.0), Value(Y_44678), w_44680, floor9_44683}; invoke(t82215, NM(47), SITE(51135), t82216, uint32_t(5)); }); });
(void)f5413(m3_44685, (Y_44678 + 0.5), (L5_44686 * 0.52), Jmax(3.0, (k_44679 * 0.1)), listed({listed({Value(0.0), TX(2874)}), listed({Value(0.75), TX(370)}), listed({Value(1.0), TX(308)})}), x_44675);
for (Walk t82217(get(a2_44684, NM(236), SITE(51136))); t82217.next();) { Value q2_44700 = t82217.now();
(void)({ double t82218 = (X_44677 + (num(get(q2_44700, NM(7), SITE(51137))) * k_44679)); double t82219 = ((num(get(q2_44700, NM(61), SITE(51138))) * k_44679) * 0.7); f5413(t82218, (Y_44678 + 0.5), t82219, 2.6, listed({listed({Value(0.0), TX(2875)}), listed({Value(1.0), TX(308)})}), x_44675); });
}
return undefined;
}
// wide4 156251
Value f5413(double cx_44692, double cy_44693, double rx_44694, double ry_44695, Value list5_44696, Value x_44675) { 
(void)({ const Value t82220 = x_44675; invoke(t82220, NM(35), SITE(51139), nullptr, uint32_t(0)); });
(void)({ const Value t82221 = x_44675; ({ const Value t82222[] = {Value(cx_44692), Value(cy_44693)}; invoke(t82221, NM(187), SITE(51140), t82222, uint32_t(2)); }); });
(void)({ const Value t82223 = x_44675; ({ const Value t82224[] = {Value(1.0), Value((ry_44695 / rx_44694))}; invoke(t82223, NM(188), SITE(51141), t82224, uint32_t(2)); }); });
Value g2_44697 = ({ const Value t82225 = x_44675; ({ const Value t82226[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_44694)}; invoke(t82225, NM(44), SITE(51142), t82226, uint32_t(6)); }); });
for (Walk t82227(list5_44696); t82227.next();) { const Value t82228 = listOf(t82227.now()); Value t_44698 = element(t82228, 0.0); Value c3_44699 = element(t82228, 1.0);
(void)({ const Value t82229 = g2_44697; ({ const Value t82230[] = {t_44698, c3_44699}; invoke(t82229, NM(45), SITE(51143), t82230, uint32_t(2)); }); });
}
(void)({ const Value t82231 = g2_44697; set(x_44675, NM(27), t82231, SITE(51144)); t82231; });
(void)({ const Value t82232 = x_44675; ({ const Value t82233[] = {Value((-rx_44694)), Value((-rx_44694)), Value((2.0 * rx_44694)), Value((2.0 * rx_44694))}; invoke(t82232, NM(46), SITE(51145), t82233, uint32_t(4)); }); });
(void)({ const Value t82234 = x_44675; invoke(t82234, NM(40), SITE(51146), nullptr, uint32_t(0)); });
return undefined;
}
// D11 156769
Value f5429(Value x2_44780, Value n3_44773, double hold4_44772) { 
Value o_44781 = ({ const Value t82417[] = {n3_44773}; construct(global(NM(213), SITE(51245)), t82417, uint32_t(1)); });
{ double i_44782 = 0.0;
for (; ({ double t82419 = i_44782; (t82419 < (num(n3_44773) - 3.0)); }); (i_44782 = (i_44782 + 1.0))) {
{
double e_44783 = (hold4_44772 * ({ double t82422 = ({ double t82421 = ({ Value t82420 = element(x2_44780, (i_44782 + 3.0)); (num(t82420) - (3.0 * num(element(x2_44780, (i_44782 + 2.0))))); }); (t82421 + (3.0 * num(element(x2_44780, (i_44782 + 1.0))))); }); (t82422 - num(element(x2_44780, i_44782))); }));
(void)({ const Value t82423 = o_44781; const Value t82424 = Value(i_44782); const Value t82425 = element(t82423, t82424); const double t82426 = (num(t82425) - e_44783); put(t82423, t82424, Value(t82426)); t82426; });
(void)({ const Value t82427 = o_44781; const Value t82428 = Value((i_44782 + 1.0)); const Value t82429 = element(t82427, t82428); const Value t82430 = add(t82429, Value((3.0 * e_44783))); put(t82427, t82428, t82430); t82430; });
(void)({ const Value t82431 = o_44781; const Value t82432 = Value((i_44782 + 2.0)); const Value t82433 = element(t82431, t82432); const double t82434 = (num(t82433) - (3.0 * e_44783)); put(t82431, t82432, Value(t82434)); t82434; });
(void)({ const Value t82435 = o_44781; const Value t82436 = Value((i_44782 + 3.0)); const Value t82437 = element(t82435, t82436); const Value t82438 = add(t82437, Value(e_44783)); put(t82435, t82436, t82438); t82438; });
}
} }
{ double i_44784 = 0.0;
for (; less(Value(i_44784), n3_44773, 0); (i_44784 = (i_44784 + 1.0))) {
(void)({ const Value t82440 = o_44781; const Value t82441 = Value(i_44784); const Value t82442 = element(t82440, t82441); const Value t82443 = add(t82442, element(x2_44780, i_44784)); put(t82440, t82441, t82443); t82443; });
} }
return o_44781;
}
// function 163095
Value w5475(const Call& c) { (void)c;   const Value x_45210 = c.fn->held_()[0];  Value l2_45226 = c[0]; 
return get(({ const Value t83224 = x_45210; ({ const Value t83225[] = {l2_45226}; invoke(t83224, NM(28), SITE(51849), t83225, uint32_t(1)); }); }), NM(29), SITE(51850));
}
// row6 165358
Value w5495(const Call& c) { (void)c;     Value x_45334 = c[0]; Value L5_45335 = c[1]; Value l_45336 = c[2]; Value e_45337 = c[3]; Value y_45338 = c[4]; Value t83433 = c[5]; if (t83433.undef()) t83433 = Value(object()); const Value t83434 = t83433; needObject(t83434); Value t83435 = get(t83434, NM(2083), SITE(52027)); if (t83435.undef()) t83435 = Value(19.0); Value fz_45339 = t83435; Value t83436 = get(t83434, NM(1276), SITE(52028)); if (t83436.undef()) t83436 = TX(2923); Value grey2_45340 = t83436; Value t83437 = get(t83434, NM(3), SITE(52029)); if (t83437.undef()) t83437 = Value(46.0); Value most2_45341 = t83437; Value out10_45342 = get(t83434, NM(143), SITE(52030)); 
Box* T6_45343 = box(undefined); Value sum5_45344 = undefined; Box* z_45345 = box(undefined); Box* nz_45346 = box(undefined); Box* short2_45347 = box(undefined);
for (Walk t83438(listed({listed({fz_45339, Value(12.0), Value(0.0)}), listed({Value((num(fz_45339) - 2.0)), Value(11.5), Value(0.0)}), listed({Value((num(fz_45339) - 4.0)), Value(11.0), Value(0.0)}), listed({Value((num(fz_45339) - 5.0)), Value(10.5), Value(0.0)}), listed({Value((num(fz_45339) - 3.0)), Value(11.5), Value(1.0)})})); t83438.next();) { Value t_45351 = t83438.now();
{
(void)({ const Value t83439 = t_45351; const Value t83440 = listOf(t83439); z_45345->v = element(t83440, 0.0); nz_45346->v = element(t83440, 1.0); short2_45347->v = element(t83440, 2.0); t83439; });
(void)(T6_45343->v = ({ const Value t83441 = L5_45335; ({ const Value t83442[] = {Value(function(w5496, "", 1, {x_45334, Value(reinterpret_cast<uint64_t>(z_45345), 0), Value(reinterpret_cast<uint64_t>(nz_45346), 0), Value(reinterpret_cast<uint64_t>(short2_45347), 0)}, 2))}; invoke(t83441, NM(16), SITE(52031), t83442, uint32_t(1)); }); }));
(void)(sum5_45344 = ({ const Value t83443 = T6_45343->v; ({ const Value t83444[] = {Value(function(w5497, "", 2, {}, 2)), Value(0.0)}; invoke(t83443, NM(132), SITE(52032), t83444, uint32_t(2)); }); }));
if (({ Value t83446 = ({ Value t83445 = sum5_45344; add(t83445, Value((7.0 * (num(lengthOf(L5_45335, SITE(52033))) - 1.0)))); }); less(t83446, Value((num(e_45337) - num(l_45336))), 2); })) {
break;
}
}
}
double gap3_45348 = (less(lengthOf(L5_45335, SITE(52035)), Value(1.0), 1) ? Jmin(num(most2_45341), ({ double t83448 = ({ double t83447 = (num(e_45337) - num(l_45336)); (t83447 - num(sum5_45344)); }); (t83448 / (num(lengthOf(L5_45335, SITE(52034))) - 1.0)); })) : 0.0);
Box* X_45349 = box(add(l_45336, Value((truthy(out10_45342) ? Jmax(0.0, ({ double t83450 = ({ double t83449 = (num(e_45337) - num(l_45336)); (t83449 - num(sum5_45344)); }); (t83450 - (gap3_45348 * (num(lengthOf(L5_45335, SITE(52036))) - 1.0))); })) : 0.0))));
Value at19_45350 = Value(array());
(void)({ const Value t83451 = L5_45335; ({ const Value t83452[] = {Value(function(w5498, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45343), 0), y_45338, Value(reinterpret_cast<uint64_t>(z_45345), 0), x_45334, Value(reinterpret_cast<uint64_t>(short2_45347), 0), Value(reinterpret_cast<uint64_t>(X_45349), 0), Value(reinterpret_cast<uint64_t>(nz_45346), 0), grey2_45340, at19_45350, Value(gap3_45348)}, 2))}; invoke(t83451, NM(21), SITE(52037), t83452, uint32_t(1)); }); });
return at19_45350;
}
// function 165369
Value w5498(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45343 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value y_45338 = c.fn->held_()[1]; Box* z_45345 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value x_45334 = c.fn->held_()[3]; Box* short2_45347 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* X_45349 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* nz_45346 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value grey2_45340 = c.fn->held_()[7]; const Value at19_45350 = c.fn->held_()[8]; const double gap3_45348 = num(c.fn->held_()[9]);  Value q2_45355 = c[0]; Value i_45356 = c[1]; 
const Value t83454 = listOf(element(T6_45343->v, i_45356)); Value W9_45357 = element(t83454, 0.0); Value n3_45358 = element(t83454, 1.0); double ny_45359 = ((num(y_45338) - (num(z_45345->v) * 0.8)) - 3.5);
(void)({ const Value t83455[] = {x_45334, (truthy(({ const Value t83456 = short2_45347->v; !truthy(t83456) ? t83456 : get(q2_45355, NM(302), SITE(52040)); })) ? get(q2_45355, NM(302), SITE(52038)) : get(q2_45355, NM(126), SITE(52039))), X_45349->v, Value(ny_45359), nz_45346->v, grey2_45340}; call(G.label_60, undefined, t83455, uint32_t(6)); });
(void)({ Value t83459 = get(q2_45355, NM(174), SITE(52041)); Value t83460 = add(X_45349->v, n3_45358); Value t83461 = ({ const Value t83457[] = {z_45345->v, Value(600.0)}; call(G.F_31, undefined, t83457, uint32_t(2)); }); f4(x_45334, t83459, t83460, y_45338, t83461, ({ const Value t83458 = get(q2_45355, NM(186), SITE(52042)); truthy(t83458) ? t83458 : get(G.C_30, NM(39), SITE(52043)); }), undefined); });
if (truthy(get(q2_45355, NM(125), SITE(52044)))) {
(void)({ const Value t83462[] = {x_45334, get(q2_45355, NM(125), SITE(52045)), add(add(X_45349->v, n3_45358), Value(3.0)), y_45338, Value((num(nz_45346->v) - 0.5)), grey2_45340}; call(G.label_60, undefined, t83462, uint32_t(6)); });
}
if (!looseEqual(get(q2_45355, NM(146), SITE(52046)), null)) {
(void)({ const Value t83463[] = {x_45334, X_45349->v, add(y_45338, Value(3.5)), Value(Jmax(num(W9_45357), 30.0)), q2_45355}; call(G.bar2_5492, undefined, t83463, uint32_t(5)); });
}
(void)({ const Value t83464 = at19_45350; ({ const Value t83465[] = {listed({X_45349->v, add(X_45349->v, W9_45357)})}; invoke(t83464, NM(2), SITE(52047), t83465, uint32_t(1)); }); });
(void)(X_45349->v = ({ Value t83466 = X_45349->v; add(t83466, add(W9_45357, Value(gap3_45348))); }));
return undefined;
}
// page4 172146
Value f5583(Value s2_45847, Value arg_45848, Box* own9_45681, Value K2_45667, Box* ours3_45691, Box* cap5_45698, Box* sec7_45703, Box* par_45704, Box* ch2_45687, Box* go4_45688, Box* money2_45700, Box* stamp3_45680, Box* low9_45699, Box* HANDS3_45669, Box* ready7_45682, Box* cond2_45689, Box* round53_45701, Box* clamp67_45702, Box* needs2_45705, Box* GEAR2_45671, Box* die2_45686) { Globals& G = *now_; 
const Value t84397 = listOf(({ const Value t84395 = Value(toStr(arg_45848)); ({ const Value t84396[] = {TX(115)}; invoke(t84395, NM(20), SITE(53000), t84396, uint32_t(1)); }); })); Value id_45849 = element(t84397, 0.0); Value key7_45850 = element(t84397, 1.0); Value c2_45851 = ({ const Value t84398[] = {s2_45847, id_45849}; call(own9_45681->v, undefined, t84398, uint32_t(2)); });
if (!truthy(c2_45851)) {
return null;
}
Value base11_45852 = made(SHAPE(849), {TX(1567), Value(1.0), get(c2_45851, NM(532), SITE(53001)), ({ const Value t84399 = K2_45667; ({ const Value t84400[] = {c2_45851}; invoke(t84399, NM(2187), SITE(53002), t84400, uint32_t(1)); }); }), listed({TX(609), get(c2_45851, NM(80), SITE(53003))}), TX(3087), ({ const Value t84401[] = {get(c2_45851, NM(532), SITE(53004))}; call(ours3_45691->v, undefined, t84401, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t84405 = get(c2_45851, NM(692), SITE(53005)); !truthy(t84405) ? t84405 : Value(equal(({ Value t84403; t84403 = ({ const Value t84404 = get(c2_45851, NM(2148), SITE(53006)); if (t84404.none()) goto L84402; get(t84404, NM(603), SITE(53007)); }); L84402: t84403; }), TX(3020))); }))) {
return f5594(s2_45847, c2_45851, base11_45852, stamp3_45680, ch2_45687, low9_45699, HANDS3_45669, sec7_45703, par_45704, round53_45701, money2_45700, clamp67_45702);
}
if (truthy(({ const Value t84409 = ({ const Value t84407 = ({ const Value t84406 = key7_45850; !truthy(t84406) ? t84406 : element(G.KITS_130, key7_45850); }); !truthy(t84407) ? t84407 : element(f5607(s2_45847), key7_45850); }); !truthy(t84409) ? t84409 : Value(({ Value t84408 = get(c2_45851, NM(532), SITE(53008)); equal(t84408, get(element(G.KITS_130, key7_45850), NM(6), SITE(53009))); })); }))) {
return f5588(s2_45847, c2_45851, key7_45850, base11_45852, ready7_45682, ch2_45687, cap5_45698, cond2_45689, ours3_45691, sec7_45703, par_45704, money2_45700, stamp3_45680, needs2_45705, K2_45667, GEAR2_45671);
}
if (truthy(({ const Value t84411 = ({ const Value t84410 = key7_45850; !truthy(t84410) ? t84410 : element(G.DOOMED_131, key7_45850); }); !truthy(t84411) ? t84411 : Value(equal(f5615(s2_45847, c2_45851, die2_45686), key7_45850)); }))) {
return f5598(s2_45847, c2_45851, key7_45850, base11_45852, HANDS3_45669, ch2_45687, stamp3_45680);
}
if (truthy(({ const Value t84413 = ({ const Value t84412 = get(c2_45851, NM(584), SITE(53010)); !truthy(t84412) ? t84412 : get(c2_45851, NM(692), SITE(53011)); }); !truthy(t84413) ? t84413 : Value(!truthy(get(c2_45851, NM(2161), SITE(53012)))); }))) {
{
Value k_45856 = get(get(c2_45851, NM(692), SITE(53013)), NM(152), SITE(53014));
return ({ Obj* t84414 = object(4); copyInto(t84414, base11_45852); t84414->put(NM(39), glue({({ const Value t84415[] = {get(element(G.KITS_130, k_45856), NM(594), SITE(53015))}; call(cap5_45698->v, undefined, t84415, uint32_t(1)); }), TX(3090), ({ const Value t84416[] = {get(element(G.KITS_130, k_45856), NM(1313), SITE(53016))}; call(cap5_45698->v, undefined, t84416, uint32_t(1)); }), TX(3091)})); t84414->put(NM(1998), listed({listed({TX(3092), glue({({ const Value t84417[] = {({ const Value t84418[] = {get(element(G.KITS_130, k_45856), NM(6), SITE(53017))}; call(par_45704->v, undefined, t84418, uint32_t(1)); })}; call(sec7_45703->v, undefined, t84417, uint32_t(1)); }), TX(2838)})}), listed({TX(3093), glue({({ const Value t84419[] = {({ const Value t84420[] = {get(c2_45851, NM(532), SITE(53018))}; call(par_45704->v, undefined, t84420, uint32_t(1)); })}; call(sec7_45703->v, undefined, t84419, uint32_t(1)); }), TX(2838)})})})); t84414->put(NM(2186), listed({made(SHAPE(850), {TX(3094), TX(3095), listed({({ const Value t84421[] = {TX(3096), listed({TX(3097), get(c2_45851, NM(80), SITE(53019))}), made(SHAPE(851), {Value(G.GASKETS_5705), Value(3.0), Value(1.0), glue({({ const Value t84422[] = {get(element(G.KITS_130, k_45856), NM(594), SITE(53020))}; call(cap5_45698->v, undefined, t84422, uint32_t(1)); }), TX(3098)}), (!truthy(f5604(s2_45847, c2_45851, stamp3_45680)) ? TX(3086) : (truthy(get(c2_45851, NM(2189), SITE(53022))) ? TX(3099) : (less(lengthOf(f5600(s2_45847), SITE(53021)), Value(1.0), 1) ? TX(3100) : TX(2))))})}; call(ch2_45687->v, undefined, t84421, uint32_t(3)); })})})})); Value{t84414}; });
}
}
Value l_45853 = ({ const Value t84425 = ({ const Value t84423 = global(NM(50), SITE(53023)); ({ const Value t84424[] = {G.KITS_130}; invoke(t84423, NM(112), SITE(53024), t84424, uint32_t(1)); }); }); ({ const Value t84426[] = {Value(function(w5584, "", 1, {c2_45851}, 2))}; invoke(t84425, NM(70), SITE(53025), t84426, uint32_t(1)); }); }); Value g_45854 = get(base11_45852, NM(2186), SITE(53026)); Value d_45855 = f5615(s2_45847, c2_45851, die2_45686);
for (Walk t84427(l_45853); t84427.next();) { Value k_45858 = t84427.now();
if (truthy(element(f5607(s2_45847), k_45858))) {
{
Value q2_45859 = element(G.KITS_130, k_45858); Value from4_45860 = ({ const Value t84432 = ({ const Value t84430 = ({ const Value t84428 = global(NM(50), SITE(53027)); ({ const Value t84429[] = {get(q2_45859, NM(123), SITE(53028))}; invoke(t84428, NM(1419), SITE(53029), t84429, uint32_t(1)); }); }); ({ const Value t84431[] = {Value(function(w5585, "", 1, {}, 2))}; invoke(t84430, NM(70), SITE(53030), t84431, uint32_t(1)); }); }); ({ const Value t84433[] = {Value(function(w5586, "", 1, {}, 2))}; invoke(t84432, NM(16), SITE(53031), t84433, uint32_t(1)); }); });
(void)({ const Value t84434 = g_45854; ({ const Value t84435[] = {made(SHAPE(850), {get(q2_45859, NM(91), SITE(53032)), get(q2_45859, NM(39), SITE(53033)), listed({({ const Value t84436[] = {TX(3101), listed({TX(1567), glue({get(c2_45851, NM(80), SITE(53034)), TX(115), k_45858})}), made(SHAPE(852), {glue({TX(3102), f5662(({ const Value t84437[] = {k_45858}; call(G.eveningsOf_5708, undefined, t84437, uint32_t(1)); })), TX(3103), ({ const Value t84438[] = {({ Value t84442 = ({ const Value t84439[] = {k_45858}; call(G.partsOf2_5707, undefined, t84439, uint32_t(1)); }); add(t84442, ({ const Value t84440 = global(NM(14), SITE(53035)); ({ Arr* t84441 = array(1); spread(t84441, from4_45860); const Value t84441r = invoke(t84440, NM(134), SITE(53036), t84441->a, uint32_t(t84441->n)); keep(t84441); t84441r; }); })); })}; call(money2_45700->v, undefined, t84438, uint32_t(1)); }), TX(3104), ({ const Value t84443[] = {({ Value t84447 = ({ const Value t84444[] = {k_45858}; call(G.partsOf2_5707, undefined, t84444, uint32_t(1)); }); add(t84447, ({ const Value t84445 = global(NM(14), SITE(53037)); ({ Arr* t84446 = array(1); spread(t84446, from4_45860); const Value t84446r = invoke(t84445, NM(130), SITE(53038), t84446->a, uint32_t(t84446->n)); keep(t84446); t84446r; }); })); })}; call(money2_45700->v, undefined, t84443, uint32_t(1)); }), TX(2884)})})}; call(go4_45688->v, undefined, t84436, uint32_t(3)); })})})}; invoke(t84434, NM(2), SITE(53039), t84435, uint32_t(1)); }); });
}
}
}
if (truthy(d_45855)) {
{
Value D11_45863 = element(G.DOOMED_131, d_45855); Value x_45864 = get(get(s2_45847, NM(2158), SITE(53040)), NM(2161), SITE(53041)); bool struck_45865 = (!!truthy(x_45864) && !equal(get(x_45864, NM(1621), SITE(53042)), TX(191)));
(void)({ const Value t84448 = g_45854; ({ const Value t84449[] = {made(SHAPE(853), {get(D11_45863, NM(91), SITE(53043)), Value(struck_45865), (struck_45865 ? TX(3105) : get(D11_45863, NM(751), SITE(53044))), listed({({ const Value t84450[] = {(struck_45865 ? TX(3106) : TX(3107)), listed({TX(1567), glue({get(c2_45851, NM(80), SITE(53045)), TX(115), d_45855})})}; call(go4_45688->v, undefined, t84450, uint32_t(2)); })})})}; invoke(t84448, NM(2), SITE(53046), t84449, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t84451 = l_45853; ({ const Value t84452[] = {Value(function(w5587, "", 1, {s2_45847}, 2))}; invoke(t84451, NM(73), SITE(53047), t84452, uint32_t(1)); }); }))) {
(void)({ const Value t84453 = g_45854; ({ const Value t84454[] = {made(SHAPE(850), {(truthy(({ const Value t84455 = f5607(s2_45847); !truthy(t84455) ? t84455 : lengthOf(g_45854, SITE(53048)); })) ? TX(3108) : TX(3109)), TX(3110), listed({({ const Value t84456[] = {TX(3111), listed({TX(3112), get(c2_45851, NM(80), SITE(53049))}), made(SHAPE(854), {Value(1.0), TX(3113)})}; call(ch2_45687->v, undefined, t84456, uint32_t(3)); })})})}; invoke(t84453, NM(2), SITE(53050), t84454, uint32_t(1)); }); });
}
return ({ Obj* t84457 = object(2); copyInto(t84457, base11_45852); t84457->put(NM(39), (truthy(lengthOf(g_45854, SITE(53051))) ? TX(3114) : TX(3115))); Value{t84457}; });
}
Value w5583(const Call& c) { (void)c; Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_45667 = c.fn->held_()[1]; Box* ours3_45691 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_45703 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_45704 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_45687 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_45688 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_45700 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_45699 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS3_45669 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_45682 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_45689 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45701 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp67_45702 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_45705 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_45671 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_45686 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5583(c[0], c[1], own9_45681, K2_45667, ours3_45691, cap5_45698, sec7_45703, par_45704, ch2_45687, go4_45688, money2_45700, stamp3_45680, low9_45699, HANDS3_45669, ready7_45682, cond2_45689, round53_45701, clamp67_45702, needs2_45705, GEAR2_45671, die2_45686)); }
// willing 172047
Value f5659(Value s2_46048, Box* own9_45681, Box* stamp3_45680) { Globals& G = *now_; 
Value d_46049 = get(get(s2_46048, NM(2158), SITE(53555)), NM(2161), SITE(53556)); Value c2_46050 = ({ const Value t84982 = d_46049; !truthy(t84982) ? t84982 : ({ const Value t84981[] = {s2_46048, get(d_46049, NM(80), SITE(53557))}; call(own9_45681->v, undefined, t84981, uint32_t(2)); }); });
return ({ const Value t84993 = ({ const Value t84988 = ({ const Value t84987 = ({ const Value t84986 = ({ const bool t84983 = !!truthy(c2_46050); !t84983 ? Value(t84983) : f5604(s2_46048, c2_46050, stamp3_45680); }); !truthy(t84986) ? t84986 : Value(({ Value t84985 = get(c2_46050, NM(532), SITE(53558)); equal(t84985, get(({ Value t84984 = G.DOOMED_131; element(t84984, get(d_46049, NM(152), SITE(53559))); }), NM(6), SITE(53560))); })); }); !truthy(t84987) ? t84987 : Value(!truthy(get(c2_46050, NM(584), SITE(53561)))); }); !truthy(t84988) ? t84988 : Value(!truthy(get(c2_46050, NM(2189), SITE(53562)))); }); !truthy(t84993) ? t84993 : Value(({ Value t84992 = ({ Value t84990; t84990 = ({ const Value t84991 = get(s2_46048, NM(2190), SITE(53563)); if (t84991.none()) goto L84989; get(t84991, NM(220), SITE(53564)); }); L84989: t84990; }); !equal(t84992, get(c2_46050, NM(80), SITE(53565))); })); });
}
// of4 173399
Value f5717(Value s2_46264, double k_46265, Value l_46266, Value stamp3_46231) { 
return element(l_46266, std::floor(({ Value t85343 = f5716(s2_46264, k_46265, stamp3_46231); (num(t85343) * num(lengthOf(l_46266, SITE(53950)))); })));
}
// function 173444
Value w5738(const Call& c) { (void)c;   const Value home2_46309 = c.fn->held_()[0];  Value l2_46319 = c[0]; 
return Value(!equal(l2_46319, home2_46309));
}
// function 174428
Value w5840(const Call& c) { (void)c;   const Value s2_46672 = c.fn->held_()[0];  Value l_46684 = c[0]; 
return Value(({ Value t86730 = get(l_46684, NM(751), SITE(55163)); less(t86730, Value(Jmax(1200.0, num(get(s2_46672, NM(2121), SITE(55164))))), 2); }));
}
// memory 176121
Value f5927(Value s2_47021, Value id_47022, Value won_47023, Value car3_47024, Value e_47025) { Globals& G = *now_; 
Value m3_47026 = element(get(s2_47021, NM(2181), SITE(56489)), id_47022);
if (truthy(won_47023)) {
{
({ const Value t88015 = m3_47026; const Value t88017 = get(t88015, NM(117), SITE(56490)); const double t88018 = (num(t88017) + 1.0); set(t88015, NM(117), Value(t88018), SITE(56491)); t88018; });
(void)({ const Value t88019 = (less(get(m3_47026, NM(563), SITE(56493)), Value(0.0), 1) ? add(get(m3_47026, NM(563), SITE(56492)), Value(1.0)) : Value(1.0)); set(m3_47026, NM(563), t88019, SITE(56494)); t88019; });
(void)({ const double t88020 = Jmin(5.0, num(add(get(m3_47026, NM(2297), SITE(56495)), Value(1.0)))); set(m3_47026, NM(2297), Value(t88020), SITE(56496)); t88020; });
}
} else {
{
({ const Value t88021 = m3_47026; const Value t88023 = get(t88021, NM(4), SITE(56497)); const double t88024 = (num(t88023) + 1.0); set(t88021, NM(4), Value(t88024), SITE(56498)); t88024; });
(void)({ const double t88025 = (less(get(m3_47026, NM(563), SITE(56500)), Value(0.0), 0) ? (num(get(m3_47026, NM(563), SITE(56499))) - 1.0) : (-1.0)); set(m3_47026, NM(563), Value(t88025), SITE(56501)); t88025; });
(void)({ const double t88027 = Jmax(0.0, ({ Value t88026 = get(m3_47026, NM(2297), SITE(56502)); (num(t88026) - (less(get(m3_47026, NM(563), SITE(56503)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_47026, NM(2297), Value(t88027), SITE(56504)); t88027; });
}
}
if (truthy(({ const Value t88029 = ({ const Value t88028 = get(get(e_47025, NM(2211), SITE(56505)), NM(2105), SITE(56506)); !truthy(t88028) ? t88028 : Value(!truthy(get(e_47025, NM(2035), SITE(56507)))); }); !truthy(t88029) ? t88029 : element(G.RIVALS_5820, id_47022); }))) {
(void)({ const Value t88036 = ({ const Value t88030[] = {Value(({ double t88035 = ({ Value t88032 = get(get(e_47025, NM(2211), SITE(56508)), NM(2105), SITE(56509)); (num(t88032) * num(element(get(({ Value t88031 = G.T5_5772; element(t88031, get(element(G.RIVALS_5820, id_47022), NM(532), SITE(56510))); }), NM(2022), SITE(56511)), 0.0))); }); (t88035 / num(({ Value t88034 = get(({ Value t88033 = G.T5_5772; element(t88033, get(element(G.RIVALS_5820, id_47022), NM(532), SITE(56512))); }), NM(2022), SITE(56513)); element(t88034, get(e_47025, NM(1458), SITE(56514))); }))); }))}; call(G.r2_5753, undefined, t88030, uint32_t(1)); }); set(m3_47026, NM(446), t88036, SITE(56515)); t88036; });
}
Value t_47027 = get(({ const Value t88037 = get(e_47025, NM(2104), SITE(56516)); ({ const Value t88038[] = {Value((-1.0))}; invoke(t88037, NM(81), SITE(56517), t88038, uint32_t(1)); }); }), NM(2105), SITE(56518));
if (truthy(({ const Value t88039 = t_47027; !truthy(t88039) ? t88039 : Value(equal(get(e_47025, NM(1458), SITE(56519)), Value(0.0))); }))) {
(void)({ Value t88047 = get(s2_47021, NM(555), SITE(56526)); Value t88048 = get(car3_47024, NM(532), SITE(56527)); ({ const double t88046 = ({ Value t88045 = ({ const Value t88041 = ({ Value t88040 = get(s2_47021, NM(555), SITE(56520)); element(t88040, get(car3_47024, NM(532), SITE(56521))); }); !t88041.none() ? t88041 : Value(99.0); }); Jmin(num(t88045), ({ double t88044 = (num(t_47027) / num(element(get(({ Value t88042 = G.T5_5772; element(t88042, get(car3_47024, NM(532), SITE(56522))); }), NM(2022), SITE(56523)), 0.0))); (t88044 * num(element(get(({ Value t88043 = G.T5_5772; element(t88043, get(car3_47024, NM(532), SITE(56524))); }), NM(2022), SITE(56525)), 2.0))); })); }); put(t88047, t88048, Value(t88046)); t88046; }); });
}
return undefined;
}
// function 176583
Value w5977(const Call& c) { (void)c;   const Value s2_47170 = c.fn->held_()[0]; const Value q2_47192 = c.fn->held_()[1];  Value r4_47196 = c[0]; 
return f5881(s2_47170, get(q2_47192, NM(221), SITE(57398)), r4_47196);
}
// function 179266
Value w6201(const Call& c) { (void)c;     Value p3_47956 = c[0]; 
Value c2_47957 = TX(4378);
(void)({ const Value t90690 = p3_47956; ({ const Value t90691[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_47957, Value(0.014)}; invoke(t90690, NM(117), SITE(58485), t90691, uint32_t(3)); }); });
(void)({ const Value t90692 = p3_47956; ({ const Value t90693[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_47957, Value(0.012)}; invoke(t90692, NM(117), SITE(58486), t90693, uint32_t(3)); }); });
(void)({ const Value t90694 = p3_47956; ({ const Value t90695[] = {TX(4379), c2_47957, Value(0.0)}; invoke(t90694, NM(473), SITE(58487), t90695, uint32_t(3)); }); });
(void)({ const Value t90696 = p3_47956; ({ const Value t90697[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_47957, Value(0.014)}; invoke(t90696, NM(117), SITE(58488), t90697, uint32_t(3)); }); });
(void)({ const Value t90698 = p3_47956; ({ const Value t90699[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4380), Value(0.0)}; invoke(t90698, NM(472), SITE(58489), t90699, uint32_t(6)); }); });
return undefined;
}
// function 180772
Value w6309(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48335 = c[0]; 
(void)({ const Value t91887 = p2_48335; ({ const Value t91888[] = {TX(4580), TX(4569)}; invoke(t91887, NM(473), SITE(59128), t91888, uint32_t(2)); }); });
(void)({ const Value t91889 = p2_48335; ({ const Value t91890[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_6192, Value(0.005)}; invoke(t91889, NM(117), SITE(59129), t91890, uint32_t(3)); }); });
(void)({ const Value t91891 = p2_48335; ({ const Value t91892[] = {TX(4581), Value(0.15), Value(0.003), Value(0.017), TX(4551)}; invoke(t91891, NM(174), SITE(59130), t91892, uint32_t(5)); }); });
return undefined;
}
// X 181306
double f6350(double q2_48427, double a2_48424) { 
return ((a2_48424 + 0.1) + (q2_48427 * 0.135));
}
// blanket 181385
Value f6359(Value p_48464, Value w_48465, Value h4_48466, Value u_48467, double x_48468, double y_48469, Value t_48470) { Globals& G = *now_; 
Value P15_48471 = listed({listed({Value(((-num(w_48465)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_48465)) - 0.06)), Value((num(h4_48466) * 0.5))}), listed({Value(((-num(w_48465)) + 0.02)), Value((num(h4_48466) * 0.9))}), listed({Value(((-num(w_48465)) * 0.45)), add(h4_48466, Value(0.015))}), listed({Value(0.0), add(h4_48466, Value(0.03))}), listed({Value((num(w_48465) * 0.5)), add(h4_48466, Value(0.01))}), listed({Value((num(w_48465) - 0.02)), Value((num(h4_48466) * 0.88))}), listed({add(w_48465, Value(0.07)), Value((num(h4_48466) * 0.45))}), listed({add(w_48465, Value(0.12)), Value(0.02)}), listed({Value((num(w_48465) * 0.6)), Value(0.05)}), listed({Value((num(w_48465) * 0.2)), Value(0.0)}), listed({Value(((-num(w_48465)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_48465)) * 0.7)), Value(0.01)})}); Value n3_48472 = lengthOf(P15_48471, SITE(59324)); Value Q6_48473 = ({ const Value t92252 = P15_48471; ({ const Value t92253[] = {Value(function(w6360, "", 2, {u_48467, n3_48472, Value(x_48468), t_48470, Value(y_48469)}, 2))}; invoke(t92252, NM(16), SITE(59325), t92253, uint32_t(1)); }); });
(void)({ const Value t92254 = p_48464; ({ const Value t92255[] = {Q6_48473, TX(4666), G.INK14_6241, Value(0.012)}; invoke(t92254, NM(124), SITE(59326), t92255, uint32_t(4)); }); });
if (less(u_48467, Value(0.5), 0)) {
{
(void)({ const Value t92256 = get(p_48464, NM(7), SITE(59327)); invoke(t92256, NM(35), SITE(59328), nullptr, uint32_t(0)); });
(void)({ const Value t92257 = get(p_48464, NM(7), SITE(59329)); const Value t92259 = get(t92257, NM(30), SITE(59330)); const double t92260 = (num(t92259) * (1.0 - (num(u_48467) * 2.0))); set(t92257, NM(30), Value(t92260), SITE(59331)); t92260; });
for (Walk t92261(listed({listed({Value(1.0), Value(7.0), TX(4667)}), listed({Value(0.0), Value(8.0), TX(4378)})})); t92261.next();) { const Value t92262 = listOf(t92261.now()); Value i_48480 = element(t92262, 0.0); Value j_48481 = element(t92262, 1.0); Value c2_48482 = element(t92262, 2.0);
(void)({ const Value t92263 = p_48464; ({ const Value t92264[] = {listed({element(Q6_48473, i_48480), ({ const Value t92265 = element(Q6_48473, (equal(i_48480, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t92266[] = {Value(function(w6361, "", 2, {Q6_48473, i_48480, j_48481}, 2))}; invoke(t92265, NM(16), SITE(59332), t92266, uint32_t(1)); }); }), element(Q6_48473, j_48481)}), c2_48482, Value(0.03)}; invoke(t92263, NM(117), SITE(59333), t92264, uint32_t(3)); }); });
}
for (Walk t92267(listed({Value(3.0), Value(5.0)})); t92267.next();) { Value i_48485 = t92267.now();
(void)({ const Value t92268 = p_48464; ({ const Value t92269[] = {listed({element(Q6_48473, i_48485), listed({Value((num(element(element(Q6_48473, i_48485), 0.0)) * 1.1)), Value((num(element(element(Q6_48473, i_48485), 1.0)) * 0.35))})}), TX(4668), Value(0.02)}; invoke(t92268, NM(117), SITE(59334), t92269, uint32_t(3)); }); });
}
(void)({ const Value t92270 = p_48464; ({ const Value t92271[] = {TX(4669), Value(0.0), Value((num(h4_48466) * 0.3)), Value(0.085), TX(4667), TX(11), Value(600.0)}; invoke(t92270, NM(174), SITE(59335), t92271, uint32_t(7)); }); });
(void)({ const Value t92272 = get(p_48464, NM(7), SITE(59336)); invoke(t92272, NM(40), SITE(59337), nullptr, uint32_t(0)); });
}
}
{ double i_48486 = 0.0;
for (; (i_48486 < 6.0); (i_48486 = (i_48486 + 1.0))) {
(void)({ const Value t92274 = p_48464; ({ const Value t92275[] = {listed({listed({Value(({ double t92276 = (num(element(element(Q6_48473, 8.0), 0.0)) - 0.02); (t92276 - (i_48486 * 0.03)); })), element(element(Q6_48473, 8.0), 1.0)}), listed({Value(({ double t92277 = (num(element(element(Q6_48473, 8.0), 0.0)) - 0.02); (t92277 - (i_48486 * 0.03)); })), Value((num(element(element(Q6_48473, 8.0), 1.0)) - 0.03))})}), TX(4667), Value(0.008)}; invoke(t92274, NM(117), SITE(59338), t92275, uint32_t(3)); }); });
} }
return undefined;
}
// ribbonAt 181926
Value f6394(Value G23_48542) { 
return listed({Value((({ double t92539 = (num(get(G23_48542, NM(166), SITE(59440))) - 1.2); Jmin(t92539, ((num(({ Value t92538 = get(get(G23_48542, NM(149), SITE(59441)), NM(7), SITE(59442)); add(t92538, get(G23_48542, NM(186), SITE(59443))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 182227
Value w6473(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48806 = c[0]; 
return ({ const Value t92952[] = {p2_48806, Value(1.0)}; call(G.shadesOn_6249, undefined, t92952, uint32_t(2)); });
}
// caught 182275
Value f6489(Value c2_48846) { Globals& G = *now_; 
const Value t93021 = c2_48846; needObject(t93021); Value P15_48847 = get(t93021, NM(892), SITE(59814)); Value G23_48848 = get(t93021, NM(678), SITE(59815)); double hit3_48849 = 1.3; double len3_48852 = 13.6; Value d_48853 = ({ const Value t93022[] = {TX(4720), Value((num(get(G23_48848, NM(186), SITE(59816))) - 0.25)), made(SHAPE(1080), {Value(4.0), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t93022, uint32_t(3)); });
(void)({ const Value t93031 = ({ const Value t93029 = ({ const Value t93027 = ({ const Value t93025 = ({ const Value t93023 = d_48853; ({ const Value t93024[] = {Value((num(get(G23_48848, NM(394), SITE(59817))) - 0.45)), Value(0.9)}; invoke(t93023, NM(1136), SITE(59818), t93024, uint32_t(2)); }); }); ({ const Value t93026[] = {Value(1.0)}; invoke(t93025, NM(169), SITE(59819), t93026, uint32_t(1)); }); }); ({ const Value t93028[] = {TX(509), Value(0.8)}; invoke(t93027, NM(1140), SITE(59820), t93028, uint32_t(2)); }); }); ({ const Value t93030[] = {TX(1125), Value(40.0), made(SHAPE(182), {TX(1078)})}; invoke(t93029, NM(1140), SITE(59821), t93030, uint32_t(3)); }); }); invoke(t93031, NM(101), SITE(59822), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(len3_48852), listed({Value(9.6)}), Value(function(w6492, "view", 1, {P15_48847, G23_48848}, 2)), Value(array()), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value((hit3_48849 + 1.26))}), listed({Value((hit3_48849 + 0.02)), TX(4710), Value(5.0), Value(0.1), Value((hit3_48849 + 0.88))}), listed({Value((hit3_48849 + 0.02)), TX(4723), Value(4.0), Value(0.15)}), listed({Value((hit3_48849 + 0.9)), TX(4247), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1423), Value(3.0)})}), Value(function(w6493, "at", 1, {P15_48847, G23_48848, Value(hit3_48849), d_48853}, 0))});
}
Value w6489(const Call& c) { (void)c;  return Value(f6489(c[0])); }
// function 182398
Value w6529(const Call& c) { (void)c;   const Value d1_48956 = c.fn->held_()[0]; const Value d0_48955 = c.fn->held_()[1];  Value q2_48962 = c[0]; 
return Value(({ Value t93302 = get(q2_48962, NM(80), SITE(59989)); equal(t93302, ({ Value t93299; t93299 = ({ const Value t93301 = ({ const Value t93300 = d1_48956; truthy(t93300) ? t93300 : d0_48955; }); if (t93301.none()) goto L93298; get(t93301, NM(80), SITE(59990)); }); L93298: t93299; })); }));
}
// function 182632
Value w6557(const Call& c) { Globals& G = *now_; (void)c;   const double from4_49133 = num(c.fn->held_()[0]);  Value n4_49138 = c[0]; 
return listed({Value(((from4_49133 + 0.02) + (num(n4_49138) * G.NUT2_6303))), (less(n4_49138, Value(4.0), 0) ? TX(4805) : TX(4804))});
}
// at 185643
Value w6744(const Call& c) { Globals& G = *now_; (void)c;   const double run9_49888 = num(c.fn->held_()[0]); const Value d_49883 = c.fn->held_()[1];  Value t_49889 = c[0]; 
return made(SHAPE(1183), {Value(1.0), Value(array()), made(SHAPE(1177), {(less(t_49889, Value(run9_49888), 0) ? ({ const Value t94869[] = {Value(({ Value t94870 = get(d_49883, NM(2105), SITE(61040)); (num(t94870) * Jmin(1.0, (num(t_49889) / run9_49888))); }))}; call(G.sec6_6420, undefined, t94869, uint32_t(1)); }) : (truthy(({ const Value t94872[] = {Value(Jmod((num(t_49889) - run9_49888), 0.5)), Value(0.34), Value(0.5)}; call(G.on12_6413, undefined, t94872, uint32_t(3)); })) ? TX(2) : ({ const Value t94871[] = {get(d_49883, NM(2105), SITE(61041))}; call(G.sec6_6420, undefined, t94871, uint32_t(1)); }))), Value((less(t_49889, Value(run9_49888), 1) ? 1.0 : 0.0))})});
}
// function 192735
Value w6813(const Call& c) { (void)c;   const Value out10_50170 = c.fn->held_()[0];  Value o_50183 = c[0]; 
return Value((!f6810(o_50183) && !truthy(({ const Value t95547 = out10_50170; ({ const Value t95548[] = {Value(function(w6814, "", 1, {o_50183}, 2))}; invoke(t95547, NM(73), SITE(61555), t95548, uint32_t(1)); }); }))));
}
// moveTo 194528
Value f6820(Value id_50193, Value byLand_50194) { Globals& G = *now_; 
(void)({ const Value t95567 = id_50193; set(G.S43_6810, NM(1903), t95567, SITE(61577)); t95567; });
(void)({ const Value t95568 = G.store4_5170; ({ const Value t95569[] = {TX(5044), id_50193}; invoke(t95568, NM(76), SITE(61578), t95569, uint32_t(2)); }); });
Value l_50195 = ({ const Value t95573 = ({ Value t95571; t95571 = ({ const Value t95572 = element(G.SITES_4406, id_50193); if (t95572.none()) goto L95570; get(t95572, NM(104), SITE(61579)); }); L95570: t95571; }); truthy(t95573) ? t95573 : element(G.LANDOF_6812, id_50193); });
if (truthy(({ const Value t95578 = ({ const bool t95574 = !truthy(byLand_50194); !t95574 ? Value(t95574) : l_50195; }); !truthy(t95578) ? t95578 : Value(!equal(({ Value t95576; t95576 = get(({ const Value t95577 = get(G.tour_7129, NM(515), SITE(61580)); if (t95577.none()) goto L95575; get(t95577, NM(104), SITE(61581)); }), NM(80), SITE(61582)); L95575: t95576; }), l_50195)); }))) {
{
Value n3_50196 = ({ const Value t95579 = G.LANDS2_4153; ({ const Value t95580[] = {Value(function(w6821, "", 1, {l_50195}, 2))}; invoke(t95579, NM(686), SITE(61583), t95580, uint32_t(1)); }); });
if (less(n3_50196, Value(0.0), 3)) {
{
(void)({ const Value t95581 = G.tour_7129; ({ const Value t95582[] = {TX(1971), n3_50196}; invoke(t95581, NM(691), SITE(61584), t95582, uint32_t(2)); }); });
(void)({ const Value t95583 = G.tour_7129; invoke(t95583, NM(137), SITE(61585), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t95584 = G.venue_7130; ({ const Value t95585[] = {({ const Value t95586 = id_50193; truthy(t95586) ? t95586 : null; })}; invoke(t95584, NM(1903), SITE(61586), t95585, uint32_t(1)); }); });
(void)f6825(undefined);
if (equal(get(G.S43_6810, NM(545), SITE(61587)), TX(609))) {
(void)({ const Value t95587 = G.garage2_7135; ({ const Value t95588[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t95587, NM(137), SITE(61588), t95588, uint32_t(1)); }); });
}
return undefined;
}
// setRival 194830
Value f6842() { Globals& G = *now_; 
Value b_50248 = ({ const Value t95840[] = {get(G.S43_6810, NM(532), SITE(61935))}; call(G.best_6841, undefined, t95840, uint32_t(1)); }); Value c2_50249 = ({ Value t95841 = G.cars5_6788; element(t95841, get(G.S43_6810, NM(532), SITE(61936))); }); Value tr_50250 = ({ const Value t95842[] = {get(G.S43_6810, NM(532), SITE(61937))}; call(G.track2_6815, undefined, t95842, uint32_t(1)); }); Value mine7_50251 = ({ const Value t95844 = ({ const bool t95843 = equal(get(G.S43_6810, NM(1914), SITE(61938)), TX(3004)); !t95843 ? Value(t95843) : b_50248; }); !truthy(t95844) ? t95844 : get(G.venue_7130, NM(575), SITE(61939)); });
(void)({ const Value t95845 = null; set(G.S43_6810, NM(2562), t95845, SITE(61940)); t95845; });
if (truthy(({ const Value t95847 = ({ const Value t95846 = call(G.friend_5202, undefined, nullptr, uint32_t(0)); !truthy(t95846) ? t95846 : Value(equal(get(G.S43_6810, NM(1230), SITE(61941)), TX(52))); }); !truthy(t95847) ? t95847 : Value(!truthy(get(G.S43_6810, NM(654), SITE(61942)))); }))) {
{
Value n3_50257 = call(G.friend_5202, undefined, nullptr, uint32_t(0));
(void)({ Value t95850 = G.S43_6810; ({ const Value t95849 = ({ Value t95848 = G.cars5_6788; f5437(n3_50257, t95848, G.shape11_5136); }); set(t95850, NM(2562), t95849, SITE(61943)); t95849; }); });
(void)({ const Value t95851 = G.host4_6791; ({ const Value t95852[] = {TX(3077), (truthy(get(G.S43_6810, NM(2562), SITE(61946))) ? made(SHAPE(1221), {get(get(G.S43_6810, NM(2562), SITE(61944)), NM(532), SITE(61945)), Value(3000.0), listed({Value(0.0), Value(0.0)}), listed({Value(900.0), Value(900.0)}), listed({Value(0.0), Value(0.0)})}) : made(SHAPE(1222), {Value((-1.0))}))}; invoke(t95851, NM(2539), SITE(61947), t95852, uint32_t(2)); }); });
(void)call(G.back4_5208, undefined, nullptr, uint32_t(0));
return undefined;
}
}
if ((!equal(get(G.S43_6810, NM(1230), SITE(61948)), TX(52)) || equal(get(G.S43_6810, NM(1914), SITE(61949)), TX(3561)))) {
{
(void)({ const Value t95853 = G.host4_6791; ({ const Value t95854[] = {TX(3077), made(SHAPE(1222), {Value((-1.0))})}; invoke(t95853, NM(2539), SITE(61950), t95854, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S43_6810, NM(654), SITE(61951)))) {
{
Value r4_50258 = ({ Value t95857 = G.S43_6810; ({ const Value t95856 = ({ const Value t95855 = G.runs4_7137; invoke(t95855, NM(1914), SITE(61952), nullptr, uint32_t(0)); }); set(t95857, NM(2562), t95856, SITE(61953)); t95856; }); });
if (truthy(r4_50258)) {
{
(void)({ const Value t95859 = ({ const Value t95858[] = {get(r4_50258, NM(532), SITE(61954))}; call(G.shape11_5136, undefined, t95858, uint32_t(1)); }); set(r4_50258, NM(83), t95859, SITE(61955)); t95859; });
(void)({ const Value t95862 = ({ const Value t95860[] = {get(r4_50258, NM(83), SITE(61956)), ({ const Value t95861[] = {get(r4_50258, NM(91), SITE(61957))}; call(G.idOf_384, undefined, t95861, uint32_t(1)); }), null}; call(G.other_387, undefined, t95860, uint32_t(3)); }); set(r4_50258, NM(1232), t95862, SITE(61958)); t95862; });
}
}
(void)({ const Value t95863 = G.host4_6791; ({ const Value t95864[] = {TX(3077), (truthy(r4_50258) ? get(r4_50258, NM(2539), SITE(61959)) : made(SHAPE(1222), {Value((-1.0))}))}; invoke(t95863, NM(2539), SITE(61960), t95864, uint32_t(2)); }); });
return undefined;
}
}
Value g_50252 = (truthy(mine7_50251) ? f5428(get(b_50248, NM(1198), SITE(61961)), MISSING) : ({ const Value t95865 = G.venue_7130; ({ const Value t95866[] = {({ const Value t95867[] = {f5428(get(c2_50249, NM(1198), SITE(61962)), MISSING), ({ Value t95868 = G.SKILL2_6844; element(t95868, get(G.S43_6810, NM(2564), SITE(61963))); })}; call(G.paced_6845, undefined, t95867, uint32_t(2)); }), get(G.S43_6810, NM(532), SITE(61964))}; invoke(t95865, NM(1163), SITE(61965), t95866, uint32_t(2)); }); })); Value car3_50253 = f6822(get(G.S43_6810, NM(532), SITE(61966)), TX(52)); Value own9_50254 = (truthy(mine7_50251) ? car3_50253 : ({ Obj* t95869 = object(3); copyInto(t95869, car3_50253); t95869->put(NM(2026), get(get(c2_50249, NM(1274), SITE(61967)), NM(2026), SITE(61968))); t95869->put(NM(2069), get(c2_50249, NM(2069), SITE(61969))); Value{t95869}; })); Value pos_50255 = ({ Value t95871 = get(tr_50250, NM(1853), SITE(61970)); f5433(g_50252, t95871, ({ Value t95870 = get(tr_50250, NM(1853), SITE(61971)); add(t95870, get(tr_50250, NM(2024), SITE(61972))); })); }); Value v_50256 = (truthy(({ const Value t95874 = mine7_50251; !truthy(t95874) ? t95874 : get(b_50248, NM(0), SITE(61978)); })) ? made(SHAPE(800), {get(b_50248, NM(0), SITE(61973)), get(b_50248, NM(2027), SITE(61974))}) : ({ Value t95872 = get(own9_50254, NM(2069), SITE(61975)); Value t95873 = get(c2_50249, NM(2563), SITE(61976)); f5435(own9_50254, t95872, t95873, pos_50255, get(tr_50250, NM(1853), SITE(61977))); }));
(void)({ Value t95878 = G.S43_6810; ({ const Value t95877 = made(SHAPE(1223), {(truthy(mine7_50251) ? TX(5056) : TX(5057)), pos_50255, ({ const Value t95875[] = {get(G.S43_6810, NM(532), SITE(61979))}; call(G.shape11_5136, undefined, t95875, uint32_t(1)); }), ({ const Value t95876[] = {pos_50255, get(tr_50250, NM(1853), SITE(61980))}; call(G.crossing_5198, undefined, t95876, uint32_t(2)); })}); set(t95878, NM(2562), t95877, SITE(61981)); t95877; }); });
(void)({ const Value t95879 = G.host4_6791; ({ const Value t95880[] = {TX(3077), made(SHAPE(1221), {get(G.S43_6810, NM(532), SITE(61982)), ({ Value t95883 = get(own9_50254, NM(2025), SITE(61983)); add(t95883, Value(({ Value t95882 = get(c2_50249, NM(2563), SITE(61984)); (num(t95882) * ({ Value t95881 = get(own9_50254, NM(2006), SITE(61985)); (num(t95881) - num(get(own9_50254, NM(2025), SITE(61986)))); })); }))); }), pos_50255, get(v_50256, NM(0), SITE(61987)), get(v_50256, NM(2027), SITE(61988))})}; invoke(t95879, NM(2539), SITE(61989), t95880, uint32_t(2)); }); });
return undefined;
}
Value w6842(const Call& c) { (void)c;  return Value(f6842()); }
// screenful 196150
Value f6861() { Globals& G = *now_; 
Value k_50344 = (truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_7008, undefined, nullptr, uint32_t(0))); Value n3_50345 = (truthy(k_50344) ? element(get(G.S43_6810, NM(233), SITE(62237)), k_50344) : Value(0.0)); Value hands2_50346 = ({ const Value t96150 = get(G.body2_6784, NM(18), SITE(62238)); ({ const Value t96151[] = {TX(5059)}; invoke(t96150, NM(2097), SITE(62239), t96151, uint32_t(1)); }); }); Value see3_50347 = (truthy(({ const bool t96152 = !truthy(k_50344); t96152 ? Value(t96152) : hands2_50346; })) ? Value(0.0) : (equal(n3_50345, Value(3.0)) ? Value(2.0) : get(get(G.S43_6810, NM(2577), SITE(62240)), NM(1100), SITE(62241)))); Value veil4_50348 = ({ const Value t96159 = ({ const Value t96156 = ({ const bool t96153 = ((equal(see3_50347, Value(2.0)) && (equal(n3_50345, Value(1.0)) || equal(n3_50345, Value(2.0)))) && equal(get(get(G.S43_6810, NM(2577), SITE(62242)), NM(2578), SITE(62243)), Value(1.0))); !t96153 ? Value(t96153) : get(G.tallScreen_7025, NM(2579), SITE(62244)); }); !truthy(t96156) ? t96156 : Value(!truthy(({ const Value t96154 = get(G.body2_6784, NM(18), SITE(62245)); ({ const Value t96155[] = {TX(5116)}; invoke(t96154, NM(2097), SITE(62246), t96155, uint32_t(1)); }); }))); }); !truthy(t96159) ? t96159 : Value(!truthy(({ const Value t96157 = get(G.body2_6784, NM(18), SITE(62247)); ({ const Value t96158[] = {TX(5117)}; invoke(t96157, NM(2097), SITE(62248), t96158, uint32_t(1)); }); }))); }); bool bare6_50349 = (equal(see3_50347, Value(2.0)) && !truthy(veil4_50348)); Value more8_50350 = ({ const Value t96163 = ({ const bool t96160 = (!truthy(n3_50345) && bare6_50349); !t96160 ? Value(t96160) : get(G.tallScreen_7025, NM(2579), SITE(62249)); }); !truthy(t96163) ? t96163 : ({ const Value t96161 = get(G.body2_6784, NM(18), SITE(62250)); ({ const Value t96162[] = {TX(5117)}; invoke(t96161, NM(2097), SITE(62251), t96162, uint32_t(1)); }); }); }); Value at19_50351 = add(add(add(add(add(add(add(n3_50345, TX(254)), see3_50347), TX(254)), k_50344), Value(bare6_50349)), veil4_50348), more8_50350);
{
(void)({ const Value t96164 = get(G.body2_6784, NM(18), SITE(62252)); ({ const Value t96165[] = {TX(5118), Value(equal(get(G.S43_6810, NM(532), SITE(62253)), Value(12.0)))}; invoke(t96164, NM(19), SITE(62254), t96165, uint32_t(2)); }); });
if (({ bool t96168 = equal(get(G.S43_6810, NM(532), SITE(62255)), Value(15.0)); !equal(Value(t96168), ({ const Value t96166 = get(G.body2_6784, NM(18), SITE(62256)); ({ const Value t96167[] = {TX(5119)}; invoke(t96166, NM(2097), SITE(62257), t96167, uint32_t(1)); }); })); })) {
{
(void)({ const Value t96169 = get(G.body2_6784, NM(18), SITE(62258)); ({ const Value t96170[] = {TX(5119), Value(equal(get(G.S43_6810, NM(532), SITE(62259)), Value(15.0)))}; invoke(t96169, NM(19), SITE(62260), t96170, uint32_t(2)); }); });
(void)({ Value t96173 = G.tour_7129; ({ const double t96172 = ({ const double t96171 = 0.0; set(G.strip5_6802, NM(1823), Value(t96171), SITE(62261)); t96171; }); set(t96173, NM(1823), Value(t96172), SITE(62262)); t96172; }); });
(void)({ Value t96176 = get(G.mini_6798, NM(103), SITE(62265)); ({ const bool t96175 = ({ const bool t96174 = true; set(get(G.tach_6796, NM(103), SITE(62263)), NM(2580), Value(t96174), SITE(62264)); t96174; }); set(t96176, NM(2580), Value(t96175), SITE(62266)); t96175; }); });
}
}
Value r4_50352 = ({ const bool t96178 = ((less(global(NM(10), SITE(62267)), Value(520.0), 2) && !equal(get(G.S43_6810, NM(545), SITE(62268)), TX(2387))) && !truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); !t96178 ? Value(t96178) : ({ const Value t96177 = hands2_50346; truthy(t96177) ? t96177 : Value((bare6_50349 && less(n3_50345, Value(3.0), 0))); }); });
if (!equal(r4_50352, ({ const Value t96179 = get(G.body2_6784, NM(18), SITE(62269)); ({ const Value t96180[] = {TX(5120)}; invoke(t96179, NM(2097), SITE(62270), t96180, uint32_t(1)); }); }))) {
{
(void)({ const Value t96181 = get(G.body2_6784, NM(18), SITE(62271)); ({ const Value t96182[] = {TX(5120), Value(!!truthy(r4_50352))}; invoke(t96181, NM(19), SITE(62272), t96182, uint32_t(2)); }); });
(void)({ Value t96185 = G.tour_7129; ({ const double t96184 = ({ const double t96183 = 0.0; set(G.strip5_6802, NM(1823), Value(t96183), SITE(62273)); t96183; }); set(t96185, NM(1823), Value(t96184), SITE(62274)); t96184; }); });
(void)({ Value t96188 = get(G.mini_6798, NM(103), SITE(62277)); ({ const bool t96187 = ({ const bool t96186 = true; set(get(G.tach_6796, NM(103), SITE(62275)), NM(2580), Value(t96186), SITE(62276)); t96186; }); set(t96188, NM(2580), Value(t96187), SITE(62278)); t96187; }); });
}
}
}
if (equal(get(G.screenful_8523, NM(81), SITE(62279)), at19_50351)) {
return undefined;
}
(void)({ const Value t96189 = at19_50351; set(G.screenful_8523, NM(81), t96189, SITE(62280)); t96189; });
(void)({ const Value t96190 = more8_50350; set(G.HUD_71, NM(147), t96190, SITE(62281)); t96190; });
(void)({ Value t96192 = G.HUD_71; ({ const Value t96191 = (truthy(more8_50350) ? Value(1.0) : n3_50345); set(t96192, NM(474), t96191, SITE(62282)); t96191; }); });
(void)({ Value t96194 = get(G.body2_6784, NM(105), SITE(62284)); ({ const Value t96193 = get(G.HUD_71, NM(474), SITE(62283)); set(t96194, NM(2581), t96193, SITE(62285)); t96193; }); });
(void)({ const Value t96195 = see3_50347; set(get(G.body2_6784, NM(105), SITE(62286)), NM(1447), t96195, SITE(62287)); t96195; });
(void)({ const Value t96196 = get(G.body2_6784, NM(18), SITE(62288)); ({ const Value t96197[] = {TX(1952), Value(!!bare6_50349)}; invoke(t96196, NM(19), SITE(62289), t96197, uint32_t(2)); }); });
(void)({ const Value t96198 = get(G.body2_6784, NM(18), SITE(62290)); ({ const Value t96199[] = {TX(2596), Value(!!truthy(veil4_50348))}; invoke(t96198, NM(19), SITE(62291), t96199, uint32_t(2)); }); });
(void)({ const Value t96200 = get(G.body2_6784, NM(18), SITE(62292)); ({ const Value t96201[] = {TX(5121), Value(!!truthy(get(G.HUD_71, NM(800), SITE(62293))))}; invoke(t96200, NM(19), SITE(62294), t96201, uint32_t(2)); }); });
(void)({ const Value t96202 = get(G.body2_6784, NM(18), SITE(62295)); ({ const Value t96203[] = {TX(3016), Value(!!(bare6_50349 && equal(see3_50347, Value(2.0))))}; invoke(t96202, NM(19), SITE(62296), t96203, uint32_t(2)); }); });
(void)({ Value t96206 = get(({ const Value t96204[] = {TX(5122)}; call(G.__6783, undefined, t96204, uint32_t(1)); }), NM(2582), SITE(62297)); ({ const Value t96205 = element(G.MUCH_7007, n3_50345); set(t96206, NM(109), t96205, SITE(62298)); t96205; }); });
(void)({ const Value t96208 = ({ const Value t96207[] = {TX(5122)}; call(G.__6783, undefined, t96207, uint32_t(1)); }); ({ const Value t96209[] = {TX(64), add(TX(5123), element(G.MUCH_7007, n3_50345))}; invoke(t96208, NM(106), SITE(62299), t96209, uint32_t(2)); }); });
(void)({ Value t96212 = G.tour_7129; ({ const double t96211 = ({ const double t96210 = 0.0; set(G.strip5_6802, NM(1823), Value(t96210), SITE(62300)); t96210; }); set(t96212, NM(1823), Value(t96211), SITE(62301)); t96211; }); });
(void)({ Value t96215 = get(G.mini_6798, NM(103), SITE(62304)); ({ const bool t96214 = ({ const bool t96213 = true; set(get(G.tach_6796, NM(103), SITE(62302)), NM(2580), Value(t96213), SITE(62303)); t96213; }); set(t96215, NM(2580), Value(t96214), SITE(62305)); t96214; }); });
return undefined;
}
Value w6861(const Call& c) { (void)c;  return Value(f6861()); }
// tailed 196185
Value f6862() { Globals& G = *now_; 
Value s2_50353 = (equal(get(G.S43_6810, NM(545), SITE(62308)), TX(52)) ? get(G.strip5_6802, NM(103), SITE(62306)) : get(G.tour_7129, NM(103), SITE(62307))); Value on14_50354 = ({ const Value t96218 = ({ const Value t96216 = get(G.body2_6784, NM(18), SITE(62309)); ({ const Value t96217[] = {TX(2596)}; invoke(t96216, NM(2097), SITE(62310), t96217, uint32_t(1)); }); }); !truthy(t96218) ? t96218 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }); Value r4_50355 = (truthy(on14_50354) ? ({ const Value t96219 = get(s2_50353, NM(547), SITE(62311)); invoke(t96219, NM(11), SITE(62312), nullptr, uint32_t(0)); }) : null); Value n3_50356 = (!truthy(on14_50354) ? Value(0.0) : (less(get(r4_50355, NM(42), SITE(62317)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t96221 = ({ Value t96220 = global(NM(10), SITE(62313)); (num(t96220) - num(get(r4_50355, NM(2096), SITE(62314)))); }); add(Value(t96221), get(G.HUD_71, NM(394), SITE(62315))); }))))) : get(G.HUD_71, NM(394), SITE(62316))));
if (equal(n3_50356, get(G.HUD_71, NM(394), SITE(62318)))) {
return undefined;
}
(void)({ const Value t96222 = n3_50356; set(G.HUD_71, NM(394), t96222, SITE(62319)); t96222; });
(void)({ const Value t96223 = get(G.body2_6784, NM(22), SITE(62320)); ({ const Value t96224[] = {TX(5124), add(n3_50356, TX(8))}; invoke(t96223, NM(23), SITE(62321), t96224, uint32_t(2)); }); });
(void)({ Value t96227 = G.tour_7129; ({ const double t96226 = ({ const double t96225 = 0.0; set(G.strip5_6802, NM(1823), Value(t96225), SITE(62322)); t96225; }); set(t96227, NM(1823), Value(t96226), SITE(62323)); t96226; }); });
(void)({ const Value t96228 = get(G.tour_7129, NM(103), SITE(62324)); invoke(t96228, NM(1961), SITE(62325), nullptr, uint32_t(0)); });
(void)({ const Value t96229 = get(G.strip5_6802, NM(103), SITE(62326)); invoke(t96229, NM(1961), SITE(62327), nullptr, uint32_t(0)); });
return undefined;
}
// s 81
Value w6962(const Call& c) { (void)c; Value self = c.self;    Value kind3_50610 = c[0]; Value v_50611 = c[1]; Value t98034 = c[2]; if (t98034.undef()) t98034 = Value(0.0); Value d_50612 = t98034; 
return glue({({ const Value t98035 = self; ({ const Value t98036[] = {kind3_50610, v_50611, d_50612}; invoke(t98035, NM(2681), SITE(64319), t98036, uint32_t(3)); }); }), (equal(kind3_50610, TX(5297)) ? TX(2) : TX(67)), ({ const Value t98037 = self; ({ const Value t98038[] = {kind3_50610}; invoke(t98037, NM(91), SITE(64320), t98038, uint32_t(1)); }); })});
}
// function 327
Value w6981(const Call& c) { (void)c;   const Value F6_50665 = c.fn->held_()[0];  Value id_50669 = c[0]; 
return ({ const Value t98271 = get(F6_50665, NM(888), SITE(64546)); ({ const Value t98272[] = {id_50669}; invoke(t98271, NM(2576), SITE(64547), t98272, uint32_t(1)); }); });
}
// function 1224
Value w7122(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at19_51211 = c.fn->held_()[0]; const double ch2_51207 = num(c.fn->held_()[1]); const Value t_51183 = c.fn->held_()[2]; const Value cw_51197 = c.fn->held_()[3]; const Value x_51182 = c.fn->held_()[4]; const Value B14_51184 = c.fn->held_()[5]; const Value fz_51208 = c.fn->held_()[6]; const Value desk_51192 = c.fn->held_()[7]; const Value grey2_51212 = c.fn->held_()[8];  const Value t99516 = listOf(c[0]); Value k_51235 = element(t99516, 0.0); Value name_51236 = element(t99516, 1.0); Value unit5_51237 = element(t99516, 2.0); Value dec_51238 = element(t99516, 3.0); Value top3_51239 = element(t99516, 4.0); Value warn_51240 = element(t99516, 5.0); Value alarm_51241 = element(t99516, 6.0); Value t99517 = element(t99516, 7.0); if (t99517.undef()) t99517 = Value(0.0); Value lowest_51242 = t99517; Value t99518 = element(t99516, 8.0); if (t99518.undef()) t99518 = Value(1.0); Value mul3_51243 = t99518; Value t99519 = element(t99516, 9.0); if (t99519.undef()) t99519 = Value(0.0); Value plus2_51244 = t99519; Value i_51245 = c[1]; 
const Value t99521 = listOf(({ const Value t99520[] = {i_51245}; call(at19_51211, undefined, t99520, uint32_t(1)); })); Value px3_51246 = element(t99521, 0.0); Value py2_51247 = element(t99521, 1.0); double y_51248 = (num(add(py2_51247, Value(ch2_51207))) - 6.0); Value v_51249 = add(Value((num(({ const Value t99522 = element(t_51183, k_51235); !t99522.none() ? t99522 : Value(0.0); })) * num(mul3_51243))), plus2_51244); double p_51251 = f7123(v_51249, lowest_51242, top3_51239, cw_51197); double z_51252 = f7123((less(lowest_51242, Value(0.0), 0) ? Value(0.0) : lowest_51242), lowest_51242, top3_51239, cw_51197); Value c2_51253 = (truthy(({ const Value t99526 = ({ const bool t99524 = equal(k_51235, TX(5408)); !t99524 ? Value(t99524) : get(G.EYE_113, NM(654), SITE(65731)); }); !truthy(t99526) ? t99526 : ({ const Value t99525[] = {t_51183, get(self, NM(1146), SITE(65732))}; call(G.thirsty_92, undefined, t99525, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(65730)) : ({ const Value t99523[] = {k_51235, v_51249, warn_51240, alarm_51241}; call(G.worry_119, undefined, t99523, uint32_t(4)); }));
if (less(({ const Value t99530 = (truthy(({ const Value t99528 = G.RUN_91; ({ const Value t99529[] = {k_51235}; invoke(t99528, NM(443), SITE(65733), t99529, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99527[] = {c2_51253}; call(G.still_115, undefined, t99527, uint32_t(1)); })); set(x_51182, NM(30), t99530, SITE(65734)); t99530; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t99531[] = {x_51182, name_51236, px3_51246, Value(((y_51248 - 5.0) - (truthy(B14_51184) ? (num(fz_51208) * 1.02) : (truthy(desk_51192) ? ((num(fz_51208) * 0.72) + 6.0) : (num(fz_51208) * 0.85))))), Value((truthy(desk_51192) ? 12.5 : 11.5)), grey2_51212}; call(G.label_60, undefined, t99531, uint32_t(6)); });
(void)({ const Value t99533 = ({ const Value t99532[] = {Value(10.5)}; call(G.F_31, undefined, t99532, uint32_t(1)); }); set(x_51182, NM(26), t99533, SITE(65735)); t99533; });
(void)({ const Value t99534[] = {x_51182, unit5_51237, add(px3_51246, cw_51197), Value((y_51248 - 4.5)), Value((truthy(desk_51192) ? 11.5 : 10.5)), grey2_51212, TX(9)}; call(G.label_60, undefined, t99534, uint32_t(7)); });
(void)({ Value t99539 = ({ const Value t99535[] = {({ const Value t99536 = get(self, NM(1005), SITE(65736)); ({ const Value t99537[] = {k_51235, v_51249, Value((num(top3_51239) - num(lowest_51242))), dec_51238}; invoke(t99536, NM(81), SITE(65737), t99537, uint32_t(4)); }); }), dec_51238}; call(G.fix_32, undefined, t99535, uint32_t(2)); }); Value t99540 = ({ const Value t99538[] = {fz_51208, Value(600.0)}; call(G.F_31, undefined, t99538, uint32_t(2)); }); f4(x_51182, t99539, px3_51246, Value((y_51248 - 4.5)), t99540, (equal(c2_51253, get(G.C_30, NM(211), SITE(65739))) ? get(G.C_30, NM(39), SITE(65738)) : c2_51253), TX(13)); });
(void)({ const Value t99541 = TX(5448); set(x_51182, NM(27), t99541, SITE(65740)); t99541; });
(void)({ const Value t99542 = x_51182; ({ const Value t99543[] = {px3_51246, Value(y_51248), cw_51197, Value(2.0)}; invoke(t99542, NM(46), SITE(65741), t99543, uint32_t(4)); }); });
(void)({ const Value t99544 = c2_51253; set(x_51182, NM(27), t99544, SITE(65742)); t99544; });
(void)({ const Value t99545 = x_51182; ({ const Value t99546[] = {add(px3_51246, Value(Jmin(p_51251, z_51252))), Value(y_51248), Value(std::fabs((p_51251 - z_51252))), Value(2.0)}; invoke(t99545, NM(46), SITE(65743), t99546, uint32_t(4)); }); });
(void)({ const Value t99547 = get(G.C_30, NM(39), SITE(65744)); set(x_51182, NM(27), t99547, SITE(65745)); t99547; });
(void)({ const Value t99548 = x_51182; ({ const Value t99549[] = {Value((num(add(px3_51246, Value(p_51251))) - 1.0)), Value((y_51248 - 1.5)), Value(2.0), Value(5.0)}; invoke(t99548, NM(46), SITE(65746), t99549, uint32_t(4)); }); });
return undefined;
}
// constructor 1448
Value w7155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51382 = c[0]; 
(void)({ const Value t99855 = ({ const Value t99854[] = {el2_51382}; construct(G.Surface_53, t99854, uint32_t(1)); }); set(self, NM(103), t99855, SITE(66013)); t99855; });
return self;
}
// back 1754
Value w7192(const Call& c) { (void)c;   const Value TALL10_51425 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value TOP17_51432 = c.fn->held_()[2]; const Value bodyOf3_51422 = c.fn->held_()[3]; const Value figured_51440 = c.fn->held_()[4]; const Value LEAN0_51430 = c.fn->held_()[5];  Value p_51607 = c[0]; Value S44_51608 = c[1]; Value D11_51609 = c[2]; 
(void)({ const Value t100276 = p_51607; ({ const Value t100277[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t100278 = p_51607; ({ const Value t100279[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5616), TX(5617), TX(5618)}; invoke(t100278, NM(335), SITE(66279), t100279, uint32_t(7)); }); }), TX(5619), Value(1.6)}; invoke(t100276, NM(509), SITE(66280), t100277, uint32_t(5)); }); });
(void)({ const Value t100280 = p_51607; ({ const Value t100281[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5620), TX(15)}; invoke(t100280, NM(509), SITE(66281), t100281, uint32_t(4)); }); });
for (Walk t100282(listed({Value((-1.0)), Value(1.0)})); t100282.next();) { Value m3_51610 = t100282.now();
{
(void)({ const Value t100283 = p_51607; ({ const Value t100284[] = {Value(((num(m3_51610) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5621), TX(5622), Value(1.2)}; invoke(t100283, NM(488), SITE(66282), t100284, uint32_t(8)); }); });
(void)({ const Value t100285 = p_51607; ({ const Value t100286[] = {Value((num(m3_51610) * 68.0)), Value((-12.0)), Value(63.0), TX(685), TX(5623)}; invoke(t100285, NM(930), SITE(66283), t100286, uint32_t(5)); }); });
}
}
(void)({ const Value t100287 = p_51607; ({ const Value t100288[] = {S44_51608, get(S44_51608, NM(24), SITE(66284)), get(S44_51608, NM(130), SITE(66285)), Value(58.0), Value(6.0), TX(5624)}; invoke(t100287, NM(1121), SITE(66286), t100288, uint32_t(6)); }); });
(void)({ const Value t100289 = p_51607; ({ const Value t100290[] = {S44_51608, Value(61.0), made(SHAPE(1300), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5625), TX(5625), TX(5626)})})}; invoke(t100289, NM(2748), SITE(66287), t100290, uint32_t(3)); }); });
(void)({ const Value t100291 = p_51607; ({ const Value t100292[] = {S44_51608, Value(42.0), Value(13.0), TX(5625), made(SHAPE(1298), {TALL10_51425, TX(5627)})}; invoke(t100291, NM(2749), SITE(66288), t100292, uint32_t(5)); }); });
(void)({ const Value t100293 = p_51607; ({ const Value t100294[] = {add(TX(5628), get(S44_51608, NM(2750), SITE(66289))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5629)}; invoke(t100293, NM(440), SITE(66290), t100294, uint32_t(5)); }); });
(void)({ Value t100295 = f7163(D11_51609, TOP17_51432, bodyOf3_51422); f7174(p_51607, 68.0, (-12.0), 66.0, t100295, made(SHAPE(647), {TX(5625)}), figured_51440, LEAN0_51430, U2_51421); });
(void)({ const Value t100296 = p_51607; ({ const Value t100297[] = {get(U2_51421, NM(126), SITE(66291)), Value(68.0), Value((-31.0)), Value(8.0), TX(5629)}; invoke(t100296, NM(440), SITE(66292), t100297, uint32_t(5)); }); });
(void)({ const Value t100298 = listed({TX(5630), TX(5631), TX(5632), TX(5633)}); ({ const Value t100299[] = {Value(function(w7193, "", 2, {p_51607}, 2))}; invoke(t100298, NM(21), SITE(66293), t100299, uint32_t(1)); }); });
return undefined;
}
// live 2480
Value w7243(const Call& c) { (void)c;   const Value num22_51419 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value DIN3_51423 = c.fn->held_()[2]; const Value fuel2_51416 = c.fn->held_()[3]; const Value water5_51415 = c.fn->held_()[4]; const Value clamp67_51412 = c.fn->held_()[5]; const Value clk2_51410 = c.fn->held_()[6];  Value p_51973 = c[0]; Value S44_51974 = c[1]; Value D11_51975 = c[2]; Value v_51976 = c[3]; 
Value t_51977 = get(v_51976, NM(174), SITE(66889)); bool hot3_51978 = ({ Value t101327 = get(v_51976, NM(0), SITE(66890)); less(t101327, get(S44_51974, NM(24), SITE(66891)), 1); }); Value W9_51979 = TX(5860);
if (truthy(({ const Value t101328 = get(v_51976, NM(220), SITE(66892)); !truthy(t101328) ? t101328 : Value(less(get(v_51976, NM(0), SITE(66893)), Value(30.0), 1)); }))) {
(void)({ const Value t101329 = p_51973; ({ const Value t101330[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_51978 ? TX(5861) : TX(4793)), ({ const Value t101331 = p_51973; ({ const Value t101332[] = {S44_51974, Value(0.0)}; invoke(t101331, NM(1510), SITE(66894), t101332, uint32_t(2)); }); }), ({ const Value t101333 = p_51973; ({ const Value t101334[] = {S44_51974, Value(({ Value t101335 = get(v_51976, NM(0), SITE(66895)); Jmin(num(t101335), num(get(S44_51974, NM(130), SITE(66896)))); }))}; invoke(t101333, NM(1510), SITE(66897), t101334, uint32_t(2)); }); })}; invoke(t101329, NM(48), SITE(66898), t101330, uint32_t(7)); }); });
}
{
Value w_51980 = ({ const Value t101336 = p_51973; ({ const Value t101337[] = {S44_51974, Value(({ Value t101338 = get(v_51976, NM(0), SITE(66899)); Jmin(num(t101338), num(get(S44_51974, NM(130), SITE(66900)))); }))}; invoke(t101336, NM(1510), SITE(66901), t101337, uint32_t(2)); }); }); double c2_51981 = std::cos(num(w_51980)); double s2_51982 = std::sin(num(w_51980));
if (truthy(get(v_51976, NM(220), SITE(66902)))) {
(void)({ const Value t101339 = p_51973; ({ const Value t101340[] = {TX(5861), Value(3.2), Value((38.0 + (c2_51981 * 58.0))), Value((s2_51982 * 58.0)), Value((38.0 + (c2_51981 * 89.0))), Value((s2_51982 * 89.0))}; invoke(t101339, NM(49), SITE(66903), t101340, uint32_t(6)); }); });
}
}
if (truthy(get(v_51976, NM(220), SITE(66904)))) {
{
(void)({ const Value t101341[] = {p_51973, get(v_51976, NM(1119), SITE(66905)), Value(38.0), Value((-8.0)), Value(34.0), W9_51979, Value(82.0)}; call(num22_51419, undefined, t101341, uint32_t(7)); });
(void)({ const Value t101342 = p_51973; ({ const Value t101343[] = {get(U2_51421, NM(126), SITE(66906)), Value(38.0), Value(18.0), Value(8.6), TX(5857), made(SHAPE(186), {Value(5.0)})}; invoke(t101342, NM(440), SITE(66907), t101343, uint32_t(6)); }); });
(void)({ const Value t101344 = p_51973; ({ const Value t101345[] = {get(v_51976, NM(38), SITE(66908)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t101346 = v_51976; ({ const Value t101347[] = {TX(5547), TX(4207)}; invoke(t101346, NM(190), SITE(66909), t101347, uint32_t(2)); }); }), ({ Obj* t101348 = object(2); copyInto(t101348, DIN3_51423); t101348->put(NM(1961), Value(24.0)); Value{t101348}; })}; invoke(t101344, NM(2747), SITE(66910), t101345, uint32_t(6)); }); });
(void)({ const Value t101351 = listed({listed({Value(4.0), ({ const Value t101349[] = {t_51977, D11_51975}; call(fuel2_51416, undefined, t101349, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t101350[] = {t_51977}; call(water5_51415, undefined, t101350, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t101352[] = {Value(function(w7244, "", 1, {p_51973, clamp67_51412, W9_51979}, 2))}; invoke(t101351, NM(21), SITE(66911), t101352, uint32_t(1)); }); });
}
}
{
Value w_51987 = ({ const Value t101353[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t101354[] = {({ const Value t101355 = get(t_51977, NM(2070), SITE(66912)); !t101355.none() ? t101355 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp67_51412, undefined, t101354, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_51410, undefined, t101353, uint32_t(1)); });
(void)({ const Value t101356 = p_51973; ({ const Value t101357[] = {Value((-100.0)), Value((-8.0)), w_51987, TX(5537), Value(27.0), Value(3.0), TX(5862), Value(6.0)}; invoke(t101356, NM(1520), SITE(66913), t101357, uint32_t(8)); }); });
(void)({ const Value t101358 = p_51973; ({ const Value t101359[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(408)}; invoke(t101358, NM(349), SITE(66914), t101359, uint32_t(4)); }); });
(void)({ const Value t101360 = p_51973; ({ const Value t101361[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5656)}; invoke(t101360, NM(48), SITE(66915), t101361, uint32_t(5)); }); });
}
return undefined;
}
// max 2949
Value w7281(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 5205
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value p_53381 = c[0]; Value S44_53382 = c[1]; 
for (Walk t104431(listed({Value((-1.0)), Value(1.0)})); t104431.next();) { Value m3_53383 = t104431.now();
{
(void)({ const Value t104432 = p_53381; ({ const Value t104433[] = {listed({Value((num(m3_53383) * 40.0)), Value((-52.0)), Value((num(m3_53383) * 134.0)), Value((-58.0)), Value((num(m3_53383) * 144.0)), Value((-46.0)), Value((num(m3_53383) * 138.0)), Value(64.0), Value((num(m3_53383) * 126.0)), Value(74.0), Value((num(m3_53383) * 40.0)), Value(80.0)}), Value(7.0), TX(6087), TX(6230), Value(1.2)}; invoke(t104432, NM(509), SITE(68798), t104433, uint32_t(5)); }); });
(void)({ const Value t104434 = p_53381; ({ const Value t104435[] = {listed({Value((num(m3_53383) * 48.0)), Value((-45.0)), Value((num(m3_53383) * 130.0)), Value((-51.0)), Value((num(m3_53383) * 137.0)), Value((-42.0)), Value((num(m3_53383) * 131.0)), Value(60.0), Value((num(m3_53383) * 121.0)), Value(67.0), Value((num(m3_53383) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t104436 = p_53381; ({ const Value t104437[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(6231), TX(6232)}; invoke(t104436, NM(335), SITE(68799), t104437, uint32_t(6)); }); })}; invoke(t104434, NM(509), SITE(68800), t104435, uint32_t(3)); }); });
}
}
(void)({ const Value t104438 = p_53381; ({ const Value t104439[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t104440 = p_53381; ({ const Value t104441[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5656), TX(5539), TX(5653)}; invoke(t104440, NM(335), SITE(68801), t104441, uint32_t(7)); }); })}; invoke(t104438, NM(349), SITE(68802), t104439, uint32_t(4)); }); });
(void)({ const Value t104442 = p_53381; ({ const Value t104443[] = {Value(0.0), Value(0.0), Value(96.5), TX(4853)}; invoke(t104442, NM(349), SITE(68803), t104443, uint32_t(4)); }); });
(void)({ const Value t104444 = p_53381; ({ const Value t104445[] = {Value(0.0), Value(0.0), Value(87.0), TX(6233), TX(6234)}; invoke(t104444, NM(930), SITE(68804), t104445, uint32_t(5)); }); });
(void)({ const Value t104446 = p_53381; ({ const Value t104447[] = {S44_53382, get(S44_53382, NM(24), SITE(68805)), get(S44_53382, NM(130), SITE(68806)), Value(83.0), Value(8.0), TX(6235)}; invoke(t104446, NM(1121), SITE(68807), t104447, uint32_t(6)); }); });
(void)({ const Value t104448 = p_53381; ({ const Value t104449[] = {S44_53382, Value(86.0), made(SHAPE(1297), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(200), TX(200), TX(6236)}), TX(6237)})}; invoke(t104448, NM(2748), SITE(68808), t104449, uint32_t(3)); }); });
(void)({ const Value t104450 = p_53381; ({ const Value t104451[] = {S44_53382, Value(64.0), Value(12.0), TX(309), made(SHAPE(1298), {G.WIDE_168, TX(6237)})}; invoke(t104450, NM(2749), SITE(68809), t104451, uint32_t(5)); }); });
(void)({ const Value t104452 = p_53381; ({ const Value t104453[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(309), ({ const Value t104454[] = {Value(190.0)}; call(G.clk_137, undefined, t104454, uint32_t(1)); }), ({ const Value t104455[] = {Value(440.0)}; call(G.clk_137, undefined, t104455, uint32_t(1)); })}; invoke(t104452, NM(48), SITE(68810), t104453, uint32_t(7)); }); });
(void)({ const Value t104456 = p_53381; ({ const Value t104457[] = {TX(5532), Value(28.0), Value((-14.0)), Value(8.0), TX(309), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104456, NM(440), SITE(68811), t104457, uint32_t(6)); }); });
(void)({ const Value t104458 = p_53381; ({ const Value t104459[] = {add(TX(5534), get(S44_53382, NM(2750), SITE(68812))), Value(29.0), Value((-4.5)), Value(7.0), TX(309), made(SHAPE(1345), {TX(5979), Value(700.0), Value(27.0)})}; invoke(t104458, NM(440), SITE(68813), t104459, uint32_t(6)); }); });
if (!truthy(get(p_53381, NM(2349), SITE(68814)))) {
(void)({ const Value t104460 = p_53381; ({ const Value t104461[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(6238), TX(309), Value(1.2)}; invoke(t104460, NM(509), SITE(68815), t104461, uint32_t(5)); }); });
}
(void)({ const Value t104462 = p_53381; ({ const Value t104463[] = {TX(4147), Value((-120.0)), Value((-30.0)), Value(7.6), TX(6239)}; invoke(t104462, NM(440), SITE(68816), t104463, uint32_t(5)); }); });
(void)({ const Value t104464 = p_53381; ({ const Value t104465[] = {TX(5495), Value((-118.0)), Value(14.0), Value(7.6), TX(6239)}; invoke(t104464, NM(440), SITE(68817), t104465, uint32_t(5)); }); });
return undefined;
}
// k 5300
Value f7478(double cx_53422, double cy_53423, double r4_53424, double a0_53425, double a1_53426, double n3_53427, Value red_53428, Value p_53419) { Globals& G = *now_; 
(void)({ const Value t104609 = p_53419; ({ const Value t104610[] = {Value(cx_53422), Value(cy_53423), Value(r4_53424), TX(5517)}; invoke(t104609, NM(349), SITE(68918), t104610, uint32_t(4)); }); });
(void)({ const Value t104611 = p_53419; ({ const Value t104612[] = {Value(cx_53422), Value(cy_53423), Value((r4_53424 - 0.8)), Value(1.2), TX(5883)}; invoke(t104611, NM(48), SITE(68919), t104612, uint32_t(5)); }); });
(void)({ const Value t104613 = p_53419; ({ const Value t104614[] = {Value(cx_53422), Value(cy_53423), Value((r4_53424 - 3.4)), TX(5806), TX(5699)}; invoke(t104613, NM(930), SITE(68920), t104614, uint32_t(5)); }); });
{ double i_53429 = 0.0;
for (; (i_53429 <= n3_53427); (i_53429 = (i_53429 + 1.0))) {
{
Value a2_53430 = ({ const Value t104616[] = {({ const Value t104617[] = {Value(a0_53425), Value(a1_53426), Value((i_53429 / n3_53427))}; call(G.mix_138, undefined, t104617, uint32_t(3)); })}; call(G.clk_137, undefined, t104616, uint32_t(1)); }); double c2_53431 = std::cos(num(a2_53430)); double q2_53432 = std::sin(num(a2_53430)); double l_53433 = (truthy(Jmod(i_53429, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t104618 = p_53419; ({ const Value t104619[] = {(truthy(({ const Value t104620 = red_53428; !truthy(t104620) ? t104620 : Value((i_53429 >= (n3_53427 - 1.0))); })) ? TX(5646) : TX(6268)), Value((truthy(Jmod(i_53429, 2.0)) ? 1.3 : 2.4)), Value((cx_53422 + (c2_53431 * (r4_53424 - 5.0)))), Value((cy_53423 + (q2_53432 * (r4_53424 - 5.0)))), Value((cx_53422 + (c2_53431 * ((r4_53424 - 5.0) - l_53433)))), Value((cy_53423 + (q2_53432 * ((r4_53424 - 5.0) - l_53433))))}; invoke(t104618, NM(49), SITE(68921), t104619, uint32_t(6)); }); });
}
} }
return undefined;
}
// X 6419
Value w7563(const Call& c) { (void)c;     Value f3_53898 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_53898))));
}
// icon 7544
Value w7694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54523 = c[0]; Value x_54524 = c[1]; Value y_54525 = c[2]; Value h4_54526 = c[3]; Value c2_54527 = c[4]; 
if (((num(h4_54526) * num(get(self, NM(2789), SITE(71353)))) < 6.5)) {
return undefined;
}
(void)({ Value t107815 = get(self, NM(7), SITE(71356)); ({ const Value t107814 = ({ const Value t107813 = TX(225); set(get(self, NM(7), SITE(71354)), NM(303), t107813, SITE(71355)); t107813; }); set(t107815, NM(325), t107814, SITE(71357)); t107814; }); });
(void)({ const Value t107816 = c2_54527; set(get(self, NM(7), SITE(71358)), NM(289), t107816, SITE(71359)); t107816; });
(void)({ Value t107819 = get(self, NM(7), SITE(71361)); ({ const double t107818 = ({ double t107817 = (num(h4_54526) * 0.1); Jmax(t107817, (0.7 / num(get(self, NM(2789), SITE(71360))))); }); set(t107819, NM(290), Value(t107818), SITE(71362)); t107818; }); });
(void)({ const Value t107820 = G.icons_145; const Value t107821 = element(t107820, k_54523); ({ const Value t107822[] = {self, x_54524, y_54525, h4_54526, c2_54527, Value(({ double t107823 = (num(h4_54526) * 0.1); Jmax(t107823, (0.7 / num(get(self, NM(2789), SITE(71363))))); }))}; call(t107821, t107820, t107822, uint32_t(6)); }); });
(void)({ const Value t107824 = TX(241); set(get(self, NM(7), SITE(71364)), NM(325), t107824, SITE(71365)); t107824; });
(void)({ const Value t107825 = TX(1792); set(get(self, NM(7), SITE(71366)), NM(303), t107825, SITE(71367)); t107825; });
return undefined;
}
// on 7615
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value p_54559 = c[0]; Value v_54560 = c[1]; Value t_54561 = c[2]; Value c2_54562 = c[3]; Value D11_54563 = c[4]; 
if (truthy(get(D11_54563, NM(459), SITE(71404)))) {
{
(void)({ const Value t107870 = p_54559; ({ const Value t107871[] = {get(v_54560, NM(1119), SITE(71405)), Value(20.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107870, NM(2681), SITE(71406), t107871, uint32_t(6)); }); });
(void)({ const Value t107872 = p_54559; ({ const Value t107873[] = {get(G.U_21, NM(126), SITE(71407)), Value(20.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107872, NM(2791), SITE(71408), t107873, uint32_t(5)); }); });
(void)({ const Value t107874[] = {p_54559, v_54560, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107874, uint32_t(8)); });
(void)({ const Value t107875 = D11_54563; ({ const Value t107876[] = {p_54559, TX(5439), Value(20.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107875, NM(233), SITE(71409), t107876, uint32_t(6)); }); });
return undefined;
}
}
double r4_54564 = 9.2; double y_54565 = (-0.4); double q2_54567 = ({ Value t107877 = get(v_54560, NM(0), SITE(71410)); (num(t107877) / num(get(v_54560, NM(130), SITE(71411)))); });
(void)({ const Value t107878[] = {p_54559, Value(0.0), Value(y_54565), Value(7.9), Value(9.1), f7705(0.0), f7705(({ Value t107879 = get(v_54560, NM(24), SITE(71412)); (num(t107879) / num(get(v_54560, NM(130), SITE(71413)))); })), TX(420)}; call(G.wedge_217, undefined, t107878, uint32_t(8)); });
(void)({ const Value t107880[] = {p_54559, Value(0.0), Value(y_54565), Value(7.9), Value(9.1), f7705(({ Value t107881 = get(v_54560, NM(24), SITE(71414)); (num(t107881) / num(get(v_54560, NM(130), SITE(71415)))); })), f7705(1.0), TX(6725)}; call(G.wedge_217, undefined, t107880, uint32_t(8)); });
if ((q2_54567 > 0.004)) {
(void)({ const Value t107882[] = {p_54559, Value(0.0), Value(y_54565), Value(7.9), Value(9.1), f7705(0.0), f7705(q2_54567), (({ Value t107883 = get(v_54560, NM(0), SITE(71416)); less(t107883, get(v_54560, NM(24), SITE(71417)), 1); }) ? TX(6226) : TX(6229))}; call(G.wedge_217, undefined, t107882, uint32_t(8)); });
}
{ double i_54569 = 0.0;
for (; ({ double t107885 = i_54569; (t107885 <= (num(get(v_54560, NM(130), SITE(71418))) / 1000.0)); }); (i_54569 = (i_54569 + 1.0))) {
{
Value g_54570 = f7705(({ double t107886 = (i_54569 * 1000.0); (t107886 / num(get(v_54560, NM(130), SITE(71419)))); })); double C7_54571 = std::cos(num(g_54570)); double s2_54572 = std::sin(num(g_54570));
(void)({ const Value t107887 = p_54559; ({ const Value t107888[] = {TX(387), Value(0.28), Value((C7_54571 * 7.8)), Value((y_54565 + (s2_54572 * 7.8))), Value((C7_54571 * 9.2)), Value((y_54565 + (s2_54572 * 9.2)))}; invoke(t107887, NM(49), SITE(71420), t107888, uint32_t(6)); }); });
(void)({ const Value t107889 = p_54559; ({ const Value t107890[] = {Value(i_54569), Value((C7_54571 * 6.7)), Value((y_54565 + (s2_54572 * 6.7))), Value(1.05), (({ double t107891 = (i_54569 * 1000.0); less(Value(t107891), get(v_54560, NM(24), SITE(71421)), 3); }) ? TX(5627) : TX(4069)), G.LEAN_203}; invoke(t107889, NM(2681), SITE(71422), t107890, uint32_t(6)); }); });
}
} }
(void)({ const Value t107892 = p_54559; ({ const Value t107893[] = {get(v_54560, NM(38), SITE(71423)), Value(0.0), Value((y_54565 - 0.2)), Value(5.4), TX(6184), made(SHAPE(1323), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t107892, NM(2681), SITE(71424), t107893, uint32_t(6)); }); });
(void)({ const Value t107894 = p_54559; ({ const Value t107895[] = {get(v_54560, NM(1119), SITE(71425)), Value(19.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107894, NM(2681), SITE(71426), t107895, uint32_t(6)); }); });
(void)({ const Value t107896 = p_54559; ({ const Value t107897[] = {get(G.U_21, NM(126), SITE(71427)), Value(19.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107896, NM(2791), SITE(71428), t107897, uint32_t(5)); }); });
(void)({ const Value t107898[] = {p_54559, v_54560, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107898, uint32_t(8)); });
(void)({ const Value t107899 = D11_54563; ({ const Value t107900[] = {p_54559, TX(5439), Value(19.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107899, NM(233), SITE(71429), t107900, uint32_t(6)); }); });
return undefined;
}
// a2 7763
Value f7715(double f3_54625) { Globals& G = *now_; 
return ({ const Value t108004[] = {({ const Value t108005[] = {Value((-92.0)), Value(92.0), Value(f3_54625)}; call(G.mix2_189, undefined, t108005, uint32_t(3)); })}; call(G.rad_190, undefined, t108004, uint32_t(1)); });
}
// on 7784
Value w7716(const Call& c) { (void)c;     Value p_54629 = c[0]; Value v_54630 = c[1]; Value t_54631 = c[2]; 
(void)({ const Value t108006 = listed({listed({TX(5505), Value((num(add(get(v_54630, NM(2070), SITE(71516)), Value(1.0))) / 2.6))}), listed({TX(4147), Value(((num(get(v_54630, NM(2544), SITE(71517))) - 40.0) / 110.0))}), listed({TX(5495), Value(((num(get(v_54630, NM(777), SITE(71518))) - 40.0) / 90.0))})}); ({ const Value t108007[] = {Value(function(w7717, "", 2, {v_54630, p_54629}, 2))}; invoke(t108006, NM(21), SITE(71519), t108007, uint32_t(1)); }); });
return undefined;
}
// function 8200
Value w7771(const Call& c) { (void)c;   const Value g_54822 = c.fn->held_()[0]; const Value ink2_54798 = c.fn->held_()[1]; const Value tone3_54790 = c.fn->held_()[2]; const Value glow4_54791 = c.fn->held_()[3];  const Value t108463 = listOf(c[0]); Value a2_54823 = element(t108463, 0.0); Value q2_54824 = element(t108463, 1.0); 
return ({ const Value t108464 = g_54822; ({ const Value t108465[] = {a2_54823, f7768(q2_54824, undefined, undefined, tone3_54790, glow4_54791)}; invoke(t108464, NM(45), SITE(71976), t108465, uint32_t(2)); }); });
}
// function 8399
Value w7796(const Call& c) { (void)c;   const Value e_55002 = c.fn->held_()[0]; const double wd_55000 = num(c.fn->held_()[1]); const double h4_54985 = num(c.fn->held_()[2]);  Value o_55003 = c[0]; 
return Value((({ double t108822 = std::fabs(({ Value t108821 = element(o_55003, 1.0); (num(t108821) - num(element(e_55002, 1.0))); })); (t108822 > ((num(add(element(o_55003, 3.0), Value(wd_55000))) / 2.0) + (h4_54985 * 0.42))); }) || (std::fabs(({ Value t108823 = element(o_55003, 2.0); (num(t108823) - num(element(e_55002, 2.0))); })) > (h4_54985 * 1.14))));
}
// keep4 8628
Value f7815(Value k_55096, Value f3_55097) { 
Value o_55098 = ({ const Value t109154 = element(global(NM(2510), SITE(72650)), k_55096); ({ const Value t109155[] = {global(NM(2510), SITE(72651))}; invoke(t109154, NM(1965), SITE(72652), t109155, uint32_t(1)); }); });
(void)({ Value t109157 = global(NM(2510), SITE(72653)); ({ const Value t109156 = Value(function(w7816, "", 0, {o_55098, f3_55097}, 2)); put(t109157, k_55096, t109156); t109156; }); });
return undefined;
}
// at 8833
Value w7851(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109465 = get(G.TICK_248, NM(2527), SITE(72946)); !t109465.none() ? t109465 : ({ const Value t109464 = global(NM(218), SITE(72947)); invoke(t109464, NM(219), SITE(72948), nullptr, uint32_t(0)); }); });
}
// mix3 9028
Value w7877(const Call& c) { (void)c;     Value a2_55272 = c[0]; Value b_55273 = c[1]; Value t_55274 = c[2]; 
return add(a2_55272, Value(((num(b_55273) - num(a2_55272)) * num(t_55274))));
}
// base 9535
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55363 = c[0]; 
return ({ double t109823 = ({ double t109822 = G.OURS_289; (t109822 + ({ double t109821 = G.LANE_288; (t109821 * num(get(q2_55363, NM(126), SITE(73166)))); })); }); add(Value(t109823), get(q2_55363, NM(1430), SITE(73167))); });
}
// place 9693
Value w7915(const Call& c) { (void)c;     Value g_55411 = c[0]; 
double a2_55412 = (num(g_55411) * num(g_55411));
return Value((((0.21 * Jsign(num(g_55411))) * a2_55412) / (a2_55412 + 1.35)));
}
// cloudy 10402
Value w7964(const Call& c) { (void)c;     Value x_55824 = c[0]; Value w_55825 = c[1]; Value h4_55826 = c[2]; Value r4_55827 = c[3]; Value cols3_55828 = c[4]; Value n3_55829 = c[5]; Value s2_55830 = c[6]; 
{ double i_55831 = 0.0;
for (; less(Value(i_55831), n3_55829, 0); (i_55831 = (i_55831 + 1.0))) {
{
double X_55832 = (num(call(r4_55827, undefined, nullptr, uint32_t(0))) * num(w_55825)); double Y_55833 = (num(call(r4_55827, undefined, nullptr, uint32_t(0))) * num(h4_55826)); double R6_55834 = (num(add(s2_55830, Value((num(call(r4_55827, undefined, nullptr, uint32_t(0))) * num(s2_55830))))) * num(h4_55826)); Value g_55835 = ({ const Value t110751 = x_55824; ({ const Value t110752[] = {Value(X_55832), Value(Y_55833), Value(0.0), Value(X_55832), Value(Y_55833), Value(R6_55834)}; invoke(t110751, NM(44), SITE(73917), t110752, uint32_t(6)); }); }); Value c2_55836 = element(cols3_55828, ({ double t110753 = i_55831; Jmod(t110753, num(lengthOf(cols3_55828, SITE(73918)))); }));
(void)({ const Value t110754 = g_55835; ({ const Value t110755[] = {Value(0.0), add(c2_55836, TX(6839))}; invoke(t110754, NM(45), SITE(73919), t110755, uint32_t(2)); }); });
(void)({ const Value t110756 = g_55835; ({ const Value t110757[] = {Value(1.0), add(c2_55836, TX(2632))}; invoke(t110756, NM(45), SITE(73920), t110757, uint32_t(2)); }); });
(void)({ const Value t110758 = g_55835; set(x_55824, NM(27), t110758, SITE(73921)); t110758; });
(void)({ const Value t110759 = x_55824; ({ const Value t110760[] = {Value((X_55832 - R6_55834)), Value((Y_55833 - R6_55834)), Value((2.0 * R6_55834)), Value((2.0 * R6_55834))}; invoke(t110759, NM(46), SITE(73922), t110760, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 11282
Value w8077(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56286 = c.fn->held_()[0];  Value s2_56292 = c[0]; 
double a2_56293 = (less(s2_56292, Value(0.0), 1) ? 58.0 : (-62.0)); double b_56294 = (less(s2_56292, Value(0.0), 1) ? 62.0 : (-58.0));
(void)({ const Value t111566[] = {K2_56286, Value((-170.0)), Value(50.0), Value(a2_56293), Value((-98.0)), Value(96.0), Value(b_56294), TX(120)}; call(G.box2_432, undefined, t111566, uint32_t(8)); });
(void)({ const Value t111567[] = {K2_56286, Value((-30.0)), Value(50.0), Value(a2_56293), Value(40.0), Value(96.0), Value(b_56294), TX(120)}; call(G.box2_432, undefined, t111567, uint32_t(8)); });
(void)({ const Value t111568[] = {K2_56286, Value((-170.0)), Value(90.0), Value((less(s2_56292, Value(0.0), 1) ? 62.0 : (-63.0))), Value((-98.0)), Value(95.0), Value((less(s2_56292, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111568, uint32_t(8)); });
(void)({ const Value t111569[] = {K2_56286, Value((-30.0)), Value(90.0), Value((less(s2_56292, Value(0.0), 1) ? 62.0 : (-63.0))), Value(40.0), Value(95.0), Value((less(s2_56292, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111569, uint32_t(8)); });
(void)({ const Value t111570[] = {K2_56286, Value((-92.0)), Value(60.0), Value((less(s2_56292, Value(0.0), 1) ? 58.0 : (-72.0))), Value((-40.0)), Value(64.0), Value((less(s2_56292, Value(0.0), 1) ? 72.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111570, uint32_t(8)); });
return undefined;
}
// nose 12001
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56478 = c[0]; 
(void)({ Value t112159 = ({ const Value t112158[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_444, undefined, t112158, uint32_t(4)); }); f97(P15_56478, t112159, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t112160 = P15_56478; ({ const Value t112161[] = {TX(143), ({ const Value t112162[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t112162, uint32_t(4)); })}; invoke(t112160, NM(133), SITE(74384), t112161, uint32_t(2)); }); });
Value d_56479 = ({ const Value t112163[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112163, uint32_t(7)); });
(void)({ const Value t112164[] = {P15_56478, d_56479, Value(62.0), Value(77.0)}; call(G.hole_470, undefined, t112164, uint32_t(4)); });
(void)({ const Value t112165[] = {P15_56478, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(152), Value(0.55), Value(0.9)}; call(G.slats_469, undefined, t112165, uint32_t(9)); });
(void)({ const Value t112166 = P15_56478; ({ const Value t112167[] = {d_56479, Value(1.4), TX(116), Value(0.8)}; invoke(t112166, NM(117), SITE(74385), t112167, uint32_t(4)); }); });
(void)({ const Value t112168[] = {P15_56478, ({ const Value t112169[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_447, undefined, t112169, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole_470, undefined, t112168, uint32_t(4)); });
(void)({ const Value t112170 = P15_56478; ({ const Value t112171[] = {({ const Value t112172[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112172, uint32_t(5)); }), TX(119)}; invoke(t112170, NM(116), SITE(74386), t112171, uint32_t(2)); }); });
(void)({ const Value t112173 = P15_56478; ({ const Value t112174[] = {({ const Value t112175[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t112175, uint32_t(5)); }), TX(119)}; invoke(t112173, NM(129), SITE(74387), t112174, uint32_t(2)); }); });
(void)({ const Value t112176 = P15_56478; ({ const Value t112177[] = {({ const Value t112178[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t112178, uint32_t(5)); }), TX(119)}; invoke(t112176, NM(116), SITE(74388), t112177, uint32_t(2)); }); });
(void)({ const Value t112179 = P15_56478; ({ const Value t112180[] = {({ const Value t112181[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t112181, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112179, NM(135), SITE(74389), t112180, uint32_t(4)); }); });
(void)({ const Value t112182 = P15_56478; ({ const Value t112183[] = {({ const Value t112184[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov3_446, undefined, t112184, uint32_t(4)); }), TX(152), Value(0.85)}; invoke(t112182, NM(129), SITE(74390), t112183, uint32_t(3)); }); });
(void)({ const Value t112185 = P15_56478; ({ const Value t112186[] = {TX(6982), Value(1.4), TX(119), Value(1.0)}; invoke(t112185, NM(128), SITE(74391), t112186, uint32_t(4)); }); });
return undefined;
}
// face 13208
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56693 = c[0]; 
(void)({ const Value t113578 = P15_56693; ({ const Value t113579[] = {({ const Value t113580[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113580, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113578, NM(116), SITE(74789), t113579, uint32_t(3)); }); });
return undefined;
}
// back 13275
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56704 = c[0]; 
(void)({ const Value t113659[] = {P15_56704, TX(7063)}; call(G.line_468, undefined, t113659, uint32_t(2)); });
(void)({ const Value t113660[] = {P15_56704, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7283, undefined, t113660, uint32_t(5)); });
(void)({ const Value t113661 = P15_56704; ({ const Value t113662[] = {({ const Value t113663[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_447, undefined, t113663, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113661, NM(116), SITE(74812), t113662, uint32_t(3)); }); });
(void)({ const Value t113664[] = {P15_56704, Value(77.0)}; call(G.keip_516, undefined, t113664, uint32_t(2)); });
(void)({ const Value t113665 = P15_56704; ({ const Value t113666[] = {({ const Value t113667[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx3_445, undefined, t113667, uint32_t(5)); }), TX(119)}; invoke(t113665, NM(116), SITE(74813), t113666, uint32_t(2)); }); });
(void)({ const Value t113668 = P15_56704; ({ const Value t113669[] = {TX(287), ({ const Value t113670[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx3_445, undefined, t113670, uint32_t(5)); })}; invoke(t113668, NM(133), SITE(74814), t113669, uint32_t(2)); }); });
(void)({ const Value t113671 = P15_56704; ({ const Value t113672[] = {({ const Value t113673[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx3_445, undefined, t113673, uint32_t(5)); }), TX(6947)}; invoke(t113671, NM(129), SITE(74815), t113672, uint32_t(2)); }); });
return undefined;
}
// ustape 14297
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56883 = c[0]; Value x_56884 = c[1]; Value y02_56885 = c[2]; Value y12_56886 = c[3]; 
{ double q2_56887 = 0.0;
for (; ({ double t114572 = q2_56887; (t114572 < (num(x_56884) - 14.0)); }); (void)(q2_56887 = (q2_56887 + 30.0))) {
{
(void)({ const Value t114573 = P15_56883; ({ const Value t114574[] = {({ const Value t114575[] = {Value(({ double t114576 = q2_56887; (t114576 + (truthy(q2_56887) ? 0.0 : 1.0)); })), y02_56885, Value((q2_56887 + 15.0)), add(y02_56885, Value(5.0))}; call(G.bx3_445, undefined, t114575, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t114573, NM(129), SITE(75088), t114574, uint32_t(2)); }); });
(void)({ const Value t114577 = P15_56883; ({ const Value t114578[] = {({ const Value t114579[] = {Value((q2_56887 + 15.0)), y02_56885, Value(Jmin((q2_56887 + 30.0), num(x_56884))), add(y02_56885, Value(5.0))}; call(G.bx3_445, undefined, t114579, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t114577, NM(129), SITE(75089), t114578, uint32_t(2)); }); });
}
} }
(void)({ const Value t114580 = P15_56883; ({ const Value t114581[] = {({ const Value t114582[] = {Value((num(x_56884) - 26.0)), Value((num(y12_56886) - 5.0)), x_56884, y12_56886}; call(G.bx3_445, undefined, t114582, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114580, NM(129), SITE(75090), t114581, uint32_t(3)); }); });
(void)({ const Value t114583 = P15_56883; ({ const Value t114584[] = {({ const Value t114585[] = {Value((num(x_56884) - 5.0)), Value((num(y12_56886) - 28.0)), x_56884, Value((num(y12_56886) - 5.0))}; call(G.bx3_445, undefined, t114585, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114583, NM(129), SITE(75091), t114584, uint32_t(3)); }); });
return undefined;
}
// drawbar 14513
Value w8328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56931 = c[0]; Value t114761 = c[1]; if (t114761.undef()) t114761 = Value(46.0); Value y_56932 = t114761; Value t114762 = c[2]; if (t114762.undef()) t114762 = Value(46.0); Value w_56933 = t114762; 
(void)({ const Value t114763 = P15_56931; ({ const Value t114764[] = {glue({TX(89), w_56933, TX(1), add(y_56932, Value(6.0)), TX(7129), Value((num(y_56932) - 2.0))}), Value(6.0), TX(129), Value(1.0)}; invoke(t114763, NM(128), SITE(75143), t114764, uint32_t(4)); }); });
(void)({ const Value t114765 = P15_56931; ({ const Value t114766[] = {glue({TX(89), w_56933, TX(1), add(y_56932, Value(3.4)), TX(7129), Value((num(y_56932) - 4.6))}), Value(1.2), TX(70), Value(0.5)}; invoke(t114765, NM(128), SITE(75144), t114766, uint32_t(4)); }); });
(void)({ const Value t114767 = P15_56931; ({ const Value t114768[] = {({ const Value t114769[] = {Value((-6.0)), Value((num(y_56932) - 9.0)), Value(6.0), add(y_56932, Value(7.0)), Value(3.0)}; call(G.bx3_445, undefined, t114769, uint32_t(5)); }), TX(119)}; invoke(t114767, NM(116), SITE(75145), t114768, uint32_t(2)); }); });
(void)({ const Value t114770 = P15_56931; ({ const Value t114771[] = {({ const Value t114772[] = {Value(12.0), Value(4.0), Value(17.0), add(y_56932, Value(14.0)), Value(1.0)}; call(G.bx3_445, undefined, t114772, uint32_t(5)); }), TX(128)}; invoke(t114770, NM(116), SITE(75146), t114771, uint32_t(2)); }); });
(void)({ const Value t114773 = P15_56931; ({ const Value t114774[] = {({ const Value t114775[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov3_446, undefined, t114775, uint32_t(4)); }), TX(154)}; invoke(t114773, NM(116), SITE(75147), t114774, uint32_t(2)); }); });
return undefined;
}
// face 16057
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57242 = c[0]; 
(void)({ const Value t116635 = P15_57242; ({ const Value t116636[] = {({ const Value t116637[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116637, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116635, NM(116), SITE(75798), t116636, uint32_t(3)); }); });
return undefined;
}
// box3 16263
Value w8471(const Call& c) { (void)c;     Value x_57291 = c[0]; Value y_57292 = c[1]; Value w_57293 = c[2]; Value h4_57294 = c[3]; Value t116820 = c[4]; if (t116820.undef()) t116820 = Value(0.0); Value r4_57295 = t116820; 
return glue({TX(89), add(Value((num(x_57291) - (num(w_57293) / 2.0))), r4_57295), TX(1), Value((num(y_57292) - (num(h4_57294) / 2.0))), TX(2726), Value((num(w_57293) - (2.0 * num(r4_57295)))), TX(483), r4_57295, TX(484), r4_57295, TX(1), r4_57295, TX(2727), Value((num(h4_57294) - (2.0 * num(r4_57295)))), TX(7252), r4_57295, TX(67), Value((-num(r4_57295))), TX(1), r4_57295, TX(2726), Value(((2.0 * num(r4_57295)) - num(w_57293))), TX(483), Value((-num(r4_57295))), TX(484), Value((-num(r4_57295))), TX(1), Value((-num(r4_57295))), TX(2727), Value(((2.0 * num(r4_57295)) - num(h4_57294))), TX(7252), Value((-num(r4_57295))), TX(67), r4_57295, TX(1), Value((-num(r4_57295))), TX(91)});
}
// dash 17161
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57504 = c[0]; 
Value TOP17_57505 = TX(7695); Value SHINY_57506 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t118710 = P15_57504; ({ const Value t118711[] = {({ const Value t118712[] = {add(TOP17_57505, TX(7696))}; call(G.s_576, undefined, t118712, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118710, NM(116), SITE(76495), t118711, uint32_t(2)); }); });
(void)({ const Value t118713 = P15_57504; ({ const Value t118714[] = {({ const Value t118715[] = {add(TOP17_57505, TX(7697))}; call(G.s_576, undefined, t118715, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t118713, NM(127), SITE(76496), t118714, uint32_t(4)); }); });
(void)({ const Value t118716 = P15_57504; ({ const Value t118717[] = {({ const Value t118718[] = {TX(7698)}; call(G.s_576, undefined, t118718, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t118716, NM(117), SITE(76497), t118717, uint32_t(4)); }); });
(void)({ const Value t118719 = P15_57504; ({ const Value t118720[] = {({ const Value t118721[] = {TX(7699)}; call(G.s_576, undefined, t118721, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118719, NM(116), SITE(76498), t118720, uint32_t(2)); }); });
(void)({ const Value t118722 = P15_57504; ({ const Value t118723[] = {({ const Value t118724[] = {TX(7700)}; call(G.s_576, undefined, t118724, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t118722, NM(117), SITE(76499), t118723, uint32_t(4)); }); });
for (Walk t118725(listed({Value((-60.0))})); t118725.next();) { Value x_57509 = t118725.now();
{
Value V5_57510 = ({ const Value t118726[] = {glue({Value((num(x_57509) - 7.0)), TX(7701), add(x_57509, Value(6.4)), TX(7702), add(x_57509, Value(7.4)), TX(7337), add(x_57509, Value(5.0)), TX(7703), Value((num(x_57509) - 6.0)), TX(7704)})}; call(G.s_576, undefined, t118726, uint32_t(1)); });
(void)({ const Value t118727 = P15_57504; ({ const Value t118728[] = {V5_57510, TX(70)}; invoke(t118727, NM(116), SITE(76500), t118728, uint32_t(2)); }); });
(void)({ const Value t118729 = P15_57504; ({ const Value t118730[] = {V5_57510, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t118729, NM(117), SITE(76501), t118730, uint32_t(4)); }); });
{ double i_57511 = 0.0;
for (; (i_57511 < 8.0); (i_57511 = (i_57511 + 1.0))) {
(void)({ const Value t118732 = P15_57504; ({ const Value t118733[] = {glue({TX(89), Value((num(x_57509) - 6.0)), TX(1), ({ const Value t118734[] = {Value(((-28.0) - (i_57511 * 2.2)))}; call(G.n2_574, undefined, t118734, uint32_t(1)); }), TX(69), add(x_57509, Value(6.4)), TX(1), ({ const Value t118735[] = {Value(((-27.0) - (i_57511 * 2.2)))}; call(G.n2_574, undefined, t118735, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118732, NM(117), SITE(76502), t118733, uint32_t(4)); }); });
} }
}
}
for (Walk t118736(listed({TX(7705), TX(7706)})); t118736.next();) { Value q2_57512 = t118736.now();
{
(void)({ const Value t118737 = P15_57504; ({ const Value t118738[] = {({ const Value t118739[] = {q2_57512}; call(G.s_576, undefined, t118739, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118737, NM(116), SITE(76503), t118738, uint32_t(2)); }); });
(void)({ const Value t118740 = P15_57504; ({ const Value t118741[] = {({ const Value t118742[] = {q2_57512}; call(G.s_576, undefined, t118742, uint32_t(1)); }), Value((equal(element(q2_57512, 0.0), TX(114)) ? (-49.0) : 27.0)), Value((equal(element(q2_57512, 0.0), TX(114)) ? (-40.0) : 38.0)), SHINY_57506}; invoke(t118740, NM(131), SITE(76504), t118741, uint32_t(4)); }); });
(void)({ const Value t118743 = P15_57504; ({ const Value t118744[] = {({ const Value t118745[] = {q2_57512}; call(G.s_576, undefined, t118745, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t118743, NM(117), SITE(76505), t118744, uint32_t(4)); }); });
}
}
(void)({ const Value t118746 = P15_57504; ({ const Value t118747[] = {({ const Value t118748[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118748, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118746, NM(116), SITE(76506), t118747, uint32_t(2)); }); });
(void)({ const Value t118749 = P15_57504; ({ const Value t118750[] = {({ const Value t118751[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118751, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t118749, NM(117), SITE(76507), t118750, uint32_t(4)); }); });
(void)({ const Value t118752 = P15_57504; ({ const Value t118753[] = {({ const Value t118754[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118754, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t118752, NM(116), SITE(76508), t118753, uint32_t(2)); }); });
(void)({ const Value t118755 = P15_57504; ({ const Value t118756[] = {({ const Value t118757[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118757, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t118755, NM(117), SITE(76509), t118756, uint32_t(4)); }); });
(void)({ const Value t118758 = P15_57504; ({ const Value t118759[] = {TX(7707), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t118758, NM(117), SITE(76510), t118759, uint32_t(4)); }); });
for (Walk t118760(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t118760.next();) { Value y_57513 = t118760.now();
(void)({ const Value t118761 = P15_57504; ({ const Value t118762[] = {({ const Value t118763[] = {Value((-31.0)), y_57513, Value(2.6), Value(1.7), Value(0.3)}; call(G.box3_580, undefined, t118763, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t118761, NM(116), SITE(76511), t118762, uint32_t(2)); }); });
}
Value H7_57507 = ({ const Value t118764[] = {TX(7708)}; call(G.m_577, undefined, t118764, uint32_t(1)); });
(void)({ const Value t118765 = P15_57504; ({ const Value t118766[] = {H7_57507, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t118765, NM(116), SITE(76512), t118766, uint32_t(2)); }); });
(void)({ const Value t118767 = P15_57504; ({ const Value t118768[] = {H7_57507, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t118767, NM(127), SITE(76513), t118768, uint32_t(4)); }); });
(void)({ const Value t118769 = P15_57504; ({ const Value t118770[] = {H7_57507, Value(0.4), TX(70), Value(0.8)}; invoke(t118769, NM(117), SITE(76514), t118770, uint32_t(4)); }); });
(void)({ const Value t118771 = P15_57504; ({ const Value t118772[] = {({ const Value t118773[] = {TX(7709)}; call(G.m_577, undefined, t118773, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t118771, NM(117), SITE(76515), t118772, uint32_t(4)); }); });
(void)({ const Value t118774 = P15_57504; ({ const Value t118775[] = {({ const Value t118776[] = {TX(7710)}; call(G.m_577, undefined, t118776, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t118774, NM(116), SITE(76516), t118775, uint32_t(2)); }); });
for (Walk t118777(listed({Value((-1.0)), Value(1.0)})); t118777.next();) { Value k_57514 = t118777.now();
{
Value T6_57515 = ({ const Value t118778[] = {add(({ const Value t118781 = ({ const Value t118779 = listed({TX(7711), TX(7712), TX(7713), TX(7714), TX(7715), TX(7716), TX(7717), TX(7718), TX(7719), TX(7720)}); ({ const Value t118780[] = {Value(function(w8501, "", 1, {k_57514}, 2))}; invoke(t118779, NM(16), SITE(76517), t118780, uint32_t(1)); }); }); ({ const Value t118782[] = {TX(67)}; invoke(t118781, NM(17), SITE(76518), t118782, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118778, uint32_t(1)); });
(void)({ const Value t118783 = P15_57504; ({ const Value t118784[] = {T6_57515, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t118783, NM(116), SITE(76519), t118784, uint32_t(2)); }); });
(void)({ const Value t118785 = P15_57504; ({ const Value t118786[] = {T6_57515, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t118785, NM(117), SITE(76520), t118786, uint32_t(4)); }); });
(void)({ const Value t118787 = P15_57504; ({ const Value t118788[] = {T6_57515, Value(0.65), TX(152), Value(1.0)}; invoke(t118787, NM(117), SITE(76521), t118788, uint32_t(4)); }); });
(void)({ const Value t118789 = P15_57504; ({ const Value t118790[] = {T6_57515, Value(0.22), TX(92), Value(0.7)}; invoke(t118789, NM(117), SITE(76522), t118790, uint32_t(4)); }); });
}
}
(void)({ const Value t118791 = P15_57504; ({ const Value t118792[] = {({ const Value t118793[] = {TX(7721)}; call(G.m_577, undefined, t118793, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t118791, NM(116), SITE(76523), t118792, uint32_t(2)); }); });
(void)({ const Value t118794 = P15_57504; ({ const Value t118795[] = {({ const Value t118796[] = {TX(7721)}; call(G.m_577, undefined, t118796, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t118794, NM(117), SITE(76524), t118795, uint32_t(4)); }); });
(void)({ const Value t118797 = P15_57504; ({ const Value t118798[] = {({ const Value t118799[] = {TX(7722)}; call(G.m_577, undefined, t118799, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118797, NM(116), SITE(76525), t118798, uint32_t(2)); }); });
for (Walk t118800(listed({Value(42.0), Value(57.0)})); t118800.next();) { Value x_57519 = t118800.now();
{
(void)({ const Value t118801 = P15_57504; ({ const Value t118802[] = {({ const Value t118803[] = {x_57519, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118803, uint32_t(5)); }), TX(70)}; invoke(t118801, NM(116), SITE(76526), t118802, uint32_t(2)); }); });
(void)({ const Value t118804 = P15_57504; ({ const Value t118805[] = {({ const Value t118806[] = {x_57519, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118806, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t118804, NM(117), SITE(76527), t118805, uint32_t(4)); }); });
{ double i_57520 = 0.0;
for (; (i_57520 < 4.0); (i_57520 = (i_57520 + 1.0))) {
(void)({ const Value t118808 = P15_57504; ({ const Value t118809[] = {glue({TX(89), Value((num(x_57519) - 6.0)), TX(1), ({ const Value t118810[] = {Value(((-27.6) + (i_57520 * 1.75)))}; call(G.n2_574, undefined, t118810, uint32_t(1)); }), TX(7723)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118808, NM(117), SITE(76528), t118809, uint32_t(4)); }); });
} }
(void)({ const Value t118811 = P15_57504; ({ const Value t118812[] = {glue({TX(89), x_57519, TX(7724)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t118811, NM(117), SITE(76529), t118812, uint32_t(4)); }); });
}
}
Value S44_57508 = ({ const Value t118813[] = {TX(7725)}; call(G.s_576, undefined, t118813, uint32_t(1)); });
(void)({ const Value t118814 = P15_57504; ({ const Value t118815[] = {S44_57508, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118814, NM(116), SITE(76530), t118815, uint32_t(2)); }); });
(void)({ const Value t118816 = P15_57504; ({ const Value t118817[] = {S44_57508, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t118816, NM(117), SITE(76531), t118817, uint32_t(4)); }); });
(void)({ const Value t118818 = P15_57504; ({ const Value t118819[] = {({ const Value t118820[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118820, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t118818, NM(116), SITE(76532), t118819, uint32_t(2)); }); });
(void)({ const Value t118821 = P15_57504; ({ const Value t118822[] = {({ const Value t118823[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118823, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t118821, NM(127), SITE(76533), t118822, uint32_t(4)); }); });
for (Walk t118824(({ const Value t118826 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t118826, NM(71), SITE(76534), nullptr, uint32_t(0)); })); t118824.next();) { const Value t118825 = listOf(t118824.now()); Value i_57521 = element(t118825, 0.0); Value y_57522 = element(t118825, 1.0);
(void)({ const Value t118827 = P15_57504; ({ const Value t118828[] = {glue({TX(7726), y_57522, TX(2726), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_57521)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t118827, NM(117), SITE(76535), t118828, uint32_t(4)); }); });
}
(void)({ const Value t118829 = P15_57504; ({ const Value t118830[] = {({ const Value t118831[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring_579, undefined, t118831, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t118829, NM(116), SITE(76536), t118830, uint32_t(3)); }); });
(void)({ const Value t118832 = P15_57504; ({ const Value t118833[] = {({ const Value t118834[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118834, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t118832, NM(116), SITE(76537), t118833, uint32_t(2)); }); });
(void)({ const Value t118835 = P15_57504; ({ const Value t118836[] = {({ const Value t118837[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118837, uint32_t(3)); }), Value(0.7), TX(152), Value(1.0)}; invoke(t118835, NM(117), SITE(76538), t118836, uint32_t(4)); }); });
for (Walk t118838(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t118838.next();) { Value x_57523 = t118838.now();
for (Walk t118839(listed({Value((-44.0)), Value((-46.6))})); t118839.next();) { Value y_57524 = t118839.now();
(void)({ const Value t118840 = P15_57504; ({ const Value t118841[] = {({ const Value t118842[] = {x_57523, y_57524, Value(3.8), Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t118842, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t118840, NM(116), SITE(76539), t118841, uint32_t(2)); }); });
}
}
(void)({ const Value t118843 = P15_57504; ({ const Value t118844[] = {({ const Value t118845[] = {TX(7727)}; call(G.s_576, undefined, t118845, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118843, NM(116), SITE(76540), t118844, uint32_t(2)); }); });
for (Walk t118846(listed({Value(41.0), Value(50.0), Value(59.0)})); t118846.next();) { Value x_57525 = t118846.now();
{
(void)({ const Value t118847 = P15_57504; ({ const Value t118848[] = {({ const Value t118849[] = {x_57525, Value((-53.6)), Value(3.0)}; call(G.ring_579, undefined, t118849, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118847, NM(116), SITE(76541), t118848, uint32_t(2)); }); });
(void)({ const Value t118850 = P15_57504; ({ const Value t118851[] = {({ const Value t118852[] = {x_57525, Value((-53.6)), Value(2.8)}; call(G.ring_579, undefined, t118852, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t118850, NM(117), SITE(76542), t118851, uint32_t(4)); }); });
(void)({ const Value t118853 = P15_57504; ({ const Value t118854[] = {glue({TX(89), x_57525, TX(7728)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t118853, NM(117), SITE(76543), t118854, uint32_t(4)); }); });
}
}
{ double x_57526 = 39.0;
for (; (x_57526 < 63.0); (void)(x_57526 = (x_57526 + 4.0))) {
(void)({ const Value t118856 = P15_57504; ({ const Value t118857[] = {({ const Value t118858[] = {Value(x_57526), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box3_580, undefined, t118858, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118856, NM(116), SITE(76544), t118857, uint32_t(2)); }); });
} }
(void)({ const Value t118859 = P15_57504; ({ const Value t118860[] = {({ const Value t118861[] = {TX(7729)}; call(G.s_576, undefined, t118861, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118859, NM(116), SITE(76545), t118860, uint32_t(2)); }); });
(void)({ const Value t118862 = P15_57504; ({ const Value t118863[] = {({ const Value t118864[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118864, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t118862, NM(116), SITE(76546), t118863, uint32_t(2)); }); });
(void)({ const Value t118865 = P15_57504; ({ const Value t118866[] = {({ const Value t118867[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118867, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118865, NM(117), SITE(76547), t118866, uint32_t(4)); }); });
(void)({ const Value t118868 = P15_57504; ({ const Value t118869[] = {({ const Value t118870[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring_579, undefined, t118870, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t118868, NM(127), SITE(76548), t118869, uint32_t(4)); }); });
for (Walk t118871(listed({Value(45.4), Value(50.0), Value(54.6)})); t118871.next();) { Value x_57527 = t118871.now();
(void)({ const Value t118872 = P15_57504; ({ const Value t118873[] = {glue({TX(89), x_57527, TX(7730)}), Value(1.1), TX(70), Value(1.0)}; invoke(t118872, NM(117), SITE(76549), t118873, uint32_t(4)); }); });
}
(void)({ const Value t118874 = P15_57504; ({ const Value t118875[] = {TX(7731), Value(1.1), TX(70), Value(1.0)}; invoke(t118874, NM(117), SITE(76550), t118875, uint32_t(4)); }); });
(void)({ const Value t118876 = P15_57504; ({ const Value t118877[] = {TX(7732), Value(1.1), TX(70), Value(1.0)}; invoke(t118876, NM(117), SITE(76551), t118877, uint32_t(4)); }); });
(void)({ const Value t118878 = P15_57504; ({ const Value t118879[] = {({ const Value t118880[] = {TX(7733)}; call(G.s_576, undefined, t118880, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(92)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t118878, NM(131), SITE(76552), t118879, uint32_t(4)); }); });
(void)({ const Value t118881 = P15_57504; ({ const Value t118882[] = {({ const Value t118883[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box3_580, undefined, t118883, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(92)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t118881, NM(131), SITE(76553), t118882, uint32_t(4)); }); });
for (Walk t118884(listed({Value((-61.4)), Value((-65.2))})); t118884.next();) { Value y_57528 = t118884.now();
(void)({ const Value t118885 = P15_57504; ({ const Value t118886[] = {glue({TX(7734), y_57528, TX(7735)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t118885, NM(117), SITE(76554), t118886, uint32_t(4)); }); });
}
(void)({ const Value t118887 = P15_57504; ({ const Value t118888[] = {({ const Value t118889[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring_579, undefined, t118889, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118887, NM(116), SITE(76555), t118888, uint32_t(2)); }); });
(void)({ const Value t118890 = P15_57504; ({ const Value t118891[] = {({ const Value t118892[] = {TX(7515)}; call(G.s_576, undefined, t118892, uint32_t(1)); }), TX(70)}; invoke(t118890, NM(116), SITE(76556), t118891, uint32_t(2)); }); });
(void)({ const Value t118893 = P15_57504; ({ const Value t118894[] = {({ const Value t118895[] = {TX(7609)}; call(G.s_576, undefined, t118895, uint32_t(1)); }), TX(70)}; invoke(t118893, NM(116), SITE(76557), t118894, uint32_t(2)); }); });
(void)({ const Value t118896 = P15_57504; ({ const Value t118897[] = {({ const Value t118898[] = {TX(7610)}; call(G.s_576, undefined, t118898, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118896, NM(116), SITE(76558), t118897, uint32_t(2)); }); });
return undefined;
}
// at 18507
Value w8541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121258 = get(self, NM(779), SITE(77406)); element(t121258, (num(lengthOf(get(self, NM(779), SITE(77407)), SITE(77408))) - 1.0)); });
}
// draw 33861
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60438 = c[0]; 
(void)({ const Value t136701[] = {P15_60438, Value(3.8), Value(25.0)}; call(G.stalks_751, undefined, t136701, uint32_t(3)); });
Value c2_60439 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t136702(listed({Value((-1.0)), Value(1.0)})); t136702.next();) { Value k_60441 = t136702.now();
{
(void)({ const Value t136703[] = {P15_60438, listed({listed({Value((num(k_60441) * 6.0)), Value(2.6)}), listed({Value((num(k_60441) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_60439}; call(G.spoke2_749, undefined, t136703, uint32_t(5)); });
(void)({ const Value t136704[] = {P15_60438, listed({listed({Value((num(k_60441) * 6.0)), Value((-5.0))}), listed({Value((num(k_60441) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_60439}; call(G.spoke2_749, undefined, t136704, uint32_t(5)); });
}
}
(void)({ const Value t136705[] = {P15_60438, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t136705, uint32_t(4)); });
Value h4_60440 = ({ const Value t136706[] = {TX(10944)}; call(G.half_737, undefined, t136706, uint32_t(1)); });
(void)({ const Value t136707 = P15_60438; ({ const Value t136708[] = {h4_60440, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136707, NM(127), SITE(83331), t136708, uint32_t(4)); }); });
(void)({ const Value t136709 = P15_60438; ({ const Value t136710[] = {h4_60440, Value(0.45), TX(70), Value(0.8)}; invoke(t136709, NM(117), SITE(83332), t136710, uint32_t(4)); }); });
(void)({ const Value t136711 = P15_60438; ({ const Value t136712[] = {({ const Value t136713[] = {TX(10945)}; call(G.arch_738, undefined, t136713, uint32_t(1)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t136711, NM(117), SITE(83333), t136712, uint32_t(4)); }); });
return undefined;
}
// lay 37455
Value w9359(const Call& c) { (void)c;     Value P15_61741 = c[0]; Value Q6_61742 = c[1]; 
Value M7_61743 = Value(array());
{ double i_61744 = 0.0;
for (; (i_61744 < 4.0); (i_61744 = (i_61744 + 1.0))) {
{
const Value t142187 = listOf(element(P15_61741, i_61744)); Value u_61745 = element(t142187, 0.0); Value w_61746 = element(t142187, 1.0); const Value t142188 = listOf(element(Q6_61742, i_61744)); Value x_61747 = element(t142188, 0.0); Value y_61748 = element(t142188, 1.0);
(void)({ const Value t142189 = M7_61743; ({ const Value t142190[] = {listed({u_61745, w_61746, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(((-num(u_61745)) * num(x_61747))), Value(((-num(w_61746)) * num(x_61747))), x_61747}), listed({Value(0.0), Value(0.0), Value(0.0), u_61745, w_61746, Value(1.0), Value(((-num(u_61745)) * num(y_61748))), Value(((-num(w_61746)) * num(y_61748))), y_61748})}; invoke(t142189, NM(2), SITE(85420), t142190, uint32_t(2)); }); });
}
} }
{ double i_61749 = 0.0;
for (; (i_61749 < 8.0); (i_61749 = (i_61749 + 1.0))) {
{
double p_61750 = i_61749;
{ double j_61752 = (i_61749 + 1.0);
for (; (j_61752 < 8.0); (j_61752 = (j_61752 + 1.0))) {
if (({ double t142195 = std::fabs(num(({ Value t142193 = element(M7_61743, j_61752); element(t142193, i_61749); }))); (t142195 > std::fabs(num(({ Value t142194 = element(M7_61743, p_61750); element(t142194, i_61749); })))); })) {
(void)(p_61750 = j_61752);
}
} }
Value r4_61751 = element(M7_61743, p_61750);
(void)({ double t142197 = p_61750; ({ const Value t142196 = element(M7_61743, i_61749); put(M7_61743, Value(t142197), t142196); t142196; }); });
(void)({ const Value t142198 = r4_61751; put(M7_61743, Value(i_61749), t142198); t142198; });
{ double j_61753 = 0.0;
for (; (j_61753 < 8.0); (j_61753 = (j_61753 + 1.0))) {
if (({ double t142200 = j_61753; !(t142200 == i_61749); })) {
{
double f3_61754 = ({ Value t142202 = ({ Value t142201 = element(M7_61743, j_61753); element(t142201, i_61749); }); (num(t142202) / num(element(r4_61751, i_61749))); });
{ double n3_61755 = i_61749;
for (; (n3_61755 < 9.0); (n3_61755 = (n3_61755 + 1.0))) {
(void)({ const Value t142204 = element(M7_61743, j_61753); const Value t142205 = Value(n3_61755); const Value t142206 = element(t142204, t142205); const double t142207 = (num(t142206) - (f3_61754 * num(element(r4_61751, n3_61755)))); put(t142204, t142205, Value(t142207)); t142207; });
} }
}
}
} }
}
} }
return ({ const Value t142208 = M7_61743; ({ const Value t142209[] = {Value(function(w9360, "", 2, {}, 2))}; invoke(t142208, NM(16), SITE(85421), t142209, uint32_t(1)); }); });
}
// to 37513
Value w9368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61797 = c[0]; Value w_61798 = c[1]; 
Value H7_61799 = get(self, NM(552), SITE(85464)); double d_61800 = (({ double t142275 = (num(element(H7_61799, 6.0)) * num(u_61797)); (t142275 + (num(element(H7_61799, 7.0)) * num(w_61798))); }) + 1.0); double x_61801 = ({ const double t142278 = (num(({ double t142277 = ({ double t142276 = (num(element(H7_61799, 0.0)) * num(u_61797)); (t142276 + (num(element(H7_61799, 1.0)) * num(w_61798))); }); add(Value(t142277), element(H7_61799, 2.0)); })) / d_61800); set(self, NM(481), Value(t142278), SITE(85465)); t142278; }); double y_61802 = ({ const double t142281 = (num(({ double t142280 = ({ double t142279 = (num(element(H7_61799, 3.0)) * num(u_61797)); (t142279 + (num(element(H7_61799, 4.0)) * num(w_61798))); }); add(Value(t142280), element(H7_61799, 5.0)); })) / d_61800); set(self, NM(485), Value(t142281), SITE(85466)); t142281; });
(void)({ const double t142283 = std::fabs((({ Value t142282 = element(H7_61799, 0.0); (num(t142282) - (x_61801 * num(element(H7_61799, 6.0)))); }) / d_61800)); set(self, NM(2910), Value(t142283), SITE(85467)); t142283; });
(void)({ const double t142285 = std::fabs((({ Value t142284 = element(H7_61799, 4.0); (num(t142284) - (y_61802 * num(element(H7_61799, 7.0)))); }) / d_61800)); set(self, NM(2909), Value(t142285), SITE(85468)); t142285; });
return undefined;
}
// save 38726
Value w9438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142684 = G.stack2_1055; ({ const Value t142685[] = {G.kx_1053, G.ky_1054}; invoke(t142684, NM(2), SITE(85789), t142685, uint32_t(2)); }); });
(void)({ const Value t142686 = get(G.P2_1043, NM(35), SITE(85790)); ({ const Value t142687[] = {self}; invoke(t142686, NM(467), SITE(85791), t142687, uint32_t(1)); }); });
return undefined;
}
// level 38930
Value w9452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62120 = c[0]; Value low9_62121 = c[1]; 
double lo_62122 = 1000000000.0; double hi_62123 = (-1000000000.0);
{ double q2_62128 = (-6.0);
for (; (q2_62128 <= 6.0); (q2_62128 = (q2_62128 + 1.0))) {
{
Value h4_62129 = ({ const Value t142772 = get(self, NM(4), SITE(85879)); ({ const Value t142773[] = {({ Value t142775 = get(b_62120, NM(103), SITE(85880)); add(t142775, Value(({ double t142774 = (q2_62128 / 6.0); (t142774 * num(get(b_62120, NM(295), SITE(85881)))); }))); })}; invoke(t142772, NM(42), SITE(85882), t142773, uint32_t(1)); }); });
(void)(lo_62122 = Jmin(lo_62122, num(h4_62129)));
(void)(hi_62123 = Jmax(hi_62123, num(h4_62129)));
}
} }
Value X3_62124 = ({ const Value t142776 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t142777[] = {Value(function(w9453, "", 1, {b_62120}, 2))}; invoke(t142776, NM(16), SITE(85883), t142777, uint32_t(1)); }); }); double edge8_62125 = num(({ const Value t142778 = global(NM(14), SITE(85884)); ({ Arr* t142779 = array(1); spread(t142779, ({ const Value t142780 = X3_62124; ({ const Value t142781[] = {Value(function(w9454, "", 1, {self}, 2))}; invoke(t142780, NM(16), SITE(85885), t142781, uint32_t(1)); }); })); const Value t142779r = invoke(t142778, NM(130), SITE(85886), t142779->a, uint32_t(t142779->n)); keep(t142779); t142779r; }); })); Value most2_62126 = ({ const Value t142782[] = {get(b_62120, NM(450), SITE(85887)), Value(edge8_62125)}; call(G.sill_1082, undefined, t142782, uint32_t(2)); }); Value here3_62127 = ({ const Value t142783 = get(self, NM(4), SITE(85888)); ({ const Value t142784[] = {get(b_62120, NM(103), SITE(85889))}; invoke(t142783, NM(42), SITE(85890), t142784, uint32_t(1)); }); });
if (equal(get(b_62120, NM(83), SITE(85891)), TX(2275))) {
{
if (((lo_62122 < 24.0) || (hi_62123 > 420.0))) {
return null;
}
(void)({ const double t142785 = 0.0; set(b_62120, NM(207), Value(t142785), SITE(85892)); t142785; });
}
} else {
{
(void)({ const double t142787 = ({ double t142786 = (num(here3_62127) - (num(low9_62121) * num(most2_62126))); Jmin(t142786, (lo_62122 - 1.6)); }); set(b_62120, NM(207), Value(t142787), SITE(85893)); t142787; });
if (((({ double t142788 = (num(here3_62127) - num(get(b_62120, NM(207), SITE(85894)))); (t142788 > (num(most2_62126) * 1.05)); }) || ({ double t142790 = ({ double t142789 = hi_62123; (t142789 - num(get(b_62120, NM(207), SITE(85895)))); }); (t142790 > (num(most2_62126) * 1.5)); })) || less(get(b_62120, NM(207), SITE(85896)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t142792 = std::sqrt(({ Value t142791 = get(b_62120, NM(450), SITE(85897)); (num(t142791) * num(get(b_62120, NM(57), SITE(85898)))); })); set(b_62120, NM(58), Value(t142792), SITE(85899)); t142792; });
(void)({ const double t142794 = (std::log(({ Value t142793 = get(b_62120, NM(57), SITE(85900)); (num(t142793) / num(get(b_62120, NM(450), SITE(85901)))); })) / 2.0); set(b_62120, NM(329), Value(t142794), SITE(85902)); t142794; });
return b_62120;
}
// barge 39421
Value w9487(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62293 = c[0]; Value i_62294 = c[1]; Value T6_62295 = c[2]; 
const Value t143151 = T6_62295; needObject(t143151); Value r4_62296 = get(t143151, NM(61), SITE(86181)); Value R6_62297 = ({ const Value t143152[] = {K2_62293}; call(G.river_1106, undefined, t143152, uint32_t(1)); });
if (!truthy(R6_62297)) {
return undefined;
}
double len3_62298 = (less(({ const Value t143153[] = {Value(1.0)}; call(r4_62296, undefined, t143153, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_62299 = (less(({ const Value t143154[] = {Value(2.0)}; call(r4_62296, undefined, t143154, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62300 = ({ Value t143157 = get(i_62294, NM(103), SITE(86182)); add(t143157, ({ const Value t143155[] = {K2_62293, Value(520.0), Value(3.4), ({ const Value t143156[] = {Value(3.0)}; call(r4_62296, undefined, t143156, uint32_t(1)); }), Value(dir_62299)}; call(G.run4_1107, undefined, t143155, uint32_t(5)); })); }); Value z_62301 = get(i_62294, NM(522), SITE(86183)); double m3_62302 = ({ Value t143158 = get(K2_62293, NM(116), SITE(86184)); (num(t143158) / num(add(z_62301, get(K2_62293, NM(517), SITE(86185))))); }); Value X_62303 = ({ const Value t143159 = K2_62293; ({ const Value t143160[] = {x_62300, z_62301}; invoke(t143159, NM(523), SITE(86186), t143160, uint32_t(2)); }); });
if ((less(X_62303, Value((num(get(get(K2_62293, NM(488), SITE(86187)), NM(7), SITE(86188))) - (130.0 * m3_62302))), 0) || less(X_62303, add(get(K2_62293, NM(526), SITE(86189)), Value((130.0 * m3_62302))), 1))) {
return undefined;
}
Value y_62304 = ({ const Value t143161 = K2_62293; ({ const Value t143162[] = {get(R6_62297, NM(677), SITE(86190)), z_62301}; invoke(t143161, NM(524), SITE(86191), t143162, uint32_t(2)); }); }); Value P15_62305 = ({ const Value t143163[] = {K2_62293, X_62303, y_62304, Value(m3_62302), get(T6_62295, NM(49), SITE(86192)), Value(dir_62299)}; call(G.pen_1102, undefined, t143163, uint32_t(6)); }); Value load_62306 = ({ const Value t143164[] = {Value(4.0)}; call(r4_62296, undefined, t143164, uint32_t(1)); }); double up6_62307 = (less(load_62306, Value(0.25), 0) ? 3.0 : 1.5); double h4_62308 = (len3_62298 / 2.0);
(void)({ const double t143165 = 0.9; set(get(K2_62293, NM(186), SITE(86193)), NM(290), Value(t143165), SITE(86194)); t143165; });
(void)({ const Value t143166[] = {K2_62293, Value((num(X_62303) - ((dir_62299 * h4_62308) * m3_62302))), y_62304, Value(m3_62302), Value(dir_62299), Value(26.0)}; call(G.wake_1108, undefined, t143166, uint32_t(6)); });
(void)({ const Value t143167 = P15_62305; ({ const Value t143168[] = {listed({listed({Value((-h4_62308)), Value(0.0)}), listed({Value((-h4_62308)), Value((up6_62307 + 0.7))}), listed({Value(((-h4_62308) + 14.0)), Value((up6_62307 + 0.5))}), listed({Value((h4_62308 - 9.0)), Value(up6_62307)}), listed({Value((h4_62308 - 0.5)), Value((up6_62307 + 1.3))}), listed({Value((h4_62308 - 3.0)), Value(0.0)})}), ({ const Value t143169 = T6_62295; ({ const Value t143170[] = {({ Value t143172 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t143172, double(i32((num(({ const Value t143171[] = {Value(5.0)}; call(r4_62296, undefined, t143171, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143169, NM(484), SITE(86195), t143170, uint32_t(1)); }); })}; invoke(t143167, NM(487), SITE(86196), t143168, uint32_t(2)); }); });
(void)({ const Value t143173 = P15_62305; ({ const Value t143174[] = {listed({listed({Value((-h4_62308)), Value((up6_62307 + 0.35))}), listed({Value((-h4_62308)), Value((up6_62307 + 0.7))}), listed({Value(((-h4_62308) + 14.0)), Value((up6_62307 + 0.5))}), listed({Value((h4_62308 - 9.0)), Value(up6_62307)}), listed({Value((h4_62308 - 0.5)), Value((up6_62307 + 1.3))}), listed({Value((h4_62308 - 0.7)), Value((up6_62307 + 0.9))}), listed({Value((h4_62308 - 9.0)), Value((up6_62307 - 0.3))}), listed({Value(((-h4_62308) + 14.0)), Value((up6_62307 + 0.2))})}), ({ const Value t143175 = T6_62295; ({ const Value t143176[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t143175, NM(484), SITE(86197), t143176, uint32_t(1)); }); }), Value(false)}; invoke(t143173, NM(487), SITE(86198), t143174, uint32_t(3)); }); });
if ((less(load_62306, Value(0.25), 3) && less(load_62306, Value(0.62), 0))) {
{
Value l_62311 = listed({listed({Value(((-h4_62308) + 17.0)), Value(up6_62307)})});
{ double a2_62312 = ((-h4_62308) + 19.0);
for (; (a2_62312 < (h4_62308 - 13.0)); (void)(a2_62312 = (a2_62312 + 6.0))) {
(void)({ const Value t143178 = l_62311; ({ const Value t143179[] = {listed({Value(a2_62312), Value(((up6_62307 + 1.4) + (0.9 * num(({ const Value t143180[] = {Value(6.0), Value(double(i32(a2_62312) | i32(0.0)))}; call(r4_62296, undefined, t143180, uint32_t(2)); })))))}), listed({Value((a2_62312 + 3.0)), Value((up6_62307 + 1.9))})}; invoke(t143178, NM(2), SITE(86199), t143179, uint32_t(2)); }); });
} }
(void)({ const Value t143181 = l_62311; ({ const Value t143182[] = {listed({Value((h4_62308 - 11.0)), Value(up6_62307)})}; invoke(t143181, NM(2), SITE(86200), t143182, uint32_t(1)); }); });
(void)({ const Value t143183 = P15_62305; ({ const Value t143184[] = {l_62311, ({ const Value t143185 = T6_62295; ({ const Value t143186[] = {(less(load_62306, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t143185, NM(484), SITE(86201), t143186, uint32_t(1)); }); })}; invoke(t143183, NM(487), SITE(86202), t143184, uint32_t(2)); }); });
}
} else {
if (less(load_62306, Value(0.62), 3)) {
{ double a2_62313 = ((-h4_62308) + 17.0);
for (; (a2_62313 < (h4_62308 - 14.0)); (void)(a2_62313 = (a2_62313 + 6.3))) {
{ double q2_62314 = 0.0;
for (; (q2_62314 < 2.0); (q2_62314 = (q2_62314 + 1.0))) {
if (less(({ const Value t143189[] = {Value(7.0), Value(double(i32(({ double t143190 = (a2_62313 * 2.0); (t143190 + q2_62314); })) | i32(0.0)))}; call(r4_62296, undefined, t143189, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t143191 = P15_62305; ({ const Value t143192[] = {Value(a2_62313), Value((up6_62307 + (q2_62314 * 2.5))), Value(6.1), Value(2.5), ({ const Value t143193 = T6_62295; ({ const Value t143194[] = {({ Value t143197 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t143197, double(i32((num(({ const Value t143195[] = {Value(8.0), Value(double(i32(({ double t143196 = (a2_62313 * 2.0); (t143196 + q2_62314); })) | i32(0.0)))}; call(r4_62296, undefined, t143195, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t143193, NM(484), SITE(86203), t143194, uint32_t(1)); }); })}; invoke(t143191, NM(488), SITE(86204), t143192, uint32_t(5)); }); });
} else {
(void)({ const Value t143198 = P15_62305; ({ const Value t143199[] = {Value(((-h4_62308) + 17.0)), Value(up6_62307), Value((len3_62298 - 31.0)), Value(0.9), ({ const Value t143200 = T6_62295; ({ const Value t143201[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t143200, NM(484), SITE(86205), t143201, uint32_t(1)); }); })}; invoke(t143198, NM(488), SITE(86206), t143199, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t143202 = P15_62305; ({ const Value t143203[] = {Value(((-h4_62308) + 17.0)), Value(up6_62307), Value((len3_62298 - 31.0)), Value(1.2), ({ const Value t143204 = T6_62295; ({ const Value t143205[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t143204, NM(484), SITE(86207), t143205, uint32_t(1)); }); })}; invoke(t143202, NM(488), SITE(86208), t143203, uint32_t(5)); }); });
}
}
(void)({ const Value t143206 = P15_62305; ({ const Value t143207[] = {Value(((-h4_62308) + 2.0)), Value((up6_62307 + 0.6)), Value(11.0), Value(2.7), ({ const Value t143208 = T6_62295; ({ const Value t143209[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t143208, NM(484), SITE(86209), t143209, uint32_t(1)); }); })}; invoke(t143206, NM(488), SITE(86210), t143207, uint32_t(5)); }); });
(void)({ const Value t143210 = P15_62305; ({ const Value t143211[] = {Value(((-h4_62308) + 7.0)), Value((up6_62307 + 3.3)), Value(4.6), Value(2.3), ({ const Value t143212 = T6_62295; ({ const Value t143213[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t143212, NM(484), SITE(86211), t143213, uint32_t(1)); }); })}; invoke(t143210, NM(488), SITE(86212), t143211, uint32_t(5)); }); });
(void)({ const Value t143214 = P15_62305; ({ const Value t143215[] = {Value(((-h4_62308) + 7.3)), Value((up6_62307 + 4.0)), Value(4.0), Value(1.1), ({ const Value t143216[] = {K2_62293, Value(0.1)}; call(G.pane5_1103, undefined, t143216, uint32_t(2)); })}; invoke(t143214, NM(488), SITE(86213), t143215, uint32_t(5)); }); });
(void)({ const Value t143217 = P15_62305; ({ const Value t143218[] = {listed({listed({listed({Value(((-h4_62308) + 0.6)), Value((up6_62307 + 0.7))}), listed({Value(((-h4_62308) + 0.6)), Value((up6_62307 + 4.4))})}), listed({listed({Value((h4_62308 - 4.0)), Value((up6_62307 + 0.8))}), listed({Value((h4_62308 - 4.0)), Value((up6_62307 + 4.8))})})}), get(T6_62295, NM(49), SITE(86214)), Value(0.8)}; invoke(t143217, NM(210), SITE(86215), t143218, uint32_t(3)); }); });
const Value t143219 = K2_62293; needObject(t143219); Value c2_62309 = get(t143219, NM(186), SITE(86216)); double t_62310 = (num(get(K2_62293, NM(507), SITE(86217))) * 3.0);
(void)({ const Value t143220 = c2_62309; invoke(t143220, NM(119), SITE(86218), nullptr, uint32_t(0)); });
(void)({ const Value t143221 = c2_62309; ({ const Value t143222[] = {({ const Value t143223 = P15_62305; ({ const Value t143224[] = {Value(((-h4_62308) + 0.6))}; invoke(t143223, NM(481), SITE(86219), t143224, uint32_t(1)); }); }), ({ const Value t143225 = P15_62305; ({ const Value t143226[] = {Value((up6_62307 + 4.4))}; invoke(t143225, NM(485), SITE(86220), t143226, uint32_t(1)); }); })}; invoke(t143221, NM(326), SITE(86221), t143222, uint32_t(2)); }); });
(void)({ const Value t143227 = c2_62309; ({ const Value t143228[] = {({ const Value t143229 = P15_62305; ({ const Value t143230[] = {Value(((-h4_62308) - 2.2))}; invoke(t143229, NM(481), SITE(86222), t143230, uint32_t(1)); }); }), ({ const Value t143231 = P15_62305; ({ const Value t143232[] = {Value(((up6_62307 + 4.2) + (0.3 * std::sin(t_62310))))}; invoke(t143231, NM(485), SITE(86223), t143232, uint32_t(1)); }); })}; invoke(t143227, NM(276), SITE(86224), t143228, uint32_t(2)); }); });
(void)({ const Value t143233 = c2_62309; ({ const Value t143234[] = {({ const Value t143235 = P15_62305; ({ const Value t143236[] = {Value(((-h4_62308) - 2.2))}; invoke(t143235, NM(481), SITE(86225), t143236, uint32_t(1)); }); }), ({ const Value t143237 = P15_62305; ({ const Value t143238[] = {Value(((up6_62307 + 2.9) + (0.3 * std::sin(t_62310))))}; invoke(t143237, NM(485), SITE(86226), t143238, uint32_t(1)); }); })}; invoke(t143233, NM(276), SITE(86227), t143234, uint32_t(2)); }); });
(void)({ const Value t143239 = c2_62309; ({ const Value t143240[] = {({ const Value t143241 = P15_62305; ({ const Value t143242[] = {Value(((-h4_62308) + 0.6))}; invoke(t143241, NM(481), SITE(86228), t143242, uint32_t(1)); }); }), ({ const Value t143243 = P15_62305; ({ const Value t143244[] = {Value((up6_62307 + 3.0))}; invoke(t143243, NM(485), SITE(86229), t143244, uint32_t(1)); }); })}; invoke(t143239, NM(276), SITE(86230), t143240, uint32_t(2)); }); });
(void)({ const Value t143247 = ({ const Value t143245 = T6_62295; ({ const Value t143246[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t143245, NM(484), SITE(86231), t143246, uint32_t(1)); }); }); set(c2_62309, NM(27), t143247, SITE(86232)); t143247; });
(void)({ const Value t143248 = c2_62309; invoke(t143248, NM(204), SITE(86233), nullptr, uint32_t(0)); });
if (less(get(get(K2_62293, NM(207), SITE(86234)), NM(65), SITE(86235)), Value(0.01), 1)) {
{
(void)({ const Value t143254 = ({ const Value t143249 = K2_62293; ({ const Value t143250[] = {G.WHITE5_1098, ({ const Value t143251 = get(K2_62293, NM(207), SITE(86236)); ({ const Value t143252[] = {({ const Value t143253[] = {Value(9.0)}; call(r4_62296, undefined, t143253, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t143251, NM(220), SITE(86237), t143252, uint32_t(4)); }); })}; invoke(t143249, NM(479), SITE(86238), t143250, uint32_t(2)); }); }); set(c2_62309, NM(27), t143254, SITE(86239)); t143254; });
(void)({ const Value t143255 = c2_62309; ({ const Value t143256[] = {Value((num(({ const Value t143257 = P15_62305; ({ const Value t143258[] = {Value((h4_62308 - 4.0))}; invoke(t143257, NM(481), SITE(86240), t143258, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t143259 = P15_62305; ({ const Value t143260[] = {Value((up6_62307 + 5.0))}; invoke(t143259, NM(485), SITE(86241), t143260, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t143255, NM(46), SITE(86242), t143256, uint32_t(4)); }); });
}
}
(void)({ const Value t143261[] = {K2_62293, Value((num(X_62303) - (h4_62308 * m3_62302))), add(X_62303, Value((h4_62308 * m3_62302))), y_62304, Value(((0.7 * up6_62307) * m3_62302))}; call(G.mirror4_1109, undefined, t143261, uint32_t(5)); });
return undefined;
}
// function 39968
Value w9538(const Call& c) { (void)c;     Value v_62657 = c[0]; 
return Value((num(v_62657) * 0.8));
}
// function 41457
Value w9726(const Call& c) { (void)c;   const Value x_63438 = c.fn->held_()[0];  Value y_63441 = c[0]; 
return listed({listed({x_63438, y_63441}), listed({add(x_63438, Value(3.6)), y_63441})});
}
// n 41653
Value w9750(const Call& c) { (void)c;     Value r4_63555 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t146439[] = {Value(4.0)}; call(r4_63555, undefined, t146439, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// hut 41927
Value w9766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63595 = c[0]; Value x_63596 = c[1]; Value y_63597 = c[2]; Value m3_63598 = c[3]; Value seed2_63599 = c[4]; Value mat5_63600 = c[5]; Value stone3_63601 = c[6]; 
const Value t146479 = K2_63595; needObject(t146479); Value c2_63602 = get(t146479, NM(186), SITE(88248)); double w_63603 = (6.0 + (3.0 * num(({ const Value t146480[] = {seed2_63599, Value(1.0)}; call(G.hash_268, undefined, t146480, uint32_t(2)); }))));
(void)({ const Value t146481 = get(K2_63595, NM(190), SITE(88249)); set(c2_63602, NM(289), t146481, SITE(88250)); t146481; });
(void)({ const double t146482 = (less(m3_63598, Value(3.0), 1) ? 1.0 : 0.7); set(c2_63602, NM(290), Value(t146482), SITE(88251)); t146482; });

(void)({ Value t146484 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_63603), Value(2.4)}), listed({Value(w_63603), Value((-0.3))})}); f9769(t146484, ({ const Value t146483[] = {(truthy(stone3_63601) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_63600, undefined, t146483, uint32_t(1)); }), c2_63602, x_63596, m3_63598, y_63597); });
(void)({ Value t146487 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_63603 - 0.2)), Value(4.3)}), listed({Value((w_63603 + 0.8)), Value(2.2)})}); f9769(t146487, (less(get(K2_63595, NM(559), SITE(88252)), Value(0.3), 1) ? ({ const Value t146485[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63600, undefined, t146485, uint32_t(1)); }) : ({ const Value t146486[] = {(truthy(stone3_63601) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_63600, undefined, t146486, uint32_t(1)); })), c2_63602, x_63596, m3_63598, y_63597); });
if (less(m3_63598, Value(1.0), 1)) {
{
(void)({ const Value t146495 = ({ const Value t146488 = K2_63595; ({ const Value t146489[] = {({ const Value t146490[] = {K2_63595, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t146491 = get(K2_63595, NM(207), SITE(88253)); ({ const Value t146492[] = {({ const Value t146493[] = {seed2_63599, Value(2.0)}; call(G.hash_268, undefined, t146493, uint32_t(2)); }), ({ const Value t146494[] = {seed2_63599, Value(3.0)}; call(G.hash_268, undefined, t146494, uint32_t(2)); })}; invoke(t146491, NM(154), SITE(88254), t146492, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146490, uint32_t(3)); })}; invoke(t146488, NM(479), SITE(88255), t146489, uint32_t(1)); }); }); set(c2_63602, NM(27), t146495, SITE(88256)); t146495; });
(void)({ const Value t146496 = c2_63602; ({ const Value t146497[] = {f9767(Value((w_63603 * 0.22)), x_63596, m3_63598), Value(f9768(Value(1.7), y_63597, m3_63598)), Value((0.9 * num(m3_63598))), Value((0.8 * num(m3_63598)))}; invoke(t146496, NM(46), SITE(88257), t146497, uint32_t(4)); }); });
(void)({ const Value t146498 = c2_63602; ({ const Value t146499[] = {f9767(Value((w_63603 * 0.6)), x_63596, m3_63598), Value(f9768(Value(1.8), y_63597, m3_63598)), Value((1.0 * num(m3_63598))), Value((1.8 * num(m3_63598)))}; invoke(t146498, NM(46), SITE(88258), t146499, uint32_t(4)); }); });
if ((!truthy(stone3_63601) && less(m3_63598, Value(3.0), 1))) {
{
(void)({ const Value t146500 = c2_63602; invoke(t146500, NM(119), SITE(88259), nullptr, uint32_t(0)); });
{ double b_63614 = 0.4;
for (; (b_63614 < 2.3); (void)(b_63614 = (b_63614 + 0.4))) {
{
(void)({ const Value t146502 = c2_63602; ({ const Value t146503[] = {f9767(Value(0.0), x_63596, m3_63598), Value(f9768(Value(b_63614), y_63597, m3_63598))}; invoke(t146502, NM(326), SITE(88260), t146503, uint32_t(2)); }); });
(void)({ const Value t146504 = c2_63602; ({ const Value t146505[] = {f9767(Value(w_63603), x_63596, m3_63598), Value(f9768(Value(b_63614), y_63597, m3_63598))}; invoke(t146504, NM(276), SITE(88261), t146505, uint32_t(2)); }); });
}
} }
(void)({ const double t146506 = 0.5; set(c2_63602, NM(290), Value(t146506), SITE(88262)); t146506; });
(void)({ const Value t146507 = c2_63602; invoke(t146507, NM(291), SITE(88263), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_63603);
}
// sure 45307
Value w10015(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65424 = c.fn->held_()[0]; const Value zz_65441 = c.fn->held_()[1]; const Value G23_65442 = c.fn->held_()[2];  Value g_65444 = c[0]; 
return ({ const Value t151936[] = {K2_65424, zz_65441, g_65444, G23_65442}; call(G.kindAt_1142, undefined, t151936, uint32_t(4)); });
}
// countsDown 48278
Value w10182(const Call& c) { (void)c;     Value land3_66191 = c[0]; 
return Value(!truthy(({ const Value t153654 = listed({TX(48), TX(47), TX(527), TX(531)}); ({ const Value t153655[] = {get(land3_66191, NM(80), SITE(92948))}; invoke(t153654, NM(443), SITE(92949), t153655, uint32_t(1)); }); })));
}
// x 48848
double f10228(Value i_66352, Value n3_66344, double m3_66346) { Globals& G = *now_; 
return ({ double t153927 = (({ Value t153926 = add(Value((num(n3_66344) * m3_66346)), i_66352); (num(t153926) - G.PAD_1504); }) + 0.5); (t153927 * G.STEP_1503); });
}
// cap5 48876
Value w10236(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side8_66383 = c.fn->held_()[0];  Value X_66387 = c[0]; Value d_66388 = c[1]; 
return Value((!truthy(({ const Value t153984 = self; ({ const Value t153985[] = {Value(std::floor(({ Value t153986 = add(X_66387, d_66388); (num(t153986) / G.STEP_1503); }))), side8_66383}; invoke(t153984, NM(220), SITE(93190), t153985, uint32_t(2)); }); })) && !equal(({ const Value t153987 = self; ({ const Value t153988[] = {add(X_66387, d_66388), side8_66383}; invoke(t153987, NM(629), SITE(93191), t153988, uint32_t(2)); }); }), TX(592))));
}
// steers 50596
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value x_67184 = c[0]; Value y_67185 = c[1]; 
return ({ const Value t155383[] = {get(({ const Value t155384[] = {Value(1.0), Value(0.0)}; call(G.sits_1647, undefined, t155384, uint32_t(2)); }), NM(817), SITE(94128)), x_67184, y_67185}; call(G.placed2_1648, undefined, t155383, uint32_t(3)); });
}
// function 50816
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     const Value t155538 = listOf(c[0]); Value p_67261 = element(t155538, 0.0); Value col_67262 = element(t155538, 1.0); Value back6_67263 = element(t155538, 2.0); 
return listed({({ const Value t155539[] = {p_67261}; call(G.P3_1671, undefined, t155539, uint32_t(1)); }), col_67262, back6_67263});
}
// cop 51883
Value w10484(const Call& c) { (void)c;     Value T6_67440 = c[0]; Value t156007 = c[1]; if (t156007.undef()) t156007 = get(get(T6_67440, NM(2983), SITE(94642)), NM(256), SITE(94643)); Value look7_67441 = t156007; 
return made(SHAPE(1625), {element(element(get(get(T6_67440, NM(2983), SITE(94644)), NM(1516), SITE(94645)), 0.0), 0.0), look7_67441, get(get(T6_67440, NM(2983), SITE(94646)), NM(98), SITE(94647)), Value(true), ({ const Value t156008 = element(made(SHAPE(1626), {TX(11829), TX(11830), TX(726), TX(11831), TX(11831), TX(11832), TX(11831), TX(11832), TX(11833), TX(726), TX(11834), TX(11832)}), look7_67441); truthy(t156008) ? t156008 : TX(11835); })});
}
// slide 53288
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value o_68120 = c[0]; 
return Value(({ double t157795 = (truthy(get(o_68120, NM(850), SITE(96509))) ? 0.8 : 1.25); Jmin(t157795, ({ Value t157794 = get(o_68120, NM(296), SITE(96510)); (num(t157794) * (less(get(o_68120, NM(85), SITE(96514)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_68120, NM(85), SITE(96511))))) : (truthy(({ const Value t157792 = G.TRACTOR_1805; ({ const Value t157793[] = {get(o_68120, NM(152), SITE(96512))}; invoke(t157792, NM(84), SITE(96513), t157793, uint32_t(1)); }); })) ? 0.05 : 0.107))); })); }));
}
// edge 53449
Value w10653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68239 = c[0]; Value side8_68240 = c[1]; 
Value T6_68241 = get(self, NM(807), SITE(96680)); Value h4_68242 = ({ const Value t158001[] = {o_68239}; call(G.halfOf_1802, undefined, t158001, uint32_t(1)); });
double free4_68243 = 9.0;
{ double k_68245 = 0.0;
for (; (k_68245 < 5.0); (k_68245 = (k_68245 + 1.0))) {
(void)(free4_68243 = ({ double t158008 = free4_68243; Jmin(t158008, num((truthy(get(T6_68241, NM(518), SITE(96686))) ? ({ const Value t158003 = get(T6_68241, NM(518), SITE(96681)); ({ const Value t158004[] = {({ Value t158007 = get(o_68239, NM(103), SITE(96682)); add(t158007, Value((({ double t158006 = ({ double t158005 = k_68245; (t158005 * num(get(o_68239, NM(296), SITE(96683)))); }); (t158006 * num(get(o_68239, NM(370), SITE(96684)))); }) * 0.7))); }), side8_68240}; invoke(t158003, NM(1415), SITE(96685), t158004, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_68244 = ({ const Value t158009 = get(T6_68241, NM(4), SITE(96687)); ({ const Value t158010[] = {get(o_68239, NM(103), SITE(96688))}; invoke(t158009, NM(661), SITE(96689), t158010, uint32_t(1)); }); });
return (less(side8_68240, Value(0.0), 1) ? add(Value(({ Value t158012 = ({ const Value t158011[] = {q2_68244}; call(G.nearOf_298, undefined, t158011, uint32_t(1)); }); (num(t158012) - free4_68243); })), h4_68242) : Value((num(({ Value t158014 = ({ const Value t158013[] = {q2_68244}; call(G.farOf_299, undefined, t158013, uint32_t(1)); }); add(t158014, Value(free4_68243)); })) - num(h4_68242))));
}
// home 54220
Value w10719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68653 = c[0]; 
Value T6_68654 = get(self, NM(807), SITE(97764)); Value S44_68655 = get(self, NM(863), SITE(97765)); Value q2_68656 = get(o_68653, NM(779), SITE(97766)); bool wrong_68657 = (less(get(o_68653, NM(370), SITE(97770)), Value(0.0), 1) ? ({ Value t159110 = get(o_68653, NM(81), SITE(97767)); less(t159110, Value((num(get(q2_68656, NM(126), SITE(97768))) - 0.7)), 1); }) : less(get(o_68653, NM(81), SITE(97769)), Value((-0.3)), 1));
if (!wrong_68657) {
{
if (!less(get(o_68653, NM(3007), SITE(97771)), Value(0.0), 1)) {
(void)({ const Value t159111 = ({ 0.0; undefined; }); set(o_68653, NM(3010), t159111, SITE(97772)); t159111; });
}
return undefined;
}
}
double l_68658 = Jmax(0.0, ({ Value t159113 = get(o_68653, NM(753), SITE(97773)); Jmin(num(t159113), (num(({ const Value t159112[] = {q2_68656, get(o_68653, NM(370), SITE(97774))}; call(G.lanesOf_300, undefined, t159112, uint32_t(2)); })) - 1.0)); })); Value z_68659 = ({ const Value t159114 = get(T6_68654, NM(4), SITE(97775)); ({ const Value t159115[] = {get(o_68653, NM(103), SITE(97776)), Value((less(get(o_68653, NM(370), SITE(97778)), Value(0.0), 1) ? l_68658 : (l_68658 - num(get(q2_68656, NM(302), SITE(97777)))))), get(o_68653, NM(370), SITE(97779))}; invoke(t159114, NM(522), SITE(97780), t159115, uint32_t(3)); }); }); Value z0_68660 = ({ const Value t159116 = S44_68655; ({ const Value t159117[] = {o_68653}; invoke(t159116, NM(522), SITE(97781), t159117, uint32_t(1)); }); }); Value free4_68661 = ({ const Value t159118 = S44_68655; ({ const Value t159119[] = {o_68653, z0_68660, z_68659, ({ const Value t159120[] = {o_68653}; call(G.halfOf_1802, undefined, t159120, uint32_t(1)); }), ({ const Value t159121 = S44_68655; ({ const Value t159122[] = {o_68653, Value(1.2)}; invoke(t159121, NM(1195), SITE(97782), t159122, uint32_t(2)); }); }), Value(G.TINY_1818)}; invoke(t159118, NM(72), SITE(97783), t159119, uint32_t(6)); }); });
(void)({ const Value t159123 = add(get(T6_68654, NM(507), SITE(97784)), Value(0.3)); set(o_68653, NM(3011), t159123, SITE(97785)); t159123; });
if ((equal(({ Value t159125; t159125 = ({ const Value t159126 = get(get(T6_68654, NM(1064), SITE(97786)), NM(1850), SITE(97787)); if (t159126.none()) goto L159124; get(t159126, NM(1424), SITE(97788)); }); L159124: t159125; }), o_68653) && less(({ const Value t159127 = get(T6_68654, NM(1064), SITE(97789)); ({ const Value t159128[] = {o_68653}; invoke(t159127, NM(753), SITE(97790), t159128, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_68661, null) && !less(get(S44_68655, NM(177), SITE(97791)), Value(0.0), 1))) {
{
(void)({ const Value t159129 = ({ 0.0; undefined; }); set(o_68653, NM(2222), t159129, SITE(97792)); t159129; });
(void)({ const double t159130 = 0.0; set(o_68653, NM(3007), Value(t159130), SITE(97793)); t159130; });
(void)({ const double t159131 = l_68658; set(o_68653, NM(3010), Value(t159131), SITE(97794)); t159131; });
}
}
(void)({ const Value t159132 = get(T6_68654, NM(1064), SITE(97795)); ({ const Value t159133[] = {o_68653, get(o_68653, NM(3010), SITE(97796)), Value(0.3), Value(true)}; invoke(t159132, NM(2222), SITE(97797), t159133, uint32_t(4)); }); });
return undefined;
}
// ask 55579
Value w10827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_69253 = c[0]; 
if (truthy(({ const Value t161091 = get(self, NM(3103), SITE(99916)); truthy(t161091) ? t161091 : Value(less(get(self, NM(224), SITE(99917)), Value(0.05), 1)); }))) {
return Value(false);
}
Value ok2_69254 = ({ const Value t161092 = self; ({ const Value t161093[] = {side8_69253}; invoke(t161092, NM(2399), SITE(99918), t161093, uint32_t(1)); }); });
Value a2_69255 = ({ const Value t161094 = self; invoke(t161094, NM(3106), SITE(99919), nullptr, uint32_t(0)); });
(void)({ const Value t161095 = made(SHAPE(1677), {Value(0.0), a2_69255, get(self, NM(143), SITE(99920))}); set(self, NM(1642), t161095, SITE(99921)); t161095; });
return ok2_69254;
}
// function 55939
Value w10849(const Call& c) { (void)c;     Value o_69409 = c[0]; 
return ({ const Value t162077 = get(o_69409, NM(3117), SITE(101241)); !truthy(t162077) ? t162077 : Value(!truthy(get(o_69409, NM(757), SITE(101242)))); });
}
// free 56271
Value w10851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69504 = c[0]; 
Value r4_69505 = ({ const Value t162089 = self; ({ const Value t162090[] = {o_69504, Value(1.0), G.F25_1868}; invoke(t162089, NM(256), SITE(101259), t162090, uint32_t(3)); }); });
return Value((less(get(r4_69505, NM(149), SITE(101260)), Value(4.0), 1) && ({ Value t162092 = get(r4_69505, NM(158), SITE(101261)); less(t162092, Value((6.0 + (Jmax(0.0, ({ Value t162091 = get(r4_69505, NM(3096), SITE(101262)); (num(t162091) - num(get(o_69504, NM(296), SITE(101263)))); })) * 3.0))), 1); })));
}
// function 56962
Value w10887(const Call& c) { (void)c;     Value i_69653 = c[0]; 
return Value((equal(get(i_69653, NM(83), SITE(101713)), TX(54)) || (equal(get(i_69653, NM(83), SITE(101714)), TX(55)) && ({ Value t162490 = get(i_69653, NM(516), SITE(101715)); !equal(t162490, ({ 0.0; undefined; })); }))));
}
// function 57027
Value w10906(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69699 = c.fn->held_()[0];  Value X_69726 = c[0]; 
return Value(({ Value t162663 = ({ const Value t162660[] = {({ const Value t162661 = w_69699; ({ const Value t162662[] = {X_69726}; invoke(t162661, NM(661), SITE(101818), t162662, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t162660, uint32_t(1)); }); (num(t162663) - G.OURS_289); }));
}
// function 57198
Value w10944(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69752 = num(c.fn->held_()[0]); const Value someLane_69766 = c.fn->held_()[1]; const Value on14_69778 = c.fn->held_()[2]; const Value j_69748 = c.fn->held_()[3]; const Value line10_69759 = c.fn->held_()[4]; const double wide4_69873 = num(c.fn->held_()[5]); const Value w_69750 = c.fn->held_()[6]; const Value free4_69760 = c.fn->held_()[7]; const Value N8_69753 = c.fn->held_()[8]; const Value out10_69749 = c.fn->held_()[9];  Value h4_69932 = c[0]; 
double X0_69933 = (S03_69752 + ({ Value t163057 = ({ const Value t163056[] = {Value(0.0)}; call(h4_69932, undefined, t163056, uint32_t(1)); }); (num(t163057) * G.CELL8_1903); })); double l_69934 = (9.0 + (30.0 * Jpow(num(({ const Value t163058[] = {Value(1.0)}; call(h4_69932, undefined, t163058, uint32_t(1)); })), 1.3))); double c2_69935 = f10925(Value(X0_69933), ({ const Value t163059[] = {Value(2.0)}; call(h4_69932, undefined, t163059, uint32_t(1)); }), w_69750); double o0_69936 = (c2_69935 + (less(({ const Value t163063[] = {Value(3.0)}; call(h4_69932, undefined, t163063, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t163062 = (less(({ const Value t163060[] = {Value(4.0)}; call(h4_69932, undefined, t163060, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t163062 * (1.0 + (0.25 * num(({ const Value t163061[] = {Value(5.0)}; call(h4_69932, undefined, t163061, uint32_t(1)); }))))); })));
if (!truthy(f10932(Value(X0_69933), Value((X0_69933 + l_69934)), free4_69760, N8_69753))) {
return undefined;
}
Value p_69937 = Value(array());
double o_69938 = o0_69936;
{ double s2_69939 = 0.0;
for (; (s2_69939 <= l_69934); (void)(s2_69939 = ({ double t163069 = s2_69939; (t163069 + (1.6 + (1.4 * num(({ const Value t163064 = self; ({ const Value t163065[] = {Value(202.0), ({ double t163066 = (num(j_69748) * 8.0); add(Value(t163066), lengthOf(p_69937, SITE(101962))); }), ({ const Value t163067[] = {Value((num(({ const Value t163068[] = {Value(6.0)}; call(h4_69932, undefined, t163068, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163067, uint32_t(1)); })}; invoke(t163064, NM(140), SITE(101963), t163065, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t163071 = p_69937; ({ const Value t163072[] = {listed({Value((X0_69933 + s2_69939)), Value(o_69938)})}; invoke(t163071, NM(2), SITE(101964), t163072, uint32_t(1)); }); });
(void)(o_69938 = (o0_69936 + ({ double t163079 = (num(({ const Value t163073 = self; ({ const Value t163074[] = {Value(203.0), ({ double t163075 = (num(j_69748) * 8.0); add(Value(t163075), lengthOf(p_69937, SITE(101965))); }), ({ const Value t163076[] = {Value((num(({ const Value t163077[] = {Value(6.0)}; call(h4_69932, undefined, t163077, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163076, uint32_t(1)); })}; invoke(t163073, NM(140), SITE(101966), t163074, uint32_t(3)); }); })) - 0.5); (t163079 * (less(({ const Value t163078[] = {Value(3.0)}; call(h4_69932, undefined, t163078, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f10916(p_69937, Value(wide4_69873), Value(0.5), undefined, out10_69749);
return undefined;
}
// function 57351
Value w10969(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_70114 = c[0]; Value u_70115 = c[1]; 
return (less(u_70115, Value(0.6), 0) ? Value(0.0) : ({ const Value t163350 = ({ const Value t163348 = self; ({ const Value t163349[] = {X_70114, Value((-1.0)), Value(0.0)}; invoke(t163348, NM(753), SITE(102036), t163349, uint32_t(3)); }); }); !t163350.none() ? t163350 : Value(0.0); }));
}
// hole 57386
Value w10979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_70148 = c[0]; Value s1_70149 = c[1]; Value t163406 = c[2]; if (t163406.undef()) t163406 = Value(0.0); Value side8_70150 = t163406; Value t163407 = c[3]; if (t163407.undef()) t163407 = Value(false); Value two11_70151 = t163407; 
Value hard_70152 = Value(0.0);
(void)({ const double t163408 = 0.0; set(self, NM(1633), Value(t163408), SITE(102075)); t163408; });
for (Walk t163409(({ const Value t163410 = self; ({ const Value t163411[] = {Value((num(s0_70148) - 1.0)), add(s1_70149, Value(1.0))}; invoke(t163410, NM(1975), SITE(102076), t163411, uint32_t(2)); }); })); t163409.next();) { Value q2_70153 = t163409.now();
if ((equal(get(q2_70153, NM(152), SITE(102077)), Value(0.0)) && !truthy(get(q2_70153, NM(452), SITE(102078))))) {
{
for (Walk t163412((truthy(two11_70151) ? G.MID_1907 : G.BOTH_1906)); t163412.next();) { Value e_70154 = t163412.now();
for (Walk t163413(listed({Value((-0.06)), Value(0.06)})); t163413.next();) { Value t_70155 = t163413.now();
if (({ Value t163416 = ({ const Value t163414[] = {Value(({ Value t163415 = add(add(side8_70150, e_70154), t_70155); (num(t163415) - num(get(q2_70153, NM(7), SITE(102079)))); }))}; call(G.abs2_1914, undefined, t163414, uint32_t(1)); }); less(t163416, get(q2_70153, NM(4), SITE(102080)), 0); })) {
{
{ Value s2_70156 = s0_70148;
for (; less(s2_70156, s1_70149, 0); (void)(s2_70156 = add(s2_70156, Value(0.12)))) {
if ((({ Value t163420 = ({ const Value t163418[] = {Value(({ Value t163419 = s2_70156; (num(t163419) - num(get(q2_70153, NM(103), SITE(102081)))); }))}; call(G.abs2_1914, undefined, t163418, uint32_t(1)); }); less(t163420, get(q2_70153, NM(85), SITE(102082)), 0); }) && ({ double t163423 = ({ Value t163421 = add(add(side8_70150, e_70154), t_70155); (num(t163421) - num(get(q2_70153, NM(7), SITE(102083)))); }); double t163424 = ({ Value t163422 = s2_70156; (num(t163422) - num(get(q2_70153, NM(103), SITE(102084)))); }); f956(q2_70153, t163423, t163424, get(q2_70153, NM(365), SITE(102085))); }))) {
{
Value h4_70157 = ({ const Value t163425[] = {Value((0.35 + (12.0 * (num(get(q2_70153, NM(64), SITE(102086))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_264, undefined, t163425, uint32_t(3)); });
if (less(h4_70157, hard_70152, 1)) {
(void)({ const double t163426 = Jsign(num(e_70154)); set(self, NM(1633), Value(t163426), SITE(102087)); t163426; });
}
(void)(hard_70152 = ({ const Value t163427[] = {hard_70152, h4_70157}; call(G.max3_1913, undefined, t163427, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_70152;
}
// function 57403
Value w10981(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_70161 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_70162 = ({ const Value t163444 = ({ const Value t163442 = ({ const Value t163440 = ({ const Value t163438 = self; ({ const Value t163439[] = {j_70161->v}; invoke(t163438, NM(1224), SITE(102093), t163439, uint32_t(1)); }); }); ({ const Value t163441[] = {Value(function(w10982, "", 1, {}, 2))}; invoke(t163440, NM(70), SITE(102094), t163441, uint32_t(1)); }); }); ({ const Value t163443[] = {Value(function(w10983, "", 1, {}, 2))}; invoke(t163442, NM(16), SITE(102095), t163443, uint32_t(1)); }); }); ({ const Value t163445[] = {Value(function(w10984, "", 2, {}, 2))}; invoke(t163444, NM(78), SITE(102096), t163445, uint32_t(1)); }); }); Value keep4_70163 = Value(array());
for (Walk t163446(l_70162); t163446.next();) { Value s3_70168 = t163446.now();
if ((!truthy(lengthOf(keep4_70163, SITE(102097))) || ((num(s3_70168) - num(({ const Value t163447 = keep4_70163; ({ const Value t163448[] = {Value((-1.0))}; invoke(t163447, NM(81), SITE(102098), t163448, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t163449 = keep4_70163; ({ const Value t163450[] = {s3_70168}; invoke(t163449, NM(2), SITE(102099), t163450, uint32_t(1)); }); });
}
}
return keep4_70163;
}
// up 57562
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value t_70274 = c[0]; 
return made(SHAPE(1048), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t163628[] = {Value((num(t_70274) * 20.0))}; call(G.sin4_1932, undefined, t163628, uint32_t(1)); })))))});
}
// bow 57591
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value t_70295 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t163655[] = {t_70295, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1943, undefined, t163655, uint32_t(4)); })))), Value((0.2 * num(({ const Value t163656[] = {t_70295, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1943, undefined, t163656, uint32_t(4)); }))))});
}
// skate 57625
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value t_70320 = c[0]; 
return made(SHAPE(1743), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t163703[] = {Value((num(t_70320) * 2.0))}; call(G.sin4_1932, undefined, t163703, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// own4 61554
Value w11176(const Call& c) { (void)c;     Value o_70619 = c[0]; 
Value q2_70620 = glue({({ const Value t164202 = get(o_70619, NM(80), SITE(102340)); !t164202.none() ? t164202 : TX(2); }), get(o_70619, NM(588), SITE(102341)), get(o_70619, NM(258), SITE(102342)), get(o_70619, NM(284), SITE(102343))});
double h4_70621 = 7.0;
{ double i_70622 = 0.0;
for (; ({ double t164204 = i_70622; less(Value(t164204), lengthOf(q2_70620, SITE(102344)), 0); }); (i_70622 = (i_70622 + 1.0))) {
(void)(h4_70621 = double(i32(num(({ double t164207 = (h4_70621 * 31.0); add(Value(t164207), ({ const Value t164205 = q2_70620; ({ const Value t164206[] = {Value(i_70622)}; invoke(t164205, NM(738), SITE(102345), t164206, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_70621) >> (u32(0.0) & 31)), 997.0));
}
// begin 61874
static Sleeper g11213(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70710 = c[0]; 
Value p_70711 = get(self, NM(124), SITE(102586)); Value N8_70712 = get(S44_70710, NM(219), SITE(102587)); Value k_70713 = ({ const Value t164465 = S44_70710; ({ const Value t164466[] = {({ Obj* t164467 = object(8); copyInto(t164467, ({ const Value t164468 = S44_70710; ({ const Value t164469[] = {({ const Value t164470 = S44_70710; ({ const Value t164471[] = {TX(1367), TX(1346), TX(1123), TX(1165)}; invoke(t164470, NM(1137), SITE(102588), t164471, uint32_t(4)); }); })}; invoke(t164468, NM(425), SITE(102589), t164469, uint32_t(1)); }); })); t164467->put(NM(84), ({ 0.0; undefined; })); t164467->put(NM(297), ({ const Value t164472 = S44_70710; ({ const Value t164473[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t164472, NM(1137), SITE(102590), t164473, uint32_t(3)); }); })); t164467->put(NM(286), Value(0.0)); t164467->put(NM(590), Value(0.0)); t164467->put(NM(790), Value(0.0)); t164467->put(NM(907), ({ const Value t164474 = S44_70710; ({ const Value t164475[] = {TX(1162), TX(11886), TX(1682), TX(648)}; invoke(t164474, NM(1137), SITE(102591), t164475, uint32_t(4)); }); })); t164467->put(NM(152), Value(1.0)); Value{t164467}; }), get(p_70711, NM(1086), SITE(102592)), get(G.IN_2080, NM(1091), SITE(102593))}; invoke(t164465, NM(691), SITE(102594), t164466, uint32_t(3)); }); });
(void)({ const bool t164476 = true; set(k_70713, NM(638), Value(t164476), SITE(102595)); t164476; });
(void)({ const double t164477 = (-num(get(p_70711, NM(103), SITE(102596)))); set(k_70713, NM(370), Value(t164477), SITE(102597)); t164477; });
(void)({ const Value t164478 = k_70713; set(self, NM(3140), t164478, SITE(102598)); t164478; });
(void)({ const Value t164479 = S44_70710; ({ const Value t164480[] = {({ const Value t164481 = self; ({ const Value t164482[] = {S44_70710, k_70713}; invoke(t164481, NM(400), SITE(102599), t164482, uint32_t(2)); }); })}; invoke(t164479, NM(453), SITE(102600), t164480, uint32_t(1)); }); });
bool wide4_70714 = (({ Value t164483 = get(get(self, NM(2444), SITE(102601)), NM(129), SITE(102602)); (num(t164483) - num(get(get(self, NM(2444), SITE(102603)), NM(60), SITE(102604)))); }) > 12.5);

{ double i_70719 = 0.0; Value n3_70720 = (f11215(S44_70710) ? ({ const Value t164485 = S44_70710; ({ const Value t164486[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t164485, NM(1137), SITE(102605), t164486, uint32_t(3)); }); }) : (wide4_70714 ? ({ const Value t164487 = S44_70710; ({ const Value t164488[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t164487, NM(1137), SITE(102606), t164488, uint32_t(3)); }); }) : ({ const Value t164489 = S44_70710; ({ const Value t164490[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t164489, NM(1137), SITE(102607), t164490, uint32_t(3)); }); })));
for (; less(Value(i_70719), n3_70720, 0); (i_70719 = (i_70719 + 1.0))) {
(void)({ const Value t164491 = S44_70710; ({ const Value t164492[] = {({ const Value t164493 = self; ({ const Value t164494[] = {S44_70710, Value(true), Value(i_70719)}; invoke(t164493, NM(1128), SITE(102608), t164494, uint32_t(3)); }); })}; invoke(t164491, NM(453), SITE(102609), t164492, uint32_t(1)); }); });
} }
if (wide4_70714) {
(void)({ const Value t164495 = S44_70710; ({ const Value t164496[] = {({ const Value t164497 = self; ({ const Value t164498[] = {S44_70710}; invoke(t164497, NM(1520), SITE(102610), t164498, uint32_t(1)); }); })}; invoke(t164495, NM(453), SITE(102611), t164496, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t164500 = S44_70710; ({ const Value t164501[] = {Value(({ Value t164504 = ({ const Value t164502 = S44_70710; ({ const Value t164503[] = {Value(40.0), Value(120.0)}; invoke(t164502, NM(126), SITE(102612), t164503, uint32_t(2)); }); }); (num(t164504) / std::sqrt(num(get(get(self, NM(1093), SITE(102613)), NM(721), SITE(102614))))); }))}; invoke(t164500, NM(859), SITE(102615), t164501, uint32_t(1)); }); })});
if (truthy(({ const bool t164507 = (({ Value t164505 = f11216(S44_70710, k_70713); less(t164505, Value(f11214(wide4_70714, S44_70710)), 0); }) && !truthy(get(self, NM(3138), SITE(102616)))); !t164507 ? Value(t164507) : ({ const Value t164506 = get(self, NM(1093), SITE(102617)); invoke(t164506, NM(2349), SITE(102618), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t164508 = S44_70710; ({ const Value t164509[] = {({ const Value t164510 = self; ({ const Value t164511[] = {S44_70710, Value(false)}; invoke(t164510, NM(1128), SITE(102619), t164511, uint32_t(2)); }); })}; invoke(t164508, NM(453), SITE(102620), t164509, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w11213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 63497
Value w11327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71278 = c[0]; Value U2_71279 = c[1]; Value go4_71280 = c[2]; Value v_71281 = c[3]; Value i_71282 = c[4]; Value things21_71283 = c[5]; Value dt_71284 = c[6]; 
double m3_71285 = (less(get(g_71278, NM(858), SITE(104045)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_71286 = made(SHAPE(1765), {get(g_71278, NM(103), SITE(104046)), get(g_71278, NM(442), SITE(104047)), get(g_71278, NM(857), SITE(104048)), ({ 0.0; undefined; }), get(g_71278, NM(85), SITE(104049)), ({ const Value t166499[] = {g_71278}; call(G.width_1758, undefined, t166499, uint32_t(1)); })});
(void)({ Value t166503 = get(g_71278, NM(85), SITE(104050)); Value t166504 = ({ 0.0; undefined; }); f919(o_71286, U2_71279, go4_71280, v_71281, t166503, t166504, ({ Value t166501; t166501 = ({ const Value t166502 = get(g_71278, NM(610), SITE(104051)); if (t166502.none()) goto L166500; get(t166502, NM(2059), SITE(104052)); }); L166500: t166501; })); });
Value b_71287 = ({ const Value t166505[] = {o_71286, get(i_71282, NM(103), SITE(104053))}; call(G.bodyOf2_1772, undefined, t166505, uint32_t(2)); });
for (Walk t166506(things21_71283); t166506.next();) { Value t_71288 = t166506.now();
for (Walk t166507((truthy(get(t_71288, NM(211), SITE(104054))) ? listed({Value(m3_71285), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t166507.next();) { Value e_71289 = t166507.now();
if ((f918(b_71287, get(t_71288, NM(488), SITE(104055)), e_71289, undefined) && !({ Value t166508 = get(g_71278, NM(488), SITE(104056)); f918(t166508, get(t_71288, NM(488), SITE(104057)), e_71289, undefined); }))) {
{
if (truthy(get(t_71288, NM(60), SITE(104058)))) {
(void)({ Value t166510; t166510 = ({ const Value t166511 = self; const Value t166512 = get(t166511, NM(2467), SITE(104059)); if (t166512.none()) goto L166509; ({ const Value t166513[] = {get(t_71288, NM(60), SITE(104060)), Value((30.0 - num(({ const Value t166514[] = {Value(({ Value t166515 = get(g_71278, NM(103), SITE(104061)); (num(t166515) - num(get(i_71282, NM(103), SITE(104062)))); })), get(g_71278, NM(442), SITE(104063))}; call(G.lat_1751, undefined, t166514, uint32_t(2)); })))), dt_71284, Value(true)}; call(t166512, t166511, t166513, uint32_t(4)); }); }); L166509: t166510; });
}
return Value(false);
}
}
}
}
(void)({ const Value t166516 = get(o_71286, NM(103), SITE(104064)); set(g_71278, NM(103), t166516, SITE(104065)); t166516; });
(void)({ const Value t166517 = get(o_71286, NM(125), SITE(104066)); set(g_71278, NM(442), t166517, SITE(104067)); t166517; });
(void)({ const Value t166518 = get(o_71286, NM(857), SITE(104068)); set(g_71278, NM(857), t166518, SITE(104069)); t166518; });
(void)({ const Value t166519 = g_71278; const Value t166521 = get(t166519, NM(374), SITE(104070)); const Value t166522 = add(t166521, go4_71280); set(t166519, NM(374), t166522, SITE(104071)); t166522; });
(void)({ const Value t166523 = b_71287; set(g_71278, NM(488), t166523, SITE(104072)); t166523; });
return Value(true);
}
// function 63536
Value w11334(const Call& c) { (void)c;   const Value K2_71308 = c.fn->held_()[0]; const Value g_71310 = c.fn->held_()[1]; const Value z_71311 = c.fn->held_()[2];   
return ({ const Value t166561 = K2_71308; ({ const Value t166562[] = {g_71310, z_71311}; invoke(t166561, NM(1603), SITE(104120), t166562, uint32_t(2)); }); });
}
// group3 65302
Value w11383(const Call& c) { (void)c;     Value S44_71460 = c[0]; Value who3_71461 = c[1]; Value n3_71462 = c[2]; Value t167206 = c[3]; if (t167206.undef()) t167206 = TX(13); Value from4_71463 = t167206; Value t167207 = c[4]; if (t167207.undef()) t167207 = Value(0.9); Value gap3_71464 = t167207; 
return ({ const Value t167208 = global(NM(122), SITE(104590)); ({ const Value t167209[] = {made(SHAPE(6), {n3_71462}), Value(function(w11384, "", 2, {S44_71460, who3_71461, from4_71463, gap3_71464}, 2))}; invoke(t167208, NM(123), SITE(104591), t167209, uint32_t(2)); }); });
}
// function 66664
Value w11396(const Call& c) { (void)c;     Value a2_71496 = c[0]; 
(void)({ const double t167362 = 0.0; set(a2_71496, NM(698), Value(t167362), SITE(104700)); t167362; });
(void)({ const Value t167363 = TX(509); set(a2_71496, NM(361), t167363, SITE(104701)); t167363; });
return undefined;
}
// function 68792
Value w11470(const Call& c) { (void)c;   const Value S44_71700 = c.fn->held_()[0];  Value b_71715 = c[0]; 
return ({ const Value t168851 = Value(function(w11471, "", 0, {b_71715, S44_71700}, 0)); call(t168851, undefined, nullptr, uint32_t(0)); });
}
// when 68873
Value w11482(const Call& c) { (void)c;     Value N8_71737 = c[0]; 
return Value(less(get(N8_71737, NM(559), SITE(105879)), Value(0.25), 1));
}
// function 70213
Value w11559(const Call& c) { (void)c;     Value q2_72014 = c[0]; 
return Value(!truthy(get(q2_72014, NM(862), SITE(106734))));
}
// block 70706
Value w11644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72266 = c[0]; Value z_72267 = c[1]; Value x02_72268 = c[2]; Value z0_72269 = c[3]; 
if (truthy(({ const Value t170926 = ({ const Value t170923 = get(self, NM(374), SITE(107581)); !truthy(t170923) ? t170923 : ({ const Value t170921 = self; ({ const Value t170922[] = {x_72266, z_72267}; invoke(t170921, NM(3165), SITE(107582), t170922, uint32_t(2)); }); }); }); !truthy(t170926) ? t170926 : Value(!truthy(({ const Value t170924 = self; ({ const Value t170925[] = {x02_72268, z0_72269}; invoke(t170924, NM(3165), SITE(107583), t170925, uint32_t(2)); }); }))); }))) {
return made(SHAPE(107), {({ const Value t170927[] = {get(self, NM(374), SITE(107584))}; call(G.abs8_2214, undefined, t170927, uint32_t(1)); })});
}
Value P15_72270 = get(get(self, NM(1145), SITE(107585)), NM(103), SITE(107586));
for (Walk t170928(get(get(self, NM(1524), SITE(107587)), NM(117), SITE(107588))); t170928.next();) { Value g_72275 = t170928.now();
{
Value l_72276 = ({ const Value t170935 = ({ Value t170930; t170930 = ({ const Value t170931 = get(g_72275, NM(610), SITE(107589)); if (t170931.none()) goto L170929; get(t170931, NM(117), SITE(107590)); }); L170929: t170930; }); truthy(t170935) ? t170935 : ({ Value t170933; t170933 = ({ const Value t170934 = get(g_72275, NM(1521), SITE(107591)); if (t170934.none()) goto L170932; get(t170934, NM(117), SITE(107592)); }); L170932: t170933; }); });
if (truthy(l_72276)) {
{

if (truthy(({ const Value t170936 = f11646(x_72266, z_72267, l_72276, P15_72270); !truthy(t170936) ? t170936 : Value(!truthy(f11646(x02_72268, z0_72269, l_72276, P15_72270))); }))) {
return g_72275;
}
}
}
}
}
for (Walk t170937(get(get(self, NM(1524), SITE(107593)), NM(117), SITE(107594))); t170937.next();) { Value g_72283 = t170937.now();
{
Value b_72284 = get(g_72283, NM(488), SITE(107595));
if ((!truthy(b_72284) || (less(({ const Value t170938[] = {get(g_72283, NM(296), SITE(107596))}; call(G.abs8_2214, undefined, t170938, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_72283, NM(857), SITE(107597)))))) {
continue;
}
Value n3_72286 = f11648(x_72266, z_72267, P15_72270, b_72284);
if ((less(n3_72286, Value(0.3), 0) && less(n3_72286, Value((num(f11648(x02_72268, z0_72269, P15_72270, b_72284)) - 0.0001)), 0))) {
return g_72283;
}
}
}
for (Walk t170939(get(get(self, NM(1524), SITE(107598)), NM(117), SITE(107599))); t170939.next();) { Value g_72291 = t170939.now();
if (truthy(({ const Value t170950 = f11645(g_72291, x_72266, z_72267, P15_72270); !truthy(t170950) ? t170950 : ({ const bool t170949 = !truthy(f11645(g_72291, x02_72268, z0_72269, P15_72270)); t170949 ? Value(t170949) : ({ const Value t170948 = ({ const Value t170940 = get(g_72291, NM(1144), SITE(107600)); truthy(t170940) ? t170940 : Value(less(get(g_72291, NM(174), SITE(107601)), Value(0.0), 0)); }); !truthy(t170948) ? t170948 : Value(({ Value t170947 = ({ const Value t170941[] = {Value(({ Value t170942 = add(x_72266, P15_72270); (num(t170942) - num(get(g_72291, NM(103), SITE(107602)))); })), Value((({ double t170943 = (30.0 - num(z_72267)); (t170943 - num(get(g_72291, NM(442), SITE(107603)))); }) * 2.0))}; call(G.hypot5_2215, undefined, t170941, uint32_t(2)); }); less(t170947, ({ const Value t170944[] = {Value(({ Value t170945 = add(x02_72268, P15_72270); (num(t170945) - num(get(g_72291, NM(103), SITE(107604)))); })), Value((({ double t170946 = (30.0 - num(z0_72269)); (t170946 - num(get(g_72291, NM(442), SITE(107605)))); }) * 2.0))}; call(G.hypot5_2215, undefined, t170944, uint32_t(2)); }), 0); })); }); }); }))) {
return g_72291;
}
}
return null;
}
// stool 71048
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72560 = c[0]; Value a2_72561 = c[1]; Value x_72562 = c[2]; Value y_72563 = c[3]; Value m3_72564 = c[4]; Value t_72565 = c[5]; Value line10_72566 = c[6]; 
Value P15_72567 = ({ const Value t171458[] = {K2_72560, a2_72561, x_72562, y_72563, m3_72564, line10_72566}; call(G.pen2_2236, undefined, t171458, uint32_t(6)); });
(void)({ const Value t171459 = P15_72567; ({ const Value t171460[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t171461[] = {({ const Value t171462 = get(a2_72561, NM(792), SITE(107923)); truthy(t171462) ? t171462 : TX(1281); })}; call(t_72565, undefined, t171461, uint32_t(1)); })}; invoke(t171459, NM(509), SITE(107924), t171460, uint32_t(2)); }); });
return undefined;
}
// sign 71117
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72714 = c[0]; Value a2_72715 = c[1]; Value x_72716 = c[2]; Value y_72717 = c[3]; Value m3_72718 = c[4]; Value t_72719 = c[5]; Value line10_72720 = c[6]; 
Value P15_72721 = ({ const Value t171590[] = {K2_72714, a2_72715, x_72716, y_72717, m3_72718, line10_72720}; call(G.pen2_2236, undefined, t171590, uint32_t(6)); });
(void)({ const Value t171591 = P15_72721; ({ const Value t171592[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t171593[] = {TX(12000)}; call(t_72719, undefined, t171593, uint32_t(1)); })}; invoke(t171591, NM(509), SITE(107972), t171592, uint32_t(2)); }); });
(void)({ const Value t171594 = P15_72721; ({ const Value t171595[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t171596[] = {TX(12001)}; call(t_72719, undefined, t171596, uint32_t(1)); }), Value(false)}; invoke(t171594, NM(488), SITE(107973), t171595, uint32_t(6)); }); });
return undefined;
}
// function 71407
Value w11757(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st6_72951 = c.fn->held_()[0];  const Value t172132 = listOf(c[0]); Value k2_72967 = element(t172132, 0.0); 
Value K3_72968 = element(G.KIND8_2240, k2_72967);
return Value((((!truthy(({ const Value t172133 = get(self, NM(1294), SITE(108353)); ({ const Value t172134[] = {k2_72967}; invoke(t172133, NM(443), SITE(108354), t172134, uint32_t(1)); }); })) && (truthy(get(K3_72968, NM(1205), SITE(108359))) ? (({ Value t172135 = get(st6_72951, NM(65), SITE(108355)); less(t172135, Value((equal(k2_72967, TX(12011)) ? 1.1 : 0.35)), 0); }) && less(get(st6_72951, NM(542), SITE(108356)), Value(0.1), 0)) : (less(get(st6_72951, NM(65), SITE(108357)), Value(0.5), 0) && less(get(st6_72951, NM(542), SITE(108358)), Value(0.3), 0)))) && ((!equal(k2_72967, TX(2032)) || less(get(st6_72951, NM(511), SITE(108360)), Value(0.25), 1)) || (less(get(st6_72951, NM(1483), SITE(108361)), Value(0.3), 0) && less(get(st6_72951, NM(1483), SITE(108362)), Value(0.05), 1)))) && ((!equal(k2_72967, TX(11633)) && !equal(k2_72967, TX(12012))) || less(get(st6_72951, NM(1483), SITE(108363)), Value(0.55), 1))));
}
// hoistHook 72951
Value w11854(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_2454;
}
// jack 72954
Value w11857(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_2443;
}
// torquecase 72974
Value w11877(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_2484;
}
// function 73008
Value w11887(const Call& c) { (void)c;   const Value P15_73257 = c.fn->held_()[0]; const Value g_73259 = c.fn->held_()[1];  Value x_73261 = c[0]; Value y_73262 = c[1]; 
(void)(x_73261 = Value((num(x_73261) * num(P15_73257))));
(void)(y_73262 = Value((num(y_73262) * num(P15_73257))));
double i_73263 = std::floor(num(x_73261)); double j_73264 = std::floor(num(y_73262));
double m3_73265 = 9.0;
{ double b_73266 = (-1.0);
for (; (b_73266 < 2.0); (b_73266 = (b_73266 + 1.0))) {
{ double a2_73267 = (-1.0);
for (; (a2_73267 < 2.0); (a2_73267 = (a2_73267 + 1.0))) {
{
double o_73268 = (({ double t172971 = (Jmod(num(add(Value((j_73264 + b_73266)), P15_73257)), num(P15_73257)) * num(P15_73257)); (t172971 + Jmod(num(add(Value((i_73263 + a2_73267)), P15_73257)), num(P15_73257))); }) * 2.0); double dx_73269 = ({ Value t172973 = ({ double t172972 = (i_73263 + a2_73267); add(Value(t172972), element(g_73259, o_73268)); }); (num(t172973) - num(x_73261)); }); double dy_73270 = ({ Value t172975 = ({ double t172974 = (j_73264 + b_73266); add(Value(t172974), element(g_73259, (o_73268 + 1.0))); }); (num(t172975) - num(y_73262)); }); double d_73271 = ((dx_73269 * dx_73269) + (dy_73270 * dy_73270));
if ((d_73271 < m3_73265)) {
(void)(m3_73265 = d_73271);
}
}
} }
} }
return Value(m3_73265);
}
// calm 73246
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73363 = c[0]; Value y_73364 = c[1]; 
return ({ const Value t173150[] = {y_73364, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t173150, uint32_t(3)); });
}
// cu 73295
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73397 = c[0]; Value seed2_73398 = c[1]; Value r4_73399 = c[2]; Value p_73400 = c[3]; 
Value l_73401 = Value(array()); Value look7_73402 = call(r4_73399, undefined, nullptr, uint32_t(0)); double n3_73403 = (1.0 + double(i32(({ Value t173186 = call(r4_73399, undefined, nullptr, uint32_t(0)); (num(t173186) * Jmax(2.4, (num(W9_73397) * 0.9))); })) | i32(0.0))); double foot8_73404 = 0.1;
if (truthy(({ Value t173188; t173188 = ({ const Value t173189 = p_73400; if (t173189.none()) goto L173187; get(t173189, NM(57), SITE(109071)); }); L173187: t173188; }))) {
{
double at19_73405 = (num(W9_73397) * 0.05);
while (({ double t173190 = at19_73405; (t173190 < (num(W9_73397) * 0.9)); })) {
{
double z_73406 = (0.16 / (1.0 - (num(call(r4_73399, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_73407 = (z_73406 * num(({ const Value t173191[] = {Value(0.9), Value(1.5)}; call(r4_73399, undefined, t173191, uint32_t(2)); }))); double x_73408 = (at19_73405 + wa_73407);
if (((x_73408 + wa_73407) > (num(W9_73397) * 0.96))) {
break;
}
(void)({ double t173195 = (z_73406 * num(({ const Value t173192[] = {Value(0.55), Value(0.95)}; call(r4_73399, undefined, t173192, uint32_t(2)); }))); Value t173196 = ({ const Value t173193[] = {Value(1.6), Value(2.4)}; call(r4_73399, undefined, t173193, uint32_t(2)); }); f1980(l_73401, r4_73399, Value(x_73408), Value(foot8_73404), Value(t173195), Value(wa_73407), t173196, ({ const Value t173194[] = {Value((-0.2)), Value(0.04)}; call(r4_73399, undefined, t173194, uint32_t(2)); }), undefined); });
(void)({ const Value t173197[] = {l_73401, r4_73399, Value((x_73408 - (wa_73407 * 1.1))), Value((x_73408 + (wa_73407 * 1.1))), Value(foot8_73404), Value((z_73406 * 0.22)), Value(5.0)}; call(G.bank3_2298, undefined, t173197, uint32_t(7)); });
(void)(at19_73405 = ((x_73408 + wa_73407) + (Jpow(num(({ const Value t173198[] = {Value(0.05), Value(1.0)}; call(r4_73399, undefined, t173198, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_73401, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_73404), Value(1.1)}), made(SHAPE(1828), {Value(foot8_73404), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_73409 = 0.0;
for (; (i_73409 < n3_73403); (i_73409 = (i_73409 + 1.0))) {
{
double u_73410 = (num(({ double t173201 = i_73409; add(Value(t173201), ({ const Value t173200[] = {Value(0.0), Value(1.0)}; call(r4_73399, undefined, t173200, uint32_t(2)); })); })) / n3_73403); double k_73411 = ((i_73409 == double(i32(n3_73403) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t173202[] = {Value(0.22), Value(0.8)}; call(r4_73399, undefined, t173202, uint32_t(2)); })), 1.3) + 0.1));
{
double at19_73412 = (num(W9_73397) * num(({ const Value t173203[] = {Value(0.18), Value(0.82), ((n3_73403 > 1.0) ? Value(u_73410) : ({ const Value t173204[] = {Value(0.42), Value(0.58)}; call(r4_73399, undefined, t173204, uint32_t(2)); }))}; call(G.mix3_265, undefined, t173203, uint32_t(3)); }))); double t_73413 = (num(({ const Value t173205[] = {Value(0.34), Value(0.62)}; call(r4_73399, undefined, t173205, uint32_t(2)); })) * k_73411); double wa_73414 = (({ double t173208 = ((num(W9_73397) * num(({ const Value t173206[] = {Value(0.2), Value(0.3)}; call(r4_73399, undefined, t173206, uint32_t(2)); }))) / std::sqrt(n3_73403)); Jmin(t173208, num(({ const Value t173207[] = {Value(0.42), Value(0.62)}; call(r4_73399, undefined, t173207, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_73411)));
(void)({ Value t173212 = ({ const Value t173209[] = {W9_73397, Value(at19_73412), Value(wa_73414)}; call(G.within3_2297, undefined, t173209, uint32_t(3)); }); Value t173213 = ({ const Value t173210[] = {Value(1.6), Value(2.4)}; call(r4_73399, undefined, t173210, uint32_t(2)); }); f1980(l_73401, r4_73399, t173212, Value(foot8_73404), Value(t_73413), Value(wa_73414), t173213, ({ const Value t173211[] = {Value((-0.3)), Value(0.05)}; call(r4_73399, undefined, t173211, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t173214[] = {l_73401, r4_73399, Value((num(W9_73397) * num(({ const Value t173215[] = {Value(0.1), Value(0.2)}; call(r4_73399, undefined, t173215, uint32_t(2)); })))), Value((num(W9_73397) * num(({ const Value t173216[] = {Value(0.8), Value(0.9)}; call(r4_73399, undefined, t173216, uint32_t(2)); })))), Value(foot8_73404), ({ const Value t173217[] = {Value(0.12), Value(0.21)}; call(r4_73399, undefined, t173217, uint32_t(2)); }), Value((std::ceil((num(W9_73397) * 7.0)) + 2.0))}; call(G.bank3_2298, undefined, t173214, uint32_t(7)); });
if (less(look7_73402, Value(0.5), 0)) {
{ double i_73415 = 0.0;
for (; (i_73415 < 3.0); (i_73415 = (i_73415 + 1.0))) {
(void)({ const Value t173219 = l_73401; ({ const Value t173220[] = {listed({Value((num(W9_73397) * num(({ const Value t173221[] = {Value(0.06), Value(0.94)}; call(r4_73399, undefined, t173221, uint32_t(2)); })))), add(Value(foot8_73404), ({ const Value t173222[] = {Value(0.02), Value(0.12)}; call(r4_73399, undefined, t173222, uint32_t(2)); })), Value(0.0), ({ const Value t173223[] = {Value(0.02), Value(0.045)}; call(r4_73399, undefined, t173223, uint32_t(2)); })})}; invoke(t173219, NM(2), SITE(109072), t173220, uint32_t(1)); }); });
} }
}
return listed({l_73401, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_73404), Value(1.35)}), made(SHAPE(1828), {Value(foot8_73404), Value(0.6), Value((0.6 + (0.5 * num(look7_73402)))), Value(0.5), Value(0.5)})});
}
// frac2 76908
Value w12138(const Call& c) { (void)c;     Value x_74861 = c[0]; 
return Value((num(x_74861) - std::floor(num(x_74861))));
}
// W 76968
Value w12142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(112022)), NM(668), SITE(112023));
}
// creeper 78136
Value w12240(const Call& c) { (void)c;     Value p_75896 = c[0]; 
for (Walk t178921(listed({Value(0.1), Value(0.5), Value(0.92)})); t178921.next();) { Value a2_75897 = t178921.now();
(void)({ const Value t178922 = p_75896; ({ const Value t178923[] = {a2_75897, Value(0.028), Value(0.028), TX(661)}; invoke(t178922, NM(171), SITE(113525), t178923, uint32_t(4)); }); });
}
(void)({ const Value t178924 = p_75896; ({ const Value t178925[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(12094), Value(1.0), Value(0.015)}; invoke(t178924, NM(61), SITE(113526), t178925, uint32_t(7)); }); });
(void)({ const Value t178926 = p_75896; ({ const Value t178927[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4430), Value(1.0), Value(0.02)}; invoke(t178926, NM(61), SITE(113527), t178927, uint32_t(7)); }); });
return undefined;
}
// pegboard 78386
Value w12259(const Call& c) { Globals& G = *now_; (void)c;     Value p_75966 = c[0]; Value t179170 = c[1]; if (t179170.undef()) t179170 = Value(object()); Value s2_75967 = t179170; 
(void)({ const Value t179171 = p_75966; ({ const Value t179172[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(12121)}; invoke(t179171, NM(61), SITE(113645), t179172, uint32_t(5)); }); });
if (less(get(p_75966, NM(152), SITE(113646)), Value(40.0), 1)) {
{ double a2_75968 = 0.06;
for (; (a2_75968 < 1.24); (void)(a2_75968 = (a2_75968 + 0.08))) {
{ double b_75969 = 0.06;
for (; (b_75969 < 0.76); (void)(b_75969 = (b_75969 + 0.08))) {
(void)({ const Value t179175 = p_75966; ({ const Value t179176[] = {Value(a2_75968), Value(b_75969), Value(0.012), Value(0.012), TX(12122), Value(0.0)}; invoke(t179175, NM(61), SITE(113647), t179176, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t179177 = G.SPAN_2462; ({ const Value t179178[] = {Value(function(w12260, "", 2, {s2_75967, p_75966}, 2))}; invoke(t179177, NM(21), SITE(113648), t179178, uint32_t(1)); }); });
(void)({ const Value t179179 = p_75966; ({ const Value t179180[] = {TX(12123), TX(12124), TX(1843), Value(0.02)}; invoke(t179179, NM(473), SITE(113649), t179180, uint32_t(4)); }); });
(void)({ const Value t179181 = p_75966; ({ const Value t179182[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_2432, Value(0.03)}; invoke(t179181, NM(117), SITE(113650), t179182, uint32_t(3)); }); });
(void)({ const Value t179183 = p_75966; ({ const Value t179184[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4382), Value(0.035)}; invoke(t179183, NM(117), SITE(113651), t179184, uint32_t(3)); }); });
(void)({ const Value t179185 = p_75966; ({ const Value t179186[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL4_2430, Value(0.014)}; invoke(t179185, NM(117), SITE(113652), t179186, uint32_t(3)); }); });
(void)({ const Value t179187 = p_75966; ({ const Value t179188[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4285), Value(0.035)}; invoke(t179187, NM(117), SITE(113653), t179188, uint32_t(3)); }); });
(void)({ const Value t179189 = p_75966; ({ const Value t179190[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL4_2430, Value(0.014)}; invoke(t179189, NM(117), SITE(113654), t179190, uint32_t(3)); }); });
(void)({ const Value t179191 = p_75966; ({ const Value t179192[] = {TX(12125), Value(0.0), G.BLACK6_2435, Value(0.02)}; invoke(t179191, NM(473), SITE(113655), t179192, uint32_t(4)); }); });
(void)({ const Value t179193 = p_75966; ({ const Value t179194[] = {TX(12126), Value(0.0), G.STEEL4_2430, Value(0.018)}; invoke(t179193, NM(473), SITE(113656), t179194, uint32_t(4)); }); });
return undefined;
}
// function 78606
Value w12287(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76061 = c.fn->held_()[0]; const Value f3_76062 = c.fn->held_()[1]; const Value d_76063 = c.fn->held_()[2]; const Value w_76064 = c.fn->held_()[3];  Value p2_76074 = c[0]; 
return ({ const Value t179545[] = {p2_76074, s2_76061, f3_76062, d_76063, w_76064}; call(G.head3_2480, undefined, t179545, uint32_t(5)); });
}
// key 78920
Value w12339(const Call& c) { (void)c;     Value s2_76192 = c[0]; 
return ({ const Value t179805 = listed({TX(3654), Value(Jround(num(get(s2_76192, NM(633), SITE(114009)))))}); invoke(t179805, NM(17), SITE(114010), nullptr, uint32_t(0)); });
}
// function 78930
Value w12343(const Call& c) { (void)c;   const double L5_76205 = num(c.fn->held_()[0]); const Value R6_76203 = c.fn->held_()[1]; const bool late3_76206 = truthy(c.fn->held_()[2]);  Value p2_76211 = c[0]; 
{ double a2_76212 = (-0.3);
for (; (a2_76212 < (L5_76205 + 0.4)); (void)(a2_76212 = (a2_76212 + 0.55))) {
(void)({ const Value t179845 = p2_76211; ({ const Value t179846[] = {Value(a2_76212), Value((0.12 + (num(call(R6_76203, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f12342(TX(12286), TX(12287), late3_76206), Value(0.0)}; invoke(t179845, NM(171), SITE(114036), t179846, uint32_t(5)); }); });
} }
(void)({ const Value t179847 = p2_76211; ({ const Value t179848[] = {Value(0.0), Value(0.0), Value(L5_76205), Value(0.2), f12342(TX(12288), TX(12289), late3_76206), Value(0.0)}; invoke(t179847, NM(61), SITE(114037), t179848, uint32_t(6)); }); });
for (Walk t179849(listed({listed({Value(0.5), TX(12290), TX(12291)}), listed({Value(1.35), TX(1944), TX(2)}), listed({Value(2.2), TX(4906), TX(12292)})})); t179849.next();) { const Value t179850 = listOf(t179849.now()); Value a2_76213 = element(t179850, 0.0); Value c2_76214 = element(t179850, 1.0); Value t_76215 = element(t179850, 2.0);
(void)({ const Value t179851 = p2_76211; ({ const Value t179852[] = {a2_76213, Value(0.18), Value(function(w12344, "", 1, {c2_76214, t_76215, Value(late3_76206)}, 2))}; invoke(t179851, NM(638), SITE(114038), t179852, uint32_t(3)); }); });
}
(void)({ const Value t179853 = p2_76211; ({ const Value t179854[] = {Value((L5_76205 * 0.56)), Value(0.2), Value(function(w12345, "", 1, {Value(late3_76206)}, 2))}; invoke(t179853, NM(638), SITE(114039), t179854, uint32_t(3)); }); });
(void)({ const Value t179855 = p2_76211; ({ const Value t179856[] = {Value((L5_76205 - 0.75)), Value(0.2), Value(function(w12346, "", 1, {}, 2))}; invoke(t179855, NM(638), SITE(114040), t179856, uint32_t(3)); }); });
{ double a2_76219 = 0.0;
for (; (a2_76219 < L5_76205); (void)(a2_76219 = (a2_76219 + 0.28))) {
{
Value c2_76220 = ({ Value t179858 = listed({TX(12290), TX(4979), TX(4906)}); element(t179858, Jmod(Jround((a2_76219 / 0.28)), 3.0)); });
(void)({ const Value t179859 = p2_76211; ({ const Value t179860[] = {listed({listed({Value(a2_76219), Value((1.52 + (0.05 * std::sin((a2_76219 * 2.0)))))}), listed({Value((a2_76219 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_76219 * 2.0)))))}), listed({Value((a2_76219 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_76219 * 2.0)))))})}), f12342(c2_76220, TX(12293), late3_76206), Value(0.0)}; invoke(t179859, NM(124), SITE(114041), t179860, uint32_t(3)); }); });
}
} }
return undefined;
}
// climber 79203
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76309 = c[0]; Value x02_76310 = c[1]; Value k_76311 = c[2]; 
Value leaf4_76313 = Value(array()); double n3_76314 = (less(k_76311, Value(1.0), 0) ? 11.0 : 15.0); double top3_76315 = (0.93 + (0.06 * num(f12375(199.0, s2_76309))));
{ double i_76317 = 0.0;
for (; (i_76317 < n3_76314); (i_76317 = (i_76317 + 1.0))) {
{
double u_76318 = (({ double t180051 = i_76317; (t180051 + (0.6 * num(f12375(i_76317, s2_76309)))); }) / n3_76314); double y_76319 = (0.03 + ((top3_76315 * 0.97) * u_76318));
if (((u_76318 < 0.5) && less(f12375((20.0 + i_76317), s2_76309), Value(0.3), 0))) {
continue;
}
double w_76320 = ({ Value t180053 = ({ const Value t180052[] = {Value(0.03), Value(0.068), Value(Jmin(1.0, (u_76318 * 1.5)))}; call(G.mix3_265, undefined, t180052, uint32_t(3)); }); (num(t180053) * (0.7 + (0.6 * num(f12375((40.0 + i_76317), s2_76309))))); });
(void)({ const Value t180054 = leaf4_76313; ({ const Value t180055[] = {({ const Value t180056[] = {Value(({ double t180057 = (num(s2_76309) * 23.0); (t180057 + i_76317); })), add(x02_76310, Value((((num(f12375((60.0 + i_76317), s2_76309)) - 0.5) * 0.07) * (0.5 + u_76318)))), Value(y_76319), Value(w_76320), Value(((0.034 + (0.014 * num(f12375((80.0 + i_76317), s2_76309)))) / num(k_76311))), Value((less(k_76311, Value(1.0), 0) ? 9.0 : 11.0)), Value(0.5)}; call(G.tuft_2534, undefined, t180056, uint32_t(7)); })}; invoke(t180054, NM(2), SITE(114126), t180055, uint32_t(1)); }); });
if (((u_76318 > 0.45) && ({ Value t180058 = f12375((100.0 + i_76317), s2_76309); less(t180058, Value((0.65 * num(k_76311))), 0); }))) {
{
double d_76321 = (less(f12375((120.0 + i_76317), s2_76309), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t180059 = leaf4_76313; ({ const Value t180060[] = {({ const Value t180061[] = {Value(({ double t180062 = (num(s2_76309) * 41.0); (t180062 + i_76317); })), add(x02_76310, Value((d_76321 * (0.055 + (0.05 * num(f12375((140.0 + i_76317), s2_76309))))))), Value(((y_76319 - 0.03) - (0.02 * num(f12375((160.0 + i_76317), s2_76309))))), Value(0.03), Value(0.042), Value(9.0), Value(0.5)}; call(G.tuft_2534, undefined, t180061, uint32_t(7)); })}; invoke(t180059, NM(2), SITE(114127), t180060, uint32_t(1)); }); });
}
}
}
} }
return ({ Arr* t180063 = array(2); t180063->push(({ const Value t180064[] = {x02_76310, Value(0.0), x02_76310, Value(0.99), Value(0.004), Value(0.003)}; call(G.pole_2535, undefined, t180064, uint32_t(6)); })); spread(t180063, leaf4_76313); Value{t180063}; });
}
// function 80742
Value w12455(const Call& c) { Globals& G = *now_; (void)c;      
Value i_76810 = ({ const Value t180942 = G.SE_2570; ({ const Value t180943[] = {Value(G.NOON_2600)}; invoke(t180942, NM(229), SITE(114686), t180943, uint32_t(1)); }); }); double j_76811 = (num(i_76810) * 3.0);
return listed({element(G.LUX_2576, (j_76811 + 1.0)), element(G.LUX_2576, (j_76811 + 2.0)), ({ Value t180944 = G.SUN_2575; element(t180944, ((num(i_76810) * 12.0) + 1.0)); }), ({ Value t180945 = G.SUN_2575; element(t180945, ((num(i_76810) * 12.0) + 2.0)); })});
}
// kept8 81260
Value w12482(const Call& c) { (void)c;     Value K2_76882 = c[0]; Value key7_76883 = c[1]; Value x_76884 = c[2]; Value y_76885 = c[3]; Value m3_76886 = c[4]; Value box11_76887 = c[5]; Value paint4_76888 = c[6]; Value mk_76889 = c[7]; 
return (truthy(get(K2_76882, NM(400), SITE(114773))) ? ({ const Value t181106 = K2_76882; ({ const Value t181107[] = {key7_76883, x_76884, y_76885, m3_76886, box11_76887, paint4_76888, mk_76889}; invoke(t181106, NM(400), SITE(114772), t181107, uint32_t(7)); }); }) : ({ const Value t181108[] = {K2_76882, ({ const Value t181109[] = {K2_76882}; call(mk_76889, undefined, t181109, uint32_t(1)); })}; call(paint4_76888, undefined, t181108, uint32_t(2)); }));
}
// gorgeAt 81667
Value w12497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76995 = c[0]; Value z_76996 = c[1]; Value side8_76997 = c[2]; 
double id_76998 = double(i32(num(get(b_76995, NM(103), SITE(114970)))) | i32(0.0)); double half6_76999 = ({ double t181389 = (num(get(b_76995, NM(85), SITE(114971))) / 2.0); (t181389 + ((num(z_76996) - 60.0) * 0.06)); }); double sg_77000 = (less(side8_76997, Value(0.0), 1) ? 20.0 : 0.0); Value zz_77001 = (less(side8_76997, Value(0.0), 1) ? Value((num(z_76996) - 13.0)) : z_76996); Value far8_77002 = ({ const Value t181390[] = {zz_77001, Value(35.0), Value(54.0)}; call(G.ease_267, undefined, t181390, uint32_t(3)); }); double lz_77003 = std::log(Jmax(20.0, num(zz_77001))); Value l_77004 = listed({({ const Value t181391 = self; ({ const Value t181392[] = {b_76995, z_76996, side8_76997}; invoke(t181391, NM(245), SITE(114972), t181392, uint32_t(3)); }); })});
for (Walk t181393(listed({Value(0.0), Value(10.0)})); t181393.next();) { Value e_77005 = t181393.now();
{

(void)({ const Value t181394 = l_77004; ({ const Value t181395[] = {Value(({ double t181404 = (half6_76999 * (1.0 + (num(far8_77002) * ({ double t181400 = ({ double t181398 = (0.14 + (0.3 * num(({ const Value t181396[] = {z_76996, Value(60.0), Value(300.0)}; call(G.ease_267, undefined, t181396, uint32_t(3)); })))); (t181398 + (0.34 * num(({ const Value t181397[] = {Value(id_76998), f12498(0.0, sg_77000, e_77005), Value((lz_77003 * 2.6))}; call(G.noise_269, undefined, t181397, uint32_t(3)); })))); }); (t181400 + (0.24 * num(({ const Value t181399[] = {Value(id_76998), f12498(1.0, sg_77000, e_77005), Value((lz_77003 * 6.5))}; call(G.noise_269, undefined, t181399, uint32_t(3)); })))); })))); (t181404 + ({ Value t181403 = ({ const Value t181401[] = {zz_77001, Value(38.0), Value(45.0)}; call(G.ease_267, undefined, t181401, uint32_t(3)); }); (num(t181403) * (2.5 + (5.0 * num(({ const Value t181402[] = {Value(id_76998), f12498(9.0, sg_77000, e_77005), Value((num(zz_77001) / 13.0))}; call(G.noise_269, undefined, t181402, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t181405[] = {Value(id_76998), f12498(4.0, sg_77000, e_77005), Value((lz_77003 * 3.4))}; call(G.noise_269, undefined, t181405, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t181406[] = {Value(id_76998), f12498(5.0, sg_77000, e_77005), Value((lz_77003 * 4.2))}; call(G.noise_269, undefined, t181406, uint32_t(3)); })))))}; invoke(t181394, NM(2), SITE(114973), t181395, uint32_t(3)); }); });
}
}
for (Walk t181407(listed({Value(0.0), Value(10.0)})); t181407.next();) { Value e_77008 = t181407.now();
{
(void)({ const Value t181408 = l_77004; ({ const Value t181409[] = {Value(({ double t181412 = (0.4 * num(({ const Value t181410[] = {Value(id_76998), add(Value((1742.0 + sg_77000)), e_77008), Value((num(zz_77001) / 70.0))}; call(G.noise_269, undefined, t181410, uint32_t(3)); }))); (t181412 + (((less(({ const Value t181411[] = {Value(id_76998), add(Value((1744.0 + sg_77000)), e_77008)}; call(G.hash_268, undefined, t181411, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_77001)) / 62.0)); }))}; invoke(t181408, NM(2), SITE(114974), t181409, uint32_t(1)); }); });
{ double q2_77009 = 0.0;
for (; (q2_77009 < 6.0); (q2_77009 = (q2_77009 + 1.0))) {
(void)({ const Value t181414 = l_77004; ({ const Value t181415[] = {({ const Value t181416[] = {({ const Value t181417[] = {Value(id_76998), ({ Value t181418 = add(Value((1743.0 + sg_77000)), e_77008); add(t181418, Value(double(i32(q2_77009) & i32(3.0)))); }), Value(({ double t181419 = (num(zz_77001) / 31.0); (t181419 + (q2_77009 * 9.7)); }))}; call(G.noise_269, undefined, t181417, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_267, undefined, t181416, uint32_t(3)); })}; invoke(t181414, NM(2), SITE(114975), t181415, uint32_t(1)); }); });
} }
}
}
return l_77004;
}
// woodbridge 87462
Value w12594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77636 = c[0]; Value i_77637 = c[1]; Value T6_77638 = c[2]; 
Value R6_77639 = ({ const Value t182790[] = {K2_77636}; call(G.river3_2717, undefined, t182790, uint32_t(1)); });
if (!truthy(R6_77639)) {
return undefined;
}
double z_77640 = 128.0;
if ((less(({ const Value t182791[] = {get(K2_77636, NM(515), SITE(115805)), Value((num(get(i_77637, NM(103), SITE(115806))) - 80.0))}; call(G.far3_1114, undefined, t182791, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t182792[] = {get(K2_77636, NM(515), SITE(115807)), add(get(i_77637, NM(103), SITE(115808)), Value(80.0))}; call(G.far3_1114, undefined, t182792, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_77641 = ({ Value t182793 = get(K2_77636, NM(116), SITE(115809)); (num(t182793) / num(add(Value(z_77640), get(K2_77636, NM(517), SITE(115810))))); }); Value P15_77642 = ({ const Value t182794[] = {K2_77636, ({ Obj* t182795 = object(4); copyInto(t182795, T6_77638); t182795->put(NM(481), ({ const Value t182796 = K2_77636; ({ const Value t182797[] = {get(i_77637, NM(103), SITE(115811)), Value(z_77640)}; invoke(t182796, NM(523), SITE(115812), t182797, uint32_t(2)); }); })); t182795->put(NM(8), ({ const Value t182798 = K2_77636; ({ const Value t182799[] = {get(R6_77639, NM(677), SITE(115813)), Value(z_77640)}; invoke(t182798, NM(524), SITE(115814), t182799, uint32_t(2)); }); })); t182795->put(NM(302), Value(m3_77641)); Value{t182795}; }), made(SHAPE(273), {Value((less(({ const Value t182800 = T6_77638; ({ const Value t182801[] = {Value(1.0)}; invoke(t182800, NM(61), SITE(115815), t182801, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t182794, uint32_t(3)); }); Value wood5_77643 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_77644 = 92.0;
Value st6_77645 = Value(array());
{ double e_77646 = 0.0;
for (; (e_77646 <= 16.0); (e_77646 = (e_77646 + 1.0))) {
{
double a2_77647 = ((-l_77644) + (((e_77646 * 2.0) * l_77644) / 16.0));
(void)({ const Value t182803 = st6_77645; ({ const Value t182804[] = {listed({listed({Value(a2_77647), Value((-1.0))}), listed({Value(a2_77647), Value(2.6)})}), listed({listed({Value((a2_77647 + 1.2)), Value((-1.0))}), listed({Value((a2_77647 + 1.2)), Value(2.6)})})}; invoke(t182803, NM(2), SITE(115816), t182804, uint32_t(2)); }); });
}
} }
(void)({ const Value t182805 = P15_77642; ({ const Value t182806[] = {st6_77645, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_77641)))}; invoke(t182805, NM(210), SITE(115817), t182806, uint32_t(3)); }); });
for (Walk t182807(listed({Value((-1.0)), Value(1.0)})); t182807.next();) { Value d_77648 = t182807.now();
{
(void)({ const Value t182808 = P15_77642; ({ const Value t182809[] = {listed({listed({Value((num(d_77648) * (l_77644 - 2.0))), Value((-1.0))}), listed({Value((num(d_77648) * (l_77644 - 2.0))), Value(2.4)}), listed({Value((num(d_77648) * (l_77644 + 22.0))), Value(1.6)}), listed({Value((num(d_77648) * (l_77644 + 30.0))), Value((-1.0))})}), G.STONE2_2720}; invoke(t182808, NM(487), SITE(115818), t182809, uint32_t(2)); }); });
(void)({ const Value t182810 = P15_77642; ({ const Value t182811[] = {Value((num(d_77648) * (l_77644 + 9.0))), Value(1.8), Value(12.0), TX(225), add(Value(2.0), d_77648)}; invoke(t182810, NM(500), SITE(115819), t182811, uint32_t(5)); }); });
(void)({ const Value t182812 = P15_77642; ({ const Value t182813[] = {Value((num(d_77648) * (l_77644 + 18.0))), Value(1.4), Value(9.0), TX(225), Value(4.0)}; invoke(t182812, NM(500), SITE(115820), t182813, uint32_t(5)); }); });
}
}
(void)({ const Value t182814 = P15_77642; ({ const Value t182815[] = {Value((-l_77644)), Value(2.5), Value((2.0 * l_77644)), Value(1.3), wood5_77643}; invoke(t182814, NM(488), SITE(115821), t182815, uint32_t(5)); }); });
(void)({ const Value t182816 = P15_77642; ({ const Value t182817[] = {Value((-l_77644)), Value(3.8), Value((2.0 * l_77644)), Value(1.5), ({ const Value t182818 = K2_77636; ({ const Value t182819[] = {({ const Value t182820 = K2_77636; ({ const Value t182821[] = {({ const Value t182822 = get(K2_77636, NM(207), SITE(115822)); ({ const Value t182823[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t182822, NM(193), SITE(115823), t182823, uint32_t(1)); }); }), G.WARM3_1031, Value((0.45 * num(({ const Value t182824 = get(K2_77636, NM(207), SITE(115824)); ({ const Value t182825[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t182824, NM(220), SITE(115825), t182825, uint32_t(4)); }); }))))}; invoke(t182820, NM(480), SITE(115826), t182821, uint32_t(3)); }); })}; invoke(t182818, NM(479), SITE(115827), t182819, uint32_t(1)); }); }), Value(false)}; invoke(t182816, NM(488), SITE(115828), t182817, uint32_t(6)); }); });
(void)({ const Value t182826 = P15_77642; ({ const Value t182827[] = {({ const Value t182828 = global(NM(122), SITE(115829)); ({ const Value t182829[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w12595, "", 2, {Value(l_77644)}, 2))}; invoke(t182828, NM(123), SITE(115830), t182829, uint32_t(2)); }); }), wood5_77643, Value(1.0)}; invoke(t182826, NM(210), SITE(115831), t182827, uint32_t(3)); }); });
(void)({ const Value t182830 = P15_77642; ({ const Value t182831[] = {listed({listed({Value(((-l_77644) - 1.0)), Value(5.1)}), listed({Value(((-l_77644) + 0.6)), Value(7.9)}), listed({Value((l_77644 - 0.6)), Value(7.9)}), listed({Value((l_77644 + 1.0)), Value(5.1)})}), ({ const Value t182832 = P15_77642; ({ const Value t182833[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182832, NM(491), SITE(115832), t182833, uint32_t(1)); }); })}; invoke(t182830, NM(487), SITE(115833), t182831, uint32_t(2)); }); });
if ((less(get(K2_77636, NM(559), SITE(115834)), Value(0.3), 0) && less(get(K2_77636, NM(294), SITE(115835)), Value(0.5), 0))) {
{ double e_77651 = 0.0;
for (; (e_77651 < 46.0); (e_77651 = (e_77651 + 1.0))) {
(void)({ const Value t182835 = P15_77642; ({ const Value t182836[] = {Value((((-l_77644) + 1.0) + (e_77651 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t182837 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t182837, double(i32(e_77651) & i32(1.0))); }), Value(false)}; invoke(t182835, NM(488), SITE(115836), t182836, uint32_t(6)); }); });
} }
}
(void)({ const Value t182838 = P15_77642; ({ const Value t182839[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t182838, NM(496), SITE(115837), t182839, uint32_t(5)); }); });
(void)({ const Value t182840 = P15_77642; ({ const Value t182841[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t182842 = P15_77642; ({ const Value t182843[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182842, NM(491), SITE(115838), t182843, uint32_t(1)); }); })}; invoke(t182840, NM(487), SITE(115839), t182841, uint32_t(2)); }); });
(void)({ const Value t182844 = P15_77642; ({ const Value t182845[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_77637, NM(516), SITE(115840))}; invoke(t182844, NM(495), SITE(115841), t182845, uint32_t(9)); }); });
(void)({ const Value t182846 = P15_77642; ({ const Value t182847[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t182846, NM(493), SITE(115842), t182847, uint32_t(3)); }); });
{ double e_77652 = 0.0;
for (; (e_77652 < 5.0); (e_77652 = (e_77652 + 1.0))) {
{
double a2_77653 = ({ double t182850 = ((-70.0) + (e_77652 * 8.0)); (t182850 + (2.0 * std::sin(({ double t182849 = (num(get(K2_77636, NM(507), SITE(115843))) * 0.2); (t182849 + e_77652); })))); });
(void)({ const Value t182851 = P15_77642; ({ const Value t182852[] = {listed({listed({Value(a2_77653), Value(0.0)}), listed({Value((a2_77653 + 0.3)), Value(0.5)}), listed({Value((a2_77653 + 1.0)), Value(0.45)}), listed({Value((a2_77653 + 1.1)), Value(1.1)}), listed({Value((a2_77653 + 1.4)), Value(0.9)}), listed({Value((a2_77653 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t182851, NM(487), SITE(115844), t182852, uint32_t(3)); }); });
}
} }
(void)({ const Value t182853[] = {K2_77636, P15_77642, Value((-l_77644)), Value(l_77644), Value(3.0)}; call(G.mirror3_1042, undefined, t182853, uint32_t(5)); });
return undefined;
}
// cliffabbey 87932
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77943 = c[0]; Value i_77944 = c[1]; Value T6_77945 = c[2]; 
Value g_77946 = ({ const Value t183670 = K2_77943; ({ const Value t183671[] = {Value(0.55), get(T6_77945, NM(302), SITE(116360))}; invoke(t183670, NM(34), SITE(116361), t183671, uint32_t(2)); }); }); Value P15_77947 = f419(K2_77943, T6_77945, made(SHAPE(1560), {g_77946, Value((less(({ const Value t183672 = T6_77945; ({ const Value t183673[] = {Value(1.0)}; invoke(t183672, NM(61), SITE(116362), t183673, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_77948 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_77951 = 0.0;
for (; (e_77951 <= 30.0); (e_77951 = (e_77951 + 1.0))) {
{
double u_77952 = (e_77951 / 30.0);
(void)({ const Value t183675 = l_77948; ({ const Value t183676[] = {listed({Value((((-140.0) + (280.0 * u_77952)) + (5.0 * (num(({ const Value t183677[] = {get(i_77944, NM(516), SITE(116363)), Value(e_77951), Value(5.0)}; call(G.hash_268, undefined, t183677, uint32_t(3)); })) - 0.5)))), Value(({ double t183680 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_77952))))) + (30.0 * num(({ const Value t183678[] = {get(i_77944, NM(516), SITE(116364)), Value(4.0), Value((u_77952 * 6.0))}; call(G.noise_269, undefined, t183678, uint32_t(3)); })))); (t183680 + (13.0 * (num(({ const Value t183679[] = {get(i_77944, NM(516), SITE(116365)), Value(e_77951)}; call(G.hash_268, undefined, t183679, uint32_t(2)); })) - 0.5))); }))})}; invoke(t183675, NM(2), SITE(116366), t183676, uint32_t(1)); }); });
}
} }
(void)({ const Value t183681 = l_77948; ({ const Value t183682[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t183681, NM(2), SITE(116367), t183682, uint32_t(1)); }); });
(void)({ const Value t183683 = P15_77947; ({ const Value t183684[] = {l_77948, ({ const Value t183685 = K2_77943; ({ const Value t183686[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t183685, NM(512), SITE(116368), t183686, uint32_t(2)); }); })}; invoke(t183683, NM(487), SITE(116369), t183684, uint32_t(2)); }); });
if (less(get(K2_77943, NM(559), SITE(116370)), Value(0.3), 1)) {
(void)({ const Value t183687[] = {K2_77943, P15_77947, ({ const Value t183688 = l_77948; ({ const Value t183689[] = {Value(2.0), Value((-2.0))}; invoke(t183688, NM(74), SITE(116371), t183689, uint32_t(2)); }); }), Value(function(w12628, "", 1, {i_77944, K2_77943}, 2))}; call(G.cap_1296, undefined, t183687, uint32_t(4)); });
}
Value v_77949 = Value(array());
{ double e_77954 = 0.0;
for (; (e_77954 < 16.0); (e_77954 = (e_77954 + 1.0))) {
{
double a2_77955 = ({ double t183692 = ((-110.0) + (e_77954 * 15.0)); (t183692 + (8.0 * num(({ const Value t183691[] = {get(i_77944, NM(516), SITE(116372)), Value(e_77954), Value(6.0)}; call(G.hash_268, undefined, t183691, uint32_t(3)); })))); }); double j_77956 = (Jround((((a2_77955 + 140.0) / 280.0) * 30.0)) + 1.0); double b_77957 = ({ double t183694 = (num(element(element(l_77948, j_77956), 1.0)) - 8.0); Jmin(t183694, (66.0 + (80.0 * num(({ const Value t183693[] = {get(i_77944, NM(516), SITE(116373)), Value(e_77954), Value(2.0)}; call(G.hash_268, undefined, t183693, uint32_t(3)); }))))); }); double d_77958 = (14.0 + (18.0 * num(({ const Value t183695[] = {get(i_77944, NM(516), SITE(116374)), Value(e_77954), Value(7.0)}; call(G.hash_268, undefined, t183695, uint32_t(3)); }))));
if ((((a2_77955 < (-58.0)) || (a2_77955 > 60.0)) || ((b_77957 - d_77958) > 78.0))) {
(void)({ const Value t183696 = v_77949; ({ const Value t183697[] = {listed({listed({Value(a2_77955), Value(b_77957)}), listed({Value((a2_77955 + 1.5)), Value((b_77957 - (d_77958 * 0.5)))}), listed({Value(((a2_77955 + (6.0 * num(({ const Value t183698[] = {get(i_77944, NM(516), SITE(116375)), Value(e_77954), Value(8.0)}; call(G.hash_268, undefined, t183698, uint32_t(3)); })))) - 1.0)), Value((b_77957 - d_77958))})})}; invoke(t183696, NM(2), SITE(116376), t183697, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183699 = P15_77947; ({ const Value t183700[] = {v_77949, ({ const Value t183701 = K2_77943; ({ const Value t183702[] = {G.BLACK3_1032, Value(0.28)}; invoke(t183701, NM(479), SITE(116377), t183702, uint32_t(2)); }); }), Value(0.8)}; invoke(t183699, NM(210), SITE(116378), t183700, uint32_t(3)); }); });
Value w_77950 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t183703 = P15_77947; ({ const Value t183704[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_77950}; invoke(t183703, NM(488), SITE(116379), t183704, uint32_t(5)); }); });
(void)({ const Value t183705 = P15_77947; ({ const Value t183706[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_77944, NM(516), SITE(116380))}; invoke(t183705, NM(495), SITE(116381), t183706, uint32_t(9)); }); });
(void)({ const Value t183707 = P15_77947; ({ const Value t183708[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t183709 = P15_77947; ({ const Value t183710[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t183709, NM(491), SITE(116382), t183710, uint32_t(1)); }); })}; invoke(t183707, NM(487), SITE(116383), t183708, uint32_t(2)); }); });
(void)({ const Value t183711[] = {P15_77947, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_77944, NM(516), SITE(116384)), Value(1.0), w_77950}; call(G.bell3_2730, undefined, t183711, uint32_t(8)); });
(void)({ const Value t183712 = P15_77947; ({ const Value t183713[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t183712, NM(487), SITE(116385), t183713, uint32_t(2)); }); });
(void)({ const Value t183714 = P15_77947; ({ const Value t183715[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t183714, NM(210), SITE(116386), t183715, uint32_t(3)); }); });
(void)({ const Value t183716 = P15_77947; ({ const Value t183717[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t183716, NM(493), SITE(116387), t183717, uint32_t(3)); }); });
{ double e_77959 = 0.0;
for (; (e_77959 < 14.0); (e_77959 = (e_77959 + 1.0))) {
(void)({ const Value t183719 = P15_77947; ({ const Value t183720[] = {Value(((-136.0) + (e_77959 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t183721 = T6_77945; ({ const Value t183722[] = {Value(8.0), Value(e_77959)}; invoke(t183721, NM(61), SITE(116388), t183722, uint32_t(2)); }); }))))), TX(499), Value(e_77959)}; invoke(t183719, NM(500), SITE(116389), t183720, uint32_t(5)); }); });
} }
return undefined;
}
// function 88088
Value w12657(const Call& c) { (void)c;     Value a2_78086 = c[0]; Value b_78087 = c[1]; 
return Value(({ Value t184023 = element(b_78087, 0.0); (num(t184023) - num(element(a2_78086, 0.0))); }));
}
// function 88107
Value w12659(const Call& c) { (void)c;     Value a2_78099 = c[0]; 
return listed({listed({a2_78099, Value((-2.9))}), listed({add(a2_78099, Value(0.04)), Value((-1.75))})});
}
// foot3 88221
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78116 = c[0]; Value i_78117 = c[1]; 
double z_78118 = 66.0; Value sd_78119 = get(i_78117, NM(516), SITE(116629)); Value P15_78120 = ({ const Value t184084[] = {K2_78116, get(i_78117, NM(103), SITE(116630)), Value(z_78118), sd_78119}; call(G.at7_2741, undefined, t184084, uint32_t(4)); });
if (truthy(({ const Value t184085[] = {K2_78116}; call(G.snowy_2742, undefined, t184085, uint32_t(1)); }))) {
{
(void)({ const Value t184086 = P15_78120; ({ const Value t184087[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t184086, NM(488), SITE(116631), t184087, uint32_t(5)); }); });
(void)({ const Value t184088 = P15_78120; ({ const Value t184089[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t184090 = P15_78120; ({ const Value t184091[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t184090, NM(491), SITE(116632), t184091, uint32_t(1)); }); })}; invoke(t184088, NM(487), SITE(116633), t184089, uint32_t(2)); }); });
(void)({ const Value t184092 = P15_78120; ({ const Value t184093[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t184094 = K2_78116; ({ const Value t184095[] = {({ const Value t184096 = K2_78116; ({ const Value t184097[] = {({ const Value t184098 = get(K2_78116, NM(207), SITE(116634)); ({ const Value t184099[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t184098, NM(193), SITE(116635), t184099, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t184100 = get(K2_78116, NM(207), SITE(116636)); ({ const Value t184101[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184100, NM(220), SITE(116637), t184101, uint32_t(4)); }); }))))}; invoke(t184096, NM(480), SITE(116638), t184097, uint32_t(3)); }); })}; invoke(t184094, NM(479), SITE(116639), t184095, uint32_t(1)); }); })}; invoke(t184092, NM(488), SITE(116640), t184093, uint32_t(5)); }); });
(void)({ const Value t184102 = P15_78120; ({ const Value t184103[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED10_2736}; invoke(t184102, NM(488), SITE(116641), t184103, uint32_t(5)); }); });
(void)({ const Value t184104 = P15_78120; ({ const Value t184105[] = {TX(12335), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t184104, NM(39), SITE(116642), t184105, uint32_t(4)); }); });
(void)({ const Value t184106 = P15_78120; ({ const Value t184107[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t184106, NM(487), SITE(116643), t184107, uint32_t(2)); }); });
(void)({ const Value t184108 = P15_78120; ({ const Value t184109[] = {({ Arr* t184110 = array(2); t184110->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t184110, ({ const Value t184111 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t184112[] = {Value(function(w12668, "", 1, {}, 2))}; invoke(t184111, NM(16), SITE(116644), t184112, uint32_t(1)); }); })); Value{t184110}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t184108, NM(210), SITE(116645), t184109, uint32_t(3)); }); });
if (truthy(({ const Value t184114 = ({ const Value t184113[] = {K2_78116}; call(G.out3_2743, undefined, t184113, uint32_t(1)); }); !truthy(t184114) ? t184114 : Value(less(get(get(K2_78116, NM(207), SITE(116646)), NM(577), SITE(116647)), Value((-3.0)), 1)); }))) {
{
{ double e_78125 = 0.0;
for (; (e_78125 < 6.0); (e_78125 = (e_78125 + 1.0))) {
{
double u_78126 = Jmod(({ double t184118 = ((num(get(K2_78116, NM(507), SITE(116648))) * 0.6) / 26.0); (t184118 + (({ double t184117 = e_78125; (t184117 + (0.7 * num(({ const Value t184116[] = {sd_78119, Value(e_78125), Value(41.0)}; call(G.hash_268, undefined, t184116, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_78127 = ((-20.0) + (26.0 * u_78126)); double y_78128 = (0.5 + (2.1 * u_78126)); double w_78129 = (1.1 * num(get(P15_78120, NM(302), SITE(116649))));
(void)({ const Value t184119[] = {K2_78116, ({ const Value t184120 = P15_78120; ({ const Value t184121[] = {Value(x_78127)}; invoke(t184120, NM(481), SITE(116650), t184121, uint32_t(1)); }); }), ({ const Value t184122 = P15_78120; ({ const Value t184123[] = {Value(y_78128)}; invoke(t184122, NM(485), SITE(116651), t184123, uint32_t(1)); }); }), Value(w_78129), Value(0.0), ({ const Value t184124 = K2_78116; ({ const Value t184125[] = {({ const Value t184126 = get(K2_78116, NM(207), SITE(116652)); ({ const Value t184127[] = {({ const Value t184128[] = {({ Value t184129 = G.SUITS2_2739; element(t184129, Jmod(num(add(Value((e_78125 * 2.0)), sd_78119)), 9.0)); })}; call(G.hex6_2757, undefined, t184128, uint32_t(1)); })}; invoke(t184126, NM(193), SITE(116653), t184127, uint32_t(1)); }); })}; invoke(t184124, NM(479), SITE(116654), t184125, uint32_t(1)); }); })}; call(G.rider3_2756, undefined, t184119, uint32_t(6)); });
}
} }
Value g_78124 = ({ const Value t184130[] = {K2_78116, Value(9.0), Value(0.8), Value((num(f12667(1.0, sd_78119)) * 2.0))}; call(G.toFro_1038, undefined, t184130, uint32_t(4)); });
{ double e_78130 = 0.0;
for (; (e_78130 < 6.0); (e_78130 = (e_78130 + 1.0))) {
{
double x_78131 = ({ Value t184133 = add(Value(20.0), get(g_78124, NM(7), SITE(116655))); (num(t184133) - (({ Value t184132 = get(g_78124, NM(370), SITE(116656)); (num(t184132) * e_78130); }) * 1.9)); });
(void)({ const Value t184134[] = {K2_78116, ({ const Value t184135 = P15_78120; ({ const Value t184136[] = {Value(x_78131)}; invoke(t184135, NM(481), SITE(116657), t184136, uint32_t(1)); }); }), ({ const Value t184137 = P15_78120; ({ const Value t184138[] = {Value((-0.3))}; invoke(t184137, NM(485), SITE(116658), t184138, uint32_t(1)); }); }), Value(({ double t184139 = (truthy(e_78130) ? 1.12 : 1.76); (t184139 * num(get(P15_78120, NM(302), SITE(116659)))); })), Value((0.5 * std::sin(({ double t184140 = (num(get(K2_78116, NM(507), SITE(116660))) * 1.4); (t184140 + e_78130); })))), ({ const Value t184141 = K2_78116; ({ const Value t184142[] = {({ const Value t184143 = get(K2_78116, NM(207), SITE(116661)); ({ const Value t184144[] = {(truthy(e_78130) ? ({ const Value t184145[] = {({ Value t184146 = G.SUITS2_2739; element(t184146, Jmod(num(add(Value(e_78130), sd_78119)), 9.0)); })}; call(G.hex6_2757, undefined, t184145, uint32_t(1)); }) : G.RED10_2736)}; invoke(t184143, NM(193), SITE(116662), t184144, uint32_t(1)); }); })}; invoke(t184141, NM(479), SITE(116663), t184142, uint32_t(1)); }); })}; call(G.rider3_2756, undefined, t184134, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t184147 = P15_78120; ({ const Value t184148[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t184147, NM(496), SITE(116664), t184148, uint32_t(5)); }); });
(void)({ const Value t184149 = P15_78120; ({ const Value t184150[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t184149, NM(489), SITE(116665), t184150, uint32_t(6)); }); });
(void)({ const Value t184151 = P15_78120; ({ const Value t184152[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t184151, NM(349), SITE(116666), t184152, uint32_t(4)); }); });
if ((less(get(get(K2_78116, NM(504), SITE(116667)), NM(608), SITE(116668)), Value((-1.5)), 0) && (less(get(get(K2_78116, NM(207), SITE(116669)), NM(65), SITE(116670)), Value(0.2), 1) || less(f12667(2.0, sd_78119), Value(0.4), 0)))) {
{ double e_78132 = 0.0;
for (; (e_78132 < 16.0); (e_78132 = (e_78132 + 1.0))) {
{
Value u_78133 = ({ Value t184154 = get(K2_78116, NM(507), SITE(116671)); f379(t184154, 0.32, e_78132, Value(16.0), sd_78119); });
(void)({ Value t184163 = get(K2_78116, NM(186), SITE(116672)); Value t184164 = ({ const Value t184155 = P15_78120; ({ const Value t184156[] = {Value((37.0 - (13.0 * num(u_78133))))}; invoke(t184155, NM(481), SITE(116673), t184156, uint32_t(1)); }); }); Value t184165 = ({ const Value t184157 = P15_78120; ({ const Value t184158[] = {Value(({ double t184159 = (2.6 + (5.2 * num(u_78133))); (t184159 - ((5.4 * num(u_78133)) * num(u_78133))); }))}; invoke(t184157, NM(485), SITE(116674), t184158, uint32_t(1)); }); }); double t184166 = ({ double t184160 = (0.5 + (2.6 * num(u_78133))); (t184160 * num(get(P15_78120, NM(302), SITE(116675)))); }); Value t184167 = ({ const Value t184161 = K2_78116; ({ const Value t184162[] = {get(get(K2_78116, NM(207), SITE(116676)), NM(506), SITE(116677)), G.WHITE3_1030, Value(0.5)}; invoke(t184161, NM(480), SITE(116678), t184162, uint32_t(3)); }); }); double t184168 = (0.3 * (1.0 - num(u_78133))); f417(t184163, t184164, t184165, t184166, t184167, Value(t184168), Value(e_78132)); });
}
} }
}
for (Walk t184169(listed({Value(27.0), Value(31.6)})); t184169.next();) { Value a2_78134 = t184169.now();
{
(void)({ const Value t184170 = P15_78120; ({ const Value t184171[] = {listed({listed({listed({a2_78134, Value(0.9)}), listed({add(a2_78134, Value(3.6)), Value(0.9)})}), listed({listed({a2_78134, Value(0.0)}), listed({a2_78134, Value(0.9)})}), listed({listed({add(a2_78134, Value(3.6)), Value(0.0)}), listed({add(a2_78134, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t184170, NM(210), SITE(116679), t184171, uint32_t(3)); }); });
(void)({ const Value t184172 = P15_78120; ({ const Value t184173[] = {({ const Value t184174 = global(NM(122), SITE(116680)); ({ const Value t184175[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w12669, "", 2, {a2_78134}, 2))}; invoke(t184174, NM(123), SITE(116681), t184175, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t184172, NM(210), SITE(116682), t184173, uint32_t(3)); }); });
(void)({ const Value t184176 = P15_78120; ({ const Value t184177[] = {({ const Value t184178 = global(NM(122), SITE(116683)); ({ const Value t184179[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w12670, "", 2, {a2_78134}, 2))}; invoke(t184178, NM(123), SITE(116684), t184179, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t184176, NM(210), SITE(116685), t184177, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t184180 = P15_78120; ({ const Value t184181[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t184180, NM(488), SITE(116686), t184181, uint32_t(5)); }); });
(void)({ const Value t184182 = P15_78120; ({ const Value t184183[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t184184 = P15_78120; ({ const Value t184185[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t184184, NM(491), SITE(116687), t184185, uint32_t(1)); }); })}; invoke(t184182, NM(487), SITE(116688), t184183, uint32_t(2)); }); });
(void)({ const Value t184186 = P15_78120; ({ const Value t184187[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t184188 = K2_78116; ({ const Value t184189[] = {({ const Value t184190 = K2_78116; ({ const Value t184191[] = {({ const Value t184192 = get(K2_78116, NM(207), SITE(116689)); ({ const Value t184193[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t184192, NM(193), SITE(116690), t184193, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t184194 = get(K2_78116, NM(207), SITE(116691)); ({ const Value t184195[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184194, NM(220), SITE(116692), t184195, uint32_t(4)); }); }))))}; invoke(t184190, NM(480), SITE(116693), t184191, uint32_t(3)); }); })}; invoke(t184188, NM(479), SITE(116694), t184189, uint32_t(1)); }); })}; invoke(t184186, NM(488), SITE(116695), t184187, uint32_t(5)); }); });
(void)({ const Value t184196 = P15_78120; ({ const Value t184197[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t184196, NM(488), SITE(116696), t184197, uint32_t(5)); }); });
(void)({ const Value t184198 = P15_78120; ({ const Value t184199[] = {TX(12336), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t184198, NM(39), SITE(116697), t184199, uint32_t(4)); }); });
(void)({ const Value t184200 = P15_78120; ({ const Value t184201[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t184200, NM(487), SITE(116698), t184201, uint32_t(2)); }); });
(void)({ const Value t184202 = P15_78120; ({ const Value t184203[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_78120, NM(190), SITE(116699)), Value(1.0)}; invoke(t184202, NM(210), SITE(116700), t184203, uint32_t(3)); }); });
(void)({ const Value t184204 = P15_78120; ({ const Value t184205[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t184204, NM(210), SITE(116701), t184205, uint32_t(3)); }); });
for (Walk t184206(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t184206.next();) { const Value t184207 = listOf(t184206.now()); Value b_78139 = element(t184207, 0.0); Value d_78140 = element(t184207, 1.0);
(void)({ const Value t184208 = P15_78120; ({ const Value t184209[] = {listed({listed({Value(14.0), b_78139}), listed({Value(14.0), add(b_78139, Value(0.36))}), listed({Value((14.0 + (num(d_78140) * 1.5))), add(b_78139, Value(0.36))}), listed({Value((14.0 + (num(d_78140) * 1.8))), add(b_78139, Value(0.18))}), listed({Value((14.0 + (num(d_78140) * 1.5))), b_78139})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t184208, NM(487), SITE(116702), t184209, uint32_t(2)); }); });
}
if (truthy(({ const Value t184210[] = {K2_78116}; call(G.out3_2743, undefined, t184210, uint32_t(1)); }))) {
{ double e_78141 = 0.0;
for (; (e_78141 < 8.0); (e_78141 = (e_78141 + 1.0))) {
{
Value v_78142 = ({ const Value t184212[] = {K2_78116, Value(13.0), Value(1.25), Value((num(f12667((e_78141 + 30.0), sd_78119)) * 2.0))}; call(G.toFro_1038, undefined, t184212, uint32_t(4)); }); Value x_78143 = ({ double t184213 = ((-16.0) + (e_78141 * 6.0)); add(Value(t184213), (truthy(Jmod(e_78141, 3.0)) ? get(v_78142, NM(7), SITE(116703)) : Value(0.0))); });
(void)({ const Value t184214 = K2_78116; ({ const Value t184215[] = {add(get(i_78117, NM(103), SITE(116704)), x_78143), Value((z_78118 - 1.0)), ({ Obj* t184216 = object(6); copyInto(t184216, ({ const Value t184217 = K2_78116; ({ const Value t184218[] = {Value(double(i32(num(add(sd_78119, Value((e_78141 * 3.0))))) & i32(4095.0)))}; invoke(t184217, NM(578), SITE(116705), t184218, uint32_t(1)); }); })); t184216->put(NM(370), get(v_78142, NM(370), SITE(116706))); t184216->put(NM(784), (truthy(Jmod(e_78141, 3.0)) ? Value(((num(get(v_78142, NM(762), SITE(116707))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t184216->put(NM(84), ((Jmod(e_78141, 3.0) == 1.0) ? TX(1074) : ({ 0.0; undefined; }))); t184216->put(NM(790), (truthy(double(i32(e_78141) & i32(1.0))) ? ({ Value t184219 = G.SUITS2_2739; element(t184219, Jmod(e_78141, 9.0)); }) : ({ 0.0; undefined; }))); t184216->put(NM(297), Value(((Jmod(e_78141, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t184216}; })}; invoke(t184214, NM(579), SITE(116708), t184215, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// function 89037
Value w12767(const Call& c) { (void)c;     Value e_78515 = c[0]; 
return Value(less(get(e_78515, NM(559), SITE(117153)), Value(0.5), 1));
}
// washing 89164
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78592 = c[0]; Value q2_78593 = c[1]; Value T6_78594 = c[2]; 
Value P15_78595 = f419(K2_78592, T6_78594, undefined); Value w_78596 = ({ const Value t185032[] = {Value((num(({ const Value t185033 = get(get(K2_78592, NM(504), SITE(117224)), NM(541), SITE(117225)); truthy(t185033) ? t185033 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t185032, uint32_t(3)); });
(void)({ const Value t185034 = P15_78595; ({ const Value t185035[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t185034, NM(210), SITE(117226), t185035, uint32_t(3)); }); });
(void)({ const Value t185036 = P15_78595; ({ const Value t185037[] = {listed({({ const Value t185038 = global(NM(122), SITE(117227)); ({ const Value t185039[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w12785, "", 2, {}, 2))}; invoke(t185038, NM(123), SITE(117228), t185039, uint32_t(2)); }); })}), get(P15_78595, NM(190), SITE(117229)), Value(0.8)}; invoke(t185036, NM(210), SITE(117230), t185037, uint32_t(3)); }); });
if (truthy(({ const bool t185041 = (less(get(get(K2_78592, NM(504), SITE(117231)), NM(542), SITE(117232)), Value(0.1), 1) || less(get(get(K2_78592, NM(207), SITE(117233)), NM(577), SITE(117234)), Value(0.0), 0)); t185041 ? Value(t185041) : ({ const Value t185040[] = {K2_78592}; call(G.snowy3_2815, undefined, t185040, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_78599 = 0.0;
for (; (e_78599 < 7.0); (e_78599 = (e_78599 + 1.0))) {
{
double a2_78600 = ((-3.5) + (e_78599 * 1.02)); double b_78601 = (2.06 - (0.3 * std::sin((((e_78599 + 0.6) / 8.0) * M_PI)))); double s2_78602 = ({ double t185044 = ((0.12 * std::sin(({ double t185043 = (num(get(K2_78592, NM(507), SITE(117235))) * 2.0); (t185043 + e_78599); }))) * num(w_78596)); (t185044 + (0.3 * num(w_78596))); });
(void)({ const Value t185045 = P15_78595; ({ const Value t185046[] = {listed({listed({Value(a2_78600), Value(b_78601)}), listed({Value((a2_78600 + 0.75)), Value(b_78601)}), listed({Value(((a2_78600 + 0.75) + s2_78602)), Value((b_78601 - 0.85))}), listed({Value((a2_78600 + s2_78602)), Value((b_78601 - 0.85))})}), ({ Value t185047 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t185047, double(i32((e_78599 * 3.0)) & i32(3.0))); })}; invoke(t185045, NM(487), SITE(117236), t185046, uint32_t(2)); }); });
}
} }
return undefined;
}
// firs 89554
Value w12829(const Call& c) { (void)c;     Value r4_78833 = c[0]; Value d_78834 = c[1]; Value H7_78835 = c[2]; 
return (less(H7_78835, Value(1650.0), 1) ? (less(r4_78833, Value(0.42), 0) ? listed({TX(1985), Value(9.0), Value(18.0)}) : (less(r4_78833, Value(0.6), 0) ? listed({TX(499), Value(7.0), Value(14.0)}) : (less(r4_78833, Value(0.8), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.6)})))) : (less(r4_78833, Value(0.6), 0) ? listed({TX(499), Value(12.0), Value(26.0)}) : (less(r4_78833, Value(0.8), 0) ? listed({TX(1985), Value(12.0), Value(24.0)}) : (less(r4_78833, Value(0.87), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : (less(r4_78833, Value(0.92), 0) ? listed({TX(24), Value(1.2), Value(3.0)}) : listed({TX(504), Value(0.8), Value(2.4)}))))));
}
// pinyon 90210
Value w12903(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186113[] = {Value(6.0), G.pinyon_2870}; call(G.set4_2854, undefined, t186113, uint32_t(2)); });
}
// function 91160
Value w12953(const Call& c) { (void)c;     Value a2_79467 = c[0]; 
return listed({listed({a2_79467, Value(0.0)}), listed({a2_79467, Value(6.0)})});
}
// lyingDog 91248
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79544 = c[0]; Value P15_79545 = c[1]; Value a2_79546 = c[2]; Value seed2_79547 = c[3]; 
Value col_79548 = ({ const Value t187608 = K2_79544; ({ const Value t187609[] = {({ const Value t187610 = K2_79544; ({ const Value t187611[] = {({ const Value t187612 = get(K2_79544, NM(207), SITE(118766)); ({ const Value t187613[] = {({ Value t187614 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t187614, Jmod(num(seed2_79547), 3.0)); })}; invoke(t187612, NM(193), SITE(118767), t187613, uint32_t(1)); }); }), get(get(K2_79544, NM(207), SITE(118768)), NM(104), SITE(118769)), Value(0.15)}; invoke(t187610, NM(480), SITE(118770), t187611, uint32_t(3)); }); })}; invoke(t187608, NM(479), SITE(118771), t187609, uint32_t(1)); }); }); double b_79549 = (0.01 * std::sin(num(add(Value((num(get(K2_79544, NM(507), SITE(118772))) * 2.1)), seed2_79547)))); double up6_79550 = ((std::sin(num(add(Value((num(get(K2_79544, NM(507), SITE(118773))) * 0.23)), seed2_79547))) > 0.72) ? 0.14 : 0.0); double tail4_79551 = (truthy(up6_79550) ? (0.05 * std::sin((num(get(K2_79544, NM(507), SITE(118774))) * 14.0))) : 0.0);
(void)({ const Value t187615 = P15_79545; ({ const Value t187616[] = {listed({listed({listed({Value((num(a2_79546) - 0.4)), Value(0.09)}), listed({Value((num(a2_79546) - 0.62)), Value((0.05 + tail4_79551))}), listed({Value((num(a2_79546) - 0.72)), Value((0.1 + tail4_79551))})})}), col_79548, Value(Jmax(1.2, (0.05 * num(get(P15_79545, NM(302), SITE(118775))))))}; invoke(t187615, NM(210), SITE(118776), t187616, uint32_t(3)); }); });
(void)({ const Value t187617 = P15_79545; ({ const Value t187618[] = {listed({listed({Value((num(a2_79546) - 0.44)), Value(0.01)}), listed({Value((num(a2_79546) - 0.48)), Value(0.12)}), listed({Value((num(a2_79546) - 0.4)), Value(0.22)}), listed({Value((num(a2_79546) - 0.26)), Value((0.265 + b_79549))}), listed({Value((num(a2_79546) - 0.05)), Value((0.24 + b_79549))}), listed({add(a2_79546, Value(0.14)), Value((0.25 + b_79549))}), listed({add(a2_79546, Value(0.24)), Value(0.22)}), listed({add(a2_79546, Value(0.28)), Value(0.1)}), listed({add(a2_79546, Value(0.5)), Value(0.06)}), listed({add(a2_79546, Value(0.5)), Value(0.01)})}), col_79548}; invoke(t187617, NM(487), SITE(118777), t187618, uint32_t(2)); }); });
(void)({ const Value t187619 = P15_79545; ({ const Value t187620[] = {listed({listed({listed({Value((num(a2_79546) - 0.1)), Value(0.02)}), listed({Value((num(a2_79546) - 0.2)), Value(0.11)}), listed({Value((num(a2_79546) - 0.36)), Value(0.1)})})}), ({ const Value t187621 = K2_79544; ({ const Value t187622[] = {G.BLACK9_2844, Value(0.3)}; invoke(t187621, NM(479), SITE(118778), t187622, uint32_t(2)); }); }), Value(0.9)}; invoke(t187619, NM(210), SITE(118779), t187620, uint32_t(3)); }); });
{
double h4_79552 = (up6_79550 * 0.9);
(void)({ const Value t187623 = P15_79545; ({ const Value t187624[] = {listed({listed({add(a2_79546, Value(0.14)), Value(0.2)}), listed({add(a2_79546, Value(0.17)), Value((0.3 + h4_79552))}), listed({add(a2_79546, Value(0.25)), Value((0.36 + h4_79552))}), listed({add(a2_79546, Value(0.35)), Value((0.35 + h4_79552))}), listed({add(a2_79546, Value(0.41)), Value((0.27 + h4_79552))}), listed({add(a2_79546, Value(0.55)), Value((0.24 + h4_79552))}), listed({add(a2_79546, Value(0.57)), Value((0.18 + h4_79552))}), listed({add(a2_79546, Value(0.52)), Value((0.14 + h4_79552))}), listed({add(a2_79546, Value(0.34)), Value((0.12 + h4_79552))}), listed({add(a2_79546, Value(0.24)), Value(0.1)})}), col_79548}; invoke(t187623, NM(487), SITE(118780), t187624, uint32_t(2)); }); });
(void)({ const Value t187625 = P15_79545; ({ const Value t187626[] = {listed({listed({add(a2_79546, Value(0.22)), Value((0.34 + h4_79552))}), listed({add(a2_79546, Value(0.16)), Value((0.2 + h4_79552))}), listed({add(a2_79546, Value(0.22)), Value((0.15 + h4_79552))}), listed({add(a2_79546, Value(0.28)), Value((0.3 + h4_79552))})}), ({ const Value t187627 = K2_79544; ({ const Value t187628[] = {({ const Value t187629 = K2_79544; ({ const Value t187630[] = {({ const Value t187631 = get(K2_79544, NM(207), SITE(118781)); ({ const Value t187632[] = {({ Value t187633 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t187633, Jmod(num(seed2_79547), 3.0)); })}; invoke(t187631, NM(193), SITE(118782), t187632, uint32_t(1)); }); }), get(get(K2_79544, NM(207), SITE(118783)), NM(104), SITE(118784)), Value(0.15)}; invoke(t187629, NM(480), SITE(118785), t187630, uint32_t(3)); }); })}; invoke(t187627, NM(479), SITE(118786), t187628, uint32_t(1)); }); }), Value(false)}; invoke(t187625, NM(487), SITE(118787), t187626, uint32_t(3)); }); });
(void)({ const Value t187634 = P15_79545; ({ const Value t187635[] = {add(a2_79546, Value(0.56)), Value((0.22 + h4_79552)), Value(0.022), ({ const Value t187636 = K2_79544; ({ const Value t187637[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187636, NM(479), SITE(118788), t187637, uint32_t(2)); }); })}; invoke(t187634, NM(349), SITE(118789), t187635, uint32_t(4)); }); });
(void)({ const Value t187638 = P15_79545; ({ const Value t187639[] = {listed({listed({listed({add(a2_79546, Value(0.37)), Value((0.27 + h4_79552))}), listed({add(a2_79546, Value(0.41)), Value((0.265 + h4_79552))})})}), ({ const Value t187640 = K2_79544; ({ const Value t187641[] = {G.BLACK9_2844, Value(0.6)}; invoke(t187640, NM(479), SITE(118790), t187641, uint32_t(2)); }); }), Value(0.9)}; invoke(t187638, NM(210), SITE(118791), t187639, uint32_t(3)); }); });
}
return undefined;
}
// vultures 91318
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79609 = c[0]; Value q2_79610 = c[1]; Value T6_79611 = c[2]; 
Value P15_79612 = ({ const Value t187749[] = {K2_79609, q2_79610, T6_79611}; call(G.straight2_2888, undefined, t187749, uint32_t(3)); });
(void)({ const Value t187750 = P15_79612; ({ const Value t187751[] = {({ const Value t187752 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t187753[] = {Value(function(w12982, "", 1, {}, 2))}; invoke(t187752, NM(16), SITE(118869), t187753, uint32_t(1)); }); }), ({ const Value t187754 = T6_79611; ({ const Value t187755[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t187754, NM(204), SITE(118870), t187755, uint32_t(1)); }); }), Value(1.3)}; invoke(t187750, NM(210), SITE(118871), t187751, uint32_t(3)); }); });
(void)({ const Value t187756 = P15_79612; ({ const Value t187757[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t187758 = T6_79611; ({ const Value t187759[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t187758, NM(204), SITE(118872), t187759, uint32_t(1)); }); })}; invoke(t187756, NM(487), SITE(118873), t187757, uint32_t(2)); }); });
bool near__79613 = ((std::fabs(({ Value t187760 = get(q2_79610, NM(103), SITE(118874)); (num(t187760) - num(get(K2_79609, NM(103), SITE(118875)))); })) < 45.0) && less(get(K2_79609, NM(296), SITE(118876)), Value(9.0), 1)); double n3_79614 = (3.0 + double(i32((num(({ const Value t187761 = T6_79611; ({ const Value t187762[] = {Value(1.0)}; invoke(t187761, NM(61), SITE(118877), t187762, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_79616 = 0.0;
for (; (j_79616 < n3_79614); (j_79616 = (j_79616 + 1.0))) {
{
double a2_79617 = ({ double t187766 = ((-2.2) + (j_79616 * 1.5)); (t187766 + (0.6 * num(({ const Value t187764 = T6_79611; ({ const Value t187765[] = {Value((10.0 + j_79616))}; invoke(t187764, NM(61), SITE(118878), t187765, uint32_t(1)); }); })))); }); double fly3_79618 = (near__79613 ? 1.0 : 0.0);
if (truthy(fly3_79618)) {
{
double u_79619 = Jmod(({ double t187767 = (num(get(K2_79609, NM(507), SITE(118879))) * 0.5); (t187767 + (j_79616 * 0.3)); }), 1.0);
(void)({ const Value t187768 = get(K2_79609, NM(186), SITE(118880)); invoke(t187768, NM(119), SITE(118881), nullptr, uint32_t(0)); });
(void)({ const Value t187769 = K2_79609; ({ const Value t187770[] = {get(K2_79609, NM(186), SITE(118882)), ({ const Value t187771 = P15_79612; ({ const Value t187772[] = {Value((a2_79617 * 1.6))}; invoke(t187771, NM(481), SITE(118883), t187772, uint32_t(1)); }); }), ({ const Value t187773 = P15_79612; ({ const Value t187774[] = {Value(((2.2 + j_79616) + (2.0 * u_79619)))}; invoke(t187773, NM(485), SITE(118884), t187774, uint32_t(1)); }); }), Value((0.95 * num(get(T6_79611, NM(302), SITE(118885))))), Value(({ double t187775 = (num(get(K2_79609, NM(507), SITE(118886))) * 15.0); (t187775 + j_79616); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t187769, NM(1612), SITE(118887), t187770, uint32_t(8)); }); });
(void)({ Value t187779 = get(K2_79609, NM(186), SITE(118889)); ({ const Value t187778 = ({ const Value t187776 = K2_79609; ({ const Value t187777[] = {G.BLACK9_2844, Value(0.9)}; invoke(t187776, NM(479), SITE(118888), t187777, uint32_t(2)); }); }); set(t187779, NM(289), t187778, SITE(118890)); t187778; }); });
(void)({ Value t187781 = get(K2_79609, NM(186), SITE(118892)); ({ const double t187780 = Jmax(1.6, (0.16 * num(get(T6_79611, NM(302), SITE(118891))))); set(t187781, NM(290), Value(t187780), SITE(118893)); t187780; }); });
(void)({ const Value t187782 = get(K2_79609, NM(186), SITE(118894)); invoke(t187782, NM(291), SITE(118895), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t187783 = K2_79609; ({ const Value t187784[] = {TX(1342), add(get(q2_79610, NM(103), SITE(118896)), Value(a2_79617)), Value((num(get(q2_79610, NM(522), SITE(118897))) - 0.5)), made(SHAPE(1934), {Value((truthy(double(i32(j_79616) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t187785 = (num(get(K2_79609, NM(507), SITE(118898))) * 1.2); (t187785 + (j_79616 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(12573), ({ const Value t187786 = K2_79609; ({ const Value t187787[] = {({ const Value t187788 = get(K2_79609, NM(207), SITE(118899)); ({ const Value t187789[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t187788, NM(193), SITE(118900), t187789, uint32_t(1)); }); })}; invoke(t187786, NM(479), SITE(118901), t187787, uint32_t(1)); }); })})}; invoke(t187783, NM(1161), SITE(118902), t187784, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// cowboy 91335
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79620 = c[0]; Value q2_79621 = c[1]; Value T6_79622 = c[2]; 
double u_79623 = Jmod(num(({ double t187792 = (num(get(K2_79620, NM(507), SITE(118903))) / 45.0); add(Value(t187792), ({ const Value t187790 = T6_79622; ({ const Value t187791[] = {Value(1.0)}; invoke(t187790, NM(61), SITE(118904), t187791, uint32_t(1)); }); })); })), 2.0); double a2_79624 = ((u_79623 < 1.0) ? u_79623 : (2.0 - u_79623)); double dir_79625 = ((u_79623 < 1.0) ? 1.0 : (-1.0)); double go4_79626 = (num(({ const Value t187793[] = {Value(a2_79624), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t187793, uint32_t(3)); })) * 44.0); bool on14_79627 = ((a2_79624 > 0.05) && (a2_79624 < 0.8));
(void)({ const Value t187794[] = {K2_79620, Value((num(add(get(q2_79621, NM(103), SITE(118905)), Value(go4_79626))) - 22.0)), get(q2_79621, NM(522), SITE(118906)), Value(dir_79625), Value((Jmod(num(get(q2_79621, NM(532), SITE(118907))), 89.0) + 1.0)), (on14_79627 ? Value(((go4_79626 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2891, undefined, t187794, uint32_t(6)); });
if (less(({ const Value t187795 = T6_79622; ({ const Value t187796[] = {Value(3.0)}; invoke(t187795, NM(61), SITE(118908), t187796, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187797[] = {K2_79620, Value((num(add(get(q2_79621, NM(103), SITE(118909)), Value(go4_79626))) - 26.0)), add(get(q2_79621, NM(522), SITE(118910)), Value(3.0)), Value(dir_79625), Value((Jmod(num(get(q2_79621, NM(532), SITE(118911))), 83.0) + 4.0)), (on14_79627 ? Value((((go4_79626 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2891, undefined, t187797, uint32_t(6)); });
}
if (less(({ const Value t187798 = T6_79622; ({ const Value t187799[] = {Value(4.0)}; invoke(t187798, NM(61), SITE(118912), t187799, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187800 = K2_79620; ({ const Value t187801[] = {TX(970), Value(({ double t187802 = (num(add(get(q2_79621, NM(103), SITE(118913)), Value(go4_79626))) - 18.0); (t187802 + (3.0 * std::sin((num(get(K2_79620, NM(507), SITE(118914))) * 0.4)))); })), get(q2_79621, NM(522), SITE(118915)), made(SHAPE(482), {Value(dir_79625), (on14_79627 ? Value((go4_79626 / 0.3)) : ({ 0.0; undefined; })), TX(11629), Value((num(get(K2_79620, NM(507), SITE(118916))) * 6.0))})}; invoke(t187800, NM(1161), SITE(118917), t187801, uint32_t(4)); }); });
}
return undefined;
}
// verse 91415
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79683 = c[0]; Value q2_79684 = c[1]; Value T6_79685 = c[2]; 
Value l_79686 = ({ Value t187981 = G.VERSE_2895; element(t187981, ({ Value t187980 = get(q2_79684, NM(532), SITE(119021)); Jmod(num(t187980), num(lengthOf(G.VERSE_2895, SITE(119022)))); })); }); double dir_79687 = 1.0;
{ double j_79688 = 0.0;
for (; (j_79688 < 5.0); (j_79688 = (j_79688 + 1.0))) {
{
Value X_79689 = ({ Value t187983 = get(q2_79684, NM(103), SITE(119023)); add(t187983, Value(((dir_79687 * j_79688) * 17.0))); }); const Value t187986 = listOf(({ const Value t187984 = T6_79685; ({ const Value t187985[] = {X_79689}; invoke(t187984, NM(81), SITE(119024), t187985, uint32_t(1)); }); })); Value x_79690 = element(t187986, 0.0); Value y_79691 = element(t187986, 1.0); Value P15_79692 = ({ const Value t187987[] = {K2_79683, x_79690, y_79691, get(T6_79685, NM(302), SITE(119025)), get(T6_79685, NM(190), SITE(119026))}; call(G.pen4_2849, undefined, t187987, uint32_t(5)); }); double w_79693 = Jmax(1.5, (num(lengthOf(element(l_79686, j_79688), SITE(119027))) * 0.22));
if ((less(x_79690, Value((num(get(get(K2_79683, NM(488), SITE(119028)), NM(7), SITE(119029))) - 60.0)), 0) || less(x_79690, add(get(K2_79683, NM(526), SITE(119030)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t187988[] = {K2_79683, P15_79692, Value(0.0), Value(1.6)}; call(G.post_2894, undefined, t187988, uint32_t(4)); });
(void)({ const Value t187989 = P15_79692; ({ const Value t187990[] = {Value(((-w_79693) / 2.0)), Value(1.4), Value(w_79693), Value(0.56), ({ const Value t187991 = T6_79685; ({ const Value t187992[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t187991, NM(204), SITE(119031), t187992, uint32_t(1)); }); })}; invoke(t187989, NM(488), SITE(119032), t187990, uint32_t(5)); }); });
(void)({ const Value t187993 = P15_79692; ({ const Value t187994[] = {element(l_79686, j_79688), Value(0.0), Value(1.57), Value(0.36), ({ const Value t187995 = K2_79683; ({ const Value t187996[] = {G.WHITE11_2842, Value((0.5 + (0.45 * num(get(get(K2_79683, NM(207), SITE(119033)), NM(502), SITE(119034))))))}; invoke(t187995, NM(479), SITE(119035), t187996, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t187993, NM(39), SITE(119036), t187994, uint32_t(7)); }); });
}
} }
return undefined;
}
// mat5 91735
Value f13015(Value q2_79823, Value K2_79813, Value T6_79816) { 
return ({ const Value t188376 = K2_79813; ({ const Value t188377[] = {({ const Value t188378 = T6_79816; ({ const Value t188379[] = {q2_79823}; invoke(t188378, NM(892), SITE(119296), t188379, uint32_t(1)); }); })}; invoke(t188376, NM(479), SITE(119297), t188377, uint32_t(1)); }); });
}
// utahjuniper 91929
Value w13057(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188660[] = {Value(6.0), G.utah_2924}; call(G.set5_2918, undefined, t188660, uint32_t(2)); });
}
// function 92505
Value w13092(const Call& c) { Globals& G = *now_; (void)c;   const Value x_80133 = c.fn->held_()[0]; const Value y_80134 = c.fn->held_()[1]; const double m3_80123 = num(c.fn->held_()[2]); const Value ink2_80128 = c.fn->held_()[3]; const Value r4_80132 = c.fn->held_()[4];  Value K3_80140 = c[0]; 
return ({ const Value t188888 = global(NM(50), SITE(119568)); ({ const Value t188889[] = {f419(K3_80140, made(SHAPE(76), {x_80133, y_80134, Value(m3_80123), ({ const Value t188890[] = {K3_80140}; call(G.near5_2847, undefined, t188890, uint32_t(1)); }), ink2_80128, r4_80132}), undefined), made(SHAPE(1943), {K3_80140, ({ const Value t188891[] = {K3_80140, x_80133, y_80134, Value(m3_80123), ink2_80128}; call(G.pen4_2849, undefined, t188891, uint32_t(5)); })})}; invoke(t188888, NM(55), SITE(119569), t188889, uint32_t(2)); }); });
}
// function 93269
Value w13134(const Call& c) { (void)c;   const Value K2_80235 = c.fn->held_()[0]; const Value k_80236 = c.fn->held_()[1];  Value X_80237 = c[0]; 
return ({ const Value t189036 = get(K2_80235, NM(515), SITE(119639)); ({ const Value t189037[] = {X_80237, Value(function(w13135, "", 1, {k_80236}, 2))}; invoke(t189036, NM(267), SITE(119640), t189037, uint32_t(2)); }); });
}
// function 95249
Value w13303(const Call& c) { (void)c;   const Value c2_81236 = c.fn->held_()[0]; const Value x_81238 = c.fn->held_()[1]; const Value d_81234 = c.fn->held_()[2]; const double m3_81237 = num(c.fn->held_()[3]); const Value y_81239 = c.fn->held_()[4];  const Value t191762 = listOf(c[0]); Value a2_81245 = element(t191762, 0.0); Value b_81246 = element(t191762, 1.0); Value e_81247 = c[1]; 
return ({ const Value t191763 = c2_81236; const Value t191764 = element(t191763, (truthy(e_81247) ? TX(257) : TX(258))); ({ const Value t191765[] = {add(x_81238, Value(((num(a2_81245) * num(d_81234)) * m3_81237))), Value((num(y_81239) - (num(b_81246) * m3_81237)))}; call(t191764, t191763, t191765, uint32_t(2)); }); });
}
// sheepdrive 95995
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81743 = c[0]; Value q2_81744 = c[1]; Value T6_81745 = c[2]; 
Value g_81746 = ({ const Value t192910[] = {K2_81743, Value(90.0), Value(1.0), Value((num(({ const Value t192911 = T6_81745; ({ const Value t192912[] = {Value(1.0)}; invoke(t192911, NM(61), SITE(122020), t192912, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192910, uint32_t(4)); }); Value d_81747 = ({ const Value t192913 = get(g_81746, NM(370), SITE(122021)); truthy(t192913) ? t192913 : Value(1.0); });
{ double e_81748 = 0.0;
for (; (e_81748 < 16.0); (e_81748 = (e_81748 + 1.0))) {
(void)({ const Value t192915 = K2_81743; ({ const Value t192916[] = {TX(1688), Value(({ Value t192920 = ({ Value t192917 = get(q2_81744, NM(103), SITE(122022)); add(t192917, get(g_81746, NM(7), SITE(122023))); }); (num(t192920) - (num(d_81747) * ({ double t192919 = (e_81748 * 1.15); (t192919 + (num(({ const Value t192918[] = {get(q2_81744, NM(532), SITE(122024)), Value(e_81748)}; call(G.hash_268, undefined, t192918, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t192922 = get(q2_81744, NM(522), SITE(122025)); add(t192922, Value((num(({ const Value t192921[] = {get(q2_81744, NM(532), SITE(122026)), Value(e_81748), Value(2.0)}; call(G.hash_268, undefined, t192921, uint32_t(3)); })) * 2.4))); }), made(SHAPE(515), {d_81747, Value(({ double t192923 = (num(get(K2_81743, NM(507), SITE(122027))) * 4.0); (t192923 + (e_81748 * 1.7)); })), (truthy(Jmod(e_81748, 9.0)) ? TX(12925) : TX(1088)), TX(12926)})}; invoke(t192915, NM(1161), SITE(122028), t192916, uint32_t(4)); }); });
} }
(void)({ const Value t192924 = K2_81743; ({ const Value t192925[] = {TX(970), Value(({ Value t192927 = ({ Value t192926 = get(q2_81744, NM(103), SITE(122029)); add(t192926, get(g_81746, NM(7), SITE(122030))); }); (num(t192927) - (num(d_81747) * 20.6)); })), get(q2_81744, NM(522), SITE(122031)), made(SHAPE(515), {d_81747, Value((num(get(K2_81743, NM(507), SITE(122032))) * 7.0)), TX(12927), TX(12919)})}; invoke(t192924, NM(1161), SITE(122033), t192925, uint32_t(4)); }); });
(void)f2952(K2_81743, q2_81744, ({ Value t192928 = get(g_81746, NM(7), SITE(122034)); (num(t192928) - (num(d_81747) * 23.6)); }), d_81747, 1.0, T6_81745, MISSING);
return undefined;
}
// snowboarders 96045
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81772 = c[0]; Value q2_81773 = c[1]; Value T6_81774 = c[2]; 
Value P15_81775 = f419(K2_81772, T6_81774, undefined);
(void)({ const Value t192976[] = {K2_81772, q2_81773, Value((-5.0)), TX(186), Value(4.8), ({ Value t192977 = G.PAINT2_3032; element(t192977, Jmod((std::fabs(num(get(q2_81773, NM(532), SITE(122053)))) + 3.0), 7.0)); })}; call(G.lying2_3033, undefined, t192976, uint32_t(6)); });
{ double e_81776 = 0.0;
for (; (e_81776 < 3.0); (e_81776 = (e_81776 + 1.0))) {
{
(void)({ const Value t192979[] = {K2_81772, q2_81773, Value((e_81776 * 1.6)), made(SHAPE(1904), {Value((truthy(double(i32(e_81776) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t192980 = listed({TX(12933), TX(11976), TX(12934)}); element(t192980, e_81776); })}), Value(e_81776)}; call(G.one7_3028, undefined, t192979, uint32_t(5)); });
(void)({ const Value t192981 = P15_81775; ({ const Value t192982[] = {Value(((e_81776 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t192983 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t192983, e_81776); })}; invoke(t192981, NM(488), SITE(122054), t192982, uint32_t(5)); }); });
}
} }
return undefined;
}
// ripple 99006
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83460 = c[0]; Value x_83461 = c[1]; Value y_83462 = c[2]; Value w_83463 = c[3]; Value t196773 = c[4]; if (t196773.undef()) t196773 = Value(3.0); Value n3_83464 = t196773; 
const Value t196774 = K2_83460; needObject(t196774); Value c2_83465 = get(t196774, NM(186), SITE(124270));
(void)({ const Value t196777 = ({ const Value t196775 = K2_83460; ({ const Value t196776[] = {G.WHITE12_3109, Value((0.35 * (0.3 + (0.7 * num(get(get(K2_83460, NM(207), SITE(124271)), NM(502), SITE(124272)))))))}; invoke(t196775, NM(479), SITE(124273), t196776, uint32_t(2)); }); }); set(c2_83465, NM(289), t196777, SITE(124274)); t196777; });
(void)({ const double t196778 = 0.8; set(c2_83465, NM(290), Value(t196778), SITE(124275)); t196778; });
(void)({ const Value t196779 = c2_83465; invoke(t196779, NM(119), SITE(124276), nullptr, uint32_t(0)); });
{ double e_83466 = 0.0;
for (; less(Value(e_83466), n3_83464, 0); (e_83466 = (e_83466 + 1.0))) {
{
Value u_83467 = ({ Value t196781 = get(K2_83460, NM(507), SITE(124277)); f379(t196781, 0.3, e_83466, n3_83464, undefined); });
(void)({ const Value t196782 = c2_83465; ({ const Value t196783[] = {Value((num(x_83461) - (num(w_83463) * num(add(Value(0.6), u_83467))))), add(y_83462, Value((num(u_83467) * 3.0)))}; invoke(t196782, NM(326), SITE(124278), t196783, uint32_t(2)); }); });
(void)({ const Value t196784 = c2_83465; ({ const Value t196785[] = {add(x_83461, Value((num(w_83463) * num(add(Value(0.6), u_83467))))), add(y_83462, Value((num(u_83467) * 3.0)))}; invoke(t196784, NM(276), SITE(124279), t196785, uint32_t(2)); }); });
}
} }
(void)({ const Value t196786 = c2_83465; invoke(t196786, NM(291), SITE(124280), nullptr, uint32_t(0)); });
return undefined;
}
// function 100198
Value w13823(const Call& c) { (void)c;   const Value K2_83995 = c.fn->held_()[0]; const Value i_83996 = c.fn->held_()[1]; const Value T6_83997 = c.fn->held_()[2]; const Value w_83998 = c.fn->held_()[3]; const double n3_84001 = num(c.fn->held_()[4]);  Value __84007 = c[0]; Value e_84008 = c[1]; 
return Value(({ Value t198623 = ({ const Value t198619 = K2_83995; ({ const Value t198620[] = {({ const Value t198621 = get(K2_83995, NM(104), SITE(125523)); ({ const Value t198622[] = {Value(f13822(e_84008, i_83996, w_83998, n3_84001)), get(i_83996, NM(522), SITE(125524))}; invoke(t198621, NM(81), SITE(125525), t198622, uint32_t(2)); }); }), get(i_83996, NM(522), SITE(125526))}; invoke(t198619, NM(524), SITE(125527), t198620, uint32_t(2)); }); }); (num(t198623) - num(get(T6_83997, NM(8), SITE(125528)))); }));
}
// function 100431
Value w13862(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84115 = c.fn->held_()[0];   
{ double e_84118 = 0.0;
for (; (e_84118 < 5.0); (e_84118 = (e_84118 + 1.0))) {
(void)({ double t198863 = ((-1.5) + (e_84118 * 0.74)); double t198864 = (0.34 + (0.16 * num(({ const Value t198859 = S44_84115; ({ const Value t198860[] = {Value((20.0 + e_84118))}; invoke(t198859, NM(61), SITE(125665), t198860, uint32_t(1)); }); })))); Value t198865 = ({ Value t198862 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_3170, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t198862, Jmod(double(i32(num(({ double t198861 = e_84118; add(Value(t198861), get(S44_84115, NM(532), SITE(125666))); }))) & i32(7.0)), 5.0)); }); f3068(S44_84115, t198863, 0.08, 0.68, t198864, t198865, 4.0, (e_84118 * 7.0)); });
} }
(void)({ const Value t198866 = get(S44_84115, NM(1204), SITE(125667)); ({ const Value t198867[] = {add(get(S44_84115, NM(481), SITE(125668)), Value(0.2)), add(get(S44_84115, NM(522), SITE(125669)), Value(0.3)), ({ Obj* t198868 = object(6); copyInto(t198868, ({ const Value t198869 = get(S44_84115, NM(1204), SITE(125670)); ({ const Value t198870[] = {Value(double(i32(num(get(S44_84115, NM(532), SITE(125671)))) & i32(1023.0)))}; invoke(t198869, NM(578), SITE(125672), t198870, uint32_t(1)); }); })); t198868->put(NM(361), TX(1324)); t198868->put(NM(818), TX(1388)); t198868->put(NM(370), Value(1.0)); t198868->put(NM(297), Value(2.0)); t198868->put(NM(597), TX(1201)); Value{t198868}; })}; invoke(t198866, NM(579), SITE(125673), t198867, uint32_t(3)); }); });
return undefined;
}
// behind4 100765
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84263 = c[0]; 
return f3074(K2_84263, made(SHAPE(2075), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w13909, "kinds", 1, {}, 2)), G.draw3_3179}));
}
// bamboo 101102
Value w13953(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84483 = c[0]; 
Value m3_84484 = Value(array());
{ double i_84486 = 0.0;
for (; (i_84486 < 9.0); (i_84486 = (i_84486 + 1.0))) {
{
double u_84487 = (((i_84486 / 8.0) * 2.0) - 1.0); double a2_84488 = ((u_84487 * 0.34) + (0.1 * (num(({ const Value t199784[] = {s2_84483, Value(i_84486)}; call(G.hash_268, undefined, t199784, uint32_t(2)); })) - 0.5))); double L5_84489 = (0.78 + (0.22 * num(({ const Value t199785[] = {s2_84483, Value(i_84486), Value(2.0)}; call(G.hash_268, undefined, t199785, uint32_t(3)); })))); double x12_84490 = ((std::sin(a2_84488) * L5_84489) * 0.7); double y12_84491 = ((std::cos(a2_84488) * L5_84489) * 0.78); double x2_84492 = ((x12_84490 + (u_84487 * 0.17)) + (0.06 * (num(({ const Value t199786[] = {s2_84483, Value(i_84486), Value(5.0)}; call(G.hash_268, undefined, t199786, uint32_t(3)); })) - 0.5))); double y2_84493 = (y12_84491 + 0.1);
(void)({ const Value t199787 = m3_84484; ({ const Value t199788[] = {({ const Value t199789[] = {Value((u_84487 * 0.06)), Value(0.0), Value(x12_84490), Value(y12_84491), Value(0.008), Value(0.006)}; call(G.stick3_3208, undefined, t199789, uint32_t(6)); }), ({ const Value t199790[] = {Value(x12_84490), Value(y12_84491), Value(x2_84492), Value(y2_84493), Value(0.006), Value(0.003)}; call(G.stick3_3208, undefined, t199790, uint32_t(6)); })}; invoke(t199787, NM(2), SITE(126194), t199788, uint32_t(2)); }); });
{ double e_84494 = 0.0;
for (; (e_84494 < 4.0); (e_84494 = (e_84494 + 1.0))) {
{
double v_84495 = (0.45 + (0.18 * e_84494)); Value px3_84496 = ({ const Value t199792[] = {Value((u_84487 * 0.06)), Value(x12_84490), Value(v_84495)}; call(G.mix3_265, undefined, t199792, uint32_t(3)); }); double py2_84497 = (y12_84491 * v_84495);
(void)({ const Value t199793 = m3_84484; ({ const Value t199794[] = {({ const Value t199795[] = {Value(({ double t199797 = ({ double t199796 = (num(s2_84483) * 9.0); (t199796 + (i_84486 * 5.0)); }); (t199797 + e_84494); })), add(px3_84496, Value((0.06 * (num(({ const Value t199798[] = {s2_84483, Value(i_84486), Value((e_84494 + 9.0))}; call(G.hash_268, undefined, t199798, uint32_t(3)); })) - 0.5)))), Value((py2_84497 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_3211, undefined, t199795, uint32_t(7)); })}; invoke(t199793, NM(2), SITE(126195), t199794, uint32_t(1)); }); });
}
} }
(void)({ const Value t199799 = m3_84484; ({ const Value t199800[] = {({ const Value t199801[] = {Value(({ double t199802 = (num(s2_84483) * 7.0); (t199802 + i_84486); })), Value((x2_84492 * 0.95)), Value((y2_84493 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t199801, uint32_t(7)); })}; invoke(t199799, NM(2), SITE(126196), t199800, uint32_t(1)); }); });
}
} }
Value g_84485 = ({ const Value t199803[] = {m3_84484}; call(G.many3_3207, undefined, t199803, uint32_t(1)); });
(void)({ const double t199804 = 14.0; set(g_84485, NM(56), Value(t199804), SITE(126197)); t199804; });
(void)({ const Value t199805 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_84485, NM(57), t199805, SITE(126198)); t199805; });
return g_84485;
}
// hat2 101940
Value w14002(const Call& c) { (void)c;     Value K2_84671 = c[0]; Value x_84672 = c[1]; Value y_84673 = c[2]; Value m3_84674 = c[3]; Value up6_84675 = c[4]; Value w_84676 = c[5]; Value z_84677 = c[6]; 
const Value t200106 = K2_84671; needObject(t200106); Value c2_84678 = get(t200106, NM(186), SITE(126303));
(void)({ const Value t200107 = c2_84678; invoke(t200107, NM(119), SITE(126304), nullptr, uint32_t(0)); });
(void)({ const Value t200108 = c2_84678; ({ const Value t200109[] = {Value((num(x_84672) - (num(w_84676) * num(m3_84674)))), Value((num(y_84673) - ((num(up6_84675) - 0.1) * num(m3_84674))))}; invoke(t200108, NM(326), SITE(126305), t200109, uint32_t(2)); }); });
(void)({ const Value t200110 = c2_84678; ({ const Value t200111[] = {add(x_84672, Value((0.02 * num(m3_84674)))), Value((num(y_84673) - (num(add(up6_84675, Value(0.13))) * num(m3_84674))))}; invoke(t200110, NM(276), SITE(126306), t200111, uint32_t(2)); }); });
(void)({ const Value t200112 = c2_84678; ({ const Value t200113[] = {add(x_84672, Value((num(add(w_84676, Value(0.03))) * num(m3_84674)))), Value((num(y_84673) - ((num(up6_84675) - 0.1) * num(m3_84674))))}; invoke(t200112, NM(276), SITE(126307), t200113, uint32_t(2)); }); });
(void)({ const Value t200114 = c2_84678; ({ const Value t200115[] = {x_84672, Value((num(y_84673) - ((num(up6_84675) - 0.15) * num(m3_84674)))), Value((num(x_84672) - (num(w_84676) * num(m3_84674)))), Value((num(y_84673) - ((num(up6_84675) - 0.1) * num(m3_84674))))}; invoke(t200114, NM(327), SITE(126308), t200115, uint32_t(4)); }); });
(void)({ const Value t200124 = ({ const Value t200116 = K2_84671; ({ const Value t200117[] = {({ const Value t200118 = K2_84671; ({ const Value t200119[] = {({ const Value t200120 = K2_84671; ({ const Value t200121[] = {z_84677, ({ const Value t200122 = get(K2_84671, NM(207), SITE(126309)); ({ const Value t200123[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t200122, NM(193), SITE(126310), t200123, uint32_t(1)); }); })}; invoke(t200120, NM(372), SITE(126311), t200121, uint32_t(2)); }); }), get(get(K2_84671, NM(207), SITE(126312)), NM(104), SITE(126313)), Value((0.3 * num(get(get(K2_84671, NM(207), SITE(126314)), NM(65), SITE(126315)))))}; invoke(t200118, NM(480), SITE(126316), t200119, uint32_t(3)); }); })}; invoke(t200116, NM(479), SITE(126317), t200117, uint32_t(1)); }); }); set(c2_84678, NM(27), t200124, SITE(126318)); t200124; });
(void)({ const Value t200125 = c2_84678; invoke(t200125, NM(204), SITE(126319), nullptr, uint32_t(0)); });
(void)({ const Value t200128 = ({ const Value t200126 = K2_84671; ({ const Value t200127[] = {get(K2_84671, NM(49), SITE(126320)), Value(0.6)}; invoke(t200126, NM(479), SITE(126321), t200127, uint32_t(2)); }); }); set(c2_84678, NM(289), t200128, SITE(126322)); t200128; });
(void)({ const double t200129 = 0.7; set(c2_84678, NM(290), Value(t200129), SITE(126323)); t200129; });
(void)({ const Value t200130 = c2_84678; invoke(t200130, NM(291), SITE(126324), nullptr, uint32_t(0)); });
return undefined;
}
// function 102484
Value w14044(const Call& c) { (void)c;     Value a2_85091 = c[0]; 
return listed({a2_85091, Value(5.8)});
}
// liondance 103263
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85673 = c[0]; Value q2_85674 = c[1]; Value T6_85675 = c[2]; 
Value P15_85676 = ({ const Value t203022[] = {K2_85673, get(T6_85675, NM(7), SITE(128296)), get(T6_85675, NM(8), SITE(128297)), get(T6_85675, NM(302), SITE(128298)), get(T6_85675, NM(190), SITE(128299))}; call(G.pen5_3198, undefined, t203022, uint32_t(5)); }); Value f3_85677 = get(T6_85675, NM(204), SITE(128300)); Value t_85678 = get(K2_85673, NM(507), SITE(128301)); double hop2_85679 = (std::fabs(std::sin((num(t_85678) * 2.4))) * 0.3); Value red_85680 = ({ const Value t203023[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_85677, undefined, t203023, uint32_t(1)); }); Value gold2_85681 = ({ const Value t203024[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_85677, undefined, t203024, uint32_t(1)); });
for (Walk t203025(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t203025.next();) { Value a2_85683 = t203025.now();
(void)({ const Value t203026 = P15_85676; ({ const Value t203027[] = {listed({listed({listed({a2_85683, Value(0.85)}), listed({add(a2_85683, Value((0.12 * std::sin(({ double t203028 = (num(t_85678) * 7.0); (t203028 + (num(a2_85683) * 5.0)); }))))), Value(0.0)})})}), gold2_85681, Value(Jmax(2.0, (0.16 * num(get(T6_85675, NM(302), SITE(128302))))))}; invoke(t203026, NM(210), SITE(128303), t203027, uint32_t(3)); }); });
}
(void)({ const Value t203029 = P15_85676; ({ const Value t203030[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_85679 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_85679)), Value(0.9), Value((1.5 + hop2_85679))}), listed({Value(0.9), Value((0.8 + hop2_85679))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_85680}; invoke(t203029, NM(722), SITE(128304), t203030, uint32_t(2)); }); });
(void)({ const Value t203031 = P15_85676; ({ const Value t203032[] = {({ const Value t203033 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t203034[] = {Value(function(w14106, "", 1, {Value(hop2_85679)}, 2))}; invoke(t203033, NM(16), SITE(128305), t203034, uint32_t(1)); }); }), gold2_85681, Value(1.4)}; invoke(t203031, NM(210), SITE(128306), t203032, uint32_t(3)); }); });
Value h4_85682 = ({ const Value t203035[] = {K2_85673, ({ const Value t203036 = P15_85676; ({ const Value t203037[] = {Value(1.15)}; invoke(t203036, NM(481), SITE(128307), t203037, uint32_t(1)); }); }), ({ const Value t203038 = P15_85676; ({ const Value t203039[] = {Value((1.3 + hop2_85679))}; invoke(t203038, NM(485), SITE(128308), t203039, uint32_t(1)); }); }), get(T6_85675, NM(302), SITE(128309)), get(T6_85675, NM(190), SITE(128310))}; call(G.pen5_3198, undefined, t203035, uint32_t(5)); });
(void)({ const Value t203040 = h4_85682; ({ const Value t203041[] = {Value(0.0), Value(0.15), Value(0.52), red_85680, Value(true)}; invoke(t203040, NM(349), SITE(128311), t203041, uint32_t(5)); }); });
(void)({ const Value t203042 = h4_85682; ({ const Value t203043[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t203044[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_85677, undefined, t203044, uint32_t(1)); }), Value(true)}; invoke(t203042, NM(349), SITE(128312), t203043, uint32_t(5)); }); });
(void)({ const Value t203045 = h4_85682; ({ const Value t203046[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t203047[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_85677, undefined, t203047, uint32_t(1)); })}; invoke(t203045, NM(349), SITE(128313), t203046, uint32_t(4)); }); });
(void)({ const Value t203048 = h4_85682; ({ const Value t203049[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_85678) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_85681}; invoke(t203048, NM(487), SITE(128314), t203049, uint32_t(2)); }); });
(void)({ const Value t203050 = h4_85682; ({ const Value t203051[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_85681, Value(1.6)}; invoke(t203050, NM(210), SITE(128315), t203051, uint32_t(3)); }); });
(void)({ const Value t203052 = K2_85673; ({ const Value t203053[] = {add(get(q2_85674, NM(103), SITE(128316)), Value(3.4)), get(q2_85674, NM(522), SITE(128317)), ({ Obj* t203054 = object(3); copyInto(t203054, ({ const Value t203055 = K2_85673; ({ const Value t203056[] = {get(q2_85674, NM(532), SITE(128318))}; invoke(t203055, NM(578), SITE(128319), t203056, uint32_t(1)); }); })); t203054->put(NM(361), TX(1080)); t203054->put(NM(370), Value(1.0)); Value{t203054}; })}; invoke(t203052, NM(579), SITE(128320), t203053, uint32_t(3)); }); });
(void)({ const Value t203057 = P15_85676; ({ const Value t203058[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_85680}; invoke(t203057, NM(488), SITE(128321), t203058, uint32_t(5)); }); });
{ double e_85685 = 0.0;
for (; (e_85685 < 6.0); (e_85685 = (e_85685 + 1.0))) {
(void)({ const Value t203060 = K2_85673; ({ const Value t203061[] = {Value(({ double t203062 = (num(get(q2_85674, NM(103), SITE(128322))) - 3.0); (t203062 - (e_85685 * 0.7)); })), add(get(q2_85674, NM(522), SITE(128323)), Value(0.3)), ({ Obj* t203063 = object(4); copyInto(t203063, ({ const Value t203064 = K2_85673; ({ const Value t203065[] = {({ Value t203066 = get(q2_85674, NM(532), SITE(128324)); add(t203066, Value(e_85685)); })}; invoke(t203064, NM(578), SITE(128325), t203065, uint32_t(1)); }); })); t203063->put(NM(152), Value(((Jmod(e_85685, 3.0) == 2.0) ? 0.64 : 1.0))); t203063->put(NM(370), Value(1.0)); t203063->put(NM(361), (truthy(double(i32(e_85685) & i32(1.0))) ? TX(1417) : TX(509))); Value{t203063}; })}; invoke(t203060, NM(579), SITE(128326), t203061, uint32_t(3)); }); });
} }
return undefined;
}
// function 104678
Value w14175(const Call& c) { (void)c;   const Value K2_86102 = c.fn->held_()[0]; const Value i_86103 = c.fn->held_()[1];  Value X_86116 = c[0]; 
return ({ const Value t204379 = get(K2_86102, NM(104), SITE(129056)); ({ const Value t204380[] = {X_86116, get(i_86103, NM(522), SITE(129057))}; invoke(t204379, NM(81), SITE(129058), t204380, uint32_t(2)); }); });
}
// tinlake 104851
Value w14193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86248 = c[0]; Value i_86249 = c[1]; Value T6_86250 = c[2]; 
const Value t204753 = K2_86248; needObject(t204753); Value c2_86251 = get(t204753, NM(186), SITE(129298)); Value L5_86252 = get(t204753, NM(207), SITE(129299)); Value css12_86253 = get(t204753, NM(479), SITE(129300)); Value mixc18_86254 = get(t204753, NM(480), SITE(129301)); const Value t204754 = T6_86250; needObject(t204754); Value r4_86255 = get(t204754, NM(61), SITE(129302)); Value X_86256 = get(i_86249, NM(103), SITE(129303)); double zf_86257 = 118.0; double zn_86258 = 57.0; Value H7_86259 = ({ const Value t204755 = get(K2_86248, NM(104), SITE(129304)); ({ const Value t204756[] = {X_86256, Value(72.0)}; invoke(t204755, NM(81), SITE(129305), t204756, uint32_t(2)); }); }); Value sd_86260 = get(get(K2_86248, NM(515), SITE(129306)), NM(516), SITE(129307)); Value pale2_86263 = ({ const Value t204757 = T6_86250; ({ const Value t204758[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t204757, NM(484), SITE(129308), t204758, uint32_t(1)); }); }); Value y02_86264 = element(f14194(0.0, Value(zf_86257), K2_86248, X_86256, H7_86259), 1.0); Value y12_86265 = element(f14194(0.0, Value(zn_86258), K2_86248, X_86256, H7_86259), 1.0); double m3_86266 = ({ Value t204759 = get(K2_86248, NM(116), SITE(129309)); (num(t204759) / num(add(Value(zf_86257), get(K2_86248, NM(517), SITE(129310))))); });
{
Value Q6_86282 = ({ const Value t204760[] = {K2_86248, ({ const Value t204761 = K2_86248; ({ const Value t204762[] = {X_86256, Value(zf_86257)}; invoke(t204761, NM(523), SITE(129311), t204762, uint32_t(2)); }); }), y02_86264, Value(m3_86266), get(T6_86250, NM(49), SITE(129312))}; call(G.pen5_3198, undefined, t204760, uint32_t(5)); });
(void)({ const double t204763 = 0.8; set(c2_86251, NM(290), Value(t204763), SITE(129313)); t204763; });
for (Walk t204764(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t204764.next();) { const Value t204765 = listOf(t204764.now()); Value a2_86283 = element(t204765, 0.0); Value w_86284 = element(t204765, 1.0); Value h4_86285 = element(t204765, 2.0);
{
double h1_86286 = (num(h4_86285) * (0.7 + (0.5 * num(({ const Value t204766[] = {add(a2_86283, Value(90.0))}; call(r4_86255, undefined, t204766, uint32_t(1)); })))));
(void)({ const Value t204767 = Q6_86282; ({ const Value t204768[] = {listed({listed({Value((num(a2_86283) - num(w_86284))), Value((-1.0))}), listed({Value((num(a2_86283) - (num(w_86284) * 0.3))), Value((h1_86286 * 0.8))}), listed({a2_86283, Value(h1_86286)}), listed({add(a2_86283, Value((num(w_86284) * 0.4))), Value((h1_86286 * 0.7))}), listed({add(a2_86283, w_86284), Value((-1.0))})}), pale2_86263}; invoke(t204767, NM(487), SITE(129314), t204768, uint32_t(2)); }); });
(void)({ const Value t204769 = Q6_86282; ({ const Value t204770[] = {listed({listed({a2_86283, Value(h1_86286)}), listed({add(a2_86283, Value((num(w_86284) * 0.4))), Value((h1_86286 * 0.7))}), listed({add(a2_86283, w_86284), Value((-1.0))}), listed({add(a2_86283, Value((num(w_86284) * 0.3))), Value((-1.0))}), listed({add(a2_86283, Value((num(w_86284) * 0.16))), Value((h1_86286 * 0.5))})}), ({ const Value t204771[] = {K2_86248, Value(0.1)}; call(G.shade7_3279, undefined, t204771, uint32_t(2)); }), Value(false)}; invoke(t204769, NM(487), SITE(129315), t204770, uint32_t(3)); }); });
(void)({ const Value t204772 = Q6_86282; ({ const Value t204773[] = {listed({listed({listed({Value((num(a2_86283) - (num(w_86284) * 0.2))), Value((h1_86286 * 0.7))}), listed({Value((num(a2_86283) - (num(w_86284) * 0.4))), Value((h1_86286 * 0.2))})}), listed({listed({add(a2_86283, Value((num(w_86284) * 0.1))), Value((h1_86286 * 0.75))}), listed({a2_86283, Value((h1_86286 * 0.25))})})}), ({ const Value t204774[] = {K2_86248, Value(0.16)}; call(G.shade7_3279, undefined, t204774, uint32_t(2)); }), Value(0.7)}; invoke(t204772, NM(210), SITE(129316), t204773, uint32_t(3)); }); });
}
}
}
(void)f14195(1.1, c2_86251, sd_86260, i_86249, zn_86258, zf_86257, K2_86248, X_86256, H7_86259);
(void)({ const Value t204775 = pale2_86263; set(c2_86251, NM(27), t204775, SITE(129317)); t204775; });
(void)({ const Value t204776 = c2_86251; invoke(t204776, NM(204), SITE(129318), nullptr, uint32_t(0)); });
(void)f14195(1.0, c2_86251, sd_86260, i_86249, zn_86258, zf_86257, K2_86248, X_86256, H7_86259);
Value g_86267 = ({ const Value t204777 = c2_86251; ({ const Value t204778[] = {Value(0.0), y02_86264, Value(0.0), y12_86265}; invoke(t204777, NM(301), SITE(129319), t204778, uint32_t(4)); }); }); Value deep4_86268 = ({ const Value t204779[] = {({ const Value t204780 = L5_86252; ({ const Value t204781[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t204780, NM(193), SITE(129320), t204781, uint32_t(1)); }); }), get(L5_86252, NM(104), SITE(129321)), Value((0.1 + (0.6 * (1.0 - num(get(L5_86252, NM(502), SITE(129322)))))))}; call(mixc18_86254, undefined, t204779, uint32_t(3)); });
(void)({ const Value t204782 = g_86267; ({ const Value t204783[] = {Value(0.0), ({ const Value t204784[] = {({ const Value t204785[] = {deep4_86268, get(L5_86252, NM(506), SITE(129323)), Value(0.4)}; call(mixc18_86254, undefined, t204785, uint32_t(3)); })}; call(css12_86253, undefined, t204784, uint32_t(1)); })}; invoke(t204782, NM(45), SITE(129324), t204783, uint32_t(2)); }); });
(void)({ const Value t204786 = g_86267; ({ const Value t204787[] = {Value(1.0), ({ const Value t204788[] = {deep4_86268}; call(css12_86253, undefined, t204788, uint32_t(1)); })}; invoke(t204786, NM(45), SITE(129325), t204787, uint32_t(2)); }); });
(void)({ const Value t204789 = g_86267; set(c2_86251, NM(27), t204789, SITE(129326)); t204789; });
(void)({ const Value t204790 = c2_86251; invoke(t204790, NM(204), SITE(129327), nullptr, uint32_t(0)); });
(void)({ const Value t204792 = ({ const Value t204791[] = {get(K2_86248, NM(49), SITE(129328)), Value(0.4)}; call(css12_86253, undefined, t204791, uint32_t(2)); }); set(c2_86251, NM(289), t204792, SITE(129329)); t204792; });
(void)({ const Value t204793 = c2_86251; invoke(t204793, NM(291), SITE(129330), nullptr, uint32_t(0)); });
{ double e_86287 = 0.0;
for (; (e_86287 < 14.0); (e_86287 = (e_86287 + 1.0))) {
{
const Value t204799 = listOf(({ double t204798 = ((num(({ const Value t204795[] = {Value(e_86287)}; call(r4_86255, undefined, t204795, uint32_t(1)); })) - 0.5) * 80.0); f14194(t204798, ({ const Value t204796[] = {Value((zn_86258 + 9.0)), Value((zf_86257 - 16.0)), ({ const Value t204797[] = {Value((e_86287 + 10.0))}; call(r4_86255, undefined, t204797, uint32_t(1)); })}; call(G.mix3_265, undefined, t204796, uint32_t(3)); }), K2_86248, X_86256, H7_86259); })); Value px4_86288 = element(t204799, 0.0); Value py3_86289 = element(t204799, 1.0);
(void)({ const Value t204802 = ({ const Value t204800[] = {({ const Value t204801[] = {get(L5_86252, NM(49), SITE(129331)), G.WHITE15_3274, Value((0.5 * num(get(L5_86252, NM(502), SITE(129332)))))}; call(mixc18_86254, undefined, t204801, uint32_t(3)); }), Value(0.34)}; call(css12_86253, undefined, t204800, uint32_t(2)); }); set(c2_86251, NM(27), t204802, SITE(129333)); t204802; });
(void)({ const Value t204803 = c2_86251; ({ const Value t204804[] = {add(px4_86288, Value((2.0 * std::sin(({ double t204805 = (num(get(K2_86248, NM(507), SITE(129334))) * 0.6); (t204805 + e_86287); }))))), py3_86289, Value((6.0 + (9.0 * num(({ const Value t204806[] = {Value((e_86287 + 20.0))}; call(r4_86255, undefined, t204806, uint32_t(1)); }))))), Value(0.9)}; invoke(t204803, NM(46), SITE(129335), t204804, uint32_t(4)); }); });
}
} }
double zz_86269 = 84.0; const Value t204808 = listOf(f14194(((num(({ const Value t204807[] = {Value(30.0)}; call(r4_86255, undefined, t204807, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_86269), K2_86248, X_86256, H7_86259)); Value px3_86270 = element(t204808, 0.0); Value py2_86271 = element(t204808, 1.0); Value P15_86272 = ({ const Value t204809[] = {K2_86248, px3_86270, py2_86271, Value(({ Value t204810 = get(K2_86248, NM(116), SITE(129336)); (num(t204810) / num(add(Value(zz_86269), get(K2_86248, NM(517), SITE(129337))))); })), get(T6_86250, NM(49), SITE(129338)), Value((less(({ const Value t204811[] = {Value(31.0)}; call(r4_86255, undefined, t204811, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t204809, uint32_t(6)); }); Value rust2_86273 = ({ const Value t204812 = T6_86250; ({ const Value t204813[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t204812, NM(484), SITE(129339), t204813, uint32_t(1)); }); });
(void)({ const Value t204814[] = {K2_86248, px3_86270, py2_86271, Value((10.0 * num(get(P15_86272, NM(302), SITE(129340))))), Value((1.6 * num(get(P15_86272, NM(302), SITE(129341)))))}; call(G.mirrorOf_3255, undefined, t204814, uint32_t(5)); });
(void)({ const Value t204815 = P15_86272; ({ const Value t204816[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_86273}; invoke(t204815, NM(488), SITE(129342), t204816, uint32_t(5)); }); });
(void)({ const Value t204817 = P15_86272; ({ const Value t204818[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t204819 = T6_86250; ({ const Value t204820[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204819, NM(484), SITE(129343), t204820, uint32_t(1)); }); })}; invoke(t204817, NM(488), SITE(129344), t204818, uint32_t(5)); }); });
(void)({ const Value t204821 = P15_86272; ({ const Value t204822[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_86273}; invoke(t204821, NM(487), SITE(129345), t204822, uint32_t(2)); }); });
(void)({ const Value t204823 = P15_86272; ({ const Value t204824[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_86273, Value(Jmax(1.1, (0.36 * num(get(P15_86272, NM(302), SITE(129346))))))}; invoke(t204823, NM(210), SITE(129347), t204824, uint32_t(3)); }); });
{ double e_86290 = 0.0;
for (; (e_86290 < 4.0); (e_86290 = (e_86290 + 1.0))) {
(void)({ const Value t204826 = P15_86272; ({ const Value t204827[] = {Value(((-5.0) + (e_86290 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t204828[] = {K2_86248, Value(0.5)}; call(G.shade7_3279, undefined, t204828, uint32_t(2)); }), Value(false)}; invoke(t204826, NM(488), SITE(129348), t204827, uint32_t(6)); }); });
} }
if (less(get(L5_86252, NM(65), SITE(129349)), Value(0.01), 1)) {
(void)({ const Value t204829[] = {K2_86248, P15_86272, listed({listed({Value(0.0), Value(6.0)})}), G.WARM16_3275, Value(0.7), Value(2.0)}; call(G.lampRow_3258, undefined, t204829, uint32_t(6)); });
}
return undefined;
}
// function 105213
Value w14218(const Call& c) { (void)c;     Value __86512 = c[0]; Value e_86513 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_86513) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_86513) * 0.58)))})});
}
// coco 105436
Value w14242(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205895[] = {Value(7.0), ({ const Value t205896[] = {G.palm4_3213}; call(G.mid3_3228, undefined, t205896, uint32_t(1)); })}; call(G.set7_3205, undefined, t205895, uint32_t(2)); });
}
// function 105922
Value w14263(const Call& c) { (void)c;   const Value r4_86767 = c.fn->held_()[0];  Value a2_86776 = c[0]; 
return ({ const Value t206052[] = {add(a2_86776, Value(20.0))}; call(r4_86767, undefined, t206052, uint32_t(1)); });
}
// steamworks 106119
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86910 = c[0]; Value i_86911 = c[1]; Value T6_86912 = c[2]; 
Value P15_86913 = ({ const Value t206483[] = {K2_86910, T6_86912, ({ const Value t206484[] = {T6_86912}; call(G.flip2_3317, undefined, t206484, uint32_t(1)); })}; call(G.P02_3314, undefined, t206483, uint32_t(3)); }); const Value t206485 = K2_86910; needObject(t206485); Value c2_86914 = get(t206485, NM(186), SITE(130333)); Value L5_86915 = get(t206485, NM(207), SITE(130334)); Value time_86916 = get(t206485, NM(507), SITE(130335)); Value tin_86917 = ({ const Value t206486 = T6_86912; ({ const Value t206487[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t206486, NM(484), SITE(130336), t206487, uint32_t(1)); }); }); Value pipe6_86918 = ({ const Value t206488 = T6_86912; ({ const Value t206489[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t206488, NM(484), SITE(130337), t206489, uint32_t(1)); }); });
(void)({ const Value t206490 = P15_86913; ({ const Value t206491[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_86917}; invoke(t206490, NM(488), SITE(130338), t206491, uint32_t(5)); }); });
(void)({ const Value t206492 = P15_86913; ({ const Value t206493[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t206494 = T6_86912; ({ const Value t206495[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t206494, NM(484), SITE(130339), t206495, uint32_t(1)); }); })}; invoke(t206492, NM(488), SITE(130340), t206493, uint32_t(5)); }); });
{ double e_86919 = 0.0;
for (; (e_86919 < 5.0); (e_86919 = (e_86919 + 1.0))) {
(void)({ const Value t206497 = P15_86913; ({ const Value t206498[] = {Value(((-22.0) + (e_86919 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t206499[] = {K2_86910, Value((0.1 + (e_86919 * 0.17)))}; call(G.pane7_3197, undefined, t206499, uint32_t(2)); })}; invoke(t206497, NM(488), SITE(130341), t206498, uint32_t(5)); }); });
} }
{ double e_86920 = 0.0;
for (; (e_86920 < 5.0); (e_86920 = (e_86920 + 1.0))) {
{
double a2_86921 = (7.0 + (e_86920 * 6.4));
(void)({ const Value t206501 = P15_86913; ({ const Value t206502[] = {listed({listed({Value(a2_86921), Value(0.0)}), listed({Value((a2_86921 + 0.7)), Value(9.0)}), listed({Value((a2_86921 + 5.0)), Value(9.0)}), listed({Value((a2_86921 + 5.7)), Value(0.0)})}), ({ const Value t206503 = T6_86912; ({ const Value t206504[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t206503, NM(484), SITE(130342), t206504, uint32_t(1)); }); })}; invoke(t206501, NM(487), SITE(130343), t206502, uint32_t(2)); }); });
{ double q2_86922 = 0.0;
for (; (q2_86922 < 6.0); (q2_86922 = (q2_86922 + 1.0))) {
{
Value u_86923 = ({ double t206506 = q2_86922; f379(time_86916, 0.1, t206506, Value(6.0), Value((e_86920 * 0.17))); });
(void)({ Value t206516 = ({ const Value t206507 = P15_86913; ({ const Value t206508[] = {Value(((a2_86921 + 2.8) + ((12.0 * num(u_86923)) * num(u_86923))))}; invoke(t206507, NM(481), SITE(130344), t206508, uint32_t(1)); }); }); Value t206517 = ({ const Value t206509 = P15_86913; ({ const Value t206510[] = {Value((9.6 + (18.0 * num(u_86923))))}; invoke(t206509, NM(485), SITE(130345), t206510, uint32_t(1)); }); }); double t206518 = ({ double t206511 = (1.6 + (6.0 * num(u_86923))); (t206511 * num(get(T6_86912, NM(302), SITE(130346)))); }); Value t206519 = ({ const Value t206512 = K2_86910; ({ const Value t206513[] = {get(L5_86915, NM(506), SITE(130347)), G.WHITE16_3309, Value((0.3 + (0.4 * num(get(L5_86915, NM(502), SITE(130348))))))}; invoke(t206512, NM(480), SITE(130349), t206513, uint32_t(3)); }); }); double t206520 = ({ double t206515 = (0.5 * (1.0 - num(u_86923))); (t206515 * num(({ const Value t206514[] = {u_86923, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t206514, uint32_t(3)); }))); }); f417(c2_86914, t206516, t206517, t206518, t206519, Value(t206520), Value(q2_86922)); });
}
} }
}
} }
(void)({ const Value t206521 = P15_86913; ({ const Value t206522[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_86918, Value(Jmax(1.4, (0.8 * num(get(T6_86912, NM(302), SITE(130350))))))}; invoke(t206521, NM(210), SITE(130351), t206522, uint32_t(3)); }); });
(void)({ const Value t206523 = P15_86913; ({ const Value t206524[] = {({ const Value t206525 = global(NM(122), SITE(130352)); ({ const Value t206526[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14282, "", 2, {}, 2))}; invoke(t206525, NM(123), SITE(130353), t206526, uint32_t(2)); }); }), ({ const Value t206527 = T6_86912; ({ const Value t206528[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t206527, NM(484), SITE(130354), t206528, uint32_t(1)); }); }), Value(1.0)}; invoke(t206523, NM(210), SITE(130355), t206524, uint32_t(3)); }); });
if (less(get(L5_86915, NM(65), SITE(130356)), Value(0.01), 1)) {
(void)({ const Value t206529[] = {K2_86910, P15_86913, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t206529, uint32_t(6)); });
}
return undefined;
}
// teeth 106267
Value f14297(double a2_87029, double b_87030, double y_87031, Value P15_87024, Value col_87026) { 
{ double x_87032 = a2_87029;
for (; (x_87032 < (b_87030 - 0.4)); (void)(x_87032 = (x_87032 + 1.25))) {
(void)({ const Value t206873 = P15_87024; ({ const Value t206874[] = {listed({listed({Value(x_87032), Value(y_87031)}), listed({Value(x_87032), Value((y_87031 + 0.7))}), listed({Value((x_87032 + 0.35)), Value((y_87031 + 1.1))}), listed({Value((x_87032 + 0.7)), Value((y_87031 + 0.7))}), listed({Value((x_87032 + 0.7)), Value(y_87031)})}), col_87026}; invoke(t206873, NM(487), SITE(130543), t206874, uint32_t(2)); }); });
} }
return undefined;
}
// species 107692
Value w14411(const Call& c) { (void)c;     Value r4_87617 = c[0]; 
return (less(r4_87617, Value(0.44), 0) ? listed({TX(2177), Value(7.0), Value(12.0)}) : (less(r4_87617, Value(0.7), 0) ? listed({TX(2178), Value(6.0), Value(10.0)}) : (less(r4_87617, Value(0.88), 0) ? listed({TX(13083), Value(9.0), Value(15.0)}) : listed({TX(13092), Value(6.0), Value(10.0)}))));
}
// function 108391
Value w14460(const Call& c) { (void)c;   const double x_87737 = num(c.fn->held_()[0]);  Value __87738 = c[0]; Value k_87739 = c[1]; 
return listed({listed({Value(((x_87737 - 0.5) + (num(k_87739) * 0.2))), Value(0.0)}), listed({Value(((x_87737 - 0.28) + (num(k_87739) * 0.11))), Value(0.7)})});
}
// P03 108539
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87816 = c[0]; Value T6_87817 = c[1]; Value i_87818 = c[2]; 
(void)({ const double t208900 = 0.9; set(get(K2_87816, NM(186), SITE(131753)), NM(290), Value(t208900), SITE(131754)); t208900; });
return ({ const Value t208901[] = {K2_87816, get(T6_87817, NM(481), SITE(131755)), add(({ const Value t208902 = K2_87816; ({ const Value t208903[] = {({ const Value t208904 = get(K2_87816, NM(515), SITE(131756)); ({ const Value t208905[] = {get(i_87818, NM(103), SITE(131757))}; invoke(t208904, NM(42), SITE(131758), t208905, uint32_t(1)); }); }), get(i_87818, NM(522), SITE(131759))}; invoke(t208902, NM(524), SITE(131760), t208903, uint32_t(2)); }); }), Value(1.0)), get(T6_87817, NM(302), SITE(131761)), get(T6_87817, NM(49), SITE(131762))}; call(G.pen5_3198, undefined, t208901, uint32_t(5)); });
}
// regions7 108665
Value w14497(const Call& c) { (void)c;     Value town2_87896 = c[0]; 
Value people9_87897 = listed({listed({TX(13223), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13224), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(13225), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13226), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1548), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13227), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w14498, "", 1, {}, 2))})});
Value own9_87898 = ({ Obj* t209166 = object(7); copyInto(t209166, town2_87896); t209166->put(NM(87), Value(2.4)); t209166->put(NM(721), Value(8.5)); t209166->put(NM(702), Value(true)); t209166->put(NM(1691), Value(0.3)); t209166->put(NM(177), listed({Value(900.0), Value(1400.0)})); t209166->put(NM(475), Value(0.1)); Value{t209166}; });
return made(SHAPE(2116), {({ Obj* t209167 = object(5); copyInto(t209167, own9_87898); t209167->put(NM(91), TX(13228)); t209167->put(NM(256), TX(2180)); t209167->put(NM(696), listed({listed({TX(13229), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(13230), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(13231), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1306), Value(76.0), Value(80.0), Value(1.0)})})); t209167->put(NM(589), ({ Arr* t209168 = array(2); spread(t209168, people9_87897); t209168->push(listed({TX(13233), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w14499, "", 1, {}, 2))})); Value{t209168}; })); Value{t209167}; }), ({ Obj* t209169 = object(6); copyInto(t209169, own9_87898); t209169->put(NM(91), TX(13234)); t209169->put(NM(256), TX(13219)); t209169->put(NM(87), Value(1.8)); t209169->put(NM(696), listed({listed({TX(13219), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(13235), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)})})); t209169->put(NM(589), ({ Arr* t209170 = array(2); spread(t209170, people9_87897); t209170->push(listed({TX(1304), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14500, "", 1, {}, 2))})); Value{t209170}; })); Value{t209169}; })});
}
// early 108681
Value w14504(const Call& c) { (void)c;     Value e_87905 = c[0]; 
return Value((less(get(e_87905, NM(65), SITE(131893)), Value(0.75), 0) && less(get(e_87905, NM(546), SITE(131894)), Value(24.0), 0)));
}
// function 109519
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88007 = c[0]; Value n3_88008 = c[1]; Value z_88009 = c[2]; Value l_88010 = restArgs(c, 3); 
(void)({ const Value t209259 = G.more4_3304; ({ Arr* t209260 = array(4); t209260->push(K2_88007); t209260->push(n3_88008); t209260->push(z_88009); spread(t209260, l_88010); const Value t209260r = invoke(t209259, NM(159), SITE(131902), t209260->a, uint32_t(t209260->n)); keep(t209260); t209260r; }); });
if ((equal(get(({ Value t209261 = get(K2_88007, NM(619), SITE(131903)); element(t209261, get(K2_88007, NM(620), SITE(131904))); }), NM(256), SITE(131905)), TX(2180)) || equal(get(({ Value t209262 = get(K2_88007, NM(619), SITE(131906)); element(t209262, get(K2_88007, NM(622), SITE(131907))); }), NM(256), SITE(131908)), TX(2180)))) {
(void)({ const Value t209263[] = {K2_88007, z_88009}; call(G.back2_3394, undefined, t209263, uint32_t(2)); });
}
return undefined;
}
// rocket2 110335
Value f14615(double y_88387, Value al_88388, double x_88389, Value c2_88369, Value P15_88375, Value T6_88368) { if (missing(x_88389)) x_88389 = 0.0; 
(void)({ const Value t210158 = c2_88369; invoke(t210158, NM(35), SITE(132452), nullptr, uint32_t(0)); });
(void)({ const Value t210159 = al_88388; set(c2_88369, NM(30), t210159, SITE(132453)); t210159; });
(void)({ const Value t210160 = P15_88375; ({ const Value t210161[] = {listed({listed({Value((x_88389 - 2.2)), Value(y_88387)}), listed({Value((x_88389 - 2.2)), Value((y_88387 + 26.0))}), listed({Value(x_88389), Value((y_88387 + 32.0))}), listed({Value((x_88389 + 2.2)), Value((y_88387 + 26.0))}), listed({Value((x_88389 + 2.2)), Value(y_88387)})}), ({ const Value t210162 = T6_88368; ({ const Value t210163[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t210162, NM(484), SITE(132454), t210163, uint32_t(1)); }); })}; invoke(t210160, NM(487), SITE(132455), t210161, uint32_t(2)); }); });
(void)({ const Value t210164 = P15_88375; ({ const Value t210165[] = {listed({listed({Value((x_88389 - 4.0)), Value(y_88387)}), listed({Value((x_88389 - 4.0)), Value((y_88387 + 15.0))}), listed({Value((x_88389 - 3.1)), Value((y_88387 + 17.0))}), listed({Value((x_88389 - 2.2)), Value((y_88387 + 15.0))}), listed({Value((x_88389 - 2.2)), Value(y_88387)})}), ({ const Value t210166 = T6_88368; ({ const Value t210167[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t210166, NM(484), SITE(132456), t210167, uint32_t(1)); }); })}; invoke(t210164, NM(487), SITE(132457), t210165, uint32_t(2)); }); });
(void)({ const Value t210168 = P15_88375; ({ const Value t210169[] = {listed({listed({Value((x_88389 + 4.0)), Value(y_88387)}), listed({Value((x_88389 + 4.0)), Value((y_88387 + 15.0))}), listed({Value((x_88389 + 3.1)), Value((y_88387 + 17.0))}), listed({Value((x_88389 + 2.2)), Value((y_88387 + 15.0))}), listed({Value((x_88389 + 2.2)), Value(y_88387)})}), ({ const Value t210170 = T6_88368; ({ const Value t210171[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t210170, NM(484), SITE(132458), t210171, uint32_t(1)); }); })}; invoke(t210168, NM(487), SITE(132459), t210169, uint32_t(2)); }); });
(void)({ const Value t210172 = c2_88369; invoke(t210172, NM(40), SITE(132460), nullptr, uint32_t(0)); });
return undefined;
}
// folkAt 111956
Value w14756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89349 = c[0]; Value P15_89350 = c[1]; Value X_89351 = c[2]; Value z_89352 = c[3]; Value o_89353 = c[4]; 
const Value t213234 = K2_89349; needObject(t213234); Value c2_89354 = get(t213234, NM(186), SITE(134411));
(void)({ const Value t213235 = c2_89354; invoke(t213235, NM(35), SITE(134412), nullptr, uint32_t(0)); });
(void)({ const Value t213236 = c2_89354; ({ const Value t213237[] = {Value(0.0), Value(({ Value t213241 = ({ const Value t213238 = P15_89350; ({ const Value t213239[] = {Value(0.0)}; invoke(t213238, NM(485), SITE(134413), t213239, uint32_t(1)); }); }); (num(t213241) - num(element(({ const Value t213240[] = {K2_89349, X_89351, z_89352}; call(G.foot4_3249, undefined, t213240, uint32_t(3)); }), 1.0))); }))}; invoke(t213236, NM(187), SITE(134414), t213237, uint32_t(2)); }); });
(void)({ const Value t213242 = K2_89349; ({ const Value t213243[] = {X_89351, z_89352, o_89353}; invoke(t213242, NM(579), SITE(134415), t213243, uint32_t(3)); }); });
(void)({ const Value t213244 = c2_89354; invoke(t213244, NM(40), SITE(134416), nullptr, uint32_t(0)); });
return undefined;
}
// assembly 113524
Value w14865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90146 = c[0]; Value i_90147 = c[1]; Value T6_90148 = c[2]; 
Value P15_90149 = ({ const Value t215660[] = {K2_90146, T6_90148}; call(G.P04_3508, undefined, t215660, uint32_t(2)); }); const Value t215661 = T6_90148; needObject(t215661); Value mat5_90150 = get(t215661, NM(484), SITE(135636)); Value m3_90151 = get(t215661, NM(302), SITE(135637)); Value w_90152 = ({ const Value t215662[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_90150, undefined, t215662, uint32_t(1)); }); Value g_90153 = ({ const Value t215663[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_90150, undefined, t215663, uint32_t(1)); }); Value dk_90154 = ({ const Value t215664[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_90150, undefined, t215664, uint32_t(1)); });
(void)({ const Value t215665 = P15_90149; ({ const Value t215666[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_90153}; invoke(t215665, NM(488), SITE(135638), t215666, uint32_t(5)); }); });
(void)({ const Value t215667 = P15_90149; ({ const Value t215668[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_90152}; invoke(t215667, NM(488), SITE(135639), t215668, uint32_t(5)); }); });
(void)({ const Value t215669 = P15_90149; ({ const Value t215670[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_90153}; invoke(t215669, NM(488), SITE(135640), t215670, uint32_t(5)); }); });
for (Walk t215671(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t215671.next();) { Value x_90155 = t215671.now();
(void)({ const Value t215672 = P15_90149; ({ const Value t215673[] = {Value((num(x_90155) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_90155, Value(0.0), 0) ? g_90153 : dk_90154), Value(less(m3_90151, Value(0.4), 1))}; invoke(t215672, NM(488), SITE(135641), t215673, uint32_t(6)); }); });
}
(void)({ const Value t215674 = P15_90149; ({ const Value t215675[] = {({ const Value t215676 = global(NM(122), SITE(135642)); ({ const Value t215677[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14866, "", 2, {}, 2))}; invoke(t215676, NM(123), SITE(135643), t215677, uint32_t(2)); }); }), w_90152, Value(1.0)}; invoke(t215674, NM(210), SITE(135644), t215675, uint32_t(3)); }); });
(void)({ const Value t215678 = P15_90149; ({ const Value t215679[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t215680[] = {K2_90146, Value(0.1)}; call(G.dark3_3510, undefined, t215680, uint32_t(2)); }), Value(false)}; invoke(t215678, NM(487), SITE(135645), t215679, uint32_t(3)); }); });
(void)({ const Value t215681 = P15_90149; ({ const Value t215682[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t215683[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_90150, undefined, t215683, uint32_t(1)); })}; invoke(t215681, NM(349), SITE(135646), t215682, uint32_t(4)); }); });
(void)({ const Value t215684 = P15_90149; ({ const Value t215685[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t215686[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_90150, undefined, t215686, uint32_t(1)); }), Value(false)}; invoke(t215684, NM(722), SITE(135647), t215685, uint32_t(3)); }); });
(void)({ const Value t215687 = P15_90149; ({ const Value t215688[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t215689[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90150, undefined, t215689, uint32_t(1)); }), Value(false)}; invoke(t215687, NM(349), SITE(135648), t215688, uint32_t(5)); }); });
(void)({ const Value t215690 = P15_90149; ({ const Value t215691[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t215692[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90150, undefined, t215692, uint32_t(1)); }), Value(false)}; invoke(t215690, NM(349), SITE(135649), t215691, uint32_t(5)); }); });
(void)({ const Value t215693 = P15_90149; ({ const Value t215694[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_90152}; invoke(t215693, NM(488), SITE(135650), t215694, uint32_t(5)); }); });
(void)({ const Value t215695 = P15_90149; ({ const Value t215696[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t215697[] = {K2_90146, Value(0.3)}; call(G.glass2_3516, undefined, t215697, uint32_t(2)); })}; invoke(t215695, NM(488), SITE(135651), t215696, uint32_t(5)); }); });
(void)({ const Value t215698 = P15_90149; ({ const Value t215699[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_90153}; invoke(t215698, NM(488), SITE(135652), t215699, uint32_t(5)); }); });
if (less(get(get(K2_90146, NM(207), SITE(135653)), NM(65), SITE(135654)), Value(0.01), 1)) {
{
for (Walk t215700(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t215700.next();) { Value x_90158 = t215700.now();
(void)({ const Value t215701[] = {K2_90146, ({ const Value t215702 = P15_90149; ({ const Value t215703[] = {x_90158}; invoke(t215702, NM(481), SITE(135655), t215703, uint32_t(1)); }); }), ({ const Value t215704 = P15_90149; ({ const Value t215705[] = {Value(10.0)}; invoke(t215704, NM(485), SITE(135656), t215705, uint32_t(1)); }); }), Value((70.0 * num(m3_90151))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K2_90146, NM(207), SITE(135657)), NM(65), SITE(135658)))))}; call(G.glow3_3199, undefined, t215701, uint32_t(6)); });
}
(void)({ const Value t215706[] = {K2_90146, P15_90149, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215706, uint32_t(4)); });
if (truthy(double(i32(num(get(i_90147, NM(516), SITE(135659)))) & i32(1.0)))) {
(void)({ const Value t215707 = P15_90149; ({ const Value t215708[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t215709 = K2_90146; ({ const Value t215710[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K2_90146, NM(207), SITE(135660)), NM(65), SITE(135661)))))}; invoke(t215709, NM(479), SITE(135662), t215710, uint32_t(2)); }); }), Value(false)}; invoke(t215707, NM(488), SITE(135663), t215708, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 113983
Value w14919(const Call& c) { (void)c;   const double n3_90490 = num(c.fn->held_()[0]); const Value K2_90486 = c.fn->held_()[1]; const Value q2_90487 = c.fn->held_()[2]; const double dir_90489 = num(c.fn->held_()[3]); const Value u_90491 = c.fn->held_()[4]; const Value T6_90488 = c.fn->held_()[5];   
{ double e_90493 = 0.0;
for (; (e_90493 < n3_90490); (e_90493 = (e_90493 + 1.0))) {
(void)({ Value t216723 = ({ Value t216719 = get(q2_90487, NM(103), SITE(136241)); add(t216719, Value((dir_90489 * (num(u_90491) - (e_90493 * 3.6))))); }); Value t216724 = ({ Value t216720 = get(q2_90487, NM(522), SITE(136242)); add(t216720, Value((double(i32(e_90493) & i32(1.0)) * 1.2))); }); Value t216725 = ({ Value t216721 = get(q2_90487, NM(532), SITE(136243)); add(t216721, Value(e_90493)); }); f3381(K2_90486, t216723, t216724, t216725, dir_90489, ({ double t216722 = (num(u_90491) * 1.3); (t216722 + e_90493); }), T6_90488, false); });
} }
return undefined;
}
// function 114883
Value w14999(const Call& c) { (void)c;     Value e_90749 = c[0]; 
return Value(less(get(get(e_90749, NM(504), SITE(136566)), NM(542), SITE(136567)), Value(0.2), 0));
}
// roofing 115990
Value w15090(const Call& c) { (void)c;     Value B14_91053 = c[0]; Value w_91054 = c[1]; Value y_91055 = c[2]; Value sd_91056 = c[3]; 

(void)({ const Value t217731 = B14_91053; ({ const Value t217732[] = {Value(((-num(w_91054)) * 0.3)), y_91055, Value((num(w_91054) * 0.22)), Value((2.4 + (2.0 * num(f15091(1.0, sd_91056))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t217731, NM(488), SITE(136931), t217732, uint32_t(5)); }); });
(void)({ const Value t217733 = B14_91053; ({ const Value t217734[] = {Value((num(w_91054) * 0.06)), y_91055, Value((num(w_91054) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t217733, NM(488), SITE(136932), t217734, uint32_t(5)); }); });
(void)({ const Value t217735 = B14_91053; ({ const Value t217736[] = {listed({listed({Value(({ double t217737 = (num(w_91054) * 0.2); (t217737 * (num(f15091(2.0, sd_91056)) - 0.5)); })), y_91055}), listed({Value(({ double t217738 = (num(w_91054) * 0.2); (t217738 * (num(f15091(2.0, sd_91056)) - 0.5)); })), ({ Value t217739 = add(y_91055, Value(7.0)); add(t217739, Value((9.0 * num(f15091(3.0, sd_91056))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t217735, NM(49), SITE(136933), t217736, uint32_t(3)); }); });
if (less(f15091(4.0, sd_91056), Value(0.5), 0)) {
{
(void)({ const Value t217740 = B14_91053; ({ const Value t217741[] = {Value(((-num(w_91054)) * 0.46)), y_91055, Value((num(w_91054) * 0.92)), Value(2.4), sd_91056}; invoke(t217740, NM(97), SITE(136934), t217741, uint32_t(5)); }); });
}
}
return undefined;
}
// line 116534
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91451 = c[0]; Value w_91452 = c[1]; 
for (Walk t218533(listed({Value((-1.0)), Value(1.0)})); t218533.next();) { Value s2_91453 = t218533.now();
{
(void)({ const Value t218534 = B14_91451; ({ const Value t218535[] = {listed({listed({Value(((num(s2_91453) * num(w_91452)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_91453) * num(w_91452)) / 2.0)), Value(2.1)})}), G.POST2_3688, Value(0.1)}; invoke(t218534, NM(49), SITE(137245), t218535, uint32_t(3)); }); });
(void)({ const Value t218536 = B14_91451; ({ const Value t218537[] = {listed({listed({Value((((num(s2_91453) * num(w_91452)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_91453) * num(w_91452)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3688, Value(0.08)}; invoke(t218536, NM(49), SITE(137246), t218537, uint32_t(3)); }); });
}
}
(void)({ const Value t218538 = B14_91451; ({ const Value t218539[] = {listed({listed({Value(((-num(w_91452)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_91452) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t218538, NM(49), SITE(137247), t218539, uint32_t(3)); }); });
return undefined;
}
// pong 116586
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91476 = c[0]; 
(void)({ const Value t218614 = B14_91476; ({ const Value t218615[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t218614, NM(488), SITE(137277), t218615, uint32_t(5)); }); });
for (Walk t218616(listed({Value((-1.0)), Value(0.95)})); t218616.next();) { Value x_91477 = t218616.now();
(void)({ const Value t218617 = B14_91476; ({ const Value t218618[] = {listed({listed({x_91477, Value(0.0)}), listed({x_91477, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t218617, NM(49), SITE(137278), t218618, uint32_t(3)); }); });
}
(void)({ const Value t218619 = B14_91476; ({ const Value t218620[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE19_3668, Value(0.03)}; invoke(t218619, NM(49), SITE(137279), t218620, uint32_t(3)); }); });
return undefined;
}
// hives 116689
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91548 = c[0]; 
(void)({ const Value t218770 = E2_91548; ({ const Value t218771[] = {TX(13596), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t218770, NM(691), SITE(137355), t218771, uint32_t(5)); }); });
(void)({ const Value t218772 = E2_91548; ({ const Value t218773[] = {Value(1.0), Value(2.7), made(SHAPE(2149), {TX(117), Value((-1.0)), Value(2.0), TX(13597), TX(13597), TX(13597), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218772, NM(425), SITE(137356), t218773, uint32_t(3)); }); });
(void)({ Value t218777 = get(get(E2_91548, NM(1204), SITE(137358)), NM(186), SITE(137359)); ({ const Value t218776 = ({ const Value t218774 = E2_91548; ({ const Value t218775[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t218774, NM(178), SITE(137357), t218775, uint32_t(1)); }); }); set(t218777, NM(27), t218776, SITE(137360)); t218776; }); });
{ double i_91549 = 0.0;
for (; (i_91549 < 9.0); (i_91549 = (i_91549 + 1.0))) {
{
double a2_91550 = ({ double t218781 = ({ Value t218780 = get(E2_91548, NM(174), SITE(137361)); (num(t218780) * num(add(Value(1.2), ({ const Value t218779[] = {Value(i_91549), Value(3.0)}; call(G.hash_268, undefined, t218779, uint32_t(2)); })))); }); (t218781 + (i_91549 * 2.0)); });
(void)({ const Value t218782 = get(get(E2_91548, NM(1204), SITE(137362)), NM(186), SITE(137363)); ({ const Value t218783[] = {({ const Value t218784 = get(E2_91548, NM(892), SITE(137364)); ({ const Value t218785[] = {Value((std::sin(a2_91550) * num(add(Value(1.0), ({ const Value t218786[] = {Value(i_91549), Value(4.0)}; call(G.hash_268, undefined, t218786, uint32_t(2)); })))))}; invoke(t218784, NM(481), SITE(137365), t218785, uint32_t(1)); }); }), ({ const Value t218787 = get(E2_91548, NM(892), SITE(137366)); ({ const Value t218788[] = {Value((1.1 + (0.7 * std::sin(((a2_91550 * 1.7) + i_91549)))))}; invoke(t218787, NM(485), SITE(137367), t218788, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t218782, NM(46), SITE(137368), t218783, uint32_t(4)); }); });
}
} }
return undefined;
}
// boatup 116908
Value w15205(const Call& c) { (void)c;     Value E2_91655 = c[0]; 
(void)({ const Value t219074 = E2_91655; ({ const Value t219075[] = {TX(13613), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_91655, NM(532), SITE(137586)))) & i32(3.0)))}; invoke(t219074, NM(691), SITE(137587), t219075, uint32_t(6)); }); });
if (less(get(E2_91655, NM(1141), SITE(137588)), Value(0.3), 1)) {
(void)({ const Value t219076 = E2_91655; ({ const Value t219077[] = {Value(1.0), Value((-1.6)), made(SHAPE(2148), {TX(117), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t219076, NM(425), SITE(137589), t219077, uint32_t(5)); }); });
}
return undefined;
}
// hx5 117098
Value w15220(const Call& c) { (void)c;     Value s2_91694 = c[0]; 
return ({ const Value t219181 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219182[] = {Value(function(w15221, "", 1, {s2_91694}, 2))}; invoke(t219181, NM(16), SITE(137658), t219182, uint32_t(1)); }); });
}
// kindOf7 120397
Value w15382(const Call& c) { (void)c;     Value i_92326 = c[0]; 
return ({ const Value t220669 = get(i_92326, NM(159), SITE(138572)); truthy(t220669) ? t220669 : TX(265); });
}
// r 121248
Value w15438(const Call& c) { (void)c;   const Value r4_92622 = c.fn->held_()[0];  Value n3_92624 = c[0]; 
return ({ const Value t221491[] = {add(n3_92624, Value(9.0))}; call(r4_92622, undefined, t221491, uint32_t(1)); });
}
// function 121598
Value w15471(const Call& c) { (void)c;   const Value q2_92874 = c.fn->held_()[0]; const Value K2_92873 = c.fn->held_()[1];  Value X_92875 = c[0]; 
return (less(get(q2_92874, NM(522), SITE(139443)), Value(52.0), 0) ? ({ const Value t222174 = get(K2_92873, NM(515), SITE(139438)); ({ const Value t222175[] = {X_92875}; invoke(t222174, NM(42), SITE(139439), t222175, uint32_t(1)); }); }) : ({ const Value t222176 = get(K2_92873, NM(104), SITE(139440)); ({ const Value t222177[] = {X_92875, get(q2_92874, NM(522), SITE(139441))}; invoke(t222176, NM(81), SITE(139442), t222177, uint32_t(2)); }); }));
}
// whole 123042
Value w15601(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93528 = c[0]; Value f3_93529 = c[1]; Value K2_93530 = c[2]; Value P15_93531 = c[3]; Value a2_93532 = c[4]; Value w_93533 = c[5]; Value s2_93534 = c[6]; Value X_93535 = c[7]; Value o_93536 = restArgs(c, 8); 
return ({ const Value t223394[] = {K2_93530, glue({n3_93528, s2_93534, TX(115), Value(Jround(num(add(X_93535, a2_93532))))}), ({ const Value t223395 = P15_93531; ({ const Value t223396[] = {Value(0.0)}; invoke(t223395, NM(481), SITE(140037), t223396, uint32_t(1)); }); }), ({ const Value t223397 = P15_93531; ({ const Value t223398[] = {Value(0.0)}; invoke(t223397, NM(485), SITE(140038), t223398, uint32_t(1)); }); }), get(P15_93531, NM(302), SITE(140039)), listed({Value((num(a2_93532) - 5.0)), Value(90.0), add(add(a2_93532, w_93533), Value(5.0)), Value(2.0)}), Value(function(w15602, "", 2, {f3_93529, a2_93532, w_93533, s2_93534, X_93535, o_93536}, 2)), Value(function(w15603, "", 1, {P15_93531}, 2))}; call(G.kept8_2634, undefined, t223394, uint32_t(8)); });
}
// office 123590
Value w15622(const Call& c) { Globals& G = *now_; (void)c;     Value l_93664 = restArgs(c, 0); 
return ({ Arr* t223579 = array(3); t223579->push(TX(13674)); t223579->push(G.office__7961); spread(t223579, l_93664); const Value t223579r = call(G.whole_3986, undefined, t223579->a, uint32_t(t223579->n)); keep(t223579); t223579r; });
}
// function 124147
Value w15647(const Call& c) { (void)c;   const Value X_93730 = c.fn->held_()[0]; const Value q2_93731 = c.fn->held_()[1]; const Value k_93732 = c.fn->held_()[2];  Value K3_93733 = c[0]; 
return ({ const Value t223641 = ({ const Value t223640 = K3_93733; Value t223639 = get(t223640, NM(1772), SITE(140156)); if (!truthy(t223639)) { t223639 = Value(array()); set(t223640, NM(1772), t223639, SITE(140157)); } t223639; }); ({ const Value t223642[] = {listed({X_93730, q2_93731, k_93732})}; invoke(t223641, NM(2), SITE(140158), t223642, uint32_t(1)); }); });
}
// lattice2 124247
Value w15652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93750 = c[0]; Value P15_93751 = c[1]; Value a2_93752 = c[2]; Value b_93753 = c[3]; Value w_93754 = c[4]; Value h4_93755 = c[5]; Value wood5_93756 = c[6]; Value s2_93757 = c[7]; Value t223666 = c[8]; if (t223666.undef()) t223666 = Value(0.16); Value step5_93758 = t223666; 
Value on14_93759 = ({ const Value t223667[] = {K2_93750, ({ const Value t223668[] = {s2_93757, Value(5.0)}; call(G.hash_268, undefined, t223668, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3929, undefined, t223667, uint32_t(3)); });
(void)({ const Value t223669 = P15_93751; ({ const Value t223670[] = {a2_93752, b_93753, w_93754, h4_93755, ({ const Value t223671 = K2_93750; ({ const Value t223672[] = {({ const Value t223673 = K2_93750; ({ const Value t223674[] = {({ const Value t223675 = get(K2_93750, NM(207), SITE(140174)); ({ const Value t223676[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t223675, NM(193), SITE(140175), t223676, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on14_93759)))}; invoke(t223673, NM(480), SITE(140176), t223674, uint32_t(3)); }); })}; invoke(t223671, NM(479), SITE(140177), t223672, uint32_t(1)); }); })}; invoke(t223669, NM(488), SITE(140178), t223670, uint32_t(5)); }); });
Value l_93760 = Value(array()); double n3_93761 = Jmax(4.0, ({ double t223677 = Jround((num(w_93754) / num(step5_93758))); Jmin(t223677, Jround(((num(w_93754) * num(get(P15_93751, NM(302), SITE(140179)))) / 2.6))); }));
{ double e_93762 = 0.0;
for (; (e_93762 <= n3_93761); (e_93762 = (e_93762 + 1.0))) {
(void)({ const Value t223679 = l_93760; ({ const Value t223680[] = {listed({listed({add(a2_93752, Value(((num(w_93754) * e_93762) / n3_93761))), b_93753}), listed({add(a2_93752, Value(((num(w_93754) * e_93762) / n3_93761))), add(b_93753, h4_93755)})})}; invoke(t223679, NM(2), SITE(140180), t223680, uint32_t(1)); }); });
} }
(void)({ const Value t223681 = l_93760; ({ const Value t223682[] = {listed({listed({a2_93752, add(b_93753, Value((num(h4_93755) * 0.6)))}), listed({add(a2_93752, w_93754), add(b_93753, Value((num(h4_93755) * 0.6)))})})}; invoke(t223681, NM(2), SITE(140181), t223682, uint32_t(1)); }); });
(void)({ const Value t223683 = P15_93751; ({ const Value t223684[] = {l_93760, wood5_93756, Value(Jmax(0.7, (0.06 * num(get(P15_93751, NM(302), SITE(140182))))))}; invoke(t223683, NM(210), SITE(140183), t223684, uint32_t(3)); }); });
return undefined;
}
// redbridge 125993
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94478 = c[0]; Value i_94479 = c[1]; Value T6_94480 = c[2]; 
Value P15_94481 = ({ const Value t225737[] = {K2_94478, T6_94480}; call(G.at10_4036, undefined, t225737, uint32_t(2)); }); Value f3_94482 = ({ const Value t225738[] = {K2_94478}; call(G.near6_3195, undefined, t225738, uint32_t(1)); }); Value q2_94483 = ({ const Value t225739[] = {G.VERM_3913}; call(f3_94482, undefined, t225739, uint32_t(1)); }); Value s2_94484 = get(i_94479, NM(516), SITE(141235));
(void)({ const Value t225740 = P15_94481; ({ const Value t225741[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t225742 = K2_94478; ({ const Value t225743[] = {({ const Value t225744 = K2_94478; ({ const Value t225745[] = {get(get(K2_94478, NM(207), SITE(141236)), NM(506), SITE(141237)), ({ const Value t225746 = get(K2_94478, NM(207), SITE(141238)); ({ const Value t225747[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t225746, NM(193), SITE(141239), t225747, uint32_t(1)); }); }), Value(0.45)}; invoke(t225744, NM(480), SITE(141240), t225745, uint32_t(3)); }); })}; invoke(t225742, NM(479), SITE(141241), t225743, uint32_t(1)); }); }), Value(false)}; invoke(t225740, NM(487), SITE(141242), t225741, uint32_t(3)); }); });
for (Walk t225748(listed({Value((-1.0)), Value(1.0)})); t225748.next();) { Value d_94489 = t225748.now();
{
(void)({ const Value t225749 = P15_94481; ({ const Value t225750[] = {listed({listed({Value((num(d_94489) * 11.0)), Value((-0.6))}), listed({Value((num(d_94489) * 11.6)), Value(1.6)}), listed({Value((num(d_94489) * 17.0)), Value(2.0)}), listed({Value((num(d_94489) * 18.0)), Value((-0.6))})}), ({ const Value t225751[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_94482, undefined, t225751, uint32_t(1)); })}; invoke(t225749, NM(487), SITE(141243), t225750, uint32_t(2)); }); });
(void)({ const Value t225752[] = {K2_94478, P15_94481, Value((num(d_94489) * 15.0)), Value(6.4), TX(2479), ({ const Value t225753[] = {add(s2_94484, d_94489), Value(6.0)}; call(G.mod2_3982, undefined, t225753, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3969, undefined, t225752, uint32_t(8)); });
}
}
(void)({ const Value t225754[] = {K2_94478, P15_94481, Value((-14.6)), Value(14.6), Value((-1.9)), s2_94484, Value(13.0)}; call(G.rim3_4059, undefined, t225754, uint32_t(7)); });
Value l_94486 = Value(array()); Value top3_94487 = Value(array());
{ double e_94490 = (-6.0);
for (; (e_94490 <= 6.0); (e_94490 = (e_94490 + 1.0))) {
{
double x_94491 = (e_94490 * 2.1);
(void)({ const Value t225756 = l_94486; ({ const Value t225757[] = {listed({listed({Value(x_94491), Value((f15748(Value(x_94491)) - 0.4))}), listed({Value(x_94491), Value((f15748(Value(x_94491)) + 1.3))})})}; invoke(t225756, NM(2), SITE(141244), t225757, uint32_t(1)); }); });
(void)({ const Value t225758 = top3_94487; ({ const Value t225759[] = {listed({Value(x_94491), Value((f15748(Value(x_94491)) + 1.1))})}; invoke(t225758, NM(2), SITE(141245), t225759, uint32_t(1)); }); });
}
} }
(void)({ const Value t225760 = P15_94481; ({ const Value t225761[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_94483, Value(Jmax(2.0, (0.4 * num(get(P15_94481, NM(302), SITE(141246))))))}; invoke(t225760, NM(210), SITE(141247), t225761, uint32_t(3)); }); });
(void)({ const Value t225762 = P15_94481; ({ const Value t225763[] = {listed({({ const Value t225764 = global(NM(122), SITE(141248)); ({ const Value t225765[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15749, "", 2, {}, 2))}; invoke(t225764, NM(123), SITE(141249), t225765, uint32_t(2)); }); })}), ({ const Value t225766[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94482, undefined, t225766, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_94481, NM(302), SITE(141250))))))}; invoke(t225762, NM(210), SITE(141251), t225763, uint32_t(3)); }); });
(void)({ const Value t225767 = P15_94481; ({ const Value t225768[] = {({ Arr* t225769 = array(2); spread(t225769, l_94486); t225769->push(top3_94487); Value{t225769}; }), q2_94483, Value(Jmax(1.3, (0.17 * num(get(P15_94481, NM(302), SITE(141252))))))}; invoke(t225767, NM(210), SITE(141253), t225768, uint32_t(3)); }); });
for (Walk t225770(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t225770.next();) { Value x_94494 = t225770.now();
(void)({ const Value t225771 = P15_94481; ({ const Value t225772[] = {x_94494, Value((f15748(x_94494) + 1.45)), Value(0.2), ({ const Value t225773[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_94482, undefined, t225773, uint32_t(1)); }), Value(false)}; invoke(t225771, NM(349), SITE(141254), t225772, uint32_t(5)); }); });
}
{ double e_94495 = 0.0;
for (; (e_94495 < 2.0); (e_94495 = (e_94495 + 1.0))) {
{
const Value t225776 = listOf(({ const Value t225775[] = {get(K2_94478, NM(507), SITE(141255)), Value(0.7), Value(24.0), Value(((12.0 * e_94495) + 5.0)), Value(3.0)}; call(G.way_3979, undefined, t225775, uint32_t(5)); })); Value u_94496 = element(t225776, 0.0); Value a2_94497 = element(t225776, 1.0); Value x_94498 = (truthy(e_94495) ? Value((-num(u_94496))) : u_94496); Value g_94499 = get(get(K2_94478, NM(186), SITE(141256)), NM(30), SITE(141257));
(void)({ Value t225778 = get(K2_94478, NM(186), SITE(141258)); ({ const double t225777 = (num(g_94499) * num(a2_94497)); set(t225778, NM(30), Value(t225777), SITE(141259)); t225777; }); });
(void)({ const Value t225779 = get(K2_94478, NM(186), SITE(141260)); invoke(t225779, NM(35), SITE(141261), nullptr, uint32_t(0)); });
(void)({ const Value t225780 = get(K2_94478, NM(186), SITE(141262)); ({ const Value t225781[] = {Value(0.0), Value(({ double t225782 = (-f15748(x_94498)); (t225782 * num(get(P15_94481, NM(302), SITE(141263)))); }))}; invoke(t225780, NM(187), SITE(141264), t225781, uint32_t(2)); }); });
(void)({ const Value t225783 = K2_94478; ({ const Value t225784[] = {add(get(i_94479, NM(103), SITE(141265)), x_94498), get(i_94479, NM(522), SITE(141266)), ({ Obj* t225785 = object(5); copyInto(t225785, ({ const Value t225786 = K2_94478; ({ const Value t225787[] = {add(s2_94484, Value(e_94495))}; invoke(t225786, NM(578), SITE(141267), t225787, uint32_t(1)); }); })); t225785->put(NM(588), TX(13721)); t225785->put(NM(258), TX(13721)); t225785->put(NM(370), Value((truthy(e_94495) ? (-1.0) : 1.0))); t225785->put(NM(784), Value(((num(u_94496) / 0.72) * M_PI))); Value{t225785}; })}; invoke(t225783, NM(579), SITE(141268), t225784, uint32_t(3)); }); });
(void)({ const Value t225788 = get(K2_94478, NM(186), SITE(141269)); invoke(t225788, NM(40), SITE(141270), nullptr, uint32_t(0)); });
(void)({ const Value t225789 = g_94499; set(get(K2_94478, NM(186), SITE(141271)), NM(30), t225789, SITE(141272)); t225789; });
}
} }
if (less(({ const Value t225790[] = {K2_94478}; call(G.eve3_3928, undefined, t225790, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t225791(listed({Value((-9.0)), Value(9.0)})); t225791.next();) { Value x_94500 = t225791.now();
{
(void)({ const Value t225792[] = {K2_94478, P15_94481, x_94500, Value((f15748(x_94500) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3941, undefined, t225792, uint32_t(7)); });
}
}
}
(void)({ const Value t225793[] = {K2_94478, P15_94481, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_94484}; call(G.steam_3977, undefined, t225793, uint32_t(8)); });
return undefined;
}
// rail 126479
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value t_94752 = c[0]; 
return Value(Jmin(1.0, ({ double t226318 = ({ double t226316 = (0.06 + (0.7 * num(({ const Value t226314[] = {t_94752, Value(8.2), Value(1.2)}; call(G.bump2_4092, undefined, t226314, uint32_t(3)); })))); (t226316 + (0.4 * num(({ const Value t226315[] = {t_94752, Value(13.0), Value(3.0)}; call(G.bump2_4092, undefined, t226315, uint32_t(3)); })))); }); (t226318 + (0.9 * num(({ const Value t226317[] = {t_94752, Value(19.6), Value(2.0)}; call(G.bump2_4092, undefined, t226317, uint32_t(3)); })))); })));
}
// function 127618
Value w15911(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95523 = c.fn->held_()[0]; const Value b_95524 = c.fn->held_()[1];  Value __95525 = c[0]; Value e_95526 = c[1]; 
return listed({listed({({ const Value t228641[] = {a2_95523, b_95524, Value((num(add(e_95526, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t228641, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t228642[] = {a2_95523, b_95524, Value((num(add(e_95526, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t228642, uint32_t(3)); }), Value(2.0)})});
}
// canopy2 127691
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95573 = c[0]; Value n3_95574 = c[1]; Value z_95575 = c[2]; Value i0_95576 = c[3]; Value N8_95577 = c[4]; Value x02_95578 = c[5]; Value dx_95579 = c[6]; Value SP_95580 = c[7]; Value Y_95581 = c[8]; 
if (truthy(({ const bool t228769 = (less(z_95575, Value(480.0), 2) && less(z_95575, Value(95.0), 3)); !t228769 ? Value(t228769) : ({ const Value t228768 = get(({ Value t228766 = get(K2_95573, NM(619), SITE(142927)); element(t228766, get(K2_95573, NM(620), SITE(142928))); }), NM(1118), SITE(142929)); truthy(t228768) ? t228768 : get(({ Value t228767 = get(K2_95573, NM(619), SITE(142930)); element(t228767, get(K2_95573, NM(622), SITE(142931))); }), NM(1118), SITE(142932)); }); }))) {
(void)({ const Value t228770[] = {Value(function(w15921, "", 0, {K2_95573, n3_95574, z_95575, i0_95576, N8_95577, x02_95578, dx_95579, SP_95580, Y_95581}, 2))}; call(G.plain2_1077, undefined, t228770, uint32_t(1)); });
}
return undefined;
}
// snow 127998
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value d_95716 = c[0]; 
Value l_95717 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_95718 = 1.0;
for (; ({ double t228890 = i_95718; less(Value(t228890), lengthOf(l_95717, SITE(142956)), 0); }); (i_95718 = (i_95718 + 1.0))) {
if (less(d_95716, element(element(l_95717, i_95718), 0.0), 2)) {
return ({ const Value t228891[] = {element(element(l_95717, (i_95718 - 1.0)), 1.0), element(element(l_95717, i_95718), 1.0), Value(({ double t228893 = (num(d_95716) - num(element(element(l_95717, (i_95718 - 1.0)), 0.0))); (t228893 / ({ Value t228892 = element(element(l_95717, i_95718), 0.0); (num(t228892) - num(element(element(l_95717, (i_95718 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t228891, uint32_t(3)); });
}
} }
return Value(320.0);
}
// function 129816
Value w16085(const Call& c) { Globals& G = *now_; (void)c;   const double turn8_96213 = num(c.fn->held_()[0]);  Value z_96214 = c[0]; 
return Value((less(z_96214, Value(60.0), 1) ? (((turn8_96213 * 9.0) * std::sin((std::log(num(z_96214)) * 3.4))) * num(({ const Value t229845[] = {z_96214, Value(60.0), Value(140.0)}; call(G.ease_267, undefined, t229845, uint32_t(3)); }))) : 0.0));
}
// sh 131022
Value w16124(const Call& c) { (void)c;     Value c2_96349 = c[0]; Value k_96350 = c[1]; 
return ({ const Value t230020 = c2_96349; ({ const Value t230021[] = {Value(function(w16125, "", 1, {k_96350}, 2))}; invoke(t230020, NM(16), SITE(143834), t230021, uint32_t(1)); }); });
}
// at 131810
Value w16209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96895 = c[0]; Value X_96896 = c[1]; Value t230826 = c[2]; if (t230826.undef()) t230826 = TX(2092); Value what_96897 = t230826; 
Value u_96898 = ({ const Value t230827[] = {({ double t230829 = ({ double t230828 = (num(X_96896) - num(get(l_96895, NM(103), SITE(144237)))); (t230828 / G.GAP3_4337); }); add(Value(t230829), get(l_96895, NM(126), SITE(144238))); }), Value(0.0), Value((num(lengthOf(get(l_96895, NM(552), SITE(144239)), SITE(144240))) - 1.001))}; call(G.clamp4_264, undefined, t230827, uint32_t(3)); }); double i_96899 = std::floor(num(u_96898));
return ({ const Value t230830[] = {element(element(l_96895, what_96897), i_96899), element(element(l_96895, what_96897), (i_96899 + 1.0)), Value((num(u_96898) - i_96899))}; call(G.mix3_265, undefined, t230830, uint32_t(3)); });
}
// lettersWide 132939
Value w16260(const Call& c) { (void)c;     Value t_97219 = c[0]; Value h4_97220 = c[1]; 
return Value(((num(({ const Value t231196 = ({ Arr* t231195 = array(1); spread(t231195, t_97219); Value{t231195}; }); ({ const Value t231197[] = {Value(function(w16261, "", 2, {}, 2)), Value((-1.4))}; invoke(t231196, NM(132), SITE(144488), t231197, uint32_t(2)); }); })) * num(h4_97220)) / 6.0));
}
// slope 132970
Value w16268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97241 = c[0]; Value X1_97242 = c[1]; Value d0_97243 = c[2]; Value d1_97244 = c[3]; Value y02_97245 = c[4]; Value y12_97246 = c[5]; Value c2_97247 = c[6]; Value t231227 = c[7]; if (t231227.undef()) t231227 = Value(3.0); Value k_97248 = t231227; 
(void)({ const Value t231228 = self; ({ const Value t231229[] = {listed({listed({X0_97241, y02_97245, d0_97243}), listed({X0_97241, y12_97246, d1_97244}), listed({X1_97242, y12_97246, d1_97244}), listed({X1_97242, y02_97245, d0_97243})}), c2_97247, k_97248, Value(1.0)}; invoke(t231228, NM(169), SITE(144511), t231229, uint32_t(4)); }); });
return undefined;
}
// P15 133414
Value f16317(double t_97634, double q2_97635, Value y_97636, Value X_97621, Value d_97622) { 
return listed({add(X_97621, Value((std::cos(t_97634) * q2_97635))), y_97636, add(d_97622, Value((std::sin(t_97634) * q2_97635)))});
}
// seamOn 135134
Value w16430(const Call& c) { (void)c;     Value f3_98316 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_98316)))));
}
// europe 135856
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98440 = c[0]; 
return (truthy(get(R6_98440, NM(3434), SITE(145978))) ? ({ const Value t234124[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_4473, undefined, t234124, uint32_t(2)); }) : (truthy(get(R6_98440, NM(636), SITE(145977))) ? ({ const Value t234125[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_4473, undefined, t234125, uint32_t(1)); }) : (truthy(get(R6_98440, NM(635), SITE(145976))) ? ({ const Value t234126[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_4473, undefined, t234126, uint32_t(2)); }) : (truthy(get(R6_98440, NM(2919), SITE(145975))) ? ({ const Value t234127[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_4473, undefined, t234127, uint32_t(2)); }) : (truthy(get(R6_98440, NM(2920), SITE(145974))) ? ({ const Value t234128[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_4473, undefined, t234128, uint32_t(2)); }) : null)))));
}
// free4 136055
bool f16488(Value s2_98559, Value tun_98543, Value bri_98544) { 
return (!truthy(({ const Value t234547 = tun_98543; ({ const Value t234548[] = {Value(function(w16489, "", 1, {s2_98559}, 2))}; invoke(t234547, NM(73), SITE(146252), t234548, uint32_t(1)); }); })) && !truthy(({ const Value t234549 = bri_98544; ({ const Value t234550[] = {Value(function(w16490, "", 1, {s2_98559}, 2))}; invoke(t234549, NM(73), SITE(146253), t234550, uint32_t(1)); }); })));
}
// function 136137
Value w16499(const Call& c) { (void)c;   Box* k_98648 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_98649 = c[0]; 
(void)(k_98648->v = made(SHAPE(2279), {get(K2_98649, NM(508), SITE(146290)), get(K2_98649, NM(509), SITE(146291)), get(K2_98649, NM(1497), SITE(146292)), get(K2_98649, NM(294), SITE(146293)), get(K2_98649, NM(511), SITE(146294))}));
return Value(1.0);
}
// function 136215
Value w16511(const Call& c) { (void)c;     Value q2_98689 = c[0]; 
return made(SHAPE(539), {get(q2_98689, NM(60), SITE(146358)), get(q2_98689, NM(129), SITE(146359))});
}
// lock 136581
Value w16593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98671 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_99130 = c[0]; Value q2_99131 = c[1]; 
const Value t235350 = k_99130; needObject(t235350); Value sc_99132 = get(t235350, NM(1254), SITE(146736)); Value L5_99133 = get(t235350, NM(207), SITE(146737)); Value F6_99134 = get(t235350, NM(514), SITE(146738)); Value pt_99135 = get(t235350, NM(3444), SITE(146739)); Value band7_99136 = get(t235350, NM(417), SITE(146740)); Value across4_99137 = get(t235350, NM(661), SITE(146741)); Value line10_99138 = get(t235350, NM(49), SITE(146742)); Value fine2_99139 = get(t235350, NM(285), SITE(146743)); Value out10_99140 = get(t235350, NM(143), SITE(146744)); Value S03_99141 = get(t235350, NM(3445), SITE(146745)); Value S110_99142 = get(t235350, NM(3446), SITE(146746)); double a2_99143 = Jmax(num(get(q2_99131, NM(60), SITE(146747))), num(S03_99141)); double b_99144 = Jmin(num(get(q2_99131, NM(129), SITE(146748))), num(S110_99142)); double H7_99145 = 6.2; Value l_99146 = ({ const Value t235351[] = {Value(a2_99143), Value(b_99144), Value((truthy(fine2_99139) ? 12.0 : 36.0))}; call(line10_99138, undefined, t235351, uint32_t(3)); }); bool glass3_99147 = equal(get(q2_99131, NM(83), SITE(146749)), TX(273)); double l0_99148 = (-8.2); Value r0_99149 = Value(function(w16594, "r0", 1, {}, 2)); Value at19_99150 = Value(function(w16595, "at19", 3, {pt_99135}, 2));
if ((b_99144 <= a2_99143)) {
return undefined;
}
(void)({ const Value t235352[] = {l_99146, Value(l0_99148), Value(H7_99145), r0_99149, Value(H7_99145), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_99136, undefined, t235352, uint32_t(7)); });
(void)({ const Value t235353[] = {l_99146, Value(function(w16596, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_99136, undefined, t235353, uint32_t(7)); });
(void)({ const Value t235354[] = {l_99146, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_99136, undefined, t235354, uint32_t(7)); });
(void)({ const Value t235355[] = {l_99146, Value((-6.3)), Value(0.22), Value(l0_99148), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_99136, undefined, t235355, uint32_t(7)); });
(void)({ const Value t235356[] = {l_99146, Value(function(w16597, "", 1, {}, 2)), Value(0.02), Value(function(w16598, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_99136, undefined, t235356, uint32_t(7)); });
(void)({ const Value t235357[] = {l_99146, Value(function(w16599, "", 1, {}, 2)), Value(0.0), Value(function(w16600, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_99136, undefined, t235357, uint32_t(7)); });
(void)({ const Value t235358[] = {l_99146, Value(function(w16601, "", 1, {}, 2)), Value(0.2), r0_99149, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_99136, undefined, t235358, uint32_t(7)); });
if (truthy(fine2_99139)) {
{
Value G23_99161 = get(q2_99131, NM(1718), SITE(146750));
{ double i_99162 = 0.0;
for (; ({ double t235360 = (i_99162 + 1.0); less(Value(t235360), lengthOf(G23_99161, SITE(146751)), 0); }); (i_99162 = (i_99162 + 1.0))) {
{
double x_99163 = Jmax(a2_99143, num(add(element(G23_99161, i_99162), Value(1.1)))); double y_99164 = Jmin(b_99144, (num(element(G23_99161, (i_99162 + 1.0))) - 1.1));
if (((y_99164 - x_99163) > 0.5)) {
for (Walk t235361(listed({Value(1.02), Value(1.47)})); t235361.next();) { Value h4_99165 = t235361.now();
(void)({ const Value t235362[] = {({ const Value t235363[] = {Value(x_99163), Value(y_99164), Value(12.0)}; call(line10_99138, undefined, t235363, uint32_t(3)); }), Value((-6.4)), h4_99165, Value((-6.4)), add(h4_99165, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_99136, undefined, t235362, uint32_t(7)); });
}
}
}
} }
{ Box* s2_99166 = box(Value((std::ceil((a2_99143 / 2.4)) * 2.4)));
for (bool t235364 = false;; t235364 = true) { if (t235364) { s2_99166 = box(s2_99166->v); (void)(s2_99166->v = add(s2_99166->v, Value(2.4)));
 } if (!less(s2_99166->v, Value(b_99144), 0)) break;
if (((({ Value t235365 = s2_99166->v; less(t235365, element(G23_99161, 0.0), 1); }) && ({ Value t235368 = s2_99166->v; less(t235368, ({ const Value t235366 = G23_99161; ({ const Value t235367[] = {Value((-1.0))}; invoke(t235366, NM(81), SITE(146752), t235367, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t235369 = G23_99161; ({ const Value t235370[] = {Value(function(w16602, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99166), 0)}, 2))}; invoke(t235369, NM(73), SITE(146753), t235370, uint32_t(1)); }); })))) {
(void)({ const Value t235371 = sc_99132; ({ const Value t235372[] = {L5_99133, ({ const Value t235373[] = {s2_99166->v}; call(F6_99134, undefined, t235373, uint32_t(1)); }), at19_99150, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t235371, NM(766), SITE(146754), t235372, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_99147) {
{
(void)({ const Value t235374[] = {l_99146, Value((l0_99148 - 0.06)), Value(0.0), Value((l0_99148 - 0.06)), Value(H7_99145), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_99136, undefined, t235374, uint32_t(7)); });
(void)({ const Value t235375[] = {l_99146, Value(function(w16603, "", 1, {r0_99149}, 2)), Value(0.0), Value(function(w16604, "", 1, {r0_99149}, 2)), Value(H7_99145), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_99136, undefined, t235375, uint32_t(7)); });
for (Walk t235376(listed({get(q2_99131, NM(60), SITE(146755)), get(q2_99131, NM(129), SITE(146756))})); t235376.next();) { Value s2_99170 = t235376.now();
if ((less(s2_99170, S03_99141, 3) && less(s2_99170, S110_99142, 0))) {
{
Value f3_99171 = ({ const Value t235377[] = {s2_99170}; call(F6_99134, undefined, t235377, uint32_t(1)); }); Value c2_99172 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t235378[] = {s2_99170, Value((-8.7)), add(f16594(f3_99171), Value(0.5)), Value(6.04), Value(7.2), c2_99172, Value(18.0)}; call(across4_99137, undefined, t235378, uint32_t(7)); });
(void)({ const Value t235379[] = {s2_99170, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_99172, Value(18.0)}; call(across4_99137, undefined, t235379, uint32_t(7)); });
(void)({ const Value t235380[] = {s2_99170, Value((num(f16594(f3_99171)) - 0.04)), add(f16594(f3_99171), Value(0.5)), Value((-0.1)), Value(6.1), c2_99172, Value(18.0)}; call(across4_99137, undefined, t235380, uint32_t(7)); });
(void)({ const Value t235381 = _Moon_98671->v; ({ const Value t235382[] = {({ const Value t235383 = _Moon_98671->v; ({ const Value t235384[] = {f3_99171}; invoke(t235383, NM(3448), SITE(146757), t235384, uint32_t(1)); }); }), Value(7.2), Value(function(w16605, "", 4, {L5_99133, pt_99135, f3_99171, c2_99172}, 2))}; invoke(t235381, NM(3450), SITE(146758), t235382, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_99177 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_99178 = (-8.55); Value ro_99179 = Value(function(w16606, "ro", 1, {}, 2)); double roof6_99180 = 7.7;
for (Walk t235385(listed({Value(lo_99178), ro_99179})); t235385.next();) { Value o_99182 = t235385.now();
{
(void)({ const Value t235386[] = {l_99146, o_99182, Value((H7_99145 - 0.1)), o_99182, Value(roof6_99180), W9_99177, Value(3.0)}; call(band7_99136, undefined, t235386, uint32_t(7)); });
(void)({ const Value t235387[] = {l_99146, o_99182, Value((-1.6)), o_99182, Value(1.75), ({ const Value t235388[] = {W9_99177, Value(0.84)}; call(G.dim12_4489, undefined, t235388, uint32_t(2)); }), Value(3.0)}; call(band7_99136, undefined, t235387, uint32_t(7)); });
for (Walk t235389(f3694(q2_99131)); t235389.next();) { Value e_99183 = t235389.now();
{
if ((less(get(e_99183, NM(481), SITE(146759)), S03_99141, 0) || less(get(e_99183, NM(481), SITE(146760)), S110_99142, 3))) {
continue;
}
double x_99184 = ({ Value t235390 = get(e_99183, NM(481), SITE(146761)); (num(t235390) - (num(get(e_99183, NM(1013), SITE(146762))) / 2.0)); });
for (Walk t235391((equal(get(e_99183, NM(152), SITE(146763)), TX(581)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H7_99145)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H7_99145)})}))); t235391.next();) { const Value t235392 = listOf(t235391.now()); Value v0_99187 = element(t235392, 0.0); Value v1_99188 = element(t235392, 1.0); Value y02_99189 = element(t235392, 2.0); Value y12_99190 = element(t235392, 3.0);
(void)({ const Value t235393[] = {listed({Value(f16607(v0_99187, x_99184, e_99183)), Value(f16607(v1_99188, x_99184, e_99183))}), o_99182, y02_99189, o_99182, y12_99190, W9_99177, Value(3.0)}; call(band7_99136, undefined, t235393, uint32_t(7)); });
}
if (truthy(({ const bool t235394 = equal(get(e_99183, NM(152), SITE(146764)), TX(581)); !t235394 ? Value(t235394) : fine2_99139; }))) {
for (Walk t235395(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t235395.next();) { const Value t235396 = listOf(t235395.now()); Value v_99191 = element(t235396, 0.0); Value i_99192 = element(t235396, 1.0);
{
Value f3_99193 = ({ const Value t235397[] = {Value(f16607(v_99191, x_99184, e_99183))}; call(F6_99134, undefined, t235397, uint32_t(1)); }); Value z_99194 = (equal(Value(kindOf(o_99182)), TX(505)) ? ({ const Value t235398[] = {f3_99193}; call(o_99182, undefined, t235398, uint32_t(1)); }) : o_99182); double n3_99195 = (less(z_99194, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_99192; undefined; });
(void)({ const Value t235399 = L5_99133; ({ const Value t235400[] = {({ const Value t235401[] = {f3_99193, z_99194, Value(1.75)}; call(pt_99135, undefined, t235401, uint32_t(3)); }), ({ const Value t235402[] = {f3_99193, add(z_99194, Value(n3_99195)), Value(1.75)}; call(pt_99135, undefined, t235402, uint32_t(3)); }), ({ const Value t235403[] = {f3_99193, add(z_99194, Value(n3_99195)), Value(4.75)}; call(pt_99135, undefined, t235403, uint32_t(3)); }), ({ const Value t235404[] = {f3_99193, z_99194, Value(4.75)}; call(pt_99135, undefined, t235404, uint32_t(3)); }), ({ const Value t235405[] = {W9_99177, Value(0.6)}; call(G.dim12_4489, undefined, t235405, uint32_t(2)); }), Value(3.0)}; invoke(t235399, NM(767), SITE(146765), t235400, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t235406[] = {l_99146, Value(lo_99178), Value(roof6_99180), ro_99179, Value(roof6_99180), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_99136, undefined, t235406, uint32_t(7)); });
for (Walk t235407(listed({get(q2_99131, NM(60), SITE(146766)), get(q2_99131, NM(129), SITE(146767))})); t235407.next();) { Value s2_99196 = t235407.now();
if ((less(s2_99196, S03_99141, 3) && less(s2_99196, S110_99142, 0))) {
{
Value f3_99197 = ({ const Value t235408[] = {s2_99196}; call(F6_99134, undefined, t235408, uint32_t(1)); });
(void)({ const Value t235409[] = {s2_99196, Value(lo_99178), f16606(f3_99197), Value(H7_99145), Value(roof6_99180), W9_99177, Value(3.0)}; call(across4_99137, undefined, t235409, uint32_t(7)); });
(void)({ const Value t235410[] = {s2_99196, Value(lo_99178), Value(l0_99148), Value((-1.0)), Value(H7_99145), W9_99177, Value(3.0)}; call(across4_99137, undefined, t235410, uint32_t(7)); });
(void)({ const Value t235411[] = {s2_99196, f16594(f3_99197), f16606(f3_99197), Value((-1.0)), Value(H7_99145), W9_99177, Value(3.0)}; call(across4_99137, undefined, t235411, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t235412 = get(q2_99131, NM(1718), SITE(146768)); ({ const Value t235413[] = {Value(function(w16608, "", 2, {S03_99141, S110_99142, F6_99134, r0_99149, L5_99133, pt_99135, Value(l0_99148), Value(H7_99145), fine2_99139, sc_99132, at19_99150, Value(glass3_99147), q2_99131}, 2))}; invoke(t235412, NM(21), SITE(146769), t235413, uint32_t(1)); }); });
return undefined;
}
// P15 137339
Value f16768(Value f3_99999, Value o_100000, Value u_100001, Value out10_99986) { 
return listed({({ Value t236576 = get(f3_99999, NM(7), SITE(147715)); add(t236576, Value((num(get(f3_99999, NM(186), SITE(147716))) * num(o_100000)))); }), add(Value(({ Value t236577 = get(f3_99999, NM(552), SITE(147717)); (num(t236577) - num(get(out10_99986, NM(8), SITE(147718)))); })), u_100001), ({ Value t236578 = get(f3_99999, NM(522), SITE(147719)); add(t236578, Value((num(get(f3_99999, NM(126), SITE(147720))) * num(o_100000)))); })});
}
// lamplit 137924
Value w16804(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100169 = c[0]; Value card5_100170 = c[1]; Value tone3_100171 = c[2]; 
if (((!truthy(get(tone3_100171, NM(549), SITE(147886))) || !truthy(q2_100169)) || !truthy(get(q2_100169, NM(186), SITE(147887))))) {
return ({ const Value t236802 = q2_100169; !truthy(t236802) ? t236802 : get(q2_100169, NM(186), SITE(147888)); });
}
Value o_100172 = (truthy(({ const Value t236805 = get(q2_100169, NM(1886), SITE(147892)); !truthy(t236805) ? t236805 : get(card5_100170, NM(1206), SITE(147893)); })) ? ({ const Value t236803 = card5_100170; ({ const Value t236804[] = {get(q2_100169, NM(1886), SITE(147889))}; invoke(t236803, NM(1206), SITE(147890), t236804, uint32_t(1)); }); }) : get(tone3_100171, NM(568), SITE(147891))); Value a2_100173 = ({ const Value t236806[] = {o_100172}; call(G.lum_4514, undefined, t236806, uint32_t(1)); }); Value l_100174 = ({ const Value t236807[] = {get(q2_100169, NM(186), SITE(147894))}; call(G.lum_4514, undefined, t236807, uint32_t(1)); });
if (less(l_100174, add(a2_100173, Value(1.0)), 2)) {
return get(q2_100169, NM(186), SITE(147895));
}
Value k_100175 = ({ const Value t236808[] = {Value(({ double t236809 = (Jmax(num(add(a2_100173, Value((0.6 * (Jmin(num(l_100174), 95.0) - num(a2_100173)))))), Jmin(num(l_100174), 30.0)) - num(a2_100173)); (t236809 / (num(l_100174) - num(a2_100173))); }))}; call(G.clamp4_264, undefined, t236808, uint32_t(1)); });
return ({ const Value t236810 = get(q2_100169, NM(186), SITE(147896)); ({ const Value t236811[] = {Value(function(w16805, "", 2, {o_100172, k_100175}, 2))}; invoke(t236810, NM(16), SITE(147897), t236811, uint32_t(1)); }); });
}
// nevada 140859
Value w16913(const Call& c) { (void)c;     Value R6_100501 = c[0]; 
return (truthy(get(R6_100501, NM(1665), SITE(148420))) ? ({ Arr* t237580 = array(3); t237580->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t237580, (truthy(({ const bool t237581 = less(get(R6_100501, NM(1665), SITE(148416)), Value(1800.0), 2); t237581 ? Value(t237581) : get(R6_100501, NM(366), SITE(148417)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t237580, (truthy(({ const bool t237582 = less(get(R6_100501, NM(1665), SITE(148418)), Value(900.0), 2); t237582 ? Value(t237582) : get(R6_100501, NM(366), SITE(148419)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t237580}; }) : null);
}
// function 141952
Value w17057(const Call& c) { (void)c;     Value q2_101267 = c[0]; 
return get(q2_101267, NM(140), SITE(150004));
}
// function 142129
Value w17092(const Call& c) { (void)c;   const Value X2_101398 = c.fn->held_()[0]; const Value r4_101399 = c.fn->held_()[1];  Value q2_101402 = c[0]; 
return Value((less(X2_101398, Value((num(get(q2_101402, NM(103), SITE(150070))) - num(r4_101399))), 1) && less(X2_101398, add(get(q2_101402, NM(101), SITE(150071)), r4_101399), 0)));
}
// function 143004
Value w17237(const Call& c) { (void)c;   const Value i_102121 = c.fn->held_()[0];  Value t_102217 = c[0]; 
return Value((((equal(get(t_102217, NM(83), SITE(151885)), TX(486)) && !truthy(get(t_102217, NM(459), SITE(151886)))) && ({ Value t241341 = get(i_102121, NM(481), SITE(151887)); less(t241341, add(get(t_102217, NM(103), SITE(151888)), Value(70.0)), 1); })) && ({ Value t241342 = get(i_102121, NM(481), SITE(151889)); less(t241342, Value((num(get(t_102217, NM(101), SITE(151890))) - 120.0)), 0); })));
}
// W9 143212
Value w17254(const Call& c) { Globals& G = *now_; (void)c;     Value X_102407 = c[0]; Value o_102408 = c[1]; 
return listed({({ const Value t241599[] = {X_102407}; call(G.toFro3_4732, undefined, t241599, uint32_t(1)); }), o_102408});
}
// function 144065
Value w17353(const Call& c) { (void)c;   const double W9_102969 = num(c.fn->held_()[0]); const double H7_102970 = num(c.fn->held_()[1]);  Value e2_102977 = c[0]; 
(void)({ const double t242999 = W9_102969; set(e2_102977, NM(29), Value(t242999), SITE(153576)); t242999; });
(void)({ const double t243000 = H7_102970; set(e2_102977, NM(42), Value(t243000), SITE(153577)); t243000; });
return ({ const Value t243001 = e2_102977; ({ const Value t243002[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t243001, NM(43), SITE(153578), t243002, uint32_t(2)); }); });
}
// function 145452
Value w17399(const Call& c) { (void)c;     Value v_103131 = c[0]; 
return Value((num(v_103131) / 2.0));
}
// function 145732
Value w17451(const Call& c) { (void)c;   const Value set8_103337 = c.fn->held_()[0];  Value l_103340 = c[0]; 
return Value(({ Value t243560 = get(l_103340, NM(80), SITE(153918)); equal(t243560, get(set8_103337, NM(104), SITE(153919))); }));
}
// car3 145788
Value w17457(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_103350 = c.fn->held_()[0];  Value i_103363 = c[0]; 
Value c2_103364 = element(({ const Value t243644 = l_103350; ({ const Value t243645[] = {i_103363, Value(1.0)}; invoke(t243644, NM(540), SITE(154038), t243645, uint32_t(2)); }); }), 0.0);
Value q3_103365 = null;
{ try {
(void)(q3_103365 = f5281(get(self, NM(537), SITE(154039)), c2_103364));
}
 catch (Thrown& t243646) { (void)t243646; Value e_103366 = t243646.v;
(void)({ const Value t243647 = self; ({ const Value t243648[] = {TX(13939), ({ Value t243649 = add(add(TX(13940), get(c2_103364, NM(221), SITE(154040))), TX(2954)); add(t243649, get(e_103366, NM(2831), SITE(154041))); })}; invoke(t243647, NM(1182), SITE(154042), t243648, uint32_t(2)); }); });
} }
(void)({ const Value t243650 = self; ({ const Value t243651[] = {TX(2744), get(c2_103364, NM(221), SITE(154043)), q3_103365}; invoke(t243650, NM(1182), SITE(154044), t243651, uint32_t(3)); }); });
return Value(true);
}
// car 145884
Value w17463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103388 = c[0]; 
(void)({ const Value t243746 = ({ const Value t243745 = self; Value t243744 = get(t243745, NM(1516), SITE(154181)); if (!truthy(t243744)) { t243744 = Value(array()); set(t243745, NM(1516), t243744, SITE(154182)); } t243744; }); ({ const Value t243747[] = {q2_103388}; invoke(t243746, NM(2), SITE(154183), t243747, uint32_t(1)); }); });
return undefined;
}
// get 145942
Value w17472(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_103402 = c[0]; 
return ({ const Value t243816 = get(self, NM(171), SITE(154260)); ({ const Value t243817[] = {id_103402}; invoke(t243816, NM(75), SITE(154261), t243817, uint32_t(1)); }); });
}
// function 147651
Value w17621(const Call& c) { (void)c;     Value i_104279 = c[0]; 
return Value(equal(get(i_104279, NM(83), SITE(156160)), TX(592)));
}
// function 148295
Value w17661(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104489 = c.fn->held_()[0]; const Value H7_104478 = c.fn->held_()[1];   
return ({ const Value t246724[] = {o_104489, H7_104478}; call(G.stands2_4923, undefined, t246724, uint32_t(2)); });
}
// broken 153123
Value w18063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106887 = c[0]; Value dt_106888 = c[1]; Value v_106889 = c[2]; 
Value g_106890 = get(self, NM(3464), SITE(162153)); Value x_106891 = get(self, NM(321), SITE(162154)); Value e_106892 = add(x_106891, get(get(self, NM(186), SITE(162155)), NM(2149), SITE(162156))); Value c2_106893 = get(self, NM(2210), SITE(162157));
if (truthy(get(self, NM(2073), SITE(162158)))) {
{
Value b_106895 = get(self, NM(2073), SITE(162159));
(void)({ const Value t253139 = b_106895; const Value t253141 = get(t253139, NM(174), SITE(162160)); const Value t253142 = add(t253141, dt_106888); set(t253139, NM(174), t253142, SITE(162161)); t253142; });
double s3_106896 = std::exp(({ double t253143 = (-num(get(b_106895, NM(174), SITE(162162)))); (t253143 * (equal(get(b_106895, NM(1230), SITE(162163)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_106896 > 0.04)) {
{ Value n3_106897 = ({ const Value t253145 = self; ({ const Value t253146[] = {Value(0.0), Value(((equal(get(b_106895, NM(1230), SITE(162164)), Value(3.0)) ? 12.0 : 34.0) * s3_106896)), dt_106888}; invoke(t253145, NM(643), SITE(162165), t253146, uint32_t(3)); }); });
for (; truthy(({ const double t253147 = num(n3_106897); n3_106897 = Value((t253147 - 1.0)); t253147; })); ) {
(void)({ const Value t253148 = self; ({ const Value t253149[] = {Value((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_106892, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t253151 = get(g_106890, NM(227), SITE(162166)); (num(t253151) * num(({ const Value t253150[] = {Value(0.3), Value(0.7)}; call(G.between4_4578, undefined, t253150, uint32_t(2)); }))); })), Value(({ double t253152 = (num(v_106889) * 0.8); (t253152 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t253153[] = {Value(0.6), Value(1.8)}; call(G.between4_4578, undefined, t253153, uint32_t(2)); }), ({ const Value t253154[] = {Value(1.2), Value(2.6)}; call(G.between4_4578, undefined, t253154, uint32_t(2)); }), Value((0.8 + (s3_106896 * 0.5)))}; invoke(t253148, NM(1033), SITE(162167), t253149, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_106895, NM(1230), SITE(162168)), Value(1.0)) && less(v_106889, Value(2.0), 1)) && less(get(b_106895, NM(174), SITE(162169)), Value(0.15), 1)) && less(get(b_106895, NM(174), SITE(162170)), Value(2.6), 0)) && ({ Value t253155 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253155, Value(((16.0 * std::exp(((-num(get(b_106895, NM(174), SITE(162171)))) * 0.9))) * num(dt_106888))), 0); }))) {
(void)({ const Value t253156 = self; ({ const Value t253157[] = {get(G.BIT_4584, NM(3466), SITE(162172)), e_106892, Value(0.25), Value((num(v_106889) * num(({ const Value t253158[] = {Value(0.7), Value(1.0)}; call(G.between4_4578, undefined, t253158, uint32_t(2)); })))), ({ const Value t253159[] = {Value((-0.5)), Value(1.5)}; call(G.between4_4578, undefined, t253159, uint32_t(2)); }), ({ const Value t253160[] = {Value(0.02), Value(0.05)}; call(G.between4_4578, undefined, t253160, uint32_t(2)); }), Value(0.03)}; invoke(t253156, NM(3465), SITE(162173), t253157, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2431), SITE(162174)), Value(0.0), 1) && less(v_106889, Value(0.5), 1))) {
{
(void)({ const Value t253163 = ({ const Value t253161 = self; ({ const Value t253162[] = {get(self, NM(3780), SITE(162175)), e_106892, Value((0.35 + (0.5 * num(get(self, NM(2431), SITE(162176)))))), Value(1.0)}; invoke(t253161, NM(1002), SITE(162177), t253162, uint32_t(4)); }); }); set(self, NM(3780), t253163, SITE(162178)); t253163; });
(void)({ const double t253165 = Jmax(0.0, ({ Value t253164 = get(self, NM(2431), SITE(162179)); (num(t253164) - (num(dt_106888) * 0.12)); })); set(self, NM(2431), Value(t253165), SITE(162180)); t253165; });
if ((less(get(self, NM(2431), SITE(162181)), Value(0.3), 1) && ({ Value t253166 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253166, Value((num(dt_106888) * 20.0)), 0); }))) {
(void)({ const Value t253167 = self; ({ const Value t253168[] = {Value(3.0), Value((num(e_106892) - 0.5)), Value(0.1), Value((num(v_106889) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t253167, NM(1033), SITE(162182), t253168, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(488), SITE(162183)))) {
{
Value b_106898 = get(self, NM(488), SITE(162184));
(void)({ const Value t253169 = b_106898; const Value t253171 = get(t253169, NM(174), SITE(162185)); const Value t253172 = add(t253171, dt_106888); set(t253169, NM(174), t253172, SITE(162186)); t253172; });
if ((((equal(get(b_106898, NM(1230), SITE(162187)), Value(2.0)) && !truthy(get(b_106898, NM(3792), SITE(162188)))) && less(get(b_106898, NM(174), SITE(162189)), Value(3.0), 0)) && less(v_106889, Value(1.5), 1))) {
{
double a2_106899 = (num(get(self, NM(507), SITE(162190))) * 26.0);
(void)({ const double t253173 = (0.06 + (0.1 * std::fabs(std::sin(a2_106899)))); set(b_106898, NM(8), Value(t253173), SITE(162191)); t253173; });
if ((std::sin(a2_106899) < 0.3)) {
{ Value n3_106900 = ({ const Value t253175 = self; ({ const Value t253176[] = {Value(1.0), Value(90.0), dt_106888}; invoke(t253175, NM(643), SITE(162192), t253176, uint32_t(3)); }); });
for (; truthy(({ const double t253177 = num(n3_106900); n3_106900 = Value((t253177 - 1.0)); t253177; })); ) {
(void)({ const Value t253178 = self; ({ const Value t253179[] = {add(x_106891, Value((num(get(self, NM(435), SITE(162193))) * 0.62))), Value(0.03), Value((num(v_106889) * num(({ const Value t253180[] = {Value(0.5), Value(0.9)}; call(G.between4_4578, undefined, t253180, uint32_t(2)); })))), ({ const Value t253181[] = {Value(0.5), Value(3.2)}; call(G.between4_4578, undefined, t253181, uint32_t(2)); }), ({ const Value t253182[] = {Value(0.2), Value(0.5)}; call(G.between4_4578, undefined, t253182, uint32_t(2)); })}; invoke(t253178, NM(3469), SITE(162194), t253179, uint32_t(5)); }); });
} }
}
(void)({ const Value t253185 = ({ const Value t253183 = self; ({ const Value t253184[] = {get(self, NM(163), SITE(162195)), add(x_106891, Value((num(get(self, NM(435), SITE(162196))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t253183, NM(1002), SITE(162197), t253184, uint32_t(4)); }); }); set(self, NM(163), t253185, SITE(162198)); t253185; });
}
} else {
(void)({ const double t253186 = 0.05; set(b_106898, NM(8), Value(t253186), SITE(162199)); t253186; });
}
}
}
if (less(get(self, NM(3767), SITE(162200)), Value(0.0), 1)) {
{
(void)({ const Value t253187 = self; const Value t253189 = get(t253187, NM(3767), SITE(162201)); const double t253190 = (num(t253189) - (num(dt_106888) * 0.5)); set(t253187, NM(3767), Value(t253190), SITE(162202)); t253190; });
{ Value n3_106901 = ({ const Value t253192 = self; ({ const Value t253193[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3767), SITE(162203)))))), dt_106888}; invoke(t253192, NM(643), SITE(162204), t253193, uint32_t(3)); }); });
for (; truthy(({ const double t253194 = num(n3_106901); n3_106901 = Value((t253194 - 1.0)); t253194; })); ) {
(void)({ const Value t253195 = self; ({ const Value t253196[] = {Value((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t253198 = add(x_106891, Value(({ Value t253197 = get(self, NM(435), SITE(162205)); (num(t253197) * (equal(get(self, NM(2009), SITE(162206)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t253198, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t253199 = (num(v_106889) * 0.7); (t253199 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t253200[] = {Value(0.1), Value(0.9)}; call(G.between4_4578, undefined, t253200, uint32_t(2)); }), ({ const Value t253201[] = {Value(1.2), Value(2.2)}; call(G.between4_4578, undefined, t253201, uint32_t(2)); }), Value(1.1)}; invoke(t253195, NM(1033), SITE(162207), t253196, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2260), SITE(162208)))) {
{
Value b_106902 = get(self, NM(2260), SITE(162209));
(void)({ const Value t253202 = b_106902; const Value t253204 = get(t253202, NM(174), SITE(162210)); const Value t253205 = add(t253204, dt_106888); set(t253202, NM(174), t253205, SITE(162211)); t253205; });
if ((less(v_106889, Value(1.5), 1) && !truthy(c2_106893))) {
{
Value wx_106903 = add(x_106891, (truthy(get(b_106902, NM(81), SITE(162214))) ? get(g_106890, NM(149), SITE(162212)) : get(g_106890, NM(148), SITE(162213))));
{ Value n3_106904 = ({ const Value t253207 = self; ({ const Value t253208[] = {Value(2.0), Value((num(({ const Value t253209[] = {Value((num(v_106889) / 25.0))}; call(G.clamp21_5037, undefined, t253209, uint32_t(1)); })) * 70.0)), dt_106888}; invoke(t253207, NM(643), SITE(162215), t253208, uint32_t(3)); }); });
for (; truthy(({ const double t253210 = num(n3_106904); n3_106904 = Value((t253210 - 1.0)); t253210; })); ) {
(void)({ const Value t253211 = self; ({ const Value t253212[] = {Value((num(wx_106903) - 0.05)), Value(0.03), Value((num(v_106889) * num(({ const Value t253213[] = {Value(0.4), Value(0.85)}; call(G.between4_4578, undefined, t253213, uint32_t(2)); })))), ({ const Value t253214[] = {Value(0.4), Value(4.0)}; call(G.between4_4578, undefined, t253214, uint32_t(2)); }), ({ const Value t253215[] = {Value(0.2), Value(0.55)}; call(G.between4_4578, undefined, t253215, uint32_t(2)); })}; invoke(t253211, NM(3469), SITE(162216), t253212, uint32_t(5)); }); });
} }
if (({ Value t253217 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253217, Value(((num(dt_106888) * num(({ const Value t253216[] = {Value((num(v_106889) / 15.0))}; call(G.clamp21_5037, undefined, t253216, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t253218 = self; ({ const Value t253219[] = {get(G.BIT_4584, NM(1274), SITE(162217)), wx_106903, Value(0.3), Value((num(v_106889) * num(({ const Value t253220[] = {Value(0.4), Value(0.9)}; call(G.between4_4578, undefined, t253220, uint32_t(2)); })))), ({ const Value t253221[] = {Value(1.0), Value(4.0)}; call(G.between4_4578, undefined, t253221, uint32_t(2)); }), ({ const Value t253222[] = {Value(0.06), Value(0.26)}; call(G.between4_4578, undefined, t253222, uint32_t(2)); }), Value(0.045)}; invoke(t253218, NM(3465), SITE(162218), t253219, uint32_t(7)); }); });
}
{ Value n3_106905 = ({ const Value t253224 = self; ({ const Value t253225[] = {Value(3.0), Value(14.0), dt_106888}; invoke(t253224, NM(643), SITE(162219), t253225, uint32_t(3)); }); });
for (; truthy(({ const double t253226 = num(n3_106905); n3_106905 = Value((t253226 - 1.0)); t253226; })); ) {
(void)({ const Value t253227 = self; ({ const Value t253228[] = {Value(0.0), wx_106903, Value(0.08), Value((num(v_106889) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t253227, NM(1033), SITE(162220), t253228, uint32_t(7)); }); });
} }
(void)({ const Value t253231 = ({ const Value t253229 = self; ({ const Value t253230[] = {get(self, NM(3779), SITE(162221)), wx_106903, Value(0.7), Value(2.0)}; invoke(t253229, NM(1002), SITE(162222), t253230, uint32_t(4)); }); }); set(self, NM(3779), t253231, SITE(162223)); t253231; });
}
}
}
}
if (less(get(self, NM(3765), SITE(162224)), Value(0.0), 3)) {
{
(void)({ const Value t253232 = self; const Value t253234 = get(t253232, NM(3765), SITE(162225)); const Value t253235 = add(t253234, dt_106888); set(t253232, NM(3765), t253235, SITE(162226)); t253235; });
double s3_106906 = std::exp(((-num(get(self, NM(3765), SITE(162227)))) * 0.3));
if (((s3_106906 > 0.08) && less(get(t_106887, NM(2543), SITE(162228)), Value(0.0), 1))) {
{ Value n3_106907 = ({ const Value t253237 = self; ({ const Value t253238[] = {Value(6.0), Value((42.0 * s3_106906)), dt_106888}; invoke(t253237, NM(643), SITE(162229), t253238, uint32_t(3)); }); });
for (; truthy(({ const double t253239 = num(n3_106907); n3_106907 = Value((t253239 - 1.0)); t253239; })); ) {
(void)({ const Value t253240 = self; ({ const Value t253241[] = {Value(3.0), Value((1.6 + s3_106906)), Value(1.1), Value(1.3)}; invoke(t253240, NM(3789), SITE(162230), t253241, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_106887, NM(2710), SITE(162231)), Value(114.0), 1) && !truthy(({ const Value t253242 = G.AIR_4; ({ const Value t253243[] = {get(self, NM(532), SITE(162232))}; invoke(t253242, NM(84), SITE(162233), t253243, uint32_t(1)); }); }))) && !truthy(c2_106893))) {
{ Value n3_106908 = ({ const Value t253245 = self; ({ const Value t253246[] = {Value(6.0), Value((10.0 + ((num(get(t_106887, NM(2710), SITE(162234))) - 114.0) * 2.0))), dt_106888}; invoke(t253245, NM(643), SITE(162235), t253246, uint32_t(3)); }); });
for (; truthy(({ const double t253247 = num(n3_106908); n3_106908 = Value((t253247 - 1.0)); t253247; })); ) {
(void)({ const Value t253248 = self; ({ const Value t253249[] = {Value(1.0), add(x_106891, (({ Value t253250 = get(get(self, NM(186), SITE(162239)), NM(2149), SITE(162240)); less(t253250, Value((num(get(self, NM(435), SITE(162241))) * 0.45)), 1); }) ? Value((num(get(g_106890, NM(166), SITE(162236))) - 0.35)) : get(get(self, NM(186), SITE(162237)), NM(2149), SITE(162238)))), Value((num(get(g_106890, NM(227), SITE(162242))) * 0.55)), add(v_106889, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t253251[] = {Value(1.5), Value(3.0)}; call(G.between4_4578, undefined, t253251, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t253248, NM(1033), SITE(162243), t253249, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1129), SITE(162244)), Value(0.0), 1)) {
{
(void)({ const Value t253252 = self; const Value t253254 = get(t253252, NM(1129), SITE(162245)); const double t253255 = (num(t253254) - (num(dt_106888) * 0.3)); set(t253252, NM(1129), Value(t253255), SITE(162246)); t253255; });
{ Value n3_106909 = ({ const Value t253257 = self; ({ const Value t253258[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1129), SITE(162247)))))), dt_106888}; invoke(t253257, NM(643), SITE(162248), t253258, uint32_t(3)); }); });
for (; truthy(({ const double t253259 = num(n3_106909); n3_106909 = Value((t253259 - 1.0)); t253259; })); ) {
(void)({ const Value t253260 = self; ({ const Value t253261[] = {Value((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_106892, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_106890, NM(227), SITE(162249))) * 0.6)), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t253262[] = {Value(1.5), Value(3.0)}; call(G.between4_4578, undefined, t253262, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t253260, NM(1033), SITE(162250), t253261, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3776), SITE(162251)))) {
(void)({ const Value t253264 = ({ const Value t253263 = get(t_106887, NM(1326), SITE(162252)); truthy(t253263) ? t253263 : Value(0.0); }); set(self, NM(1439), t253264, SITE(162253)); t253264; });
}
double s2_106894 = ({ const double t253268 = ({ Value t253267 = ({ const Value t253265 = get(t_106887, NM(1326), SITE(162254)); truthy(t253265) ? t253265 : Value(0.0); }); Jmin(num(t253267), ({ Value t253266 = get(self, NM(1439), SITE(162255)); (num(t253266) * (1.0 - num(get(self, NM(3776), SITE(162256))))); })); }); set(self, NM(1326), Value(t253268), SITE(162257)); t253268; });
if ((s2_106894 > 0.02)) {
{
{ Value n3_106910 = ({ const Value t253270 = self; ({ const Value t253271[] = {Value(7.0), Value((8.0 + (34.0 * s2_106894))), dt_106888}; invoke(t253270, NM(643), SITE(162258), t253271, uint32_t(3)); }); });
for (; truthy(({ const double t253272 = num(n3_106910); n3_106910 = Value((t253272 - 1.0)); t253272; })); ) {
(void)({ const Value t253273 = self; ({ const Value t253274[] = {Value(2.0), add(e_106892, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_106894))))), Value((num(get(g_106890, NM(227), SITE(162259))) * (0.5 + (0.4 * s2_106894)))), Value(({ double t253275 = (num(v_106889) * 0.6); (t253275 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t253276[] = {Value(1.6), Value(3.2)}; call(G.between4_4578, undefined, t253276, uint32_t(2)); }), ({ const Value t253277[] = {Value(1.6), Value(3.0)}; call(G.between4_4578, undefined, t253277, uint32_t(2)); }), Value((0.7 + s2_106894))}; invoke(t253273, NM(1033), SITE(162260), t253274, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(945), SITE(162261))) && less(v_106889, Value(0.5), 0)) && less(get(t_106887, NM(1913), SITE(162262)), Value(4.0), 3))) {
(void)({ const Value t253278 = self; ({ const Value t253279[] = {x_106891}; invoke(t253278, NM(3799), SITE(162263), t253279, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t253285 = ({ const bool t253280 = less(get(self, NM(3776), SITE(162264)), Value(0.9), 1); !t253280 ? Value(t253280) : get(self, NM(945), SITE(162265)); }); !truthy(t253285) ? t253285 : Value(less(({ const Value t253281 = self; const Value t253283 = get(t253281, NM(3775), SITE(162266)); const Value t253284 = add(t253283, dt_106888); set(t253281, NM(3775), t253284, SITE(162267)); t253284; }), Value(14.0), 0)); }))) {
{ Value n3_106911 = ({ const Value t253287 = self; ({ const Value t253288[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3775), SITE(162268)))) / 4.5)))), dt_106888}; invoke(t253287, NM(643), SITE(162269), t253288, uint32_t(3)); }); });
for (; truthy(({ const double t253289 = num(n3_106911); n3_106911 = Value((t253289 - 1.0)); t253289; })); ) {
(void)({ const Value t253290 = self; ({ const Value t253291[] = {Value(1.0), add(e_106892, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_106890, NM(227), SITE(162270))) * 0.6)), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t253292[] = {Value(0.8), Value(1.6)}; call(G.between4_4578, undefined, t253292, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t253290, NM(1033), SITE(162271), t253291, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// P15 154081
double f18111(Value q2_107341, Value X_107336, Value k_107334) { 
return (num(X_107336) - (num(q2_107341) * num(k_107334)));
}
// paint 155452
Value w18234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108125 = c[0]; Value rival_108126 = c[1]; Value dt_108127 = c[2]; 
if (truthy(({ const bool t256534 = !truthy(get(self, NM(1603), SITE(165346))); !t256534 ? Value(t256534) : ({ const Value t256529 = get(get(self, NM(103), SITE(165347)), NM(721), SITE(165348)); ({ const Value t256530[] = {({ const Value t256531 = G.TICK_248; invoke(t256531, NM(81), SITE(165349), nullptr, uint32_t(0)); }), ({ const Value t256533 = get(t_108125, NM(1527), SITE(165350)); !t256533.none() ? t256533 : Value((num(({ const Value t256532 = get(t_108125, NM(1992), SITE(165351)); truthy(t256532) ? t256532 : Value(0.0); })) / 3.6)); })}; invoke(t256529, NM(655), SITE(165352), t256530, uint32_t(2)); }); }); }))) {
(void)({ const Value t256535 = get(self, NM(103), SITE(165353)); invoke(t256535, NM(1961), SITE(165354), nullptr, uint32_t(0)); });
}
{
Value A3_108179 = get(self, NM(732), SITE(165355)); Value B14_108180 = get(get(global(NM(5), SITE(165356)), NM(6), SITE(165357)), NM(18), SITE(165358));
(void)({ const Value t256536 = G.EYE_113; const Value t256538 = get(t256536, NM(36), SITE(165359)); const Value t256539 = add(t256538, Value(((truthy(({ const Value t256546 = A3_108179; !truthy(t256546) ? t256546 : Value(!truthy(({ const Value t256544 = B14_108180; ({ const Value t256545[] = {TX(2647)}; invoke(t256544, NM(2097), SITE(165362), t256545, uint32_t(1)); }); }))); })) ? ({ Value t256543 = ({ const Value t256540[] = {Value((((num(({ Value t256542 = ({ Value t256541 = element(A3_108179, 0.0); add(t256541, element(A3_108179, 1.0)); }); add(t256542, element(A3_108179, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp24_5133, undefined, t256540, uint32_t(1)); }); (num(t256543) - num(get(G.EYE_113, NM(36), SITE(165360)))); }) : (-num(get(G.EYE_113, NM(36), SITE(165361))))) * 0.06))); set(t256536, NM(36), t256539, SITE(165363)); t256539; });
Value on15_108181 = ({ const Value t256547 = B14_108180; ({ const Value t256548[] = {TX(290)}; invoke(t256547, NM(2097), SITE(165364), t256548, uint32_t(1)); }); });
if ((truthy(on15_108181) ? less(get(G.EYE_113, NM(36), SITE(165365)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(165366)), Value(0.65), 1))) {
(void)({ const Value t256549 = B14_108180; ({ const Value t256550[] = {TX(290), Value(!truthy(on15_108181))}; invoke(t256549, NM(19), SITE(165367), t256550, uint32_t(2)); }); });
}
}
Value x_108128 = ({ const Value t256551 = get(self, NM(103), SITE(165368)); invoke(t256551, NM(1293), SITE(165369), nullptr, uint32_t(0)); });
if ((!truthy(x_108128) || !truthy(get(self, NM(1565), SITE(165370))))) {
return undefined;
}
const Value t256552 = get(self, NM(103), SITE(165371)); needObject(t256552); Value w_108129 = get(t256552, NM(4), SITE(165372)); Value h4_108130 = get(t256552, NM(140), SITE(165373)); Value hh_108131 = add(h4_108130, get(get(self, NM(103), SITE(165374)), NM(394), SITE(165375))); Value FIN_108132 = get(get(self, NM(1565), SITE(165376)), NM(1853), SITE(165377)); Value end2_108133 = add(FIN_108132, get(get(self, NM(1565), SITE(165378)), NM(2024), SITE(165379))); Value pos_108134 = ({ const Value t256553 = get(t_108125, NM(1912), SITE(165380)); truthy(t256553) ? t256553 : Value(0.0); }); Value f3_108135 = ({ const Value t256554 = self; invoke(t256554, NM(386), SITE(165381), nullptr, uint32_t(0)); }); Value wide4_108136 = get(f3_108135, NM(62), SITE(165382)); Value menus_108137 = ({ const Value t256559 = ({ const Value t256555 = get(get(global(NM(5), SITE(165383)), NM(6), SITE(165384)), NM(18), SITE(165385)); ({ const Value t256556[] = {TX(5354)}; invoke(t256555, NM(2097), SITE(165386), t256556, uint32_t(1)); }); }); truthy(t256559) ? t256559 : Value(!truthy(({ const Value t256557 = get(get(global(NM(5), SITE(165387)), NM(6), SITE(165388)), NM(18), SITE(165389)); ({ const Value t256558[] = {TX(5196)}; invoke(t256557, NM(2097), SITE(165390), t256558, uint32_t(1)); }); }))); }); bool over25_108138 = (!truthy(wide4_108136) && less(get(f3_108135, NM(13), SITE(165391)), Value(0.0), 1)); double mapH_108139 = (truthy(wide4_108136) ? 48.0 : (truthy(({ const Value t256561 = get(G.HUD_71, NM(474), SITE(165392)); !truthy(t256561) ? t256561 : Value(!truthy(({ const Value t256560 = get(G.HUD_71, NM(147), SITE(165393)); !truthy(t256560) ? t256560 : Value(less(global(NM(10), SITE(165394)), Value(680.0), 1)); }))); })) ? 0.0 : (over25_108138 ? 50.0 : Jmin(58.0, (num(h4_108130) * 0.34))))); Value menu_108140 = ({ const Value t256562 = wide4_108136; !truthy(t256562) ? t256562 : menus_108137; }); Value veil4_108141 = ({ const Value t256566 = (({ Value t256565 = get(self, NM(1067), SITE(165397)); equal(t256565, ({ 0.0; undefined; })); }) ? Value(num(menus_108137)) : ({ Value t256564 = get(self, NM(1067), SITE(165395)); add(t256564, Value(({ double t256563 = (num(menus_108137) - num(get(self, NM(1067), SITE(165396)))); (t256563 * Jmin(1.0, (num(dt_108127) * 6.0))); }))); })); set(self, NM(1067), t256566, SITE(165398)); t256566; }); Value roof6_108142 = ({ const Value t256571 = ({ const Value t256568 = ({ const bool t256567 = over25_108138; !t256567 ? Value(t256567) : Value(mapH_108139); }); !truthy(t256568) ? t256568 : Value(!truthy(get(f3_108135, NM(260), SITE(165399)))); }); !truthy(t256571) ? t256571 : ({ const Value t256569 = get(get(global(NM(5), SITE(165400)), NM(6), SITE(165401)), NM(18), SITE(165402)); ({ const Value t256570[] = {TX(5117)}; invoke(t256569, NM(2097), SITE(165403), t256570, uint32_t(1)); }); }); }); double crown3_108143 = (over25_108138 ? ({ Value t256572 = get(f3_108135, NM(13), SITE(165404)); (num(t256572) - num((truthy(roof6_108142) ? add(get(f3_108135, NM(1502), SITE(165405)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side8_108144 = ({ const Value t256579 = ({ const Value t256574 = ({ const Value t256573 = wide4_108136; !truthy(t256573) ? t256573 : Value(!truthy(get(f3_108135, NM(58), SITE(165406)))); }); !truthy(t256574) ? t256574 : get(self, NM(1850), SITE(165407)); }); !truthy(t256579) ? t256579 : Value(equal(({ Value t256576; t256576 = get(({ const Value t256577 = self; const Value t256578 = get(t256577, NM(3876), SITE(165408)); if (t256578.none()) goto L256575; call(t256578, t256577, nullptr, uint32_t(0)); }), NM(1464), SITE(165409)); L256575: t256576; }), Value(0.0))); }); Value map_108145 = Value(function(w18235, "map", 0, {roof6_108142, Value(over25_108138), Value(mapH_108139), h4_108130, Value(crown3_108143), menu_108140, wide4_108136, t_108125, x_108128, w_108129, f3_108135, rival_108126, end2_108133, FIN_108132, side8_108144, self}, 2));
if ((!truthy(wide4_108136) && !over25_108138)) {
(void)call(map_108145, undefined, nullptr, uint32_t(0));
}
Value top3_108146 = (truthy(wide4_108136) ? Value(4.0) : (over25_108138 ? add(get(f3_108135, NM(13), SITE(165410)), Value((truthy(mapH_108139) ? 68.0 : 16.0))) : Value((mapH_108139 + 10.0)))); double high4_108147 = (over25_108138 ? 0.0 : (num(top3_108146) - 4.0)); double H7_108148 = (num(h4_108130) - num(top3_108146)); Value tall2_108149 = ({ const Value t256580 = wide4_108136; truthy(t256580) ? t256580 : Value((H7_108148 > 230.0)); }); Value sky3_108150 = (truthy(wide4_108136) ? get(f3_108135, NM(13), SITE(165411)) : (over25_108138 ? Value(((crown3_108143 + mapH_108139) + 8.0)) : top3_108146)); double k0_108151 = ({ Value t256583 = (truthy(wide4_108136) ? ({ const Value t256581[] = {Value((num(w_108129) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp24_5133, undefined, t256581, uint32_t(3)); }) : Value((truthy(tall2_108149) ? 17.0 : (less(w_108129, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t256583), (((H7_108148 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t256582 = G.ART2_708; element(t256582, get(self, NM(83), SITE(165412))); }), NM(42), SITE(165413)))))); }); Value sc_108152 = get(self, NM(2217), SITE(165414)); bool on14_108153 = less(get(sc_108152, NM(677), SITE(165415)), Value(0.0), 1);
(void)({ const Value t256584 = sc_108152; ({ const Value t256585[] = {t_108125, dt_108127, pos_108134}; invoke(t256584, NM(655), SITE(165416), t256585, uint32_t(3)); }); });
Value cam_108154 = ({ const Value t256586 = self; ({ const Value t256587[] = {({ const Value t256588 = sc_108152; invoke(t256588, NM(1530), SITE(165417), nullptr, uint32_t(0)); }), t_108125, dt_108127, w_108129, Value(k0_108151)}; invoke(t256586, NM(3877), SITE(165418), t256587, uint32_t(5)); }); }); Value mo_108155 = get(self, NM(1460), SITE(165419)); Value a2_108156 = ({ Value t256589 = G.ART2_708; element(t256589, get(self, NM(83), SITE(165420))); }); Value at19_108157 = (on14_108153 ? get(cam_108154, NM(81), SITE(165421)) : Value(0.36)); bool quiet4_108158 = ((std::fabs((num(get(cam_108154, NM(1461), SITE(165422))) - 1.0)) < 0.02) && less(get(t_108125, NM(1913), SITE(165423)), Value(4.0), 0));
(void)({ const Value t256590 = mo_108155; ({ const Value t256591[] = {t_108125, dt_108127, made(SHAPE(2507), {at19_108157, Value(Jmin(0.3, ((num(lengthOf(a2_108156, SITE(165424))) * k0_108151) / num(w_108129)))), Value(0.08), get(element(get(a2_108156, NM(236), SITE(165425)), 0.0), NM(61), SITE(165426)), Value(0.1)})}; invoke(t256590, NM(655), SITE(165427), t256591, uint32_t(3)); }); });
Value hold4_108159 = ({ const Value t256592 = mo_108155; ({ const Value t256593[] = {(truthy(({ const Value t256595 = ({ const Value t256594 = rival_108126; !truthy(t256594) ? t256594 : Value(less(get(t_108125, NM(1913), SITE(165429)), Value(2.0), 3)); }); !truthy(t256595) ? t256595 : Value(quiet4_108158); })) ? Value((num(get(rival_108126, NM(1912), SITE(165428))) - num(pos_108134))) : null), Value(k0_108151), w_108129, at19_108157, lengthOf(a2_108156, SITE(165430)), dt_108127}; invoke(t256592, NM(99), SITE(165431), t256593, uint32_t(6)); }); }); double near14_108160 = (truthy(wide4_108136) ? (num(h4_108130) * num(get(f3_108135, NM(433), SITE(165432)))) : ({ Value t256599 = add(top3_108146, Value(({ double t256596 = (H7_108148 - num(get(f3_108135, NM(434), SITE(165433)))); (t256596 * (less(get(G.HUD_71, NM(474), SITE(165434)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Value t256600 = ((less(get(f3_108135, NM(159), SITE(165436)), Value(200.0), 1) && !truthy(get(self, NM(1850), SITE(165437)))) ? Value((num(get(f3_108135, NM(159), SITE(165435))) - 16.0)) : h4_108130); Jmin(Jmin(num(t256599), num(t256600)), num(((((over25_108138 && !truthy(get(self, NM(1850), SITE(165440)))) && less(get(G.HUD_71, NM(474), SITE(165441)), Value(3.0), 0)) && !truthy(({ const Value t256597 = get(get(global(NM(5), SITE(165442)), NM(6), SITE(165443)), NM(18), SITE(165444)); ({ const Value t256598[] = {TX(1952)}; invoke(t256597, NM(2097), SITE(165445), t256598, uint32_t(1)); }); }))) ? Value((truthy(get(G.HUD_71, NM(474), SITE(165439))) ? ((num(h4_108130) - num(get(f3_108135, NM(434), SITE(165438)))) - 40.0) : (num(h4_108130) - 40.0))) : h4_108130))); })); bool flat22_108161 = ((over25_108138 && !truthy(get(self, NM(1850), SITE(165446)))) && !truthy(get(G.HUD_71, NM(474), SITE(165447)))); double room9_108162 = ({ double t256601 = (near14_108160 - num(sky3_108150)); (t256601 - (less(global(NM(10), SITE(165448)), Value(680.0), 1) ? 52.0 : 46.0)); }); double most2_108163 = (flat22_108161 ? (((room9_108162 - 25.0) > ((num(get(a2_108156, NM(42), SITE(165451))) * k0_108151) * 0.8)) ? ((room9_108162 - 25.0) / num(get(a2_108156, NM(42), SITE(165449)))) : Jmax(8.0, ((room9_108162 - 2.0) / num(get(a2_108156, NM(42), SITE(165450)))))) : 99.0); double k_108164 = ({ double t256603 = ({ double t256602 = (k0_108151 * num(get(cam_108154, NM(1461), SITE(165452)))); Jmin(Jmin(most2_108163, t256602), Jmax(k0_108151, ((H7_108148 * 0.86) / Jmax(1.0, num(get(cam_108154, NM(226), SITE(165453))))))); }); (t256603 * (truthy(get(mo_108155, NM(220), SITE(165455))) ? (Jmin(1.0, num(get(mo_108155, NM(57), SITE(165454)))) * num(hold4_108159)) : 1.0)); }); double eye5_108165 = ({ double t256607 = (on14_108153 ? ({ Value t256604 = get(cam_108154, NM(3758), SITE(165456)); (num(t256604) - ((num(get(cam_108154, NM(81), SITE(165457))) * num(w_108129)) / k_108164)); }) : (num(pos_108134) - ((num(w_108129) * 0.36) / k_108164))); (t256607 - num((truthy(get(mo_108155, NM(220), SITE(165459))) ? ({ const Value t256605 = mo_108155; ({ const Value t256606[] = {w_108129, Value(k_108164)}; invoke(t256605, NM(1462), SITE(165458), t256606, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_108166 = Value(function(w18238, "X", 1, {Value(eye5_108165), Value(k_108164)}, 2)); bool beside8_108167 = ({ const bool t256608 = (flat22_108161 && ((room9_108162 - 25.0) <= ((num(get(a2_108156, NM(42), SITE(165460))) * k0_108151) * 0.8))); set(self, NM(432), Value(t256608), SITE(165461)); t256608; }); Value lane3_108168 = listed({Value((near14_108160 - (beside8_108167 ? Jmin((H7_108148 * 0.46), 32.0) : (truthy(tall2_108149) ? Jmin((H7_108148 * 0.46), (4.7 * k0_108151)) : (H7_108148 * 0.46))))), Value(near14_108160)});
(void)({ const double t256609 = (flat22_108161 ? (less(global(NM(10), SITE(165462)), Value(680.0), 1) ? 20.0 : 14.0) : 0.0); set(self, NM(898), Value(t256609), SITE(165463)); t256609; });
(void)({ const Value t256610 = listed({Value(f18238(Value((num(pos_108134) - num(lengthOf(a2_108156, SITE(165464))))), eye5_108165, k_108164)), Value((near14_108160 - (num(get(a2_108156, NM(42), SITE(165465))) * k_108164))), Value(f18238(pos_108134, eye5_108165, k_108164)), Value(near14_108160)}); set(self, NM(1892), t256610, SITE(165466)); t256610; });
bool help_108169 = ((less(get(self, NM(1583), SITE(165467)), Value(0.0), 1) && less(get(t_108125, NM(1913), SITE(165468)), Value(2.0), 2)) && less(pos_108134, Value(30.0), 0));
if (help_108169) {
(void)({ const Value t256611 = get(self, NM(1924), SITE(165469)); ({ const Value t256612[] = {dt_108127, pos_108134, ({ const Value t256613 = get(t_108125, NM(1913), SITE(165470)); truthy(t256613) ? t256613 : Value(0.0); })}; invoke(t256611, NM(655), SITE(165471), t256612, uint32_t(3)); }); });
}
{
double to2_108208 = ((less(get(t_108125, NM(1913), SITE(165472)), Value(2.0), 0) && less(pos_108134, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_108209 = ({ const Value t256614 = get(self, NM(1064), SITE(165473)); !t256614.none() ? t256614 : Value(to2_108208); });
(void)({ const Value t256616 = add(o_108209, ({ const Value t256615[] = {Value((to2_108208 - num(o_108209))), Value(((-num(dt_108127)) * 1.1)), Value((num(dt_108127) * 0.6))}; call(G.clamp24_5133, undefined, t256615, uint32_t(3)); })); set(self, NM(1064), t256616, SITE(165474)); t256616; });
}
Value ve_108170 = (truthy(({ Value t256618; t256618 = ({ const Value t256619 = get(self, NM(3869), SITE(165476)); if (t256619.none()) goto L256617; get(t256619, NM(504), SITE(165477)); }); L256617: t256618; })) ? get(self, NM(3869), SITE(165475)) : null); Value cheer_108171 = ({ const Value t256620 = self; ({ const Value t256621[] = {t_108125, dt_108127}; invoke(t256620, NM(2297), SITE(165478), t256621, uint32_t(2)); }); });
if (truthy(ve_108170)) {
(void)({ const Value t256622 = cheer_108171; set(ve_108170, NM(403), t256622, SITE(165479)); t256622; });
}
Value flat12_108172 = Value(function(w18239, "flat12", 0, {x_108128, dt_108127, mo_108155, Value(k_108164), Value(high4_108147), w_108129, hh_108131, lane3_108168, ve_108170, t_108125, top3_108146, Value(eye5_108165), Value(on14_108153), cam_108154, Value(k0_108151), FIN_108132, X_108166, end2_108133, sky3_108150, wide4_108136, h4_108130, f3_108135, Value(H7_108148), rival_108126, pos_108134, sc_108152, Value(help_108169), a2_108156, self}, 2));
Value ride6_108173 = ({ const Value t256623 = self; ({ const Value t256624[] = {ve_108170, FIN_108132, end2_108133}; invoke(t256623, NM(656), SITE(165480), t256624, uint32_t(3)); }); });
if (!truthy(ride6_108173)) {
{
(void)call(flat12_108172, undefined, nullptr, uint32_t(0));
(void)({ const Value t256630 = (truthy(({ Value t256627; t256627 = ({ const Value t256629 = ({ const Value t256628 = ve_108170; if (t256628.none()) goto L256626; get(t256628, NM(1204), SITE(165483)); }); if (t256629.none()) goto L256626; get(t256629, NM(207), SITE(165484)); }); L256626: t256627; })) ? ({ const Value t256625[] = {get(get(ve_108170, NM(1204), SITE(165481)), NM(207), SITE(165482))}; call(G.within_349, undefined, t256625, uint32_t(1)); }) : null); set(self, NM(732), t256630, SITE(165485)); t256630; });
}
} else {
{
Value R6_108238 = get(self, NM(329), SITE(165486)); Value g_108239 = ({ const Value t256635 = ({ Value t256632; t256632 = ({ const Value t256633 = self; const Value t256634 = get(t256633, NM(3876), SITE(165487)); if (t256634.none()) goto L256631; call(t256634, t256633, nullptr, uint32_t(0)); }); L256631: t256632; }); truthy(t256635) ? t256635 : Value(object()); }); Value c2_108240 = get(sc_108152, NM(1930), SITE(165488)); Value v_108241 = ({ const Value t256637 = get(t_108125, NM(1527), SITE(165489)); !t256637.none() ? t256637 : Value((num(({ const Value t256636 = get(t_108125, NM(1992), SITE(165490)); truthy(t256636) ? t256636 : Value(0.0); })) / 3.6)); }); Value coat3_108242 = ({ const Value t256642 = rival_108126; !truthy(t256642) ? t256642 : ({ const Value t256639 = rival_108126; Value t256638 = get(t256639, NM(1232), SITE(165491)); if (!truthy(t256638)) { t256638 = ({ const Value t256640[] = {get(rival_108126, NM(83), SITE(165493)), ({ const Value t256641[] = {get(rival_108126, NM(91), SITE(165494))}; call(G.idOf_384, undefined, t256641, uint32_t(1)); })}; call(G.other_387, undefined, t256640, uint32_t(2)); }); set(t256639, NM(1232), t256638, SITE(165492)); } t256638; }); });
(void)({ const Value t256643 = get(ve_108170, NM(507), SITE(165495)); set(R6_108238, NM(507), t256643, SITE(165496)); t256643; });
Value hurt_108243 = ({ const Value t256644 = self; ({ const Value t256645[] = {t_108125, rival_108126, dt_108127, get(R6_108238, NM(103), SITE(165497))}; invoke(t256644, NM(705), SITE(165498), t256645, uint32_t(4)); }); }); Value W9_108244 = (truthy(({ const Value t256650 = ({ const Value t256646 = get(sc_108152, NM(2210), SITE(165500)); !truthy(t256646) ? t256646 : get(sc_108152, NM(677), SITE(165501)); }); truthy(t256650) ? t256650 : ({ Value t256648; t256648 = ({ const Value t256649 = get(self, NM(1572), SITE(165502)); if (t256649.none()) goto L256647; get(t256649, NM(459), SITE(165503)); }); L256647: t256648; }); })) ? get(self, NM(1572), SITE(165499)) : null);
(void)({ const Value t256652 = (truthy(W9_108244) ? ({ const Value t256651 = get(W9_108244, NM(159), SITE(165504)); truthy(t256651) ? t256651 : Value(less(pos_108134, Value(0.0), 0)); }) : Value((less(get(sc_108152, NM(677), SITE(165505)), Value(0.0), 1) && (less(lengthOf(get(sc_108152, NM(200), SITE(165506)), SITE(165507)), Value(0.0), 1) || !!truthy(get(sc_108152, NM(2270), SITE(165508))))))); set(R6_108238, NM(143), t256652, SITE(165509)); t256652; });
if (truthy(({ const Value t256653 = rival_108126; !truthy(t256653) ? t256653 : Value(less(dt_108127, Value(0.0), 1)); }))) {
{
Value o_108252 = ({ const Value t256655 = self; Value t256654 = get(t256655, NM(3875), SITE(165510)); if (!truthy(t256654)) { t256654 = made(SHAPE(2508), {get(rival_108126, NM(1912), SITE(165512)), Value(0.0)}); set(t256655, NM(3875), t256654, SITE(165511)); } t256654; });
if ((std::fabs(({ Value t256656 = get(rival_108126, NM(1912), SITE(165513)); (num(t256656) - num(get(o_108252, NM(124), SITE(165514)))); })) > 30.0)) {
(void)({ const double t256657 = 0.0; set(o_108252, NM(296), Value(t256657), SITE(165515)); t256657; });
} else {
(void)({ const Value t256658 = o_108252; const Value t256660 = get(t256658, NM(296), SITE(165516)); const Value t256661 = add(t256660, Value(({ double t256664 = ({ double t256663 = (({ Value t256662 = get(rival_108126, NM(1912), SITE(165517)); (num(t256662) - num(get(o_108252, NM(124), SITE(165518)))); }) / num(dt_108127)); (t256663 - num(get(o_108252, NM(296), SITE(165519)))); }); (t256664 * Jmin(1.0, (num(dt_108127) * 8.0))); }))); set(t256658, NM(296), t256661, SITE(165520)); t256661; });
}
(void)({ const double t256667 = ((({ Value t256666 = get(o_108252, NM(296), SITE(165521)); less(t256666, Value((num(({ const Value t256665 = get(o_108252, NM(4), SITE(165522)); !t256665.none() ? t256665 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_108126, NM(1912), SITE(165523)), FIN_108132, 1)) ? 1.0 : 0.0); set(self, NM(3878), Value(t256667), SITE(165524)); t256667; });
(void)({ const Value t256668 = get(o_108252, NM(296), SITE(165525)); set(o_108252, NM(4), t256668, SITE(165526)); t256668; });
(void)({ const Value t256669 = get(rival_108126, NM(1912), SITE(165527)); set(o_108252, NM(124), t256669, SITE(165528)); t256669; });
}
}
Value dead2_108245 = ({ const Value t256670 = W9_108244; !truthy(t256670) ? t256670 : Value(less(get(get(W9_108244, NM(124), SITE(165529)), NM(1991), SITE(165530)), Value(0.12), 1)); }); Value st6_108246 = made(SHAPE(2509), {({ double t256672 = ({ Value t256671 = add(get(R6_108238, NM(103), SITE(165531)), pos_108134); (num(t256671) - (num(lengthOf(a2_108156, SITE(165532))) / 2.0)); }); add(Value(t256672), (truthy(W9_108244) ? get(get(W9_108244, NM(124), SITE(165533)), NM(615), SITE(165534)) : Value(0.0))); }), v_108241, get(ve_108170, NM(507), SITE(165535)), get(get(self, NM(3870), SITE(165536)), NM(633), SITE(165537)), get(self, NM(83), SITE(165538)), lengthOf(a2_108156, SITE(165539)), Value((({ Value t256673 = get(t_108125, NM(449), SITE(165540)); equal(t256673, ({ 0.0; undefined; })); }) || less(get(t_108125, NM(449), SITE(165541)), Value(0.0), 1))), ({ const Value t256674 = sc_108152; ({ const Value t256675[] = {t_108125, get(R6_108238, NM(103), SITE(165542)), ({ const Value t256679 = ({ Value t256677; t256677 = get(({ const Value t256678 = get(ride6_108173, NM(1510), SITE(165543)); if (t256678.none()) goto L256676; get(t256678, NM(1195), SITE(165544)); }), NM(271), SITE(165545)); L256676: t256677; }); truthy(t256679) ? t256679 : Value(0.0); })}; invoke(t256674, NM(184), SITE(165546), t256675, uint32_t(3)); }); }), mo_108155, ({ const Value t256680 = get(sc_108152, NM(197), SITE(165547)); !truthy(t256680) ? t256680 : made(SHAPE(2510), {(truthy(dead2_108245) ? Value(0.0) : get(get(sc_108152, NM(197), SITE(165548)), NM(433), SITE(165549))), (truthy(dead2_108245) ? Value(0.0) : get(get(sc_108152, NM(197), SITE(165550)), NM(227), SITE(165551))), get(get(sc_108152, NM(197), SITE(165552)), NM(392), SITE(165553)), get(get(sc_108152, NM(197), SITE(165554)), NM(158), SITE(165555))}); }), made(SHAPE(2511), {get(ve_108170, NM(234), SITE(165556)), ({ const Value t256681 = get(t_108125, NM(1913), SITE(165557)); truthy(t256681) ? t256681 : Value(0.0); }), ({ const Value t256682 = get(t_108125, NM(500), SITE(165558)); truthy(t256682) ? t256682 : Value(0.0); }), ({ const Value t256683 = get(t_108125, NM(1911), SITE(165559)); truthy(t256683) ? t256683 : Value(0.0); }), get(self, NM(1895), SITE(165560)), cheer_108171, pos_108134, (help_108169 ? get(self, NM(1924), SITE(165561)) : null), (truthy(({ const Value t256684 = c2_108240; !truthy(t256684) ? t256684 : Value(!truthy(get(c2_108240, NM(2053), SITE(165562)))); })) ? c2_108240 : null), ({ const Value t256689 = rival_108126; !truthy(t256689) ? t256689 : made(SHAPE(2512), {get(rival_108126, NM(1572), SITE(165563)), get(rival_108126, NM(83), SITE(165564)), coat3_108242, get(rival_108126, NM(1912), SITE(165565)), ({ const Value t256688 = ({ Value t256686; t256686 = ({ const Value t256687 = get(self, NM(3875), SITE(165566)); if (t256687.none()) goto L256685; get(t256687, NM(296), SITE(165567)); }); L256685: t256686; }); truthy(t256688) ? t256688 : Value(0.0); }), get(self, NM(3878), SITE(165568))}); })})});
double B14_108247 = (H7_108148 + 4.0); double was_108248 = (less(w_108129, Value(B14_108247), 1) ? (B14_108247 * 0.86) : (num(w_108129) * 0.76)); double lens0_108249 = Jmin((was_108248 * 1.25), (num(w_108129) * 0.76)); Value far8_108250 = made(SHAPE(2513), {Value(lens0_108249), Value((1.0 - (((((less(w_108129, Value(B14_108247), 1) ? 0.64 : 0.6) * B14_108247) * lens0_108249) / was_108248) / num(h4_108130))))});
if ((less(get(f3_108135, NM(159), SITE(165569)), Value(200.0), 1) && !truthy(get(g_108239, NM(1464), SITE(165570))))) {
{
double low9_108253 = ((num(get(f3_108135, NM(159), SITE(165571))) - 6.0) - high4_108147);
(void)({ const double t256690 = Jmin((lens0_108249 * 0.92), (low9_108253 * 0.5)); set(far8_108250, NM(3866), Value(t256690), SITE(165572)); t256690; });
(void)({ const double t256693 = ({ double t256692 = (low9_108253 - ({ Value t256691 = get(far8_108250, NM(3866), SITE(165573)); (num(t256691) * G.TYRE2_5139); })); (t256692 / (num(h4_108130) - high4_108147)); }); set(far8_108250, NM(506), Value(t256693), SITE(165574)); t256693; });
}
} else {
if (!truthy(get(g_108239, NM(1464), SITE(165575)))) {
{
double box11_108254 = (num(h4_108130) - high4_108147); double low9_108255 = ((box11_108254 - num(get(f3_108135, NM(434), SITE(165576)))) - Jmax(22.0, (box11_108254 * 0.07)));
(void)({ const double t256694 = Jmin(num(get(far8_108250, NM(3866), SITE(165577))), (low9_108255 * 0.56)); set(far8_108250, NM(3866), Value(t256694), SITE(165578)); t256694; });
(void)({ const double t256697 = ({ Value t256696 = get(far8_108250, NM(506), SITE(165579)); Jmin(num(t256696), ((low9_108255 - ({ Value t256695 = get(far8_108250, NM(3866), SITE(165580)); (num(t256695) * G.TYRE2_5139); })) / box11_108254)); }); set(far8_108250, NM(506), Value(t256697), SITE(165581)); t256697; });
}
}
}
(void)({ const Value t256698 = x_108128; invoke(t256698, NM(35), SITE(165582), nullptr, uint32_t(0)); });
(void)({ const Value t256699 = x_108128; invoke(t256699, NM(119), SITE(165583), nullptr, uint32_t(0)); });
(void)({ const Value t256700 = x_108128; ({ const Value t256701[] = {Value(0.0), Value(high4_108147), w_108129, Value((num(hh_108131) - high4_108147))}; invoke(t256700, NM(120), SITE(165584), t256701, uint32_t(4)); }); });
(void)({ const Value t256702 = x_108128; invoke(t256702, NM(121), SITE(165585), nullptr, uint32_t(0)); });
Value lit33_108251 = ({ const Value t256703 = ride6_108173; ({ const Value t256704[] = {x_108128, made(SHAPE(2514), {Value(0.0), Value(high4_108147), w_108129, Value((num(h4_108130) - high4_108147)), get(get(self, NM(103), SITE(165586)), NM(394), SITE(165587))}), st6_108246, ({ Obj* t256705 = object(16); copyInto(t256705, (over25_108138 ? far8_108250 : Value(object()))); t256705->put(NM(434), get(f3_108135, NM(434), SITE(165588))); t256705->put(NM(191), Value(({ double t256709 = (((equal(get(g_108239, NM(1464), SITE(165590)), Value(2.0)) && less(get(G.HUD_71, NM(474), SITE(165591)), Value(3.0), 0)) && less(get(f3_108135, NM(159), SITE(165592)), Value(200.0), 1)) ? ((num(h4_108130) - num(get(f3_108135, NM(159), SITE(165589)))) + 14.0) : 0.0); Jmax(t256709, num(({ Value t256708 = add(Value(6.0), get(f3_108135, NM(434), SITE(165593))); add(t256708, (equal(get(g_108239, NM(1464), SITE(165597)), Value(2.0)) ? ({ const Value t256707 = ({ const Value t256706[] = {Value(1.0)}; call(G.stoop_70, undefined, t256706, uint32_t(1)); }); truthy(t256707) ? t256707 : Value(((over25_108138 && (equal(get(G.HUD_71, NM(474), SITE(165595)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(165596)), Value(2.0)))) ? (less(global(NM(10), SITE(165594)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t256705->put(NM(710), Value((over25_108138 && less(get(G.HUD_71, NM(474), SITE(165598)), Value(2.0), 1)))); t256705->put(NM(1572), (on14_108153 ? get(self, NM(1572), SITE(165599)) : null)); t256705->put(NM(2241), hurt_108243); t256705->put(NM(1464), ({ const Value t256710 = get(g_108239, NM(1464), SITE(165600)); truthy(t256710) ? t256710 : Value(0.0); })); t256705->put(NM(174), t_108125); t256705->put(NM(2444), get(self, NM(1146), SITE(165601))); t256705->put(NM(450), Value(({ Value t256713 = ({ const Value t256711[] = {({ const Value t256712 = get(self, NM(1064), SITE(165602)); truthy(t256712) ? t256712 : Value(0.0); })}; call(G.ease12_5135, undefined, t256711, uint32_t(1)); }); (num(t256713) * (truthy(wide4_108136) ? 0.4 : 1.0)); }))); t256705->put(NM(62), wide4_108136); t256705->put(NM(654), Value(1.0)); t256705->put(NM(175), Value(function(w18242, "floor", 0, {f3_108135}, 2))); t256705->put(NM(260), get(f3_108135, NM(260), SITE(165603))); t256705->put(NM(66), Value((truthy(({ const Value t256715 = ({ const Value t256714 = get(sc_108152, NM(197), SITE(165604)); !truthy(t256714) ? t256714 : Value(!truthy(dead2_108245)); }); !truthy(t256715) ? t256715 : Value((less(get(get(sc_108152, NM(197), SITE(165605)), NM(433), SITE(165606)), Value(0.3), 1) || less(get(get(sc_108152, NM(197), SITE(165607)), NM(227), SITE(165608)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t256705->put(NM(2450), get(self, NM(2450), SITE(165609))); Value{t256705}; }), flat12_108172}; invoke(t256703, NM(451), SITE(165610), t256704, uint32_t(5)); }); });
if (truthy(({ Value t256717; t256717 = ({ const Value t256718 = lit33_108251; if (t256718.none()) goto L256716; get(t256718, NM(189), SITE(165611)); }); L256716: t256717; }))) {
(void)({ const Value t256720 = ({ const Value t256719[] = {get(lit33_108251, NM(189), SITE(165612))}; call(G.within_349, undefined, t256719, uint32_t(1)); }); set(self, NM(732), t256720, SITE(165613)); t256720; });
}
if (less(get(self, NM(2450), SITE(165614)), Value(0.01), 1)) {
(void)({ const Value t256721 = self; const Value t256723 = get(t256721, NM(2450), SITE(165615)); const double t256724 = (num(t256723) * (1.0 - (num(dt_108127) * 3.0))); set(t256721, NM(2450), Value(t256724), SITE(165616)); t256724; });
}
if (truthy(({ const Value t256738 = ({ const Value t256730 = ({ const Value t256729 = ({ const Value t256728 = ({ const Value t256727 = get(ride6_108173, NM(2642), SITE(165617)); !truthy(t256727) ? t256727 : ({ const bool t256726 = !truthy(get(G.HUD_71, NM(474), SITE(165618))); t256726 ? Value(t256726) : ({ const Value t256725 = get(G.HUD_71, NM(147), SITE(165619)); !truthy(t256725) ? t256725 : Value((mapH_108139 > 0.0)); }); }); }); !truthy(t256728) ? t256728 : rival_108126; }); !truthy(t256729) ? t256729 : Value((std::fabs((num(get(rival_108126, NM(1912), SITE(165620))) - num(pos_108134))) > 25.0)); }); !truthy(t256730) ? t256730 : Value(less(get(t_108125, NM(1913), SITE(165621)), Value(3.0), 0)); }); !truthy(t256738) ? t256738 : Value(!truthy(({ const Value t256737 = ({ const bool t256733 = !truthy(wide4_108136); !t256733 ? Value(t256733) : ({ const Value t256731 = get(get(global(NM(5), SITE(165622)), NM(6), SITE(165623)), NM(18), SITE(165624)); ({ const Value t256732[] = {TX(5117)}; invoke(t256731, NM(2097), SITE(165625), t256732, uint32_t(1)); }); }); }); !truthy(t256737) ? t256737 : Value(({ Value t256736 = add(sky3_108150, Value(26.0)); less(t256736, ({ const Value t256734 = ride6_108173; ({ const Value t256735[] = {Value(0.0), Value((num(w_108129) * 0.5))}; invoke(t256734, NM(1960), SITE(165626), t256735, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t256740 = ({ const Value t256739[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t256739, uint32_t(2)); }); set(x_108128, NM(26), t256740, SITE(165627)); t256740; });
Value s2_108256 = glue({get(rival_108126, NM(91), SITE(165628)), TX(67), ({ const Value t256741 = Value(std::fabs((num(get(rival_108126, NM(1912), SITE(165629))) - num(pos_108134)))); ({ const Value t256742[] = {Value(0.0)}; invoke(t256741, NM(437), SITE(165630), t256742, uint32_t(1)); }); }), TX(14092), (less(get(rival_108126, NM(1912), SITE(165631)), pos_108134, 0) ? TX(2907) : TX(2904))});
(void)({ const Value t256743 = ve_108170; ({ const Value t256744[] = {x_108128, s2_108256, add(get(f3_108135, NM(3879), SITE(165632)), Value(8.0)), add(sky3_108150, Value((truthy(wide4_108136) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(165633))}; invoke(t256743, NM(39), SITE(165634), t256744, uint32_t(5)); }); });
}
}
(void)({ const Value t256745 = x_108128; invoke(t256745, NM(40), SITE(165635), nullptr, uint32_t(0)); });
}
}
{
Value c2_108257 = ({ const Value t256747 = self; Value t256746 = get(t256747, NM(1078), SITE(165636)); if (!truthy(t256746)) { t256746 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t256747, NM(1078), t256746, SITE(165637)); } t256746; }); Value K2_108258 = ({ Value t256749; t256749 = ({ const Value t256750 = ve_108170; if (t256750.none()) goto L256748; get(t256750, NM(1204), SITE(165638)); }); L256748: t256749; }); Value B14_108259 = made(SHAPE(2514), {Value(0.0), Value(high4_108147), w_108129, Value((num(h4_108130) - high4_108147)), get(get(self, NM(103), SITE(165639)), NM(394), SITE(165640))});
if (less(({ const Value t256751 = c2_108257; ({ const Value t256752[] = {({ const Value t256757 = ({ const Value t256753 = get(self, NM(1850), SITE(165641)); !truthy(t256753) ? t256753 : Value(!truthy(get(get(self, NM(3870), SITE(165642)), NM(2604), SITE(165643)))); }); !truthy(t256757) ? t256757 : Value(!truthy(({ Value t256755; t256755 = ({ const Value t256756 = get(self, NM(329), SITE(165644)); if (t256756.none()) goto L256754; get(t256756, NM(143), SITE(165645)); }); L256754: t256755; }))); }), ride6_108173, ({ const Value t256759 = get(t_108125, NM(1527), SITE(165646)); !t256759.none() ? t256759 : Value((num(({ const Value t256758 = get(t_108125, NM(1992), SITE(165647)); truthy(t256758) ? t256758 : Value(0.0); })) / 3.6)); }), dt_108127}; invoke(t256751, NM(655), SITE(165648), t256752, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t256760 = c2_108257; ({ const Value t256761[] = {x_108128, B14_108259, ({ Value t256763; t256763 = ({ const Value t256764 = K2_108258; if (t256764.none()) goto L256762; get(t256764, NM(207), SITE(165649)); }); L256762: t256763; }), ({ Value t256766; t256766 = ({ const Value t256767 = ve_108170; if (t256767.none()) goto L256765; get(t256767, NM(1428), SITE(165650)); }); L256765: t256766; }), ({ const Value t256771 = ({ Value t256769; t256769 = ({ const Value t256770 = ride6_108173; if (t256770.none()) goto L256768; get(t256770, NM(506), SITE(165651)); }); L256768: t256769; }); !t256771.none() ? t256771 : Value((truthy(wide4_108136) ? 0.32 : 0.5)); })}; invoke(t256760, NM(451), SITE(165652), t256761, uint32_t(5)); }); });
}
}
bool cab3_108174 = (!!truthy(({ Value t256773; t256773 = ({ const Value t256774 = ride6_108173; if (t256774.none()) goto L256772; get(t256774, NM(2642), SITE(165653)); }); L256772: t256773; })) && equal(({ Value t256776; t256776 = get(({ const Value t256777 = self; const Value t256778 = get(t256777, NM(3876), SITE(165654)); if (t256778.none()) goto L256775; call(t256778, t256777, nullptr, uint32_t(0)); }), NM(1464), SITE(165655)); L256775: t256776; }), Value(2.0)));
if (truthy(wide4_108136)) {
{
Value q2_108260 = ({ const Value t256779 = x_108128; ({ const Value t256780[] = {Value(0.0), Value((num(h4_108130) * 0.56)), Value(0.0), h4_108130}; invoke(t256779, NM(301), SITE(165656), t256780, uint32_t(4)); }); });
(void)({ const Value t256781 = q2_108260; ({ const Value t256782[] = {Value(0.0), TX(5443)}; invoke(t256781, NM(45), SITE(165657), t256782, uint32_t(2)); }); });
(void)({ const Value t256783 = q2_108260; ({ const Value t256784[] = {Value(0.24), glue({TX(21), (cab3_108174 ? Value(0.0) : ({ Value t256785 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t256785, get(G.HUD_71, NM(474), SITE(165658))); })), TX(22)})}; invoke(t256783, NM(45), SITE(165659), t256784, uint32_t(2)); }); });
(void)({ const Value t256786 = q2_108260; ({ const Value t256787[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_71, NM(474), SITE(165661)), Value(2.0), 1) ? Value(0.0) : (cab3_108174 ? Value(0.3) : ({ Value t256788 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t256788, get(G.HUD_71, NM(474), SITE(165660))); }))), TX(22)})}; invoke(t256786, NM(45), SITE(165662), t256787, uint32_t(2)); }); });
(void)({ const Value t256789 = q2_108260; set(x_108128, NM(27), t256789, SITE(165663)); t256789; });
(void)({ const Value t256790 = x_108128; ({ const Value t256791[] = {Value(0.0), Value((num(h4_108130) * 0.56)), w_108129, Value((num(h4_108130) * 0.44))}; invoke(t256790, NM(46), SITE(165664), t256791, uint32_t(4)); }); });
Value u_108261 = ({ const Value t256792 = x_108128; ({ const Value t256793[] = {Value(0.0), Value(0.0), Value(0.0), sky3_108150}; invoke(t256792, NM(301), SITE(165665), t256793, uint32_t(4)); }); });
(void)({ const Value t256794 = u_108261; ({ const Value t256795[] = {Value(0.0), TX(14093)}; invoke(t256794, NM(45), SITE(165666), t256795, uint32_t(2)); }); });
(void)({ const Value t256796 = u_108261; ({ const Value t256797[] = {Value(1.0), TX(5443)}; invoke(t256796, NM(45), SITE(165667), t256797, uint32_t(2)); }); });
(void)({ const Value t256798 = u_108261; set(x_108128, NM(27), t256798, SITE(165668)); t256798; });
(void)({ const Value t256799 = x_108128; ({ const Value t256800[] = {Value(0.0), Value(0.0), w_108129, sky3_108150}; invoke(t256799, NM(46), SITE(165669), t256800, uint32_t(4)); }); });
(void)call(map_108145, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t256801[] = {({ Value t256803; t256803 = get(({ const Value t256804 = self; const Value t256805 = get(t256804, NM(3876), SITE(165670)); if (t256805.none()) goto L256802; call(t256805, t256804, nullptr, uint32_t(0)); }), NM(1464), SITE(165671)); L256802: t256803; }), ride6_108173}; call(G.glare_101, undefined, t256801, uint32_t(2)); });
if (truthy(({ const Value t256807 = ({ const bool t256806 = over25_108138; !t256806 ? Value(t256806) : get(f3_108135, NM(434), SITE(165672)); }); !truthy(t256807) ? t256807 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t256808[] = {x_108128, w_108129, Value(({ double t256809 = ((num(h4_108130) - num(get(f3_108135, NM(434), SITE(165673)))) - 30.0); (t256809 - (60.0 * num(get(G.HUD_71, NM(1452), SITE(165674))))); })), h4_108130, Value(({ double t256810 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1452), SITE(165675))))); (t256810 * num(get(G.EYE_113, NM(36), SITE(165676)))); }))}; call(G.dusk_102, undefined, t256808, uint32_t(5)); });
}
if (over25_108138) {
{
Value q2_108262 = ({ const Value t256811 = x_108128; ({ const Value t256812[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t256813 = add(get(f3_108135, NM(13), SITE(165677)), Value(34.0)); (num(t256813) * (0.35 + (0.3 * num(veil4_108141)))); }))}; invoke(t256811, NM(301), SITE(165678), t256812, uint32_t(4)); }); });
(void)({ const Value t256814 = q2_108262; ({ const Value t256815[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_108141)))), TX(22)})}; invoke(t256814, NM(45), SITE(165679), t256815, uint32_t(2)); }); });
(void)({ const Value t256816 = q2_108262; ({ const Value t256817[] = {Value(1.0), TX(5443)}; invoke(t256816, NM(45), SITE(165680), t256817, uint32_t(2)); }); });
(void)({ const Value t256818 = q2_108262; set(x_108128, NM(27), t256818, SITE(165681)); t256818; });
(void)({ const Value t256819 = x_108128; ({ const Value t256820[] = {Value(0.0), Value(0.0), w_108129, add(get(f3_108135, NM(13), SITE(165682)), Value(34.0))}; invoke(t256819, NM(46), SITE(165683), t256820, uint32_t(4)); }); });
(void)call(map_108145, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_71, NM(474), SITE(165684)), Value(3.0), 0) && !truthy(call(G.few_83, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t256821 = self; ({ const Value t256822[] = {x_108128, t_108125, w_108129, h4_108130, Value(cab3_108174), ({ const Value t256825 = menus_108137; !truthy(t256825) ? t256825 : ({ const Value t256823 = get(get(global(NM(5), SITE(165685)), NM(6), SITE(165686)), NM(18), SITE(165687)); ({ const Value t256824[] = {TX(1952)}; invoke(t256823, NM(2097), SITE(165688), t256824, uint32_t(1)); }); }); })}; invoke(t256821, NM(191), SITE(165689), t256822, uint32_t(6)); }); });
}
}
}
(void)({ const Value t256826 = null; set(self, NM(2526), t256826, SITE(165690)); t256826; });
if ((less(get(t_108125, NM(1913), SITE(165691)), Value(2.0), 2) && less(pos_108134, Value(40.0), 0))) {
(void)({ const Value t256827 = self; ({ const Value t256828[] = {x_108128, add((truthy(wide4_108136) ? get(f3_108135, NM(3879), SITE(165692)) : (truthy(get(f3_108135, NM(280), SITE(165694))) ? get(f3_108135, NM(117), SITE(165693)) : Value(6.0))), Value(4.0)), Value((num(w_108129) - num((truthy(wide4_108136) ? get(f3_108135, NM(1683), SITE(165695)) : (truthy(get(f3_108135, NM(280), SITE(165697))) ? add(get(f3_108135, NM(61), SITE(165696)), Value(4.0)) : Value(12.0)))))), add(sky3_108150, Value((truthy(tall2_108149) ? 8.0 : 2.0))), Value(Jmin((H7_108148 - 6.0), (truthy(wide4_108136) ? 152.0 : (truthy(tall2_108149) ? 178.0 : 124.0)))), t_108125, rival_108126, pos_108134, w_108129, h4_108130}; invoke(t256827, NM(500), SITE(165698), t256828, uint32_t(10)); }); });
}
(void)({ const Value t256829 = self; ({ const Value t256830[] = {f3_108135, (truthy(({ const Value t256837 = ({ const Value t256833 = wide4_108136; truthy(t256833) ? t256833 : Value(less(get(t_108125, NM(1913), SITE(165701)), Value(1.0), 1)); }); truthy(t256837) ? t256837 : Value(!truthy(({ Value t256835; t256835 = ({ const Value t256836 = ride6_108173; if (t256836.none()) goto L256834; get(t256836, NM(2642), SITE(165702)); }); L256834: t256835; }))); })) ? null : ({ const Value t256831 = self; ({ const Value t256832[] = {get(ride6_108173, NM(1510), SITE(165699)), Value(high4_108147), w_108129, hh_108131}; invoke(t256831, NM(3419), SITE(165700), t256832, uint32_t(4)); }); }))}; invoke(t256829, NM(2198), SITE(165703), t256830, uint32_t(2)); }); });
Value bar4_108175 = ({ const Value t256846 = ({ const Value t256845 = ({ const Value t256842 = ({ const Value t256839 = ({ const Value t256838 = wide4_108136; !truthy(t256838) ? t256838 : Value(less(w_108129, Value(700.0), 0)); }); !truthy(t256839) ? t256839 : Value(less(get(G.HUD_71, NM(474), SITE(165704)), Value(2.0), 1)); }); !truthy(t256842) ? t256842 : ({ const Value t256840 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256841[] = {get(self, NM(532), SITE(165705))}; invoke(t256840, NM(443), SITE(165706), t256841, uint32_t(1)); }); }); }); !truthy(t256845) ? t256845 : ({ const Value t256843 = get(get(global(NM(5), SITE(165707)), NM(6), SITE(165708)), NM(18), SITE(165709)); ({ const Value t256844[] = {TX(5117)}; invoke(t256843, NM(2097), SITE(165710), t256844, uint32_t(1)); }); }); }); !truthy(t256846) ? t256846 : get(self, NM(1603), SITE(165711)); }); double Yb_108176 = (num(h4_108130) - num((truthy(get(f3_108135, NM(137), SITE(165713))) ? Value(12.0) : get(f3_108135, NM(1182), SITE(165712))))); Value Xb_108177 = (truthy(bar4_108175) ? add(({ const Value t256847 = get(self, NM(1603), SITE(165714)); ({ const Value t256848[] = {Value((num(w_108129) * 0.5)), Value((Yb_108176 - 64.0)), Value((num(w_108129) - num(get(f3_108135, NM(61), SITE(165715))))), Value(Yb_108176), Value(1.0)}; invoke(t256847, NM(710), SITE(165716), t256848, uint32_t(5)); }); }), Value(6.0)) : Value(0.0));
Value say6_108178 = (!truthy(wide4_108136) ? null : (truthy(({ const Value t256858 = bar4_108175; !truthy(t256858) ? t256858 : Value((((num(w_108129) - num(get(f3_108135, NM(61), SITE(165738)))) - num(Xb_108177)) > 90.0)); })) ? made(SHAPE(2515), {Xb_108177, Value(((num(w_108129) - num(get(f3_108135, NM(61), SITE(165717)))) - num(Xb_108177))), Value(Yb_108176), Value(((num(w_108129) - num(get(f3_108135, NM(61), SITE(165718)))) - num(Xb_108177)))}) : (truthy(({ const bool t256857 = less(get(G.HUD_71, NM(474), SITE(165736)), Value(2.0), 1); !t256857 ? Value(t256857) : get(f3_108135, NM(137), SITE(165737)); })) ? ({ const Value t256849 = self; ({ const Value t256850[] = {get(f3_108135, NM(117), SITE(165719)), Value((num(w_108129) - num(get(f3_108135, NM(61), SITE(165720))))), Value((num(h4_108130) - 12.0)), get(f3_108135, NM(58), SITE(165721))}; invoke(t256849, NM(49), SITE(165722), t256850, uint32_t(4)); }); }) : (less(get(G.HUD_71, NM(474), SITE(165735)), Value(2.0), 1) ? made(SHAPE(2516), {Value((num(w_108129) * 0.25)), Value((num(w_108129) * 0.5)), Value((num(h4_108130) - num((truthy(get(f3_108135, NM(260), SITE(165724))) ? Value(12.0) : get(f3_108135, NM(1182), SITE(165723))))))}) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ const Value t256851 = self; ({ const Value t256852[] = {get(f3_108135, NM(117), SITE(165725)), Value((num(w_108129) - num(get(f3_108135, NM(61), SITE(165726))))), Value((num(h4_108130) - num(get(f3_108135, NM(1182), SITE(165727))))), get(f3_108135, NM(58), SITE(165728))}; invoke(t256851, NM(49), SITE(165729), t256852, uint32_t(4)); }); }) : ({ const Value t256853 = self; ({ const Value t256854[] = {(truthy(side8_108144) ? Value((num(w_108129) * 0.605)) : get(f3_108135, NM(117), SITE(165730))), Value((num(w_108129) - num(get(f3_108135, NM(61), SITE(165731))))), Value(({ double t256856 = (num(h4_108130) - num(get(f3_108135, NM(3880), SITE(165732)))); (t256856 - num(({ const Value t256855 = get(self, NM(226), SITE(165733)); !t256855.none() ? t256855 : Value(34.0); }))); }))}; invoke(t256853, NM(2972), SITE(165734), t256854, uint32_t(3)); }); }))))));
{
Value T6_108263 = get(self, NM(2526), SITE(165739));
if (truthy(({ const Value t256864 = ({ const Value t256861 = ({ const Value t256859 = say6_108178; !truthy(t256859) ? t256859 : T6_108263; }); !truthy(t256861) ? t256861 : Value(({ double t256860 = (num(get(say6_108178, NM(8), SITE(165740))) - 36.0); less(Value(t256860), element(T6_108263, 3.0), 0); })); }); !truthy(t256864) ? t256864 : Value(({ Value t256863 = ({ Value t256862 = get(say6_108178, NM(7), SITE(165741)); add(t256862, get(say6_108178, NM(4), SITE(165742))); }); less(t256863, Value((num(element(T6_108263, 0.0)) - 8.0)), 1); })); }))) {
{
double r4_108264 = (num(element(T6_108263, 0.0)) - 8.0); Value l_108265 = (truthy(({ const Value t256866 = ({ const Value t256865 = wide4_108136; !truthy(t256865) ? t256865 : Value(less(w_108129, Value(700.0), 0)); }); !truthy(t256866) ? t256866 : get(self, NM(1850), SITE(165745)); })) ? get(say6_108178, NM(7), SITE(165743)) : Value(Jmin(num(get(say6_108178, NM(7), SITE(165744))), (r4_108264 - 200.0))));
(void)(say6_108178 = made(SHAPE(2515), {l_108265, Value((r4_108264 - num(l_108265))), get(say6_108178, NM(8), SITE(165746)), Value((r4_108264 - num(l_108265)))}));
}
}
}
(void)({ Value t256867 = say6_108178; f2(t256867, get(get(self, NM(103), SITE(165747)), NM(547), SITE(165748))); });
if ((!truthy(wide4_108136) && less(get(G.HUD_71, NM(474), SITE(165749)), Value(3.0), 0))) {
{
Value in__108266 = (truthy(({ const Value t256874 = ({ const Value t256869 = get(get(global(NM(5), SITE(165751)), NM(6), SITE(165752)), NM(18), SITE(165753)); ({ const Value t256870[] = {TX(5117)}; invoke(t256869, NM(2097), SITE(165754), t256870, uint32_t(1)); }); }); !truthy(t256874) ? t256874 : ({ Value t256872; t256872 = ({ const Value t256873 = get(self, NM(1603), SITE(165755)); if (t256873.none()) goto L256871; get(t256873, NM(2642), SITE(165756)); }); L256871: t256872; }); })) ? ({ const Value t256868[] = {get(self, NM(1603), SITE(165750)), Value(0.0), w_108129}; call(G.crest_47, undefined, t256868, uint32_t(3)); }) : Value(9999.0)); double top4_108267 = (num(h4_108130) - 50.0); Value m3_108268 = get(self, NM(1892), SITE(165757));
Value T6_108269 = get(self, NM(2526), SITE(165758)); double at__108270 = (less(in__108266, Value(9000.0), 0) ? (truthy(({ const Value t256883 = ({ const Value t256880 = ({ const Value t256877 = ({ const Value t256875 = T6_108269; !truthy(t256875) ? t256875 : Value(!truthy(get(G.HUD_71, NM(474), SITE(165759)))); }); !truthy(t256877) ? t256877 : Value(({ Value t256876 = element(T6_108269, 3.0); less(t256876, Value((num(in__108266) - 28.0)), 1); })); }); !truthy(t256880) ? t256880 : Value(!truthy(({ const Value t256878 = get(get(global(NM(5), SITE(165760)), NM(6), SITE(165761)), NM(18), SITE(165762)); ({ const Value t256879[] = {TX(1952)}; invoke(t256878, NM(2097), SITE(165763), t256879, uint32_t(1)); }); }))); }); !truthy(t256883) ? t256883 : Value(less(({ const Value t256881 = get(self, NM(1603), SITE(165764)); ({ const Value t256882[] = {Value(8.0), Value((num(h4_108130) - 28.0)), Value((num(w_108129) - 8.0)), Value((num(h4_108130) - 4.0)), Value(1.0)}; invoke(t256881, NM(710), SITE(165765), t256882, uint32_t(5)); }); }), Value(8.0), 2)); })) ? (num(h4_108130) - 6.0) : (num(in__108266) - 8.0)) : (truthy(({ const Value t256892 = ({ const Value t256890 = ({ const bool t256889 = !truthy(get(self, NM(1850), SITE(165773))); !t256889 ? Value(t256889) : m3_108268; }); !truthy(t256890) ? t256890 : Value(less(element(m3_108268, 3.0), Value((top4_108267 - 24.0)), 1)); }); !truthy(t256892) ? t256892 : Value(({ Value t256891 = element(m3_108268, 1.0); less(t256891, Value(((crown3_108143 + mapH_108139) + (truthy(get(self, NM(898), SITE(165774))) ? 20.0 : 52.0))), 1); })); })) ? ({ double t256885 = ({ Value t256884 = element(m3_108268, 1.0); (num(t256884) - (truthy(get(G.HUD_71, NM(474), SITE(165766))) ? 8.0 : 4.0)); }); Jmin(t256885, (truthy(get(G.HUD_71, NM(474), SITE(165767))) ? 10000.0 : top4_108267)); }) : (truthy(({ const bool t256888 = !truthy(get(G.HUD_71, NM(474), SITE(165768))); !t256888 ? Value(t256888) : ({ const Value t256886 = get(get(global(NM(5), SITE(165769)), NM(6), SITE(165770)), NM(18), SITE(165771)); ({ const Value t256887[] = {TX(1952)}; invoke(t256886, NM(2097), SITE(165772), t256887, uint32_t(1)); }); }); })) ? (num(h4_108130) - (truthy(menus_108137) ? 2.0 : 43.0)) : top4_108267)));
if (truthy(({ const Value t256893 = get(self, NM(432), SITE(165775)); !truthy(t256893) ? t256893 : m3_108268; }))) {
(void)({ const Value t256894[] = {Value((num(element(m3_108268, 3.0)) - 6.0)), Value((truthy(T6_108269) ? ((num(w_108129) - num(element(T6_108269, 0.0))) + 6.0) : 8.0)), Value((({ Value t256895 = element(m3_108268, 2.0); Jmin(num(t256895), (num(w_108129) * 0.45)); }) + 8.0))}; call(G.tell_46, undefined, t256894, uint32_t(3)); });
} else {
(void)({ const Value t256896[] = {Value(at__108270), Value((truthy(({ const Value t256898 = ({ const Value t256897 = T6_108269; !truthy(t256897) ? t256897 : Value(less(element(T6_108269, 3.0), Value((at__108270 - 20.0)), 1)); }); !truthy(t256898) ? t256898 : Value(less(element(T6_108269, 1.0), Value(at__108270), 0)); })) ? ((num(w_108129) - num(element(T6_108269, 0.0))) + 8.0) : 8.0))}; call(G.tell_46, undefined, t256896, uint32_t(2)); });
}
}
}
return undefined;
}
// long 156100
Value w18264(const Call& c) { Globals& G = *now_; (void)c;     Value i_108401 = c[0]; 
return Value(({ const double t257627 = (num(({ Value t257625; t257625 = ({ const Value t257626 = element(G.BOOK_5143, i_108401); if (t257626.none()) goto L257624; get(t257626, NM(282), SITE(166461)); }); L257624: t257625; })) / 1000.0); truthy(t257627) ? t257627 : 0.0; }));
}
// copy 156204
Value w18303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t257749 = global(NM(2616), SITE(166560)); ({ const Value t257750[] = {made(SHAPE(2525), {TX(14135), Value(1.0), get(get(self, NM(219), SITE(166561)), NM(91), SITE(166562)), ({ const Value t257751 = global(NM(50), SITE(166563)); ({ const Value t257752[] = {({ const Value t257754 = ({ const Value t257753[] = {get(G.D8_5169, NM(219), SITE(166564))}; call(G.keys3_5167, undefined, t257753, uint32_t(1)); }); ({ const Value t257755[] = {Value(function(w18304, "", 1, {}, 2))}; invoke(t257754, NM(16), SITE(166565), t257755, uint32_t(1)); }); })}; invoke(t257751, NM(1388), SITE(166566), t257752, uint32_t(1)); }); })})}; invoke(t257749, NM(2617), SITE(166567), t257750, uint32_t(1)); }); });
}
// ease13 157535
Value w18423(const Call& c) { Globals& G = *now_; (void)c;     Value x_108812 = c[0]; Value a2_108813 = c[1]; Value b_108814 = c[2]; 
(void)(x_108812 = ({ const Value t258946[] = {Value(({ double t258947 = (num(x_108812) - num(a2_108813)); (t258947 / (num(b_108814) - num(a2_108813))); }))}; call(G.clamp26_5251, undefined, t258946, uint32_t(1)); }));
return Value(({ double t258949 = ({ Value t258948 = x_108812; (num(t258948) * num(x_108812)); }); (t258949 * (3.0 - (2.0 * num(x_108812)))); }));
}
// tyre3 157541
Value w18424(const Call& c) { (void)c;     Value x_108815 = c[0]; 
return Value(std::sin((1.35 * std::atan((2.32 * num(x_108815))))));
}
// acrossOf 157927
Value w18454(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108945 = c[0]; 
return Value(({ Value t259345 = ({ const Value t259344 = ({ Value t259343 = G.SIDE7_5267; element(t259343, get(q2_108945, NM(532), SITE(168039))); }); !t259344.none() ? t259344 : Value(0.85); }); (num(t259345) * G.G21_5278); }));
}
// card 158751
Value w18523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t260329 = get(self, NM(220), SITE(169034)); !truthy(t260329) ? t260329 : get(({ const Value t260328 = get(self, NM(60), SITE(169035)); invoke(t260328, NM(2540), SITE(169036), nullptr, uint32_t(0)); }), NM(555), SITE(169037)); }))) {
(void)({ const Value t260330 = get(self, NM(60), SITE(169038)); invoke(t260330, NM(3965), SITE(169039), nullptr, uint32_t(0)); });
}
return undefined;
}
// who 158834
Value w18532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260373 = get(self, NM(60), SITE(169096)); ({ const Value t260374[] = {({ const Value t260379 = ({ const Value t260378 = ({ Value t260376; t260376 = ({ const Value t260377 = get(self, NM(1400), SITE(169097)); if (t260377.none()) goto L260375; get(t260377, NM(2030), SITE(169098)); }); L260375: t260376; }); truthy(t260378) ? t260378 : get(self, NM(3966), SITE(169099)); }); truthy(t260379) ? t260379 : TX(14307); })}; invoke(t260373, NM(3967), SITE(169100), t260374, uint32_t(1)); }); });
}
// function 159877
Value w18636(const Call& c) { (void)c;   const Value v3_109692 = c.fn->held_()[0];  Value o_109693 = c[0]; 
return Value(equal(element(o_109693, 0.0), v3_109692));
}
// function 159954
Value w18649(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109725 = c.fn->held_()[0];  Value x_109728 = c[0]; 
if (!truthy(x_109728)) {
(void)({ const Value t261943 = get(self, NM(3264), SITE(170763)); ({ const Value t261944[] = {id_109725}; invoke(t261943, NM(115), SITE(170764), t261944, uint32_t(1)); }); });
}
return x_109728;
}
// function 160320
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value e_109921 = c[0]; 
return Value((({ Value t262995 = ({ const Value t262992[] = {e_109921, TX(13074), TX(14464), TX(486), TX(2103), TX(11654), TX(14463), TX(14467), TX(11666)}; call(G.at16_5367, undefined, t262992, uint32_t(9)); }); (num(t262995) * num(({ const Value t262993 = e_109921; ({ const Value t262994[] = {Value((-3.0)), Value(2.0)}; invoke(t262993, NM(624), SITE(171478), t262994, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160321
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value e_109922 = c[0]; 
return Value((({ Value t262999 = ({ const Value t262996[] = {e_109922, TX(14462), TX(2103), TX(13074), TX(594)}; call(G.at16_5367, undefined, t262996, uint32_t(5)); }); (num(t262999) * num(({ const Value t262997 = e_109922; ({ const Value t262998[] = {Value((-3.0)), Value(2.0)}; invoke(t262997, NM(624), SITE(171479), t262998, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160324
Value w18773(const Call& c) { Globals& G = *now_; (void)c;     Value e_109924 = c[0]; 
return Value((({ Value t263009 = ({ const Value t263006[] = {e_109924, TX(14468), TX(2103), TX(14469), TX(14470), TX(13264)}; call(G.at16_5367, undefined, t263006, uint32_t(6)); }); (num(t263009) * num(({ Value t263008 = ({ double t263007 = (0.7 * num(get(e_109924, NM(502), SITE(171483)))); add(Value(t263007), get(e_109924, NM(426), SITE(171484))); }); add(t263008, Value((0.5 * num(get(e_109924, NM(549), SITE(171485)))))); }))); }) * 0.9));
}
// function 160350
Value w18797(const Call& c) { (void)c;     Value e_109948 = c[0]; 
return Value((({ double t263171 = ({ double t263168 = ({ Value t263165 = ({ const Value t263163 = e_109948; ({ const Value t263164[] = {TX(2057), TX(600), TX(486)}; invoke(t263163, NM(81), SITE(171563), t263164, uint32_t(3)); }); }); (num(t263165) * (equal(get(e_109948, NM(623), SITE(171564)), TX(14476)) ? 0.2 : 1.0)); }); (t263168 * num(({ const Value t263166 = e_109948; ({ const Value t263167[] = {Value((-2.0)), Value(3.0)}; invoke(t263166, NM(624), SITE(171565), t263167, uint32_t(2)); }); }))); }); (t263171 * (0.5 + (0.5 * num(({ const Value t263169 = e_109948; ({ const Value t263170[] = {Value(60.0), Value(290.0)}; invoke(t263169, NM(652), SITE(171566), t263170, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 160356
Value w18803(const Call& c) { Globals& G = *now_; (void)c;     Value e_109954 = c[0]; 
return Value((({ double t263220 = ({ Value t263217 = ({ const Value t263214[] = {e_109954, TX(14475), TX(594), TX(14473), TX(2215), TX(14474)}; call(G.at16_5367, undefined, t263214, uint32_t(6)); }); (num(t263217) * num(({ const Value t263215 = e_109954; ({ const Value t263216[] = {Value((-2.0)), Value(3.0)}; invoke(t263215, NM(624), SITE(171584), t263216, uint32_t(2)); }); }))); }); (t263220 * num(({ const Value t263218 = e_109954; ({ const Value t263219[] = {Value(112.0), Value(206.0)}; invoke(t263218, NM(652), SITE(171585), t263219, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160419
Value w18862(const Call& c) { Globals& G = *now_; (void)c;     Value e_110013 = c[0]; 
return Value((({ double t263667 = ({ Value t263666 = ({ const Value t263664 = get(e_110013, NM(1751), SITE(171786)); truthy(t263664) ? t263664 : ({ const Value t263663[] = {e_110013, TX(2215), TX(11660)}; call(G.at16_5367, undefined, t263663, uint32_t(3)); }); }); (num(t263666) * num(({ const Value t263665[] = {get(e_110013, NM(505), SITE(171787)), Value(1.0), Value(4.0)}; call(G.up3_5365, undefined, t263665, uint32_t(3)); }))); }); (t263667 * double(less(get(e_110013, NM(608), SITE(171788)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160425
Value w18869(const Call& c) { Globals& G = *now_; (void)c;     Value e_110020 = c[0]; 
return Value((({ double t263735 = ({ Value t263734 = ({ const Value t263732 = get(e_110020, NM(1751), SITE(171814)); truthy(t263732) ? t263732 : ({ const Value t263731[] = {e_110020, TX(2215)}; call(G.at16_5367, undefined, t263731, uint32_t(2)); }); }); (num(t263734) * num(({ const Value t263733[] = {get(e_110020, NM(505), SITE(171815)), Value(1.0), Value(4.0)}; call(G.up3_5365, undefined, t263733, uint32_t(3)); }))); }); (t263735 * double(less(get(e_110020, NM(608), SITE(171816)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160601
Value w18982(const Call& c) { (void)c;     Value e_110141 = c[0]; 
return Value(({ Value t264349 = ({ const Value t264345 = e_110141; ({ const Value t264346[] = {TX(600), TX(486), TX(34), TX(3654)}; invoke(t264345, NM(81), SITE(172138), t264346, uint32_t(4)); }); }); (num(t264349) * num(({ Value t264348 = ({ double t264347 = (num(get(e_110141, NM(4086), SITE(172139))) * 2.0); add(Value(t264347), get(e_110141, NM(426), SITE(172140))); }); add(t264348, Value((0.3 * num(get(e_110141, NM(502), SITE(172141)))))); }))); }));
}
// function 160638
Value w19016(const Call& c) { (void)c;     Value e_110175 = c[0]; 
return Value((({ Value t264579 = ({ Value t264576 = get(e_110175, NM(549), SITE(172265)); add(t264576, Value((0.3 * num(get(e_110175, NM(426), SITE(172266)))))); }); (num(t264579) * num(({ const Value t264577 = e_110175; ({ const Value t264578[] = {TX(14457), TX(2240)}; invoke(t264577, NM(81), SITE(172267), t264578, uint32_t(2)); }); }))); }) * 1.1));
}
// any 161558
Value w19155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110631 = c[0]; 
Value L5_110632 = ({ const Value t266438 = ({ const Value t266437 = self; Value t266436 = get(t266437, NM(4138), SITE(173914)); if (!truthy(t266436)) { t266436 = construct(global(NM(653), SITE(173916)), nullptr, uint32_t(0)); set(t266437, NM(4138), t266436, SITE(173915)); } t266436; }); ({ const Value t266439[] = {name_110631}; invoke(t266438, NM(75), SITE(173917), t266439, uint32_t(1)); }); });
if (!truthy(L5_110632)) {
(void)({ const Value t266440 = get(self, NM(4138), SITE(173918)); ({ const Value t266441[] = {name_110631, (L5_110632 = ({ const Value t266444 = ({ const Value t266442 = global(NM(50), SITE(173919)); ({ const Value t266443[] = {get(self, NM(4001), SITE(173920))}; invoke(t266442, NM(112), SITE(173921), t266443, uint32_t(1)); }); }); ({ const Value t266445[] = {Value(function(w19156, "", 1, {name_110631}, 2))}; invoke(t266444, NM(70), SITE(173922), t266445, uint32_t(1)); }); }))}; invoke(t266440, NM(76), SITE(173923), t266441, uint32_t(2)); }); });
}
return L5_110632;
}
// guests 161659
Value w19165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_110666 = c[0]; Value state4_110667 = c[1]; 
if (truthy(({ const Value t266567 = get(self, NM(1135), SITE(174039)); truthy(t266567) ? t266567 : Value(less(get(self, NM(450), SITE(174040)), Value(0.1), 0)); }))) {
{
(void)({ const Value t266568 = get(self, NM(1516), SITE(174041)); invoke(t266568, NM(478), SITE(174042), nullptr, uint32_t(0)); });
(void)({ const Value t266569 = null; set(self, NM(459), t266569, SITE(174043)); t266569; });
return undefined;
}
}
if (truthy(list5_110666)) {
{
for (Walk t266570(list5_110666); t266570.next();) { Value g_110673 = t266570.now();
{
Box* q2_110674 = box(({ const Value t266571 = get(self, NM(1516), SITE(174044)); ({ const Value t266572[] = {g_110673}; invoke(t266571, NM(75), SITE(174045), t266572, uint32_t(1)); }); }));
if (!truthy(q2_110674->v)) {
(void)({ const Value t266573 = get(self, NM(1516), SITE(174046)); ({ const Value t266574[] = {g_110673, (q2_110674->v = made(SHAPE(2631), {Value((less(({ const Value t266575 = self; invoke(t266575, NM(1391), SITE(174047), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t266576 = self; invoke(t266576, NM(1391), SITE(174048), nullptr, uint32_t(0)); }))))}))}; invoke(t266573, NM(76), SITE(174049), t266574, uint32_t(2)); }); });
}
Value C8_110675 = Value(function(w19166, "C8", 3, {Value(reinterpret_cast<uint64_t>(q2_110674), 0), self}, 2));
if (((!truthy(get(q2_110674->v, NM(638), SITE(174050))) && less(get(g_110673, NM(296), SITE(174051)), Value(9.0), 0)) && less(get(g_110673, NM(174), SITE(174052)), Value(0.0), 0))) {
{
(void)({ const bool t266577 = true; set(q2_110674->v, NM(638), Value(t266577), SITE(174053)); t266577; });
(void)({ const Value t266578[] = {TX(5055), Value(0.0), Value((-13.0))}; call(C8_110675, undefined, t266578, uint32_t(3)); });
}
}
if (truthy(get(g_110673, NM(2217), SITE(174054)))) {
(void)({ Value t266583 = q2_110674->v; ({ const bool t266582 = ({ Value t266581 = q2_110674->v; ({ const bool t266580 = ({ const bool t266579 = true; set(q2_110674->v, NM(442), Value(t266579), SITE(174055)); t266579; }); set(t266581, NM(606), Value(t266580), SITE(174056)); t266580; }); }); set(t266583, NM(143), Value(t266582), SITE(174057)); t266582; }); });
}
if (((!truthy(get(q2_110674->v, NM(143), SITE(174058))) && less(get(g_110673, NM(174), SITE(174059)), Value(0.6), 1)) && !truthy(get(g_110673, NM(1144), SITE(174060))))) {
{
(void)({ const bool t266584 = true; set(q2_110674->v, NM(143), Value(t266584), SITE(174061)); t266584; });
(void)({ const Value t266585[] = {TX(1584), Value(0.0), Value((-14.0))}; call(C8_110675, undefined, t266585, uint32_t(3)); });
(void)({ const Value t266586[] = {(less(({ const Value t266587 = self; invoke(t266587, NM(1391), SITE(174062), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1523) : TX(1622)), add(Value(1.4), ({ const Value t266588 = self; invoke(t266588, NM(1391), SITE(174063), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C8_110675, undefined, t266586, uint32_t(3)); });
}
}
if (truthy(({ const Value t266592 = ({ const Value t266591 = ({ const Value t266589 = get(q2_110674->v, NM(143), SITE(174064)); !truthy(t266589) ? t266589 : Value(!truthy(get(q2_110674->v, NM(606), SITE(174065)))); }); !truthy(t266591) ? t266591 : Value(({ Value t266590 = get(g_110673, NM(174), SITE(174066)); less(t266590, add(Value(24.0), get(q2_110674->v, NM(473), SITE(174067))), 1); })); }); !truthy(t266592) ? t266592 : Value(!truthy(get(g_110673, NM(1144), SITE(174068)))); }))) {
{
(void)({ const bool t266593 = true; set(q2_110674->v, NM(606), Value(t266593), SITE(174069)); t266593; });
if (less(({ const Value t266594 = self; invoke(t266594, NM(1391), SITE(174070), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t266595 = self; ({ const Value t266596[] = {TX(1593), Value(0.0), Value((-20.0)), made(SHAPE(2579), {Value(0.5), Value(0.3)})}; invoke(t266595, NM(4045), SITE(174071), t266596, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t266597 = !truthy(get(q2_110674->v, NM(442), SITE(174072))); !t266597 ? Value(t266597) : get(g_110673, NM(1144), SITE(174073)); }))) {
{
(void)({ const bool t266598 = true; set(q2_110674->v, NM(442), Value(t266598), SITE(174074)); t266598; });
(void)({ const Value t266599[] = {(less(({ const Value t266600 = self; invoke(t266600, NM(1391), SITE(174075), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1523) : TX(1622)), Value(0.0), Value((-12.0))}; call(C8_110675, undefined, t266599, uint32_t(3)); });
(void)({ const Value t266601[] = {TX(1601), Value(0.9), Value((-14.0))}; call(C8_110675, undefined, t266601, uint32_t(3)); });
(void)({ const Value t266602[] = {TX(5031), Value(2.6), Value((-14.0))}; call(C8_110675, undefined, t266602, uint32_t(3)); });
}
}
}
}
for (Walk t266603(({ const Value t266604 = get(self, NM(1516), SITE(174076)); invoke(t266604, NM(112), SITE(174077), nullptr, uint32_t(0)); })); t266603.next();) { Value g_110679 = t266603.now();
if (!truthy(({ const Value t266605 = list5_110666; ({ const Value t266606[] = {g_110679}; invoke(t266605, NM(443), SITE(174078), t266606, uint32_t(1)); }); }))) {
(void)({ const Value t266607 = get(self, NM(1516), SITE(174079)); ({ const Value t266608[] = {g_110679}; invoke(t266607, NM(115), SITE(174080), t266608, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_110668 = (equal(state4_110667, TX(490)) || equal(state4_110667, TX(1108)));
if ((busy3_110668 && !truthy(get(self, NM(459), SITE(174081))))) {
(void)({ const Value t266611 = made(SHAPE(2632), {({ Value t266610 = add(get(self, NM(174), SITE(174082)), Value(6.0)); add(t266610, Value((6.0 * num(({ const Value t266609 = self; invoke(t266609, NM(1391), SITE(174083), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(459), t266611, SITE(174084)); t266611; });
}
Value o_110669 = get(self, NM(459), SITE(174085));
if ((((!truthy(o_110669) || !busy3_110668) || ({ Value t266612 = get(self, NM(174), SITE(174086)); less(t266612, get(o_110669, NM(113), SITE(174087)), 0); })) || less(get(o_110669, NM(126), SITE(174088)), Value(3.0), 1))) {
return undefined;
}
({ const Value t266613 = o_110669; const Value t266615 = get(t266613, NM(126), SITE(174089)); const double t266616 = (num(t266615) + 1.0); set(t266613, NM(126), Value(t266616), SITE(174090)); t266616; });
(void)({ const Value t266619 = ({ Value t266618 = add(get(self, NM(174), SITE(174091)), Value(16.0)); add(t266618, Value((30.0 * num(({ const Value t266617 = self; invoke(t266617, NM(1391), SITE(174092), nullptr, uint32_t(0)); }))))); }); set(o_110669, NM(113), t266619, SITE(174093)); t266619; });
double side8_110670 = (less(({ const Value t266620 = self; invoke(t266620, NM(1391), SITE(174094), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C7_110671 = Value(function(w19167, "C7", 3, {Value(side8_110670), self}, 2)); double stay_110672 = (18.0 + (40.0 * num(({ const Value t266621 = self; invoke(t266621, NM(1391), SITE(174095), nullptr, uint32_t(0)); }))));
(void)({ const Value t266622[] = {TX(5055), Value(0.0), Value((-13.0))}; call(C7_110671, undefined, t266622, uint32_t(3)); });
(void)({ const Value t266623[] = {TX(1584), Value(6.6), Value((-14.0))}; call(C7_110671, undefined, t266623, uint32_t(3)); });
(void)({ const Value t266624[] = {TX(1523), Value(8.4), Value((-12.0))}; call(C7_110671, undefined, t266624, uint32_t(3)); });
if (less(({ const Value t266625 = self; invoke(t266625, NM(1391), SITE(174096), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t266626 = self; ({ const Value t266627[] = {TX(1593), Value(14.0), Value((-20.0)), made(SHAPE(2633), {Value(0.5), Value(0.3), TX(3637)})}; invoke(t266626, NM(4045), SITE(174097), t266627, uint32_t(4)); }); });
}
(void)({ const Value t266628[] = {TX(1622), Value(stay_110672), Value((-12.0))}; call(C7_110671, undefined, t266628, uint32_t(3)); });
(void)({ const Value t266629[] = {TX(1601), Value((stay_110672 + 0.9)), Value((-14.0))}; call(C7_110671, undefined, t266629, uint32_t(3)); });
(void)({ const Value t266630[] = {TX(5031), Value((stay_110672 + 2.6)), Value((-14.0))}; call(C7_110671, undefined, t266630, uint32_t(3)); });
return undefined;
}
// second 162721
Value w19278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t268083 = ({ const Value t268081 = global(NM(50), SITE(175527)); ({ const Value t268082[] = {get(self, NM(219), SITE(175528))}; invoke(t268081, NM(112), SITE(175529), t268082, uint32_t(1)); }); }); ({ const Value t268084[] = {Value(function(w19279, "", 1, {}, 2))}; invoke(t268083, NM(208), SITE(175530), t268084, uint32_t(1)); }); });
}
// function 163034
Value w19370(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_111369 = c[0]; 
return Value(({ Value t268813 = get(c3_111369, NM(110), SITE(176055)); less(t268813, add(({ Value t268812 = G.LIMIT_5432; element(t268812, get(get(self, NM(76), SITE(176056)), NM(110), SITE(176057))); }), Value(0.001)), 2); }));
}
// desk 164112
Value w19443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111807 = c[0]; Value t_111808 = c[1]; 
const Value t270133 = get(self, NM(296), SITE(177162)); needObject(t270133); Value k_111809 = get(t270133, NM(152), SITE(177163)); Value X_111810 = get(t270133, NM(481), SITE(177164)); Value g_111811 = get(get(self, NM(296), SITE(177165)), NM(8), SITE(177166)); Value A3_111812 = ({ Value t270134 = G.ART2_708; element(t270134, get(self, NM(532), SITE(177167))); }); bool plane2_111813 = equal(get(get(self, NM(2217), SITE(177168)), NM(83), SITE(177169)), TX(529)); Value l_111814 = ({ Value t270136 = ({ const Value t270135[] = {get(A3_111812, NM(166), SITE(177170))}; call(X_111810, undefined, t270135, uint32_t(1)); }); add(t270136, Value(((plane2_111813 ? 0.7 : 1.62) * num(k_111809)))); }); double B14_111815 = (num(g_111811) - (0.07 * num(k_111809)));
(void)({ Value t270137 = add(l_111814, Value((0.3 * num(k_111809)))); double t270138 = (0.48 * num(k_111809)); double t270139 = Jmax(2.0, (0.07 * num(k_111809))); f2046(x_111807, t270137, Value(B14_111815), Value(t270138), Value(t270139), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t270140 = add(l_111814, Value((0.06 * num(k_111809)))); double t270141 = (B14_111815 - (0.84 * num(k_111809))); double t270142 = (0.5 * num(k_111809)); f19444(t270140, t270141, t270142, (0.84 * num(k_111809)), TX(23), MISSING, x_111807); });
(void)({ Value t270143 = add(l_111814, Value((0.11 * num(k_111809)))); double t270144 = (B14_111815 - (0.66 * num(k_111809))); double t270145 = (0.4 * num(k_111809)); f19444(t270143, t270144, t270145, (0.52 * num(k_111809)), TX(14622), 0.5, x_111807); });
(void)({ double t270146 = (B14_111815 - (0.9 * num(k_111809))); double t270147 = (0.64 * num(k_111809)); f19444(l_111814, t270146, t270147, (0.07 * num(k_111809)), TX(2784), MISSING, x_111807); });
(void)({ Value t270148 = add(l_111814, Value((0.27 * num(k_111809)))); double t270149 = (B14_111815 - (1.02 * num(k_111809))); double t270150 = (0.05 * num(k_111809)); double t270151 = (0.12 * num(k_111809)); f19444(t270148, t270149, t270150, t270151, G.DARK16_5449, 0.0, x_111807); });
(void)({ Value t270152 = add(l_111814, Value((0.06 * num(k_111809)))); double t270153 = (B14_111815 - (1.4 * num(k_111809))); double t270154 = (0.5 * num(k_111809)); f19444(t270152, t270153, t270154, (0.38 * num(k_111809)), TX(14623), 1.1, x_111807); });
(void)({ const Value t270155 = x_111807; invoke(t270155, NM(35), SITE(177171), nullptr, uint32_t(0)); });
(void)({ const Value t270156 = x_111807; invoke(t270156, NM(119), SITE(177172), nullptr, uint32_t(0)); });
(void)({ const Value t270157 = x_111807; ({ const Value t270158[] = {add(l_111814, Value((0.09 * num(k_111809)))), Value((B14_111815 - (1.37 * num(k_111809)))), Value((0.44 * num(k_111809))), Value((0.32 * num(k_111809)))}; invoke(t270157, NM(120), SITE(177173), t270158, uint32_t(4)); }); });
(void)({ const Value t270159 = x_111807; invoke(t270159, NM(121), SITE(177174), nullptr, uint32_t(0)); });
Value n3_111817 = ({ const Value t270160[] = {Value(({ Value t270163 = ({ const Value t270161 = get(t_111808, NM(0), SITE(177175)); truthy(t270161) ? t270161 : Value(0.0); }); (num(t270163) / num(({ const Value t270162 = get(t_111808, NM(2006), SITE(177176)); truthy(t270162) ? t270162 : Value(6000.0); }))); }))}; call(G.clamp29_5442, undefined, t270160, uint32_t(1)); });
(void)({ const Value t270164 = get(G.C_30, NM(1635), SITE(177177)); set(x_111807, NM(289), t270164, SITE(177178)); t270164; });
(void)({ const double t270165 = Jmax(1.0, (0.025 * num(k_111809))); set(x_111807, NM(290), Value(t270165), SITE(177179)); t270165; });
(void)({ const Value t270166 = x_111807; invoke(t270166, NM(119), SITE(177180), nullptr, uint32_t(0)); });
(void)({ const Value t270167 = x_111807; ({ const Value t270168[] = {add(l_111814, Value((0.1 * num(k_111809)))), Value((B14_111815 - (1.09 * num(k_111809))))}; invoke(t270167, NM(326), SITE(177181), t270168, uint32_t(2)); }); });
(void)({ const Value t270169 = x_111807; ({ const Value t270170[] = {add(l_111814, Value(((0.1 + (0.24 * num(n3_111817))) * num(k_111809)))), Value((B14_111815 - ((1.12 + (0.1 * num(n3_111817))) * num(k_111809)))), add(l_111814, Value(((0.1 + (0.42 * num(n3_111817))) * num(k_111809)))), Value((B14_111815 - ((1.09 + (0.24 * num(n3_111817))) * num(k_111809))))}; invoke(t270169, NM(327), SITE(177182), t270170, uint32_t(4)); }); });
(void)({ const Value t270171 = x_111807; invoke(t270171, NM(291), SITE(177183), nullptr, uint32_t(0)); });
(void)({ const Value t270172 = x_111807; invoke(t270172, NM(40), SITE(177184), nullptr, uint32_t(0)); });
(void)({ const Value t270173 = TX(4238); set(x_111807, NM(27), t270173, SITE(177185)); t270173; });
(void)({ const Value t270174 = x_111807; ({ const Value t270175[] = {add(l_111814, Value((0.5 * num(k_111809)))), Value((B14_111815 - (0.955 * num(k_111809)))), Value((0.1 * num(k_111809))), Value((0.055 * num(k_111809)))}; invoke(t270174, NM(46), SITE(177186), t270175, uint32_t(4)); }); });
(void)({ const Value t270176 = TX(14624); set(x_111807, NM(27), t270176, SITE(177187)); t270176; });
(void)({ const Value t270177 = x_111807; invoke(t270177, NM(119), SITE(177188), nullptr, uint32_t(0)); });
(void)({ const Value t270178 = x_111807; ({ const Value t270179[] = {add(l_111814, Value((0.55 * num(k_111809)))), Value((B14_111815 - (0.955 * num(k_111809)))), Value((0.042 * num(k_111809))), Value(M_PI), Value(G.TAU66_5443)}; invoke(t270178, NM(275), SITE(177189), t270179, uint32_t(5)); }); });
(void)({ const Value t270180 = x_111807; invoke(t270180, NM(204), SITE(177190), nullptr, uint32_t(0)); });
(void)({ const Value t270181 = (less(get(t_111808, NM(2543), SITE(177191)), Value(0.0), 1) ? TX(12229) : TX(14625)); set(x_111807, NM(27), t270181, SITE(177192)); t270181; });
(void)({ const Value t270182 = x_111807; invoke(t270182, NM(119), SITE(177193), nullptr, uint32_t(0)); });
(void)({ const Value t270183 = x_111807; ({ const Value t270184[] = {add(l_111814, Value((0.17 * num(k_111809)))), Value((B14_111815 - (0.75 * num(k_111809)))), Value(Jmax(1.0, (0.025 * num(k_111809)))), Value(0.0), Value(G.TAU66_5443)}; invoke(t270183, NM(275), SITE(177194), t270184, uint32_t(5)); }); });
(void)({ const Value t270185 = x_111807; invoke(t270185, NM(204), SITE(177195), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1785), SITE(177196)), NM(1964), SITE(177197)))) {
(void)({ const Value t270186 = self; ({ const Value t270187[] = {x_111807}; invoke(t270186, NM(2207), SITE(177198), t270187, uint32_t(1)); }); });
}
return undefined;
}
// inner 164431
Value w19472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111926 = c[0]; 
return ({ const Value t270631 = global(NM(50), SITE(177600)); ({ const Value t270632[] = {({ const Value t270633 = global(NM(50), SITE(177601)); ({ const Value t270634[] = {w_111926}; invoke(t270633, NM(1616), SITE(177602), t270634, uint32_t(1)); }); }), made(SHAPE(2682), {({ const Value t270635 = global(NM(50), SITE(177603)); ({ const Value t270636[] = {({ const Value t270637 = global(NM(50), SITE(177604)); ({ const Value t270638[] = {get(w_111926, NM(104), SITE(177605))}; invoke(t270637, NM(1616), SITE(177606), t270638, uint32_t(1)); }); }), made(SHAPE(2683), {G.hall3_4967, ({ 0.0; undefined; })})}; invoke(t270635, NM(55), SITE(177607), t270636, uint32_t(2)); }); }), null})}; invoke(t270631, NM(55), SITE(177608), t270632, uint32_t(2)); }); });
}
// function 164660
Value w19508(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_112075 = c.fn->held_()[0]; const Value I2_112127 = c.fn->held_()[1]; const double w_112126 = num(c.fn->held_()[2]); const Value now5_112092 = c.fn->held_()[3]; const double W1_112128 = num(c.fn->held_()[4]); const double H1_112129 = num(c.fn->held_()[5]);  Value px3_112133 = c[0]; Value py2_112134 = c[1]; Value k__112135 = c[2]; Value die2_112136 = c[3]; 
return ({ const Value t271183 = c2_112075; ({ const Value t271184[] = {I2_112127, Value((num(k__112135) * w_112126)), Value(((f4446(now5_112092, die2_112136, ({ const Value t271185 = get(self, NM(403), SITE(178088)); truthy(t271185) ? t271185 : Value(0.0); })) * 2.0) * w_112126)), Value(w_112126), Value((2.0 * w_112126)), Value((num(px3_112133) - (W1_112128 / 2.0))), Value((num(py2_112134) - H1_112129)), Value(W1_112128), Value(H1_112129)}; invoke(t271183, NM(47), SITE(178089), t271184, uint32_t(9)); }); });
}
// glow 165135
Value w19571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t271887 = get(self, NM(1204), SITE(178651)); needObject(t271887); Value c2_112534 = get(t271887, NM(186), SITE(178652)); Value lit8_112535 = get(t271887, NM(66), SITE(178653)); Value thick_112536 = get(t271887, NM(1214), SITE(178654));
if (truthy(({ const bool t271891 = less(lit8_112535, Value(0.04), 0); t271891 ? Value(t271891) : ({ Value t271889; t271889 = ({ const Value t271890 = get(get(self, NM(1204), SITE(178655)), NM(1903), SITE(178656)); if (t271890.none()) goto L271888; get(t271890, NM(491), SITE(178657)); }); L271888: t271889; }); }))) {
return undefined;
}
double h4_112537 = Jmin(1.0, (0.35 + (num(thick_112536) * 2.5)));
for (Walk t271892(({ const Value t271894 = get(self, NM(1932), SITE(178658)); truthy(t271894) ? t271894 : Value(array()); })); t271892.next();) { const Value t271893 = listOf(t271892.now()); Value x_112538 = element(t271893, 0.0); Value y_112539 = element(t271893, 1.0); Value e_112540 = element(t271893, 2.0);
{
(void)({ Value t271897 = add(y_112539, Value(1.0)); double t271898 = (13.0 + (24.0 * num(thick_112536))); double t271899 = (11.0 + (20.0 * num(thick_112536))); Value t271900 = (truthy(e_112540) ? ({ const Value t271895 = get(e_112540, NM(186), SITE(178659)); ({ const Value t271896[] = {Value(function(w19572, "", 1, {}, 2))}; invoke(t271895, NM(16), SITE(178660), t271896, uint32_t(1)); }); }) : G.LAMP9_5458); f2046(c2_112534, x_112538, t271897, Value(t271898), Value(t271899), t271900, Value(((0.5 * num(lit8_112535)) * h4_112537))); });
(void)({ const Value t271902 = ({ const Value t271901[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit8_112535}; call(G.css2_2578, undefined, t271901, uint32_t(2)); }); set(c2_112534, NM(27), t271902, SITE(178661)); t271902; });
(void)({ const Value t271903 = c2_112534; ({ const Value t271904[] = {Value((num(x_112538) - 4.0)), Value((num(y_112539) - 1.0)), Value(8.0), Value(2.0)}; invoke(t271903, NM(46), SITE(178662), t271904, uint32_t(4)); }); });
}
}
return undefined;
}
// far 166327
Value w19664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272997 = c[0]; needObject(t272997); Value s2_112923 = get(t272997, NM(103), SITE(179796)); Value range3_112924 = get(t272997, NM(2628), SITE(179797)); Value fuel2_112925 = get(t272997, NM(685), SITE(179798)); Value tank4_112926 = get(t272997, NM(752), SITE(179799)); 
double p_112927 = (less(range3_112924, Value(0.0), 1) ? (num(fuel2_112925) / num(range3_112924)) : 0.0);
if ((p_112927 > 0.0)) {
{
double d_112928 = std::fabs((num(s2_112923) - num(({ const Value t272998 = get(self, NM(1313), SITE(179800)); !t272998.none() ? t272998 : s2_112923; }))));
(void)({ const Value t273000 = ((!truthy(get(self, NM(1632), SITE(179803))) || (d_112928 > 2000.0)) ? Value(p_112927) : ({ Value t272999 = get(self, NM(1632), SITE(179801)); add(t272999, Value(((p_112927 - num(get(self, NM(1632), SITE(179802)))) * (1.0 - std::exp(((-d_112928) / 8000.0)))))); })); set(self, NM(1632), t273000, SITE(179804)); t273000; });
(void)({ const Value t273001 = s2_112923; set(self, NM(1313), t273001, SITE(179805)); t273001; });
}
}
return Value((less(get(self, NM(1632), SITE(179807)), Value(0.0), 1) ? ({ double t273003 = (({ double t273002 = Jmax(0.0, (num(fuel2_112925) - (G.KEPT6_5528 * num(tank4_112926)))); (t273002 / num(get(self, NM(1632), SITE(179806)))); }) * 1000.0); (t273003 * G.SURE_5529); }) : 1000000000.0));
}
// constructor 167484
Value w19745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t274667 = ({ const double t274666 = 0.0; set(self, NM(129), Value(t274666), SITE(181358)); t274666; }); set(self, NM(522), Value(t274667), SITE(181359)); t274667; });
return self;
}
// note2 168416
Value w19829(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113720 = c[0]; Value long4_113721 = c[1]; 
(void)({ const Value t276058 = made(SHAPE(2764), {k_113720, get(self, NM(507), SITE(182958)), long4_113721}); set(self, NM(781), t276058, SITE(182959)); t276058; });
return undefined;
}
// line 168606
Value w19848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113819 = c[0]; Value e_113820 = c[1]; Value y_113821 = c[2]; Value m3_113822 = c[3]; 
Value cab3_113823 = ({ const Value t276370 = ({ const Value t276368 = get(get(global(NM(5), SITE(183396)), NM(6), SITE(183397)), NM(18), SITE(183398)); ({ const Value t276369[] = {TX(5117)}; invoke(t276368, NM(2097), SITE(183399), t276369, uint32_t(1)); }); }); !truthy(t276370) ? t276370 : get(self, NM(1603), SITE(183400)); }); Value x_113824 = (truthy(cab3_113823) ? Value(({ double t276373 = (num(e_113820) - 210.0); Jmin(t276373, num(({ const Value t276371 = get(self, NM(1603), SITE(183401)); ({ const Value t276372[] = {l_113819, Value((num(y_113821) - 17.0)), e_113820, y_113821, Value(1.0)}; invoke(t276371, NM(710), SITE(183402), t276372, uint32_t(5)); }); }))); })) : l_113819);
return made(SHAPE(2515), {x_113824, Value((num(e_113820) - num(x_113824))), y_113821, Value((num(e_113820) - num((truthy(m3_113822) ? (truthy(cab3_113823) ? Value(Jmin(num(x_113824), num(({ const Value t276374 = get(self, NM(1603), SITE(183403)); ({ const Value t276375[] = {m3_113822, Value((num(y_113821) - 17.0)), x_113824, y_113821, Value(1.0)}; invoke(t276374, NM(710), SITE(183404), t276375, uint32_t(5)); }); })))) : m3_113822) : x_113824))))});
}
// attempt 169696
static Sleeper g19979(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1230), SITE(185176)), TX(5130)) || equal(get(self, NM(1230), SITE(185177)), TX(14854)))) {
co_return undefined;
}
(void)({ const Value t278018 = TX(14854); set(self, NM(1230), t278018, SITE(185178)); t278018; });
(void)({ const double t278019 = 1.0; set(self, NM(753), Value(t278019), SITE(185179)); t278019; });
(void)({ const double t278020 = 0.0; set(self, NM(2792), Value(t278020), SITE(185180)); t278020; });
Value s2_114388 = (co_await Wait{({ const Value t278021 = get(get(self, NM(171), SITE(185181)), NM(1237), SITE(185182)); ({ const Value t278022[] = {Value(true)}; invoke(t278021, NM(751), SITE(185183), t278022, uint32_t(1)); }); })});
if (truthy(({ const Value t278023 = get(self, NM(159), SITE(185184)); truthy(t278023) ? t278023 : Value(!equal(get(self, NM(1230), SITE(185185)), TX(14854))); }))) {
co_return undefined;
}
if (equal(s2_114388, TX(2613))) {
{
(void)({ const Value t278024 = TX(5130); set(self, NM(1230), t278024, SITE(185186)); t278024; });
(void)({ const Value t278025 = self; ({ const Value t278026[] = {TX(5130)}; invoke(t278025, NM(2356), SITE(185187), t278026, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t278027 = TX(14847); set(self, NM(1230), t278027, SITE(185188)); t278027; });
(void)({ const Value t278028 = self; ({ const Value t278029[] = {(equal(s2_114388, TX(3059)) ? TX(3059) : TX(305))}; invoke(t278028, NM(2356), SITE(185189), t278029, uint32_t(1)); }); });
(void)({ const bool t278032 = false; set(({ const Value t278030 = get(self, NM(547), SITE(185190)); ({ const Value t278031[] = {TX(14855)}; invoke(t278030, NM(2586), SITE(185191), t278031, uint32_t(1)); }); }), NM(1167), Value(t278032), SITE(185192)); t278032; });
}
}
(void)({ const bool t278035 = true; set(({ const Value t278033 = get(self, NM(547), SITE(185193)); ({ const Value t278034[] = {TX(14826)}; invoke(t278033, NM(2586), SITE(185194), t278034, uint32_t(1)); }); }), NM(1167), Value(t278035), SITE(185195)); t278035; });
(void)({ const Value t278038 = get(({ const Value t278036 = get(self, NM(547), SITE(185196)); ({ const Value t278037[] = {TX(14856)}; invoke(t278036, NM(2586), SITE(185197), t278037, uint32_t(1)); }); }), NM(18), SITE(185198)); ({ const Value t278039[] = {TX(5130), Value(equal(s2_114388, TX(2613)))}; invoke(t278038, NM(19), SITE(185199), t278039, uint32_t(2)); }); });
(void)({ Value t278041; t278041 = ({ const Value t278042 = get(self, NM(171), SITE(185200)); const Value t278043 = get(t278042, NM(1878), SITE(185201)); if (t278043.none()) goto L278040; call(t278043, t278042, nullptr, uint32_t(0)); }); L278040: t278041; });
co_return undefined;
}
Value w19979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 170514
Value w20058(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_114722 = c[0]; 
return Value(({ Value t279023 = get(h4_114722, NM(129), SITE(186075)); less(t279023, get(self, NM(807), SITE(186076)), 1); }));
}
// step 171084
Value w20088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114901 = c[0]; Value H7_114902 = c[1]; 
Value X_114903 = get(self, NM(1565), SITE(186656)); Value g_114904 = get(self, NM(127), SITE(186657)); double x_114905 = ({ Value t279612 = get(g_114904, NM(103), SITE(186658)); (num(t279612) - num(get(X_114903, NM(461), SITE(186659)))); }); Value k_114906 = ({ const Value t279613 = X_114903; ({ const Value t279614[] = {Value(x_114905)}; invoke(t279613, NM(152), SITE(186660), t279614, uint32_t(1)); }); });
if (!truthy(get(self, NM(833), SITE(186661)))) {
return undefined;
}
(void)f5542(self, dt_114901);
Value m3_114907 = get(H7_114902, NM(1077), SITE(186662)); double a2_114908 = ({ Value t279615 = get(self, NM(103), SITE(186663)); (num(t279615) - num(get(m3_114907, NM(103), SITE(186664)))); }); double b_114909 = ({ Value t279616 = get(g_114904, NM(103), SITE(186665)); (num(t279616) - num(get(m3_114907, NM(103), SITE(186666)))); });
if ((((a2_114908 * b_114909) < 0.0) && (std::fabs(b_114909) > ((num(({ Value t279617 = get(self, NM(85), SITE(186667)); add(t279617, get(m3_114907, NM(85), SITE(186668))); })) / 2.0) + 0.5)))) {
{
(void)({ const Value t279618 = get(g_114904, NM(103), SITE(186669)); set(self, NM(103), t279618, SITE(186670)); t279618; });
(void)({ const Value t279619 = get(g_114904, NM(8), SITE(186671)); set(self, NM(8), t279619, SITE(186672)); t279619; });
}
}
if (less(get(g_114904, NM(1245), SITE(186673)), Value(0.6), 1)) {
{
Value lim9_114910 = ({ const Value t279620 = X_114903; ({ const Value t279621[] = {get(self, NM(142), SITE(186674)), Value(x_114905)}; invoke(t279620, NM(267), SITE(186675), t279621, uint32_t(2)); }); });
if (less(get(g_114904, NM(296), SITE(186676)), lim9_114910, 1)) {
(void)({ const double t279623 = Jmax(num(lim9_114910), ({ Value t279622 = get(g_114904, NM(296), SITE(186677)); (num(t279622) - (7.0 * num(dt_114901))); })); set(g_114904, NM(296), Value(t279623), SITE(186678)); t279623; });
}
(void)({ const Value t279627 = ({ const Value t279624[] = {get(g_114904, NM(8), SITE(186679)), ({ Value t279625 = element(get(X_114903, NM(526), SITE(186680)), k_114906); add(t279625, Value((num(get(self, NM(4), SITE(186681))) / 2.0))); }), Value(({ Value t279626 = element(get(X_114903, NM(12), SITE(186682)), k_114906); (num(t279626) - (num(get(self, NM(4), SITE(186683))) / 2.0)); }))}; call(G.clamp4_264, undefined, t279624, uint32_t(3)); }); set(g_114904, NM(8), t279627, SITE(186684)); t279627; });
}
}
(void)({ const Value t279628 = get(self, NM(302), SITE(186685)); const Value t279630 = get(t279628, NM(0), SITE(186686)); const Value t279631 = add(t279630, Value(({ double t279634 = ({ Value t279632 = get(self, NM(4328), SITE(186687)); (num(t279632) - num(get(get(self, NM(302), SITE(186688)), NM(0), SITE(186689)))); }); (t279634 * num(({ const Value t279633[] = {dt_114901, Value(0.05)}; call(G.near12_5672, undefined, t279633, uint32_t(2)); }))); }))); set(t279628, NM(0), t279631, SITE(186690)); t279631; });
(void)({ const Value t279635 = self; const Value t279637 = get(t279635, NM(857), SITE(186691)); const Value t279638 = add(t279637, Value(({ double t279641 = ({ Value t279639 = get(self, NM(4329), SITE(186692)); (num(t279639) - num(get(self, NM(857), SITE(186693)))); }); (t279641 * num(({ const Value t279640[] = {dt_114901, Value(0.1)}; call(G.near12_5672, undefined, t279640, uint32_t(2)); }))); }))); set(t279635, NM(857), t279638, SITE(186694)); t279638; });
(void)({ const Value t279644 = ({ Value t279643 = get(self, NM(8), SITE(186695)); add(t279643, ({ const Value t279642[] = {Value((num(get(self, NM(866), SITE(186696))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t279642, uint32_t(3)); })); }); set(self, NM(809), t279644, SITE(186697)); t279644; });
(void)({ const double t279646 = (({ Value t279645 = get(self, NM(8), SITE(186698)); less(t279645, Value((G.LANE_288 / 2.0)), 1); }) ? 1.0 : 0.0); set(self, NM(753), Value(t279646), SITE(186699)); t279646; });
return undefined;
}
// act 172290
Value w20163(const Call& c) { (void)c;     Value x_115148 = c[0]; Value k_115149 = c[1]; Value D11_115150 = c[2]; 
if (equal(k_115149, TX(4247))) {
{
(void)({ const double t280405 = 1.0; set(get(x_115148, NM(116), SITE(187658)), NM(1899), Value(t280405), SITE(187659)); t280405; });
(void)({ const Value t280406 = D11_115150; ({ const Value t280407[] = {get(x_115148, NM(103), SITE(187660)), Value((-2.0)), TX(3051)}; invoke(t280406, NM(1085), SITE(187661), t280407, uint32_t(3)); }); });
(void)({ const Value t280408 = D11_115150; ({ const Value t280409[] = {get(x_115148, NM(103), SITE(187662)), TX(14999), TX(15000)}; invoke(t280408, NM(1152), SITE(187663), t280409, uint32_t(3)); }); });
}
}
return undefined;
}
// tease 172368
Value w20187(const Call& c) { (void)c;      
return TX(15087);
}
// lines 172720
Value w20301(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15518)}), listed({TX(3248), TX(15519), TX(15520)}), listed({TX(248), TX(15521)}), listed({TX(3248), TX(15522), TX(6779)}), listed({TX(3248), TX(15523), TX(6779)}), listed({TX(3248), TX(15524), TX(15525)})});
}
// act 172938
Value w20353(const Call& c) { Globals& G = *now_; (void)c;     Value x_115327 = c[0]; Value k_115328 = c[1]; Value D11_115329 = c[2]; 
if (!truthy(get(get(get(x_115327, NM(103), SITE(187860)), NM(2212), SITE(187861)), NM(101), SITE(187862)))) {
(void)({ const Value t280533 = TX(3240); set(get(get(x_115327, NM(103), SITE(187863)), NM(2212), SITE(187864)), NM(101), t280533, SITE(187865)); t280533; });
}
if (equal(k_115328, TX(15752))) {
{
(void)({ const double t280534 = 0.0; set(get(x_115327, NM(116), SITE(187866)), NM(1899), Value(t280534), SITE(187867)); t280534; });
(void)({ const Value t280535 = D11_115329; ({ const Value t280536[] = {get(x_115327, NM(103), SITE(187868)), TX(14999)}; invoke(t280535, NM(2267), SITE(187869), t280536, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t280537[] = {x_115327}; call(G.moved_5715, undefined, t280537, uint32_t(1)); }))) {
(void)({ const Value t280538 = D11_115329; ({ const Value t280539[] = {get(x_115327, NM(103), SITE(187870))}; invoke(t280538, NM(2744), SITE(187871), t280539, uint32_t(1)); }); });
}
return undefined;
}
// ask 172975
Value w20359(const Call& c) { (void)c;     Value x_115339 = c[0]; 
return listed({TX(2), (truthy(get(get(x_115339, NM(116), SITE(187894)), NM(765), SITE(187895))) ? listed({listed({TX(14963), TX(15795), TX(15796)}), listed({TX(9), TX(15797), TX(15798)})}) : listed({listed({TX(9), TX(15799), TX(15800)}), listed({TX(14963), TX(15801), TX(15802)})}))});
}
// function 173616
Value w20446(const Call& c) { (void)c;     Value x_115423 = c[0]; Value y_115424 = c[1]; 
return add(x_115423, y_115424);
}
// jobOf 173786
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value j_115493 = c[0]; Value i_115494 = c[1]; 
return ({ const Value t280715 = ({ const Value t280713[] = {element(G.JOBS_5937, j_115493), i_115494}; call(G.worded_5798, undefined, t280713, uint32_t(2)); }); truthy(t280715) ? t280715 : ({ const Value t280714[] = {j_115493, i_115494}; call(G.faultOf_5799, undefined, t280714, uint32_t(2)); }); });
}
// sprayPrice 173943
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value i_115545 = c[0]; Value v_115546 = c[1]; 
Value c2_115547 = element(G.CARS6_5767, i_115545); double base11_115548 = ({ Value t280785 = ({ const Value t280782[] = {Value((500.0 + (num(get(c2_115547, NM(2261), SITE(188132))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp43_5752, undefined, t280782, uint32_t(3)); }); (num(t280785) * num(({ const Value t280784 = ({ Value t280783 = made(SHAPE(2823), {Value(0.4), Value(0.12), Value(2.2)}); element(t280783, get(c2_115547, NM(83), SITE(188133))); }); truthy(t280784) ? t280784 : Value(1.0); }))); });
return ({ const Value t280786[] = {Value((base11_115548 * num((equal(Value(kindOf(v_115546)), TX(1963)) ? Value(1.15) : (truthy(({ const Value t280790 = v_115546; ({ const Value t280791[] = {TX(4768)}; invoke(t280790, NM(201), SITE(188136), t280791, uint32_t(1)); }); })) ? get(({ Value t280789 = G.WILD_374; element(t280789, ({ const Value t280787 = v_115546; ({ const Value t280788[] = {Value(2.0)}; invoke(t280787, NM(74), SITE(188134), t280788, uint32_t(1)); }); })); }), NM(152), SITE(188135)) : Value(1.0))))))}; call(G.round52_5757, undefined, t280786, uint32_t(1)); });
}
// few 174488
Value w20610(const Call& c) { (void)c;     Value s2_115727 = c[0]; Value t281147 = c[1]; if (t281147.undef()) t281147 = Value(4.0); Value n3_115728 = t281147; 
return made(SHAPE(2830), {TX(3501), n3_115728, glue({TX(15971), n3_115728, TX(15972)})});
}
// ok 174580
Value w20698(const Call& c) { (void)c;      
return Value(true);
}
// nth 176183
Value w20849(const Call& c) { Globals& G = *now_; (void)c;     Value n3_116185 = c[0]; 
return ({ const Value t282643 = element(G.NTH3_5989, n3_116185); truthy(t282643) ? t282643 : add(n3_116185, (((Jmod(num(n3_116185), 100.0) > 10.0) && (Jmod(num(n3_116185), 100.0) < 14.0)) ? TX(1278) : ({ const Value t282642 = ({ Value t282641 = listed({TX(1278), TX(1119), TX(14644), TX(14645)}); element(t282641, Jmod(num(n3_116185), 10.0)); }); truthy(t282642) ? t282642 : TX(1278); }))); });
}
// function 176792
Value w20969(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116397 = c.fn->held_()[0];  Value p_116435 = c[0]; 
return ({ const Value t283823 = element(G.PARTS2_5948, p_116435); ({ const Value t283824[] = {get(c2_116397, NM(532), SITE(190764))}; invoke(t283823, NM(2941), SITE(190765), t283824, uint32_t(1)); }); });
}
// function 178097
Value w21187(const Call& c) { (void)c;   const Value n3_116897 = c.fn->held_()[0]; const Value B14_116916 = c.fn->held_()[1]; const Value big4_116917 = c.fn->held_()[2]; const Value paper2_116898 = c.fn->held_()[3]; const Value p_116904 = c.fn->held_()[4];  Value b_116921 = c[0]; Value i_116922 = c[1]; 
if (({ double t285278 = (num(n3_116897) * num(lengthOf(B14_116916, SITE(192469)))); less(Value(t285278), add(i_116922, Value(0.3)), 0); })) {
return undefined;
}
const Value t285281 = listOf(({ const Value t285279 = b_116921; ({ const Value t285280[] = {Value(function(w21188, "", 1, {}, 2))}; invoke(t285279, NM(16), SITE(192470), t285280, uint32_t(1)); }); })); Value a2_116923 = element(t285281, 0.0); Value c2_116924 = element(t285281, 1.0); Value d_116925 = element(t285281, 2.0); Value e_116926 = element(t285281, 3.0);
(void)f21185(a2_116923, c2_116924, d_116925, e_116926, ((equal(i_116922, big4_116917) && ((num(d_116925) - num(a2_116923)) > 0.5)) ? listed({Value(({ double t285282 = (num(add(a2_116923, d_116925)) / 2.0); (t285282 - ((num(d_116925) - num(a2_116923)) * 0.1)); })), Value(((num(add(c2_116924, e_116926)) / 2.0) - 0.1))}) : null), i_116922, paper2_116898, p_116904);
return undefined;
}
// function 179355
Value w21356(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117301 = c[0]; 
double a2_117302 = (truthy(get(get(c2_117301, NM(103), SITE(193162)), NM(3778), SITE(193163))) ? 0.5 : (num(get(c2_117301, NM(174), SITE(193161))) * 1.9)); double R6_117303 = 1.08; double Y_117304 = ({ Value t286204 = get(get(c2_117301, NM(806), SITE(193164)), NM(456), SITE(193165)); (num(t286204) - ({ double t286203 = (G.HIGH8_6108 - 0.45); (t286203 * num(get(get(c2_117301, NM(806), SITE(193166)), NM(152), SITE(193167)))); })); });
(void)({ const Value t286205 = get(c2_117301, NM(124), SITE(193168)); ({ const Value t286206[] = {({ const Value t286207 = c2_117301; ({ const Value t286208[] = {get(get(c2_117301, NM(892), SITE(193169)), NM(1799), SITE(193170))}; invoke(t286207, NM(481), SITE(193171), t286208, uint32_t(1)); }); }), Value(Y_117304), Value(function(w21357, "", 1, {Value(a2_117302), Value(R6_117303)}, 2))}; invoke(t286205, NM(81), SITE(193172), t286206, uint32_t(3)); }); });
return undefined;
}
// function 179375
Value w21363(const Call& c) { (void)c;     Value c2_117319 = c[0]; 
return ({ const Value t286229 = get(c2_117319, NM(124), SITE(193189)); ({ const Value t286230[] = {({ const Value t286231 = c2_117319; ({ const Value t286232[] = {get(get(c2_117319, NM(892), SITE(193190)), NM(2436), SITE(193191))}; invoke(t286231, NM(481), SITE(193192), t286232, uint32_t(1)); }); }), ({ Value t286233 = get(get(c2_117319, NM(806), SITE(193193)), NM(8), SITE(193194)); add(t286233, Value((0.47 * num(get(get(c2_117319, NM(806), SITE(193195)), NM(152), SITE(193196)))))); }), Value(function(w21364, "", 1, {c2_117319}, 2))}; invoke(t286229, NM(81), SITE(193197), t286230, uint32_t(3)); }); });
}
// function 179703
Value w21425(const Call& c) { (void)c;     Value q2_117496 = c[0]; 
return listed({q2_117496, TX(2785), Value(0.0), Value(0.2)});
}
// key 179778
Value w21465(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_6221;
}
// state 179781
Value w21468(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_6227;
}
// function 180457
Value w21548(const Call& c) { (void)c;   const Value p_117690 = c.fn->held_()[0];  const Value t287220 = listOf(c[0]); Value a2_117692 = element(t287220, 0.0); Value c2_117693 = element(t287220, 1.0); Value q2_117694 = element(t287220, 2.0); Value n3_117695 = c[1]; 
(void)({ const Value t287221 = p_117690; ({ const Value t287222[] = {a2_117692, Value(0.0), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t287221, NM(61), SITE(193971), t287222, uint32_t(7)); }); });
(void)({ const Value t287223 = p_117690; ({ const Value t287224[] = {a2_117692, Value(0.05), Value(0.18), Value(0.09), c2_117693, Value(0.0)}; invoke(t287223, NM(61), SITE(193972), t287224, uint32_t(6)); }); });
(void)({ const Value t287225 = p_117690; ({ const Value t287226[] = {q2_117694, add(a2_117692, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_117695, Value(1.0)) ? TX(2721) : TX(4485))}; invoke(t287225, NM(174), SITE(193973), t287226, uint32_t(5)); }); });
(void)({ const Value t287227 = p_117690; ({ const Value t287228[] = {listed({listed({add(a2_117692, Value(0.02)), Value(0.19)}), listed({add(a2_117692, Value(0.03)), Value(0.15)})}), c2_117693, Value(0.012)}; invoke(t287227, NM(117), SITE(193974), t287228, uint32_t(3)); }); });
return undefined;
}
// function 181278
Value w21657(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181584
Value w21700(const Call& c) { (void)c;     Value c2_118063 = c[0]; 
double a2_118064 = (std::sin((num(get(c2_118063, NM(174), SITE(194726))) * 0.9)) * 0.05);
(void)({ const Value t288379 = get(c2_118063, NM(124), SITE(194727)); ({ const Value t288380[] = {({ const Value t288381 = c2_118063; ({ const Value t288382[] = {Value((num(get(get(c2_118063, NM(892), SITE(194728)), NM(186), SITE(194729))) - 0.1))}; invoke(t288381, NM(481), SITE(194730), t288382, uint32_t(1)); }); }), Value(({ Value t288383 = get(get(c2_118063, NM(806), SITE(194731)), NM(456), SITE(194732)); (num(t288383) - (2.6 * num(get(get(c2_118063, NM(806), SITE(194733)), NM(152), SITE(194734))))); })), Value(function(w21701, "", 1, {c2_118063, Value(a2_118064)}, 2))}; invoke(t288379, NM(81), SITE(194735), t288380, uint32_t(3)); }); });
return undefined;
}
// loader 181774
Value w21728(const Call& c) { Globals& G = *now_; (void)c;     Value p_118169 = c[0]; Value t_118170 = c[1]; Value u_118171 = c[2]; Value load_118172 = c[3]; Value t288659 = c[4]; if (t288659.undef()) t288659 = Value(function(w21729, "what", 1, {}, 2)); Value what_118173 = t288659; 
double hy2_118175 = (0.5 + (num(u_118171) * 1.5)); Value lamp8_118176 = TX(12236);
(void)({ const Value t288660 = p_118169; ({ const Value t288661[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t288660, NM(239), SITE(194914), t288661, uint32_t(3)); }); });
(void)({ const Value t288662 = p_118169; ({ const Value t288663[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_118175 + 0.22))})}), TX(17223), Value(0.13)}; invoke(t288662, NM(496), SITE(194915), t288663, uint32_t(3)); }); });
(void)({ const Value t288664 = p_118169; ({ const Value t288665[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t288666[] = {Value(1.15), Value((hy2_118175 + 0.22)), Value(0.5)}; call(G.mix24_6237, undefined, t288666, uint32_t(3)); })) - 0.06))})}), TX(4471), Value(0.07)}; invoke(t288664, NM(496), SITE(194916), t288665, uint32_t(3)); }); });
(void)({ const Value t288667 = p_118169; ({ const Value t288668[] = {Value((-1.5)), Value((hy2_118175 + 0.1)), Value(0.32), Value(0.3), TX(17224)}; invoke(t288667, NM(61), SITE(194917), t288668, uint32_t(5)); }); });
for (Walk t288669(listed({Value(0.0)})); t288669.next();) { Value a2_118177 = t288669.now();
(void)({ const Value t288670 = p_118169; ({ const Value t288671[] = {listed({listed({Value((-1.45)), Value((hy2_118175 + 0.1))}), listed({Value((-2.35)), Value((hy2_118175 + 0.02))}), listed({Value((-2.35)), Value((hy2_118175 - 0.03))}), listed({Value((-1.45)), Value((hy2_118175 - 0.03))})}), TX(1843)}; invoke(t288670, NM(124), SITE(194918), t288671, uint32_t(2)); }); });
}
if (truthy(load_118172)) {
(void)({ const Value t288672 = p_118169; ({ const Value t288673[] = {Value((-1.95)), Value((hy2_118175 - 0.02)), Value(function(w21730, "", 1, {what_118173, t_118170}, 2))}; invoke(t288672, NM(638), SITE(194919), t288673, uint32_t(3)); }); });
}
(void)({ const Value t288674 = p_118169; ({ const Value t288675[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(17225), G.INK14_6241, Value(0.06)}; invoke(t288674, NM(61), SITE(194920), t288675, uint32_t(7)); }); });
(void)({ const Value t288676 = p_118169; ({ const Value t288677[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(661), Value(0.07)}; invoke(t288676, NM(61), SITE(194921), t288677, uint32_t(7)); }); });
(void)({ const Value t288678 = p_118169; ({ const Value t288679[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(17226), G.INK14_6241, Value(0.02)}; invoke(t288678, NM(124), SITE(194922), t288679, uint32_t(4)); }); });
(void)({ const Value t288680 = p_118169; ({ const Value t288681[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(17225), G.INK14_6241, Value(0.03)}; invoke(t288680, NM(61), SITE(194923), t288681, uint32_t(7)); }); });
(void)({ const Value t288682 = p_118169; ({ const Value t288683[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(661), Value(0.06)}; invoke(t288682, NM(496), SITE(194924), t288683, uint32_t(3)); }); });
(void)({ const Value t288684 = p_118169; ({ const Value t288685[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_118176}; invoke(t288684, NM(171), SITE(194925), t288685, uint32_t(4)); }); });
(void)({ const Value t288686 = p_118169; ({ const Value t288687[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t288686, NM(470), SITE(194926), t288687, uint32_t(5)); }); });
for (Walk t288688(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t288688.next();) { const Value t288689 = listOf(t288688.now()); Value x_118180 = element(t288689, 0.0); Value r4_118181 = element(t288689, 1.0);
(void)({ const Value t288690 = p_118169; ({ const Value t288691[] = {x_118180, r4_118181, Value(function(w21732, "", 1, {r4_118181, t_118170}, 2))}; invoke(t288690, NM(638), SITE(194927), t288691, uint32_t(3)); }); });
}
return undefined;
}
// function 183341
Value w21843(const Call& c) { (void)c;     Value p2_118463 = c[0]; 
return ({ const Value t289139 = p2_118463; ({ const Value t289140[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(12221), Value(1.0), Value(0.004)}; invoke(t289139, NM(61), SITE(195197), t289140, uint32_t(7)); }); });
}
// at 183419
Value w21867(const Call& c) { (void)c;   const Value h4_118523 = c.fn->held_()[0]; const Value w_118522 = c.fn->held_()[1];  Value q2_118525 = c[0]; 
return made(SHAPE(2953), {({ const Value t289304 = h4_118523; ({ const Value t289305[] = {q2_118525}; invoke(t289304, NM(81), SITE(195326), t289305, uint32_t(1)); }); }), listed({({ const Value t289306 = w_118522; ({ const Value t289307[] = {q2_118525}; invoke(t289306, NM(81), SITE(195327), t289307, uint32_t(1)); }); })})});
}
// function 183451
Value w21877(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118550 = c[0]; 
const Value t289350 = c2_118550; needObject(t289350); Value P15_118551 = get(t289350, NM(892), SITE(195374)); double x_118552 = (num(get(get(get(P15_118551, NM(81), SITE(195375)), NM(626), SITE(195376)), NM(7), SITE(195377))) - 0.3); Value w_118553 = ({ const Value t289351[] = {TX(3159), get(P15_118551, NM(690), SITE(195378)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289351, uint32_t(3)); }); Value h4_118554 = ({ const Value t289352[] = {TX(3159), get(P15_118551, NM(690), SITE(195379))}; construct(G.Way2_6083, t289352, uint32_t(2)); });
(void)({ const Value t289365 = ({ const Value t289363 = ({ const Value t289361 = ({ const Value t289359 = ({ const Value t289357 = ({ const Value t289355 = ({ const Value t289353 = w_118553; ({ const Value t289354[] = {Value(x_118552)}; invoke(t289353, NM(1136), SITE(195380), t289354, uint32_t(1)); }); }); ({ const Value t289356[] = {Value(1.0)}; invoke(t289355, NM(169), SITE(195381), t289356, uint32_t(1)); }); }); ({ const Value t289358[] = {TX(1213), Value(1.4)}; invoke(t289357, NM(1140), SITE(195382), t289358, uint32_t(2)); }); }); ({ const Value t289360[] = {TX(286), Value(1.6), made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t289359, NM(1140), SITE(195383), t289360, uint32_t(3)); }); }); ({ const Value t289362[] = {TX(1213), Value(2.0)}; invoke(t289361, NM(1140), SITE(195384), t289362, uint32_t(2)); }); }); ({ const Value t289364[] = {get(P15_118551, NM(690), SITE(195385))}; invoke(t289363, NM(1136), SITE(195386), t289364, uint32_t(1)); }); }); invoke(t289365, NM(101), SITE(195387), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118553, NM(174), SITE(195388)), listed({listed({Value((((x_118552 - num(get(P15_118551, NM(690), SITE(195389)))) / 1.15) + 3.4)), TX(3159), TX(17268)})}), Value(array()), Value(function(w21878, "at", 1, {w_118553, Value(x_118552), P15_118551}, 2))});
}
// function 183603
Value w21922(const Call& c) { (void)c;     Value c2_118689 = c[0]; 
return get(get(c2_118689, NM(678), SITE(195690)), NM(1146), SITE(195691));
}
// at19 185007
Value f22135(Value m3_119307, Value y_119308, Value f3_119309, Value p_119298, Value X_119301, Value B14_119304, Value k_119305) { 
return ({ const Value t291865 = p_119298; ({ const Value t291866[] = {({ const Value t291867[] = {m3_119307}; call(X_119301, undefined, t291867, uint32_t(1)); }), Value((num(B14_119304) - (num(y_119308) * num(k_119305)))), f3_119309}; invoke(t291865, NM(81), SITE(197766), t291866, uint32_t(3)); }); });
}
Value w22135(const Call& c) { (void)c; const Value p_119298 = c.fn->held_()[0]; const Value X_119301 = c.fn->held_()[1]; const Value B14_119304 = c.fn->held_()[2]; const Value k_119305 = c.fn->held_()[3]; return Value(f22135(c[0], c[1], c[2], p_119298, X_119301, B14_119304, k_119305)); }
// function 185144
Value w22174(const Call& c) { (void)c;   const Value c3_119376 = c.fn->held_()[0];  Value q2_119377 = c[0]; 
return Value(({ Value t292107 = get(q2_119377, NM(80), SITE(197978)); equal(t292107, get(c3_119376, NM(80), SITE(197979))); }));
}
// back 185346
Value w22206(const Call& c) { Globals& G = *now_; (void)c;     Value p_119466 = c[0]; Value P15_119467 = c[1]; Value t_119468 = c[2]; 
(void)({ const Value t292326[] = {p_119466, Value((num(get(P15_119467, NM(186), SITE(198189))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4869), TX(4870)}), Value(0.03)}; call(G.card3_6392, undefined, t292326, uint32_t(6)); });
(void)({ const Value t292327[] = {p_119466, Value((num(get(P15_119467, NM(186), SITE(198190))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4869), TX(4870)}), Value((-0.02))}; call(G.card3_6392, undefined, t292327, uint32_t(6)); });
return undefined;
}
// function 185367
Value w22212(const Call& c) { (void)c;     Value p2_119478 = c[0]; 
(void)({ const Value t292348 = p2_119478; ({ const Value t292349[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4448)}; invoke(t292348, NM(124), SITE(198203), t292349, uint32_t(2)); }); });
(void)({ const Value t292350 = p2_119478; ({ const Value t292351[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4887), Value(0.02)}; invoke(t292350, NM(117), SITE(198204), t292351, uint32_t(3)); }); });
(void)({ const Value t292352 = p2_119478; ({ const Value t292353[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4887), Value(0.02)}; invoke(t292352, NM(275), SITE(198205), t292353, uint32_t(7)); }); });
return undefined;
}
// haggle 185542
Value w22241(const Call& c) { Globals& G = *now_; (void)c;     Value d_119548 = c[0]; 
return made(SHAPE(2974), {({ Value t292453 = made(SHAPE(1163), {TX(17392), TX(17393), TX(17394), TX(17395)}); element(t292453, get(d_119548, NM(101), SITE(198285))); }), listed({({ const Value t292454[] = {d_119548, Value(function(w22242, "", 1, {d_119548}, 2)), Value(15.6)}; call(G.scene2_6399, undefined, t292454, uint32_t(3)); })})});
}
// rng7 185992
Value w22310(const Call& c) { (void)c;     Box* s2_119701 = box(c[0]); 
return Value(function(w22311, "", 0, {Value(reinterpret_cast<uint64_t>(s2_119701), 0)}, 2));
}
// box 186074
Value w22328(const Call& c) { (void)c;     Value v_119784 = c[0]; 
return listed({Value((((-num(v_119784)) / 2.0) - 0.4)), Value(((num(v_119784) / 2.0) + 0.4))});
}
// function 186789
Value w22422(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_120200 = c[0]; 
(void)({ const Value t294087 = e_120200; invoke(t294087, NM(3917), SITE(199298), nullptr, uint32_t(0)); });
Value q2_120201 = ({ const Value t294088 = get(e_120200, NM(3895), SITE(199299)); ({ const Value t294089[] = {TX(14147)}; invoke(t294088, NM(2615), SITE(199300), t294089, uint32_t(1)); }); });
if (truthy(q2_120201)) {
(void)({ const Value t294090 = self; ({ const Value t294091[] = {get(get(q2_120201, NM(105), SITE(199301)), NM(1293), SITE(199302))}; invoke(t294090, NM(4302), SITE(199303), t294091, uint32_t(1)); }); });
} else {
(void)({ const Value t294092 = self; invoke(t294092, NM(1764), SITE(199304), nullptr, uint32_t(0)); });
}
return undefined;
}
// wob 187346
Value f22467(double v_120453, Value V5_120423, Value r4_120448, Box* j_120446, double s2_120426) { 
return ({ Value t294939 = ({ Value t294935 = get(V5_120423, NM(7), SITE(200184)); add(t294935, Value(({ Value t294934 = ({ const Value t294933[] = {Value(1.0)}; call(r4_120448, undefined, t294933, uint32_t(1)); }); (num(t294934) * num(get(V5_120423, NM(4), SITE(200185)))); }))); }); add(t294939, Value((({ double t294938 = (2.6 * std::sin(({ double t294936 = ((v_120453 * num(get(V5_120423, NM(140), SITE(200186)))) * 0.021); (t294936 + (num(j_120446->v) * 2.0)); }))); (t294938 + (1.1 * std::sin(num(({ double t294937 = ((v_120453 * num(get(V5_120423, NM(140), SITE(200187)))) * 0.057); add(Value(t294937), j_120446->v); }))))); }) * s2_120426))); });
}
// busy 187768
Value w22541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(892), SITE(200511))) && ({ Value t295476 = get(self, NM(174), SITE(200512)); less(t295476, get(get(self, NM(892), SITE(200513)), NM(101), SITE(200514)), 0); })));
}
// function 189487
Value w22794(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121614 = c.fn->held_()[0];  Value p2_121622 = c[0]; 
(void)({ const Value t297817 = p2_121622; ({ const Value t297818[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t297817, NM(239), SITE(201783), t297818, uint32_t(3)); }); });
(void)({ const Value t297819 = p2_121622; ({ const Value t297820[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1843), G.INK21_6567, Value(0.03)}; invoke(t297819, NM(61), SITE(201784), t297820, uint32_t(7)); }); });
(void)({ const Value t297821 = p2_121622; ({ const Value t297822[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1842)}; invoke(t297821, NM(61), SITE(201785), t297822, uint32_t(5)); }); });
(void)({ const Value t297823 = p2_121622; ({ const Value t297824[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1842), Value(0.03)}; invoke(t297823, NM(275), SITE(201786), t297824, uint32_t(7)); }); });
(void)({ const Value t297825 = p2_121622; ({ const Value t297826[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_121614, Value(2.3), 1) ? TX(17919) : TX(4378)), Value(0.0)}; invoke(t297825, NM(171), SITE(201787), t297826, uint32_t(5)); }); });
(void)({ const Value t297827 = p2_121622; ({ const Value t297828[] = {TX(18018), Value(0.0), TX(5539), Value(0.03)}; invoke(t297827, NM(473), SITE(201788), t297828, uint32_t(4)); }); });
return undefined;
}
// pennant 190265
Value w22886(const Call& c) { (void)c;     Value p_121933 = c[0]; Value a2_121934 = c[1]; Value y_121935 = c[2]; Value s2_121936 = c[3]; Value t_121937 = c[4]; 
return ({ const Value t298552 = p_121933; ({ const Value t298553[] = {a2_121934, add(y_121935, Value((5.28 * num(s2_121936)))), Value(function(w22887, "", 1, {t_121937}, 2)), Value(0.0), s2_121936}; invoke(t298552, NM(638), SITE(202165), t298553, uint32_t(5)); }); });
}
// live 190715
Value w22970(const Call& c) { (void)c;     Value p_122192 = c[0]; Value t_122193 = c[1]; Value q2_122194 = c[2]; 
(void)({ const Value t299243 = p_122192; ({ const Value t299244[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(18250), Value(0.022)}; invoke(t299243, NM(117), SITE(202496), t299244, uint32_t(3)); }); });
(void)({ const Value t299245 = p_122192; ({ const Value t299246[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(18257), Value(0.008)}; invoke(t299245, NM(117), SITE(202497), t299246, uint32_t(3)); }); });
for (Walk t299247(listed({Value(1.2), Value(3.0)})); t299247.next();) { Value a2_122195 = t299247.now();
(void)({ const Value t299248 = p_122192; ({ const Value t299249[] = {listed({listed({a2_122195, Value((-0.3))}), listed({add(a2_122195, Value(0.02)), Value((-0.06))})}), TX(4333), Value(0.02)}; invoke(t299248, NM(117), SITE(202498), t299249, uint32_t(3)); }); });
}
(void)({ const Value t299250 = q2_122194; ({ const Value t299251[] = {p_122192, t_122193, TX(2652), Value(1.05), made(SHAPE(3144), {TX(1239), TX(1239), Value(1.0), Value(1.0)})}; invoke(t299250, NM(2205), SITE(202499), t299251, uint32_t(5)); }); });
(void)({ const Value t299252 = q2_122194; ({ const Value t299253[] = {p_122192, t_122193, TX(15234), Value(3.6), made(SHAPE(1574), {Value((-1.0)), TX(1379)})}; invoke(t299252, NM(2205), SITE(202500), t299253, uint32_t(5)); }); });
return undefined;
}
// function 190959
Value w23011(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122281 = c[0]; 
(void)({ const Value t299587 = p2_122281; ({ const Value t299588[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(18334), G.INK22_6622, Value(0.02)}; invoke(t299587, NM(61), SITE(202638), t299588, uint32_t(7)); }); });
(void)({ const Value t299589 = p2_122281; ({ const Value t299590[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(18335)}; invoke(t299589, NM(61), SITE(202639), t299590, uint32_t(5)); }); });
(void)({ const Value t299591 = p2_122281; ({ const Value t299592[] = {Value(0.02), Value(0.45), Value(function(w23012, "", 1, {}, 2))}; invoke(t299591, NM(638), SITE(202640), t299592, uint32_t(3)); }); });
return undefined;
}
// railheld 191041
Value w23027(const Call& c) { (void)c;      
return f6793(1.0);
}
// function 191589
Value w23119(const Call& c) { Globals& G = *now_; (void)c;     Value p_122576 = c[0]; Value w_122577 = c[1]; Value h4_122578 = c[2]; 
(void)({ const Value t300374[] = {p_122576, w_122577, h4_122578, made(SHAPE(3193), {Value(0.42), listed({TX(18444), TX(18445)}), listed({TX(18446), TX(18447)}), TX(18448), TX(18449)})}; call(G.FAR15_6674, undefined, t300374, uint32_t(4)); });
return undefined;
}
// live 191635
Value w23131(const Call& c) { Globals& G = *now_; (void)c;     Value p_122612 = c[0]; Value t_122613 = c[1]; Value q3_122614 = c[2]; 
double y_122615 = ((num(get(q3_122614, NM(552), SITE(203025))) * 0.3) + 0.06);
(void)({ const Value t300457 = p_122612; ({ const Value t300458[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t300457, NM(239), SITE(203026), t300458, uint32_t(4)); }); });
(void)({ const Value t300459 = p_122612; ({ const Value t300460[] = {Value(0.46), Value((y_122615 - 0.085)), Value(0.16), Value(0.02), TX(18474), Value(0.0)}; invoke(t300459, NM(472), SITE(203027), t300460, uint32_t(6)); }); });
(void)({ const Value t300461 = p_122612; ({ const Value t300462[] = {Value(0.46), Value(y_122615), Value(0.095), TX(18458), G.INK22_6622, Value(0.003)}; invoke(t300461, NM(171), SITE(203028), t300462, uint32_t(6)); }); });
(void)({ const Value t300463 = p_122612; ({ const Value t300464[] = {Value(0.46), Value(y_122615), Value(0.072), TX(18459), TX(18460), Value(0.002)}; invoke(t300463, NM(171), SITE(203029), t300464, uint32_t(6)); }); });
(void)({ const Value t300465 = p_122612; ({ const Value t300466[] = {Value(0.46), Value(y_122615), Value(0.02), TX(1867), G.INK22_6622, Value(0.002)}; invoke(t300465, NM(171), SITE(203030), t300466, uint32_t(6)); }); });
(void)({ const Value t300467 = p_122612; ({ const Value t300468[] = {TX(18461), Value(0.46), Value((y_122615 - 0.05)), Value(0.03), TX(18170)}; invoke(t300467, NM(174), SITE(203031), t300468, uint32_t(5)); }); });
(void)({ const Value t300469 = p_122612; ({ const Value t300470[] = {Value(0.54), Value((y_122615 - 0.07)), Value(0.02), Value(0.012), TX(18250), G.INK22_6622, Value(0.001), Value(0.0014)}; invoke(t300469, NM(61), SITE(203032), t300470, uint32_t(8)); }); });
return undefined;
}
// live 192159
Value w23239(const Call& c) { Globals& G = *now_; (void)c;     Value p_122957 = c[0]; Value t_122958 = c[1]; Value q3_122959 = c[2]; 
Value u_122960 = ({ const Value t301323[] = {q3_122959, t_122958, Value(3.0), Value(1.4)}; call(G.since2_6671, undefined, t301323, uint32_t(4)); }); Value b_122961 = ({ const Value t301324[] = {q3_122959, Value(1.2)}; call(G.pit2_6670, undefined, t301324, uint32_t(2)); });
(void)f6780(p_122957, TX(2652), 0.4, b_122961, 1.2, made(SHAPE(3213), {t_122958, TX(1379), listed({Value(0.32), Value((-0.4))}), TX(4985), TX(2), ({ const Value t301325 = q3_122959; ({ const Value t301326[] = {TX(2652), t_122958}; invoke(t301325, NM(2515), SITE(203427), t301326, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t301331 = (num(b_122961) - 0.05); f6780(p_122957, TX(2651), 1.72, Value(t301331), 1.16, made(SHAPE(3214), {t_122958, Value((-1.0)), TX(1379), listed({({ const Value t301327[] = {Value(0.06), Value(0.33), u_122960}; call(G.mix38_6624, undefined, t301327, uint32_t(3)); }), ({ const Value t301328[] = {Value((-0.6)), Value((-0.37)), u_122960}; call(G.mix38_6624, undefined, t301328, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4985), ({ const Value t301329 = q3_122959; ({ const Value t301330[] = {TX(2651), t_122958}; invoke(t301329, NM(2515), SITE(203428), t301330, uint32_t(2)); }); }), (less(u_122960, Value(0.6), 0) ? TX(3003) : TX(4836)), Value(1.2), TX(4957)})); });
double y_122962 = (num(b_122961) - 0.5);
(void)({ const Value t301332 = p_122957; ({ const Value t301333[] = {listed({listed({Value(0.8), Value(y_122962)}), listed({Value(1.32), Value((y_122962 - ((0.01 * (1.0 - num(u_122960))) * 3.0)))}), listed({Value(1.32), Value(((y_122962 + 0.05) - (0.03 * (1.0 - num(u_122960)))))}), listed({Value(0.8), Value((y_122962 + 0.05))})}), ({ const Value t301334 = p_122957; ({ const Value t301335[] = {Value(0.0), Value(y_122962), Value(0.0), Value((y_122962 + 0.05)), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(5025)}), listed({Value(1.0), TX(4471)})}; invoke(t301334, NM(127), SITE(203429), t301335, uint32_t(7)); }); }), G.INK22_6622, Value(0.004)}; invoke(t301332, NM(124), SITE(203430), t301333, uint32_t(4)); }); });
for (Walk t301336(listed({Value(0.92), Value(1.2)})); t301336.next();) { Value a2_122963 = t301336.now();
(void)({ const Value t301337 = p_122957; ({ const Value t301338[] = {a2_122963, Value((y_122962 + 0.024)), Value(0.012), TX(4786), Value(0.0)}; invoke(t301337, NM(171), SITE(203431), t301338, uint32_t(5)); }); });
}
(void)({ double t301339 = (num(b_122961) - 0.475); f6788(p_122957, TX(4985), Value(0.76), Value(t301339), Value(0.0), 1.2, made(SHAPE(1193), {TX(18610), Value(0.5)})); });
return undefined;
}
// function 192175
Value w23243(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122972 = c.fn->held_()[0];  Value p2_122973 = c[0]; 
if (less(u_122972, Value(1.0), 0)) {
(void)({ const Value t301355 = p2_122973; ({ const Value t301356[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18614), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t301355, NM(61), SITE(203437), t301356, uint32_t(8)); }); });
}
return undefined;
}
// function 192251
Value w23257(const Call& c) { Globals& G = *now_; (void)c;     Value p_123014 = c[0]; Value w_123015 = c[1]; Value h4_123016 = c[2]; 
(void)({ const Value t301452[] = {p_123014, Value((-0.1)), add(w_123015, Value(0.2)), add(h4_123016, Value(0.2)), TX(17470), Value(0.17)}; call(G.planks3_6598, undefined, t301452, uint32_t(6)); });
(void)({ const Value t301453 = p_123014; ({ const Value t301454[] = {Value((-0.1)), Value((num(h4_123016) * 0.94)), add(w_123015, Value(0.2)), Value(0.2), TX(17858), G.INK22_6622}; invoke(t301453, NM(61), SITE(203491), t301454, uint32_t(6)); }); });
return undefined;
}
// live 192266
Value w23263(const Call& c) { Globals& G = *now_; (void)c;     Value p_123030 = c[0]; Value t_123031 = c[1]; Value q3_123032 = c[2]; 
Value e_123033 = ({ Value t301474; t301474 = ({ const Value t301477 = ({ const Value t301476 = ({ const Value t301475 = get(q3_123032, NM(267), SITE(203500)); if (t301475.none()) goto L301473; get(t301475, NM(103), SITE(203501)); }); if (t301476.none()) goto L301473; get(t301476, NM(2212), SITE(203502)); }); if (t301477.none()) goto L301473; get(t301477, NM(101), SITE(203503)); }); L301473: t301474; }); bool car3_123034 = (!equal(e_123033, TX(3238)) && !equal(e_123033, TX(2595)));
(void)({ double t301483 = (num(({ const Value t301478[] = {q3_123032, Value(1.25)}; call(G.pit2_6670, undefined, t301478, uint32_t(2)); })) - (car3_123034 ? 0.08 : 0.02)); f6780(p_123030, TX(2651), 0.62, Value(t301483), 1.25, made(SHAPE(3218), {t_123031, TX(1379), listed({Value(0.22), Value((-0.34))}), Value(function(w23264, "what", 2, {}, 2)), ({ const Value t301479 = q3_123032; ({ const Value t301480[] = {TX(2651), t_123031}; invoke(t301479, NM(2515), SITE(203504), t301480, uint32_t(2)); }); }), TX(4958), Value((truthy(get(q3_123032, NM(1137), SITE(203505))) ? 1.2 : 0.6)), (truthy(({ const Value t301482 = get(q3_123032, NM(1137), SITE(203506)); !truthy(t301482) ? t301482 : Value(less(({ const Value t301481[] = {q3_123032, t_123031}; call(G.now4_6672, undefined, t301481, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4938) : TX(2)), Value((truthy(get(q3_123032, NM(1137), SITE(203507))) ? (-0.08) : 0.0))})); });
(void)({ const Value t301484[] = {p_123030, t_123031, Value(1.0), Value((num(({ const Value t301485[] = {q3_123032, Value(1.25)}; call(G.pit2_6670, undefined, t301485, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_6585, undefined, t301484, uint32_t(5)); });
if (car3_123034) {
{
(void)({ const Value t301486 = p_123030; ({ const Value t301487[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_123032, NM(552), SITE(203508))) * 0.15)), TX(18541), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t301486, NM(61), SITE(203509), t301487, uint32_t(8)); }); });
(void)({ const Value t301488 = p_123030; ({ const Value t301489[] = {Value((-0.1)), Value(((num(get(q3_123032, NM(552), SITE(203510))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4786), Value(0.0)}; invoke(t301488, NM(61), SITE(203511), t301489, uint32_t(6)); }); });
(void)({ const Value t301490 = p_123030; ({ const Value t301491[] = {Value((-0.1)), Value((num(get(q3_123032, NM(552), SITE(203512))) - 0.05)), Value(2.0), Value(0.2), TX(18541), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t301490, NM(61), SITE(203513), t301491, uint32_t(8)); }); });
}
}
return undefined;
}
// say 192371
Value w23284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123087 = c[0]; Value s2_123088 = c[1]; 
(void)({ const double t301631 = 0.0; set(self, NM(2025), Value(t301631), SITE(203606)); t301631; });
(void)({ const bool t301632 = true; set(self, NM(1398), Value(t301632), SITE(203607)); t301632; });
(void)({ const Value t301633 = who3_123087; set(self, NM(425), t301633, SITE(203608)); t301633; });
(void)({ const Value t301634 = get(self, NM(174), SITE(203609)); set(self, NM(123), t301634, SITE(203610)); t301634; });
(void)({ const Value t301635 = add(get(self, NM(174), SITE(203611)), s2_123088); set(self, NM(1091), t301635, SITE(203612)); t301635; });
if (truthy(({ const Value t301637 = who3_123087; !truthy(t301637) ? t301637 : Value(({ Value t301636 = element(get(self, NM(177), SITE(203613)), who3_123087); equal(t301636, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t301639 = get(self, NM(177), SITE(203615)); ({ const Value t301638 = get(self, NM(174), SITE(203614)); put(t301639, who3_123087, t301638); t301638; }); });
}
if ((!truthy(who3_123087) && ({ Value t301640 = get(get(self, NM(177), SITE(203616)), NM(2230), SITE(203617)); !equal(t301640, ({ 0.0; undefined; })); }))) {
(void)({ const Value t301642 = self; Value t301641 = get(t301642, NM(2349), SITE(203618)); if (t301641.none()) { t301641 = get(self, NM(174), SITE(203620)); set(t301642, NM(2349), t301641, SITE(203619)); } t301641; });
}
return undefined;
}
// function 192603
Value w23313(const Call& c) { (void)c;     Value q2_123184 = c[0]; 
return ({ const Value t301983 = element(q2_123184, 0.0); !truthy(t301983) ? t301983 : Value(!equal(element(q2_123184, 0.0), TX(248))); });
}
// function 192761
Value w23334(const Call& c) { (void)c;     Value p_123222 = c[0]; 
return element(p_123222, 1.0);
}
// function 192762
Value w23335(const Call& c) { (void)c;   const Value pad3_123214 = c.fn->held_()[0]; const double x02_123218 = num(c.fn->held_()[1]); const double k_123220 = num(c.fn->held_()[2]); const double y02_123219 = num(c.fn->held_()[3]);  const Value t302160 = listOf(c[0]); Value a2_123223 = element(t302160, 0.0); Value b_123224 = element(t302160, 1.0); 
return listed({add(pad3_123214, Value(((num(a2_123223) - x02_123218) * k_123220))), add(pad3_123214, Value(((num(b_123224) - y02_123219) * k_123220)))});
}
// function 192808
Value w23350(const Call& c) { (void)c;   const double n3_123266 = num(c.fn->held_()[0]); const double lo_123264 = num(c.fn->held_()[1]); const double hi_123265 = num(c.fn->held_()[2]);  Value y_123274 = c[0]; Value i_123275 = c[1]; 
return listed({Value((2.0 + ((num(i_123275) / n3_123266) * 206.0))), Value((101.0 - (((num(y_123274) - lo_123264) / Jmax(40.0, (hi_123265 - lo_123264))) * 17.0)))});
}
// function 192813
Value w23356(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value b_123282 = c.fn->held_()[0];  const Value t302296 = listOf(c[0]); Value w_123283 = element(t302296, 0.0); Value t_123284 = element(t302296, 1.0); Value k_123285 = c[1]; 
return (truthy(w_123283) ? glue({TX(2862), (equal(({ Value t302305; t302305 = ({ const Value t302307 = ({ Value t302306 = get(b_123282, NM(117), SITE(204300)); element(t302306, (num(k_123285) - 1.0)); }); if (t302307.none()) goto L302304; element(t302307, 0.0); }); L302304: t302305; }), w_123283) ? TX(2) : glue({TX(14165), ({ const Value t302297 = self; ({ const Value t302298[] = {({ const Value t302303 = ({ const Value t302302 = ({ Value t302300; t302300 = ({ const Value t302301 = element(G.RIVALS_5820, w_123283); if (t302301.none()) goto L302299; get(t302301, NM(126), SITE(204298)); }); L302299: t302300; }); truthy(t302302) ? t302302 : element(G.PEOPLE2_5731, w_123283); }); truthy(t302303) ? t302303 : w_123283; })}; invoke(t302297, NM(140), SITE(204299), t302298, uint32_t(1)); }); }), TX(6835)})), ({ const Value t302308 = self; ({ const Value t302309[] = {t_123284}; invoke(t302308, NM(140), SITE(204301), t302309, uint32_t(1)); }); }), TX(2804)}) : glue({TX(18687), ({ const Value t302310 = self; ({ const Value t302311[] = {t_123284}; invoke(t302310, NM(140), SITE(204302), t302311, uint32_t(1)); }); }), TX(2804)}));
}
// function 194148
Value w23618(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_124003 = c[0]; 
return glue({TX(19008), Value((num(({ const Value t304492 = get(self, NM(100), SITE(206118)); ({ const Value t304493[] = {c2_124003}; invoke(t304492, NM(2), SITE(206119), t304493, uint32_t(1)); }); })) - 1.0)), TX(14238), (truthy(get(c2_124003, NM(442), SITE(206120))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304494[] = {get(c2_124003, NM(2184), SITE(206121))}; call(G.h3_6769, undefined, t304494, uint32_t(1)); }), (truthy(({ const Value t304496[] = {c2_124003}; call(G.sum4_6772, undefined, t304496, uint32_t(1)); })) ? glue({TX(18983), ({ const Value t304495[] = {c2_124003}; call(G.sum4_6772, undefined, t304495, uint32_t(1)); }), TX(66)}) : TX(2)), TX(2964), ({ const Value t304497[] = {({ const Value t304498 = get(c2_124003, NM(442), SITE(206122)); truthy(t304498) ? t304498 : get(c2_124003, NM(717), SITE(206123)); })}; call(G.h3_6769, undefined, t304497, uint32_t(1)); }), TX(14231)});
}
// function 194159
Value w23625(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124013 = c[0]; 
return ({ const Value t304508 = self; ({ const Value t304509[] = {c2_124013}; invoke(t304508, NM(1502), SITE(206134), t304509, uint32_t(1)); }); });
}
// function 194550
Value w23749(const Call& c) { Globals& G = *now_; (void)c;     Value o_124271 = c[0]; 
return get(({ Value t305324 = get(element(G.cars5_6788, o_124271), NM(1458), SITE(206919)); element(t305324, get(G.S43_6810, NM(1458), SITE(206920))); }), NM(2024), SITE(206921));
}
// rein 195261
Value w23803(const Call& c) { Globals& G = *now_; (void)c;     Value t_124345 = c[0]; 
Value b_124346 = Value(0.0);
if (truthy(({ const Value t305780 = ({ const Value t305779 = ({ const bool t305772 = equal(get(G.S43_6810, NM(1230), SITE(207338)), TX(52)); !t305772 ? Value(t305772) : get(G.S43_6810, NM(563), SITE(207339)); }); !truthy(t305779) ? t305779 : ({ const Value t305773[] = {({ const Value t305778 = ({ Value t305775; t305775 = ({ const Value t305777 = ({ const Value t305776 = get(G.S43_6810, NM(654), SITE(207340)); if (t305776.none()) goto L305774; get(t305776, NM(563), SITE(207341)); }); if (t305777.none()) goto L305774; get(t305777, NM(677), SITE(207342)); }); L305774: t305775; }); !t305778.none() ? t305778 : get(G.S43_6810, NM(677), SITE(207343)); })}; call(G.stopsFor_4811, undefined, t305773, uint32_t(1)); }); }); !truthy(t305780) ? t305780 : Value(equal(get(t_124345, NM(1913), SITE(207344)), Value(3.0))); }))) {
{
double v_124347 = (num(get(t_124345, NM(1992), SITE(207345))) / 3.6); Value r4_124348 = get(G.S43_6810, NM(563), SITE(207346)); double left_124349 = ({ Value t305782 = ({ Value t305781 = get(get(get(G.S43_6810, NM(1146), SITE(207347)), NM(1565), SITE(207348)), NM(1853), SITE(207349)); add(t305781, get(get(get(G.S43_6810, NM(1146), SITE(207350)), NM(1565), SITE(207351)), NM(2024), SITE(207352))); }); (num(t305782) - num(get(t_124345, NM(1912), SITE(207353)))); }); double more8_124350 = ({ Value t305788 = ({ const Value t305786 = ({ Value t305784; t305784 = get(({ const Value t305785 = G.place8_6813; if (t305785.none()) goto L305783; get(t305785, NM(611), SITE(207354)); }), NM(647), SITE(207355)); L305783: t305784; }); truthy(t305786) ? t305786 : Value(1.0); }); (num(t305788) * num(({ const Value t305787 = get(G.S43_6810, NM(647), SITE(207356)); truthy(t305787) ? t305787 : Value(1.0); }))); });
(void)({ const Value t305790 = r4_124348; Value t305789 = get(t305790, NM(159), SITE(207357)); if (t305789.none()) { t305789 = made(SHAPE(3284), {({ const Value t305791 = global(NM(218), SITE(207359)); invoke(t305791, NM(219), SITE(207360), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t305792[] = {({ Value t305794 = get(({ Value t305793 = G.cars5_6788; element(t305793, get(G.S43_6810, NM(532), SITE(207361))); }), NM(1458), SITE(207362)); element(t305794, get(G.S43_6810, NM(1458), SITE(207363))); }), Value(less(get(get(get(G.S43_6810, NM(1146), SITE(207364)), NM(1565), SITE(207365)), NM(2629), SITE(207366)), Value(0.0), 1)), Value(more8_124350), Value(({ Value t305805 = ({ const Value t305800 = ({ Value t305796; t305796 = ({ const Value t305799 = ({ const Value t305798 = ({ const Value t305797 = get(G.S43_6810, NM(654), SITE(207367)); if (t305797.none()) goto L305795; get(t305797, NM(563), SITE(207368)); }); if (t305798.none()) goto L305795; get(t305798, NM(1146), SITE(207369)); }); if (t305799.none()) goto L305795; get(t305799, NM(698), SITE(207370)); }); L305795: t305796; }); !t305800.none() ? t305800 : Value(1.0); }); (num(t305805) * num(({ const Value t305804 = ({ Value t305802; t305802 = get(({ const Value t305803 = G.place8_6813; if (t305803.none()) goto L305801; get(t305803, NM(611), SITE(207371)); }), NM(183), SITE(207372)); L305801: t305802; }); truthy(t305804) ? t305804 : Value(1.0); }))); }))}; call(G.stopWay_4812, undefined, t305792, uint32_t(4)); })}); set(t305790, NM(159), t305789, SITE(207358)); } t305789; });
(void)({ Value t305808 = get(r4_124348, NM(159), SITE(207376)); ({ const Value t305807 = ({ const Value t305806[] = {get(get(r4_124348, NM(159), SITE(207373)), NM(191), SITE(207374)), get(G.S43_6810, NM(392), SITE(207375)), Value(more8_124350)}; call(G.footOf_4813, undefined, t305806, uint32_t(3)); }); set(t305808, NM(191), t305807, SITE(207377)); t305807; }); });
(void)(b_124346 = ({ const Value t305812 = G.reined_6863; truthy(t305812) ? t305812 : ({ const Value t305809[] = {Value(v_124347), Value(left_124349), Value((({ Value t305811 = ({ const Value t305810 = global(NM(218), SITE(207378)); invoke(t305810, NM(219), SITE(207379), nullptr, uint32_t(0)); }); (num(t305811) - num(get(get(r4_124348, NM(159), SITE(207380)), NM(81), SITE(207381)))); }) / 1000.0)), get(get(r4_124348, NM(159), SITE(207382)), NM(191), SITE(207383)), get(get(r4_124348, NM(159), SITE(207384)), NM(762), SITE(207385))}; call(G.stopsItself_4814, undefined, t305809, uint32_t(5)); }); }));
if (truthy(({ const Value t305816 = ({ const Value t305815 = ({ const Value t305813 = b_124346; !truthy(t305813) ? t305813 : Value(equal(get(t_124345, NM(1930), SITE(207386)), Value(0.0))); }); !truthy(t305815) ? t305815 : Value(({ Value t305814 = get(t_124345, NM(1992), SITE(207387)); less(t305814, Value((num(get(get(get(G.S43_6810, NM(1146), SITE(207388)), NM(1565), SITE(207389)), NM(2629), SITE(207390))) * 0.98)), 0); })); }); !truthy(t305816) ? t305816 : Value(!truthy(get(r4_124348, NM(4038), SITE(207391)))); }))) {
{
(void)({ const bool t305817 = true; set(r4_124348, NM(4038), Value(t305817), SITE(207392)); t305817; });
(void)({ const Value t305818 = G.host4_6791; ({ const Value t305819[] = {TX(3366)}; invoke(t305818, NM(2539), SITE(207393), t305819, uint32_t(1)); }); });
}
}
}
}
if (({ Value t305820 = b_124346; !equal(t305820, G.reined_6863); })) {
{
(void)(G.reined_6863 = b_124346);
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// helped 195278
Value w23804(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124351 = c[0]; 
if ((!truthy(a2_124351) && !truthy(G.aided_6861))) {
return undefined;
}
Value was_124352 = G.aided_6861;
(void)(G.aided_6861 = (truthy(({ Value t305822; t305822 = ({ const Value t305823 = a2_124351; if (t305823.none()) goto L305821; get(t305823, NM(460), SITE(207394)); }); L305821: t305822; })) ? a2_124351 : null));
if (truthy(({ const Value t305824 = G.aided_6861; truthy(t305824) ? t305824 : was_124352; }))) {
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
for (Walk t305825(({ const Value t305829 = ({ Value t305827; t305827 = ({ const Value t305828 = a2_124351; if (t305828.none()) goto L305826; get(t305828, NM(2205), SITE(207395)); }); L305826: t305827; }); truthy(t305829) ? t305829 : Value(array()); })); t305825.next();) { Value k_124353 = t305825.now();
if (equal(k_124353, TX(13492))) { if (!truthy(G.handOn_6909)) { (void)(G.handSelf_6912 = true);
(void)({ const Value t305830[] = {Value(true)}; call(G.takes2_6922, undefined, t305830, uint32_t(1)); });
(void)({ const Value t305831[] = {Value(true)}; call(G.hand6_6913, undefined, t305831, uint32_t(1)); });
 }
 } else { if (((equal(k_124353, TX(3143)) || equal(k_124353, TX(5220))) || equal(k_124353, TX(5042)))) { (void)({ const Value t305832 = G.host4_6791; ({ const Value t305833[] = {TX(5220), made(SHAPE(107), {(equal(k_124353, TX(3143)) ? Value(Jmax(50.0, num(get(get(G.host4_6791, NM(219), SITE(207396)), NM(1992), SITE(207397))))) : ({ const Value t305834 = get(a2_124351, NM(1992), SITE(207398)); truthy(t305834) ? t305834 : Value(0.0); }))})}; invoke(t305832, NM(2539), SITE(207399), t305833, uint32_t(2)); }); });
 } else { (void)({ const Value t305835 = G.host4_6791; ({ const Value t305836[] = {TX(5200), made(SHAPE(107), {Value((equal(k_124353, TX(3003)) ? (-1.0) : (equal(k_124353, TX(286)) ? 1.0 : 0.0)))})}; invoke(t305835, NM(2539), SITE(207400), t305836, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// wipeStep 195741
Value w23866(const Call& c) { Globals& G = *now_; (void)c;     Value t_124430 = c[0]; Value dt_124431 = c[1]; 
Value A3_124432 = (equal(get(G.S43_6810, NM(1230), SITE(207747)), TX(3063)) ? ({ Value t306186; t306186 = ({ const Value t306187 = get(G.tour_7129, NM(2475), SITE(207743)); if (t306187.none()) goto L306185; get(t306187, NM(1294), SITE(207744)); }); L306185: t306186; }) : (equal(get(G.S43_6810, NM(1230), SITE(207746)), TX(52)) ? get(G.venue_7130, NM(504), SITE(207745)) : null)); Value r4_124433 = (truthy(({ const Value t306190 = ({ const bool t306189 = !truthy(A3_124432); t306189 ? Value(t306189) : get(A3_124432, NM(695), SITE(207749)); }); truthy(t306190) ? t306190 : get(A3_124432, NM(491), SITE(207750)); })) ? Value(0.0) : ({ const Value t306188 = get(A3_124432, NM(542), SITE(207748)); truthy(t306188) ? t306188 : Value(0.0); })); Value sn_124434 = ({ const Value t306194 = ({ Value t306192; t306192 = ({ const Value t306193 = A3_124432; if (t306193.none()) goto L306191; get(t306193, NM(1111), SITE(207751)); }); L306191: t306192; }); truthy(t306194) ? t306194 : Value(0.0); });
(void)({ const Value t306195 = G.wipers_6940; ({ const Value t306196[] = {call(G.byHand_6941, undefined, nullptr, uint32_t(0))}; invoke(t306195, NM(459), SITE(207752), t306196, uint32_t(1)); }); });
(void)({ Value t306200 = G.wipers_6940; ({ const double t306199 = Jmax(0.0, Jmin(1.0, ((num(({ const Value t306198 = ({ const Value t306197 = get(t_124430, NM(2710), SITE(207753)); !t306197.none() ? t306197 : get(t_124430, NM(2544), SITE(207754)); }); !t306198.none() ? t306198 : Value(90.0); })) - 30.0) / 45.0))); set(t306200, NM(2540), Value(t306199), SITE(207755)); t306199; }); });
(void)({ const Value t306201 = G.wipers_6940; ({ const Value t306202[] = {dt_124431, made(SHAPE(3289), {Value((num(r4_124433) * (1.0 - num(sn_124434)))), Value((num(r4_124433) * num(sn_124434))), Value(less(get(t_124430, NM(449), SITE(207756)), Value(0.0), 1)), ({ const Value t306204 = get(t_124430, NM(1527), SITE(207757)); !t306204.none() ? t306204 : Value((num(({ const Value t306203 = get(t_124430, NM(1992), SITE(207758)); truthy(t306203) ? t306203 : Value(0.0); })) / 3.6)); })}), Value(function(w23867, "", 2, {}, 2))}; invoke(t306201, NM(655), SITE(207759), t306202, uint32_t(3)); }); });
(void)call(G.wipeKey_6945, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t306208 = ({ const Value t306207 = ({ const Value t306205 = get(G.wipers_6940, NM(1892), SITE(207760)); !truthy(t306205) ? t306205 : Value(less(get(G.wipers_6940, NM(729), SITE(207761)), Value(0.2), 1)); }); !truthy(t306207) ? t306207 : Value(({ Value t306206 = get(G.wipers_6940, NM(1230), SITE(207762)); equal(t306206, Value(G.OFF_357)); })); }); !truthy(t306208) ? t306208 : Value(!truthy(get(G.WIPE_6944, NM(1167), SITE(207763)))); }))) {
(void)({ const Value t306209[] = {TX(1142), TX(19271), TX(1142)}; call(G.nudge_6943, undefined, t306209, uint32_t(3)); });
}
return undefined;
}
// function 196515
Value w24023(const Call& c) { (void)c;     Value o_124626 = c[0]; 
return ({ const Value t307008 = get(o_124626, NM(2105), SITE(208510)); ({ const Value t307009[] = {Value(2.0)}; invoke(t307008, NM(437), SITE(208511), t307009, uint32_t(1)); }); });
}
// function 197054
Value w24127(const Call& c) { (void)c;     Value e_124760 = c[0]; 
if (equal(get(get(e_124760, NM(3895), SITE(209174)), NM(80), SITE(209175)), TX(19764))) {
(void)({ const Value t307840 = TX(2); set(get(e_124760, NM(3895), SITE(209176)), NM(4540), t307840, SITE(209177)); t307840; });
}
return undefined;
}
// key 197223
Value w24152(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307885 = ({ const Value t307884 = get(G.pad2_7200, NM(220), SITE(209241)); !truthy(t307884) ? t307884 : ({ const Value t307882 = G.pad2_7200; ({ const Value t307883[] = {get(get(G.pad2_7200, NM(16), SITE(209242)), NM(685), SITE(209243))}; invoke(t307882, NM(91), SITE(209244), t307883, uint32_t(1)); }); }); }); truthy(t307885) ? t307885 : TX(5330); });
}
// seen 197813
Value w24271(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t308437; t308437 = ({ const Value t308438 = get(G.rum_7199, NM(3876), SITE(209682)); if (t308438.none()) goto L308436; ({ const Value t308439[] = {TX(4932)}; invoke(t308438, NM(2819), SITE(209683), t308439, uint32_t(1)); }); }); L308436: t308437; });
}
 catch (Thrown& t308435) { (void)t308435; 
} }
(void)f6904();
if (equal(G.sheet9_7036, TX(19410))) {
(void)f6871(G.sheet9_7036, Value(true));
}
if (!truthy(get(G.pad2_7200, NM(220), SITE(209684)))) {
(void)({ const Value t308440[] = {null}; call(G.point_7181, undefined, t308440, uint32_t(1)); });
}
return undefined;
}
// function 198801
Value w24340(const Call& c) { (void)c;     Value q2_124991 = c[0]; 
return (truthy(({ Value t308789; t308789 = ({ const Value t308790 = get(q2_124991, NM(1603), SITE(209998)); if (t308790.none()) goto L308788; get(t308790, NM(2642), SITE(209999)); }); L308788: t308789; })) ? get(get(get(q2_124991, NM(1603), SITE(209992)), NM(721), SITE(209993)), NM(3), SITE(209994)) : get(get(get(q2_124991, NM(103), SITE(209995)), NM(721), SITE(209996)), NM(3), SITE(209997)));
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f6, "draw.js:156 quick"},
{(const void*)w32, "leafwork.js:54 function"},
{(const void*)w91, "traffic.js:26 function"},
{(const void*)f119, "traffic.js:347 wallfront"},
{(const void*)f198, "bones.js:61 drawBody"},
{(const void*)w482, "waterface.js:43 function"},
{(const void*)f580, "germanyland.js:84 X"}, {(const void*)w580, "germanyland.js:84 X"},
{(const void*)w657, "road.js:136 fuel"},
{(const void*)w676, "road.js:161 function"},
{(const void*)f695, "road.js:23 order3"},
{(const void*)w833, "townfolk.js:46 function"},
{(const void*)w971, "figure.js:157 function"},
{(const void*)w1013, "figure.js:208 camera"},
{(const void*)w1034, "figure.js:211 sticks"},
{(const void*)f1088, "fauna.js:101 limb2"},
{(const void*)w1401, "stationlocal.js:81 function"},
{(const void*)w1415, "stationlocal.js:93 function"},
{(const void*)g1516, "stationlocal.js:158 function"}, {(const void*)w1516, "stationlocal.js:158 function"},
{(const void*)w1597, "stationwild.js:33 function"},
{(const void*)w1600, "stationwild.js:39 function"},
{(const void*)g1698, "stationrest.js:47 function"}, {(const void*)w1698, "stationrest.js:47 function"},
{(const void*)w1741, "stationrest.js:63 function"},
{(const void*)f1910, "stationway.js:18 solids"},
{(const void*)w2060, "shopwrecks.js:31 function"},
{(const void*)w2258, "light.js:127 function"},
{(const void*)f2313, "roadview.js:384 at19"},
{(const void*)f2343, "roadview.js:421 parcels"},
{(const void*)f2385, "roadview.js:504 pave2"},
{(const void*)f2508, "roadview.js:747 rail4"}, {(const void*)w2508, "roadview.js:747 rail4"},
{(const void*)f2530, "roadview.js:783 street9"},
{(const void*)w2594, "roadview.js:195 function"},
{(const void*)w2619, "roadview.js:218 keep"},
{(const void*)w2628, "roadview.js:220 function"},
{(const void*)f2649, "roadview.js:312 blocked"}, {(const void*)w2649, "roadview.js:312 blocked"},
{(const void*)w2783, "nevadaview.js:67 function"},
{(const void*)f2858, "nevadaland.js:54 mirror6"},
{(const void*)w2903, "nevadaland.js:139 function"},
{(const void*)f3036, "africaview.js:106 water2"},
{(const void*)f3097, "asiaview.js:98 paddies"},
{(const void*)w3104, "asiaview.js:104 function"},
{(const void*)w3215, "asiaplaces.js:115 function"},
{(const void*)f3251, "africaplaces.js:75 hut6"}, {(const void*)w3251, "africaplaces.js:75 hut6"},
{(const void*)w3265, "africaplaces.js:101 function"},
{(const void*)w3283, "asiabazaar.js:47 function"},
{(const void*)w3309, "floridaview.js:216 function"},
{(const void*)w3426, "moontown.js:141 who"},
{(const void*)w3429, "moontown.js:143 function"},
{(const void*)w3509, "mooncity.js:111 look"},
{(const void*)f3642, "moonsky.js:33 put3"},
{(const void*)f3742, "dreamview.js:89 Hs"},
{(const void*)w3814, "japantokyo.js:15 function"},
{(const void*)f3835, "japantokyo.js:76 slimtower"},
{(const void*)f3886, "japantokyo.js:167 parking"},
{(const void*)f3957, "japantowns.js:38 behindTown"},
{(const void*)w3958, "japantowns.js:39 function"},
{(const void*)w3970, "japansights.js:39 function"},
{(const void*)f4017, "japanplaces.js:91 steephouse"},
{(const void*)w4070, "coarse.js:54 function"},
{(const void*)w4242, "gorge.js:56 function"},
{(const void*)f4365, "roofs.js:153 at19"},
{(const void*)f4458, "sites.js:312 joint3"},
{(const void*)w4641, "form3.js:152 function"},
{(const void*)f4671, "form3.js:133 wall6"}, {(const void*)w4671, "form3.js:133 wall6"},
{(const void*)w5169, "solid.js:81 function"},
{(const void*)w5219, "solid.js:134 function"},
{(const void*)f5247, "solid.js:147 tube8"}, {(const void*)w5247, "solid.js:147 tube8"},
{(const void*)w5391, "crash.js:144 function"},
{(const void*)f5412, "garage.js:4 studio"},
{(const void*)f5413, "garage.js:5 wide4"},
{(const void*)f5429, "rival.js:12 D11"},
{(const void*)w5475, "stage.js:14 function"},
{(const void*)w5495, "board.js:60 row6"},
{(const void*)w5498, "board.js:63 function"},
{(const void*)f5583, "builder.js:107 page4"}, {(const void*)w5583, "builder.js:107 page4"},
{(const void*)f5659, "builder.js:71 willing"},
{(const void*)f5717, "careerroad.js:18 of4"},
{(const void*)w5738, "careerroad.js:33 function"},
{(const void*)w5840, "career.js:425 function"},
{(const void*)f5927, "career.js:807 memory"},
{(const void*)w5977, "career.js:929 function"},
{(const void*)w6201, "shopollie.js:94 function"},
{(const void*)w6309, "shophome.js:63 function"},
{(const void*)f6350, "shopshed.js:11 X"},
{(const void*)f6359, "shopshed.js:29 blanket"},
{(const void*)f6394, "shopshed.js:151 ribbonAt"},
{(const void*)w6473, "shopshed.js:254 function"},
{(const void*)f6489, "shopshed.js:267 caught"}, {(const void*)w6489, "shopshed.js:267 caught"},
{(const void*)w6529, "shopshed.js:301 function"},
{(const void*)w6557, "shopacts.js:18 function"},
{(const void*)w6744, "shopbig.js:39 at"},
{(const void*)w6813, "careerfield.js:15 function"},
{(const void*)f6820, "main.js:38 moveTo"},
{(const void*)f6842, "main.js:115 setRival"}, {(const void*)w6842, "main.js:115 setRival"},
{(const void*)f6861, "main.js:337 screenful"}, {(const void*)w6861, "main.js:337 screenful"},
{(const void*)f6862, "main.js:343 tailed"},
{(const void*)w6962, "units.js:23 s"},
{(const void*)w6981, "draw.js:43 function"},
{(const void*)w7122, "draw.js:307 function"},
{(const void*)w7155, "draw.js:378 constructor"},
{(const void*)w7192, "dials2.js:60 back"},
{(const void*)w7243, "dials2.js:206 live"},
{(const void*)w7281, "dials2.js:308 max"},
{(const void*)w7470, "dials.js:196 back"},
{(const void*)f7478, "dials.js:217 k"},
{(const void*)w7563, "dials.js:407 X"},
{(const void*)w7694, "clocks.js:38 icon"},
{(const void*)w7704, "clocks.js:63 on"},
{(const void*)f7715, "clocks.js:115 a2"},
{(const void*)w7716, "clocks.js:121 on"},
{(const void*)w7771, "clocks.js:257 function"},
{(const void*)w7796, "clocks.js:310 function"},
{(const void*)f7815, "report.js:16 keep4"},
{(const void*)w7851, "beat.js:6 at"},
{(const void*)w7877, "noise.js:2 mix3"},
{(const void*)w7896, "roadshape.js:17 base"},
{(const void*)w7915, "motion.js:27 place"},
{(const void*)w7964, "paint.js:76 cloudy"},
{(const void*)w8077, "threewheel.js:68 function"},
{(const void*)w8140, "traffic.js:137 nose"},
{(const void*)w8229, "traffic.js:293 face"},
{(const void*)w8235, "traffic.js:308 back"},
{(const void*)w8304, "traffic.js:443 ustape"},
{(const void*)w8328, "traffic.js:482 drawbar"},
{(const void*)w8442, "traffic.js:663 face"},
{(const void*)w8471, "eight.js:17 box3"},
{(const void*)w8500, "eight.js:353 dash"},
{(const void*)w8541, "carlines.js:69 at"},
{(const void*)w9092, "cars2.js:260 draw"},
{(const void*)w9359, "blades.js:22 lay"},
{(const void*)w9368, "blades.js:38 to"},
{(const void*)w9438, "form.js:45 save"},
{(const void*)w9452, "water.js:57 level"},
{(const void*)w9487, "germanyview.js:45 barge"},
{(const void*)w9538, "germanchurches.js:17 function"},
{(const void*)w9726, "germanystation.js:63 function"},
{(const void*)w9750, "trains.js:6 n"},
{(const void*)w9766, "alpsview.js:33 hut"},
{(const void*)w10015, "germanyland.js:67 sure"},
{(const void*)w10182, "road.js:258 countsDown"},
{(const void*)f10228, "roadside.js:55 x"},
{(const void*)w10236, "roadside.js:66 cap5"},
{(const void*)w10394, "roadfine.js:42 steers"},
{(const void*)w10428, "roadcars.js:67 function"},
{(const void*)w10484, "roadfast.js:7 cop"},
{(const void*)w10631, "roadroom.js:11 slide"},
{(const void*)w10653, "roadroom.js:54 edge"},
{(const void*)w10719, "roadhand.js:134 home"},
{(const void*)w10827, "traffic.js:126 ask"},
{(const void*)w10849, "traffic.js:189 function"},
{(const void*)w10851, "traffic.js:239 free"},
{(const void*)w10887, "roadage.js:53 function"},
{(const void*)w10906, "roadage.js:78 function"},
{(const void*)w10944, "roadage.js:124 function"},
{(const void*)w10969, "roadage.js:162 function"},
{(const void*)w10979, "roadage.js:173 hole"},
{(const void*)w10981, "roadage.js:174 function"},
{(const void*)w11053, "figure.js:74 up"},
{(const void*)w11079, "figure.js:100 bow"},
{(const void*)w11098, "figure.js:119 skate"},
{(const void*)w11176, "roadbeasts.js:63 own4"},
{(const void*)g11213, "stationroom.js:45 begin"}, {(const void*)w11213, "stationroom.js:45 begin"},
{(const void*)w11327, "roadstop.js:183 put"},
{(const void*)w11334, "roadstop.js:189 function"},
{(const void*)w11383, "stationwild.js:5 group3"},
{(const void*)w11396, "stationrest.js:32 function"},
{(const void*)w11470, "stationplays.js:112 function"},
{(const void*)w11482, "stationplays.js:118 when"},
{(const void*)w11559, "stationlife.js:102 function"},
{(const void*)w11644, "stationlife.js:201 block"},
{(const void*)w11705, "stationlife.js:262 stool"},
{(const void*)w11725, "stationlife.js:263 sign"},
{(const void*)w11757, "roadsky.js:41 function"},
{(const void*)w11854, "shopthings.js:1 hoistHook"},
{(const void*)w11857, "shopthings.js:1 jack"},
{(const void*)w11877, "shopthings.js:1 torquecase"},
{(const void*)w11887, "cloudpaint.js:11 function"},
{(const void*)w11902, "cloudpaint.js:84 calm"},
{(const void*)w11904, "cloudpaint.js:103 cu"},
{(const void*)w12138, "weatherview.js:5 frac2"},
{(const void*)w12142, "weatherview.js:30 W"},
{(const void*)w12240, "shopthings.js:60 creeper"},
{(const void*)w12259, "shopthings.js:103 pegboard"},
{(const void*)w12287, "shopthings.js:127 function"},
{(const void*)w12339, "shopwrecks.js:83 key"},
{(const void*)w12343, "shopwrecks.js:86 function"},
{(const void*)w12374, "cropforms.js:6 climber"},
{(const void*)w12455, "light.js:33 function"},
{(const void*)w12482, "stills.js:12 kept8"},
{(const void*)w12497, "roadview.js:60 gorgeAt"},
{(const void*)w12594, "alpssights.js:44 woodbridge"},
{(const void*)w12627, "alpssights.js:100 cliffabbey"},
{(const void*)w12657, "alpsvillage.js:24 function"},
{(const void*)w12659, "alpsvillage.js:26 function"},
{(const void*)w12666, "alpsvillage.js:49 foot3"},
{(const void*)w12767, "alpsregions.js:44 function"},
{(const void*)w12784, "alpslittles.js:25 washing"},
{(const void*)w12829, "alps.js:15 firs"},
{(const void*)w12903, "nevadaview.js:46 pinyon"},
{(const void*)w12953, "nevadaview.js:241 function"},
{(const void*)w12967, "nevadaview.js:263 lyingDog"},
{(const void*)w12981, "nevadaview.js:278 vultures"},
{(const void*)w12983, "nevadaview.js:279 cowboy"},
{(const void*)w12995, "nevadaview.js:290 verse"},
{(const void*)f13015, "nevadaview.js:346 mat5"},
{(const void*)w13057, "nevadaland.js:30 utahjuniper"},
{(const void*)w13092, "nevadaland.js:147 function"},
{(const void*)w13134, "nevadacanyon.js:29 function"},
{(const void*)w13303, "nevadalittles.js:9 function"},
{(const void*)w13395, "nevadalittles.js:123 sheepdrive"},
{(const void*)w13401, "nevadalittles.js:128 snowboarders"},
{(const void*)w13730, "africaview.js:14 ripple"},
{(const void*)w13823, "stalls.js:9 function"},
{(const void*)w13862, "africamarket.js:13 function"},
{(const void*)w13908, "africamarket.js:56 behind4"},
{(const void*)w13953, "asiaview.js:45 bamboo"},
{(const void*)w14002, "asiaview.js:215 hat2"},
{(const void*)w14044, "asiaview.js:314 function"},
{(const void*)w14105, "asiaview.js:412 liondance"},
{(const void*)w14175, "asiaplaces.js:185 function"},
{(const void*)w14193, "asiaplaces.js:201 tinlake"},
{(const void*)w14218, "asiaplaces.js:235 function"},
{(const void*)w14242, "africaplaces.js:11 coco"},
{(const void*)w14263, "africaplaces.js:120 function"},
{(const void*)w14281, "africaplaces.js:142 steamworks"},
{(const void*)f14297, "africaplaces.js:158 teeth"},
{(const void*)w14411, "africa.js:125 species"},
{(const void*)w14460, "asiabazaar.js:32 function"},
{(const void*)w14485, "asiabazaar.js:63 P03"},
{(const void*)w14497, "asiabazaar.js:80 regions7"},
{(const void*)w14504, "asia.js:5 early"},
{(const void*)w14548, "asia.js:150 function"},
{(const void*)f14615, "floridaview.js:157 rocket2"},
{(const void*)w14756, "floridaplaces.js:13 folkAt"},
{(const void*)w14865, "floridaplaces.js:229 assembly"},
{(const void*)w14919, "floridaplaces.js:284 function"},
{(const void*)w14999, "florida.js:71 function"},
{(const void*)w15090, "moonstamp.js:50 roofing"},
{(const void*)w15156, "moontown.js:53 line"},
{(const void*)w15163, "moontown.js:60 pong"},
{(const void*)w15181, "moontown.js:80 hives"},
{(const void*)w15205, "moontown.js:110 boatup"},
{(const void*)w15220, "mooncity.js:5 hx5"},
{(const void*)w15382, "moonstation.js:6 kindOf7"},
{(const void*)w15438, "dreamview.js:105 r"},
{(const void*)w15471, "dreamview.js:146 function"},
{(const void*)w15601, "japantokyo.js:18 whole"},
{(const void*)w15622, "japantokyo.js:137 office"},
{(const void*)w15647, "japantokyo.js:224 function"},
{(const void*)w15652, "japantowns.js:7 lattice2"},
{(const void*)w15747, "japanplaces.js:81 redbridge"},
{(const void*)w15792, "japanlittles.js:40 rail"},
{(const void*)w15911, "japancars.js:38 function"},
{(const void*)w15920, "japanview.js:9 canopy2"},
{(const void*)w15958, "japan.js:43 snow"},
{(const void*)w16085, "bridges.js:36 function"},
{(const void*)w16124, "shuto.js:4 sh"},
{(const void*)w16209, "rails.js:23 at"},
{(const void*)w16260, "sites.js:16 lettersWide"},
{(const void*)w16268, "sites.js:25 slope"},
{(const void*)f16317, "sites.js:92 P15"},
{(const void*)w16430, "mend.js:8 seamOn"},
{(const void*)w16462, "backs.js:10 europe"},
{(const void*)f16488, "close.js:23 free4"},
{(const void*)w16499, "close.js:45 function"},
{(const void*)w16511, "moon.js:25 function"},
{(const void*)w16593, "moon.js:110 lock"},
{(const void*)f16768, "moon.js:238 P15"},
{(const void*)w16804, "form3.js:104 lamplit"},
{(const void*)w16913, "skyline.js:6 nevada"},
{(const void*)w17057, "scene.js:207 function"},
{(const void*)w17092, "scene.js:232 function"},
{(const void*)w17237, "scene.js:390 function"},
{(const void*)w17254, "scene.js:427 W9"},
{(const void*)w17353, "pen.js:45 function"},
{(const void*)w17399, "out.js:22 function"},
{(const void*)w17451, "maker.js:15 function"},
{(const void*)w17457, "maker.js:25 car3"},
{(const void*)w17463, "maker.js:38 car"},
{(const void*)w17472, "mirror.js:11 get"},
{(const void*)w17621, "sunmap.js:25 function"},
{(const void*)w17661, "others.js:56 function"},
{(const void*)w18063, "scene.js:468 broken"},
{(const void*)f18111, "scene.js:644 P15"},
{(const void*)w18234, "strip.js:40 paint"},
{(const void*)w18264, "carbook.js:16 long"},
{(const void*)w18303, "profile.js:19 copy"},
{(const void*)w18423, "manual.js:6 ease13"},
{(const void*)w18424, "manual.js:10 tyre3"},
{(const void*)w18454, "pace.js:21 acrossOf"},
{(const void*)w18523, "eveningroad.js:42 card"},
{(const void*)w18532, "evening.js:23 who"},
{(const void*)w18636, "crowd.js:244 function"},
{(const void*)w18649, "crowd.js:260 function"},
{(const void*)w18770, "surroundlife.js:103 function"},
{(const void*)w18771, "surroundlife.js:104 function"},
{(const void*)w18773, "surroundlife.js:107 function"},
{(const void*)w18797, "surroundlife.js:132 function"},
{(const void*)w18803, "surroundlife.js:138 function"},
{(const void*)w18862, "surroundlife.js:199 function"},
{(const void*)w18869, "surroundlife.js:202 function"},
{(const void*)w18982, "surround.js:116 function"},
{(const void*)w19016, "surround.js:152 function"},
{(const void*)w19155, "station.js:85 any"},
{(const void*)w19165, "station.js:104 guests"},
{(const void*)w19278, "announcer.js:31 second"},
{(const void*)w19370, "announcer.js:117 function"},
{(const void*)w19443, "stage.js:159 desk"},
{(const void*)w19472, "venue.js:49 inner"},
{(const void*)w19508, "venue.js:107 function"},
{(const void*)w19571, "venue.js:178 glow"},
{(const void*)w19664, "roadaid.js:102 far"},
{(const void*)w19745, "jolt.js:12 constructor"},
{(const void*)w19829, "tour.js:147 note2"},
{(const void*)w19848, "tour.js:218 line"},
{(const void*)g19979, "hello.js:48 attempt"}, {(const void*)w19979, "hello.js:48 attempt"},
{(const void*)w20058, "rumble.js:35 function"},
{(const void*)w20088, "fed.js:24 step"},
{(const void*)w20163, "story.js:55 act"},
{(const void*)w20187, "story.js:100 tease"},
{(const void*)w20301, "story.js:301 lines"},
{(const void*)w20353, "story.js:385 act"},
{(const void*)w20359, "story.js:401 ask"},
{(const void*)w20446, "career.js:14 function"},
{(const void*)w20480, "career.js:121 jobOf"},
{(const void*)w20507, "career.js:214 sprayPrice"},
{(const void*)w20610, "career.js:460 few"},
{(const void*)w20698, "career.js:505 ok"},
{(const void*)w20849, "career.js:824 nth"},
{(const void*)w20969, "career.js:1028 function"},
{(const void*)w21187, "shopcar.js:33 function"},
{(const void*)w21356, "shopollie.js:108 function"},
{(const void*)w21363, "shopollie.js:110 function"},
{(const void*)w21425, "shopollie.js:184 function"},
{(const void*)w21465, "shophome.js:1 key"},
{(const void*)w21468, "shophome.js:1 state"},
{(const void*)w21548, "shophome.js:29 function"},
{(const void*)w21657, "shophome.js:146 function"},
{(const void*)w21700, "shopshed.js:57 function"},
{(const void*)w21728, "shopshed.js:94 loader"},
{(const void*)w21843, "shoplife.js:20 function"},
{(const void*)w21867, "shoplife.js:26 at"},
{(const void*)w21877, "shoplife.js:29 function"},
{(const void*)w21922, "shoplife.js:43 function"},
{(const void*)f22135, "shop.js:111 at19"}, {(const void*)w22135, "shop.js:111 at19"},
{(const void*)w22174, "shopview.js:34 function"},
{(const void*)w22206, "shopdeal.js:41 back"},
{(const void*)w22212, "shopdeal.js:47 function"},
{(const void*)w22241, "shopdeal.js:105 haggle"},
{(const void*)w22310, "firstplaces.js:7 rng7"},
{(const void*)w22328, "firstplaces.js:29 box"},
{(const void*)w22422, "firstevening.js:40 function"},
{(const void*)f22467, "firstevening.js:140 wob"},
{(const void*)w22541, "tin.js:43 busy"},
{(const void*)w22794, "weekcard.js:160 function"},
{(const void*)w22886, "storyart.js:32 pennant"},
{(const void*)w22970, "storyart.js:96 live"},
{(const void*)w23011, "storyart.js:120 function"},
{(const void*)w23027, "storyart.js:125 railheld"},
{(const void*)w23119, "storyart.js:178 function"},
{(const void*)w23131, "storyart.js:182 live"},
{(const void*)w23239, "storyart.js:219 live"},
{(const void*)w23243, "storyart.js:220 function"},
{(const void*)w23257, "storyart.js:228 function"},
{(const void*)w23263, "storyart.js:229 live"},
{(const void*)w23284, "storyart.js:248 say"},
{(const void*)w23313, "storyview.js:43 function"},
{(const void*)w23334, "roadpages.js:19 function"},
{(const void*)w23335, "roadpages.js:19 function"},
{(const void*)w23350, "roadpages.js:31 function"},
{(const void*)w23356, "roadpages.js:35 function"},
{(const void*)w23618, "careerview.js:187 function"},
{(const void*)w23625, "careerview.js:194 function"},
{(const void*)w23749, "main.js:40 function"},
{(const void*)w23803, "main.js:212 rein"},
{(const void*)w23804, "main.js:213 helped"},
{(const void*)w23866, "main.js:286 wipeStep"},
{(const void*)w24023, "main.js:427 function"},
{(const void*)w24127, "main.js:515 function"},
{(const void*)w24152, "main.js:539 key"},
{(const void*)w24271, "main.js:633 seen"},
{(const void*)w24340, "main.js:810 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
