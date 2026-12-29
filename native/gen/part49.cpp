#include "game.hpp"
// function 7295
Value w24(const Call& c) { (void)c;     Value p_6329 = c[0]; Value q2_6330 = c[1]; 
return Value(({ const double t242 = ({ Value t240 = get(p_6329, NM(76), SITE(175)); (num(t240) - num(get(q2_6330, NM(76), SITE(176)))); }); truthy(t242) ? t242 : ({ Value t241 = get(p_6329, NM(78), SITE(177)); (num(t241) - num(get(q2_6330, NM(78), SITE(178)))); }); }));
}
// r 9380
Value f154(double n4_7491, Value o_7470) { Globals& G = *now_; 
return ({ const Value t2041[] = {get(o_7470, NM(72), SITE(1360)), Value(n4_7491)}; call(G.hash_29, undefined, t2041, uint32_t(2)); });
}
// churchAt 10220
Value f174(Value world_7640, Value type_7641, Value rows2_7642, Value every_7643, Value z_7644, Value g_7645, Value G14_7646) { Globals& G = *now_; 
double X_7647 = (num(add(g_7645, Value(0.5))) * num(G14_7646)); Value c2_7648 = ({ const Value t2322 = world_7640; ({ const Value t2323[] = {Value(X_7647)}; invoke(t2322, NM(64), SITE(1518), t2323, uint32_t(1)); }); });
if (!equal(get(c2_7648, NM(67), SITE(1519)), type_7641)) {
return null;
}
Value id_7649 = glue({get(world_7640, NM(72), SITE(1520)), TX(102), Value(double(i32(num(get(c2_7648, NM(324), SITE(1521)))) | i32(0.0))), TX(102), type_7641});
Value l_7650 = ({ const Value t2324 = G.made_369; ({ const Value t2325[] = {id_7649}; invoke(t2324, NM(147), SITE(1522), t2325, uint32_t(1)); }); });
if (!truthy(l_7650)) {
{
Value dom_7651 = ({ const Value t2326 = type_7641; ({ const Value t2327[] = {TX(103)}; invoke(t2326, NM(325), SITE(1523), t2327, uint32_t(1)); }); }); Value all6_7652 = ({ const Value t2328 = G.NAMES2_367; ({ const Value t2329[] = {Value(function(w175, "", 1, {type_7641}, 2))}; invoke(t2328, NM(4), SITE(1524), t2329, uint32_t(1)); }); }); double L2_7653 = ({ Value t2330 = get(c2_7648, NM(82), SITE(1525)); (num(t2330) - num(get(c2_7648, NM(324), SITE(1526)))); }); Value n3_7654 = ({ const Value t2331[] = {Value(Jround((L2_7653 / num(every_7643)))), Value(1.0), (truthy(dom_7651) ? Value(5.0) : lengthOf(all6_7652, SITE(1527)))}; call(G.clamp_25, undefined, t2331, uint32_t(3)); }); Value R3_7657 = f177(({ Arr* t2332 = array(1); spread(t2332, G.RHINE_368); Value{t2332}; }), world_7640, dom_7651, c2_7648); Value o_7658 = f177(({ const Value t2333 = all6_7652; ({ const Value t2334[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2333, NM(4), SITE(1528), t2334, uint32_t(1)); }); }), world_7640, dom_7651, c2_7648); Value order3_7659 = (!truthy(dom_7651) ? f177(all6_7652, world_7640, dom_7651, c2_7648) : (equal(type_7641, TX(104)) ? listed({element(R3_7657, 0.0), element(o_7658, 0.0), element(R3_7657, 1.0), element(o_7658, 1.0), element(o_7658, 2.0)}) : listed({element(R3_7657, 2.0), element(o_7658, 3.0), element(o_7658, 4.0), element(o_7658, 5.0), element(o_7658, 6.0)})));
(void)(l_7650 = Value(array()));
{ double k_7667 = 0.0;
for (; less(Value(k_7667), n3_7654, 0); (k_7667 = (k_7667 + 1.0))) {
(void)({ const Value t2336 = l_7650; ({ const Value t2337[] = {made(SHAPE(24), {({ Value t2340 = get(c2_7648, NM(324), SITE(1529)); add(t2340, Value(((({ double t2339 = (k_7667 + 0.5); (t2339 + (0.56 * (num(({ double t2338 = (2.0 + (equal(type_7641, TX(105)) ? 4.0 : 0.0)); f176(t2338, Value(k_7667), world_7640, dom_7651, c2_7648); })) - 0.5))); }) * L2_7653) / num(n3_7654)))); }), element(rows2_7642, double(i32(({ Value t2341 = f176(3.0, Value(k_7667), world_7640, dom_7651, c2_7648); (num(t2341) * num(lengthOf(rows2_7642, SITE(1530)))); })) | i32(0.0))), element(order3_7659, k_7667)})}; invoke(t2336, NM(5), SITE(1531), t2337, uint32_t(1)); }); });
} }
if (less(get(G.made_369, NM(148), SITE(1532)), Value(40.0), 1)) {
(void)({ const Value t2342 = G.made_369; invoke(t2342, NM(149), SITE(1533), nullptr, uint32_t(0)); });
}
(void)({ const Value t2343 = G.made_369; ({ const Value t2344[] = {id_7649, l_7650}; invoke(t2343, NM(150), SITE(1534), t2344, uint32_t(2)); }); });
}
}
return ({ const Value t2350 = ({ Value t2346; t2346 = ({ const Value t2349 = ({ const Value t2347 = l_7650; ({ const Value t2348[] = {Value(function(w180, "", 1, {z_7644, G14_7646, g_7645}, 2))}; invoke(t2347, NM(326), SITE(1535), t2348, uint32_t(1)); }); }); if (t2349.none()) goto L2345; get(t2349, NM(9), SITE(1536)); }); L2345: t2346; }); truthy(t2350) ? t2350 : null; });
}
// function 16667
Value w261(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8322 = c.fn->held_()[0]; const Value floor9_8334 = c.fn->held_()[1]; Box* trend_8333 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_8319 = c.fn->held_()[3]; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_8317 = c.fn->held_()[5];  Value x2_8403 = c[0]; Value i_8404 = c[1]; 
double w_8405 = ({ double t4243 = ({ Value t4242 = ({ const Value t4240[] = {x2_8403, Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4240, uint32_t(3)); }); (num(t4242) * num(({ const Value t4241[] = {Value((num(L2_8322) - num(x2_8403))), Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4241, uint32_t(3)); }))); }); (t4243 * num(f259(x2_8403, seed2_8250, id_8317))); });
return Value(Jmax(num(floor9_8334), num(({ Value t4250 = ({ const Value t4244[] = {x2_8403}; call(trend_8333->v, undefined, t4244, uint32_t(1)); }); add(t4250, Value((w_8405 * ({ double t4249 = ({ Value t4246 = get(R3_8319, NM(449), SITE(2724)); (num(t4246) * num(({ const Value t4245[] = {seed2_8250->v, add(Value(300.0), id_8317), Value(((num(x2_8403) / num(get(R3_8319, NM(24), SITE(2725)))) * 2.0))}; call(G.noise_30, undefined, t4245, uint32_t(3)); }))); }); (t4249 + ({ Value t4248 = get(R3_8319, NM(450), SITE(2726)); (num(t4248) * ((num(({ const Value t4247[] = {seed2_8250->v, Value(52.0), id_8317, i_8404}; call(G.hash_29, undefined, t4247, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 16883
Value w291(const Call& c) { (void)c;   Box* x2_8540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8552 = c[0]; 
return ({ const Value t4397 = ({ const Value t4394 = get(q2_8552, NM(425), SITE(2801)); !truthy(t4394) ? t4394 : Value(({ Value t4393 = x2_8540->v; less(t4393, Value((num(get(q2_8552, NM(0), SITE(2802))) - 90.0)), 1); })); }); !truthy(t4397) ? t4397 : Value(({ Value t4396 = x2_8540->v; less(t4396, add(({ Value t4395 = get(q2_8552, NM(0), SITE(2803)); add(t4395, get(q2_8552, NM(11), SITE(2804))); }), Value(90.0)), 0); })); });
}
// function 16570
Value w313(const Call& c) { (void)c;     Value __8637 = c[0]; Value i_8638 = c[1]; 
return i_8638;
}
// next3 16598
Value f323(Value c2_8667, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return (({ Value t4518 = add(get(c2_8667, NM(78), SITE(2912)), Value(1.0)); less(t4518, lengthOf(f316(get(c2_8667, NM(327), SITE(2913)), journeys9_8260, JOURNEYS_8254, seed2_8250), SITE(2914)), 0); }) ? ({ Value t4517 = f316(get(c2_8667, NM(327), SITE(2909)), journeys9_8260, JOURNEYS_8254, seed2_8250); element(t4517, add(get(c2_8667, NM(78), SITE(2910)), Value(1.0))); }) : element(f316(add(get(c2_8667, NM(327), SITE(2911)), Value(1.0)), journeys9_8260, JOURNEYS_8254, seed2_8250), 0.0));
}
// drawn 16621
Value f344(Value j_8709, Value key7_8710, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { Globals& G = *now_; 
if (truthy(({ const Value t4587 = ({ const Value t4584 = G.ONE_247; ({ const Value t4585[] = {key7_8710}; invoke(t4584, NM(10), SITE(2961), t4585, uint32_t(1)); }); }); !truthy(t4587) ? t4587 : Value(Jmod((Jmod(num(add(j_8709, Value(std::floor((num(({ const Value t4586[] = {seed2_8250->v, Value(61.0), f338(key7_8710)}; call(G.hash_29, undefined, t4586, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_8711 = f341(j_8709, key7_8710, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250);
return (truthy(lengthOf(l_8711, SITE(2963))) ? element(l_8711, std::floor(({ Value t4589 = ({ const Value t4588[] = {seed2_8250->v, Value(62.0), j_8709, f338(key7_8710)}; call(G.hash_29, undefined, t4588, uint32_t(4)); }); (num(t4589) * num(lengthOf(l_8711, SITE(2962)))); }))) : null);
}
// bubble 22086
Value w491(const Call& c) { Globals& G = *now_; (void)c;     Value K_9708 = c[0]; const Value t6733 = listOf(c[1]); Value X_9709 = element(t6733, 0.0); Value Y_9710 = element(t6733, 1.0); Value R3_9711 = c[2]; Value col_9712 = c[3]; Value n3_9713 = c[4]; Value dark4_9714 = c[5]; 
const Value t6734 = K_9708; needObject(t6734); Value c2_9715 = get(t6734, NM(99), SITE(4617)); Value w_9716 = get(t6734, NM(32), SITE(4618)); bool big3_9717 = less(w_9716, Value(0.11), 0);
(void)({ const Value t6735 = c2_9715; invoke(t6735, NM(132), SITE(4619), nullptr, uint32_t(0)); });
(void)({ const Value t6736 = c2_9715; ({ const Value t6737[] = {Value((num(X_9709) - (num(R3_9711) * 0.62))), Value((num(Y_9710) - (num(R3_9711) * 0.86)))}; invoke(t6736, NM(139), SITE(4620), t6737, uint32_t(2)); }); });
(void)({ const Value t6738 = c2_9715; ({ const Value t6739[] = {add(X_9709, Value((num(R3_9711) * 0.56))), Value((num(Y_9710) - (num(R3_9711) * 0.9)))}; invoke(t6738, NM(138), SITE(4621), t6739, uint32_t(2)); }); });
(void)({ const Value t6740 = col_9712; set(c2_9715, NM(131), t6740, SITE(4622)); t6740; });
(void)({ const Value t6742 = ({ const Value t6741[] = {Value(0.05), Value((1.1 * num(w_9716)))}; call(G.max2_671, undefined, t6741, uint32_t(2)); }); set(c2_9715, NM(135), t6742, SITE(4623)); t6742; });
(void)({ const Value t6743 = c2_9715; invoke(t6743, NM(136), SITE(4624), nullptr, uint32_t(0)); });
(void)({ const Value t6744 = c2_9715; invoke(t6744, NM(132), SITE(4625), nullptr, uint32_t(0)); });
(void)({ const Value t6745 = c2_9715; ({ const Value t6746[] = {X_9709, Y_9710, R3_9711, Value(0.0), Value(G.TAU14_667)}; invoke(t6745, NM(146), SITE(4626), t6746, uint32_t(5)); }); });
(void)({ const Value t6749 = (truthy(dark4_9714) ? TX(309) : glue({TX(73), Value(double(i32((178.0 + (77.0 * num(n3_9713)))) | i32(0.0))), TX(25), Value(double(i32((214.0 + (14.0 * num(n3_9713)))) | i32(0.0))), TX(25), Value(double(i32((232.0 - (42.0 * num(n3_9713)))) | i32(0.0))), TX(25), ({ const Value t6747 = Value((0.15 + (0.16 * num(n3_9713)))); ({ const Value t6748[] = {Value(3.0)}; invoke(t6747, NM(145), SITE(4627), t6748, uint32_t(1)); }); }), TX(74)})); set(c2_9715, NM(49), t6749, SITE(4628)); t6749; });
(void)({ const Value t6750 = c2_9715; invoke(t6750, NM(134), SITE(4629), nullptr, uint32_t(0)); });
(void)({ const Value t6751 = TX(310); set(c2_9715, NM(131), t6751, SITE(4630)); t6751; });
(void)({ const Value t6753 = ({ const Value t6752[] = {Value(0.011), Value((0.8 * num(w_9716)))}; call(G.max2_671, undefined, t6752, uint32_t(2)); }); set(c2_9715, NM(135), t6753, SITE(4631)); t6753; });
(void)({ const Value t6754 = c2_9715; invoke(t6754, NM(136), SITE(4632), nullptr, uint32_t(0)); });
if (big3_9717) {
{
(void)({ const Value t6755 = c2_9715; invoke(t6755, NM(132), SITE(4633), nullptr, uint32_t(0)); });
(void)({ const Value t6756 = c2_9715; ({ const Value t6757[] = {X_9709, Y_9710, Value((num(R3_9711) * 0.8)), Value(1.75), Value(2.65)}; invoke(t6756, NM(146), SITE(4634), t6757, uint32_t(5)); }); });
(void)({ const Value t6758 = TX(311); set(c2_9715, NM(131), t6758, SITE(4635)); t6758; });
(void)({ const Value t6760 = ({ const Value t6759[] = {Value(0.018), Value((0.9 * num(w_9716)))}; call(G.max2_671, undefined, t6759, uint32_t(2)); }); set(c2_9715, NM(135), t6760, SITE(4636)); t6760; });
(void)({ const Value t6761 = c2_9715; invoke(t6761, NM(136), SITE(4637), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tray 22503
Value w557(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7214 = (num(x_9750) - 0.1); Value t7215 = add(y_9751, Value(0.03)); f494(Value(t7214), t7215, 0.4, 0.03, ({ const Value t7213[] = {TX(69)}; call(tint4_9742, undefined, t7213, uint32_t(1)); }), undefined, area5_9745); });
for (Walk t7216(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t7216.next();) { Value a2_9792 = t7216.now();
(void)({ Value t7218 = add(x_9750, a2_9792); Value t7219 = add(y_9751, Value(0.06)); f494(t7218, t7219, 0.06, 0.1, ({ const Value t7217[] = {TX(386)}; call(tint4_9742, undefined, t7217, uint32_t(1)); }), Value(false), area5_9745); });
}
return undefined;
}
// limb2 22795
Value f588(Value c2_9807, Value p_9808, Value w_9809) { Globals& G = *now_; 
Value n3_9810 = lengthOf(p_9808, SITE(4860)); Value L2_9811 = Value(array()); Value R3_9812 = Value(array());
{ double i_9815 = 0.0;
for (; less(Value(i_9815), n3_9810, 0); (i_9815 = (i_9815 + 1.0))) {
{
Value a2_9816 = element(p_9808, ({ const Value t7388[] = {Value(0.0), Value((i_9815 - 1.0))}; call(G.max3_691, undefined, t7388, uint32_t(2)); })); Value b_9817 = element(p_9808, ({ const Value t7389[] = {Value((num(n3_9810) - 1.0)), Value((i_9815 + 1.0))}; call(G.min3_690, undefined, t7389, uint32_t(2)); })); Value d_9818 = ({ const Value t7393 = ({ const Value t7390[] = {Value(({ Value t7391 = element(b_9817, 0.0); (num(t7391) - num(element(a2_9816, 0.0))); })), Value(({ Value t7392 = element(b_9817, 1.0); (num(t7392) - num(element(a2_9816, 1.0))); }))}; call(G.hypot3_695, undefined, t7390, uint32_t(2)); }); truthy(t7393) ? t7393 : Value(0.000001); }); double u_9819 = ({ double t7395 = ((-({ Value t7394 = element(b_9817, 1.0); (num(t7394) - num(element(a2_9816, 1.0))); })) / num(d_9818)); (t7395 * num(element(w_9809, i_9815))); }); double v_9820 = ({ double t7397 = (({ Value t7396 = element(b_9817, 0.0); (num(t7396) - num(element(a2_9816, 0.0))); }) / num(d_9818)); (t7397 * num(element(w_9809, i_9815))); });
(void)({ const Value t7398 = L2_9811; ({ const Value t7399[] = {listed({add(element(element(p_9808, i_9815), 0.0), Value(u_9819)), add(element(element(p_9808, i_9815), 1.0), Value(v_9820))})}; invoke(t7398, NM(5), SITE(4861), t7399, uint32_t(1)); }); });
(void)({ const Value t7400 = R3_9812; ({ const Value t7401[] = {listed({Value((num(element(element(p_9808, i_9815), 0.0)) - u_9819)), Value((num(element(element(p_9808, i_9815), 1.0)) - v_9820))})}; invoke(t7400, NM(5), SITE(4862), t7401, uint32_t(1)); }); });
}
} }
Value q2_9813 = ({ Arr* t7402 = array(2); spread(t7402, L2_9811); spread(t7402, ({ const Value t7403 = R3_9812; invoke(t7403, NM(177), SITE(4863), nullptr, uint32_t(0)); })); Value{t7402}; }); Value k_9814 = lengthOf(q2_9813, SITE(4864));
(void)({ const Value t7404 = c2_9807; ({ const Value t7405[] = {Value((num(({ Value t7406 = element(element(q2_9813, 0.0), 0.0); add(t7406, element(element(q2_9813, (num(k_9814) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7407 = element(element(q2_9813, 0.0), 1.0); add(t7407, element(element(q2_9813, (num(k_9814) - 1.0)), 1.0)); })) / 2.0))}; invoke(t7404, NM(139), SITE(4865), t7405, uint32_t(2)); }); });
{ double i_9821 = 0.0;
for (; less(Value(i_9821), k_9814, 0); (i_9821 = (i_9821 + 1.0))) {
{
Value a2_9822 = element(q2_9813, i_9821); Value b_9823 = element(q2_9813, Jmod((i_9821 + 1.0), num(k_9814)));
(void)({ const Value t7409 = c2_9807; ({ const Value t7410[] = {element(a2_9822, 0.0), element(a2_9822, 1.0), Value((num(({ Value t7411 = element(a2_9822, 0.0); add(t7411, element(b_9823, 0.0)); })) / 2.0)), Value((num(({ Value t7412 = element(a2_9822, 1.0); add(t7412, element(b_9823, 1.0)); })) / 2.0))}; invoke(t7409, NM(322), SITE(4866), t7410, uint32_t(4)); }); });
}
} }
(void)({ const Value t7413 = c2_9807; invoke(t7413, NM(137), SITE(4867), nullptr, uint32_t(0)); });
return undefined;
}
// on13 23404
Value f618(Value f3_10092, Box* c2_9824) { 
return Value(function(w619, "", 1, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), f3_10092}, 2));
}
// function 24069
Value w629(const Call& c) { (void)c;   const Value o_10189 = c.fn->held_()[0];  Value v_10273 = c[0]; 
return ({ const Value t9372 = o_10189; ({ const Value t9373[] = {v_10273}; invoke(t9372, NM(255), SITE(6139), t9373, uint32_t(1)); }); });
}
// function 26479
Value w704(const Call& c) { (void)c;     Value v_10940 = c[0]; 
return Value((num(v_10940) * 0.8));
}
// function 26651
Value w723(const Call& c) { (void)c;   const Value x_11030 = c.fn->held_()[0]; const Value w_11032 = c.fn->held_()[1]; const Value m3_11034 = c.fn->held_()[2]; const Value y_11031 = c.fn->held_()[3]; const Value h4_11033 = c.fn->held_()[4];  Value __11035 = c[0]; Value e_11036 = c[1]; 
return listed({listed({add(x_11030, Value(((num(add(e_11036, Value(1.0))) * num(w_11032)) / num(m3_11034)))), y_11031}), listed({add(x_11030, Value(((num(add(e_11036, Value(1.0))) * num(w_11032)) / num(m3_11034)))), add(y_11031, h4_11033)})});
}
// function 28242
Value w862(const Call& c) { (void)c;     Value S38_11641 = c[0]; 
return ({ Obj* t13576 = object(4); copyInto(t13576, ({ const Value t13577 = S38_11641; ({ const Value t13578[] = {({ const Value t13579 = S38_11641; ({ const Value t13580[] = {TX(653), TX(867)}; invoke(t13579, NM(887), SITE(8629), t13580, uint32_t(2)); }); })}; invoke(t13577, NM(877), SITE(8630), t13578, uint32_t(1)); }); })); t13576->put(NM(119), ({ const Value t13581 = S38_11641; ({ const Value t13582[] = {TX(412), TX(942)}; invoke(t13581, NM(887), SITE(8631), t13582, uint32_t(2)); }); })); t13576->put(NM(115), Value(4.0)); t13576->put(NM(116), ({ const Value t13583 = S38_11641; ({ const Value t13584[] = {TX(818), TX(412)}; invoke(t13583, NM(887), SITE(8632), t13584, uint32_t(2)); }); })); Value{t13576}; });
}
// n 28475
Value w904(const Call& c) { (void)c;     Value S37_11722 = c[0]; 
return ({ const Value t14081 = S37_11722; ({ const Value t14082[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14081, NM(887), SITE(8968), t14082, uint32_t(4)); }); });
}
// function 29088
static Sleeper g1012(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11943 = c[0]; 
Value a2_11944 = ({ const Value t15456 = S37_11943; ({ const Value t15457[] = {({ const Value t15458 = S37_11943; ({ const Value t15459[] = {TX(653), made(SHAPE(201), {TX(1038), TX(1038), Value(1.0), Value(1.0), Value(6.0), TX(1039), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t15458, NM(877), SITE(9914), t15459, uint32_t(2)); }); }), TX(35)}; invoke(t15456, NM(888), SITE(9915), t15457, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15460 = a2_11944; ({ const Value t15461[] = {get(S37_11943, NM(0), SITE(9916)), get(S37_11943, NM(74), SITE(9917))}; invoke(t15460, NM(886), SITE(9918), t15461, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15462 = a2_11944; ({ const Value t15463[] = {TX(1040), Value(6.0)}; invoke(t15462, NM(890), SITE(9919), t15463, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15464 = a2_11944; ({ const Value t15465[] = {TX(889), Value(3.4)}; invoke(t15464, NM(890), SITE(9920), t15465, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15466 = a2_11944; ({ const Value t15467[] = {Value(1.0)}; invoke(t15466, NM(892), SITE(9921), t15467, uint32_t(1)); }); })});
co_return undefined;
}
Value w1012(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1012(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29253
Value w1033(const Call& c) { (void)c;     Value a2_11992 = c[0]; 
return ({ const Value t15806 = a2_11992; ({ const Value t15807[] = {TX(771), Value(1.8), made(SHAPE(171), {Value(1.0)})}; invoke(t15806, NM(890), SITE(10120), t15807, uint32_t(3)); }); });
}
// function 29537
Value w1063(const Call& c) { (void)c;     Value a2_12074 = c[0]; 
return Value(({ const double t16478 = 1.0; set(a2_12074, NM(85), Value(t16478), SITE(10574)); t16478; }));
}
// function 30175
static Sleeper g1134(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12219 = c[0]; 
Value a2_12220 = ({ const Value t17762 = S37_12219; ({ const Value t17763[] = {({ Obj* t17764 = object(5); copyInto(t17764, ({ const Value t17765 = S37_12219; ({ const Value t17766[] = {TX(653)}; invoke(t17765, NM(877), SITE(11495), t17766, uint32_t(1)); }); })); t17764->put(NM(113), Value(1.0)); t17764->put(NM(240), Value(1.0)); t17764->put(NM(111), Value(1.0)); t17764->put(NM(631), Value(1.0)); Value{t17764}; }), TX(35)}; invoke(t17762, NM(888), SITE(11496), t17763, uint32_t(2)); }); }); Value g_12221 = ({ const Value t17767 = S37_12219; ({ const Value t17768[] = {TX(977), a2_12220, made(SHAPE(137), {Value(0.55)})}; invoke(t17767, NM(889), SITE(11497), t17768, uint32_t(3)); }); });
(void)({ const Value t17769 = TX(675); set(a2_12220, NM(10), t17769, SITE(11498)); t17769; });
(void)(co_await Each{({ const Value t17770 = a2_12220; ({ const Value t17771[] = {get(S37_12219, NM(0), SITE(11499)), get(S37_12219, NM(74), SITE(11500)), made(SHAPE(169), {Value(0.9)})}; invoke(t17770, NM(886), SITE(11501), t17771, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17772 = a2_12220; ({ const Value t17773[] = {TX(655), Value(4.0), made(SHAPE(92), {TX(675)})}; invoke(t17772, NM(890), SITE(11502), t17773, uint32_t(3)); }); })});
(void)({ const Value t17774 = S37_12219; ({ const Value t17775[] = {TX(917), Value((-10.0)), a2_12220}; invoke(t17774, NM(870), SITE(11503), t17775, uint32_t(3)); }); });
Value b_12222 = ({ const Value t17776 = S37_12219; ({ const Value t17777[] = {TX(665), TX(32)}; invoke(t17776, NM(888), SITE(11504), t17777, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17778 = b_12222; ({ const Value t17779[] = {add(get(S37_12219, NM(0), SITE(11505)), Value(2.4)), get(S37_12219, NM(74), SITE(11506))}; invoke(t17778, NM(886), SITE(11507), t17779, uint32_t(2)); }); })});
(void)({ const Value t17780 = S37_12219; ({ const Value t17781[] = {TX(967), Value((-12.0)), b_12222}; invoke(t17780, NM(870), SITE(11508), t17781, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17782 = S37_12219; ({ const Value t17783[] = {({ const Value t17784 = b_12222; ({ const Value t17785[] = {TX(907), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17784, NM(890), SITE(11509), t17785, uint32_t(3)); }); }), ({ const Value t17786 = a2_12220; ({ const Value t17787[] = {TX(940), Value(2.0)}; invoke(t17786, NM(890), SITE(11510), t17787, uint32_t(2)); }); })}; invoke(t17782, NM(232), SITE(11511), t17783, uint32_t(2)); }); })});
(void)({ const bool t17788 = true; set(g_12221, NM(891), Value(t17788), SITE(11512)); t17788; });
(void)(co_await Each{({ const Value t17789 = g_12221; ({ const Value t17790[] = {add(get(S37_12219, NM(0), SITE(11513)), Value(1.5)), Value((num(get(S37_12219, NM(74), SITE(11514))) - 0.1)), made(SHAPE(169), {Value(1.6)})}; invoke(t17789, NM(886), SITE(11515), t17790, uint32_t(3)); }); })});
(void)({ const Value t17791 = S37_12219; ({ const Value t17792[] = {({ const Value t17793 = b_12222; ({ const Value t17794[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17793, NM(892), SITE(11516), t17794, uint32_t(2)); }); })}; invoke(t17791, NM(283), SITE(11517), t17792, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17795 = a2_12220; ({ const Value t17796[] = {TX(712), Value(2.4)}; invoke(t17795, NM(890), SITE(11518), t17796, uint32_t(2)); }); })});
(void)({ const Value t17797 = S37_12219; ({ const Value t17798[] = {TX(713), Value((-12.0)), a2_12220}; invoke(t17797, NM(870), SITE(11519), t17798, uint32_t(3)); }); });
(void)({ const bool t17799 = false; set(g_12221, NM(891), Value(t17799), SITE(11520)); t17799; });
if (({ Value t17800 = get(get(S37_12219, NM(897), SITE(11521)), NM(826), SITE(11522)); !equal(t17800, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t17801 = S37_12219; ({ const Value t17802[] = {({ const Value t17803 = Value(function(w1135, "", 0, {S37_12219}, 0)); call(t17803, undefined, nullptr, uint32_t(0)); })}; invoke(t17801, NM(283), SITE(11523), t17802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17804 = a2_12220; ({ const Value t17805[] = {Value(14.0), made(SHAPE(228), {Value(false)})}; invoke(t17804, NM(331), SITE(11524), t17805, uint32_t(2)); }); })});
(void)({ const Value t17806 = TX(675); set(a2_12220, NM(10), t17806, SITE(11525)); t17806; });
}
}
(void)(co_await Each{({ const Value t17807 = a2_12220; ({ const Value t17808[] = {Value(1.0), made(SHAPE(169), {Value(1.0)})}; invoke(t17807, NM(892), SITE(11526), t17808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17809 = S37_12219; ({ const Value t17810[] = {Value(12.0)}; invoke(t17809, NM(822), SITE(11527), t17810, uint32_t(1)); }); })});
co_return undefined;
}
Value w1134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30813
static Sleeper g1212(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12421 = c[0]; 
Value a2_12422 = ({ const Value t19027 = S37_12421; ({ const Value t19028[] = {TX(867), TX(35)}; invoke(t19027, NM(888), SITE(12299), t19028, uint32_t(2)); }); }); Value b_12423 = ({ const Value t19029 = S37_12421; ({ const Value t19030[] = {TX(653), TX(35)}; invoke(t19029, NM(888), SITE(12300), t19030, uint32_t(2)); }); });
(void)({ const Value t19031 = b_12423; const Value t19033 = get(t19031, NM(0), SITE(12301)); const double t19034 = (num(t19033) - 0.9); set(t19031, NM(0), Value(t19034), SITE(12302)); t19034; });
Value p_12424 = ({ const Value t19035 = S37_12421; ({ const Value t19036[] = {TX(1204), add(get(a2_12422, NM(0), SITE(12303)), Value(0.8)), Value((num(get(S37_12421, NM(74), SITE(12304))) - 0.03))}; invoke(t19035, NM(895), SITE(12305), t19036, uint32_t(3)); }); });
(void)({ const Value t19037 = S37_12421; ({ const Value t19038[] = {TX(1205), Value((-21.0)), p_12424}; invoke(t19037, NM(870), SITE(12306), t19038, uint32_t(3)); }); });
(void)({ const Value t19039 = S37_12421; ({ const Value t19040[] = {({ const Value t19041 = Value(function(w1213, "", 0, {a2_12422, p_12424}, 0)); call(t19041, undefined, nullptr, uint32_t(0)); })}; invoke(t19039, NM(283), SITE(12307), t19040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19042 = S37_12421; ({ const Value t19043[] = {({ const Value t19044 = a2_12422; ({ const Value t19045[] = {get(S37_12421, NM(0), SITE(12308)), get(S37_12421, NM(74), SITE(12309)), made(SHAPE(169), {Value(0.9)})}; invoke(t19044, NM(886), SITE(12310), t19045, uint32_t(3)); }); }), ({ const Value t19046 = b_12423; ({ const Value t19047[] = {Value((num(get(S37_12421, NM(0), SITE(12311))) - 1.0)), get(S37_12421, NM(74), SITE(12312)), made(SHAPE(169), {Value(0.9)})}; invoke(t19046, NM(886), SITE(12313), t19047, uint32_t(3)); }); })}; invoke(t19042, NM(232), SITE(12314), t19043, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19048 = S37_12421; ({ const Value t19049[] = {({ const Value t19050 = a2_12422; ({ const Value t19051[] = {TX(166), Value(5.0)}; invoke(t19050, NM(890), SITE(12315), t19051, uint32_t(2)); }); }), ({ const Value t19052 = b_12423; ({ const Value t19053[] = {TX(1206), Value(5.0)}; invoke(t19052, NM(890), SITE(12316), t19053, uint32_t(2)); }); })}; invoke(t19048, NM(232), SITE(12317), t19049, uint32_t(2)); }); })});
(void)({ const Value t19054 = S37_12421; ({ const Value t19055[] = {TX(1205), Value((-24.0)), p_12424}; invoke(t19054, NM(870), SITE(12318), t19055, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19056 = b_12423; ({ const Value t19057[] = {TX(1206), Value(9.0)}; invoke(t19056, NM(890), SITE(12319), t19057, uint32_t(2)); }); })});
if (truthy(({ const Value t19058 = S37_12421; ({ const Value t19059[] = {Value(0.5)}; invoke(t19058, NM(571), SITE(12320), t19059, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19060 = b_12423; ({ const Value t19061[] = {TX(954), Value(5.0)}; invoke(t19060, NM(890), SITE(12321), t19061, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19062 = S37_12421; ({ const Value t19063[] = {({ const Value t19064 = a2_12422; ({ const Value t19065[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19064, NM(892), SITE(12322), t19065, uint32_t(2)); }); }), ({ const Value t19066 = b_12423; ({ const Value t19067[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19066, NM(892), SITE(12323), t19067, uint32_t(2)); }); })}; invoke(t19062, NM(232), SITE(12324), t19063, uint32_t(2)); }); })});
co_return undefined;
}
Value w1212(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1212(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33030
static Sleeper g1334(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_12835 = c.fn->held_()[0]; Box* t_12836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_12834 = c.fn->held_()[2];  
while (!truthy(get(r_12835, NM(445), SITE(13968)))) {
{
(void)(t_12836->v = ({ Value t21618 = t_12836->v; add(t21618, (co_await Rest{undefined})); }));
(void)({ const Value t21620 = ({ Value t21619 = get(S37_12834, NM(0), SITE(13969)); add(t21619, Value((0.05 * std::sin((num(t_12836->v) * 7.0))))); }); set(r_12835, NM(0), t21620, SITE(13970)); t21620; });
}
}
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33272
Value w1376(const Call& c) { (void)c;     Value a2_12931 = c[0]; 
return ({ const Value t22181 = a2_12931; ({ const Value t22182[] = {Value((-1.0))}; invoke(t22181, NM(892), SITE(14348), t22182, uint32_t(1)); }); });
}
// function 34603
Value w1411(const Call& c) { (void)c;   const Value K_13110 = c.fn->held_()[0];  Value a2_13114 = c[0]; 
return ({ const Value t22557 = K_13110; ({ const Value t22558[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_13114}; invoke(t22557, NM(188), SITE(14618), t22558, uint32_t(2)); }); });
}
// neck 35930
Value f1427(double T4_13245, Value q2_13193, Value o_13192, Value c2_13187) { 
double L2_13246 = (({ Value t22946 = get(q2_13193, NM(969), SITE(15000)); (num(t22946) - num(element(get(q2_13193, NM(571), SITE(15001)), 1.0))); }) * 0.96); Value e_13247 = ({ const Value t22947 = get(o_13192, NM(727), SITE(15002)); truthy(t22947) ? t22947 : Value(0.0); }); Value a2_13248 = (truthy(get(q2_13193, NM(313), SITE(15003))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13246 * 0.12))}), listed({Value(0.1), Value((L2_13246 * 0.55))}), listed({Value(0.14), Value((L2_13246 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13246 * 0.22))}), listed({Value(0.1), Value((L2_13246 * 0.62))}), listed({Value(0.16), Value(L2_13246)})}));
(void)({ const Value t22948 = c2_13187; invoke(t22948, NM(132), SITE(15004), nullptr, uint32_t(0)); });
(void)({ const Value t22949 = c2_13187; ({ Arr* t22950 = array(1); spread(t22950, element(a2_13248, 0.0)); const Value t22950r = invoke(t22949, NM(139), SITE(15005), t22950->a, uint32_t(t22950->n)); keep(t22950); t22950r; }); });
if (truthy(({ const bool t22951 = less(e_13247, Value(0.5), 1); !t22951 ? Value(t22951) : get(q2_13193, NM(313), SITE(15006)); }))) {
{
(void)({ const Value t22952 = c2_13187; ({ const Value t22953[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_13193, NM(571), SITE(15007)), 1.0))) + 0.14))}; invoke(t22952, NM(334), SITE(15008), t22953, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t22954 = c2_13187; ({ const Value t22955[] = {element(element(a2_13248, 1.0), 0.0), element(element(a2_13248, 1.0), 1.0), element(element(a2_13248, 2.0), 0.0), element(element(a2_13248, 2.0), 1.0)}; invoke(t22954, NM(322), SITE(15009), t22955, uint32_t(4)); }); });
(void)({ const Value t22956 = c2_13187; ({ const Value t22957[] = {Value((num(element(element(a2_13248, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_13248, 3.0), 1.0)) * 0.86)), element(element(a2_13248, 3.0), 0.0), element(element(a2_13248, 3.0), 1.0)}; invoke(t22956, NM(322), SITE(15010), t22957, uint32_t(4)); }); });
}
}
(void)({ const double t22958 = T4_13245; set(c2_13187, NM(135), Value(t22958), SITE(15011)); t22958; });
(void)({ const Value t22959 = c2_13187; invoke(t22959, NM(136), SITE(15012), nullptr, uint32_t(0)); });
return (truthy(({ const bool t22960 = less(e_13247, Value(0.5), 1); !t22960 ? Value(t22960) : get(q2_13193, NM(313), SITE(15014)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_13193, NM(571), SITE(15013)), 1.0))) + 0.1))}) : element(a2_13248, 3.0));
}
// bend3 40834
Value f1511(Value s2_13994, double g_13995) { 
return (truthy(get(s2_13994, NM(1032), SITE(16123))) ? ({ Value t24510 = get(s2_13994, NM(1032), SITE(16120)); f1509(s2_13994, t24510, ({ Value t24509 = get(s2_13994, NM(523), SITE(16121)); add(t24509, Value((g_13995 * num(get(s2_13994, NM(1033), SITE(16122)))))); })); }) : null);
}
// ray 40932
Value f1529(Value P14_14105, double t_14106, double r0_14107, Value w0_14108, Value r12_14109, Value w1_14110) { 
double c2_14111 = std::cos(t_14106); double s2_14112 = std::sin(t_14106);
(void)({ const Value t24768 = P14_14105; ({ Arr* t24769 = array(1); spread(t24769, f1530(Value(r0_14107), w0_14108, c2_14111, s2_14112)); const Value t24769r = invoke(t24768, NM(139), SITE(16235), t24769->a, uint32_t(t24769->n)); keep(t24769); t24769r; }); });
(void)({ const Value t24770 = P14_14105; ({ Arr* t24771 = array(1); spread(t24771, f1530(r12_14109, w1_14110, c2_14111, s2_14112)); const Value t24771r = invoke(t24770, NM(138), SITE(16236), t24771->a, uint32_t(t24771->n)); keep(t24771); t24771r; }); });
return undefined;
}
// wheels2 42309
Value f1609(Value a2_14261, Value wheel5_14319, Value P14_14272, Value lv_14268, Value d_14262, Value o_14260, Value ctx_14255, Value base9_14283, double fin_14269) { 
(void)({ const Value t26498 = get(a2_14261, NM(552), SITE(17591)); ({ const Value t26499[] = {wheel5_14319}; invoke(t26498, NM(12), SITE(17592), t26499, uint32_t(1)); }); });
if (truthy(({ const Value t26501 = ({ const bool t26500 = (!truthy(P14_14272) || !truthy(lv_14268)); t26500 ? Value(t26500) : get(a2_14261, NM(425), SITE(17593)); }); truthy(t26501) ? t26501 : get(d_14262, NM(233), SITE(17594)); }))) {
return undefined;
}
(void)({ const Value t26502 = get(a2_14261, NM(552), SITE(17595)); ({ const Value t26503[] = {Value(function(w1610, "", 2, {o_14260, ctx_14255, base9_14283, Value(fin_14269)}, 2))}; invoke(t26502, NM(12), SITE(17596), t26503, uint32_t(1)); }); });
return undefined;
}
// Y02 42568
Value f1620(Value X_14701, Value PY_14669, Value world_14670, Value z_14674) { 
return ({ const Value t26831[] = {({ const Value t26832 = world_14670; ({ const Value t26833[] = {X_14701}; invoke(t26832, NM(338), SITE(17756), t26833, uint32_t(1)); }); }), z_14674}; call(PY_14669, undefined, t26831, uint32_t(2)); });
}
// pole2 44073
Value f1759(Value z_15510, Value X_15511, double high4_15512, double arm3_15513, Value out7_15485, Value f3_15494, Value dz_15495, Value PX_15487, Value PY_15488, Value world_15489, Value mixc12_15491, Value L2_15492, Value kind3_15500, Value smear_15499, Value css11_15490, Value c2_15486, Value BLACK22_15496, Value now3_15506) { 
return ({ const Value t27889 = out7_15485; ({ const Value t27890[] = {listed({z_15510, Value(function(w1760, "", 0, {f3_15494, z_15510, dz_15495, PX_15487, X_15511, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, Value(high4_15512), Value(arm3_15513), BLACK22_15496, now3_15506}, 2))})}; invoke(t27889, NM(5), SITE(18490), t27890, uint32_t(1)); }); });
}
// function 46456
Value w1812(const Call& c) { (void)c;   const Value stop2_16489 = c.fn->held_()[0];   
return ({ const Value t29542 = stop2_16489; invoke(t29542, NM(1222), SITE(19318), nullptr, uint32_t(0)); });
}
// across2 50703
Value f1892(Value z_17532, Value q2_17533, Value flat9_17534, Value al_17535, Box* ground4_17179, Box* c2_17093, Value box10_17094, Box* right_17124, Box* L2_17146, Box* w_17098, Box* sunX_17131, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(q2_17533)) q2_17533 = ground4_17179->v; if (missing(flat9_17534)) flat9_17534 = Value(false); if (missing(al_17535)) al_17535 = Value(1.0); 
Value g_17536 = ({ const Value t32407 = c2_17093->v; ({ const Value t32408[] = {get(box10_17094, NM(0), SITE(21058)), Value(0.0), right_17124->v, Value(0.0)}; invoke(t32407, NM(225), SITE(21059), t32408, uint32_t(4)); }); }); double a2_17537 = f2113(z_17532, airy2_17184, L2_17146, st4_17096, here3_17117);
double lit__17538 = (less(get(L2_17146->v, NM(581), SITE(21061)), Value(0.01), 1) ? ({ double t32410 = (0.14 + (0.11 * num(({ const Value t32409[] = {z_17532, Value(60.0), Value(600.0)}; call(G.ease_28, undefined, t32409, uint32_t(3)); })))); (t32410 * num(get(L2_17146->v, NM(581), SITE(21060)))); }) : 0.0);
{ double i_17539 = 0.0;
for (; (i_17539 <= 4.0); (i_17539 = (i_17539 + 1.0))) {
{
double d_17540 = ({ double t32413 = (num(({ Value t32412 = get(box10_17094, NM(0), SITE(21062)); add(t32412, Value(((num(w_17098->v) * i_17539) / 4.0))); })) - num(sunX_17131->v)); (t32413 / (num(w_17098->v) * 0.42)); });
(void)({ const Value t32414 = g_17536; ({ const Value t32415[] = {Value((i_17539 / 4.0)), ({ const Value t32416[] = {({ const Value t32417[] = {({ const Value t32418[] = {q2_17533, (truthy(flat9_17534) ? get(L2_17146->v, NM(305), SITE(21063)) : ({ const Value t32419 = L2_17146->v; ({ const Value t32420[] = {Value((i_17539 / 4.0))}; invoke(t32419, NM(1287), SITE(21064), t32420, uint32_t(1)); }); })), Value(a2_17537)}; call(G.mixc_1313, undefined, t32418, uint32_t(3)); }), ({ const Value t32421 = L2_17146->v; ({ const Value t32422[] = {Value((i_17539 / 4.0))}; invoke(t32421, NM(317), SITE(21065), t32422, uint32_t(1)); }); }), Value((lit__17538 + ((0.16 * num(get(L2_17146->v, NM(1288), SITE(21066)))) * std::exp(((-d_17540) * d_17540)))))}; call(G.mixc_1313, undefined, t32417, uint32_t(3)); }), al_17535}; call(G.css_1312, undefined, t32416, uint32_t(2)); })}; invoke(t32414, NM(226), SITE(21067), t32415, uint32_t(2)); }); });
}
} }
return g_17536;
}
Value w1892(const Call& c) { (void)c; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17094 = c.fn->held_()[2]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_17096 = c.fn->held_()[8]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1892(c[0], c[1], c[2], c[3], ground4_17179, c2_17093, box10_17094, right_17124, L2_17146, w_17098, sunX_17131, airy2_17184, st4_17096, here3_17117)); }
// function 51254
Value w1937(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17879 = c.fn->held_()[0]; Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_17880 = c.fn->held_()[2]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_17901 = c[0]; 
if (truthy(get(element(l_17879, i_17901), NM(201), SITE(21642)))) {
{
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33436 = WX_17147->v; ({ const Value t33437[] = {element(l_17879, add(i_17901, Value(1.0))), element(l_17879, add(i_17901, Value(4.0))), name_17880}; invoke(t33436, NM(411), SITE(21643), t33437, uint32_t(3)); }); }));
}
for (Walk t33438(get(element(l_17879, i_17901), NM(201), SITE(21644))); t33438.next();) { Value q2_17902 = t33438.now();
(void)({ const Value t33439[] = {c2_17093->v, q2_17902, element(l_17879, add(i_17901, Value(1.0))), element(l_17879, add(i_17901, Value(2.0))), element(l_17879, add(i_17901, Value(3.0)))}; call(G.poly_1424, undefined, t33439, uint32_t(5)); });
}
}
}
return undefined;
}
// on13 51414
Value f1959(double X_18023, Value world_17095, bool pole2_18010, Value st4_17096) { 
Value q2_18024 = ({ const Value t33656 = world_17095; ({ const Value t33657[] = {Value(X_18023)}; invoke(t33656, NM(381), SITE(21761), t33657, uint32_t(1)); }); });
return ({ const Value t33661 = ({ const Value t33658 = q2_18024; !truthy(t33658) ? t33658 : Value(equal(get(q2_18024, NM(435), SITE(21762)), Value(pole2_18010))); }); !truthy(t33661) ? t33661 : Value(!truthy(get(({ const Value t33659 = world_17095; ({ const Value t33660[] = {Value(X_18023), get(st4_17096, NM(93), SITE(21763))}; invoke(t33659, NM(6), SITE(21764), t33660, uint32_t(2)); }); }), NM(427), SITE(21765)))); });
}
// rail2 52678
Value f2034(Value a2_18574, Value b_18575, Value z__18576, Value up__18577, Value alpha_18578, Value tip2_18579, Box* X02_17221, Box* X12_17222, Box* f3_17114, Box* dz_17106, Box* c2_17093, Box* along3_17294, Box* PX_17125, Box* PY_17126, Value world_17095, Box* L2_17146, Box* pale2_17181, Box* smear_17187, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
(void)(a2_18574 = Value(Jmax(num(a2_18574), num(X02_17221->v))));
(void)(b_18575 = Value(Jmin(num(b_18575), num(X12_17222->v))));
if (({ Value t35341 = b_18575; less(t35341, a2_18574, 2); })) {
return undefined;
}
Value zf_18580 = (equal(Value(kindOf(z__18576)), TX(96)) ? z__18576 : Value(function(w2035, "", 0, {z__18576}, 2))); Value z_18581 = ({ const Value t35342[] = {Value((num(({ Value t35343 = a2_18574; add(t35343, b_18575); })) / 2.0))}; call(zf_18580, undefined, t35342, uint32_t(1)); }); Value up6_18582 = up__18577; double m3_18584 = (num(f3_17114->v) / num(add(z_18581, dz_17106->v)));
(void)({ const Value t35344 = c2_17093->v; invoke(t35344, NM(132), SITE(22735), nullptr, uint32_t(0)); });
Value XS_18585 = ({ Value t35345 = a2_18574; f2004(t35345, b_18575, Value(3.0)); }); double n3_18586 = (num(lengthOf(XS_18585, SITE(22736))) - 1.0);
{ double i_18590 = 0.0;
for (; (i_18590 <= n3_18586); (i_18590 = (i_18590 + 1.0))) {
{
Value X_18591 = element(XS_18585, i_18590);
(void)({ const Value t35347 = c2_17093->v; const Value t35348 = element(t35347, (truthy(i_18590) ? TX(87) : TX(88))); ({ const Value t35349[] = {f2094(X_18591, ({ const Value t35350[] = {X_18591}; call(zf_18580, undefined, t35350, uint32_t(1)); }), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ double t35355 = (num(({ Value t35353 = ({ const Value t35351 = world_17095; ({ const Value t35352[] = {X_18591}; invoke(t35351, NM(338), SITE(22737), t35352, uint32_t(1)); }); }); add(t35353, Value(f2036(X_18591, up__18577, tip2_18579))); })) - 0.16); f2095(Value(t35355), ({ const Value t35354[] = {X_18591}; call(zf_18580, undefined, t35354, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106); }))}; call(t35348, t35347, t35349, uint32_t(2)); }); });
}
} }
Value steel_18587 = ({ const Value t35356[] = {({ const Value t35357 = L2_17146->v; ({ const Value t35358[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t35357, NM(229), SITE(22738), t35358, uint32_t(1)); }); }), pale2_17181->v, Value(0.3)}; call(G.mixc_1313, undefined, t35356, uint32_t(3)); });
(void)({ Value t35362 = c2_17093->v; ({ const Value t35361 = ({ const Value t35359[] = {({ const Value t35360[] = {steel_18587, G.BLACK6_1389, Value(0.22)}; call(G.mixc_1313, undefined, t35360, uint32_t(3)); }), alpha_18578}; call(G.css_1312, undefined, t35359, uint32_t(2)); }); set(t35362, NM(131), t35361, SITE(22739)); t35361; }); });
(void)({ const double t35363 = Jmax(1.2, (0.31 * m3_18584)); set(c2_17093->v, NM(135), Value(t35363), SITE(22740)); t35363; });
(void)({ const Value t35364 = c2_17093->v; invoke(t35364, NM(136), SITE(22741), nullptr, uint32_t(0)); });
if ((m3_18584 > 5.0)) {
{
(void)({ Value t35367 = c2_17093->v; ({ const Value t35366 = ({ const Value t35365[] = {steel_18587, alpha_18578}; call(G.css_1312, undefined, t35365, uint32_t(2)); }); set(t35367, NM(131), t35366, SITE(22742)); t35366; }); });
(void)({ const Value t35368 = c2_17093->v; invoke(t35368, NM(54), SITE(22743), nullptr, uint32_t(0)); });
for (Walk t35369(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t35369.next();) { const Value t35370 = listOf(t35369.now()); Value e_18592 = element(t35370, 0.0); Value w2_18593 = element(t35370, 1.0);
{
(void)({ const Value t35371 = c2_17093->v; ({ const Value t35372[] = {Value(0.0), Value((num(e_18592) * m3_18584))}; invoke(t35371, NM(153), SITE(22744), t35372, uint32_t(2)); }); });
(void)({ Value t35374 = c2_17093->v; ({ const double t35373 = (num(w2_18593) * m3_18584); set(t35374, NM(135), Value(t35373), SITE(22745)); t35373; }); });
(void)({ const Value t35375 = c2_17093->v; invoke(t35375, NM(136), SITE(22746), nullptr, uint32_t(0)); });
(void)({ const Value t35376 = c2_17093->v; ({ const Value t35377[] = {Value(0.0), Value(((-num(e_18592)) * m3_18584))}; invoke(t35376, NM(153), SITE(22747), t35377, uint32_t(2)); }); });
}
}
(void)({ const Value t35378 = c2_17093->v; invoke(t35378, NM(61), SITE(22748), nullptr, uint32_t(0)); });
}
}
double fade2_18588 = (1.0 - num(({ const Value t35379[] = {Value((num(smear_17187->v) / 2.2))}; call(G.clamp_25, undefined, t35379, uint32_t(1)); })));
if ((fade2_18588 > 0.03)) {
{
(void)({ const Value t35380 = c2_17093->v; invoke(t35380, NM(132), SITE(22749), nullptr, uint32_t(0)); });
{ double X_18594 = (std::ceil((num(a2_18574) / 4.0)) * 4.0);
for (; ({ double t35382 = X_18594; less(Value(t35382), b_18575, 0); }); (void)(X_18594 = (X_18594 + 4.0))) {
{
Value H5_18595 = ({ const Value t35383 = world_17095; ({ const Value t35384[] = {Value(X_18594)}; invoke(t35383, NM(338), SITE(22750), t35384, uint32_t(1)); }); }); Value x_18596 = ({ double t35386 = X_18594; f2094(Value(t35386), ({ const Value t35385[] = {Value(X_18594)}; call(zf_18580, undefined, t35385, uint32_t(1)); }), carX_17120, s2_17116, f3_17114, dz_17106); });
(void)({ const Value t35387 = c2_17093->v; ({ const Value t35388[] = {x_18596, Value(f2095(H5_18595, ({ const Value t35389[] = {Value(X_18594)}; call(zf_18580, undefined, t35389, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35387, NM(139), SITE(22751), t35388, uint32_t(2)); }); });
(void)({ const Value t35390 = c2_17093->v; ({ const Value t35391[] = {x_18596, Value(({ Value t35393 = add(H5_18595, Value(Jmax(0.0, f2036(Value(X_18594), up__18577, tip2_18579)))); f2095(t35393, ({ const Value t35392[] = {Value(X_18594)}; call(zf_18580, undefined, t35392, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35390, NM(138), SITE(22752), t35391, uint32_t(2)); }); });
}
} }
(void)({ Value t35399 = c2_17093->v; ({ const Value t35398 = ({ const Value t35394[] = {({ const Value t35395[] = {({ const Value t35396 = L2_17146->v; ({ const Value t35397[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t35396, NM(229), SITE(22753), t35397, uint32_t(1)); }); }), pale2_17181->v, Value(0.25)}; call(G.mixc_1313, undefined, t35395, uint32_t(3)); }), Value((num(alpha_18578) * fade2_18588))}; call(G.css_1312, undefined, t35394, uint32_t(2)); }); set(t35399, NM(131), t35398, SITE(22754)); t35398; }); });
(void)({ const double t35400 = Jmax(0.8, (0.1 * m3_18584)); set(c2_17093->v, NM(135), Value(t35400), SITE(22755)); t35400; });
(void)({ const Value t35401 = c2_17093->v; invoke(t35401, NM(136), SITE(22756), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2034(const Call& c) { (void)c; Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17095 = c.fn->held_()[8]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2034(c[0], c[1], c[2], c[3], c[4], c[5], X02_17221, X12_17222, f3_17114, dz_17106, c2_17093, along3_17294, PX_17125, PY_17126, world_17095, L2_17146, pale2_17181, smear_17187, carX_17120, s2_17116, yh_17122, H0_17119)); }
// function 52741
Value w2043(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18628 = c[0]; Value i_18629 = c[1]; 
return ({ const Value t35553 = c2_17093->v; const Value t35554 = element(t35553, (truthy(i_18629) ? TX(87) : TX(88))); ({ Arr* t35555 = array(1); spread(t35555, p_18628); const Value t35555r = call(t35554, t35553, t35555->a, uint32_t(t35555->n)); keep(t35555); t35555r; }); });
}
// lobe2 53190
Value f2081(Value x_18880, double y_18881, Value dir_18882, double R3_18883, double h5_18884, double turn5_18885, double a2_18886, Value own9_18887, Box* c2_17093) { Globals& G = *now_; 
if ((a2_18886 < 0.004)) {
return undefined;
}
(void)({ const Value t36238 = c2_17093->v; invoke(t36238, NM(54), SITE(23287), nullptr, uint32_t(0)); });
(void)({ const Value t36239 = c2_17093->v; ({ const Value t36240[] = {x_18880, Value(y_18881)}; invoke(t36239, NM(153), SITE(23288), t36240, uint32_t(2)); }); });
(void)({ const Value t36241 = c2_17093->v; ({ const Value t36242[] = {dir_18882, Value(1.0)}; invoke(t36241, NM(128), SITE(23289), t36242, uint32_t(2)); }); });
(void)({ const Value t36243 = c2_17093->v; ({ const Value t36244[] = {Value(turn5_18885)}; invoke(t36243, NM(526), SITE(23290), t36244, uint32_t(1)); }); });
(void)({ const Value t36245 = c2_17093->v; ({ const Value t36246[] = {Value((R3_18883 / 2.0)), Value(h5_18884)}; invoke(t36245, NM(128), SITE(23291), t36246, uint32_t(2)); }); });
Value g_18888 = ({ const Value t36247 = c2_17093->v; ({ const Value t36248[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t36247, NM(236), SITE(23292), t36248, uint32_t(6)); }); });
for (Walk t36249(G.BEAM_1378); t36249.next();) { const Value t36250 = listOf(t36249.now()); Value t_18889 = element(t36250, 0.0); Value q2_18890 = element(t36250, 1.0);
(void)({ const Value t36251 = g_18888; ({ const Value t36252[] = {t_18889, ({ const Value t36253[] = {G.LAMP_1388, Value((a2_18886 * num(q2_18890)))}; call(G.css_1312, undefined, t36253, uint32_t(2)); })}; invoke(t36251, NM(226), SITE(23293), t36252, uint32_t(2)); }); });
}
(void)({ const Value t36254 = g_18888; set(c2_17093->v, NM(49), t36254, SITE(23294)); t36254; });
if (!truthy(own9_18887)) {
{
(void)({ const Value t36255 = c2_17093->v; invoke(t36255, NM(132), SITE(23295), nullptr, uint32_t(0)); });
(void)({ const Value t36256 = c2_17093->v; ({ const Value t36257[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t36256, NM(227), SITE(23296), t36257, uint32_t(4)); }); });
}
}
(void)({ const Value t36258 = c2_17093->v; invoke(t36258, NM(134), SITE(23297), nullptr, uint32_t(0)); });
(void)({ const Value t36259 = c2_17093->v; invoke(t36259, NM(61), SITE(23298), nullptr, uint32_t(0)); });
return undefined;
}
// function 49880
Value w2100(const Call& c) { Globals& G = *now_; (void)c;     Value d_19081 = c[0]; 
return Value((num(d_19081) - ({ double t36690 = G.TAU30_1375; (t36690 * Jround((num(d_19081) / G.TAU30_1375))); })));
}
// function 58643
Value w2332(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20438 = c.fn->held_()[0]; const Value x02_20434 = c.fn->held_()[1]; const Value SP_20436 = c.fn->held_()[2]; const Value Y_20437 = c.fn->held_()[3]; const Value d_20444 = c.fn->held_()[4]; const Value sd_20441 = c.fn->held_()[5]; const Value i0_20432 = c.fn->held_()[6]; const double m3_20442 = num(c.fn->held_()[7]); const Value K_20429 = c.fn->held_()[8]; const Value z_20431 = c.fn->held_()[9];  Value a2_20448 = c[0]; Value b_20449 = c[1]; 
{ Value e_20450 = a2_20448;
for (; less(e_20450, b_20449, 2); (e_20450 = Value((num(e_20450) + 1.0)))) {
(void)({ const Value t39113 = c2_20438; const Value t39114 = element(t39113, (equal(e_20450, a2_20448) ? TX(88) : TX(87))); ({ const Value t39115[] = {add(x02_20434, Value((num(e_20450) * num(SP_20436)))), Value(({ Value t39118 = element(Y_20437, e_20450); (num(t39118) - (({ double t39117 = Jmin(1.0, (num(element(d_20444, e_20450)) * 5.0)); (t39117 * (9.0 + (17.0 * num(({ const Value t39116[] = {sd_20441, Value(1826.0), add(i0_20432, e_20450)}; call(G.hash_29, undefined, t39116, uint32_t(3)); }))))); }) * m3_20442)); }))}; call(t39114, t39113, t39115, uint32_t(2)); }); });
} }
{ Value e_20451 = b_20449;
for (; less(e_20451, a2_20448, 3); (e_20451 = Value((num(e_20451) - 1.0)))) {
(void)({ const Value t39120 = c2_20438; ({ const Value t39121[] = {add(x02_20434, Value((num(e_20451) * num(SP_20436)))), Value(({ Value t39125 = ({ const Value t39122 = K_20429; ({ const Value t39123[] = {add(get(G.LEVEL4_1621, NM(1489), SITE(25120)), Value(1.5)), z_20431}; invoke(t39122, NM(261), SITE(25121), t39123, uint32_t(2)); }); }); Jmin(num(t39125), num(({ Value t39124 = element(Y_20437, e_20451); add(t39124, Value((((Jmin(1.0, (num(element(d_20444, e_20451)) * 2.0)) * num(z_20431)) * 0.1) * m3_20442))); }))); }))}; invoke(t39120, NM(138), SITE(25122), t39121, uint32_t(2)); }); });
} }
(void)({ const Value t39126 = c2_20438; invoke(t39126, NM(137), SITE(25123), nullptr, uint32_t(0)); });
return undefined;
}
// function 59039
Value w2371(const Call& c) { (void)c;   const double w_20678 = num(c.fn->held_()[0]); const double h4_20677 = num(c.fn->held_()[1]);  Value K3_20681 = c[0]; Value P15_20682 = c[1]; 
return ({ const Value t39700 = P15_20682; ({ const Value t39701[] = {Value(7.0), Value(function(w2372, "", 1, {Value(w_20678), Value(h4_20677), K3_20681}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t39700, NM(218), SITE(25446), t39701, uint32_t(4)); }); });
}
// trail 66415
Value f2510(Value K_21654, Value o_21655, Value x_21656, Value y_21657, Value m3_21658, Value z_21659) { Globals& G = *now_; 
double v_21660 = std::fabs(num(({ const Value t41807 = get(o_21655, NM(141), SITE(26774)); truthy(t41807) ? t41807 : Value(0.0); })));
if ((((v_21660 < 4.0) || less(get(get(K_21654, NM(91), SITE(26775)), NM(463), SITE(26776)), Value(0.3), 1)) || equal(get(o_21655, NM(107), SITE(26777)), TX(1826)))) {
return undefined;
}
if (!equal(get(({ const Value t41808 = get(K_21654, NM(90), SITE(26778)); ({ const Value t41809[] = {get(o_21655, NM(81), SITE(26779)), get(get(K_21654, NM(92), SITE(26780)), NM(93), SITE(26781))}; invoke(t41808, NM(6), SITE(26782), t41809, uint32_t(2)); }); }), NM(458), SITE(26783)), TX(180))) {
return undefined;
}
const Value t41810 = K_21654; needObject(t41810); Value c2_21661 = get(t41810, NM(99), SITE(26784)); Value css11_21662 = get(t41810, NM(188), SITE(26785)); Value mixc12_21663 = get(t41810, NM(189), SITE(26786)); Value L2_21664 = get(t41810, NM(190), SITE(26787)); Value dir_21665 = ({ const Value t41811 = get(o_21655, NM(85), SITE(26788)); truthy(t41811) ? t41811 : Value(1.0); }); Value k_21666 = ({ const Value t41812[] = {Value(((v_21660 - 4.0) / 18.0))}; call(G.clamp_25, undefined, t41812, uint32_t(1)); }); double rear2_21667 = ({ Value t41814 = get(o_21655, NM(81), SITE(26789)); (num(t41814) - ((num(dir_21665) * num(({ const Value t41813 = get(o_21655, NM(11), SITE(26790)); truthy(t41813) ? t41813 : Value(4.0); }))) * 0.4)); }); double step3_21668 = (0.85 + (0.35 * num(k_21666))); double life_21669 = (1.1 + (1.6 * num(k_21666))); Value H5_21670 = get(get(K_21654, NM(90), SITE(26791)), NM(338), SITE(26792));
Value col_21671 = ({ const Value t41815[] = {({ const Value t41816[] = {get(K_21654, NM(336), SITE(26793)), get(L2_21664, NM(62), SITE(26794)), Value((0.2 * num(get(L2_21664, NM(179), SITE(26795)))))}; call(mixc12_21663, undefined, t41816, uint32_t(3)); }), ({ const Value t41817[] = {get(L2_21664, NM(238), SITE(26796)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L2_21664, NM(223), SITE(26797)))))}; call(mixc12_21663, undefined, t41817, uint32_t(3)); }), Value(0.5)}; call(mixc12_21663, undefined, t41815, uint32_t(3)); }); double n3_21672 = Jmin((truthy(get(o_21655, NM(1115), SITE(26798))) ? 20.0 : 12.0), std::ceil(((v_21660 * life_21669) / step3_21668))); double base9_21673 = std::floor(((rear2_21667 * num(dir_21665)) / step3_21668)); double wind_21674 = (num(({ const Value t41818 = get(get(K_21654, NM(91), SITE(26799)), NM(237), SITE(26800)); truthy(t41818) ? t41818 : Value(0.0); })) * 0.35);
{ double j_21675 = n3_21672;
for (; (j_21675 >= 0.0); (j_21675 = (j_21675 - 1.0))) {
{
double id_21676 = (base9_21673 - j_21675); double X_21677 = ((id_21676 * step3_21668) * num(dir_21665)); double age2_21678 = (((rear2_21667 - X_21677) * num(dir_21665)) / v_21660); double a2_21679 = (age2_21678 / (((n3_21672 * step3_21668) / v_21660) + 0.01));
if (((age2_21678 < 0.0) || (a2_21679 >= 1.0))) {
continue;
}
Value h4_21680 = ({ const Value t41820[] = {Value(double(i32(num(get(o_21655, NM(1), SITE(26801)))) | i32(0.0))), Value(1840.0), Value(id_21676)}; call(G.hash_29, undefined, t41820, uint32_t(3)); }); double r_21681 = ((0.5 + ({ double t41821 = ((1.0 + (1.5 * num(k_21666))) * std::sqrt(age2_21678)); (t41821 * (0.75 + (0.5 * num(h4_21680)))); })) * num(m3_21658)); Value px3_21682 = ({ const Value t41822 = K_21654; ({ const Value t41823[] = {Value((X_21677 + (wind_21674 * age2_21678))), z_21659}; invoke(t41822, NM(260), SITE(26802), t41823, uint32_t(2)); }); }); double py2_21683 = ({ Value t41827 = ({ const Value t41824 = K_21654; ({ const Value t41825[] = {({ const Value t41826[] = {Value(X_21677)}; call(H5_21670, undefined, t41826, uint32_t(1)); }), z_21659}; invoke(t41824, NM(261), SITE(26803), t41825, uint32_t(2)); }); }); (num(t41827) - (r_21681 * (0.45 + (0.3 * num(h4_21680))))); }); double al_21684 = ({ double t41830 = ({ double t41829 = ((0.1 + (0.26 * num(k_21666))) * (1.0 - a2_21679)); (t41829 * num(({ const Value t41828[] = {Value(a2_21679), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t41828, uint32_t(3)); }))); }); (t41830 * (1.0 - (2.5 * num(get(get(K_21654, NM(91), SITE(26804)), NM(463), SITE(26805)))))); });
if ((less(px3_21682, Value((num(get(get(K_21654, NM(204), SITE(26806)), NM(0), SITE(26807))) - r_21681)), 0) || less(px3_21682, add(get(K_21654, NM(264), SITE(26808)), Value(r_21681)), 1))) {
continue;
}
Value g_21685 = ({ const Value t41831 = c2_21661; ({ const Value t41832[] = {px3_21682, Value(py2_21683), Value(0.0), px3_21682, Value(py2_21683), Value(r_21681)}; invoke(t41831, NM(236), SITE(26809), t41832, uint32_t(6)); }); });
(void)({ const Value t41833 = g_21685; ({ const Value t41834[] = {Value(0.0), ({ const Value t41835[] = {col_21671, Value(al_21684)}; call(css11_21662, undefined, t41835, uint32_t(2)); })}; invoke(t41833, NM(226), SITE(26810), t41834, uint32_t(2)); }); });
(void)({ const Value t41836 = g_21685; ({ const Value t41837[] = {Value(0.55), ({ const Value t41838[] = {col_21671, Value((al_21684 * 0.6))}; call(css11_21662, undefined, t41838, uint32_t(2)); })}; invoke(t41836, NM(226), SITE(26811), t41837, uint32_t(2)); }); });
(void)({ const Value t41839 = g_21685; ({ const Value t41840[] = {Value(1.0), ({ const Value t41841[] = {col_21671, Value(0.0)}; call(css11_21662, undefined, t41841, uint32_t(2)); })}; invoke(t41839, NM(226), SITE(26812), t41840, uint32_t(2)); }); });
(void)({ const Value t41842 = g_21685; set(c2_21661, NM(49), t41842, SITE(26813)); t41842; });
(void)({ const Value t41843 = c2_21661; ({ const Value t41844[] = {Value((num(px3_21682) - r_21681)), Value((py2_21683 - r_21681)), Value((r_21681 * 2.0)), Value((r_21681 * 2.0))}; invoke(t41843, NM(235), SITE(26814), t41844, uint32_t(4)); }); });
}
} }
(void)({ listed({x_21656, y_21657}); undefined; });
return undefined;
}
Value w2510(const Call& c) { (void)c;  return Value(f2510(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 68045
Value w2607(const Call& c) { (void)c;     Value q2_22368 = c[0]; 
return Value((truthy(get(q2_22368, NM(1037), SITE(27638))) ? 1.0 : 0.0));
}
// house3 69602
Value f2626(Value K_22556, Value P14_22557, Value r_22558, Value mat5_22559, Value i_22560, double W6_22561, Value X_22562) { Globals& G = *now_; 
const Value t43601 = K_22556; needObject(t43601); Value L2_22563 = get(t43601, NM(190), SITE(27886)); double fl_22564 = (1.0 + double(i32((Jpow(num(({ const Value t43602[] = {Value(1.0)}; call(r_22558, undefined, t43602, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_22565 = 3.5; double h4_22566 = 3.05; double top2_22567 = (H0_22565 + ((fl_22564 - 1.0) * h4_22566)); Value wall4_22568 = ({ const Value t43603[] = {({ Value t43605 = G.WASH_1956; element(t43605, double(i32((num(({ const Value t43604[] = {Value(2.0)}; call(r_22558, undefined, t43604, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43603, uint32_t(1)); }); Value trim_22569 = ({ const Value t43606[] = {({ Value t43608 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t43608, double(i32((num(({ const Value t43607[] = {Value(3.0)}; call(r_22558, undefined, t43607, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43606, uint32_t(1)); }); Value dark4_22570 = ({ const Value t43609[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_22559, undefined, t43609, uint32_t(1)); }); bool big3_22571 = less(get(P14_22557, NM(191), SITE(27887)), Value(5.0), 1); double t_22572 = Jmod((Jmod(num(get(get(K_22556, NM(92), SITE(27888)), NM(93), SITE(27889))), 24.0) + 24.0), 24.0); bool open10_22573 = ((t_22572 > (5.6 - (1.5 * num(({ const Value t43610[] = {Value(4.0)}; call(r_22558, undefined, t43610, uint32_t(1)); }))))) && (t_22572 < (21.0 + (3.0 * num(({ const Value t43611[] = {Value(5.0)}; call(r_22558, undefined, t43611, uint32_t(1)); })))))); Value col_22574 = ({ Value t43614 = G.NEON3_1911; element(t43614, ({ Value t43613 = G.COLS3_1912; element(t43613, double(i32((num(({ const Value t43612[] = {Value(6.0)}; call(r_22558, undefined, t43612, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_22575 = (W6_22561 + 0.03); double k5_22576 = double(i32((num(({ const Value t43615[] = {Value(26.0)}; call(r_22558, undefined, t43615, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_22564 == 1.0) && less(({ const Value t43616[] = {Value(7.0)}; call(r_22558, undefined, t43616, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t43617 = P14_22557; ({ const Value t43618[] = {Value(0.0), Value(0.0), Value(w_22575), Value(2.8), wall4_22568}; invoke(t43617, NM(204), SITE(27890), t43618, uint32_t(5)); }); });
(void)({ const Value t43619 = P14_22557; ({ const Value t43620[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_22575 - 0.5)), Value(4.6)}), listed({Value((w_22575 + 0.2)), Value(2.6)})}), ({ const Value t43621[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_22559, undefined, t43621, uint32_t(1)); })}; invoke(t43619, NM(203), SITE(27891), t43620, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t43622 = P14_22557; ({ const Value t43623[] = {Value(0.0), Value(0.0), Value(w_22575), Value(top2_22567), wall4_22568}; invoke(t43622, NM(204), SITE(27892), t43623, uint32_t(5)); }); });
(void)({ const Value t43624 = P14_22557; ({ const Value t43625[] = {Value((-0.05)), Value((top2_22567 - 0.1)), Value((w_22575 + 0.1)), Value(0.55), trim_22569}; invoke(t43624, NM(204), SITE(27893), t43625, uint32_t(5)); }); });
if (less(({ const Value t43626[] = {Value(8.0)}; call(r_22558, undefined, t43626, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t43627 = P14_22557; ({ const Value t43628[] = {Value((w_22575 * 0.55)), Value((top2_22567 + 0.45)), Value(1.5), Value(1.1), ({ const Value t43629[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_22559, undefined, t43629, uint32_t(1)); })}; invoke(t43627, NM(204), SITE(27894), t43628, uint32_t(5)); }); });
(void)({ const Value t43630 = P14_22557; ({ const Value t43631[] = {listed({listed({listed({Value((w_22575 * 0.6)), Value(top2_22567)}), listed({Value((w_22575 * 0.6)), Value((top2_22567 + 0.5))})}), listed({listed({Value(((w_22575 * 0.6) + 1.2)), Value(top2_22567)}), listed({Value(((w_22575 * 0.6) + 1.2)), Value((top2_22567 + 0.5))})})})}; invoke(t43630, NM(205), SITE(27895), t43631, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t43632[] = {Value(8.0)}; call(r_22558, undefined, t43632, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t43633 = P14_22557; ({ const Value t43634[] = {listed({listed({Value(0.3), Value((top2_22567 + 0.4))}), listed({Value(0.3), Value((top2_22567 + 2.4))}), listed({Value((w_22575 - 0.4)), Value((top2_22567 + 2.7))}), listed({Value((w_22575 - 0.4)), Value((top2_22567 + 0.4))})}), ({ const Value t43635 = K_22556; ({ const Value t43636[] = {({ const Value t43637 = K_22556; ({ const Value t43638[] = {({ const Value t43639 = L2_22563; ({ const Value t43640[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t43639, NM(229), SITE(27896), t43640, uint32_t(1)); }); }), get(L2_22563, NM(62), SITE(27897)), Value(0.3)}; invoke(t43637, NM(189), SITE(27898), t43638, uint32_t(3)); }); })}; invoke(t43635, NM(188), SITE(27899), t43636, uint32_t(1)); }); })}; invoke(t43633, NM(203), SITE(27900), t43634, uint32_t(2)); }); });
(void)({ const Value t43641 = P14_22557; ({ const Value t43642[] = {listed({listed({Value((-0.2)), Value((top2_22567 + 2.3))}), listed({Value((-0.2)), Value((top2_22567 + 2.5))}), listed({Value(w_22575), Value((top2_22567 + 2.9))}), listed({Value(w_22575), Value((top2_22567 + 2.7))})}), ({ const Value t43643[] = {({ Value t43645 = G.TIN2_1954; element(t43645, double(i32((num(({ const Value t43644[] = {Value(9.0)}; call(r_22558, undefined, t43644, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43643, uint32_t(1)); })}; invoke(t43641, NM(203), SITE(27901), t43642, uint32_t(2)); }); });
}
} else {
(void)({ const Value t43646 = P14_22557; ({ const Value t43647[] = {listed({listed({listed({Value(0.8), Value((top2_22567 + 0.4))}), listed({Value(0.8), Value((top2_22567 + 3.4))})}), listed({listed({Value(0.3), Value((top2_22567 + 3.0))}), listed({Value(1.4), Value((top2_22567 + 3.0))})}), listed({listed({Value(0.4), Value((top2_22567 + 2.6))}), listed({Value(1.3), Value((top2_22567 + 2.6))})})})}; invoke(t43646, NM(205), SITE(27902), t43647, uint32_t(1)); }); });
}
}
}
}
{ double e_22578 = 1.0;
for (; (e_22578 < fl_22564); (e_22578 = (e_22578 + 1.0))) {
{
double y_22579 = (H0_22565 + ((e_22578 - 1.0) * h4_22566)); Value k_22580 = ({ const Value t43649[] = {Value((20.0 + e_22578))}; call(r_22558, undefined, t43649, uint32_t(1)); });
if (less(k_22580, Value(0.55), 0)) {
{
(void)({ const Value t43650 = P14_22557; ({ const Value t43651[] = {Value(0.7), Value((y_22579 + 0.15)), Value((w_22575 - 1.4)), Value(2.35), ({ const Value t43652[] = {K_22556, ({ const Value t43653[] = {Value((30.0 + e_22578))}; call(r_22558, undefined, t43653, uint32_t(1)); }), (less(({ const Value t43654[] = {Value((34.0 + e_22578))}; call(r_22558, undefined, t43654, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM11_1907)}; call(G.pane3_1915, undefined, t43652, uint32_t(3)); })}; invoke(t43650, NM(204), SITE(27903), t43651, uint32_t(5)); }); });
if (big3_22571) {
(void)({ const Value t43655 = P14_22557; ({ const Value t43656[] = {listed({listed({listed({Value((w_22575 / 2.0)), Value((y_22579 + 0.15))}), listed({Value((w_22575 / 2.0)), Value((y_22579 + 2.5))})})}), ({ const Value t43657 = K_22556; ({ const Value t43658[] = {G.BLACK10_1908, Value(0.35)}; invoke(t43657, NM(188), SITE(27904), t43658, uint32_t(2)); }); }), Value(0.7)}; invoke(t43655, NM(205), SITE(27905), t43656, uint32_t(3)); }); });
}
(void)({ const Value t43659 = P14_22557; ({ const Value t43660[] = {Value((-0.12)), Value((y_22579 - 0.08)), Value((w_22575 + 0.24)), Value(0.2), trim_22569}; invoke(t43659, NM(204), SITE(27906), t43660, uint32_t(5)); }); });
Value l_22581 = listed({listed({listed({Value(0.05), Value((y_22579 + 0.95))}), listed({Value((w_22575 - 0.05)), Value((y_22579 + 0.95))})})});
if (big3_22571) {
{ double q2_22582 = 0.0;
for (; (q2_22582 < 9.0); (q2_22582 = (q2_22582 + 1.0))) {
(void)({ const Value t43662 = l_22581; ({ const Value t43663[] = {listed({listed({Value((0.1 + ((q2_22582 * (w_22575 - 0.2)) / 8.0))), Value((y_22579 + 0.1))}), listed({Value((0.1 + ((q2_22582 * (w_22575 - 0.2)) / 8.0))), Value((y_22579 + 0.95))})})}; invoke(t43662, NM(5), SITE(27907), t43663, uint32_t(1)); }); });
} }
}
(void)({ const Value t43664 = P14_22557; ({ const Value t43665[] = {l_22581, (less(k_22580, Value(0.3), 0) ? trim_22569 : dark4_22570), Value(0.8)}; invoke(t43664, NM(205), SITE(27908), t43665, uint32_t(3)); }); });
if (less(({ const Value t43666[] = {Value((40.0 + e_22578))}; call(r_22558, undefined, t43666, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_22583 = (0.8 + (2.4 * num(({ const Value t43667[] = {Value((44.0 + e_22578))}; call(r_22558, undefined, t43667, uint32_t(1)); }))));
(void)({ const Value t43668 = P14_22557; ({ const Value t43669[] = {({ const Value t43670[] = {Value((e_22578 + (9.0 * k5_22576))), Value(x_22583), Value((y_22579 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t43670, uint32_t(7)); }), ({ const Value t43671[] = {listed({Value(88.0), Value(128.0), Value(66.0)})}; call(mat5_22559, undefined, t43671, uint32_t(1)); }), Value(big3_22571)}; invoke(t43668, NM(203), SITE(27909), t43669, uint32_t(3)); }); });
(void)({ const Value t43672 = P14_22557; ({ const Value t43673[] = {Value((x_22583 - 0.42)), Value((y_22579 + 0.62)), Value(0.84), Value(0.3), ({ const Value t43674[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_22559, undefined, t43674, uint32_t(1)); }), Value(big3_22571)}; invoke(t43672, NM(204), SITE(27910), t43673, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t43675 = P14_22557; ({ const Value t43676[] = {Value(0.8), Value((y_22579 + 0.8)), Value(1.2), Value(1.4), ({ const Value t43677[] = {K_22556, ({ const Value t43678[] = {Value((30.0 + e_22578))}; call(r_22558, undefined, t43678, uint32_t(1)); })}; call(G.pane3_1915, undefined, t43677, uint32_t(2)); })}; invoke(t43675, NM(204), SITE(27911), t43676, uint32_t(5)); }); });
(void)({ const Value t43679 = P14_22557; ({ const Value t43680[] = {Value((w_22575 - 2.0)), Value((y_22579 + 0.8)), Value(1.2), Value(1.4), ({ const Value t43681[] = {K_22556, ({ const Value t43682[] = {Value((38.0 + e_22578))}; call(r_22558, undefined, t43682, uint32_t(1)); })}; call(G.pane3_1915, undefined, t43681, uint32_t(2)); })}; invoke(t43679, NM(204), SITE(27912), t43680, uint32_t(5)); }); });
if (less(({ const Value t43683[] = {Value((48.0 + e_22578))}; call(r_22558, undefined, t43683, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43684 = P14_22557; ({ const Value t43685[] = {Value(((w_22575 / 2.0) - 0.4)), Value((y_22579 + 0.3)), Value(0.8), Value(0.5), ({ const Value t43686[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_22559, undefined, t43686, uint32_t(1)); })}; invoke(t43684, NM(204), SITE(27913), t43685, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t43687[] = {Value((52.0 + e_22578))}; call(r_22558, undefined, t43687, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_22584 = 0.0;
for (; (q2_22584 < 4.0); (q2_22584 = (q2_22584 + 1.0))) {
(void)({ const Value t43689 = P14_22557; ({ const Value t43690[] = {Value((1.0 + (q2_22584 * 0.7))), Value((y_22579 + 0.5)), Value(0.45), Value(0.6), ({ const Value t43691[] = {({ Value t43692 = G.FRUIT3_1968; element(t43692, Jmod((k5_22576 + q2_22584), 5.0)); })}; call(mat5_22559, undefined, t43691, uint32_t(1)); }), Value(false)}; invoke(t43689, NM(204), SITE(27914), t43690, uint32_t(6)); }); });
} }
}
}
} }
if (open10_22573) {
{
(void)({ const Value t43693 = P14_22557; ({ const Value t43694[] = {Value(0.25), Value(0.1), Value((w_22575 - 0.5)), Value(2.55), ({ const Value t43695 = K_22556; ({ const Value t43696[] = {({ const Value t43697 = K_22556; ({ const Value t43698[] = {({ const Value t43699 = L2_22563; ({ const Value t43700[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t43699, NM(229), SITE(27915), t43700, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_22563, NM(179), SITE(27916)))))}; invoke(t43697, NM(189), SITE(27917), t43698, uint32_t(3)); }); })}; invoke(t43695, NM(188), SITE(27918), t43696, uint32_t(1)); }); })}; invoke(t43693, NM(204), SITE(27919), t43694, uint32_t(5)); }); });
{ double q2_22585 = 0.0;
for (; (q2_22585 < 7.0); (q2_22585 = (q2_22585 + 1.0))) {
(void)({ const Value t43702 = P14_22557; ({ const Value t43703[] = {Value((0.45 + (q2_22585 * 0.62))), Value((0.1 + (less(({ const Value t43704[] = {Value(10.0)}; call(r_22558, undefined, t43704, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_22585) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t43705[] = {i_22560, Value(q2_22585), Value(5.0)}; call(G.hash_29, undefined, t43705, uint32_t(3)); }))))), ({ const Value t43706[] = {({ Value t43707 = G.FRUIT3_1968; element(t43707, Jmod((k5_22576 + (q2_22585 * 3.0)), 5.0)); })}; call(mat5_22559, undefined, t43706, uint32_t(1)); }), Value(false)}; invoke(t43702, NM(204), SITE(27920), t43703, uint32_t(6)); }); });
} }
if (less(({ const Value t43708[] = {Value(11.0)}; call(r_22558, undefined, t43708, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t43709 = K_22556; ({ const Value t43710[] = {add(X_22562, Value((w_22575 * 0.6))), Value(60.0), ({ Obj* t43711 = object(3); copyInto(t43711, ({ const Value t43712 = K_22556; ({ const Value t43713[] = {i_22560}; invoke(t43712, NM(323), SITE(27921), t43713, uint32_t(1)); }); })); t43711->put(NM(84), (less(({ const Value t43714[] = {Value(12.0)}; call(r_22558, undefined, t43714, uint32_t(1)); }), Value(0.4), 0) ? TX(847) : TX(48))); t43711->put(NM(85), Value((less(({ const Value t43715[] = {Value(13.0)}; call(r_22558, undefined, t43715, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t43711}; })}; invoke(t43709, NM(96), SITE(27922), t43710, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t43716 = P14_22557; ({ const Value t43717[] = {Value(0.25), Value(0.1), Value((w_22575 - 0.5)), Value(2.55), ({ const Value t43718[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_22559, undefined, t43718, uint32_t(1)); })}; invoke(t43716, NM(204), SITE(27923), t43717, uint32_t(5)); }); });
if (big3_22571) {
(void)({ const Value t43719 = P14_22557; ({ const Value t43720[] = {({ const Value t43721 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t43722[] = {Value(function(w2627, "", 1, {Value(w_22575)}, 2))}; invoke(t43721, NM(41), SITE(27924), t43722, uint32_t(1)); }); }), ({ const Value t43723 = K_22556; ({ const Value t43724[] = {G.BLACK10_1908, Value(0.22)}; invoke(t43723, NM(188), SITE(27925), t43724, uint32_t(2)); }); }), Value(0.6)}; invoke(t43719, NM(205), SITE(27926), t43720, uint32_t(3)); }); });
}
}
}
(void)({ const Value t43725[] = {K_22556, P14_22557, Value((-0.1)), Value((w_22575 + 0.2)), Value(2.72), ({ const Value t43726[] = {({ Value t43728 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(84.0), Value(134.0), Value(96.0)})}); element(t43728, double(i32((num(({ const Value t43727[] = {Value(14.0)}; call(r_22558, undefined, t43727, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43726, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_1970, undefined, t43725, uint32_t(7)); });
Value name_22577 = ({ Value t43729 = get(G.SIGNS2_1952, NM(331), SITE(27927)); element(t43729, Jmod((Jmod((num(i_22560) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t43730[] = {Value(16.0)}; call(r_22558, undefined, t43730, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_22587 = double(i32((num(({ const Value t43731[] = {Value(17.0)}; call(r_22558, undefined, t43731, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t43732 = P14_22557; ({ const Value t43733[] = {Value(0.2), Value(3.02), Value((w_22575 - 0.4)), Value(0.72), ({ const Value t43734[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_22587)}; call(mat5_22559, undefined, t43734, uint32_t(1)); })}; invoke(t43732, NM(204), SITE(27928), t43733, uint32_t(5)); }); });
if (less(({ const Value t43735[] = {Value(18.0)}; call(r_22558, undefined, t43735, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43736[] = {K_22556, P14_22557, name_22577, Value((w_22575 / 2.0)), Value(3.18), Value(0.52), ({ const Value t43737 = K_22556; ({ const Value t43738[] = {((kb_22587 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_22574, ({ const Value t43739[] = {get(L2_22563, NM(179), SITE(27929)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t43739, uint32_t(3)); })}; invoke(t43737, NM(189), SITE(27930), t43738, uint32_t(3)); }); }), Value((open10_22573 ? 1.0 : 0.2))}; call(G.neonText2_1919, undefined, t43736, uint32_t(8)); });
} else {
(void)({ const Value t43740 = P14_22557; ({ const Value t43741[] = {name_22577, Value((w_22575 / 2.0)), Value(3.18), Value(0.5), ({ const Value t43742 = K_22556; ({ const Value t43743[] = {({ const Value t43744 = K_22556; ({ const Value t43745[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t43746 = K_22556; ({ const Value t43747[] = {G.WARM11_1907, G.WHITE12_1906, Value(0.4)}; invoke(t43746, NM(189), SITE(27931), t43747, uint32_t(3)); }); }), (open10_22573 ? get(L2_22563, NM(179), SITE(27932)) : Value(0.0))}; invoke(t43744, NM(189), SITE(27933), t43745, uint32_t(3)); }); }), Value(0.95)}; invoke(t43742, NM(188), SITE(27934), t43743, uint32_t(2)); }); })}; invoke(t43740, NM(60), SITE(27935), t43741, uint32_t(5)); }); });
}
}
}
if (((fl_22564 > 2.0) && less(({ const Value t43748[] = {Value(19.0)}; call(r_22558, undefined, t43748, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_22588 = ({ Value t43749 = get(G.SIGNS2_1952, NM(969), SITE(27936)); element(t43749, Jmod((Jmod((num(i_22560) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_22589 = Jmin(num(lengthOf(T4_22588, SITE(27937))), 8.0); double sh2_22590 = 0.72; double y_22591 = (top2_22567 - 0.4); double on13_22592 = ((less(({ const Value t43750[] = {i_22560, Value(3.0)}; call(G.hash_29, undefined, t43750, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t43751[] = {i_22560, Value(std::floor((num(get(K_22556, NM(94), SITE(27938))) * 8.0)))}; call(G.hash_29, undefined, t43751, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t43752 = P14_22557; ({ const Value t43753[] = {Value((w_22575 - 0.95)), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3)), Value(0.95), Value(((n3_22589 * sh2_22590) + 0.5)), ({ const Value t43754[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_22559, undefined, t43754, uint32_t(1)); })}; invoke(t43752, NM(204), SITE(27939), t43753, uint32_t(5)); }); });
{ double q2_22593 = 0.0;
for (; (q2_22593 < n3_22589); (q2_22593 = (q2_22593 + 1.0))) {
(void)({ const Value t43756[] = {K_22556, P14_22557, ({ const Value t43757 = element(T4_22588, q2_22593); invoke(t43757, NM(1525), SITE(27940), nullptr, uint32_t(0)); }), Value((w_22575 - 0.48)), Value(((y_22591 - ((q2_22593 + 1.0) * sh2_22590)) + 0.12)), Value(0.66), col_22574, Value(on13_22592)}; call(G.neonText2_1919, undefined, t43756, uint32_t(8)); });
} }
(void)({ const Value t43758[] = {K_22556, P14_22557, listed({listed({listed({Value((w_22575 - 0.95)), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3))}), listed({Value((w_22575 - 0.95)), Value((y_22591 + 0.2))}), listed({Value(w_22575), Value((y_22591 + 0.2))}), listed({Value(w_22575), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3))}), listed({Value((w_22575 - 0.95)), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3))})})}), ({ Value t43761 = G.NEON3_1911; element(t43761, ({ Value t43760 = G.COLS3_1912; element(t43760, double(i32((num(({ const Value t43759[] = {Value(25.0)}; call(r_22558, undefined, t43759, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_22592)}; call(G.tube4_1918, undefined, t43758, uint32_t(6)); });
(void)({ const Value t43762[] = {K_22556, ({ const Value t43763 = P14_22557; ({ const Value t43764[] = {Value((w_22575 - 0.5))}; invoke(t43763, NM(76), SITE(27941), t43764, uint32_t(1)); }); }), ({ const Value t43765 = P14_22557; ({ const Value t43766[] = {Value((y_22591 - ((n3_22589 * sh2_22590) / 2.0)))}; invoke(t43765, NM(198), SITE(27942), t43766, uint32_t(1)); }); }), Value((5.0 * num(get(P14_22557, NM(191), SITE(27943))))), col_22574, Value(((0.3 * num(get(L2_22563, NM(179), SITE(27944)))) * on13_22592))}; call(G.glow2_1917, undefined, t43762, uint32_t(6)); });
}
}
return undefined;
}
// railway 70434
Value f2675(Value K_23037, Value t_23038) { Globals& G = *now_; 
const Value t44741 = K_23037; needObject(t44741); Value c2_23039 = get(t44741, NM(99), SITE(28474)); Value L2_23040 = get(t44741, NM(190), SITE(28475)); Value css11_23041 = get(t44741, NM(188), SITE(28476)); Value world_23042 = get(t44741, NM(90), SITE(28477)); Value PX_23043 = get(t44741, NM(260), SITE(28478)); Value PY_23044 = get(t44741, NM(261), SITE(28479)); Value f3_23045 = get(t44741, NM(154), SITE(28480)); Value dz_23046 = get(t44741, NM(249), SITE(28481)); Value time_23047 = get(t44741, NM(94), SITE(28482)); double z_23048 = 57.0; double m3_23049 = (num(f3_23045) / num(add(Value(z_23048), dz_23046))); Value a2_23050 = add(get(t_23038, NM(81), SITE(28483)), Value(170.0)); double b_23051 = (num(get(t_23038, NM(82), SITE(28484))) - 190.0); double len_23052 = (b_23051 - num(a2_23050)); Value mat5_23053 = ({ const Value t44742[] = {K_23037}; call(G.near6_1913, undefined, t44742, uint32_t(1)); }); Value ink_23054 = ({ const Value t44743 = K_23037; ({ const Value t44744[] = {get(K_23037, NM(195), SITE(28485)), Value(0.7)}; invoke(t44743, NM(188), SITE(28486), t44744, uint32_t(2)); }); }); Value con_23055 = ({ const Value t44745[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_23053, undefined, t44745, uint32_t(1)); }); Value dk_23056 = ({ const Value t44746[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_23053, undefined, t44746, uint32_t(1)); }); double x02_23058 = Jmax(num(a2_23050), (num(get(K_23037, NM(88), SITE(28487))) - 40.0)); double x12_23059 = Jmin(b_23051, num(add(get(K_23037, NM(89), SITE(28488)), Value(40.0))));
if ((x12_23059 < x02_23058)) {
return undefined;
}
(void)({ const double t44747 = 0.9; set(c2_23039, NM(135), Value(t44747), SITE(28489)); t44747; });
{ double i_23067 = std::ceil(((x02_23058 - 30.0) / 30.0));
for (; (i_23067 <= ((x12_23059 + 30.0) / 30.0)); (i_23067 = (i_23067 + 1.0))) {
{
double X_23068 = (i_23067 * 30.0);
if ((less(Value(X_23068), a2_23050, 0) || (X_23068 > b_23051))) {
continue;
}
Value P14_23069 = ({ const Value t44749[] = {K_23037, ({ const Value t44750[] = {Value(X_23068), Value(z_23048)}; call(PX_23043, undefined, t44750, uint32_t(2)); }), add(({ const Value t44751[] = {({ const Value t44752 = world_23042; ({ const Value t44753[] = {Value(X_23068)}; invoke(t44752, NM(338), SITE(28490), t44753, uint32_t(1)); }); }), Value(z_23048)}; call(PY_23044, undefined, t44751, uint32_t(2)); }), Value(1.0)), Value(m3_23049), ink_23054}; call(G.pen4_1916, undefined, t44749, uint32_t(5)); });
(void)({ const Value t44754 = P14_23069; ({ const Value t44755[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2008 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2008 - 1.6))}), listed({Value(2.6), Value((G.DECK_2008 - 1.6))}), listed({Value(0.8), Value((G.DECK_2008 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_23055}; invoke(t44754, NM(203), SITE(28491), t44755, uint32_t(2)); }); });
if (less(({ const Value t44756[] = {get(world_23042, NM(72), SITE(28492)), Value(2470.0), Value(i_23067)}; call(G.hash_29, undefined, t44756, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t44757 = P14_23069; ({ const Value t44758[] = {({ const Value t44759[] = {Value(double(i32(i_23067) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t44759, uint32_t(7)); }), ({ const Value t44760[] = {listed({Value(88.0), Value(122.0), Value(62.0)})}; call(mat5_23053, undefined, t44760, uint32_t(1)); }), Value(false)}; invoke(t44757, NM(203), SITE(28493), t44758, uint32_t(3)); }); });
}
}
} }
double n3_23060 = 4.0; double car3_23061 = 21.6; double cycle_23062 = (2.0 * ((len_23052 / 14.0) + 26.0)); double way2_23063 = ((len_23052 - 90.0) / 14.0);
for (Walk t44761(listed({Value(0.0), Value(1.0)})); t44761.next();) { Value k2_23070 = t44761.now();
{
double u_23071 = Jmod((Jmod(num(add(time_23047, Value(((num(k2_23070) * cycle_23062) * 0.47)))), cycle_23062) + cycle_23062), cycle_23062); double half5_23072 = (cycle_23062 / 2.0); double v_23073 = ((u_23071 < half5_23072) ? u_23071 : (u_23071 - half5_23072)); double dir_23074 = ((u_23071 < half5_23072) ? 1.0 : (-1.0)); Value p_23075 = ({ const Value t44762[] = {Value(v_23073), Value(13.0), Value((13.0 + way2_23063))}; call(G.ease_28, undefined, t44762, uint32_t(3)); }); Value X_23076 = ({ Value t44763 = add(a2_23050, Value(45.0)); add(t44763, Value((num(((dir_23074 > 0.0) ? p_23075 : Value((1.0 - num(p_23075))))) * (len_23052 - 90.0)))); }); Value q2_23077 = (truthy(k2_23070) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_23078 = 0.0;
for (; (e_23078 < n3_23060); (e_23078 = (e_23078 + 1.0))) {
{
Value Xc_23079 = add(X_23076, Value(((dir_23074 * (1.5 - e_23078)) * (car3_23061 + 0.5)))); Value x_23080 = ({ const Value t44765[] = {Xc_23079, Value(z_23048)}; call(PX_23043, undefined, t44765, uint32_t(2)); });
if ((less(x_23080, Value((num(get(get(K_23037, NM(204), SITE(28494)), NM(0), SITE(28495))) - (car3_23061 * m3_23049))), 0) || less(x_23080, add(get(K_23037, NM(264), SITE(28496)), Value((car3_23061 * m3_23049))), 1))) {
continue;
}
Value P14_23081 = ({ const Value t44766[] = {K_23037, x_23080, Value(({ double t44767 = f2676(Xc_23079, PY_23044, world_23042, z_23048, m3_23049); (t44767 - ((0.5 + (num(k2_23070) * 0.2)) * m3_23049)); })), Value(m3_23049), ink_23054, Value(dir_23074)}; call(G.pen4_1916, undefined, t44766, uint32_t(6)); });
(void)({ const Value t44768 = P14_23081; ({ const Value t44769[] = {Value(((-car3_23061) / 2.0)), Value(0.3), Value(car3_23061), Value(3.1), ({ const Value t44770[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_23053, undefined, t44770, uint32_t(1)); })}; invoke(t44768, NM(204), SITE(28497), t44769, uint32_t(5)); }); });
(void)({ const Value t44771 = P14_23081; ({ const Value t44772[] = {Value(((-car3_23061) / 2.0)), Value(0.5), Value(car3_23061), Value(0.5), ({ const Value t44773[] = {q2_23077}; call(mat5_23053, undefined, t44773, uint32_t(1)); }), Value(false)}; invoke(t44771, NM(204), SITE(28498), t44772, uint32_t(6)); }); });
if (!truthy(e_23078)) {
(void)({ const Value t44774 = P14_23081; ({ const Value t44775[] = {listed({listed({Value(((car3_23061 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_23061 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_23061 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_23061 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t44776[] = {q2_23077}; call(mat5_23053, undefined, t44776, uint32_t(1)); })}; invoke(t44774, NM(203), SITE(28499), t44775, uint32_t(2)); }); });
}
Value w_23082 = ({ const Value t44777 = K_23037; ({ const Value t44778[] = {({ const Value t44779 = K_23037; ({ const Value t44780[] = {({ const Value t44781 = L2_23040; ({ const Value t44782[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t44781, NM(229), SITE(28500), t44782, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L2_23040, NM(179), SITE(28501)))))}; invoke(t44779, NM(189), SITE(28502), t44780, uint32_t(3)); }); })}; invoke(t44777, NM(188), SITE(28503), t44778, uint32_t(1)); }); });
(void)({ const Value t44783 = c2_23039; invoke(t44783, NM(132), SITE(28504), nullptr, uint32_t(0)); });
{ double j_23083 = 0.0;
for (; (j_23083 < 7.0); (j_23083 = (j_23083 + 1.0))) {
(void)({ const Value t44785 = c2_23039; ({ const Value t44786[] = {Value((num(({ const Value t44787 = P14_23081; ({ const Value t44788[] = {Value(((((-car3_23061) / 2.0) + 1.0) + (j_23083 * 2.9)))}; invoke(t44787, NM(76), SITE(28505), t44788, uint32_t(1)); }); })) - ((dir_23074 < 0.0) ? (2.1 * m3_23049) : 0.0))), ({ const Value t44789 = P14_23081; ({ const Value t44790[] = {Value(2.8)}; invoke(t44789, NM(198), SITE(28506), t44790, uint32_t(1)); }); }), Value((2.1 * m3_23049)), Value((1.35 * m3_23049))}; invoke(t44785, NM(227), SITE(28507), t44786, uint32_t(4)); }); });
} }
(void)({ const Value t44791 = w_23082; set(c2_23039, NM(49), t44791, SITE(28508)); t44791; });
(void)({ const Value t44792 = c2_23039; invoke(t44792, NM(134), SITE(28509), nullptr, uint32_t(0)); });
if ((less(get(L2_23040, NM(179), SITE(28510)), Value(0.01), 1) && !truthy(e_23078))) {
(void)({ const Value t44793[] = {K_23037, ({ const Value t44794 = P14_23081; ({ const Value t44795[] = {Value((car3_23061 / 2.0))}; invoke(t44794, NM(76), SITE(28511), t44795, uint32_t(1)); }); }), ({ const Value t44796 = P14_23081; ({ const Value t44797[] = {Value(1.0)}; invoke(t44796, NM(198), SITE(28512), t44797, uint32_t(1)); }); }), Value((3.0 * m3_23049)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L2_23040, NM(179), SITE(28513)))))}; call(G.glow2_1917, undefined, t44793, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t44798 = c2_23039; invoke(t44798, NM(132), SITE(28514), nullptr, uint32_t(0)); });
Value l_23064 = Value(array());
{ double X_23084 = x02_23058;
for (; (X_23084 < x12_23059); (void)(X_23084 = (X_23084 + 12.0))) {
(void)({ const Value t44800 = l_23064; ({ const Value t44801[] = {Value(X_23084)}; invoke(t44800, NM(5), SITE(28515), t44801, uint32_t(1)); }); });
} }
(void)({ const Value t44802 = l_23064; ({ const Value t44803[] = {Value(x12_23059)}; invoke(t44802, NM(5), SITE(28516), t44803, uint32_t(1)); }); });
(void)({ const Value t44804 = l_23064; ({ const Value t44805[] = {Value(function(w2677, "", 2, {c2_23039, PX_23043, Value(z_23048), Value(m3_23049), PY_23044, world_23042}, 2))}; invoke(t44804, NM(12), SITE(28517), t44805, uint32_t(1)); }); });
for (Walk t44806(({ const Value t44808 = ({ const Value t44807 = l_23064; invoke(t44807, NM(187), SITE(28518), nullptr, uint32_t(0)); }); invoke(t44808, NM(177), SITE(28519), nullptr, uint32_t(0)); })); t44806.next();) { Value X_23087 = t44806.now();
(void)({ const Value t44809 = c2_23039; ({ const Value t44810[] = {({ const Value t44811[] = {X_23087, Value(z_23048)}; call(PX_23043, undefined, t44811, uint32_t(2)); }), Value((f2676(X_23087, PY_23044, world_23042, z_23048, m3_23049) + (1.7 * m3_23049)))}; invoke(t44809, NM(138), SITE(28520), t44810, uint32_t(2)); }); });
}
(void)({ const Value t44812 = c2_23039; invoke(t44812, NM(137), SITE(28521), nullptr, uint32_t(0)); });
(void)({ const Value t44813 = con_23055; set(c2_23039, NM(49), t44813, SITE(28522)); t44813; });
(void)({ const Value t44814 = c2_23039; invoke(t44814, NM(134), SITE(28523), nullptr, uint32_t(0)); });
(void)({ const Value t44815 = ink_23054; set(c2_23039, NM(131), t44815, SITE(28524)); t44815; });
(void)({ const Value t44816 = c2_23039; invoke(t44816, NM(136), SITE(28525), nullptr, uint32_t(0)); });
(void)({ const Value t44817 = c2_23039; invoke(t44817, NM(132), SITE(28526), nullptr, uint32_t(0)); });
(void)({ const Value t44818 = l_23064; ({ const Value t44819[] = {Value(function(w2678, "", 2, {c2_23039, PX_23043, Value(z_23048), Value(m3_23049), PY_23044, world_23042}, 2))}; invoke(t44818, NM(12), SITE(28527), t44819, uint32_t(1)); }); });
(void)({ const Value t44821 = ({ const Value t44820[] = {K_23037, Value(0.3)}; call(G.shade5_1987, undefined, t44820, uint32_t(2)); }); set(c2_23039, NM(131), t44821, SITE(28528)); t44821; });
(void)({ const Value t44822 = c2_23039; invoke(t44822, NM(136), SITE(28529), nullptr, uint32_t(0)); });
double k_23065 = Jmax(2.0, (Jround((len_23052 / 1100.0)) + 1.0));
{ double i_23090 = 0.0;
for (; (i_23090 < k_23065); (i_23090 = (i_23090 + 1.0))) {
{
Value X_23091 = ({ Value t44825 = add(a2_23050, Value((G.STOPS_2009 / 2.0))); add(t44825, Value((({ double t44824 = (len_23052 - G.STOPS_2009); (t44824 * i_23090); }) / (k_23065 - 1.0)))); }); Value x_23092 = ({ const Value t44826[] = {X_23091, Value(z_23048)}; call(PX_23043, undefined, t44826, uint32_t(2)); }); double h4_23093 = (G.STOPS_2009 / 2.0);
if ((less(x_23092, Value((num(get(get(K_23037, NM(204), SITE(28530)), NM(0), SITE(28531))) - (h4_23093 * m3_23049))), 0) || less(x_23092, add(get(K_23037, NM(264), SITE(28532)), Value((h4_23093 * m3_23049))), 1))) {
continue;
}
Value P14_23094 = ({ const Value t44827[] = {K_23037, x_23092, ({ const Value t44828[] = {({ const Value t44829 = world_23042; ({ const Value t44830[] = {X_23091}; invoke(t44829, NM(338), SITE(28533), t44830, uint32_t(1)); }); }), Value(z_23048)}; call(PY_23044, undefined, t44828, uint32_t(2)); }), Value(m3_23049), ink_23054}; call(G.pen4_1916, undefined, t44827, uint32_t(5)); }); double D9_23095 = G.DECK_2008;
(void)({ const Value t44831 = P14_23094; ({ const Value t44832[] = {Value((-h4_23093)), Value((D9_23095 - 1.8)), Value(G.STOPS_2009), Value(3.0), ({ const Value t44833[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_23053, undefined, t44833, uint32_t(1)); })}; invoke(t44831, NM(204), SITE(28534), t44832, uint32_t(5)); }); });
(void)({ const Value t44834 = P14_23094; ({ const Value t44835[] = {listed({listed({Value(((-h4_23093) - 1.0)), Value((D9_23095 + 5.4))}), listed({Value(((-h4_23093) * 0.5)), Value((D9_23095 + 7.6)), Value(0.0), Value((D9_23095 + 7.6))}), listed({Value((h4_23093 * 0.5)), Value((D9_23095 + 7.6)), Value((h4_23093 + 1.0)), Value((D9_23095 + 5.4))}), listed({Value((h4_23093 * 0.5)), Value((D9_23095 + 6.7)), Value(0.0), Value((D9_23095 + 6.7))}), listed({Value(((-h4_23093) * 0.5)), Value((D9_23095 + 6.7)), Value(((-h4_23093) - 1.0)), Value((D9_23095 + 5.4))})}), ({ const Value t44836[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_23053, undefined, t44836, uint32_t(1)); })}; invoke(t44834, NM(456), SITE(28535), t44835, uint32_t(2)); }); });
(void)({ const Value t44837 = P14_23094; ({ const Value t44838[] = {({ const Value t44839 = global(NM(126), SITE(28536)); ({ const Value t44840[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w2679, "", 2, {Value(h4_23093), Value(D9_23095)}, 2))}; invoke(t44839, NM(127), SITE(28537), t44840, uint32_t(2)); }); }), ({ const Value t44841[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_23053, undefined, t44841, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_23049)))}; invoke(t44837, NM(205), SITE(28538), t44838, uint32_t(3)); }); });
(void)({ const Value t44842 = P14_23094; ({ const Value t44843[] = {Value((-6.0)), Value((D9_23095 - 0.9)), Value(12.0), Value(1.4), ({ const Value t44844[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_23053, undefined, t44844, uint32_t(1)); })}; invoke(t44842, NM(204), SITE(28539), t44843, uint32_t(5)); }); });
(void)({ const Value t44845 = P14_23094; ({ const Value t44846[] = {({ Value t44848 = listed({TX(1872), TX(1873), TX(1874), TX(1875), TX(1876)}); element(t44848, Jmod(({ double t44847 = i_23090; (t44847 + std::floor((num(get(t_23038, NM(81), SITE(28540))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_23095 - 0.62)), Value(0.85), ({ const Value t44849[] = {G.WHITE13_1982, Value(0.95)}; call(css11_23041, undefined, t44849, uint32_t(2)); })}; invoke(t44845, NM(60), SITE(28541), t44846, uint32_t(5)); }); });
for (Walk t44850(listed({Value((-1.0)), Value(1.0)})); t44850.next();) { Value d_23098 = t44850.now();
{
(void)({ const Value t44851 = P14_23094; ({ const Value t44852[] = {listed({listed({Value(((num(d_23098) * h4_23093) * 0.72)), Value((D9_23095 - 1.8))}), listed({Value((num(d_23098) * ((h4_23093 * 0.72) + 2.4))), Value((D9_23095 - 1.8))}), listed({Value((num(d_23098) * ((h4_23093 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_23098) * ((h4_23093 * 0.72) - 12.4))), Value(0.0)})}), dk_23056}; invoke(t44851, NM(203), SITE(28542), t44852, uint32_t(2)); }); });
}
}
if (less(get(L2_23040, NM(179), SITE(28543)), Value(0.01), 1)) {
(void)({ const Value t44853[] = {K_23037, P14_23094, ({ const Value t44854 = global(NM(126), SITE(28544)); ({ const Value t44855[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2680, "", 2, {Value(h4_23093), Value(D9_23095)}, 2))}; invoke(t44854, NM(127), SITE(28545), t44855, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t44853, uint32_t(6)); });
}
{ double e_23101 = 0.0;
for (; (e_23101 < 5.0); (e_23101 = (e_23101 + 1.0))) {
if (less(({ const Value t44857[] = {Value(i_23090), Value(e_23101), Value(double(i32(num(get(t_23038, NM(81), SITE(28546)))) | i32(0.0)))}; call(G.hash_29, undefined, t44857, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t44858 = P14_23094; ({ const Value t44859[] = {listed({listed({listed({Value((((-h4_23093) + 8.0) + (e_23101 * 10.0))), Value((D9_23095 + 1.2))}), listed({Value((((-h4_23093) + 8.0) + (e_23101 * 10.0))), Value((D9_23095 + 2.4))})})}), ({ const Value t44860[] = {({ Value t44861 = G.FRUIT3_1968; element(t44861, e_23101); })}; call(mat5_23053, undefined, t44860, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_23049)))}; invoke(t44858, NM(205), SITE(28547), t44859, uint32_t(3)); }); });
(void)({ const Value t44862 = P14_23094; ({ const Value t44863[] = {Value((((-h4_23093) + 8.0) + (e_23101 * 10.0))), Value((D9_23095 + 2.6)), Value(0.14), ({ const Value t44864[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_23053, undefined, t44864, uint32_t(1)); }), Value(false)}; invoke(t44862, NM(207), SITE(28548), t44863, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 81718
Value w2867(const Call& c) { (void)c;   const Value q2_24692 = c.fn->held_()[0]; Box* k_24779 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_24780 = c[0]; 
double x_24781 = ({ double t48635 = ({ double t48634 = ({ Value t48633 = ({ Value t48632 = get(q2_24692, NM(1547), SITE(30708)); element(t48632, k_24779->v); }); (num(t48633) - num(get(o_24780, NM(81), SITE(30709)))); }); (t48634 * num(get(o_24780, NM(85), SITE(30710)))); }); (t48635 - (num(get(o_24780, NM(11), SITE(30711))) / 2.0)); });
return Value(((x_24781 < (10.0 + (({ Value t48636 = get(o_24780, NM(141), SITE(30712)); (num(t48636) * num(get(o_24780, NM(141), SITE(30713)))); }) / 5.0))) && (x_24781 > ((-num(get(o_24780, NM(11), SITE(30714)))) - 2.0))));
}
// tone 83600
Value w2923(const Call& c) { (void)c;   const Value K_25216 = c.fn->held_()[0];  Value v_25229 = c[0]; 
return f2922(v_25229, K_25216);
}
// function 85317
Value w3110(const Call& c) { Globals& G = *now_; (void)c;   const double q2_26399 = num(c.fn->held_()[0]); const double d_26386 = num(c.fn->held_()[1]); const Value m3_26397 = c.fn->held_()[2]; const double R3_26398 = num(c.fn->held_()[3]);  Value i_26401 = c[0]; 
double a2_26402 = ((q2_26399 + ((d_26386 > 0.0) ? 0.0 : M_PI)) + ((num(i_26401) * G.TAU45_2459) / 3.0));
return listed({add(element(m3_26397, 0.0), Value(((std::cos(a2_26402) * R3_26398) * 1.25))), add(element(m3_26397, 1.0), Value(((std::sin(a2_26402) * R3_26398) * 0.52)))});
}
// leg3 86964
Value f3168(Value q2_26859, Value B8_26846, Value x_26849, Value P14_26848) { 
(void)({ const Value t53306 = B8_26846; ({ const Value t53307[] = {listed({listed({listed({add(x_26849, Value((num(q2_26859) * 1.78))), Value(0.0)}), listed({add(x_26849, Value((num(q2_26859) * 1.8))), Value(1.5)}), listed({add(x_26849, Value((num(q2_26859) * 1.5))), Value(2.3)})}), listed({listed({add(x_26849, Value((num(q2_26859) * 1.8))), Value(1.5)}), listed({add(x_26849, Value((num(q2_26859) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B8_26846, NM(191), SITE(33599)))))), Value(1.0), ({ const Value t53308[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_26848, undefined, t53308, uint32_t(1)); })}; invoke(t53306, NM(205), SITE(33600), t53307, uint32_t(4)); }); });
(void)({ const Value t53309 = B8_26846; ({ const Value t53310[] = {Value((num(add(x_26849, Value((num(q2_26859) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t53311[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_26848, undefined, t53311, uint32_t(1)); })}; invoke(t53309, NM(227), SITE(33601), t53310, uint32_t(5)); }); });
return undefined;
}
// glassdome 87341
Value f3196(Value K_27098, Value P14_27099, Value x_27100, Value R3_27101, Value o_27102) { Globals& G = *now_; if (missing(o_27102)) o_27102 = Value(object()); 
const Value t53818 = K_27098; needObject(t53818); Value c2_27103 = get(t53818, NM(99), SITE(33957)); Value L2_27104 = get(t53818, NM(190), SITE(33958)); Value mat5_27105 = get(o_27102, NM(197), SITE(33959)); Value seed2_27106 = ({ const Value t53819 = get(o_27102, NM(72), SITE(33960)); truthy(t53819) ? t53819 : Value(1.0); }); Value h4_27107 = ({ const Value t53820 = get(o_27102, NM(155), SITE(33961)); truthy(t53820) ? t53820 : Value(0.62); }); Value n3_27108 = get(L2_27104, NM(179), SITE(33962)); Value inside9_27109 = ({ const Value t53821 = K_27098; ({ const Value t53822[] = {({ const Value t53823 = K_27098; ({ const Value t53824[] = {({ const Value t53825 = mat5_27105; ({ const Value t53826[] = {({ const Value t53827 = get(o_27102, NM(404), SITE(33963)); truthy(t53827) ? t53827 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t53825, NM(1593), SITE(33964), t53826, uint32_t(1)); }); }), ({ const Value t53828 = get(o_27102, NM(280), SITE(33965)); truthy(t53828) ? t53828 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_27108)))}; invoke(t53823, NM(189), SITE(33966), t53824, uint32_t(3)); }); })}; invoke(t53821, NM(188), SITE(33967), t53822, uint32_t(1)); }); });
if (less(n3_27108, Value(0.02), 1)) {
(void)({ const Value t53829[] = {K_27098, ({ const Value t53830 = P14_27099; ({ const Value t53831[] = {x_27100}; invoke(t53830, NM(76), SITE(33968), t53831, uint32_t(1)); }); }), ({ const Value t53832 = P14_27099; ({ const Value t53833[] = {Value((num(R3_27101) * 0.2))}; invoke(t53832, NM(198), SITE(33969), t53833, uint32_t(1)); }); }), Value(((num(R3_27101) * num(get(P14_27099, NM(191), SITE(33970)))) * 1.7)), ({ const Value t53834 = get(o_27102, NM(280), SITE(33971)); truthy(t53834) ? t53834 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_27108)))}; call(G.glow2_1917, undefined, t53829, uint32_t(6)); });
}
Value line8_27111 = ({ const Value t53835 = global(NM(126), SITE(33972)); ({ const Value t53836[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w3198, "", 2, {x_27100, R3_27101, h4_27107}, 2))}; invoke(t53835, NM(127), SITE(33973), t53836, uint32_t(2)); }); });
(void)({ const Value t53837 = P14_27099; ({ const Value t53838[] = {line8_27111, inside9_27109, Value(false)}; invoke(t53837, NM(203), SITE(33974), t53838, uint32_t(3)); }); });
if (((num(get(P14_27099, NM(191), SITE(33975))) * num(R3_27101)) > 12.0)) {
{
(void)({ const Value t53846 = ({ const Value t53839 = K_27098; ({ const Value t53840[] = {({ const Value t53841 = K_27098; ({ const Value t53842[] = {({ const Value t53843 = mat5_27105; ({ const Value t53844[] = {({ const Value t53845 = get(o_27102, NM(841), SITE(33976)); truthy(t53845) ? t53845 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t53843, NM(1593), SITE(33977), t53844, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_27108)))}; invoke(t53841, NM(189), SITE(33978), t53842, uint32_t(3)); }); })}; invoke(t53839, NM(188), SITE(33979), t53840, uint32_t(1)); }); }); set(c2_27103, NM(49), t53846, SITE(33980)); t53846; });
(void)({ const Value t53847 = c2_27103; invoke(t53847, NM(132), SITE(33981), nullptr, uint32_t(0)); });
{ double i_27117 = 0.0;
for (; (i_27117 < 13.0); (i_27117 = (i_27117 + 1.0))) {
{
double u_27118 = ((((i_27117 + 0.5) / 13.0) * 1.8) - 0.9); double r_27119 = (num(R3_27101) * (0.07 + (0.1 * num(({ const Value t53849[] = {seed2_27106, Value(i_27117)}; call(G.hash_29, undefined, t53849, uint32_t(2)); }))))); double y_27120 = ({ double t53851 = (f3197(u_27118, R3_27101, h4_27107) - r_27119); Jmin(t53851, Jmax(r_27119, (num(R3_27101) * (0.06 + (0.22 * num(({ const Value t53850[] = {seed2_27106, Value(i_27117), Value(2.0)}; call(G.hash_29, undefined, t53850, uint32_t(3)); }))))))); });
if ((y_27120 < (r_27119 * 0.9))) {
continue;
}
(void)({ const Value t53852 = c2_27103; ({ const Value t53853[] = {({ const Value t53854 = P14_27099; ({ const Value t53855[] = {add(add(x_27100, Value((u_27118 * num(R3_27101)))), Value(r_27119))}; invoke(t53854, NM(76), SITE(33982), t53855, uint32_t(1)); }); }), ({ const Value t53856 = P14_27099; ({ const Value t53857[] = {Value(y_27120)}; invoke(t53856, NM(198), SITE(33983), t53857, uint32_t(1)); }); })}; invoke(t53852, NM(139), SITE(33984), t53853, uint32_t(2)); }); });
(void)({ const Value t53858 = c2_27103; ({ const Value t53859[] = {({ const Value t53860 = P14_27099; ({ const Value t53861[] = {add(x_27100, Value((u_27118 * num(R3_27101))))}; invoke(t53860, NM(76), SITE(33985), t53861, uint32_t(1)); }); }), ({ const Value t53862 = P14_27099; ({ const Value t53863[] = {Value(y_27120)}; invoke(t53862, NM(198), SITE(33986), t53863, uint32_t(1)); }); }), Value((r_27119 * num(get(P14_27099, NM(191), SITE(33987))))), Value(0.0), Value(G.TAU49_2562)}; invoke(t53858, NM(146), SITE(33988), t53859, uint32_t(5)); }); });
(void)({ const Value t53864 = c2_27103; ({ const Value t53865[] = {Value((num(({ const Value t53866 = P14_27099; ({ const Value t53867[] = {add(x_27100, Value((u_27118 * num(R3_27101))))}; invoke(t53866, NM(76), SITE(33989), t53867, uint32_t(1)); }); })) - 0.5)), ({ const Value t53868 = P14_27099; ({ const Value t53869[] = {Value(y_27120)}; invoke(t53868, NM(198), SITE(33990), t53869, uint32_t(1)); }); }), Value(1.0), Value((y_27120 * num(get(P14_27099, NM(191), SITE(33991)))))}; invoke(t53864, NM(227), SITE(33992), t53865, uint32_t(4)); }); });
}
} }
(void)({ const Value t53870 = c2_27103; invoke(t53870, NM(134), SITE(33993), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53871 = P14_27099; ({ const Value t53872[] = {listed({line8_27111}), null, Value(1.1)}; invoke(t53871, NM(205), SITE(33994), t53872, uint32_t(3)); }); });
Value ribs3_27112 = Value(array());
for (Walk t53873(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t53873.next();) { Value u_27121 = t53873.now();
(void)({ const Value t53874 = ribs3_27112; ({ const Value t53875[] = {({ const Value t53876 = global(NM(126), SITE(33995)); ({ const Value t53877[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3199, "", 2, {x_27100, u_27121, R3_27101, h4_27107}, 2))}; invoke(t53876, NM(127), SITE(33996), t53877, uint32_t(2)); }); })}; invoke(t53874, NM(5), SITE(33997), t53875, uint32_t(1)); }); });
}
for (Walk t53878(listed({Value(0.36), Value(0.7)})); t53878.next();) { Value v_27125 = t53878.now();
(void)({ const Value t53879 = ribs3_27112; ({ const Value t53880[] = {listed({listed({Value((num(x_27100) - (num(R3_27101) * std::cos((num(v_27125) * 1.2))))), Value(({ double t53881 = (num(R3_27101) * num(h4_27107)); (t53881 * std::sin((num(v_27125) * 1.2))); }))}), listed({add(x_27100, Value((num(R3_27101) * std::cos((num(v_27125) * 1.2))))), Value(({ double t53882 = (num(R3_27101) * num(h4_27107)); (t53882 * std::sin((num(v_27125) * 1.2))); }))})})}; invoke(t53879, NM(5), SITE(33998), t53880, uint32_t(1)); }); });
}
(void)({ const Value t53883 = c2_27103; const Value t53885 = get(t53883, NM(151), SITE(33999)); const double t53886 = (num(t53885) * 0.6); set(t53883, NM(151), Value(t53886), SITE(34000)); t53886; });
(void)({ const Value t53887 = P14_27099; ({ const Value t53888[] = {ribs3_27112, null, Value(0.7)}; invoke(t53887, NM(205), SITE(34001), t53888, uint32_t(3)); }); });
(void)({ const Value t53889 = c2_27103; const Value t53891 = get(t53889, NM(151), SITE(34002)); const double t53892 = (num(t53891) / 0.6); set(t53889, NM(151), Value(t53892), SITE(34003)); t53892; });
(void)({ const Value t53893 = P14_27099; ({ const Value t53894[] = {Value((num(x_27100) - (num(R3_27101) * 1.04))), Value((-0.3)), Value((num(R3_27101) * 2.08)), Value(Jmax(0.6, (num(R3_27101) * 0.06))), ({ const Value t53895[] = {({ const Value t53896 = get(o_27102, NM(161), SITE(34004)); truthy(t53896) ? t53896 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_27105, undefined, t53895, uint32_t(1)); })}; invoke(t53893, NM(204), SITE(34005), t53894, uint32_t(5)); }); });
return undefined;
}
// function 87914
Value w3211(const Call& c) { (void)c;   const Value K_27190 = c.fn->held_()[0]; const Value L2_27202 = c.fn->held_()[1];  Value q2_27209 = c[0]; 
return ({ const Value t54023 = K_27190; ({ const Value t54024[] = {({ const Value t54025 = L2_27202; ({ const Value t54026[] = {q2_27209}; invoke(t54025, NM(229), SITE(34079), t54026, uint32_t(1)); }); }), get(L2_27202, NM(62), SITE(34080)), Value(0.14)}; invoke(t54023, NM(189), SITE(34081), t54024, uint32_t(3)); }); });
}
// function 88999
Value w3253(const Call& c) { (void)c;   const Value z_27468 = c.fn->held_()[0]; const Value world_27479 = c.fn->held_()[1];  Value q2_27519 = c[0]; 
return Value(((((equal(get(q2_27519, NM(9), SITE(34505)), TX(159)) && ({ Value t54746 = get(q2_27519, NM(74), SITE(34506)); less(t54746, Value((num(z_27468) * 0.8)), 3); })) && less(get(q2_27519, NM(74), SITE(34507)), Value(2000.0), 0)) && !truthy(({ const Value t54747 = get(get(world_27479, NM(62), SITE(34508)), NM(1401), SITE(34509)); ({ const Value t54748[] = {get(q2_27519, NM(140), SITE(34510))}; invoke(t54747, NM(10), SITE(34511), t54748, uint32_t(1)); }); }))) && !equal(get(q2_27519, NM(140), SITE(34512)), TX(2061))));
}
// go4 94837
Value f3489(Value c2_29356, Value x_29357, Value y_29358, Value r_29359, Box* cur_29345, Box* subs_29344, Box* M6_29343) { Globals& G = *now_; 
if (!truthy(cur_29345->v)) {
{
(void)({ const Value t59556 = subs_29344->v; ({ const Value t59557[] = {(cur_29345->v = Value(array()))}; invoke(t59556, NM(5), SITE(36897), t59557, uint32_t(1)); }); });
}
}
if (truthy(r_29359)) {
(void)({ const double t59558 = 1.0; set(cur_29345->v, NM(40), Value(t59558), SITE(36898)); t59558; });
}
if (({ Value t59559 = lengthOf(cur_29345->v, SITE(36899)); less(t59559, Value(G.MOST9_2867), 0); })) {
(void)({ const Value t59560 = cur_29345->v; ({ const Value t59561[] = {f3488(c2_29356, x_29357, y_29358, M6_29343)}; invoke(t59560, NM(5), SITE(36900), t59561, uint32_t(1)); }); });
} else {
(void)({ const double t59562 = 1.0; set(cur_29345->v, NM(1545), Value(t59562), SITE(36901)); t59562; });
}
return undefined;
}
// function 98217
Value w3610(const Call& c) { (void)c;   const Value r4_30133 = c.fn->held_()[0]; const double g_30145 = num(c.fn->held_()[1]); const Value rise_30140 = c.fn->held_()[2];  Value x_30179 = c[0]; Value y_30180 = c[1]; Value b2_30181 = c[2]; 
return listed({b2_30181, Value((((num(y_30180) - num(get(r4_30133, NM(598), SITE(38239)))) * g_30145) / num(rise_30140)))});
}
// n3 98270
Value f3629(Value t_30276, double sl_30270, Box* ex_30119, Box* eb_30120) { 
return f3630(Value(std::sin(num(t_30276))), sl_30270, (-std::cos(num(t_30276))), ex_30119, eb_30120);
}
// function 98808
Value w3725(const Call& c) { (void)c;   const double n3_30779 = num(c.fn->held_()[0]); const double more7_30791 = num(c.fn->held_()[1]); const double cx_30780 = num(c.fn->held_()[2]); const Value at11_30776 = c.fn->held_()[3]; const Value f3_30775 = c.fn->held_()[4]; const double y_30792 = num(c.fn->held_()[5]); const double cb_30781 = num(c.fn->held_()[6]);  Value __30793 = c[0]; Value e_30794 = c[1]; 
double a2_30795 = (((num(e_30794) / n3_30779) * M_PI) * 2.0); double c2_30796 = std::cos(a2_30795); double s2_30797 = std::sin(a2_30795); double w_30798 = ((more7_30791 + (2.6 * std::sin(((a2_30795 * 3.0) + cx_30780)))) + (1.5 * std::sin(((a2_30795 * 7.0) + 1.0))));
return ({ const Value t62016[] = {Value((cx_30780 + ((Jsign(c2_30796) * Jpow(std::fabs(c2_30796), 0.6)) * ((({ Value t62017 = get(f3_30775, NM(597), SITE(38839)); (num(t62017) - num(get(f3_30775, NM(297), SITE(38840)))); }) / 2.0) + w_30798)))), Value(y_30792), Value((cb_30781 + ((Jsign(s2_30797) * Jpow(std::fabs(s2_30797), 0.6)) * ((({ Value t62018 = get(f3_30775, NM(1642), SITE(38841)); (num(t62018) - num(get(f3_30775, NM(1641), SITE(38842)))); }) / 2.0) + w_30798))))}; call(at11_30776, undefined, t62016, uint32_t(3)); });
}
// draw 101976
Value w3861(const Call& c) { (void)c;   const Value o_31659 = c.fn->held_()[0]; const Value A3_31666 = c.fn->held_()[1];  Value c2_31669 = c[0]; Value k_31670 = c[1]; 
(void)({ const Value t63368 = c2_31669; invoke(t63368, NM(54), SITE(39605), nullptr, uint32_t(0)); });
(void)({ Value t63369 = get(o_31659, NM(1365), SITE(39606)); double t63370 = (((-num(get(A3_31666, NM(509), SITE(39607)))) * 100.0) * num(k_31670)); double t63371 = (100.0 * num(k_31670)); f1558(c2_31669, t63369, Value(t63370), Value(0.0), Value(t63371), made(SHAPE(577), {Value(1.0), get(o_31659, NM(229), SITE(39608)), Value(function(w3862, "tone", 1, {}, 2)), TX(281), Value(!truthy(get(o_31659, NM(514), SITE(39609)))), Value(2.0)})); });
(void)({ const Value t63372 = c2_31669; invoke(t63372, NM(61), SITE(39610), nullptr, uint32_t(0)); });
return undefined;
}
// function 102430
Value w3957(const Call& c) { (void)c;   const Value skin2_31993 = c.fn->held_()[0];  Value p_32142 = c[0]; 
return Value(({ Value t64441 = get(skin2_31993, NM(38), SITE(40163)); (num(t64441) - num(element(p_32142, 1.0))); }));
}
// function 120648
Value w4104(const Call& c) { (void)c;   const double x02_32912 = num(c.fn->held_()[0]); const double x12_32913 = num(c.fn->held_()[1]); const double L2_32911 = num(c.fn->held_()[2]);  Value i_32926 = c[0]; 
return Value(((equal(get(i_32926, NM(9), SITE(40818)), TX(17)) || equal(get(i_32926, NM(9), SITE(40819)), TX(18))) && (std::fabs((num(get(i_32926, NM(81), SITE(40820))) - ((x02_32912 + x12_32913) / 2.0))) < ((L2_32911 / 2.0) + 140.0))));
}
// function 125425
Value w4121(const Call& c) { (void)c;   const double s2_33016 = num(c.fn->held_()[0]);  const Value t66009 = listOf(c[0]); Value u_33025 = element(t66009, 0.0); Value v_33026 = element(t66009, 1.0); 
return listed({Value(((-num(u_33025)) * s2_33016)), v_33026});
}
// one7 125431
Value f4124(double s3_33039, Value a2_33032, Value b_33033, Value u_33034, double n3_33036) { 
return glue({TX(2372), Value(((num(a2_33032) - 0.8) * s3_33039)), TX(25), add(b_33033, Value(0.2)), TX(2296), Value((({ double t66029 = (num(a2_33032) - 9.0); (t66029 + ((num(u_33034) - num(a2_33032)) * n3_33036)); }) * s3_33039)), TX(2373), Value((260.0 * s3_33039)), TX(2373), Value((260.0 * s3_33039)), TX(25), add(b_33033, Value(0.2)), TX(2297)});
}
// tone3 130718
Value f4174(double v_33464, Value light4_33450, Value c2_33458) { 
return ({ const Value t67105 = light4_33450; ({ const Value t67106[] = {({ const Value t67107 = c2_33458; ({ const Value t67108[] = {Value(function(w4175, "", 1, {Value(v_33464)}, 2))}; invoke(t67107, NM(41), SITE(41511), t67108, uint32_t(1)); }); })}; invoke(t67105, NM(229), SITE(41512), t67106, uint32_t(1)); }); });
}
// face4 130726
Value f4177(Value l_33474, double v_33475, Value x_33444, Value P14_33459, Value light4_33450, Value c2_33458) { Globals& G = *now_; 
(void)({ const Value t67117 = x_33444; invoke(t67117, NM(132), SITE(41513), nullptr, uint32_t(0)); });
(void)({ const Value t67118 = l_33474; ({ const Value t67119[] = {Value(function(w4178, "", 2, {x_33444, P14_33459}, 2))}; invoke(t67118, NM(12), SITE(41514), t67119, uint32_t(1)); }); });
(void)({ const Value t67120 = x_33444; invoke(t67120, NM(137), SITE(41515), nullptr, uint32_t(0)); });
(void)({ const Value t67122 = ({ const Value t67121[] = {f4174(v_33475, light4_33450, c2_33458)}; call(G.css7_3899, undefined, t67121, uint32_t(1)); }); set(x_33444, NM(49), t67122, SITE(41516)); t67122; });
(void)({ const Value t67123 = x_33444; invoke(t67123, NM(134), SITE(41517), nullptr, uint32_t(0)); });
(void)({ const Value t67125 = ({ const Value t67124[] = {f4174(v_33475, light4_33450, c2_33458)}; call(G.css7_3899, undefined, t67124, uint32_t(1)); }); set(x_33444, NM(131), t67125, SITE(41518)); t67125; });
(void)({ const double t67126 = 1.0; set(x_33444, NM(135), Value(t67126), SITE(41519)); t67126; });
(void)({ const Value t67127 = x_33444; invoke(t67127, NM(136), SITE(41520), nullptr, uint32_t(0)); });
return undefined;
}
// things20 139068
Value f4293(Value s2_34068) { 
return ({ const Value t68267 = ({ Value t68265; t68265 = ({ const Value t68266 = get(s2_34068, NM(1054), SITE(42525)); if (t68266.none()) goto L68264; get(t68266, NM(1326), SITE(42526)); }); L68264: t68265; }); truthy(t68267) ? t68267 : Value(array()); });
}
// on13 139887
Value f4387(Value k_34319, Value mine4_34310, Value car3_34307, Value out7_34314) { 
if (truthy(({ const Value t69014 = mine4_34310; !truthy(t69014) ? t69014 : Value(!truthy(element(get(car3_34307, NM(1915), SITE(43172)), k_34319))); }))) {
(void)({ const Value t69015 = out7_34314; ({ const Value t69016[] = {k_34319}; invoke(t69015, NM(5), SITE(43173), t69016, uint32_t(1)); }); });
}
return undefined;
}
// sponsorTick 140341
Value f4451(Value s2_34535, Value what_34536, Value d_34537) { Globals& G = *now_; if (missing(d_34537)) d_34537 = Value(object()); 
for (Walk t69706(({ Arr* t69707 = array(1); spread(t69707, get(s2_34535, NM(1817), SITE(43750))); Value{t69707}; })); t69706.next();) { Value p_34538 = t69706.now();
{
Value was_34539 = get(p_34538, NM(907), SITE(43751));
if (((equal(get(p_34538, NM(192), SITE(43752)), what_34536) && (!equal(get(p_34538, NM(192), SITE(43753)), TX(2938)) || ({ Value t69708 = get(d_34537, NM(877), SITE(43754)); equal(t69708, get(p_34538, NM(877), SITE(43755))); }))) && (!equal(get(p_34538, NM(192), SITE(43756)), TX(2939)) || (({ Value t69709 = get(d_34537, NM(78), SITE(43757)); equal(t69709, get(p_34538, NM(78), SITE(43758))); }) && ({ Value t69710 = get(d_34537, NM(1919), SITE(43759)); less(t69710, get(p_34538, NM(1919), SITE(43760)), 2); }))))) {
({ const Value t69711 = p_34538; const Value t69713 = get(t69711, NM(907), SITE(43761)); const double t69714 = (num(t69713) + 1.0); set(t69711, NM(907), Value(t69714), SITE(43762)); t69714; });
}
if ((equal(get(p_34538, NM(192), SITE(43763)), TX(2935)) && equal(what_34536, TX(2940)))) {
(void)({ const double t69715 = 0.0; set(p_34538, NM(907), Value(t69715), SITE(43764)); t69715; });
}
Value lost2_34540 = ({ const Value t69716 = get(p_34538, NM(1412), SITE(43765)); !truthy(t69716) ? t69716 : Value(equal(what_34536, TX(1667))); });
if ((({ Value t69717 = get(p_34538, NM(907), SITE(43766)); less(t69717, get(p_34538, NM(1336), SITE(43767)), 3); }) && less(was_34539, get(p_34538, NM(1336), SITE(43768)), 0))) {
{
(void)({ const Value t69718 = get(s2_34535, NM(1817), SITE(43769)); ({ const Value t69719[] = {({ const Value t69720 = get(s2_34535, NM(1817), SITE(43770)); ({ const Value t69721[] = {p_34538}; invoke(t69720, NM(328), SITE(43771), t69721, uint32_t(1)); }); }), Value(1.0)}; invoke(t69718, NM(284), SITE(43772), t69719, uint32_t(2)); }); });
(void)f4380(s2_34535, Value(({ Value t69722 = get(p_34538, NM(828), SITE(43773)); (num(t69722) - num(get(p_34538, NM(603), SITE(43774)))); })), TX(2941), Value(false));
(void)({ const Value t69723[] = {s2_34535, Value(1.5)}; call(G.known2_4203, undefined, t69723, uint32_t(2)); });
(void)({ const Value t69724[] = {s2_34535, ({ const Value t69725[] = {s2_34535, TX(2942), listed({glue({({ const Value t69726[] = {get(p_34538, NM(1752), SITE(43775))}; call(G.cap2_4196, undefined, t69726, uint32_t(1)); }), TX(2943), ({ const Value t69727[] = {Value(({ Value t69728 = get(p_34538, NM(828), SITE(43776)); (num(t69728) - num(get(p_34538, NM(603), SITE(43777)))); }))}; call(G.money_4132, undefined, t69727, uint32_t(1)); }), TX(2944)}), glue({TX(2945), get(p_34538, NM(1752), SITE(43778)), TX(2946), ({ const Value t69729[] = {Value(({ Value t69730 = get(p_34538, NM(828), SITE(43779)); (num(t69730) - num(get(p_34538, NM(603), SITE(43780)))); }))}; call(G.money_4132, undefined, t69729, uint32_t(1)); }), TX(2947)}), glue({({ const Value t69731[] = {get(p_34538, NM(1752), SITE(43781))}; call(G.cap2_4196, undefined, t69731, uint32_t(1)); }), TX(2948), ({ const Value t69732[] = {Value(({ Value t69733 = get(p_34538, NM(828), SITE(43782)); (num(t69733) - num(get(p_34538, NM(603), SITE(43783)))); }))}; call(G.money_4132, undefined, t69732, uint32_t(1)); }), TX(2621)})})}; call(G.say2_4141, undefined, t69725, uint32_t(3)); }), TX(2606)}; call(G.note_4199, undefined, t69724, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t69735 = lost2_34540; truthy(t69735) ? t69735 : Value((equal(what_34536, TX(2713)) && ({ Value t69734 = get(s2_34535, NM(1789), SITE(43784)); less(t69734, get(p_34538, NM(837), SITE(43785)), 1); }))); }))) {
{
(void)({ const Value t69736 = get(s2_34535, NM(1817), SITE(43786)); ({ const Value t69737[] = {({ const Value t69738 = get(s2_34535, NM(1817), SITE(43787)); ({ const Value t69739[] = {p_34538}; invoke(t69738, NM(328), SITE(43788), t69739, uint32_t(1)); }); }), Value(1.0)}; invoke(t69736, NM(284), SITE(43789), t69737, uint32_t(2)); }); });
(void)({ const Value t69740[] = {s2_34535, Value((-6.0))}; call(G.known2_4203, undefined, t69740, uint32_t(2)); });
(void)({ const Value t69742 = add(({ const Value t69741[] = {s2_34535}; call(G.stamp2_4225, undefined, t69741, uint32_t(1)); }), Value(6.0)); set(s2_34535, NM(1898), t69742, SITE(43790)); t69742; });
(void)({ Value t69744 = get(s2_34535, NM(1815), SITE(43791)); ({ const double t69743 = 1.0; put(t69744, add(TX(2603), get(p_34538, NM(1752), SITE(43792))), Value(t69743)); t69743; }); });
(void)({ const Value t69745[] = {s2_34535, ({ const Value t69746[] = {s2_34535, TX(2949), listed({glue({({ const Value t69747[] = {get(p_34538, NM(1752), SITE(43793))}; call(G.cap2_4196, undefined, t69747, uint32_t(1)); }), TX(2950)}), glue({TX(2951), get(p_34538, NM(1752), SITE(43794)), TX(2952)}), glue({({ const Value t69748[] = {get(p_34538, NM(1752), SITE(43795))}; call(G.cap2_4196, undefined, t69748, uint32_t(1)); }), TX(2953)})})}; call(G.say2_4141, undefined, t69746, uint32_t(3)); }), TX(2574)}; call(G.note_4199, undefined, t69745, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 141961
Value w4524(const Call& c) { (void)c;     Value x_34832 = c[0]; 
return ({ const Value t71045 = regex(TX(3228), ""); ({ const Value t71046[] = {x_34832}; invoke(t71045, NM(186), SITE(45170), t71046, uint32_t(1)); }); });
}
// function 143198
Value w4628(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p3_35201 = c[0]; 
(void)({ const Value t72127 = p3_35201; ({ const Value t72128[] = {Value((-0.21)), Value((truthy(get(s2_35158, NM(2031), SITE(46040))) ? 0.0 : (-0.62))), Value(function(w4629, "", 1, {s2_35158}, 2))}; invoke(t72127, NM(404), SITE(46041), t72128, uint32_t(3)); }); });
return undefined;
}
// M6 143754
Value f4679(Value q2_35348, double left_35337) { 
return add(Value(left_35337), q2_35348);
}
// view 144147
Value w4713(const Call& c) { (void)c;   const double cut3_35466 = num(c.fn->held_()[0]); const Value ex_35467 = c.fn->held_()[1]; const double d_35468 = num(c.fn->held_()[2]); const Value a2_35463 = c.fn->held_()[3];  Value t_35471 = c[0]; 
return (less(t_35471, Value(cut3_35466), 0) ? listed({add(ex_35467, Value((d_35468 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t72682 = a2_35463; ({ const Value t72683[] = {t_35471}; invoke(t72682, NM(288), SITE(46418), t72683, uint32_t(1)); }); }));
}
// function 144530
Value w4751(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35618 = c[0]; 
(void)({ const Value t72988 = p2_35618; ({ const Value t72989[] = {TX(3700), TX(3701)}; invoke(t72988, NM(755), SITE(46578), t72989, uint32_t(2)); }); });
(void)({ const Value t72990 = p2_35618; ({ const Value t72991[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3702), G.BRASS_4438, Value(0.008)}; invoke(t72990, NM(97), SITE(46579), t72991, uint32_t(7)); }); });
(void)({ const Value t72992 = p2_35618; ({ const Value t72993[] = {({ const Value t72994 = global(NM(126), SITE(46580)); ({ const Value t72995[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w4752, "", 2, {}, 2))}; invoke(t72994, NM(127), SITE(46581), t72995, uint32_t(2)); }); }), TX(3703)}; invoke(t72992, NM(571), SITE(46582), t72993, uint32_t(2)); }); });
(void)({ const Value t72996 = p2_35618; ({ const Value t72997[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4438}; invoke(t72996, NM(80), SITE(46583), t72997, uint32_t(4)); }); });
(void)({ const Value t72998 = p2_35618; ({ const Value t72999[] = {Value(0.21), Value(0.51), Value(0.158), TX(3704)}; invoke(t72998, NM(80), SITE(46584), t72999, uint32_t(4)); }); });
return undefined;
}
// function 144777
Value w4783(const Call& c) { Globals& G = *now_; (void)c;     Value p4_35697 = c[0]; 
return ({ const Value t73279[] = {p4_35697, Value(0.1), TX(3782)}; call(G.spanner_3742, undefined, t73279, uint32_t(3)); });
}
// function 144989
Value w4786(const Call& c) { (void)c;     Value p2_35724 = c[0]; 
(void)({ const Value t73301 = p2_35724; ({ const Value t73302[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(3784)}; invoke(t73301, NM(97), SITE(46742), t73302, uint32_t(5)); }); });
(void)({ const Value t73303 = p2_35724; ({ const Value t73304[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(3785), Value(0.006)}; invoke(t73303, NM(156), SITE(46743), t73304, uint32_t(3)); }); });
(void)({ const Value t73305 = p2_35724; ({ const Value t73306[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(3778), Value(0.0)}; invoke(t73305, NM(97), SITE(46744), t73306, uint32_t(6)); }); });
(void)({ const Value t73307 = p2_35724; ({ const Value t73308[] = {TX(3786), Value(0.11), Value(0.02), Value(0.017), TX(3710)}; invoke(t73307, NM(93), SITE(46745), t73308, uint32_t(5)); }); });
return undefined;
}
// function 145382
Value w4817(const Call& c) { (void)c;   const Value R3_35842 = c.fn->held_()[0];  Value q2_35870 = c[0]; 
return Value((num(q2_35870) * (0.86 + (0.28 * num(call(R3_35842, undefined, nullptr, uint32_t(0)))))));
}
// function 145595
Value w4850(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1]; const Value s2_35834 = c.fn->held_()[2];  Value p2_35954 = c[0]; 
(void)({ const Value t74021 = p2_35954; ({ const Value t74022[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t74021, NM(281), SITE(47089), t74022, uint32_t(3)); }); });
(void)({ const Value t74023 = p2_35954; ({ const Value t74024[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t74025[] = {TX(3879)}; call(dim6_35845, undefined, t74025, uint32_t(1)); })}; invoke(t74023, NM(571), SITE(47090), t74024, uint32_t(2)); }); });
(void)({ const Value t74026 = p2_35954; ({ const Value t74027[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t74028[] = {TX(3880)}; call(dim6_35845, undefined, t74028, uint32_t(1)); })}; invoke(t74026, NM(571), SITE(47091), t74027, uint32_t(2)); }); });
(void)({ const Value t74029 = p2_35954; ({ const Value t74030[] = {Value(0.1), Value(0.08), Value(0.08), TX(2477)}; invoke(t74029, NM(80), SITE(47092), t74030, uint32_t(4)); }); });
(void)({ const Value t74031 = p2_35954; ({ const Value t74032[] = {get(D9_35843, NM(1192), SITE(47093)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t74033[] = {TX(3869)}; call(dim6_35845, undefined, t74033, uint32_t(1)); })}; invoke(t74031, NM(93), SITE(47094), t74032, uint32_t(5)); }); });
(void)({ const Value t74034 = p2_35954; ({ const Value t74035[] = {(truthy(get(s2_35834, NM(2081), SITE(47095))) ? TX(3881) : TX(3882)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t74036[] = {TX(3869)}; call(dim6_35845, undefined, t74036, uint32_t(1)); })}; invoke(t74034, NM(93), SITE(47096), t74035, uint32_t(5)); }); });
return undefined;
}
// function 146568
Value w4917(const Call& c) { (void)c;     Value p2_36132 = c[0]; 
(void)({ const Value t74640 = p2_36132; ({ const Value t74641[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(3973)}; invoke(t74640, NM(97), SITE(47450), t74641, uint32_t(5)); }); });
(void)({ const Value t74642 = p2_36132; ({ const Value t74643[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4027), Value(0.0)}; invoke(t74642, NM(97), SITE(47451), t74643, uint32_t(6)); }); });
(void)({ const Value t74644 = listed({listed({TX(3542), Value(0.1), TX(4028)}), listed({TX(4029), Value(0.2), TX(4030)}), listed({TX(4031), Value(0.3), TX(3790)})}); ({ const Value t74645[] = {Value(function(w4918, "", 1, {p2_36132}, 2))}; invoke(t74644, NM(12), SITE(47452), t74645, uint32_t(1)); }); });
(void)({ const Value t74646 = p2_36132; ({ const Value t74647[] = {TX(4032), Value(0.2), Value((-0.035)), Value(0.034), TX(3888)}; invoke(t74646, NM(93), SITE(47453), t74647, uint32_t(5)); }); });
return undefined;
}
// v10 146802
Value f4929(Value p_36160, Value s2_36161) { Globals& G = *now_; if (missing(s2_36161)) s2_36161 = Value(object()); 
(void)f4139(p_36160, Value(5.0), made(SHAPE(605), {Value(0.0), TX(204)}));
double a2_36162 = (-0.4175);
(void)({ const Value t74722 = p_36160; ({ const Value t74723[] = {Value((a2_36162 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4051), Value(0.0)}; invoke(t74722, NM(97), SITE(47488), t74723, uint32_t(6)); }); });
for (Walk t74724(listed({Value(1.0), Value(0.0)})); t74724.next();) { Value far6_36166 = t74724.now();
{ double q2_36167 = 0.0;
for (; (q2_36167 < 5.0); (q2_36167 = (q2_36167 + 1.0))) {
{
double x_36168 = ({ double t74726 = f4930(q2_36167, a2_36162); (t74726 + (truthy(far6_36166) ? 0.05 : 0.0)); }); double y_36169 = (truthy(far6_36166) ? 0.515 : 0.49); Value c2_36170 = (truthy(far6_36166) ? TX(4052) : TX(2428)); double h4_36171 = 0.115;
(void)({ const Value t74727 = p_36160; ({ const Value t74728[] = {glue({TX(2295), Value((x_36168 - 0.02)), TX(183), Value(y_36169), TX(1501), Value((x_36168 - 0.02)), TX(183), Value((y_36169 + (h4_36171 * 0.6))), TX(183), Value((x_36168 - 0.036)), TX(183), Value((y_36169 + h4_36171)), TX(1748), Value((x_36168 + 0.036)), TX(1501), Value((x_36168 + 0.02)), TX(183), Value((y_36169 + (h4_36171 * 0.6))), TX(183), Value((x_36168 + 0.02)), TX(183), Value(y_36169), TX(3404)}), ({ const Value t74729 = p_36160; ({ const Value t74730[] = {Value((x_36168 - 0.036)), Value(0.0), Value((x_36168 + 0.036)), Value(0.0), listed({Value(0.0), TX(2425)}), listed({Value(0.45), c2_36170}), listed({Value(1.0), TX(2446)})}; invoke(t74729, NM(192), SITE(47489), t74730, uint32_t(7)); }); }), G.INK14_4563, Value(0.005)}; invoke(t74727, NM(755), SITE(47490), t74728, uint32_t(4)); }); });
(void)({ const Value t74731 = p_36160; ({ const Value t74732[] = {Value(x_36168), Value((y_36169 + h4_36171)), Value(0.036), Value(0.009), TX(2458), G.INK14_4563, Value(0.004)}; invoke(t74731, NM(586), SITE(47491), t74732, uint32_t(7)); }); });
if ((!truthy(far6_36166) && ((q2_36167 == 1.0) || (q2_36167 == 3.0)))) {
{
(void)({ const Value t74733 = p_36160; ({ const Value t74734[] = {glue({TX(2295), Value((x_36168 - 0.031)), TX(183), Value((y_36169 + h4_36171)), TX(1501), Value((x_36168 - 0.02)), TX(183), Value(((y_36169 + h4_36171) + 0.02)), TX(183), Value((x_36168 - 0.006)), TX(183), Value(((y_36169 + h4_36171) + 0.012)), TX(1501), Value((x_36168 + 0.008)), TX(183), Value(((y_36169 + h4_36171) + 0.026)), TX(183), Value((x_36168 + 0.031)), TX(183), Value((y_36169 + h4_36171)), TX(1501), Value(x_36168), TX(183), Value(((y_36169 + h4_36171) - 0.012)), TX(183), Value((x_36168 - 0.031)), TX(183), Value((y_36169 + h4_36171)), TX(3404)}), TX(4053), Value(0.0)}; invoke(t74733, NM(755), SITE(47492), t74734, uint32_t(3)); }); });
(void)({ const Value t74735 = p_36160; ({ const Value t74736[] = {Value((x_36168 + 0.01)), Value(((y_36169 + h4_36171) + 0.008)), Value(0.005), TX(4054), Value(0.0)}; invoke(t74735, NM(80), SITE(47493), t74736, uint32_t(5)); }); });
if ((q2_36167 == 3.0)) {
{
(void)({ const Value t74737 = p_36160; ({ const Value t74738[] = {glue({TX(2295), Value(x_36168), TX(183), Value(((y_36169 + h4_36171) + 0.012)), TX(1501), Value((x_36168 - 0.006)), TX(183), Value(((y_36169 + h4_36171) + 0.05)), TX(183), Value((x_36168 - 0.024)), TX(183), Value(((y_36169 + h4_36171) + 0.062)), TX(2295), Value(x_36168), TX(183), Value(((y_36169 + h4_36171) + 0.012)), TX(1501), Value((x_36168 + 0.004)), TX(183), Value(((y_36169 + h4_36171) + 0.04)), TX(183), Value((x_36168 + 0.02)), TX(183), Value(((y_36169 + h4_36171) + 0.046))}), Value(0.0), TX(4055), Value(0.005)}; invoke(t74737, NM(755), SITE(47494), t74738, uint32_t(4)); }); });
}
}
(void)({ const Value t74739 = p_36160; ({ const Value t74740[] = {glue({TX(2295), Value((x_36168 - 0.024)), TX(183), Value(((y_36169 + h4_36171) - 0.02)), TX(4056)}), Value(0.0), TX(4053), Value(0.006)}; invoke(t74739, NM(755), SITE(47495), t74740, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t74741 = p_36160; ({ const Value t74742[] = {Value((a2_36162 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(2443), Value(0.0)}; invoke(t74741, NM(97), SITE(47496), t74742, uint32_t(6)); }); });
Value R3_36164 = ({ const Value t74743[] = {Value(5.0)}; call(G.rng6_4566, undefined, t74743, uint32_t(1)); });
{ double n3_36172 = 0.0;
for (; (n3_36172 < 16.0); (n3_36172 = (n3_36172 + 1.0))) {
{
double x_36173 = ((a2_36162 + 0.06) + (num(call(R3_36164, undefined, nullptr, uint32_t(0))) * 0.66)); double y_36174 = (0.274 + (num(call(R3_36164, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t74745 = p_36160; ({ const Value t74746[] = {listed({listed({Value(x_36173), Value(y_36174)}), listed({Value(((x_36173 + 0.02) + (num(call(R3_36164, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_36174 + ((num(call(R3_36164, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(2479), Value(0.0025)}; invoke(t74745, NM(156), SITE(47497), t74746, uint32_t(3)); }); });
}
} }
for (Walk t74747(listed({listed({Value(0.0), Value((a2_36162 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_36162 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_36162 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_36162 + 0.15)), Value(0.135)})})); t74747.next();) { const Value t74748 = listOf(t74747.now()); Value n3_36175 = element(t74748, 0.0); Value x_36176 = element(t74748, 1.0); Value y_36177 = element(t74748, 2.0);
(void)({ const Value t74749 = p_36160; ({ const Value t74750[] = {x_36176, y_36177, Value(function(w4931, "", 1, {n3_36175}, 2))}; invoke(t74749, NM(404), SITE(47498), t74750, uint32_t(3)); }); });
}
(void)({ const Value t74751 = p_36160; ({ const Value t74752[] = {Value((a2_36162 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(2432), Value(0.0), Value(0.008)}; invoke(t74751, NM(97), SITE(47499), t74752, uint32_t(7)); }); });
(void)({ const Value t74753 = p_36160; ({ const Value t74754[] = {Value((a2_36162 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(3767), Value(0.0)}; invoke(t74753, NM(97), SITE(47500), t74754, uint32_t(6)); }); });
(void)({ const Value t74755 = p_36160; ({ const Value t74756[] = {glue({TX(2295), Value((a2_36162 + 0.31)), TX(4057), Value((a2_36162 + 0.42)), TX(4058)}), Value(0.0), TX(2432), Value(0.007)}; invoke(t74755, NM(755), SITE(47501), t74756, uint32_t(4)); }); });
if ((({ Value t74757 = get(p_36160, NM(107), SITE(47502)); (num(t74757) * num(get(G.Pen4_3708, NM(74), SITE(47503)))); }) > 190.0)) {
(void)({ const Value t74758 = p_36160; ({ const Value t74759[] = {TX(4059), Value((a2_36162 + 0.37)), Value(0.172), Value(0.034), TX(2435), TX(34), Value(600.0)}; invoke(t74758, NM(93), SITE(47504), t74759, uint32_t(7)); }); });
}
return undefined;
}
Value w4929(const Call& c) { (void)c;  return Value(f4929(c[0], c[1])); }
// function 147750
Value w5060(const Call& c) { (void)c;   const Value t_36562 = c.fn->held_()[0]; const bool off3_36567 = truthy(c.fn->held_()[1]);  Value p2_36571 = c[0]; 
return f4158(p2_36571, made(SHAPE(838), {Value(less(t_36562, Value(3.6), 1)), Value(off3_36567)}));
}
// function 147836
Value w5094(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36655 = c.fn->held_()[0]; const Value X_36652 = c.fn->held_()[1]; const bool v_36651 = truthy(c.fn->held_()[2]);  Value p_36659 = c[0]; 
if (truthy(({ const Value t75701[] = {t_36655, Value(3.6), Value(8.0)}; call(G.on6_4565, undefined, t75701, uint32_t(3)); }))) {
(void)({ const Value t75702 = p_36659; ({ const Value t75703[] = {add(X_36652, Value(0.58)), Value(1.1), Value(function(w5095, "", 1, {Value(v_36651)}, 2))}; invoke(t75702, NM(404), SITE(48100), t75703, uint32_t(3)); }); });
}
if (less(t_36655, Value(9.0), 1)) {
(void)({ const Value t75704 = p_36659; ({ const Value t75705[] = {add(X_36652, Value(0.72)), Value(1.12), Value(function(w5096, "", 1, {}, 2))}; invoke(t75704, NM(404), SITE(48101), t75705, uint32_t(3)); }); });
}
return undefined;
}
// function 147896
Value w5110(const Call& c) { (void)c;   const Value c2_36696 = c.fn->held_()[0];  Value q2_36701 = c[0]; 
return Value(({ Value t75877 = get(q2_36701, NM(1), SITE(48200)); equal(t75877, ({ Value t75875; t75875 = ({ const Value t75876 = c2_36696; if (t75876.none()) goto L75874; get(t75876, NM(1), SITE(48201)); }); L75874: t75875; })); }));
}
// rub 148390
Value f5208(Value c2_37115) { 
const Value t76564 = c2_37115; needObject(t76564); Value G14_37116 = get(t76564, NM(398), SITE(48605)); Value bike_37117 = get(G14_37116, NM(1140), SITE(48606)); Value X_37118 = (truthy(bike_37117) ? add(get(G14_37116, NM(1805), SITE(48607)), Value(0.12)) : Value((({ Value t76565 = get(get(G14_37116, NM(330), SITE(48608)), NM(0), SITE(48609)); (num(t76565) - num(get(get(G14_37116, NM(330), SITE(48610)), NM(97), SITE(48611)))); }) - 0.3))); double y_37119 = (truthy(bike_37117) ? (num(get(G14_37116, NM(401), SITE(48612))) * 0.62) : Jmax(0.42, num(add(get(G14_37116, NM(503), SITE(48613)), Value(0.3))))); double mx_37120 = (num(X_37118) - 0.62);
return made(SHAPE(758), {TX(440), listed({X_37118, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_37115, NM(877), SITE(48614)), TX(3646)})}), listed({listed({Value(0.0), TX(4234), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5209, "at", 1, {c2_37115, Value(mx_37120), X_37118, Value(y_37119)}, 0))});
}
// function 151034
Value w5288(const Call& c) { (void)c;   const Value g_37504 = c.fn->held_()[0]; const Value G14_37486 = c.fn->held_()[1]; const Value d_37484 = c.fn->held_()[2]; const Value t_37503 = c.fn->held_()[3];  Value p_37512 = c[0]; 
return ({ const Value t77272 = p_37512; ({ const Value t77273[] = {g_37504, Value(0.0), Value(function(w5289, "", 1, {G14_37486, d_37484, t_37503}, 2))}; invoke(t77272, NM(404), SITE(49130), t77273, uint32_t(3)); }); });
}
// at 151092
Value w5307(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37548 = c.fn->held_()[0]; const Value b_37549 = c.fn->held_()[1]; const double cut3_37550 = num(c.fn->held_()[2]); const Value e_37547 = c.fn->held_()[3];  Value t_37553 = c[0]; 
double j_37554 = (0.006 * std::sin((num(t_37553) * 88.0))); Value men_37555 = listed({made(SHAPE(831), {TX(2701), a2_37548, Value((-1.0)), (less(t_37553, Value(4.0), 0) ? TX(922) : TX(797)), t_37553}), made(SHAPE(831), {TX(4050), add(a2_37548, Value(1.2)), Value((-1.0)), (less(t_37553, Value(3.2), 0) ? TX(743) : TX(4075)), t_37553})});
if (!equal(b_37549, TX(2701))) {
(void)({ const Value t77359 = men_37555; ({ const Value t77360[] = {made(SHAPE(921), {b_37549, add(a2_37548, Value(0.56)), Value((-1.0)), (less(t_37553, Value(3.4), 0) ? TX(922) : TX(797)), Value(Jmax(0.0, (num(t_37553) - 3.4))), Value(1.0)})}; invoke(t77359, NM(5), SITE(49205), t77360, uint32_t(1)); }); });
}
return made(SHAPE(924), {made(SHAPE(925), {Value(1.0), Value(true), Value(j_37554)}), men_37555, made(SHAPE(807), {({ const Value t77361[] = {t_37553, Value((cut3_37550 - 0.4)), Value((cut3_37550 + 1.0))}; call(G.S35_4734, undefined, t77361, uint32_t(3)); })}), Value(function(w5308, "fx", 2, {t_37553, e_37547}, 2))});
}
// function 151268
Value w5345(const Call& c) { (void)c;     Value c3_37706 = c[0]; 
return Value(!truthy(get(c3_37706, NM(1818), SITE(49376))));
}
// planOf 153146
Value f5354(Value from3_37728, Value moves_37729) { Globals& G = *now_; 
Value P14_37730 = made(SHAPE(941), {Value(array()), listed({listed({Value((-1.0)), from3_37728})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_37728, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_37731 = Value(0.35); Value v_37732 = from3_37728;
for (Walk t77620(moves_37729); t77620.next();) { const Value t77621 = listOf(t77620.now()); Value what_37734 = element(t77621, 0.0); Value d_37735 = element(t77621, 1.0);
{
Value a2_37736 = ({ const Value t77622[] = {v_37732}; call(G.heapOf_4857, undefined, t77622, uint32_t(1)); }); Value b_37737 = ({ const Value t77623[] = {add(v_37732, d_37735)}; call(G.heapOf_4857, undefined, t77623, uint32_t(1)); }); Value H5_37738 = get(P14_37730, NM(522), SITE(49411)); bool big3_37739 = (std::fabs(num(d_37735)) >= G.PACK_4844); double cross3_37740 = ({ Value t77624 = get(b_37737, NM(2153), SITE(49412)); (num(t77624) - num(get(a2_37736, NM(2153), SITE(49413)))); }); double notes_37741 = Jmin(5.0, std::ceil((std::fabs(num(d_37735)) / 400.0))); Value some2_37742 = ((std::fabs(num(d_37735)) < 100.0) ? TX(4335) : Value(notes_37741)); Value half5_37743 = ((std::fabs(cross3_37740) > 4.0) ? TX(1877) : TX(60)); Value stack3_37744 = (equal(half5_37743, TX(1877)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross3_37740 > 0.0) ? b_37737 : a2_37736), NM(2153), SITE(49414))), 10.0)))))})); Value t0_37745 = T4_37731;
Box* t_37746 = box(T4_37731);
if ((less(v_37732, Value(0.0), 2) && less(add(v_37732, d_37735), Value(0.0), 1))) {
{
(void)({ const Value t77625 = get(P14_37730, NM(760), SITE(49415)); ({ const Value t77626[] = {listed({t_37746->v, Value(0.0)})}; invoke(t77625, NM(5), SITE(49416), t77626, uint32_t(1)); }); });
(void)({ const Value t77627 = get(P14_37730, NM(1982), SITE(49417)); ({ const Value t77628[] = {listed({add(t_37746->v, Value(0.3)), TX(4115), Value((-6.0)), Value(0.8)})}; invoke(t77627, NM(5), SITE(49418), t77628, uint32_t(1)); }); });
(void)(t_37746->v = add(t_37746->v, Value(0.25)));
}
}
Value go4_37747 = Value(function(w5355, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_37746), 0), H5_37738}, 2));
(void)({ const Value t77629 = H5_37738; ({ const Value t77630[] = {({ Arr* t77631 = array(3); t77631->push(t_37746->v); spread(t77631, G.OFF3_4850); t77631->push((less(d_37735, Value(0.0), 1) ? (((cross3_37740 > 0.0) && big3_37739) ? half5_37743 : some2_37742) : Value(0.0))); Value{t77631}; })}; invoke(t77629, NM(5), SITE(49419), t77630, uint32_t(1)); }); });
if ((less(d_37735, Value(0.0), 1) && big3_37739)) {
{
if ((cross3_37740 > 0.0)) {
{
(void)({ Arr* t77632 = array(3); spread(t77632, stack3_37744); t77632->push(Value(0.0)); t77632->push(Value(0.5)); const Value t77632r = call(go4_37747, undefined, t77632->a, uint32_t(t77632->n)); keep(t77632); t77632r; });
(void)f5356(Value(({ Value t77633 = get(b_37737, NM(2153), SITE(49420)); (num(t77633) * G.PACK_4844); })), TX(654), P14_37730, t_37746);
}
}
(void)({ const Value t77634[] = {Value(G.TIN5_4848), Value(0.25), Value(0.0), Value(0.3)}; call(go4_37747, undefined, t77634, uint32_t(4)); });
(void)f5356(add(v_37732, d_37735), TX(674), P14_37730, t_37746);
}
} else {
if (less(d_37735, Value(0.0), 1)) {
{
(void)({ const Value t77635[] = {Value(G.TIN5_4848), Value(0.27), some2_37742}; call(go4_37747, undefined, t77635, uint32_t(3)); });
(void)({ const Value t77636[] = {Value(G.TIN5_4848), Value(0.215), Value(0.0), Value(0.14)}; call(go4_37747, undefined, t77636, uint32_t(4)); });
(void)({ Value t77638 = ((cross3_37740 > 0.0) ? Value((({ Value t77637 = get(b_37737, NM(2153), SITE(49421)); (num(t77637) * G.PACK_4844); }) - 1.0)) : add(v_37732, d_37735)); f5356(t77638, (equal(some2_37742, TX(4335)) ? TX(932) : TX(674)), P14_37730, t_37746); });
if ((cross3_37740 > 0.0)) {
{
(void)({ const Value t77639[] = {Value(G.TIN5_4848), Value(0.2), TX(60), Value(0.16)}; call(go4_37747, undefined, t77639, uint32_t(4)); });
(void)f5356(({ double t77641 = ({ Value t77640 = get(a2_37736, NM(2153), SITE(49422)); (num(t77640) * G.PACK_4844); }); add(Value(t77641), get(b_37737, NM(1379), SITE(49423))); }), TX(674), P14_37730, t_37746);
(void)({ Arr* t77642 = array(3); spread(t77642, stack3_37744); t77642->push(Value(0.0)); t77642->push(Value(0.34)); const Value t77642r = call(go4_37747, undefined, t77642->a, uint32_t(t77642->n)); keep(t77642); t77642r; });
(void)f5356(add(v_37732, d_37735), TX(654), P14_37730, t_37746);
}
}
}
} else {
if (truthy(({ const bool t77643 = (cross3_37740 < 0.0); !t77643 ? Value(t77643) : get(a2_37736, NM(2153), SITE(49424)); }))) {
{
(void)({ Arr* t77644 = array(3); spread(t77644, stack3_37744); t77644->push((big3_37739 ? half5_37743 : TX(60))); t77644->push(Value(0.5)); const Value t77644r = call(go4_37747, undefined, t77644->a, uint32_t(t77644->n)); keep(t77644); t77644r; });
(void)f5356(({ Value t77646 = get(a2_37736, NM(1379), SITE(49425)); add(t77646, Value(({ Value t77645 = get(b_37737, NM(2153), SITE(49426)); (num(t77645) * G.PACK_4844); }))); }), TX(654), P14_37730, t_37746);
(void)({ const Value t77647[] = {Value(G.TIN5_4848), Value(0.24), (big3_37739 ? half5_37743 : Value(notes_37741)), Value(0.34)}; call(go4_37747, undefined, t77647, uint32_t(4)); });
(void)f5356(add(v_37732, d_37735), TX(674), P14_37730, t_37746);
}
} else {
{
(void)({ const Value t77648[] = {Value(G.TIN5_4848), Value(0.27), Value(0.0)}; call(go4_37747, undefined, t77648, uint32_t(3)); });
(void)({ const Value t77649[] = {Value(G.TIN5_4848), Value(0.205), (less(get(a2_37736, NM(141), SITE(49427)), Value(0.0), 1) ? some2_37742 : Value(0.0)), Value(0.14)}; call(go4_37747, undefined, t77649, uint32_t(4)); });
(void)({ Value t77650 = add(v_37732, d_37735); f5356(t77650, (equal(some2_37742, TX(4335)) ? TX(932) : TX(674)), P14_37730, t_37746); });
(void)({ const Value t77651[] = {Value(G.TIN5_4848), Value(0.27), (less(get(a2_37736, NM(141), SITE(49428)), Value(0.0), 1) ? some2_37742 : Value(0.0)), Value(0.12)}; call(go4_37747, undefined, t77651, uint32_t(4)); });
}
}
}
}
(void)({ Arr* t77652 = array(3); spread(t77652, G.OFF3_4850); t77652->push(Value(0.0)); t77652->push(Value(0.4)); const Value t77652r = call(go4_37747, undefined, t77652->a, uint32_t(t77652->n)); keep(t77652); t77652r; });
(void)({ const Value t77653 = get(P14_37730, NM(877), SITE(49429)); ({ const Value t77654[] = {listed({t0_37745, what_37734})}; invoke(t77653, NM(5), SITE(49430), t77654, uint32_t(1)); }); });
(void)({ const Value t77655 = get(P14_37730, NM(1900), SITE(49431)); ({ const Value t77656[] = {listed({add(t0_37745, Value(0.1)), what_37734, d_37735})}; invoke(t77655, NM(5), SITE(49432), t77656, uint32_t(1)); }); });
(void)({ const Value t77657 = get(P14_37730, NM(1982), SITE(49433)); ({ const Value t77658[] = {listed({add(t0_37745, Value(0.2)), TX(4120), Value((-9.0)), Value(0.4)})}; invoke(t77657, NM(5), SITE(49434), t77658, uint32_t(1)); }); });
(void)(v_37732 = add(v_37732, d_37735));
if ((less(v_37732, Value(0.0), 2) && ((num(v_37732) - num(d_37735)) > 0.0))) {
{
(void)({ const Value t77659 = get(P14_37730, NM(760), SITE(49435)); ({ const Value t77660[] = {listed({t_37746->v, Value(1.0)})}; invoke(t77659, NM(5), SITE(49436), t77660, uint32_t(1)); }); });
(void)({ const Value t77661 = get(P14_37730, NM(1982), SITE(49437)); ({ const Value t77662[] = {listed({add(t_37746->v, Value(0.36)), TX(4115), Value((-2.0)), Value(0.85)})}; invoke(t77661, NM(5), SITE(49438), t77662, uint32_t(1)); }); });
(void)({ const Value t77663 = add(t_37746->v, Value(0.45)); set(P14_37730, NM(2154), t77663, SITE(49439)); t77663; });
}
}
(void)(T4_37731 = add(t_37746->v, Value(0.04)));
}
}
double f3_37733 = Jmin(1.0, (6.4 / num(T4_37731)));
for (Walk t77664(listed({TX(4336), TX(4337), TX(2568), TX(4338), TX(4339), TX(4340)})); t77664.next();) { Value k_37755 = t77664.now();
for (Walk t77665(element(P14_37730, k_37755)); t77665.next();) { Value q2_37756 = t77665.now();
if (less(element(q2_37756, 0.0), Value(0.0), 1)) {
(void)({ const Value t77666 = q2_37756; const Value t77667 = Value(0.0); const Value t77668 = element(t77666, t77667); const double t77669 = (num(t77668) * f3_37733); put(t77666, t77667, Value(t77669)); t77669; });
}
}
}
if (truthy(get(P14_37730, NM(2154), SITE(49440)))) {
(void)({ const Value t77670 = P14_37730; const Value t77672 = get(t77670, NM(2154), SITE(49441)); const double t77673 = (num(t77672) * f3_37733); set(t77670, NM(2154), Value(t77673), SITE(49442)); t77673; });
}
(void)({ const double t77675 = ({ double t77674 = (num(T4_37731) * f3_37733); (t77674 + (truthy(get(P14_37730, NM(2154), SITE(49443))) ? 3.0 : 0.9)); }); set(P14_37730, NM(82), Value(t77675), SITE(49444)); t77675; });
return P14_37730;
}
// sets 156219
Value f5373() { Globals& G = *now_; 
(void)({ Value t77877 = G.strip3_4958; ({ const Value t77876 = get(get(G.S36_4966, NM(2184), SITE(49665)), NM(2186), SITE(49666)); set(t77877, NM(2186), t77876, SITE(49667)); t77876; }); });
Value mic_37811 = (truthy(({ const bool t77883 = G.afoot_4973; t77883 ? Value(t77883) : ({ const bool t77882 = equal(get(G.S36_4966, NM(692), SITE(49669)), Value(2.0)); !t77882 ? Value(t77882) : ({ Value t77879; t77879 = ({ const Value t77881 = ({ Value t77880 = G.ART_1119; element(t77880, get(G.S36_4966, NM(78), SITE(49670))); }); if (t77881.none()) goto L77878; get(t77881, NM(2187), SITE(49671)); }); L77878: t77879; }); }); })) ? Value(0.0) : get(G.S36_4966, NM(692), SITE(49668)));
(void)({ const Value t77884 = G.voice2_4670; ({ const Value t77885[] = {made(SHAPE(948), {get(get(G.S36_4966, NM(557), SITE(49672)), NM(331), SITE(49673)), Value((num(get(G.S36_4966, NM(2189), SITE(49674))) / 0.9))})}; invoke(t77884, NM(150), SITE(49675), t77885, uint32_t(1)); }); });
(void)({ const Value t77886 = G.station4_4950; ({ const Value t77887[] = {made(SHAPE(949), {get(get(G.S36_4966, NM(557), SITE(49676)), NM(2190), SITE(49677)), get(get(G.S36_4966, NM(557), SITE(49678)), NM(90), SITE(49679)), Value((num(get(G.S36_4966, NM(2189), SITE(49680))) / 0.9)), mic_37811})}; invoke(t77886, NM(150), SITE(49681), t77887, uint32_t(1)); }); });
(void)({ const Value t77888 = G.radio2_4951; ({ const Value t77889[] = {made(SHAPE(950), {get(get(G.S36_4966, NM(557), SITE(49682)), NM(2191), SITE(49683)), Value((num(get(G.S36_4966, NM(2189), SITE(49684))) / 0.9)), (truthy(({ const bool t77894 = equal(mic_37811, Value(2.0)); !t77894 ? Value(t77894) : ({ Value t77891; t77891 = ({ const Value t77893 = ({ Value t77892 = G.ART_1119; element(t77892, get(G.S36_4966, NM(78), SITE(49685))); }); if (t77893.none()) goto L77890; get(t77893, NM(425), SITE(49686)); }); L77890: t77891; }); })) ? Value(3.0) : mic_37811)})}; invoke(t77888, NM(150), SITE(49687), t77889, uint32_t(1)); }); });
(void)({ const Value t77895 = G.stand6_4949; ({ const Value t77896[] = {made(SHAPE(951), {Value((({ Value t77897 = get(get(G.S36_4966, NM(557), SITE(49688)), NM(2192), SITE(49689)); (num(t77897) * num(get(G.S36_4966, NM(2189), SITE(49690)))); }) / 0.9)), get(get(G.S36_4966, NM(2193), SITE(49691)), NM(2192), SITE(49692)), mic_37811})}; invoke(t77895, NM(150), SITE(49693), t77896, uint32_t(1)); }); });
(void)({ Value t77899 = G.pa_4948; ({ const bool t77898 = equal(get(get(G.S36_4966, NM(557), SITE(49694)), NM(2194), SITE(49695)), Value(0.0)); set(t77899, NM(820), Value(t77898), SITE(49696)); t77898; }); });
(void)({ const Value t77908 = ({ Arr* t77900 = array(24); spread(t77900, ({ const Value t77901[] = {call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.toSim_3522, undefined, t77901, uint32_t(1)); })); spread(t77900, (truthy(({ const bool t77902 = equal(get(G.S36_4966, NM(988), SITE(49697)), TX(2607)); !t77902 ? Value(t77902) : get(G.S36_4966, NM(395), SITE(49698)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t77900->push(listed({Value(39.0), get(G.S36_4966, NM(1664), SITE(49699))})); t77900->push(listed({Value(26.0), get(get(G.S36_4966, NM(557), SITE(49700)), NM(1115), SITE(49701))})); t77900->push(listed({Value(27.0), get(get(G.S36_4966, NM(557), SITE(49702)), NM(2195), SITE(49703))})); t77900->push(listed({Value(15.0), get(get(G.S36_4966, NM(557), SITE(49704)), NM(1682), SITE(49705))})); t77900->push(listed({Value(18.0), get(get(G.S36_4966, NM(557), SITE(49706)), NM(1824), SITE(49707))})); t77900->push(listed({Value(25.0), Value(((equal(get(G.S36_4966, NM(988), SITE(49710)), TX(2058)) || G.airless_4974) ? 0.0 : ({ Value t77903 = get(get(G.S36_4966, NM(557), SITE(49708)), NM(237), SITE(49709)); (num(t77903) * num(G.thin_4975)); })))})); t77900->push(listed({Value(45.0), (equal(get(G.S36_4966, NM(988), SITE(49713)), TX(2058)) ? Value(0.0) : get(get(G.S36_4966, NM(557), SITE(49711)), NM(385), SITE(49712)))})); t77900->push(listed({Value(84.0), Value(equal(get(G.S36_4966, NM(988), SITE(49714)), TX(2058)))})); t77900->push(listed({Value(85.0), get(get(G.S36_4966, NM(557), SITE(49715)), NM(385), SITE(49716))})); t77900->push(listed({Value(80.0), get(get(G.S36_4966, NM(557), SITE(49717)), NM(57), SITE(49718))})); t77900->push(listed({Value(81.0), get(get(G.S36_4966, NM(557), SITE(49719)), NM(57), SITE(49720))})); t77900->push(listed({Value(82.0), get(get(G.S36_4966, NM(557), SITE(49721)), NM(753), SITE(49722))})); t77900->push(listed({Value(98.0), (equal(get(G.S36_4966, NM(988), SITE(49725)), TX(2058)) ? Value(0.0) : get(get(G.S36_4966, NM(557), SITE(49723)), NM(90), SITE(49724)))})); t77900->push(listed({Value(79.0), Value((G.airless_4974 ? 0.0 : ({ Value t77904 = get(get(G.S36_4966, NM(557), SITE(49726)), NM(390), SITE(49727)); (num(t77904) * num(G.thin_4975)); })))})); t77900->push(listed({Value(87.0), Value(G.aside4_4972)})); t77900->push(listed({Value(78.0), get(get(G.S36_4966, NM(557), SITE(49728)), NM(2016), SITE(49729))})); t77900->push(listed({Value(21.0), (truthy(({ const Value t77906 = ({ const Value t77905 = call(G.racing_4983, undefined, nullptr, uint32_t(0)); !truthy(t77905) ? t77905 : get(get(G.S36_4966, NM(2193), SITE(49732)), NM(2192), SITE(49733)); }); !truthy(t77906) ? t77906 : Value(!truthy(get(G.stand6_4949, NM(1765), SITE(49734)))); })) ? get(get(G.S36_4966, NM(557), SITE(49730)), NM(2192), SITE(49731)) : Value(0.0))})); t77900->push(listed({Value(22.0), (truthy(call(G.racing_4983, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_4966, NM(557), SITE(49735)), NM(2194), SITE(49736)) : Value(0.0))})); t77900->push(listed({Value(4.0), (truthy(({ const bool t77907 = G.afoot_4973; t77907 ? Value(t77907) : get(G.host3_4947, NM(1747), SITE(49738)); })) ? Value(0.0) : get(G.S36_4966, NM(692), SITE(49737)))})); t77900->push(listed({Value(5.0), get(G.S36_4966, NM(2189), SITE(49739))})); t77900->push(listed({Value(2.0), Value((truthy(get(G.S36_4966, NM(2181), SITE(49740))) ? 1.0 : 0.0))})); t77900->push(listed({Value(12.0), get(get(get(G.S36_4966, NM(898), SITE(49741)), NM(1983), SITE(49742)), NM(1918), SITE(49743))})); Value{t77900}; }); ({ const Value t77909[] = {Value(function(w5374, "", 1, {}, 2))}; invoke(t77908, NM(12), SITE(49744), t77909, uint32_t(1)); }); });
return undefined;
}
Value w5373(const Call& c) { (void)c;  return Value(f5373()); }
// rivalNow 156314
Value f5383(Value t_37837) { Globals& G = *now_; 
Value r_37838 = get(G.S36_4966, NM(2204), SITE(49854));
return ({ const Value t78010 = r_37838; !truthy(t78010) ? t78010 : made(SHAPE(959), {get(r_37838, NM(18), SITE(49855)), ({ const Value t78007[] = {get(r_37838, NM(1680), SITE(49856)), Value((Jmax(0.0, ({ Value t78009 = get(t_37837, NM(25), SITE(49857)); (num(t78009) - num(({ const Value t78008 = get(r_37838, NM(822), SITE(49858)); truthy(t78008) ? t78008 : Value(0.0); }))); })) * 10.0))}; call(G.along2_3948, undefined, t78007, uint32_t(2)); }), get(r_37838, NM(9), SITE(49859)), get(r_37838, NM(1820), SITE(49860))}); });
}
// restage 156600
Value f5391() { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(49986)))) {
{
if (!truthy(get(({ const Value t78146[] = {TX(4354)}; call(G.__4939, undefined, t78146, uint32_t(1)); }), NM(919), SITE(49987)))) {
(void)f5414(TX(4414));
}
return undefined;
}
}
(void)({ Value t78149 = G.S36_4966; ({ const double t78148 = ({ const double t78147 = 0.0; set(G.S36_4966, NM(1751), Value(t78147), SITE(49988)); t78147; }); set(t78149, NM(510), Value(t78148), SITE(49989)); t78148; }); });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
Value t_37884 = get(G.host3_4947, NM(907), SITE(49990)); bool dead2_37885 = less(get(t_37884, NM(1780), SITE(49991)), Value(0.0), 2);
(void)({ const Value t78150 = G.host3_4947; ({ const Value t78151[] = {TX(4415)}; invoke(t78150, NM(2174), SITE(49992), t78151, uint32_t(1)); }); });
if ((less(get(get(G.S36_4966, NM(2184), SITE(49993)), NM(2185), SITE(49994)), Value(2.0), 0) && (((less(get(t_37884, NM(1780), SITE(49995)), Value(100.0), 0) || less(get(t_37884, NM(1800), SITE(49996)), Value(100.0), 0)) || less(get(t_37884, NM(1824), SITE(49997)), Value(100.0), 0)) || less(get(t_37884, NM(1810), SITE(49998)), Value(0.0), 1)))) {
{
(void)f5372();
if ((equal(get(get(G.S36_4966, NM(2184), SITE(49999)), NM(2185), SITE(50000)), Value(0.0)) && dead2_37885)) {
(void)({ const Value t78152 = G.host3_4947; ({ const Value t78153[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78152, NM(2174), SITE(50001), t78153, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_4966, NM(2184), SITE(50002)), NM(2185), SITE(50003)), Value(0.0)) && !dead2_37885) && equal(get(t_37884, NM(1681), SITE(50004)), Value(5.0))) && !less(get(t_37884, NM(1366), SITE(50005)), Value(0.0), 1))) {
(void)({ const Value t78154 = G.host3_4947; ({ const Value t78155[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78154, NM(2174), SITE(50006), t78155, uint32_t(2)); }); });
}
(void)f5381();
if (({ ({ Value t78158 = G.S36_4966; ({ const Value t78157 = add(({ const Value t78156 = get(G.S36_4966, NM(1423), SITE(50007)); truthy(t78156) ? t78156 : Value(0.0); }), Value(1.0)); set(t78158, NM(1423), t78157, SITE(50008)); t78157; }); }); ((Jmod(num(get(G.S36_4966, NM(1423), SITE(50009))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t78160; t78160 = ({ const Value t78161 = get(G.S36_4966, NM(2204), SITE(50010)); if (t78161.none()) goto L78159; get(t78161, NM(78), SITE(50011)); }); L78159: t78160; }), null) && ({ Value t78162 = get(get(G.S36_4966, NM(2204), SITE(50012)), NM(78), SITE(50013)); !equal(t78162, get(G.S36_4966, NM(78), SITE(50014))); }))) {
{
(void)({ const Value t78163 = G.pa_4948; ({ const Value t78164[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78165[] = {get(G.S36_4966, NM(78), SITE(50015))}; call(G.engineOf_159, undefined, t78165, uint32_t(1)); }))}; invoke(t78163, NM(935), SITE(50016), t78164, uint32_t(4)); }); });
(void)({ const Value t78166 = G.pa_4948; ({ const Value t78167[] = {Value(1.0), Value(0.3), TX(4416), add(TX(2311), ({ const Value t78168[] = {get(get(G.S36_4966, NM(2204), SITE(50017)), NM(78), SITE(50018))}; call(G.engineOf_159, undefined, t78168, uint32_t(1)); }))}; invoke(t78166, NM(935), SITE(50019), t78167, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t78171 = Jmod(num(get(G.S36_4966, NM(1423), SITE(50020))), 2.0); !truthy(t78171) ? Value(t78171) : ({ const Value t78169 = G.pa_4948; ({ const Value t78170[] = {add(TX(4417), get(G.S36_4966, NM(78), SITE(50021)))}; invoke(t78169, NM(10), SITE(50022), t78170, uint32_t(1)); }); }); }))) {
(void)({ const Value t78172 = G.pa_4948; ({ const Value t78173[] = {Value(1.0), Value(0.4), add(TX(4417), get(G.S36_4966, NM(78), SITE(50023)))}; invoke(t78172, NM(935), SITE(50024), t78173, uint32_t(3)); }); });
} else {
(void)({ const Value t78174 = G.pa_4948; ({ const Value t78175[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78176[] = {get(G.S36_4966, NM(78), SITE(50025))}; call(G.engineOf_159, undefined, t78176, uint32_t(1)); }))}; invoke(t78174, NM(935), SITE(50026), t78175, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w5391(const Call& c) { (void)c;  return Value(f5391()); }
// hints 158047
Value f5423() { Globals& G = *now_; 
(void)f5422();
(void)({ const Value t78553 = get(G.body2_4940, NM(43), SITE(50402)); ({ const Value t78554[] = {TX(4486), Value(!!truthy(get(G.pad_5152, NM(171), SITE(50403))))}; invoke(t78553, NM(44), SITE(50404), t78554, uint32_t(2)); }); });
for (Walk t78555(listed({listed({TX(4487), TX(771)}), listed({TX(4488), TX(4426)}), listed({TX(4489), TX(4490)}), listed({TX(4491), (truthy(get(get(G.pad_5152, NM(41), SITE(50405)), NM(1599), SITE(50406))) ? TX(4492) : TX(975))}), listed({TX(4485), TX(17)}), listed({TX(4475), (equal(get(G.S36_4966, NM(988), SITE(50408)), TX(2607)) ? (truthy(get(G.tour_5129, NM(2236), SITE(50407))) ? TX(4493) : TX(4494)) : TX(4495))}), listed({TX(4496), TX(4336)}), listed({TX(4497), TX(4288)}), listed({TX(4498), TX(302)}), listed({TX(4499), TX(1318)}), listed({TX(4500), TX(4501)}), listed({TX(4502), TX(182)}), listed({TX(4503), TX(4460)}), listed({TX(4504), TX(4461)}), listed({TX(4459), TX(235)})})); t78555.next();) { const Value t78556 = listOf(t78555.now()); Value q2_37938 = element(t78556, 0.0); Value a2_37939 = element(t78556, 1.0);
{
Value n3_37940 = (truthy(get(G.pad_5152, NM(171), SITE(50411))) ? ({ const Value t78557 = G.pad_5152; ({ const Value t78558[] = {element(({ const Value t78559[] = {element(get(G.pad_5152, NM(41), SITE(50409)), a2_37939)}; call(G.codes_4108, undefined, t78559, uint32_t(1)); }), 0.0)}; invoke(t78557, NM(18), SITE(50410), t78558, uint32_t(1)); }); }) : TX(26));
Value s2_37941 = ({ const Value t78568 = ({ const Value t78566 = ({ const Value t78564 = ({ const Value t78562 = ({ const Value t78560 = n3_37940; ({ const Value t78561[] = {regex(TX(4505), ""), TX(4506)}; invoke(t78560, NM(1497), SITE(50412), t78561, uint32_t(2)); }); }); ({ const Value t78563[] = {TX(771), TX(4507)}; invoke(t78562, NM(1497), SITE(50413), t78563, uint32_t(2)); }); }); ({ const Value t78565[] = {TX(2544), TX(4508)}; invoke(t78564, NM(1497), SITE(50414), t78565, uint32_t(2)); }); }); ({ const Value t78567[] = {TX(35), TX(4509)}; invoke(t78566, NM(1497), SITE(50415), t78567, uint32_t(2)); }); }); ({ const Value t78569[] = {TX(32), TX(4510)}; invoke(t78568, NM(1497), SITE(50416), t78569, uint32_t(2)); }); });
{
Value m3_37942 = (equal(q2_37938, TX(4511)) ? TX(26) : n3_37940);
(void)({ const Value t78571 = get(({ const Value t78570[] = {q2_37938}; call(G.__4939, undefined, t78570, uint32_t(1)); }), NM(43), SITE(50417)); ({ const Value t78572[] = {TX(4512), Value(!!truthy(m3_37942))}; invoke(t78571, NM(44), SITE(50418), t78572, uint32_t(2)); }); });
}
(void)({ Value t78575 = get(({ const Value t78573[] = {q2_37938}; call(G.__4939, undefined, t78573, uint32_t(1)); }), NM(2224), SITE(50420)); ({ const Value t78574 = ((!equal(q2_37938, TX(4498)) && !equal(q2_37938, TX(4499))) ? n3_37940 : (less(lengthOf(s2_37941, SITE(50419)), Value(4.0), 1) ? TX(26) : s2_37941)); set(t78575, NM(705), t78574, SITE(50421)); t78574; }); });
}
}
return undefined;
}
// function 86
Value w5462(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_38053 = c[0]; 
return ({ const Value t79390 = self; ({ const Value t79391[] = {TX(4563), t_38053}; invoke(t79390, NM(2315), SITE(51373), t79391, uint32_t(2)); }); });
}
// off 371
Value w5505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t79750 = 0.0; set(self, NM(93), Value(t79750), SITE(51729)); t79750; });
(void)({ const double t79751 = 0.0; set(self, NM(107), Value(t79751), SITE(51730)); t79751; });
(void)({ const double t79752 = 0.0; set(self, NM(1476), Value(t79752), SITE(51731)); t79752; });
(void)({ const bool t79753 = false; set(self, NM(1003), Value(t79753), SITE(51732)); t79753; });
(void)({ const double t79754 = 0.0; set(self, NM(497), Value(t79754), SITE(51733)); t79754; });
(void)({ const Value t79755 = TX(26); set(self, NM(60), t79755, SITE(51734)); t79755; });
return undefined;
}
// zOf 464
Value w5521(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38211 = c[0]; Value at11_38212 = c[1]; Value dir_38213 = c[2]; 
return (less(dir_38213, Value(0.0), 1) ? Value(({ double t79841 = G.OURS_33; (t79841 + (G.LANE_32 * num(at11_38212))); })) : ({ Value t79844 = ({ const Value t79842[] = {q2_38211}; call(G.base_39, undefined, t79842, uint32_t(1)); }); add(t79844, Value(({ double t79843 = G.LANE_32; (t79843 * ((-num(at11_38212)) - 1.0)); }))); }));
}
// soilOf 593
Value w5531(const Call& c) { Globals& G = *now_; (void)c;     Value land_38237 = c[0]; Value R3_38238 = c[1]; 
return ({ const Value t79896 = ({ const Value t79895 = get(R3_38238, NM(1106), SITE(51816)); truthy(t79895) ? t79895 : ({ Value t79892; t79892 = ({ const Value t79894 = ({ Value t79893 = G.DIRT_58; element(t79893, get(land_38237, NM(1), SITE(51817))); }); if (t79894.none()) goto L79891; get(t79894, NM(199), SITE(51818)); }); L79891: t79892; }); }); truthy(t79896) ? t79896 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// pos 1639
double f5626(Value q2_38834, Value low9_38821, Value top2_38818, double W6_38826) { Globals& G = *now_; 
return (num(({ const Value t81219[] = {Value(({ double t81220 = (num(q2_38834) - num(low9_38821)); (t81220 / (num(top2_38818) - num(low9_38821))); }))}; call(G.clamp2_117, undefined, t81219, uint32_t(1)); })) * W6_38826);
}
// function 1934
Value w5673(const Call& c) { (void)c;     Value d_39030 = c[0]; 
return get(d_39030, NM(29), SITE(53368));
}
// kmh 2016
double f5688(Value r_39099, Value k_39100) { Globals& G = *now_; 
return ({ double t81764 = ((((num(r_39099) * M_PI) / 30.0) / num(k_39100)) * 3.6); (t81764 * num(get(G.U_107, NM(107), SITE(53473)))); });
}
// function 2076
Value w5701(const Call& c) { (void)c;   const double room7_39192 = num(c.fn->held_()[0]); const Value top2_39187 = c.fn->held_()[1]; const double h4_39191 = num(c.fn->held_()[2]);  Value e_39194 = c[0]; 
return Value(((room7_39192 / (num(top2_39187) / num(e_39194))) > (2.25 * h4_39191)));
}
// live 3299
Value w5794(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value SOFT7_39127 = c.fn->held_()[3]; const Value U2_39121 = c.fn->held_()[4];  Value p_39829 = c[0]; Value S37_39830 = c[1]; Value D9_39831 = c[2]; Value v_39832 = c[3]; 
Value t_39833 = get(v_39832, NM(93), SITE(54569)); Value O2_39834 = TX(5203); const Value t83634 = listOf(get(self, NM(190), SITE(54570))); Value l_39835 = element(t83634, 0.0); Value m3_39836 = element(t83634, 1.0); Value q2_39837 = element(t83634, 2.0); const Value t83635 = listOf(get(self, NM(65), SITE(54571))); Value a2_39838 = element(t83635, 0.0); Value b_39839 = element(t83635, 1.0); Value r_39840 = element(t83635, 2.0);
(void)({ const Value t83641 = listed({listed({TX(5092), ({ const Value t83636 = get(v_39832, NM(171), SITE(54572)); !truthy(t83636) ? t83636 : Value(!truthy(get(t_39833, NM(2178), SITE(54573)))); })}), listed({TX(5092), ({ const Value t83639 = ({ const Value t83637 = get(v_39832, NM(171), SITE(54574)); !truthy(t83637) ? t83637 : get(t_39833, NM(2178), SITE(54575)); }); !truthy(t83639) ? t83639 : Value(less(({ const Value t83638 = get(t_39833, NM(2419), SITE(54576)); truthy(t83638) ? t83638 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83640 = get(v_39832, NM(171), SITE(54577)); !truthy(t83640) ? t83640 : Value(!!truthy(get(t_39833, NM(2445), SITE(54578)))); })})}); ({ const Value t83642[] = {Value(function(w5795, "", 2, {p_39829, l_39835, m3_39836}, 2))}; invoke(t83641, NM(12), SITE(54579), t83642, uint32_t(1)); }); });
(void)({ Value t83643 = get(v_39832, NM(867), SITE(54580)); f5693(p_39829, t83643, a2_39838, add(b_39839, Value(19.0)), 11.0, 3.0, undefined, undefined, SOFT7_39127); });
(void)({ Value t83646 = get(v_39832, NM(57), SITE(54581)); f5693(p_39829, t83646, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t83644 = v_39832; ({ const Value t83645[] = {TX(4776), TX(5204)}; invoke(t83644, NM(196), SITE(54582), t83645, uint32_t(2)); }); }), undefined, SOFT7_39127); });
(void)({ const Value t83647 = p_39829; ({ const Value t83648[] = {l_39835, m3_39836, ({ const Value t83649[] = {Value((218.0 - (76.0 * num(({ const Value t83650[] = {({ const Value t83651[] = {t_39833, D9_39831}; call(fuel2_39116, undefined, t83651, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83650, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83649, uint32_t(1)); }), TX(4797), Value((num(q2_39837) - 5.0)), Value(3.4), O2_39834, Value(10.0)}; invoke(t83647, NM(522), SITE(54583), t83648, uint32_t(8)); }); });
(void)({ const Value t83652 = p_39829; ({ const Value t83653[] = {l_39835, m3_39836, Value(6.4), TX(5205)}; invoke(t83652, NM(207), SITE(54584), t83653, uint32_t(4)); }); });
(void)({ const Value t83654 = p_39829; ({ const Value t83655[] = {l_39835, m3_39836, Value(6.4), Value(0.8), TX(5206)}; invoke(t83654, NM(306), SITE(54585), t83655, uint32_t(5)); }); });
for (Walk t83656(listed({listed({a2_39838, b_39839, ({ const Value t83658[] = {Value(((-162.0) + (290.0 * num(f5698(v_39832, 200.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83658, uint32_t(1)); }), Value((num(r_39840) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t83659 = p_39829; ({ const Value t83660[] = {S37_39830, get(v_39832, NM(28), SITE(54586))}; invoke(t83659, NM(1353), SITE(54587), t83660, uint32_t(2)); }); }), Value(66.0)})})); t83656.next();) { const Value t83657 = listOf(t83656.now()); Value X_39844 = element(t83657, 0.0); Value y_39845 = element(t83657, 1.0); Value w_39846 = element(t83657, 2.0); Value n3_39847 = element(t83657, 3.0);
{
(void)({ const Value t83661 = p_39829; ({ const Value t83662[] = {X_39844, y_39845, w_39846, TX(4797), n3_39847, Value(4.6), O2_39834, Value(16.0)}; invoke(t83661, NM(522), SITE(54588), t83662, uint32_t(8)); }); });
(void)({ const Value t83663 = p_39829; ({ const Value t83664[] = {X_39844, y_39845, Value(8.4), TX(5205)}; invoke(t83663, NM(207), SITE(54589), t83664, uint32_t(4)); }); });
(void)({ const Value t83665 = p_39829; ({ const Value t83666[] = {X_39844, y_39845, Value(8.4), Value(1.0), TX(5206)}; invoke(t83665, NM(306), SITE(54590), t83666, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3836
Value w5845(const Call& c) { (void)c;   const Value p_40179 = c.fn->held_()[0];  const Value t84502 = listOf(c[0]); Value c2_40190 = element(t84502, 0.0); Value on13_40191 = element(t84502, 1.0); Value i_40192 = c[1]; 
return ({ const Value t84503 = p_40179; ({ const Value t84504[] = {Value((-4.6)), Value((6.0 + (num(i_40192) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_40191) ? c2_40190 : TX(5325))}; invoke(t84503, NM(204), SITE(55059), t84504, uint32_t(6)); }); });
}
// Y 4723
double f5887(double i_40455, double T4_40443, Value q2_40450, double ih_40442, Value jit_40433, Value py2_40420, Box* h4_40421) { 
return ({ double t85051 = (T4_40443 + (num(element(q2_40450, ((i_40455 * 2.0) + 1.0))) * ih_40442)); (t85051 + (truthy(jit_40433) ? ({ double t85050 = (std::cos(num(add(Value((i_40455 * 5.1)), py2_40420))) * num(jit_40433)); (t85050 * num(h4_40421->v)); }) : 0.0)); });
}
// live 5154
Value w5932(const Call& c) { Globals& G = *now_; (void)c;     Value p_40770 = c[0]; Value S37_40771 = c[1]; Value D9_40772 = c[2]; Value v_40773 = c[3]; 
(void)({ const Value t85558 = p_40770; ({ const Value t85559[] = {Value(0.0), Value(0.0), ({ const Value t85560 = p_40770; ({ const Value t85561[] = {S37_40771, get(v_40773, NM(28), SITE(55746))}; invoke(t85560, NM(1353), SITE(55747), t85561, uint32_t(2)); }); }), TX(4797), Value(88.0), Value(6.0), TX(5403), Value(16.0)}; invoke(t85558, NM(522), SITE(55748), t85559, uint32_t(8)); }); });
(void)({ const Value t85562 = p_40770; ({ const Value t85563[] = {Value(0.0), Value(0.0), Value(9.0), TX(5404)}; invoke(t85562, NM(207), SITE(55749), t85563, uint32_t(4)); }); });
(void)({ const Value t85564 = p_40770; ({ const Value t85565[] = {get(v_40773, NM(57), SITE(55750)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t85566 = v_40773; ({ const Value t85567[] = {TX(1544), TX(5401)}; invoke(t85566, NM(196), SITE(55751), t85567, uint32_t(2)); }); }), G.DIN_190}; invoke(t85564, NM(2430), SITE(55752), t85565, uint32_t(6)); }); });
(void)({ const Value t85568[] = {p_40770, get(v_40773, NM(867), SITE(55753)), Value(0.0), Value(72.0), Value(24.0), TX(1544), Value(54.0)}; call(G.num2_196, undefined, t85568, uint32_t(7)); });
(void)({ const Value t85569 = p_40770; ({ const Value t85570[] = {get(v_40773, NM(2439), SITE(55754)), Value(0.0), Value(90.0), Value(8.0), TX(5402)}; invoke(t85569, NM(60), SITE(55755), t85570, uint32_t(5)); }); });
return undefined;
}
// live 5851
Value w5982(const Call& c) { Globals& G = *now_; (void)c;     Value p_41050 = c[0]; Value S37_41051 = c[1]; Value D9_41052 = c[2]; Value v_41053 = c[3]; 
(void)({ const Value t86673 = p_41050; ({ const Value t86674[] = {get(v_41053, NM(57), SITE(56422)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t86675 = v_41053; ({ const Value t86676[] = {TX(5273), TX(5636)}; invoke(t86675, NM(196), SITE(56423), t86676, uint32_t(2)); }); }), ({ Obj* t86677 = object(2); copyInto(t86677, G.SANS_189); t86677->put(NM(2400), Value(17.0)); Value{t86677}; })}; invoke(t86673, NM(2430), SITE(56424), t86674, uint32_t(6)); }); });
(void)({ const Value t86678 = p_41050; ({ const Value t86679[] = {get(v_41053, NM(867), SITE(56425)), Value((-21.0)), Value(49.8), Value(11.5), TX(5273), ({ Obj* t86680 = object(2); copyInto(t86680, G.SANS_189); t86680->put(NM(2400), Value(34.0)); Value{t86680}; })}; invoke(t86678, NM(2430), SITE(56426), t86679, uint32_t(6)); }); });
(void)({ const Value t86681 = p_41050; ({ const Value t86682[] = {get(v_41053, NM(2439), SITE(56427)), Value((-21.0)), Value(60.0), Value(6.0), TX(5634), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t86681, NM(60), SITE(56428), t86682, uint32_t(6)); }); });
(void)({ const Value t86683 = p_41050; ({ const Value t86684[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86685[] = {get(v_41053, NM(93), SITE(56429))}; call(G.oilP_177, undefined, t86685, uint32_t(1)); }), TX(4968)}; invoke(t86683, NM(2436), SITE(56430), t86684, uint32_t(7)); }); });
(void)({ const Value t86686 = p_41050; ({ const Value t86687[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86688[] = {get(v_41053, NM(93), SITE(56431))}; call(G.water_179, undefined, t86688, uint32_t(1)); }), TX(4968)}; invoke(t86686, NM(2436), SITE(56432), t86687, uint32_t(7)); }); });
(void)({ const Value t86689 = p_41050; ({ const Value t86690[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86691[] = {get(v_41053, NM(93), SITE(56433)), D9_41052}; call(G.fuel_180, undefined, t86691, uint32_t(2)); }), TX(4968)}; invoke(t86689, NM(2436), SITE(56434), t86690, uint32_t(7)); }); });
(void)({ const Value t86692 = p_41050; ({ const Value t86693[] = {Value((-36.0)), Value(0.0), ({ const Value t86694 = p_41050; ({ const Value t86695[] = {S37_41051, get(v_41053, NM(28), SITE(56435))}; invoke(t86694, NM(1353), SITE(56436), t86695, uint32_t(2)); }); }), TX(4826), Value(66.0), Value(5.4), TX(5637), Value(16.0)}; invoke(t86692, NM(522), SITE(56437), t86693, uint32_t(8)); }); });
(void)({ const Value t86696 = p_41050; ({ const Value t86697[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5301)}; invoke(t86696, NM(207), SITE(56438), t86697, uint32_t(4)); }); });
(void)({ const Value t86698 = p_41050; ({ const Value t86699[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5146)}; invoke(t86698, NM(306), SITE(56439), t86699, uint32_t(5)); }); });
return undefined;
}
// live 6635
Value w6061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41414 = c[0]; Value S37_41415 = c[1]; Value D9_41416 = c[2]; Value v_41417 = c[3]; 
(void)({ const Value t87771[] = {Value(40.0), Value(function(w6062, "", 2, {v_41417, S37_41415, p_41414, self}, 2))}; call(G.rowOf_198, undefined, t87771, uint32_t(2)); });
if (truthy(get(v_41417, NM(171), SITE(57124)))) {
{
(void)({ const double t87772 = 0.12; set(get(p_41414, NM(0), SITE(57125)), NM(151), Value(t87772), SITE(57126)); t87772; });
(void)({ const Value t87773 = p_41414; ({ const Value t87774[] = {get(v_41417, NM(867), SITE(57127)), Value(1.5), Value(47.5), Value(44.0), TX(5839), Value(0.0), made(SHAPE(1090), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t87773, NM(2438), SITE(57128), t87774, uint32_t(7)); }); });
(void)({ const double t87775 = 1.0; set(get(p_41414, NM(0), SITE(57129)), NM(151), Value(t87775), SITE(57130)); t87775; });
}
}
(void)({ const Value t87776 = p_41414; ({ const Value t87777[] = {get(v_41417, NM(867), SITE(57131)), Value(0.0), Value(46.0), Value(42.0), TX(5843), TX(5844), made(SHAPE(1025), {Value(3.0), Value(94.0)})}; invoke(t87776, NM(2438), SITE(57132), t87777, uint32_t(7)); }); });
(void)({ const Value t87778 = p_41414; ({ const Value t87779[] = {get(v_41417, NM(2439), SITE(57133)), Value(72.0), Value(60.0), Value(9.6), TX(5840), made(SHAPE(1024), {Value(34.0)})}; invoke(t87778, NM(60), SITE(57134), t87779, uint32_t(6)); }); });
(void)({ const Value t87780 = p_41414; ({ const Value t87781[] = {get(v_41417, NM(57), SITE(57135)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t87782 = v_41417; ({ const Value t87783[] = {TX(5843), TX(5845)}; invoke(t87782, NM(196), SITE(57136), t87783, uint32_t(2)); }); }), TX(5844), made(SHAPE(1024), {Value(28.0)})}; invoke(t87780, NM(2438), SITE(57137), t87781, uint32_t(7)); }); });
return undefined;
}
// function 6690
Value w6070(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41442 = c.fn->held_()[0]; const Value S37_41440 = c.fn->held_()[1]; const Value p_41439 = c.fn->held_()[2];  Value i_41443 = c[0]; Value f3_41444 = c[1]; 
if (truthy(({ const Value t87855 = v_41442; ({ const Value t87856[] = {Value((num(f3_41444) * num(get(S37_41440, NM(252), SITE(57185)))))}; invoke(t87855, NM(180), SITE(57186), t87856, uint32_t(1)); }); }))) {
(void)({ const Value t87857 = self; ({ const Value t87858[] = {p_41439, f3_41444, (({ double t87860 = (num(f3_41444) * num(get(S37_41440, NM(252), SITE(57189)))); less(Value(t87860), get(S37_41440, NM(1067), SITE(57190)), 3); }) ? TX(5860) : (({ double t87859 = (num(f3_41444) * num(get(S37_41440, NM(252), SITE(57187)))); (t87859 > (num(get(S37_41440, NM(1067), SITE(57188))) * 0.78)); }) ? TX(5855) : TX(5858)))}; invoke(t87857, NM(1564), SITE(57191), t87858, uint32_t(3)); }); });
}
return undefined;
}
// live 6927
Value w6095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41550 = c[0]; Value S37_41551 = c[1]; Value D9_41552 = c[2]; Value v_41553 = c[3]; 
Value x_41554 = get(p_41550, NM(0), SITE(57422));
(void)({ const Value t88197 = x_41554; invoke(t88197, NM(54), SITE(57423), nullptr, uint32_t(0)); });
(void)({ const Value t88198 = x_41554; invoke(t88198, NM(132), SITE(57424), nullptr, uint32_t(0)); });
(void)({ const Value t88199 = x_41554; ({ const Value t88200[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU3_166)}; invoke(t88199, NM(146), SITE(57425), t88200, uint32_t(5)); }); });
(void)({ const Value t88201 = x_41554; invoke(t88201, NM(254), SITE(57426), nullptr, uint32_t(0)); });
(void)({ const Value t88202 = p_41550; ({ const Value t88203[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t88204 = p_41550; ({ const Value t88205[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(4949), TX(5911), TX(5912), TX(5911), TX(4949)}; invoke(t88204, NM(1031), SITE(57427), t88205, uint32_t(9)); }); })}; invoke(t88202, NM(227), SITE(57428), t88203, uint32_t(5)); }); });
{ double q2_41556 = 0.0;
for (; ({ double t88208 = q2_41556; less(Value(t88208), add(get(S37_41551, NM(252), SITE(57430)), Value(1.0)), 2); }); (void)(q2_41556 = ({ double t88206 = q2_41556; (t88206 + (num(get(S37_41551, NM(2452), SITE(57429))) / 10.0)); }))) {
{
const Value t88211 = listOf(({ const Value t88209 = self; ({ const Value t88210[] = {S37_41551, Value(q2_41556), get(v_41553, NM(28), SITE(57431))}; invoke(t88209, NM(601), SITE(57432), t88210, uint32_t(3)); }); })); Value a2_41557 = element(t88211, 0.0); Value px3_41558 = element(t88211, 1.0);
if ((std::fabs(num(a2_41557)) > 1.45)) {
continue;
}
double c2_41559 = std::cos(num(a2_41557)); double i_41560 = Jround(({ double t88212 = q2_41556; (t88212 / (num(get(S37_41551, NM(2452), SITE(57433))) / 10.0)); })); bool red_41561 = ({ double t88213 = q2_41556; (t88213 >= (num(get(S37_41551, NM(1067), SITE(57434))) - 1.0)); }); double h4_41562 = ((Jmod(i_41560, 10.0) == 0.0) ? 14.0 : ((Jmod(i_41560, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t88214 = p_41550; ({ const Value t88215[] = {Value((num(px3_41558) - (1.2 * c2_41559))), Value((-34.0)), Value((2.4 * c2_41559)), Value(h4_41562), (red_41561 ? TX(4887) : TX(5913))}; invoke(t88214, NM(227), SITE(57435), t88215, uint32_t(5)); }); });
if ((Jmod(i_41560, 10.0) == 0.0)) {
{
(void)({ const Value t88216 = x_41554; invoke(t88216, NM(54), SITE(57436), nullptr, uint32_t(0)); });
(void)({ const Value t88217 = x_41554; ({ const Value t88218[] = {px3_41558, Value(7.0)}; invoke(t88217, NM(153), SITE(57437), t88218, uint32_t(2)); }); });
(void)({ const Value t88219 = x_41554; ({ const Value t88220[] = {Value((Jmax(0.25, c2_41559) * (1.0 + (0.12 * c2_41559)))), Value((1.0 + (0.12 * c2_41559)))}; invoke(t88219, NM(128), SITE(57438), t88220, uint32_t(2)); }); });
(void)({ const Value t88221 = p_41550; ({ const Value t88222[] = {Value(({ double t88223 = q2_41556; (t88223 / num(get(S37_41551, NM(2433), SITE(57439)))); })), Value(0.0), Value(0.0), Value(30.0), (red_41561 ? TX(4887) : TX(5913)), ({ Obj* t88224 = object(2); copyInto(t88224, G.AIR2_194); t88224->put(NM(2400), Value(44.0)); Value{t88224}; })}; invoke(t88221, NM(2430), SITE(57440), t88222, uint32_t(6)); }); });
(void)({ const Value t88225 = x_41554; invoke(t88225, NM(61), SITE(57441), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_41555 = ({ const Value t88226 = x_41554; ({ const Value t88227[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t88226, NM(236), SITE(57442), t88227, uint32_t(6)); }); });
(void)({ const Value t88228 = g_41555; ({ const Value t88229[] = {Value(0.0), TX(5914)}; invoke(t88228, NM(226), SITE(57443), t88229, uint32_t(2)); }); });
(void)({ const Value t88230 = g_41555; ({ const Value t88231[] = {Value(0.45), TX(5915)}; invoke(t88230, NM(226), SITE(57444), t88231, uint32_t(2)); }); });
(void)({ const Value t88232 = g_41555; ({ const Value t88233[] = {Value(1.0), TX(3822)}; invoke(t88232, NM(226), SITE(57445), t88233, uint32_t(2)); }); });
(void)({ const Value t88234 = g_41555; set(x_41554, NM(49), t88234, SITE(57446)); t88234; });
(void)({ const Value t88235 = x_41554; ({ const Value t88236[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t88235, NM(235), SITE(57447), t88236, uint32_t(4)); }); });
(void)({ const Value t88237 = x_41554; invoke(t88237, NM(61), SITE(57448), nullptr, uint32_t(0)); });
(void)({ const Value t88238 = p_41550; ({ const Value t88239[] = {TX(4822), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t88238, NM(195), SITE(57449), t88239, uint32_t(6)); }); });
(void)({ const Value t88240 = p_41550; ({ const Value t88241[] = {TX(4822), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t88240, NM(195), SITE(57450), t88241, uint32_t(6)); }); });
(void)({ const Value t88242 = p_41550; ({ const Value t88243[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5104)}; invoke(t88242, NM(204), SITE(57451), t88243, uint32_t(6)); }); });
(void)({ const Value t88244 = p_41550; ({ const Value t88245[] = {get(v_41553, NM(867), SITE(57452)), Value(66.0), Value((-17.0)), Value(20.0), TX(5913), ({ Obj* t88246 = object(2); copyInto(t88246, G.AIR2_194); t88246->put(NM(2400), Value(50.0)); Value{t88246}; })}; invoke(t88244, NM(2430), SITE(57453), t88245, uint32_t(6)); }); });
(void)({ const Value t88247 = p_41550; ({ const Value t88248[] = {get(v_41553, NM(2439), SITE(57454)), Value(66.0), Value(6.0), Value(8.4), TX(5910), made(SHAPE(1024), {Value(40.0)})}; invoke(t88247, NM(60), SITE(57455), t88248, uint32_t(6)); }); });
(void)({ const Value t88249 = p_41550; ({ const Value t88250[] = {get(v_41553, NM(57), SITE(57456)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t88251 = v_41553; ({ const Value t88252[] = {TX(5916), TX(5917)}; invoke(t88251, NM(196), SITE(57457), t88252, uint32_t(2)); }); }), ({ Obj* t88253 = object(1); copyInto(t88253, G.AIR2_194); Value{t88253}; })}; invoke(t88249, NM(2430), SITE(57458), t88250, uint32_t(6)); }); });
return undefined;
}
// solid 8630
Value w6166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41903 = c[0]; 
Value r_41904 = undefined; Value g_41905 = undefined;
if (equal(lengthOf(s2_41903, SITE(58014)), Value(7.0))) {
{
(void)(r_41904 = ({ const Value t88916[] = {({ const Value t88917 = s2_41903; ({ const Value t88918[] = {Value(1.0), Value(3.0)}; invoke(t88917, NM(187), SITE(58016), t88918, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(58015)), undefined, t88916, uint32_t(2)); }));
(void)(g_41905 = ({ const Value t88919[] = {({ const Value t88920 = s2_41903; ({ const Value t88921[] = {Value(3.0), Value(5.0)}; invoke(t88920, NM(187), SITE(58018), t88921, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(58017)), undefined, t88919, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_41903, 0.0), TX(1374)) || (num(({ const Value t88922 = s2_41903; ({ const Value t88923[] = {add(({ const Value t88924 = s2_41903; ({ const Value t88925[] = {TX(25)}; invoke(t88924, NM(1000), SITE(58019), t88925, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t88922, NM(187), SITE(58020), t88923, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_41906 = ({ const Value t88928 = ({ const Value t88926 = s2_41903; ({ const Value t88927[] = {Value(5.0)}; invoke(t88926, NM(187), SITE(58021), t88927, uint32_t(1)); }); }); ({ const Value t88929[] = {TX(25)}; invoke(t88928, NM(45), SITE(58022), t88929, uint32_t(1)); }); });
(void)(r_41904 = Value(num(element(q2_41906, 0.0))));
(void)(g_41905 = Value(num(element(q2_41906, 1.0))));
}
}
return Value(({ double t88931 = ({ Value t88930 = r_41904; Jmax(num(t88930), num(g_41905)); }); less(Value(t88931), get(G.S3_281, NM(280), SITE(58023)), 2); }));
}
// near 9353
Value w6220(const Call& c) { (void)c;     Value K_42104 = c[0]; 
return ({ const Value t89265 = global(NM(2), SITE(58334)); ({ const Value t89266[] = {Value(function(w6221, "", 1, {K_42104}, 2)), made(SHAPE(482), {Value(function(w6222, "sun", 1, {K_42104}, 2))})}; invoke(t89265, NM(400), SITE(58335), t89266, uint32_t(2)); }); });
}
// function 9370
Value w6229(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value x_42108 = c.fn->held_()[3]; const Value m3_42110 = c.fn->held_()[4]; const Value dir_42112 = c.fn->held_()[5]; const Value y_42109 = c.fn->held_()[6];  const Value t89304 = listOf(c[0]); Value a2_42129 = element(t89304, 0.0); Value b_42130 = element(t89304, 1.0); Value i_42131 = c[1]; 
return ({ const Value t89305 = c2_42113; const Value t89306 = element(t89305, (truthy(i_42131) ? TX(87) : TX(88))); ({ const Value t89307[] = {f6224(a2_42129, x_42108, m3_42110, dir_42112), Value(f6225(b_42130, y_42109, m3_42110))}; call(t89306, t89305, t89307, uint32_t(2)); }); });
}
// promenade 10516
Value w6324(const Call& c) { Globals& G = *now_; (void)c;     Value K_42731 = c[0]; Value l_42732 = c[1]; Value T4_42733 = c[2]; 
Value P14_42734 = f89(K_42731, made(SHAPE(29), {get(element(l_42732, 0.0), NM(0), SITE(59332)), get(element(l_42732, 0.0), NM(33), SITE(59333)), get(T4_42733, NM(191), SITE(59334)), ({ const Value t90882[] = {K_42731, get(T4_42733, NM(74), SITE(59335))}; call(G.matAt_381, undefined, t90882, uint32_t(2)); }), get(T4_42733, NM(196), SITE(59336)), get(T4_42733, NM(97), SITE(59337))}), undefined); double w_42735 = ({ double t90886 = ({ Value t90885 = get(({ const Value t90883 = l_42732; ({ const Value t90884[] = {Value((-1.0))}; invoke(t90883, NM(6), SITE(59338), t90884, uint32_t(1)); }); }), NM(0), SITE(59339)); (num(t90885) - num(get(element(l_42732, 0.0), NM(0), SITE(59340)))); }); (t90886 / num(get(T4_42733, NM(191), SITE(59341)))); });
(void)({ const Value t90887 = P14_42734; ({ const Value t90888[] = {({ Arr* t90889 = array(3); t90889->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_42735), Value(1.05)})})); t90889->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_42735), Value(0.6)})})); spread(t90889, ({ const Value t90890 = l_42732; ({ const Value t90891[] = {Value(function(w6326, "", 1, {l_42732, T4_42733}, 2))}; invoke(t90890, NM(41), SITE(59342), t90891, uint32_t(1)); }); })); Value{t90889}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t90887, NM(205), SITE(59343), t90888, uint32_t(3)); }); });
for (Walk t90892(l_42732); t90892.next();) { Value p_42739 = t90892.now();
{
if ((Jmod(num(get(p_42739, NM(78), SITE(59344))), 7.0) == 3.0)) {
{
double u_42740 = f6325(p_42739, l_42732, T4_42733);
(void)({ const Value t90893 = P14_42734; ({ const Value t90894[] = {listed({listed({listed({Value(u_42740), Value(0.0)}), listed({Value(u_42740), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t90893, NM(205), SITE(59345), t90894, uint32_t(3)); }); });
(void)({ const Value t90895 = P14_42734; ({ const Value t90896[] = {Value((u_42740 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t90895, NM(204), SITE(59346), t90896, uint32_t(5)); }); });
(void)({ const Value t90897 = P14_42734; ({ const Value t90898[] = {Value(u_42740), Value(4.8), Value(3.0), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t90897, NM(217), SITE(59347), t90898, uint32_t(6)); }); });
(void)({ const Value t90899 = P14_42734; ({ const Value t90900[] = {Value(u_42740), Value(4.7), Value(3.6), G.WARM3_262, Value(0.2), Value(0.4)}; invoke(t90899, NM(219), SITE(59348), t90900, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t90901 = (Jmod(num(get(p_42739, NM(78), SITE(59349))), 7.0) == 6.0); !t90901 ? Value(t90901) : Value(double(i32(num(get(T4_42733, NM(192), SITE(59350)))) & i32(1.0))); }))) {
(void)({ const Value t90902 = P14_42734; ({ const Value t90903[] = {Value(f6325(p_42739, l_42732, T4_42733)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_42739, NM(155), SITE(59351)))))), TX(70), Value(double(i32(num(({ Value t90904 = get(p_42739, NM(78), SITE(59352)); add(t90904, get(T4_42733, NM(192), SITE(59353))); }))) & i32(7.0)))}; invoke(t90902, NM(221), SITE(59354), t90903, uint32_t(5)); }); });
}
}
}
return undefined;
}
// soil 11520
double f6411(Value a2_43296, Value K_43270, Value i_43271, double w_43281) { 
return ({ Value t92376 = ({ const Value t92371 = get(K_43270, NM(62), SITE(60355)); ({ const Value t92372[] = {({ Value t92373 = get(i_43271, NM(81), SITE(60356)); add(t92373, Value((num(a2_43296) * w_43281))); }), get(i_43271, NM(74), SITE(60357))}; invoke(t92371, NM(6), SITE(60358), t92372, uint32_t(2)); }); }); (num(t92376) - num(({ const Value t92374 = get(K_43270, NM(62), SITE(60359)); ({ const Value t92375[] = {get(i_43271, NM(81), SITE(60360)), get(i_43271, NM(74), SITE(60361))}; invoke(t92374, NM(6), SITE(60362), t92375, uint32_t(2)); }); }))); });
}
// hill 11638
Value f6420(double d_43354, Value c2_43344, Value X_43348, double w_43350, Value m3_43347, Value y_43349, double h4_43351, double top2_43352, Value i_43342, Value K_43341, Value L2_43346, Value T4_43343, Value css11_43345) { Globals& G = *now_; 
(void)({ const Value t92449 = c2_43344; invoke(t92449, NM(132), SITE(60407), nullptr, uint32_t(0)); });
(void)({ const Value t92450 = c2_43344; ({ const Value t92451[] = {add(X_43348, Value((((d_43354 * w_43350) * 0.55) * num(m3_43347)))), add(y_43349, Value((8.0 * num(m3_43347))))}; invoke(t92450, NM(139), SITE(60408), t92451, uint32_t(2)); }); });
(void)({ const Value t92452 = c2_43344; ({ const Value t92453[] = {add(X_43348, Value((((d_43354 * w_43350) * 0.8) * num(m3_43347)))), Value((num(y_43349) - ((h4_43351 * 0.5) * num(m3_43347))))}; invoke(t92452, NM(138), SITE(60409), t92453, uint32_t(2)); }); });
(void)({ const Value t92454 = c2_43344; ({ const Value t92455[] = {add(X_43348, Value((((d_43354 * w_43350) * 0.97) * num(m3_43347)))), Value((top2_43352 - (3.0 * num(m3_43347))))}; invoke(t92454, NM(138), SITE(60410), t92455, uint32_t(2)); }); });
{ double e_43357 = 1.0;
for (; (e_43357 <= 6.0); (e_43357 = (e_43357 + 1.0))) {
(void)({ const Value t92457 = c2_43344; ({ const Value t92458[] = {add(X_43348, Value(((d_43354 * (w_43350 + (e_43357 * 34.0))) * num(m3_43347)))), Value((top2_43352 - (({ double t92462 = ({ double t92460 = (10.0 + (26.0 * std::sin((e_43357 * 0.52)))); (t92460 - (({ double t92459 = e_43357; (t92459 * e_43357); }) * 1.6)); }); (t92462 + (9.0 * num(({ const Value t92461[] = {add(get(i_43342, NM(72), SITE(60411)), Value(d_43354)), Value(5.0), Value((e_43357 * 1.3))}; call(G.noise_30, undefined, t92461, uint32_t(3)); })))); }) * num(m3_43347))))}; invoke(t92457, NM(138), SITE(60412), t92458, uint32_t(2)); }); });
} }
Value g_43355 = ({ const Value t92463 = c2_43344; ({ const Value t92464[] = {Value(0.0), Value(top2_43352), Value(0.0), add(y_43349, Value((8.0 * num(m3_43347))))}; invoke(t92463, NM(225), SITE(60413), t92464, uint32_t(4)); }); }); Value far6_43356 = ({ const Value t92465 = K_43341; ({ const Value t92466[] = {get(K_43341, NM(336), SITE(60414)), get(L2_43346, NM(238), SITE(60415)), get(T4_43343, NM(337), SITE(60416))}; invoke(t92465, NM(189), SITE(60417), t92466, uint32_t(3)); }); });
(void)({ const Value t92467 = g_43355; ({ const Value t92468[] = {Value(0.0), ({ const Value t92469[] = {K_43341, get(i_43342, NM(74), SITE(60418)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__421, undefined, t92469, uint32_t(3)); })}; invoke(t92467, NM(226), SITE(60419), t92468, uint32_t(2)); }); });
(void)({ const Value t92470 = g_43355; ({ const Value t92471[] = {Value(0.72), ({ const Value t92472[] = {K_43341, get(i_43342, NM(74), SITE(60420)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__421, undefined, t92472, uint32_t(3)); })}; invoke(t92470, NM(226), SITE(60421), t92471, uint32_t(2)); }); });
(void)({ const Value t92473 = g_43355; ({ const Value t92474[] = {Value(1.0), ({ const Value t92475[] = {far6_43356}; call(css11_43345, undefined, t92475, uint32_t(1)); })}; invoke(t92473, NM(226), SITE(60422), t92474, uint32_t(2)); }); });
(void)({ const Value t92476 = get(T4_43343, NM(195), SITE(60423)); set(c2_43344, NM(131), t92476, SITE(60424)); t92476; });
(void)({ const double t92477 = 0.8; set(c2_43344, NM(135), Value(t92477), SITE(60425)); t92477; });
(void)({ const Value t92478 = c2_43344; invoke(t92478, NM(136), SITE(60426), nullptr, uint32_t(0)); });
(void)({ const Value t92479 = c2_43344; ({ const Value t92480[] = {add(X_43348, Value(((d_43354 * (w_43350 + 260.0)) * num(m3_43347)))), add(y_43349, Value((8.0 * num(m3_43347))))}; invoke(t92479, NM(138), SITE(60427), t92480, uint32_t(2)); }); });
(void)({ const Value t92481 = c2_43344; invoke(t92481, NM(137), SITE(60428), nullptr, uint32_t(0)); });
(void)({ const Value t92482 = g_43355; set(c2_43344, NM(49), t92482, SITE(60429)); t92482; });
(void)({ const Value t92483 = c2_43344; invoke(t92483, NM(134), SITE(60430), nullptr, uint32_t(0)); });
return undefined;
}
// stadel 11996
Value w6436(const Call& c) { Globals& G = *now_; (void)c;     Value K_43453 = c[0]; Value q2_43454 = c[1]; Value T4_43455 = c[2]; 
Value w_43456 = ({ const Value t92756[] = {K_43453, get(T4_43455, NM(0), SITE(60647)), get(T4_43455, NM(33), SITE(60648)), get(T4_43455, NM(191), SITE(60649)), get(q2_43454, NM(78), SITE(60650)), Value(function(w6437, "", 1, {T4_43455}, 2))}; call(G.hut_419, undefined, t92756, uint32_t(6)); });
(void)({ const Value t92757 = T4_43455; ({ const Value t92758[] = {({ Value t92760 = get(T4_43455, NM(0), SITE(60651)); add(t92760, Value(({ double t92759 = (num(w_43456) / 2.0); (t92759 * num(get(T4_43455, NM(191), SITE(60652)))); }))); }), get(T4_43455, NM(33), SITE(60653)), Value((num(w_43456) * 0.55))}; invoke(t92757, NM(281), SITE(60654), t92758, uint32_t(3)); }); });
return undefined;
}
// cooling 12785
Value w6474(const Call& c) { (void)c;     Value P14_43781 = c[0]; Value a2_43782 = c[1]; Value w_43783 = c[2]; Value h4_43784 = c[3]; Value s2_43785 = c[4]; Value al_43786 = c[5]; 
Value l_43787 = Value(array()); double n3_43788 = 14.0;
{ double e_43790 = 0.0;
for (; (e_43790 <= n3_43788); (e_43790 = (e_43790 + 1.0))) {
{
double u_43791 = (e_43790 / n3_43788); double q2_43792 = (0.5 * (0.62 + (0.38 * Jpow(((u_43791 - 0.74) / 0.74), 2.0))));
(void)({ const Value t94011 = l_43787; ({ const Value t94012[] = {listed({Value((u_43791 * num(h4_43784))), Value(q2_43792)})}; invoke(t94011, NM(5), SITE(61627), t94012, uint32_t(1)); }); });
}
} }

(void)({ const Value t94013 = P14_43781; ({ const Value t94014[] = {({ Arr* t94015 = array(2); spread(t94015, f6475((-1.0), l_43787, a2_43782, w_43783)); spread(t94015, ({ const Value t94016 = f6475(1.0, l_43787, a2_43782, w_43783); invoke(t94016, NM(177), SITE(61628), nullptr, uint32_t(0)); })); Value{t94015}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t94013, NM(203), SITE(61629), t94014, uint32_t(3)); }); });
(void)({ const Value t94017 = P14_43781; ({ const Value t94018[] = {({ Arr* t94019 = array(2); spread(t94019, f6475(1.0, l_43787, a2_43782, w_43783)); spread(t94019, ({ const Value t94022 = ({ const Value t94020 = f6475(1.0, l_43787, a2_43782, w_43783); ({ const Value t94021[] = {Value(function(w6477, "", 1, {a2_43782}, 2))}; invoke(t94020, NM(41), SITE(61630), t94021, uint32_t(1)); }); }); invoke(t94022, NM(177), SITE(61631), nullptr, uint32_t(0)); })); Value{t94019}; }), Value(0.15)}; invoke(t94017, NM(210), SITE(61632), t94018, uint32_t(2)); }); });
(void)({ const Value t94023 = P14_43781; ({ const Value t94024[] = {listed({f6475((-1.0), l_43787, a2_43782, w_43783), f6475(1.0, l_43787, a2_43782, w_43783), listed({listed({Value((num(a2_43782) - (num(element(element(l_43787, n3_43788), 1.0)) * num(w_43783)))), h4_43784}), listed({add(a2_43782, Value((num(element(element(l_43787, n3_43788), 1.0)) * num(w_43783)))), h4_43784})})})}; invoke(t94023, NM(205), SITE(61633), t94024, uint32_t(1)); }); });
(void)({ const Value t94025 = P14_43781; ({ const Value t94026[] = {a2_43782, add(h4_43784, Value(2.0)), Value((num(w_43783) * 0.24)), Value((num(w_43783) * 0.62)), Value((num(h4_43784) * 1.5)), al_43786, Value(13.0)}; invoke(t94025, NM(220), SITE(61634), t94026, uint32_t(7)); }); });
return undefined;
}
// cyclists 15525
Value w6684(const Call& c) { Globals& G = *now_; (void)c;     Value K_45127 = c[0]; Value q2_45128 = c[1]; Value T4_45129 = c[2]; 
if (((less(get(get(K_45127, NM(190), SITE(63765)), NM(321), SITE(63766)), Value((-3.0)), 0) || less(get(get(K_45127, NM(91), SITE(63767)), NM(69), SITE(63768)), Value(0.3), 1)) || less(get(get(K_45127, NM(91), SITE(63769)), NM(70), SITE(63770)), Value(3.0), 0))) {
return undefined;
}
Value g_45130 = ({ const Value t97547[] = {K_45127, Value(110.0), Value(4.4), Value((num(({ const Value t97548 = T4_45129; ({ const Value t97549[] = {Value(1.0)}; invoke(t97548, NM(97), SITE(63771), t97549, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97547, uint32_t(4)); });
{ double e_45131 = 0.0;
for (; ({ double t97553 = e_45131; (t97553 < (3.0 + double(i32((num(({ const Value t97551 = T4_45129; ({ const Value t97552[] = {Value(2.0)}; invoke(t97551, NM(97), SITE(63772), t97552, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_45131 = (e_45131 + 1.0))) {
(void)({ const Value t97554[] = {K_45127, q2_45128, Value(({ Value t97557 = ({ Value t97555 = get(q2_45128, NM(81), SITE(63773)); add(t97555, get(g_45130, NM(0), SITE(63774))); }); (num(t97557) - (({ Value t97556 = get(g_45130, NM(85), SITE(63775)); (num(t97556) * e_45131); }) * 3.4)); })), get(g_45130, NM(85), SITE(63776)), ({ Value t97558 = get(g_45130, NM(1204), SITE(63777)); add(t97558, Value(e_45131)); }), Value(({ double t97559 = e_45131; (t97559 + double(i32(num(get(q2_45128, NM(78), SITE(63778)))) & i32(3.0))); }))}; call(G.cyc_499, undefined, t97554, uint32_t(6)); });
} }
return undefined;
}
// disc 15536
Value w6686(const Call& c) { (void)c;   const Value P14_45135 = c.fn->held_()[0];  Value a2_45139 = c[0]; Value b_45140 = c[1]; Value r_45141 = c[2]; Value k_45142 = c[3]; Value s2_45143 = c[4]; 
return ({ const Value t97576 = P14_45135; ({ const Value t97577[] = {a2_45139, Value(((num(b_45140) * 0.2) + 0.72)), r_45141, k_45142, s2_45143}; invoke(t97576, NM(207), SITE(63785), t97577, uint32_t(5)); }); });
}
// boars 16089
Value w6731(const Call& c) { (void)c;     Value K_45458 = c[0]; Value q2_45459 = c[1]; Value T4_45460 = c[2]; 
(void)({ const Value t98526 = K_45458; ({ const Value t98527[] = {q2_45459, TX(1679), made(SHAPE(1106), {Value((4.0 + double(i32((num(({ const Value t98528 = T4_45460; ({ const Value t98529[] = {Value(1.0)}; invoke(t98528, NM(97), SITE(64390), t98529, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(614)}), listed({TX(6128)}), listed({TX(6129)})})})}; invoke(t98526, NM(1419), SITE(64391), t98527, uint32_t(3)); }); });
return undefined;
}
// species 16364
Value w6750(const Call& c) { (void)c;     Value r_45535 = c[0]; 
return (less(r_45535, Value(0.4), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : listed({TX(77), Value(1.0), Value(3.0)}));
}
// row2 17506
Value w6772(const Call& c) { (void)c;     Value a2_45580 = c[0]; Value b_45581 = c[1]; Value n3_45582 = c[2]; Value y_45583 = c[3]; 
return ({ const Value t98701 = global(NM(126), SITE(64462)); ({ const Value t98702[] = {made(SHAPE(9), {n3_45582}), Value(function(w6773, "", 2, {a2_45580, b_45581, n3_45582, y_45583}, 2))}; invoke(t98701, NM(127), SITE(64463), t98702, uint32_t(2)); }); });
}
// useHorns 18328
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value map_45680 = c[0]; 
return ({ const Value t98895 = global(NM(2), SITE(64552)); ({ const Value t98896[] = {G.number_590, map_45680}; invoke(t98895, NM(400), SITE(64553), t98896, uint32_t(2)); }); });
}
// drive 18738
Value w6836(const Call& c) { (void)c;     Value o_45783 = c[0]; 
return Value(({ double t99225 = ({ Value t99223 = get(o_45783, NM(563), SITE(64909)); (num(t99223) / Jmax(5.0, num(get(o_45783, NM(141), SITE(64910))))); }); (t99225 * (1.0 - Jpow(({ Value t99224 = get(o_45783, NM(141), SITE(64911)); (num(t99224) / num(get(o_45783, NM(38), SITE(64912)))); }), 3.0))); }));
}
// smoke 21655
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value t_47081 = c[0]; 
Value u_47082 = ({ const Value t102972[] = {t_47081, Value(6.5), Value(0.9)}; call(G.tog_679, undefined, t102972, uint32_t(3)); });
return made(SHAPE(566), {({ const Value t102973[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_47082}; call(G.mid2_680, undefined, t102973, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// sitguitar 21736
Value w7094(const Call& c) { Globals& G = *now_; (void)c;     Value t_47130 = c[0]; 
return made(SHAPE(1241), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t103053[] = {Value((num(t_47130) * 9.0))}; call(G.sin2_668, undefined, t103053, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t103054[] = {Value((num(t_47130) * 2.0))}; call(G.sin2_668, undefined, t103054, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t103055[] = {Value(0.0), ({ const Value t103056[] = {Value((num(t_47130) * 9.0))}; call(G.sin2_668, undefined, t103056, uint32_t(1)); })}; call(G.max2_671, undefined, t103055, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t103057[] = {Value((num(t_47130) * 4.5))}; call(G.sin2_668, undefined, t103057, uint32_t(1)); })))))});
}
// aim 21760
Value w7109(const Call& c) { Globals& G = *now_; (void)c;     Value t_47148 = c[0]; 
return made(SHAPE(1252), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t103092[] = {Value((num(t_47148) * 3.0))}; call(G.sin2_668, undefined, t103092, uint32_t(1)); }))))});
}
// on 25782
Value w7250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47570 = c[0]; Value side7_47571 = c[1]; 
double m3_47572 = ({ double t103789 = G.CELL4_788; (t103789 / G.STEP3_789); }); double n3_47573 = std::floor((num(i_47570) / m3_47572));
return ({ Value t103792 = ({ const Value t103790 = self; ({ const Value t103791[] = {Value(n3_47573), side7_47571}; invoke(t103790, NM(1564), SITE(69443), t103791, uint32_t(2)); }); }); element(t103792, (num(i_47570) - (n3_47573 * m3_47572))); });
}
// hand 26373
static Sleeper g7339(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47864 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t104562 = S37_47864; ({ const Value t104563[] = {({ const Value t104564 = S37_47864; ({ const Value t104565[] = {Value(12.0), Value(70.0)}; invoke(t104564, NM(86), SITE(70071), t104565, uint32_t(2)); }); })}; invoke(t104562, NM(822), SITE(70072), t104563, uint32_t(1)); }); })});
if (truthy(get(self, NM(2615), SITE(70073)))) {
continue;
}
Value a2_47865 = ({ const Value t104566 = S37_47864; ({ const Value t104567[] = {({ Obj* t104568 = object(5); copyInto(t104568, ({ const Value t104569 = S37_47864; ({ const Value t104570[] = {({ const Value t104571 = S37_47864; ({ const Value t104572[] = {TX(699), TX(867), TX(653)}; invoke(t104571, NM(887), SITE(70074), t104572, uint32_t(3)); }); })}; invoke(t104569, NM(877), SITE(70075), t104570, uint32_t(1)); }); })); t104568->put(NM(10), ({ 0.0; undefined; })); t104568->put(NM(115), Value(0.0)); t104568->put(NM(631), Value(0.0)); t104568->put(NM(624), TX(1311)); Value{t104568}; }), get(get(self, NM(571), SITE(70076)), NM(831), SITE(70077)), add(get(G.IN_865, NM(508), SITE(70078)), Value(0.1))}; invoke(t104566, NM(421), SITE(70079), t104567, uint32_t(3)); }); });
(void)({ const bool t104573 = true; set(a2_47865, NM(404), Value(t104573), SITE(70080)); t104573; });
if (truthy(({ const Value t104574 = S37_47864; ({ const Value t104575[] = {Value(0.65)}; invoke(t104574, NM(571), SITE(70081), t104575, uint32_t(1)); }); }))) {
{
(void)({ const Value t104576 = TX(235); set(a2_47865, NM(10), t104576, SITE(70082)); t104576; });
(void)({ const Value t104577 = TX(910); set(a2_47865, NM(433), t104577, SITE(70083)); t104577; });
(void)({ const Value t104578 = TX(410); set(a2_47865, NM(121), t104578, SITE(70084)); t104578; });
{ Value i_47866 = ({ const Value t104580 = S37_47864; ({ const Value t104581[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t104580, NM(887), SITE(70085), t104581, uint32_t(3)); }); });
for (; truthy(({ const double t104582 = num(i_47866); i_47866 = Value((t104582 - 1.0)); t104582; })); ) {
{
Value q2_47867 = ({ const Value t104583 = self; ({ const Value t104584[] = {S37_47864}; invoke(t104583, NM(794), SITE(70086), t104584, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104585 = a2_47865; ({ const Value t104586[] = {get(q2_47867, NM(0), SITE(70087)), get(q2_47867, NM(74), SITE(70088)), made(SHAPE(1287), {Value(true), Value(true)})}; invoke(t104585, NM(886), SITE(70089), t104586, uint32_t(3)); }); })});
(void)({ const Value t104587 = ({ 0.0; undefined; }); set(a2_47865, NM(10), t104587, SITE(70090)); t104587; });
(void)({ const double t104588 = 0.0; set(a2_47865, NM(433), Value(t104588), SITE(70091)); t104588; });
{ Value n3_47868 = ({ const Value t104590 = S37_47864; ({ const Value t104591[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t104590, NM(887), SITE(70092), t104591, uint32_t(3)); }); });
for (; truthy(({ const double t104592 = num(n3_47868); n3_47868 = Value((t104592 - 1.0)); t104592; })); ) {
{
(void)(co_await Each{({ const Value t104593 = a2_47865; ({ const Value t104594[] = {TX(166), ({ const Value t104595 = S37_47864; ({ const Value t104596[] = {Value(1.0), Value(2.0)}; invoke(t104595, NM(86), SITE(70093), t104596, uint32_t(2)); }); })}; invoke(t104593, NM(890), SITE(70094), t104594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104597 = a2_47865; ({ const Value t104598[] = {TX(452), ({ const Value t104599 = S37_47864; ({ const Value t104600[] = {Value(0.8), Value(1.6)}; invoke(t104599, NM(86), SITE(70095), t104600, uint32_t(2)); }); })}; invoke(t104597, NM(890), SITE(70096), t104598, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t104601 = TX(609); set(a2_47865, NM(10), t104601, SITE(70097)); t104601; });
{ Value i_47869 = ({ const Value t104603 = S37_47864; ({ const Value t104604[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t104603, NM(887), SITE(70098), t104604, uint32_t(3)); }); });
for (; truthy(({ const double t104605 = num(i_47869); i_47869 = Value((t104605 - 1.0)); t104605; })); ) {
{
Value q2_47870 = ({ const Value t104606 = self; ({ const Value t104607[] = {S37_47864}; invoke(t104606, NM(794), SITE(70099), t104607, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104608 = a2_47865; ({ const Value t104609[] = {get(q2_47870, NM(0), SITE(70100)), get(q2_47870, NM(74), SITE(70101)), made(SHAPE(1288), {Value(true), Value(0.8)})}; invoke(t104608, NM(886), SITE(70102), t104609, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t104610 = a2_47865; ({ const Value t104611[] = {TX(610), ({ const Value t104612 = S37_47864; ({ const Value t104613[] = {Value(4.0), Value(9.0)}; invoke(t104612, NM(86), SITE(70103), t104613, uint32_t(2)); }); }), made(SHAPE(92), {TX(609)})}; invoke(t104610, NM(890), SITE(70104), t104611, uint32_t(3)); }); })});
}
} }
(void)({ const Value t104614 = ({ 0.0; undefined; }); set(a2_47865, NM(10), t104614, SITE(70105)); t104614; });
}
}
(void)(co_await Each{({ const Value t104615 = a2_47865; ({ const Value t104616[] = {get(get(self, NM(571), SITE(70106)), NM(831), SITE(70107)), add(get(G.IN_865, NM(508), SITE(70108)), Value(0.1)), made(SHAPE(1286), {Value(true)})}; invoke(t104615, NM(886), SITE(70109), t104616, uint32_t(3)); }); })});
(void)({ const bool t104617 = true; set(a2_47865, NM(896), Value(t104617), SITE(70110)); t104617; });
}
} }
co_return undefined;
}
Value w7339(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7339(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx3 26705
Value w7341(const Call& c) { (void)c;     Value s2_47877 = c[0]; 
return ({ const Value t104690 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104691[] = {Value(function(w7342, "", 1, {s2_47877}, 2))}; invoke(t104690, NM(41), SITE(70157), t104691, uint32_t(1)); }); });
}
// function 27784
Value w7420(const Call& c) { (void)c;   const Value s2_48196 = c.fn->held_()[0]; const Value a2_48197 = c.fn->held_()[1]; const double gap3_48201 = num(c.fn->held_()[2]); const Value b_48198 = c.fn->held_()[3];  Value c2_48205 = c[0]; Value i_48206 = c[1]; 
(void)({ const Value t105862 = (less(s2_48196, Value(0.0), 1) ? Value(({ double t105860 = (num(a2_48197) - 1.0); (t105860 - (num(i_48206) * gap3_48201)); })) : ({ Value t105861 = add(b_48198, Value(1.0)); add(t105861, Value((num(i_48206) * gap3_48201))); })); set(c2_48205, NM(0), t105862, SITE(71238)); t105862; });
return undefined;
}
// ladder 34878
Value w7789(const Call& c) { Globals& G = *now_; (void)c;     Value K_49510 = c[0]; Value a2_49511 = c[1]; Value x_49512 = c[2]; Value y_49513 = c[3]; Value m3_49514 = c[4]; Value t_49515 = c[5]; 
Value P14_49516 = ({ const Value t110567[] = {K_49510, a2_49511, x_49512, y_49513, m3_49514}; call(G.pen2_997, undefined, t110567, uint32_t(5)); }); Value q2_49517 = ({ const Value t110568[] = {TX(1039)}; call(t_49515, undefined, t110568, uint32_t(1)); });
(void)({ const Value t110569 = P14_49516; ({ const Value t110570[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_49517, Value(0.05)}; invoke(t110569, NM(195), SITE(74815), t110570, uint32_t(3)); }); });
(void)({ const Value t110571 = P14_49516; ({ const Value t110572[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_49517, Value(0.05)}; invoke(t110571, NM(195), SITE(74816), t110572, uint32_t(3)); }); });
{ double i_49518 = 1.0;
for (; (i_49518 < 10.0); (i_49518 = (i_49518 + 1.0))) {
(void)({ const Value t110574 = P14_49516; ({ const Value t110575[] = {listed({listed({Value(((-0.5) + (i_49518 * 0.06))), Value((i_49518 * 0.32))}), listed({Value(((-0.2) + (i_49518 * 0.055))), Value((i_49518 * 0.32))})}), q2_49517}; invoke(t110574, NM(195), SITE(74817), t110575, uint32_t(2)); }); });
} }
return undefined;
}
// draw 36243
Value w7846(const Call& c) { Globals& G = *now_; (void)c;   const Value k_49899 = c.fn->held_()[0];  Value c2_49900 = c[0]; Value x_49901 = c[1]; Value y_49902 = c[2]; Value m3_49903 = c[3]; Value o_49904 = c[4]; 
return f1421(c2_49900, k_49899, x_49901, y_49902, m3_49903, ({ Obj* t111626 = object(2); copyInto(t111626, o_49904); t111626->put(NM(962), ({ const Value t111627[] = {element(G.WILD2_1015, k_49899), get(o_49904, NM(248), SITE(75553)), made(SHAPE(1348), {get(o_49904, NM(195), SITE(75554)), ({ const Value t111629 = get(o_49904, NM(990), SITE(75555)); !truthy(t111629) ? t111629 : ({ Obj* t111628 = object(2); copyInto(t111628, get(element(G.WILD2_1015, k_49899), NM(199), SITE(75556))); copyInto(t111628, get(o_49904, NM(990), SITE(75557))); Value{t111628}; }); })})}; call(G.tint2_1019, undefined, t111627, uint32_t(3)); })); Value{t111626}; }));
}
// function 38125
Value w7929(const Call& c) { (void)c;   const Value S37_50303 = c.fn->held_()[0];  Value q2_50304 = c[0]; Value n3_50305 = c[1]; 
return Value(!truthy(({ const Value t112420 = S37_50303; ({ const Value t112421[] = {n3_50305}; invoke(t112420, NM(10), SITE(76123), t112421, uint32_t(1)); }); })));
}
// worn2 43150
Value w8001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50589 = c[0]; Value k_50590 = c[1]; 
double x_50591 = Jmod(num(s2_50589), G.LOOP_1162);
return Value(({ double t113020 = ({ double t113018 = (0.5 + (0.23 * num(({ const Value t113016[] = {Value(((x_50591 * 0.83) + (num(k_50590) * 2.1)))}; call(G.sin8_1154, undefined, t113016, uint32_t(1)); })))); (t113018 + (0.15 * num(({ const Value t113017[] = {Value(((x_50591 * 0.197) + (num(k_50590) * 4.3)))}; call(G.sin8_1154, undefined, t113017, uint32_t(1)); })))); }); (t113020 + (0.12 * num(({ const Value t113019[] = {Value(((x_50591 * 2.17) + (num(k_50590) * 1.3)))}; call(G.sin8_1154, undefined, t113019, uint32_t(1)); })))); }));
}
// function 43551
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value v_51018 = c[0]; Value i_51019 = c[1]; 
return ({ const Value t113839[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_51019)) / num(v_51018))), Value(0.8), Value(1.5)}; call(G.clamp_25, undefined, t113839, uint32_t(3)); });
}
// cas 44423
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51215 = c[0]; Value seed2_51216 = c[1]; Value r_51217 = c[2]; 
Value l_51218 = Value(array()); double foot7_51219 = 0.16;
double at11_51220 = (num(W6_51215) * num(({ const Value t114061[] = {Value(0.05), Value(0.12)}; call(r_51217, undefined, t114061, uint32_t(2)); })));
while (({ double t114062 = at11_51220; (t114062 < (num(W6_51215) * 0.9)); })) {
{
double g_51221 = ({ double t114065 = Jpow(num(({ const Value t114063[] = {Value(0.35), Value(1.5)}; call(r_51217, undefined, t114063, uint32_t(2)); })), 1.3); Jmin(t114065, ({ double t114064 = (num(W6_51215) * 0.93); (t114064 - at11_51220); })); }); Value k_51222 = ({ const Value t114066[] = {Value(0.45), Value(1.0)}; call(r_51217, undefined, t114066, uint32_t(2)); }); Value up6_51223 = ({ const Value t114067[] = {Value((-0.03)), Value(0.16)}; call(r_51217, undefined, t114067, uint32_t(2)); });
if ((g_51221 < 0.16)) {
break;
}
(void)({ const Value t114068[] = {l_51218, r_51217, Value(at11_51220), Value((at11_51220 + g_51221)), add(Value(foot7_51219), up6_51223), Value(({ Value t114070 = ({ const Value t114069[] = {Value(0.15), Value(0.24)}; call(r_51217, undefined, t114069, uint32_t(2)); }); (num(t114070) * (0.7 + (0.4 * num(k_51222)))); })), Value((std::ceil((g_51221 * 8.0)) + 3.0))}; call(G.bank2_1206, undefined, t114068, uint32_t(7)); });
double n3_51224 = (1.0 + double(i32((g_51221 * num(({ const Value t114071[] = {Value(1.0), Value(2.4)}; call(r_51217, undefined, t114071, uint32_t(2)); })))) | i32(0.0)));
{ double i_51225 = 0.0;
for (; (i_51225 < n3_51224); (i_51225 = (i_51225 + 1.0))) {
{
double x_51226 = ({ double t114076 = at11_51220; (t114076 + (g_51221 * num(({ const Value t114073[] = {Value((num(({ double t114075 = i_51225; add(Value(t114075), ({ const Value t114074[] = {Value(0.2), Value(0.8)}; call(r_51217, undefined, t114074, uint32_t(2)); })); })) / n3_51224)), Value(0.12), Value(0.88)}; call(G.clamp_25, undefined, t114073, uint32_t(3)); })))); }); double t_51227 = (Jpow(num(({ const Value t114077[] = {Value(0.2), Value(0.62)}; call(r_51217, undefined, t114077, uint32_t(2)); })), 1.2) * num(k_51222)); double wa_51228 = Jmin((g_51221 * 0.42), num(({ Value t114080 = ({ const Value t114078[] = {Value(0.09), Value(0.16)}; call(r_51217, undefined, t114078, uint32_t(2)); }); add(t114080, Value((t_51227 * num(({ const Value t114079[] = {Value(0.14), Value(0.26)}; call(r_51217, undefined, t114079, uint32_t(2)); }))))); })));
(void)({ Value t114084 = ({ const Value t114081[] = {W6_51215, Value(x_51226), Value(wa_51228)}; call(G.within_1205, undefined, t114081, uint32_t(3)); }); Value t114085 = add(Value(foot7_51219), up6_51223); Value t114086 = ({ const Value t114082[] = {Value(1.8), Value(3.2)}; call(r_51217, undefined, t114082, uint32_t(2)); }); f1770(l_51218, r_51217, t114084, t114085, Value(t_51227), wa_51228, t114086, ({ const Value t114083[] = {Value((-0.34)), Value((-0.05))}; call(r_51217, undefined, t114083, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_51217, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t114087 = l_51218; ({ const Value t114088[] = {listed({({ double t114090 = (at11_51220 + g_51221); add(Value(t114090), ({ const Value t114089[] = {Value(0.03), Value(0.1)}; call(r_51217, undefined, t114089, uint32_t(2)); })); }), ({ Value t114092 = add(Value(foot7_51219), up6_51223); add(t114092, ({ const Value t114091[] = {Value(0.02), Value(0.12)}; call(r_51217, undefined, t114091, uint32_t(2)); })); }), Value(0.0), ({ const Value t114093[] = {Value(0.02), Value(0.04)}; call(r_51217, undefined, t114093, uint32_t(2)); })})}; invoke(t114087, NM(5), SITE(76986), t114088, uint32_t(1)); }); });
}
(void)(at11_51220 = ({ double t114095 = at11_51220; (t114095 + (g_51221 + Jpow(num(({ const Value t114094[] = {Value(0.05), Value(0.7)}; call(r_51217, undefined, t114094, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_51218, made(SHAPE(1387), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1388), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// place2 44955
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value K_51724 = c[0]; 
double d_51725 = ({ Value t114735 = get(get(get(K_51724, NM(287), SITE(77024)), NM(222), SITE(77025)), NM(293), SITE(77026)); (num(t114735) - num(get(K_51724, NM(288), SITE(77027)))); });
(void)(d_51725 = ({ double t114738 = d_51725; (t114738 - ({ double t114737 = G.TAU24_1221; (t114737 * Jround(({ double t114736 = d_51725; (t114736 / G.TAU24_1221); }))); })); }));
Value q2_51726 = ({ const Value t114739[] = {Value(d_51725), Value((-1.25)), Value(1.25)}; call(G.clamp_25, undefined, t114739, uint32_t(3)); }); Value round13_51727 = get(get(K_51724, NM(92), SITE(77028)), NM(40), SITE(77029));
return made(SHAPE(1395), {Value(d_51725), ({ Value t114743 = ({ Value t114741 = get(get(K_51724, NM(204), SITE(77030)), NM(0), SITE(77031)); add(t114741, Value((({ Value t114740 = get(K_51724, NM(264), SITE(77032)); (num(t114740) - num(get(get(K_51724, NM(204), SITE(77033)), NM(0), SITE(77034)))); }) / 2.0))); }); add(t114743, Value(({ Value t114742 = get(K_51724, NM(154), SITE(77035)); (num(t114742) * (truthy(round13_51727) ? d_51725 : std::tan(num(q2_51726)))); }))); }), Value(({ Value t114747 = get(K_51724, NM(574), SITE(77036)); (num(t114747) - ({ double t114746 = ({ Value t114745 = get(K_51724, NM(154), SITE(77037)); (num(t114745) * std::tan(num(({ const Value t114744[] = {get(get(get(K_51724, NM(287), SITE(77038)), NM(222), SITE(77039)), NM(290), SITE(77040)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t114744, uint32_t(3)); })))); }); (t114746 / (truthy(round13_51727) ? 1.0 : std::cos(num(q2_51726)))); })); })), Value((1.0 - num(({ const Value t114748[] = {Value(std::fabs(d_51725)), Value(0.8), Value(1.35)}; call(G.ease_28, undefined, t114748, uint32_t(3)); }))))});
}
// function 45362
Value w8188(const Call& c) { (void)c;     Value a2_51758 = c[0]; Value q2_51759 = c[1]; 
return Value(double(i32(num(({ double t114789 = (num(a2_51758) * 31.0); add(Value(t114789), ({ const Value t114787 = q2_51759; ({ const Value t114788[] = {Value(0.0)}; invoke(t114787, NM(122), SITE(77076), t114788, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// put 46054
Value w8212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_51911 = c[0]; Value t115294 = c[1]; if (t115294.undef()) t115294 = Value(false); Value at11_51912 = t115294; 
(void)({ const Value t115295 = (truthy(element(G.WEATHERS_1260, choice_51911)) ? choice_51911 : Value(0.0)); set(self, NM(2683), t115295, SITE(77644)); t115295; });
if (({ Value t115296 = get(self, NM(2683), SITE(77645)); equal(t115296, Value(G.RANDOM_1262)); })) {
{
(void)({ const Value t115299 = ({ Value t115298 = get(self, NM(94), SITE(77646)); add(t115298, Value((60.0 * (5.0 + (10.0 * num(({ const Value t115297 = self; invoke(t115297, NM(1274), SITE(77647), nullptr, uint32_t(0)); }))))))); }); set(self, NM(469), t115299, SITE(77648)); t115299; });
(void)({ const Value t115300 = self; ({ const Value t115301[] = {({ const Value t115302 = self; invoke(t115302, NM(271), SITE(77649), nullptr, uint32_t(0)); }), Value((truthy(at11_51912) ? 0.0 : 20.0))}; invoke(t115300, NM(335), SITE(77650), t115301, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t115303 = self; ({ const Value t115304[] = {(({ Value t115306 = get(self, NM(2683), SITE(77653)); equal(t115306, Value(G.LIVE2_1261)); }) ? (truthy(get(self, NM(757), SITE(77651))) ? TX(6424) : TX(6423)) : ({ Value t115305 = G.WEATHERS_1260; element(t115305, get(self, NM(2683), SITE(77652))); })), Value((truthy(at11_51912) ? 0.0 : 9.0))}; invoke(t115303, NM(335), SITE(77654), t115304, uint32_t(2)); }); });
return undefined;
}
// held 47197
Value w8297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52317 = c[0]; Value x_52318 = c[1]; Value y_52319 = c[2]; Value m3_52320 = c[3]; Value o_52321 = c[4]; 
const Value t116997 = K_52317; needObject(t116997); Value c2_52322 = get(t116997, NM(99), SITE(79028)); Value here3_52323 = get(t116997, NM(91), SITE(79029)); Value time_52324 = get(t116997, NM(94), SITE(79030)); Value d_52325 = ({ const Value t116998 = get(o_52321, NM(85), SITE(79031)); truthy(t116998) ? t116998 : Value(1.0); }); Value k_52326 = ({ const Value t116999 = get(o_52321, NM(107), SITE(79032)); truthy(t116999) ? t116999 : Value(1.0); });
if (truthy(get(o_52321, NM(120), SITE(79033)))) {
{
Value w_52327 = ({ const Value t117000[] = {Value(((-num(get(here3_52323, NM(237), SITE(79034)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp_25, undefined, t117000, uint32_t(3)); }); double sh2_52328 = (equal(get(o_52321, NM(120), SITE(79035)), Value(2.0)) ? (0.12 * std::sin(({ double t117001 = (num(time_52324) * 17.0); (t117001 + (num(x_52318) * 0.01)); }))) : 0.0);
(void)({ const Value t117002 = c2_52322; invoke(t117002, NM(54), SITE(79036), nullptr, uint32_t(0)); });
(void)({ const Value t117003 = c2_52322; ({ const Value t117004[] = {add(x_52318, Value((((num(d_52325) * 0.2) * num(m3_52320)) * num(k_52326)))), Value((num(y_52319) - (((equal(get(o_52321, NM(84), SITE(79037)), TX(847)) ? 0.98 : 1.32) * num(m3_52320)) * num(k_52326))))}; invoke(t117003, NM(153), SITE(79038), t117004, uint32_t(2)); }); });
(void)({ const Value t117005 = c2_52322; ({ const Value t117006[] = {Value((((-num(w_52327)) * 0.6) + sh2_52328))}; invoke(t117005, NM(526), SITE(79039), t117006, uint32_t(1)); }); });
(void)({ const Value t117007 = c2_52322; ({ const Value t117008[] = {Value(({ double t117011 = (num(m3_52320) * num(k_52326)); (t117011 * num(({ const Value t117009[] = {Value(0.12), Value(1.0), ({ const Value t117010 = get(o_52321, NM(425), SITE(79040)); !t117010.none() ? t117010 : Value(1.0); })}; call(G.mix_26, undefined, t117009, uint32_t(3)); }))); })), Value(((-num(m3_52320)) * num(k_52326)))}; invoke(t117007, NM(128), SITE(79041), t117008, uint32_t(2)); }); });
(void)({ const Value t117012 = c2_52322; const Value t117014 = get(t117012, NM(151), SITE(79042)); const double t117015 = (num(t117014) * num(({ const Value t117016[] = {({ const Value t117017 = get(o_52321, NM(425), SITE(79043)); !t117017.none() ? t117017 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t117016, uint32_t(3)); }))); set(t117012, NM(151), Value(t117015), SITE(79044)); t117015; });
(void)({ const Value t117019 = ({ const Value t117018 = TX(70); set(c2_52322, NM(130), t117018, SITE(79045)); t117018; }); set(c2_52322, NM(129), t117019, SITE(79046)); t117019; });
(void)({ const double t117020 = (1.0 / num(m3_52320)); set(c2_52322, NM(135), Value(t117020), SITE(79047)); t117020; });
(void)({ const Value t117021 = get(K_52317, NM(196), SITE(79048)); set(c2_52322, NM(131), t117021, SITE(79049)); t117021; });
Value col_52329 = ({ const Value t117022 = K_52317; ({ const Value t117023[] = {({ const Value t117024 = K_52317; ({ const Value t117025[] = {({ const Value t117026 = get(K_52317, NM(190), SITE(79050)); ({ const Value t117027[] = {({ const Value t117028 = K_52317; ({ const Value t117029[] = {get(o_52321, NM(2719), SITE(79051))}; invoke(t117028, NM(1440), SITE(79052), t117029, uint32_t(1)); }); })}; invoke(t117026, NM(229), SITE(79053), t117027, uint32_t(1)); }); }), get(get(K_52317, NM(190), SITE(79054)), NM(62), SITE(79055)), Value((0.3 * num(get(get(K_52317, NM(190), SITE(79056)), NM(179), SITE(79057)))))}; invoke(t117024, NM(189), SITE(79058), t117025, uint32_t(3)); }); })}; invoke(t117022, NM(188), SITE(79059), t117023, uint32_t(1)); }); });
(void)({ const Value t117030 = c2_52322; invoke(t117030, NM(132), SITE(79060), nullptr, uint32_t(0)); });
(void)({ const Value t117031 = c2_52322; ({ const Value t117032[] = {Value(0.0), Value((-0.12))}; invoke(t117031, NM(139), SITE(79061), t117032, uint32_t(2)); }); });
(void)({ const Value t117033 = c2_52322; ({ const Value t117034[] = {Value(0.0), Value(0.85)}; invoke(t117033, NM(138), SITE(79062), t117034, uint32_t(2)); }); });
(void)({ const Value t117035 = c2_52322; invoke(t117035, NM(136), SITE(79063), nullptr, uint32_t(0)); });
if (equal(get(o_52321, NM(120), SITE(79064)), Value(2.0))) {
{
(void)({ const Value t117036 = c2_52322; ({ const Value t117037[] = {Value(0.0), Value(0.85)}; invoke(t117036, NM(153), SITE(79065), t117037, uint32_t(2)); }); });
(void)({ const Value t117038 = self; ({ const Value t117039[] = {c2_52322, col_52329, Value(0.0)}; invoke(t117038, NM(440), SITE(79066), t117039, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t117040 = c2_52322; ({ const Value t117041[] = {Value(0.0), Value(0.62)}; invoke(t117040, NM(153), SITE(79067), t117041, uint32_t(2)); }); });
(void)({ const Value t117042[] = {c2_52322, Value(0.56), Value(0.28)}; call(G.awning_1291, undefined, t117042, uint32_t(3)); });
(void)({ const Value t117043 = col_52329; set(c2_52322, NM(49), t117043, SITE(79068)); t117043; });
(void)({ const Value t117044 = c2_52322; invoke(t117044, NM(134), SITE(79069), nullptr, uint32_t(0)); });
(void)({ const Value t117045 = c2_52322; invoke(t117045, NM(136), SITE(79070), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117046 = c2_52322; invoke(t117046, NM(61), SITE(79071), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52323, NM(70), SITE(79072)), Value(3.0), 0)) {
(void)({ const Value t117047 = self; ({ const Value t117048[] = {K_52317, add(x_52318, Value((((num(d_52325) * 0.22) * num(m3_52320)) * num(k_52326)))), Value((num(y_52319) - ((1.55 * num(m3_52320)) * num(k_52326)))), m3_52320, d_52325, Value((num(x_52318) * 0.13))}; invoke(t117047, NM(2720), SITE(79073), t117048, uint32_t(6)); }); });
}
return undefined;
}
// function 47247
Value w8302(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_52342 = c.fn->held_()[0]; const Value o_52349 = c.fn->held_()[1]; const Value z_52350 = c.fn->held_()[2];   
return ({ const Value t117085 = self; ({ const Value t117086[] = {K_52342, o_52349, z_52350}; invoke(t117085, NM(218), SITE(79107), t117086, uint32_t(3)); }); });
}
// constructor 47556
Value w8330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_52538 = c[0]; 
(void)({ const Value t117517 = world_52538; set(self, NM(32), t117517, SITE(79469)); t117517; });
(void)({ const Value t117518 = null; set(self, NM(94), t117518, SITE(79470)); t117518; });
(void)({ const double t117519 = 0.0; set(self, NM(1197), Value(t117519), SITE(79471)); t117519; });
(void)({ const double t117520 = 0.0; set(self, NM(1819), Value(t117520), SITE(79472)); t117520; });
(void)({ const double t117521 = 0.0; set(self, NM(2725), Value(t117521), SITE(79473)); t117521; });
(void)({ const double t117522 = 0.0; set(self, NM(500), Value(t117522), SITE(79474)); t117522; });
(void)({ const double t117523 = 1.0; set(self, NM(863), Value(t117523), SITE(79475)); t117523; });
(void)({ const Value t117525 = ({ const Value t117524[] = {self}; construct(G.Wild_1292, t117524, uint32_t(1)); }); set(self, NM(1010), t117525, SITE(79476)); t117525; });
(void)({ const Value t117526 = G.soft3_5434; set(self, NM(59), t117526, SITE(79477)); t117526; });
return self;
}
// between 47660
Value w8337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52603 = c[0]; Value was_52604 = c[1]; Value z_52605 = c[2]; 
if (less(get(get(K_52603, NM(91), SITE(79621)), NM(157), SITE(79622)), Value(1800.0), 0)) {
{
for (Walk t117660(listed({Value(700.0), Value(150.0)})); t117660.next();) { Value q2_52607 = t117660.now();
if ((less(was_52604, q2_52607, 3) && less(z_52605, q2_52607, 0))) {
(void)({ const Value t117661 = self; ({ const Value t117662[] = {K_52603, q2_52607}; invoke(t117661, NM(2728), SITE(79623), t117662, uint32_t(2)); }); });
}
}
}
}
Value t_52606 = get(get(self, NM(736), SITE(79624)), NM(2690), SITE(79625));
if (truthy(({ const Value t117664 = ({ const Value t117663 = t_52606; !truthy(t117663) ? t117663 : Value(less(was_52604, get(t_52606, NM(74), SITE(79626)), 3)); }); !truthy(t117664) ? t117664 : Value(less(z_52605, get(t_52606, NM(74), SITE(79627)), 0)); }))) {
(void)({ const Value t117665 = get(self, NM(1010), SITE(79628)); ({ const Value t117666[] = {K_52603}; invoke(t117665, NM(2689), SITE(79629), t117666, uint32_t(1)); }); });
}
(void)f1805(K_52603, was_52604, z_52605);
return undefined;
}
// drops 48186
Value w8384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53106 = c[0]; Value A3_53107 = c[1]; 
const Value t118560 = K_53106; needObject(t118560); Value c2_53108 = get(t118560, NM(99), SITE(80441)); Value box10_53109 = get(t118560, NM(204), SITE(80442)); Value t118561 = get(t118560, NM(32), SITE(80443)); if (t118561.undef()) t118561 = get(box10_53109, NM(32), SITE(80444)); Value w_53110 = t118561; Value css11_53111 = get(t118560, NM(188), SITE(80445)); Value mixc12_53112 = get(t118560, NM(189), SITE(80446)); Value L2_53113 = get(t118560, NM(190), SITE(80447)); Value here3_53114 = get(t118560, NM(91), SITE(80448)); Value f3_53115 = get(t118560, NM(154), SITE(80449)); Value dz_53116 = get(t118560, NM(249), SITE(80450)); Value vel_53117 = get(t118560, NM(1373), SITE(80451)); Value WHITE30_53118 = get(t118560, NM(992), SITE(80452)); Value LAMP6_53119 = get(t118560, NM(1293), SITE(80453)); Value PX_53120 = get(t118560, NM(260), SITE(80454)); Value PY_53121 = get(t118560, NM(261), SITE(80455)); Value world_53122 = get(t118560, NM(90), SITE(80456)); Value time_53123 = get(t118560, NM(94), SITE(80457)); Value v_53124 = get(t118560, NM(141), SITE(80458)); Value r_53125 = get(here3_53114, NM(69), SITE(80459)); Value q2_53126 = get(here3_53114, NM(856), SITE(80460)); Value W__53127 = get(box10_53109, NM(32), SITE(80461)); Value H5_53128 = get(box10_53109, NM(155), SITE(80462)); double big3_53129 = ({ double t118562 = std::sqrt(((num(W__53127) * num(H5_53128)) / 100000.0)); (t118562 * num(get(self, NM(863), SITE(80463)))); });
(void)({ w_53110; undefined; });
(void)({ v_53124; undefined; });
Value own8_53130 = ({ const Value t118563 = get(get(K_53106, NM(92), SITE(80464)), NM(141), SITE(80465)); truthy(t118563) ? t118563 : Value(0.0); }); Value speed_53131 = ({ Value t118566 = ({ const Value t118564 = self; ({ const Value t118565[] = {own8_53130}; invoke(t118564, NM(1094), SITE(80466), t118565, uint32_t(1)); }); }); add(t118566, get(here3_53114, NM(237), SITE(80467))); }); double climb_53132 = (num(own8_53130) * num(({ const Value t118567 = get(here3_53114, NM(364), SITE(80468)); truthy(t118567) ? t118567 : Value(0.0); }))); Value sky2_53133 = ({ const Value t118568 = self; ({ const Value t118569[] = {K_53106}; invoke(t118568, NM(2738), SITE(80469), t118569, uint32_t(1)); }); });
(void)({ vel_53117; undefined; });
(void)({ W__53127; undefined; });
if (less(q2_53126, Value(0.97), 0)) {
{
double a2_53137 = (num(r_53125) * (1.0 - num(q2_53126))); double fall2_53138 = 8.5; Value expo_53139 = ({ const Value t118572 = ({ const Value t118570[] = {Value((1.15 * num(({ const Value t118571 = get(self, NM(925), SITE(80470)); truthy(t118571) ? t118571 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp_25, undefined, t118570, uint32_t(3)); }); set(self, NM(2739), t118572, SITE(80471)); t118572; });
for (Walk t118573(listed({listed({Value(((40.0 + (200.0 * a2_53137)) * big3_53129)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_53137)) * big3_53129) * num(({ const Value t118575[] = {Value(a2_53137), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t118575, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_53137))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_53137)) * big3_53129) * num(({ const Value t118576[] = {Value(a2_53137), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t118576, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_53137))), Value(1.3)})})); t118573.next();) { const Value t118574 = listOf(t118573.now()); Value n4_53142 = element(t118574, 0.0); Value z0_53143 = element(t118574, 1.0); Value z1_53144 = element(t118574, 2.0); Value al_53145 = element(t118574, 3.0); Value lw_53146 = element(t118574, 4.0);
{
(void)({ const Value t118577 = c2_53108; invoke(t118577, NM(132), SITE(80472), nullptr, uint32_t(0)); });
double N8_53147 = Jround((num(n4_53142) * num(({ const Value t118578 = sky2_53133; ({ const Value t118579[] = {Value((num(add(z0_53143, z1_53144)) / 2.0))}; invoke(t118578, NM(1577), SITE(80473), t118579, uint32_t(1)); }); }))));
{ double i_53148 = 0.0;
for (; (i_53148 < N8_53147); (i_53148 = (i_53148 + 1.0))) {
{
double k_53149 = (0.78 + (0.44 * num(({ const Value t118581[] = {Value(14.0), Value(i_53148), z0_53143}; call(G.hash_29, undefined, t118581, uint32_t(3)); })))); Value p_53150 = ({ const Value t118582 = sky2_53133; ({ const Value t118583[] = {add(z0_53143, Value(({ double t118585 = (num(z1_53144) - num(z0_53143)); (t118585 * num(({ const Value t118584[] = {Value(12.0), Value(i_53148), z0_53143}; call(G.hash_29, undefined, t118584, uint32_t(3)); }))); }))), ({ const Value t118586[] = {Value(13.0), Value(i_53148), z0_53143}; call(G.hash_29, undefined, t118586, uint32_t(3)); }), add(Value((i_53148 * 200.0)), z0_53143), Value(k_53149), Value(0.0), Value(0.0)}; invoke(t118582, NM(6), SITE(80474), t118583, uint32_t(6)); }); });
if (!truthy(p_53150)) {
continue;
}
double dx_53151 = ({ double t118587 = (num(speed_53131) * num(expo_53139)); (t118587 * num(get(p_53150, NM(191), SITE(80475)))); }); double dy_53152 = ({ double t118588 = (((fall2_53138 * k_53149) + climb_53132) * num(expo_53139)); (t118588 * num(get(p_53150, NM(191), SITE(80476)))); }); Value q3_53153 = ({ const Value t118589[] = {Value(dx_53151), Value(dy_53152), Value(84.0)}; call(G.cut_1295, undefined, t118589, uint32_t(3)); });
(void)({ const Value t118590 = c2_53108; ({ const Value t118591[] = {get(p_53150, NM(0), SITE(80477)), get(p_53150, NM(33), SITE(80478))}; invoke(t118590, NM(139), SITE(80479), t118591, uint32_t(2)); }); });
(void)({ const Value t118592 = c2_53108; ({ const Value t118593[] = {({ Value t118594 = get(p_53150, NM(0), SITE(80480)); add(t118594, Value((dx_53151 * num(q3_53153)))); }), Value(({ Value t118595 = get(p_53150, NM(33), SITE(80481)); (num(t118595) - (dy_53152 * num(q3_53153))); }))}; invoke(t118592, NM(138), SITE(80482), t118593, uint32_t(2)); }); });
}
} }
(void)({ const Value t118598 = ({ const Value t118596[] = {({ const Value t118597[] = {get(L2_53113, NM(195), SITE(80483)), WHITE30_53118, Value(0.4)}; call(mixc12_53112, undefined, t118597, uint32_t(3)); }), Value((num(al_53145) * (0.65 + (0.5 * a2_53137))))}; call(css11_53111, undefined, t118596, uint32_t(2)); }); set(c2_53108, NM(131), t118598, SITE(80484)); t118598; });
(void)({ const Value t118599 = lw_53146; set(c2_53108, NM(135), t118599, SITE(80485)); t118599; });
(void)({ const Value t118600 = c2_53108; invoke(t118600, NM(136), SITE(80486), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_53107, NM(218), SITE(80487)), Value(0.02), 1) && less(get(L2_53113, NM(179), SITE(80488)), Value(0.02), 1))) {
{
double n4_53154 = Jround((230.0 * a2_53137)); Value X_53155 = ({ Value t118601 = get(K_53106, NM(815), SITE(80489)); add(t118601, Value((num(get(A3_53107, NM(11), SITE(80490))) * 0.5))); }); double G14_53156 = 22.0; double U2_53157 = 3.2;
(void)({ const Value t118602 = c2_53108; invoke(t118602, NM(132), SITE(80491), nullptr, uint32_t(0)); });
{ double i_53158 = 0.0;
for (; (i_53158 < n4_53154); (i_53158 = (i_53158 + 1.0))) {
{
const Value t118606 = listOf(({ const Value t118604[] = {({ const Value t118605[] = {Value(15.0), Value(i_53158)}; call(G.hash_29, undefined, t118605, uint32_t(2)); }), Value(G14_53156), add(get(self, NM(1197), SITE(80492)), X_53155)}; call(G.pass_1293, undefined, t118604, uint32_t(3)); })); Value d_53159 = element(t118606, 0.0); Value j_53160 = element(t118606, 1.0); double k_53161 = (0.78 + (0.44 * num(({ const Value t118607[] = {Value(16.0), Value(i_53158)}; call(G.hash_29, undefined, t118607, uint32_t(2)); })))); const Value t118610 = listOf(({ const Value t118608[] = {({ const Value t118609[] = {Value(17.0), Value(i_53158), j_53160}; call(G.hash_29, undefined, t118609, uint32_t(3)); }), Value(U2_53157), Value((num(get(self, NM(1819), SITE(80493))) * k_53161))}; call(G.pass_1293, undefined, t118608, uint32_t(3)); })); Value u_53162 = element(t118610, 0.0);
if (((less(d_53159, Value(0.3), 0) || ({ Value t118613 = ({ const Value t118611[] = {Value(19.0), Value(i_53158)}; call(G.hash_29, undefined, t118611, uint32_t(2)); }); less(t118613, ({ const Value t118612[] = {d_53159, Value(5.0), Value(G14_53156)}; call(G.ease_28, undefined, t118612, uint32_t(3)); }), 0); })) || less(u_53162, Value((0.7 + (0.1 * num(d_53159)))), 1))) {
continue;
}
Value z_53163 = ({ Value t118615 = get(A3_53107, NM(1372), SITE(80494)); add(t118615, Value((3.0 * (num(({ const Value t118614[] = {Value(18.0), Value(i_53158)}; call(G.hash_29, undefined, t118614, uint32_t(2)); })) - 0.5)))); }); double m3_53164 = (num(f3_53115) / num(add(z_53163, dz_53116))); Value x_53165 = ({ const Value t118616[] = {add(X_53155, d_53159), z_53163}; call(PX_53120, undefined, t118616, uint32_t(2)); }); Value y_53166 = ({ const Value t118617[] = {add(({ const Value t118618 = world_53122; ({ const Value t118619[] = {add(X_53155, d_53159)}; invoke(t118618, NM(338), SITE(80495), t118619, uint32_t(1)); }); }), u_53162), z_53163}; call(PY_53121, undefined, t118617, uint32_t(2)); }); double dx_53167 = ((num(speed_53131) * 0.014) * m3_53164); double dy_53168 = (((fall2_53138 * k_53161) * 0.014) * m3_53164); Value q3_53169 = ({ const Value t118620[] = {Value(dx_53167), Value(dy_53168), Value(15.0)}; call(G.cut_1295, undefined, t118620, uint32_t(3)); });
(void)({ const Value t118621 = c2_53108; ({ const Value t118622[] = {x_53165, y_53166}; invoke(t118621, NM(139), SITE(80496), t118622, uint32_t(2)); }); });
(void)({ const Value t118623 = c2_53108; ({ const Value t118624[] = {add(x_53165, Value((dx_53167 * num(q3_53169)))), Value((num(y_53166) - (dy_53168 * num(q3_53169))))}; invoke(t118623, NM(138), SITE(80497), t118624, uint32_t(2)); }); });
}
} }
(void)({ const Value t118627 = ({ const Value t118625[] = {LAMP6_53119, Value(({ double t118626 = (0.5 * num(get(L2_53113, NM(179), SITE(80498)))); (t118626 * Jmin(1.0, num(get(A3_53107, NM(218), SITE(80499))))); }))}; call(css11_53111, undefined, t118625, uint32_t(2)); }); set(c2_53108, NM(131), t118627, SITE(80500)); t118627; });
(void)({ const double t118628 = 1.0; set(c2_53108, NM(135), Value(t118628), SITE(80501)); t118628; });
(void)({ const Value t118629 = c2_53108; invoke(t118629, NM(136), SITE(80502), nullptr, uint32_t(0)); });
}
}
double P14_53140 = (((num(w_53110) * 62.0) / num(f3_53115)) + 6.0); double n3_53141 = Jround((((74.0 * a2_53137) * big3_53129) * Jmax(1.0, (P14_53140 / ({ Value t118630 = get(K_53106, NM(89), SITE(80503)); (num(t118630) - num(get(K_53106, NM(88), SITE(80504)))); })))));
if ((n3_53141 > 2.0)) {
{
(void)({ const Value t118631 = c2_53108; invoke(t118631, NM(132), SITE(80505), nullptr, uint32_t(0)); });
{ double i_53170 = 0.0;
for (; (i_53170 < n3_53141); (i_53170 = (i_53170 + 1.0))) {
{
Value u_53171 = ({ double t118634 = (num(time_53123) * 7.0); add(Value(t118634), ({ const Value t118633[] = {Value(18.0), Value(i_53170)}; call(G.hash_29, undefined, t118633, uint32_t(2)); })); }); double j_53172 = std::floor(num(u_53171)); double e_53173 = (num(u_53171) - j_53172); double z_53174 = (27.0 + (8.4 * num(({ const Value t118635[] = {Value(19.0), Value(i_53170), Value(j_53172)}; call(G.hash_29, undefined, t118635, uint32_t(3)); })))); Value X_53175 = ({ Value t118638 = get(K_53106, NM(88), SITE(80506)); add(t118638, Value(Jmod((Jmod(({ double t118637 = (num(({ const Value t118636[] = {Value(20.0), Value(i_53170), Value(j_53172)}; call(G.hash_29, undefined, t118636, uint32_t(3)); })) * P14_53140); (t118637 - num(get(K_53106, NM(88), SITE(80507)))); }), P14_53140) + P14_53140), P14_53140))); }); Value x_53176 = ({ const Value t118639[] = {X_53175, Value(z_53174)}; call(PX_53120, undefined, t118639, uint32_t(2)); }); Value y_53177 = (truthy(get(K_53106, NM(396), SITE(80511))) ? ({ const Value t118640[] = {element(get(K_53106, NM(396), SITE(80508)), 1.0), element(get(K_53106, NM(396), SITE(80509)), 0.0), Value(((z_53174 - 27.0) / 8.4))}; call(G.mix_26, undefined, t118640, uint32_t(3)); }) : ({ const Value t118641[] = {({ const Value t118642 = world_53122; ({ const Value t118643[] = {X_53175}; invoke(t118642, NM(338), SITE(80510), t118643, uint32_t(1)); }); }), Value(z_53174)}; call(PY_53121, undefined, t118641, uint32_t(2)); }));
(void)({ const Value t118644 = c2_53108; ({ const Value t118645[] = {Value((num(x_53176) - (1.6 * e_53173))), Value((num(y_53177) - (1.8 * e_53173)))}; invoke(t118644, NM(139), SITE(80512), t118645, uint32_t(2)); }); });
(void)({ const Value t118646 = c2_53108; ({ const Value t118647[] = {Value((num(x_53176) - 0.4)), y_53177}; invoke(t118646, NM(138), SITE(80513), t118647, uint32_t(2)); }); });
(void)({ const Value t118648 = c2_53108; ({ const Value t118649[] = {add(x_53176, Value((1.6 * e_53173))), Value((num(y_53177) - (1.8 * e_53173)))}; invoke(t118648, NM(138), SITE(80514), t118649, uint32_t(2)); }); });
}
} }
(void)({ const Value t118652 = ({ const Value t118650[] = {({ const Value t118651[] = {get(L2_53113, NM(195), SITE(80515)), WHITE30_53118, Value(0.5)}; call(mixc12_53112, undefined, t118651, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_53137))))}; call(css11_53111, undefined, t118650, uint32_t(2)); }); set(c2_53108, NM(131), t118652, SITE(80516)); t118652; });
(void)({ const double t118653 = 0.7; set(c2_53108, NM(135), Value(t118653), SITE(80517)); t118653; });
(void)({ const Value t118654 = c2_53108; invoke(t118654, NM(136), SITE(80518), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_53126, Value(0.03), 1)) {
{
double a2_53178 = (num(r_53125) * num(q2_53126)); Value st4_53179 = get(here3_53114, NM(1187), SITE(80519)); Value expo_53180 = ({ const Value t118657 = ({ const Value t118655[] = {Value((1.05 * num(({ const Value t118656 = get(self, NM(925), SITE(80520)); truthy(t118656) ? t118656 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_53179)))), Value(0.036)}; call(G.clamp_25, undefined, t118655, uint32_t(3)); }); set(self, NM(2739), t118657, SITE(80521)); t118657; }); double fall2_53181 = (less(q2_53126, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_53126)) * num(st4_53179))) : 8.5);
Value snow2_53182 = ({ const Value t118658[] = {({ const Value t118659[] = {get(L2_53113, NM(238), SITE(80522)), WHITE30_53118, Value(0.5)}; call(mixc12_53112, undefined, t118659, uint32_t(3)); }), WHITE30_53118, Value((0.3 + (0.5 * num(get(L2_53113, NM(223), SITE(80523))))))}; call(mixc12_53112, undefined, t118658, uint32_t(3)); }); double lit6_53183 = (0.55 + (0.45 * Jmax(num(get(L2_53113, NM(223), SITE(80524))), 0.4)));
(void)({ const Value t118660 = TX(70); set(c2_53108, NM(130), t118660, SITE(80525)); t118660; });
for (Walk t118661(listed({listed({Value(((60.0 + (270.0 * a2_53178)) * big3_53129)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_53178)) * big3_53129)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_53178)) * big3_53129)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t118661.next();) { const Value t118662 = listOf(t118661.now()); Value n3_53184 = element(t118662, 0.0); Value z0_53185 = element(t118662, 1.0); Value z1_53186 = element(t118662, 2.0); Value size2_53187 = element(t118662, 3.0); Value al_53188 = element(t118662, 4.0);
{
double N8_53189 = Jround((num(n3_53184) * num(({ const Value t118663 = sky2_53133; ({ const Value t118664[] = {Value((num(add(z0_53185, z1_53186)) / 2.0))}; invoke(t118663, NM(1577), SITE(80526), t118664, uint32_t(1)); }); })))); double len_53190 = ({ double t118665 = ((Jhypot(num(speed_53131), (fall2_53181 + climb_53132)) * num(expo_53180)) * num(f3_53115)); (t118665 / num(add(Value((num(add(z0_53185, z1_53186)) / 2.0)), dz_53116))); });
{ double e_53191 = 0.0;
for (; (e_53191 < 3.0); (e_53191 = (e_53191 + 1.0))) {
{
double w2_53192 = (num(size2_53187) * num(({ Value t118667 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t118667, e_53191); })));
(void)({ const Value t118668 = c2_53108; invoke(t118668, NM(132), SITE(80527), nullptr, uint32_t(0)); });
{ double i_53193 = e_53191;
for (; (i_53193 < N8_53189); (void)(i_53193 = (i_53193 + 3.0))) {
{
Value k_53194 = ({ Value t118672 = ({ Value t118670 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t118670, e_53191); }); add(t118672, Value((0.2 * (num(({ const Value t118671[] = {Value(35.0), Value(i_53193)}; call(G.hash_29, undefined, t118671, uint32_t(2)); })) - 0.5)))); }); Value p_53195 = ({ const Value t118673 = sky2_53133; ({ const Value t118674[] = {add(z0_53185, Value(({ double t118676 = (num(z1_53186) - num(z0_53185)); (t118676 * num(({ const Value t118675[] = {Value(32.0), Value(i_53193), z0_53185}; call(G.hash_29, undefined, t118675, uint32_t(3)); }))); }))), ({ const Value t118677[] = {Value(33.0), Value(i_53193), z0_53185}; call(G.hash_29, undefined, t118677, uint32_t(3)); }), add(add(Value((i_53193 * 200.0)), z0_53185), Value(7.0)), k_53194, Value((std::sin(({ double t118679 = (num(time_53123) * (0.8 + (0.6 * num(({ const Value t118678[] = {Value(36.0), Value(i_53193)}; call(G.hash_29, undefined, t118678, uint32_t(2)); }))))); (t118679 + i_53193); })) * 0.5)), Value((std::sin(({ double t118681 = (num(time_53123) * (0.7 + (0.5 * num(({ const Value t118680[] = {Value(37.0), Value(i_53193)}; call(G.hash_29, undefined, t118680, uint32_t(2)); }))))); (t118681 + (i_53193 * 1.7)); })) * 0.3))}; invoke(t118673, NM(6), SITE(80528), t118674, uint32_t(6)); }); });
if (!truthy(p_53195)) {
continue;
}
double dx_53196 = ({ double t118682 = (num(speed_53131) * num(expo_53180)); (t118682 * num(get(p_53195, NM(191), SITE(80529)))); }); double dy_53197 = ({ double t118683 = (((fall2_53181 * num(k_53194)) + climb_53132) * num(expo_53180)); (t118683 * num(get(p_53195, NM(191), SITE(80530)))); }); Value l_53198 = ({ const Value t118684[] = {Value(dx_53196), Value(dy_53197), Value(42.0)}; call(G.cut_1295, undefined, t118684, uint32_t(3)); });
(void)({ const Value t118685 = c2_53108; ({ const Value t118686[] = {Value((num(get(p_53195, NM(0), SITE(80531))) - 0.01)), get(p_53195, NM(33), SITE(80532))}; invoke(t118685, NM(139), SITE(80533), t118686, uint32_t(2)); }); });
(void)({ const Value t118687 = c2_53108; ({ const Value t118688[] = {({ Value t118689 = get(p_53195, NM(0), SITE(80534)); add(t118689, Value((dx_53196 * num(l_53198)))); }), Value(({ Value t118690 = get(p_53195, NM(33), SITE(80535)); (num(t118690) - (dy_53197 * num(l_53198))); }))}; invoke(t118687, NM(138), SITE(80536), t118688, uint32_t(2)); }); });
}
} }
(void)({ const Value t118693 = ({ const Value t118691[] = {snow2_53182, Value(({ double t118692 = (num(al_53188) * lit6_53183); (t118692 * f8385(w2_53192, len_53190)); }))}; call(css11_53111, undefined, t118691, uint32_t(2)); }); set(c2_53108, NM(131), t118693, SITE(80537)); t118693; });
(void)({ const double t118694 = w2_53192; set(c2_53108, NM(135), Value(t118694), SITE(80538)); t118694; });
(void)({ const Value t118695 = c2_53108; invoke(t118695, NM(136), SITE(80539), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t118696 = TX(647); set(c2_53108, NM(130), t118696, SITE(80540)); t118696; });
if ((less(get(A3_53107, NM(218), SITE(80541)), Value(0.02), 1) && less(get(L2_53113, NM(179), SITE(80542)), Value(0.02), 1))) {
{
double n3_53199 = Jround((260.0 * a2_53178)); Value X02_53200 = ({ Value t118697 = get(K_53106, NM(815), SITE(80543)); add(t118697, Value((num(get(A3_53107, NM(11), SITE(80544))) * 0.5))); }); double G14_53201 = 26.0; double U2_53202 = 3.4; double trail3_53203 = ({ double t118698 = (num(speed_53131) * num(expo_53180)); (t118698 * num(get(A3_53107, NM(815), SITE(80545)))); });
(void)({ const Value t118699 = TX(70); set(c2_53108, NM(130), t118699, SITE(80546)); t118699; });
for (Walk t118700(listed({Value(0.0), Value(1.0)})); t118700.next();) { Value far6_53204 = t118700.now();
{
(void)({ const Value t118701 = c2_53108; invoke(t118701, NM(132), SITE(80547), nullptr, uint32_t(0)); });
{ double i_53206 = 0.0;
for (; (i_53206 < n3_53199); (i_53206 = (i_53206 + 1.0))) {
{
const Value t118707 = listOf(({ const Value t118703[] = {({ const Value t118704[] = {Value(15.0), Value(i_53206)}; call(G.hash_29, undefined, t118704, uint32_t(2)); }), Value(G14_53201), add(Value(({ Value t118706 = get(self, NM(1197), SITE(80548)); (num(t118706) - (std::sin(({ double t118705 = (num(time_53123) * 1.1); (t118705 + i_53206); })) * 0.3)); })), X02_53200)}; call(G.pass_1293, undefined, t118703, uint32_t(3)); })); Value d_53207 = element(t118707, 0.0); Value j_53208 = element(t118707, 1.0);
if ((({ bool t118708 = less(d_53207, Value(11.0), 1); !(t118708 == !!truthy(far6_53204)); }) || less(d_53207, Value(0.3), 0))) {
continue;
}
if (({ Value t118711 = ({ const Value t118709[] = {Value(19.0), Value(i_53206)}; call(G.hash_29, undefined, t118709, uint32_t(2)); }); less(t118711, Value((0.5 * num(({ const Value t118710[] = {d_53207, Value(3.0), Value(24.0)}; call(G.ease_28, undefined, t118710, uint32_t(3)); })))), 0); })) {
continue;
}
double k_53209 = (0.8 + (0.4 * num(({ const Value t118712[] = {Value(18.0), Value(i_53206)}; call(G.hash_29, undefined, t118712, uint32_t(2)); })))); const Value t118715 = listOf(({ const Value t118713[] = {({ const Value t118714[] = {Value(17.0), Value(i_53206), j_53208}; call(G.hash_29, undefined, t118714, uint32_t(3)); }), Value(U2_53202), Value((num(get(self, NM(1819), SITE(80549))) * k_53209))}; call(G.pass_1293, undefined, t118713, uint32_t(3)); })); Value u_53210 = element(t118715, 0.0);
if (less(u_53210, Value((0.75 + (0.1 * num(d_53207)))), 1)) {
continue;
}
Value z_53211 = ({ Value t118717 = get(A3_53107, NM(1372), SITE(80550)); add(t118717, Value((3.0 * (num(({ const Value t118716[] = {Value(16.0), Value(i_53206)}; call(G.hash_29, undefined, t118716, uint32_t(2)); })) - 0.5)))); }); double m3_53212 = (num(f3_53115) / num(add(z_53211, dz_53116))); Value x_53213 = ({ const Value t118718[] = {add(X02_53200, d_53207), z_53211}; call(PX_53120, undefined, t118718, uint32_t(2)); }); Value y_53214 = ({ const Value t118719[] = {add(({ const Value t118720 = world_53122; ({ const Value t118721[] = {add(X02_53200, d_53207)}; invoke(t118720, NM(338), SITE(80551), t118721, uint32_t(1)); }); }), u_53210), z_53211}; call(PY_53121, undefined, t118719, uint32_t(2)); });
double dx_53215 = ((num(speed_53131) * num(expo_53180)) * m3_53212); double dy_53216 = (((fall2_53181 * k_53209) * num(expo_53180)) * m3_53212); Value l_53217 = ({ const Value t118722[] = {Value(dx_53215), Value(dy_53216), Value(26.0)}; call(G.cut_1295, undefined, t118722, uint32_t(3)); });
(void)({ const Value t118723 = c2_53108; ({ const Value t118724[] = {Value((num(x_53213) - 0.01)), y_53214}; invoke(t118723, NM(139), SITE(80552), t118724, uint32_t(2)); }); });
(void)({ const Value t118725 = c2_53108; ({ const Value t118726[] = {add(x_53213, Value((dx_53215 * num(l_53217)))), Value((num(y_53214) - (dy_53216 * num(l_53217))))}; invoke(t118725, NM(138), SITE(80553), t118726, uint32_t(2)); }); });
}
} }
double w2_53205 = (truthy(far6_53204) ? 0.8 : 1.15);
(void)({ const Value t118732 = ({ const Value t118727[] = {({ const Value t118728[] = {LAMP6_53119, WHITE30_53118, Value(0.35)}; call(mixc12_53112, undefined, t118728, uint32_t(3)); }), Value(({ double t118731 = ({ double t118730 = ({ double t118729 = (truthy(far6_53204) ? 0.55 : 0.95); (t118729 * num(get(L2_53113, NM(179), SITE(80554)))); }); (t118730 * Jmin(1.0, num(get(A3_53107, NM(218), SITE(80555))))); }); (t118731 * f8385(w2_53205, trail3_53203)); }))}; call(css11_53111, undefined, t118727, uint32_t(2)); }); set(c2_53108, NM(131), t118732, SITE(80556)); t118732; });
(void)({ const double t118733 = w2_53205; set(c2_53108, NM(135), Value(t118733), SITE(80557)); t118733; });
(void)({ const Value t118734 = c2_53108; invoke(t118734, NM(136), SITE(80558), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t118735 = TX(647); set(c2_53108, NM(130), t118735, SITE(80559)); t118735; });
}
}
if (less(st4_53179, Value(0.25), 1)) {
{
Value col_53218 = ({ const Value t118736[] = {get(L2_53113, NM(238), SITE(80560)), WHITE30_53118, Value((0.35 * num(get(L2_53113, NM(223), SITE(80561)))))}; call(mixc12_53112, undefined, t118736, uint32_t(3)); }); double a22_53219 = (a2_53178 * num(({ const Value t118737[] = {st4_53179, Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t118737, uint32_t(3)); })));
{ double i_53220 = 0.0;
for (; (i_53220 < 6.0); (i_53220 = (i_53220 + 1.0))) {
{
double G14_53221 = (70.0 + (40.0 * num(({ const Value t118739[] = {Value(43.0), Value(i_53220)}; call(G.hash_29, undefined, t118739, uint32_t(2)); })))); const Value t118743 = listOf(({ const Value t118740[] = {({ const Value t118741[] = {Value(42.0), Value(i_53220)}; call(G.hash_29, undefined, t118741, uint32_t(2)); }), Value(G14_53221), ({ Value t118742 = get(self, NM(81), SITE(80562)); add(t118742, get(self, NM(1197), SITE(80563))); })}; call(G.pass_1293, undefined, t118740, uint32_t(3)); })); Value d_53222 = element(t118743, 0.0); Value j_53223 = element(t118743, 1.0); double X_53224 = (num(d_53222) - (G14_53221 * 0.4)); double z_53225 = (24.0 + (18.0 * num(({ const Value t118744[] = {Value(41.0), Value(i_53220), j_53223}; call(G.hash_29, undefined, t118744, uint32_t(3)); })))); double m3_53226 = (num(f3_53115) / num(add(Value(z_53225), dz_53116))); Value q3_53227 = ({ const Value t118745[] = {Value(44.0), Value(i_53220), j_53223}; call(G.hash_29, undefined, t118745, uint32_t(3)); });
(void)({ Value t118749 = add(get(A3_53107, NM(1102), SITE(80564)), Value((X_53224 * m3_53226))); Value t118750 = ({ const Value t118746[] = {({ Value t118747 = add(get(here3_53114, NM(338), SITE(80565)), Value(0.3)); add(t118747, Value((0.5 * num(q3_53227)))); }), Value(z_53225)}; call(PY_53121, undefined, t118746, uint32_t(2)); }); double t118751 = ((7.0 + (11.0 * num(q3_53227))) * m3_53226); f1825(c2_53108, t118749, t118750, Value(t118751), Value(((0.6 + (0.8 * num(({ const Value t118748[] = {Value(45.0), Value(i_53220), j_53223}; call(G.hash_29, undefined, t118748, uint32_t(3)); })))) * m3_53226)), col_53218, Value((0.5 * a22_53219))); });
}
} }
}
}
}
}
return undefined;
}
// real 48984
Value w8429(const Call& c) { (void)c;     Value sky2_53526 = c[0]; 
return ({ Obj* t119250 = object(2); copyInto(t119250, sky2_53526); t119250->put(NM(222), ({ Obj* t119251 = object(2); copyInto(t119251, get(sky2_53526, NM(222), SITE(80811))); t119251->put(NM(1585), get(get(sky2_53526, NM(222), SITE(80812)), NM(293), SITE(80813))); Value{t119251}; })); Value{t119250}; });
}
// function 54202
Value w8539(const Call& c) { (void)c;     Value v2_54233 = c[0]; 
return Value((num(v2_54233) * 0.93));
}
// function 54886
Value w8606(const Call& c) { (void)c;   const Value a2_54654 = c.fn->held_()[0];  Value __54655 = c[0]; Value e_54656 = c[1]; 
return listed({listed({({ Value t122097 = add(a2_54654, Value(0.3)); add(t122097, Value((num(e_54656) * 0.27))); }), Value(0.0)}), listed({({ Value t122098 = add(a2_54654, Value(0.2)); add(t122098, Value((num(e_54656) * 0.28))); }), Value(1.72)})});
}
// paloverde 56692
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55510 = c[0]; 
Value m3_55511 = listed({({ const Value t123788[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1577, undefined, t123788, uint32_t(6)); }), ({ const Value t123789[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1577, undefined, t123789, uint32_t(6)); })});
{ double i_55512 = 0.0;
for (; (i_55512 < 6.0); (i_55512 = (i_55512 + 1.0))) {
{
double x_55513 = ((num(({ const Value t123791[] = {s2_55510, Value(i_55512)}; call(G.hash_29, undefined, t123791, uint32_t(2)); })) - 0.5) * 0.74); double y_55514 = ((0.5 + (0.3 * num(({ const Value t123792[] = {s2_55510, Value(i_55512), Value(2.0)}; call(G.hash_29, undefined, t123792, uint32_t(3)); })))) - (std::fabs(x_55513) * 0.3)); Value l_55515 = Value(array());
{ double e_55516 = 0.0;
for (; (e_55516 < 13.0); (e_55516 = (e_55516 + 1.0))) {
{
double a2_55517 = ({ double t123794 = (e_55516 / 13.0); (t123794 * G.TAU31_1561); }); double r_55518 = (truthy(double(i32(e_55516) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t123795 = l_55515; ({ const Value t123796[] = {listed({Value((x_55513 + ((std::cos(a2_55517) * 0.24) * r_55518))), Value((y_55514 + ((std::sin(a2_55517) * 0.15) * r_55518)))})}; invoke(t123795, NM(5), SITE(83665), t123796, uint32_t(1)); }); });
}
} }
(void)({ const Value t123797 = m3_55511; ({ const Value t123798[] = {l_55515}; invoke(t123797, NM(5), SITE(83666), t123798, uint32_t(1)); }); });
}
} }
return ({ const Value t123799[] = {m3_55511}; call(G.many_1575, undefined, t123799, uint32_t(1)); });
}
// sage 56757
Value w8817(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123862[] = {Value(6.0), G.sagebush_1585}; call(G.set3_1574, undefined, t123862, uint32_t(2)); });
}
// share 58693
Value w8985(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_56463 = c.fn->held_()[0]; const Value K_56454 = c.fn->held_()[1];  Value X_56464 = c[0]; Value zz_56465 = c[1]; 
return Value(({ Value t126432 = ({ const Value t126428[] = {sd_56463, X_56464, zz_56465}; call(G.mesa2_1627, undefined, t126428, uint32_t(3)); }); (num(t126432) * num(({ const Value t126430 = ({ const Value t126429[] = {K_56454, TX(6478)}; call(G.share_1632, undefined, t126429, uint32_t(2)); }); ({ const Value t126431[] = {X_56464}; call(t126430, undefined, t126431, uint32_t(1)); }); }))); }));
}
// function 58997
Value w9012(const Call& c) { (void)c;   const Value f3_56554 = c.fn->held_()[0]; const Value r_56564 = c.fn->held_()[1]; Box* i_56561 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_56562 = num(c.fn->held_()[3]); const Value on13_56567 = c.fn->held_()[4];  Value K2_56571 = c[0]; Value P14_56572 = c[1]; 
return ({ const Value t126585[] = {P14_56572, r_56564, i_56561->v, Value(X_56562), get(P14_56572, NM(1121), SITE(85404)), K2_56571, on13_56567}; call(f3_56554, undefined, t126585, uint32_t(7)); });
}
// function 59514
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value e_56620 = c[0]; 
return ({ const Value t126662 = ({ const Value t126661[] = {e_56620}; call(G.warm7_1680, undefined, t126661, uint32_t(1)); }); !truthy(t126662) ? t126662 : Value(less(get(get(e_56620, NM(91), SITE(85471)), NM(70), SITE(85472)), Value(19.0), 1)); });
}
// function 59549
Value w9043(const Call& c) { Globals& G = *now_; (void)c;     Value e_56622 = c[0]; 
return ({ const Value t126664 = ({ const Value t126663[] = {e_56622}; call(G.dry_1679, undefined, t126663, uint32_t(1)); }); !truthy(t126664) ? t126664 : Value(less(get(get(e_56622, NM(91), SITE(85473)), NM(70), SITE(85474)), Value(17.0), 1)); });
}
// rim 59723
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value X_56639 = c[0]; Value z_56640 = c[1]; Value base9_56641 = c[2]; Value k_56642 = c[3]; Value sd_56643 = c[4]; 
if (less(z_56640, Value(55.0), 0)) {
return base9_56641;
}
Value e_56644 = ({ const Value t126682[] = {sd_56643, X_56639}; call(G.edge3_1696, undefined, t126682, uint32_t(2)); }); Value top2_56645 = (less(z_56640, Value(300.0), 0) ? base9_56641 : Value((num(base9_56641) - 3.0))); double low9_56646 = (G.RIM2_1689 - num(top2_56645));
if (less(z_56640, e_56644, 0)) {
return Value(({ Value t126687 = add(base9_56641, Value(({ double t126684 = (0.4 + (0.012 * (num(z_56640) - 53.0))); (t126684 * num(({ const Value t126683[] = {sd_56643, k_56642, Value((num(X_56639) / 60.0))}; call(G.noise_30, undefined, t126683, uint32_t(3)); }))); }))); (num(t126687) - ({ double t126686 = (num(z_56640) * 0.055); (t126686 * num(({ const Value t126685[] = {Value((num(z_56640) - num(e_56644))), Value((-34.0)), Value(0.0)}; call(G.ease_28, undefined, t126685, uint32_t(3)); }))); })); }));
}
if (less(z_56640, Value(5000.0), 0)) {
{
double at11_56647 = (less(z_56640, Value(100.0), 0) ? 0.0 : (less(z_56640, Value(1000.0), 0) ? 1.0 : 2.0)); double w_56648 = ((num(z_56640) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at11_56647))) + 220.0); double q2_56649 = ({ double t126692 = ({ double t126690 = (Jpow(num(({ const Value t126688[] = {sd_56643, add(Value(1964.0), k_56642), Value((num(X_56639) / w_56648))}; call(G.ridge2_1694, undefined, t126688, uint32_t(3)); })), 1.5) * 0.8); (t126690 + (0.24 * num(({ const Value t126689[] = {sd_56643, add(Value(1970.0), k_56642), Value((num(X_56639) / (w_56648 * 0.3)))}; call(G.ridge2_1694, undefined, t126689, uint32_t(3)); })))); }); (t126692 + (0.05 * num(({ const Value t126691[] = {sd_56643, add(Value(1975.0), k_56642), Value((num(X_56639) / (w_56648 * 0.08)))}; call(G.noise_30, undefined, t126691, uint32_t(3)); })))); }); double u_56650 = (less(z_56640, Value(100.0), 0) ? (-0.4) : (less(z_56640, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_56649)) : (less(z_56640, Value(2000.0), 0) ? (0.1 + (0.95 * q2_56649)) : (0.28 + (0.72 * q2_56649)))));
return Value(((num(({ const Value t126693[] = {Value(u_56650)}; call(G.strat_1693, undefined, t126693, uint32_t(1)); })) - low9_56646) - ((u_56650 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_56640, Value(9000.0), 0)) {
{
double q2_56651 = ({ double t126698 = ({ double t126696 = (Jpow(num(({ const Value t126694[] = {sd_56643, Value(1980.0), Value((num(X_56639) / 3300.0))}; call(G.ridge2_1694, undefined, t126694, uint32_t(3)); })), 1.4) * 0.62); (t126696 + (0.34 * num(({ const Value t126695[] = {sd_56643, Value(1981.0), Value((num(X_56639) / 1250.0))}; call(G.ridge2_1694, undefined, t126695, uint32_t(3)); })))); }); (t126698 + (0.1 * num(({ const Value t126697[] = {sd_56643, Value(1982.0), Value((num(X_56639) / 420.0))}; call(G.ridge2_1694, undefined, t126697, uint32_t(3)); })))); });
return ({ const Value t126699[] = {Value((0.12 + (0.82 * q2_56651)))}; call(G.strat_1693, undefined, t126699, uint32_t(1)); });
}
}
if (less(z_56640, Value(20000.0), 0)) {
{
double q2_56652 = (0.5 + (0.5 * num(({ const Value t126700[] = {sd_56643, Value(1983.0), Value((num(X_56639) / 5200.0))}; call(G.noise_30, undefined, t126700, uint32_t(3)); })))); double g_56653 = ({ double t126703 = (num(({ const Value t126701[] = {sd_56643, Value(1984.0), Value((num(X_56639) / 1700.0))}; call(G.ridge2_1694, undefined, t126701, uint32_t(3)); })) * 0.5); (t126703 + (0.5 * num(({ const Value t126702[] = {sd_56643, Value(1985.0), Value((num(X_56639) / 620.0))}; call(G.ridge2_1694, undefined, t126702, uint32_t(3)); })))); });
return ({ Value t126706 = ({ const Value t126704[] = {Value(((0.74 + (0.42 * q2_56652)) - (0.3 * (1.0 - g_56653))))}; call(G.strat_1693, undefined, t126704, uint32_t(1)); }); add(t126706, ({ const Value t126705[] = {z_56640}; call(G.dip_1695, undefined, t126705, uint32_t(1)); })); });
}
}
return Value(({ double t126710 = ({ double t126708 = (G.RIM2_1689 + 262.0); (t126708 + (40.0 * num(({ const Value t126707[] = {sd_56643, Value(1986.0), Value((num(X_56639) / 16000.0))}; call(G.noise_30, undefined, t126707, uint32_t(3)); })))); }); (t126710 + (12.0 * num(({ const Value t126709[] = {sd_56643, Value(1987.0), Value((num(X_56639) / 3000.0))}; call(G.noise_30, undefined, t126709, uint32_t(3)); })))); }));
}
// blimphall 61268
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value K_57418 = c[0]; Value i_57419 = c[1]; Value T4_57420 = c[2]; 
Value P14_57421 = ({ const Value t128737[] = {K_57418, T4_57420, made(SHAPE(1148), {({ const Value t128738 = K_57418; ({ const Value t128739[] = {Value(0.5), get(T4_57420, NM(191), SITE(86696))}; invoke(t128738, NM(349), SITE(86697), t128739, uint32_t(2)); }); }), Value((less(({ const Value t128740 = T4_57420; ({ const Value t128741[] = {Value(1.0)}; invoke(t128740, NM(97), SITE(86698), t128741, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128737, uint32_t(3)); }); Value l_57422 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_57425 = 0.0;
for (; (e_57425 <= 16.0); (e_57425 = (e_57425 + 1.0))) {
{
double a2_57426 = (M_PI * (1.0 - (e_57425 / 16.0)));
(void)({ const Value t128743 = l_57422; ({ const Value t128744[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_57426)))), Value((56.0 * Jpow(std::sin(a2_57426), 0.8)))})}; invoke(t128743, NM(5), SITE(86699), t128744, uint32_t(1)); }); });
}
} }
(void)({ const Value t128745 = l_57422; ({ const Value t128746[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t128745, NM(5), SITE(86700), t128746, uint32_t(1)); }); });
(void)({ const Value t128747 = P14_57421; ({ const Value t128748[] = {l_57422, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t128747, NM(203), SITE(86701), t128748, uint32_t(2)); }); });
(void)({ const Value t128749 = P14_57421; ({ const Value t128750[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t128749, NM(205), SITE(86702), t128750, uint32_t(3)); }); });
(void)({ const Value t128751 = P14_57421; ({ const Value t128752[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t128751, NM(203), SITE(86703), t128752, uint32_t(2)); }); });
(void)({ const Value t128753 = P14_57421; ({ const Value t128754[] = {({ const Value t128755 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t128756[] = {Value(function(w9180, "", 1, {}, 2))}; invoke(t128755, NM(41), SITE(86704), t128756, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t128753, NM(205), SITE(86705), t128754, uint32_t(3)); }); });
double b_57423 = (20.0 + (1.2 * std::sin((num(get(K_57418, NM(94), SITE(86706))) * 0.3)))); double a0_57424 = 112.0;
(void)({ const Value t128757 = P14_57421; ({ const Value t128758[] = {Value(a0_57424), Value(b_57423), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t128757, NM(208), SITE(86707), t128758, uint32_t(5)); }); });
(void)({ const Value t128759 = P14_57421; ({ const Value t128760[] = {listed({listed({Value((a0_57424 - 28.0)), Value((b_57423 - 2.0))}), listed({Value(a0_57424), Value((b_57423 - 8.2))}), listed({Value((a0_57424 + 28.0)), Value((b_57423 - 2.0))}), listed({Value((a0_57424 + 20.0)), Value((b_57423 - 5.6))}), listed({Value(a0_57424), Value((b_57423 - 8.4))}), listed({Value((a0_57424 - 20.0)), Value((b_57423 - 5.6))})}), Value(0.2)}; invoke(t128759, NM(210), SITE(86708), t128760, uint32_t(2)); }); });
(void)({ const Value t128761 = P14_57421; ({ const Value t128762[] = {Value((a0_57424 - 5.0)), Value((b_57423 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t128761, NM(204), SITE(86709), t128762, uint32_t(5)); }); });
(void)({ const Value t128763 = P14_57421; ({ const Value t128764[] = {listed({listed({Value((a0_57424 + 22.0)), Value((b_57423 + 4.0))}), listed({Value((a0_57424 + 29.0)), Value((b_57423 + 10.0))}), listed({Value((a0_57424 + 34.0)), Value((b_57423 + 10.0))}), listed({Value((a0_57424 + 30.0)), Value((b_57423 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t128763, NM(203), SITE(86710), t128764, uint32_t(2)); }); });
(void)({ const Value t128765 = P14_57421; ({ const Value t128766[] = {listed({listed({listed({Value((a0_57424 - 34.0)), Value((-6.0))}), listed({Value((a0_57424 - 34.0)), Value((b_57423 + 1.0))}), listed({Value((a0_57424 - 29.0)), Value(b_57423)})})}), get(P14_57421, NM(196), SITE(86711)), Value(1.2)}; invoke(t128765, NM(205), SITE(86712), t128766, uint32_t(3)); }); });
(void)({ const Value t128767 = P14_57421; ({ const Value t128768[] = {Value((a0_57424 - 34.0)), Value((b_57423 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128767, NM(217), SITE(86713), t128768, uint32_t(4)); }); });
return undefined;
}
// muletrain 61957
Value w9267(const Call& c) { Globals& G = *now_; (void)c;     Value K_57903 = c[0]; Value q2_57904 = c[1]; Value T4_57905 = c[2]; 
Value g_57906 = ({ const Value t129929[] = {K_57903, Value(130.0), Value(1.3), Value((num(({ const Value t129930 = T4_57905; ({ const Value t129931[] = {Value(1.0)}; invoke(t129930, NM(97), SITE(87452), t129931, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t129929, uint32_t(4)); }); Value P14_57907 = f89(K_57903, T4_57905, undefined);
{ double e_57908 = 0.0;
for (; (e_57908 < 5.0); (e_57908 = (e_57908 + 1.0))) {
{
double X_57909 = ({ Value t129935 = ({ Value t129933 = get(q2_57904, NM(81), SITE(87453)); add(t129933, get(g_57906, NM(0), SITE(87454))); }); (num(t129935) - (({ Value t129934 = get(g_57906, NM(85), SITE(87455)); (num(t129934) * e_57908); }) * 3.1)); }); const Value t129938 = listOf(({ const Value t129936 = T4_57905; ({ const Value t129937[] = {Value(X_57909)}; invoke(t129936, NM(6), SITE(87456), t129937, uint32_t(1)); }); })); Value x_57910 = element(t129938, 0.0); Value y_57911 = element(t129938, 1.0); Value Q_57912 = ({ Value t129940 = ({ Obj* t129939 = object(3); copyInto(t129939, T4_57905); t129939->put(NM(0), x_57910); t129939->put(NM(33), y_57911); Value{t129939}; }); f89(K_57903, t129940, made(SHAPE(171), {get(g_57906, NM(85), SITE(87457))})); });
(void)({ const Value t129941 = K_57903; ({ const Value t129942[] = {TX(752), Value(X_57909), get(q2_57904, NM(74), SITE(87458)), made(SHAPE(1513), {get(g_57906, NM(85), SITE(87459)), Value(({ double t129943 = (num(get(K_57903, NM(94), SITE(87460))) * 3.0); (t129943 + e_57908); })), Value(1.05), ({ Value t129944 = listed({TX(7029), TX(6667), TX(7030), TX(7031), TX(7032)}); element(t129944, e_57908); })})}; invoke(t129941, NM(914), SITE(87461), t129942, uint32_t(4)); }); });
if (truthy(e_57908)) {
{
(void)({ const Value t129945 = Q_57912; ({ const Value t129946[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t129947 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t129947, double(i32(e_57908) & i32(1.0))); })}; invoke(t129945, NM(204), SITE(87462), t129946, uint32_t(5)); }); });
(void)({ const Value t129948 = Q_57912; ({ const Value t129949[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t129948, NM(205), SITE(87463), t129949, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t129950 = Q_57912; ({ const Value t129951[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_57905, NM(191), SITE(87464))))))}; invoke(t129950, NM(205), SITE(87465), t129951, uint32_t(3)); }); });
(void)({ const Value t129952 = Q_57912; ({ const Value t129953[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_57905, NM(191), SITE(87466))))))}; invoke(t129952, NM(205), SITE(87467), t129953, uint32_t(3)); }); });
(void)({ const Value t129954 = Q_57912; ({ const Value t129955[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t129954, NM(207), SITE(87468), t129955, uint32_t(5)); }); });
(void)({ const Value t129956 = Q_57912; ({ const Value t129957[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t129956, NM(203), SITE(87469), t129957, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// lakeanglers 62254
Value w9295(const Call& c) { Globals& G = *now_; (void)c;     Value K_58072 = c[0]; Value q2_58073 = c[1]; Value T4_58074 = c[2]; 
if (!truthy(({ const Value t130372[] = {K_58072, q2_58073}; call(G.byWater_1738, undefined, t130372, uint32_t(2)); }))) {
return undefined;
}
Value P14_58075 = f89(K_58072, T4_58074, undefined); double n3_58076 = (2.0 + double(i32((num(({ const Value t130373 = T4_58074; ({ const Value t130374[] = {Value(1.0)}; invoke(t130373, NM(97), SITE(87721), t130374, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_58077 = 0.0;
for (; (e_58077 < n3_58076); (e_58077 = (e_58077 + 1.0))) {
{
double a2_58078 = (((e_58077 - (n3_58076 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_58077) & i32(1.0)))) {
(void)({ const Value t130376[] = {K_58072, add(get(q2_58073, NM(81), SITE(87722)), Value(a2_58078)), get(q2_58073, NM(74), SITE(87723)), Value(1.0), ({ Value t130377 = get(q2_58073, NM(78), SITE(87724)); add(t130377, Value(e_58077)); })}; call(G.chair_1737, undefined, t130376, uint32_t(5)); });
}
double y12_58079 = (truthy(double(i32(e_58077) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t130378[] = {K_58072, q2_58073, Value(a2_58078), ({ Obj* t130379 = object(5); t130379->put(NM(84), (truthy(double(i32(e_58077) & i32(1.0))) ? TX(2058) : TX(48))); t130379->put(NM(85), Value(1.0)); t130379->put(NM(115), Value(2.0)); t130379->put(NM(116), TX(6579)); copyInto(t130379, (truthy(double(i32(e_58077) & i32(1.0))) ? Value(object()) : made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t130379}; }), Value(e_58077)}; call(G.doer_1745, undefined, t130378, uint32_t(5)); });
Value at11_58080 = ({ const Value t130380[] = {K_58072, add(add(get(q2_58073, NM(81), SITE(87725)), Value(a2_58078)), Value(2.6)), T4_58074, P14_58075}; call(G.shore3_1739, undefined, t130380, uint32_t(4)); });
if (!truthy(at11_58080)) {
continue;
}
(void)({ const Value t130381 = P14_58075; ({ const Value t130382[] = {listed({listed({listed({Value((a2_58078 + 0.3)), Value(y12_58079)}), listed({Value((a2_58078 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t130383 = get(K_58072, NM(94), SITE(87726)); add(t130383, Value(e_58077)); }))))))})}), listed({listed({Value((a2_58078 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t130384 = get(K_58072, NM(94), SITE(87727)); add(t130384, Value(e_58077)); }))))))}), at11_58080})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t130381, NM(205), SITE(87728), t130382, uint32_t(3)); }); });
}
} }
(void)({ const Value t130385 = P14_58075; ({ const Value t130386[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t130385, NM(204), SITE(87729), t130386, uint32_t(5)); }); });
return undefined;
}
// blast 62609
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value K_58285 = c[0]; Value q2_58286 = c[1]; Value T4_58287 = c[2]; 
double t_58288 = Jmod(num(({ Value t130900 = get(K_58285, NM(94), SITE(88041)); add(t130900, Value((num(({ const Value t130898 = T4_58287; ({ const Value t130899[] = {Value(1.0)}; invoke(t130898, NM(97), SITE(88042), t130899, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_58289 = get(T4_58287, NM(0), SITE(88043)); Value m3_58290 = get(T4_58287, NM(191), SITE(88044));
if ((t_58288 > 30.0)) {
return undefined;
}
Value col_58291 = ({ const Value t130901 = K_58285; ({ const Value t130902[] = {get(get(K_58285, NM(190), SITE(88045)), NM(238), SITE(88046)), ({ const Value t130903 = get(K_58285, NM(190), SITE(88047)); ({ const Value t130904[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t130903, NM(229), SITE(88048), t130904, uint32_t(1)); }); }), Value(0.7)}; invoke(t130901, NM(189), SITE(88049), t130902, uint32_t(3)); }); });
{ double e_58292 = 0.0;
for (; (e_58292 < 9.0); (e_58292 = (e_58292 + 1.0))) {
{
Value u_58293 = ({ const Value t130906[] = {Value(((t_58288 - (e_58292 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t130906, uint32_t(3)); });
if (less(u_58293, Value(0.0), 2)) {
continue;
}
double h4_58294 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_58293) * 3.4))), 3.0))); double a2_58295 = ((e_58292 - 4.0) * 15.0);
(void)({ Value t130911 = get(K_58285, NM(99), SITE(88050)); Value t130912 = add(x_58289, Value(((a2_58295 + (26.0 * num(u_58293))) * num(m3_58290)))); double t130913 = ({ Value t130908 = get(T4_58287, NM(33), SITE(88051)); (num(t130908) - ((6.0 + (h4_58294 * (0.7 + (0.5 * num(({ const Value t130907[] = {Value(e_58292), Value(3.0)}; call(G.hash_29, undefined, t130907, uint32_t(2)); })))))) * num(m3_58290))); }); double t130914 = ((9.0 + (22.0 * num(u_58293))) * num(m3_58290)); double t130915 = ({ double t130910 = (0.62 * (1.0 - num(u_58293))); (t130910 * num(({ const Value t130909[] = {u_58293, Value(0.0), Value(0.02)}; call(G.ease_28, undefined, t130909, uint32_t(3)); }))); }); f52(t130911, t130912, Value(t130913), t130914, col_58291, Value(t130915), Value(e_58292)); });
}
} }
return undefined;
}
// kit4 62886
Value w9368(const Call& c) { (void)c;     Value K_58467 = c[0]; Value T4_58468 = c[1]; Value o_58469 = c[2]; 
return ({ const Value t131373 = global(NM(2), SITE(88340)); ({ const Value t131374[] = {f89(K_58467, T4_58468, o_58469), made(SHAPE(399), {K_58467})}; invoke(t131373, NM(400), SITE(88341), t131374, uint32_t(2)); }); });
}
// behind3 63667
Value w9430(const Call& c) { (void)c;     Value K_58910 = c[0]; 
(void)f2402(K_58910);
(void)f2422(K_58910);
return undefined;
}
// vulturetree 64797
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value K_59404 = c[0]; Value q2_59405 = c[1]; Value T4_59406 = c[2]; 
Value P14_59407 = ({ const Value t133206[] = {K_59404, q2_59405, T4_59406}; call(G.straight2_1836, undefined, t133206, uint32_t(3)); }); Value wood4_59408 = ({ const Value t133207 = T4_59406; ({ const Value t133208[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t133207, NM(134), SITE(89320), t133208, uint32_t(1)); }); }); double h4_59409 = 5.4;
(void)({ const Value t133209 = P14_59407; ({ const Value t133210[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_59409)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_59408, Value(Jmax(1.8, (0.16 * num(get(P14_59407, NM(191), SITE(89321))))))}; invoke(t133209, NM(205), SITE(89322), t133210, uint32_t(3)); }); });
(void)({ const Value t133211 = listed({listed({Value((-0.6)), Value(h4_59409)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t133212[] = {Value(function(w9560, "", 2, {T4_59406, K_59404, q2_59405, P14_59407}, 2))}; invoke(t133211, NM(12), SITE(89323), t133212, uint32_t(1)); }); });
if ((std::fabs(({ Value t133213 = get(q2_59405, NM(81), SITE(89324)); (num(t133213) - num(get(K_59404, NM(81), SITE(89325)))); })) < 90.0)) {
{
double u_59413 = Jmod(num(({ double t133216 = (num(get(K_59404, NM(94), SITE(89326))) * 0.06); add(Value(t133216), ({ const Value t133214 = T4_59406; ({ const Value t133215[] = {Value(2.0)}; invoke(t133214, NM(97), SITE(89327), t133215, uint32_t(1)); }); })); })), 1.0); double a2_59414 = (u_59413 * G.TAU34_1823);
(void)({ const Value t133217 = get(K_59404, NM(99), SITE(89328)); invoke(t133217, NM(132), SITE(89329), nullptr, uint32_t(0)); });
(void)({ const Value t133218 = K_59404; ({ const Value t133219[] = {get(K_59404, NM(99), SITE(89330)), ({ const Value t133220 = P14_59407; ({ const Value t133221[] = {Value((9.0 * std::cos(a2_59414)))}; invoke(t133220, NM(76), SITE(89331), t133221, uint32_t(1)); }); }), ({ const Value t133222 = P14_59407; ({ const Value t133223[] = {Value((11.0 + (1.5 * std::sin(a2_59414))))}; invoke(t133222, NM(198), SITE(89332), t133223, uint32_t(1)); }); }), Value((1.1 * num(get(P14_59407, NM(191), SITE(89333))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_59414))), Value(2.0)}; invoke(t133218, NM(1450), SITE(89334), t133219, uint32_t(8)); }); });
(void)({ Value t133227 = get(K_59404, NM(99), SITE(89336)); ({ const Value t133226 = ({ const Value t133224 = K_59404; ({ const Value t133225[] = {G.BLACK8_1826, Value(0.85)}; invoke(t133224, NM(188), SITE(89335), t133225, uint32_t(2)); }); }); set(t133227, NM(131), t133226, SITE(89337)); t133226; }); });
(void)({ Value t133229 = get(K_59404, NM(99), SITE(89339)); ({ const double t133228 = Jmax(1.6, (0.16 * num(get(P14_59407, NM(191), SITE(89338))))); set(t133229, NM(135), Value(t133228), SITE(89340)); t133228; }); });
(void)({ const Value t133230 = get(K_59404, NM(99), SITE(89341)); invoke(t133230, NM(136), SITE(89342), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// desertlions 64844
Value w9570(const Call& c) { (void)c;     Value K_59449 = c[0]; Value q2_59450 = c[1]; Value T4_59451 = c[2]; 
(void)f2461(K_59449, q2_59450, T4_59451, TX(7177), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1563), {Value(function(w9571, "each", 1, {}, 2))}));
return undefined;
}
// bikeman 64930
Value w9587(const Call& c) { (void)c;     Value K_59533 = c[0]; Value q2_59534 = c[1]; Value T4_59535 = c[2]; 
double far6_59536 = 90.0; double v_59537 = 4.2; double u_59538 = Jmod(num(({ double t133471 = ((num(get(K_59533, NM(94), SITE(89485))) * v_59537) / far6_59536); add(Value(t133471), ({ const Value t133469 = T4_59535; ({ const Value t133470[] = {Value(1.0)}; invoke(t133469, NM(97), SITE(89486), t133470, uint32_t(1)); }); })); })), 2.0); double dir_59539 = ((u_59538 < 1.0) ? 1.0 : (-1.0)); double a2_59540 = (((u_59538 < 1.0) ? u_59538 : (2.0 - u_59538)) * far6_59536); Value k_59541 = ({ const Value t133472 = T4_59535; ({ const Value t133473[] = {Value(2.0)}; invoke(t133472, NM(97), SITE(89487), t133473, uint32_t(1)); }); });
(void)({ double t133474 = (num(add(get(q2_59534, NM(81), SITE(89488)), Value(a2_59540))) - (far6_59536 / 2.0)); Value t133475 = get(q2_59534, NM(74), SITE(89489)); Value t133476 = Value(function(w9588, "", 1, {k_59541, T4_59535}, 2)); f2464(K_59533, t133474, t133475, dir_59539, a2_59540, t133476, get(q2_59534, NM(78), SITE(89490))); });
return undefined;
}
// hens 65010
Value w9602(const Call& c) { (void)c;     Value K_59597 = c[0]; Value q2_59598 = c[1]; Value T4_59599 = c[2]; 
{ double j_59600 = 0.0;
for (; (j_59600 < 5.0); (j_59600 = (j_59600 + 1.0))) {
{
double t_59601 = ({ double t133699 = (num(get(K_59597, NM(94), SITE(89630))) * 0.35); (t133699 + (j_59600 * 1.7)); });
(void)({ const Value t133700 = K_59597; ({ const Value t133701[] = {TX(1009), add(({ Value t133702 = get(q2_59598, NM(81), SITE(89631)); add(t133702, Value((j_59600 * 0.9))); }), Value((std::sin(t_59601) * 0.7))), Value((num(({ Value t133703 = get(q2_59598, NM(74), SITE(89632)); add(t133703, Value((0.5 * Jmod(j_59600, 3.0)))); })) - 0.5)), made(SHAPE(1592), {Value(((std::cos(t_59601) > 0.0) ? 1.0 : (-1.0))), Value((t_59601 * 7.0)), Value(((std::sin(({ double t133704 = (num(get(K_59597, NM(94), SITE(89633))) * 2.0); (t133704 + (j_59600 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t133705 = listed({TX(7195), TX(7196), TX(7197)}); element(t133705, Jmod(j_59600, 3.0)); })})}; invoke(t133700, NM(914), SITE(89634), t133701, uint32_t(4)); }); });
}
} }
return undefined;
}
// inside4 65314
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value K_59776 = c[0]; Value s2_59777 = c[1]; 
return ({ const Value t134308 = get(K_59776, NM(190), SITE(90005)); ({ const Value t134309[] = {({ const Value t134310[] = {s2_59777, Value(773.0)}; call(G.hash_29, undefined, t134310, uint32_t(2)); }), ({ const Value t134311[] = {s2_59777, Value(774.0)}; call(G.hash_29, undefined, t134311, uint32_t(2)); })}; invoke(t134308, NM(231), SITE(90006), t134309, uint32_t(2)); }); });
}
// X 65430
double f9651(double e_59895, double n3_59887, Value T4_59886) { 
return (((e_59895 - ((n3_59887 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t134581 = T4_59886; ({ const Value t134582[] = {Value((20.0 + e_59895))}; invoke(t134581, NM(97), SITE(90190), t134582, uint32_t(1)); }); }))));
}
// function 66830
Value w9782(const Call& c) { (void)c;   const Value P14_60505 = c.fn->held_()[0]; const Value mat5_60506 = c.fn->held_()[1];   
{ double e_60515 = 0.0;
for (; (e_60515 < 3.0); (e_60515 = (e_60515 + 1.0))) {
{
double x_60516 = (1.5 + (e_60515 * 0.62)); double h4_60517 = 1.05;
(void)({ const Value t136524 = P14_60505; ({ const Value t136525[] = {listed({listed({Value((x_60516 - 0.24)), Value(0.0)}), listed({Value((x_60516 - 0.3)), Value(0.6)}), listed({Value((x_60516 - 0.2)), Value(h4_60517)}), listed({Value((x_60516 + 0.2)), Value(h4_60517)}), listed({Value((x_60516 + 0.3)), Value(0.6)}), listed({Value((x_60516 + 0.24)), Value(0.0)})}), ({ const Value t136526[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_60506, undefined, t136526, uint32_t(1)); })}; invoke(t136524, NM(203), SITE(91499), t136525, uint32_t(2)); }); });
(void)({ const Value t136527 = P14_60505; ({ const Value t136528[] = {listed({listed({Value((x_60516 - 0.22)), Value((h4_60517 - 0.04))}), listed({Value((x_60516 - 0.1)), Value((h4_60517 + 0.2))}), listed({Value((x_60516 + 0.12)), Value((h4_60517 + 0.2))}), listed({Value((x_60516 + 0.22)), Value((h4_60517 - 0.04))})}), ({ const Value t136529[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_60506, undefined, t136529, uint32_t(1)); })}; invoke(t136527, NM(203), SITE(91500), t136528, uint32_t(2)); }); });
}
} }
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
// function 66990
Value w9806(const Call& c) { (void)c;   const Value S37_60587 = c.fn->held_()[0];   
(void)f2521(S37_60587, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2521(S37_60587, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t136804 = S37_60587; ({ const Value t136805[] = {Value(2.4), made(SHAPE(1616), {Value(0.1), TX(608), Value((-1.0))})}; invoke(t136804, NM(96), SITE(91671), t136805, uint32_t(2)); }); });
return undefined;
}
// goatmarket 67168
Value w9824(const Call& c) { Globals& G = *now_; (void)c;     Value K_60639 = c[0]; Value i_60640 = c[1]; Value T4_60641 = c[2]; 
Value r_60642 = get(T4_60641, NM(97), SITE(91763)); Value z_60643 = get(i_60640, NM(74), SITE(91764)); Value mat5_60644 = get(T4_60641, NM(197), SITE(91765)); Value P14_60645 = ({ const Value t136973[] = {K_60639, ({ const Value t136974 = K_60639; ({ const Value t136975[] = {get(i_60640, NM(81), SITE(91766)), z_60643}; invoke(t136974, NM(260), SITE(91767), t136975, uint32_t(2)); }); }), add(({ const Value t136976 = K_60639; ({ const Value t136977[] = {({ const Value t136978 = get(K_60639, NM(62), SITE(91768)); ({ const Value t136979[] = {get(i_60640, NM(81), SITE(91769)), z_60643}; invoke(t136978, NM(6), SITE(91770), t136979, uint32_t(2)); }); }), z_60643}; invoke(t136976, NM(261), SITE(91771), t136977, uint32_t(2)); }); }), Value(1.0)), get(T4_60641, NM(191), SITE(91772)), get(T4_60641, NM(195), SITE(91773))}; call(G.pen3_1569, undefined, t136973, uint32_t(5)); }); Value wood4_60646 = ({ const Value t136980[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_60644, undefined, t136980, uint32_t(1)); });
if ((({ Value t136983 = ({ const Value t136981 = P14_60645; ({ const Value t136982[] = {Value((-34.0))}; invoke(t136981, NM(76), SITE(91774), t136982, uint32_t(1)); }); }); less(t136983, get(K_60639, NM(264), SITE(91775)), 1); }) || ({ Value t136986 = ({ const Value t136984 = P14_60645; ({ const Value t136985[] = {Value(34.0)}; invoke(t136984, NM(76), SITE(91776), t136985, uint32_t(1)); }); }); less(t136986, get(get(K_60639, NM(204), SITE(91777)), NM(0), SITE(91778)), 0); }))) {
return undefined;
}
for (Walk t136987(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t136987.next();) { Value a2_60649 = t136987.now();
(void)({ Value t136989 = add(get(i_60640, NM(81), SITE(91779)), a2_60649); Value t136990 = add(z_60643, Value(2.5)); Value t136991 = add(Value(6.0), ({ const Value t136988[] = {Value(1.0)}; call(r_60642, undefined, t136988, uint32_t(1)); })); f2458(K_60639, TX(1894), t136989, t136990, t136991, Value(double(i32(num(add(get(i_60640, NM(72), SITE(91780)), a2_60649))) & i32(15.0))), mat5_60644, undefined, undefined); });
}
Value back4_60647 = Value(array()); Value front5_60648 = Value(array());
{ double e_60650 = 0.0;
for (; (e_60650 <= 12.0); (e_60650 = (e_60650 + 1.0))) {
(void)({ const Value t136993 = back4_60647; ({ const Value t136994[] = {listed({listed({Value(((-24.0) + (e_60650 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_60650 * 4.0))), Value(1.5)})})}; invoke(t136993, NM(5), SITE(91781), t136994, uint32_t(1)); }); });
} }
(void)({ const Value t136995 = back4_60647; ({ const Value t136996[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t136995, NM(5), SITE(91782), t136996, uint32_t(2)); }); });
(void)({ const Value t136997 = P14_60645; ({ const Value t136998[] = {back4_60647, wood4_60646, Value(1.2)}; invoke(t136997, NM(205), SITE(91783), t136998, uint32_t(3)); }); });
(void)({ const Value t136999[] = {K_60639, ({ const Value t137000[] = {K_60639, get(i_60640, NM(72), SITE(91784)), Value((-1.0))}; call(G.day10_1819, undefined, t137000, uint32_t(3)); }), Value(function(w9825, "", 0, {K_60639, i_60640, z_60643, P14_60645, mat5_60644}, 2))}; call(G.show_1821, undefined, t136999, uint32_t(3)); });
(void)({ const Value t137001 = K_60639; ({ const Value t137002[] = {made(SHAPE(1600), {TX(1270), add(get(i_60640, NM(81), SITE(91785)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7200), Value(0.0), Value(1.0), Value(true), TX(6566)}), Value((num(z_60643) - 1.4)), Value(function(w9827, "", 1, {K_60639, z_60643}, 2))}; invoke(t137001, NM(1442), SITE(91786), t137002, uint32_t(3)); }); });
(void)({ front5_60648; undefined; });
return undefined;
}
// buffalojam 69265
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value K_61745 = c[0]; Value q2_61746 = c[1]; Value T4_61747 = c[2]; 
double dir_61748 = (less(({ const Value t140011 = T4_61747; ({ const Value t140012[] = {Value(1.0)}; invoke(t140011, NM(97), SITE(93691), t140012, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61749 = (Jmod(({ double t140015 = (num(get(K_61745, NM(94), SITE(93692))) * 0.7); (t140015 + (num(({ const Value t140013 = T4_61747; ({ const Value t140014[] = {Value(2.0)}; invoke(t140013, NM(97), SITE(93693), t140014, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_61750 = 6.0;
for (; (j_61750 >= 0.0); (j_61750 = (j_61750 - 1.0))) {
(void)({ const Value t140017 = K_61745; ({ const Value t140018[] = {TX(1087), ({ Value t140022 = get(q2_61746, NM(81), SITE(93694)); add(t140022, Value((dir_61748 * ({ double t140021 = (u_61749 - (j_61750 * 2.7)); (t140021 + (0.5 * num(({ const Value t140019 = T4_61747; ({ const Value t140020[] = {Value((5.0 + j_61750))}; invoke(t140019, NM(97), SITE(93695), t140020, uint32_t(1)); }); })))); })))); }), Value(({ Value t140023 = get(q2_61746, NM(74), SITE(93696)); (num(t140023) - (0.5 * Jmod(j_61750, 2.0))); })), made(SHAPE(1630), {Value(dir_61748), Value(((u_61749 * 1.7) + (j_61750 * 1.3))), ((Jmod(j_61750, 4.0) == 3.0) ? TX(7296) : TX(7297)), Value(({ double t140024 = (num(get(K_61745, NM(94), SITE(93697))) * 1.5); (t140024 + j_61750); })), TX(7287)})}; invoke(t140017, NM(914), SITE(93698), t140018, uint32_t(4)); }); });
} }
(void)({ const Value t140025[] = {K_61745, add(get(q2_61746, NM(81), SITE(93699)), Value((dir_61748 * (u_61749 - 21.0)))), get(q2_61746, NM(74), SITE(93700)), get(q2_61746, NM(78), SITE(93701)), made(SHAPE(1631), {Value((num(get(K_61745, NM(94), SITE(93702))) * 3.0)), Value(dir_61748), Value(0.7), TX(915)})}; call(G.farmer_1959, undefined, t140025, uint32_t(5)); });
return undefined;
}
// function 69674
Value w9988(const Call& c) { (void)c;     Value y_61919 = c[0]; 
return listed({listed({Value((-6.0)), y_61919}), listed({Value((-2.1)), y_61919})});
}
// groves2 69925
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value X_62046 = c[0]; Value z_62047 = c[1]; Value base9_62048 = c[2]; Value k_62049 = c[3]; Value sd_62050 = c[4]; 
double n3_62051 = ({ double t140758 = (num(({ const Value t140756[] = {sd_62050, k_62049, Value((num(X_62046) / ((num(z_62047) * 0.42) + 200.0)))}; call(G.noise_30, undefined, t140756, uint32_t(3)); })) * 0.65); (t140758 + (num(({ const Value t140757[] = {sd_62050, add(k_62049, Value(40.0)), Value((num(X_62046) / ((num(z_62047) * 0.15) + 60.0)))}; call(G.noise_30, undefined, t140757, uint32_t(3)); })) * 0.35)); }); double off3_62052 = Jmax(0.0, (num(z_62047) - 46.0)); double r_62053 = (1.06 - Jhypot(num(({ const Value t140759[] = {sd_62050, add(k_62049, Value(100.0)), Value((num(X_62046) / ((num(z_62047) * 0.3) + 420.0)))}; call(G.noise_30, undefined, t140759, uint32_t(3)); })), 0.18));
return Value(({ double t140760 = ((num(base9_62048) - 0.6) + ((Jmin(off3_62052, 1500.0) * 0.045) * (0.3 + n3_62051))); (t140760 + (less(z_62047, Value(2500.0), 0) ? 0.0 : ((((less(z_62047, Value(9000.0), 0) ? 130.0 : 460.0) * r_62053) * r_62053) + (60.0 * n3_62051)))); }));
}
// villagemosque 71128
Value w10079(const Call& c) { Globals& G = *now_; (void)c;     Value K_62544 = c[0]; Value i_62545 = c[1]; Value T4_62546 = c[2]; 
const Value t142309 = T4_62546; needObject(t142309); Value r_62547 = get(t142309, NM(97), SITE(95121)); Value P14_62548 = ({ const Value t142310[] = {K_62544, T4_62546, Value((less(({ const Value t142311[] = {Value(1.0)}; call(r_62547, undefined, t142311, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t142310, uint32_t(4)); }); Value wall4_62549 = ({ const Value t142312 = T4_62546; ({ const Value t142313[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t142312, NM(197), SITE(95122), t142313, uint32_t(1)); }); }); Value green4_62550 = ({ const Value t142314 = T4_62546; ({ const Value t142315[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t142314, NM(197), SITE(95123), t142315, uint32_t(1)); }); }); Value gold_62551 = ({ const Value t142316 = T4_62546; ({ const Value t142317[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t142316, NM(197), SITE(95124), t142317, uint32_t(1)); }); }); bool old2_62552 = less(({ const Value t142318[] = {Value(2.0)}; call(r_62547, undefined, t142318, uint32_t(1)); }), Value(0.5), 0); const Value t142319 = K_62544; needObject(t142319); Value L2_62553 = get(t142319, NM(190), SITE(95125));
(void)({ const Value t142320 = P14_62548; ({ const Value t142321[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t142322 = T4_62546; ({ const Value t142323[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t142322, NM(197), SITE(95126), t142323, uint32_t(1)); }); })}; invoke(t142320, NM(204), SITE(95127), t142321, uint32_t(5)); }); });
(void)({ const Value t142324 = P14_62548; ({ const Value t142325[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_62549}; invoke(t142324, NM(204), SITE(95128), t142325, uint32_t(5)); }); });
{ double e_62555 = 0.0;
for (; (e_62555 < 5.0); (e_62555 = (e_62555 + 1.0))) {
{
double a3_62556 = ((-7.0) + (e_62555 * 3.5));
(void)({ const Value t142327 = P14_62548; ({ const Value t142328[] = {listed({listed({Value((a3_62556 - 1.0)), Value(0.6)}), listed({Value((a3_62556 - 1.0)), Value(2.6)}), listed({Value((a3_62556 - 0.9)), Value(3.6), Value(a3_62556), Value(4.0)}), listed({Value((a3_62556 + 0.9)), Value(3.6), Value((a3_62556 + 1.0)), Value(2.6)}), listed({Value((a3_62556 + 1.0)), Value(0.6)})}), ((e_62555 == 2.0) ? ({ const Value t142329 = T4_62546; ({ const Value t142330[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t142329, NM(197), SITE(95129), t142330, uint32_t(1)); }); }) : ({ const Value t142331[] = {K_62544, Value((0.1 + (0.1 * e_62555)))}; call(G.pane3_1915, undefined, t142331, uint32_t(2)); }))}; invoke(t142327, NM(456), SITE(95130), t142328, uint32_t(2)); }); });
}
} }
(void)({ const Value t142332 = P14_62548; ({ const Value t142333[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_62550}; invoke(t142332, NM(204), SITE(95131), t142333, uint32_t(5)); }); });
if (old2_62552) {
for (Walk t142334(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t142334.next();) { const Value t142335 = listOf(t142334.now()); Value w_62557 = element(t142335, 0.0); Value y_62558 = element(t142335, 1.0); Value h4_62559 = element(t142335, 2.0);
{
(void)({ const Value t142336 = P14_62548; ({ const Value t142337[] = {listed({listed({Value((-num(w_62557))), y_62558}), listed({Value(((-num(w_62557)) * 0.4)), add(y_62558, h4_62559)}), listed({Value((num(w_62557) * 0.4)), add(y_62558, h4_62559)}), listed({w_62557, y_62558})}), green4_62550}; invoke(t142336, NM(203), SITE(95132), t142337, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t142338 = P14_62548; ({ const Value t142339[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_62549}; invoke(t142338, NM(204), SITE(95133), t142339, uint32_t(5)); }); });
(void)({ const Value t142340 = P14_62548; ({ const Value t142341[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_62551}; invoke(t142340, NM(456), SITE(95134), t142341, uint32_t(2)); }); });
}
}
(void)({ const Value t142342 = P14_62548; ({ const Value t142343[] = {listed({listed({listed({Value(0.0), Value((old2_62552 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old2_62552 ? 14.0 : 13.4))})})}), gold_62551, Value(1.3)}; invoke(t142342, NM(205), SITE(95135), t142343, uint32_t(3)); }); });
double a2_62554 = 13.0;
(void)({ const Value t142344 = P14_62548; ({ const Value t142345[] = {Value((a2_62554 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_62549}; invoke(t142344, NM(204), SITE(95136), t142345, uint32_t(5)); }); });
(void)({ const Value t142346 = P14_62548; ({ const Value t142347[] = {Value((a2_62554 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_62550}; invoke(t142346, NM(204), SITE(95137), t142347, uint32_t(5)); }); });
(void)({ const Value t142348 = P14_62548; ({ const Value t142349[] = {Value((a2_62554 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_62549}; invoke(t142348, NM(204), SITE(95138), t142349, uint32_t(5)); }); });
(void)({ const Value t142350 = P14_62548; ({ const Value t142351[] = {listed({listed({Value((a2_62554 - 1.1)), Value(15.6)}), listed({Value((a2_62554 - 1.2)), Value(17.2), Value(a2_62554), Value(18.4)}), listed({Value((a2_62554 + 1.2)), Value(17.2), Value((a2_62554 + 1.1)), Value(15.6)})}), (old2_62552 ? green4_62550 : gold_62551)}; invoke(t142350, NM(456), SITE(95139), t142351, uint32_t(2)); }); });
(void)({ const Value t142352[] = {K_62544, P14_62548, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t142353 = T4_62546; ({ const Value t142354[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t142353, NM(197), SITE(95140), t142354, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t142352, uint32_t(6)); });
if (less(get(L2_62553, NM(179), SITE(95141)), Value(0.01), 1)) {
{
(void)({ const Value t142355[] = {K_62544, ({ const Value t142356 = P14_62548; ({ const Value t142357[] = {Value(0.0)}; invoke(t142356, NM(76), SITE(95142), t142357, uint32_t(1)); }); }), ({ const Value t142358 = P14_62548; ({ const Value t142359[] = {Value(5.0)}; invoke(t142358, NM(198), SITE(95143), t142359, uint32_t(1)); }); }), Value((14.0 * num(get(T4_62546, NM(191), SITE(95144))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L2_62553, NM(179), SITE(95145)))))}; call(G.glow2_1917, undefined, t142355, uint32_t(6)); });
(void)({ const Value t142360[] = {K_62544, P14_62548, listed({listed({listed({Value((a2_62554 - 1.7)), Value(12.9)}), listed({Value((a2_62554 + 1.7)), Value(12.9)})})}), get(G.NEON3_1911, NM(25), SITE(95146)), Value(1.2)}; call(G.tube4_1918, undefined, t142360, uint32_t(5)); });
(void)({ const Value t142361[] = {K_62544, P14_62548, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM12_1983, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t142361, uint32_t(6)); });
}
}
return undefined;
}
// function 72310
Value w10162(const Call& c) { (void)c;     Value a2_63167 = c[0]; 
return listed({listed({a2_63167, Value(0.0)}), listed({a2_63167, Value(1.1)})});
}
// blanketriders 72980
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value K_63650 = c[0]; Value q2_63651 = c[1]; Value T4_63652 = c[2]; 
double n3_63653 = (1.0 + double(i32((num(({ const Value t145495 = T4_63652; ({ const Value t145496[] = {Value(1.0)}; invoke(t145495, NM(97), SITE(97076), t145496, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_63654 = (less(({ const Value t145497 = T4_63652; ({ const Value t145498[] = {Value(2.0)}; invoke(t145497, NM(97), SITE(97077), t145498, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_63655 = less(({ const Value t145499 = T4_63652; ({ const Value t145500[] = {Value(4.0)}; invoke(t145499, NM(97), SITE(97078), t145500, uint32_t(1)); }); }), Value(0.7), 0); const Value t145502 = listOf((run9_63655 ? ({ const Value t145501[] = {K_63650, T4_63652, Value(1.7), Value(36.0)}; call(G.pace2_2052, undefined, t145501, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_63656 = element(t145502, 0.0); Value a2_63657 = element(t145502, 1.0); Value f3_63658 = get(T4_63652, NM(134), SITE(97079));
(void)({ const Value t145503[] = {K_63650, a2_63657, Value(function(w10232, "", 0, {Value(n3_63653), q2_63651, Value(dir_63654), u_63656, K_63650, T4_63652, Value(run9_63655), f3_63658}, 2))}; call(G.faded_2053, undefined, t145503, uint32_t(3)); });
return undefined;
}
// function 74419
Value w10319(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63904 = c.fn->held_()[0]; const Value K_63907 = c.fn->held_()[1];   
{ double e_63908 = 0.0;
for (; (e_63908 < 5.0); (e_63908 = (e_63908 + 1.0))) {
{
double x_63909 = ((-1.55) + (e_63908 * 0.7));
(void)f2523(S37_63904, x_63909, 0.04, 0.64, 0.16, undefined);
(void)({ double t145896 = (0.24 + (0.14 * num(({ const Value t145892 = S37_63904; ({ const Value t145893[] = {Value((20.0 + e_63908))}; invoke(t145892, NM(97), SITE(97243), t145893, uint32_t(1)); }); })))); Value t145897 = ({ Value t145895 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t145895, Jmod(double(i32(num(({ double t145894 = e_63908; add(Value(t145894), get(S37_63904, NM(78), SITE(97244))); }))) & i32(31.0)), 5.0)); }); f2521(S37_63904, x_63909, 0.18, 0.56, t145896, t145897, 5.0, (e_63908 * 7.0)); });
}
} }
(void)({ const Value t145898[] = {K_63907, add(get(S37_63904, NM(76), SITE(97245)), Value(2.2)), add(get(S37_63904, NM(74), SITE(97246)), Value(0.2)), Value(double(i32(num(get(S37_63904, NM(78), SITE(97247)))) & i32(4095.0))), made(SHAPE(1161), {Value((-1.0)), TX(847)})}; call(G.farmer_1959, undefined, t145898, uint32_t(5)); });
return undefined;
}
// steep 74853
Value w10388(const Call& c) { Globals& G = *now_; (void)c;     Value X_64161 = c[0]; Value z_64162 = c[1]; Value base9_64163 = c[2]; Value k_64164 = c[3]; Value sd_64165 = c[4]; 
Value n3_64166 = ({ const Value t146573[] = {sd_64165, k_64164, X_64161, Value(((num(z_64162) * 0.42) + 230.0)), Value(((num(z_64162) * 0.15) + 70.0)), Value(((num(z_64162) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146573, uint32_t(6)); }); double off3_64167 = Jmax(0.0, (num(z_64162) - 38.0)); double s2_64168 = std::tanh(((num(({ const Value t146574[] = {sd_64165, Value(610.0), Value((num(X_64161) / 3000.0))}; call(G.noise_30, undefined, t146574, uint32_t(3)); })) * 1.9) + 0.35)); Value r_64169 = ({ const Value t146575[] = {sd_64165, add(k_64164, Value(100.0)), X_64161, Value(((num(z_64162) * 0.3) + 700.0))}; call(G.ridge4_2124, undefined, t146575, uint32_t(4)); });
if (less(z_64162, Value(60.0), 0)) {
return add(base9_64163, Value(((off3_64167 * 0.1) * s2_64168)));
}
Value near11_64170 = ({ Value t146577 = add(base9_64163, Value(((s2_64168 > 0.0) ? (((Jmin(off3_64167, 1300.0) * 0.28) * s2_64168) * (0.75 + (0.6 * num(n3_64166)))) : ((Jmax(((-off3_64167) * 0.34), (-170.0)) * (-s2_64168)) + ((Jmax(0.0, (off3_64167 - 700.0)) * 0.2) * num(({ const Value t146576[] = {Value((-s2_64168)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t146576, uint32_t(3)); }))))))); add(t146577, Value(((off3_64167 * 0.03) * num(n3_64166)))); });
return ({ const Value t146578[] = {near11_64170, ({ Value t146581 = ({ Value t146580 = ({ Value t146579 = add(base9_64163, Value(260.0)); add(t146579, Value((less(z_64162, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t146580, Value(((700.0 * num(r_64169)) * num(r_64169)))); }); add(t146581, Value((260.0 * num(n3_64166)))); }), ({ const Value t146582[] = {Value(std::log(num(z_64162))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_28, undefined, t146582, uint32_t(3)); })}; call(G.mix_26, undefined, t146578, uint32_t(3)); });
}
// slashpine 75879
Value w10451(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146897[] = {Value(6.0), ({ const Value t146898[] = {G.slashpine_2163}; call(G.mid3_1941, undefined, t146898, uint32_t(1)); })}; call(G.set6_1924, undefined, t146897, uint32_t(2)); });
}
// Y 76345
Value w10474(const Call& c) { (void)c;   const Value y_64480 = c.fn->held_()[0];   
return y_64480;
}
// function 76624
Value w10497(const Call& c) { (void)c;     Value __64713 = c[0]; Value e_64714 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_64714) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_64714) * 4.0))), Value(1.7)})});
}
// spiraltower 76782
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value K_64806 = c[0]; Value i_64807 = c[1]; Value T4_64808 = c[2]; 
Value P14_64809 = ({ const Value t148232[] = {K_64806, i_64807, T4_64808}; call(G.begin_2153, undefined, t148232, uint32_t(3)); }); Value q2_64810 = ({ const Value t148233 = T4_64808; ({ const Value t148234[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t148233, NM(197), SITE(98567), t148234, uint32_t(1)); }); });
(void)({ const Value t148235 = P14_64809; ({ const Value t148236[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_64810, Value(Jmax(1.6, (0.9 * num(get(P14_64809, NM(191), SITE(98568))))))}; invoke(t148235, NM(205), SITE(98569), t148236, uint32_t(3)); }); });
(void)({ const Value t148237 = P14_64809; ({ const Value t148238[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_64810, Value(Jmax(1.1, (0.7 * num(get(P14_64809, NM(191), SITE(98570))))))}; invoke(t148237, NM(205), SITE(98571), t148238, uint32_t(3)); }); });
(void)({ const Value t148239 = P14_64809; ({ const Value t148240[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_64810}; invoke(t148239, NM(204), SITE(98572), t148240, uint32_t(5)); }); });
(void)({ const Value t148241 = P14_64809; ({ const Value t148242[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_64810}; invoke(t148241, NM(204), SITE(98573), t148242, uint32_t(5)); }); });
(void)({ const Value t148243 = P14_64809; ({ const Value t148244[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_64810}; invoke(t148243, NM(204), SITE(98574), t148244, uint32_t(5)); }); });
(void)({ const Value t148245 = P14_64809; ({ const Value t148246[] = {({ const Value t148247 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t148248[] = {Value(function(w10513, "", 1, {}, 2))}; invoke(t148247, NM(41), SITE(98575), t148248, uint32_t(1)); }); })}; invoke(t148245, NM(205), SITE(98576), t148246, uint32_t(1)); }); });
return undefined;
}
// speedway 76992
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value K_64953 = c[0]; Value i_64954 = c[1]; Value T4_64955 = c[2]; 
const Value t148767 = T4_64955; needObject(t148767); Value r_64956 = get(t148767, NM(97), SITE(98897)); const Value t148768 = K_64953; needObject(t148768); Value c2_64957 = get(t148768, NM(99), SITE(98898)); Value css11_64958 = get(t148768, NM(188), SITE(98899)); Value L2_64959 = get(t148768, NM(190), SITE(98900)); Value time_64960 = get(t148768, NM(94), SITE(98901)); Value P14_64961 = ({ const Value t148769[] = {K_64953, i_64954, T4_64955}; call(G.begin_2153, undefined, t148769, uint32_t(3)); }); Value q2_64962 = ({ const Value t148770 = T4_64955; ({ const Value t148771[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t148770, NM(197), SITE(98902), t148771, uint32_t(1)); }); });
(void)({ const Value t148772 = P14_64961; ({ const Value t148773[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_64962}; invoke(t148772, NM(203), SITE(98903), t148773, uint32_t(2)); }); });
Value rows2_64963 = Value(array());
{ double e_64964 = 1.0;
for (; (e_64964 < 8.0); (e_64964 = (e_64964 + 1.0))) {
(void)({ const Value t148775 = rows2_64963; ({ const Value t148776[] = {listed({listed({Value(((-92.0) - (e_64964 * 0.5))), Value((e_64964 * 3.2))}), listed({Value((92.0 + (e_64964 * 0.5))), Value((e_64964 * 3.2))})})}; invoke(t148775, NM(5), SITE(98904), t148776, uint32_t(1)); }); });
} }
(void)({ const Value t148777 = P14_64961; ({ const Value t148778[] = {rows2_64963, ({ const Value t148779[] = {get(K_64953, NM(195), SITE(98905)), Value(0.4)}; call(css11_64958, undefined, t148779, uint32_t(2)); }), Value(0.7)}; invoke(t148777, NM(205), SITE(98906), t148778, uint32_t(3)); }); });
if (less(get(P14_64961, NM(191), SITE(98907)), Value(0.4), 1)) {
{ double e_64965 = 0.0;
for (; (e_64965 < 130.0); (e_64965 = (e_64965 + 1.0))) {
{
(void)({ const Value t148784 = ({ const Value t148781 = T4_64955; ({ const Value t148782[] = {({ Value t148783 = G.SHADE_2149; element(t148783, Jmod(e_64965, 6.0)); })}; invoke(t148781, NM(197), SITE(98908), t148782, uint32_t(1)); }); }); set(c2_64957, NM(49), t148784, SITE(98909)); t148784; });
(void)({ const Value t148785 = c2_64957; ({ const Value t148786[] = {({ const Value t148787 = P14_64961; ({ const Value t148788[] = {Value(((-88.0) + (176.0 * num(({ const Value t148789[] = {Value(e_64965), Value(1.0)}; call(G.hash_29, undefined, t148789, uint32_t(2)); })))))}; invoke(t148787, NM(76), SITE(98910), t148788, uint32_t(1)); }); }), ({ const Value t148790 = P14_64961; ({ const Value t148791[] = {Value((2.0 + (21.0 * num(({ const Value t148792[] = {Value(e_64965), Value(2.0)}; call(G.hash_29, undefined, t148792, uint32_t(2)); })))))}; invoke(t148790, NM(198), SITE(98911), t148791, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t148785, NM(235), SITE(98912), t148786, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t148793 = P14_64961; ({ const Value t148794[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t148795 = T4_64955; ({ const Value t148796[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t148795, NM(197), SITE(98913), t148796, uint32_t(1)); }); })}; invoke(t148793, NM(204), SITE(98914), t148794, uint32_t(5)); }); });
(void)({ const Value t148797 = P14_64961; ({ const Value t148798[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t148799[] = {K_64953, ({ const Value t148800[] = {Value(1.0)}; call(r_64956, undefined, t148800, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_1915, undefined, t148799, uint32_t(3)); }), Value(false)}; invoke(t148797, NM(204), SITE(98915), t148798, uint32_t(6)); }); });
(void)({ const Value t148801 = P14_64961; ({ const Value t148802[] = {TX(7499), Value(0.0), Value(34.0), Value(5.0), ({ const Value t148803[] = {({ const Value t148804 = K_64953; ({ const Value t148805[] = {({ const Value t148806 = L2_64959; ({ const Value t148807[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t148806, NM(229), SITE(98916), t148807, uint32_t(1)); }); }), get(L2_64959, NM(62), SITE(98917)), Value(0.05)}; invoke(t148804, NM(189), SITE(98918), t148805, uint32_t(3)); }); })}; call(css11_64958, undefined, t148803, uint32_t(1)); })}; invoke(t148801, NM(60), SITE(98919), t148802, uint32_t(5)); }); });
for (Walk t148808(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t148808.next();) { Value x_64966 = t148808.now();
{
(void)({ const Value t148809 = P14_64961; ({ const Value t148810[] = {listed({listed({listed({x_64966, Value(26.0)}), listed({x_64966, Value(48.0)})})}), ({ const Value t148811 = T4_64955; ({ const Value t148812[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t148811, NM(197), SITE(98920), t148812, uint32_t(1)); }); }), Value(1.1)}; invoke(t148809, NM(205), SITE(98921), t148810, uint32_t(3)); }); });
(void)({ const Value t148813 = P14_64961; ({ const Value t148814[] = {Value((num(x_64966) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t148815 = T4_64955; ({ const Value t148816[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t148815, NM(197), SITE(98922), t148816, uint32_t(1)); }); })}; invoke(t148813, NM(204), SITE(98923), t148814, uint32_t(5)); }); });
if (less(get(L2_64959, NM(179), SITE(98924)), Value(0.02), 1)) {
{
(void)({ const Value t148817[] = {K_64953, ({ const Value t148818 = P14_64961; ({ const Value t148819[] = {x_64966}; invoke(t148818, NM(76), SITE(98925), t148819, uint32_t(1)); }); }), ({ const Value t148820 = P14_64961; ({ const Value t148821[] = {Value(48.0)}; invoke(t148820, NM(198), SITE(98926), t148821, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_64961, NM(191), SITE(98927)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L2_64959, NM(179), SITE(98928)))))}; call(G.glow2_1917, undefined, t148817, uint32_t(6)); });
(void)({ const Value t148823 = ({ const Value t148822[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L2_64959, NM(179), SITE(98929))}; call(css11_64958, undefined, t148822, uint32_t(2)); }); set(c2_64957, NM(49), t148823, SITE(98930)); t148823; });
(void)({ const Value t148824 = c2_64957; ({ const Value t148825[] = {({ const Value t148826 = P14_64961; ({ const Value t148827[] = {Value((num(x_64966) - 3.6))}; invoke(t148826, NM(76), SITE(98931), t148827, uint32_t(1)); }); }), ({ const Value t148828 = P14_64961; ({ const Value t148829[] = {Value(49.4)}; invoke(t148828, NM(198), SITE(98932), t148829, uint32_t(1)); }); }), Value((7.2 * num(get(P14_64961, NM(191), SITE(98933))))), Value((1.8 * num(get(P14_64961, NM(191), SITE(98934)))))}; invoke(t148824, NM(235), SITE(98935), t148825, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t148830 = P14_64961; ({ const Value t148831[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t148832 = T4_64955; ({ const Value t148833[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148832, NM(197), SITE(98936), t148833, uint32_t(1)); }); })}; invoke(t148830, NM(204), SITE(98937), t148831, uint32_t(5)); }); });
{ double e_64967 = 0.0;
for (; (e_64967 < 7.0); (e_64967 = (e_64967 + 1.0))) {
{
double x_64968 = (Jmod(({ double t148840 = ({ double t148838 = ({ double t148836 = (num(time_64960) * (59.0 + (6.0 * num(({ const Value t148835[] = {Value(e_64967), Value(61.0)}; call(G.hash_29, undefined, t148835, uint32_t(2)); }))))); (t148836 + (e_64967 * 17.0)); }); (t148838 + (12.0 * num(({ const Value t148837[] = {Value(e_64967), Value(62.0)}; call(G.hash_29, undefined, t148837, uint32_t(2)); })))); }); (t148840 + (num(({ const Value t148839[] = {Value(3.0)}; call(r_64956, undefined, t148839, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_64968) < 108.0)) {
(void)({ const Value t148841 = P14_64961; ({ const Value t148842[] = {listed({listed({Value((x_64968 - 2.4)), Value(3.4)}), listed({Value((x_64968 - 2.0)), Value(4.3)}), listed({Value((x_64968 - 0.6)), Value(5.0)}), listed({Value((x_64968 + 0.9)), Value(4.9)}), listed({Value((x_64968 + 2.4)), Value(4.2)}), listed({Value((x_64968 + 2.6)), Value(3.4)})}), ({ const Value t148843 = T4_64955; ({ const Value t148844[] = {({ Value t148845 = G.SHADE_2149; element(t148845, Jmod(e_64967, 6.0)); })}; invoke(t148843, NM(197), SITE(98938), t148844, uint32_t(1)); }); }), Value(false)}; invoke(t148841, NM(203), SITE(98939), t148842, uint32_t(3)); }); });
}
}
} }
{ double e_64969 = 0.0;
for (; (e_64969 < 8.0); (e_64969 = (e_64969 + 1.0))) {
{
double x_64970 = ((-90.0) + (e_64969 * 25.6));
(void)({ const Value t148847 = P14_64961; ({ const Value t148848[] = {listed({listed({listed({Value(x_64970), Value(33.0)}), listed({Value(x_64970), Value(38.0)})})}), ({ const Value t148849[] = {get(K_64953, NM(195), SITE(98940)), Value(0.5)}; call(css11_64958, undefined, t148849, uint32_t(2)); }), Value(0.7)}; invoke(t148847, NM(205), SITE(98941), t148848, uint32_t(3)); }); });
(void)({ const Value t148850 = P14_64961; ({ const Value t148851[] = {listed({listed({Value(x_64970), Value(38.0)}), listed({Value((x_64970 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t148852 = (num(time_64960) * 4.0); (t148852 + e_64969); })))))}), listed({Value(x_64970), Value(35.6)})}), ({ const Value t148853 = T4_64955; ({ const Value t148854[] = {({ Value t148855 = G.SHADE_2149; element(t148855, Jmod(e_64969, 6.0)); })}; invoke(t148853, NM(197), SITE(98942), t148854, uint32_t(1)); }); }), Value(false)}; invoke(t148850, NM(203), SITE(98943), t148851, uint32_t(3)); }); });
}
} }
return undefined;
}
// guardtower 77167
Value w10540(const Call& c) { Globals& G = *now_; (void)c;     Value K_65042 = c[0]; Value q2_65043 = c[1]; Value T4_65044 = c[2]; 
const Value t149077 = T4_65044; needObject(t149077); Value r_65045 = get(t149077, NM(97), SITE(99078)); Value m3_65046 = get(t149077, NM(191), SITE(99079)); Value P14_65047 = ({ const Value t149078[] = {K_65042, T4_65044}; call(G.small5_2154, undefined, t149078, uint32_t(2)); }); Value f3_65048 = get(T4_65044, NM(134), SITE(99080)); Value a2_65049 = ({ Value t149080 = G.SHADE_2149; element(t149080, double(i32((num(({ const Value t149079[] = {Value(1.0)}; call(r_65045, undefined, t149079, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_65050 = ({ Value t149082 = G.PASTEL_2146; element(t149082, double(i32((num(({ const Value t149081[] = {Value(2.0)}; call(r_65045, undefined, t149081, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_65051 = (less(get(get(K_65042, NM(190), SITE(99081)), NM(179), SITE(99082)), Value(0.4), 0) && less(get(get(K_65042, NM(91), SITE(99083)), NM(69), SITE(99084)), Value(0.4), 0));
(void)({ const Value t149083 = T4_65044; ({ const Value t149084[] = {get(T4_65044, NM(0), SITE(99085)), get(T4_65044, NM(33), SITE(99086)), Value(2.4)}; invoke(t149083, NM(281), SITE(99087), t149084, uint32_t(3)); }); });
(void)({ const Value t149085 = P14_65047; ({ const Value t149086[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t149087[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_65048, undefined, t149087, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_65046))))}; invoke(t149085, NM(205), SITE(99088), t149086, uint32_t(3)); }); });
(void)({ const Value t149088 = P14_65047; ({ const Value t149089[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t149090[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_65048, undefined, t149090, uint32_t(1)); })}; invoke(t149088, NM(204), SITE(99089), t149089, uint32_t(5)); }); });
(void)({ const Value t149091 = P14_65047; ({ const Value t149092[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t149093[] = {b_65050}; call(f3_65048, undefined, t149093, uint32_t(1)); })}; invoke(t149091, NM(204), SITE(99090), t149092, uint32_t(5)); }); });
{ double e_65052 = 0.0;
for (; (e_65052 < 3.0); (e_65052 = (e_65052 + 1.0))) {
(void)({ const Value t149095 = P14_65047; ({ const Value t149096[] = {Value(((-1.3) + (e_65052 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t149097[] = {a2_65049}; call(f3_65048, undefined, t149097, uint32_t(1)); }), Value(false)}; invoke(t149095, NM(204), SITE(99091), t149096, uint32_t(6)); }); });
} }
(void)({ const Value t149098 = P14_65047; ({ const Value t149099[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t149100 = K_65042; ({ const Value t149101[] = {({ const Value t149102 = K_65042; ({ const Value t149103[] = {({ const Value t149104 = get(K_65042, NM(190), SITE(99092)); ({ const Value t149105[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t149104, NM(229), SITE(99093), t149105, uint32_t(1)); }); }), get(get(K_65042, NM(190), SITE(99094)), NM(62), SITE(99095)), Value(0.3)}; invoke(t149102, NM(189), SITE(99096), t149103, uint32_t(3)); }); })}; invoke(t149100, NM(188), SITE(99097), t149101, uint32_t(1)); }); }), Value(true)}; invoke(t149098, NM(204), SITE(99098), t149099, uint32_t(6)); }); });
if (less(({ const Value t149106[] = {Value(3.0)}; call(r_65045, undefined, t149106, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t149107 = P14_65047; ({ const Value t149108[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t149109[] = {a2_65049}; call(f3_65048, undefined, t149109, uint32_t(1)); })}; invoke(t149107, NM(203), SITE(99099), t149108, uint32_t(2)); }); });
 } else { (void)({ const Value t149110 = P14_65047; ({ const Value t149111[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t149112[] = {a2_65049}; call(f3_65048, undefined, t149112, uint32_t(1)); })}; invoke(t149110, NM(203), SITE(99100), t149111, uint32_t(2)); }); });
 }
(void)({ const Value t149113 = P14_65047; ({ const Value t149114[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_65044, NM(196), SITE(99101))}; invoke(t149113, NM(205), SITE(99102), t149114, uint32_t(2)); }); });
(void)({ const Value t149115 = P14_65047; ({ const Value t149116[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_65042, NM(94), SITE(99103))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t149117[] = {(less(({ const Value t149118[] = {Value(4.0)}; call(r_65045, undefined, t149118, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(92.0), Value(150.0), Value(96.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_65048, undefined, t149117, uint32_t(1)); }), Value(false)}; invoke(t149115, NM(203), SITE(99104), t149116, uint32_t(3)); }); });
if (day_2_65051) {
{
const Value t149123 = listOf(listed({({ const Value t149119 = P14_65047; ({ const Value t149120[] = {Value(1.7)}; invoke(t149119, NM(76), SITE(99105), t149120, uint32_t(1)); }); }), ({ const Value t149121 = P14_65047; ({ const Value t149122[] = {Value(1.8)}; invoke(t149121, NM(198), SITE(99106), t149122, uint32_t(1)); }); })})); Value x_65053 = element(t149123, 0.0); Value y_65054 = element(t149123, 1.0);
(void)({ x_65053; undefined; });
(void)({ y_65054; undefined; });
(void)({ const Value t149124 = P14_65047; ({ const Value t149125[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t149126[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_65048, undefined, t149126, uint32_t(1)); }), Value(false)}; invoke(t149124, NM(204), SITE(99107), t149125, uint32_t(6)); }); });
(void)({ const Value t149127 = P14_65047; ({ const Value t149128[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t149129[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_65048, undefined, t149129, uint32_t(1)); }), Value(false)}; invoke(t149127, NM(207), SITE(99108), t149128, uint32_t(5)); }); });
}
}
(void)({ const Value t149130 = P14_65047; ({ const Value t149131[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t149132[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_65048, undefined, t149132, uint32_t(1)); })}; invoke(t149130, NM(203), SITE(99109), t149131, uint32_t(2)); }); });
return undefined;
}
// gatorswim 77522
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value K_65326 = c[0]; Value q2_65327 = c[1]; Value T4_65328 = c[2]; 
Value lev_65329 = ({ const Value t149878[] = {K_65326, get(q2_65327, NM(81), SITE(99609))}; call(G.lev__2193, undefined, t149878, uint32_t(2)); }); Value z_65330 = get(q2_65327, NM(74), SITE(99610)); double m3_65331 = ({ Value t149879 = get(K_65326, NM(154), SITE(99611)); (num(t149879) / num(add(z_65330, get(K_65326, NM(249), SITE(99612))))); }); const Value t149884 = listOf(({ const Value t149880[] = {({ Value t149883 = get(K_65326, NM(94), SITE(99613)); add(t149883, Value((num(({ const Value t149881 = T4_65328; ({ const Value t149882[] = {Value(2.0)}; invoke(t149881, NM(97), SITE(99614), t149882, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2186, undefined, t149880, uint32_t(3)); })); Value at11_65332 = element(t149884, 0.0); Value dir_65333 = element(t149884, 1.0); Value P14_65334 = ({ const Value t149885[] = {K_65326, ({ const Value t149886 = K_65326; ({ const Value t149887[] = {add(get(q2_65327, NM(81), SITE(99615)), at11_65332), z_65330}; invoke(t149886, NM(260), SITE(99616), t149887, uint32_t(2)); }); }), ({ const Value t149888 = K_65326; ({ const Value t149889[] = {lev_65329, z_65330}; invoke(t149888, NM(261), SITE(99617), t149889, uint32_t(2)); }); }), Value(m3_65331), get(T4_65328, NM(196), SITE(99618)), dir_65333}; call(G.pen4_1916, undefined, t149885, uint32_t(6)); });
(void)({ const Value t149890 = P14_65334; ({ const Value t149891[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t149892 = T4_65328; ({ const Value t149893[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t149892, NM(134), SITE(99619), t149893, uint32_t(1)); }); })}; invoke(t149890, NM(203), SITE(99620), t149891, uint32_t(2)); }); });
(void)({ const Value t149894 = P14_65334; ({ const Value t149895[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t149896 = K_65326; ({ const Value t149897[] = {({ const Value t149898 = K_65326; ({ const Value t149899[] = {get(get(K_65326, NM(190), SITE(99621)), NM(238), SITE(99622)), G.WHITE15_2142, Value(0.3)}; invoke(t149898, NM(189), SITE(99623), t149899, uint32_t(3)); }); }), Value(0.5)}; invoke(t149896, NM(188), SITE(99624), t149897, uint32_t(2)); }); }), Value(0.8)}; invoke(t149894, NM(205), SITE(99625), t149895, uint32_t(3)); }); });
return undefined;
}
// bikesrow 77704
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65501 = c[0]; Value q2_65502 = c[1]; Value T4_65503 = c[2]; 
Value P14_65504 = ({ const Value t150362[] = {K_65501, T4_65503}; call(G.small5_2154, undefined, t150362, uint32_t(2)); });
{ double e_65505 = 0.0;
for (; (e_65505 < 6.0); (e_65505 = (e_65505 + 1.0))) {
(void)({ const Value t150364[] = {({ const Value t150365[] = {K_65501, ({ const Value t150366 = P14_65504; ({ const Value t150367[] = {Value(((-0.9) + (e_65505 * 0.92)))}; invoke(t150366, NM(76), SITE(99951), t150367, uint32_t(1)); }); }), ({ const Value t150368 = P14_65504; ({ const Value t150369[] = {Value(0.0)}; invoke(t150368, NM(198), SITE(99952), t150369, uint32_t(1)); }); }), get(P14_65504, NM(191), SITE(99953)), get(P14_65504, NM(196), SITE(99954))}; call(G.pen4_1916, undefined, t150365, uint32_t(5)); }), Value(std::fabs(num(({ Value t150370 = get(q2_65502, NM(78), SITE(99955)); add(t150370, Value((e_65505 * 2.0))); })))), get(T4_65503, NM(134), SITE(99956))}; call(G.rear_1972, undefined, t150364, uint32_t(3)); });
} }
(void)({ const Value t150371 = P14_65504; ({ const Value t150372[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t150373 = T4_65503; ({ const Value t150374[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t150373, NM(134), SITE(99957), t150374, uint32_t(1)); }); })}; invoke(t150371, NM(204), SITE(99958), t150372, uint32_t(5)); }); });
(void)({ const Value t150375 = P14_65504; ({ const Value t150376[] = {TX(7556), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t150377 = K_65501; ({ const Value t150378[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t150377, NM(188), SITE(99959), t150378, uint32_t(1)); }); })}; invoke(t150375, NM(60), SITE(99960), t150376, uint32_t(5)); }); });
return undefined;
}
// function 78915
Value w10665(const Call& c) { (void)c;     Value __65851 = c[0]; Value e_65852 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_65852) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_65852) * 3.4)))})});
}
// roofOver 81873
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value w_67140 = c[0]; Value s2_67141 = c[1]; 
Value c2_67142 = ({ const Value t154876[] = {w_67140, s2_67141}; call(G.chapter_2338, undefined, t154876, uint32_t(2)); }); Value q2_67143 = ({ const Value t154877 = get(c2_67142, NM(1108), SITE(102517)); truthy(t154877) ? t154877 : get(c2_67142, NM(813), SITE(102518)); });
if (!truthy(q2_67143)) {
return TX(26);
}
Value l_67144 = get(q2_67143, NM(2827), SITE(102519));
return ((less(s2_67141, element(get(element(l_67144, 0.0), NM(1547), SITE(102521)), 0.0), 1) && less(s2_67141, ({ const Value t154880 = get(({ const Value t154878 = l_67144; ({ const Value t154879[] = {Value((-1.0))}; invoke(t154878, NM(6), SITE(102522), t154879, uint32_t(1)); }); }), NM(1547), SITE(102523)); ({ const Value t154881[] = {Value((-1.0))}; invoke(t154880, NM(6), SITE(102524), t154881, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_67142, NM(1108), SITE(102520))) ? TX(1617) : TX(1394)) : TX(26));
}
// out7 81898
Value f10939(Value R3_67173, Value cool_67165, double day17_67164) { Globals& G = *now_; 
return (equal(R3_67173, TX(7682)) ? ({ const Value t154925[] = {Value(((-168.0) - (24.0 * num(cool_67165)))), Value((-42.0)), Value(day17_67164)}; call(G.mix_26, undefined, t154925, uint32_t(3)); }) : ({ const Value t154926[] = {Value(((-96.0) - (60.0 * num(cool_67165)))), Value(118.0), Value(day17_67164)}; call(G.mix_26, undefined, t154926, uint32_t(3)); }));
}
// crystal 82368
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67460 = c[0]; Value w_67461 = c[1]; Value h4_67462 = c[2]; Value sd_67463 = c[3]; 
Value col_67464 = ({ Value t155443 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t155443, Jmod(num(sd_67463), 4.0)); }); double n3_67465 = (5.0 + Jmod(num(sd_67463), 4.0));
if (truthy(get(B8_67460, NM(86), SITE(102802)))) {
(void)({ const Value t155444 = B8_67460; ({ const Value t155445[] = {Value(0.0), Value((num(h4_67462) * 0.25)), Value((num(w_67461) * 0.75)), col_67464, Value(0.4)}; invoke(t155444, NM(280), SITE(102803), t155445, uint32_t(5)); }); });
}
{ Box* i_67466 = box(Value(0.0));
for (bool t155446 = false;; t155446 = true) { if (t155446) { i_67466 = box(i_67466->v); (i_67466->v = Value((num(i_67466->v) + 1.0)));
 } if (!less(i_67466->v, Value(n3_67465), 0)) break;
{
double a2_67468 = ((num(f10991(1.0, sd_67463, i_67466)) - 0.5) * 1.5); double H5_67469 = ((num(h4_67462) * (0.4 + (0.6 * num(f10991(2.0, sd_67463, i_67466))))) * (1.0 - (0.3 * std::fabs(a2_67468)))); double W6_67470 = (H5_67469 * (0.07 + (0.05 * num(f10991(3.0, sd_67463, i_67466))))); double x_67471 = (((num(f10991(4.0, sd_67463, i_67466)) - 0.5) * num(w_67461)) * 0.5); Value t_67472 = listed({Value((x_67471 + (std::sin(a2_67468) * H5_67469))), Value((std::cos(a2_67468) * H5_67469))}); Value u_67473 = listed({Value(((std::cos(a2_67468) * W6_67470) / 2.0)), Value((((-std::sin(a2_67468)) * W6_67470) / 2.0))}); Value up6_67474 = listed({Value(((std::sin(a2_67468) * W6_67470) * 0.9)), Value(((std::cos(a2_67468) * W6_67470) * 0.9))});
Value p_67475 = listed({listed({Value((x_67471 - num(element(u_67473, 0.0)))), Value((-0.6))}), listed({Value(({ Value t155447 = element(t_67472, 0.0); (num(t155447) - num(element(u_67473, 0.0))); })), Value(({ Value t155448 = element(t_67472, 1.0); (num(t155448) - num(element(u_67473, 1.0))); }))}), listed({({ Value t155449 = element(t_67472, 0.0); add(t155449, element(up6_67474, 0.0)); }), ({ Value t155450 = element(t_67472, 1.0); add(t155450, element(up6_67474, 1.0)); })}), listed({({ Value t155451 = element(t_67472, 0.0); add(t155451, element(u_67473, 0.0)); }), ({ Value t155452 = element(t_67472, 1.0); add(t155452, element(u_67473, 1.0)); })}), listed({add(Value(x_67471), element(u_67473, 0.0)), Value((-0.6))})}); Value g_67476 = ({ const Value t155453 = get(B8_67460, NM(99), SITE(102804)); ({ const Value t155454[] = {Value(x_67471), Value(0.0), element(t_67472, 0.0), element(t_67472, 1.0)}; invoke(t155453, NM(225), SITE(102805), t155454, uint32_t(4)); }); });
Value c0_67477 = (truthy(get(B8_67460, NM(86), SITE(102806))) ? ({ const Value t155455[] = {col_67464, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc2_2356, undefined, t155455, uint32_t(3)); }) : ({ const Value t155456[] = {col_67464, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc2_2356, undefined, t155456, uint32_t(3)); })); Value c1_67478 = (truthy(get(B8_67460, NM(86), SITE(102807))) ? ({ const Value t155457[] = {col_67464, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc2_2356, undefined, t155457, uint32_t(3)); }) : ({ const Value t155458[] = {col_67464, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc2_2356, undefined, t155458, uint32_t(3)); }));
(void)({ const Value t155459 = g_67476; ({ const Value t155460[] = {Value(0.0), ({ const Value t155461[] = {c0_67477, Value(0.95)}; call(G.css2_2355, undefined, t155461, uint32_t(2)); })}; invoke(t155459, NM(226), SITE(102808), t155460, uint32_t(2)); }); });
(void)({ const Value t155462 = g_67476; ({ const Value t155463[] = {Value(0.5), ({ const Value t155464[] = {({ const Value t155465[] = {c0_67477, c1_67478, Value(0.6)}; call(G.mixc2_2356, undefined, t155465, uint32_t(3)); }), Value(0.92)}; call(G.css2_2355, undefined, t155464, uint32_t(2)); })}; invoke(t155462, NM(226), SITE(102809), t155463, uint32_t(2)); }); });
(void)({ const Value t155466 = g_67476; ({ const Value t155467[] = {Value(1.0), ({ const Value t155468[] = {({ const Value t155469[] = {c1_67478, c0_67477, Value(0.35)}; call(G.mixc2_2356, undefined, t155469, uint32_t(3)); }), Value(0.95)}; call(G.css2_2355, undefined, t155468, uint32_t(2)); })}; invoke(t155466, NM(226), SITE(102810), t155467, uint32_t(2)); }); });
(void)({ const Value t155470 = B8_67460; ({ const Value t155471[] = {p_67475, g_67476, Value(0.0)}; invoke(t155470, NM(203), SITE(102811), t155471, uint32_t(3)); }); });
(void)({ const Value t155472 = B8_67460; ({ const Value t155473[] = {listed({listed({Value(x_67471), Value((-0.6))}), listed({element(t_67472, 0.0), element(t_67472, 1.0)}), listed({({ Value t155474 = element(t_67472, 0.0); add(t155474, element(up6_67474, 0.0)); }), ({ Value t155475 = element(t_67472, 1.0); add(t155475, element(up6_67474, 1.0)); })}), listed({({ Value t155476 = element(t_67472, 0.0); add(t155476, element(u_67473, 0.0)); }), ({ Value t155477 = element(t_67472, 1.0); add(t155477, element(u_67473, 1.0)); })}), listed({add(Value(x_67471), element(u_67473, 0.0)), Value((-0.6))})}), ({ const Value t155478[] = {(truthy(get(B8_67460, NM(86), SITE(102812))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css2_2355, undefined, t155478, uint32_t(2)); }), Value(0.0)}; invoke(t155472, NM(203), SITE(102813), t155473, uint32_t(3)); }); });
(void)({ const Value t155479 = B8_67460; ({ const Value t155480[] = {listed({element(p_67475, 0.0), element(p_67475, 1.0), element(p_67475, 2.0), element(p_67475, 3.0), element(p_67475, 4.0)}), ({ const Value t155481[] = {({ const Value t155482[] = {col_67464, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2356, undefined, t155482, uint32_t(3)); }), Value(0.75)}; call(G.css2_2355, undefined, t155481, uint32_t(2)); })}; invoke(t155479, NM(195), SITE(102814), t155480, uint32_t(2)); }); });
(void)({ const Value t155483 = B8_67460; ({ const Value t155484[] = {listed({listed({Value(x_67471), Value(0.0)}), listed({element(t_67472, 0.0), element(t_67472, 1.0)}), element(p_67475, 2.0)}), ({ const Value t155485[] = {({ const Value t155486[] = {col_67464, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2356, undefined, t155486, uint32_t(3)); }), Value(0.5)}; call(G.css2_2355, undefined, t155485, uint32_t(2)); })}; invoke(t155483, NM(195), SITE(102815), t155484, uint32_t(2)); }); });
}
} }
return undefined;
}
// kid2 82836
Value w11051(const Call& c) { (void)c;     Value E2_67780 = c[0]; Value k_67781 = c[1]; Value x_67782 = c[2]; Value o_67783 = c[3]; 
return ({ const Value t156155 = E2_67780; ({ const Value t156156[] = {k_67781, x_67782, ({ Obj* t156157 = object(5); t156157->put(NM(107), Value((0.6 + (0.12 * num(({ const Value t156158 = E2_67780; ({ const Value t156159[] = {add(k_67781, Value(30.0))}; invoke(t156158, NM(97), SITE(103094), t156159, uint32_t(1)); }); })))))); t156157->put(NM(117), Value(0.0)); t156157->put(NM(111), Value(0.0)); t156157->put(NM(119), Value(0.0)); copyInto(t156157, o_67783); Value{t156157}; })}; invoke(t156155, NM(877), SITE(103095), t156156, uint32_t(3)); }); });
}
// tea 82868
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67793 = c[0]; 
(void)({ const Value t156205 = get(E2_67793, NM(601), SITE(103129)); ({ const Value t156206[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t156207 = E2_67793; ({ const Value t156208[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t156207, NM(199), SITE(103130), t156208, uint32_t(1)); }); }), Value(true)}; invoke(t156205, NM(204), SITE(103131), t156206, uint32_t(6)); }); });
for (Walk t156209(listed({Value((-0.8)), Value(0.75)})); t156209.next();) { Value x_67794 = t156209.now();
(void)({ const Value t156210 = get(E2_67793, NM(601), SITE(103132)); ({ const Value t156211[] = {listed({listed({listed({x_67794, Value(0.0)}), listed({x_67794, Value(0.7)})})}), ({ const Value t156212 = E2_67793; ({ const Value t156213[] = {G.POST_2397}; invoke(t156212, NM(199), SITE(103133), t156213, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_67793, NM(191), SITE(103134))))))}; invoke(t156210, NM(205), SITE(103135), t156211, uint32_t(3)); }); });
}
if (less(get(E2_67793, NM(891), SITE(103136)), Value(0.25), 1)) {
for (Walk t156214(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(990)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(991)})})); t156214.next();) { const Value t156215 = listOf(t156214.now()); Value k_67795 = element(t156215, 0.0); Value x_67796 = element(t156215, 1.0); Value d_67797 = element(t156215, 2.0); Value p_67798 = element(t156215, 3.0);
{
(void)({ const Value t156216 = get(E2_67793, NM(601), SITE(103137)); ({ const Value t156217[] = {Value((num(x_67796) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t156218 = E2_67793; ({ const Value t156219[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156218, NM(199), SITE(103138), t156219, uint32_t(1)); }); }), Value(true)}; invoke(t156216, NM(204), SITE(103139), t156217, uint32_t(6)); }); });
(void)({ const Value t156220 = E2_67793; ({ const Value t156221[] = {k_67795, x_67796, ({ Obj* t156222 = object(4); t156222->put(NM(84), p_67798); t156222->put(NM(85), d_67797); t156222->put(NM(117), Value(0.0)); copyInto(t156222, (equal(k_67795, Value(1.0)) ? made(SHAPE(1694), {TX(7056)}) : Value(0.0))); Value{t156222}; })}; invoke(t156220, NM(877), SITE(103140), t156221, uint32_t(3)); }); });
}
}
}
return undefined;
}
// room4 87042
Value w11285(const Call& c) { (void)c;     Value c2_68786 = c[0]; Value x_68787 = c[1]; 
Value s2_68788 = add(get(c2_68786, NM(324), SITE(104675)), x_68787); Value t_68789 = get(c2_68786, NM(1108), SITE(104676)); Value d_68790 = get(c2_68786, NM(813), SITE(104677));
if (truthy(({ Value t158753; t158753 = ({ const Value t158756 = ({ const Value t158755 = ({ const Value t158754 = t_68789; truthy(t158754) ? t158754 : d_68790; }); if (t158755.none()) goto L158752; get(t158755, NM(2827), SITE(104678)); }); ({ const Value t158757[] = {Value(function(w11286, "", 1, {s2_68788}, 2))}; invoke(t158756, NM(8), SITE(104679), t158757, uint32_t(1)); }); }); L158752: t158753; }))) {
return Value(false);
}
if (truthy(({ const Value t158759 = ({ const Value t158758 = t_68789; !truthy(t158758) ? t158758 : Value(less(s2_68788, Value((num(get(t_68789, NM(81), SITE(104680))) - 300.0)), 1)); }); !truthy(t158759) ? t158759 : Value(less(s2_68788, add(get(t_68789, NM(82), SITE(104681)), Value(300.0)), 0)); }))) {
return ({ const Value t158760 = get(t_68789, NM(1348), SITE(104682)); ({ const Value t158761[] = {Value(function(w11287, "", 1, {s2_68788}, 2))}; invoke(t158760, NM(8), SITE(104683), t158761, uint32_t(1)); }); });
}
if (truthy(({ const Value t158763 = ({ const Value t158762 = d_68790; !truthy(t158762) ? t158762 : Value(less(s2_68788, Value((num(get(d_68790, NM(81), SITE(104684))) - 300.0)), 1)); }); !truthy(t158763) ? t158763 : Value(less(s2_68788, add(get(d_68790, NM(82), SITE(104685)), Value(300.0)), 0)); }))) {
return Value((({ double t158764 = (num(s2_68788) - 190.0); less(Value(t158764), get(d_68790, NM(81), SITE(104686)), 1); }) && ({ Value t158765 = add(s2_68788, Value(190.0)); less(t158765, get(d_68790, NM(82), SITE(104687)), 0); })));
}
return Value(true);
}
// tone_ 87078
Value w11292(const Call& c) { (void)c;     Value K_68805 = c[0]; 
return Value(function(w11293, "", 1, {K_68805}, 2));
}
// function 88523
Value w11424(const Call& c) { (void)c;   const Value x_69493 = c.fn->held_()[0]; const Value w_69495 = c.fn->held_()[1]; const Value y_69494 = c.fn->held_()[2]; const Value h4_69496 = c.fn->held_()[3];  Value u_69503 = c[0]; 
return listed({listed({Value((num(x_69493) - ({ double t160344 = (num(w_69495) * 0.5); (t160344 * std::sqrt((1.0 - (((4.0 * num(u_69503)) * num(u_69503)) * 0.9)))); }))), add(y_69494, Value((num(u_69503) * num(h4_69496))))}), listed({add(x_69493, Value(({ double t160345 = (num(w_69495) * 0.5); (t160345 * std::sqrt((1.0 - (((4.0 * num(u_69503)) * num(u_69503)) * 0.9)))); }))), add(y_69494, Value((num(u_69503) * num(h4_69496))))})});
}
// pole 90706
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K_70089 = c[0]; Value P14_70090 = c[1]; Value a2_70091 = c[2]; Value h4_70092 = c[3]; Value w_70093 = c[4]; Value hh_70094 = c[5]; Value t_70095 = c[6]; Value q2_70096 = c[7]; Value t161242 = c[8]; if (t161242.undef()) t161242 = Value(object()); Value o_70097 = t161242; 
Value f3_70098 = ({ const Value t161243[] = {K_70089}; call(G.near6_1913, undefined, t161243, uint32_t(1)); });
(void)({ const Value t161244 = P14_70090; ({ const Value t161245[] = {listed({listed({listed({a2_70091, Value(0.0)}), listed({a2_70091, h4_70092})})}), ({ const Value t161246[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_70098, undefined, t161246, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_70090, NM(191), SITE(106013))))))}; invoke(t161244, NM(205), SITE(106014), t161245, uint32_t(3)); }); });
(void)({ const Value t161247[] = {K_70089, P14_70090, Value((num(a2_70091) - (num(w_70093) / 2.0))), h4_70092, w_70093, hh_70094, t_70095, q2_70096, o_70097}; call(G.plate2_2645, undefined, t161247, uint32_t(9)); });
return undefined;
}
// factoryhall 91608
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value K_70313 = c[0]; Value i_70314 = c[1]; Value T4_70315 = c[2]; 
Value P14_70316 = ({ const Value t161885[] = {K_70313, T4_70315}; call(G.at6_2743, undefined, t161885, uint32_t(2)); }); Value q2_70317 = get(T4_70315, NM(197), SITE(106360)); Value s2_70318 = get(i_70314, NM(72), SITE(106361));
(void)({ const Value t161886 = P14_70316; ({ const Value t161887[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t161888[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_70317, undefined, t161888, uint32_t(1)); })}; invoke(t161886, NM(204), SITE(106362), t161887, uint32_t(5)); }); });
(void)({ const Value t161889 = P14_70316; ({ const Value t161890[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t161891[] = {({ Value t161893 = G.BAND_2626; element(t161893, ({ const Value t161892[] = {s2_70318, Value(7.0)}; call(G.mod2_2693, undefined, t161892, uint32_t(2)); })); })}; call(q2_70317, undefined, t161891, uint32_t(1)); }), Value(false)}; invoke(t161889, NM(204), SITE(106363), t161890, uint32_t(6)); }); });
(void)({ const Value t161894 = P14_70316; ({ const Value t161895[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t161896[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_70317, undefined, t161896, uint32_t(1)); })}; invoke(t161894, NM(204), SITE(106364), t161895, uint32_t(5)); }); });
(void)({ const Value t161897 = P14_70316; ({ const Value t161898[] = {({ Value t161900 = listed({TX(7812), TX(7813), TX(7814)}); element(t161900, ({ const Value t161899[] = {s2_70318, Value(3.0)}; call(G.mod2_2693, undefined, t161899, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t161901[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_70317, undefined, t161901, uint32_t(1)); })}; invoke(t161897, NM(60), SITE(106365), t161898, uint32_t(5)); }); });
(void)({ const Value t161902[] = {K_70313, P14_70316, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_70318, made(SHAPE(1761), {Value(0.9)})}; call(G.panes4_2646, undefined, t161902, uint32_t(10)); });
(void)({ const Value t161903 = P14_70316; ({ const Value t161904[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t161905[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_70317, undefined, t161905, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_70316, NM(191), SITE(106366))))))}; invoke(t161903, NM(205), SITE(106367), t161904, uint32_t(3)); }); });
(void)({ const Value t161906[] = {K_70313, P14_70316, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_70318}; call(G.steam_2688, undefined, t161906, uint32_t(8)); });
(void)({ const Value t161907[] = {K_70313, P14_70316, ({ const Value t161908 = global(NM(126), SITE(106368)); ({ const Value t161909[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11562, "", 2, {}, 2))}; invoke(t161908, NM(127), SITE(106369), t161909, uint32_t(2)); }); }), s2_70318}; call(G.trees_2748, undefined, t161907, uint32_t(4)); });
return undefined;
}
// laketorii 91800
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value K_70458 = c[0]; Value i_70459 = c[1]; Value T4_70460 = c[2]; 
Value P14_70461 = ({ const Value t162288[] = {K_70458, get(T4_70460, NM(76), SITE(106543)), ({ const Value t162289 = K_70458; ({ const Value t162290[] = {Value(0.0), get(i_70459, NM(74), SITE(106544))}; invoke(t162289, NM(261), SITE(106545), t162290, uint32_t(2)); }); }), get(T4_70460, NM(191), SITE(106546)), get(T4_70460, NM(195), SITE(106547))}; call(G.pen5_2630, undefined, t162288, uint32_t(5)); });
(void)({ const Value t162291[] = {K_70458, P14_70461, Value(0.0), Value(9.0), G.VERM_2624, made(SHAPE(1762), {Value(1.0)})}; call(G.torii_2650, undefined, t162291, uint32_t(6)); });
(void)({ const Value t162292[] = {K_70458, P14_70461, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2765, undefined, t162292, uint32_t(4)); });
(void)({ const Value t162293 = P14_70461; ({ const Value t162294[] = {({ const Value t162295[] = {get(i_70459, NM(72), SITE(106548)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t162295, uint32_t(7)); }), ({ const Value t162296 = T4_70460; ({ const Value t162297[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t162296, NM(197), SITE(106549), t162297, uint32_t(1)); }); })}; invoke(t162293, NM(203), SITE(106550), t162294, uint32_t(2)); }); });
return undefined;
}
// surf 92276
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value K_70801 = c[0]; Value P14_70802 = c[1]; Value a2_70803 = c[2]; Value b_70804 = c[3]; 
Value col_70805 = ({ const Value t163373 = K_70801; ({ const Value t163374[] = {({ const Value t163375 = K_70801; ({ const Value t163376[] = {get(get(K_70801, NM(190), SITE(107106)), NM(238), SITE(107107)), G.WHITE23_2619, Value(0.6)}; invoke(t163375, NM(189), SITE(107108), t163376, uint32_t(3)); }); }), Value(0.6)}; invoke(t163373, NM(188), SITE(107109), t163374, uint32_t(2)); }); }); double n3_70806 = 7.0;
{ double e_70807 = 0.0;
for (; (e_70807 < n3_70806); (e_70807 = (e_70807 + 1.0))) {
{
double u_70808 = (0.5 + (0.5 * std::sin(({ double t163378 = (num(get(K_70801, NM(94), SITE(107110))) * 0.7); (t163378 + (e_70807 * 1.7)); })))); Value x02_70809 = ({ const Value t163379[] = {a2_70803, b_70804, Value((({ double t163381 = e_70807; (t163381 + (0.3 * num(({ const Value t163380[] = {Value(e_70807), Value(3.0)}; call(G.hash_29, undefined, t163380, uint32_t(2)); })))); }) / n3_70806))}; call(G.mix_26, undefined, t163379, uint32_t(3)); }); Value x12_70810 = add(x02_70809, Value(({ double t163383 = ((num(b_70804) - num(a2_70803)) / n3_70806); (t163383 * (0.5 + (0.4 * num(({ const Value t163382[] = {Value(e_70807), Value(5.0)}; call(G.hash_29, undefined, t163382, uint32_t(2)); }))))); })));
(void)({ const Value t163384 = P14_70802; ({ const Value t163385[] = {listed({listed({x02_70809, Value((-0.5))}), listed({({ const Value t163386[] = {x02_70809, x12_70810, Value(0.5)}; call(G.mix_26, undefined, t163386, uint32_t(3)); }), Value((0.05 + ((0.7 * u_70808) * num(({ const Value t163387[] = {Value(e_70807), Value(7.0)}; call(G.hash_29, undefined, t163387, uint32_t(2)); }))))), x12_70810, Value((-0.5))}), listed({({ const Value t163388[] = {x02_70809, x12_70810, Value(0.5)}; call(G.mix_26, undefined, t163388, uint32_t(3)); }), Value((-0.3)), x02_70809, Value((-0.5))})}), col_70805, Value(false)}; invoke(t163384, NM(456), SITE(107111), t163385, uint32_t(3)); }); });
}
} }
return undefined;
}
// ring2 92539
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value K_70921 = c[0]; Value P14_70922 = c[1]; Value a2_70923 = c[2]; Value b_70924 = c[3]; Value n3_70925 = c[4]; Value t163596 = c[5]; if (t163596.undef()) t163596 = Value(0.3); Value r_70926 = t163596; 
(void)({ const Value t163597 = P14_70922; ({ const Value t163598[] = {a2_70923, b_70924, r_70926, ({ const Value t163600 = ({ const Value t163599[] = {K_70921}; call(G.near6_1913, undefined, t163599, uint32_t(1)); }); ({ const Value t163601[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t163600, undefined, t163601, uint32_t(1)); }); })}; invoke(t163597, NM(207), SITE(107240), t163598, uint32_t(4)); }); });
(void)({ const Value t163602 = P14_70922; ({ const Value t163603[] = {a2_70923, b_70924, Value((num(r_70926) * 0.76)), ({ const Value t163605 = ({ const Value t163604[] = {K_70921}; call(G.near6_1913, undefined, t163604, uint32_t(1)); }); ({ const Value t163606[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t163605, undefined, t163606, uint32_t(1)); }); }), Value(false)}; invoke(t163602, NM(207), SITE(107241), t163603, uint32_t(5)); }); });
(void)({ const Value t163607 = P14_70922; ({ const Value t163608[] = {Value(toStr(n3_70925)), a2_70923, Value((num(b_70924) - (num(r_70926) * 0.36))), Value((num(r_70926) * 0.98)), ({ const Value t163610 = ({ const Value t163609[] = {K_70921}; call(G.near6_1913, undefined, t163609, uint32_t(1)); }); ({ const Value t163611[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t163610, undefined, t163611, uint32_t(1)); }); })}; invoke(t163607, NM(60), SITE(107242), t163608, uint32_t(5)); }); });
return undefined;
}
// frogs 92852
Value w11680(const Call& c) { Globals& G = *now_; (void)c;     Value K_71139 = c[0]; Value q2_71140 = c[1]; Value T4_71141 = c[2]; 
const Value t164286 = K_71139; needObject(t164286); Value c2_71142 = get(t164286, NM(99), SITE(107615)); Value L2_71143 = get(t164286, NM(190), SITE(107616));
{ double e_71144 = 0.0;
for (; (e_71144 < 5.0); (e_71144 = (e_71144 + 1.0))) {
{
Value u_71145 = ({ Value t164288 = get(K_71139, NM(94), SITE(107617)); double t164289 = e_71144; f45(t164288, 0.35, t164289, Value(5.0), get(q2_71140, NM(78), SITE(107618))); }); Value m3_71146 = get(T4_71141, NM(191), SITE(107619)); const Value t164294 = listOf(({ const Value t164290 = T4_71141; ({ const Value t164291[] = {({ Value t164293 = get(q2_71140, NM(81), SITE(107620)); add(t164293, Value(((num(({ const Value t164292[] = {get(q2_71140, NM(78), SITE(107621)), Value(e_71144)}; call(G.hash_29, undefined, t164292, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t164290, NM(6), SITE(107622), t164291, uint32_t(1)); }); })); Value x_71147 = element(t164294, 0.0); Value y_71148 = element(t164294, 1.0);
(void)({ const Value t164299 = ({ const Value t164295 = K_71139; ({ const Value t164296[] = {({ const Value t164297 = K_71139; ({ const Value t164298[] = {get(L2_71143, NM(238), SITE(107623)), G.WHITE23_2619, Value(0.3)}; invoke(t164297, NM(189), SITE(107624), t164298, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_71145))))}; invoke(t164295, NM(188), SITE(107625), t164296, uint32_t(2)); }); }); set(c2_71142, NM(131), t164299, SITE(107626)); t164299; });
(void)({ const double t164300 = 0.8; set(c2_71142, NM(135), Value(t164300), SITE(107627)); t164300; });
(void)({ const Value t164301 = c2_71142; invoke(t164301, NM(132), SITE(107628), nullptr, uint32_t(0)); });
(void)({ const Value t164302 = c2_71142; ({ const Value t164303[] = {x_71147, y_71148, Value(((0.1 + (0.6 * num(u_71145))) * num(m3_71146))), Value(((0.02 + (0.09 * num(u_71145))) * num(m3_71146))), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t164302, NM(133), SITE(107629), t164303, uint32_t(7)); }); });
(void)({ const Value t164304 = c2_71142; invoke(t164304, NM(136), SITE(107630), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// boars 93398
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value K_71551 = c[0]; Value q2_71552 = c[1]; Value T4_71553 = c[2]; 
(void)({ const Value t165521[] = {K_71551, get(q2_71552, NM(81), SITE(108345)), get(q2_71552, NM(74), SITE(108346)), get(q2_71552, NM(78), SITE(108347)), Value(30.0), Value(0.9), Value(object()), Value(function(w11741, "", 3, {K_71551, q2_71552}, 2))}; call(G.goes_2747, undefined, t165521, uint32_t(8)); });
return undefined;
}
// species 94622
Value w11831(const Call& c) { (void)c;     Value r_71922 = c[0]; 
return (less(r_71922, Value(0.34), 0) ? listed({TX(2150), Value(5.0), Value(10.0)}) : (less(r_71922, Value(0.66), 0) ? listed({TX(7775), Value(7.0), Value(13.0)}) : (less(r_71922, Value(0.92), 0) ? listed({TX(2187), Value(11.0), Value(20.0)}) : listed({TX(2111), Value(5.0), Value(9.0)}))));
}
// function 96386
Value w11979(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value G14_72624 = c.fn->held_()[0]; const Value pick7_72623 = c.fn->held_()[1]; const Value K_72621 = c.fn->held_()[2];  Value c2_72625 = c[0]; 
Box* see3_72629 = box();
Value l_72626 = element(G14_72624, Jmod(num(pick7_72623), num(lengthOf(G14_72624, SITE(109578))))); Value sh2_72627 = ({ const Value t167399 = get(l_72626, NM(523), SITE(109579)); truthy(t167399) ? t167399 : l_72626; });
Box* W6_72628 = box(Value(1.0));
see3_72629->v = Value(function(w11980, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_72629), 0), Value(reinterpret_cast<uint64_t>(W6_72628), 0)}, 2));
(void)f11980(sh2_72627, see3_72629, W6_72628);
(void)({ const Value t167400 = W6_72628->v; set(self, NM(263), t167400, SITE(109580)); t167400; });
double k_72630 = (({ double t167401 = G.CELL9_2948; (t167401 / num(W6_72628->v)); }) * 0.97);
(void)({ const Value t167402 = c2_72625; ({ const Value t167403[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t167402, NM(1008), SITE(109581), t167403, uint32_t(6)); }); });
(void)({ const Value t167404 = c2_72625; invoke(t167404, NM(132), SITE(109582), nullptr, uint32_t(0)); });
(void)({ const Value t167405 = K_72621; ({ const Value t167406[] = {c2_72625, l_72626, Value((G.CELL9_2948 / 2.0)), Value((G.CELL9_2948 - 1.0)), Value(k_72630)}; invoke(t167405, NM(242), SITE(109583), t167406, uint32_t(5)); }); });
Value g_72631 = ({ const Value t167407 = c2_72625; ({ const Value t167408[] = {Value(0.0), Value(G.CELL9_2948), Value(0.0), Value((G.CELL9_2948 - k_72630))}; invoke(t167407, NM(225), SITE(109584), t167408, uint32_t(4)); }); });
(void)({ const Value t167409 = g_72631; ({ const Value t167410[] = {Value(0.0), TX(7957)}; invoke(t167409, NM(226), SITE(109585), t167410, uint32_t(2)); }); });
(void)({ const Value t167411 = g_72631; ({ const Value t167412[] = {Value(0.5), TX(7958)}; invoke(t167411, NM(226), SITE(109586), t167412, uint32_t(2)); }); });
(void)({ const Value t167413 = g_72631; ({ const Value t167414[] = {Value(1.0), TX(1341)}; invoke(t167413, NM(226), SITE(109587), t167414, uint32_t(2)); }); });
(void)({ const Value t167415 = g_72631; set(c2_72625, NM(49), t167415, SITE(109588)); t167415; });
(void)({ const Value t167416 = c2_72625; invoke(t167416, NM(134), SITE(109589), nullptr, uint32_t(0)); });
if (!truthy(get(G14_72624, NM(240), SITE(109590)))) {
{
(void)({ const Value t167417 = TX(7959); set(c2_72625, NM(131), t167417, SITE(109591)); t167417; });
(void)({ const double t167418 = 1.0; set(c2_72625, NM(135), Value(t167418), SITE(109592)); t167418; });
(void)({ const Value t167419 = c2_72625; invoke(t167419, NM(136), SITE(109593), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 97133
Value w12162(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73559 = c[0]; 
return add(({ const Value t168796[] = {f3_73559}; call(o_73544, undefined, t168796, uint32_t(1)); }), Value(e_73548));
}
// function 97162
Value w12182(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73616 = c[0]; 
return ({ Value t168863 = ({ const Value t168862[] = {f3_73616}; call(o_73604, undefined, t168862, uint32_t(1)); }); add(t168863, Value((num(e_73612) * 0.84))); });
}
// function 98644
Value w12311(const Call& c) { (void)c;     Value s2_74249 = c[0]; 
return Value((less(get(s2_74249, NM(32), SITE(111331)), Value(1.6), 1) && less(get(s2_74249, NM(155), SITE(111332)), Value(1.4), 1)));
}
// one7 100215
Value f12401(Value R3_74581, Value m3_74582, Value side7_74572, Value w_74573, Value X_74569, Value z_74570, Value h4_74571, Box* k_74579) { Globals& G = *now_; 
Value F6_74583 = get(R3_74581, NM(625), SITE(111843));
if ((!truthy(F6_74583) || less(m3_74582, Value(0.01), 0))) {
return undefined;
}
double S37_74584 = ((num(side7_74572) * 40.0) + 760.0); Value g_74585 = ({ const Value t170569[] = {get(w_74573, NM(72), SITE(111844)), Value((S37_74584 + 10.0)), Value(({ double t170570 = (num(X_74569) / (90.0 + (num(z_74570) * 0.22))); (t170570 + (num(z_74570) / 700.0)); }))}; call(G.noise_30, undefined, t170569, uint32_t(3)); }); double lo_74586 = ({ Value t170577 = ({ Value t170573 = element(F6_74583, 0.0); add(t170573, Value((46.0 * num(({ const Value t170571[] = {get(w_74573, NM(72), SITE(111845)), Value((S37_74584 + 14.0)), Value(({ double t170572 = (num(X_74569) / 90.0); (t170572 + (num(z_74570) / 160.0)); }))}; call(G.noise_30, undefined, t170571, uint32_t(3)); }))))); }); Jmax(num(t170577), num(({ Value t170576 = add(({ const Value t170574 = w_74573; ({ const Value t170575[] = {X_74569}; invoke(t170574, NM(338), SITE(111846), t170575, uint32_t(1)); }); }), Value(10.0)); add(t170576, Value((50.0 * num(g_74585)))); }))); }); Value hi_74587 = ({ Value t170579 = element(F6_74583, 1.0); add(t170579, Value((110.0 * num(({ const Value t170578[] = {get(w_74573, NM(72), SITE(111847)), Value(S37_74584), Value((num(X_74569) / 220.0))}; call(G.noise_30, undefined, t170578, uint32_t(3)); }))))); });
(void)(k_74579->v = ({ Value t170585 = k_74579->v; add(t170585, Value(({ double t170584 = ({ double t170582 = (num(m3_74582) * num(({ const Value t170580[] = {h4_74571, Value(lo_74586), Value((lo_74586 + 9.0))}; call(G.ease_28, undefined, t170580, uint32_t(3)); }))); (t170582 * (1.0 - num(({ const Value t170581[] = {h4_74571, Value((num(hi_74587) - 30.0)), add(hi_74587, Value(10.0))}; call(G.ease_28, undefined, t170581, uint32_t(3)); })))); }); (t170584 * (1.0 - num(({ const Value t170583[] = {g_74585, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t170583, uint32_t(3)); })))); }))); }));
return undefined;
}
// B8 100429
Value f12452(Value q2_74808, double dx_74802, double dz_74803) { 
return listed({add(element(q2_74808, 0.0), Value(dx_74802)), element(q2_74808, 1.0), add(element(q2_74808, 2.0), Value(dz_74803))});
}
// m3 100447
Value f12458(Value q2_74845, Value e_74843) { Globals& G = *now_; 
return add(add(Value((((-({ double t171278 = ({ double t171277 = G.LANE_32; (t171277 * num(get(get(q2_74845, NM(524), SITE(112452)), NM(86), SITE(112453)))); }); (t171278 + (num(get(get(q2_74845, NM(524), SITE(112454)), NM(1128), SITE(112455))) / 2.0)); })) + 1.85) - 0.0)), e_74843), Value(0.0));
}
// function 100664
Value w12492(const Call& c) { (void)c;   const Value X_75049 = c.fn->held_()[0]; const Value z_75039 = c.fn->held_()[1];  Value q3_75073 = c[0]; 
return Value(((less(X_75049, Value((num(get(q3_75073, NM(81), SITE(112699))) - 6.0)), 1) && less(X_75049, add(get(q3_75073, NM(82), SITE(112700)), Value(6.0)), 0)) && less(z_75039, Value(300.0), 0)));
}
// function 101165
Value w12572(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75603 = c[0]; 
return ({ const Value t172556 = self; ({ const Value t172557[] = {k_75603, Value(G.PIECE_3101), Value(10.0), G.NEARD_3110, Value(true)}; invoke(t172556, NM(2959), SITE(113832), t172557, uint32_t(5)); }); });
}
// back 102965
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76062 = c[0]; 
(void)({ const Value t173620 = P14_76062; ({ const Value t173621[] = {({ const Value t173622[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3162, undefined, t173622, uint32_t(4)); }), TX(2304)}; invoke(t173620, NM(154), SITE(114716), t173621, uint32_t(2)); }); });
(void)({ const Value t173623[] = {P14_76062, TX(8010), TX(8011)}; call(G.line5_3185, undefined, t173623, uint32_t(3)); });
(void)({ const Value t173624 = P14_76062; ({ const Value t173625[] = {({ const Value t173626[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3162, undefined, t173626, uint32_t(4)); }), TX(2304)}; invoke(t173624, NM(169), SITE(114717), t173625, uint32_t(2)); }); });
(void)({ const Value t173627[] = {P14_76062, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8012), Value(true), Value(0.8)}; call(G.lam_5878, undefined, t173627, uint32_t(5)); });
(void)({ const Value t173628 = P14_76062; ({ const Value t173629[] = {({ const Value t173630[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3162, undefined, t173630, uint32_t(5)); }), TX(1407)}; invoke(t173628, NM(154), SITE(114718), t173629, uint32_t(2)); }); });
return undefined;
}
// first 104230
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76272 = c[0]; 
(void)({ const Value t174936 = P14_76272; ({ const Value t174937[] = {({ const Value t174938[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3162, undefined, t174938, uint32_t(5)); }), TX(2336)}; invoke(t174936, NM(154), SITE(115080), t174937, uint32_t(2)); }); });
(void)({ const Value t174939 = P14_76272; ({ const Value t174940[] = {({ const Value t174941[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3161, undefined, t174941, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t174939, NM(154), SITE(115081), t174940, uint32_t(2)); }); });
for (Walk t174942(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t174942.next();) { Value x_76273 = t174942.now();
(void)({ const Value t174943 = P14_76272; ({ const Value t174944[] = {glue({TX(2295), x_76273, TX(8110), ({ const Value t174945[] = {Value((num(x_76273) * 0.3))}; call(G.N4_3159, undefined, t174945, uint32_t(1)); }), TX(8111)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t174943, NM(156), SITE(115082), t174944, uint32_t(4)); }); });
}
(void)({ const Value t174946 = P14_76272; ({ const Value t174947[] = {TX(8112), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t174946, NM(154), SITE(115083), t174947, uint32_t(2)); }); });
(void)({ const Value t174948 = P14_76272; ({ const Value t174949[] = {TX(8112), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t174948, NM(192), SITE(115084), t174949, uint32_t(4)); }); });
return undefined;
}
// first 105379
Value w12860(const Call& c) { (void)c;     Value P14_76458 = c[0]; Value back4_76459 = c[1]; 
Value d_76460 = TX(8171);
if (truthy(back4_76459)) {
{
(void)({ const Value t176075 = P14_76458; ({ const Value t176076[] = {d_76460, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t176075, NM(154), SITE(115402), t176076, uint32_t(2)); }); });
(void)({ const Value t176077 = P14_76458; ({ const Value t176078[] = {d_76460, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176077, NM(192), SITE(115403), t176078, uint32_t(4)); }); });
}
}
return undefined;
}
// back 105647
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76515 = c[0]; 
(void)f4059(P14_76515, 117.0, 114.0, 364.0, made(SHAPE(1867), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t176366[] = {P14_76515, ({ const Value t176367[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3162, undefined, t176367, uint32_t(5)); }), Value(function(w12880, "", 0, {P14_76515}, 2))}; call(G.inside7_3169, undefined, t176366, uint32_t(3)); });
(void)({ const Value t176368 = P14_76515; ({ const Value t176369[] = {({ const Value t176370[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3162, undefined, t176370, uint32_t(5)); }), Value(2.4), TX(1407), Value(0.9)}; invoke(t176368, NM(156), SITE(115500), t176369, uint32_t(4)); }); });
(void)({ const Value t176371 = P14_76515; ({ const Value t176372[] = {TX(8194), Value(1.4), TX(1408), Value(0.7)}; invoke(t176371, NM(156), SITE(115501), t176372, uint32_t(4)); }); });
{ double x_76523 = 10.0;
for (; (x_76523 < 120.0); (void)(x_76523 = (x_76523 + 20.0))) {
(void)({ const Value t176374 = P14_76515; ({ const Value t176375[] = {({ const Value t176376[] = {Value(x_76523), Value(368.0), Value(2.6)}; call(G.ov_3163, undefined, t176376, uint32_t(3)); }), TX(1410)}; invoke(t176374, NM(169), SITE(115502), t176375, uint32_t(2)); }); });
} }
{ double y_76524 = 122.0;
for (; (y_76524 < 360.0); (void)(y_76524 = (y_76524 + 20.0))) {
(void)({ const Value t176378 = P14_76515; ({ const Value t176379[] = {({ const Value t176380[] = {Value(120.6), Value(y_76524), Value(2.2)}; call(G.ov_3163, undefined, t176380, uint32_t(3)); }), TX(1410)}; invoke(t176378, NM(169), SITE(115503), t176379, uint32_t(2)); }); });
} }
Value d_76516 = ({ const Value t176381[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3162, undefined, t176381, uint32_t(5)); });
(void)({ const Value t176382 = P14_76515; ({ const Value t176383[] = {d_76516, TX(1407)}; invoke(t176382, NM(154), SITE(115504), t176383, uint32_t(2)); }); });
(void)({ const Value t176384 = P14_76515; ({ const Value t176385[] = {d_76516, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1551), Value(0.3)}), listed({Value(0.55), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t176384, NM(192), SITE(115505), t176385, uint32_t(4)); }); });
for (Walk t176386(listed({Value(58.0), Value(80.0), Value(102.0)})); t176386.next();) { Value x_76525 = t176386.now();
(void)f4035(P14_76515, (equal(x_76525, Value(58.0)) ? TX(2329) : (equal(x_76525, Value(80.0)) ? TX(1711) : TX(23))), x_76525, 86.0, 8.4, TX(2304), undefined);
}
{ double x_76526 = 10.0;
for (; (x_76526 < 120.0); (void)(x_76526 = (x_76526 + 16.0))) {
(void)({ const Value t176388 = P14_76515; ({ const Value t176389[] = {({ const Value t176390[] = {Value(x_76526), Value(67.0), Value(2.4)}; call(G.ov_3163, undefined, t176390, uint32_t(3)); }), TX(22)}; invoke(t176388, NM(169), SITE(115506), t176389, uint32_t(2)); }); });
} }
(void)({ const Value t176391 = P14_76515; ({ const Value t176392[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t176391, NM(542), SITE(115507), t176392, uint32_t(4)); }); });
(void)({ const Value t176393 = P14_76515; ({ const Value t176394[] = {({ const Value t176395[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3162, undefined, t176395, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t176393, NM(154), SITE(115508), t176394, uint32_t(2)); }); });
Value m3_76517 = ({ const Value t176396[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3161, undefined, t176396, uint32_t(4)); });
(void)({ const Value t176397 = P14_76515; ({ const Value t176398[] = {m3_76517, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t176397, NM(169), SITE(115509), t176398, uint32_t(2)); }); });
(void)({ const Value t176399 = P14_76515; ({ const Value t176400[] = {m3_76517, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t176399, NM(1710), SITE(115510), t176400, uint32_t(4)); }); });
(void)({ const Value t176401 = P14_76515; ({ const Value t176402[] = {TX(8195), Value(1.4), TX(1407), Value(0.7)}; invoke(t176401, NM(1709), SITE(115511), t176402, uint32_t(4)); }); });
return undefined;
}
// back 105852
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76562 = c[0]; 
Value e_76563 = ({ const Value t176557[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3163, undefined, t176557, uint32_t(4)); });
(void)({ const Value t176558 = P14_76562; ({ const Value t176559[] = {e_76563, Value(0.9), TX(2299), Value(0.6)}; invoke(t176558, NM(156), SITE(115560), t176559, uint32_t(4)); }); });
(void)({ const Value t176560 = P14_76562; ({ const Value t176561[] = {e_76563, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.7), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1551), Value(0.34)})})}; invoke(t176560, NM(192), SITE(115561), t176561, uint32_t(4)); }); });
(void)({ const Value t176562 = P14_76562; ({ const Value t176563[] = {({ const Value t176564[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3162, undefined, t176564, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.4), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t176562, NM(1708), SITE(115562), t176563, uint32_t(4)); }); });
(void)({ const Value t176565[] = {P14_76562, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3206, undefined, t176565, uint32_t(6)); });
(void)({ const Value t176566 = P14_76562; ({ const Value t176567[] = {({ const Value t176568[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3161, undefined, t176568, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t176566, NM(154), SITE(115563), t176567, uint32_t(2)); }); });
(void)({ const Value t176569 = P14_76562; ({ const Value t176570[] = {({ const Value t176571[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3161, undefined, t176571, uint32_t(4)); }), Value(1.0), TX(1551), Value(0.7)}; invoke(t176569, NM(156), SITE(115564), t176570, uint32_t(4)); }); });
(void)({ const Value t176572 = P14_76562; ({ const Value t176573[] = {({ const Value t176574[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3162, undefined, t176574, uint32_t(5)); }), TX(2317)}; invoke(t176572, NM(154), SITE(115565), t176573, uint32_t(2)); }); });
(void)({ const Value t176575 = P14_76562; ({ const Value t176576[] = {({ const Value t176577[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3162, undefined, t176577, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t176575, NM(192), SITE(115566), t176576, uint32_t(4)); }); });
(void)({ const Value t176578 = P14_76562; ({ const Value t176579[] = {({ const Value t176580[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3163, undefined, t176580, uint32_t(3)); }), TX(2318)}; invoke(t176578, NM(154), SITE(115567), t176579, uint32_t(2)); }); });
(void)({ const Value t176581 = P14_76562; ({ const Value t176582[] = {({ const Value t176583[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3163, undefined, t176583, uint32_t(3)); }), Value(1.2), TX(1408), Value(0.6)}; invoke(t176581, NM(156), SITE(115568), t176582, uint32_t(4)); }); });
(void)f4076(P14_76562, Value(112.0), MISSING);
return undefined;
}
// over 105990
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76597 = c[0]; Value back4_76598 = c[1]; 
if (!truthy(back4_76598)) {
return undefined;
}
for (Walk t176740(listed({Value(34.0)})); t176740.next();) { Value x_76599 = t176740.now();
{
(void)({ const Value t176741 = P14_76597; ({ const Value t176742[] = {glue({TX(2295), x_76599, TX(8210), x_76599, TX(8211)}), Value(3.0), TX(2336), Value(1.0)}; invoke(t176741, NM(1709), SITE(115614), t176742, uint32_t(4)); }); });
(void)({ const Value t176743 = P14_76597; ({ const Value t176744[] = {glue({TX(2295), add(x_76599, Value(1.0)), TX(8210), add(x_76599, Value(1.0)), TX(8211)}), Value(0.8), TX(1408), Value(0.4)}; invoke(t176743, NM(1709), SITE(115615), t176744, uint32_t(4)); }); });
}
}
(void)({ const Value t176745 = P14_76597; ({ const Value t176746[] = {({ const Value t176747[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3162, undefined, t176747, uint32_t(5)); }), TX(2336)}; invoke(t176745, NM(154), SITE(115616), t176746, uint32_t(2)); }); });
(void)({ const Value t176748 = P14_76597; ({ const Value t176749[] = {({ const Value t176750[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3162, undefined, t176750, uint32_t(5)); }), TX(2318)}; invoke(t176748, NM(154), SITE(115617), t176749, uint32_t(2)); }); });
for (Walk t176751(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t176751.next();) { const Value t176752 = listOf(t176751.now()); Value dx_76600 = element(t176752, 0.0); Value y_76601 = element(t176752, 1.0); Value c2_76602 = element(t176752, 2.0);
{
for (Walk t176753(listed({add(Value((-52.0)), dx_76600), add(Value(52.0), dx_76600)})); t176753.next();) { Value x_76604 = t176753.now();
{
(void)({ const Value t176754 = P14_76597; ({ const Value t176755[] = {({ const Value t176756[] = {x_76604, add(y_76601, Value(33.0)), Value(32.0)}; call(G.ov_3163, undefined, t176756, uint32_t(3)); }), Value(2.4), TX(2338), Value(1.0)}; invoke(t176754, NM(156), SITE(115618), t176755, uint32_t(4)); }); });
(void)({ const Value t176757 = P14_76597; ({ const Value t176758[] = {({ const Value t176759[] = {x_76604, add(y_76601, Value(33.0)), Value(29.6)}; call(G.ov_3163, undefined, t176759, uint32_t(3)); }), Value(0.8), TX(2336), Value(0.7)}; invoke(t176757, NM(156), SITE(115619), t176758, uint32_t(4)); }); });
(void)({ const Value t176760 = P14_76597; ({ const Value t176761[] = {({ const Value t176762[] = {x_76604, add(y_76601, Value(33.0)), Value(2.6)}; call(G.ov_3163, undefined, t176762, uint32_t(3)); }), TX(2317)}; invoke(t176760, NM(154), SITE(115620), t176761, uint32_t(2)); }); });
{ double i_76605 = 0.0;
for (; (i_76605 < 9.0); (i_76605 = (i_76605 + 1.0))) {
(void)({ const Value t176764 = P14_76597; ({ const Value t176765[] = {glue({TX(2295), x_76604, TX(25), add(y_76601, Value(33.0)), TX(2296), ({ const Value t176766[] = {add(x_76604, Value((29.0 * std::cos((i_76605 * 0.698)))))}; call(G.N4_3159, undefined, t176766, uint32_t(1)); }), TX(25), ({ const Value t176767[] = {({ Value t176768 = add(y_76601, Value(33.0)); add(t176768, Value((29.0 * std::sin((i_76605 * 0.698))))); })}; call(G.N4_3159, undefined, t176767, uint32_t(1)); })}), Value(0.25), TX(2336), Value(0.5)}; invoke(t176764, NM(156), SITE(115621), t176765, uint32_t(4)); }); });
} }
}
}
Value L2_76603 = Value(function(w12913, "L2", 0, {P14_76597, dx_76600, y_76601, c2_76602}, 2));
(void)({ const Value t176769[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L2_76603, undefined, t176769, uint32_t(4)); });
(void)({ const Value t176770[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L2_76603, undefined, t176770, uint32_t(3)); });
(void)({ const Value t176771[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L2_76603, undefined, t176771, uint32_t(3)); });
(void)({ const Value t176772 = P14_76597; ({ const Value t176773[] = {glue({TX(2295), add(Value(33.0), dx_76600), TX(25), add(y_76601, Value(86.0)), TX(2296), add(Value(42.0), dx_76600), TX(25), add(y_76601, Value(90.0))}), Value(2.4), TX(2304), Value(1.0)}; invoke(t176772, NM(156), SITE(115622), t176773, uint32_t(4)); }); });
(void)({ const Value t176774 = P14_76597; ({ const Value t176775[] = {({ const Value t176776[] = {add(Value((-31.0)), dx_76600), add(y_76601, Value(78.0)), add(Value((-12.0)), dx_76600), add(y_76601, Value(82.0)), Value(1.6)}; call(G.bx_3162, undefined, t176776, uint32_t(5)); }), TX(2304)}; invoke(t176774, NM(154), SITE(115623), t176775, uint32_t(2)); }); });
(void)({ const Value t176777 = P14_76597; ({ const Value t176778[] = {glue({TX(2295), add(Value((-20.0)), dx_76600), TX(25), add(y_76601, Value(74.0)), TX(2296), add(Value((-21.0)), dx_76600), TX(25), add(y_76601, Value(79.0))}), Value(2.2), TX(2336), Value(1.0)}; invoke(t176777, NM(156), SITE(115624), t176778, uint32_t(4)); }); });
(void)({ const Value t176779 = P14_76597; ({ const Value t176780[] = {({ const Value t176781[] = {add(Value((-10.0)), dx_76600), add(y_76601, Value(30.0)), Value(8.0)}; call(G.ov_3163, undefined, t176781, uint32_t(3)); }), Value(2.0), TX(2317), Value(1.0)}; invoke(t176779, NM(156), SITE(115625), t176780, uint32_t(4)); }); });
}
}
(void)f4078(P14_76597);
return undefined;
}
// function 107110
Value w12985(const Call& c) { (void)c;   const Value P14_76807 = c.fn->held_()[0];   
return f4025(P14_76807, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// bonnet 109294
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77310 = c[0]; 
Value T4_77311 = ({ const Value t182090[] = {TX(9027)}; call(G.s_3291, undefined, t182090, uint32_t(1)); }); Value G14_77312 = ({ const Value t182091[] = {TX(9028)}; call(G.s_3291, undefined, t182091, uint32_t(1)); });
for (Walk t182092(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t182092.next();) { const Value t182093 = listOf(t182092.now()); Value a2_77314 = element(t182093, 0.0); Value b_77315 = element(t182093, 1.0); Value c2_77316 = element(t182093, 2.0); Value d_77317 = element(t182093, 3.0); Value w_77318 = element(t182093, 4.0);
{
(void)({ const Value t182094 = P14_77310; ({ const Value t182095[] = {glue({TX(2295), a2_77314, TX(25), b_77315, TX(2296), c2_77316, TX(25), d_77317}), w_77318, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t182094, NM(1709), SITE(117420), t182095, uint32_t(4)); }); });
(void)({ const Value t182096 = P14_77310; ({ const Value t182097[] = {glue({TX(2295), a2_77314, TX(25), add(b_77315, Value((num(w_77318) * 0.25))), TX(2296), c2_77316, TX(25), add(d_77317, Value((num(w_77318) * 0.25)))}), Value((num(w_77318) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t182096, NM(1709), SITE(117421), t182097, uint32_t(4)); }); });
}
}
(void)({ const Value t182098 = P14_77310; ({ const Value t182099[] = {G14_77312, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t182098, NM(169), SITE(117422), t182099, uint32_t(2)); }); });
(void)({ const Value t182100 = P14_77310; ({ const Value t182101[] = {T4_77311, TX(2338)}; invoke(t182100, NM(169), SITE(117423), t182101, uint32_t(2)); }); });
(void)({ const Value t182102 = P14_77310; ({ const Value t182103[] = {T4_77311, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t182102, NM(1710), SITE(117424), t182103, uint32_t(4)); }); });
for (Walk t182104(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t182104.next();) { Value x_77319 = t182104.now();
(void)({ const Value t182105 = P14_77310; ({ const Value t182106[] = {glue({TX(2295), x_77319, TX(9029)}), Value(0.6), TX(1408), Value(0.85)}; invoke(t182105, NM(1709), SITE(117425), t182106, uint32_t(4)); }); });
}
(void)({ const Value t182107 = P14_77310; ({ const Value t182108[] = {({ const Value t182109[] = {TX(9030)}; call(G.s_3291, undefined, t182109, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t182107, NM(1709), SITE(117426), t182108, uint32_t(4)); }); });
Value N8_77313 = ({ const Value t182110[] = {TX(9031)}; call(G.m_3292, undefined, t182110, uint32_t(1)); });
(void)({ const Value t182111 = P14_77310; ({ const Value t182112[] = {N8_77313}; invoke(t182111, NM(154), SITE(117427), t182112, uint32_t(1)); }); });
(void)({ const Value t182113 = P14_77310; ({ const Value t182114[] = {N8_77313, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.6), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182113, NM(192), SITE(117428), t182114, uint32_t(4)); }); });
(void)({ const Value t182115 = P14_77310; ({ const Value t182116[] = {N8_77313, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1621), Value(0.45)}), listed({Value(0.25), TX(1621), Value(0.04)}), listed({Value(0.5), TX(1339), Value(0.12)}), listed({Value(0.75), TX(1621), Value(0.04)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t182115, NM(1708), SITE(117429), t182116, uint32_t(4)); }); });
(void)({ const Value t182117 = P14_77310; ({ const Value t182118[] = {({ const Value t182119[] = {TX(9032)}; call(G.s_3291, undefined, t182119, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t182117, NM(156), SITE(117430), t182118, uint32_t(4)); }); });
(void)({ const Value t182120 = P14_77310; ({ const Value t182121[] = {TX(9033), Value(0.5), TX(1408), Value(0.9)}; invoke(t182120, NM(156), SITE(117431), t182121, uint32_t(4)); }); });
return undefined;
}
// curve2 109931
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77491 = c[0]; Value shut3_77492 = c[1]; 
Value n3_77493 = lengthOf(a2_77491, SITE(117855));

Value d_77497 = glue({TX(2295), ({ const Value t183333[] = {element(element(a2_77491, 0.0), 0.0)}; call(G.R_3312, undefined, t183333, uint32_t(1)); }), TX(25), ({ const Value t183334[] = {element(element(a2_77491, 0.0), 1.0)}; call(G.R_3312, undefined, t183334, uint32_t(1)); })});
{ double i_77506 = 0.0;
for (; ({ double t183336 = i_77506; less(Value(t183336), (truthy(shut3_77492) ? n3_77493 : Value((num(n3_77493) - 1.0))), 0); }); (i_77506 = (i_77506 + 1.0))) {
{
Value p_77507 = f13123(Value(i_77506), shut3_77492, a2_77491, n3_77493); Value q2_77508 = f13123(Value((i_77506 + 1.0)), shut3_77492, a2_77491, n3_77493); double l_77509 = (f13124(p_77507, q2_77508) / 3.0); Value s2_77510 = f13125(Value(i_77506), shut3_77492, n3_77493, a2_77491); Value t_77511 = f13125(({ const double t183337 = Jmod((i_77506 + 1.0), num(n3_77493)); truthy(t183337) ? Value(t183337) : (truthy(shut3_77492) ? Value(0.0) : n3_77493); }), shut3_77492, n3_77493, a2_77491);
Value c2_77512 = (truthy(s2_77510) ? listed({({ Value t183338 = element(p_77507, 0.0); add(t183338, Value((num(element(s2_77510, 0.0)) * l_77509))); }), ({ Value t183339 = element(p_77507, 1.0); add(t183339, Value((num(element(s2_77510, 1.0)) * l_77509))); })}) : listed({({ Value t183341 = element(p_77507, 0.0); add(t183341, Value((({ Value t183340 = element(q2_77508, 0.0); (num(t183340) - num(element(p_77507, 0.0))); }) / 3.0))); }), ({ Value t183343 = element(p_77507, 1.0); add(t183343, Value((({ Value t183342 = element(q2_77508, 1.0); (num(t183342) - num(element(p_77507, 1.0))); }) / 3.0))); })})); Value e_77513 = (truthy(t_77511) ? listed({Value(({ Value t183344 = element(q2_77508, 0.0); (num(t183344) - (num(element(t_77511, 0.0)) * l_77509)); })), Value(({ Value t183345 = element(q2_77508, 1.0); (num(t183345) - (num(element(t_77511, 1.0)) * l_77509)); }))}) : listed({Value(({ Value t183347 = element(q2_77508, 0.0); (num(t183347) - (({ Value t183346 = element(q2_77508, 0.0); (num(t183346) - num(element(p_77507, 0.0))); }) / 3.0)); })), Value(({ Value t183349 = element(q2_77508, 1.0); (num(t183349) - (({ Value t183348 = element(q2_77508, 1.0); (num(t183348) - num(element(p_77507, 1.0))); }) / 3.0)); }))}));
(void)(d_77497 = ({ Value t183359 = d_77497; add(t183359, (truthy(({ const Value t183358 = element(p_77507, 2.0); !truthy(t183358) ? t183358 : element(q2_77508, 2.0); })) ? glue({TX(2296), ({ const Value t183350[] = {element(q2_77508, 0.0)}; call(G.R_3312, undefined, t183350, uint32_t(1)); }), TX(25), ({ const Value t183351[] = {element(q2_77508, 1.0)}; call(G.R_3312, undefined, t183351, uint32_t(1)); })}) : glue({TX(2312), ({ const Value t183352[] = {element(c2_77512, 0.0)}; call(G.R_3312, undefined, t183352, uint32_t(1)); }), TX(25), ({ const Value t183353[] = {element(c2_77512, 1.0)}; call(G.R_3312, undefined, t183353, uint32_t(1)); }), TX(183), ({ const Value t183354[] = {element(e_77513, 0.0)}; call(G.R_3312, undefined, t183354, uint32_t(1)); }), TX(25), ({ const Value t183355[] = {element(e_77513, 1.0)}; call(G.R_3312, undefined, t183355, uint32_t(1)); }), TX(183), ({ const Value t183356[] = {element(q2_77508, 0.0)}; call(G.R_3312, undefined, t183356, uint32_t(1)); }), TX(25), ({ const Value t183357[] = {element(q2_77508, 1.0)}; call(G.R_3312, undefined, t183357, uint32_t(1)); })}))); }));
}
} }
return ({ Value t183360 = d_77497; add(t183360, (truthy(shut3_77492) ? TX(2297) : TX(26))); });
}
// rear 111042
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77839 = c[0]; 
(void)({ const Value t185631 = P14_77839; ({ const Value t185632[] = {({ const Value t185633[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box5_3321, undefined, t185633, uint32_t(4)); }), TX(1408)}; invoke(t185631, NM(154), SITE(118609), t185632, uint32_t(2)); }); });
(void)({ const Value t185634 = P14_77839; ({ const Value t185635[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t185634, NM(513), SITE(118610), t185635, uint32_t(3)); }); });
(void)({ const Value t185636 = P14_77839; ({ const Value t185637[] = {({ const Value t185638[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box5_3321, undefined, t185638, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t185636, NM(1710), SITE(118611), t185637, uint32_t(4)); }); });
(void)({ const Value t185639 = P14_77839; ({ const Value t185640[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t185639, NM(709), SITE(118612), t185640, uint32_t(4)); }); });
(void)({ const Value t185641[] = {P14_77839, ({ const Value t185642[] = {G.E59r_3356}; call(G.half2_3316, undefined, t185642, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3323, undefined, t185641, uint32_t(6)); });
(void)({ const Value t185643 = P14_77839; ({ const Value t185644[] = {({ const Value t185645[] = {TX(9675)}; call(G.run4_3319, undefined, t185645, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t185643, NM(1709), SITE(118613), t185644, uint32_t(4)); }); });
(void)({ const Value t185646[] = {P14_77839, ({ const Value t185647[] = {TX(9676)}; call(G.half2_3316, undefined, t185647, uint32_t(1)); }), ({ const Value t185648[] = {TX(9677)}; call(G.half2_3316, undefined, t185648, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3325, undefined, t185646, uint32_t(5)); });
(void)({ const Value t185649 = P14_77839; ({ const Value t185650[] = {({ const Value t185651[] = {TX(9678)}; call(G.shut_3318, undefined, t185651, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185649, NM(169), SITE(118614), t185650, uint32_t(3)); }); });
for (Walk t185652(listed({Value(14.0), Value(28.0), Value(42.0)})); t185652.next();) { Value x_77841 = t185652.now();
(void)({ const Value t185653 = P14_77839; ({ const Value t185654[] = {glue({TX(2295), x_77841, TX(9679), Value((num(x_77841) * 1.22)), TX(9680)}), Value(0.7), TX(1408), Value(0.35)}; invoke(t185653, NM(1709), SITE(118615), t185654, uint32_t(4)); }); });
}
(void)({ const Value t185655 = P14_77839; ({ const Value t185656[] = {({ const Value t185657[] = {TX(9681)}; call(G.half2_3316, undefined, t185657, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t185655, NM(192), SITE(118616), t185656, uint32_t(4)); }); });
(void)({ const Value t185658 = P14_77839; ({ const Value t185659[] = {({ const Value t185660[] = {TX(9682)}; call(G.run4_3319, undefined, t185660, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t185658, NM(1709), SITE(118617), t185659, uint32_t(4)); }); });
(void)({ const Value t185661 = P14_77839; ({ const Value t185662[] = {({ const Value t185663[] = {TX(9683)}; call(G.arch_3317, undefined, t185663, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t185661, NM(156), SITE(118618), t185662, uint32_t(4)); }); });
(void)({ const Value t185664 = P14_77839; ({ const Value t185665[] = {({ const Value t185666[] = {TX(9684)}; call(G.half2_3316, undefined, t185666, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t185664, NM(192), SITE(118619), t185665, uint32_t(4)); }); });
Value w_77840 = ({ const Value t185667[] = {TX(9685)}; call(G.half2_3316, undefined, t185667, uint32_t(1)); });
(void)({ const Value t185668 = P14_77839; ({ const Value t185669[] = {w_77840}; invoke(t185668, NM(154), SITE(118620), t185669, uint32_t(1)); }); });
(void)({ const Value t185670 = P14_77839; ({ const Value t185671[] = {w_77840, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1621), Value(0.15)}), listed({Value(0.72), TX(1339), Value(0.1)}), listed({Value(0.86), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t185670, NM(192), SITE(118621), t185671, uint32_t(4)); }); });
(void)({ const Value t185672 = P14_77839; ({ const Value t185673[] = {w_77840, Value(0.4), TX(2299), Value(0.6)}; invoke(t185672, NM(156), SITE(118622), t185673, uint32_t(4)); }); });
(void)({ const Value t185674 = P14_77839; ({ const Value t185675[] = {({ const Value t185676[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box5_3321, undefined, t185676, uint32_t(5)); }), TX(1408)}; invoke(t185674, NM(154), SITE(118623), t185675, uint32_t(2)); }); });
(void)({ const Value t185677 = P14_77839; ({ const Value t185678[] = {TX(1405), ({ const Value t185679[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box5_3321, undefined, t185679, uint32_t(5)); }), TX(8024)}; invoke(t185677, NM(217), SITE(118624), t185678, uint32_t(3)); }); });
(void)({ const Value t185680 = P14_77839; ({ const Value t185681[] = {({ const Value t185682[] = {TX(9686)}; call(G.half2_3316, undefined, t185682, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t185680, NM(192), SITE(118625), t185681, uint32_t(4)); }); });
(void)({ const Value t185683 = P14_77839; ({ const Value t185684[] = {TX(23), ({ const Value t185685[] = {TX(9687)}; call(G.shut_3318, undefined, t185685, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t185683, NM(217), SITE(118626), t185684, uint32_t(3)); }); });
(void)({ const Value t185686 = P14_77839; ({ const Value t185687[] = {TX(1711), ({ const Value t185688[] = {TX(9688)}; call(G.shut_3318, undefined, t185688, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t185686, NM(217), SITE(118627), t185687, uint32_t(3)); }); });
(void)({ const Value t185689[] = {P14_77839, ({ const Value t185690[] = {TX(9688)}; call(G.shut_3318, undefined, t185690, uint32_t(1)); })}; call(G.redTurn_3339, undefined, t185689, uint32_t(2)); });
(void)({ const Value t185691 = P14_77839; ({ const Value t185692[] = {TX(2329), ({ const Value t185693[] = {TX(9689)}; call(G.shut_3318, undefined, t185693, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t185691, NM(217), SITE(118628), t185692, uint32_t(3)); }); });
for (Walk t185694(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t185694.next();) { Value y_77842 = t185694.now();
{
(void)({ const Value t185695 = P14_77839; ({ const Value t185696[] = {({ const Value t185697[] = {glue({TX(9690), y_77842, TX(9691), add(y_77842, Value(1.4)), TX(8391), Value((81.2 - ((num(y_77842) - 60.0) * 0.09))), TX(25), add(y_77842, Value(1.4)), TX(8391), Value((81.3 - ((num(y_77842) - 60.0) * 0.09))), TX(25), y_77842, TX(1380)})}; call(G.shut_3318, undefined, t185697, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t185695, NM(169), SITE(118629), t185696, uint32_t(2)); }); });
(void)({ const Value t185698 = P14_77839; ({ const Value t185699[] = {({ const Value t185700[] = {glue({TX(9690), y_77842, TX(9691), add(y_77842, Value(1.4)), TX(8391), Value((81.2 - ((num(y_77842) - 60.0) * 0.09))), TX(25), add(y_77842, Value(1.4)), TX(8391), Value((81.3 - ((num(y_77842) - 60.0) * 0.09))), TX(25), y_77842, TX(1380)})}; call(G.shut_3318, undefined, t185700, uint32_t(1)); }), y_77842, add(y_77842, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t185698, NM(1710), SITE(118630), t185699, uint32_t(4)); }); });
}
}
(void)({ const Value t185701 = P14_77839; ({ const Value t185702[] = {({ const Value t185703[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box5_3321, undefined, t185703, uint32_t(4)); }), TX(1408)}; invoke(t185701, NM(169), SITE(118631), t185702, uint32_t(2)); }); });
(void)({ const Value t185704 = P14_77839; ({ const Value t185705[] = {({ const Value t185706[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box5_3321, undefined, t185706, uint32_t(4)); }), TX(1408)}; invoke(t185704, NM(169), SITE(118632), t185705, uint32_t(2)); }); });
(void)({ const Value t185707 = P14_77839; ({ const Value t185708[] = {({ const Value t185709[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box5_3321, undefined, t185709, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1621)})})}; invoke(t185707, NM(192), SITE(118633), t185708, uint32_t(4)); }); });
(void)({ const Value t185710 = P14_77839; ({ const Value t185711[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t185710, NM(542), SITE(118634), t185711, uint32_t(4)); }); });
(void)({ const Value t185712 = P14_77839; ({ const Value t185713[] = {({ const Value t185714[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3320, undefined, t185714, uint32_t(3)); }), TX(1408), Value(0.85)}; invoke(t185712, NM(154), SITE(118635), t185713, uint32_t(3)); }); });
(void)({ const Value t185715 = P14_77839; ({ const Value t185716[] = {({ const Value t185717[] = {TX(9692)}; call(G.half2_3316, undefined, t185717, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.02)}), listed({Value(0.85), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185715, NM(192), SITE(118636), t185716, uint32_t(4)); }); });
(void)({ const Value t185718 = P14_77839; ({ const Value t185719[] = {({ const Value t185720[] = {TX(9693)}; call(G.arch_3317, undefined, t185720, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t185718, NM(156), SITE(118637), t185719, uint32_t(4)); }); });
for (Walk t185721(listed({Value(55.4), Value(52.0), Value(48.6)})); t185721.next();) { Value y_77843 = t185721.now();
(void)({ const Value t185722 = P14_77839; ({ const Value t185723[] = {({ const Value t185724[] = {glue({TX(8615), y_77843, TX(9694), y_77843, TX(9695), Value((num(y_77843) - 1.0))})}; call(G.arch_3317, undefined, t185724, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185722, NM(156), SITE(118638), t185723, uint32_t(4)); }); });
}
(void)({ const Value t185725 = P14_77839; ({ const Value t185726[] = {({ const Value t185727[] = {TX(9696)}; call(G.arch_3317, undefined, t185727, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.25)}; invoke(t185725, NM(156), SITE(118639), t185726, uint32_t(4)); }); });
(void)({ const Value t185728 = P14_77839; ({ const Value t185729[] = {({ const Value t185730[] = {TX(9697)}; call(G.arch_3317, undefined, t185730, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185728, NM(156), SITE(118640), t185729, uint32_t(4)); }); });
(void)({ const Value t185731 = P14_77839; ({ const Value t185732[] = {({ const Value t185733[] = {TX(9698)}; call(G.half2_3316, undefined, t185733, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.18)})})}; invoke(t185731, NM(192), SITE(118641), t185732, uint32_t(4)); }); });
(void)({ const Value t185734 = P14_77839; ({ const Value t185735[] = {({ const Value t185736[] = {TX(9699)}; call(G.run4_3319, undefined, t185736, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185734, NM(1709), SITE(118642), t185735, uint32_t(4)); }); });
return undefined;
}
// rear 112036
Value w13224(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78002 = c[0]; 
(void)({ const Value t187661[] = {P14_78002, ({ const Value t187662[] = {TX(10049)}; call(G.run4_3319, undefined, t187662, uint32_t(1)); }), Value(2.1), TX(2317)}; call(G.tube6_3343, undefined, t187661, uint32_t(4)); });
(void)({ const Value t187663[] = {P14_78002, TX(10050), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187663, uint32_t(5)); });
(void)({ const Value t187664 = P14_78002; ({ const Value t187665[] = {({ const Value t187666[] = {TX(10051)}; call(G.run4_3319, undefined, t187666, uint32_t(1)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t187664, NM(1709), SITE(119279), t187665, uint32_t(4)); }); });
(void)({ const Value t187667 = P14_78002; ({ const Value t187668[] = {({ const Value t187669[] = {TX(10052)}; call(G.half2_3316, undefined, t187669, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187667, NM(154), SITE(119280), t187668, uint32_t(2)); }); });
Value t_78003 = ({ const Value t187670[] = {TX(10053)}; call(G.half2_3316, undefined, t187670, uint32_t(1)); });
(void)({ const Value t187671 = P14_78002; ({ const Value t187672[] = {t_78003}; invoke(t187671, NM(154), SITE(119281), t187672, uint32_t(1)); }); });
(void)({ const Value t187673 = P14_78002; ({ const Value t187674[] = {t_78003, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t187673, NM(192), SITE(119282), t187674, uint32_t(4)); }); });
(void)({ const Value t187675 = P14_78002; ({ const Value t187676[] = {TX(10054), Value(2.0), TX(2317), Value(1.0)}; invoke(t187675, NM(1709), SITE(119283), t187676, uint32_t(4)); }); });
(void)({ const Value t187677[] = {P14_78002, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187677, uint32_t(3)); });
(void)({ const Value t187678[] = {P14_78002, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187678, uint32_t(2)); });
(void)({ const Value t187679[] = {P14_78002, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3335, undefined, t187679, uint32_t(2)); });
(void)({ const Value t187680[] = {P14_78002, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187680, uint32_t(3)); });
(void)({ const Value t187681[] = {P14_78002, Value(154.0)}; call(G.hat2_3338, undefined, t187681, uint32_t(2)); });
(void)({ const Value t187682[] = {P14_78002, ({ const Value t187683[] = {TX(10055)}; call(G.half2_3316, undefined, t187683, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3336, undefined, t187682, uint32_t(4)); });
(void)({ const Value t187684 = P14_78002; ({ const Value t187685[] = {({ const Value t187686[] = {TX(10056)}; call(G.shut_3318, undefined, t187686, uint32_t(1)); }), TX(1551)}; invoke(t187684, NM(169), SITE(119284), t187685, uint32_t(2)); }); });
(void)({ const Value t187687 = P14_78002; ({ const Value t187688[] = {({ const Value t187689[] = {TX(10056)}; call(G.shut_3318, undefined, t187689, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t187687, NM(1710), SITE(119285), t187688, uint32_t(4)); }); });
(void)({ const Value t187690 = P14_78002; ({ const Value t187691[] = {({ const Value t187692[] = {TX(10056)}; call(G.shut_3318, undefined, t187692, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187690, NM(1709), SITE(119286), t187691, uint32_t(4)); }); });
(void)({ const Value t187693 = P14_78002; ({ const Value t187694[] = {({ const Value t187695[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187695, uint32_t(3)); }), TX(2317)}; invoke(t187693, NM(154), SITE(119287), t187694, uint32_t(2)); }); });
(void)({ const Value t187696 = P14_78002; ({ const Value t187697[] = {({ const Value t187698[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187698, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t187696, NM(192), SITE(119288), t187697, uint32_t(4)); }); });
(void)({ const Value t187699 = P14_78002; ({ const Value t187700[] = {({ const Value t187701[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187701, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t187699, NM(156), SITE(119289), t187700, uint32_t(4)); }); });
(void)({ const Value t187702 = P14_78002; ({ const Value t187703[] = {({ const Value t187704[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3320, undefined, t187704, uint32_t(3)); }), TX(1408)}; invoke(t187702, NM(154), SITE(119290), t187703, uint32_t(2)); }); });
(void)({ const Value t187705 = P14_78002; ({ const Value t187706[] = {({ const Value t187707[] = {TX(10057)}; call(G.shut_3318, undefined, t187707, uint32_t(1)); }), TX(2336)}; invoke(t187705, NM(169), SITE(119291), t187706, uint32_t(2)); }); });
(void)({ const Value t187708 = P14_78002; ({ const Value t187709[] = {({ const Value t187710[] = {TX(10057)}; call(G.shut_3318, undefined, t187710, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t187708, NM(1710), SITE(119292), t187709, uint32_t(4)); }); });
(void)({ const Value t187711 = P14_78002; ({ const Value t187712[] = {({ const Value t187713[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3320, undefined, t187713, uint32_t(3)); }), TX(2317)}; invoke(t187711, NM(169), SITE(119293), t187712, uint32_t(2)); }); });
(void)({ const Value t187714 = P14_78002; ({ const Value t187715[] = {({ const Value t187716[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box5_3321, undefined, t187716, uint32_t(5)); }), TX(2317)}; invoke(t187714, NM(154), SITE(119294), t187715, uint32_t(2)); }); });
(void)({ const Value t187717[] = {P14_78002, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3342, undefined, t187717, uint32_t(4)); });
(void)({ const Value t187718 = P14_78002; ({ const Value t187719[] = {({ const Value t187720[] = {TX(10058)}; call(G.half2_3316, undefined, t187720, uint32_t(1)); }), ({ const Value t187721[] = {P14_78002}; call(G.second_3344, undefined, t187721, uint32_t(1)); })}; invoke(t187718, NM(154), SITE(119295), t187719, uint32_t(2)); }); });
Value b_78004 = ({ const Value t187722[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box5_3321, undefined, t187722, uint32_t(5)); });
(void)({ const Value t187723 = P14_78002; ({ const Value t187724[] = {b_78004, ({ const Value t187725[] = {P14_78002}; call(G.second_3344, undefined, t187725, uint32_t(1)); })}; invoke(t187723, NM(154), SITE(119296), t187724, uint32_t(2)); }); });
(void)({ const Value t187726 = P14_78002; ({ const Value t187727[] = {b_78004, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187726, NM(192), SITE(119297), t187727, uint32_t(4)); }); });
(void)({ const Value t187728 = P14_78002; ({ const Value t187729[] = {b_78004, Value(0.4), TX(1408), Value(0.6)}; invoke(t187728, NM(156), SITE(119298), t187729, uint32_t(4)); }); });
(void)({ const Value t187730 = P14_78002; ({ const Value t187731[] = {TX(10059), Value(0.35), TX(1408), Value(0.5)}; invoke(t187730, NM(156), SITE(119299), t187731, uint32_t(4)); }); });
Value g_78005 = ({ const Value t187732[] = {TX(10060)}; call(G.half2_3316, undefined, t187732, uint32_t(1)); });
(void)({ const Value t187733 = P14_78002; ({ const Value t187734[] = {g_78005}; invoke(t187733, NM(154), SITE(119300), t187734, uint32_t(1)); }); });
(void)({ const Value t187735 = P14_78002; ({ const Value t187736[] = {g_78005, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1621), Value(0.9)}), listed({Value(0.24), TX(1621), Value(0.5)}), listed({Value(0.3), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t187735, NM(192), SITE(119301), t187736, uint32_t(4)); }); });
(void)({ const Value t187737 = P14_78002; ({ const Value t187738[] = {g_78005, Value(0.4), TX(2299), Value(0.7)}; invoke(t187737, NM(156), SITE(119302), t187738, uint32_t(4)); }); });
(void)({ const Value t187739 = P14_78002; ({ const Value t187740[] = {TX(23), ({ const Value t187741[] = {TX(10061)}; call(G.shut_3318, undefined, t187741, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t187739, NM(217), SITE(119303), t187740, uint32_t(3)); }); });
return undefined;
}
// rear 113709
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78384 = c[0]; 
Value D9_78385 = ({ const Value t190471[] = {G.B23_3394}; call(G.sym_3368, undefined, t190471, uint32_t(1)); }); Value T4_78386 = (truthy(get(get(P14_78384, NM(80), SITE(120370)), NM(1025), SITE(120371))) ? TX(2349) : TX(1430));
(void)({ const Value t190472 = P14_78384; ({ const Value t190473[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t190472, NM(513), SITE(120372), t190473, uint32_t(3)); }); });
(void)({ const Value t190474 = P14_78384; ({ const Value t190475[] = {TX(10647), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t190474, NM(154), SITE(120373), t190475, uint32_t(2)); }); });
(void)({ const Value t190476 = P14_78384; ({ const Value t190477[] = {TX(10648), Value(0.5), TX(2318), Value(0.7)}; invoke(t190476, NM(156), SITE(120374), t190477, uint32_t(4)); }); });
(void)({ const Value t190478 = P14_78384; ({ const Value t190479[] = {D9_78385, T4_78386}; invoke(t190478, NM(154), SITE(120375), t190479, uint32_t(2)); }); });
(void)f13295(D9_78385, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_78384);
(void)({ const Value t190480 = P14_78384; ({ const Value t190481[] = {TX(10649), TX(1408), Value(0.6)}; invoke(t190480, NM(154), SITE(120376), t190481, uint32_t(3)); }); });
(void)({ const Value t190482 = P14_78384; ({ const Value t190483[] = {TX(10650), TX(1430)}; invoke(t190482, NM(169), SITE(120377), t190483, uint32_t(2)); }); });
(void)({ const Value t190484 = P14_78384; ({ const Value t190485[] = {TX(10650), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190484, NM(1710), SITE(120378), t190485, uint32_t(4)); }); });
(void)({ const Value t190486 = P14_78384; ({ const Value t190487[] = {TX(10651), Value(0.4), TX(1408), Value(0.4)}; invoke(t190486, NM(1709), SITE(120379), t190487, uint32_t(4)); }); });
Value C3_78388 = TX(10652);
(void)({ const Value t190488 = P14_78384; ({ const Value t190489[] = {C3_78388, TX(1430)}; invoke(t190488, NM(169), SITE(120380), t190489, uint32_t(2)); }); });
(void)({ const Value t190490 = P14_78384; ({ const Value t190491[] = {TX(10653), T4_78386}; invoke(t190490, NM(169), SITE(120381), t190491, uint32_t(2)); }); });
(void)({ const Value t190492 = P14_78384; ({ const Value t190493[] = {C3_78388, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t190492, NM(1710), SITE(120382), t190493, uint32_t(4)); }); });
(void)({ const Value t190494 = P14_78384; ({ const Value t190495[] = {TX(10654), TX(1408)}; invoke(t190494, NM(169), SITE(120383), t190495, uint32_t(2)); }); });
{ double i_78396 = 0.0;
for (; (i_78396 < 4.0); (i_78396 = (i_78396 + 1.0))) {
(void)({ const Value t190497 = P14_78384; ({ const Value t190498[] = {glue({TX(2295), Value((62.6 - i_78396)), TX(25), Value((55.6 - (i_78396 * 7.0))), TX(10655)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t190497, NM(1709), SITE(120384), t190498, uint32_t(4)); }); });
} }
(void)({ const Value t190499 = P14_78384; ({ const Value t190500[] = {C3_78388, Value(0.4), TX(2299), Value(0.7)}; invoke(t190499, NM(1709), SITE(120385), t190500, uint32_t(4)); }); });
Value O2_78389 = TX(10656);
(void)({ const Value t190501 = P14_78384; ({ const Value t190502[] = {O2_78389, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t190501, NM(154), SITE(120386), t190502, uint32_t(2)); }); });
(void)({ const Value t190503 = P14_78384; ({ const Value t190504[] = {O2_78389, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2318), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t190503, NM(192), SITE(120387), t190504, uint32_t(4)); }); });
(void)({ const Value t190505 = P14_78384; ({ const Value t190506[] = {TX(10657), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t190505, NM(154), SITE(120388), t190506, uint32_t(2)); }); });
(void)({ const Value t190507 = P14_78384; ({ const Value t190508[] = {({ const Value t190509[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3370, undefined, t190509, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t190507, NM(154), SITE(120389), t190508, uint32_t(2)); }); });
(void)({ const Value t190510 = P14_78384; ({ const Value t190511[] = {({ const Value t190512[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3370, undefined, t190512, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t190510, NM(156), SITE(120390), t190511, uint32_t(4)); }); });
(void)({ const Value t190513 = P14_78384; ({ const Value t190514[] = {({ const Value t190515[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3370, undefined, t190515, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t190513, NM(154), SITE(120391), t190514, uint32_t(2)); }); });
(void)({ const Value t190516 = P14_78384; ({ const Value t190517[] = {TX(10658), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t190516, NM(1709), SITE(120392), t190517, uint32_t(4)); }); });
(void)({ const Value t190518 = P14_78384; ({ const Value t190519[] = {TX(10659), Value(0.4), TX(2336), Value(0.6)}; invoke(t190518, NM(1709), SITE(120393), t190519, uint32_t(4)); }); });
(void)({ const Value t190520 = P14_78384; ({ const Value t190521[] = {TX(10660), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t190520, NM(1709), SITE(120394), t190521, uint32_t(4)); }); });
(void)({ const Value t190522 = P14_78384; ({ const Value t190523[] = {TX(10661), TX(2336)}; invoke(t190522, NM(154), SITE(120395), t190523, uint32_t(2)); }); });
(void)({ const Value t190524 = P14_78384; ({ const Value t190525[] = {TX(10662), Value(0.4), TX(2299), Value(0.7)}; invoke(t190524, NM(156), SITE(120396), t190525, uint32_t(4)); }); });
(void)({ const Value t190526 = P14_78384; ({ const Value t190527[] = {({ const Value t190528[] = {Value(41.0), Value(52.8), Value(7.4), Value(4.8), Value(0.6)}; call(G.box6_3371, undefined, t190528, uint32_t(5)); }), TX(2336)}; invoke(t190526, NM(169), SITE(120397), t190527, uint32_t(2)); }); });
(void)({ const Value t190529 = P14_78384; ({ const Value t190530[] = {TX(1711), ({ const Value t190531[] = {Value(41.0), Value(52.8), Value(6.0), Value(3.6), Value(0.5)}; call(G.box6_3371, undefined, t190531, uint32_t(5)); })}; invoke(t190529, NM(217), SITE(120398), t190530, uint32_t(2)); }); });
(void)({ const Value t190532 = P14_78384; ({ const Value t190533[] = {({ const Value t190534[] = {Value(40.0), Value(47.0), Value(15.6), Value(6.4), Value(0.8)}; call(G.box6_3371, undefined, t190534, uint32_t(5)); }), TX(2336)}; invoke(t190532, NM(169), SITE(120399), t190533, uint32_t(2)); }); });
(void)({ const Value t190535 = P14_78384; ({ const Value t190536[] = {TX(23), ({ const Value t190537[] = {Value(40.0), Value(47.0), Value(14.0), Value(5.0), Value(0.5)}; call(G.box6_3371, undefined, t190537, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t190535, NM(217), SITE(120400), t190536, uint32_t(3)); }); });
(void)({ const Value t190538 = P14_78384; ({ const Value t190539[] = {TX(10663), Value(0.4), TX(8024), Value(0.8)}; invoke(t190538, NM(1709), SITE(120401), t190539, uint32_t(4)); }); });
if (!truthy(get(get(P14_78384, NM(80), SITE(120402)), NM(946), SITE(120403)))) {
{
(void)({ const Value t190540 = P14_78384; ({ const Value t190541[] = {TX(10664), Value(1.6), TX(1408), Value(1.0)}; invoke(t190540, NM(1709), SITE(120404), t190541, uint32_t(4)); }); });
(void)({ const Value t190542 = P14_78384; ({ const Value t190543[] = {TX(10665), Value(0.35), TX(2318), Value(0.8)}; invoke(t190542, NM(1709), SITE(120405), t190543, uint32_t(4)); }); });
Value W6_78397 = TX(10666);
(void)({ const Value t190544 = P14_78384; ({ const Value t190545[] = {W6_78397, TX(1430)}; invoke(t190544, NM(154), SITE(120406), t190545, uint32_t(2)); }); });
(void)({ const Value t190546 = P14_78384; ({ const Value t190547[] = {W6_78397, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1400), Value(0.85)}), listed({Value(0.45), TX(1400), Value(0.3)}), listed({Value(0.8), TX(1430), Value(0.0)}), listed({Value(0.9), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t190546, NM(192), SITE(120407), t190547, uint32_t(4)); }); });
(void)({ const Value t190548 = P14_78384; ({ const Value t190549[] = {W6_78397, Value(0.4), TX(2299), Value(0.7)}; invoke(t190548, NM(156), SITE(120408), t190549, uint32_t(4)); }); });
(void)({ const Value t190550 = P14_78384; ({ const Value t190551[] = {TX(10667), Value(0.4), TX(2299), Value(0.4)}; invoke(t190550, NM(156), SITE(120409), t190551, uint32_t(4)); }); });
for (Walk t190552(listed({Value(1.0), Value((-1.0))})); t190552.next();) { Value s2_78398 = t190552.now();
{
(void)({ const Value t190553 = P14_78384; ({ const Value t190554[] = {glue({TX(2295), Value((num(s2_78398) * 90.6)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10669), Value((num(s2_78398) * 90.6)), TX(10670)}), TX(1430)}; invoke(t190553, NM(154), SITE(120410), t190554, uint32_t(2)); }); });
(void)({ const Value t190555 = P14_78384; ({ const Value t190556[] = {glue({TX(2295), Value((num(s2_78398) * 90.6)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10669), Value((num(s2_78398) * 90.6)), TX(10670)}), TX(1400), Value(0.3)}; invoke(t190555, NM(154), SITE(120411), t190556, uint32_t(3)); }); });
(void)({ const Value t190557 = P14_78384; ({ const Value t190558[] = {glue({TX(2295), Value((num(s2_78398) * 90.6)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10669), Value((num(s2_78398) * 90.6)), TX(10670)}), Value(0.35), TX(2299), Value(0.7)}; invoke(t190557, NM(156), SITE(120412), t190558, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t190559 = P14_78384; ({ const Value t190560[] = {TX(10671), TX(1430)}; invoke(t190559, NM(169), SITE(120413), t190560, uint32_t(2)); }); });
(void)({ const Value t190561 = P14_78384; ({ const Value t190562[] = {TX(10672), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t190561, NM(169), SITE(120414), t190562, uint32_t(2)); }); });
return undefined;
}
// dash 114589
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78664 = c[0]; 
(void)({ const Value t192048[] = {P14_78664, TX(10943), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3414, undefined, t192048, uint32_t(6)); });
(void)({ const Value t192049 = P14_78664; ({ const Value t192050[] = {TX(10944), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t192049, NM(192), SITE(120980), t192050, uint32_t(4)); }); });
(void)({ const Value t192051 = P14_78664; ({ const Value t192052[] = {({ const Value t192053[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3402, undefined, t192053, uint32_t(5)); }), TX(1408)}; invoke(t192051, NM(154), SITE(120981), t192052, uint32_t(2)); }); });
{ double i_78666 = 0.0;
for (; (i_78666 < 11.0); (i_78666 = (i_78666 + 1.0))) {
for (Walk t192055(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t192055.next();) { Value y_78667 = t192055.now();
(void)({ const Value t192056 = P14_78664; ({ const Value t192057[] = {({ const Value t192058[] = {Value((39.8 + (i_78666 * 1.36))), y_78667, Value(0.34)}; call(G.el_3403, undefined, t192058, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t192056, NM(154), SITE(120982), t192057, uint32_t(2)); }); });
}
} }
Value b_78665 = TX(10945);
(void)({ const Value t192059 = P14_78664; ({ const Value t192060[] = {b_78665, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192059, NM(154), SITE(120983), t192060, uint32_t(2)); }); });
(void)({ const Value t192061 = P14_78664; ({ const Value t192062[] = {b_78665, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t192061, NM(192), SITE(120984), t192062, uint32_t(4)); }); });
(void)({ const Value t192063 = P14_78664; ({ const Value t192064[] = {b_78665, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t192063, NM(156), SITE(120985), t192064, uint32_t(4)); }); });
for (Walk t192065(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t192065.next();) { Value x_78668 = t192065.now();
{
(void)({ const Value t192066 = P14_78664; ({ const Value t192067[] = {({ const Value t192068[] = {x_78668, Value((-40.6)), Value(1.5)}; call(G.el_3403, undefined, t192068, uint32_t(3)); }), TX(1408)}; invoke(t192066, NM(154), SITE(120986), t192067, uint32_t(2)); }); });
(void)({ const Value t192069 = P14_78664; ({ const Value t192070[] = {({ const Value t192071[] = {x_78668, Value((-40.4)), Value(0.9)}; call(G.el_3403, undefined, t192071, uint32_t(3)); }), TX(1407)}; invoke(t192069, NM(154), SITE(120987), t192070, uint32_t(2)); }); });
}
}
(void)({ const Value t192072 = P14_78664; ({ const Value t192073[] = {({ const Value t192074[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3403, undefined, t192074, uint32_t(3)); }), TX(2317)}; invoke(t192072, NM(154), SITE(120988), t192073, uint32_t(2)); }); });
(void)({ const Value t192075 = P14_78664; ({ const Value t192076[] = {({ const Value t192077[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3403, undefined, t192077, uint32_t(3)); }), TX(1408)}; invoke(t192075, NM(154), SITE(120989), t192076, uint32_t(2)); }); });
(void)({ const Value t192078 = P14_78664; ({ const Value t192079[] = {TX(10946), Value(0.5), TX(1408), Value(0.8)}; invoke(t192078, NM(156), SITE(120990), t192079, uint32_t(4)); }); });
(void)({ const Value t192080[] = {P14_78664, Value((-48.0)), Value((-23.0)), Value((-68.0)), Value(60.0), Value(5.0), Value(6.0), listed({Value(150.0), Value(156.0), Value(160.0)})}; call(G.pillar_3416, undefined, t192080, uint32_t(8)); });
(void)({ const Value t192081[] = {P14_78664, Value(104.0), Value((-23.0)), Value(126.0), Value(60.0), Value(6.0), Value(8.0), listed({Value(150.0), Value(156.0), Value(160.0)})}; call(G.pillar_3416, undefined, t192081, uint32_t(8)); });
(void)({ const Value t192082[] = {P14_78664, Value((-50.4)), Value((-23.0)), Value((-71.0)), Value(60.0), Value(4.0), Value(6.0)}; call(G.pillar_3416, undefined, t192082, uint32_t(7)); });
(void)({ const Value t192083[] = {P14_78664, Value(107.0), Value((-23.0)), Value(130.0), Value(60.0), Value(5.0), Value(8.0)}; call(G.pillar_3416, undefined, t192083, uint32_t(7)); });
(void)({ const Value t192084[] = {P14_78664, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3415, undefined, t192084, uint32_t(5)); });
return undefined;
}
// front 117592
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79458 = c[0]; 
(void)({ const Value t197265 = P14_79458; ({ const Value t197266[] = {({ const Value t197267[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box5_3321, undefined, t197267, uint32_t(4)); }), TX(1408)}; invoke(t197265, NM(154), SITE(122990), t197266, uint32_t(2)); }); });
(void)({ const Value t197268 = P14_79458; ({ const Value t197269[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t197268, NM(513), SITE(122991), t197269, uint32_t(3)); }); });
(void)({ const Value t197270[] = {P14_79458, ({ const Value t197271[] = {G.E47f_3453}; call(G.half2_3316, undefined, t197271, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3323, undefined, t197270, uint32_t(6)); });
(void)({ const Value t197272 = P14_79458; ({ const Value t197273[] = {({ const Value t197274[] = {TX(11980)}; call(G.half2_3316, undefined, t197274, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t197272, NM(192), SITE(122992), t197273, uint32_t(4)); }); });
(void)({ const Value t197275[] = {P14_79458, ({ const Value t197276[] = {TX(11981)}; call(G.half2_3316, undefined, t197276, uint32_t(1)); }), ({ const Value t197277[] = {TX(11982)}; call(G.half2_3316, undefined, t197277, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3325, undefined, t197275, uint32_t(5)); });
(void)({ const Value t197278 = P14_79458; ({ const Value t197279[] = {({ const Value t197280[] = {TX(11983)}; call(G.run4_3319, undefined, t197280, uint32_t(1)); }), Value(0.8), TX(1407), Value(0.85)}; invoke(t197278, NM(1709), SITE(122993), t197279, uint32_t(4)); }); });
(void)({ const Value t197281 = P14_79458; ({ const Value t197282[] = {({ const Value t197283[] = {TX(11984)}; call(G.shut_3318, undefined, t197283, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t197281, NM(169), SITE(122994), t197282, uint32_t(3)); }); });
(void)({ const Value t197284 = P14_79458; ({ const Value t197285[] = {({ const Value t197286[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box5_3321, undefined, t197286, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t197284, NM(154), SITE(122995), t197285, uint32_t(3)); }); });
(void)({ const Value t197287 = P14_79458; ({ const Value t197288[] = {({ const Value t197289[] = {TX(11985)}; call(G.run4_3319, undefined, t197289, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197287, NM(156), SITE(122996), t197288, uint32_t(4)); }); });
(void)({ const Value t197290 = P14_79458; ({ const Value t197291[] = {({ const Value t197292[] = {TX(11986)}; call(G.run4_3319, undefined, t197292, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197290, NM(156), SITE(122997), t197291, uint32_t(4)); }); });
(void)({ const Value t197293 = P14_79458; ({ const Value t197294[] = {({ const Value t197295[] = {TX(11987)}; call(G.half2_3316, undefined, t197295, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.42)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.08)})})}; invoke(t197293, NM(192), SITE(122998), t197294, uint32_t(4)); }); });
(void)({ const Value t197296 = P14_79458; ({ const Value t197297[] = {({ const Value t197298[] = {TX(11988)}; call(G.run4_3319, undefined, t197298, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t197296, NM(1709), SITE(122999), t197297, uint32_t(4)); }); });
(void)({ const Value t197299 = P14_79458; ({ const Value t197300[] = {({ const Value t197301[] = {TX(11989)}; call(G.shut_3318, undefined, t197301, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t197299, NM(1710), SITE(123000), t197300, uint32_t(4)); }); });
if (truthy(({ const Value t197302[] = {P14_79458}; call(G.LIT4_3331, undefined, t197302, uint32_t(1)); }))) {
{
(void)({ const Value t197303 = P14_79458; ({ const Value t197304[] = {({ const Value t197305[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box5_3321, undefined, t197305, uint32_t(5)); }), TX(1408)}; invoke(t197303, NM(169), SITE(123001), t197304, uint32_t(2)); }); });
(void)({ const Value t197306 = P14_79458; ({ const Value t197307[] = {({ const Value t197308[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box5_3321, undefined, t197308, uint32_t(5)); }), TX(1430)}; invoke(t197306, NM(169), SITE(123002), t197307, uint32_t(2)); }); });
(void)({ const Value t197309 = P14_79458; ({ const Value t197310[] = {TX(166), ({ const Value t197311[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3320, undefined, t197311, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t197309, NM(217), SITE(123003), t197310, uint32_t(3)); }); });
(void)({ const Value t197312 = P14_79458; ({ const Value t197313[] = {({ const Value t197314[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3320, undefined, t197314, uint32_t(3)); }), Value(0.9), TX(1407), Value(0.9)}; invoke(t197312, NM(1709), SITE(123004), t197313, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t197315 = P14_79458; ({ const Value t197316[] = {({ const Value t197317[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box5_3321, undefined, t197317, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t197315, NM(1710), SITE(123005), t197316, uint32_t(4)); }); });
(void)({ const Value t197318 = P14_79458; ({ const Value t197319[] = {({ const Value t197320[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box5_3321, undefined, t197320, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197318, NM(1709), SITE(123006), t197319, uint32_t(4)); }); });
}
}
(void)({ const Value t197321 = P14_79458; ({ const Value t197322[] = {({ const Value t197323[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3320, undefined, t197323, uint32_t(4)); }), TX(1408), Value(0.9)}; invoke(t197321, NM(169), SITE(123007), t197322, uint32_t(3)); }); });
(void)({ const Value t197324 = P14_79458; ({ const Value t197325[] = {TX(1711), TX(11990), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t197324, NM(217), SITE(123008), t197325, uint32_t(3)); }); });
(void)({ const Value t197326 = P14_79458; ({ const Value t197327[] = {TX(8000), TX(11991), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t197326, NM(217), SITE(123009), t197327, uint32_t(3)); }); });
(void)({ const Value t197328 = P14_79458; ({ const Value t197329[] = {TX(11992), Value(0.4), TX(1551), Value(0.25)}; invoke(t197328, NM(1709), SITE(123010), t197329, uint32_t(4)); }); });
(void)({ const Value t197330 = P14_79458; ({ const Value t197331[] = {({ const Value t197332[] = {TX(11993)}; call(G.half2_3316, undefined, t197332, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1407)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t197330, NM(192), SITE(123011), t197331, uint32_t(4)); }); });
(void)({ const Value t197333 = P14_79458; ({ const Value t197334[] = {({ const Value t197335[] = {TX(11994)}; call(G.half2_3316, undefined, t197335, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t197333, NM(192), SITE(123012), t197334, uint32_t(4)); }); });
(void)({ const Value t197336 = P14_79458; ({ const Value t197337[] = {({ const Value t197338[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box5_3321, undefined, t197338, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t197336, NM(169), SITE(123013), t197337, uint32_t(2)); }); });
for (Walk t197339(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t197339.next();) { Value y_79459 = t197339.now();
(void)({ const Value t197340 = P14_79458; ({ const Value t197341[] = {glue({TX(11995), y_79459, TX(9437)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t197340, NM(1709), SITE(123014), t197341, uint32_t(4)); }); });
}
(void)({ const Value t197342 = P14_79458; ({ const Value t197343[] = {({ const Value t197344[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3320, undefined, t197344, uint32_t(3)); }), TX(1408)}; invoke(t197342, NM(169), SITE(123015), t197343, uint32_t(2)); }); });
(void)({ const Value t197345 = P14_79458; ({ const Value t197346[] = {({ const Value t197347[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197347, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t197345, NM(169), SITE(123016), t197346, uint32_t(2)); }); });
(void)({ const Value t197348 = P14_79458; ({ const Value t197349[] = {({ const Value t197350[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197350, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t197348, NM(1710), SITE(123017), t197349, uint32_t(4)); }); });
(void)({ const Value t197351 = P14_79458; ({ const Value t197352[] = {({ const Value t197353[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197353, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.8)}; invoke(t197351, NM(1709), SITE(123018), t197352, uint32_t(4)); }); });
(void)({ const Value t197354 = P14_79458; ({ const Value t197355[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t197354, NM(542), SITE(123019), t197355, uint32_t(4)); }); });
(void)({ const Value t197356 = P14_79458; ({ const Value t197357[] = {({ const Value t197358[] = {TX(11996)}; call(G.half2_3316, undefined, t197358, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t197356, NM(192), SITE(123020), t197357, uint32_t(4)); }); });
(void)({ const Value t197359 = P14_79458; ({ const Value t197360[] = {({ const Value t197361[] = {TX(11997)}; call(G.arch_3317, undefined, t197361, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.7)}; invoke(t197359, NM(156), SITE(123021), t197360, uint32_t(4)); }); });
(void)({ const Value t197362 = P14_79458; ({ const Value t197363[] = {({ const Value t197364[] = {TX(11998)}; call(G.run4_3319, undefined, t197364, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197362, NM(1709), SITE(123022), t197363, uint32_t(4)); }); });
return undefined;
}
// front 118911
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79744 = c[0]; 
(void)({ const Value t199876 = P14_79744; ({ const Value t199877[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t199876, NM(513), SITE(123887), t199877, uint32_t(3)); }); });
if (!truthy(get(get(P14_79744, NM(80), SITE(123888)), NM(946), SITE(123889)))) {
{
Value W6_79753 = TX(12472);
(void)({ const Value t199878 = P14_79744; ({ const Value t199879[] = {W6_79753, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199878, NM(154), SITE(123890), t199879, uint32_t(2)); }); });
(void)({ const Value t199880 = P14_79744; ({ const Value t199881[] = {W6_79753, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199880, NM(192), SITE(123891), t199881, uint32_t(4)); }); });
(void)({ const Value t199882 = P14_79744; ({ const Value t199883[] = {TX(12471), TX(1430)}; invoke(t199882, NM(169), SITE(123892), t199883, uint32_t(2)); }); });
}
}
Value H5_79745 = ({ const Value t199884[] = {TX(12473)}; call(G.half2_3316, undefined, t199884, uint32_t(1)); });
(void)({ const Value t199885 = P14_79744; ({ const Value t199886[] = {H5_79745, TX(1430)}; invoke(t199885, NM(154), SITE(123893), t199886, uint32_t(2)); }); });
(void)({ const Value t199887 = P14_79744; ({ const Value t199888[] = {H5_79745, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.6), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199887, NM(192), SITE(123894), t199888, uint32_t(4)); }); });
Value B8_79746 = ({ const Value t199889[] = {TX(12474)}; call(G.half2_3316, undefined, t199889, uint32_t(1)); });
(void)({ const Value t199890 = P14_79744; ({ const Value t199891[] = {B8_79746, TX(1430)}; invoke(t199890, NM(154), SITE(123895), t199891, uint32_t(2)); }); });
(void)({ const Value t199892 = P14_79744; ({ const Value t199893[] = {B8_79746, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.14), TX(1408), Value(0.08)}), listed({Value(0.3), TX(1551), Value(0.1)}), listed({Value(0.46), TX(1551), Value(0.02)}), listed({Value(0.6), TX(1551), Value(0.2)}), listed({Value(0.64), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.36)})})}; invoke(t199892, NM(192), SITE(123896), t199893, uint32_t(4)); }); });
(void)({ const Value t199894 = P14_79744; ({ const Value t199895[] = {B8_79746, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.06), TX(1408), Value(0.06)}), listed({Value(0.16), TX(1551), Value(0.16)}), listed({Value(0.27), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.06)}), listed({Value(0.73), TX(1408), Value(0.1)}), listed({Value(0.84), TX(1551), Value(0.16)}), listed({Value(0.94), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.32)})})}; invoke(t199894, NM(1708), SITE(123897), t199895, uint32_t(4)); }); });
for (Walk t199896(listed({Value(1.0), Value((-1.0))})); t199896.next();) { Value s2_79754 = t199896.now();
(void)({ const Value t199897 = P14_79744; ({ const Value t199898[] = {({ const Value t199899[] = {glue({Value((num(s2_79754) * 58.0)), TX(12475), Value((num(s2_79754) * 64.0)), TX(12476), Value((num(s2_79754) * 58.0)), TX(12477), Value((num(s2_79754) * 50.0)), TX(12478), Value((num(s2_79754) * 43.0)), TX(12478), Value((num(s2_79754) * 48.0)), TX(12406)})}; call(G.shut_3318, undefined, t199899, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.6), TX(1408), Value(0.13)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t199897, NM(192), SITE(123898), t199898, uint32_t(4)); }); });
}
(void)({ const Value t199900 = P14_79744; ({ const Value t199901[] = {({ const Value t199902[] = {TX(12479)}; call(G.run4_3319, undefined, t199902, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.45)}; invoke(t199900, NM(156), SITE(123899), t199901, uint32_t(4)); }); });
Value n3_79747 = ({ const Value t199903[] = {TX(12480)}; call(G.shut_3318, undefined, t199903, uint32_t(1)); });
(void)({ const Value t199904 = P14_79744; ({ const Value t199905[] = {n3_79747, TX(1400)}; invoke(t199904, NM(154), SITE(123900), t199905, uint32_t(2)); }); });
(void)({ const Value t199906 = P14_79744; ({ const Value t199907[] = {n3_79747, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.25)}), listed({Value(0.4), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.85)})})}; invoke(t199906, NM(192), SITE(123901), t199907, uint32_t(4)); }); });
Value F6_79748 = ({ const Value t199908[] = {TX(12481)}; call(G.half2_3316, undefined, t199908, uint32_t(1)); }); Value g_79749 = ({ const Value t199909[] = {TX(12482)}; call(G.half2_3316, undefined, t199909, uint32_t(1)); });
(void)({ const Value t199910[] = {P14_79744, F6_79748, g_79749, Value(66.0), Value(96.0)}; call(G.pane5_3325, undefined, t199910, uint32_t(5)); });
(void)({ const Value t199911 = P14_79744; ({ const Value t199912[] = {({ const Value t199913[] = {TX(12483)}; call(G.shut_3318, undefined, t199913, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.13)})})}; invoke(t199911, NM(192), SITE(123902), t199912, uint32_t(4)); }); });
(void)({ const Value t199914 = P14_79744; ({ const Value t199915[] = {({ const Value t199916[] = {TX(12484)}; call(G.run4_3319, undefined, t199916, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t199914, NM(156), SITE(123903), t199915, uint32_t(4)); }); });
(void)({ const Value t199917 = P14_79744; ({ const Value t199918[] = {({ const Value t199919[] = {TX(12485)}; call(G.run4_3319, undefined, t199919, uint32_t(1)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t199917, NM(156), SITE(123904), t199918, uint32_t(4)); }); });
{ double i_79755 = 0.0;
for (; (i_79755 < 5.0); (i_79755 = (i_79755 + 1.0))) {
{
double y_79756 = (57.6 + (i_79755 * 1.75)); double a2_79757 = (66.0 + (i_79755 * 0.6)); double b_79758 = (92.0 - (i_79755 * 1.7));
(void)({ const Value t199921 = P14_79744; ({ const Value t199922[] = {glue({TX(2295), Value(a2_79757), TX(25), Value(y_79756), TX(2296), Value(b_79758), TX(25), Value((y_79756 - 0.5))}), Value(0.8), TX(1408), Value(0.62)}; invoke(t199921, NM(1709), SITE(123905), t199922, uint32_t(4)); }); });
(void)({ const Value t199923 = P14_79744; ({ const Value t199924[] = {glue({TX(2295), Value(a2_79757), TX(25), Value((y_79756 + 0.55)), TX(2296), Value(b_79758), TX(25), Value((y_79756 + 0.05))}), Value(0.3), TX(1551), Value(0.45)}; invoke(t199923, NM(1709), SITE(123906), t199924, uint32_t(4)); }); });
}
} }
Value L2_79750 = ({ const Value t199925[] = {TX(12486)}; call(G.shut_3318, undefined, t199925, uint32_t(1)); });
(void)({ const Value t199926 = P14_79744; ({ const Value t199927[] = {L2_79750, TX(1430)}; invoke(t199926, NM(169), SITE(123907), t199927, uint32_t(2)); }); });
(void)({ const Value t199928 = P14_79744; ({ const Value t199929[] = {L2_79750, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1408), Value(0.12)}), listed({Value(0.5), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t199928, NM(1710), SITE(123908), t199929, uint32_t(4)); }); });
(void)({ const Value t199930 = P14_79744; ({ const Value t199931[] = {({ const Value t199932[] = {TX(12487)}; call(G.shut_3318, undefined, t199932, uint32_t(1)); }), TX(1408), Value(0.16)}; invoke(t199930, NM(169), SITE(123909), t199931, uint32_t(3)); }); });
for (Walk t199933(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t199933.next();) { const Value t199934 = listOf(t199933.now()); Value r_79759 = element(t199934, 0.0); Value c2_79760 = element(t199934, 1.0);
(void)({ const Value t199935 = P14_79744; ({ const Value t199936[] = {({ const Value t199937[] = {Value(86.0), Value(43.0), r_79759}; call(G.ov2_3320, undefined, t199937, uint32_t(3)); }), c2_79760}; invoke(t199935, NM(169), SITE(123910), t199936, uint32_t(2)); }); });
}
(void)({ const Value t199938 = P14_79744; ({ const Value t199939[] = {TX(166), ({ const Value t199940[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3320, undefined, t199940, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t199938, NM(217), SITE(123911), t199939, uint32_t(3)); }); });
(void)({ const Value t199941 = P14_79744; ({ const Value t199942[] = {({ const Value t199943[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3320, undefined, t199943, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199941, NM(1710), SITE(123912), t199942, uint32_t(4)); }); });
(void)({ const Value t199944 = P14_79744; ({ const Value t199945[] = {TX(12488), Value(0.25), TX(2318), Value(0.5)}; invoke(t199944, NM(1709), SITE(123913), t199945, uint32_t(4)); }); });
(void)({ const Value t199946 = P14_79744; ({ const Value t199947[] = {TX(1711), ({ const Value t199948[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3320, undefined, t199948, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t199946, NM(217), SITE(123914), t199947, uint32_t(3)); }); });
(void)({ const Value t199949 = P14_79744; ({ const Value t199950[] = {({ const Value t199951[] = {TX(12489)}; call(G.shut_3318, undefined, t199951, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199949, NM(1710), SITE(123915), t199950, uint32_t(4)); }); });
(void)({ const Value t199952 = P14_79744; ({ const Value t199953[] = {({ const Value t199954[] = {TX(12490)}; call(G.shut_3318, undefined, t199954, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t199952, NM(1710), SITE(123916), t199953, uint32_t(4)); }); });
(void)({ const Value t199955 = P14_79744; ({ const Value t199956[] = {L2_79750, Value(0.5), TX(1408), Value(0.7)}; invoke(t199955, NM(1709), SITE(123917), t199956, uint32_t(4)); }); });
for (Walk t199957(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t199957.next();) { const Value t199958 = listOf(t199957.now()); Value x_79761 = element(t199958, 0.0); Value y_79762 = element(t199958, 1.0);
(void)({ const Value t199959 = P14_79744; ({ const Value t199960[] = {({ const Value t199961[] = {x_79761, y_79762, Value(0.5)}; call(G.ov2_3320, undefined, t199961, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t199959, NM(169), SITE(123918), t199960, uint32_t(3)); }); });
}
Value M6_79751 = ({ const Value t199962[] = {TX(12491)}; call(G.half2_3316, undefined, t199962, uint32_t(1)); });
(void)({ const Value t199963 = P14_79744; ({ const Value t199964[] = {M6_79751, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t199963, NM(154), SITE(123919), t199964, uint32_t(2)); }); });
(void)({ const Value t199965 = P14_79744; ({ const Value t199966[] = {M6_79751, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t199965, NM(192), SITE(123920), t199966, uint32_t(4)); }); });
(void)({ const Value t199967 = P14_79744; ({ const Value t199968[] = {TX(12492), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t199967, NM(1709), SITE(123921), t199968, uint32_t(4)); }); });
(void)({ const Value t199969 = P14_79744; ({ const Value t199970[] = {({ const Value t199971[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box5_3321, undefined, t199971, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t199969, NM(154), SITE(123922), t199970, uint32_t(2)); }); });
(void)({ const Value t199972 = P14_79744; ({ const Value t199973[] = {({ const Value t199974[] = {TX(12493)}; call(G.half2_3316, undefined, t199974, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t199972, NM(156), SITE(123923), t199973, uint32_t(4)); }); });
Value S37_79752 = ({ const Value t199975[] = {TX(12494)}; call(G.half2_3316, undefined, t199975, uint32_t(1)); });
(void)({ const Value t199976 = P14_79744; ({ const Value t199977[] = {S37_79752, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t199976, NM(154), SITE(123924), t199977, uint32_t(2)); }); });
(void)({ const Value t199978 = P14_79744; ({ const Value t199979[] = {S37_79752, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199978, NM(192), SITE(123925), t199979, uint32_t(4)); }); });
return undefined;
}
// draw 119634
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80140 = c[0]; Value L2_80141 = c[1]; Value X_80142 = c[2]; 
const Value t201224 = listOf(({ const Value t201223[] = {P14_80140, L2_80141, X_80142, made(SHAPE(1895), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201223, uint32_t(4)); })); Value x_80143 = element(t201224, 0.0); Value y_80144 = element(t201224, 1.0);
(void)({ const Value t201225[] = {P14_80140, ({ const Value t201226[] = {Value((num(x_80143) * 0.62)), Value(0.0), Value((num(x_80143) * 0.5)), Value((num(y_80144) - 3.0)), Value(3.0)}; call(G.between4_3493, undefined, t201226, uint32_t(5)); }), Value(0.0), y_80144, Value(0.08)}; call(G.raise_3486, undefined, t201225, uint32_t(5)); });
(void)({ const Value t201227[] = {P14_80140, ({ const Value t201228[] = {Value((num(x_80143) * 0.62)), Value(0.0), Value((num(x_80143) * 0.5)), Value((num(y_80144) - 3.0)), Value(3.0)}; call(G.two5_3491, undefined, t201228, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3485, undefined, t201227, uint32_t(4)); });
Value q2_80145 = ({ const Value t201229[] = {Value((num(L2_80141) - 28.0))}; call(X_80142, undefined, t201229, uint32_t(1)); });
(void)({ const Value t201230[] = {P14_80140, Value((num(q2_80145) * 0.84)), Value((num(q2_80145) * 0.76)), Value(0.0), add(L2_80141, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201230, uint32_t(8)); });
(void)({ const Value t201231[] = {P14_80140, Value((num(q2_80145) * 0.54)), Value((num(q2_80145) * 0.86)), Value((num(L2_80141) - 44.0)), Value((num(L2_80141) - 13.0))}; call(G.lid4_3489, undefined, t201231, uint32_t(5)); });
return undefined;
}
// one 120261
Value w13633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t201921 = listOf(c[0]); Value what_80386 = element(t201921, 0.0); Value a2_80387 = element(t201921, 1.0); Value b_80388 = element(t201921, 2.0); Value c2_80389 = element(t201921, 3.0); Value d_80390 = element(t201921, 4.0); Value e_80391 = element(t201921, 5.0); Value f3_80392 = element(t201921, 6.0); 
const Value t201922 = self; needObject(t201922); Value gl_80393 = get(t201922, NM(278), SITE(124808)); Value o_80394 = get(t201922, NM(80), SITE(124809));
{ const Value t201923 = what_80386; int t201924 = -1; if (t201924 < 0 && equal(t201923, TX(1388))) t201924 = 0; if (t201924 < 0 && equal(t201923, TX(12591))) t201924 = 1; if (t201924 < 0 && equal(t201923, TX(638))) t201924 = 2; if (t201924 < 0 && equal(t201923, TX(12592))) t201924 = 3; if (t201924 < 0 && equal(t201923, TX(4344))) t201924 = 4; if (t201924 < 0 && equal(t201923, TX(3526))) t201924 = 5; if (t201924 < 0 && equal(t201923, TX(12593))) t201924 = 6; if (t201924 < 0 && equal(t201923, TX(1251))) t201924 = 7; if (t201924 < 0 && equal(t201923, TX(12594))) t201924 = 8; if (t201924 < 0 && equal(t201923, TX(2311))) t201924 = 9; if (t201924 < 0 && equal(t201923, TX(12595))) t201924 = 10; if (t201924 < 0 && equal(t201923, TX(12597))) t201924 = 11; if (t201924 < 0 && equal(t201923, TX(12599))) t201924 = 12; if (t201924 < 0 && equal(t201923, TX(4585))) t201924 = 13; if (t201924 < 0 && equal(t201923, TX(2282))) t201924 = 14; if (t201924 < 0 && equal(t201923, TX(12600))) t201924 = 15; if (t201924 < 0 && equal(t201923, TX(12598))) t201924 = 16; switch (t201924) {
case 0: {
(void)({ const Value t201925 = o_80394; ({ const Value t201926[] = {a2_80387, ({ const Value t201927 = gl_80393; ({ const Value t201928[] = {b_80388, c2_80389}; invoke(t201927, NM(1659), SITE(124810), t201928, uint32_t(2)); }); })}; invoke(t201925, NM(150), SITE(124811), t201926, uint32_t(2)); }); });
return get(c2_80389, NM(2892), SITE(124812));
}
case 1: {
(void)({ const Value t201929 = o_80394; ({ const Value t201930[] = {a2_80387, ({ const Value t201931 = gl_80393; ({ const Value t201932[] = {b_80388, c2_80389, d_80390}; invoke(t201931, NM(1283), SITE(124813), t201932, uint32_t(3)); }); })}; invoke(t201929, NM(150), SITE(124814), t201930, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t201933 = gl_80393; ({ const Value t201934[] = {({ const Value t201935 = o_80394; ({ const Value t201936[] = {a2_80387}; invoke(t201935, NM(147), SITE(124815), t201936, uint32_t(1)); }); }), b_80388, c2_80389, d_80390, e_80391, f3_80392}; invoke(t201933, NM(2742), SITE(124816), t201934, uint32_t(6)); }); });
return get(b_80388, NM(2892), SITE(124817));
}
case 3: {
(void)({ const Value t201937 = gl_80393; ({ const Value t201938[] = {({ const Value t201939 = o_80394; ({ const Value t201940[] = {a2_80387}; invoke(t201939, NM(147), SITE(124818), t201940, uint32_t(1)); }); })}; invoke(t201937, NM(2878), SITE(124819), t201938, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t201941 = get(self, NM(1607), SITE(124820)); ({ const Value t201942[] = {listed({({ const Value t201943 = global(NM(997), SITE(124821)); invoke(t201943, NM(907), SITE(124822), nullptr, uint32_t(0)); }), what_80386, ({ const Value t201944 = o_80394; ({ const Value t201945[] = {a2_80387}; invoke(t201944, NM(147), SITE(124823), t201945, uint32_t(1)); }); })})}; invoke(t201941, NM(5), SITE(124824), t201942, uint32_t(1)); }); });
(void)({ const Value t201946 = o_80394; ({ const Value t201947[] = {a2_80387}; invoke(t201946, NM(471), SITE(124825), t201947, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t201948 = a2_80387; set(self, NM(2352), t201948, SITE(124826)); t201948; });
return Value(0.0);
}
case 7: {
(void)({ Value t201950; t201950 = ({ const Value t201951 = get(self, NM(287), SITE(124827)); if (t201951.none()) goto L201949; ({ const Value t201952[] = {a2_80387, b_80388}; invoke(t201951, NM(1970), SITE(124828), t201952, uint32_t(2)); }); }); L201949: t201950; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t201953 = get(self, NM(287), SITE(124829)); !truthy(t201953) ? t201953 : Value(equal(a2_80387, get(get(self, NM(287), SITE(124830)), NM(2524), SITE(124831)))); }))) {
(void)({ Value t201956 = get(self, NM(287), SITE(124834)); ({ const double t201955 = Jmax(num(({ const Value t201954 = get(get(self, NM(287), SITE(124832)), NM(2353), SITE(124833)); truthy(t201954) ? t201954 : Value(0.0); })), num(b_80388)); set(t201956, NM(2353), Value(t201955), SITE(124835)); t201955; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_80395 = ({ const Value t201957 = get(self, NM(1363), SITE(124836)); ({ const Value t201958[] = {a2_80387}; invoke(t201957, NM(147), SITE(124837), t201958, uint32_t(1)); }); });
if (truthy(q2_80395)) {
(void)({ const Value t201962 = ({ const Value t201960 = ({ const Value t201959 = b_80388; truthy(t201959) ? t201959 : Value(array()); }); ({ const Value t201961[] = {Value(function(w13634, "", 1, {o_80394}, 2))}; invoke(t201960, NM(41), SITE(124838), t201961, uint32_t(1)); }); }); set(q2_80395, NM(506), t201962, SITE(124839)); t201962; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t201963 = global(NM(2151), SITE(124840)); ({ const Value t201964[] = {TX(7995), a2_80387}; invoke(t201963, NM(58), SITE(124841), t201964, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_80387, get(self, NM(2331), SITE(124842)))) {
(void)({ const Value t201965 = element(self, b_80388); ({ const Value t201966[] = {c2_80389, ({ Obj* t201967 = object(8); copyInto(t201967, d_80390); t201967->put(NM(107), c2_80389); t201967->put(NM(62), ({ const Value t201968 = o_80394; ({ const Value t201969[] = {get(d_80390, NM(62), SITE(124843))}; invoke(t201968, NM(147), SITE(124844), t201969, uint32_t(1)); }); })); t201967->put(NM(385), ({ const Value t201970 = o_80394; ({ const Value t201971[] = {get(d_80390, NM(385), SITE(124845))}; invoke(t201970, NM(147), SITE(124846), t201971, uint32_t(1)); }); })); t201967->put(NM(2255), ({ const Value t201972 = o_80394; ({ const Value t201973[] = {get(d_80390, NM(2255), SITE(124847))}; invoke(t201972, NM(147), SITE(124848), t201973, uint32_t(1)); }); })); t201967->put(NM(859), ({ const Value t201974 = o_80394; ({ const Value t201975[] = {get(d_80390, NM(859), SITE(124849))}; invoke(t201974, NM(147), SITE(124850), t201975, uint32_t(1)); }); })); t201967->put(NM(2934), ({ const Value t201976 = o_80394; ({ const Value t201977[] = {get(d_80390, NM(2934), SITE(124851))}; invoke(t201976, NM(147), SITE(124852), t201977, uint32_t(1)); }); })); t201967->put(NM(413), ({ const Value t201983 = ({ Value t201979; t201979 = ({ const Value t201982 = ({ const Value t201980 = element(self, b_80388); ({ const Value t201981[] = {c2_80389}; invoke(t201980, NM(147), SITE(124853), t201981, uint32_t(1)); }); }); if (t201982.none()) goto L201978; get(t201982, NM(1313), SITE(124854)); }); L201978: t201979; }); truthy(t201983) ? t201983 : Value(array()); })); Value{t201967}; })}; invoke(t201965, NM(150), SITE(124855), t201966, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_80399 = ({ const bool t201986 = equal(a2_80387, get(self, NM(2331), SITE(124856))); !t201986 ? Value(t201986) : ({ const Value t201984 = element(self, b_80388); ({ const Value t201985[] = {c2_80389}; invoke(t201984, NM(147), SITE(124857), t201985, uint32_t(1)); }); }); });
if (truthy(({ const Value t201987 = q2_80399; !truthy(t201987) ? t201987 : Value(equal(b_80388, TX(4245))); }))) {
(void)({ const bool t201988 = true; set(q2_80399, NM(359), Value(t201988), SITE(124858)); t201988; });
} else {
if (truthy(q2_80399)) {
(void)({ const Value t201989 = element(self, b_80388); ({ const Value t201990[] = {c2_80389}; invoke(t201989, NM(471), SITE(124859), t201990, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_80400 = ({ const bool t201993 = equal(a2_80387, get(self, NM(2331), SITE(124860))); !t201993 ? Value(t201993) : ({ const Value t201991 = get(self, NM(173), SITE(124861)); ({ const Value t201992[] = {b_80388}; invoke(t201991, NM(147), SITE(124862), t201992, uint32_t(1)); }); }); });
if (truthy(q2_80400)) {
{
(void)({ const Value t201996 = ({ const Value t201994 = o_80394; ({ const Value t201995[] = {c2_80389}; invoke(t201994, NM(147), SITE(124863), t201995, uint32_t(1)); }); }); set(q2_80400, NM(802), t201996, SITE(124864)); t201996; });
(void)({ const Value t201999 = ({ const Value t201997 = o_80394; ({ const Value t201998[] = {d_80390}; invoke(t201997, NM(147), SITE(124865), t201998, uint32_t(1)); }); }); set(q2_80400, NM(3017), t201999, SITE(124866)); t201999; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_80401 = ({ const bool t202002 = equal(a2_80387, get(self, NM(2331), SITE(124867))); !t202002 ? Value(t202002) : ({ const Value t202000 = get(self, NM(173), SITE(124868)); ({ const Value t202001[] = {b_80388}; invoke(t202000, NM(147), SITE(124869), t202001, uint32_t(1)); }); }); });
if (truthy(q2_80401)) {
{
(void)({ const Value t202005 = ({ const Value t202003 = o_80394; ({ const Value t202004[] = {c2_80389}; invoke(t202003, NM(147), SITE(124870), t202004, uint32_t(1)); }); }); set(q2_80401, NM(1670), t202005, SITE(124871)); t202005; });
(void)({ const Value t202008 = ({ const Value t202006 = o_80394; ({ const Value t202007[] = {d_80390}; invoke(t202006, NM(147), SITE(124872), t202007, uint32_t(1)); }); }); set(q2_80401, NM(3018), t202008, SITE(124873)); t202008; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_80402 = ({ const bool t202011 = equal(a2_80387, get(self, NM(2331), SITE(124874))); !t202011 ? Value(t202011) : ({ const Value t202009 = element(self, b_80388); ({ const Value t202010[] = {c2_80389}; invoke(t202009, NM(147), SITE(124875), t202010, uint32_t(1)); }); }); });
if (truthy(q2_80402)) {
(void)({ Value t202028 = get(q2_80402, NM(413), SITE(124890)); ({ const Value t202027 = (truthy(({ Value t202025; t202025 = ({ const Value t202026 = e_80391; if (t202026.none()) goto L202024; get(t202026, NM(757), SITE(124889)); }); L202024: t202025; })) ? e_80391 : ({ const Value t202023 = e_80391; !truthy(t202023) ? t202023 : ({ Obj* t202012 = object(7); t202012->put(NM(191), ({ const Value t202013 = o_80394; ({ const Value t202014[] = {get(e_80391, NM(191), SITE(124876))}; invoke(t202013, NM(147), SITE(124877), t202014, uint32_t(1)); }); })); t202012->put(NM(417), ({ const Value t202015 = o_80394; ({ const Value t202016[] = {get(e_80391, NM(417), SITE(124878))}; invoke(t202015, NM(147), SITE(124879), t202016, uint32_t(1)); }); })); t202012->put(NM(1004), ({ const Value t202017 = o_80394; ({ const Value t202018[] = {get(e_80391, NM(1004), SITE(124880))}; invoke(t202017, NM(147), SITE(124881), t202018, uint32_t(1)); }); })); t202012->put(NM(93), ({ const Value t202019 = o_80394; ({ const Value t202020[] = {get(e_80391, NM(93), SITE(124882))}; invoke(t202019, NM(147), SITE(124883), t202020, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_80391, NM(2957), SITE(124884))) ? TX(12605) : TX(140))); t202012->put(k_, ({ const Value t202021 = o_80394; ({ const Value t202022[] = {get(e_80391, NM(213), SITE(124885))}; invoke(t202021, NM(147), SITE(124886), t202022, uint32_t(1)); }); })); } t202012->put(NM(76), get(e_80391, NM(76), SITE(124887))); t202012->put(NM(180), get(e_80391, NM(180), SITE(124888))); Value{t202012}; }); })); put(t202028, d_80390, t202027); t202027; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_80387, get(self, NM(2331), SITE(124891)))) {
{
Value q2_80403 = c2_80389; Value m3_80404 = (truthy(get(q2_80403, NM(946), SITE(124908))) ? ({ const Value t202029 = o_80394; ({ const Value t202030[] = {get(q2_80403, NM(191), SITE(124892))}; invoke(t202029, NM(147), SITE(124893), t202030, uint32_t(1)); }); }) : ({ const Value t202031 = gl_80393; ({ const Value t202032[] = {TX(2248), ({ const Value t202033[] = {listed({get(q2_80403, NM(297), SITE(124894)), get(q2_80403, NM(598), SITE(124895)), Value(0.0), Value(0.0), Value(1.0), get(q2_80403, NM(597), SITE(124896)), get(q2_80403, NM(598), SITE(124897)), Value(0.0), Value(1.0), Value(1.0), get(q2_80403, NM(597), SITE(124898)), get(q2_80403, NM(599), SITE(124899)), Value(0.0), Value(1.0), Value(0.0), get(q2_80403, NM(297), SITE(124900)), get(q2_80403, NM(598), SITE(124901)), Value(0.0), Value(0.0), Value(1.0), get(q2_80403, NM(597), SITE(124902)), get(q2_80403, NM(599), SITE(124903)), Value(0.0), Value(1.0), Value(0.0), get(q2_80403, NM(297), SITE(124904)), get(q2_80403, NM(599), SITE(124905)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(485), SITE(124906)), t202033, uint32_t(1)); })}; invoke(t202031, NM(1659), SITE(124907), t202032, uint32_t(2)); }); }));
Value was_80405 = ({ const Value t202034 = get(self, NM(305), SITE(124909)); ({ const Value t202035[] = {b_80388}; invoke(t202034, NM(147), SITE(124910), t202035, uint32_t(1)); }); });
if (truthy(({ const Value t202036 = was_80405; !truthy(t202036) ? t202036 : Value(!truthy(get(was_80405, NM(946), SITE(124911)))); }))) {
(void)({ const Value t202037 = gl_80393; ({ const Value t202038[] = {get(was_80405, NM(191), SITE(124912))}; invoke(t202037, NM(445), SITE(124913), t202038, uint32_t(1)); }); });
}
(void)({ const Value t202039 = get(self, NM(305), SITE(124914)); ({ const Value t202040[] = {b_80388, ({ Obj* t202041 = object(4); copyInto(t202041, q2_80403); t202041->put(NM(93), ({ const Value t202042 = o_80394; ({ const Value t202043[] = {get(q2_80403, NM(93), SITE(124915))}; invoke(t202042, NM(147), SITE(124916), t202043, uint32_t(1)); }); })); t202041->put(NM(417), ({ const Value t202044 = o_80394; ({ const Value t202045[] = {get(q2_80403, NM(417), SITE(124917))}; invoke(t202044, NM(147), SITE(124918), t202045, uint32_t(1)); }); })); t202041->put(NM(191), m3_80404); Value{t202041}; })}; invoke(t202039, NM(150), SITE(124919), t202040, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 120762
Value w13693(const Call& c) { (void)c;     Value a2_80687 = c[0]; Value b_80688 = c[1]; 
return Value(({ Value t202619 = get(b_80688, NM(81), SITE(125401)); (num(t202619) - num(get(a2_80687, NM(81), SITE(125402)))); }));
}
// place 121687
Value w13746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81143 = c[0]; Value K_81144 = c[1]; Value s2_81145 = c[2]; Value own8_81146 = c[3]; 
Value w_81147 = get(A3_81143, NM(32), SITE(126438)); Value t_81148 = get(A3_81143, NM(1405), SITE(126439)); Value l_81149 = get(self, NM(156), SITE(126440));
(void)({ const double t203855 = 0.0; set(l_81149, NM(7), Value(t203855), SITE(126441)); t203855; });
Value land_81150 = get(get(w_81147, NM(62), SITE(126442)), NM(1), SITE(126443)); Value H5_81151 = Value(function(w13747, "H5", 1, {w_81147}, 2));
for (Walk t203856(get(get(self, NM(798), SITE(126444)), NM(156), SITE(126445))); t203856.next();) { Value o_81155 = t203856.now();
{
double d_81156 = (num(get(o_81155, NM(81), SITE(126446))) - num(s2_81145));
if (((d_81156 < (-14.0)) || (d_81156 > 1500.0))) {
continue;
}
const Value t203868 = listOf((truthy(get(o_81155, NM(1365), SITE(126455))) ? ({ const Value t203858 = o_81155; Value t203857 = get(t203858, NM(3061), SITE(126447)); if (!truthy(t203857)) { t203857 = ({ const Value t203859 = Value(function(w13748, "", 1, {o_81155}, 2)); ({ const Value t203860[] = {({ const Value t203862 = o_81155; Value t203861 = get(t203862, NM(990), SITE(126449)); if (!truthy(t203861)) { t203861 = ({ const Value t203863[] = {get(o_81155, NM(107), SITE(126451)), ({ const Value t203864 = get(o_81155, NM(1), SITE(126452)); truthy(t203864) ? t203864 : Value(0.0); })}; call(G.other_1080, undefined, t203863, uint32_t(2)); }); set(t203862, NM(990), t203861, SITE(126450)); } t203861; })}; call(t203859, undefined, t203860, uint32_t(1)); }); }); set(t203858, NM(3061), t203857, SITE(126448)); } t203857; }) : ({ const Value t203866 = o_81155; Value t203865 = get(t203866, NM(3061), SITE(126453)); if (!truthy(t203865)) { t203865 = ({ const Value t203867[] = {o_81155, land_81150}; call(G.specOf_3501, undefined, t203867, uint32_t(2)); }); set(t203866, NM(3061), t203865, SITE(126454)); } t203865; }))); Value key7_81157 = element(t203868, 0.0); Value spec_81158 = element(t203868, 1.0);
Value parts3_81159 = ({ const Value t203869 = get(A3_81143, NM(1698), SITE(126456)); ({ const Value t203870[] = {key7_81157, spec_81158}; invoke(t203869, NM(898), SITE(126457), t203870, uint32_t(2)); }); });
if (!truthy(parts3_81159)) {
continue;
}
Value aside5_81160 = ({ double t203877 = (-(num(({ const Value t203871 = w_81147; ({ const Value t203872[] = {get(o_81155, NM(81), SITE(126458)), get(o_81155, NM(6), SITE(126459)), get(o_81155, NM(85), SITE(126460))}; invoke(t203871, NM(74), SITE(126461), t203872, uint32_t(3)); }); })) - 30.0)); add(Value(t203877), ({ const Value t203876 = ({ Value t203874; t203874 = get(({ const Value t203875 = get(o_81155, NM(1412), SITE(126462)); if (t203875.none()) goto L203873; get(t203875, NM(571), SITE(126463)); }), NM(77), SITE(126464)); L203873: t203874; }); truthy(t203876) ? t203876 : Value(0.0); })); }); Value bad_81161 = ({ Value t203879; t203879 = ({ const Value t203880 = get(o_81155, NM(1412), SITE(126465)); if (t203880.none()) goto L203878; get(t203880, NM(571), SITE(126466)); }); L203878: t203879; }); Value own__81162 = ({ const Value t203882 = o_81155; Value t203881 = get(t203882, NM(3063), SITE(126467)); if (!truthy(t203881)) { t203881 = Value(object()); set(t203882, NM(3063), t203881, SITE(126468)); } t203881; }); Value st4_81163 = ({ const Value t203883[] = {o_81155, Value(function(w13749, "", 0, {o_81155, H5_81151}, 2))}; call(G.sure_3577, undefined, t203883, uint32_t(2)); });
if (!truthy(st4_81163)) {
continue;
}
if (({ Value t203884 = get(own__81162, NM(94), SITE(126469)); !equal(t203884, get(self, NM(94), SITE(126470))); })) {
{
(void)({ const Value t203885 = get(self, NM(94), SITE(126471)); set(own__81162, NM(94), t203885, SITE(126472)); t203885; });
(void)({ Value t203896 = get(o_81155, NM(81), SITE(126473)); Value t203897 = get(o_81155, NM(85), SITE(126474)); double t203898 = (0.28 * num(get(element(parts3_81159, 0.0), NM(11), SITE(126475)))); Value t203899 = get(self, NM(2273), SITE(126476)); double t203900 = ({ double t203890 = ({ double t203889 = Jpow(num(({ const Value t203886 = get(o_81155, NM(141), SITE(126477)); truthy(t203886) ? t203886 : Value(0.0); })), 2.0); (t203889 * num(get(({ const Value t203887 = t_81148; ({ const Value t203888[] = {get(o_81155, NM(81), SITE(126478)), Value(object())}; invoke(t203887, NM(6), SITE(126479), t203888, uint32_t(2)); }); }), NM(107), SITE(126480)))); }); (t203890 * num(get(o_81155, NM(85), SITE(126481)))); }); Value t203901 = ({ const Value t203891 = get(o_81155, NM(100), SITE(126482)); truthy(t203891) ? t203891 : Value(0.0); }); Value t203902 = (truthy(get(o_81155, NM(1365), SITE(126487))) ? ({ const Value t203892 = G.BIKES2_3573; ({ const Value t203893[] = {get(o_81155, NM(107), SITE(126483))}; invoke(t203892, NM(10), SITE(126484), t203893, uint32_t(1)); }); }) : ({ const Value t203894 = G.TWO_3574; ({ const Value t203895[] = {get(o_81155, NM(107), SITE(126485))}; invoke(t203894, NM(10), SITE(126486), t203895, uint32_t(1)); }); })); f4116(own__81162, t203896, aside5_81160, t203897, t203898, t203899, t203900, t203901, t203902, element(parts3_81159, 1.0)); });
}
}
(void)({ const Value t203903 = parts3_81159; ({ const Value t203904[] = {Value(function(w13750, "", 2, {st4_81163, o_81155, t_81148, aside5_81160, own__81162, l_81149, s2_81145, bad_81161}, 2))}; invoke(t203903, NM(12), SITE(126488), t203904, uint32_t(1)); }); });
}
}
Value G14_81152 = (truthy(({ const bool t203906 = ({ Value t203905 = get(get(self, NM(798), SITE(126491)), NM(156), SITE(126492)); equal(t203905, ({ 0.0; undefined; })); }); t203906 ? Value(t203906) : get(w_81147, NM(63), SITE(126493)); })) ? null : get(get(K_81144, NM(62), SITE(126489)), NM(1370), SITE(126490))); Value here3_81153 = ({ const Value t203911 = G14_81152; !truthy(t203911) ? t203911 : ({ const Value t203909 = ({ const Value t203907 = w_81147; ({ const Value t203908[] = {Value((num(s2_81145) - 260.0)), add(s2_81145, Value(900.0))}; invoke(t203907, NM(83), SITE(126494), t203908, uint32_t(2)); }); }); ({ const Value t203910[] = {Value(function(w13751, "", 1, {}, 2))}; invoke(t203909, NM(4), SITE(126495), t203910, uint32_t(1)); }); }); });
if (truthy(here3_81153)) {
for (Walk t203912(here3_81153); t203912.next();) { Value i_81173 = t203912.now();
for (Walk t203913(({ Arr* t203914 = array(2); spread(t203914, f3558(w_81147, i_81173)); spread(t203914, (equal(get(G14_81152, NM(78), SITE(126497)), i_81173) ? get(G14_81152, NM(156), SITE(126496)) : Value(array()))); Value{t203914}; })); t203913.next();) { Value o_81174 = t203913.now();
{
double d_81175 = (num(get(o_81174, NM(81), SITE(126498))) - num(s2_81145));
if (((d_81175 < (-14.0)) || (d_81175 > 900.0))) {
continue;
}
const Value t203918 = listOf(({ const Value t203916 = o_81174; Value t203915 = get(t203916, NM(3061), SITE(126499)); if (!truthy(t203915)) { t203915 = ({ const Value t203917[] = {o_81174, land_81150}; call(G.specOf_3501, undefined, t203917, uint32_t(2)); }); set(t203916, NM(3061), t203915, SITE(126500)); } t203915; })); Value key7_81176 = element(t203918, 0.0); Value spec_81177 = element(t203918, 1.0); Value parts3_81178 = ({ const Value t203919 = get(A3_81143, NM(1698), SITE(126501)); ({ const Value t203920[] = {key7_81176, spec_81177}; invoke(t203919, NM(898), SITE(126502), t203920, uint32_t(2)); }); });
if (!truthy(parts3_81178)) {
continue;
}
bool still11_81179 = ((less(get(o_81174, NM(820), SITE(126503)), Value(20.0), 1) && equal(get(o_81174, NM(93), SITE(126504)), Value(99.0))) && !truthy(get(o_81174, NM(2620), SITE(126505)))); Value st4_81180 = ({ const Value t203921[] = {o_81174, Value(function(w13752, "", 0, {o_81174, H5_81151}, 2))}; call(G.sure_3577, undefined, t203921, uint32_t(2)); }); Value lie2_81181 = (still11_81179 ? Value(0.0) : ({ const Value t203922[] = {Value(({ Value t203923 = get(o_81174, NM(81), SITE(126506)); (num(t203923) - num(get(i_81173, NM(81), SITE(126507)))); })), get(o_81174, NM(820), SITE(126508))}; call(G.slope_825, undefined, t203922, uint32_t(2)); }));
if (truthy(st4_81180)) {
(void)({ const Value t203924 = parts3_81178; ({ const Value t203925[] = {Value(function(w13753, "", 2, {st4_81180, Value(still11_81179), o_81174, t_81148, i_81173, l_81149, s2_81145, H5_81151, lie2_81181, w_81147}, 2))}; invoke(t203924, NM(12), SITE(126509), t203925, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_81147, NM(63), SITE(126510)))) {
(void)({ const Value t203926 = self; ({ const Value t203927[] = {A3_81143, K_81144, s2_81145, H5_81151}; invoke(t203926, NM(1327), SITE(126511), t203927, uint32_t(4)); }); });
}
(void)({ const Value t203928 = l_81149; ({ const Value t203929[] = {Value(function(w13754, "", 2, {}, 2))}; invoke(t203928, NM(21), SITE(126512), t203929, uint32_t(1)); }); });
if (truthy(own8_81146)) {
{
Value W6_81190 = get(own8_81146, NM(1412), SITE(126513)); Value b_81191 = ({ Value t203931; t203931 = ({ const Value t203932 = W6_81190; if (t203932.none()) goto L203930; get(t203932, NM(571), SITE(126514)); }); L203930: t203931; }); Value gone2_81192 = (truthy(({ const Value t203941 = ({ const Value t203940 = ({ const Value t203939 = W6_81190; !truthy(t203939) ? t203939 : ({ Value t203937; t203937 = ({ const Value t203938 = get(W6_81190, NM(484), SITE(126519)); if (t203938.none()) goto L203936; get(t203938, NM(2003), SITE(126520)); }); L203936: t203937; }); }); !truthy(t203940) ? t203940 : get(get(W6_81190, NM(484), SITE(126521)), NM(1621), SITE(126522)); }); !truthy(t203941) ? t203941 : Value(equal(get(get(W6_81190, NM(99), SITE(126523)), NM(9), SITE(126524)), TX(1209))); })) ? ({ const Value t203933 = get(A3_81143, NM(1698), SITE(126515)); ({ const Value t203934[] = {add(get(own8_81146, NM(167), SITE(126516)), TX(1379)), ({ Obj* t203935 = object(2); copyInto(t203935, get(own8_81146, NM(2072), SITE(126517))); t203935->put(NM(514), Value(true)); Value{t203935}; })}; invoke(t203933, NM(898), SITE(126518), t203934, uint32_t(2)); }); }) : null); Value parts3_81193 = ({ const Value t203944 = gone2_81192; truthy(t203944) ? t203944 : ({ const Value t203942 = get(A3_81143, NM(1698), SITE(126525)); ({ const Value t203943[] = {get(own8_81146, NM(167), SITE(126526)), get(own8_81146, NM(2072), SITE(126527))}; invoke(t203942, NM(898), SITE(126528), t203943, uint32_t(2)); }); }); });
if (truthy(({ const Value t203946 = ({ const Value t203945 = W6_81190; !truthy(t203945) ? t203945 : Value(equal(get(get(W6_81190, NM(99), SITE(126529)), NM(9), SITE(126530)), TX(1209))); }); !truthy(t203946) ? t203946 : get(own8_81146, NM(2320), SITE(126531)); }))) {
(void)({ const Value t203947 = get(A3_81143, NM(1698), SITE(126532)); ({ const Value t203948[] = {add(get(own8_81146, NM(167), SITE(126533)), TX(1379)), ({ Obj* t203949 = object(2); copyInto(t203949, get(own8_81146, NM(2072), SITE(126534))); t203949->put(NM(514), Value(true)); Value{t203949}; })}; invoke(t203947, NM(898), SITE(126535), t203948, uint32_t(2)); }); });
}
Value at11_81194 = ({ const Value t203950 = t_81148; ({ const Value t203951[] = {s2_81145, Value(object())}; invoke(t203950, NM(6), SITE(126536), t203951, uint32_t(2)); }); }); double g_81195 = std::atan((({ Value t203952 = f13747(add(s2_81145, Value(1.5)), w_81147); (num(t203952) - num(f13747(Value((num(s2_81145) - 1.5)), w_81147))); }) / 3.0));
(void)({ const Value t204005 = ({ const Value t204004 = parts3_81193; !truthy(t204004) ? t204004 : made(SHAPE(1940), {null, element(parts3_81193, 0.0), Value(0.0), ({ Value t203954; t203954 = ({ const Value t203955 = W6_81190; if (t203955.none()) goto L203953; ({ const Value t203956[] = {element(parts3_81193, 0.0)}; invoke(t203955, NM(3064), SITE(126537), t203956, uint32_t(1)); }); }); L203953: t203954; }), ({ Value t203963 = get(at11_81194, NM(0), SITE(126538)); add(t203963, Value(({ double t203962 = std::cos(num(get(at11_81194, NM(100), SITE(126539)))); (t203962 * num(({ Value t203961 = get(self, NM(77), SITE(126540)); add(t203961, ({ const Value t203960 = ({ Value t203958; t203958 = ({ const Value t203959 = b_81191; if (t203959.none()) goto L203957; get(t203959, NM(77), SITE(126541)); }); L203957: t203958; }); truthy(t203960) ? t203960 : Value(0.0); })); }))); }))); }), ({ Value t203971 = ({ Value t203970 = ({ Value t203965 = get(at11_81194, NM(33), SITE(126542)); add(t203965, ({ const Value t203964 = get(own8_81146, NM(603), SITE(126543)); truthy(t203964) ? t203964 : Value(0.0); })); }); add(t203970, ({ const Value t203969 = ({ Value t203967; t203967 = ({ const Value t203968 = b_81191; if (t203968.none()) goto L203966; get(t203968, NM(603), SITE(126544)); }); L203966: t203967; }); truthy(t203969) ? t203969 : Value(0.0); })); }); add(t203971, get(self, NM(3059), SITE(126545))); }), ({ Value t203978 = get(at11_81194, NM(74), SITE(126546)); add(t203978, Value(({ double t203977 = std::sin(num(get(at11_81194, NM(100), SITE(126547)))); (t203977 * num(({ Value t203976 = get(self, NM(77), SITE(126548)); add(t203976, ({ const Value t203975 = ({ Value t203973; t203973 = ({ const Value t203974 = b_81191; if (t203974.none()) goto L203972; get(t203974, NM(77), SITE(126549)); }); L203972: t203973; }); truthy(t203975) ? t203975 : Value(0.0); })); }))); }))); }), ({ Value t203986 = ({ Value t203981 = ({ Value t203979 = get(at11_81194, NM(100), SITE(126550)); add(t203979, get(self, NM(335), SITE(126551))); }); add(t203981, ({ const Value t203980 = get(own8_81146, NM(1900), SITE(126552)); truthy(t203980) ? t203980 : Value(0.0); })); }); add(t203986, ({ const Value t203985 = ({ Value t203983; t203983 = ({ const Value t203984 = b_81191; if (t203984.none()) goto L203982; get(t203984, NM(819), SITE(126553)); }); L203982: t203983; }); truthy(t203985) ? t203985 : Value(0.0); })); }), ({ Value t203993 = ({ Value t203988 = add(Value(g_81195), get(self, NM(608), SITE(126554))); add(t203988, ({ const Value t203987 = get(own8_81146, NM(143), SITE(126555)); truthy(t203987) ? t203987 : Value(0.0); })); }); add(t203993, ({ const Value t203992 = ({ Value t203990; t203990 = ({ const Value t203991 = b_81191; if (t203991.none()) goto L203989; get(t203991, NM(143), SITE(126556)); }); L203989: t203990; }); truthy(t203992) ? t203992 : Value(0.0); })); }), ({ Value t204001 = ({ Value t203996 = ({ Value t203994 = get(self, NM(516), SITE(126557)); add(t203994, get(self, NM(3058), SITE(126558))); }); add(t203996, ({ const Value t203995 = get(own8_81146, NM(516), SITE(126559)); truthy(t203995) ? t203995 : Value(0.0); })); }); add(t204001, ({ const Value t204000 = ({ Value t203998; t203998 = ({ const Value t203999 = b_81191; if (t203999.none()) goto L203997; get(t203999, NM(516), SITE(126560)); }); L203997: t203998; }); truthy(t204000) ? t204000 : Value(0.0); })); }), ({ const Value t204002 = get(own8_81146, NM(510), SITE(126561)); truthy(t204002) ? t204002 : Value(0.0); }), ({ const Value t204003 = get(own8_81146, NM(180), SITE(126562)); truthy(t204003) ? t204003 : Value(0.0); })}); }); set(self, NM(815), t204005, SITE(126563)); t204005; });
}
} else {
(void)({ const Value t204006 = null; set(self, NM(815), t204006, SITE(126564)); t204006; });
}
(void)({ const Value t204007 = get(A3_81143, NM(1698), SITE(126565)); invoke(t204007, NM(2084), SITE(126566), nullptr, uint32_t(0)); });
return undefined;
}
// function 122031
Value w13794(const Call& c) { (void)c;   const Value L2_81418 = c.fn->held_()[0]; const Value z_81419 = c.fn->held_()[1]; const Value m3_81420 = c.fn->held_()[2];  Value e_81421 = c[0]; Value i_81422 = c[1]; 
Value q2_81423 = ({ const Value t204527 = L2_81418; ({ const Value t204528[] = {e_81421}; invoke(t204527, NM(229), SITE(127042), t204528, uint32_t(1)); }); });
{ double k_81424 = 0.0;
for (; (k_81424 < 3.0); (k_81424 = (k_81424 + 1.0))) {
(void)({ double t204533 = ({ double t204531 = (num(i_81422) * 4.0); (t204531 + k_81424); }); ({ const double t204532 = (({ Value t204530 = element(q2_81423, k_81424); (num(t204530) - num(element(z_81419, k_81424))); }) / 255.0); put(m3_81420, Value(t204533), Value(t204532)); t204532; }); });
} }
return undefined;
}
// function 122389
Value w13824(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value st4_81503 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2];   
return ({ const Value t205372 = get(self, NM(1969), SITE(127800)); ({ const Value t205373[] = {self, K_81537, st4_81503, s2_81506}; invoke(t205372, NM(83), SITE(127801), t205373, uint32_t(4)); }); });
}
// v 122761
Value w13865(const Call& c) { (void)c;     Value t_81857 = c[0]; 
return ({ const Value t205919 = get(t_81857, NM(2437), SITE(128327)); !t205919.none() ? t205919 : Value(20.0); });
}
// function 123263
Value w13923(const Call& c) { (void)c;     Value c3_82111 = c[0]; 
return ({ const bool t206300 = equal(get(c3_82111, NM(107), SITE(128644)), TX(12706)); !t206300 ? Value(t206300) : get(c3_82111, NM(1852), SITE(128645)); });
}
// high 123819
Value w13983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82484 = c[0]; Value o_82485 = c[1]; 
Value y_82486 = ({ const Value t207161 = (equal(Value(kindOf(t_82484)), TX(86)) ? ({ const Value t207160[] = {t_82484}; call(G.list2_3641, undefined, t207160, uint32_t(1)); }) : t_82484); ({ const Value t207162[] = {Value(function(w13984, "", 1, {o_82485, self}, 2))}; invoke(t207161, NM(41), SITE(129436), t207162, uint32_t(1)); }); });
return listed({({ const Value t207163 = global(NM(39), SITE(129437)); ({ Arr* t207164 = array(1); spread(t207164, y_82486); const Value t207164r = invoke(t207163, NM(251), SITE(129438), t207164->a, uint32_t(t207164->n)); keep(t207164); t207164r; }); }), ({ const Value t207165 = global(NM(39), SITE(129439)); ({ Arr* t207166 = array(1); spread(t207166, y_82486); const Value t207166r = invoke(t207165, NM(252), SITE(129440), t207166->a, uint32_t(t207166->n)); keep(t207166); t207166r; }); })});
}
// crank2 124205
Value w14032(const Call& c) { (void)c;     Value D9_82700 = c[0]; Value b_82701 = c[1]; Value h4_82702 = c[2]; Value t207772 = c[3]; if (t207772.undef()) t207772 = Value(4.0); Value x_82703 = t207772; Value t207773 = c[4]; if (t207773.undef()) t207773 = Value(8.6); Value y_82704 = t207773; 
double l_82705 = Jhypot(num(x_82703), num(y_82704)); Value e_82706 = listed({add(b_82701, Value((num(x_82703) * (1.0 + (0.6 / l_82705))))), add(h4_82702, Value((num(y_82704) * (1.0 + (0.6 / l_82705)))))});
(void)({ const Value t207774 = D9_82700; ({ const Value t207775[] = {({ const Value t207776 = D9_82700; ({ const Value t207777[] = {b_82701, h4_82702, Value(2.4)}; invoke(t207776, NM(40), SITE(129762), t207777, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t207774, NM(154), SITE(129763), t207775, uint32_t(4)); }); });
(void)({ const Value t207778 = D9_82700; ({ const Value t207779[] = {({ const Value t207780 = D9_82700; ({ const Value t207781[] = {b_82701, h4_82702, Value(2.4)}; invoke(t207780, NM(40), SITE(129764), t207781, uint32_t(3)); }); }), Value(0.35), TX(2336), Value(0.8), Value(1.0)}; invoke(t207778, NM(306), SITE(129765), t207779, uint32_t(5)); }); });
(void)({ const Value t207782 = D9_82700; ({ const Value t207783[] = {listed({listed({b_82701, h4_82702}), listed({add(b_82701, x_82703), add(h4_82702, y_82704)})}), Value(1.7), TX(2336), Value(0.95), Value(3.0)}; invoke(t207782, NM(156), SITE(129766), t207783, uint32_t(5)); }); });
(void)({ const Value t207784 = D9_82700; ({ const Value t207785[] = {listed({listed({Value((num(b_82701) - 0.3)), h4_82702}), listed({Value((num(add(b_82701, x_82703)) - 0.3)), add(h4_82702, y_82704)})}), Value(0.35), TX(1551), Value(0.4), Value(3.0)}; invoke(t207784, NM(156), SITE(129767), t207785, uint32_t(5)); }); });
(void)({ const Value t207786 = D9_82700; ({ const Value t207787[] = {({ const Value t207788 = D9_82700; ({ Arr* t207789 = array(2); spread(t207789, e_82706); t207789->push(Value(2.0)); const Value t207789r = invoke(t207788, NM(40), SITE(129768), t207789->a, uint32_t(t207789->n)); keep(t207789); t207789r; }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t207786, NM(154), SITE(129769), t207787, uint32_t(4)); }); });
(void)({ const Value t207790 = D9_82700; ({ const Value t207791[] = {({ const Value t207792 = D9_82700; ({ Arr* t207793 = array(2); spread(t207793, e_82706); t207793->push(Value(2.0)); const Value t207793r = invoke(t207792, NM(40), SITE(129770), t207793->a, uint32_t(t207793->n)); keep(t207793); t207793r; }); }), Value(0.3), TX(2318), Value(0.8), Value(6.0)}; invoke(t207790, NM(306), SITE(129771), t207791, uint32_t(5)); }); });
return undefined;
}
// after 124247
Value w14036(const Call& c) { (void)c;     Value D9_82719 = c[0]; Value P14_82720 = c[1]; Value far6_82721 = c[2]; 
if (truthy(far6_82721)) {
return undefined;
}

(void)({ const Value t207837 = P14_82720; ({ const Value t207838[] = {f14037(1.7, D9_82719), TX(1408)}; invoke(t207837, NM(154), SITE(129791), t207838, uint32_t(2)); }); });
(void)({ const Value t207839 = P14_82720; ({ const Value t207840[] = {f14037(1.7, D9_82719), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t207839, NM(156), SITE(129792), t207840, uint32_t(4)); }); });
return undefined;
}
// also 124470
Value w14048(const Call& c) { (void)c;     Value P14_82754 = c[0]; Value near11_82755 = c[1]; Value far6_82756 = c[2]; 
Value r_82757 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t208072 = P14_82754; ({ const Value t208073[] = {({ const Value t208074 = far6_82756; ({ const Value t208075[] = {({ const Value t208078 = ({ const Value t208076 = far6_82756; ({ const Value t208077[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t208076, NM(40), SITE(129900), t208077, uint32_t(3)); }); }); ({ const Value t208079[] = {Value(function(w14049, "", 2, {r_82757}, 2))}; invoke(t208078, NM(41), SITE(129901), t208079, uint32_t(1)); }); })}; invoke(t208074, NM(571), SITE(129902), t208075, uint32_t(1)); }); }), TX(2336)}; invoke(t208072, NM(154), SITE(129903), t208073, uint32_t(2)); }); });
(void)({ const Value t208080 = P14_82754; ({ const Value t208081[] = {({ const Value t208082 = far6_82756; ({ const Value t208083[] = {({ const Value t208086 = ({ const Value t208084 = far6_82756; ({ const Value t208085[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t208084, NM(40), SITE(129904), t208085, uint32_t(3)); }); }); ({ const Value t208087[] = {Value(function(w14050, "", 2, {r_82757}, 2))}; invoke(t208086, NM(41), SITE(129905), t208087, uint32_t(1)); }); })}; invoke(t208082, NM(571), SITE(129906), t208083, uint32_t(1)); }); }), TX(1408)}; invoke(t208080, NM(154), SITE(129907), t208081, uint32_t(2)); }); });
for (Walk t208088(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t208088.next();) { Value y_82762 = t208088.now();
(void)({ const Value t208089 = P14_82754; ({ const Value t208090[] = {({ const Value t208091 = far6_82756; ({ const Value t208092[] = {listed({listed({Value(({ Value t208093 = element(r_82757, 0.0); (num(t208093) - std::sqrt((9.6 - (num(y_82762) * num(y_82762))))); })), add(element(r_82757, 1.0), y_82762)}), listed({({ Value t208094 = element(r_82757, 0.0); add(t208094, Value(std::sqrt((9.6 - (num(y_82762) * num(y_82762)))))); }), add(element(r_82757, 1.0), y_82762)})}), Value(false)}; invoke(t208091, NM(571), SITE(129908), t208092, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t208089, NM(156), SITE(129909), t208090, uint32_t(4)); }); });
}
return undefined;
}
// function 125591
Value w14135(const Call& c) { (void)c;      
return Value(0.755);
}
// bottles 126028
Value w14188(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_3739;
}
// clip 126284
Value w14265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83296 = c[0]; Value b_83297 = c[1]; Value w_83298 = c[2]; Value h4_83299 = c[3]; Value f3_83300 = c[4]; Value t209996 = c[5]; if (t209996.undef()) t209996 = Value(0.0); Value r_83301 = t209996; 
Value x_83302 = get(self, NM(0), SITE(131101));
(void)({ const Value t209997 = x_83302; invoke(t209997, NM(54), SITE(131102), nullptr, uint32_t(0)); });
(void)({ const Value t209998 = x_83302; invoke(t209998, NM(132), SITE(131103), nullptr, uint32_t(0)); });
if (truthy(r_83301)) { (void)({ const Value t209999 = x_83302; ({ const Value t210000[] = {a2_83296, b_83297, w_83298, h4_83299, r_83301}; invoke(t209999, NM(1468), SITE(131104), t210000, uint32_t(5)); }); });
 } else { (void)({ const Value t210001 = x_83302; ({ const Value t210002[] = {a2_83296, b_83297, w_83298, h4_83299}; invoke(t210001, NM(227), SITE(131105), t210002, uint32_t(4)); }); });
 }
(void)({ const Value t210003 = x_83302; invoke(t210003, NM(254), SITE(131106), nullptr, uint32_t(0)); });
(void)({ const Value t210004[] = {self}; call(f3_83300, undefined, t210004, uint32_t(1)); });
(void)({ const Value t210005 = x_83302; invoke(t210005, NM(61), SITE(131107), nullptr, uint32_t(0)); });
return undefined;
}
// brick 126936
Value w14343(const Call& c) { (void)c;     Value p_83560 = c[0]; Value t210884 = c[1]; if (t210884.undef()) t210884 = TX(3486); Value c2_83561 = t210884; 
(void)({ const Value t210885 = p_83560; ({ const Value t210886[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_83561}; invoke(t210885, NM(97), SITE(131587), t210886, uint32_t(5)); }); });
(void)({ const Value t210887 = p_83560; ({ const Value t210888[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5024), Value(0.008)}; invoke(t210887, NM(156), SITE(131588), t210888, uint32_t(3)); }); });
return undefined;
}
// act 128332
Value w14466(const Call& c) { (void)c;     Value n3_84013 = c[0]; Value d_84014 = c[1]; 
return made(SHAPE(1993), {TX(13230), n3_84013, d_84014});
}
// function 129953
Value w14576(const Call& c) { (void)c;     Value h4_84806 = c[0]; 
return h4_84806;
}
// saw 132028
Value w14782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2168), SITE(137386)))) {
return undefined;
}
Value c2_85840 = ({ Value t217478 = get(get(self, NM(3283), SITE(137387)), NM(1363), SITE(137388)); element(t217478, get(self, NM(78), SITE(137389))); }); Value car3_85841 = ({ const Value t217479 = self; invoke(t217479, NM(898), SITE(137390), nullptr, uint32_t(0)); });
(void)({ const Value t217480 = get(self, NM(2168), SITE(137391)); ({ const Value t217481[] = {car3_85841, get(car3_85841, NM(1750), SITE(137392)), get(car3_85841, NM(2159), SITE(137393)), get(({ Value t217482 = get(c2_85840, NM(1300), SITE(137394)); element(t217482, get(get(get(self, NM(3283), SITE(137395)), NM(3301), SITE(137396)), NM(1300), SITE(137397))); }), NM(1871), SITE(137398))}; invoke(t217480, NM(271), SITE(137399), t217481, uint32_t(4)); }); });
return undefined;
}
// walking 132649
Value w14823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_85941 = get(get(self, NM(2961), SITE(137908)), NM(3337), SITE(137909)); Value W6_85942 = get(self, NM(1010), SITE(137910));
if (less(get(self, NM(1999), SITE(137911)), Value(0.0), 1)) {
return ({ const Value t218036 = self; invoke(t218036, NM(3356), SITE(137912), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t218037 = get(get(self, NM(907), SITE(137913)), NM(823), SITE(137914)); !truthy(t218037) ? t218037 : get(get(self, NM(907), SITE(137915)), NM(1915), SITE(137916)); }))) {
return (truthy(({ const Value t218044 = ({ const Value t218040 = get(self, NM(418), SITE(137918)); ({ const Value t218041[] = {Value(function(w14824, "", 1, {}, 2))}; invoke(t218040, NM(8), SITE(137919), t218041, uint32_t(1)); }); }); truthy(t218044) ? t218044 : ({ const Value t218042 = get(self, NM(1323), SITE(137920)); ({ const Value t218043[] = {Value(function(w14825, "", 1, {}, 2))}; invoke(t218042, NM(8), SITE(137921), t218043, uint32_t(1)); }); }); })) ? null : ({ const Value t218038 = self; ({ const Value t218039[] = {Value(0.7), Value(2.0), TX(955), made(SHAPE(2067), {Value(0.35), Value(0.5)})}; invoke(t218038, NM(3346), SITE(137917), t218039, uint32_t(4)); }); }));
}
if (truthy(({ const Value t218045 = get(get(self, NM(907), SITE(137922)), NM(1211), SITE(137923)); truthy(t218045) ? t218045 : get(get(self, NM(907), SITE(137924)), NM(921), SITE(137925)); }))) {
return ({ const Value t218046 = self; invoke(t218046, NM(3356), SITE(137926), nullptr, uint32_t(0)); });
}
(void)({ const Value t218047 = self; ({ const Value t218048[] = {Value(0.8), Value(1.0), TX(712), made(SHAPE(2067), {Value(0.4), Value(0.6)})}; invoke(t218047, NM(3346), SITE(137927), t218048, uint32_t(4)); }); });
(void)({ const Value t218049 = self; ({ const Value t218050[] = {Value(0.7), Value(1.0), ((less(e_85941, Value(1.0), 1) && less(W6_85942, Value(0.4), 1)) ? listed({TX(13470), TX(955)}) : TX(955)), made(SHAPE(2067), {Value(0.4), Value(4.0)})}; invoke(t218049, NM(3346), SITE(137928), t218050, uint32_t(4)); }); });
(void)({ const Value t218051 = self; ({ const Value t218052[] = {Value((num(W6_85942) * 0.5)), Value(1.0), listed({TX(1203), TX(13459), TX(925)}), made(SHAPE(2064), {Value((7.0 + (2.0 * num(({ const Value t218053 = self; invoke(t218053, NM(1274), SITE(137929), nullptr, uint32_t(0)); })))))})}; invoke(t218051, NM(3346), SITE(137930), t218052, uint32_t(4)); }); });
return undefined;
}
// function 133247
Value w14906(const Call& c) { (void)c;     Value e_86213 = c[0]; 
return Value(({ double t219074 = (({ double t219073 = ({ Value t219070 = ({ const Value t219066 = e_86213; ({ const Value t219067[] = {TX(1708), TX(1654), TX(44)}; invoke(t219066, NM(6), SITE(138916), t219067, uint32_t(3)); }); }); (num(t219070) * num(({ const Value t219068 = e_86213; ({ const Value t219069[] = {Value((-4.0)), Value(2.0)}; invoke(t219068, NM(350), SITE(138917), t219069, uint32_t(2)); }); }))); }); (t219073 * num(add(({ const Value t219071 = e_86213; ({ const Value t219072[] = {Value(60.0), Value(200.0)}; invoke(t219071, NM(368), SITE(138918), t219072, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t219074 * double(less(get(e_86213, NM(155), SITE(138919)), Value(2000.0), 0))); }));
}
// function 133253
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value e_86219 = c[0]; 
return Value(({ double t219126 = ({ double t219125 = ({ Value t219122 = ({ const Value t219119[] = {e_86219, TX(1879), TX(13487), TX(6068), TX(6067), TX(148)}; call(G.at9_3975, undefined, t219119, uint32_t(6)); }); (num(t219122) * num(({ const Value t219120 = e_86219; ({ const Value t219121[] = {Value((-3.0)), Value(2.0)}; invoke(t219120, NM(350), SITE(138941), t219121, uint32_t(2)); }); }))); }); (t219125 * num(({ const Value t219123 = e_86219; ({ const Value t219124[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t219123, NM(368), SITE(138942), t219124, uint32_t(3)); }); }))); }); (t219126 * (truthy(get(e_86219, NM(2879), SITE(138943))) ? 0.5 : 1.0)); }));
}
// function 133283
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value e_86248 = c[0]; 
return Value((({ Value t219371 = ({ const Value t219368[] = {e_86248, TX(1764), TX(1765), TX(13496)}; call(G.at9_3975, undefined, t219368, uint32_t(4)); }); (num(t219371) * num(({ const Value t219369 = e_86248; ({ const Value t219370[] = {Value(0.0), Value(5.0)}; invoke(t219369, NM(350), SITE(139067), t219370, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133357
Value w15010(const Call& c) { (void)c;     Value e_86317 = c[0]; 
return Value(({ double t219816 = ({ Value t219814 = ({ const Value t219811 = e_86317; ({ const Value t219812[] = {TX(7380), TX(168), TX(13171), TX(97)}; invoke(t219811, NM(6), SITE(139282), t219812, uint32_t(4)); }); }); (num(t219814) * (truthy(({ const Value t219813 = get(e_86317, NM(1290), SITE(139283)); truthy(t219813) ? t219813 : Value(less(get(e_86317, NM(69), SITE(139284)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t219816 * num(({ Value t219815 = get(e_86317, NM(292), SITE(139285)); add(t219815, Value((0.7 * num(get(e_86317, NM(3415), SITE(139286)))))); }))); }));
}
// function 133407
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value e_86363 = c[0]; 
return Value((({ double t220224 = ({ Value t220222 = ({ const Value t220220[] = {e_86363, TX(97), TX(1763), TX(7605), TX(1881), TX(13507)}; call(G.at9_3975, undefined, t220220, uint32_t(6)); }); (num(t220222) * num(({ const Value t220221[] = {e_86363, Value(13.5), Value(19.0)}; call(G.hours_3976, undefined, t220221, uint32_t(3)); }))); }); (t220224 * num(({ const Value t220223[] = {get(e_86363, NM(70), SITE(139455)), Value(20.0), Value(26.0)}; call(G.up3_3973, undefined, t220223, uint32_t(3)); }))); }) * 0.4));
}
// open7 133447
Value w15094(const Call& c) { (void)c;     Value a2_86401 = c[0]; Value b_86402 = c[1]; Value t220461 = c[2]; if (t220461.undef()) t220461 = Value(8.0); Value t_86403 = t220461; 
return Value(function(w15095, "", 1, {a2_86401, b_86402, t_86403}, 2));
}
// vacuum 134181
Value w15337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86840 = c[0]; 
Value t_86841 = get(self, NM(93), SITE(141027));
if (truthy(({ const Value t222480 = ({ const bool t222479 = less(get(self, NM(497), SITE(141028)), Value(40.0), 0); t222479 ? Value(t222479) : get(o_86840, NM(2178), SITE(141029)); }); truthy(t222480) ? t222480 : Value(less(get(o_86840, NM(173), SITE(141030)), Value(0.0), 1)); }))) {
{
(void)({ const double t222482 = ({ Value t222481 = get(self, NM(1494), SITE(141031)); Jmax(num(t222481), num(add(t_86841, Value(30.0)))); }); set(self, NM(1494), Value(t222482), SITE(141032)); t222482; });
return undefined;
}
}
if (less(t_86841, get(self, NM(1494), SITE(141033)), 0)) {
return undefined;
}
Value k_86842 = (less(({ const Value t222484 = self; invoke(t222484, NM(1274), SITE(141035), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(13563) : (less(({ const Value t222483 = self; invoke(t222483, NM(1274), SITE(141034), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(13564) : TX(13565))); Value L2_86843 = ({ const Value t222485 = self; ({ const Value t222486[] = {k_86842}; invoke(t222485, NM(3444), SITE(141036), t222486, uint32_t(1)); }); });
(void)({ const Value t222489 = ({ Value t222488 = add(t_86841, Value(75.0)); add(t222488, Value((150.0 * num(({ const Value t222487 = self; invoke(t222487, NM(1274), SITE(141037), nullptr, uint32_t(0)); }))))); }); set(self, NM(1494), t222489, SITE(141038)); t222489; });
if (!truthy(lengthOf(L2_86843, SITE(141039)))) {
return undefined;
}
Value c2_86844 = element(L2_86843, double(i32(({ Value t222491 = ({ const Value t222490 = self; invoke(t222490, NM(1274), SITE(141040), nullptr, uint32_t(0)); }); (num(t222491) * num(lengthOf(L2_86843, SITE(141041)))); })) | i32(0.0)));
(void)({ Value t222493; t222493 = ({ const Value t222494 = get(self, NM(80), SITE(141042)); const Value t222495 = get(t222494, NM(3372), SITE(141043)); if (t222495.none()) goto L222492; ({ const Value t222496[] = {c2_86844, element(made(SHAPE(2101), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_86842), Value(!equal(k_86842, TX(13563)))}; call(t222495, t222494, t222496, uint32_t(3)); }); }); L222492: t222493; });
(void)({ Value t222498; t222498 = ({ const Value t222499 = self; const Value t222500 = get(t222499, NM(1802), SITE(141044)); if (t222500.none()) goto L222497; ({ const Value t222501[] = {made(SHAPE(2102), {t_86841, c2_86844})}; call(t222500, t222499, t222501, uint32_t(1)); }); }); L222497: t222498; });
return undefined;
}
// function 134770
Value w15397(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87084 = c[0]; 
return element(element(H5_87068, k2_87084), 1.0);
}
// breeze 135311
Value w15450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87298 = c[0]; 
Value e_87299 = get(get(self, NM(3463), SITE(142739)), NM(586), SITE(142740)); Value c2_87300 = get(self, NM(3375), SITE(142741));
if (!truthy(e_87299)) {
return undefined;
}
Value q2_87301 = get(self, NM(3502), SITE(142742));
if ((!truthy(q2_87301) || !equal(get(q2_87301, NM(266), SITE(142743)), c2_87300))) {
(void)(q2_87301 = ({ const Value t224235 = ({ const Value t224233 = self; ({ const Value t224234[] = {c2_87300}; invoke(t224233, NM(3503), SITE(142744), t224234, uint32_t(1)); }); }); set(self, NM(3502), t224235, SITE(142745)); t224235; }));
}

double leaf4_87303 = ({ Value t224241 = ({ const Value t224236 = e_87299; ({ const Value t224237[] = {TX(1708), TX(7380), TX(1904)}; invoke(t224236, NM(6), SITE(142746), t224237, uint32_t(3)); }); }); (num(t224241) * (truthy(({ const Value t224240 = ({ const Value t224238 = e_87299; ({ const Value t224239[] = {Value(118.0), Value(300.0)}; invoke(t224238, NM(368), SITE(142747), t224239, uint32_t(2)); }); }); truthy(t224240) ? t224240 : Value(!equal(get(e_87299, NM(62), SITE(142748)), TX(12))); })) ? 1.0 : 0.35)); }); Value w_87304 = get(e_87299, NM(237), SITE(142749)); Value t_87305 = ({ Value t224245 = get(self, NM(93), SITE(142750)); add(t224245, ({ const Value t224243 = self; Value t224242 = get(t224243, NM(1261), SITE(142751)); if (t224242.none()) { t224242 = Value((5000.0 * num(({ const Value t224244 = self; invoke(t224244, NM(1274), SITE(142753), nullptr, uint32_t(0)); })))); set(t224243, NM(1261), t224242, SITE(142752)); } t224242; })); }); double hand5_87308 = (truthy(get(self, NM(1662), SITE(142754))) ? (1.0 - num(({ const Value t224246[] = {Value(((num(w_87304) - 4.0) / 3.0))}; call(G.lim5_4007, undefined, t224246, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t224247[] = {Value(((num(w_87304) - 8.0) / 6.0))}; call(G.lim5_4007, undefined, t224247, uint32_t(1)); }))))); bool moon3_87309 = equal(get(self, NM(62), SITE(142755)), TX(1553)); double all6_87310 = (truthy(get(self, NM(885), SITE(142763))) ? 0.0 : (moon3_87309 ? ({ Value t224249 = ({ const Value t224248[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3463), SITE(142756)), NM(764), SITE(142757))))))}; call(G.db2_4008, undefined, t224248, uint32_t(1)); }); (num(t224249) * num(get(self, NM(816), SITE(142758)))); }) : ({ double t224254 = (num(({ const Value t224250[] = {Value(({ double t224253 = ({ double t224252 = ((-41.0) + (9.0 * num(({ const Value t224251[] = {Value((num(w_87304) / 6.0))}; call(G.lim5_4007, undefined, t224251, uint32_t(1)); })))); (t224252 - (4.0 * num(get(e_87299, NM(292), SITE(142759))))); }); (t224253 + (8.0 * num(get(get(self, NM(3463), SITE(142760)), NM(764), SITE(142761))))); }))}; call(G.db2_4008, undefined, t224250, uint32_t(1)); })) * hand5_87308); (t224254 * num(get(self, NM(816), SITE(142762)))); })));
(void)({ const Value t224255 = get(get(q2_87301, NM(587), SITE(142764)), NM(3396), SITE(142765)); ({ const Value t224256[] = {Value((moon3_87309 ? 90.0 : (truthy(leaf4_87303) ? 520.0 : 230.0))), a2_87298, Value(2.0)}; invoke(t224255, NM(3378), SITE(142766), t224256, uint32_t(3)); }); });
(void)({ const Value t224257 = get(get(q2_87301, NM(1023), SITE(142767)), NM(3396), SITE(142768)); ({ const Value t224258[] = {Value(((moon3_87309 ? 420.0 : (truthy(leaf4_87303) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f15452(1.0, 3.1, t_87305)))))), a2_87298, Value(0.6)}; invoke(t224257, NM(3378), SITE(142769), t224258, uint32_t(3)); }); });
(void)({ Value t224261 = get(q2_87301, NM(423), SITE(142770)); f15451(t224261, ((all6_87310 * 0.55) * num(({ const Value t224259[] = {Value(({ double t224260 = ((-4.0) + (12.0 * f15453(2.0, 6.1, t_87305))); (t224260 + (4.0 * num(f15452(3.0, 1.7, t_87305)))); }))}; call(G.db2_4008, undefined, t224259, uint32_t(1)); }))), 0.2, a2_87298); });
(void)({ Value t224264 = get(q2_87301, NM(156), SITE(142771)); f15451(t224264, ((all6_87310 * 0.75) * num(({ const Value t224262[] = {Value(({ double t224263 = ((-3.0) + (11.0 * f15453(4.0, 7.3, t_87305))); (t224263 + (3.0 * num(f15452(5.0, 0.9, t_87305)))); }))}; call(G.db2_4008, undefined, t224262, uint32_t(1)); }))), 0.18, a2_87298); });
(void)({ Value t224267 = get(q2_87301, NM(97), SITE(142772)); f15451(t224267, ((all6_87310 * 0.75) * num(({ const Value t224265[] = {Value(({ double t224266 = ((-3.0) + (11.0 * f15453(6.0, 8.7, t_87305))); (t224266 + (3.0 * num(f15452(7.0, 1.1, t_87305)))); }))}; call(G.db2_4008, undefined, t224265, uint32_t(1)); }))), 0.18, a2_87298); });
(void)({ Value t224274 = get(q2_87301, NM(319), SITE(142773)); f15451(t224274, ({ double t224273 = ({ double t224270 = (all6_87310 * (moon3_87309 ? 0.06 : (truthy(leaf4_87303) ? 1.5 : (truthy(({ const Value t224268 = e_87299; ({ const Value t224269[] = {TX(1573), TX(177), TX(1569), TX(185)}; invoke(t224268, NM(6), SITE(142774), t224269, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t224270 * (truthy(get(e_87299, NM(3428), SITE(142775))) ? 0.1 : 1.0)); }); (t224273 * num(({ const Value t224271[] = {Value(({ double t224272 = ((-8.0) + (15.0 * f15453(4.0, 7.3, t_87305))); (t224272 + (6.0 * num(f15452(9.0, 0.7, t_87305)))); }))}; call(G.db2_4008, undefined, t224271, uint32_t(1)); }))); }), 0.15, a2_87298); });
return undefined;
}
// function 135782
Value w15509(const Call& c) { (void)c;   const Value lim9_87534 = c.fn->held_()[0];  Value c2_87546 = c[0]; 
return Value(({ Value t224877 = get(c2_87546, NM(1010), SITE(143326)); less(t224877, add(lim9_87534, Value(0.001)), 2); }));
}
// foot7 136251
Value f15582(Value a2_87793, Value b_87794, Value l_87795, Value al_87796, Value x_87763, Value k_87766) { if (missing(al_87796)) al_87796 = Value(0.4); 
return ({ double t225826 = Jmax(2.0, (0.07 * num(k_87766))); f1825(x_87763, a2_87793, b_87794, l_87795, Value(t225826), listed({Value(8.0), Value(12.0), Value(14.0)}), al_87796); });
}
Value w15582(const Call& c) { (void)c; const Value x_87763 = c.fn->held_()[0]; const Value k_87766 = c.fn->held_()[1]; return Value(f15582(c[0], c[1], c[2], c[3], x_87763, k_87766)); }
// function 137290
Value w15646(const Call& c) { (void)c;     Value p_88306 = c[0]; Value q2_88307 = c[1]; 
return Value(({ Value t227078 = element(q2_88307, 0.0); (num(t227078) - num(element(p_88306, 0.0))); }));
}
// useNames 139634
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88976 = c[0]; 
(void)(G.given_4150 = f3_88976);
return undefined;
}
// a 139641
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value i_88985 = c[0]; 
return ({ Value t229207 = (truthy(({ const Value t229203 = regex(TX(13791), ""); ({ const Value t229204[] = {({ const Value t229205[] = {i_88985}; call(G.carName_4149, undefined, t229205, uint32_t(1)); })}; invoke(t229203, NM(186), SITE(147603), t229204, uint32_t(1)); }); })) ? TX(13787) : TX(13788)); add(t229207, ({ const Value t229206[] = {i_88985}; call(G.carName_4149, undefined, t229206, uint32_t(1)); })); });
}
// function 139940
Value w15908(const Call& c) { (void)c;     Value x_89101 = c[0]; 
return Value(!looseEqual(x_89101, null));
}
// text 140385
Value w15987(const Call& c) { (void)c;      
return TX(13844);
}
// title 140396
Value w16027(const Call& c) { (void)c;      
return TX(13867);
}
// dyno 140753
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89354 = c[0]; Value id_89355 = c[1]; 
(void)({ const Value t230099[] = {s2_89354}; call(G.free2_4290, undefined, t230099, uint32_t(1)); });
Value c2_89356 = ({ const Value t230100[] = {s2_89354, id_89355}; call(G.own7_4226, undefined, t230100, uint32_t(2)); });
(void)({ const Value t230101[] = {({ const Value t230103 = c2_89356; !truthy(t230103) ? t230103 : ({ const Value t230102[] = {s2_89354, c2_89356}; call(G.ready5_4223, undefined, t230102, uint32_t(2)); }); }), TX(2862)}; call(G.need2_4289, undefined, t230101, uint32_t(2)); });
(void)({ const Value t230104[] = {s2_89354, Value(200.0)}; call(G.cash_4292, undefined, t230104, uint32_t(2)); });
(void)({ const Value t230105[] = {s2_89354}; call(G.evening_4291, undefined, t230105, uint32_t(1)); });
(void)f4379(s2_89354, Value((-200.0)), TX(2755));
(void)({ const Value t230106[] = {s2_89354, TX(2553), get(c2_89356, NM(78), SITE(148284)), TX(2725), listed({TX(13927), TX(661)}), Value(6.0), Value(false)}; call(G.show2_4286, undefined, t230106, uint32_t(7)); });
if (truthy(get(c2_89356, NM(1818), SITE(148285)))) {
{
(void)({ const Value t230107 = G.W5_4348; ({ const Value t230108[] = {s2_89354, c2_89356, TX(2553)}; invoke(t230107, NM(1792), SITE(148286), t230108, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230109 = G.W5_4348; ({ const Value t230110[] = {s2_89354, c2_89356}; invoke(t230109, NM(1094), SITE(148287), t230110, uint32_t(2)); }); });
for (Walk t230111(get(c2_89356, NM(1801), SITE(148288))); t230111.next();) { Value x_89358 = t230111.now();
if (truthy(({ const Value t230112 = listed({TX(2571), TX(2572), TX(2731)}); ({ const Value t230113[] = {get(({ Value t230114 = G.FAULTS_4159; element(t230114, get(x_89358, NM(154), SITE(148289))); }), NM(1693), SITE(148290))}; invoke(t230112, NM(241), SITE(148291), t230113, uint32_t(1)); }); }))) {
(void)({ const bool t230116 = ({ const bool t230115 = true; set(x_89358, NM(1784), Value(t230115), SITE(148292)); t230115; }); set(x_89358, NM(1763), Value(t230116), SITE(148293)); t230116; });
}
}
(void)({ const Value t230118 = ({ const Value t230117[] = {s2_89354}; call(G.stamp2_4225, undefined, t230117, uint32_t(1)); }); set(c2_89356, NM(1812), t230118, SITE(148294)); t230118; });
if (truthy(get(c2_89356, NM(557), SITE(148295)))) {
(void)({ const bool t230119 = true; set(get(c2_89356, NM(557), SITE(148296)), NM(1220), Value(t230119), SITE(148297)); t230119; });
}
Value k_89357 = ({ Value t230120 = G.CARS3_4143; element(t230120, get(c2_89356, NM(78), SITE(148298))); });
(void)({ const Value t230121[] = {s2_89354, glue({TX(13928), ({ const Value t230122[] = {get(c2_89356, NM(78), SITE(148299))}; call(G.the_4153, undefined, t230122, uint32_t(1)); }), TX(2582), ((less(get(k_89357, NM(590), SITE(148302)), Value(0.02), 1) && ({ Value t230124 = get(c2_89356, NM(1811), SITE(148303)); !equal(t230124, get(k_89357, NM(1811), SITE(148304))); })) ? glue({TX(13929), (less(get(k_89357, NM(1811), SITE(148300)), Value(1.0), 0) ? TX(13930) : TX(13931)), TX(13932), ({ const Value t230123[] = {get(k_89357, NM(590), SITE(148301))}; call(G.sec4_4134, undefined, t230123, uint32_t(1)); }), TX(13933)}) : TX(13934))})}; call(G.note_4199, undefined, t230121, uint32_t(2)); });
return undefined;
}
// stage 141217
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89492 = c[0]; Value v_89493 = c[1]; 
Value e_89494 = get(s2_89492, NM(1899), SITE(148768));
(void)({ const Value t230755[] = {({ const Value t230756 = e_89494; !truthy(t230756) ? t230756 : Value(equal(get(e_89494, NM(1681), SITE(148769)), TX(3061))); }), TX(13911)}; call(G.need2_4289, undefined, t230755, uint32_t(2)); });
if (truthy(({ const bool t230757 = !looseEqual(v_89493, null); !t230757 ? Value(t230757) : get(e_89494, NM(1920), SITE(148770)); }))) {
(void)({ const Value t230758 = G.A2_4293; ({ const Value t230759[] = {s2_89492, v_89493}; invoke(t230758, NM(1921), SITE(148771), t230759, uint32_t(2)); }); });
}
(void)({ const Value t230760 = TX(2795); set(e_89494, NM(988), t230760, SITE(148772)); t230760; });
(void)({ const Value t230761 = TX(494); set(e_89494, NM(1681), t230761, SITE(148773)); t230761; });
return undefined;
}
// function 142333
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89656 = c[0]; 
return ({ const Value t231154[] = {glue({TX(14137), ({ const Value t231155[] = {get(c2_89656, NM(78), SITE(149226))}; call(G.the_4153, undefined, t231155, uint32_t(1)); })}), listed({TX(2686), get(c2_89656, NM(1), SITE(149227))}), made(SHAPE(2256), {glue({get(get(c2_89656, NM(1804), SITE(149228)), NM(37), SITE(149229)), TX(2772), (less(get(get(c2_89656, NM(1804), SITE(149230)), NM(37), SITE(149231)), Value(1.0), 1) ? TX(476) : TX(26)), TX(2684)}), Value(1.0)})}; call(G.ch_4341, undefined, t231154, uint32_t(3)); });
}
// function 142341
Value w16213(const Call& c) { (void)c;     Value __89670 = c[0]; Value k_89671 = c[1]; 
return add(TX(3365), k_89671);
}
// function 142485
Value w16307(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89858 = c.fn->held_()[0];  Value c2_89859 = c[0]; 
return made(SHAPE(2307), {get(element(G.CLASSES_4169, c2_89859), NM(18), SITE(150243)), ({ const Value t232139 = ({ const Value t232137 = f4395(s2_89858, c2_89859); ({ const Value t232138[] = {Value(0.0), Value(10.0)}; invoke(t232137, NM(187), SITE(150244), t232138, uint32_t(2)); }); }); ({ const Value t232140[] = {Value(function(w16308, "", 2, {}, 2))}; invoke(t232139, NM(41), SITE(150245), t232140, uint32_t(1)); }); })});
}
// function 143901
Value w16485(const Call& c) { (void)c;     Value c2_90304 = c[0]; 
if (truthy(({ Value t233331; t233331 = ({ const Value t233332 = get(get(c2_90304, NM(81), SITE(151625)), NM(1417), SITE(151626)); if (t233332.none()) goto L233330; ({ const Value t233333[] = {TX(3616)}; invoke(t233332, NM(241), SITE(151627), t233333, uint32_t(1)); }); }); L233330: t233331; }))) {
return undefined;
}
(void)({ const Value t233334 = get(c2_90304, NM(1459), SITE(151628)); ({ const Value t233335[] = {get(c2_90304, NM(0), SITE(151629)), made(SHAPE(2333), {Value((1200.0 + (900.0 * std::sin((num(get(c2_90304, NM(93), SITE(151630))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t233334, NM(3521), SITE(151631), t233335, uint32_t(2)); }); });
return undefined;
}
// board7 144083
Value w16547(const Call& c) { (void)c;     Value x_90376 = c[0]; Value t233452 = c[1]; if (t233452.undef()) t233452 = Value(1.0); Value d_90377 = t233452; 
return Value(function(w16548, "", 1, {x_90376, d_90377}, 2));
}
// fits 144235
Value w16561(const Call& c) { (void)c;     Value G14_90405 = c[0]; 
return get(G14_90405, NM(898), SITE(151751));
}
// LIVE 145291
Value w16739(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4505;
}
// function 146461
Value w16851(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91076 = c.fn->held_()[0];  Value p_91077 = c[0]; 
return ({ const Value t235373[] = {p_91077, get(c2_91076, NM(93), SITE(153088)), get(c2_91076, NM(81), SITE(153089))}; call(G.boiler_4530, undefined, t235373, uint32_t(3)); });
}
// function 146513
Value w16869(const Call& c) { (void)c;   const Value c2_91106 = c.fn->held_()[0];  Value p_91108 = c[0]; 
{ double n3_91111 = 1.0;
for (; (n3_91111 < 5.0); (n3_91111 = (n3_91111 + 1.0))) {
(void)({ const Value t235462 = p_91108; ({ const Value t235463[] = {listed({listed({Value(((-n3_91111) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_91111) * 0.055))})}), TX(14872), Value(0.003)}; invoke(t235462, NM(156), SITE(153199), t235463, uint32_t(3)); }); });
} }
double u_91109 = (0.5 + (0.5 * std::sin((num(get(c2_91106, NM(93), SITE(153200))) * 0.31)))); double y_91110 = ((-0.06) - (0.24 * u_91109));
(void)({ const Value t235464 = p_91108; ({ const Value t235465[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_91110)})}), TX(14873), Value(0.003)}; invoke(t235464, NM(156), SITE(153201), t235465, uint32_t(3)); }); });
(void)({ const Value t235466 = p_91108; ({ const Value t235467[] = {Value((-0.02)), Value(y_91110), Value(0.011), TX(14874), Value(0.0)}; invoke(t235466, NM(80), SITE(153202), t235467, uint32_t(5)); }); });
for (Walk t235468(listed({Value((-1.0)), Value(1.0)})); t235468.next();) { Value d_91112 = t235468.now();
{ double n3_91113 = 0.0;
for (; (n3_91113 < 3.0); (n3_91113 = (n3_91113 + 1.0))) {
(void)({ const Value t235470 = p_91108; ({ const Value t235471[] = {listed({listed({Value((-0.02)), Value(y_91110)}), listed({Value(((-0.02) + (num(d_91112) * 0.018))), Value(((y_91110 + 0.01) - (n3_91113 * 0.009)))})}), TX(14874), Value(0.003)}; invoke(t235470, NM(156), SITE(153203), t235471, uint32_t(3)); }); });
} }
}
return undefined;
}
// load 149660
static Sleeper g17271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_92154 = c[0]; Value room7_92155 = c[1]; Value only2_92156 = c[2]; 
Box* miss_92165 = box();
Value get_92157 = Value(function(w17272, "get", 2, {}, 2)); Value I2_92158 = ({ const Value t238099 = self; Value t238098 = get(t238099, NM(3699), SITE(155090)); if (!truthy(t238098)) { t238098 = get((co_await Wait{({ const Value t238100[] = {add(get(self, NM(3698), SITE(155092)), TX(15070)), TX(15071)}; call(get_92157, undefined, t238100, uint32_t(2)); })}), NM(3327), SITE(155093)); set(t238099, NM(3699), t238098, SITE(155091)); } t238098; }); Value mine4_92160 = (truthy(only2_92156) ? ({ const Value t238102 = ({ Arr* t238101 = array(1); spread(t238101, only2_92156); Value{t238101}; }); ({ const Value t238103[] = {Value(function(w17275, "", 1, {I2_92158}, 2))}; invoke(t238102, NM(447), SITE(155094), t238103, uint32_t(1)); }); }) : ({ const Value t238104 = global(NM(2), SITE(155095)); ({ const Value t238105[] = {I2_92158}; invoke(t238104, NM(415), SITE(155096), t238105, uint32_t(1)); }); })); Value s2_92161 = get(self, NM(92), SITE(155097)); Value new__92162 = Value(function(w17276, "new_", 1, {self}, 2));
Value l_92163 = ({ const Value t238107 = ({ const Value t238106[] = {mine4_92160}; call(new__92162, undefined, t238106, uint32_t(1)); }); ({ const Value t238108[] = {Value(function(w17278, "", 2, {I2_92158}, 2))}; invoke(t238107, NM(21), SITE(155098), t238108, uint32_t(1)); }); }); Value put5_92164 = Value(function(w17279, "put5", 2, {c2_92154, Value(reinterpret_cast<uint64_t>(miss_92165), 0), self}, 2));
miss_92165->v = Value(0.0);
Value some2_92166 = Value(function(w17280, "some2", 0, {l_92163, c2_92154, get_92157, put5_92164, Value(reinterpret_cast<uint64_t>(miss_92165), 0), self}, 2));
(void)(co_await Wait{({ const Value t238109 = global(NM(1742), SITE(155099)); ({ const Value t238110[] = {listed({call(some2_92166, undefined, nullptr, uint32_t(0)), call(some2_92166, undefined, nullptr, uint32_t(0)), call(some2_92166, undefined, nullptr, uint32_t(0))})}; invoke(t238109, NM(232), SITE(155100), t238110, uint32_t(1)); }); })});
Value theirs_92167 = ({ const Value t238113 = (truthy(only2_92156) ? ({ Arr* t238111 = array(1); spread(t238111, only2_92156); Value{t238111}; }) : ({ const Value t238112 = element(G.NEEDS_4681, room7_92155); truthy(t238112) ? t238112 : Value(array()); })); ({ const Value t238114[] = {Value(function(w17281, "", 1, {I2_92158}, 2))}; invoke(t238113, NM(4), SITE(155101), t238114, uint32_t(1)); }); });
if (truthy(({ const Value t238116 = ({ const Value t238115 = lengthOf(theirs_92167, SITE(155102)); !truthy(t238115) ? t238115 : Value(!truthy(get(s2_92161, NM(1765), SITE(155103)))); }); !truthy(t238116) ? t238116 : get(s2_92161, NM(539), SITE(155104)); }))) {
(void)(co_await Wait{({ const Value t238117 = s2_92161; ({ const Value t238118[] = {({ const Value t238119 = get(s2_92161, NM(62), SITE(155105)); !t238119.none() ? t238119 : TX(12); })}; invoke(t238117, NM(539), SITE(155106), t238118, uint32_t(1)); }); })});
}
for (Walk t238120(({ const Value t238121[] = {({ const Value t238122 = theirs_92167; ({ const Value t238123[] = {Value(function(w17282, "", 1, {s2_92161}, 2))}; invoke(t238122, NM(447), SITE(155107), t238123, uint32_t(1)); }); })}; call(new__92162, undefined, t238121, uint32_t(1)); })); t238120.next();) { Value n3_92187 = t238120.now();
if (equal(get(self, NM(1854), SITE(155108)), c2_92154)) {
{
Value b_92188 = (co_await Wait{({ const Value t238124 = s2_92161; ({ const Value t238125[] = {n3_92187}; invoke(t238124, NM(1213), SITE(155109), t238125, uint32_t(1)); }); })});
(void)({ const Value t238126[] = {n3_92187, ({ const Value t238131 = b_92188; !truthy(t238131) ? t238131 : (co_await Wait{({ const Value t238129 = f17273(({ const Value t238127 = b_92188; ({ const Value t238128[] = {Value(0.0)}; invoke(t238127, NM(187), SITE(155110), t238128, uint32_t(1)); }); }), c2_92154); ({ const Value t238130[] = {Value(function(w17283, "", 0, {}, 2))}; invoke(t238129, NM(2311), SITE(155111), t238130, uint32_t(1)); }); })}); })}; call(put5_92164, undefined, t238126, uint32_t(2)); });
}
} else {
(void)({ const Value t238132 = get(self, NM(1970), SITE(155112)); ({ const Value t238133[] = {n3_92187}; invoke(t238132, NM(471), SITE(155113), t238133, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t238134 = miss_92165->v; !truthy(t238134) ? t238134 : Value(equal(get(self, NM(1854), SITE(155114)), c2_92154)); }))) {
throw Thrown{({ const Value t238135[] = {add(miss_92165->v, TX(15072))}; construct(global(NM(1457), SITE(155115)), t238135, uint32_t(1)); })};
}
co_return undefined;
}
Value w17271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 149668
Value w17275(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_92158 = c.fn->held_()[0];  Value k_92175 = c[0]; 
return ({ const Value t238149[] = {I2_92158, k_92175}; call(G.takes_4685, undefined, t238149, uint32_t(2)); });
}
// tap 150185
Value w17348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_92368 = box(c[0]); Value Y_92369 = c[1]; 
if (truthy(({ Value t238988; t238988 = ({ const Value t238989 = get(self, NM(141), SITE(155965)); if (t238989.none()) goto L238987; get(t238989, NM(2031), SITE(155966)); }); L238987: t238988; }))) {
(void)(X_92368->v = Value(({ Value t238990 = get(get(self, NM(2067), SITE(155967)), NM(32), SITE(155968)); (num(t238990) - num(X_92368->v)); })));
}
if (truthy(({ const Value t238991 = self; invoke(t238991, NM(1600), SITE(155969), nullptr, uint32_t(0)); }))) {
return TX(15079);
}
if (truthy(({ Value t238993; t238993 = ({ const Value t238994 = get(self, NM(1980), SITE(155970)); if (t238994.none()) goto L238992; get(t238994, NM(1868), SITE(155971)); }); L238992: t238993; }))) {
{
(void)({ const Value t238995 = null; set(self, NM(1980), t238995, SITE(155972)); t238995; });
return TX(15079);
}
}
if (truthy(get(self, NM(479), SITE(155973)))) {
{
(void)({ const Value t238996 = self; invoke(t238996, NM(508), SITE(155974), nullptr, uint32_t(0)); });
return TX(643);
}
}
double m3_92370 = Jmax(16.0, (0.3 * num(get(get(self, NM(2067), SITE(155975)), NM(107), SITE(155976))))); Value near11_92371 = element(({ const Value t239002 = ({ const Value t239000 = ({ const Value t238998 = ({ const Value t238997 = self; invoke(t238997, NM(1326), SITE(155977), nullptr, uint32_t(0)); }); ({ const Value t238999[] = {Value(function(w17349, "", 1, {Value(reinterpret_cast<uint64_t>(X_92368), 0), Y_92369}, 2))}; invoke(t238998, NM(41), SITE(155978), t238999, uint32_t(1)); }); }); ({ const Value t239001[] = {Value(function(w17350, "", 1, {Value(m3_92370)}, 2))}; invoke(t239000, NM(4), SITE(155979), t239001, uint32_t(1)); }); }); ({ const Value t239003[] = {Value(function(w17351, "", 2, {}, 2))}; invoke(t239002, NM(21), SITE(155980), t239003, uint32_t(1)); }); }), 0.0);
if (!truthy(near11_92371)) {
return null;
}
return ({ const Value t239004 = self; ({ const Value t239005[] = {element(near11_92371, 1.0)}; invoke(t239004, NM(843), SITE(155981), t239005, uint32_t(1)); }); });
}
// function 150199
Value w17350(const Call& c) { (void)c;   const double m3_92370 = num(c.fn->held_()[0]);  Value q2_92375 = c[0]; 
return Value(less(element(q2_92375, 2.0), Value(m3_92370), 0));
}
// X 150261
Value w17360(const Call& c) { (void)c;   const double cx_92405 = num(c.fn->held_()[0]); const double k_92401 = num(c.fn->held_()[1]);  Value m3_92407 = c[0]; 
return Value((cx_92405 + (num(m3_92407) * k_92401)));
}
// function 150647
Value w17440(const Call& c) { (void)c;     Value l_92655 = c[0]; 
return Value(equal(get(l_92655, NM(988), SITE(156900)), TX(2795)));
}
// marks2 150761
Value w17458(const Call& c) { Globals& G = *now_; (void)c;     Value car3_92701 = c[0]; 

return made(SHAPE(2445), {Value(f17461(66.0, car3_92701)), Value((truthy(({ const Value t240075 = get(get(G.FAULTS_4159, NM(2125), SITE(157040)), NM(917), SITE(157041)); ({ const Value t240076[] = {get(car3_92701, NM(78), SITE(157042))}; invoke(t240075, NM(241), SITE(157043), t240076, uint32_t(1)); }); })) ? 0.0 : f17461(48.0, car3_92701))), f17459(TX(2577), car3_92701), f17459(TX(2598), car3_92701), Value((Jround((num(({ const Value t240077[] = {Value(((78.0 - num(get(car3_92701, NM(1780), SITE(157044)))) / 60.0))}; call(G.clamp42_4704, undefined, t240077, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t240078 = f17459(TX(744), car3_92701); truthy(t240078) ? t240078 : f17459(TX(1203), car3_92701); }), f17459(TX(2575), car3_92701), Value((Jround((num(({ const Value t240079[] = {Value(((45.0 - num(get(get(car3_92701, NM(1824), SITE(157045)), NM(37), SITE(157046)))) / 45.0))}; call(G.clamp42_4704, undefined, t240079, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// smoke4 151492
Value w17579(const Call& c) { Globals& G = *now_; (void)c;     Value p_92982 = c[0]; Value a2_92983 = c[1]; Value b_92984 = c[2]; Value r_92985 = c[3]; Value col_92986 = c[4]; Value al_92987 = c[5]; Value n3_92988 = c[6]; 
return ({ const Value t240719[] = {p_92982, a2_92983, b_92984, Value(function(w17580, "", 2, {r_92985, col_92986, al_92987, n3_92988}, 2))}; call(G.px2_4769, undefined, t240719, uint32_t(4)); });
}
// box 151690
Value w17602(const Call& c) { (void)c;     Value v_93126 = c[0]; 
return listed({Value(((0.62 - (num(v_93126) / 2.0)) - 0.4)), Value(((0.62 + (num(v_93126) / 2.0)) + 0.4))});
}
// veil 152728
Value w17721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_93632 = c[0]; Value V3_93633 = c[1]; 
double a2_93634 = (1.0 - std::fabs(((num(m3_93632) * 2.0) - 1.0)));
(void)({ Value t242534 = get(self, NM(0), SITE(158872)); ({ const Value t242533 = glue({TX(15428), ({ const Value t242531 = Value(a2_93634); ({ const Value t242532[] = {Value(3.0)}; invoke(t242531, NM(145), SITE(158871), t242532, uint32_t(1)); }); }), TX(74)}); set(t242534, NM(49), t242533, SITE(158873)); t242533; }); });
(void)({ const Value t242535 = get(self, NM(0), SITE(158874)); ({ const Value t242536[] = {get(V3_93633, NM(0), SITE(158875)), get(V3_93633, NM(33), SITE(158876)), get(V3_93633, NM(32), SITE(158877)), get(V3_93633, NM(155), SITE(158878))}; invoke(t242535, NM(235), SITE(158879), t242536, uint32_t(4)); }); });
return undefined;
}
// function 152849
Value w17731(const Call& c) { (void)c;     Value p2_93732 = c[0]; 
return ({ const Value t242750 = p2_93732; ({ const Value t242751[] = {Value(0.0), Value(0.0), Value(1.02), TX(15443), Value(0.0)}; invoke(t242750, NM(80), SITE(159087), t242751, uint32_t(5)); }); });
}
// function 152898
Value w17738(const Call& c) { Globals& G = *now_; (void)c;   const double l_93762 = num(c.fn->held_()[0]);  Value p3_93776 = c[0]; 
(void)({ const Value t242832 = p3_93776; ({ const Value t242833[] = {Value(0.0), Value((-0.019)), Value((l_93762 - 0.06)), Value(0.038), TX(3851), Value(1.0), Value(0.006), Value(0.005)}; invoke(t242832, NM(97), SITE(159134), t242833, uint32_t(8)); }); });
(void)({ const Value t242834 = p3_93776; ({ const Value t242835[] = {listed({listed({Value((l_93762 - 0.06)), Value((-0.019))}), listed({Value(l_93762), Value(0.0)}), listed({Value((l_93762 - 0.06)), Value(0.019)})}), TX(15457), G.INK18_4814, Value(0.005)}; invoke(t242834, NM(571), SITE(159135), t242835, uint32_t(4)); }); });
(void)({ const Value t242836 = p3_93776; ({ const Value t242837[] = {listed({listed({Value((l_93762 - 0.018)), Value((-0.006))}), listed({Value(l_93762), Value(0.0)}), listed({Value((l_93762 - 0.018)), Value(0.006)})}), TX(15455), Value(0.0)}; invoke(t242836, NM(571), SITE(159136), t242837, uint32_t(3)); }); });
(void)({ const Value t242838 = p3_93776; ({ const Value t242839[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(3993), G.INK18_4814, Value(0.0), Value(0.005)}; invoke(t242838, NM(97), SITE(159137), t242839, uint32_t(8)); }); });
return undefined;
}
// function 153085
Value w17780(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_93914 = c.fn->held_()[0];  Value p2_93953 = c[0]; 
(void)({ const Value t243185 = ({ const Value t243184[] = {p2_93953, G.NAME_4832, u_93914, TX(15510), Value(0.0026)}; call(G.inked_4830, undefined, t243184, uint32_t(5)); }); set(self, NM(196), t243185, SITE(159333)); t243185; });
return undefined;
}
// function 153839
Value w17881(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_94287 = c.fn->held_()[0];  Value p2_94315 = c[0]; 
for (Walk t244189(fire4_94287); t244189.next();) { const Value t244190 = listOf(t244189.now()); Value u_94316 = element(t244190, 0.0); Value q2_94317 = element(t244190, 1.0);
(void)({ const Value t244191 = self; ({ const Value t244192[] = {p2_94315, u_94316, q2_94317}; invoke(t244191, NM(1939), SITE(160047), t244192, uint32_t(3)); }); });
}
return undefined;
}
// till 154100
Value w17917(const Call& c) { (void)c;     Value p_94506 = c[0]; Value a2_94507 = c[1]; 
return ({ const Value t244534 = p_94506; ({ const Value t244535[] = {a2_94507, Value(0.99), Value(function(w17918, "", 1, {}, 2))}; invoke(t244534, NM(404), SITE(160224), t244535, uint32_t(3)); }); });
}
// function 155765
Value w18189(const Call& c) { (void)c;   const Value e_95166 = c.fn->held_()[0];  Value c2_95178 = c[0]; 
return Value(({ Value t246721 = get(c2_95178, NM(1), SITE(161609)); equal(t246721, get(get(e_95166, NM(192), SITE(161610)), NM(898), SITE(161611))); }));
}
// function 155816
Value w18214(const Call& c) { (void)c;     Value q2_95230 = c[0]; 
return Value(equal(get(get(q2_95230, NM(898), SITE(161729)), NM(78), SITE(161730)), Value(9.0)));
}
// ruled 156722
Value w18357(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t247909 = object(3); copyInto(t247909, get(G.S36_4966, NM(2184), SITE(162763))); t247909->put(NM(204), call(G.boxNow_5009, undefined, nullptr, uint32_t(0))); t247909->put(NM(2158), Value(equal(get(G.S36_4966, NM(988), SITE(162764)), TX(15)))); Value{t247909}; });
}
// padRow 157276
Value w18491(const Call& c) { Globals& G = *now_; (void)c;     Value side7_95625 = c[0]; 
return ({ const Value t248485 = ({ const Value t248483 = element(G.PLACES5_4109, side7_95625); ({ const Value t248484[] = {Value(function(w18492, "", 1, {}, 2))}; invoke(t248483, NM(41), SITE(163360), t248484, uint32_t(1)); }); }); ({ const Value t248486[] = {TX(26)}; invoke(t248485, NM(42), SITE(163361), t248486, uint32_t(1)); }); });
}
// road 157346
Value w18515(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248626 = ({ const Value t248624 = global(NM(2), SITE(163463)); ({ const Value t248625[] = {G.TOUR_4089}; invoke(t248624, NM(415), SITE(163464), t248625, uint32_t(1)); }); }); ({ const Value t248627[] = {Value(function(w18516, "", 1, {}, 2))}; invoke(t248626, NM(268), SITE(163465), t248627, uint32_t(1)); }); });
}
// worth2 157367
Value w18534(const Call& c) { (void)c;     Value i_95665 = c[0]; 
return Value((!equal(get(get(i_95665, NM(2224), SITE(163538)), NM(81), SITE(163539)), TX(725)) ? num(get(i_95665, NM(470), SITE(163534))) : (less(get(i_95665, NM(470), SITE(163537)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t248688 = Value(Jpow(2.0, num(get(i_95665, NM(470), SITE(163535))))); ({ const Value t248689[] = {Value(3.0)}; invoke(t248688, NM(145), SITE(163536), t248689, uint32_t(1)); }); })))));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w24, "townfolk.js:24 function"},
{(const void*)f154, "germanyview.js:11 r"},
{(const void*)f174, "germanchurches.js:46 churchAt"},
{(const void*)w261, "road.js:72 function"},
{(const void*)w291, "road.js:138 function"},
{(const void*)w313, "road.js:23 function"},
{(const void*)f323, "road.js:32 next3"},
{(const void*)f344, "road.js:49 drawn"},
{(const void*)w491, "figure.js:171 bubble"},
{(const void*)w557, "figure.js:197 tray"},
{(const void*)f588, "fauna.js:101 limb2"},
{(const void*)f618, "fauna.js:196 on13"},
{(const void*)w629, "fauna.js:275 function"},
{(const void*)w704, "stationroom.js:79 function"},
{(const void*)w723, "stationroom.js:106 function"},
{(const void*)w862, "stationlocal.js:70 function"},
{(const void*)w904, "stationlocal.js:99 n"},
{(const void*)g1012, "stationlocal.js:162 function"}, {(const void*)w1012, "stationlocal.js:162 function"},
{(const void*)w1033, "stationwild.js:17 function"},
{(const void*)w1063, "stationwild.js:30 function"},
{(const void*)g1134, "stationwild.js:58 function"}, {(const void*)w1134, "stationwild.js:58 function"},
{(const void*)g1212, "stationrest.js:62 function"}, {(const void*)w1212, "stationrest.js:62 function"},
{(const void*)g1334, "stationmoon.js:19 function"}, {(const void*)w1334, "stationmoon.js:19 function"},
{(const void*)w1376, "stationmoon.js:33 function"},
{(const void*)w1411, "stationlife.js:227 function"},
{(const void*)f1427, "africabeasts.js:97 neck"},
{(const void*)f1511, "carart.js:1219 bend3"},
{(const void*)f1529, "carart.js:1242 ray"},
{(const void*)f1609, "carart.js:1445 wheels2"},
{(const void*)f1620, "roadcut.js:12 Y02"},
{(const void*)f1759, "roadpaint.js:106 pole2"},
{(const void*)w1812, "weather.js:162 function"},
{(const void*)f1892, "roadview.js:307 across2"}, {(const void*)w1892, "roadview.js:307 across2"},
{(const void*)w1937, "roadview.js:389 function"},
{(const void*)f1959, "roadview.js:413 on13"},
{(const void*)f2034, "roadview.js:576 rail2"}, {(const void*)w2034, "roadview.js:576 rail2"},
{(const void*)w2043, "roadview.js:581 function"},
{(const void*)f2081, "roadview.js:648 lobe2"},
{(const void*)w2100, "roadview.js:156 function"},
{(const void*)w2332, "nevadaland.js:64 function"},
{(const void*)w2371, "nevadaland.js:155 function"},
{(const void*)f2510, "africaview.js:145 trail"}, {(const void*)w2510, "africaview.js:145 trail"},
{(const void*)w2607, "asiaview.js:162 function"},
{(const void*)f2626, "asiaview.js:397 house3"},
{(const void*)f2675, "asiaplaces.js:128 railway"},
{(const void*)w2867, "moonlock.js:59 function"},
{(const void*)w2923, "mooncity.js:66 tone"},
{(const void*)w3110, "moonsky.js:80 function"},
{(const void*)f3168, "moonrest.js:31 leg3"},
{(const void*)f3196, "dreamview.js:86 glassdome"},
{(const void*)w3211, "dreamview.js:168 function"},
{(const void*)w3253, "japankit.js:168 function"},
{(const void*)f3489, "mould.js:11 go4"},
{(const void*)w3610, "form3.js:126 function"},
{(const void*)f3629, "form3.js:139 n3"},
{(const void*)w3725, "houses.js:38 function"},
{(const void*)w3861, "solid.js:8 draw"},
{(const void*)w3957, "solid.js:71 function"},
{(const void*)w4104, "moonview.js:30 function"},
{(const void*)w4121, "sides.js:10 function"},
{(const void*)f4124, "sides.js:11 one7"},
{(const void*)f4174, "crash.js:129 tone3"},
{(const void*)f4177, "crash.js:131 face4"},
{(const void*)f4293, "builder.js:14 things20"},
{(const void*)f4387, "career.js:236 on13"},
{(const void*)f4451, "career.js:432 sponsorTick"},
{(const void*)w4524, "career.js:768 function"},
{(const void*)w4628, "shoprudy.js:31 function"},
{(const void*)f4679, "shopmarta.js:10 M6"},
{(const void*)w4713, "shopunder.js:33 view"},
{(const void*)w4751, "shopollie.js:65 function"},
{(const void*)w4783, "shopollie.js:94 function"},
{(const void*)w4786, "shopollie.js:129 function"},
{(const void*)w4817, "shopdrive.js:32 function"},
{(const void*)w4850, "shopdrive.js:48 function"},
{(const void*)w4917, "shophome.js:109 function"},
{(const void*)f4929, "shopshed.js:10 v10"}, {(const void*)w4929, "shopshed.js:10 v10"},
{(const void*)w5060, "shopshed.js:263 function"},
{(const void*)w5094, "shopshed.js:287 function"},
{(const void*)w5110, "shopshed.js:301 function"},
{(const void*)f5208, "shopacts.js:119 rub"},
{(const void*)w5288, "shopdeal.js:100 function"},
{(const void*)w5307, "shopbig.js:15 at"},
{(const void*)w5345, "shopbig.js:74 function"},
{(const void*)f5354, "tin.js:18 planOf"},
{(const void*)f5373, "main.js:87 sets"}, {(const void*)w5373, "main.js:87 sets"},
{(const void*)f5383, "main.js:113 rivalNow"},
{(const void*)f5391, "main.js:177 restage"}, {(const void*)w5391, "main.js:177 restage"},
{(const void*)f5423, "main.js:441 hints"},
{(const void*)w5462, "report.js:17 function"},
{(const void*)w5505, "ready.js:14 off"},
{(const void*)w5521, "roadshape.js:18 zOf"},
{(const void*)w5531, "roadshape.js:77 soilOf"},
{(const void*)f5626, "draw.js:132 pos"},
{(const void*)w5673, "draw.js:224 function"},
{(const void*)f5688, "draw.js:249 kmh"},
{(const void*)w5701, "dials2.js:13 function"},
{(const void*)w5794, "dials2.js:267 live"},
{(const void*)w5845, "dials2.js:380 function"},
{(const void*)f5887, "dials.js:35 Y"},
{(const void*)w5932, "dials.js:122 live"},
{(const void*)w5982, "dials.js:256 live"},
{(const void*)w6061, "dials.js:375 live"},
{(const void*)w6070, "dials.js:381 function"},
{(const void*)w6095, "dials.js:412 live"},
{(const void*)w6166, "form.js:18 solid"},
{(const void*)w6220, "germanyview.js:5 near"},
{(const void*)w6229, "germanyview.js:6 function"},
{(const void*)w6324, "germanydom.js:42 promenade"},
{(const void*)f6411, "alpsview.js:78 soil"},
{(const void*)f6420, "alpsview.js:90 hill"},
{(const void*)w6436, "alpsview.js:130 stadel"},
{(const void*)w6474, "germanysights.js:6 cooling"},
{(const void*)w6684, "germanylittles.js:38 cyclists"},
{(const void*)w6686, "germanylittles.js:41 disc"},
{(const void*)w6731, "germanylittles.js:116 boars"},
{(const void*)w6750, "europe.js:50 species"},
{(const void*)w6772, "roadfine.js:44 row2"},
{(const void*)w6806, "roadhorn.js:7 useHorns"},
{(const void*)w6836, "roaddrivers.js:77 drive"},
{(const void*)w7062, "figure.js:25 smoke"},
{(const void*)w7094, "figure.js:58 sitguitar"},
{(const void*)w7109, "figure.js:73 aim"},
{(const void*)w7250, "roadside.js:52 on"},
{(const void*)g7339, "stationroom.js:58 hand"}, {(const void*)w7339, "stationroom.js:58 hand"},
{(const void*)w7341, "roadstop.js:11 hx3"},
{(const void*)w7420, "stationlocal.js:8 function"},
{(const void*)w7789, "stationlife.js:256 ladder"},
{(const void*)w7846, "africabeasts.js:123 draw"},
{(const void*)w7929, "carvents.js:42 function"},
{(const void*)w8001, "roadage.js:42 worn2"},
{(const void*)w8089, "roadage.js:149 function"},
{(const void*)w8126, "cloudpaint.js:82 cas"},
{(const void*)w8175, "skylight.js:7 place2"},
{(const void*)w8188, "clouds.js:115 function"},
{(const void*)w8212, "weather.js:49 put"},
{(const void*)w8297, "wild.js:107 held"},
{(const void*)w8302, "wild.js:120 function"},
{(const void*)w8330, "weatherview.js:29 constructor"},
{(const void*)w8337, "weatherview.js:54 between"},
{(const void*)w8384, "weatherview.js:151 drops"},
{(const void*)w8429, "light.js:189 real"},
{(const void*)w8539, "alpssights.js:55 function"},
{(const void*)w8606, "alpsvillage.js:57 function"},
{(const void*)w8810, "nevadaview.js:32 paloverde"},
{(const void*)w8817, "nevadaview.js:39 sage"},
{(const void*)w8985, "nevadaland.js:71 share"},
{(const void*)w9012, "nevadaland.js:144 function"},
{(const void*)w9041, "nevadaregions.js:47 function"},
{(const void*)w9043, "nevadaregions.js:52 function"},
{(const void*)w9051, "nevadacanyon.js:14 rim"},
{(const void*)w9179, "nevadasights.js:130 blimphall"},
{(const void*)w9267, "nevadalittles.js:68 muletrain"},
{(const void*)w9295, "nevadalittles.js:104 lakeanglers"},
{(const void*)w9337, "nevadalittles.js:151 blast"},
{(const void*)w9368, "nevadacity.js:5 kit4"},
{(const void*)w9430, "nevadacity.js:145 behind3"},
{(const void*)w9559, "africalittles.js:41 vulturetree"},
{(const void*)w9570, "africalittles.js:47 desertlions"},
{(const void*)w9587, "africalittles.js:60 bikeman"},
{(const void*)w9602, "africalittles.js:69 hens"},
{(const void*)w9634, "africaview.js:5 inside4"},
{(const void*)f9651, "africaview.js:24 X"},
{(const void*)w9782, "africamarket.js:21 function"},
{(const void*)w9794, "africamarket.js:30 grill"},
{(const void*)w9806, "africamarket.js:38 function"},
{(const void*)w9824, "africamarket.js:76 goatmarket"},
{(const void*)w9969, "asiaview.js:342 buffalojam"},
{(const void*)w9988, "asiaview.js:407 function"},
{(const void*)w10019, "asiaplaces.js:30 groves2"},
{(const void*)w10079, "asiaplaces.js:210 villagemosque"},
{(const void*)w10162, "africaplaces.js:140 function"},
{(const void*)w10231, "africaplaces.js:227 blanketriders"},
{(const void*)w10319, "asiabazaar.js:17 function"},
{(const void*)w10388, "asia.js:13 steep"},
{(const void*)w10451, "floridaview.js:31 slashpine"},
{(const void*)w10474, "floridaview.js:143 Y"},
{(const void*)w10497, "floridaview.js:169 function"},
{(const void*)w10512, "floridaview.js:186 spiraltower"},
{(const void*)w10527, "floridaview.js:206 speedway"},
{(const void*)w10540, "floridaview.js:224 guardtower"},
{(const void*)w10578, "floridaview.js:262 gatorswim"},
{(const void*)w10605, "floridaview.js:291 bikesrow"},
{(const void*)w10665, "floridaplaces.js:158 function"},
{(const void*)w10932, "moonplace.js:30 roofOver"},
{(const void*)f10939, "moonplace.js:42 out7"},
{(const void*)w10990, "moonstamp.js:78 crystal"},
{(const void*)w11051, "moontown.js:75 kid2"},
{(const void*)w11056, "moontown.js:82 tea"},
{(const void*)w11285, "moonrest.js:48 room4"},
{(const void*)w11292, "dreamview.js:15 tone_"},
{(const void*)w11424, "japankit.js:82 function"},
{(const void*)w11533, "japansights.js:14 pole"},
{(const void*)w11561, "japanplaces.js:36 factoryhall"},
{(const void*)w11577, "japanplaces.js:50 laketorii"},
{(const void*)w11621, "japanplaces.js:98 surf"},
{(const void*)w11644, "japanlittles.js:29 ring2"},
{(const void*)w11680, "japanlittles.js:73 frogs"},
{(const void*)w11740, "japanlittles.js:133 boars"},
{(const void*)w11831, "japan.js:94 species"},
{(const void*)w11979, "close.js:19 function"},
{(const void*)w12162, "moon.js:143 function"},
{(const void*)w12182, "moon.js:146 function"},
{(const void*)w12311, "houses.js:8 function"},
{(const void*)f12401, "scene.js:63 one7"},
{(const void*)f12452, "scene.js:99 B8"},
{(const void*)f12458, "scene.js:104 m3"},
{(const void*)w12492, "scene.js:144 function"},
{(const void*)w12572, "scene.js:242 function"},
{(const void*)w12679, "traffic.js:74 back"},
{(const void*)w12770, "traffic.js:257 first"},
{(const void*)w12860, "traffic.js:409 first"},
{(const void*)w12879, "traffic.js:435 back"},
{(const void*)w12894, "traffic.js:467 back"},
{(const void*)w12912, "traffic.js:492 over"},
{(const void*)w12985, "traffic.js:619 function"},
{(const void*)w13100, "eight.js:560 bonnet"},
{(const void*)w13122, "young.js:7 curve2"},
{(const void*)w13188, "young.js:388 rear"},
{(const void*)w13224, "young.js:695 rear"},
{(const void*)w13294, "street.js:484 rear"},
{(const void*)w13345, "icons.js:301 dash"},
{(const void*)w13448, "cars2.js:104 front"},
{(const void*)w13498, "groupc.js:99 front"},
{(const void*)w13562, "hoods.js:84 draw"},
{(const void*)w13633, "mirror.js:29 one"},
{(const void*)w13693, "moonview.js:61 function"},
{(const void*)w13746, "others.js:38 place"},
{(const void*)w13794, "view.js:11 function"},
{(const void*)w13824, "view.js:66 function"},
{(const void*)w13865, "clocks.js:16 v"},
{(const void*)w13923, "clocks.js:215 function"},
{(const void*)w13983, "room.js:27 high"},
{(const void*)w14032, "street.js:3 crank2"},
{(const void*)w14036, "street.js:12 after"},
{(const void*)w14048, "eight.js:8 also"},
{(const void*)w14135, "cab.js:41 function"},
{(const void*)w14188, "shopthings.js:1 bottles"},
{(const void*)w14265, "shopthings.js:38 clip"},
{(const void*)w14343, "shopthings.js:140 brick"},
{(const void*)w14466, "scene.js:250 act"},
{(const void*)w14576, "scene.js:630 function"},
{(const void*)w14782, "garage.js:89 saw"},
{(const void*)w14823, "crowd.js:153 walking"},
{(const void*)w14906, "surroundlife.js:13 function"},
{(const void*)w14912, "surroundlife.js:19 function"},
{(const void*)w14941, "surroundlife.js:49 function"},
{(const void*)w15010, "surroundlife.js:121 function"},
{(const void*)w15056, "surroundlife.js:170 function"},
{(const void*)w15094, "surroundlife.js:206 open7"},
{(const void*)w15337, "surround.js:273 vacuum"},
{(const void*)w15397, "station.js:127 function"},
{(const void*)w15450, "station.js:216 breeze"},
{(const void*)w15509, "announcer.js:45 function"},
{(const void*)f15582, "stage.js:81 foot7"}, {(const void*)w15582, "stage.js:81 foot7"},
{(const void*)w15646, "venue.js:63 function"},
{(const void*)w15842, "career.js:77 useNames"},
{(const void*)w15847, "career.js:78 a"},
{(const void*)w15908, "career.js:267 function"},
{(const void*)w15987, "career.js:452 text"},
{(const void*)w16027, "career.js:463 title"},
{(const void*)w16080, "career.js:532 dyno"},
{(const void*)w16121, "career.js:585 stage"},
{(const void*)w16204, "career.js:877 function"},
{(const void*)w16213, "career.js:883 function"},
{(const void*)w16307, "career.js:950 function"},
{(const void*)w16485, "shopmarta.js:43 function"},
{(const void*)w16547, "shopunder.js:8 board7"},
{(const void*)w16561, "shopollie.js:12 fits"},
{(const void*)w16739, "shopdrive.js:1 LIVE"},
{(const void*)w16851, "shophome.js:92 function"},
{(const void*)w16869, "shophome.js:100 function"},
{(const void*)g17271, "shopsound.js:29 load"}, {(const void*)w17271, "shopsound.js:29 load"},
{(const void*)w17275, "shopsound.js:30 function"},
{(const void*)w17348, "shop.js:58 tap"},
{(const void*)w17350, "shop.js:59 function"},
{(const void*)w17360, "shop.js:69 X"},
{(const void*)w17440, "shopview.js:35 function"},
{(const void*)w17458, "shopdeal.js:16 marks2"},
{(const void*)w17579, "firstplaces.js:13 smoke4"},
{(const void*)w17602, "firstplaces.js:61 box"},
{(const void*)w17721, "firstevening.js:123 veil"},
{(const void*)w17731, "firstevening.js:143 function"},
{(const void*)w17738, "firstevening.js:151 function"},
{(const void*)w17780, "firstevening.js:185 function"},
{(const void*)w17881, "lastweek.js:71 function"},
{(const void*)w17917, "weekcard.js:49 till"},
{(const void*)w18189, "careerview.js:138 function"},
{(const void*)w18214, "careerview.js:165 function"},
{(const void*)w18357, "main.js:204 ruled"},
{(const void*)w18491, "main.js:312 padRow"},
{(const void*)w18515, "main.js:337 road"},
{(const void*)w18534, "main.js:348 worth2"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
