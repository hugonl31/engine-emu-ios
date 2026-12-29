#include "game.hpp"
// stretches 519
Value f1(Value land_6188, Value R3_6189, Value road6_6190, Value seed2_6191, Value id_6192, Value L2_6193, Value items_6194) { Globals& G = *now_; 
Value first3_6195 = ({ const Value t1[] = {land_6188, R3_6189, road6_6190}; call(G.usual_54, undefined, t1, uint32_t(3)); }); Value out7_6196 = listed({made(SHAPE(0), {Value(0.0), first3_6195})}); Value q2_6197 = ({ const Value t5 = ({ const Value t2 = global(NM(2), SITE(0)); ({ const Value t3[] = {({ const Value t4[] = {land_6188, R3_6189, road6_6190}; call(G.wantOf_53, undefined, t4, uint32_t(3)); })}; invoke(t2, NM(3), SITE(1), t3, uint32_t(1)); }); }); ({ const Value t6[] = {Value(function(w2, "", 1, {}, 2))}; invoke(t5, NM(4), SITE(2), t6, uint32_t(1)); }); }); Value cell3_6198 = element(G.CELL_47, road6_6190);
if (((!truthy(lengthOf(q2_6197, SITE(3))) || !truthy(cell3_6198)) || less(L2_6193, Value(5000.0), 0))) {
return out7_6196;
}

{ Box* k_6207 = box(Value(0.0));
for (bool t7 = false;; t7 = true) { if (t7) { k_6207 = box(k_6207->v); (k_6207->v = Value((num(k_6207->v) + 1.0)));
 } if (!({ double t8 = (num(add(k_6207->v, Value(0.5))) * num(cell3_6198)); (t8 < (num(L2_6193) - 1500.0)); })) break;
{

Value u_6209 = f6(Value(0.0), seed2_6191, id_6192, k_6207); Value what_6210 = null;
for (Walk t9(q2_6197); t9.next();) { const Value t10 = listOf(t9.now()); Value name_6214 = element(t10, 0.0); Value p_6215 = element(t10, 1.0);
if (less((u_6209 = Value(({ Value t11 = u_6209; (num(t11) - (num(p_6215) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_6210 = name_6214);
break;
}
}
}
if (!truthy(what_6210)) {
continue;
}
double from3_6211 = Jmax(1400.0, ({ double t12 = ((num(k_6207->v) * num(cell3_6198)) + 300.0); (t12 + (900.0 * num(f6(Value(1.0), seed2_6191, id_6192, k_6207)))); })); double to_6212 = ({ double t14 = (num(L2_6193) - 1400.0); Jmin(t14, ({ double t13 = (num(k_6207->v) * num(cell3_6198)); (t13 + (num(cell3_6198) * (0.72 + (0.24 * num(f6(Value(2.0), seed2_6191, id_6192, k_6207)))))); })); });
if (((to_6212 - from3_6211) < 1500.0)) {
continue;
}
if (equal(what_6210, TX(0))) {
{
Value x_6216 = Value(from3_6211); bool side7_6217 = less(f6(Value(3.0), seed2_6191, id_6192, k_6207), Value(0.5), 0);
Value l_6218 = Value(array());
while (less(x_6216, Value((to_6212 - 900.0)), 0)) {
{
double e_6219 = Jmin(to_6212, num(({ Value t15 = add(x_6216, Value(1500.0)); add(t15, Value((600.0 * num(f6(add(Value(4.0), lengthOf(l_6218, SITE(4))), seed2_6191, id_6192, k_6207))))); })));
(void)({ const Value t16 = l_6218; ({ const Value t17[] = {listed({x_6216, Value((((to_6212 - e_6219) < 900.0) ? to_6212 : e_6219)), (side7_6217 ? TX(0) : TX(1))})}; invoke(t16, NM(5), SITE(5), t17, uint32_t(1)); }); });
(void)(side7_6217 = !side7_6217);
(void)(x_6216 = element(({ const Value t18 = l_6218; ({ const Value t19[] = {Value((-1.0))}; invoke(t18, NM(6), SITE(6), t19, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t20(l_6218); t20.next();) { const Value t21 = listOf(t20.now()); Value a2_6220 = element(t21, 0.0); Value b_6221 = element(t21, 1.0); Value n3_6222 = element(t21, 2.0);
if (!f3(a2_6220, b_6221, true, items_6194)) {
{
(void)({ const double t22 = 0.0; set(l_6218, NM(7), Value(t22), SITE(7)); t22; });
break;
}
} else {
(void)({ n3_6222; undefined; });
}
}
for (Walk t23(l_6218); t23.next();) { const Value t24 = listOf(t23.now()); Value a2_6223 = element(t24, 0.0); Value n3_6224 = element(t24, 2.0);
(void)({ const Value t25 = out7_6196; ({ const Value t26[] = {made(SHAPE(0), {a2_6223, n3_6224})}; invoke(t25, NM(5), SITE(8), t26, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_6218, SITE(9)))) {
(void)({ const Value t27 = out7_6196; ({ const Value t28[] = {made(SHAPE(0), {element(({ const Value t29 = l_6218; ({ const Value t30[] = {Value((-1.0))}; invoke(t29, NM(6), SITE(10), t30, uint32_t(1)); }); }), 1.0), first3_6195})}; invoke(t27, NM(5), SITE(11), t28, uint32_t(1)); }); });
}
}
} else {
if (f3(Value(from3_6211), Value(to_6212), (!equal(what_6210, TX(2)) && !equal(what_6210, TX(3))), items_6194)) {
(void)({ const Value t31 = out7_6196; ({ const Value t32[] = {made(SHAPE(0), {Value(from3_6211), what_6210}), made(SHAPE(0), {Value(to_6212), first3_6195})}; invoke(t31, NM(5), SITE(12), t32, uint32_t(2)); }); });
}
}
}
} }
return out7_6196;
}
// flag 10971
Value f193(Value K_7766, Value x_7767, Value y_7768, Value m3_7769, double h4_7770, Value seed2_7771) { Globals& G = *now_; 
const Value t2575 = K_7766; needObject(t2575); Value c2_7772 = get(t2575, NM(99), SITE(1660)); Value css11_7773 = get(t2575, NM(188), SITE(1661)); Value L2_7774 = get(t2575, NM(190), SITE(1662)); Value mixc12_7775 = get(t2575, NM(189), SITE(1663)); Value red_7776 = ({ const Value t2577 = ({ const Value t2576[] = {K_7766}; call(G.near2_414, undefined, t2576, uint32_t(1)); }); ({ const Value t2578[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t2577, undefined, t2578, uint32_t(1)); }); }); Value wh_7777 = ({ const Value t2580 = ({ const Value t2579[] = {K_7766}; call(G.near2_414, undefined, t2579, uint32_t(1)); }); ({ const Value t2581[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t2580, undefined, t2581, uint32_t(1)); }); }); double w_7778 = (1.5 * num(m3_7769)); Value t_7779 = add(Value((num(get(K_7766, NM(94), SITE(1664))) * 3.0)), seed2_7771);
(void)({ const Value t2582 = get(K_7766, NM(196), SITE(1665)); set(c2_7772, NM(131), t2582, SITE(1666)); t2582; });
(void)({ const double t2583 = Jmax(0.8, (0.07 * num(m3_7769))); set(c2_7772, NM(135), Value(t2583), SITE(1667)); t2583; });
(void)({ const Value t2584 = c2_7772; invoke(t2584, NM(132), SITE(1668), nullptr, uint32_t(0)); });
(void)({ const Value t2585 = c2_7772; ({ const Value t2586[] = {x_7767, y_7768}; invoke(t2585, NM(139), SITE(1669), t2586, uint32_t(2)); }); });
(void)({ const Value t2587 = c2_7772; ({ const Value t2588[] = {x_7767, Value((num(y_7768) - (h4_7770 * num(m3_7769))))}; invoke(t2587, NM(138), SITE(1670), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = c2_7772; invoke(t2589, NM(136), SITE(1671), nullptr, uint32_t(0)); });
double d_7780 = (-Jsign(num(({ const Value t2590 = get(get(K_7766, NM(91), SITE(1672)), NM(237), SITE(1673)); truthy(t2590) ? t2590 : Value(1.0); }))));
for (Walk t2591((equal(get(get(get(K_7766, NM(90), SITE(1674)), NM(62), SITE(1675)), NM(1), SITE(1676)), TX(12)) ? (truthy(Jmod(num(seed2_7771), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_7777}), listed({Value(0.5), Value(1.0), ({ const Value t2594 = ({ const Value t2593[] = {K_7766}; call(G.near2_414, undefined, t2593, uint32_t(1)); }); ({ const Value t2595[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t2594, undefined, t2595, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t2597 = ({ const Value t2596[] = {K_7766}; call(G.near2_414, undefined, t2596, uint32_t(1)); }); ({ const Value t2598[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t2597, undefined, t2598, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_7776}), listed({Value(0.67), Value(1.0), ({ const Value t2600 = ({ const Value t2599[] = {K_7766}; call(G.near2_414, undefined, t2599, uint32_t(1)); }); ({ const Value t2601[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t2600, undefined, t2601, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_7771), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_7776}), listed({Value(0.5), Value(1.0), wh_7777})}) : listed({listed({Value(0.0), Value(0.33), red_7776}), listed({Value(0.33), Value(0.67), wh_7777}), listed({Value(0.67), Value(1.0), red_7776})})))); t2591.next();) { const Value t2592 = listOf(t2591.now()); Value a2_7781 = element(t2592, 0.0); Value b_7782 = element(t2592, 1.0); Value col_7783 = element(t2592, 2.0);
{
(void)({ const Value t2602 = col_7783; set(c2_7772, NM(49), t2602, SITE(1677)); t2602; });
(void)({ const Value t2603 = c2_7772; invoke(t2603, NM(132), SITE(1678), nullptr, uint32_t(0)); });
double H5_7784 = (1.1 * num(m3_7769));
{ double e_7785 = 0.0;
for (; (e_7785 <= 6.0); (e_7785 = (e_7785 + 1.0))) {
(void)({ const Value t2605 = c2_7772; ({ const Value t2606[] = {add(x_7767, Value((((d_7780 * e_7785) / 6.0) * w_7778))), Value(({ double t2610 = ({ double t2609 = ({ double t2607 = (num(y_7768) - (h4_7770 * num(m3_7769))); (t2607 + (num(a2_7781) * H5_7784)); }); (t2609 + (({ double t2608 = ((std::sin((num(t_7779) - e_7785)) * 0.07) * num(m3_7769)); (t2608 * e_7785); }) / 3.0)); }); (t2610 + ((e_7785 * 0.04) * num(m3_7769))); }))}; invoke(t2605, NM(138), SITE(1679), t2606, uint32_t(2)); }); });
} }
{ double e_7786 = 6.0;
for (; (e_7786 >= 0.0); (e_7786 = (e_7786 - 1.0))) {
(void)({ const Value t2612 = c2_7772; ({ const Value t2613[] = {add(x_7767, Value((((d_7780 * e_7786) / 6.0) * w_7778))), Value(({ double t2617 = ({ double t2616 = ({ double t2614 = (num(y_7768) - (h4_7770 * num(m3_7769))); (t2614 + (num(b_7782) * H5_7784)); }); (t2616 + (({ double t2615 = ((std::sin((num(t_7779) - e_7786)) * 0.07) * num(m3_7769)); (t2615 * e_7786); }) / 3.0)); }); (t2617 + ((e_7786 * 0.04) * num(m3_7769))); }))}; invoke(t2612, NM(138), SITE(1680), t2613, uint32_t(2)); }); });
} }
(void)({ const Value t2618 = c2_7772; invoke(t2618, NM(134), SITE(1681), nullptr, uint32_t(0)); });
}
}
(void)({ mixc12_7775; undefined; });
(void)({ css11_7773; undefined; });
(void)({ L2_7774; undefined; });
return undefined;
}
// function 16841
Value w279(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8516 = c[0]; 
return Value(({ Value t4372 = get(q2_8516, NM(0), SITE(2786)); less(t4372, top2_8331->v, 0); }));
}
// name 16847
Value w281(const Call& c) { (void)c;   const Value r_8320 = c.fn->held_()[0]; const Value c2_8318 = c.fn->held_()[1]; Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f315(r_8320, get(c2_8318, NM(67), SITE(2788)), NAMES12_8255);
}
// function 16854
Value w283(const Call& c) { (void)c;   const Value x2_8530 = c.fn->held_()[0]; const Value len_8529 = c.fn->held_()[1];  Value o_8531 = c[0]; 
return ({ const Value t4379 = get(o_8531, NM(409), SITE(2792)); !truthy(t4379) ? t4379 : Value(({ double t4378 = std::fabs((num(get(o_8531, NM(0), SITE(2793))) - num(x2_8530))); (t4378 < ((num(len_8529) / 2.0) + 120.0)); })); });
}
// ok2 16629
Value f346(Value q2_8718, Value p_8716) { 
return ({ const Value t4595 = p_8716; ({ const Value t4596[] = {Value(function(w347, "", 1, {q2_8718}, 2))}; invoke(t4595, NM(268), SITE(2967), t4596, uint32_t(1)); }); });
}
Value w346(const Call& c) { (void)c; const Value p_8716 = c.fn->held_()[0]; return Value(f346(c[0], p_8716)); }
// laneEnds 17058
Value f361(Value a2_8767, Value b_8768, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* land_8252, Box* REG_8253) { 
Value out7_8769 = Value(array());
Box* c2_8770 = box(f353(a2_8767, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
{ double n3_8771 = 0.0;
for (; truthy(({ const bool t4670 = (n3_8771 < 9.0); !t4670 ? Value(t4670) : c2_8770->v; })); (n3_8771 = (n3_8771 + 1.0))) {
{
Value l_8772 = ({ const Value t4672 = c2_8770->v; Value t4671 = get(t4672, NM(478), SITE(3050)); if (!truthy(t4671)) { t4671 = ({ const Value t4673 = Value(function(w362, "", 0, {Value(reinterpret_cast<uint64_t>(c2_8770), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2)); call(t4673, undefined, nullptr, uint32_t(0)); }); set(t4672, NM(478), t4671, SITE(3051)); } t4671; });
for (Walk t4674(l_8772); t4674.next();) { Value q2_8782 = t4674.now();
if ((less(get(q2_8782, NM(81), SITE(3052)), a2_8767, 3) && less(get(q2_8782, NM(81), SITE(3053)), b_8768, 2))) {
(void)({ const Value t4675 = out7_8769; ({ const Value t4676[] = {q2_8782}; invoke(t4675, NM(5), SITE(3054), t4676, uint32_t(1)); }); });
}
}
if (less(get(c2_8770->v, NM(82), SITE(3055)), b_8768, 3)) {
break;
}
(void)(c2_8770->v = f353(add(get(c2_8770->v, NM(82), SITE(3056)), Value(1.0)), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
}
} }
return out7_8769;
}
Value w361(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f361(c[0], c[1], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253)); }
// shine 17833
Value f426(Value c2_9138, Value x_9139, Value y_9140, double r_9141, Value rgb8_9142) { 
Value g_9143 = ({ const Value t5290 = c2_9138; ({ const Value t5291[] = {x_9139, y_9140, Value(0.0), x_9139, y_9140, Value(r_9141)}; invoke(t5290, NM(236), SITE(3468), t5291, uint32_t(6)); }); });
for (Walk t5292(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5292.next();) { const Value t5293 = listOf(t5292.now()); Value q2_9144 = element(t5293, 0.0); Value a2_9145 = element(t5293, 1.0);
(void)({ const Value t5294 = g_9143; ({ const Value t5295[] = {q2_9144, glue({TX(73), rgb8_9142, TX(25), a2_9145, TX(74)})}; invoke(t5294, NM(226), SITE(3469), t5295, uint32_t(2)); }); });
}
(void)({ const Value t5296 = g_9143; set(c2_9138, NM(49), t5296, SITE(3470)); t5296; });
(void)({ const Value t5297 = c2_9138; ({ const Value t5298[] = {Value((num(x_9139) - r_9141)), Value((num(y_9140) - r_9141)), Value((2.0 * r_9141)), Value((2.0 * r_9141))}; invoke(t5297, NM(235), SITE(3471), t5298, uint32_t(4)); }); });
return undefined;
}
// crate 22582
Value w578(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4]; const Value area5_9745 = c.fn->held_()[5];   
(void)({ Value t7329 = add(element(S37_9747, 0.0), Value(0.1)); double t7330 = (num(y_9751) - 0.04); f494(t7329, Value(t7330), 0.46, 0.28, ({ const Value t7328[] = {TX(411)}; call(tint4_9742, undefined, t7328, uint32_t(1)); }), undefined, area5_9745); });
{ double i_9802 = 0.0;
for (; (i_9802 < 4.0); (i_9802 = (i_9802 + 1.0))) {
(void)({ const Value t7332[] = {({ Value t7333 = add(element(S37_9747, 0.0), Value(0.17)); add(t7333, Value((i_9802 * 0.1))); }), add(y_9751, Value(0.26)), Value(0.055), ({ const Value t7334[] = {({ const Value t7336 = get(o_9748, NM(121), SITE(4843)); truthy(t7336) ? t7336 : ({ Value t7335 = listed({TX(388), TX(412)}); element(t7335, double(i32(i_9802) & i32(1.0))); }); })}; call(tint4_9742, undefined, t7334, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7332, uint32_t(5)); });
} }
return undefined;
}
// function 24069
Value w630(const Call& c) { (void)c;   const Value o_10189 = c.fn->held_()[0];  Value v_10274 = c[0]; 
return (truthy(get(o_10189, NM(255), SITE(6141))) ? ({ const Value t9374 = o_10189; ({ const Value t9375[] = {v_10274}; invoke(t9374, NM(255), SITE(6140), t9375, uint32_t(1)); }); }) : v_10274);
}
// function 28075
static Sleeper g831(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11573 = c[0]; 
Value a2_11574 = ({ const Value t13183 = S37_11573; ({ const Value t13184[] = {({ const Value t13185 = S37_11573; ({ const Value t13186[] = {TX(16), TX(867), TX(653)}; invoke(t13185, NM(887), SITE(8369), t13186, uint32_t(3)); }); }), ({ const Value t13187 = S37_11573; ({ const Value t13188[] = {TX(35), TX(32)}; invoke(t13187, NM(887), SITE(8370), t13188, uint32_t(2)); }); })}; invoke(t13183, NM(888), SITE(8371), t13184, uint32_t(2)); }); });
(void)({ const double t13189 = 1.0; set(a2_11574, NM(117), Value(t13189), SITE(8372)); t13189; });
(void)({ const Value t13190 = TX(909); set(a2_11574, NM(10), t13190, SITE(8373)); t13190; });
(void)({ const Value t13192 = ({ const Value t13191 = TX(910); set(a2_11574, NM(84), t13191, SITE(8374)); t13191; }); set(a2_11574, NM(433), t13192, SITE(8375)); t13192; });
(void)(co_await Each{({ const Value t13193 = a2_11574; ({ const Value t13194[] = {get(S37_11573, NM(0), SITE(8376)), get(S37_11573, NM(74), SITE(8377)), made(SHAPE(174), {Value(true), Value(0.9)})}; invoke(t13193, NM(886), SITE(8378), t13194, uint32_t(3)); }); })});
Value c2_11575 = ({ const Value t13195 = S37_11573; ({ const Value t13196[] = {TX(911), add(get(S37_11573, NM(0), SITE(8379)), Value(0.8)), get(S37_11573, NM(74), SITE(8380))}; invoke(t13195, NM(895), SITE(8381), t13196, uint32_t(3)); }); });
(void)({ const Value t13197 = ({ 0.0; undefined; }); set(a2_11574, NM(10), t13197, SITE(8382)); t13197; });
(void)({ const double t13198 = 0.0; set(a2_11574, NM(433), Value(t13198), SITE(8383)); t13198; });
{ double i_11576 = 0.0;
for (; (i_11576 < 5.0); (i_11576 = (i_11576 + 1.0))) {
{
(void)(co_await Each{({ const Value t13200 = a2_11574; ({ const Value t13201[] = {TX(166), Value(1.3), made(SHAPE(175), {Value(1.0), TX(795)})}; invoke(t13200, NM(890), SITE(8384), t13201, uint32_t(3)); }); })});
(void)({ const Value t13202 = S37_11573; ({ const Value t13203[] = {TX(912), Value((-20.0)), c2_11575}; invoke(t13202, NM(870), SITE(8385), t13203, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t13204 = a2_11574; ({ const Value t13205[] = {TX(667), Value(1.6)}; invoke(t13204, NM(890), SITE(8386), t13205, uint32_t(2)); }); })});
(void)({ const bool t13206 = true; set(c2_11575, NM(896), Value(t13206), SITE(8387)); t13206; });
(void)(co_await Each{({ const Value t13207 = a2_11574; ({ const Value t13208[] = {Value(6.0)}; invoke(t13207, NM(331), SITE(8388), t13208, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13209 = a2_11574; ({ const Value t13210[] = {TX(743), Value(2.0)}; invoke(t13209, NM(890), SITE(8389), t13210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13211 = a2_11574; invoke(t13211, NM(892), SITE(8390), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28714
Value w945(const Call& c) { (void)c;     Value a2_11806 = c[0]; 
return ({ const Value t14581 = ({ 0.0; undefined; }); set(a2_11806, NM(10), t14581, SITE(9324)); t14581; });
}
// function 28720
Value w948(const Call& c) { (void)c;     Value a2_11812 = c[0]; 
return ({ const Value t14587 = a2_11812; ({ const Value t14588[] = {Value((-1.0))}; invoke(t14587, NM(892), SITE(9329), t14588, uint32_t(1)); }); });
}
// function 29755
Value w1098(const Call& c) { (void)c;   Box* busy3_12106 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_12106->v, NM(825), SITE(10863));
}
// function 30292
static Sleeper g1147(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12239 = c.fn->held_()[0]; const Value i_12251 = c.fn->held_()[1]; const Value m3_12250 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18005 = S37_12239; ({ const Value t18006[] = {Value((num(i_12251) * 0.15))}; invoke(t18005, NM(822), SITE(11679), t18006, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18007 = m3_12250; ({ const Value t18008[] = {add(element(get(S37_12239, NM(288), SITE(11680)), 1.0), Value(3.0)), get(m3_12250, NM(74), SITE(11681)), made(SHAPE(169), {Value(4.4)})}; invoke(t18007, NM(886), SITE(11682), t18008, uint32_t(3)); }); })});
(void)({ const bool t18009 = true; set(m3_12250, NM(896), Value(t18009), SITE(11683)); t18009; });
co_return undefined;
}
Value w1147(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1147(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31203
static Sleeper g1256(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12561 = c[0]; 
Value o_12562 = ({ const Value t19849 = S37_12561; ({ const Value t19850[] = {({ const Value t19851 = S37_12561; ({ const Value t19852[] = {TX(699), TX(653), TX(702)}; invoke(t19851, NM(887), SITE(12847), t19852, uint32_t(3)); }); }), TX(35)}; invoke(t19849, NM(888), SITE(12848), t19850, uint32_t(2)); }); }); Value d_12563 = ({ const Value t19853 = S37_12561; ({ const Value t19854[] = {({ const Value t19855 = S37_12561; ({ const Value t19856[] = {TX(937), TX(1115), TX(1252)}; invoke(t19855, NM(887), SITE(12849), t19856, uint32_t(3)); }); }), o_12562, made(SHAPE(172), {Value(false)})}; invoke(t19853, NM(889), SITE(12850), t19854, uint32_t(3)); }); }); Value b_12564 = ({ const Value t19857 = S37_12561; ({ const Value t19858[] = {TX(926), Value(0.0), Value((num(get(S37_12561, NM(74), SITE(12851))) - 0.04)), made(SHAPE(177), {TX(943)})}; invoke(t19857, NM(895), SITE(12852), t19858, uint32_t(4)); }); });
(void)({ const bool t19859 = true; set(b_12564, NM(919), Value(t19859), SITE(12853)); t19859; });
(void)(co_await Each{({ const Value t19860 = o_12562; ({ const Value t19861[] = {Value((num(get(S37_12561, NM(0), SITE(12854))) - 3.0)), get(S37_12561, NM(74), SITE(12855)), G.slow_932}; invoke(t19860, NM(886), SITE(12856), t19861, uint32_t(3)); }); })});
(void)({ const double t19862 = 1.0; set(o_12562, NM(85), Value(t19862), SITE(12857)); t19862; });
{ double i_12565 = 0.0;
for (; ({ double t19866 = i_12565; less(Value(t19866), ({ const Value t19864 = S37_12561; ({ const Value t19865[] = {Value(2.0), Value(3.0)}; invoke(t19864, NM(887), SITE(12858), t19865, uint32_t(2)); }); }), 0); }); (i_12565 = (i_12565 + 1.0))) {
{
(void)({ const Value t19867 = add(get(o_12562, NM(0), SITE(12859)), Value(0.3)); set(b_12564, NM(0), t19867, SITE(12860)); t19867; });
(void)({ const double t19868 = 1.1; set(b_12564, NM(603), Value(t19868), SITE(12861)); t19868; });
(void)({ const bool t19869 = false; set(b_12564, NM(919), Value(t19869), SITE(12862)); t19869; });
Value to_12566 = ({ Value t19872 = get(S37_12561, NM(0), SITE(12863)); add(t19872, ({ const Value t19870 = S37_12561; ({ const Value t19871[] = {Value(1.6), Value(3.2)}; invoke(t19870, NM(86), SITE(12864), t19871, uint32_t(2)); }); })); }); Value high4_12567 = ({ const Value t19873 = S37_12561; ({ const Value t19874[] = {Value(1.6), Value(2.6)}; invoke(t19873, NM(86), SITE(12865), t19874, uint32_t(2)); }); });
(void)({ const bool t19875 = true; set(d_12563, NM(891), Value(t19875), SITE(12866)); t19875; });
(void)(co_await Each{({ const Value t19876 = o_12562; ({ const Value t19877[] = {TX(916), Value(0.5)}; invoke(t19876, NM(890), SITE(12867), t19877, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19878 = S37_12561; ({ const Value t19879[] = {({ const Value t19880[] = {S37_12561, b_12564, to_12566, Value(0.0), high4_12567}; call(G.lob_5339, undefined, t19880, uint32_t(5)); }), ({ const Value t19881 = d_12563; ({ const Value t19882[] = {Value((num(to_12566) - 1.0)), Value((num(get(S37_12561, NM(74), SITE(12868))) - 0.1)), made(SHAPE(169), {Value(Jmax(1.2, ({ double t19884 = (num(to_12566) - num(get(d_12563, NM(0), SITE(12869)))); (t19884 / num(({ const Value t19883[] = {Value(1.1), Value(0.0), high4_12567}; call(G.flight_935, undefined, t19883, uint32_t(3)); }))); })))})}; invoke(t19881, NM(886), SITE(12870), t19882, uint32_t(3)); }); })}; invoke(t19878, NM(232), SITE(12871), t19879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19885 = d_12563; ({ const Value t19886[] = {Value((num(to_12566) - 0.3)), Value((num(get(S37_12561, NM(74), SITE(12872))) - 0.1))}; invoke(t19885, NM(886), SITE(12873), t19886, uint32_t(2)); }); })});
(void)({ const double t19887 = 0.9; set(d_12563, NM(727), Value(t19887), SITE(12874)); t19887; });
(void)(co_await Each{({ const Value t19888 = S37_12561; ({ const Value t19889[] = {Value(0.6)}; invoke(t19888, NM(822), SITE(12875), t19889, uint32_t(1)); }); })});
(void)({ const double t19890 = 0.0; set(d_12563, NM(727), Value(t19890), SITE(12876)); t19890; });
(void)({ const bool t19891 = true; set(b_12564, NM(919), Value(t19891), SITE(12877)); t19891; });
(void)(co_await Each{({ const Value t19892 = d_12563; ({ const Value t19893[] = {add(get(o_12562, NM(0), SITE(12878)), Value(0.7)), Value((num(get(S37_12561, NM(74), SITE(12879))) - 0.1)), made(SHAPE(169), {Value(2.4)})}; invoke(t19892, NM(886), SITE(12880), t19893, uint32_t(3)); }); })});
(void)({ const double t19894 = (-1.0); set(d_12563, NM(85), Value(t19894), SITE(12881)); t19894; });
(void)(co_await Each{({ const Value t19895 = o_12562; ({ const Value t19896[] = {TX(770), Value(1.6)}; invoke(t19895, NM(890), SITE(12882), t19896, uint32_t(2)); }); })});
}
} }
(void)({ const bool t19897 = true; set(b_12564, NM(896), Value(t19897), SITE(12883)); t19897; });
(void)({ const bool t19898 = false; set(d_12563, NM(891), Value(t19898), SITE(12884)); t19898; });
(void)(co_await Each{({ const Value t19899 = o_12562; ({ const Value t19900[] = {Value((-1.0)), G.slow_932}; invoke(t19899, NM(892), SITE(12885), t19900, uint32_t(2)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31379
Value w1269(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12608 = c[0]; Value i_12609 = c[1]; 
return ({ const Value t20229 = a2_12608; ({ const Value t20230[] = {Value(({ double t20231 = G.BOARD_901; (t20231 + (truthy(i_12609) ? 1.1 : (-0.9))); })), Value(24.7), G.slow_932}; invoke(t20229, NM(886), SITE(13086), t20230, uint32_t(3)); }); });
}
// function 31472
Value w1287(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12649 = c[0]; 
return ({ const Value t20506 = a2_12649; ({ const Value t20507[] = {Value((-1.0)), G.slow_932}; invoke(t20506, NM(892), SITE(13253), t20507, uint32_t(2)); }); });
}
// function 33383
Value w1391(const Call& c) { (void)c;   const Value P14_12952 = c.fn->held_()[0]; const Value l_12954 = c.fn->held_()[1];  Value x_12968 = c[0]; Value q2_12969 = c[1]; 
if (less(f1390(add(Value(50.0), q2_12969), P14_12952), Value(0.16), 3)) {
(void)({ Value t22306 = add(x_12968, Value((1.6 * (num(f1390(add(Value(80.0), q2_12969), P14_12952)) - 0.5)))); f1389(TX(243), t22306, Value((27.2 - (1.2 * num(f1390(add(Value(90.0), q2_12969), P14_12952))))), 0.22, 0.2, undefined, l_12954); });
}
return undefined;
}
// Y 37524
double f1467(double r_13574, Value high4_13528, double cm_13531) { 
return (num(high4_13528) - (r_13574 * cm_13531));
}
// bow 40689
Value f1494(Value p_13844, Value a2_13845, Value b_13846) { 
double t_13847 = (4.0 * std::atan(num(get(b_13846, NM(169), SITE(15918))))); double d_13848 = ({ double t24259 = ({ Value t24257 = get(b_13846, NM(0), SITE(15919)); (num(t24257) - num(get(a2_13845, NM(0), SITE(15920)))); }); Jhypot(t24259, ({ Value t24258 = get(b_13846, NM(33), SITE(15921)); (num(t24258) - num(get(a2_13845, NM(33), SITE(15922)))); })); }); double R3_13849 = ((d_13848 / 2.0) / std::sin((t_13847 / 2.0))); double h4_13850 = ((({ double t24262 = ({ Value t24260 = get(b_13846, NM(33), SITE(15923)); (num(t24260) - num(get(a2_13845, NM(33), SITE(15924)))); }); std::atan2(t24262, ({ Value t24261 = get(b_13846, NM(0), SITE(15925)); (num(t24261) - num(get(a2_13845, NM(0), SITE(15926)))); })); }) + (M_PI / 2.0)) - (t_13847 / 2.0)); Value x_13851 = add(get(a2_13845, NM(0), SITE(15927)), Value((R3_13849 * std::cos(h4_13850)))); Value y_13852 = add(get(a2_13845, NM(33), SITE(15928)), Value((R3_13849 * std::sin(h4_13850)))); double s2_13853 = ({ double t24263 = (num(get(a2_13845, NM(33), SITE(15929))) - num(y_13852)); std::atan2(t24263, (num(get(a2_13845, NM(0), SITE(15930))) - num(x_13851))); });
(void)({ const Value t24264 = p_13844; ({ const Value t24265[] = {x_13851, y_13852, Value(std::fabs(R3_13849)), Value(s2_13853), Value((s2_13853 + t_13847)), Value((t_13847 < 0.0))}; invoke(t24264, NM(146), SITE(15931), t24265, uint32_t(6)); }); });
return undefined;
}
// rimOf 41727
Value f1590(Value sp_14465, Value m3_14466, Value roll4_14282, Value dir_14264, Value base9_14283, Value ctx_14255, Value o_14260, Value tone3_14273, Value lv_14268, double fin2_14270, Value P14_14272) { Globals& G = *now_; 
double back4_14467 = (num(roll4_14282) * num(dir_14264));
(void)({ const Value t25782 = base9_14283; set(ctx_14255, NM(151), t25782, SITE(17089)); t25782; });
(void)({ const Value t25783 = ctx_14255; invoke(t25783, NM(132), SITE(17090), nullptr, uint32_t(0)); });
(void)({ const Value t25784 = ctx_14255; ({ const Value t25785[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25784, NM(146), SITE(17091), t25785, uint32_t(5)); }); });
(void)({ const Value t25786 = G.VOID_1096; set(ctx_14255, NM(49), t25786, SITE(17092)); t25786; });
(void)({ const Value t25787 = ctx_14255; invoke(t25787, NM(134), SITE(17093), nullptr, uint32_t(0)); });
if (({ Value t25788 = get(o_14260, NM(259), SITE(17094)); !equal(t25788, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25790 = ({ const Value t25789[] = {TX(1512)}; call(tone3_14273, undefined, t25789, uint32_t(1)); }); set(ctx_14255, NM(131), t25790, SITE(17095)); t25790; });
(void)({ const double t25791 = 0.12; set(ctx_14255, NM(135), Value(t25791), SITE(17096)); t25791; });
(void)({ const Value t25792 = ctx_14255; invoke(t25792, NM(132), SITE(17097), nullptr, uint32_t(0)); });
(void)({ const Value t25793 = ctx_14255; ({ const Value t25794[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU21_1091)}; invoke(t25793, NM(146), SITE(17098), t25794, uint32_t(5)); }); });
(void)({ const Value t25795 = ctx_14255; invoke(t25795, NM(136), SITE(17099), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_14465, NM(1038), SITE(17100)))) {
{
double C3_14469 = (({ Value t25796 = element(get(get(sp_14465, NM(1038), SITE(17101)), NM(1089), SITE(17102)), 0.0); (num(t25796) * G.TAU21_1091); }) / 360.0);
(void)({ const Value t25798 = ({ const Value t25797[] = {TX(1513)}; call(tone3_14273, undefined, t25797, uint32_t(1)); }); set(ctx_14255, NM(49), t25798, SITE(17103)); t25798; });
(void)({ const Value t25799 = ctx_14255; invoke(t25799, NM(132), SITE(17104), nullptr, uint32_t(0)); });
(void)({ const Value t25800 = ctx_14255; ({ const Value t25801[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1091)}; invoke(t25800, NM(146), SITE(17105), t25801, uint32_t(5)); }); });
(void)({ const Value t25802 = ctx_14255; invoke(t25802, NM(134), SITE(17106), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25803 = get(o_14260, NM(1003), SITE(17107)); !truthy(t25803) ? t25803 : get(ctx_14255, NM(1088), SITE(17108)); }))) {
{
(void)({ const Value t25804 = f1586((back4_14467 + 0.7), 0.12, ctx_14255); set(ctx_14255, NM(49), t25804, SITE(17109)); t25804; });
(void)({ const Value t25805 = ctx_14255; invoke(t25805, NM(134), SITE(17110), nullptr, uint32_t(0)); });
}
}
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t25807 = ({ const Value t25806[] = {TX(1514)}; call(tone3_14273, undefined, t25806, uint32_t(1)); }); set(ctx_14255, NM(49), t25807, SITE(17111)); t25807; });
(void)({ const Value t25808 = ctx_14255; invoke(t25808, NM(132), SITE(17112), nullptr, uint32_t(0)); });
{ double k2_14471 = 0.0;
for (; (k2_14471 < 72.0); (k2_14471 = (k2_14471 + 1.0))) {
{
Value R3_14472 = ({ Value t25810 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t25810, Jmod(k2_14471, 4.0)); }); double t_14473 = (({ double t25811 = k2_14471; (t25811 * G.TAU21_1091); }) / 72.0);
(void)({ const Value t25812 = ctx_14255; ({ const Value t25813[] = {Value(((num(R3_14472) * std::cos(t_14473)) + 0.009)), Value((num(R3_14472) * std::sin(t_14473)))}; invoke(t25812, NM(139), SITE(17113), t25813, uint32_t(2)); }); });
(void)({ const Value t25814 = ctx_14255; ({ const Value t25815[] = {Value((num(R3_14472) * std::cos(t_14473))), Value((num(R3_14472) * std::sin(t_14473))), Value(0.009), Value(0.0), Value(G.TAU21_1091)}; invoke(t25814, NM(146), SITE(17114), t25815, uint32_t(5)); }); });
}
} }
(void)({ const double t25816 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25816), SITE(17115)); t25816; });
(void)({ const Value t25817 = ctx_14255; invoke(t25817, NM(134), SITE(17116), nullptr, uint32_t(0)); });
(void)({ const Value t25818 = base9_14283; set(ctx_14255, NM(151), t25818, SITE(17117)); t25818; });
}
}
(void)({ const Value t25820 = ({ const Value t25819[] = {TX(1515)}; call(tone3_14273, undefined, t25819, uint32_t(1)); }); set(ctx_14255, NM(49), t25820, SITE(17118)); t25820; });
(void)({ const Value t25821 = ctx_14255; invoke(t25821, NM(132), SITE(17119), nullptr, uint32_t(0)); });
(void)({ const Value t25822 = ctx_14255; ({ const Value t25823[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1091)}; invoke(t25822, NM(146), SITE(17120), t25823, uint32_t(5)); }); });
(void)({ const Value t25824 = ctx_14255; invoke(t25824, NM(134), SITE(17121), nullptr, uint32_t(0)); });
(void)({ const Value t25825 = ctx_14255; invoke(t25825, NM(54), SITE(17122), nullptr, uint32_t(0)); });
(void)({ const Value t25826 = ctx_14255; ({ const Value t25827[] = {Value(((back4_14467 + (less(dir_14264, Value(0.0), 0) ? 0.0 : 0.0)) + C3_14469))}; invoke(t25826, NM(526), SITE(17123), t25827, uint32_t(1)); }); });
(void)({ const Value t25828 = TX(647); set(ctx_14255, NM(130), t25828, SITE(17124)); t25828; });

(void)({ const Value t25829 = TX(70); set(ctx_14255, NM(129), t25829, SITE(17125)); t25829; });
(void)f1591(0.5, 0.775, 0.74, TX(1432), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.6, 0.755, 0.71, ({ const Value t25830[] = {get(P14_14272, NM(510), SITE(17126)), TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25830, uint32_t(3)); }), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.515, 0.755, 0.56, get(P14_14272, NM(510), SITE(17127)), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.7, 0.755, 0.53, ({ const Value t25831[] = {get(P14_14272, NM(510), SITE(17128)), TX(252), Value(0.45)}; call(G.mix4_1122, undefined, t25831, uint32_t(3)); }), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.515, 0.56, 0.53, ({ const Value t25832[] = {get(P14_14272, NM(510), SITE(17129)), TX(1476), Value(0.42)}; call(G.mix4_1122, undefined, t25832, uint32_t(3)); }), MISSING, ctx_14255, tone3_14273, base9_14283);
if (equal(lv_14268, Value(2.0))) {
{
for (Walk t25833(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t25833.next();) { Value e_14479 = t25833.now();
{
(void)({ const Value t25834 = ctx_14255; invoke(t25834, NM(132), SITE(17130), nullptr, uint32_t(0)); });
(void)({ const Value t25835 = ctx_14255; ({ const Value t25836[] = {Value((0.6 * std::cos(num(e_14479)))), Value((0.6 * std::sin(num(e_14479)))), Value(0.062), Value(0.0), Value(G.TAU21_1091)}; invoke(t25835, NM(146), SITE(17131), t25836, uint32_t(5)); }); });
(void)({ const Value t25839 = ({ const Value t25837[] = {({ const Value t25838[] = {get(P14_14272, NM(510), SITE(17132)), TX(1476), Value(0.2)}; call(G.mix4_1122, undefined, t25838, uint32_t(3)); })}; call(tone3_14273, undefined, t25837, uint32_t(1)); }); set(ctx_14255, NM(49), t25839, SITE(17133)); t25839; });
(void)({ const double t25840 = ((num(base9_14283) * fin2_14270) * 0.8); set(ctx_14255, NM(151), Value(t25840), SITE(17134)); t25840; });
(void)({ const Value t25841 = ctx_14255; invoke(t25841, NM(134), SITE(17135), nullptr, uint32_t(0)); });
(void)({ const Value t25842 = ctx_14255; invoke(t25842, NM(132), SITE(17136), nullptr, uint32_t(0)); });
(void)({ const Value t25843 = ctx_14255; ({ const Value t25844[] = {Value((0.608 * std::cos(num(e_14479)))), Value((0.608 * std::sin(num(e_14479)))), Value(0.046), Value(0.0), Value(G.TAU21_1091)}; invoke(t25843, NM(146), SITE(17137), t25844, uint32_t(5)); }); });
(void)({ const Value t25847 = ({ const Value t25845[] = {({ const Value t25846[] = {get(P14_14272, NM(510), SITE(17138)), TX(252), Value(0.18)}; call(G.mix4_1122, undefined, t25846, uint32_t(3)); })}; call(tone3_14273, undefined, t25845, uint32_t(1)); }); set(ctx_14255, NM(49), t25847, SITE(17139)); t25847; });
(void)({ const Value t25848 = ctx_14255; invoke(t25848, NM(134), SITE(17140), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25850 = ({ const Value t25849[] = {TX(1432)}; call(tone3_14273, undefined, t25849, uint32_t(1)); }); set(ctx_14255, NM(49), t25850, SITE(17141)); t25850; });
for (Walk t25851(listed({Value((-0.63)), Value(0.63)})); t25851.next();) { Value e_14480 = t25851.now();
{
(void)({ const Value t25852 = ctx_14255; invoke(t25852, NM(132), SITE(17142), nullptr, uint32_t(0)); });
(void)({ const Value t25853 = ctx_14255; ({ const Value t25854[] = {Value((0.68 * std::cos(num(e_14480)))), Value((0.68 * std::sin(num(e_14480)))), Value(0.024), Value(0.0), Value(G.TAU21_1091)}; invoke(t25853, NM(146), SITE(17143), t25854, uint32_t(5)); }); });
(void)({ const Value t25855 = ctx_14255; invoke(t25855, NM(134), SITE(17144), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25856 = base9_14283; set(ctx_14255, NM(151), t25856, SITE(17145)); t25856; });
(void)({ const Value t25857 = ctx_14255; invoke(t25857, NM(61), SITE(17146), nullptr, uint32_t(0)); });
(void)({ const Value t25858 = TX(70); set(ctx_14255, NM(130), t25858, SITE(17147)); t25858; });
}
} else {
if (truthy(({ const Value t25859 = element(sp_14465, 3.0); truthy(t25859) ? t25859 : element(sp_14465, 4.0); }))) {
{
(void)({ const Value t25861 = ({ const Value t25860[] = {TX(1516)}; call(tone3_14273, undefined, t25860, uint32_t(1)); }); set(ctx_14255, NM(49), t25861, SITE(17148)); t25861; });
(void)({ const Value t25862 = ctx_14255; invoke(t25862, NM(132), SITE(17149), nullptr, uint32_t(0)); });
(void)({ const Value t25863 = ctx_14255; ({ const Value t25864[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1091)}; invoke(t25863, NM(146), SITE(17150), t25864, uint32_t(5)); }); });
(void)({ const Value t25865 = ctx_14255; invoke(t25865, NM(134), SITE(17151), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25866 = get(o_14260, NM(1003), SITE(17152)); !truthy(t25866) ? t25866 : get(ctx_14255, NM(1088), SITE(17153)); }))) {
{
(void)({ const Value t25867 = f1586((back4_14467 + 0.7), 0.8, ctx_14255); set(ctx_14255, NM(49), t25867, SITE(17154)); t25867; });
(void)({ const Value t25868 = ctx_14255; invoke(t25868, NM(134), SITE(17155), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25870 = ({ const Value t25869[] = {TX(1517)}; call(tone3_14273, undefined, t25869, uint32_t(1)); }); set(ctx_14255, NM(49), t25870, SITE(17156)); t25870; });
(void)({ const Value t25871 = ctx_14255; invoke(t25871, NM(132), SITE(17157), nullptr, uint32_t(0)); });
(void)({ const Value t25872 = ctx_14255; ({ const Value t25873[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1091)}; invoke(t25872, NM(146), SITE(17158), t25873, uint32_t(5)); }); });
(void)({ const Value t25874 = ctx_14255; invoke(t25874, NM(134), SITE(17159), nullptr, uint32_t(0)); });
(void)({ const Value t25875 = ctx_14255; invoke(t25875, NM(54), SITE(17160), nullptr, uint32_t(0)); });
(void)({ const Value t25876 = ctx_14255; ({ const Value t25877[] = {Value(back4_14467)}; invoke(t25876, NM(526), SITE(17161), t25877, uint32_t(1)); }); });
(void)({ const Value t25879 = ({ const Value t25878[] = {get(P14_14272, NM(510), SITE(17162))}; call(tone3_14273, undefined, t25878, uint32_t(1)); }); set(ctx_14255, NM(131), t25879, SITE(17163)); t25879; });
(void)({ const Value t25880 = TX(647); set(ctx_14255, NM(130), t25880, SITE(17164)); t25880; });
(void)({ const double t25881 = 0.24; set(ctx_14255, NM(135), Value(t25881), SITE(17165)); t25881; });
(void)({ const Value t25882 = ctx_14255; invoke(t25882, NM(132), SITE(17166), nullptr, uint32_t(0)); });
(void)({ const Value t25883 = ctx_14255; ({ const Value t25884[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t25883, NM(146), SITE(17167), t25884, uint32_t(5)); }); });
(void)({ const Value t25885 = ctx_14255; invoke(t25885, NM(136), SITE(17168), nullptr, uint32_t(0)); });
(void)({ const Value t25886 = ctx_14255; invoke(t25886, NM(61), SITE(17169), nullptr, uint32_t(0)); });
(void)({ const Value t25887 = TX(70); set(ctx_14255, NM(130), t25887, SITE(17170)); t25887; });
}
}
}
}
Value g_14468 = ({ const Value t25888 = ctx_14255; ({ const Value t25889[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t25888, NM(236), SITE(17171), t25889, uint32_t(6)); }); });
(void)({ const Value t25890 = g_14468; ({ const Value t25891[] = {Value(0.0), ({ const Value t25892[] = {({ const Value t25893[] = {m3_14466, TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25893, uint32_t(3)); })}; call(tone3_14273, undefined, t25892, uint32_t(1)); })}; invoke(t25890, NM(226), SITE(17172), t25891, uint32_t(2)); }); });
(void)({ const Value t25894 = g_14468; ({ const Value t25895[] = {Value(0.35), ({ const Value t25896[] = {m3_14466}; call(tone3_14273, undefined, t25896, uint32_t(1)); })}; invoke(t25894, NM(226), SITE(17173), t25895, uint32_t(2)); }); });
(void)({ const Value t25897 = g_14468; ({ const Value t25898[] = {Value(0.82), ({ const Value t25899[] = {({ const Value t25900[] = {m3_14466, TX(1476), Value(0.18)}; call(G.mix4_1122, undefined, t25900, uint32_t(3)); })}; call(tone3_14273, undefined, t25899, uint32_t(1)); })}; invoke(t25897, NM(226), SITE(17174), t25898, uint32_t(2)); }); });
(void)({ const Value t25901 = g_14468; ({ const Value t25902[] = {Value(0.93), ({ const Value t25903[] = {({ const Value t25904[] = {m3_14466, TX(252), Value(0.28)}; call(G.mix4_1122, undefined, t25904, uint32_t(3)); })}; call(tone3_14273, undefined, t25903, uint32_t(1)); })}; invoke(t25901, NM(226), SITE(17175), t25902, uint32_t(2)); }); });
(void)({ const Value t25905 = g_14468; ({ const Value t25906[] = {Value(1.0), ({ const Value t25907[] = {({ const Value t25908[] = {m3_14466, TX(1476), Value(0.4)}; call(G.mix4_1122, undefined, t25908, uint32_t(3)); })}; call(tone3_14273, undefined, t25907, uint32_t(1)); })}; invoke(t25905, NM(226), SITE(17176), t25906, uint32_t(2)); }); });
if (truthy(element(sp_14465, 4.0))) {
{
(void)({ const Value t25909 = g_14468; set(ctx_14255, NM(131), t25909, SITE(17177)); t25909; });
(void)({ const Value t25910 = TX(647); set(ctx_14255, NM(130), t25910, SITE(17178)); t25910; });
(void)({ const Value t25911 = element(sp_14465, 4.0); set(ctx_14255, NM(135), t25911, SITE(17179)); t25911; });
(void)({ const Value t25912 = ctx_14255; ({ const Value t25913[] = {element(sp_14465, 0.0)}; invoke(t25912, NM(136), SITE(17180), t25913, uint32_t(1)); }); });
(void)({ const double t25914 = 0.11; set(ctx_14255, NM(135), Value(t25914), SITE(17181)); t25914; });
(void)({ const Value t25915 = ctx_14255; invoke(t25915, NM(132), SITE(17182), nullptr, uint32_t(0)); });
(void)({ const Value t25916 = ctx_14255; ({ const Value t25917[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU21_1091)}; invoke(t25916, NM(146), SITE(17183), t25917, uint32_t(5)); }); });
(void)({ const Value t25918 = ctx_14255; invoke(t25918, NM(136), SITE(17184), nullptr, uint32_t(0)); });
(void)({ const Value t25919 = TX(70); set(ctx_14255, NM(130), t25919, SITE(17185)); t25919; });
(void)({ const Value t25922 = ({ const Value t25920[] = {({ const Value t25921[] = {m3_14466, TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t25921, uint32_t(3)); })}; call(tone3_14273, undefined, t25920, uint32_t(1)); }); set(ctx_14255, NM(49), t25922, SITE(17186)); t25922; });
(void)({ const Value t25923 = ctx_14255; invoke(t25923, NM(132), SITE(17187), nullptr, uint32_t(0)); });
(void)({ const Value t25924 = ctx_14255; ({ const Value t25925[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU21_1091)}; invoke(t25924, NM(146), SITE(17188), t25925, uint32_t(5)); }); });
(void)({ const Value t25926 = ctx_14255; invoke(t25926, NM(134), SITE(17189), nullptr, uint32_t(0)); });
(void)({ const Value t25929 = ({ const Value t25927[] = {({ const Value t25928[] = {m3_14466, TX(1476), Value(0.7)}; call(G.mix4_1122, undefined, t25928, uint32_t(3)); })}; call(tone3_14273, undefined, t25927, uint32_t(1)); }); set(ctx_14255, NM(49), t25929, SITE(17190)); t25929; });
(void)({ const Value t25930 = ctx_14255; invoke(t25930, NM(132), SITE(17191), nullptr, uint32_t(0)); });
(void)({ const Value t25931 = ctx_14255; ({ const Value t25932[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU21_1091)}; invoke(t25931, NM(146), SITE(17192), t25932, uint32_t(5)); }); });
(void)({ const Value t25933 = ctx_14255; invoke(t25933, NM(134), SITE(17193), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25934 = g_14468; set(ctx_14255, NM(49), t25934, SITE(17194)); t25934; });
if (truthy(element(sp_14465, 3.0))) {
{
(void)({ const Value t25935 = ctx_14255; ({ const Value t25936[] = {element(sp_14465, 3.0), TX(194)}; invoke(t25935, NM(134), SITE(17195), t25936, uint32_t(2)); }); });
if (truthy(({ const Value t25937 = get(o_14260, NM(1003), SITE(17196)); !truthy(t25937) ? t25937 : get(ctx_14255, NM(1088), SITE(17197)); }))) {
{
(void)({ const Value t25938 = ctx_14255; invoke(t25938, NM(54), SITE(17198), nullptr, uint32_t(0)); });
(void)({ const Value t25939 = ctx_14255; invoke(t25939, NM(132), SITE(17199), nullptr, uint32_t(0)); });
(void)({ const Value t25940 = ctx_14255; ({ const Value t25941[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25940, NM(146), SITE(17200), t25941, uint32_t(5)); }); });
double hub2_14481 = (truthy(get(sp_14465, NM(1038), SITE(17201))) ? 0.1 : 0.3);
(void)({ const Value t25942 = ctx_14255; ({ const Value t25943[] = {Value(hub2_14481), Value(0.0)}; invoke(t25942, NM(139), SITE(17202), t25943, uint32_t(2)); }); });
(void)({ const Value t25944 = ctx_14255; ({ const Value t25945[] = {Value(0.0), Value(0.0), Value(hub2_14481), Value(0.0), Value(G.TAU21_1091)}; invoke(t25944, NM(146), SITE(17203), t25945, uint32_t(5)); }); });
(void)({ const Value t25946 = ctx_14255; ({ const Value t25947[] = {TX(194)}; invoke(t25946, NM(254), SITE(17204), t25947, uint32_t(1)); }); });
(void)({ const Value t25950 = f1586(back4_14467, ({ Value t25949 = ({ const Value t25948[] = {m3_14466}; call(G.lumOf_1130, undefined, t25948, uint32_t(1)); }); (num(t25949) * (truthy(get(sp_14465, NM(1038), SITE(17205))) ? 0.6 : 1.0)); }), ctx_14255); set(ctx_14255, NM(49), t25950, SITE(17206)); t25950; });
(void)({ const Value t25951 = ctx_14255; ({ const Value t25952[] = {element(sp_14465, 3.0), TX(194)}; invoke(t25951, NM(134), SITE(17207), t25952, uint32_t(2)); }); });
(void)({ const Value t25953 = ctx_14255; invoke(t25953, NM(61), SITE(17208), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_14465, NM(1038), SITE(17209)))) {
{
Value S37_14482 = get(sp_14465, NM(1038), SITE(17210)); Value up6_14484 = listed({Value(std::sin(back4_14467)), Value(std::cos(back4_14467))});
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t25954 = ctx_14255; invoke(t25954, NM(54), SITE(17211), nullptr, uint32_t(0)); });
(void)({ const Value t25955 = ctx_14255; ({ const Value t25956[] = {element(sp_14465, 3.0), TX(194)}; invoke(t25955, NM(254), SITE(17212), t25956, uint32_t(2)); }); });
(void)({ const Value t25959 = ({ const Value t25957[] = {({ const Value t25958[] = {m3_14466, TX(1476), Value(0.62)}; call(G.mix4_1122, undefined, t25958, uint32_t(3)); })}; call(tone3_14273, undefined, t25957, uint32_t(1)); }); set(ctx_14255, NM(131), t25959, SITE(17213)); t25959; });
for (Walk t25960(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t25960.next();) { const Value t25961 = listOf(t25960.now()); Value w_14497 = element(t25961, 0.0); Value v_14498 = element(t25961, 1.0);
{
(void)({ const Value t25962 = w_14497; set(ctx_14255, NM(135), t25962, SITE(17214)); t25962; });
(void)({ const double t25963 = ((num(base9_14283) * fin2_14270) * num(v_14498)); set(ctx_14255, NM(151), Value(t25963), SITE(17215)); t25963; });
(void)({ const Value t25964 = ctx_14255; ({ const Value t25965[] = {element(sp_14465, 0.0)}; invoke(t25964, NM(136), SITE(17216), t25965, uint32_t(1)); }); });
}
}
(void)({ const double t25966 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25966), SITE(17217)); t25966; });
for (Walk t25967(listed({listed({Value(0.91), Value(0.04), TX(1518), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(198), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(252), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(198), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(252), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1518), Value(0.6)})})); t25967.next();) { const Value t25968 = listOf(t25967.now()); Value R4_14499 = element(t25968, 0.0); Value w_14500 = element(t25968, 1.0); Value h4_14501 = element(t25968, 2.0); Value v_14502 = element(t25968, 3.0);
{
(void)({ const Value t25969 = ctx_14255; invoke(t25969, NM(132), SITE(17218), nullptr, uint32_t(0)); });
{ double k2_14503 = 0.0;
for (; (k2_14503 < 5.0); (k2_14503 = (k2_14503 + 1.0))) {
{
double t_14504 = ({ double t25972 = ((G.TAU21_1091 / 4.0) - (back4_14467 * 0.0)); (t25972 + (({ double t25971 = k2_14503; (t25971 * G.TAU21_1091); }) / 5.0)); }); double e_14505 = 0.0;
(void)({ const Value t25973 = ctx_14255; ({ const Value t25974[] = {Value((num(R4_14499) * std::cos((t_14504 + e_14505)))), Value((num(R4_14499) * std::sin((t_14504 + e_14505))))}; invoke(t25973, NM(139), SITE(17219), t25974, uint32_t(2)); }); });
(void)({ const Value t25975 = ctx_14255; ({ const Value t25976[] = {Value(0.0), Value(0.0), R4_14499, Value((t_14504 + e_14505)), Value(((t_14504 + (G.TAU21_1091 / 5.0)) - e_14505))}; invoke(t25975, NM(146), SITE(17220), t25976, uint32_t(5)); }); });
}
} }
(void)({ const Value t25978 = ({ const Value t25977[] = {h4_14501}; call(tone3_14273, undefined, t25977, uint32_t(1)); }); set(ctx_14255, NM(131), t25978, SITE(17221)); t25978; });
(void)({ const Value t25979 = w_14500; set(ctx_14255, NM(135), t25979, SITE(17222)); t25979; });
(void)({ const Value t25980 = TX(647); set(ctx_14255, NM(130), t25980, SITE(17223)); t25980; });
(void)({ const double t25981 = ((num(base9_14283) * fin2_14270) * num(v_14502)); set(ctx_14255, NM(151), Value(t25981), SITE(17224)); t25981; });
(void)({ const Value t25982 = ctx_14255; invoke(t25982, NM(136), SITE(17225), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25983 = TX(70); set(ctx_14255, NM(130), t25983, SITE(17226)); t25983; });
(void)({ const Value t25984 = ctx_14255; invoke(t25984, NM(61), SITE(17227), nullptr, uint32_t(0)); });
(void)({ const double t25985 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25985), SITE(17228)); t25985; });
(void)({ const Value t25986 = g_14468; set(ctx_14255, NM(49), t25986, SITE(17229)); t25986; });
(void)({ const Value t25987 = ctx_14255; ({ const Value t25988[] = {get(S37_14482, NM(1035), SITE(17230))}; invoke(t25987, NM(134), SITE(17231), t25988, uint32_t(1)); }); });
if (truthy(get(ctx_14255, NM(1088), SITE(17232)))) {
{
(void)({ const Value t25990 = f1586(back4_14467, (num(({ const Value t25989[] = {m3_14466}; call(G.lumOf_1130, undefined, t25989, uint32_t(1)); })) * 0.6), ctx_14255); set(ctx_14255, NM(49), t25990, SITE(17233)); t25990; });
(void)({ const Value t25991 = ctx_14255; ({ const Value t25992[] = {get(S37_14482, NM(1035), SITE(17234))}; invoke(t25991, NM(134), SITE(17235), t25992, uint32_t(1)); }); });
}
}
(void)({ const double t25993 = 0.012; set(ctx_14255, NM(135), Value(t25993), SITE(17236)); t25993; });
(void)({ const Value t25996 = ({ const Value t25994[] = {({ const Value t25995[] = {m3_14466, TX(1476), Value(0.6)}; call(G.mix4_1122, undefined, t25995, uint32_t(3)); })}; call(tone3_14273, undefined, t25994, uint32_t(1)); }); set(ctx_14255, NM(131), t25996, SITE(17237)); t25996; });
(void)({ const double t25997 = ((num(base9_14283) * fin2_14270) * 0.6); set(ctx_14255, NM(151), Value(t25997), SITE(17238)); t25997; });
(void)({ const Value t25998 = ctx_14255; ({ const Value t25999[] = {get(S37_14482, NM(1037), SITE(17239))}; invoke(t25998, NM(136), SITE(17240), t25999, uint32_t(1)); }); });
for (Walk t26000(listed({listed({Value(0.042), TX(252), Value(0.2)}), listed({Value(0.013), TX(252), Value(0.55)})})); t26000.next();) { const Value t26001 = listOf(t26000.now()); Value w_14506 = element(t26001, 0.0); Value h4_14507 = element(t26001, 1.0); Value v_14508 = element(t26001, 2.0);
{
(void)({ const Value t26002 = w_14506; set(ctx_14255, NM(135), t26002, SITE(17241)); t26002; });
(void)({ const Value t26004 = ({ const Value t26003[] = {h4_14507}; call(tone3_14273, undefined, t26003, uint32_t(1)); }); set(ctx_14255, NM(131), t26004, SITE(17242)); t26004; });
(void)({ const double t26005 = ((num(base9_14283) * fin2_14270) * num(v_14508)); set(ctx_14255, NM(151), Value(t26005), SITE(17243)); t26005; });
(void)({ const Value t26006 = ctx_14255; ({ const Value t26007[] = {get(S37_14482, NM(1036), SITE(17244))}; invoke(t26006, NM(136), SITE(17245), t26007, uint32_t(1)); }); });
}
}
(void)({ const Value t26009 = ({ const Value t26008[] = {TX(198)}; call(tone3_14273, undefined, t26008, uint32_t(1)); }); set(ctx_14255, NM(131), t26009, SITE(17246)); t26009; });
(void)({ const double t26010 = 0.036; set(ctx_14255, NM(135), Value(t26010), SITE(17247)); t26010; });
(void)({ const double t26011 = ((num(base9_14283) * fin2_14270) * 0.3); set(ctx_14255, NM(151), Value(t26011), SITE(17248)); t26011; });
(void)({ const Value t26012 = ctx_14255; invoke(t26012, NM(132), SITE(17249), nullptr, uint32_t(0)); });
{ double k2_14509 = 0.0;
for (; (k2_14509 < 5.0); (k2_14509 = (k2_14509 + 1.0))) {
{
double t_14510 = ({ double t26015 = (G.TAU21_1091 / 4.0); (t26015 + (({ double t26014 = k2_14509; (t26014 * G.TAU21_1091); }) / 5.0)); });
(void)({ const Value t26016 = ctx_14255; ({ const Value t26017[] = {Value((0.36 * std::cos(t_14510))), Value((0.36 * std::sin(t_14510)))}; invoke(t26016, NM(139), SITE(17250), t26017, uint32_t(2)); }); });
(void)({ const Value t26018 = ctx_14255; ({ const Value t26019[] = {Value((0.21 * std::cos(t_14510))), Value((0.21 * std::sin(t_14510)))}; invoke(t26018, NM(138), SITE(17251), t26019, uint32_t(2)); }); });
}
} }
(void)({ const Value t26020 = ctx_14255; invoke(t26020, NM(136), SITE(17252), nullptr, uint32_t(0)); });
}
}
const Value t26021 = listOf(get(S37_14482, NM(1090), SITE(17253))); Value N8_14485 = element(t26021, 0.0); Value R3_14486 = element(t26021, 1.0); Value size3_14487 = element(t26021, 2.0); Value from3_14488 = element(t26021, 3.0);
(void)({ const double t26022 = (num(base9_14283) * (equal(lv_14268, Value(2.0)) ? fin2_14270 : 0.6)); set(ctx_14255, NM(151), Value(t26022), SITE(17254)); t26022; });
{ double k2_14511 = 0.0;
for (; less(Value(k2_14511), N8_14485, 0); (k2_14511 = (k2_14511 + 1.0))) {
{
double t_14512 = (({ Value t26024 = add(from3_14488, Value(((k2_14511 * 360.0) / num(N8_14485)))); (num(t26024) * G.TAU21_1091); }) / 360.0); double x2_14513 = ((num(R3_14486) / 100.0) * std::cos(t_14512)); double y2_14514 = ((num(R3_14486) / 100.0) * std::sin(t_14512)); double z_14515 = (num(size3_14487) / 100.0);
(void)({ const Value t26025 = ctx_14255; invoke(t26025, NM(132), SITE(17255), nullptr, uint32_t(0)); });
(void)({ const Value t26026 = ctx_14255; ({ const Value t26027[] = {Value(x2_14513), Value(y2_14514), Value((z_14515 * 1.25)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26026, NM(146), SITE(17256), t26027, uint32_t(5)); }); });
(void)({ const Value t26029 = ({ const Value t26028[] = {TX(1519)}; call(tone3_14273, undefined, t26028, uint32_t(1)); }); set(ctx_14255, NM(49), t26029, SITE(17257)); t26029; });
(void)({ const Value t26030 = ctx_14255; invoke(t26030, NM(134), SITE(17258), nullptr, uint32_t(0)); });
(void)({ const Value t26031 = ctx_14255; invoke(t26031, NM(132), SITE(17259), nullptr, uint32_t(0)); });
(void)({ const Value t26032 = ctx_14255; ({ const Value t26033[] = {Value(x2_14513), Value(y2_14514), Value((z_14515 * 0.86)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26032, NM(146), SITE(17260), t26033, uint32_t(5)); }); });
(void)({ const Value t26036 = ({ double t26034 = (x2_14513 + ((num(element(up6_14484, 0.0)) * z_14515) * 0.3)); double t26035 = (y2_14514 + ((num(element(up6_14484, 1.0)) * z_14515) * 0.3)); f1592(t26034, t26035, z_14515, listed({listed({Value(0.0), TX(1520)}), listed({Value(0.55), TX(1521)}), listed({Value(1.0), TX(1522)})}), ctx_14255, tone3_14273); }); set(ctx_14255, NM(49), t26036, SITE(17261)); t26036; });
(void)({ const Value t26037 = ctx_14255; invoke(t26037, NM(134), SITE(17262), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26038 = base9_14283; set(ctx_14255, NM(151), t26038, SITE(17263)); t26038; });
double c2_14489 = (num(element(get(S37_14482, NM(565), SITE(17264)), 0.0)) / 100.0);
(void)({ const Value t26039 = ctx_14255; invoke(t26039, NM(132), SITE(17265), nullptr, uint32_t(0)); });
(void)({ const Value t26040 = ctx_14255; ({ const Value t26041[] = {Value(0.0), Value(0.0), Value((c2_14489 * 1.12)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26040, NM(146), SITE(17266), t26041, uint32_t(5)); }); });
(void)({ const Value t26044 = ({ const Value t26042[] = {({ const Value t26043[] = {m3_14466, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t26043, uint32_t(3)); })}; call(tone3_14273, undefined, t26042, uint32_t(1)); }); set(ctx_14255, NM(49), t26044, SITE(17267)); t26044; });
(void)({ const Value t26045 = ctx_14255; invoke(t26045, NM(134), SITE(17268), nullptr, uint32_t(0)); });
(void)({ const Value t26046 = ctx_14255; invoke(t26046, NM(132), SITE(17269), nullptr, uint32_t(0)); });
(void)({ const Value t26047 = ctx_14255; ({ const Value t26048[] = {Value(0.0), Value(0.0), Value(c2_14489), Value(0.0), Value(G.TAU21_1091)}; invoke(t26047, NM(146), SITE(17270), t26048, uint32_t(5)); }); });
(void)({ const Value t26053 = ({ double t26051 = ((num(element(up6_14484, 0.0)) * c2_14489) * 0.4); double t26052 = ((num(element(up6_14484, 1.0)) * c2_14489) * 0.4); f1592(t26051, t26052, (c2_14489 * 1.5), listed({listed({Value(0.0), ({ const Value t26049[] = {element(get(S37_14482, NM(565), SITE(17271)), 1.0), TX(252), Value(0.25)}; call(G.mix4_1122, undefined, t26049, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_14482, NM(565), SITE(17272)), 1.0)}), listed({Value(1.0), ({ const Value t26050[] = {element(get(S37_14482, NM(565), SITE(17273)), 1.0), TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t26050, uint32_t(3)); })})}), ctx_14255, tone3_14273); }); set(ctx_14255, NM(49), t26053, SITE(17274)); t26053; });
(void)({ const Value t26054 = ctx_14255; invoke(t26054, NM(134), SITE(17275), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t26055 = ctx_14255; invoke(t26055, NM(132), SITE(17276), nullptr, uint32_t(0)); });
(void)({ const Value t26056 = ctx_14255; ({ const Value t26057[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t26056, NM(146), SITE(17277), t26057, uint32_t(5)); }); });
(void)({ const Value t26058 = ctx_14255; invoke(t26058, NM(134), SITE(17278), nullptr, uint32_t(0)); });
if (less(element(sp_14465, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t26059 = G.VOID_1096; set(ctx_14255, NM(49), t26059, SITE(17279)); t26059; });
(void)({ const Value t26060 = ctx_14255; ({ const Value t26061[] = {element(sp_14465, 0.0)}; invoke(t26060, NM(134), SITE(17280), t26061, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 43914
Value w1723(const Call& c) { (void)c;   Box* l_15362 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15364 = c[0]; 
return Value(({ Value t27742 = get(q2_15364, NM(191), SITE(18358)); less(t27742, add(l_15362->v, Value(0.55)), 1); }));
}
// up6 48707
Value f1838(double o_16758, Value ve_16759, Value C3_16760) { Globals& G = *now_; if (missing(C3_16760)) C3_16760 = G.CO_1346; 
Value i_16761 = ({ const Value t30178[] = {G.VE_1305, ve_16759, G.W4_1327}; call(G.near4_1326, undefined, t30178, uint32_t(3)); });
double l_16762 = 0.0; double a2_16763 = 0.0; double b_16764 = 0.0;
{ double k_16765 = 0.0;
for (; (k_16765 < 4.0); (k_16765 = (k_16765 + 1.0))) {
{
Value w_16766 = ({ Value t30180 = G.W4_1327; element(t30180, k_16765); });
if (!truthy(w_16766)) {
continue;
}
double j_16767 = (o_16758 + (({ double t30181 = (num(i_16761) - 1.0); (t30181 + k_16765); }) * 3.0));
(void)(l_16762 = ({ double t30182 = l_16762; (t30182 + (num(w_16766) * num(element(C3_16760, j_16767)))); }));
(void)(a2_16763 = ({ double t30183 = a2_16763; (t30183 + (num(w_16766) * num(element(C3_16760, (j_16767 + 1.0))))); }));
(void)(b_16764 = ({ double t30184 = b_16764; (t30184 + (num(w_16766) * num(element(C3_16760, (j_16767 + 2.0))))); }));
}
} }
return listed({Value(l_16762), Value(a2_16763), Value(b_16764)});
}
// paintSky 48887
Value f1857(Value c2_16898, Value L2_16899, Value x_16900, Value y_16901, Value w_16902, double h4_16903, Value fine_16904) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return undefined;
}
Value k_16905 = ({ const Value t30330 = G.cans_1357; ({ const Value t30331[] = {get(L2_16899, NM(1283), SITE(19542))}; invoke(t30330, NM(147), SITE(19543), t30331, uint32_t(1)); }); });
if (!truthy(k_16905)) {
(void)({ const Value t30332 = G.cans_1357; ({ const Value t30333[] = {get(L2_16899, NM(1283), SITE(19544)), (k_16905 = Value(object()))}; invoke(t30332, NM(150), SITE(19545), t30333, uint32_t(2)); }); });
}
double W6_16906 = (truthy(fine_16904) ? Jmax(1.0, Jround(num(w_16902))) : (G.TX_1343 * 6.0)); double H5_16907 = (truthy(fine_16904) ? Jmax(1.0, Jround(h4_16903)) : (G.TY_1344 * 6.0));
Value q2_16908 = (truthy(fine_16904) ? get(k_16905, NM(801), SITE(19546)) : get(k_16905, NM(1140), SITE(19547)));
if (((!truthy(q2_16908) || !equal(get(q2_16908, NM(736), SITE(19548)), Value(W6_16906))) || !equal(get(q2_16908, NM(176), SITE(19549)), Value(H5_16907)))) {
{
const Value t30334 = f1780(Value(W6_16906), Value(H5_16907), undefined, undefined); needObject(t30334); Value el2_16910 = get(t30334, NM(642), SITE(19550)); Value g_16911 = get(t30334, NM(192), SITE(19551));
(void)(q2_16908 = made(SHAPE(327), {el2_16910, g_16911, Value(W6_16906), Value(H5_16907), ({ const Value t30335 = g_16911; ({ const Value t30336[] = {Value(W6_16906), Value(H5_16907)}; invoke(t30335, NM(593), SITE(19552), t30336, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_16904)) {
(void)({ Value t30338 = k_16905; ({ const Value t30337 = q2_16908; set(t30338, NM(801), t30337, SITE(19553)); t30337; }); });
} else {
(void)({ Value t30340 = k_16905; ({ const Value t30339 = q2_16908; set(t30340, NM(1140), t30339, SITE(19554)); t30339; }); });
}
}
}
if (!truthy(get(q2_16908, NM(1156), SITE(19555)))) {
return undefined;
}
if ((({ Value t30341 = get(q2_16908, NM(86), SITE(19556)); !equal(t30341, get(L2_16899, NM(86), SITE(19557))); }) || ({ Value t30342 = get(L2_16899, NM(86), SITE(19558)); equal(t30342, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t30344 = q2_16908; ({ const Value t30343 = get(L2_16899, NM(86), SITE(19559)); set(t30344, NM(86), t30343, SITE(19560)); t30343; }); });
(void)({ Value t30345 = get(L2_16899, NM(1283), SITE(19561)); f1855(t30345, get(get(q2_16908, NM(1156), SITE(19562)), NM(594), SITE(19563)), W6_16906, H5_16907); });
if (truthy(get(q2_16908, NM(295), SITE(19564)))) {
(void)({ const Value t30346 = ({ Value t30350 = get(q2_16908, NM(290), SITE(19569)); f1780(Value(W6_16906), Value(H5_16907), t30350, get(q2_16908, NM(192), SITE(19570))); }); const Value t30347 = t30346; needObject(t30347); ({ const Value t30348 = get(t30347, NM(642), SITE(19565)); set(q2_16908, NM(290), t30348, SITE(19566)); t30348; }); ({ const Value t30349 = get(t30347, NM(192), SITE(19567)); set(q2_16908, NM(192), t30349, SITE(19568)); t30349; }); t30346; });
}
(void)({ const bool t30351 = true; set(q2_16908, NM(295), Value(t30351), SITE(19571)); t30351; });
(void)({ const Value t30352 = get(q2_16908, NM(192), SITE(19572)); ({ const Value t30353[] = {get(q2_16908, NM(1156), SITE(19573)), Value(0.0), Value(0.0)}; invoke(t30352, NM(595), SITE(19574), t30353, uint32_t(3)); }); });
}
}
(void)({ const bool t30354 = true; set(c2_16898, NM(1161), Value(t30354), SITE(19575)); t30354; });
if (truthy(fine_16904)) {
{
(void)({ const Value t30355 = c2_16898; ({ const Value t30356[] = {get(q2_16908, NM(290), SITE(19576)), x_16900, y_16901, w_16902, Value(h4_16903)}; invoke(t30355, NM(152), SITE(19577), t30356, uint32_t(5)); }); });
return undefined;
}
}
Value n3_16909 = ({ const bool t30358 = equal(get(c2_16898, NM(151), SITE(19578)), Value(1.0)); !t30358 ? Value(t30358) : ({ const Value t30357[] = {c2_16898}; call(G.speck_1359, undefined, t30357, uint32_t(1)); }); });
if (truthy(n3_16909)) {
{
Value m3_16912 = ({ Value t30360; t30360 = ({ const Value t30361 = c2_16898; const Value t30362 = get(t30361, NM(1291), SITE(19579)); if (t30362.none()) goto L30359; call(t30362, t30361, nullptr, uint32_t(0)); }); L30359: t30360; });
if (truthy(({ const Value t30366 = ({ Value t30364; t30364 = ({ const Value t30365 = m3_16912; if (t30365.none()) goto L30363; get(t30365, NM(100), SITE(19580)); }); L30363: t30364; }); !truthy(t30366) ? t30366 : get(n3_16909, NM(1008), SITE(19581)); }))) {
(void)({ const Value t30367 = n3_16909; ({ const Value t30368[] = {made(SHAPE(328), {Value((1.0 / num(get(m3_16912, NM(100), SITE(19582))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_16912, NM(755), SITE(19583))))), Value(0.0), Value(0.0)})}; invoke(t30367, NM(1008), SITE(19584), t30368, uint32_t(1)); }); });
}
(void)({ const Value t30369 = n3_16909; set(c2_16898, NM(49), t30369, SITE(19585)); t30369; });
(void)({ const Value t30370 = c2_16898; ({ const Value t30371[] = {x_16900, y_16901, w_16902, Value(h4_16903)}; invoke(t30370, NM(235), SITE(19586), t30371, uint32_t(4)); }); });
(void)({ const double t30372 = (254.0 / 255.0); set(c2_16898, NM(151), Value(t30372), SITE(19587)); t30372; });
}
}
(void)({ const Value t30373 = c2_16898; ({ const Value t30374[] = {get(q2_16908, NM(290), SITE(19588)), Value(0.5), Value(0.5), Value((W6_16906 - 1.0)), Value((H5_16907 - 1.0)), x_16900, y_16901, w_16902, Value(h4_16903)}; invoke(t30373, NM(152), SITE(19589), t30374, uint32_t(9)); }); });
if (truthy(n3_16909)) {
(void)({ const double t30375 = 1.0; set(c2_16898, NM(151), Value(t30375), SITE(19590)); t30375; });
}
return undefined;
}
// parcels 50775
Value f1901(double n3_17588, Value z_17589, double i0_17590, double N8_17591, Value x02_17592, double dx_17593, Box* FARS2_17216, Value world_17095, Box* f3_17114, Box* Y_17245, Box* land_17111, Box* RG_17107, Box* PX_17125, Value box10_17094, Box* right_17124, Box* seaNow_17211, Value rill_17167, Box* PY_17126, Box* frost_17176, Box* L2_17146, Box* dry6_17177, Box* now3_17168, Box* across2_17255, Box* c2_17093, Box* tone3_17186, Box* carX_17120, Box* s2_17116, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* doy_17135, Box* bare6_17137, Box* snowy7_17175, Box* white2_17140, Box* ground4_17179, Box* w_17098, Box* sunX_17131, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
Value z2_17594 = element(G.Z3_1380, (n3_17588 + 1.0));
if ((!truthy(z2_17594) || less(z2_17594, FARS2_17216->v, 0))) {
return undefined;
}
double W6_17595 = ((num(z_17589) * 0.42) + 26.0); double off4_17596 = (W6_17595 * num(({ const Value t32531[] = {get(world_17095, NM(72), SITE(21137)), Value(949.0), Value(n3_17588)}; call(G.hash_29, undefined, t32531, uint32_t(3)); }))); double a2_17597 = (std::floor((((i0_17590 * dx_17593) - off4_17596) / W6_17595)) - 1.0); double b_17598 = (std::ceil(((((i0_17590 + N8_17591) * dx_17593) - off4_17596) / W6_17595)) + 1.0); double dx2_17599 = ((G.STEP7_1381 * num(z2_17594)) / num(f3_17114->v));
{ double i_17605 = a2_17597;
for (; (i_17605 <= b_17598); (i_17605 = (i_17605 + 1.0))) {
{
double X_17606 = ((i_17605 * W6_17595) + off4_17596); const Value t32535 = listOf(({ const Value t32533 = world_17095; ({ const Value t32534[] = {Value(X_17606)}; invoke(t32533, NM(373), SITE(21138), t32534, uint32_t(1)); }); })); Value ka_17607 = element(t32535, 0.0); Value kb_17608 = element(t32535, 1.0); Value t_17609 = element(t32535, 2.0); Value R3_17610 = (less(({ const Value t32536[] = {get(world_17095, NM(72), SITE(21139)), Value(951.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32536, uint32_t(4)); }), t_17609, 0) ? kb_17608 : ka_17607); Value l_17611 = get(element(RG_17107->v, R3_17610), NM(1347), SITE(21140));
if ((!truthy(lengthOf(l_17611, SITE(21141))) || ({ Value t32538 = ({ const Value t32537[] = {get(world_17095, NM(72), SITE(21142)), Value((950.0 + n3_17588)), Value(i_17605)}; call(G.hash_29, undefined, t32537, uint32_t(3)); }); less(t32538, get(element(RG_17107->v, R3_17610), NM(1381), SITE(21143)), 1); }))) {
continue;
}
double xb_17612 = (X_17606 + (W6_17595 * (less(({ const Value t32539[] = {get(world_17095, NM(72), SITE(21144)), Value(955.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32539, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_17613 = listed({f2094(Value(X_17606), z_17589, carX_17120, s2_17116, f3_17114, dz_17106), f2094(Value(xb_17612), z_17589, carX_17120, s2_17116, f3_17114, dz_17106), f2094(Value(xb_17612), z2_17594, carX_17120, s2_17116, f3_17114, dz_17106), f2094(Value(X_17606), z2_17594, carX_17120, s2_17116, f3_17114, dz_17106)});
if ((({ double t32541 = ({ Value t32540 = element(p_17613, 1.0); Jmax(num(t32540), num(element(p_17613, 2.0))); }); less(Value(t32541), get(box10_17094, NM(0), SITE(21145)), 0); }) || less(Value(({ Value t32542 = element(p_17613, 0.0); Jmin(num(t32542), num(element(p_17613, 3.0))); })), right_17124->v, 1))) {
continue;
}
if (truthy(({ const Value t32547 = ({ const Value t32543 = seaNow_17211->v; !truthy(t32543) ? t32543 : Value((less(f1903(X_17606, land_17111, n3_17588, f3_17114, dx2_17599), Value(2.0), 0) || less(f1903(xb_17612, land_17111, n3_17588, f3_17114, dx2_17599), Value(2.0), 0))); }); truthy(t32547) ? t32547 : ({ const Value t32546 = rill_17167; !truthy(t32546) ? t32546 : Value(((less(f1903(X_17606, land_17111, n3_17588, f3_17114, dx2_17599), rill_17167, 0) || less(f1903(xb_17612, land_17111, n3_17588, f3_17114, dx2_17599), rill_17167, 0)) || less(({ const Value t32544 = land_17111->v; ({ const Value t32545[] = {Value(X_17606), z_17589}; invoke(t32544, NM(6), SITE(21146), t32545, uint32_t(2)); }); }), rill_17167, 0))); }); }))) {
continue;
}
Value y_17614 = listed({f1902(Value(X_17606), dx_17593, i0_17590, N8_17591, Y_17245), f1902(Value(xb_17612), dx_17593, i0_17590, N8_17591, Y_17245), Value(f2095(f1903(xb_17612, land_17111, n3_17588, f3_17114, dx2_17599), z2_17594, yh_17122, H0_17119, f3_17114, dz_17106)), Value(f2095(f1903(X_17606, land_17111, n3_17588, f3_17114, dx2_17599), z2_17594, yh_17122, H0_17119, f3_17114, dz_17106))});
if ((({ Value t32548 = element(y_17614, 2.0); less(t32548, add(element(y_17614, 1.0), Value(1.5)), 0); }) && ({ Value t32549 = element(y_17614, 3.0); less(t32549, add(element(y_17614, 0.0), Value(1.5)), 0); }))) {
continue;
}
Value q2_17615 = f2110(({ const Value t32550 = L2_17146->v; ({ const Value t32551[] = {f2111(f2106(element(l_17611, double(i32(({ Value t32553 = ({ const Value t32552[] = {get(world_17095, NM(72), SITE(21147)), Value(952.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32552, uint32_t(4)); }); (num(t32553) * num(lengthOf(l_17611, SITE(21148)))); })) | i32(0.0))), doy_17135), world_17095, bare6_17137)}; invoke(t32550, NM(229), SITE(21149), t32551, uint32_t(1)); }); }), undefined, snowy7_17175, white2_17140);
if (less(get(L2_17146->v, NM(581), SITE(21150)), Value(0.002), 1)) {
(void)({ Value t32555 = c2_17093->v; ({ const Value t32554 = f1892(z_17589, q2_17615, Value(less(z_17589, Value(400.0), 2)), Value(0.85), ground4_17179, c2_17093, box10_17094, right_17124, L2_17146, w_17098, sunX_17131, airy2_17184, st4_17096, here3_17117); set(t32555, NM(49), t32554, SITE(21151)); t32554; }); });
} else {
(void)({ Value t32558 = c2_17093->v; ({ const Value t32557 = ({ const Value t32556[] = {f2114(z_17589, q2_17615, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), Value(0.85)}; call(G.css_1312, undefined, t32556, uint32_t(2)); }); set(t32558, NM(49), t32557, SITE(21152)); t32557; }); });
}
(void)({ const Value t32559 = c2_17093->v; invoke(t32559, NM(132), SITE(21153), nullptr, uint32_t(0)); });
(void)({ const Value t32560 = c2_17093->v; ({ const Value t32561[] = {element(p_17613, 0.0), add(element(y_17614, 0.0), Value(0.5))}; invoke(t32560, NM(139), SITE(21154), t32561, uint32_t(2)); }); });
(void)({ const Value t32562 = c2_17093->v; ({ const Value t32563[] = {Value((num(({ Value t32564 = element(p_17613, 0.0); add(t32564, element(p_17613, 1.0)); })) / 2.0)), add(f1902(Value(((X_17606 + xb_17612) / 2.0)), dx_17593, i0_17590, N8_17591, Y_17245), Value(0.5))}; invoke(t32562, NM(138), SITE(21155), t32563, uint32_t(2)); }); });
(void)({ const Value t32565 = c2_17093->v; ({ const Value t32566[] = {element(p_17613, 1.0), add(element(y_17614, 1.0), Value(0.5))}; invoke(t32565, NM(138), SITE(21156), t32566, uint32_t(2)); }); });
(void)({ const Value t32567 = c2_17093->v; ({ const Value t32568[] = {element(p_17613, 2.0), Value(({ Value t32569 = element(y_17614, 1.0); Jmax(num(t32569), num(element(y_17614, 2.0))); }))}; invoke(t32567, NM(138), SITE(21157), t32568, uint32_t(2)); }); });
(void)({ const Value t32570 = c2_17093->v; ({ const Value t32571[] = {element(p_17613, 3.0), Value(({ Value t32572 = element(y_17614, 0.0); Jmax(num(t32572), num(element(y_17614, 3.0))); }))}; invoke(t32570, NM(138), SITE(21158), t32571, uint32_t(2)); }); });
(void)({ const Value t32573[] = {Value(function(w1904, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t32573, uint32_t(1)); });
if (((less(z_17589, Value(500.0), 0) && !truthy(get(element(RG_17107->v, R3_17610), NM(1379), SITE(21159)))) && less(({ const Value t32574[] = {get(world_17095, NM(72), SITE(21160)), Value(953.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32574, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t32575 = c2_17093->v; invoke(t32575, NM(132), SITE(21161), nullptr, uint32_t(0)); });
{ double e_17616 = 1.0;
for (; (e_17616 < 7.0); (e_17616 = (e_17616 + 1.0))) {
{
double u_17617 = (e_17616 / 7.0);
(void)({ const Value t32577 = c2_17093->v; ({ const Value t32578[] = {({ const Value t32579[] = {element(p_17613, 0.0), element(p_17613, 1.0), Value(u_17617)}; call(G.mix_26, undefined, t32579, uint32_t(3)); }), add(f1902(({ const Value t32580[] = {Value(X_17606), Value(xb_17612), Value(u_17617)}; call(G.mix_26, undefined, t32580, uint32_t(3)); }), dx_17593, i0_17590, N8_17591, Y_17245), Value(1.0))}; invoke(t32577, NM(139), SITE(21162), t32578, uint32_t(2)); }); });
(void)({ const Value t32581 = c2_17093->v; ({ const Value t32582[] = {({ const Value t32583[] = {element(p_17613, 3.0), element(p_17613, 2.0), Value(u_17617)}; call(G.mix_26, undefined, t32583, uint32_t(3)); }), Value(({ Value t32585 = element(y_17614, 0.0); Jmax(num(t32585), num(({ const Value t32584[] = {element(y_17614, 3.0), element(y_17614, 2.0), Value(u_17617)}; call(G.mix_26, undefined, t32584, uint32_t(3)); }))); }))}; invoke(t32581, NM(138), SITE(21163), t32582, uint32_t(2)); }); });
}
} }
(void)({ Value t32589 = c2_17093->v; ({ const Value t32588 = ({ const Value t32586[] = {({ const Value t32587[] = {q2_17615, get(L2_17146->v, NM(62), SITE(21164)), Value(0.6)}; call(G.mixc_1313, undefined, t32587, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t32586, uint32_t(2)); }); set(t32589, NM(131), t32588, SITE(21165)); t32588; }); });
(void)({ const double t32590 = 0.7; set(c2_17093->v, NM(135), Value(t32590), SITE(21166)); t32590; });
(void)({ const Value t32591 = c2_17093->v; invoke(t32591, NM(136), SITE(21167), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// shade8 52021
Value f1987(Value x2_18267, Value y2_18268, Value W6_18269, Box* L2_17146, Box* SOFT7_17149, Box* c2_17093, double m3_18253) { Globals& G = *now_; 
if (less(get(L2_17146->v, NM(222), SITE(22359)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t34705 = c2_17093->v; ({ const Value t34704 = ({ const Value t34701[] = {G.BLACK6_1389, ({ const Value t34702[] = {Value(({ double t34703 = (0.3 * num(get(L2_17146->v, NM(222), SITE(22360)))); (t34703 * num(get(SOFT7_17149->v, NM(162), SITE(22361)))); })), Value(5.0)}; call(G.each_240, undefined, t34702, uint32_t(2)); })}; call(G.css_1312, undefined, t34701, uint32_t(2)); }); set(t34705, NM(49), t34704, SITE(22362)); t34704; }); });
{ double e_18270 = 0.0;
for (; (e_18270 < 5.0); (e_18270 = (e_18270 + 1.0))) {
{
double k2_18271 = (0.55 + (0.2 * e_18270));
(void)({ const Value t34707 = c2_17093->v; invoke(t34707, NM(132), SITE(22363), nullptr, uint32_t(0)); });
(void)({ const Value t34708 = c2_17093->v; ({ const Value t34709[] = {x2_18267, y2_18268, Value(((num(W6_18269) * m3_18253) * k2_18271)), Value((Jmax(1.0, ((num(W6_18269) * m3_18253) * 0.09)) * k2_18271)), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34708, NM(133), SITE(22364), t34709, uint32_t(7)); }); });
(void)({ const Value t34710 = c2_17093->v; invoke(t34710, NM(134), SITE(22365), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w1987(const Call& c) { (void)c; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18253 = num(c.fn->held_()[3]); return Value(f1987(c[0], c[1], c[2], L2_17146, SOFT7_17149, c2_17093, m3_18253)); }
// stroll2 52196
Value f1995(Value q2_18346, Value reach5_18347, Value speed_18348, Value look7_18349, Value pet2_18350, Value friend_18351, Box* time_17108, Box* folk3_17287, Box* animal_17289, Box* note2_17191, Box* c2_17093, Box* PX_17125, Value box10_17094, Box* right_17124, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* PY_17126, Value world_17095, Box* land_17111, Box* tone3_17186, Box* L2_17146, Box* line8_17182, Box* airy2_17184, Box* carX_17120, Box* s2_17116, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* lives_17283, Box* herd_17291, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { 
double T5_18352 = ((num(reach5_18347) * 2.0) / num(speed_18348)); double u_18353 = Jmod(num(({ double t34789 = (num(time_17108->v) / T5_18352); add(Value(t34789), ({ const Value t34787 = q2_18346; ({ const Value t34788[] = {Value(1.0)}; invoke(t34787, NM(97), SITE(22419), t34788, uint32_t(1)); }); })); })), 2.0); double go4_18354 = ((u_18353 < 1.0) ? u_18353 : (2.0 - u_18353)); double dir_18355 = ((u_18353 < 1.0) ? 1.0 : (-1.0)); Value X13_18356 = ({ Value t34790 = get(q2_18346, NM(81), SITE(22420)); add(t34790, Value((((go4_18354 - 0.5) * 2.0) * num(reach5_18347)))); }); double walk4_18357 = ({ double t34791 = ((((go4_18354 * num(reach5_18347)) * 2.0) / 0.72) * M_PI); (t34791 * (truthy(get(look7_18349, NM(107), SITE(22422))) ? (1.0 / num(get(look7_18349, NM(107), SITE(22421)))) : 1.0)); });
(void)({ Value t34793 = get(q2_18346, NM(74), SITE(22423)); f1993(X13_18356, t34793, ({ Obj* t34792 = object(5); copyInto(t34792, look7_18349); t34792->put(NM(79), Value(walk4_18357)); t34792->put(NM(85), Value(dir_18355)); t34792->put(NM(889), pet2_18350); t34792->put(NM(1), add(Value(700000.0), get(q2_18346, NM(78), SITE(22424)))); Value{t34792}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
if (truthy(friend_18351)) {
(void)({ double t34795 = (num(X13_18356) - (dir_18355 * 1.1)); Value t34796 = get(q2_18346, NM(74), SITE(22425)); f1993(Value(t34795), t34796, ({ Obj* t34794 = object(5); copyInto(t34794, friend_18351); t34794->put(NM(79), Value((walk4_18357 + 1.0))); t34794->put(NM(85), Value(dir_18355)); t34794->put(NM(107), Value(0.97)); t34794->put(NM(1), add(Value(800000.0), get(q2_18346, NM(78), SITE(22426)))); Value{t34794}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
}
if (truthy(pet2_18350)) {
(void)({ Value t34800 = add(X13_18356, Value((dir_18355 * 1.5))); Value t34801 = get(q2_18346, NM(74), SITE(22427)); f1996(pet2_18350, t34800, t34801, made(SHAPE(383), {Value(dir_18355), Value((walk4_18357 * 1.8)), ({ Value t34799 = listed({TX(1672), TX(1673), TX(1674)}); element(t34799, double(i32((num(({ const Value t34797 = q2_18346; ({ const Value t34798[] = {Value(6.0)}; invoke(t34797, NM(97), SITE(22428), t34798, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_17108->v) * 5.0))}), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, airy2_17184, time_17108, line8_17182, WX_17147, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
}
return undefined;
}
Value w1995(const Call& c) { (void)c; Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17094 = c.fn->held_()[6]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17096 = c.fn->held_()[27]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1995(c[0], c[1], c[2], c[3], c[4], c[5], time_17108, folk3_17287, animal_17289, note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, lives_17283, herd_17291, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// tone 53182
Value w2077(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18831 = c.fn->held_()[3]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17096 = c.fn->held_()[6]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h5_18867 = c[0]; 
return ({ const Value t36230[] = {f2070(h5_18867, tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t36230, uint32_t(1)); });
}
// edge5 52355
Value f2171(Value z_19350, Value up6_19351, double M6_17223, Box* PX_17125, Box* X02_17221, double dX_17220, Box* PY_17126, Value P14_17224, Box* c2_17093, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { if (missing(up6_19351)) up6_19351 = Value(0.0); 
{ double i_19352 = 0.0;
for (; (i_19352 <= M6_17223); (i_19352 = (i_19352 + 1.0))) {
{
Value q2_19353 = f2170(i_19352, z_19350); Value x_19354 = f2094(add(X02_17221->v, Value((i_19352 * dX_17220))), q2_19353, carX_17120, s2_17116, f3_17114, dz_17106); double y_19355 = f2095(add(element(P14_17224, i_19352), up6_19351), q2_19353, yh_17122, H0_17119, f3_17114, dz_17106);
if (truthy(i_19352)) { (void)({ const Value t37030 = c2_17093->v; ({ const Value t37031[] = {x_19354, Value(y_19355)}; invoke(t37030, NM(138), SITE(23729), t37031, uint32_t(2)); }); });
 } else { (void)({ const Value t37032 = c2_17093->v; ({ const Value t37033[] = {x_19354, Value(y_19355)}; invoke(t37032, NM(139), SITE(23730), t37033, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2171(const Call& c) { (void)c; const double M6_17223 = num(c.fn->held_()[0]); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_17220 = num(c.fn->held_()[3]); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17224 = c.fn->held_()[5]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2171(c[0], c[1], M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); }
// function 53207
Value w2189(const Call& c) { (void)c;   const Value laneZ3_17326 = c.fn->held_()[0]; Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_17095 = c.fn->held_()[2]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17094 = c.fn->held_()[6]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value st4_17096 = c.fn->held_()[35]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[89].b);  Value o_19446 = c[0]; 
return listed({f2188(o_19446, world_17095), Value(function(w2190, "", 0, {Value(reinterpret_cast<uint64_t>(ride4_17329), 0), o_19446, laneZ3_17326, world_17095, Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(bore_17153), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(onGround_17152), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), Value(reinterpret_cast<uint64_t>(eye3_17118), 0), Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(rests_17097), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0)}, 2))});
}
// porch 58160
Value f2304(double h4_20190, Value col_20191, Value P14_20163, double W6_20169, Value trim_20172, Value mat5_20165, Value L2_20167, Value K_20162, Value c2_20168) { Globals& G = *now_; 
(void)({ const Value t38768 = P14_20163; ({ const Value t38769[] = {listed({listed({Value((-0.4)), Value(h4_20190)}), listed({Value((-0.1)), Value((h4_20190 + 0.75))}), listed({Value((W6_20169 + 0.1)), Value((h4_20190 + 0.75))}), listed({Value((W6_20169 + 0.4)), Value(h4_20190)})}), col_20191}; invoke(t38768, NM(203), SITE(24893), t38769, uint32_t(2)); }); });
Value l_20192 = Value(array());
{ double e_20193 = 0.0;
for (; (e_20193 <= 3.0); (e_20193 = (e_20193 + 1.0))) {
(void)({ const Value t38771 = l_20192; ({ const Value t38772[] = {listed({listed({Value((0.15 + ((e_20193 * (W6_20169 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_20193 * (W6_20169 - 0.3)) / 3.0))), Value(h4_20190)})})}; invoke(t38771, NM(5), SITE(24894), t38772, uint32_t(1)); }); });
} }
(void)({ const Value t38773 = P14_20163; ({ const Value t38774[] = {l_20192, trim_20172, Value(Jmax(1.3, (0.16 * num(get(P14_20163, NM(191), SITE(24895))))))}; invoke(t38773, NM(205), SITE(24896), t38774, uint32_t(3)); }); });
(void)({ const Value t38775 = P14_20163; ({ const Value t38776[] = {Value((-0.3)), Value(0.0), Value((W6_20169 + 0.6)), Value(0.26), ({ const Value t38777[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_20165, undefined, t38777, uint32_t(1)); })}; invoke(t38775, NM(204), SITE(24897), t38776, uint32_t(5)); }); });
if (less(get(L2_20167, NM(179), SITE(24898)), Value(0.01), 1)) {
{
(void)({ const Value t38780 = ({ const Value t38778 = K_20162; ({ const Value t38779[] = {G.WARM8_1563, Value((0.1 * num(get(L2_20167, NM(179), SITE(24899)))))}; invoke(t38778, NM(188), SITE(24900), t38779, uint32_t(2)); }); }); set(c2_20168, NM(49), t38780, SITE(24901)); t38780; });
(void)({ const Value t38781 = c2_20168; ({ const Value t38782[] = {({ const Value t38783 = P14_20163; ({ const Value t38784[] = {Value(0.0)}; invoke(t38783, NM(76), SITE(24902), t38784, uint32_t(1)); }); }), ({ const Value t38785 = P14_20163; ({ const Value t38786[] = {Value(h4_20190)}; invoke(t38785, NM(198), SITE(24903), t38786, uint32_t(1)); }); }), Value((W6_20169 * num(get(P14_20163, NM(191), SITE(24904))))), Value((h4_20190 * num(get(P14_20163, NM(191), SITE(24905)))))}; invoke(t38781, NM(235), SITE(24906), t38782, uint32_t(4)); }); });
}
}
return undefined;
}
// y 58523
Value f2318(Value X_20302, Value zz_20303, Value K_20277, Value land_20285) { 
return ({ const Value t38914 = K_20277; ({ const Value t38915[] = {(less(zz_20303, Value(60.0), 0) ? ({ const Value t38916 = get(K_20277, NM(90), SITE(24986)); ({ const Value t38917[] = {X_20302}; invoke(t38916, NM(338), SITE(24987), t38917, uint32_t(1)); }); }) : ({ const Value t38918 = land_20285; ({ const Value t38919[] = {X_20302, zz_20303}; invoke(t38918, NM(6), SITE(24988), t38919, uint32_t(2)); }); })), zz_20303}; invoke(t38914, NM(261), SITE(24989), t38915, uint32_t(2)); }); });
}
// function 66602
Value w2512(const Call& c) { (void)c;   const Value K_21686 = c.fn->held_()[0]; const Value z_21688 = c.fn->held_()[1];  Value q2_21701 = c[0]; 
return ({ const Value t41872 = K_21686; ({ const Value t41873[] = {({ const Value t41874 = K_21686; ({ const Value t41875[] = {({ const Value t41876 = K_21686; ({ const Value t41877[] = {z_21688, ({ const Value t41878 = get(K_21686, NM(190), SITE(26839)); ({ const Value t41879[] = {q2_21701}; invoke(t41878, NM(229), SITE(26840), t41879, uint32_t(1)); }); })}; invoke(t41876, NM(248), SITE(26841), t41877, uint32_t(2)); }); }), get(get(K_21686, NM(190), SITE(26842)), NM(62), SITE(26843)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_21686, NM(190), SITE(26844)), NM(223), SITE(26845)))))))}; invoke(t41874, NM(189), SITE(26846), t41875, uint32_t(3)); }); })}; invoke(t41872, NM(188), SITE(26847), t41873, uint32_t(1)); }); });
}
// over12 71827
Value f2700(Value K_23275, Value n3_23276, Value z_23277, Value i0_23278, Value N8_23279, Value x02_23280, Value dx_23281, Value SP_23282, Value Y_23283) { Globals& G = *now_; 
(void)({ const Value t45127 = G.view4_1873; ({ const Value t45128[] = {K_23275, n3_23276, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283}; invoke(t45127, NM(454), SITE(28738), t45128, uint32_t(9)); }); });
(void)f2544(K_23275, z_23277, i0_23278, N8_23279, dx_23281, G.backhouse_2055);
Value A3_23284 = ({ Value t45129 = get(K_23275, NM(344), SITE(28739)); element(t45129, get(K_23275, NM(345), SITE(28740))); }); Value B8_23285 = ({ Value t45130 = get(K_23275, NM(344), SITE(28741)); element(t45130, get(K_23275, NM(347), SITE(28742))); });
if (truthy(({ const bool t45131 = less(z_23277, Value(7000.0), 3); !t45131 ? Value(t45131) : f2701(TX(1878), A3_23284, B8_23285); }))) {
(void)f2692(K_23275, n3_23276, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283);
}
if (truthy(({ const bool t45132 = equal(z_23277, Value(1800.0)); !t45132 ? Value(t45132) : f2701(TX(1879), A3_23284, B8_23285); }))) {
(void)f2688(K_23275);
}
if (truthy(({ const bool t45133 = less(z_23277, Value(260.0), 2); !t45133 ? Value(t45133) : f2701(TX(1880), A3_23284, B8_23285); }))) {
(void)f2696(K_23275, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283);
}
if (truthy(({ const bool t45134 = (equal(z_23277, Value(95.0)) || equal(z_23277, Value(68.0))); !t45134 ? Value(t45134) : f2701(TX(1881), A3_23284, B8_23285); }))) {
(void)f2597(K_23275, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283, undefined);
}
if (truthy(({ const bool t45135 = (((equal(z_23277, Value(1800.0)) || equal(z_23277, Value(900.0))) || equal(z_23277, Value(480.0))) || equal(z_23277, Value(260.0))); !t45135 ? Value(t45135) : f2701(TX(1638), A3_23284, B8_23285); }))) {
(void)f2648(K_23275, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283);
}
return undefined;
}
Value w2700(const Call& c) { (void)c;  return Value(f2700(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 72039
Value w2723(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_23464 = c.fn->held_()[0]; const Value draw4_23445 = c.fn->held_()[1]; const Value r_23467 = c.fn->held_()[2]; Box* i_23465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G14_23444 = num(c.fn->held_()[4]); const double X_23466 = num(c.fn->held_()[5]);  Value K2_23474 = c[0]; Value P14_23475 = c[1]; 
(void)({ const double t45595 = 0.9; set(get(K2_23474, NM(99), SITE(28951)), NM(135), Value(t45595), SITE(28952)); t45595; });
(void)({ const Value t45596 = ink_23464; set(get(K2_23474, NM(99), SITE(28953)), NM(131), t45596, SITE(28954)); t45596; });
(void)({ const Value t45597[] = {K2_23474, P14_23475, r_23467, ({ const Value t45598[] = {K2_23474}; call(G.near6_1913, undefined, t45598, uint32_t(1)); }), i_23465->v, Value(G14_23444), Value(X_23466)}; call(draw4_23445, undefined, t45597, uint32_t(7)); });
return undefined;
}
// function 77825
Value w2782(const Call& c) { (void)c;   const double X_24005 = num(c.fn->held_()[0]);  Value q2_24013 = c[0]; 
return Value(((equal(get(q2_24013, NM(9), SITE(29629)), TX(97)) && less(Value(X_24005), add(get(q2_24013, NM(81), SITE(29630)), Value(60.0)), 1)) && (X_24005 < (num(get(q2_24013, NM(82), SITE(29631))) - 90.0))));
}
// spanishhouse 78552
Value f2821(Value K_24400, Value P14_24401, Value r_24402, Value mat5_24403, Value i_24404, Value W6_24405, Value X_24406) { Globals& G = *now_; 
const Value t47469 = K_24400; needObject(t47469); Value L2_24407 = get(t47469, NM(190), SITE(30025)); Value w_24408 = add(W6_24405, Value(0.03)); double kind3_24409 = double(i32((num(({ const Value t47470[] = {Value(1.0)}; call(r_24402, undefined, t47470, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two6_24410 = (!(kind3_24409 == 3.0) && less(({ const Value t47471[] = {Value(2.0)}; call(r_24402, undefined, t47471, uint32_t(1)); }), Value(0.72), 0)); double h4_24411 = (two6_24410 ? 6.6 : 3.8); Value wall4_24412 = ({ const Value t47472[] = {({ Value t47474 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t47474, double(i32((num(({ const Value t47473[] = {Value(3.0)}; call(r_24402, undefined, t47473, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47472, uint32_t(1)); }); Value wood4_24413 = ({ const Value t47475[] = {({ Value t47477 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t47477, double(i32((num(({ const Value t47476[] = {Value(4.0)}; call(r_24402, undefined, t47476, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47475, uint32_t(1)); }); Value tile_24414 = ({ const Value t47478[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_24403, undefined, t47478, uint32_t(1)); }); bool big3_24415 = less(get(P14_24401, NM(191), SITE(30026)), Value(4.0), 1); Value sh2_24416 = ({ const Value t47479[] = {({ Value t47481 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t47481, double(i32((num(({ const Value t47480[] = {Value(5.0)}; call(r_24402, undefined, t47480, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47479, uint32_t(1)); });
if ((kind3_24409 == 4.0)) {
{
(void)({ const Value t47482 = P14_24401; ({ const Value t47483[] = {Value(0.0), Value(0.0), w_24408, Value(3.0), wall4_24412}; invoke(t47482, NM(204), SITE(30027), t47483, uint32_t(5)); }); });
(void)({ const Value t47484 = P14_24401; ({ const Value t47485[] = {Value((-0.05)), Value(2.9), add(w_24408, Value(0.1)), Value(0.35), tile_24414}; invoke(t47484, NM(204), SITE(30028), t47485, uint32_t(5)); }); });
double x_24417 = (num(w_24408) * 0.5);
(void)({ const Value t47486 = P14_24401; ({ const Value t47487[] = {listed({listed({Value((x_24417 - 1.3)), Value(0.0)}), listed({Value((x_24417 - 1.3)), Value(2.3)}), listed({Value((x_24417 - 1.2)), Value(3.6), Value(x_24417), Value(3.7)}), listed({Value((x_24417 + 1.2)), Value(3.6), Value((x_24417 + 1.3)), Value(2.3)}), listed({Value((x_24417 + 1.3)), Value(0.0)})}), wall4_24412}; invoke(t47486, NM(456), SITE(30029), t47487, uint32_t(2)); }); });
(void)({ const Value t47488 = P14_24401; ({ const Value t47489[] = {listed({listed({Value((x_24417 - 0.95)), Value(0.0)}), listed({Value((x_24417 - 0.95)), Value(2.2)}), listed({Value((x_24417 - 0.9)), Value(3.1), Value(x_24417), Value(3.15)}), listed({Value((x_24417 + 0.9)), Value(3.1), Value((x_24417 + 0.95)), Value(2.2)}), listed({Value((x_24417 + 0.95)), Value(0.0)})}), ({ const Value t47490[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_24403, undefined, t47490, uint32_t(1)); })}; invoke(t47488, NM(456), SITE(30030), t47489, uint32_t(2)); }); });
(void)({ const Value t47491 = P14_24401; ({ const Value t47492[] = {({ const Value t47493 = global(NM(126), SITE(30031)); ({ const Value t47494[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2822, "", 2, {Value(x_24417)}, 2))}; invoke(t47493, NM(127), SITE(30032), t47494, uint32_t(2)); }); }), ({ const Value t47495[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_24403, undefined, t47495, uint32_t(1)); }), Value(1.0)}; invoke(t47491, NM(205), SITE(30033), t47492, uint32_t(3)); }); });
{ double e_24420 = 0.0;
for (; (e_24420 < 7.0); (e_24420 = (e_24420 + 1.0))) {
(void)({ const Value t47497 = P14_24401; ({ const Value t47498[] = {({ const Value t47499[] = {Value(({ double t47500 = (num(i_24404) * 7.0); (t47500 + e_24420); })), Value((0.7 + ((e_24420 * num(w_24408)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t47501[] = {Value((30.0 + e_24420))}; call(r_24402, undefined, t47501, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t47499, uint32_t(7)); }), ({ const Value t47502[] = {(truthy(Jmod(e_24420, 3.0)) ? listed({Value(98.0), Value(124.0), Value(72.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_24403, undefined, t47502, uint32_t(1)); }), Value(false)}; invoke(t47497, NM(203), SITE(30034), t47498, uint32_t(3)); }); });
} }
(void)({ double t47504 = (num(w_24408) * 0.16); f2761(K_24400, P14_24401, Value(t47504), Value(8.0), i_24404, ({ const Value t47503[] = {G.LEAF2_2213}; call(mat5_24403, undefined, t47503, uint32_t(1)); }), TX(1916)); });
}
} else {
{
(void)({ const Value t47505 = P14_24401; ({ const Value t47506[] = {Value(0.0), Value(0.0), w_24408, Value(h4_24411), wall4_24412}; invoke(t47505, NM(204), SITE(30035), t47506, uint32_t(5)); }); });
if (less(({ const Value t47507[] = {Value(6.0)}; call(r_24402, undefined, t47507, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_24421 = 0.0;
for (; ({ double t47509 = e_24421; (t47509 < ((num(w_24408) / 1.6) - 1.0)); }); (e_24421 = (e_24421 + 1.0))) {
(void)({ const Value t47510 = P14_24401; ({ const Value t47511[] = {Value((0.2 + (e_24421 * 1.6))), Value(h4_24411), Value(0.8), Value(0.6), wall4_24412}; invoke(t47510, NM(204), SITE(30036), t47511, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t47512 = P14_24401; ({ const Value t47513[] = {listed({listed({Value((-0.4)), Value((h4_24411 - 0.1))}), listed({Value(0.8), Value((h4_24411 + 1.9))}), listed({Value((num(w_24408) - 0.8)), Value((h4_24411 + 1.9))}), listed({add(w_24408, Value(0.4)), Value((h4_24411 - 0.1))})}), (less(({ const Value t47515[] = {Value(7.0)}; call(r_24402, undefined, t47515, uint32_t(1)); }), Value(0.6), 0) ? tile_24414 : ({ const Value t47514[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_24403, undefined, t47514, uint32_t(1)); }))}; invoke(t47512, NM(203), SITE(30037), t47513, uint32_t(2)); }); });
}
if (big3_24415) {
{ double e_24422 = 0.0;
for (; (e_24422 < 5.0); (e_24422 = (e_24422 + 1.0))) {
(void)({ const Value t47517 = P14_24401; ({ const Value t47518[] = {({ const Value t47519[] = {Value(({ double t47520 = (num(i_24404) * 9.0); (t47520 + e_24422); })), Value((num(w_24408) * num(({ const Value t47521[] = {Value((40.0 + e_24422))}; call(r_24402, undefined, t47521, uint32_t(1)); })))), Value((h4_24411 * num(({ const Value t47522[] = {Value((45.0 + e_24422))}; call(r_24402, undefined, t47522, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t47519, uint32_t(7)); }), ({ const Value t47523[] = {K_24400, Value(0.06)}; call(G.dark2_2219, undefined, t47523, uint32_t(2)); }), Value(false)}; invoke(t47517, NM(203), SITE(30038), t47518, uint32_t(3)); }); });
} }
}
if ((kind3_24409 == 1.0)) {
{ double e_24423 = 0.0;
for (; (e_24423 < 3.0); (e_24423 = (e_24423 + 1.0))) {
{
double x_24424 = ((num(w_24408) * (e_24423 + 0.5)) / 3.0);
(void)({ const Value t47525 = P14_24401; ({ const Value t47526[] = {listed({listed({Value((x_24424 - 1.0)), Value(0.0)}), listed({Value((x_24424 - 1.0)), Value(1.9)}), listed({Value((x_24424 - 1.0)), Value(2.8), Value(x_24424), Value(2.85)}), listed({Value((x_24424 + 1.0)), Value(2.8), Value((x_24424 + 1.0)), Value(1.9)}), listed({Value((x_24424 + 1.0)), Value(0.0)})}), ({ const Value t47527 = K_24400; ({ const Value t47528[] = {({ const Value t47529 = K_24400; ({ const Value t47530[] = {({ const Value t47531 = L2_24407; ({ const Value t47532[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t47531, NM(229), SITE(30039), t47532, uint32_t(1)); }); }), G.WARM15_2210, Value((0.6 * num(get(L2_24407, NM(179), SITE(30040)))))}; invoke(t47529, NM(189), SITE(30041), t47530, uint32_t(3)); }); })}; invoke(t47527, NM(188), SITE(30042), t47528, uint32_t(1)); }); })}; invoke(t47525, NM(456), SITE(30043), t47526, uint32_t(2)); }); });
}
} }
} else {
{
double x_24425 = (num(w_24408) * (0.2 + (0.1 * num(({ const Value t47533[] = {Value(8.0)}; call(r_24402, undefined, t47533, uint32_t(1)); })))));
(void)({ const Value t47534 = P14_24401; ({ const Value t47535[] = {Value((x_24425 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_24413}; invoke(t47534, NM(204), SITE(30044), t47535, uint32_t(5)); }); });
if (less(({ const Value t47536[] = {Value(9.0)}; call(r_24402, undefined, t47536, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_24426 = (num(w_24408) * 0.5); double b_24427 = (num(w_24408) * 0.4);
(void)({ const Value t47537 = P14_24401; ({ const Value t47538[] = {Value(a2_24426), Value(0.5), Value(b_24427), Value(1.8), ({ const Value t47539[] = {K_24400, ({ const Value t47540[] = {Value(10.0)}; call(r_24402, undefined, t47540, uint32_t(1)); })}; call(G.glass_2225, undefined, t47539, uint32_t(2)); })}; invoke(t47537, NM(204), SITE(30045), t47538, uint32_t(5)); }); });
(void)({ const Value t47541 = P14_24401; ({ const Value t47542[] = {listed({listed({Value((a2_24426 - 0.2)), Value(2.5)}), listed({Value((a2_24426 - 0.5)), Value(2.0)}), listed({Value(((a2_24426 + b_24427) + 0.5)), Value(2.0)}), listed({Value(((a2_24426 + b_24427) + 0.2)), Value(2.5)})}), ({ const Value t47543[] = {({ Value t47545 = G.SHADE_2149; element(t47545, double(i32((num(({ const Value t47544[] = {Value(11.0)}; call(r_24402, undefined, t47544, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47543, uint32_t(1)); })}; invoke(t47541, NM(203), SITE(30046), t47542, uint32_t(2)); }); });
(void)({ const Value t47546 = P14_24401; ({ const Value t47547[] = {({ Value t47549 = listed({TX(1934), TX(1935), TX(1936), TX(1937), TX(1938), TX(1939), TX(1940)}); element(t47549, double(i32((num(({ const Value t47548[] = {Value(12.0)}; call(r_24402, undefined, t47548, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_24426 + (b_24427 / 2.0))), Value(2.66), Value(0.5), ({ const Value t47550[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_24403, undefined, t47550, uint32_t(1)); })}; invoke(t47546, NM(60), SITE(30047), t47547, uint32_t(5)); }); });
}
} else {
for (Walk t47551(listed({Value(0.52), Value(0.78)})); t47551.next();) { Value q2_24428 = t47551.now();
{
(void)({ const Value t47552 = P14_24401; ({ const Value t47553[] = {Value((num(w_24408) * num(q2_24428))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t47554[] = {K_24400, ({ const Value t47555[] = {i_24404, Value(double(i32((num(q2_24428) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47555, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47554, uint32_t(2)); })}; invoke(t47552, NM(204), SITE(30048), t47553, uint32_t(5)); }); });
(void)({ const Value t47556 = P14_24401; ({ const Value t47557[] = {Value(((num(w_24408) * num(q2_24428)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh2_24416}; invoke(t47556, NM(204), SITE(30049), t47557, uint32_t(5)); }); });
(void)({ const Value t47558 = P14_24401; ({ const Value t47559[] = {Value(((num(w_24408) * num(q2_24428)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh2_24416}; invoke(t47558, NM(204), SITE(30050), t47559, uint32_t(5)); }); });
}
}
}
}
}
if (two6_24410) {
{
for (Walk t47560(listed({Value(0.18), Value(0.46), Value(0.74)})); t47560.next();) { Value q2_24429 = t47560.now();
{
(void)({ const Value t47561 = P14_24401; ({ const Value t47562[] = {Value((num(w_24408) * num(q2_24429))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t47563[] = {K_24400, ({ const Value t47564[] = {i_24404, Value(double(i32((num(q2_24429) * 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47564, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47563, uint32_t(2)); })}; invoke(t47561, NM(204), SITE(30051), t47562, uint32_t(5)); }); });
if (big3_24415) {
{
(void)({ const Value t47565 = P14_24401; ({ const Value t47566[] = {Value(((num(w_24408) * num(q2_24429)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh2_24416}; invoke(t47565, NM(204), SITE(30052), t47566, uint32_t(5)); }); });
(void)({ const Value t47567 = P14_24401; ({ const Value t47568[] = {Value(((num(w_24408) * num(q2_24429)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh2_24416}; invoke(t47567, NM(204), SITE(30053), t47568, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t47569[] = {Value(13.0)}; call(r_24402, undefined, t47569, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_24430 = 0.3; double b_24431 = (num(w_24408) - 0.3);
(void)({ const Value t47570 = P14_24401; ({ const Value t47571[] = {listed({listed({listed({Value(a2_24430), Value(3.3)}), listed({Value(a2_24430), Value(3.0)})}), listed({listed({Value(b_24431), Value(3.3)}), listed({Value(b_24431), Value(3.0)})})}), wood4_24413, Value(2.0)}; invoke(t47570, NM(205), SITE(30054), t47571, uint32_t(3)); }); });
(void)({ const Value t47572 = P14_24401; ({ const Value t47573[] = {Value(a2_24430), Value(3.1), Value((b_24431 - a2_24430)), Value(0.24), wood4_24413}; invoke(t47572, NM(204), SITE(30055), t47573, uint32_t(5)); }); });
(void)({ const Value t47574 = P14_24401; ({ const Value t47575[] = {({ Arr* t47576 = array(2); t47576->push(listed({listed({Value(a2_24430), Value(4.2)}), listed({Value(b_24431), Value(4.2)})})); spread(t47576, ({ const Value t47577 = global(NM(126), SITE(30056)); ({ const Value t47578[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w2823, "", 2, {Value(a2_24430), Value(b_24431)}, 2))}; invoke(t47577, NM(127), SITE(30057), t47578, uint32_t(2)); }); })); Value{t47576}; }), wood4_24413, Value(1.0)}; invoke(t47574, NM(205), SITE(30058), t47575, uint32_t(3)); }); });
(void)({ const Value t47579 = P14_24401; ({ const Value t47580[] = {({ const Value t47581 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t47582[] = {Value(function(w2824, "", 1, {Value(a2_24430), Value(b_24431)}, 2))}; invoke(t47581, NM(41), SITE(30059), t47582, uint32_t(1)); }); }), wood4_24413, Value(Jmax(1.2, (0.13 * num(get(P14_24401, NM(191), SITE(30060))))))}; invoke(t47579, NM(205), SITE(30061), t47580, uint32_t(3)); }); });
(void)({ const Value t47583 = P14_24401; ({ const Value t47584[] = {listed({listed({Value((a2_24430 - 0.3)), Value(5.9)}), listed({Value(a2_24430), Value(6.5)}), listed({Value(b_24431), Value(6.5)}), listed({Value((b_24431 + 0.3)), Value(5.9)})}), wood4_24413}; invoke(t47583, NM(203), SITE(30062), t47584, uint32_t(2)); }); });
if (less(({ const Value t47585[] = {Value(14.0)}; call(r_24402, undefined, t47585, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_24435 = 0.0;
for (; (e_24435 < 4.0); (e_24435 = (e_24435 + 1.0))) {
(void)({ const Value t47587 = P14_24401; ({ const Value t47588[] = {({ const Value t47589[] = {add(i_24404, Value(e_24435)), Value(((a2_24430 + 1.0) + ((e_24435 * ((b_24431 - a2_24430) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t47589, uint32_t(7)); }), ({ const Value t47590[] = {(truthy(double(i32(e_24435) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(104.0), Value(132.0), Value(78.0)}))}; call(mat5_24403, undefined, t47590, uint32_t(1)); }), Value(false)}; invoke(t47587, NM(203), SITE(30063), t47588, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t47591[] = {Value(15.0)}; call(r_24402, undefined, t47591, uint32_t(1)); }), Value(0.4), 0) && less(get(L2_24407, NM(179), SITE(30064)), Value(0.8), 0))) {
(void)({ const Value t47592[] = {K_24400, add(X_24406, Value((num(w_24408) * 0.4))), i_24404, made(SHAPE(2), {(less(({ const Value t47593[] = {Value(16.0)}; call(r_24402, undefined, t47593, uint32_t(1)); }), Value(0.4), 0) ? TX(847) : TX(48)), Value((less(({ const Value t47594[] = {Value(17.0)}; call(r_24402, undefined, t47594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2250, undefined, t47592, uint32_t(4)); });
}
(void)({ const Value t47595[] = {K_24400, P14_24401, listed({listed({Value((num(w_24408) * 0.34)), Value(2.7)})}), G.WARM15_2210, Value(1.0), Value(2.2)}; call(G.lampRow_1966, undefined, t47595, uint32_t(6)); });
return undefined;
}
Value w2821(const Call& c) { (void)c;  return Value(f2821(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// downs 81713
Value f2863(Box* S37_24693) { 
return ({ const Value t48621 = get(S37_24693->v, NM(80), SITE(30699)); ({ const Value t48622[] = {Value(function(w2864, "", 3, {Value(reinterpret_cast<uint64_t>(S37_24693), 0)}, 2)), Value(0.0)}; invoke(t48621, NM(473), SITE(30700), t48622, uint32_t(2)); }); });
}
// hanging 83349
Value f2899(Value K_25020, Value Q_25021, double z_25022, Value o_25023) { Globals& G = *now_; 
const Value t49012 = listOf(({ const Value t49011[] = {K_25020, Value(z_25022), Value(40.0)}; call(G.span3_2414, undefined, t49011, uint32_t(3)); })); Value x02_25024 = element(t49012, 0.0); Value x12_25025 = element(t49012, 1.0); double m3_25026 = ({ Value t49013 = get(K_25020, NM(154), SITE(30980)); (num(t49013) / num(add(Value(z_25022), get(K_25020, NM(249), SITE(30981))))); }); Value see3_25027 = add(({ const Value t49014[] = {K_25020, Value(z_25022)}; call(G.up2_2427, undefined, t49014, uint32_t(2)); }), Value(5.0));
{ Box* i_25028 = box(Value(std::floor((num(x02_25024) / num(get(o_25023, NM(1564), SITE(30982)))))));
for (bool t49015 = false;; t49015 = true) { if (t49015) { i_25028 = box(i_25028->v); (i_25028->v = Value((num(i_25028->v) + 1.0)));
 } if (!({ Value t49016 = i_25028->v; less(t49016, Value(std::ceil((num(x12_25025) / num(get(o_25023, NM(1564), SITE(30983)))))), 2); })) break;
{

if (({ Value t49018 = f2900(0.0, Q_25021, z_25022, i_25028); less(t49018, ({ const Value t49017 = get(o_25023, NM(14), SITE(30984)); !t49017.none() ? t49017 : Value(0.4); }), 1); })) {
continue;
}
double X_25030 = ({ Value t49020 = ({ Value t49019 = add(i_25028->v, Value(0.5)); add(t49019, Value((0.3 * (num(f2900(1.0, Q_25021, z_25022, i_25028)) - 0.5)))); }); (num(t49020) * num(get(o_25023, NM(1564), SITE(30985)))); }); Value R3_25031 = ({ const Value t49021 = Q_25021; ({ const Value t49022[] = {Value(X_25030), Value(z_25022)}; invoke(t49021, NM(209), SITE(30986), t49022, uint32_t(2)); }); }); Value D9_25032 = ({ double t49025 = double(i32((num(f2900(2.0, Q_25021, z_25022, i_25028)) * 5.0)) | i32(0.0)); f2890(Q_25021, Value((z_25022 + 1.0)), t49025, ({ Obj* t49023 = object(2); copyInto(t49023, o_25023); t49023->put(NM(9), ({ const Value t49024 = get(o_25023, NM(9), SITE(30987)); truthy(t49024) ? t49024 : TX(1968); })); Value{t49023}; })); });
if ((((less(R3_25031, ({ Value t49027 = get(D9_25032, NM(155), SITE(30988)); add(t49027, ({ const Value t49026 = get(o_25023, NM(445), SITE(30989)); !t49026.none() ? t49026 : Value(34.0); })); }), 0) || less(Value(((num(R3_25031) - num(get(D9_25032, NM(155), SITE(30990)))) - 8.0)), see3_25027, 1)) || less(Value(X_25030), add(({ const Value t49028 = Q_25021; ({ const Value t49029[] = {Value(z_25022)}; invoke(t49028, NM(100), SITE(30991), t49029, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_25030 > (num(({ const Value t49030 = Q_25021; ({ const Value t49031[] = {Value(z_25022)}; invoke(t49030, NM(169), SITE(30992), t49031, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t49032[] = {K_25020, glue({get(D9_25032, NM(9), SITE(30993)), TX(470), get(D9_25032, NM(32), SITE(30994)), TX(470), get(D9_25032, NM(155), SITE(30995)), TX(470), get(D9_25032, NM(1561), SITE(30996))}), Value((num(get(D9_25032, NM(32), SITE(30997))) * 1.5)), Value(((-num(get(D9_25032, NM(155), SITE(30998)))) - 24.0)), Value(9.0), ({ const Value t49033 = K_25020; ({ const Value t49034[] = {Value(X_25030), Value(z_25022)}; invoke(t49033, NM(260), SITE(30999), t49034, uint32_t(2)); }); }), ({ const Value t49035 = K_25020; ({ const Value t49036[] = {add(add(add(({ const Value t49037 = Q_25021; ({ const Value t49038[] = {Value(X_25030)}; invoke(t49037, NM(336), SITE(31000), t49038, uint32_t(1)); }); }), R3_25031), Value(5.0)), Value((z_25022 * 0.015))), Value(z_25022)}; invoke(t49035, NM(261), SITE(31001), t49036, uint32_t(2)); }); }), Value(m3_25026), Value(function(w2901, "", 1, {D9_25032}, 2))}; call(G.lay_5622, undefined, t49032, uint32_t(9)); });
}
} }
return undefined;
}
// molten 84549
Value f3029(Value K_25843, Value Q_25844, double z_25845) { Globals& G = *now_; 
if (truthy(get(K_25843, NM(1557), SITE(32220)))) {
{
(void)({ const Value t51112 = K_25843; ({ const Value t51113[] = {TX(2013), made(SHAPE(455), {Value(z_25845)})}; invoke(t51112, NM(1557), SITE(32221), t51113, uint32_t(2)); }); });
return undefined;
}
}
const Value t51114 = K_25843; needObject(t51114); Value c2_25846 = get(t51114, NM(99), SITE(32222)); Value time_25847 = get(t51114, NM(94), SITE(32223)); const Value t51116 = listOf(({ const Value t51115[] = {K_25843, Value(z_25845), Value(9.0)}; call(G.span3_2414, undefined, t51115, uint32_t(3)); })); Value x02_25848 = element(t51116, 0.0); Value x12_25849 = element(t51116, 1.0); double a2_25850 = Jmax(num(x02_25848), num(add(({ const Value t51117 = Q_25844; ({ const Value t51118[] = {Value(z_25845)}; invoke(t51117, NM(100), SITE(32224), t51118, uint32_t(1)); }); }), Value(6.0)))); double b_25851 = Jmin(num(x12_25849), (num(({ const Value t51119 = Q_25844; ({ const Value t51120[] = {Value(z_25845)}; invoke(t51119, NM(169), SITE(32225), t51120, uint32_t(1)); }); })) - 6.0));
if ((b_25851 <= a2_25850)) {
return undefined;
}
double m3_25853 = ({ Value t51121 = get(K_25843, NM(154), SITE(32226)); (num(t51121) / num(add(Value(z_25845), get(K_25843, NM(249), SITE(32227))))); }); double h4_25854 = Jmax(2.4, (2.2 * m3_25853)); Value g_25855 = ({ const Value t51122 = c2_25846; ({ const Value t51123[] = {Value(0.0), Value((num(f3030(get(K_25843, NM(81), SITE(32228)), K_25843, Q_25844, z_25845)) - (26.0 * m3_25853))), Value(0.0), add(f3030(get(K_25843, NM(81), SITE(32229)), K_25843, Q_25844, z_25845), Value(h4_25854))}; invoke(t51122, NM(225), SITE(32230), t51123, uint32_t(4)); }); });
(void)({ const Value t51124 = g_25855; ({ const Value t51125[] = {Value(0.0), ({ const Value t51126 = K_25843; ({ const Value t51127[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t51126, NM(188), SITE(32231), t51127, uint32_t(2)); }); })}; invoke(t51124, NM(226), SITE(32232), t51125, uint32_t(2)); }); });
(void)({ const Value t51128 = g_25855; ({ const Value t51129[] = {Value(1.0), ({ const Value t51130 = K_25843; ({ const Value t51131[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t51130, NM(188), SITE(32233), t51131, uint32_t(2)); }); })}; invoke(t51128, NM(226), SITE(32234), t51129, uint32_t(2)); }); });
(void)({ const Value t51132 = g_25855; set(c2_25846, NM(49), t51132, SITE(32235)); t51132; });
(void)({ const Value t51133 = c2_25846; ({ const Value t51134[] = {({ const Value t51135 = K_25843; ({ const Value t51136[] = {Value(a2_25850), Value(z_25845)}; invoke(t51135, NM(260), SITE(32236), t51136, uint32_t(2)); }); }), Value((num(f3030(get(K_25843, NM(81), SITE(32237)), K_25843, Q_25844, z_25845)) - (26.0 * m3_25853))), Value(({ Value t51141 = ({ const Value t51137 = K_25843; ({ const Value t51138[] = {Value(b_25851), Value(z_25845)}; invoke(t51137, NM(260), SITE(32238), t51138, uint32_t(2)); }); }); (num(t51141) - num(({ const Value t51139 = K_25843; ({ const Value t51140[] = {Value(a2_25850), Value(z_25845)}; invoke(t51139, NM(260), SITE(32239), t51140, uint32_t(2)); }); }))); })), Value(((26.0 * m3_25853) + h4_25854))}; invoke(t51133, NM(235), SITE(32240), t51134, uint32_t(4)); }); });
(void)({ const Value t51142 = c2_25846; invoke(t51142, NM(132), SITE(32241), nullptr, uint32_t(0)); });
(void)({ const Value t51143 = c2_25846; ({ const Value t51144[] = {({ const Value t51145 = K_25843; ({ const Value t51146[] = {Value(a2_25850), Value(z_25845)}; invoke(t51145, NM(260), SITE(32242), t51146, uint32_t(2)); }); }), f3030(Value(a2_25850), K_25843, Q_25844, z_25845)}; invoke(t51143, NM(139), SITE(32243), t51144, uint32_t(2)); }); });
(void)({ const Value t51147 = c2_25846; ({ const Value t51148[] = {({ const Value t51149 = K_25843; ({ const Value t51150[] = {Value(b_25851), Value(z_25845)}; invoke(t51149, NM(260), SITE(32244), t51150, uint32_t(2)); }); }), f3030(Value(b_25851), K_25843, Q_25844, z_25845)}; invoke(t51147, NM(138), SITE(32245), t51148, uint32_t(2)); }); });
(void)({ const Value t51151 = c2_25846; ({ const Value t51152[] = {({ const Value t51153 = K_25843; ({ const Value t51154[] = {Value(b_25851), Value(z_25845)}; invoke(t51153, NM(260), SITE(32246), t51154, uint32_t(2)); }); }), add(f3030(Value(b_25851), K_25843, Q_25844, z_25845), Value(h4_25854))}; invoke(t51151, NM(138), SITE(32247), t51152, uint32_t(2)); }); });
(void)({ const Value t51155 = c2_25846; ({ const Value t51156[] = {({ const Value t51157 = K_25843; ({ const Value t51158[] = {Value(a2_25850), Value(z_25845)}; invoke(t51157, NM(260), SITE(32248), t51158, uint32_t(2)); }); }), add(f3030(Value(a2_25850), K_25843, Q_25844, z_25845), Value(h4_25854))}; invoke(t51155, NM(138), SITE(32249), t51156, uint32_t(2)); }); });
(void)({ const Value t51161 = ({ const Value t51159 = K_25843; ({ const Value t51160[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t51159, NM(188), SITE(32250), t51160, uint32_t(1)); }); }); set(c2_25846, NM(49), t51161, SITE(32251)); t51161; });
(void)({ const Value t51162 = c2_25846; invoke(t51162, NM(134), SITE(32252), nullptr, uint32_t(0)); });
(void)({ const Value t51165 = ({ const Value t51163 = K_25843; ({ const Value t51164[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t51163, NM(188), SITE(32253), t51164, uint32_t(2)); }); }); set(c2_25846, NM(49), t51165, SITE(32254)); t51165; });
double off3_25856 = (num(time_25847) * 1.6);
{ double i_25858 = std::floor(((a2_25850 - off3_25856) / 7.0));
for (; (i_25858 < ((b_25851 - off3_25856) / 7.0)); (i_25858 = (i_25858 + 1.0))) {
{
Value r_25859 = ({ const Value t51167[] = {Value(3.0), Value(i_25858)}; call(G.hash_29, undefined, t51167, uint32_t(2)); });
if (less(r_25859, Value(0.6), 1)) {
continue;
}
double X_25860 = ((i_25858 * 7.0) + off3_25856);
if (((X_25860 < a2_25850) || ((X_25860 + 4.0) > b_25851))) {
continue;
}
(void)({ const Value t51168 = c2_25846; ({ const Value t51169[] = {({ const Value t51170 = K_25843; ({ const Value t51171[] = {Value(X_25860), Value(z_25845)}; invoke(t51170, NM(260), SITE(32255), t51171, uint32_t(2)); }); }), ({ Value t51173 = f3030(Value(X_25860), K_25843, Q_25844, z_25845); add(t51173, Value((h4_25854 * (0.2 + (0.5 * num(({ const Value t51172[] = {Value(4.0), Value(i_25858)}; call(G.hash_29, undefined, t51172, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_25859))) * m3_25853)), Value(Jmax(1.0, (0.4 * m3_25853)))}; invoke(t51168, NM(235), SITE(32256), t51169, uint32_t(4)); }); });
}
} }
return undefined;
}
// at11 84881
double f3065(double n3_26102, Box* i_26093, Value Q_26088) { 
return Jmod(({ double t51700 = f3064(num(i_26093->v), n3_26102, Q_26088); (t51700 + (({ double t51699 = f3064(num(i_26093->v), n3_26102, Q_26088); (t51699 == f3064((num(i_26093->v) - 1.0), n3_26102, Q_26088)); }) ? 1.0 : 0.0)); }), n3_26102);
}
// frontRow 84932
Value f3082(Value K0_26138, Value Q_26139, Value X_26140, double W6_26141) { 
double z_26142 = 60.0; double m3_26143 = ({ Value t51746 = get(K0_26138, NM(154), SITE(32673)); (num(t51746) / num(add(Value(z_26142), get(K0_26138, NM(249), SITE(32674))))); }); Value x_26144 = ({ const Value t51747 = K0_26138; ({ const Value t51748[] = {X_26140, Value(z_26142)}; invoke(t51747, NM(260), SITE(32675), t51748, uint32_t(2)); }); }); double r_26145 = (((W6_26141 / 2.0) + 9.0) * m3_26143);
(void)f2932(({ Obj* t51749 = object(4); copyInto(t51749, K0_26138); t51749->put(NM(1569), Value(true)); t51749->put(NM(204), ({ Obj* t51750 = object(3); copyInto(t51750, get(K0_26138, NM(204), SITE(32676))); t51750->put(NM(0), Value((num(x_26144) - r_26145))); t51750->put(NM(32), Value((2.0 * r_26145))); Value{t51750}; })); t51749->put(NM(264), add(x_26144, Value(r_26145))); Value{t51749}; }), Q_26139);
return undefined;
}
// earth 85061
Value f3099(Value c2_26231, double r_26232, Value li_26233) { Globals& G = *now_; 
(void)({ const Value t51894 = c2_26231; invoke(t51894, NM(54), SITE(32788), nullptr, uint32_t(0)); });
Value h4_26234 = ({ const Value t51895 = c2_26231; ({ const Value t51896[] = {Value(0.0), Value(0.0), Value((r_26232 * 0.9)), Value(0.0), Value(0.0), Value((r_26232 * 1.35))}; invoke(t51895, NM(236), SITE(32789), t51896, uint32_t(6)); }); });
(void)({ const Value t51897 = h4_26234; ({ const Value t51898[] = {Value(0.0), ({ const Value t51899[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css_1312, undefined, t51899, uint32_t(2)); })}; invoke(t51897, NM(226), SITE(32790), t51898, uint32_t(2)); }); });
(void)({ const Value t51900 = h4_26234; ({ const Value t51901[] = {Value(1.0), ({ const Value t51902[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css_1312, undefined, t51902, uint32_t(2)); })}; invoke(t51900, NM(226), SITE(32791), t51901, uint32_t(2)); }); });
(void)({ const Value t51903 = h4_26234; set(c2_26231, NM(49), t51903, SITE(32792)); t51903; });
(void)({ const Value t51904 = c2_26231; ({ const Value t51905[] = {Value(((-r_26232) * 1.4)), Value(((-r_26232) * 1.4)), Value((r_26232 * 2.8)), Value((r_26232 * 2.8))}; invoke(t51904, NM(235), SITE(32793), t51905, uint32_t(4)); }); });
(void)({ const Value t51906[] = {c2_26231, Value(r_26232)}; call(G.round7_2470, undefined, t51906, uint32_t(2)); });
(void)({ const Value t51907 = c2_26231; invoke(t51907, NM(54), SITE(32794), nullptr, uint32_t(0)); });
(void)({ const Value t51908 = c2_26231; invoke(t51908, NM(254), SITE(32795), nullptr, uint32_t(0)); });
(void)({ const Value t51910 = ({ const Value t51909[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css_1312, undefined, t51909, uint32_t(1)); }); set(c2_26231, NM(49), t51910, SITE(32796)); t51910; });
(void)({ const Value t51911 = c2_26231; ({ const Value t51912[] = {Value((-r_26232)), Value((-r_26232)), Value((2.0 * r_26232)), Value((2.0 * r_26232))}; invoke(t51911, NM(235), SITE(32797), t51912, uint32_t(4)); }); });
for (Walk t51913(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t51913.next();) { const Value t51914 = listOf(t51913.now()); Value x_26235 = element(t51914, 0.0); Value y_26236 = element(t51914, 1.0); Value w_26237 = element(t51914, 2.0); Value hh_26238 = element(t51914, 3.0); Value a2_26239 = element(t51914, 4.0); Value col_26240 = element(t51914, 5.0);
{
(void)({ const Value t51915 = c2_26231; invoke(t51915, NM(132), SITE(32798), nullptr, uint32_t(0)); });
{ double i_26241 = 0.0;
for (; (i_26241 <= 18.0); (i_26241 = (i_26241 + 1.0))) {
{
double t_26242 = ({ double t51917 = (i_26241 / 18.0); (t51917 * G.TAU45_2459); }); double k_26243 = (1.0 + (0.28 * num(({ const Value t51918[] = {Value(77.0), Value(double(i32((num(x_26235) * 90.0)) | i32(0.0))), Value((Jmod(i_26241, 18.0) * 0.8))}; call(G.noise_30, undefined, t51918, uint32_t(3)); }))));
double px3_26244 = (({ Value t51919 = add(x_26235, Value((((std::cos(t_26242) * num(w_26237)) * k_26243) * std::cos(num(a2_26239))))); (num(t51919) - (((std::sin(t_26242) * num(hh_26238)) * k_26243) * std::sin(num(a2_26239)))); }) * r_26232); double py2_26245 = (num(({ Value t51920 = add(y_26236, Value((((std::cos(t_26242) * num(w_26237)) * k_26243) * std::sin(num(a2_26239))))); add(t51920, Value((((std::sin(t_26242) * num(hh_26238)) * k_26243) * std::cos(num(a2_26239))))); })) * r_26232);
if (truthy(i_26241)) { (void)({ const Value t51921 = c2_26231; ({ const Value t51922[] = {Value(px3_26244), Value(py2_26245)}; invoke(t51921, NM(138), SITE(32799), t51922, uint32_t(2)); }); });
 } else { (void)({ const Value t51923 = c2_26231; ({ const Value t51924[] = {Value(px3_26244), Value(py2_26245)}; invoke(t51923, NM(139), SITE(32800), t51924, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t51926 = ({ const Value t51925[] = {col_26240, Value(0.9)}; call(G.css_1312, undefined, t51925, uint32_t(2)); }); set(c2_26231, NM(49), t51926, SITE(32801)); t51926; });
(void)({ const Value t51927 = c2_26231; invoke(t51927, NM(134), SITE(32802), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51928 = TX(70); set(c2_26231, NM(130), t51928, SITE(32803)); t51928; });
{ double i_26246 = 0.0;
for (; (i_26246 < 15.0); (i_26246 = (i_26246 + 1.0))) {
{
double y_26247 = (((num(({ const Value t51930[] = {Value(5.0), Value(i_26246)}; call(G.hash_29, undefined, t51930, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_26248 = (((num(({ const Value t51931[] = {Value(6.0), Value(i_26246)}; call(G.hash_29, undefined, t51931, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_26249 = (0.16 + (0.34 * num(({ const Value t51932[] = {Value(7.0), Value(i_26246)}; call(G.hash_29, undefined, t51932, uint32_t(2)); }))));
(void)({ const Value t51933 = c2_26231; invoke(t51933, NM(132), SITE(32804), nullptr, uint32_t(0)); });
(void)({ const Value t51934 = c2_26231; ({ const Value t51935[] = {Value(((x_26248 - w_26249) * r_26232)), Value(((y_26247 + 0.04) * r_26232))}; invoke(t51934, NM(139), SITE(32805), t51935, uint32_t(2)); }); });
(void)({ const Value t51936 = c2_26231; ({ const Value t51937[] = {Value((x_26248 * r_26232)), Value(((y_26247 - 0.12) * r_26232)), Value(((x_26248 + w_26249) * r_26232)), Value(((y_26247 + (0.1 * (num(({ const Value t51938[] = {Value(8.0), Value(i_26246)}; call(G.hash_29, undefined, t51938, uint32_t(2)); })) - 0.4))) * r_26232))}; invoke(t51936, NM(322), SITE(32806), t51937, uint32_t(4)); }); });
(void)({ const Value t51941 = ({ const Value t51939[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t51940[] = {Value(9.0), Value(i_26246)}; call(G.hash_29, undefined, t51940, uint32_t(2)); })))))}; call(G.css_1312, undefined, t51939, uint32_t(2)); }); set(c2_26231, NM(131), t51941, SITE(32807)); t51941; });
(void)({ const double t51943 = ((0.05 + (0.09 * num(({ const Value t51942[] = {Value(10.0), Value(i_26246)}; call(G.hash_29, undefined, t51942, uint32_t(2)); })))) * r_26232); set(c2_26231, NM(135), Value(t51943), SITE(32808)); t51943; });
(void)({ const Value t51944 = c2_26231; invoke(t51944, NM(136), SITE(32809), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51945 = c2_26231; invoke(t51945, NM(61), SITE(32810), nullptr, uint32_t(0)); });
(void)({ const Value t51946[] = {c2_26231, Value(r_26232), li_26233, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_5693, undefined, t51946, uint32_t(5)); });
(void)({ const Value t51947 = c2_26231; invoke(t51947, NM(61), SITE(32811), nullptr, uint32_t(0)); });
(void)({ const Value t51948 = c2_26231; invoke(t51948, NM(54), SITE(32812), nullptr, uint32_t(0)); });
(void)({ const Value t51949 = c2_26231; ({ const Value t51950[] = {element(li_26233, 0.0)}; invoke(t51949, NM(526), SITE(32813), t51950, uint32_t(1)); }); });
(void)({ const Value t51951 = c2_26231; invoke(t51951, NM(132), SITE(32814), nullptr, uint32_t(0)); });
(void)({ const Value t51952 = c2_26231; ({ const Value t51953[] = {Value(0.0), Value(0.0), Value(r_26232), Value((-1.2)), Value(1.2)}; invoke(t51952, NM(146), SITE(32815), t51953, uint32_t(5)); }); });
(void)({ const Value t51955 = ({ const Value t51954[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css_1312, undefined, t51954, uint32_t(2)); }); set(c2_26231, NM(131), t51955, SITE(32816)); t51955; });
(void)({ const double t51956 = 0.9; set(c2_26231, NM(135), Value(t51956), SITE(32817)); t51956; });
(void)({ const Value t51957 = c2_26231; invoke(t51957, NM(136), SITE(32818), nullptr, uint32_t(0)); });
(void)({ const Value t51958 = c2_26231; invoke(t51958, NM(61), SITE(32819), nullptr, uint32_t(0)); });
return undefined;
}
// flash2 85373
Value f3112(Value K_26419) { Globals& G = *now_; 
const Value t52235 = K_26419; needObject(t52235); Value w_26420 = get(t52235, NM(90), SITE(32998)); Value time_26421 = get(t52235, NM(94), SITE(32999)); Value s2_26422 = get(t52235, NM(81), SITE(33000)); Value c2_26423 = get(t52235, NM(99), SITE(33001)); Value L2_26424 = get(t52235, NM(190), SITE(33002)); Value f3_26425 = get(t52235, NM(154), SITE(33003)); Value dz_26426 = get(t52235, NM(249), SITE(33004)); Value e_26427 = f3092(get(w_26420, NM(72), SITE(33005)), TX(2023), time_26421);
if (!truthy(e_26427)) {
return undefined;
}
Value m3_26428 = ({ const Value t52236 = G.kept6_2476; ({ const Value t52237[] = {w_26420}; invoke(t52236, NM(147), SITE(33006), t52237, uint32_t(1)); }); });
if (!truthy(m3_26428)) {
(void)({ const Value t52238 = G.kept6_2476; ({ const Value t52239[] = {w_26420, (m3_26428 = Value(object()))}; invoke(t52238, NM(150), SITE(33007), t52239, uint32_t(2)); }); });
}
if (({ Value t52243 = ({ Value t52241; t52241 = ({ const Value t52242 = get(m3_26428, NM(543), SITE(33008)); if (t52242.none()) goto L52240; get(t52242, NM(86), SITE(33009)); }); L52240: t52241; }); !equal(t52243, get(e_26427, NM(86), SITE(33010))); })) {
(void)({ Value t52247 = m3_26428; ({ const Value t52246 = made(SHAPE(483), {get(e_26427, NM(86), SITE(33011)), add(s2_26422, Value(((num(({ const Value t52244 = e_26427; ({ const Value t52245[] = {Value(4.0)}; invoke(t52244, NM(97), SITE(33012), t52245, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t52247, NM(543), t52246, SITE(33013)); t52246; }); });
}
Value X_26429 = get(get(m3_26428, NM(543), SITE(33014)), NM(76), SITE(33015)); double z_26430 = 3300.0; Value x_26431 = ({ const Value t52248 = K_26419; ({ const Value t52249[] = {X_26429, Value(z_26430)}; invoke(t52248, NM(260), SITE(33016), t52249, uint32_t(2)); }); }); Value y_26432 = ({ const Value t52250 = K_26419; ({ const Value t52251[] = {({ const Value t52252 = get(K_26419, NM(62), SITE(33017)); ({ const Value t52253[] = {X_26429, Value(z_26430)}; invoke(t52252, NM(6), SITE(33018), t52253, uint32_t(2)); }); }), Value(z_26430)}; invoke(t52250, NM(261), SITE(33019), t52251, uint32_t(2)); }); }); double k_26433 = (num(f3_26425) / num(add(Value(z_26430), dz_26426))); Value t_26434 = get(e_26427, NM(93), SITE(33020));
if ((std::fabs((num(X_26429) - num(s2_26422))) > 5000.0)) {
return undefined;
}
if (less(t_26434, Value(0.5), 0)) {
{
double a2_26438 = (less(t_26434, Value(0.06), 0) ? (num(t_26434) / 0.06) : std::exp(((-(num(t_26434) - 0.06)) * 8.0)));
(void)({ const Value t52254[] = {c2_26423, x_26431, Value((num(y_26432) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_26438)}; call(G.lamp5_2478, undefined, t52254, uint32_t(6)); });
(void)({ const Value t52255[] = {c2_26423, x_26431, Value((num(y_26432) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_26438)}; call(G.dot_2479, undefined, t52255, uint32_t(6)); });
}
}
Value col_26435 = ({ const Value t52256[] = {({ const Value t52257 = L2_26424; ({ const Value t52258[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t52257, NM(229), SITE(33021), t52258, uint32_t(1)); }); }), get(L2_26424, NM(62), SITE(33022)), Value(0.1)}; call(G.mixc_1313, undefined, t52256, uint32_t(3)); }); double V3_26436 = (34.0 + (16.0 * num(({ const Value t52259 = e_26427; ({ const Value t52260[] = {Value(5.0)}; invoke(t52259, NM(97), SITE(33023), t52260, uint32_t(1)); }); })))); double g_26437 = 1.62;
{ Box* i_26439 = box(Value(0.0));
for (bool t52261 = false;; t52261 = true) { if (t52261) { i_26439 = box(i_26439->v); (i_26439->v = Value((num(i_26439->v) + 1.0)));
 } if (!less(i_26439->v, Value(60.0), 0)) break;
{
double v_26441 = (V3_26436 * (0.35 + (0.65 * num(f3113(1.0, w_26420, e_26427, i_26439))))); double a2_26442 = (0.72 + (0.24 * (num(f3113(2.0, w_26420, e_26427, i_26439)) - 0.5))); double d_26443 = (truthy(double(i32(num(i_26439->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_26444 = ({ double t52262 = ((v_26441 * std::sin(a2_26442)) * num(t_26434)); (t52262 - (((g_26437 / 2.0) * num(t_26434)) * num(t_26434))); });
if ((h4_26444 < 0.0)) {
continue;
}
double o_26445 = ({ double t52263 = (((v_26441 * std::cos(a2_26442)) * num(t_26434)) * d_26443); (t52263 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3113(3.0, w_26420, e_26427, i_26439)), 2.0)))))); });
(void)({ const Value t52265 = ({ const Value t52264[] = {col_26435, Value((0.5 * (1.0 - ((0.5 * num(t_26434)) / 60.0))))}; call(G.css_1312, undefined, t52264, uint32_t(2)); }); set(c2_26423, NM(49), t52265, SITE(33024)); t52265; });
double q2_26446 = (1.1 + (num(t_26434) * 0.03));
(void)({ const Value t52266 = c2_26423; ({ const Value t52267[] = {Value((num(add(x_26431, Value((o_26445 * k_26433)))) - (q2_26446 / 2.0))), Value(((num(y_26432) - (h4_26444 * k_26433)) - (q2_26446 / 2.0))), Value(q2_26446), Value(q2_26446)}; invoke(t52266, NM(235), SITE(33025), t52267, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 87703
Value w3207(const Call& c) { (void)c;   const Value c2_27171 = c.fn->held_()[0];  Value p_27181 = c[0]; Value e_27182 = c[1]; 
return ({ const Value t53988 = c2_27171; const Value t53989 = element(t53988, (truthy(e_27182) ? TX(87) : TX(88))); ({ const Value t53990[] = {element(p_27181, 0.0), element(p_27181, 1.0)}; call(t53989, t53988, t53990, uint32_t(2)); }); });
}
// own8 87925
double f3216(double j_27235, Value K_27218) { Globals& G = *now_; 
return double(i32((num(({ const Value t54120[] = {get(get(K_27218, NM(90), SITE(34120)), NM(72), SITE(34121)), Value(3701.0), Value(j_27235)}; call(G.hash_29, undefined, t54120, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 88943
Value w3243(const Call& c) { (void)c;   const Value c2_27405 = c.fn->held_()[0]; const Value x02_27401 = c.fn->held_()[1]; const Value SP_27403 = c.fn->held_()[2]; const Value Y_27404 = c.fn->held_()[3];  Value i_27436 = c[0]; Value e_27437 = c[1]; 
return ({ const Value t54528 = c2_27405; const Value t54529 = element(t54528, (truthy(e_27437) ? TX(87) : TX(88))); ({ const Value t54530[] = {add(x02_27401, Value((num(i_27436) * num(SP_27403)))), element(Y_27404, i_27436)}; call(t54529, t54528, t54530, uint32_t(2)); }); });
}
// r 89631
Value f3300(double n3_27951, Value s2_27929) { Globals& G = *now_; 
return ({ const Value t55712[] = {s2_27929, Value(n3_27951), Value(31.0)}; call(G.hash_29, undefined, t55712, uint32_t(3)); });
}
// function 89703
Value w3311(const Call& c) { (void)c;   const Value a2_27983 = c.fn->held_()[0]; const double g_27993 = num(c.fn->held_()[1]); const double h4_27992 = num(c.fn->held_()[2]); const Value w_27984 = c.fn->held_()[3];  Value __28007 = c[0]; Value e_28008 = c[1]; 
return listed({listed({add(a2_27983, Value(0.1)), Value(((g_27993 + (num(e_28008) * h4_27992)) + 1.0))}), listed({Value((num(add(a2_27983, w_27984)) - 0.1)), Value(((g_27993 + (num(e_28008) * h4_27992)) + 1.0))})});
}
// function 89724
Value w3317(const Call& c) { (void)c;     Value v_28031 = c[0]; 
return Value((num(v_28031) * 0.9));
}
// deck 89924
Value f3338(Value K_28135, Value on13_28136, double Zn_28137, double Zf_28138, double H5_28139) { Globals& G = *now_; if (missing(Zn_28137)) Zn_28137 = 37.5; if (missing(Zf_28138)) Zf_28138 = 46.5; if (missing(H5_28139)) H5_28139 = 13.0; 
const Value t56166 = K_28135; needObject(t56166); Value c2_28140 = get(t56166, NM(99), SITE(35218)); Value L2_28141 = get(t56166, NM(190), SITE(35219)); Value css11_28142 = get(t56166, NM(188), SITE(35220)); Value mixc12_28143 = get(t56166, NM(189), SITE(35221)); Value world_28144 = get(t56166, NM(90), SITE(35222)); Value PX_28145 = get(t56166, NM(260), SITE(35223)); Value PY_28146 = get(t56166, NM(261), SITE(35224)); Value f3_28147 = get(t56166, NM(154), SITE(35225)); Value dz_28148 = get(t56166, NM(249), SITE(35226)); double S37_28149 = 34.0; double x02_28150 = (num(get(K_28135, NM(88), SITE(35227))) - 40.0); Value x12_28151 = add(get(K_28135, NM(89), SITE(35228)), Value(60.0)); double m3_28152 = (num(f3_28147) / num(add(Value(Zn_28137), dz_28148))); Value con_28153 = ({ const Value t56168 = ({ const Value t56167[] = {K_28135}; call(G.near6_1913, undefined, t56167, uint32_t(1)); }); ({ const Value t56169[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t56168, undefined, t56169, uint32_t(1)); }); }); Value dk_28154 = ({ const Value t56171 = ({ const Value t56170[] = {K_28135}; call(G.near6_1913, undefined, t56170, uint32_t(1)); }); ({ const Value t56172[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t56171, undefined, t56172, uint32_t(1)); }); }); Value under9_28155 = ({ const Value t56173[] = {({ const Value t56174[] = {({ const Value t56175 = L2_28141; ({ const Value t56176[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t56175, NM(229), SITE(35229), t56176, uint32_t(1)); }); }), get(L2_28141, NM(62), SITE(35230)), Value(0.3)}; call(mixc12_28143, undefined, t56174, uint32_t(3)); })}; call(css11_28142, undefined, t56173, uint32_t(1)); }); Value runs4_28156 = Value(array()); double far6_28157 = 476.0; double end_28158 = (std::ceil((num(add(x12_28151, Value(far6_28157))) / S37_28149)) * S37_28149);
Value a2_28159 = null;
{ double X_28160 = (std::floor(((x02_28150 - far6_28157) / S37_28149)) * S37_28149);
for (; (X_28160 <= end_28158); (void)(X_28160 = (X_28160 + S37_28149))) {
{
Value q2_28161 = ({ const bool t56179 = (X_28160 < end_28158); !t56179 ? Value(t56179) : ({ const Value t56178[] = {Value((X_28160 + (S37_28149 / 2.0)))}; call(on13_28136, undefined, t56178, uint32_t(1)); }); });
if (truthy(({ const Value t56180 = q2_28161; !truthy(t56180) ? t56180 : Value(equal(a2_28159, null)); }))) {
(void)(a2_28159 = Value(X_28160));
}
if ((!truthy(q2_28161) && !equal(a2_28159, null))) {
{
if ((((({ double t56181 = X_28160; (t56181 - num(a2_28159)); }) > 400.0) && (X_28160 > x02_28150)) && less(a2_28159, x12_28151, 0))) {
(void)({ const Value t56182 = runs4_28156; ({ const Value t56183[] = {listed({a2_28159, Value(X_28160)})}; invoke(t56182, NM(5), SITE(35231), t56183, uint32_t(1)); }); });
}
(void)(a2_28159 = null);
}
}
}
} }
for (Walk t56184(runs4_28156); t56184.next();) { const Value t56185 = listOf(t56184.now()); Value a0_28162 = element(t56185, 0.0); Value b0_28163 = element(t56185, 1.0);
{
Value zn_28165 = Value(function(w3340, "zn", 1, {Value(Zn_28137), Value(H5_28139), a0_28162, b0_28163}, 2)); Value wall4_28167 = Value(function(w3342, "wall4", 1, {Value(H5_28139), a0_28162, b0_28163}, 2)); Value l_28168 = Value(array()); double v0_28169 = Jmax(num(a0_28162), (std::floor((x02_28150 / S37_28149)) * S37_28149)); double v1_28170 = Jmin(num(b0_28163), num(x12_28151));
{ double X_28180 = v0_28169;
for (; (X_28180 < v1_28170); (void)(X_28180 = (X_28180 + 8.5))) {
(void)({ const Value t56187 = l_28168; ({ const Value t56188[] = {Value(X_28180)}; invoke(t56187, NM(5), SITE(35232), t56188, uint32_t(1)); }); });
} }
(void)({ const Value t56189 = l_28168; ({ const Value t56190[] = {Value(v1_28170)}; invoke(t56189, NM(5), SITE(35233), t56190, uint32_t(1)); }); });
if (less(lengthOf(l_28168, SITE(35234)), Value(2.0), 0)) {
continue;
}
{ double X_28181 = (v0_28169 + (S37_28149 / 2.0));
for (; (X_28181 < v1_28170); (void)(X_28181 = (X_28181 + S37_28149))) {
{
double h4_28182 = f3339(Value(X_28181), H5_28139, a0_28162, b0_28163);
if ((h4_28182 < 5.4)) {
continue;
}
Value P14_28183 = ({ const Value t56192[] = {K_28135, ({ const Value t56193[] = {Value(X_28181), Value((Zf_28138 - 1.0))}; call(PX_28145, undefined, t56193, uint32_t(2)); }), ({ const Value t56194[] = {({ const Value t56195 = world_28144; ({ const Value t56196[] = {Value(X_28181)}; invoke(t56195, NM(338), SITE(35235), t56196, uint32_t(1)); }); }), Value((Zf_28138 - 1.0))}; call(PY_28146, undefined, t56194, uint32_t(2)); }), Value((num(f3_28147) / num(add(Value((Zf_28138 - 1.0)), dz_28148))))}; call(G.pen5_2630, undefined, t56192, uint32_t(4)); }); double w_28184 = ((h4_28182 < (H5_28139 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t56197 = P14_28183; ({ const Value t56198[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_28182 - 3.0))}), listed({Value((-w_28184)), Value((h4_28182 - 0.8))}), listed({Value(w_28184), Value((h4_28182 - 0.8))}), listed({Value(1.0), Value((h4_28182 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_28153}; invoke(t56197, NM(203), SITE(35236), t56198, uint32_t(2)); }); });
(void)({ const Value t56199 = P14_28183; ({ const Value t56200[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t56202 = ({ const Value t56201[] = {K_28135}; call(G.near6_1913, undefined, t56201, uint32_t(1)); }); ({ const Value t56203[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t56202, undefined, t56203, uint32_t(1)); }); })}; invoke(t56199, NM(204), SITE(35237), t56200, uint32_t(5)); }); });
(void)({ const Value t56204 = P14_28183; ({ const Value t56205[] = {({ const Value t56206 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56207[] = {Value(function(w3343, "", 1, {}, 2))}; invoke(t56206, NM(41), SITE(35238), t56207, uint32_t(1)); }); }), ({ const Value t56209 = ({ const Value t56208[] = {K_28135}; call(G.near6_1913, undefined, t56208, uint32_t(1)); }); ({ const Value t56210[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t56209, undefined, t56210, uint32_t(1)); }); }), Value(2.0)}; invoke(t56204, NM(205), SITE(35239), t56205, uint32_t(3)); }); });
}
} }
Value back4_28172 = Value(function(w3346, "back4", 0, {Value(Zf_28138)}, 2));
(void)f3344(zn_28165, wall4_28167, back4_28172, wall4_28167, under9_28155, c2_28140, l_28168, PX_28145, PY_28146, world_28144);
(void)({ const Value t56211 = c2_28140; invoke(t56211, NM(132), SITE(35240), nullptr, uint32_t(0)); });
{ double X_28196 = v0_28169;
for (; (X_28196 < v1_28170); (void)(X_28196 = (X_28196 + (S37_28149 / 4.0)))) {
if (truthy(f3342(Value(X_28196), H5_28139, a0_28162, b0_28163))) {
{
(void)({ const Value t56213 = c2_28140; ({ const Value t56214[] = {({ const Value t56215[] = {Value(X_28196), Value(f3340(Value(X_28196), Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56215, uint32_t(2)); }), ({ double t56216 = X_28196; double t56217 = f3340(Value(X_28196), Zn_28137, H5_28139, a0_28162, b0_28163); f3341(Value(t56216), Value(t56217), Value(f3342(Value(X_28196), H5_28139, a0_28162, b0_28163)), PY_28146, world_28144); })}; invoke(t56213, NM(139), SITE(35241), t56214, uint32_t(2)); }); });
(void)({ const Value t56218 = c2_28140; ({ const Value t56219[] = {({ const Value t56220[] = {Value(X_28196), Value(Zf_28138)}; call(PX_28145, undefined, t56220, uint32_t(2)); }), ({ double t56221 = X_28196; f3341(Value(t56221), Value(Zf_28138), Value(f3342(Value(X_28196), H5_28139, a0_28162, b0_28163)), PY_28146, world_28144); })}; invoke(t56218, NM(138), SITE(35242), t56219, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t56223 = ({ const Value t56222[] = {G.BLACK19_2622, Value(0.22)}; call(css11_28142, undefined, t56222, uint32_t(2)); }); set(c2_28140, NM(131), t56223, SITE(35243)); t56223; });
(void)({ const double t56224 = 1.0; set(c2_28140, NM(135), Value(t56224), SITE(35244)); t56224; });
(void)({ const Value t56225 = c2_28140; invoke(t56225, NM(136), SITE(35245), nullptr, uint32_t(0)); });
if (truthy(({ const Value t56226 = l_28168; ({ const Value t56227[] = {Value(function(w3349, "", 1, {Value(H5_28139), a0_28162, b0_28163}, 2))}; invoke(t56226, NM(8), SITE(35246), t56227, uint32_t(1)); }); }))) {
{
(void)({ Value t56228 = f3347(1.0, H5_28139, a0_28162, b0_28163); f3344(back4_28172, t56228, back4_28172, f3347((-0.2), H5_28139, a0_28162, b0_28163), dk_28154, c2_28140, l_28168, PX_28145, PY_28146, world_28144); });
(void)({ Value t56232 = f3347(0.0, H5_28139, a0_28162, b0_28163); Value t56233 = f3347(0.0, H5_28139, a0_28162, b0_28163); f3344(zn_28165, t56232, back4_28172, t56233, ({ const Value t56230 = ({ const Value t56229[] = {K_28135}; call(G.near6_1913, undefined, t56229, uint32_t(1)); }); ({ const Value t56231[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t56230, undefined, t56231, uint32_t(1)); }); }), c2_28140, l_28168, PX_28145, PY_28146, world_28144); });
}
}
{ double e_28198 = 0.0;
for (; (e_28198 < 12.0); (e_28198 = (e_28198 + 1.0))) {
{
double way2_28199 = 520.0; double v_28200 = (truthy(double(i32(e_28198) & i32(1.0))) ? 15.5 : (-14.5)); Value X_28201 = ({ double t56239 = (std::floor((num(get(K_28135, NM(81), SITE(35247))) / way2_28199)) * way2_28199); add(Value(t56239), ({ const Value t56235[] = {Value(({ double t56238 = ({ double t56236 = (num(get(K_28135, NM(94), SITE(35248))) * v_28200); (t56236 + ((e_28198 * way2_28199) / 12.0)); }); (t56238 + (23.0 * num(({ const Value t56237[] = {Value(5.0), Value(e_28198)}; call(G.hash_29, undefined, t56237, uint32_t(2)); })))); })), Value(way2_28199)}; call(G.mod2_2693, undefined, t56235, uint32_t(2)); })); }); Value q2_28202 = (less(X_28201, Value((num(get(K_28135, NM(81), SITE(35250))) - (way2_28199 / 2.0))), 0) ? add(X_28201, Value(way2_28199)) : (less(X_28201, add(get(K_28135, NM(81), SITE(35249)), Value((way2_28199 / 2.0))), 1) ? Value((num(X_28201) - way2_28199)) : X_28201)); Value seen2_28203 = ({ const Value t56240[] = {Value(({ double t56241 = (num(q2_28202) - num(a0_28162)); Jmin(t56241, (num(b0_28163) - num(q2_28202))); })), Value(8.0), Value(34.0)}; call(G.ease_28, undefined, t56240, uint32_t(3)); });
if (((less(q2_28202, Value(v0_28169), 0) || less(q2_28202, Value(v1_28170), 1)) || less(seen2_28203, Value(0.02), 0))) {
continue;
}
double z_28204 = ({ double t56242 = (truthy(double(i32(e_28198) & i32(1.0))) ? 40.0 : 44.0); Jmax(t56242, (f3340(q2_28202, Zn_28137, H5_28139, a0_28162, b0_28163) + 1.4)); }); bool big3_28205 = less(({ const Value t56243[] = {Value(6.0), Value(e_28198)}; call(G.hash_29, undefined, t56243, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t56244 = c2_28140; invoke(t56244, NM(54), SITE(35251), nullptr, uint32_t(0)); });
(void)({ const Value t56245 = c2_28140; const Value t56247 = get(t56245, NM(151), SITE(35252)); const double t56248 = (num(t56247) * num(seen2_28203)); set(t56245, NM(151), Value(t56248), SITE(35253)); t56248; });
(void)({ const Value t56249 = c2_28140; ({ const Value t56250[] = {({ const Value t56251[] = {q2_28202, Value(z_28204)}; call(PX_28145, undefined, t56251, uint32_t(2)); }), f3341(q2_28202, Value(z_28204), Value(f3339(q2_28202, H5_28139, a0_28162, b0_28163)), PY_28146, world_28144)}; invoke(t56249, NM(153), SITE(35254), t56250, uint32_t(2)); }); });
(void)({ const Value t56252 = c2_28140; ({ const Value t56253[] = {Value((-std::atan((({ double t56254 = f3339(add(q2_28202, Value(2.0)), H5_28139, a0_28162, b0_28163); (t56254 - f3339(Value((num(q2_28202) - 2.0)), H5_28139, a0_28162, b0_28163)); }) / 4.0))))}; invoke(t56252, NM(526), SITE(35255), t56253, uint32_t(1)); }); });
Value P14_28206 = ({ const Value t56255[] = {K_28135, Value(0.0), Value(0.0), Value((num(f3_28147) / num(add(Value(z_28204), dz_28148))))}; call(G.pen5_2630, undefined, t56255, uint32_t(4)); });
(void)({ const Value t56256 = P14_28206; ({ const Value t56257[] = {Value((-3.0)), Value(0.0), Value((big3_28205 ? 7.0 : 4.2)), Value((big3_28205 ? 3.2 : 1.7)), ({ const Value t56259 = ({ const Value t56258[] = {K_28135}; call(G.near6_1913, undefined, t56258, uint32_t(1)); }); ({ const Value t56260[] = {(big3_28205 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t56262 = G.BAND_2626; element(t56262, double(i32((num(({ const Value t56261[] = {Value(7.0), Value(e_28198)}; call(G.hash_29, undefined, t56261, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t56259, undefined, t56260, uint32_t(1)); }); })}; invoke(t56256, NM(204), SITE(35256), t56257, uint32_t(5)); }); });
if (less(({ const Value t56263[] = {K_28135}; call(G.eve3_2639, undefined, t56263, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t56264[] = {K_28135, ({ const Value t56265 = P14_28206; ({ const Value t56266[] = {Value(((v_28200 > 0.0) ? (big3_28205 ? 4.0 : 1.2) : (-3.0)))}; invoke(t56265, NM(76), SITE(35257), t56266, uint32_t(1)); }); }), ({ const Value t56267 = P14_28206; ({ const Value t56268[] = {Value(1.0)}; invoke(t56267, NM(198), SITE(35258), t56268, uint32_t(1)); }); }), Value((2.6 * num(get(P14_28206, NM(191), SITE(35259))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t56269[] = {K_28135}; call(G.eve3_2639, undefined, t56269, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56264, uint32_t(6)); });
}
(void)({ const Value t56270 = c2_28140; invoke(t56270, NM(61), SITE(35260), nullptr, uint32_t(0)); });
}
} }
(void)f3344(zn_28165, f3347(1.0, H5_28139, a0_28162, b0_28163), zn_28165, wall4_28167, con_28153, c2_28140, l_28168, PX_28145, PY_28146, world_28144);
(void)({ const Value t56271 = c2_28140; invoke(t56271, NM(132), SITE(35261), nullptr, uint32_t(0)); });
(void)({ const Value t56272 = l_28168; ({ const Value t56273[] = {Value(function(w3350, "", 2, {c2_28140, PX_28145, zn_28165, Value(Zn_28137), Value(H5_28139), a0_28162, b0_28163, PY_28146, world_28144}, 2))}; invoke(t56272, NM(12), SITE(35262), t56273, uint32_t(1)); }); });
(void)({ const Value t56275 = ({ const Value t56274[] = {G.BLACK19_2622, Value(0.28)}; call(css11_28142, undefined, t56274, uint32_t(2)); }); set(c2_28140, NM(131), t56275, SITE(35263)); t56275; });
(void)({ const double t56276 = 1.0; set(c2_28140, NM(135), Value(t56276), SITE(35264)); t56276; });
(void)({ const Value t56277 = c2_28140; invoke(t56277, NM(136), SITE(35265), nullptr, uint32_t(0)); });
(void)({ Value t56278 = f3347(1.1, H5_28139, a0_28162, b0_28163); f3344(zn_28165, t56278, zn_28165, f3347(1.0, H5_28139, a0_28162, b0_28163), dk_28154, c2_28140, l_28168, PX_28145, PY_28146, world_28144); });
(void)({ const Value t56279 = c2_28140; invoke(t56279, NM(132), SITE(35266), nullptr, uint32_t(0)); });
{ double X_28209 = v0_28169;
for (; (X_28209 < v1_28170); (void)(X_28209 = (X_28209 + 8.5))) {
{
(void)({ const Value t56281 = c2_28140; ({ const Value t56282[] = {({ const Value t56283[] = {Value(X_28209), Value(f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56283, uint32_t(2)); }), ({ double t56284 = X_28209; double t56285 = f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163); f3341(Value(t56284), Value(t56285), Value((f3339(Value(X_28209), H5_28139, a0_28162, b0_28163) + 1.0)), PY_28146, world_28144); })}; invoke(t56281, NM(139), SITE(35267), t56282, uint32_t(2)); }); });
(void)({ const Value t56286 = c2_28140; ({ const Value t56287[] = {({ const Value t56288[] = {Value(X_28209), Value(f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56288, uint32_t(2)); }), ({ double t56289 = X_28209; double t56290 = f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163); f3341(Value(t56289), Value(t56290), Value(f3342(Value(X_28209), H5_28139, a0_28162, b0_28163)), PY_28146, world_28144); })}; invoke(t56286, NM(138), SITE(35268), t56287, uint32_t(2)); }); });
}
} }
(void)({ const Value t56292 = ({ const Value t56291[] = {G.BLACK19_2622, Value(0.12)}; call(css11_28142, undefined, t56291, uint32_t(2)); }); set(c2_28140, NM(131), t56292, SITE(35269)); t56292; });
(void)({ const Value t56293 = c2_28140; invoke(t56293, NM(136), SITE(35270), nullptr, uint32_t(0)); });
if (less(({ const Value t56294[] = {K_28135}; call(G.eve3_2639, undefined, t56294, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_28210 = (std::ceil((v0_28169 / 34.0)) * 34.0);
for (; (X_28210 < v1_28170); (void)(X_28210 = (X_28210 + 34.0))) {
{
double z_28211 = f3340(Value(X_28210), Zn_28137, H5_28139, a0_28162, b0_28163); Value x_28212 = ({ const Value t56296[] = {Value(X_28210), Value(z_28211)}; call(PX_28145, undefined, t56296, uint32_t(2)); }); Value y_28213 = ({ double t56297 = X_28210; f3341(Value(t56297), Value(z_28211), Value((f3339(Value(X_28210), H5_28139, a0_28162, b0_28163) + 8.0)), PY_28146, world_28144); });
(void)({ const Value t56298 = c2_28140; invoke(t56298, NM(132), SITE(35271), nullptr, uint32_t(0)); });
(void)({ const Value t56299 = c2_28140; ({ const Value t56300[] = {x_28212, ({ double t56301 = X_28210; f3341(Value(t56301), Value(z_28211), Value((f3339(Value(X_28210), H5_28139, a0_28162, b0_28163) + 1.0)), PY_28146, world_28144); })}; invoke(t56299, NM(139), SITE(35272), t56300, uint32_t(2)); }); });
(void)({ const Value t56302 = c2_28140; ({ const Value t56303[] = {x_28212, y_28213}; invoke(t56302, NM(138), SITE(35273), t56303, uint32_t(2)); }); });
(void)({ const Value t56304 = c2_28140; ({ const Value t56305[] = {add(x_28212, Value((1.6 * m3_28152))), Value((num(y_28213) - (0.3 * m3_28152)))}; invoke(t56304, NM(138), SITE(35274), t56305, uint32_t(2)); }); });
(void)({ const Value t56306 = dk_28154; set(c2_28140, NM(131), t56306, SITE(35275)); t56306; });
(void)({ const double t56307 = 1.4; set(c2_28140, NM(135), Value(t56307), SITE(35276)); t56307; });
(void)({ const Value t56308 = c2_28140; invoke(t56308, NM(136), SITE(35277), nullptr, uint32_t(0)); });
(void)({ const Value t56309[] = {K_28135, add(x_28212, Value((1.6 * m3_28152))), y_28213, Value((3.4 * m3_28152)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t56310[] = {K_28135}; call(G.eve3_2639, undefined, t56310, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56309, uint32_t(6)); });
}
} }
}
{ double X_28214 = ((std::ceil((v0_28169 / 238.0)) * 238.0) - 178.0);
for (; (X_28214 < v1_28170); (void)(X_28214 = (X_28214 + 238.0))) {
{
if ((((X_28214 < v0_28169) || (f3339(Value((X_28214 - 4.0)), H5_28139, a0_28162, b0_28163) < (H5_28139 - 0.1))) || (f3339(Value((X_28214 + 8.0)), H5_28139, a0_28162, b0_28163) < (H5_28139 - 0.1)))) {
continue;
}
Value P14_28215 = ({ const Value t56312[] = {K_28135, ({ const Value t56313[] = {Value(X_28214), Value(Zn_28137)}; call(PX_28145, undefined, t56313, uint32_t(2)); }), f3341(Value(X_28214), Value(Zn_28137), Value(H5_28139), PY_28146, world_28144), Value(m3_28152)}; call(G.pen5_2630, undefined, t56312, uint32_t(4)); });
(void)({ const Value t56314 = P14_28215; ({ const Value t56315[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_28154, Value(1.8)}; invoke(t56314, NM(205), SITE(35278), t56315, uint32_t(3)); }); });
(void)f3351(K_28135, P14_28215, (-1.6), 3.4, 6.8, 3.0, X_28214, undefined);
}
} }
}
}
return undefined;
}
// function 90291
Value w3372(const Call& c) { (void)c;   const Value PX_28420 = c.fn->held_()[0]; const Value K_28416 = c.fn->held_()[1];  const Value t56941 = listOf(c[0]); Value X_28430 = element(t56941, 0.0); 
Value x_28431 = ({ const Value t56942[] = {X_28430, Value(40.0)}; call(PX_28420, undefined, t56942, uint32_t(2)); });
return Value((less(x_28431, Value((num(get(get(K_28416, NM(204), SITE(35626)), NM(0), SITE(35627))) - 60.0)), 1) && less(x_28431, add(get(K_28416, NM(264), SITE(35628)), Value(60.0)), 0)));
}
// strollers 92567
Value f3478(Value K_29250) { Globals& G = *now_; 
Value t_29251 = ({ const Value t59313[] = {K_29250}; call(G.hourOf_2628, undefined, t59313, uint32_t(1)); }); double G14_29252 = 3.6; const Value t59314 = K_29250; needObject(t59314); Value c2_29253 = get(t59314, NM(99), SITE(36765)); Value world_29254 = get(t59314, NM(90), SITE(36766)); Value d_29255 = ({ const Value t59315[] = {K_29250}; call(G.dayOf2_2627, undefined, t59315, uint32_t(1)); }); bool dress7_29256 = less(get(get(K_29250, NM(91), SITE(36767)), NM(69), SITE(36768)), Value(0.1), 0);
double any2_29257 = 0.0;
for (Walk t59316(listed({get(K_29250, NM(88), SITE(36769)), get(K_29250, NM(81), SITE(36770)), get(K_29250, NM(89), SITE(36771))})); t59316.next();) { Value X_29258 = t59316.now();
if (truthy(({ Value t59321 = G.CROWD_2798; element(t59321, ({ Value t59318; t59318 = ({ const Value t59320 = ({ const Value t59319[] = {K_29250, X_29258}; call(G.lookAt2_2696, undefined, t59319, uint32_t(2)); }); if (t59320.none()) goto L59317; get(t59320, NM(351), SITE(36772)); }); L59317: t59318; })); }))) {
(void)(any2_29257 = 1.0);
}
}
if (!truthy(any2_29257)) {
return undefined;
}
{ double row7_29259 = 0.0;
for (; (row7_29259 < 3.0); (row7_29259 = (row7_29259 + 1.0))) {
{ double i_29260 = std::floor(((num(get(K_29250, NM(88), SITE(36773))) - 26.0) / G14_29252)); double e_29261 = std::ceil((num(add(get(K_29250, NM(89), SITE(36774)), Value(26.0))) / G14_29252));
for (; (i_29260 <= e_29261); (i_29260 = (i_29260 + 1.0))) {
{
double s2_29262 = ({ double t59324 = (i_29260 * 3.0); (t59324 + row7_29259); }); Value h4_29263 = ({ const Value t59325[] = {Value(s2_29262), Value(71.0)}; call(G.hash_29, undefined, t59325, uint32_t(2)); }); double X02_29264 = (num(({ double t59327 = i_29260; add(Value(t59327), ({ const Value t59326[] = {Value(s2_29262), Value(72.0)}; call(G.hash_29, undefined, t59326, uint32_t(2)); })); })) * G14_29252); Value look7_29265 = ({ Value t59329; t59329 = ({ const Value t59331 = ({ const Value t59330[] = {K_29250, Value(X02_29264)}; call(G.lookAt2_2696, undefined, t59330, uint32_t(2)); }); if (t59331.none()) goto L59328; get(t59331, NM(351), SITE(36775)); }); L59328: t59329; }); Value n3_29266 = element(G.CROWD_2798, look7_29265);
if (!truthy(n3_29266)) {
continue;
}
Value on13_29267 = ({ const Value t59332[] = {Value((((({ double t59337 = (num(n3_29266) * num(({ const Value t59334 = ({ const Value t59333 = element(G.BUSY_2800, look7_29265); truthy(t59333) ? t59333 : G.DAYTIME_2801; }); ({ const Value t59335[] = {t_29251}; call(t59334, undefined, t59335, uint32_t(1)); }); }))); (t59337 * (1.0 - (0.45 * num(({ const Value t59336[] = {Value((num(get(get(K_29250, NM(91), SITE(36776)), NM(69), SITE(36777))) * 2.0))}; call(G.clamp_25, undefined, t59336, uint32_t(1)); }))))); }) * 0.62) - num(h4_29263)) * 45.0))}; call(G.clamp_25, undefined, t59332, uint32_t(1)); });
if ((((((less(on13_29267, Value(0.02), 0) || less(({ const Value t59338 = world_29254; ({ const Value t59339[] = {Value((X02_29264 - 24.0))}; invoke(t59338, NM(374), SITE(36778), t59339, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t59340 = world_29254; ({ const Value t59341[] = {Value(X02_29264)}; invoke(t59340, NM(374), SITE(36779), t59341, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t59342 = world_29254; ({ const Value t59343[] = {Value((X02_29264 + 24.0))}; invoke(t59342, NM(374), SITE(36780), t59343, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t59345; t59345 = ({ const Value t59347 = ({ const Value t59346[] = {K_29250, Value((X02_29264 - 25.0))}; call(G.lookAt2_2696, undefined, t59346, uint32_t(2)); }); if (t59347.none()) goto L59344; get(t59347, NM(351), SITE(36781)); }); L59344: t59345; }))) || !truthy(({ Value t59349; t59349 = ({ const Value t59351 = ({ const Value t59350[] = {K_29250, Value((X02_29264 + 25.0))}; call(G.lookAt2_2696, undefined, t59350, uint32_t(2)); }); if (t59351.none()) goto L59348; get(t59351, NM(351), SITE(36782)); }); L59348: t59349; })))) {
continue;
}
double dir_29268 = (less(({ const Value t59352[] = {Value(s2_29262), Value(73.0)}; call(G.hash_29, undefined, t59352, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still11_29269 = less(({ const Value t59353[] = {Value(s2_29262), Value(74.0)}; call(G.hash_29, undefined, t59353, uint32_t(2)); }), Value(0.14), 0); const Value t59357 = listOf((still11_29269 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t59354[] = {get(K_29250, NM(94), SITE(36783)), Value((0.8 + (0.75 * num(({ const Value t59355[] = {Value(s2_29262), Value(75.0)}; call(G.hash_29, undefined, t59355, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t59356[] = {Value(s2_29262), Value(76.0)}; call(G.hash_29, undefined, t59356, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_2690, undefined, t59354, uint32_t(5)); }))); Value u_29270 = element(t59357, 0.0); Value a2_29271 = element(t59357, 1.0);
if (((num(a2_29271) * num(on13_29267)) < 0.03)) {
continue;
}
Value g_29272 = get(c2_29253, NM(151), SITE(36784)); double z_29273 = ({ double t59359 = (46.2 - (row7_29259 * 1.35)); (t59359 + (0.5 * num(({ const Value t59358[] = {Value(s2_29262), Value(77.0)}; call(G.hash_29, undefined, t59358, uint32_t(2)); })))); }); double X_29274 = (X02_29264 + (dir_29268 * num(u_29270))); bool pair3_29275 = (!still11_29269 && less(({ const Value t59360[] = {Value(s2_29262), Value(78.0)}; call(G.hash_29, undefined, t59360, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t59361 = ((num(g_29272) * num(a2_29271)) * num(on13_29267)); set(c2_29253, NM(151), Value(t59361), SITE(36785)); t59361; });

if (pair3_29275) {
(void)f3479((X_29274 - (dir_29268 * 0.75)), (s2_29262 + 50021.0), still11_29269, u_29270, look7_29265, dress7_29256, t_29251, K_29250, z_29273, d_29255, dir_29268);
}
(void)f3479(X_29274, s2_29262, still11_29269, u_29270, look7_29265, dress7_29256, t_29251, K_29250, z_29273, d_29255, dir_29268);
(void)({ const Value t59362 = g_29272; set(c2_29253, NM(151), t59362, SITE(36786)); t59362; });
}
} }
} }
return undefined;
}
// function 93666
Value w3483(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29318 = c.fn->held_()[0]; const Value b_29319 = c.fn->held_()[1]; const Value n3_29320 = c.fn->held_()[2]; const Value yy_29317 = c.fn->held_()[3];  Value __29322 = c[0]; Value e_29323 = c[1]; 
return listed({({ const Value t59521[] = {a2_29318, b_29319, Value((num(e_29323) / (num(n3_29320) - 1.0)))}; call(G.mix_26, undefined, t59521, uint32_t(3)); }), yy_29317});
}
// most 95290
Value f3512(double x_29500, Value s2_29501, double h0_29502, double h1_29503, double k_29471, Value m3_29473, double k2_29472, double foot7_29478, double W6_29469, Value d_29476) { 
if ((h1_29503 <= h0_29502)) {
return null;
}
Value n4_29504 = construct(global(NM(369), SITE(36989)), nullptr, uint32_t(0)); double dx_29505 = Jmax(1.0, double(i32(((k_29471 * num(m3_29473)) * 0.22)) | i32(0.0))); double dy_29506 = Jmax(1.0, double(i32(((k2_29472 * num(m3_29473)) * 0.16)) | i32(0.0)));
Value best2_29507 = null;
{ double y_29508 = Jmax(0.0, (foot7_29478 - Jround(((h1_29503 * k2_29472) * num(m3_29473)))));
for (; ({ double t59737 = y_29508; (t59737 < (foot7_29478 - ((h0_29502 * k2_29472) * num(m3_29473)))); }); (void)(y_29508 = (y_29508 + dy_29506))) {
{ double e_29509 = 0.0;
for (; ({ double t59739 = e_29509; (t59739 < ((5.0 * k_29471) * num(m3_29473))); }); (void)(e_29509 = (e_29509 + dx_29505))) {
{
double X_29510 = (x_29500 + (num(s2_29501) * e_29509));
if (((X_29510 < 0.0) || (X_29510 >= W6_29469))) {
break;
}
double q2_29511 = (((y_29508 * W6_29469) + X_29510) * 4.0);
if ((less(element(d_29476, (q2_29511 + 3.0)), Value(200.0), 0) || (({ Value t59740 = element(d_29476, (q2_29511 + 2.0)); less(t59740, Value((num(element(d_29476, q2_29511)) - 8.0)), 1); }) && less(({ Value t59742 = ({ Value t59741 = element(d_29476, q2_29511); add(t59741, element(d_29476, (q2_29511 + 1.0))); }); add(t59742, element(d_29476, (q2_29511 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_29512 = ({ double t59744 = ({ double t59743 = double(int32_t(u32(double(i32(num(element(d_29476, q2_29511))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t59743) | i32(double(int32_t(u32(double(i32(num(element(d_29476, (q2_29511 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t59744) | i32(double(i32(num(element(d_29476, (q2_29511 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_29513 = ({ const Value t59745 = n4_29504; ({ const Value t59746[] = {Value(id_29512)}; invoke(t59745, NM(147), SITE(36990), t59746, uint32_t(1)); }); });
if (!truthy(v_29513)) {
(void)({ const Value t59747 = n4_29504; ({ const Value t59748[] = {Value(id_29512), (v_29513 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t59747, NM(150), SITE(36991), t59748, uint32_t(2)); }); });
}
(void)({ const Value t59749 = v_29513; const Value t59750 = Value(0.0); const Value t59751 = element(t59749, t59750); const Value t59752 = add(t59751, element(d_29476, q2_29511)); put(t59749, t59750, t59752); t59752; });
(void)({ const Value t59753 = v_29513; const Value t59754 = Value(1.0); const Value t59755 = element(t59753, t59754); const Value t59756 = add(t59755, element(d_29476, (q2_29511 + 1.0))); put(t59753, t59754, t59756); t59756; });
(void)({ const Value t59757 = v_29513; const Value t59758 = Value(2.0); const Value t59759 = element(t59757, t59758); const Value t59760 = add(t59759, element(d_29476, (q2_29511 + 2.0))); put(t59757, t59758, t59760); t59760; });
({ const Value t59761 = v_29513; const Value t59762 = Value(3.0); const Value t59763 = element(t59761, t59762); const double t59764 = (num(t59763) + 1.0); put(t59761, t59762, Value(t59764)); t59764; });
if ((!truthy(best2_29507) || ({ Value t59765 = element(v_29513, 3.0); less(t59765, element(best2_29507, 3.0), 1); }))) {
(void)(best2_29507 = v_29513);
}
}
} }
} }
return ({ const Value t59769 = best2_29507; !truthy(t59769) ? t59769 : listed({Value(({ Value t59766 = element(best2_29507, 0.0); (num(t59766) / num(element(best2_29507, 3.0))); })), Value(({ Value t59767 = element(best2_29507, 1.0); (num(t59767) / num(element(best2_29507, 3.0))); })), Value(({ Value t59768 = element(best2_29507, 2.0); (num(t59768) / num(element(best2_29507, 3.0))); }))}); });
}
// F6 95497
Value f3517(Value s2_29559, Value C3_29550, Value sc_29538, Value out7_29540) { 
Value p_29560 = ({ const Value t59869 = C3_29550; ({ const Value t59870[] = {s2_29559}; invoke(t59869, NM(147), SITE(37029), t59870, uint32_t(1)); }); });
if (!truthy(p_29560)) {
(void)({ const Value t59871 = C3_29550; ({ const Value t59872[] = {s2_29559, (p_29560 = ({ const Value t59873 = sc_29538; ({ const Value t59874[] = {s2_29559, out7_29540}; invoke(t59873, NM(199), SITE(37030), t59874, uint32_t(2)); }); }))}; invoke(t59871, NM(150), SITE(37031), t59872, uint32_t(2)); }); });
}
return p_29560;
}
// function 98062
Value w3592(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30077 = c.fn->held_()[0];  Value q2_30079 = c[0]; 
return Value(({ Value t61012 = ({ const Value t61011[] = {get(q2_30079, NM(297), SITE(38018)), get(q2_30079, NM(597), SITE(38019)), get(s2_30077, NM(297), SITE(38020)), get(s2_30077, NM(597), SITE(38021))}; call(G.cross2_2987, undefined, t61011, uint32_t(4)); }); less(t61012, Value((0.6 * num(get(s2_30077, NM(32), SITE(38022))))), 1); }));
}
// function 98331
Value w3638(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_30328 = c[0]; 
return listed({element(q2_30328, 0.0), element(q2_30328, 1.0), add(B8_30124->v, D9_30125->v)});
}
// function 98352
Value w3653(const Call& c) { (void)c;     Value v_30370 = c[0]; 
return element(v_30370, 1.0);
}
// function 98445
Value w3677(const Call& c) { (void)c;     Value q2_30469 = c[0]; 
return Value(!truthy(get(q2_30469, NM(1220), SITE(38519))));
}
// function 98509
Value w3682(const Call& c) { (void)c;     Value s2_30507 = c[0]; 
return get(s2_30507, NM(169), SITE(38525));
}
// quad 99809
Value f3795(double X02_31253, double X12_31254, Value o0_31255, Value o1_31256, double y02_31257, double y12_31258, Value q2_31259, Value d0_31260, Value d1_31261, Value H5_31229, Value mid6_31238, double ca_31236, double sa_31237) { if (missing(d1_31261)) d1_31261 = d0_31260; 
return ({ const Value t62795 = H5_31229; ({ const Value t62796[] = {f3792(X02_31253, o0_31255, y02_31257, d0_31260, mid6_31238, ca_31236, sa_31237), f3792(X02_31253, o1_31256, y02_31257, d0_31260, mid6_31238, ca_31236, sa_31237), f3792(X12_31254, o1_31256, y12_31258, d1_31261, mid6_31238, ca_31236, sa_31237), f3792(X12_31254, o0_31255, y12_31258, d1_31261, mid6_31238, ca_31236, sa_31237), q2_31259, Value(3.0)}; invoke(t62795, NM(1588), SITE(39233), t62796, uint32_t(6)); }); });
}
// function 101896
Value w3851(const Call& c) { (void)c;     Value v_31598 = c[0]; 
return Value((-num(v_31598)));
}
// top2 102162
Value f3899(double m4_31839, Value Ol_31774, Value len_31766) { Globals& G = *now_; 
return element(({ const Value t64152 = Ol_31774; ({ const Value t64153[] = {({ const Value t64154[] = {Value((num(len_31766) - m4_31839)), Value(1.0), Value((num(len_31766) - 1.0))}; call(G.clamp_25, undefined, t64154, uint32_t(3)); })}; invoke(t64152, NM(6), SITE(40049), t64153, uint32_t(1)); }); }), 0.0);
}
// function 102227
Value w3908(const Call& c) { (void)c;   const Value Ol_31774 = c.fn->held_()[0]; Box* z0_31877 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __31895 = c[0]; Value i_31896 = c[1]; 
return ({ const Value t64202 = Ol_31774; ({ const Value t64203[] = {add(z0_31877->v, i_31896)}; invoke(t64202, NM(801), SITE(40072), t64203, uint32_t(1)); }); });
}
// flip4 102471
Value f3968(Value p_32180) { 
return listed({Value((-num(element(p_32180, 0.0)))), element(p_32180, 1.0), element(p_32180, 2.0)});
}
Value w3968(const Call& c) { (void)c;  return Value(f3968(c[0])); }
// leaf4 102546
Value f3989(Value z_32326, double x02_32327, double x12_32328, double y02_32329, Value y12_32330, Value r_32331, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762, Value V3_31802, Value len_31766) { 
Value q2_32332 = listed({listed({Value(x02_32327), Value(y02_32329), z_32326}), listed({Value(x12_32328), Value(y02_32329), z_32326}), listed({Value(x12_32328), y12_32330, z_32326}), listed({Value(x02_32327), y12_32330, z_32326})});
for (Walk t64526(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64526.next();) { Value i_32333 = t64526.now();
(void)({ Value t64528 = element(q2_32332, i_32333); Value t64529 = ({ Value t64527 = (truthy(r_32331) ? Value((-num(element(element(q2_32332, i_32333), 0.0)))) : element(element(q2_32332, i_32333), 0.0)); f3916(t64527, element(element(q2_32332, i_32333), 1.0), r_32331, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }); double t64530 = (truthy(r_32331) ? 2.0 : 1.0); f3917(t64528, t64529, Value(0.25), t64530, listed({Value(0.0), Value(0.0), Value((truthy(r_32331) ? 1.0 : (-1.0)))}), V3_31802, len_31766); });
}
return undefined;
}
// function 102551
Value w3991(const Call& c) { (void)c;     Value q2_32342 = c[0]; 
return Value((num(element(q2_32342, 1.0)) * 2.0));
}
// function 102620
Value w3999(const Call& c) { (void)c;   const Value s2_32406 = c.fn->held_()[0];  const Value t64559 = listOf(c[0]); Value y_32409 = element(t64559, 0.0); Value a2_32410 = element(t64559, 1.0); Value b_32411 = element(t64559, 2.0); Value e_32412 = element(t64559, 3.0); Value f3_32413 = element(t64559, 4.0); 
return listed({listed({Value((num(s2_32406) * num(a2_32410))), y_32409, e_32412}), listed({Value((num(s2_32406) * num(b_32411))), y_32409, e_32412}), listed({Value((num(s2_32406) * num(b_32411))), y_32409, f3_32413}), listed({Value((num(s2_32406) * num(a2_32410))), y_32409, f3_32413})});
}
// function 127004
Value w4144(const Call& c) { (void)c;     const Value t66472 = listOf(c[0]); Value a2_33211 = element(t66472, 0.0); Value b_33212 = element(t66472, 1.0); 
return listed({Value((num(a2_33211) * 1.04)), Value((num(b_33212) * 1.04))});
}
// function 130775
Value w4185(const Call& c) { (void)c;   const Value x_33486 = c.fn->held_()[0]; const Value o_33514 = c.fn->held_()[1]; const Value cx_33489 = c.fn->held_()[2]; const Value k_33488 = c.fn->held_()[3]; const Value cy_33490 = c.fn->held_()[4];  const Value t67228 = listOf(c[0]); Value a2_33518 = element(t67228, 0.0); Value b_33519 = element(t67228, 1.0); Value i_33520 = c[1]; 
return ({ const Value t67229 = x_33486; const Value t67230 = element(t67229, (truthy(i_33520) ? TX(87) : TX(88))); ({ Arr* t67231 = array(1); spread(t67231, ({ Value t67232 = add(a2_33518, o_33514); f4183(t67232, Value((num(b_33519) - num(o_33514))), cx_33489, k_33488, cy_33490); })); const Value t67231r = call(t67230, t67229, t67231->a, uint32_t(t67231->n)); keep(t67231); t67231r; }); });
}
// fun 131522
bool f4193(Value c2_33581) { Globals& G = *now_; 
return ({ Value t67333 = ({ const Value t67332[] = {c2_33581}; call(G.headOf_3923, undefined, t67332, uint32_t(1)); }); equal(t67333, G.FUN_3921); });
}
Value w4193(const Call& c) { (void)c;  return Value(f4193(c[0])); }
// function 135493
Value w4228(const Call& c) { (void)c;   Box* n3_33743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_33746 = c[0]; 
return Value((((((num(n3_33743->v) - num(g2_33746)) == 0.0) || ((num(n3_33743->v) - num(g2_33746)) == 3.0)) || ((num(n3_33743->v) - num(g2_33746)) == 4.0)) || ((num(n3_33743->v) - num(g2_33746)) > 5.0)));
}
// function 139514
Value w4363(const Call& c) { (void)c;     Value t2_34228 = c[0]; 
return made(SHAPE(634), {get(t2_34228, NM(18), SITE(42922)), get(t2_34228, NM(60), SITE(42923)), Value(array())});
}
// function 140333
Value w4449(const Call& c) { (void)c;   const Value n3_34529 = c.fn->held_()[0];  Value x_34530 = c[0]; 
return Value(equal(get(x_34530, NM(1752), SITE(43748)), n3_34529));
}
// function 142213
Value w4553(const Call& c) { Globals& G = *now_; (void)c;     Value l_34920 = c[0]; 
return Value(!truthy(({ const Value t71393 = G.GONE_3916; ({ const Value t71394[] = {get(get(l_34920, NM(898), SITE(45514)), NM(78), SITE(45515))}; invoke(t71393, NM(10), SITE(45516), t71394, uint32_t(1)); }); })));
}
// function 144629
Value w4765(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35656 = c[0]; 
(void)({ const Value t73143 = p2_35656; ({ const Value t73144[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH5_4430 - 0.74)), ({ const Value t73145 = p2_35656; ({ const Value t73146[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(3756)}), listed({Value(0.35), TX(3757)}), listed({Value(1.0), TX(3758)})}; invoke(t73145, NM(192), SITE(46650), t73146, uint32_t(7)); }); }), Value(0.0)}; invoke(t73143, NM(97), SITE(46651), t73144, uint32_t(6)); }); });
for (Walk t73147(listed({Value(1.5), Value(2.4)})); t73147.next();) { Value y_35657 = t73147.now();
(void)({ const Value t73148 = p2_35656; ({ const Value t73149[] = {Value((-0.075)), y_35657, Value(0.15), Value(0.04), TX(3759)}; invoke(t73148, NM(97), SITE(46652), t73149, uint32_t(5)); }); });
}
(void)({ const Value t73150 = p2_35656; ({ const Value t73151[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(2404)}; invoke(t73150, NM(97), SITE(46653), t73151, uint32_t(5)); }); });
return undefined;
}
// function 146276
Value w4890(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36074 = c[0]; 
if (truthy(({ const Value t74464[] = {H5_36004, TX(3893)}; call(G.has7_4528, undefined, t74464, uint32_t(2)); }))) {
{
(void)({ const Value t74465 = p2_36074; ({ const Value t74466[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(3987)}; invoke(t74465, NM(97), SITE(47340), t74466, uint32_t(5)); }); });
if (less(get(p2_36074, NM(107), SITE(47341)), Value(40.0), 1)) {
{ double a2_36076 = 0.06;
for (; (a2_36076 < 1.24); (void)(a2_36076 = (a2_36076 + 0.08))) {
{ double b_36077 = 0.06;
for (; (b_36077 < 0.76); (void)(b_36077 = (b_36077 + 0.08))) {
(void)({ const Value t74469 = p2_36074; ({ const Value t74470[] = {Value(a2_36076), Value(b_36077), Value(0.011), Value(0.011), TX(3988), Value(0.0)}; invoke(t74469, NM(97), SITE(47342), t74470, uint32_t(6)); }); });
} }
} }
}
Value n3_36075 = ({ const Value t74471[] = {Value(std::floor(((num(get(H5_36004, NM(1862), SITE(47343))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp36_4511, undefined, t74471, uint32_t(3)); });
{ double i_36078 = 0.0;
for (; (i_36078 < 11.0); (i_36078 = (i_36078 + 1.0))) {
{
double a2_36079 = (0.08 + (i_36078 * 0.072)); double L2_36080 = (0.13 + (i_36078 * 0.017));
if ((i_36078 == 3.0)) {
{
(void)({ const Value t74473 = p2_36074; ({ const Value t74474[] = {Value(a2_36079), Value((0.68 - L2_36080)), Value(function(w4891, "", 1, {Value(L2_36080)}, 2))}; invoke(t74473, NM(404), SITE(47344), t74474, uint32_t(3)); }); });
(void)({ const Value t74475 = p2_36074; ({ const Value t74476[] = {TX(3989), Value(a2_36079), Value(((0.69 - L2_36080) - 0.06)), Value(0.035), TX(3888)}; invoke(t74475, NM(93), SITE(47345), t74476, uint32_t(5)); }); });
}
} else {
if (({ double t74477 = i_36078; less(Value(t74477), add(n3_36075, Value(1.0)), 0); })) {
(void)({ const Value t74478 = p2_36074; ({ const Value t74479[] = {Value(a2_36079), Value((0.68 - L2_36080)), Value(function(w4893, "", 1, {Value(L2_36080)}, 2))}; invoke(t74478, NM(404), SITE(47346), t74479, uint32_t(3)); }); });
} else {
(void)({ const Value t74480 = p2_36074; ({ const Value t74481[] = {Value(a2_36079), Value((0.68 - L2_36080)), Value(function(w4894, "", 1, {Value(L2_36080)}, 2))}; invoke(t74480, NM(404), SITE(47347), t74481, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t74482 = p2_36074; ({ const Value t74483[] = {Value(1.0), Value(0.3), Value(function(w4896, "", 1, {}, 2))}; invoke(t74482, NM(404), SITE(47348), t74483, uint32_t(3)); }); });
(void)({ const Value t74484 = p2_36074; ({ const Value t74485[] = {Value(1.14), Value(0.32), Value(function(w4897, "", 1, {}, 2))}; invoke(t74484, NM(404), SITE(47349), t74485, uint32_t(3)); }); });
(void)({ const Value t74486 = p2_36074; ({ const Value t74487[] = {Value(0.5), Value(0.16), Value(function(w4898, "", 1, {}, 2))}; invoke(t74486, NM(404), SITE(47350), t74487, uint32_t(3)); }); });
(void)({ const Value t74488 = p2_36074; ({ const Value t74489[] = {TX(3990), Value(0.3), Value(0.06), Value(0.035), TX(3888)}; invoke(t74488, NM(93), SITE(47351), t74489, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t74490 = p2_36074; ({ const Value t74491[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3698), Value(0.03)}; invoke(t74490, NM(215), SITE(47352), t74491, uint32_t(3)); }); });
for (Walk t74492(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t74492.next();) { const Value t74493 = listOf(t74492.now()); Value a2_36087 = element(t74493, 0.0); Value L2_36088 = element(t74493, 1.0);
{
(void)({ const Value t74494 = p2_36074; ({ const Value t74495[] = {listed({listed({a2_36087, Value(0.5)}), listed({a2_36087, Value(0.46)})}), G.INK13_4514, Value(0.008)}; invoke(t74494, NM(156), SITE(47353), t74495, uint32_t(3)); }); });
(void)({ const Value t74496 = p2_36074; ({ const Value t74497[] = {a2_36087, Value((0.44 - num(L2_36088))), Value(function(w4899, "", 1, {L2_36088}, 2))}; invoke(t74496, NM(404), SITE(47354), t74497, uint32_t(3)); }); });
}
}
(void)({ const Value t74498 = p2_36074; ({ const Value t74499[] = {Value(0.7), Value(0.16), Value(function(w4900, "", 1, {}, 2))}; invoke(t74498, NM(404), SITE(47355), t74499, uint32_t(3)); }); });
(void)({ const Value t74500 = p2_36074; ({ const Value t74501[] = {Value(0.98), Value(0.2), Value(function(w4901, "", 1, {}, 2))}; invoke(t74500, NM(404), SITE(47356), t74501, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147750
Value w5059(const Call& c) { (void)c;   const Value X_36555 = c.fn->held_()[0]; const double dx_36563 = num(c.fn->held_()[1]); const Value t_36562 = c.fn->held_()[2]; const bool off3_36567 = truthy(c.fn->held_()[3]);  Value p_36570 = c[0]; 
return ({ const Value t75560 = p_36570; ({ const Value t75561[] = {add(X_36555, Value(dx_36563)), Value((-0.04)), Value(function(w5060, "", 1, {t_36562, Value(off3_36567)}, 2))}; invoke(t75560, NM(404), SITE(48002), t75561, uint32_t(3)); }); });
}
// function 148130
Value w5137(const Call& c) { Globals& G = *now_; (void)c;   const double from3_36871 = num(c.fn->held_()[0]);  Value n4_36876 = c[0]; 
return listed({Value(((from3_36871 + 0.02) + (num(n4_36876) * G.NUT2_4625))), (less(n4_36876, Value(4.0), 0) ? TX(4213) : TX(4211))});
}
// on52 148132
Value f5139(double n4_36890, bool one7_36869) { Globals& G = *now_; 
return (one7_36869 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76170[] = {({ Value t76172 = G.STAR2_4627; element(t76172, double(i32(num(({ const Value t76171[] = {Value(n4_36890), Value(0.0), Value(4.0)}; call(G.clamp39_4619, undefined, t76171, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_4626, undefined, t76170, uint32_t(1)); }));
}
// function 148191
Value w5155(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36913 = c.fn->held_()[0]; const Value n3_36914 = c.fn->held_()[1]; const Value c2_36912 = c.fn->held_()[2];  Value p3_36935 = c[0]; 
return ({ const Value t76271[] = {p3_36935, get(G14_36913, NM(78), SITE(48453)), n3_36914, Value(0.4), get(c2_36912, NM(990), SITE(48454))}; call(G.wheel4_3716, undefined, t76271, uint32_t(5)); });
}
// patch3 148419
Value f5211(Value c2_37128) { Globals& G = *now_; 
if (truthy(({ const Value t76580 = ({ const Value t76577 = G.NOSTEEL_4632; ({ const Value t76578[] = {({ const Value t76579[] = {get(get(c2_37128, NM(398), SITE(48619)), NM(78), SITE(48620))}; call(G.bodyOf_158, undefined, t76579, uint32_t(1)); })}; invoke(t76577, NM(10), SITE(48621), t76578, uint32_t(1)); }); }); truthy(t76580) ? t76580 : get(get(c2_37128, NM(398), SITE(48622)), NM(1140), SITE(48623)); }))) {
return f5208(c2_37128);
}
const Value t76581 = c2_37128; needObject(t76581); Value G14_37129 = get(t76581, NM(398), SITE(48624)); Value wx_37130 = add(get(G14_37129, NM(99), SITE(48625)), Value(0.1)); Value wy_37131 = add(get(G14_37129, NM(503), SITE(48626)), Value(0.07)); double mx_37132 = (num(wx_37130) - 0.62);
return made(SHAPE(758), {TX(440), listed({wx_37130, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_37128, NM(877), SITE(48627)), TX(440)})}), listed({listed({Value(0.5), TX(1996), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(1996), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4238), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5212, "at", 1, {wx_37130, c2_37128, Value(mx_37132), wy_37131}, 0))});
}
Value w5211(const Call& c) { (void)c;  return Value(f5211(c[0])); }
// start2 151086
Value f5301(Value c2_37535, Value d_37536) { Globals& G = *now_; 
Value a2_37537 = f5229(TX(2562), ({ Obj* t77337 = object(8); copyInto(t77337, c2_37535); t77337->put(NM(877), ({ const Value t77338[] = {get(d_37536, NM(392), SITE(49182))}; call(G.HOST_4695, undefined, t77338, uint32_t(1)); })); t77337->put(NM(392), get(d_37536, NM(392), SITE(49183))); t77337->put(NM(990), get(d_37536, NM(990), SITE(49184))); t77337->put(NM(2057), get(d_37536, NM(2057), SITE(49185))); t77337->put(NM(2058), get(d_37536, NM(2058), SITE(49186))); t77337->put(NM(314), Value(1.0)); t77337->put(NM(522), get(d_37536, NM(522), SITE(49187))); Value{t77337}; })); Value said_37538 = Value(object());
return ({ Obj* t77339 = object(4); copyInto(t77339, a2_37537); t77339->put(NM(522), get(d_37536, NM(522), SITE(49188))); t77339->put(NM(205), ({ const Value t77342 = ({ const Value t77340 = get(a2_37537, NM(205), SITE(49189)); ({ const Value t77341[] = {Value(function(w5302, "", 1, {said_37538, d_37536}, 2))}; invoke(t77340, NM(41), SITE(49190), t77341, uint32_t(1)); }); }); ({ const Value t77343[] = {Value(function(w5304, "", 1, {d_37536}, 2))}; invoke(t77342, NM(4), SITE(49191), t77343, uint32_t(1)); }); })); t77339->put(NM(912), Value((num(get(a2_37537, NM(11), SITE(49192))) - 0.05))); Value{t77339}; });
}
// function 151125
Value w5318(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37601 = c.fn->held_()[0]; const Value Y_37600 = c.fn->held_()[1]; const double h4_37585 = num(c.fn->held_()[2]); const bool open10_37610 = truthy(c.fn->held_()[3]); const bool first3_37583 = truthy(c.fn->held_()[4]); const double g_37604 = num(c.fn->held_()[5]); const double land_37608 = num(c.fn->held_()[6]); const double ly2_37609 = num(c.fn->held_()[7]); const Value t_37594 = c.fn->held_()[8]; const Value P14_37581 = c.fn->held_()[9];  Value p_37612 = c[0]; 
(void)({ const Value t77411 = p_37612; ({ const Value t77412[] = {X_37601, Y_37600, Value(function(w5319, "", 1, {Value(h4_37585), Value(open10_37610), Value(first3_37583)}, 2))}; invoke(t77411, NM(404), SITE(49235), t77412, uint32_t(3)); }); });
if (open10_37610) {
(void)({ const Value t77413 = p_37612; ({ const Value t77414[] = {((g_37604 < land_37608) ? add(X_37601, Value((0.5 * g_37604))) : ({ Value t77416 = add(X_37601, Value((0.5 * land_37608))); add(t77416, Value((0.22 * num(({ const Value t77415[] = {Value(((g_37604 - land_37608) / 0.6))}; call(G.clamp43_4730, undefined, t77415, uint32_t(1)); }))))); })), Value(ly2_37609), Value(function(w5320, "", 1, {Value(h4_37585)}, 2)), Value(((g_37604 < land_37608) ? (g_37604 * 5.0) : (land_37608 * 5.0)))}; invoke(t77413, NM(404), SITE(49236), t77414, uint32_t(4)); }); });
}
if (!first3_37583) {
{ Box* n3_37615 = box(Value(0.0));
for (bool t77417 = false;; t77417 = true) { if (t77417) { n3_37615 = box(n3_37615->v); (n3_37615->v = Value((num(n3_37615->v) + 1.0)));
 } if (!less(n3_37615->v, Value(34.0), 0)) break;
{
double s2_37616 = ({ double t77418 = (num(t_37594) - 2.6); (t77418 - (Jmod(num(n3_37615->v), 9.0) * 0.16)); });
if ((s2_37616 < 0.0)) {
continue;
}
double yy_37617 = (3.1 - (s2_37616 * (0.55 + (Jmod(num(n3_37615->v), 5.0) * 0.1))));
if ((yy_37617 > 0.02)) {
(void)({ const Value t77419 = p_37612; ({ const Value t77420[] = {Value(({ double t77422 = ({ double t77421 = (num(get(P14_37581, NM(97), SITE(49237))) - 0.8); (t77421 + ((Jmod((num(n3_37615->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t77422 + (0.1 * std::sin(num(add(Value((s2_37616 * 3.0)), n3_37615->v))))); })), Value(yy_37617), Value(function(w5321, "", 1, {Value(reinterpret_cast<uint64_t>(n3_37615), 0)}, 2)), add(Value((s2_37616 * 4.0)), n3_37615->v)}; invoke(t77419, NM(404), SITE(49238), t77420, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// back 1166
Value w5579(const Call& c) { (void)c; Value self = c.self;    Value kind3_38654 = c[0]; Value v_38655 = c[1]; 
const Value t80695 = listOf(element(get(self, NM(524), SITE(52486)), kind3_38654)); Value k_38656 = element(t80695, 0.0); Value t80696 = element(t80695, 2.0); if (t80696.undef()) t80696 = Value(0.0); Value p_38657 = t80696;
return Value(((num(v_38655) - num(p_38657)) / num(k_38656)));
}
// clear 1815
Value w5656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t81462(({ Arr* t81463 = array(4); spread(t81463, get(self, NM(415), SITE(53205))); t81463->push(TX(1194)); t81463->push(TX(1340)); t81463->push(TX(4657)); Value{t81463}; })); t81462.next();) { Value k_38956 = t81462.now();
(void)({ Value t81466 = get(self, NM(2415), SITE(53208)); ({ const Value t81465 = ({ const Value t81464[] = {get(self, NM(86), SITE(53206))}; construct(global(NM(485), SITE(53207)), t81464, uint32_t(1)); }); put(t81466, k_38956, t81465); t81465; }); });
}
(void)({ const double t81467 = 0.0; set(self, NM(78), Value(t81467), SITE(53209)); t81467; });
return undefined;
}
// constructor 1873
Value w5663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38995 = c[0]; 
(void)({ const Value t81541 = ({ const Value t81540[] = {el2_38995}; construct(G.Surface_129, t81540, uint32_t(1)); }); set(self, NM(81), t81541, SITE(53284)); t81541; });
(void)({ const double t81542 = 60.0; set(self, NM(38), Value(t81542), SITE(53285)); t81542; });
(void)({ const Value t81543 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81543, SITE(53286)); t81543; });
return self;
}
// live 2981
Value w5768(const Call& c) { (void)c;   const Value num22_39119 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value DIN3_39122 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value water5_39115 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value clk2_39110 = c.fn->held_()[6];  Value p_39630 = c[0]; Value S37_39631 = c[1]; Value D9_39632 = c[2]; Value v_39633 = c[3]; 
Value t_39634 = get(v_39633, NM(93), SITE(54291)); bool hot3_39635 = ({ Value t83154 = get(v_39633, NM(28), SITE(54292)); less(t83154, get(S37_39631, NM(1067), SITE(54293)), 1); }); Value W6_39636 = TX(5119);
if (truthy(({ const Value t83155 = get(v_39633, NM(171), SITE(54294)); !truthy(t83155) ? t83155 : Value(less(get(v_39633, NM(28), SITE(54295)), Value(30.0), 1)); }))) {
(void)({ const Value t83156 = p_39630; ({ const Value t83157[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_39635 ? TX(5120) : TX(4200)), ({ const Value t83158 = p_39630; ({ const Value t83159[] = {S37_39631, Value(0.0)}; invoke(t83158, NM(1353), SITE(54296), t83159, uint32_t(2)); }); }), ({ const Value t83160 = p_39630; ({ const Value t83161[] = {S37_39631, Value(({ Value t83162 = get(v_39633, NM(28), SITE(54297)); Jmin(num(t83162), num(get(S37_39631, NM(252), SITE(54298)))); }))}; invoke(t83160, NM(1353), SITE(54299), t83161, uint32_t(2)); }); })}; invoke(t83156, NM(306), SITE(54300), t83157, uint32_t(7)); }); });
}
{
Value w_39637 = ({ const Value t83163 = p_39630; ({ const Value t83164[] = {S37_39631, Value(({ Value t83165 = get(v_39633, NM(28), SITE(54301)); Jmin(num(t83165), num(get(S37_39631, NM(252), SITE(54302)))); }))}; invoke(t83163, NM(1353), SITE(54303), t83164, uint32_t(2)); }); }); double c2_39638 = std::cos(num(w_39637)); double s2_39639 = std::sin(num(w_39637));
if (truthy(get(v_39633, NM(171), SITE(54304)))) {
(void)({ const Value t83166 = p_39630; ({ const Value t83167[] = {TX(5120), Value(3.2), Value((38.0 + (c2_39638 * 58.0))), Value((s2_39639 * 58.0)), Value((38.0 + (c2_39638 * 89.0))), Value((s2_39639 * 89.0))}; invoke(t83166, NM(195), SITE(54305), t83167, uint32_t(6)); }); });
}
}
if (truthy(get(v_39633, NM(171), SITE(54306)))) {
{
(void)({ const Value t83168[] = {p_39630, get(v_39633, NM(867), SITE(54307)), Value(38.0), Value((-8.0)), Value(34.0), W6_39636, Value(82.0)}; call(num22_39119, undefined, t83168, uint32_t(7)); });
(void)({ const Value t83169 = p_39630; ({ const Value t83170[] = {get(U2_39121, NM(86), SITE(54308)), Value(38.0), Value(18.0), Value(8.6), TX(5117), made(SHAPE(96), {Value(5.0)})}; invoke(t83169, NM(565), SITE(54309), t83170, uint32_t(6)); }); });
(void)({ const Value t83171 = p_39630; ({ const Value t83172[] = {get(v_39633, NM(57), SITE(54310)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t83173 = v_39633; ({ const Value t83174[] = {TX(4807), TX(3607)}; invoke(t83173, NM(196), SITE(54311), t83174, uint32_t(2)); }); }), ({ Obj* t83175 = object(2); copyInto(t83175, DIN3_39122); t83175->put(NM(2400), Value(24.0)); Value{t83175}; })}; invoke(t83171, NM(2430), SITE(54312), t83172, uint32_t(6)); }); });
(void)({ const Value t83178 = listed({listed({Value(4.0), ({ const Value t83176[] = {t_39634, D9_39632}; call(fuel2_39116, undefined, t83176, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t83177[] = {t_39634}; call(water5_39115, undefined, t83177, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t83179[] = {Value(function(w5769, "", 1, {p_39630, clamp50_39112, W6_39636}, 2))}; invoke(t83178, NM(12), SITE(54313), t83179, uint32_t(1)); }); });
}
}
{
Value w_39644 = ({ const Value t83180[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t83181[] = {({ const Value t83182 = get(t_39634, NM(1803), SITE(54314)); !t83182.none() ? t83182 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp50_39112, undefined, t83181, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_39110, undefined, t83180, uint32_t(1)); });
(void)({ const Value t83183 = p_39630; ({ const Value t83184[] = {Value((-100.0)), Value((-8.0)), w_39644, TX(4797), Value(27.0), Value(3.0), TX(5121), Value(6.0)}; invoke(t83183, NM(522), SITE(54315), t83184, uint32_t(8)); }); });
(void)({ const Value t83185 = p_39630; ({ const Value t83186[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1514)}; invoke(t83185, NM(207), SITE(54316), t83186, uint32_t(4)); }); });
(void)({ const Value t83187 = p_39630; ({ const Value t83188[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(4916)}; invoke(t83187, NM(306), SITE(54317), t83188, uint32_t(5)); }); });
}
return undefined;
}
// back 3012
Value w5771(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39645 = c[0]; Value S37_39646 = c[1]; Value D9_39647 = c[2]; 
Value W6_39648 = TX(5122); Value G14_39649 = TX(5123); Value st4_39650 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t83193 = p_39645; ({ const Value t83194[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t83195 = p_39645; ({ const Value t83196[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5124), TX(5125), TX(2477)}; invoke(t83195, NM(1031), SITE(54319), t83196, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83193, NM(242), SITE(54320), t83194, uint32_t(5)); }); });
(void)({ const Value t83197 = p_39645; ({ const Value t83198[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(4782), TX(4778), Value(1.2)}; invoke(t83197, NM(242), SITE(54321), t83198, uint32_t(5)); }); });
for (Walk t83199(listed({get(self, NM(190), SITE(54322)), get(self, NM(65), SITE(54323)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t83199.next();) { const Value t83200 = listOf(t83199.now()); Value x_39657 = element(t83200, 0.0); Value y_39658 = element(t83200, 1.0); Value r4_39659 = element(t83200, 2.0);
{
(void)({ const Value t83201 = p_39645; ({ const Value t83202[] = {x_39657, y_39658, add(r4_39659, Value(4.0)), TX(4778)}; invoke(t83201, NM(207), SITE(54324), t83202, uint32_t(4)); }); });
(void)({ const Value t83203 = p_39645; ({ const Value t83204[] = {x_39657, y_39658, add(r4_39659, Value(3.0)), Value(1.6), TX(5126)}; invoke(t83203, NM(306), SITE(54325), t83204, uint32_t(5)); }); });
(void)({ const Value t83205 = p_39645; ({ const Value t83206[] = {x_39657, y_39658, add(r4_39659, Value(1.0)), TX(231), TX(4883)}; invoke(t83205, NM(650), SITE(54326), t83206, uint32_t(5)); }); });
}
}
(void)({ const Value t83207 = p_39645; ({ const Value t83208[] = {S37_39646, Value(65.0), made(SHAPE(1020), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W6_39648, G14_39649, W6_39648}), TX(5127)})}; invoke(t83207, NM(2431), SITE(54327), t83208, uint32_t(3)); }); });
(void)({ const Value t83209 = p_39645; ({ const Value t83210[] = {S37_39646, get(S37_39646, NM(1067), SITE(54328)), get(S37_39646, NM(252), SITE(54329)), Value(65.5), Value(4.0), TX(5128)}; invoke(t83209, NM(869), SITE(54330), t83210, uint32_t(6)); }); });
(void)({ const Value t83211 = p_39645; ({ const Value t83212[] = {S37_39646, Value(47.0), Value(13.0), W6_39648, made(SHAPE(1021), {st4_39650, TX(5129)})}; invoke(t83211, NM(2432), SITE(54331), t83212, uint32_t(5)); }); });
(void)({ const Value t83213 = p_39645; ({ const Value t83214[] = {add(TX(5041), get(S37_39646, NM(2433), SITE(54332))), Value(0.0), Value(14.0), Value(7.0), G14_39649, made(SHAPE(1024), {Value(46.0)})}; invoke(t83213, NM(565), SITE(54333), t83214, uint32_t(6)); }); });
const Value t83215 = listOf(get(self, NM(65), SITE(54334))); Value a2_39651 = element(t83215, 0.0); Value b_39652 = element(t83215, 1.0); Value r_39653 = element(t83215, 2.0);
(void)({ const Value t83216[] = {p_39645, a2_39651, b_39652, r_39653, Value(400.0), made(SHAPE(1046), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_39650, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_39138, undefined, t83216, uint32_t(6)); });
(void)({ const Value t83217 = p_39645; ({ const Value t83218[] = {get(U2_39121, NM(86), SITE(54335)), a2_39651, Value((num(b_39652) - 13.0)), Value(6.6), G14_39649}; invoke(t83217, NM(565), SITE(54336), t83218, uint32_t(5)); }); });
const Value t83219 = listOf(get(self, NM(190), SITE(54337))); Value l_39654 = element(t83219, 0.0); Value m3_39655 = element(t83219, 1.0); Value q2_39656 = element(t83219, 2.0);
(void)({ const Value t83220 = listed({listed({TX(4755), TX(913), TX(1748), Value((-148.0)), Value(76.0)}), listed({TX(4751), TX(1750), TX(2391), Value((-38.0)), Value(76.0)}), listed({TX(3546), TX(33), TX(4764), Value(72.0), Value(76.0)})}); ({ const Value t83221[] = {Value(function(w5772, "", 2, {clk2_39110, p_39645, W6_39648, l_39654, q2_39656, m3_39655, G14_39649}, 2))}; invoke(t83220, NM(12), SITE(54338), t83221, uint32_t(1)); }); });
for (Walk t83222(listed({Value((-1.0)), Value(1.0)})); t83222.next();) { Value s2_39672 = t83222.now();
{ double i_39673 = 0.0;
for (; (i_39673 < 3.0); (i_39673 = (i_39673 + 1.0))) {
{
double x_39674 = (num(s2_39672) * 178.0); double y_39675 = (14.0 + (i_39673 * 19.0));
(void)({ const Value t83224 = p_39645; ({ const Value t83225[] = {Value(x_39674), Value(y_39675), Value(4.6), TX(5130)}; invoke(t83224, NM(207), SITE(54339), t83225, uint32_t(4)); }); });
(void)({ const Value t83226 = p_39645; ({ const Value t83227[] = {Value(x_39674), Value(y_39675), Value(3.0), TX(5126)}; invoke(t83226, NM(207), SITE(54340), t83227, uint32_t(4)); }); });
(void)({ const Value t83228 = p_39645; ({ const Value t83229[] = {TX(5131), Value(2.6), Value(x_39674), Value(y_39675), Value((x_39674 + (num(s2_39672) * 3.0))), Value((y_39675 - 7.0))}; invoke(t83228, NM(195), SITE(54341), t83229, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// live 3237
Value w5790(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39114 = c.fn->held_()[0]; const Value volt2_39118 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value SANS3_39123 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39793 = c[0]; Value S37_39794 = c[1]; Value D9_39795 = c[2]; Value v_39796 = c[3]; 
Value t_39797 = get(v_39796, NM(93), SITE(54517)); Value N8_39798 = TX(5192); Value hub2_39799 = TX(5193);
(void)({ const Value t83545 = listed({({ const Value t83541[] = {t_39797}; call(oilT2_39114, undefined, t83541, uint32_t(1)); }), ({ const Value t83542[] = {t_39797}; call(volt2_39118, undefined, t83542, uint32_t(1)); }), ({ const Value t83543[] = {t_39797}; call(water5_39115, undefined, t83543, uint32_t(1)); }), ({ const Value t83544[] = {t_39797, D9_39795}; call(fuel2_39116, undefined, t83544, uint32_t(2)); })}); ({ const Value t83546[] = {Value(function(w5791, "", 2, {p_39793, clk2_39110, clamp50_39112, N8_39798, hub2_39799, self}, 2))}; invoke(t83545, NM(12), SITE(54518), t83546, uint32_t(1)); }); });
(void)({ const Value t83547 = p_39793; ({ const Value t83548[] = {get(v_39796, NM(57), SITE(54519)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t83549 = v_39796; ({ const Value t83550[] = {TX(5192), TX(5194)}; invoke(t83549, NM(196), SITE(54520), t83550, uint32_t(2)); }); }), ({ Obj* t83551 = object(2); copyInto(t83551, SANS3_39123); t83551->put(NM(2400), Value(14.0)); Value{t83551}; })}; invoke(t83547, NM(2430), SITE(54521), t83548, uint32_t(6)); }); });
(void)({ const Value t83552 = p_39793; ({ const Value t83553[] = {get(v_39796, NM(867), SITE(54522)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t83554 = v_39796; ({ const Value t83555[] = {TX(5192), TX(5194)}; invoke(t83554, NM(196), SITE(54523), t83555, uint32_t(2)); }); }), ({ Obj* t83556 = object(2); copyInto(t83556, SANS3_39123); t83556->put(NM(2400), Value(32.0)); Value{t83556}; })}; invoke(t83552, NM(2430), SITE(54524), t83553, uint32_t(6)); }); });
for (Walk t83557(listed({listed({Value(66.0), ({ const Value t83559[] = {Value(((-128.0) + (254.0 * num(f5698(v_39796, f5694(D9_39795), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83559, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t83560 = p_39793; ({ const Value t83561[] = {S37_39794, get(v_39796, NM(28), SITE(54525))}; invoke(t83560, NM(1353), SITE(54526), t83561, uint32_t(2)); }); })})})); t83557.next();) { const Value t83558 = listOf(t83557.now()); Value X_39805 = element(t83558, 0.0); Value w_39806 = element(t83558, 1.0);
{
(void)({ const Value t83562 = p_39793; ({ const Value t83563[] = {X_39805, Value(6.0), w_39806, TX(4826), Value(48.0), Value(3.0), N8_39798, Value(0.0)}; invoke(t83562, NM(522), SITE(54527), t83563, uint32_t(8)); }); });
(void)({ const Value t83564 = p_39793; ({ const Value t83565[] = {X_39805, Value(6.0), Value(7.4), hub2_39799}; invoke(t83564, NM(207), SITE(54528), t83565, uint32_t(4)); }); });
(void)({ const Value t83566 = p_39793; ({ const Value t83567[] = {X_39805, Value(6.0), Value(7.4), Value(1.0), TX(5195)}; invoke(t83566, NM(306), SITE(54529), t83567, uint32_t(5)); }); });
}
}
return undefined;
}
// lin 4916
Value w5900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_40591 = c[0]; Value y02_40592 = c[1]; Value x12_40593 = c[2]; Value y12_40594 = c[3]; Value s2_40595 = restArgs(c, 4); 
Value g_40596 = ({ const Value t85227 = get(self, NM(0), SITE(55511)); ({ const Value t85228[] = {x02_40591, y02_40592, x12_40593, y12_40594}; invoke(t85227, NM(225), SITE(55512), t85228, uint32_t(4)); }); });
(void)({ const Value t85229 = s2_40595; ({ const Value t85230[] = {Value(function(w5901, "", 2, {g_40596, s2_40595}, 2))}; invoke(t85229, NM(12), SITE(55513), t85230, uint32_t(1)); }); });
return g_40596;
}
// live 6430
Value w6032(const Call& c) { Globals& G = *now_; (void)c;     Value p_41307 = c[0]; Value S37_41308 = c[1]; Value D9_41309 = c[2]; Value v_41310 = c[3]; 
Value t_41311 = get(v_41310, NM(93), SITE(56922));
(void)({ const Value t87467 = listed({({ const Value t87462[] = {t_41311, D9_41309}; call(G.press_181, undefined, t87462, uint32_t(2)); }), ({ const Value t87463[] = {t_41311}; call(G.oilP_177, undefined, t87463, uint32_t(1)); }), ({ const Value t87464[] = {t_41311}; call(G.volt_182, undefined, t87464, uint32_t(1)); }), ({ const Value t87465[] = {t_41311}; call(G.water_179, undefined, t87465, uint32_t(1)); }), ({ const Value t87466[] = {t_41311, D9_41309}; call(G.fuel_180, undefined, t87466, uint32_t(2)); })}); ({ const Value t87468[] = {Value(function(w6033, "", 2, {p_41307}, 2))}; invoke(t87467, NM(12), SITE(56923), t87468, uint32_t(1)); }); });
(void)({ const Value t87469 = p_41307; ({ const Value t87470[] = {get(v_41310, NM(57), SITE(56924)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t87471 = v_41310; ({ const Value t87472[] = {TX(5273), TX(5636)}; invoke(t87471, NM(196), SITE(56925), t87472, uint32_t(2)); }); }), ({ Obj* t87473 = object(2); copyInto(t87473, G.SANS_189); t87473->put(NM(2400), Value(15.0)); Value{t87473}; })}; invoke(t87469, NM(2430), SITE(56926), t87470, uint32_t(6)); }); });
(void)({ const Value t87474 = p_41307; ({ const Value t87475[] = {get(v_41310, NM(867), SITE(56927)), Value(1.0), Value(68.8), Value(10.5), TX(5273), ({ Obj* t87476 = object(2); copyInto(t87476, G.SANS_189); t87476->put(NM(2400), Value(21.0)); Value{t87476}; })}; invoke(t87474, NM(2430), SITE(56928), t87475, uint32_t(6)); }); });
(void)({ const Value t87477 = p_41307; ({ const Value t87478[] = {get(v_41310, NM(2439), SITE(56929)), Value(24.0), Value(69.2), Value(6.0), TX(5634), made(SHAPE(1024), {Value(19.0)})}; invoke(t87477, NM(60), SITE(56930), t87478, uint32_t(6)); }); });
(void)({ const Value t87479 = p_41307; ({ const Value t87480[] = {Value(0.0), Value(4.0), ({ const Value t87481 = p_41307; ({ const Value t87482[] = {S37_41308, get(v_41310, NM(28), SITE(56931))}; invoke(t87481, NM(1353), SITE(56932), t87482, uint32_t(2)); }); }), TX(4797), Value(47.0), Value(4.4), TX(4822), Value(9.0)}; invoke(t87479, NM(522), SITE(56933), t87480, uint32_t(8)); }); });
(void)({ const Value t87483 = p_41307; ({ const Value t87484[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t87485 = p_41307; ({ const Value t87486[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t87485, NM(1016), SITE(56934), t87486, uint32_t(3)); }); })}; invoke(t87483, NM(207), SITE(56935), t87484, uint32_t(4)); }); });
return undefined;
}
// P 6562
Value w6049(const Call& c) { Globals& G = *now_; (void)c;     Value m3_41366 = c[0]; Value f3_41367 = c[1]; 
return listed({Value((num(m3_41366) * num(({ const Value t87671[] = {Value(92.0), Value(26.0), f3_41367}; call(G.mix2_169, undefined, t87671, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_41367))))});
}
// health 7165
Value w6113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41673 = c[0]; Value px3_41674 = c[1]; Value top2_41675 = c[2]; Value name_41676 = c[3]; Value v_41677 = c[4]; Value right_41678 = c[5]; 
Value c2_41679 = (less(v_41677, Value(60.0), 1) ? get(G.C_113, NM(59), SITE(57753)) : (less(v_41677, Value(25.0), 1) ? get(G.C_113, NM(58), SITE(57754)) : get(G.C_113, NM(1067), SITE(57755)))); double w_41680 = 44.0; Value l_41681 = (truthy(right_41678) ? Value((num(px3_41674) - w_41680)) : px3_41674);
(void)({ const Value t88572 = ({ const Value t88571[] = {Value(10.5)}; call(G.F_114, undefined, t88571, uint32_t(1)); }); set(x_41673, NM(48), t88572, SITE(57756)); t88572; });
(void)({ const Value t88573 = get(G.C_113, NM(210), SITE(57757)); set(x_41673, NM(49), t88573, SITE(57758)); t88573; });
(void)({ const Value t88574 = TX(35); set(x_41673, NM(52), t88574, SITE(57759)); t88574; });
(void)({ const Value t88575 = TX(2262); set(x_41673, NM(1665), t88575, SITE(57760)); t88575; });
(void)({ const Value t88576 = TX(5931); set(x_41673, NM(131), t88576, SITE(57761)); t88576; });
(void)({ const double t88577 = 2.0; set(x_41673, NM(135), Value(t88577), SITE(57762)); t88577; });
(void)({ const Value t88578 = TX(70); set(x_41673, NM(129), t88578, SITE(57763)); t88578; });
(void)({ const Value t88579 = x_41673; ({ const Value t88580[] = {name_41676, l_41681, add(top2_41675, Value(9.5))}; invoke(t88579, NM(1666), SITE(57764), t88580, uint32_t(3)); }); });
(void)({ const Value t88581 = get(G.C_113, NM(59), SITE(57765)); set(x_41673, NM(49), t88581, SITE(57766)); t88581; });
(void)({ const Value t88582 = x_41673; ({ const Value t88583[] = {name_41676, l_41681, add(top2_41675, Value(9.5))}; invoke(t88582, NM(53), SITE(57767), t88583, uint32_t(3)); }); });
(void)({ Value t88585 = add(l_41681, Value(w_41680)); Value t88586 = add(top2_41675, Value(9.5)); f19(x_41673, Value(std::ceil(num(v_41677))), t88585, t88586, ({ const Value t88584[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t88584, uint32_t(2)); }), c2_41679, undefined); });
(void)({ const Value t88587 = get(G.C_113, NM(1464), SITE(57768)); set(x_41673, NM(49), t88587, SITE(57769)); t88587; });
(void)({ const Value t88588 = x_41673; ({ const Value t88589[] = {l_41681, add(top2_41675, Value(12.5)), Value(w_41680), Value(2.5)}; invoke(t88588, NM(235), SITE(57770), t88589, uint32_t(4)); }); });
(void)({ const Value t88590 = c2_41679; set(x_41673, NM(49), t88590, SITE(57771)); t88590; });
(void)({ const Value t88591 = x_41673; ({ const Value t88592[] = {l_41681, add(top2_41675, Value(12.5)), Value((w_41680 * num(({ const Value t88593[] = {Value((num(v_41677) / 100.0))}; call(G.clamp3_167, undefined, t88593, uint32_t(1)); })))), Value(2.5)}; invoke(t88591, NM(235), SITE(57772), t88592, uint32_t(4)); }); });
return undefined;
}
// closePath 8745
Value w6179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88975 = get(G.P_274, NM(137), SITE(58053)); ({ const Value t88976[] = {self}; invoke(t88975, NM(272), SITE(58054), t88976, uint32_t(1)); }); });
return undefined;
}
// heartOf 10243
Value w6302(const Call& c) { Globals& G = *now_; (void)c;     Value world_42622 = c[0]; Value lookAt3_42623 = c[1]; Value X_42624 = c[2]; 
double j_42625 = std::floor((num(X_42624) / G.J_376)); Value id_42626 = add(add(get(world_42622, NM(72), SITE(59168)), TX(102)), Value(j_42625));
Value m3_42627 = ({ const Value t90634 = G.hearts_375; ({ const Value t90635[] = {id_42626}; invoke(t90634, NM(147), SITE(59169), t90635, uint32_t(1)); }); });
if (!truthy(m3_42627)) {
{
(void)(m3_42627 = construct(global(NM(369), SITE(59170)), nullptr, uint32_t(0)));
Value used_42628 = Value(array());
{ Value x_42629 = Value(((j_42625 * G.J_376) + 1.0)); double n3_42630 = 0.0;
for (; (({ Value t90637 = x_42629; less(t90637, Value(((j_42625 + 1.0) * G.J_376)), 0); }) && (n3_42630 < 60.0)); (n3_42630 = (n3_42630 + 1.0))) {
{
Value c2_42631 = ({ const Value t90638 = world_42622; ({ const Value t90639[] = {x_42629}; invoke(t90638, NM(64), SITE(59171), t90639, uint32_t(1)); }); }); double mid6_42632 = (num(({ Value t90640 = get(c2_42631, NM(324), SITE(59172)); add(t90640, get(c2_42631, NM(82), SITE(59173))); })) / 2.0); Value look7_42633 = ({ const Value t90641[] = {Value(mid6_42632)}; call(lookAt3_42623, undefined, t90641, uint32_t(1)); });
if (truthy(({ const Value t90642 = look7_42633; !truthy(t90642) ? t90642 : element(G.HEARTS_374, look7_42633); }))) {
{
Value l_42634 = element(G.HEARTS_374, look7_42633); double at11_42635 = double(i32(({ Value t90644 = ({ const Value t90643[] = {get(world_42622, NM(72), SITE(59174)), Value(1830.0), Value(j_42625), Value(n3_42630)}; call(G.hash_29, undefined, t90643, uint32_t(4)); }); (num(t90644) * num(lengthOf(l_42634, SITE(59175)))); })) | i32(0.0)); Value turn4_42636 = ({ const Value t90645 = l_42634; ({ const Value t90646[] = {Value(function(w6303, "", 2, {l_42634, Value(at11_42635)}, 2))}; invoke(t90645, NM(41), SITE(59176), t90646, uint32_t(1)); }); }); Value k_42638 = ({ const Value t90647 = turn4_42636; ({ const Value t90648[] = {Value(function(w6305, "", 2, {used_42628}, 2))}; invoke(t90647, NM(473), SITE(59177), t90648, uint32_t(1)); }); });
(void)({ const Value t90649 = used_42628; ({ const Value t90650[] = {k_42638}; invoke(t90649, NM(5), SITE(59178), t90650, uint32_t(1)); }); });
(void)({ const Value t90651 = m3_42627; ({ const Value t90652[] = {get(c2_42631, NM(324), SITE(59179)), k_42638}; invoke(t90651, NM(150), SITE(59180), t90652, uint32_t(2)); }); });
}
}
(void)(x_42629 = add(get(c2_42631, NM(82), SITE(59181)), Value(1.0)));
}
} }
if (less(get(G.hearts_375, NM(148), SITE(59182)), Value(20.0), 1)) {
(void)({ const Value t90653 = G.hearts_375; invoke(t90653, NM(149), SITE(59183), nullptr, uint32_t(0)); });
}
(void)({ const Value t90654 = G.hearts_375; ({ const Value t90655[] = {id_42626, m3_42627}; invoke(t90654, NM(150), SITE(59184), t90655, uint32_t(2)); }); });
}
}
return ({ const Value t90660 = ({ const Value t90656 = m3_42627; ({ const Value t90657[] = {get(({ const Value t90658 = world_42622; ({ const Value t90659[] = {X_42624}; invoke(t90658, NM(64), SITE(59185), t90659, uint32_t(1)); }); }), NM(324), SITE(59186))}; invoke(t90656, NM(147), SITE(59187), t90657, uint32_t(1)); }); }); truthy(t90660) ? t90660 : TX(5967); });
}
// function 10270
Value w6308(const Call& c) { (void)c;   const Value K_42644 = c.fn->held_()[0]; const Value mat5_42650 = c.fn->held_()[1]; const Value css11_42646 = c.fn->held_()[2]; const Value mixc12_42647 = c.fn->held_()[3]; const Value z_42645 = c.fn->held_()[4]; const Value L2_42648 = c.fn->held_()[5]; const double dark4_42649 = num(c.fn->held_()[6]);  Value q2_42653 = c[0]; 
return (less(get(K_42644, NM(300), SITE(59201)), Value(0.3), 1) ? f6307(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_42646, mixc12_42647, K_42644, z_42645, L2_42648, dark4_42649) : ({ const Value t90673[] = {({ const Value t90674[] = {({ const Value t90675 = K_42644; ({ const Value t90676[] = {z_42645, ({ const Value t90677 = L2_42648; ({ const Value t90678[] = {q2_42653}; invoke(t90677, NM(350), SITE(59198), t90678, uint32_t(1)); }); })}; invoke(t90675, NM(248), SITE(59199), t90676, uint32_t(2)); }); }), get(L2_42648, NM(62), SITE(59200)), Value(dark4_42649)}; call(mixc12_42647, undefined, t90674, uint32_t(3)); })}; call(css11_42646, undefined, t90673, uint32_t(1)); }));
}
// sure 10536
Value w6330(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42742 = c.fn->held_()[0]; const Value z_42744 = c.fn->held_()[1];  Value g_42755 = c[0]; 
return ({ const Value t90914[] = {K_42742, Value((equal(z_42744, Value(480.0)) ? 330.0 : 176.0)), g_42755, Value(104.0)}; call(G.kindAt_373, undefined, t90914, uint32_t(4)); });
}
// snowman 12146
Value w6444(const Call& c) { Globals& G = *now_; (void)c;     Value K_43528 = c[0]; Value q2_43529 = c[1]; Value T4_43530 = c[2]; 
const Value t93043 = K_43528; needObject(t93043); Value c2_43531 = get(t93043, NM(99), SITE(60865)); Value css11_43532 = get(t93043, NM(188), SITE(60866)); Value L2_43533 = get(t93043, NM(190), SITE(60867)); const Value t93044 = T4_43530; needObject(t93044); Value x_43534 = get(t93044, NM(0), SITE(60868)); Value y_43535 = get(t93044, NM(33), SITE(60869)); Value m3_43536 = get(t93044, NM(191), SITE(60870));
(void)({ const Value t93045 = T4_43530; ({ const Value t93046[] = {x_43534, y_43535, Value(0.7)}; invoke(t93045, NM(281), SITE(60871), t93046, uint32_t(3)); }); });
(void)({ const Value t93050 = ({ const Value t93047[] = {({ const Value t93048 = K_43528; ({ const Value t93049[] = {get(L2_43533, NM(62), SITE(60872)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L2_43533, NM(223), SITE(60873))))))}; invoke(t93048, NM(189), SITE(60874), t93049, uint32_t(3)); }); })}; call(css11_43532, undefined, t93047, uint32_t(1)); }); set(c2_43531, NM(49), t93050, SITE(60875)); t93050; });
(void)({ const Value t93051 = get(T4_43530, NM(196), SITE(60876)); set(c2_43531, NM(131), t93051, SITE(60877)); t93051; });
(void)({ const double t93052 = 0.9; set(c2_43531, NM(135), Value(t93052), SITE(60878)); t93052; });
for (Walk t93053(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t93053.next();) { const Value t93054 = listOf(t93053.now()); Value b_43537 = element(t93054, 0.0); Value r_43538 = element(t93054, 1.0);
{
(void)({ const Value t93055 = c2_43531; invoke(t93055, NM(132), SITE(60879), nullptr, uint32_t(0)); });
(void)({ const Value t93056 = c2_43531; ({ const Value t93057[] = {x_43534, Value((num(y_43535) - (num(b_43537) * num(m3_43536)))), Value((num(r_43538) * num(m3_43536))), Value(0.0), Value(G.TAU10_407)}; invoke(t93056, NM(146), SITE(60880), t93057, uint32_t(5)); }); });
(void)({ const Value t93058 = c2_43531; invoke(t93058, NM(134), SITE(60881), nullptr, uint32_t(0)); });
(void)({ const Value t93059 = c2_43531; invoke(t93059, NM(136), SITE(60882), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93062 = ({ const Value t93060 = T4_43530; ({ const Value t93061[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t93060, NM(134), SITE(60883), t93061, uint32_t(1)); }); }); set(c2_43531, NM(49), t93062, SITE(60884)); t93062; });
(void)({ const Value t93063 = c2_43531; invoke(t93063, NM(132), SITE(60885), nullptr, uint32_t(0)); });
(void)({ const Value t93064 = c2_43531; ({ const Value t93065[] = {x_43534, Value((num(y_43535) - (1.86 * num(m3_43536))))}; invoke(t93064, NM(139), SITE(60886), t93065, uint32_t(2)); }); });
(void)({ const Value t93066 = c2_43531; ({ const Value t93067[] = {add(x_43534, Value((0.38 * num(m3_43536)))), Value((num(y_43535) - (1.8 * num(m3_43536))))}; invoke(t93066, NM(138), SITE(60887), t93067, uint32_t(2)); }); });
(void)({ const Value t93068 = c2_43531; ({ const Value t93069[] = {x_43534, Value((num(y_43535) - (1.77 * num(m3_43536))))}; invoke(t93068, NM(138), SITE(60888), t93069, uint32_t(2)); }); });
(void)({ const Value t93070 = c2_43531; invoke(t93070, NM(134), SITE(60889), nullptr, uint32_t(0)); });
(void)({ const Value t93071 = TX(273); set(c2_43531, NM(49), t93071, SITE(60890)); t93071; });
(void)({ const Value t93072 = c2_43531; ({ const Value t93073[] = {Value((num(x_43534) - (0.28 * num(m3_43536)))), Value((num(y_43535) - (2.14 * num(m3_43536)))), Value((0.56 * num(m3_43536))), Value((0.08 * num(m3_43536)))}; invoke(t93072, NM(235), SITE(60891), t93073, uint32_t(4)); }); });
(void)({ const Value t93074 = c2_43531; ({ const Value t93075[] = {Value((num(x_43534) - (0.2 * num(m3_43536)))), Value((num(y_43535) - (2.5 * num(m3_43536)))), Value((0.4 * num(m3_43536))), Value((0.38 * num(m3_43536)))}; invoke(t93074, NM(235), SITE(60892), t93075, uint32_t(4)); }); });
for (Walk t93076(listed({Value(1.15), Value(1.38)})); t93076.next();) { Value b_43539 = t93076.now();
(void)({ const Value t93077 = c2_43531; ({ const Value t93078[] = {add(x_43534, Value((0.02 * num(m3_43536)))), Value((num(y_43535) - (num(b_43539) * num(m3_43536)))), Value(1.5), Value(1.5)}; invoke(t93077, NM(235), SITE(60893), t93078, uint32_t(4)); }); });
}
if (less(get(get(K_43528, NM(190), SITE(60894)), NM(321), SITE(60895)), Value((-2.0)), 1)) {
{
(void)({ const Value t93079 = K_43528; ({ const Value t93080[] = {add(get(q2_43529, NM(81), SITE(60896)), Value(1.6)), get(q2_43529, NM(74), SITE(60897)), ({ const Value t93081[] = {K_43528, get(q2_43529, NM(78), SITE(60898)), made(SHAPE(2), {TX(608), Value((-1.0))})}; call(G.kid_425, undefined, t93081, uint32_t(3)); })}; invoke(t93079, NM(96), SITE(60899), t93080, uint32_t(3)); }); });
(void)({ const Value t93082 = K_43528; ({ const Value t93083[] = {Value((num(get(q2_43529, NM(81), SITE(60900))) - 1.5)), get(q2_43529, NM(74), SITE(60901)), ({ const Value t93084[] = {K_43528, add(get(q2_43529, NM(78), SITE(60902)), Value(1.0)), made(SHAPE(2), {TX(940), Value(1.0)})}; call(G.kid_425, undefined, t93084, uint32_t(3)); })}; invoke(t93082, NM(96), SITE(60903), t93083, uint32_t(3)); }); });
}
}
return undefined;
}
// oldtimers 12269
Value w6449(const Call& c) { (void)c;     Value K_43581 = c[0]; Value q2_43582 = c[1]; Value T4_43583 = c[2]; 
Value P14_43584 = listed({TX(6042), TX(6043), TX(6044), TX(6045), TX(6046)});
(void)({ const Value t93259 = listed({TX(70), TX(191), TX(6047), TX(6048), TX(191)}); ({ const Value t93260[] = {Value(function(w6450, "", 2, {K_43581, q2_43582, P14_43584, T4_43583}, 2))}; invoke(t93259, NM(12), SITE(61029), t93260, uint32_t(1)); }); });
{ double j_43587 = 0.0;
for (; (j_43587 < 6.0); (j_43587 = (j_43587 + 1.0))) {
(void)({ const Value t93262 = K_43581; ({ const Value t93263[] = {Value(({ double t93264 = (num(get(q2_43582, NM(81), SITE(61030))) - 13.0); (t93264 + (j_43587 * 4.7)); })), Value((num(get(q2_43582, NM(74), SITE(61031))) - 0.9)), ({ Obj* t93265 = object(6); copyInto(t93265, ({ const Value t93266 = K_43581; ({ const Value t93267[] = {({ Value t93268 = get(q2_43582, NM(78), SITE(61032)); add(t93268, Value(j_43587)); })}; invoke(t93266, NM(323), SITE(61033), t93267, uint32_t(1)); }); })); t93265->put(NM(115), Value(Jmod(j_43587, 3.0))); t93265->put(NM(116), TX(6049)); t93265->put(NM(84), (truthy(Jmod(j_43587, 2.0)) ? TX(48) : TX(608))); t93265->put(NM(10), ((Jmod(j_43587, 3.0) == 1.0) ? TX(607) : ({ 0.0; undefined; }))); t93265->put(NM(85), Value((truthy(double(i32(j_43587) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t93265}; })}; invoke(t93262, NM(96), SITE(61034), t93263, uint32_t(3)); }); });
} }
return undefined;
}
// function 12918
Value w6487(const Call& c) { (void)c;     const Value t94259 = listOf(c[0]); Value x_43894 = element(t94259, 0.0); Value y_43895 = element(t94259, 1.0); 
return listed({add(x_43894, Value(0.7)), Value((num(y_43895) - 2.2))});
}
// containers 12956
Value w6490(const Call& c) { Globals& G = *now_; (void)c;     Value K_43912 = c[0]; Value i_43913 = c[1]; Value T4_43914 = c[2]; 
Value R3_43915 = ({ const Value t94306[] = {K_43912}; call(G.river2_428, undefined, t94306, uint32_t(1)); }); Value y_43916 = ({ const Value t94307 = K_43912; ({ const Value t94308[] = {add((truthy(R3_43915) ? get(R3_43915, NM(395), SITE(61801)) : Value(0.0)), Value(5.5)), get(i_43913, NM(74), SITE(61802))}; invoke(t94307, NM(261), SITE(61803), t94308, uint32_t(2)); }); }); Value P14_43917 = f89(K_43912, ({ Obj* t94309 = object(2); copyInto(t94309, T4_43914); t94309->put(NM(33), y_43916); Value{t94309}; }), undefined); Value BOX6_43918 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t94310 = P14_43917; ({ const Value t94311[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t94310, NM(204), SITE(61804), t94311, uint32_t(5)); }); });
{ double e_43920 = 0.0;
for (; (e_43920 < 26.0); (e_43920 = (e_43920 + 1.0))) {
{
double a2_43921 = ((-240.0) + (e_43920 * 18.5)); double hh_43922 = (1.0 + double(i32((num(({ const Value t94313 = T4_43914; ({ const Value t94314[] = {Value(5.0), Value(e_43920)}; invoke(t94313, NM(97), SITE(61805), t94314, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t94315 = T4_43914; ({ const Value t94316[] = {Value(6.0), Value(e_43920)}; invoke(t94315, NM(97), SITE(61806), t94316, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_43923 = 0.0;
for (; (q2_43923 < hh_43922); (q2_43923 = (q2_43923 + 1.0))) {
(void)({ const Value t94318 = P14_43917; ({ const Value t94319[] = {Value(a2_43921), Value((q2_43923 * 2.7)), Value(12.6), Value(2.7), element(BOX6_43918, double(i32((num(({ const Value t94320 = T4_43914; ({ const Value t94321[] = {Value(7.0), Value(({ double t94322 = (e_43920 * 7.0); (t94322 + q2_43923); }))}; invoke(t94320, NM(97), SITE(61807), t94321, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_43914, NM(191), SITE(61808)), Value(1.0), 1))}; invoke(t94318, NM(204), SITE(61809), t94319, uint32_t(6)); }); });
} }
}
} }
double n3_43919 = 4.0;
{ double e_43924 = 0.0;
for (; (e_43924 < n3_43919); (e_43924 = (e_43924 + 1.0))) {
{
double a2_43925 = ({ double t94326 = ((-170.0) + (e_43924 * 104.0)); (t94326 + (26.0 * num(({ const Value t94324 = T4_43914; ({ const Value t94325[] = {Value(8.0), Value(e_43924)}; invoke(t94324, NM(97), SITE(61810), t94325, uint32_t(2)); }); })))); }); bool up6_43926 = less(({ const Value t94327 = T4_43914; ({ const Value t94328[] = {Value(9.0), Value(e_43924)}; invoke(t94327, NM(97), SITE(61811), t94328, uint32_t(2)); }); }), Value(0.4), 0); Value q2_43927 = ({ Value t94331 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t94331, double(i32((num(({ const Value t94329 = T4_43914; ({ const Value t94330[] = {Value(10.0)}; invoke(t94329, NM(97), SITE(61812), t94330, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_43928 = Jmax(1.2, (1.7 * num(get(T4_43914, NM(191), SITE(61813)))));
(void)({ const Value t94332 = P14_43917; ({ const Value t94333[] = {listed({listed({listed({Value((a2_43925 - 10.0)), Value(0.0)}), listed({Value((a2_43925 - 8.0)), Value(48.0)}), listed({Value((a2_43925 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_43925 + 14.0)), Value(0.0)}), listed({Value((a2_43925 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_43925 - 11.0)), Value(18.0)}), listed({Value((a2_43925 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_43925 - 8.0)), Value(74.0)}), listed({Value((a2_43925 + 12.0)), Value(48.0)})})}), q2_43927, Value(w_43928)}; invoke(t94332, NM(205), SITE(61814), t94333, uint32_t(3)); }); });
(void)({ const Value t94334 = P14_43917; ({ const Value t94335[] = {Value((a2_43925 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_43927}; invoke(t94334, NM(204), SITE(61815), t94335, uint32_t(5)); }); });
if (up6_43926) {
(void)({ const Value t94336 = P14_43917; ({ const Value t94337[] = {Value((a2_43925 - 30.0)), Value(48.0), Value((a2_43925 - 52.0)), Value(108.0), Value(3.0), q2_43927}; invoke(t94336, NM(206), SITE(61816), t94337, uint32_t(6)); }); });
} else {
(void)({ const Value t94338 = P14_43917; ({ const Value t94339[] = {Value((a2_43925 - 32.0)), Value(47.6), Value((a2_43925 - 92.0)), Value(47.6), Value(3.0), q2_43927}; invoke(t94338, NM(206), SITE(61817), t94339, uint32_t(6)); }); });
}
(void)({ const Value t94340 = P14_43917; ({ const Value t94341[] = {listed({listed({listed({Value((a2_43925 - 8.0)), Value(74.0)}), (up6_43926 ? listed({Value((a2_43925 - 50.0)), Value(102.0)}) : listed({Value((a2_43925 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_43925 - 8.0)), Value(74.0)}), listed({Value((a2_43925 + 30.0)), Value(49.0)})})}), get(P14_43917, NM(196), SITE(61818)), Value(0.7)}; invoke(t94340, NM(205), SITE(61819), t94341, uint32_t(3)); }); });
Value g_43929 = ({ const Value t94342[] = {K_43912, Value(26.0), Value(1.7), Value((num(({ const Value t94343 = T4_43914; ({ const Value t94344[] = {Value(11.0), Value(e_43924)}; invoke(t94343, NM(97), SITE(61820), t94344, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_269, undefined, t94342, uint32_t(4)); });
if (!up6_43926) {
{
(void)({ const Value t94345 = P14_43917; ({ const Value t94346[] = {Value((num(add(Value((a2_43925 - 46.0)), get(g_43929, NM(0), SITE(61821)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t94345, NM(204), SITE(61822), t94346, uint32_t(5)); }); });
double d_43930 = (14.0 + (12.0 * std::sin(({ double t94347 = (num(get(K_43912, NM(94), SITE(61823))) * 0.1); (t94347 + (e_43924 * 2.0)); }))));
(void)({ const Value t94348 = P14_43917; ({ const Value t94349[] = {listed({listed({listed({add(Value((a2_43925 - 46.0)), get(g_43929, NM(0), SITE(61824))), Value(44.0)}), listed({add(Value((a2_43925 - 46.0)), get(g_43929, NM(0), SITE(61825))), Value((44.0 - d_43930))})})}), get(P14_43917, NM(196), SITE(61826)), Value(0.7)}; invoke(t94348, NM(205), SITE(61827), t94349, uint32_t(3)); }); });
(void)({ const Value t94350 = P14_43917; ({ const Value t94351[] = {add(Value((a2_43925 - 52.0)), get(g_43929, NM(0), SITE(61828))), Value((41.3 - d_43930)), Value(12.4), Value(2.7), element(BOX6_43918, Jmod(num(({ double t94352 = (e_43924 * 3.0); add(Value(t94352), get(i_43913, NM(72), SITE(61829))); })), 7.0))}; invoke(t94350, NM(204), SITE(61830), t94351, uint32_t(5)); }); });
}
}
(void)({ const Value t94353 = P14_43917; ({ const Value t94354[] = {Value(a2_43925), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94353, NM(217), SITE(61831), t94354, uint32_t(4)); }); });
{ double l_43931 = 0.0;
for (; (l_43931 < 4.0); (l_43931 = (l_43931 + 1.0))) {
(void)({ const Value t94356 = P14_43917; ({ const Value t94357[] = {Value(((a2_43925 - 24.0) + (l_43931 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t94356, NM(217), SITE(61832), t94357, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t94358 = P14_43917; ({ const Value t94359[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t94358, NM(219), SITE(61833), t94359, uint32_t(5)); }); });
(void)({ const Value t94360 = P14_43917; ({ const Value t94361[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t94360, NM(219), SITE(61834), t94361, uint32_t(5)); }); });
(void)({ const Value t94362[] = {K_43912, P14_43917, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_273, undefined, t94362, uint32_t(6)); });
return undefined;
}
// mesa 14052
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44543 = c[0]; Value X_44544 = c[1]; Value z_44545 = c[2]; 
return ({ const Value t96357[] = {({ Value t96360 = ({ const Value t96358[] = {sd_44543, Value((1660.0 + double(i32((num(z_44545) / 700.0)) | i32(0.0)))), Value((num(X_44544) / ((num(z_44545) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t96358, uint32_t(3)); }); add(t96360, Value((0.12 * num(({ const Value t96359[] = {sd_44543, Value(1661.0), Value((num(X_44544) / ((num(z_44545) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t96359, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_28, undefined, t96357, uint32_t(3)); });
}
// terrace 14283
Value w6583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44718 = c[0]; Value r_44719 = c[1]; Value s2_44720 = c[2]; 
double n3_44721 = (5.0 + double(i32((num(({ const Value t96730[] = {Value(2.0)}; call(r_44719, undefined, t96730, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_44722 = double(i32((num(({ const Value t96731[] = {Value(3.0)}; call(r_44719, undefined, t96731, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_44723 = 0.0;
for (; (e_44723 < n3_44721); (e_44723 = (e_44723 + 1.0))) {
{
double a2_44724 = ((e_44723 - (n3_44721 / 2.0)) * 8.4); double h4_44725 = (6.0 + (less(({ const Value t96733[] = {Value(4.0)}; call(r_44719, undefined, t96733, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t96734 = P14_44718; ({ const Value t96735[] = {Value(a2_44724), Value((-1.0)), Value(8.0), Value((h4_44725 + 1.0)), Value(3.6), ({ Value t96737 = G.BRICKS_452; element(t96737, Jmod((q2_44722 + (less(({ const Value t96736[] = {s2_44720, Value(e_44723)}; call(G.hash_29, undefined, t96736, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_266, Value(0.3), Value(0.2)}; invoke(t96734, NM(123), SITE(63240), t96735, uint32_t(9)); }); });
(void)({ const Value t96738 = P14_44718; ({ const Value t96739[] = {Value((a2_44724 + 1.0)), Value(1.4), Value(2.0), Value(((h4_44725 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_44720, Value(e_44723))}; invoke(t96738, NM(214), SITE(63241), t96739, uint32_t(9)); }); });
if (truthy(double(i32(e_44723) & i32(1.0)))) {
(void)({ const Value t96740 = P14_44718; ({ const Value t96741[] = {Value((a2_44724 + 5.6)), Value((h4_44725 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t96740, NM(204), SITE(63242), t96741, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 14707
Value w6623(const Call& c) { Globals& G = *now_; (void)c;     Value __44914 = c[0]; Value e_44915 = c[1]; 
return ({ Value t97062 = G.TRADES_474; element(t97062, Jmod((num(e_44915) * 7.0), 15.0)); });
}
// table 15356
Value w6669(const Call& c) { (void)c;     Value P14_45031 = c[0]; Value a2_45032 = c[1]; Value t97272 = c[2]; if (t97272.undef()) t97272 = Value(1.8); Value w_45033 = t97272; 
(void)({ const Value t97273 = P14_45031; ({ const Value t97274[] = {a2_45032, Value(0.7), w_45033, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t97273, NM(204), SITE(63601), t97274, uint32_t(5)); }); });
(void)({ const Value t97275 = P14_45031; ({ const Value t97276[] = {listed({listed({listed({add(a2_45032, Value(0.2)), Value(0.0)}), listed({add(a2_45032, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_45032, w_45033)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_45032, w_45033)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_45032) - 0.3)), Value(0.42)}), listed({add(a2_45032, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_45032, w_45033)) - 0.2)), Value(0.42)}), listed({add(add(a2_45032, w_45033), Value(0.3)), Value(0.42)})})}), get(P14_45031, NM(196), SITE(63602)), Value(Jmax(1.0, (0.06 * num(get(P14_45031, NM(191), SITE(63603))))))}; invoke(t97275, NM(205), SITE(63604), t97276, uint32_t(3)); }); });
return undefined;
}
// in 18793
Value w6844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_45795 = c[0]; Value b_45796 = c[1]; 
return add(a2_45795, Value(({ double t99267 = (num(b_45796) - num(a2_45795)); (t99267 * num(({ const Value t99266 = self; invoke(t99266, NM(1274), SITE(64977), nullptr, uint32_t(0)); }))); })));
}
// function 19327
Value w6905(const Call& c) { (void)c;     Value i_46115 = c[0]; 
return Value(((equal(get(i_46115, NM(9), SITE(65899)), TX(17)) || equal(get(i_46115, NM(9), SITE(65900)), TX(18))) || equal(get(i_46115, NM(9), SITE(65901)), TX(160))));
}
// shrug 21755
Value w7107(const Call& c) { Globals& G = *now_; (void)c;     Value t_47145 = c[0]; 
Value a2_47146 = ({ const Value t103090[] = {t_47145, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_679, undefined, t103090, uint32_t(4)); });
return made(SHAPE(1233), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_47146))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_47146))))}), Value(0.05)});
}
// joint 21856
Value w7173(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47217 = c[0]; Value b_47218 = c[1]; Value p_47219 = c[2]; Value q2_47220 = c[3]; Value s2_47221 = c[4]; 
double dx_47222 = ({ Value t103190 = element(b_47218, 0.0); (num(t103190) - num(element(a2_47217, 0.0))); }); double dy_47223 = ({ Value t103191 = element(b_47218, 1.0); (num(t103191) - num(element(a2_47217, 1.0))); }); Value d_47224 = ({ const Value t103193 = ({ const Value t103192[] = {Value(dx_47222), Value(dy_47223)}; call(G.hypot2_674, undefined, t103192, uint32_t(2)); }); truthy(t103193) ? t103193 : Value(0.000001); });
double top2_47225 = (num(add(p_47219, q2_47220)) * 0.999);
if (less(d_47224, Value(top2_47225), 1)) {
{
(void)(dx_47222 = ({ double t103194 = dx_47222; (t103194 * (top2_47225 / num(d_47224))); }));
(void)(dy_47223 = ({ double t103195 = dy_47223; (t103195 * (top2_47225 / num(d_47224))); }));
(void)(d_47224 = Value(top2_47225));
(void)(b_47218 = listed({({ Value t103196 = element(a2_47217, 0.0); add(t103196, Value(dx_47222)); }), ({ Value t103197 = element(a2_47217, 1.0); add(t103197, Value(dy_47223)); })}));
}
}
double u_47226 = ({ double t103201 = ({ double t103200 = ({ double t103198 = (num(p_47219) * num(p_47219)); (t103198 - (num(q2_47220) * num(q2_47220))); }); (t103200 + ({ Value t103199 = d_47224; (num(t103199) * num(d_47224)); })); }); (t103201 / (2.0 * num(d_47224))); }); Value v_47227 = ({ const Value t103202[] = {({ const Value t103203[] = {Value(0.0), Value(((num(p_47219) * num(p_47219)) - (u_47226 * u_47226)))}; call(G.max2_671, undefined, t103203, uint32_t(2)); })}; call(G.sqrt2_675, undefined, t103202, uint32_t(1)); });
return listed({listed({Value(({ Value t103207 = ({ Value t103205 = element(a2_47217, 0.0); add(t103205, Value((({ double t103204 = dx_47222; (t103204 / num(d_47224)); }) * u_47226))); }); (num(t103207) - ((({ double t103206 = dy_47223; (t103206 / num(d_47224)); }) * num(v_47227)) * num(s2_47221))); })), ({ Value t103211 = ({ Value t103209 = element(a2_47217, 1.0); add(t103209, Value((({ double t103208 = dy_47223; (t103208 / num(d_47224)); }) * u_47226))); }); add(t103211, Value(((({ double t103210 = dx_47222; (t103210 / num(d_47224)); }) * num(v_47227)) * num(s2_47221)))); })}), b_47218});
}
// iguanaReady 24974
Value w7209(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_764, NM(1220), SITE(69250)))) {
return undefined;
}
(void)({ const double t103533 = 1.0; set(G.IG_764, NM(1220), Value(t103533), SITE(69251)); t103533; });
(void)({ Value t103537 = G.IG_764; ({ const Value t103536 = ({ const Value t103534[] = {({ const Value t103535[] = {get(G.IG_764, NM(766), SITE(69252)), Value(0.5)}; call(G.smooth_703, undefined, t103535, uint32_t(2)); })}; call(G.P5_748, undefined, t103534, uint32_t(1)); }); set(t103537, NM(169), t103536, SITE(69253)); t103536; }); });
(void)({ Value t103541 = G.IG_764; ({ const Value t103540 = ({ const Value t103538[] = {({ const Value t103539[] = {get(G.IG_764, NM(515), SITE(69254)), Value(0.55)}; call(G.smooth_703, undefined, t103539, uint32_t(2)); })}; call(G.P5_748, undefined, t103538, uint32_t(1)); }); set(t103541, NM(155), t103540, SITE(69255)); t103540; }); });
(void)({ Value t103545 = G.IG_764; ({ const Value t103544 = ({ const Value t103542[] = {({ const Value t103543[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w7210, "", 1, {}, 2)), Value(function(w7211, "", 1, {}, 2))}; call(G.spines_763, undefined, t103543, uint32_t(5)); })}; call(G.P5_748, undefined, t103542, uint32_t(1)); }); set(t103545, NM(779), t103544, SITE(69256)); t103544; }); });
Value s2_47417 = TX(26);
{ double i_47420 = 0.0;
for (; (i_47420 < 11.0); (i_47420 = (i_47420 + 1.0))) {
{
double X_47421 = ((-0.4) - (i_47420 * 0.076)); double w_47422 = (0.02 + (0.003 * Jmod(i_47420, 3.0)));
(void)(s2_47417 = ({ Value t103551 = s2_47417; add(t103551, glue({TX(2295), Value((X_47421 + w_47422)), TX(183), add(({ const Value t103547[] = {G.TOP2_760, Value((X_47421 + w_47422))}; call(G.at2_762, undefined, t103547, uint32_t(2)); }), Value(0.004)), TX(1751), Value((X_47421 - (w_47422 * 0.7))), TX(183), add(({ const Value t103548[] = {G.TOP2_760, Value((X_47421 - (w_47422 * 0.7)))}; call(G.at2_762, undefined, t103548, uint32_t(2)); }), Value(0.004)), TX(1751), Value((X_47421 - (w_47422 * 1.3))), TX(183), Value((num(({ const Value t103549[] = {G.LOW2_761, Value((X_47421 - (w_47422 * 1.3)))}; call(G.at2_762, undefined, t103549, uint32_t(2)); })) - 0.004)), TX(1751), Value((X_47421 + (w_47422 * 0.4))), TX(183), Value((num(({ const Value t103550[] = {G.LOW2_761, Value((X_47421 + (w_47422 * 0.4)))}; call(G.at2_762, undefined, t103550, uint32_t(2)); })) - 0.004)), TX(3404)})); }));
}
} }
(void)({ Value t103554 = G.IG_764; ({ const Value t103553 = ({ const Value t103552[] = {s2_47417}; call(G.P5_748, undefined, t103552, uint32_t(1)); }); set(t103554, NM(807), t103553, SITE(69257)); t103553; }); });
(void)(s2_47417 = TX(26));
for (Walk t103555(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t103555.next();) { Value X_47423 = t103555.now();
(void)(s2_47417 = ({ Value t103558 = s2_47417; add(t103558, glue({TX(2295), add(X_47423, Value(0.022)), TX(183), ({ const Value t103556[] = {G.TOP2_760, X_47423}; call(G.at2_762, undefined, t103556, uint32_t(2)); }), TX(1501), add(X_47423, Value(0.008)), TX(2453), add(X_47423, Value(0.012)), TX(6190), Value((num(X_47423) - 0.012)), TX(2453), Value((num(X_47423) - 0.02)), TX(183), ({ const Value t103557[] = {G.TOP2_760, X_47423}; call(G.at2_762, undefined, t103557, uint32_t(2)); }), TX(3404)})); }));
}
(void)({ Value t103561 = G.IG_764; ({ const Value t103560 = ({ const Value t103559[] = {s2_47417}; call(G.P5_748, undefined, t103559, uint32_t(1)); }); set(t103561, NM(808), t103560, SITE(69258)); t103560; }); });
return undefined;
}
// function 27802
Value w7424(const Call& c) { (void)c;   const Value S37_48194 = c.fn->held_()[0]; const Value s2_48196 = c.fn->held_()[1]; const Value scared_48202 = c.fn->held_()[2]; const Value v_48200 = c.fn->held_()[3];  Value c2_48211 = c[0]; Value i_48212 = c[1]; 
return ({ const Value t105882 = Value(function(w7425, "", 0, {S37_48194, i_48212, c2_48211, s2_48196, scared_48202, v_48200}, 0)); call(t105882, undefined, nullptr, uint32_t(0)); });
}
// P7 31576
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value id_48341 = c[0]; Value r_48342 = c[1]; Value o_48343 = c[2]; Value play_48344 = c[3]; 
return ({ const Value t106478 = G.PLAYS_936; ({ const Value t106479[] = {({ Obj* t106480 = object(4); t106480->put(NM(1), id_48341); t106480->put(NM(97), r_48342); copyInto(t106480, o_48343); t106480->put(NM(857), play_48344); Value{t106480}; })}; invoke(t106478, NM(5), SITE(71688), t106479, uint32_t(1)); }); });
}
// function 32160
static Sleeper g7499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_48424 = c.fn->held_()[0]; const Value X_48423 = c.fn->held_()[1]; const Value b_48421 = c.fn->held_()[2];  
double t_48425 = 0.0;
while ((t_48425 < 1.0)) {
{
(void)(t_48425 = ({ double t107027 = t_48425; (t107027 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t107029 = add(x02_48424, Value(({ double t107028 = (num(X_48423) - num(x02_48424)); (t107028 * Jmin(1.0, t_48425)); }))); set(b_48421, NM(0), t107029, SITE(72092)); t107029; });
(void)({ const double t107032 = (((({ double t107031 = (4.0 * t_48425); (t107031 * (1.0 - t_48425)); }) * 1.5) > 0.0) ? (({ double t107030 = (4.0 * t_48425); (t107030 * (1.0 - t_48425)); }) * 1.5) : 0.0); set(b_48421, NM(603), Value(t107032), SITE(72093)); t107032; });
}
}
(void)({ const double t107033 = 0.0; set(b_48421, NM(603), Value(t107033), SITE(72094)); t107033; });
co_return undefined;
}
Value w7499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32525
Value w7530(const Call& c) { (void)c;   const Value S37_48500 = c.fn->held_()[0];  Value a2_48509 = c[0]; 
return ({ const Value t107780 = a2_48509; ({ const Value t107781[] = {({ const Value t107782 = S37_48500; ({ const Value t107783[] = {TX(771), TX(940), TX(797), TX(712)}; invoke(t107782, NM(887), SITE(72608), t107783, uint32_t(4)); }); }), Value(2.6)}; invoke(t107780, NM(890), SITE(72609), t107781, uint32_t(2)); }); });
}
// near3 34161
Value w7649(const Call& c) { Globals& G = *now_; (void)c;     Value g_48884 = c[0]; Value s2_48885 = c[1]; Value z_48886 = c[2]; Value w_48887 = c[3]; Value more7_48888 = c[4]; 
double X_48889 = (num(s2_48885) - num(get(g_48884, NM(81), SITE(73864)))); double Y_48890 = ({ double t109385 = (30.0 - num(z_48886)); (t109385 - num(get(g_48884, NM(820), SITE(73865)))); }); Value a2_48891 = ({ const Value t109386 = get(g_48884, NM(819), SITE(73866)); truthy(t109386) ? t109386 : Value(0.0); }); double c2_48892 = std::cos(num(a2_48891)); double q2_48893 = std::sin(num(a2_48891));
return Value((less(({ const Value t109387[] = {Value(((Y_48890 * c2_48892) - (X_48889 * q2_48893)))}; call(G.abs7_975, undefined, t109387, uint32_t(1)); }), w_48887, 0) && ({ Value t109389 = ({ const Value t109388[] = {Value(((X_48889 * c2_48892) + (Y_48890 * q2_48893)))}; call(G.abs7_975, undefined, t109388, uint32_t(1)); }); less(t109389, add(Value((num(get(g_48884, NM(11), SITE(73867))) / 2.0)), more7_48888), 0); })));
}
// behind 34469
Value w7708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49057 = c[0]; Value z_49058 = c[1]; Value half5_49059 = c[2]; Value X_49060 = c[3]; Value Z02_49061 = c[4]; Value h4_49062 = c[5]; 
const Value t109909 = get(self, NM(772), SITE(74428)); needObject(t109909); Value s2_49063 = get(t109909, NM(81), SITE(74429)); Value dz_49064 = get(t109909, NM(249), SITE(74430)); double k_49065 = (1.0 / num(add(z_49058, dz_49064))); double K_49066 = (1.0 / num(add(Z02_49061, dz_49064))); double a2_49067 = (((num(x_49057) - num(half5_49059)) - num(s2_49063)) * k_49065); double b_49068 = ((num(add(x_49057, half5_49059)) - num(s2_49063)) * k_49065); double A3_49069 = (((num(X_49060) - num(h4_49062)) - num(s2_49063)) * K_49066); double B8_49070 = ((num(add(X_49060, h4_49062)) - num(s2_49063)) * K_49066);
return ({ const Value t109910[] = {Value((({ Value t109913 = ({ const Value t109911[] = {Value(b_49068), Value(B8_49070)}; call(G.min8_973, undefined, t109911, uint32_t(2)); }); (num(t109913) - num(({ const Value t109912[] = {Value(a2_49067), Value(A3_49069)}; call(G.max8_974, undefined, t109912, uint32_t(2)); }))); }) / (b_49068 - a2_49067))), Value(0.0), Value(1.0)}; call(G.clamp5_979, undefined, t109910, uint32_t(3)); });
}
// function 35179
Value w7823(const Call& c) { (void)c;     Value q2_49774 = c[0]; Value r_49775 = c[1]; 
return add(q2_49774, element(r_49775, 1.0));
}
// draw 37952
Value w7908(const Call& c) { (void)c;     Value x_50221 = c[0]; Value w_50222 = c[1]; Value h4_50223 = c[2]; 
Value g_50224 = ({ const Value t112219 = x_50221; ({ const Value t112220[] = {Value(0.0), Value(0.0), Value(0.0), h4_50223}; invoke(t112219, NM(225), SITE(76031), t112220, uint32_t(4)); }); });
(void)({ const Value t112221 = listed({listed({TX(6375), Value(0.0)}), listed({TX(6376), Value(0.3)}), listed({TX(6377), Value(0.46)}), listed({TX(4243), Value(0.5)}), listed({TX(6378), Value(0.62)}), listed({TX(6379), Value(0.82)}), listed({TX(6380), Value(1.0)})}); ({ const Value t112222[] = {Value(function(w7909, "", 1, {g_50224}, 2))}; invoke(t112221, NM(12), SITE(76032), t112222, uint32_t(1)); }); });
(void)({ const Value t112223 = g_50224; set(x_50221, NM(49), t112223, SITE(76033)); t112223; });
(void)({ const Value t112224 = x_50221; ({ const Value t112225[] = {Value(0.0), Value(0.0), w_50222, h4_50223}; invoke(t112224, NM(235), SITE(76034), t112225, uint32_t(4)); }); });
return undefined;
}
// function 37954
Value w7909(const Call& c) { (void)c;   const Value g_50224 = c.fn->held_()[0];  const Value t112226 = listOf(c[0]); Value c2_50225 = element(t112226, 0.0); Value p_50226 = element(t112226, 1.0); 
return ({ const Value t112227 = g_50224; ({ const Value t112228[] = {p_50226, c2_50225}; invoke(t112227, NM(226), SITE(76035), t112228, uint32_t(2)); }); });
}
// closePath 41062
Value w7947(const Call& c) { (void)c;   const Value p_50353 = c.fn->held_()[0];   
(void)({ const Value t112567 = p_50353; invoke(t112567, NM(137), SITE(76188), nullptr, uint32_t(0)); });
return undefined;
}
// paint 43079
Value w7995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50548 = c[0]; Value kind3_50549 = c[1]; Value s2_50550 = c[2]; 
const Value t112960 = K_50548; needObject(t112960); Value L2_50551 = get(t112960, NM(190), SITE(76482)); Value mixc12_50552 = get(t112960, NM(189), SITE(76483)); Value ground4_50553 = get(t112960, NM(336), SITE(76484)); Value WHITE30_50554 = get(t112960, NM(992), SITE(76485)); Value BLACK22_50555 = get(t112960, NM(993), SITE(76486));
(void)({ s2_50550; undefined; });
return (equal(kind3_50549, TX(1571)) ? ({ const Value t112961[] = {get(L2_50551, NM(62), SITE(76487)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L2_50551, NM(223), SITE(76488))))))}; call(mixc12_50552, undefined, t112961, uint32_t(3)); }) : (equal(kind3_50549, TX(1553)) ? ({ const Value t112962[] = {ground4_50553, WHITE30_50554, Value(0.12)}; call(mixc12_50552, undefined, t112962, uint32_t(3)); }) : (equal(kind3_50549, TX(1572)) ? ({ const Value t112963[] = {ground4_50553, BLACK22_50555, Value(0.45)}; call(mixc12_50552, undefined, t112963, uint32_t(3)); }) : (equal(kind3_50549, TX(650)) ? ({ const Value t112964[] = {({ const Value t112965 = L2_50551; ({ const Value t112966[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t112965, NM(229), SITE(76489), t112966, uint32_t(1)); }); }), ({ const Value t112967[] = {get(L2_50551, NM(238), SITE(76490)), ground4_50553, Value(0.5)}; call(mixc12_50552, undefined, t112967, uint32_t(3)); }), Value(0.25)}; call(mixc12_50552, undefined, t112964, uint32_t(3)); }) : ({ const Value t112968[] = {ground4_50553, ({ const Value t112969[] = {get(L2_50551, NM(238), SITE(76491)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L2_50551, NM(223), SITE(76492)))))}; call(mixc12_50552, undefined, t112969, uint32_t(3)); }), Value((equal(kind3_50549, TX(1573)) ? 0.5 : 0.46))}; call(mixc12_50552, undefined, t112968, uint32_t(3)); })))));
}
// h4 43264
Value w8030(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_50688 = c.fn->held_()[0];  Value e_50694 = c[0]; 
return ({ const Value t113243 = self; ({ const Value t113244[] = {add(Value(40.0), e_50694), get(k_50688, NM(78), SITE(76710))}; invoke(t113243, NM(155), SITE(76711), t113244, uint32_t(2)); }); });
}
// function 43436
Value w8068(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value near11_50738 = c.fn->held_()[2]; const Value far6_50739 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value soil_50820 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50880 = c[0]; 
double X_50881 = (S03_50729 + ({ Value t113601 = ({ const Value t113600[] = {Value(0.0)}; call(h4_50880, undefined, t113600, uint32_t(1)); }); (num(t113601) * G.CELL7_1145); })); double l_50882 = (2.5 + (9.0 * Jpow(num(({ const Value t113602[] = {Value(1.0)}; call(h4_50880, undefined, t113602, uint32_t(1)); })), 1.5))); double side7_50883 = (less(({ const Value t113603[] = {Value(2.0)}; call(h4_50880, undefined, t113603, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_50884 = (0.16 + (0.36 * num(({ const Value t113604[] = {Value(3.0)}; call(h4_50880, undefined, t113604, uint32_t(1)); }))));
if (truthy(f8057(Value(X_50881), Value((X_50881 + l_50882)), free4_50737, N8_50730))) {
(void)({ const Value t113605 = self; ({ const Value t113606[] = {Value(X_50881), Value(l_50882), Value(d_50884), Value(side7_50883), near11_50738, far6_50739, j_50725, ({ const Value t113607[] = {Value(4.0)}; call(h4_50880, undefined, t113607, uint32_t(1)); }), Value(function(w8069, "", 1, {area5_50735, soil_50820, out7_50726}, 2))}; invoke(t113605, NM(2661), SITE(76839), t113606, uint32_t(9)); }); });
}
return undefined;
}
// skids 43457
Value w8074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50898 = c[0]; Value S03_50899 = c[1]; Value K_50900 = c[2]; Value throwN_50901 = c[3]; Value on13_50902 = c[4]; Value line8_50903 = c[5]; Value someLane_50904 = c[6]; 
(void)({ const Value t113632[] = {get(K_50900, NM(2662), SITE(76844)), Value(10.0), Value(function(w8075, "", 1, {S03_50899, someLane_50904, on13_50902, line8_50903, self}, 2))}; call(throwN_50901, undefined, t113632, uint32_t(3)); });
return undefined;
}
// function 43551
Value w8088(const Call& c) { (void)c;   const Value area5_50997 = c.fn->held_()[0]; const Value k_50995 = c.fn->held_()[1];  Value p_51017 = c[0]; 
return ({ const Value t113836[] = {p_51017, ({ const Value t113837 = get(k_50995, NM(255), SITE(76894)); ({ const Value t113838[] = {Value(function(w8089, "", 2, {}, 2))}; invoke(t113837, NM(41), SITE(76895), t113838, uint32_t(1)); }); }), made(SHAPE(184), {Value(2.0)})}; call(area5_50997, undefined, t113836, uint32_t(3)); });
}
// tarCol 43621
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value K_51081 = c[0]; Value q2_51082 = c[1]; 
return ({ const Value t113921[] = {K_51081, q2_51082, Value((0.1 + (0.06 * (1.0 - num(get(get(K_51081, NM(190), SITE(76940)), NM(292), SITE(76941)))))))}; call(G.mixc__1177, undefined, t113921, uint32_t(3)); });
}
// read2 44228
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value T4_51147 = c[0]; Value x_51148 = c[1]; Value y_51149 = c[2]; 
(void)(x_51148 = Value((({ Value t113990 = x_51148; (num(t113990) * G.N2_1184); }) + 65536.0)));
(void)(y_51149 = Value((({ Value t113991 = y_51149; (num(t113991) * G.N2_1184); }) + 65536.0)));
double i_51150 = double(i32(num(x_51148)) | i32(0.0)); double j_51151 = double(i32(num(y_51149)) | i32(0.0)); double u_51152 = (num(x_51148) - i_51150); double v_51153 = (num(y_51149) - j_51151); double a2_51154 = double(i32(i_51150) & i32(G.NM2_1185)); double b_51155 = double(i32((i_51150 + 1.0)) & i32(G.NM2_1185)); double c2_51156 = ({ double t113992 = double(i32(j_51151) & i32(G.NM2_1185)); (t113992 * G.N2_1184); }); double d_51157 = ({ double t113993 = double(i32((j_51151 + 1.0)) & i32(G.NM2_1185)); (t113993 * G.N2_1184); }); Value p_51158 = element(T4_51147, (c2_51156 + a2_51154)); Value q2_51159 = element(T4_51147, (d_51157 + a2_51154));
Value l_51160 = add(p_51158, Value(((num(element(T4_51147, (c2_51156 + b_51155))) - num(p_51158)) * u_51152)));
return add(l_51160, Value(((num(add(q2_51159, Value(((num(element(T4_51147, (d_51157 + b_51155))) - num(q2_51159)) * u_51152)))) - num(l_51160)) * v_51153)));
}
// mam 44738
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51594 = c[0]; Value ph_51595 = c[1]; Value r_51596 = c[2]; 
Value a2_51597 = ({ const Value t114573[] = {Value((-0.8)), Value(0.8)}; call(r_51596, undefined, t114573, uint32_t(2)); }); double ca_51598 = std::cos(num(a2_51597)); double sa_51599 = std::sin(num(a2_51597)); Value k_51600 = ({ const Value t114574[] = {Value(1.15), Value(1.6)}; call(r_51596, undefined, t114574, uint32_t(2)); }); Value s0_51601 = ({ const Value t114575[] = {s2_51594, Value(7.0)}; call(G.hash_29, undefined, t114575, uint32_t(2)); }); Value s1_51602 = ({ const Value t114576[] = {s2_51594, Value(8.0)}; call(G.hash_29, undefined, t114576, uint32_t(2)); });
return Value(function(w8160, "", 3, {s0_51601, s1_51602, ph_51595, Value(ca_51598), Value(sa_51599), k_51600, s2_51594}, 2));
}
// now2 44906
Value w8171(const Call& c) { (void)c;      
return ({ const Value t114716 = global(NM(997), SITE(77000)); invoke(t114716, NM(907), SITE(77001), nullptr, uint32_t(0)); });
}
// mine 46063
Value w8213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_51913 = c[0]; 
for (Keys t115307(G.OWN4_1264); t115307.next();) { Value k_51914 = t115307.now();
if (({ Value t115308 = element(own8_51913, k_51914); !equal(t115308, ({ 0.0; undefined; })); })) {
(void)({ Value t115310 = get(self, NM(1115), SITE(77655)); ({ const Value t115309 = element(own8_51913, k_51914); put(t115310, k_51914, t115309); t115309; }); });
}
}
return undefined;
}
// alike 49696
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value l_53862 = c[0]; 
for (Walk t119886(({ const Value t119887 = l_53862; truthy(t119887) ? t119887 : Value(array()); })); t119886.next();) { Value s2_53863 = t119886.now();
for (Walk t119888(listed({s2_53863, get(s2_53863, NM(523), SITE(81285)), get(s2_53863, NM(305), SITE(81286))})); t119888.next();) { Value q2_53864 = t119888.now();
{
for (Walk t119889(({ const Value t119893 = ({ Value t119891; t119891 = ({ const Value t119892 = q2_53864; if (t119892.none()) goto L119890; get(t119892, NM(184), SITE(81287)); }); L119890: t119891; }); truthy(t119893) ? t119893 : Value(array()); })); t119889.next();) { Value p_53865 = t119889.now();
if (less(({ const Value t119894[] = {p_53865}; call(G.turning_1410, undefined, t119894, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t119895 = p_53865; invoke(t119895, NM(177), SITE(81288), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t119897; t119897 = ({ const Value t119898 = q2_53864; if (t119898.none()) goto L119896; get(t119898, NM(184), SITE(81289)); }); L119896: t119897; }))) {
{
Value all6_53866 = ({ const Value t119899[] = {({ Arr* t119900 = array(3); spread(t119900, get(q2_53864, NM(184), SITE(81290))); spread(t119900, ({ const Value t119901 = get(q2_53864, NM(583), SITE(81291)); truthy(t119901) ? t119901 : Value(array()); })); spread(t119900, (truthy(get(q2_53864, NM(185), SITE(81293))) ? listed({get(q2_53864, NM(185), SITE(81292))}) : Value(array()))); Value{t119900}; })}; construct(global(NM(428), SITE(81294)), t119899, uint32_t(1)); });
double lo_53867 = 9.0; double hi_53868 = (-9.0);
for (Walk t119902(all6_53866); t119902.next();) { Value p_53869 = t119902.now();
for (Walk t119903(p_53869); t119903.next();) { const Value t119904 = listOf(t119903.now()); Value y_53870 = element(t119904, 1.0);
{
(void)(lo_53867 = Jmin(lo_53867, num(y_53870)));
(void)(hi_53868 = Jmax(hi_53868, num(y_53870)));
}
}
}
if ((lo_53867 > 0.08)) {
for (Walk t119905(({ const Value t119906[] = {({ const Value t119908 = ({ Arr* t119907 = array(1); spread(t119907, all6_53866); Value{t119907}; }); invoke(t119908, NM(605), SITE(81295), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(81296)), t119906, uint32_t(1)); })); t119905.next();) { Value o_53871 = t119905.now();
(void)({ const double t119913 = ({ double t119912 = ({ double t119911 = ({ Value t119909 = element(o_53871, 1.0); (num(t119909) - lo_53867); }); (t119911 / ({ double t119910 = hi_53868; (t119910 - lo_53867); })); }); (t119912 * hi_53868); }); put(o_53871, Value(1.0), Value(t119913)); t119913; });
}
}
}
}
}
}
}
return l_53862;
}
// casa 53859
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54016 = c[0]; Value a2_54017 = c[1]; Value b_54018 = c[2]; Value w_54019 = c[3]; Value f3_54020 = c[4]; Value s2_54021 = c[5]; Value t120226 = c[6]; if (t120226.undef()) t120226 = Value(object()); Value o_54022 = t120226; 
double h4_54023 = ((num(f3_54020) * 3.0) + 0.8); Value q2_54024 = ({ Value t120228 = G.SKIN3_1443; element(t120228, double(i32((num(({ const Value t120227[] = {s2_54021, Value(1.0)}; call(G.hash_29, undefined, t120227, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t120229 = P14_54016; ({ const Value t120230[] = {a2_54017, b_54018, w_54019, Value(h4_54023), q2_54024}; invoke(t120229, NM(204), SITE(81476), t120230, uint32_t(5)); }); });
(void)({ const Value t120231 = P14_54016; ({ const Value t120232[] = {listed({listed({Value((num(a2_54017) - 0.6)), Value((num(add(b_54018, Value(h4_54023))) - 0.1))}), listed({add(a2_54017, Value(1.6)), add(add(b_54018, Value(h4_54023)), Value(1.7))}), listed({Value((num(add(a2_54017, w_54019)) - 1.6)), add(add(b_54018, Value(h4_54023)), Value(1.7))}), listed({add(add(a2_54017, w_54019), Value(0.6)), Value((num(add(b_54018, Value(h4_54023))) - 0.1))})}), ({ const Value t120233 = P14_54016; ({ const Value t120234[] = {G.TERRA_1444}; invoke(t120233, NM(209), SITE(81477), t120234, uint32_t(1)); }); })}; invoke(t120231, NM(203), SITE(81478), t120232, uint32_t(2)); }); });
double n3_54025 = Jmax(2.0, Jround((num(w_54019) / 3.0))); double d_54026 = (num(w_54019) / n3_54025);
if (less(get(P14_54016, NM(191), SITE(81479)), Value(1.6), 1)) {
{
Value sh2_54027 = ({ Value t120236 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t120236, double(i32((num(({ const Value t120235[] = {s2_54021, Value(2.0)}; call(G.hash_29, undefined, t120235, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_54028 = 0.0;
for (; (e_54028 < n3_54025); (e_54028 = (e_54028 + 1.0))) {
{ double g_54029 = 0.0;
for (; less(Value(g_54029), f3_54020, 0); (g_54029 = (g_54029 + 1.0))) {
(void)({ const Value t120239 = P14_54016; ({ const Value t120240[] = {Value((num(add(a2_54017, Value((d_54026 * (e_54028 + 0.5))))) - 1.0)), add(add(b_54018, Value((g_54029 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh2_54027, Value(false)}; invoke(t120239, NM(204), SITE(81480), t120240, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t120241 = P14_54016; ({ const Value t120242[] = {Value((num(add(a2_54017, Value((d_54026 * 0.5)))) - 0.5)), add(b_54018, Value(1.0)), Value(n3_54025), f3_54020, Value(d_54026), Value(3.0), Value(1.0), Value(1.6), s2_54021}; invoke(t120241, NM(214), SITE(81481), t120242, uint32_t(9)); }); });
if (truthy(get(o_54022, NM(146), SITE(81482)))) {
{ double e_54030 = 0.0;
for (; (e_54030 < n3_54025); (e_54030 = (e_54030 + 1.0))) {
{
Value x_54031 = add(a2_54017, Value((d_54026 * (e_54030 + 0.5))));
(void)({ const Value t120244 = P14_54016; ({ const Value t120245[] = {listed({listed({Value((num(x_54031) - 0.9)), b_54018}), listed({Value((num(x_54031) - 0.9)), add(b_54018, Value(1.8))}), listed({x_54031, add(b_54018, Value(2.6))}), listed({add(x_54031, Value(0.9)), add(b_54018, Value(1.8))}), listed({add(x_54031, Value(0.9)), b_54018})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t120244, NM(203), SITE(81483), t120245, uint32_t(3)); }); });
}
} }
}
return Value(h4_54023);
}
// penstock 54321
Value w8548(const Call& c) { Globals& G = *now_; (void)c;     Value K_54311 = c[0]; Value i_54312 = c[1]; Value T4_54313 = c[2]; 
Value g_54314 = ({ const Value t121090 = K_54311; ({ const Value t121091[] = {Value(0.45), get(T4_54313, NM(191), SITE(81962))}; invoke(t121090, NM(349), SITE(81963), t121091, uint32_t(2)); }); }); Value P14_54315 = f89(K_54311, T4_54313, made(SHAPE(1148), {g_54314, Value((less(({ const Value t121092 = T4_54313; ({ const Value t121093[] = {Value(1.0)}; invoke(t121092, NM(97), SITE(81964), t121093, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_54316 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill_54317 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_54318 = ({ const Value t121096 = get(({ Value t121094 = get(K_54311, NM(344), SITE(81965)); element(t121094, get(K_54311, NM(345), SITE(81966))); }), NM(2679), SITE(81967)); truthy(t121096) ? t121096 : get(({ Value t121095 = get(K_54311, NM(344), SITE(81968)); element(t121095, get(K_54311, NM(347), SITE(81969))); }), NM(2679), SITE(81970)); });
(void)({ const Value t121097 = ups_54316; ({ const Value t121098[] = {Value(function(w8549, "", 2, {hill_54317, i_54312, ups_54316}, 2))}; invoke(t121097, NM(12), SITE(81971), t121098, uint32_t(1)); }); });
(void)({ const Value t121099 = P14_54315; ({ const Value t121100[] = {hill_54317, ({ const Value t121101[] = {K_54311, get(i_54312, NM(74), SITE(81972)), (truthy(R3_54318) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__421, undefined, t121101, uint32_t(4)); })}; invoke(t121099, NM(203), SITE(81973), t121100, uint32_t(2)); }); });
(void)({ const Value t121102 = P14_54315; ({ const Value t121103[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t121102, NM(210), SITE(81974), t121103, uint32_t(2)); }); });
(void)({ const Value t121104 = P14_54315; ({ const Value t121105[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t121104, NM(210), SITE(81975), t121105, uint32_t(2)); }); });
if (!truthy(R3_54318)) {
{ double e_54324 = 0.0;
for (; (e_54324 < 26.0); (e_54324 = (e_54324 + 1.0))) {
{
Value u_54325 = ({ const Value t121107[] = {get(i_54312, NM(72), SITE(81976)), Value((80.0 + e_54324))}; call(G.hash_29, undefined, t121107, uint32_t(2)); }); double a2_54326 = (40.0 + (620.0 * num(u_54325))); double b_54327 = (((((a2_54326 < 236.0) ? ((a2_54326 - 10.0) * 0.6) : ((a2_54326 > 450.0) ? (150.0 - ((a2_54326 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t121108[] = {get(i_54312, NM(72), SITE(81977)), Value((110.0 + e_54324))}; call(G.hash_29, undefined, t121108, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_54326 > (130.0 - (b_54327 * 0.2))) || (b_54327 < ((a2_54326 * 0.55) - 14.0)))) {
(void)({ const Value t121109 = P14_54315; ({ const Value t121110[] = {Value(a2_54326), Value(b_54327), Value((15.0 + (7.0 * num(({ const Value t121111[] = {get(i_54312, NM(72), SITE(81978)), Value((140.0 + e_54324))}; call(G.hash_29, undefined, t121111, uint32_t(2)); }))))), TX(90), Value(e_54324)}; invoke(t121109, NM(221), SITE(81979), t121110, uint32_t(5)); }); });
}
}
} }
}
for (Walk t121112(listed({Value(0.0), Value(7.0)})); t121112.next();) { Value d_54328 = t121112.now();
{
(void)({ const Value t121113 = P14_54315; ({ const Value t121114[] = {listed({listed({listed({d_54328, Value(8.0)}), listed({add(Value(34.0), d_54328), Value(44.0)}), listed({add(Value(60.0), d_54328), Value(92.0)}), listed({add(Value(106.0), d_54328), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_54315, NM(191), SITE(81980))))))}; invoke(t121113, NM(205), SITE(81981), t121114, uint32_t(3)); }); });
(void)({ const Value t121115 = P14_54315; ({ const Value t121116[] = {listed({listed({listed({Value((num(d_54328) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_54328), Value(44.0)}), listed({add(Value(59.0), d_54328), Value(92.0)}), listed({add(Value(105.0), d_54328), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t121115, NM(205), SITE(81982), t121116, uint32_t(3)); }); });
}
}
for (Walk t121117(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t121117.next();) { const Value t121118 = listOf(t121117.now()); Value a2_54329 = element(t121118, 0.0); Value b_54330 = element(t121118, 1.0);
(void)({ const Value t121119 = P14_54315; ({ const Value t121120[] = {Value((num(a2_54329) - 3.0)), Value((num(b_54330) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t121119, NM(204), SITE(81983), t121120, uint32_t(5)); }); });
}
(void)({ const Value t121121 = P14_54315; ({ const Value t121122[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t121121, NM(204), SITE(81984), t121122, uint32_t(5)); }); });
(void)({ const Value t121123 = P14_54315; ({ const Value t121124[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t121123, NM(123), SITE(81985), t121124, uint32_t(8)); }); });
(void)({ const Value t121125 = P14_54315; ({ const Value t121126[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_54312, NM(72), SITE(81986)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t121125, NM(214), SITE(81987), t121126, uint32_t(10)); }); });
(void)({ const Value t121127 = P14_54315; ({ const Value t121128[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t121127, NM(204), SITE(81988), t121128, uint32_t(5)); }); });
(void)({ const Value t121129 = P14_54315; ({ const Value t121130[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_54315, NM(196), SITE(81989)), Value(1.0)}; invoke(t121129, NM(205), SITE(81990), t121130, uint32_t(3)); }); });
return undefined;
}
// function 54324
Value w8549(const Call& c) { Globals& G = *now_; (void)c;   const Value hill_54317 = c.fn->held_()[0]; const Value i_54312 = c.fn->held_()[1]; const Value ups_54316 = c.fn->held_()[2];  const Value t121131 = listOf(c[0]); Value a2_54319 = element(t121131, 0.0); Value b_54320 = element(t121131, 1.0); Value e_54321 = c[1]; 
(void)({ const Value t121132 = hill_54317; ({ const Value t121133[] = {listed({a2_54319, add(b_54320, Value((6.0 * (num(({ const Value t121134[] = {get(i_54312, NM(72), SITE(81991)), add(Value(30.0), e_54321)}; call(G.hash_29, undefined, t121134, uint32_t(2)); })) - 0.5))))})}; invoke(t121132, NM(5), SITE(81992), t121133, uint32_t(1)); }); });
Value n3_54322 = element(ups_54316, add(e_54321, Value(1.0)));
if (truthy(n3_54322)) {
for (Walk t121135(listed({Value(0.33), Value(0.67)})); t121135.next();) { Value u_54323 = t121135.now();
(void)({ const Value t121136 = hill_54317; ({ const Value t121137[] = {listed({({ const Value t121138[] = {a2_54319, element(n3_54322, 0.0), u_54323}; call(G.mix_26, undefined, t121138, uint32_t(3)); }), ({ Value t121142 = ({ const Value t121139[] = {b_54320, element(n3_54322, 1.0), u_54323}; call(G.mix_26, undefined, t121139, uint32_t(3)); }); add(t121142, Value(({ double t121141 = (less(e_54321, Value(3.0), 1) ? 16.0 : 5.0); (t121141 * (num(({ const Value t121140[] = {get(i_54312, NM(72), SITE(81993)), add(Value(50.0), e_54321), Value(double(i32((num(u_54323) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t121140, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t121136, NM(5), SITE(81994), t121137, uint32_t(1)); }); });
}
}
return undefined;
}
// cliffabbey 54567
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value K_54463 = c[0]; Value i_54464 = c[1]; Value T4_54465 = c[2]; 
Value g_54466 = ({ const Value t121546 = K_54463; ({ const Value t121547[] = {Value(0.55), get(T4_54465, NM(191), SITE(82268))}; invoke(t121546, NM(349), SITE(82269), t121547, uint32_t(2)); }); }); Value P14_54467 = f89(K_54463, T4_54465, made(SHAPE(1148), {g_54466, Value((less(({ const Value t121548 = T4_54465; ({ const Value t121549[] = {Value(1.0)}; invoke(t121548, NM(97), SITE(82270), t121549, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_54468 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_54471 = 0.0;
for (; (e_54471 <= 30.0); (e_54471 = (e_54471 + 1.0))) {
{
double u_54472 = (e_54471 / 30.0);
(void)({ const Value t121551 = l_54468; ({ const Value t121552[] = {listed({Value((((-140.0) + (280.0 * u_54472)) + (5.0 * (num(({ const Value t121553[] = {get(i_54464, NM(72), SITE(82271)), Value(e_54471), Value(5.0)}; call(G.hash_29, undefined, t121553, uint32_t(3)); })) - 0.5)))), Value(({ double t121556 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_54472))))) + (30.0 * num(({ const Value t121554[] = {get(i_54464, NM(72), SITE(82272)), Value(4.0), Value((u_54472 * 6.0))}; call(G.noise_30, undefined, t121554, uint32_t(3)); })))); (t121556 + (13.0 * (num(({ const Value t121555[] = {get(i_54464, NM(72), SITE(82273)), Value(e_54471)}; call(G.hash_29, undefined, t121555, uint32_t(2)); })) - 0.5))); }))})}; invoke(t121551, NM(5), SITE(82274), t121552, uint32_t(1)); }); });
}
} }
(void)({ const Value t121557 = l_54468; ({ const Value t121558[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t121557, NM(5), SITE(82275), t121558, uint32_t(1)); }); });
(void)({ const Value t121559 = P14_54467; ({ const Value t121560[] = {l_54468, ({ const Value t121561 = K_54463; ({ const Value t121562[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t121561, NM(245), SITE(82276), t121562, uint32_t(2)); }); })}; invoke(t121559, NM(203), SITE(82277), t121560, uint32_t(2)); }); });
if (less(get(K_54463, NM(300), SITE(82278)), Value(0.3), 1)) {
(void)({ const Value t121563[] = {K_54463, P14_54467, ({ const Value t121564 = l_54468; ({ const Value t121565[] = {Value(2.0), Value((-2.0))}; invoke(t121564, NM(187), SITE(82279), t121565, uint32_t(2)); }); }), Value(function(w8565, "", 1, {i_54464, K_54463}, 2))}; call(G.cap_422, undefined, t121563, uint32_t(4)); });
}
Value v_54469 = Value(array());
{ double e_54474 = 0.0;
for (; (e_54474 < 16.0); (e_54474 = (e_54474 + 1.0))) {
{
double a2_54475 = ({ double t121568 = ((-110.0) + (e_54474 * 15.0)); (t121568 + (8.0 * num(({ const Value t121567[] = {get(i_54464, NM(72), SITE(82280)), Value(e_54474), Value(6.0)}; call(G.hash_29, undefined, t121567, uint32_t(3)); })))); }); double j_54476 = (Jround((((a2_54475 + 140.0) / 280.0) * 30.0)) + 1.0); double b_54477 = ({ double t121570 = (num(element(element(l_54468, j_54476), 1.0)) - 8.0); Jmin(t121570, (66.0 + (80.0 * num(({ const Value t121569[] = {get(i_54464, NM(72), SITE(82281)), Value(e_54474), Value(2.0)}; call(G.hash_29, undefined, t121569, uint32_t(3)); }))))); }); double d_54478 = (14.0 + (18.0 * num(({ const Value t121571[] = {get(i_54464, NM(72), SITE(82282)), Value(e_54474), Value(7.0)}; call(G.hash_29, undefined, t121571, uint32_t(3)); }))));
if ((((a2_54475 < (-58.0)) || (a2_54475 > 60.0)) || ((b_54477 - d_54478) > 78.0))) {
(void)({ const Value t121572 = v_54469; ({ const Value t121573[] = {listed({listed({Value(a2_54475), Value(b_54477)}), listed({Value((a2_54475 + 1.5)), Value((b_54477 - (d_54478 * 0.5)))}), listed({Value(((a2_54475 + (6.0 * num(({ const Value t121574[] = {get(i_54464, NM(72), SITE(82283)), Value(e_54474), Value(8.0)}; call(G.hash_29, undefined, t121574, uint32_t(3)); })))) - 1.0)), Value((b_54477 - d_54478))})})}; invoke(t121572, NM(5), SITE(82284), t121573, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t121575 = P14_54467; ({ const Value t121576[] = {v_54469, ({ const Value t121577 = K_54463; ({ const Value t121578[] = {G.BLACK2_263, Value(0.28)}; invoke(t121577, NM(188), SITE(82285), t121578, uint32_t(2)); }); }), Value(0.8)}; invoke(t121575, NM(205), SITE(82286), t121576, uint32_t(3)); }); });
Value w_54470 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t121579 = P14_54467; ({ const Value t121580[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_54470}; invoke(t121579, NM(204), SITE(82287), t121580, uint32_t(5)); }); });
(void)({ const Value t121581 = P14_54467; ({ const Value t121582[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_54464, NM(72), SITE(82288))}; invoke(t121581, NM(214), SITE(82289), t121582, uint32_t(9)); }); });
(void)({ const Value t121583 = P14_54467; ({ const Value t121584[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t121585 = P14_54467; ({ const Value t121586[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t121585, NM(209), SITE(82290), t121586, uint32_t(1)); }); })}; invoke(t121583, NM(203), SITE(82291), t121584, uint32_t(2)); }); });
(void)({ const Value t121587[] = {P14_54467, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_54464, NM(72), SITE(82292)), Value(1.0), w_54470}; call(G.bell3_1455, undefined, t121587, uint32_t(8)); });
(void)({ const Value t121588 = P14_54467; ({ const Value t121589[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t121588, NM(203), SITE(82293), t121589, uint32_t(2)); }); });
(void)({ const Value t121590 = P14_54467; ({ const Value t121591[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t121590, NM(205), SITE(82294), t121591, uint32_t(3)); }); });
(void)({ const Value t121592 = P14_54467; ({ const Value t121593[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t121592, NM(212), SITE(82295), t121593, uint32_t(3)); }); });
{ double e_54479 = 0.0;
for (; (e_54479 < 14.0); (e_54479 = (e_54479 + 1.0))) {
(void)({ const Value t121595 = P14_54467; ({ const Value t121596[] = {Value(((-136.0) + (e_54479 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t121597 = T4_54465; ({ const Value t121598[] = {Value(8.0), Value(e_54479)}; invoke(t121597, NM(97), SITE(82296), t121598, uint32_t(2)); }); }))))), TX(90), Value(e_54479)}; invoke(t121595, NM(221), SITE(82297), t121596, uint32_t(5)); }); });
} }
return undefined;
}
// function 55157
Value w8653(const Call& c) { (void)c;     Value R3_54885 = c[0]; 
return Value((truthy(get(R3_54885, NM(2471), SITE(82889))) ? 1.0 : 0.0));
}
// one3 55658
Value w8702(const Call& c) { (void)c;     Value K_55006 = c[0]; Value q2_55007 = c[1]; Value d_55008 = c[2]; Value o_55009 = c[3]; Value t122729 = c[4]; if (t122729.undef()) t122729 = Value(0.0); Value i_55010 = t122729; 
return ({ const Value t122730 = K_55006; ({ const Value t122731[] = {add(get(q2_55007, NM(81), SITE(83043)), d_55008), get(q2_55007, NM(74), SITE(83044)), ({ Obj* t122732 = object(2); copyInto(t122732, ({ const Value t122733 = K_55006; ({ const Value t122734[] = {add(Value((num(get(q2_55007, NM(78), SITE(83045))) * 3.0)), i_55010)}; invoke(t122733, NM(323), SITE(83046), t122734, uint32_t(1)); }); })); copyInto(t122732, o_55009); Value{t122732}; })}; invoke(t122730, NM(96), SITE(83047), t122731, uint32_t(3)); }); });
}
// iceposts 55952
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value K_55189 = c[0]; Value q2_55190 = c[1]; Value T4_55191 = c[2]; 
Value P14_55192 = f89(K_55189, T4_55191, undefined);
(void)({ const Value t123125 = listed({listed({TX(6598), Value((-8.0))}), listed({TX(6599), Value(0.0)}), listed({TX(6600), Value(8.0)})}); ({ const Value t123126[] = {Value(function(w8734, "", 1, {P14_55192}, 2))}; invoke(t123125, NM(12), SITE(83264), t123126, uint32_t(1)); }); });
if (truthy(({ const Value t123127[] = {K_55189}; call(G.out3_1533, undefined, t123127, uint32_t(1)); }))) {
{
(void)({ const Value t123128[] = {K_55189, q2_55190, Value(2.0), made(SHAPE(175), {Value((-1.0)), TX(60)})}; call(G.one3_1536, undefined, t123128, uint32_t(4)); });
(void)({ const Value t123129[] = {K_55189, q2_55190, Value(3.0), made(SHAPE(175), {Value((-1.0)), TX(607)}), Value(1.0)}; call(G.one3_1536, undefined, t123129, uint32_t(5)); });
}
}
return undefined;
}
// pane2 56568
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value K_55397 = c[0]; Value h4_55398 = c[1]; 
return ({ const Value t123619 = K_55397; ({ const Value t123620[] = {({ const Value t123621 = K_55397; ({ const Value t123622[] = {({ const Value t123623 = K_55397; ({ const Value t123624[] = {({ const Value t123625 = get(K_55397, NM(190), SITE(83566)); ({ const Value t123626[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t123625, NM(229), SITE(83567), t123626, uint32_t(1)); }); }), get(get(K_55397, NM(190), SITE(83568)), NM(62), SITE(83569)), Value(0.3)}; invoke(t123623, NM(189), SITE(83570), t123624, uint32_t(3)); }); }), G.WARM8_1563, Value((0.92 * num(({ const Value t123627 = get(K_55397, NM(190), SITE(83571)); ({ const Value t123628[] = {h4_55398, Value(Jmod((num(h4_55398) * 7.31), 1.0))}; invoke(t123627, NM(231), SITE(83572), t123628, uint32_t(2)); }); }))))}; invoke(t123621, NM(189), SITE(83573), t123622, uint32_t(3)); }); })}; invoke(t123619, NM(188), SITE(83574), t123620, uint32_t(1)); }); });
}
// plot 58134
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56242 = c[0]; Value i_56243 = c[1]; 
double b_56244 = std::floor((num(i_56243) / 16.0)); Value l_56245 = f2293(sd_56242, b_56244); Value k_56246 = element(l_56245, (num(i_56243) - (b_56244 * 16.0))); double N8_56247 = (equal(k_56246, Value(0.0)) ? 9.0 : 4.0); Value all6_56248 = lengthOf(({ const Value t126079 = l_56245; ({ const Value t126080[] = {Value(function(w8932, "", 1, {k_56246}, 2))}; invoke(t126079, NM(4), SITE(85129), t126080, uint32_t(1)); }); }), SITE(85130)); Value o_56249 = lengthOf(({ const Value t126083 = ({ const Value t126081 = l_56245; ({ const Value t126082[] = {Value(0.0), Value((num(i_56243) - (b_56244 * 16.0)))}; invoke(t126081, NM(187), SITE(85131), t126082, uint32_t(2)); }); }); ({ const Value t126084[] = {Value(function(w8933, "", 1, {k_56246}, 2))}; invoke(t126083, NM(4), SITE(85132), t126084, uint32_t(1)); }); }), SITE(85133)); double at11_56250 = ((N8_56247 == 9.0) ? Jmod((Jmod(num(add(o_56249, Value((b_56244 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_56248, Value(1.0)) ? (1.0 + double(i32(b_56244) & i32(1.0))) : (equal(o_56249, Value((num(all6_56248) - 1.0))) ? 3.0 : Jmod(num(o_56249), 3.0))));
return made(SHAPE(1478), {element(element(G.KIND9_1615, k_56246), 0.0), element(element(G.KIND9_1615, k_56246), 1.0), Value((less(k_56246, Value(2.0), 0) ? 6.0 : ((equal(k_56246, Value(3.0)) || equal(k_56246, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at11_56250 + 0.5) / N8_56247))});
}
// sierra 58340
Value w8946(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56292 = c[0]; Value X_56293 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t126234[] = {sd_56292, Value(1428.0), Value((num(X_56293) / 3200.0))}; call(G.noise_30, undefined, t126234, uint32_t(3)); })))));
}
// LIT3 58788
Value w8994(const Call& c) { (void)c;     Value K_56506 = c[0]; Value P14_56507 = c[1]; Value l_56508 = c[2]; Value col_56509 = c[3]; Value t126476 = c[4]; if (t126476.undef()) t126476 = Value(0.5); Value al_56510 = t126476; 
double v_56511 = (num(get(get(K_56506, NM(190), SITE(85292)), NM(179), SITE(85293))) * num(al_56510));
if ((v_56511 < 0.02)) {
return undefined;
}
double a0_56512 = 1000000000.0; double a1_56513 = (-1000000000.0);
for (Walk t126477(l_56508); t126477.next();) { const Value t126478 = listOf(t126477.now()); Value b_56515 = element(t126478, 1.0);
{
(void)(a0_56512 = Jmin(a0_56512, Jmax(0.0, num(b_56515))));
(void)(a1_56513 = Jmax(a1_56513, num(b_56515)));
}
}
Value g_56514 = ({ const Value t126479 = get(K_56506, NM(99), SITE(85294)); ({ const Value t126480[] = {Value(0.0), ({ const Value t126481 = P14_56507; ({ const Value t126482[] = {Value(a0_56512)}; invoke(t126481, NM(198), SITE(85295), t126482, uint32_t(1)); }); }), Value(0.0), ({ const Value t126483 = P14_56507; ({ const Value t126484[] = {Value(a1_56513)}; invoke(t126483, NM(198), SITE(85296), t126484, uint32_t(1)); }); })}; invoke(t126479, NM(225), SITE(85297), t126480, uint32_t(4)); }); });
(void)({ const Value t126485 = g_56514; ({ const Value t126486[] = {Value(0.0), ({ const Value t126487 = K_56506; ({ const Value t126488[] = {col_56509, Value(v_56511)}; invoke(t126487, NM(188), SITE(85298), t126488, uint32_t(2)); }); })}; invoke(t126485, NM(226), SITE(85299), t126486, uint32_t(2)); }); });
(void)({ const Value t126489 = g_56514; ({ const Value t126490[] = {Value(0.5), ({ const Value t126491 = K_56506; ({ const Value t126492[] = {col_56509, Value((v_56511 * 0.5))}; invoke(t126491, NM(188), SITE(85300), t126492, uint32_t(2)); }); })}; invoke(t126489, NM(226), SITE(85301), t126490, uint32_t(2)); }); });
(void)({ const Value t126493 = g_56514; ({ const Value t126494[] = {Value(1.0), ({ const Value t126495 = K_56506; ({ const Value t126496[] = {col_56509, Value((v_56511 * 0.26))}; invoke(t126495, NM(188), SITE(85302), t126496, uint32_t(2)); }); })}; invoke(t126493, NM(226), SITE(85303), t126494, uint32_t(2)); }); });
(void)({ const Value t126497 = P14_56507; ({ const Value t126498[] = {l_56508}; invoke(t126497, NM(202), SITE(85304), t126498, uint32_t(1)); }); });
(void)({ const Value t126499 = g_56514; set(get(K_56506, NM(99), SITE(85305)), NM(49), t126499, SITE(85306)); t126499; });
(void)({ const Value t126500 = get(K_56506, NM(99), SITE(85307)); invoke(t126500, NM(134), SITE(85308), nullptr, uint32_t(0)); });
return undefined;
}
// function 59183
Value w9019(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_56582 = c.fn->held_()[0];  Value K_56583 = c[0]; Value i_56584 = c[1]; Value T4_56585 = c[2]; 
if (!truthy(({ const Value t126610[] = {K_56583, i_56584}; call(G.wet3_1513, undefined, t126610, uint32_t(2)); }))) {
return ({ const Value t126611[] = {K_56583, i_56584, T4_56585}; call(f3_56582, undefined, t126611, uint32_t(3)); });
}
Value z_56586 = add(({ const Value t126612[] = {get(K_56583, NM(90), SITE(85418)), get(i_56584, NM(81), SITE(85419))}; call(G.far2_345, undefined, t126612, uint32_t(2)); }), Value(24.0));
if (less(z_56586, Value(200.0), 0)) {
return undefined;
}
double m3_56587 = ({ Value t126613 = get(K_56583, NM(154), SITE(85420)); (num(t126613) / num(add(z_56586, get(K_56583, NM(249), SITE(85421))))); });
(void)({ const Value t126614[] = {K_56583, ({ Obj* t126615 = object(2); copyInto(t126615, i_56584); t126615->put(NM(74), z_56586); Value{t126615}; }), ({ Obj* t126616 = object(5); copyInto(t126616, T4_56585); t126616->put(NM(76), ({ const Value t126617 = K_56583; ({ const Value t126618[] = {get(i_56584, NM(81), SITE(85422)), z_56586}; invoke(t126617, NM(260), SITE(85423), t126618, uint32_t(2)); }); })); t126616->put(NM(33), add(({ const Value t126619 = K_56583; ({ const Value t126620[] = {({ const Value t126621 = get(K_56583, NM(62), SITE(85424)); ({ const Value t126622[] = {get(i_56584, NM(81), SITE(85425)), z_56586}; invoke(t126621, NM(6), SITE(85426), t126622, uint32_t(2)); }); }), z_56586}; invoke(t126619, NM(261), SITE(85427), t126620, uint32_t(2)); }); }), Value(1.0))); t126616->put(NM(191), Value(m3_56587)); t126616->put(NM(197), ({ const Value t126623[] = {K_56583, z_56586}; call(G.near23_1502, undefined, t126623, uint32_t(2)); })); Value{t126616}; })}; call(f3_56582, undefined, t126614, uint32_t(3)); });
return undefined;
}
// function 60789
Value w9137(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57145 = c.fn->held_()[0];  Value __57153 = c[0]; Value e_57154 = c[1]; 
return listed({Value(((-32.0) + (num(e_57154) * 8.6))), ({ Value t127929 = listed({TX(1816), TX(1267), TX(1913), TX(1914)}); element(t127929, double(i32(num(add(e_57154, get(i_57145, NM(72), SITE(86194))))) & i32(3.0))); }), ({ Value t127931 = G.PAINT_1727; element(t127931, Jmod(num(({ double t127930 = (num(e_57154) * 3.0); add(Value(t127930), get(i_57145, NM(72), SITE(86195))); })), 7.0)); }), Value((truthy(double(i32(num(e_57154)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// wob 61304
double f9184(double q2_57451, Value s2_57432, Box* e_57441) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t128818[] = {s2_57432, e_57441->v, Value(q2_57451)}; call(G.hash_29, undefined, t128818, uint32_t(3)); })) - 0.5));
}
// saltcamp 61782
Value w9246(const Call& c) { Globals& G = *now_; (void)c;     Value K_57799 = c[0]; Value q2_57800 = c[1]; Value T4_57801 = c[2]; 
Value P14_57802 = f89(K_57799, T4_57801, undefined);
(void)({ const Value t129690[] = {P14_57802, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_1752, undefined, t129690, uint32_t(5)); });
(void)({ const Value t129691[] = {P14_57802, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_1752, undefined, t129691, uint32_t(5)); });
(void)({ const Value t129692[] = {K_57799, q2_57800, Value(8.0), TX(299), Value(7.0), TX(7015), Value((-1.0))}; call(G.lying_1748, undefined, t129692, uint32_t(7)); });
if (truthy(({ const Value t129693[] = {K_57799}; call(G.out4_1740, undefined, t129693, uint32_t(1)); }))) {
{
(void)({ const Value t129694[] = {K_57799, q2_57800, Value((-1.2)), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.one4_1743, undefined, t129694, uint32_t(4)); });
(void)({ const Value t129695[] = {K_57799, q2_57800, Value(3.8), made(SHAPE(198), {TX(606), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129695, uint32_t(5)); });
}
}
if (less(get(get(K_57799, NM(190), SITE(87289)), NM(179), SITE(87290)), Value(0.3), 1)) {
(void)({ const Value t129696 = P14_57802; ({ const Value t129697[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_262, Value(0.5)}; invoke(t129696, NM(219), SITE(87291), t129697, uint32_t(5)); }); });
}
return undefined;
}
// busker 62108
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value K_57988 = c[0]; Value q2_57989 = c[1]; Value T4_57990 = c[2]; 
if (less(get(get(K_57988, NM(91), SITE(87573)), NM(69), SITE(87574)), Value(0.3), 1)) {
return undefined;
}
Value P14_57991 = f89(K_57988, T4_57990, undefined);
(void)({ const Value t130121[] = {K_57988, q2_57989, Value(0.0), made(SHAPE(1452), {Value(1.0), TX(608), Value(2.0), TX(6627)})}; call(G.one4_1743, undefined, t130121, uint32_t(4)); });
(void)({ const Value t130122 = P14_57991; ({ const Value t130123[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t130122, NM(208), SITE(87575), t130123, uint32_t(5)); }); });
(void)({ const Value t130124 = P14_57991; ({ const Value t130125[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t130124, NM(205), SITE(87576), t130125, uint32_t(3)); }); });
(void)({ const Value t130126 = P14_57991; ({ const Value t130127[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t130126, NM(204), SITE(87577), t130127, uint32_t(5)); }); });
(void)({ const Value t130128 = P14_57991; ({ const Value t130129[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t130128, NM(203), SITE(87578), t130129, uint32_t(2)); }); });
{ double e_57992 = 0.0;
for (; (e_57992 < 3.0); (e_57992 = (e_57992 + 1.0))) {
(void)({ const Value t130131[] = {K_57988, q2_57989, Value((3.0 + (e_57992 * 1.0))), made(SHAPE(175), {Value((-1.0)), ((e_57992 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((1.0 + e_57992))}; call(G.one4_1743, undefined, t130131, uint32_t(5)); });
} }
return undefined;
}
// farmstand 62690
Value w9348(const Call& c) { Globals& G = *now_; (void)c;     Value K_58354 = c[0]; Value q2_58355 = c[1]; Value T4_58356 = c[2]; 
Value P14_58357 = f89(K_58354, T4_58356, undefined);
(void)({ const Value t131043 = P14_58357; ({ const Value t131044[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t131043, NM(205), SITE(88126), t131044, uint32_t(3)); }); });
(void)({ const Value t131045 = P14_58357; ({ const Value t131046[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t131045, NM(203), SITE(88127), t131046, uint32_t(2)); }); });
(void)({ const Value t131047[] = {P14_58357, Value((-2.2)), Value(4.4)}; call(G.table5_1751, undefined, t131047, uint32_t(3)); });
{ double e_58358 = 0.0;
for (; (e_58358 < 6.0); (e_58358 = (e_58358 + 1.0))) {
(void)({ const Value t131049 = P14_58357; ({ const Value t131050[] = {Value(((-1.9) + (e_58358 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t131049, NM(208), SITE(88128), t131050, uint32_t(6)); }); });
} }
{ double e_58359 = 0.0;
for (; (e_58359 < 6.0); (e_58359 = (e_58359 + 1.0))) {
(void)({ const Value t131052 = P14_58357; ({ const Value t131053[] = {Value((0.4 + (e_58359 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t131052, NM(204), SITE(88129), t131053, uint32_t(6)); }); });
} }
(void)({ const Value t131054 = P14_58357; ({ const Value t131055[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t131054, NM(208), SITE(88130), t131055, uint32_t(6)); }); });
(void)({ const Value t131056[] = {P14_58357, TX(7100), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_1749, undefined, t131056, uint32_t(7)); });
if (truthy(({ const Value t131057[] = {K_58354}; call(G.out4_1740, undefined, t131057, uint32_t(1)); }))) {
{
(void)({ const Value t131058[] = {K_58354, q2_58355, Value((-3.2)), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(6115)})}; call(G.one4_1743, undefined, t131058, uint32_t(4)); });
(void)({ const Value t131059[] = {K_58354, q2_58355, Value(2.9), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t131059, uint32_t(5)); });
}
}
return undefined;
}
// round6 64231
Value w9461(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59008 = c[0]; Value t132678 = c[1]; if (t132678.undef()) t132678 = Value(object()); const Value t132679 = t132678; needObject(t132679); Value t132680 = get(t132679, NM(185), SITE(89124)); if (t132680.undef()) t132680 = Value(0.28); Value trunk3_59009 = t132680; Value t132681 = get(t132679, NM(2802), SITE(89125)); if (t132681.undef()) t132681 = Value(0.42); Value rx_59010 = t132681; Value t132682 = get(t132679, NM(968), SITE(89126)); if (t132682.undef()) t132682 = Value(0.035); Value thick_59011 = t132682; Value t132683 = get(t132679, NM(2803), SITE(89127)); if (t132683.undef()) t132683 = Value(6.0); Value lobes_59012 = t132683; Value t132684 = get(t132679, NM(313), SITE(89128)); if (t132684.undef()) t132684 = Value(0.0); Value thin2_59013 = t132684; Value t132685 = get(t132679, NM(2804), SITE(89129)); if (t132685.undef()) t132685 = Value(1.0); Value flat__59014 = t132685; 
Value B8_59016 = Value(array()); Value cy_59017 = add(trunk3_59009, Value(((1.0 - num(trunk3_59009)) * 0.5))); double ry_59018 = ((1.0 - num(trunk3_59009)) * 0.5); Value L2_59019 = Value(array()); Value W6_59020 = listed({({ const Value t132686[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_59009, Value(0.1)), thick_59011, Value((num(thick_59011) * 0.72))}; call(G.stick2_1794, undefined, t132686, uint32_t(6)); })});
{ double i_59024 = 0.0;
for (; less(Value(i_59024), lobes_59012, 0); (i_59024 = (i_59024 + 1.0))) {
{
double a2_59025 = (({ double t132689 = G.TAU33_1791; (t132689 * ({ double t132688 = i_59024; (t132688 + (0.5 * num(f9462((3.0 + i_59024), s2_59008)))); })); }) / num(lobes_59012)); double d_59026 = (0.5 + (0.12 * num(f9462((20.0 + i_59024), s2_59008))));
(void)({ const Value t132690 = B8_59016; ({ const Value t132691[] = {listed({Value((((std::cos(a2_59025) * d_59026) * num(rx_59010)) * 1.05)), add(cy_59017, Value(((((std::sin(a2_59025) * d_59026) * ry_59018) * 0.95) * num(flat__59014)))), Value((num(rx_59010) * (0.44 + (0.13 * num(f9462((40.0 + i_59024), s2_59008)))))), Value((ry_59018 * (0.42 + (0.12 * num(f9462((60.0 + i_59024), s2_59008))))))})}; invoke(t132690, NM(5), SITE(89130), t132691, uint32_t(1)); }); });
}
} }
if (truthy(thin2_59013)) {
{
for (Walk t132692(B8_59016); t132692.next();) { const Value t132693 = listOf(t132692.now()); Value x_59027 = element(t132693, 0.0); Value y_59028 = element(t132693, 1.0); Value a2_59029 = element(t132693, 2.0); Value b_59030 = element(t132693, 3.0);
{
(void)({ const Value t132694 = L2_59019; ({ const Value t132695[] = {({ const Value t132696[] = {Value(({ double t132697 = (num(s2_59008) * 7.0); (t132697 + double(i32((num(x_59027) * 50.0)) | i32(0.0))); })), x_59027, y_59028, Value((num(a2_59029) * 0.84)), Value((num(b_59030) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_1795, undefined, t132696, uint32_t(7)); })}; invoke(t132694, NM(5), SITE(89131), t132695, uint32_t(1)); }); });
(void)({ const Value t132698 = W6_59020; ({ const Value t132699[] = {({ const Value t132700[] = {Value(0.0), Value((num(trunk3_59009) * 0.8)), Value((num(x_59027) * 0.8)), y_59028, Value((num(thick_59011) * 0.55)), Value((num(thick_59011) * 0.2))}; call(G.stick2_1794, undefined, t132700, uint32_t(6)); })}; invoke(t132698, NM(5), SITE(89132), t132699, uint32_t(1)); }); });
}
}
return ({ const Value t132701[] = {({ const Value t132702[] = {L2_59019, W6_59020}; call(G.many2_1793, undefined, t132702, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132701, uint32_t(2)); });
}
}
Value l_59021 = Value(array()); double n3_59022 = 44.0;
{ double e_59031 = 0.0;
for (; (e_59031 < n3_59022); (e_59031 = (e_59031 + 1.0))) {
{
double a2_59032 = ({ double t132704 = (e_59031 / n3_59022); (t132704 * G.TAU33_1791); }); double ux_59033 = std::cos(a2_59032); double uy_59034 = std::sin(a2_59032);
double r_59035 = 0.0;
for (Walk t132705(B8_59016); t132705.next();) { const Value t132706 = listOf(t132705.now()); Value x_59036 = element(t132706, 0.0); Value y_59037 = element(t132706, 1.0); Value p_59038 = element(t132706, 2.0); Value q2_59039 = element(t132706, 3.0);
{
double X_59040 = (num(x_59036) / num(rx_59010)); double Y_59041 = ((num(y_59037) - num(cy_59017)) / ry_59018); double b_59042 = ((X_59040 * ux_59033) + (Y_59041 * uy_59034)); double k_59043 = ({ double t132707 = (num(p_59038) / num(rx_59010)); Jmin(t132707, (num(q2_59039) / ry_59018)); }); double D9_59044 = ((b_59042 * b_59042) - (((X_59040 * X_59040) + (Y_59041 * Y_59041)) - (k_59043 * k_59043)));
if ((D9_59044 > 0.0)) {
(void)(r_59035 = Jmax(r_59035, (b_59042 + std::sqrt(D9_59044))));
}
}
}
(void)(r_59035 = ({ double t132708 = Jmax(r_59035, 0.5); (t132708 * (0.965 + (0.07 * num(f9462((100.0 + e_59031), s2_59008))))); }));
(void)({ const Value t132709 = l_59021; ({ const Value t132710[] = {listed({Value(((ux_59033 * r_59035) * num(rx_59010))), Value(({ double t132711 = (num(trunk3_59009) * 0.6); Jmax(t132711, num(add(cy_59017, Value(((uy_59034 * r_59035) * ry_59018))))); }))})}; invoke(t132709, NM(5), SITE(89133), t132710, uint32_t(1)); }); });
}
} }
(void)({ const Value t132712 = l_59021; ({ const Value t132713[] = {element(l_59021, 0.0)}; invoke(t132712, NM(5), SITE(89134), t132713, uint32_t(1)); }); });
(void)({ const Value t132714 = L2_59019; ({ const Value t132715[] = {l_59021}; invoke(t132714, NM(5), SITE(89135), t132715, uint32_t(1)); }); });
for (Walk t132716(B8_59016); t132716.next();) { const Value t132717 = listOf(t132716.now()); Value x_59045 = element(t132717, 0.0); Value y_59046 = element(t132717, 1.0); Value p_59047 = element(t132717, 2.0); Value q2_59048 = element(t132717, 3.0);
{
Value g_59049 = Value(array());
{ double e_59050 = 0.0;
for (; (e_59050 <= 6.0); (e_59050 = (e_59050 + 1.0))) {
(void)({ const Value t132719 = g_59049; ({ const Value t132720[] = {listed({add(x_59045, Value(((std::cos((0.5 + (e_59050 * 0.38))) * num(p_59047)) * 0.74))), add(y_59046, Value(((std::sin((0.5 + (e_59050 * 0.38))) * num(q2_59048)) * 0.74)))})}; invoke(t132719, NM(5), SITE(89136), t132720, uint32_t(1)); }); });
} }
(void)({ const Value t132721 = L2_59019; ({ const Value t132722[] = {({ Arr* t132723 = array(2); spread(t132723, g_59049); spread(t132723, ({ const Value t132727 = ({ const Value t132726 = ({ const Value t132724 = g_59049; ({ const Value t132725[] = {Value(1.0), Value((-1.0))}; invoke(t132724, NM(187), SITE(89137), t132725, uint32_t(2)); }); }); invoke(t132726, NM(177), SITE(89138), nullptr, uint32_t(0)); }); ({ const Value t132728[] = {Value(function(w9463, "", 1, {}, 2))}; invoke(t132727, NM(41), SITE(89139), t132728, uint32_t(1)); }); })); Value{t132723}; })}; invoke(t132721, NM(5), SITE(89140), t132722, uint32_t(1)); }); });
}
}
return ({ const Value t132729[] = {({ const Value t132730[] = {L2_59019, W6_59020}; call(G.many2_1793, undefined, t132730, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132729, uint32_t(2)); });
}
// guineas 64824
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value K_59428 = c[0]; Value q2_59429 = c[1]; Value T4_59430 = c[2]; 
(void)({ Value t133275 = ({ const Value t133274[] = {T4_59430, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_1837, undefined, t133274, uint32_t(4)); }); f2461(K_59428, q2_59429, T4_59430, TX(852), t133275, 0.55, 0.55, 26.0, made(SHAPE(1563), {Value(function(w9563, "each", 1, {K_59428}, 2))})); });
return undefined;
}
// function 64938
Value w9589(const Call& c) { (void)c;     Value y_59544 = c[0]; 
return listed({listed({Value((-1.5)), y_59544}), listed({Value(0.1), add(y_59544, Value(0.03))})});
}
// function 66542
Value w9734(const Call& c) { (void)c;   const Value K_60361 = c.fn->held_()[0]; const Value i_60362 = c.fn->held_()[1]; const Value T4_60363 = c.fn->held_()[2]; const Value w_60364 = c.fn->held_()[3]; const double n3_60367 = num(c.fn->held_()[4]);  Value __60373 = c[0]; Value e_60374 = c[1]; 
return Value(({ Value t136204 = ({ const Value t136200 = K_60361; ({ const Value t136201[] = {({ const Value t136202 = get(K_60361, NM(62), SITE(91309)); ({ const Value t136203[] = {Value(f9733(e_60374, i_60362, w_60364, n3_60367)), get(i_60362, NM(74), SITE(91310))}; invoke(t136202, NM(6), SITE(91311), t136203, uint32_t(2)); }); }), get(i_60362, NM(74), SITE(91312))}; invoke(t136200, NM(261), SITE(91313), t136201, uint32_t(2)); }); }); (num(t136204) - num(get(T4_60363, NM(33), SITE(91314)))); }));
}
// ring5 71059
Value f10076(double k_62512, Value c2_62487, Value sd_62496, Value i_62485, double zn_62494, double zf_62493, Value K_62484, Value X_62492, Value H5_62495) { Globals& G = *now_; 
(void)({ const Value t142234 = c2_62487; invoke(t142234, NM(132), SITE(95090), nullptr, uint32_t(0)); });
{ double e_62513 = 0.0;
for (; (e_62513 <= 48.0); (e_62513 = (e_62513 + 1.0))) {
{
double g2_62514 = ({ double t142236 = (e_62513 / 48.0); (t142236 * G.TAU37_1981); }); double q2_62515 = (k_62512 * (1.0 + (0.1 * num(({ const Value t142237[] = {sd_62496, Value(double(i32(num(get(i_62485, NM(81), SITE(95091)))) | i32(0.0))), Value((((std::cos(g2_62514) * 1.7) + 9.0) + std::sin(g2_62514)))}; call(G.noise_30, undefined, t142237, uint32_t(3)); }))))); const Value t142240 = listOf(f10075(((std::cos(g2_62514) * 58.0) * q2_62515), ({ const Value t142238[] = {Value(zn_62494), Value(zf_62493), ({ const Value t142239[] = {Value((0.5 + ((0.5 * std::sin(g2_62514)) * q2_62515))), Value((-0.04)), Value(1.06)}; call(G.clamp_25, undefined, t142239, uint32_t(3)); })}; call(G.mix_26, undefined, t142238, uint32_t(3)); }), K_62484, X_62492, H5_62495)); Value x_62516 = element(t142240, 0.0); Value y_62517 = element(t142240, 1.0);
(void)({ const Value t142241 = c2_62487; const Value t142242 = element(t142241, (truthy(e_62513) ? TX(87) : TX(88))); ({ const Value t142243[] = {x_62516, y_62517}; call(t142242, t142241, t142243, uint32_t(2)); }); });
}
} }
(void)({ const Value t142244 = c2_62487; invoke(t142244, NM(137), SITE(95092), nullptr, uint32_t(0)); });
return undefined;
}
// oxcart 71380
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value K_62718 = c[0]; Value q2_62719 = c[1]; Value T4_62720 = c[2]; 
double dir_62721 = (less(({ const Value t142819 = T4_62720; ({ const Value t142820[] = {Value(1.0)}; invoke(t142819, NM(97), SITE(95441), t142820, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62722 = (Jmod((Jmod(({ double t142823 = (num(get(K_62718, NM(94), SITE(95442))) * 1.0); (t142823 + (num(({ const Value t142821 = T4_62720; ({ const Value t142822[] = {Value(2.0)}; invoke(t142821, NM(97), SITE(95443), t142822, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_62723 = add(get(q2_62719, NM(81), SITE(95444)), Value((dir_62721 * u_62722))); const Value t142825 = listOf(({ const Value t142824[] = {K_62718, X_62723, get(q2_62719, NM(74), SITE(95445))}; call(G.foot4_1958, undefined, t142824, uint32_t(3)); })); Value x_62724 = element(t142825, 0.0); Value y_62725 = element(t142825, 1.0); Value m3_62726 = element(t142825, 2.0); Value P14_62727 = ({ const Value t142826[] = {K_62718, x_62724, y_62725, m3_62726, get(T4_62720, NM(196), SITE(95446)), Value(dir_62721)}; call(G.pen4_1916, undefined, t142826, uint32_t(6)); }); Value f3_62728 = get(T4_62720, NM(134), SITE(95447)); Value a2_62729 = get(get(K_62718, NM(99), SITE(95448)), NM(151), SITE(95449)); bool hay_62730 = less(({ const Value t142827 = T4_62720; ({ const Value t142828[] = {Value(3.0)}; invoke(t142827, NM(97), SITE(95450), t142828, uint32_t(1)); }); }), Value(0.55), 0); const Value t142829 = K_62718; needObject(t142829); Value c2_62731 = get(t142829, NM(99), SITE(95451));
(void)({ const double t142831 = (num(a2_62729) * num(({ const Value t142830[] = {Value(std::fabs(u_62722)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t142830, uint32_t(3)); }))); set(c2_62731, NM(151), Value(t142831), SITE(95452)); t142831; });
for (Walk t142832(listed({Value(1.0), Value(0.0)})); t142832.next();) { Value e_62733 = t142832.now();
(void)({ const Value t142833 = K_62718; ({ const Value t142834[] = {TX(7322), add(X_62723, Value((dir_62721 * (2.7 + (num(e_62733) * 0.25))))), ({ Value t142835 = get(q2_62719, NM(74), SITE(95453)); add(t142835, Value((num(e_62733) * 0.9))); }), made(SHAPE(1630), {Value(dir_62721), add(Value((u_62722 * 1.5)), e_62733), (truthy(e_62733) ? TX(6669) : TX(7323)), add(Value((num(get(K_62718, NM(94), SITE(95454))) * 1.2)), e_62733), TX(7324)})}; invoke(t142833, NM(914), SITE(95455), t142834, uint32_t(4)); }); });
}
(void)({ const Value t142836 = P14_62727; ({ const Value t142837[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t142838[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_62728, undefined, t142838, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_62726))))}; invoke(t142836, NM(205), SITE(95456), t142837, uint32_t(3)); }); });
(void)({ const Value t142839 = P14_62727; ({ const Value t142840[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t142841[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_62728, undefined, t142841, uint32_t(1)); })}; invoke(t142839, NM(204), SITE(95457), t142840, uint32_t(5)); }); });
if (hay_62730) {
(void)({ const Value t142842 = P14_62727; ({ const Value t142843[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t142844[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_62728, undefined, t142844, uint32_t(1)); })}; invoke(t142842, NM(456), SITE(95458), t142843, uint32_t(2)); }); });
} else {
{
(void)({ const Value t142845 = P14_62727; ({ const Value t142846[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t142847[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_62728, undefined, t142847, uint32_t(1)); }), Value(1.2)}; invoke(t142845, NM(205), SITE(95459), t142846, uint32_t(3)); }); });
{ double e_62734 = 0.0;
for (; (e_62734 < 2.0); (e_62734 = (e_62734 + 1.0))) {
{
(void)({ const Value t142849 = P14_62727; ({ const Value t142850[] = {listed({listed({Value(((-1.6) + (e_62734 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_62734 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_62734 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_62734 * 0.8))), Value(1.0)})}), ({ const Value t142851[] = {({ Value t142852 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t142852, e_62734); })}; call(f3_62728, undefined, t142851, uint32_t(1)); })}; invoke(t142849, NM(203), SITE(95460), t142850, uint32_t(2)); }); });
(void)({ const Value t142853 = P14_62727; ({ const Value t142854[] = {Value(((-1.37) + (e_62734 * 0.8))), Value(1.9), Value(0.13), ({ const Value t142855[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62728, undefined, t142855, uint32_t(1)); })}; invoke(t142853, NM(207), SITE(95461), t142854, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t142856 = P14_62727; ({ const Value t142857[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t142858[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_62728, undefined, t142858, uint32_t(1)); })}; invoke(t142856, NM(203), SITE(95462), t142857, uint32_t(2)); }); });
(void)({ const Value t142859 = P14_62727; ({ const Value t142860[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t142861[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_62728, undefined, t142861, uint32_t(1)); })}; invoke(t142859, NM(207), SITE(95463), t142860, uint32_t(4)); }); });
(void)({ const Value t142862[] = {K_62718, ({ const Value t142863 = P14_62727; ({ const Value t142864[] = {Value(1.1)}; invoke(t142863, NM(76), SITE(95464), t142864, uint32_t(1)); }); }), y_62725, m3_62726, Value(1.94), Value(0.25)}; call(G.cone4_1957, undefined, t142862, uint32_t(6)); });
double R3_62732 = 0.74;
(void)({ const Value t142865 = P14_62727; ({ const Value t142866[] = {Value((-0.5)), Value(R3_62732), Value(R3_62732), null, Value(true)}; invoke(t142865, NM(207), SITE(95465), t142866, uint32_t(5)); }); });
(void)({ const Value t142867 = P14_62727; ({ const Value t142868[] = {Value((-0.5)), Value(R3_62732), Value((R3_62732 - 0.1)), null, Value(true)}; invoke(t142867, NM(207), SITE(95466), t142868, uint32_t(5)); }); });
(void)({ const Value t142869 = P14_62727; ({ const Value t142870[] = {Value((-0.5)), Value(R3_62732), Value(0.13), ({ const Value t142871[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_62728, undefined, t142871, uint32_t(1)); })}; invoke(t142869, NM(207), SITE(95467), t142870, uint32_t(4)); }); });
(void)({ const Value t142872 = P14_62727; ({ const Value t142873[] = {({ const Value t142874 = global(NM(126), SITE(95468)); ({ const Value t142875[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10097, "", 2, {Value(u_62722), Value(R3_62732)}, 2))}; invoke(t142874, NM(127), SITE(95469), t142875, uint32_t(2)); }); }), ({ const Value t142876[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_62728, undefined, t142876, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_62726))))}; invoke(t142872, NM(205), SITE(95470), t142873, uint32_t(3)); }); });
(void)({ const Value t142877 = a2_62729; set(c2_62731, NM(151), t142877, SITE(95471)); t142877; });
return undefined;
}
// function 71636
Value w10119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62884 = c.fn->held_()[0]; const Value P14_62885 = c.fn->held_()[1];  const Value t143286 = listOf(c[0]); Value x_62888 = element(t143286, 0.0); Value y_62889 = element(t143286, 1.0); 
return listed({Value(({ double t143288 = (num(x_62888) * (-num(({ const Value t143287[] = {K_62884}; call(G.sunSide2_1920, undefined, t143287, uint32_t(1)); })))); (t143288 * num(get(P14_62885, NM(85), SITE(95771)))); })), y_62889});
}
// function 72338
Value w10165(const Call& c) { (void)c;   const Value K_63168 = c.fn->held_()[0]; const Value P14_63172 = c.fn->held_()[1];   
return f2457(K_63168, P14_63172, 0.0, 1.0);
}
// function 73044
Value w10250(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_63720 = c.fn->held_()[0]; const Value lift6_63721 = c.fn->held_()[1]; const Value low9_63719 = c.fn->held_()[2];  Value X_63722 = c[0]; Value z_63723 = c[1]; Value base9_63724 = c[2]; Value k_63725 = c[3]; Value sd_63726 = c[4]; 
Value n3_63727 = ({ const Value t145626[] = {sd_63726, k_63725, X_63722, z_63723}; call(G.roll2_2067, undefined, t145626, uint32_t(4)); }); double off3_63728 = Jmax(0.0, (num(z_63723) - 45.0));
double h4_63729 = (num(({ Value t145630 = add(base9_63724, Value(({ double t145628 = (num(({ const Value t145627[] = {Value(off3_63728), Value(10.0), Value(160.0)}; call(G.ease_28, undefined, t145627, uint32_t(3)); })) * num(bumps_63720)); (t145628 * ((num(n3_63727) * 1.6) - 0.2)); }))); add(t145630, Value(({ double t145629 = (off3_63728 * num(lift6_63721)); (t145629 * (0.5 + (0.8 * num(n3_63727)))); }))); })) - (Jmin(num(z_63723), 2600.0) * 0.0008));
if (less(z_63723, Value(9000.0), 1)) {
{
double r_63730 = (1.0 - std::fabs(num(({ const Value t145631[] = {sd_63726, add(k_63725, Value(100.0)), Value((num(X_63722) / ((num(z_63723) * 0.16) + 900.0)))}; call(G.noise_30, undefined, t145631, uint32_t(3)); })))); Value on13_63731 = ({ const Value t145632[] = {({ const Value t145633[] = {sd_63726, add(k_63725, Value(160.0)), Value((num(X_63722) / 21000.0))}; call(G.noise_30, undefined, t145633, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_28, undefined, t145632, uint32_t(3)); });
(void)(h4_63729 = ({ double t145635 = h4_63729; (t145635 + ({ double t145634 = ((num(low9_63719) * (less(z_63723, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_63731)); (t145634 * ((0.22 + (0.78 * Jpow(r_63730, 3.0))) + (0.14 * num(n3_63727)))); })); }));
}
}
return Value(h4_63729);
}
// function 74683
Value w10360(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64021 = c.fn->held_()[0]; const Value sd_64023 = c.fn->held_()[1];  Value i_64029 = c[0]; Value X_64030 = c[1]; Value m3_64031 = c[2]; 
if ((!truthy(({ const Value t146243[] = {K_64021, X_64030, Value(40.0)}; call(G.isTown_2099, undefined, t146243, uint32_t(3)); })) || !truthy(({ const Value t146244[] = {K_64021, add(X_64030, Value(2.6)), Value(2.4)}; call(G.room3_2102, undefined, t146244, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t146255 = ({ const Value t146245[] = {K_64021, ({ const Value t146246 = K_64021; ({ const Value t146247[] = {X_64030, Value(60.0)}; invoke(t146246, NM(260), SITE(97469), t146247, uint32_t(2)); }); }), add(({ const Value t146248 = K_64021; ({ const Value t146249[] = {({ const Value t146250 = get(K_64021, NM(90), SITE(97470)); ({ const Value t146251[] = {add(X_64030, Value(2.6))}; invoke(t146250, NM(338), SITE(97471), t146251, uint32_t(1)); }); }), Value(60.0)}; invoke(t146248, NM(261), SITE(97472), t146249, uint32_t(2)); }); }), Value(2.0)), m3_64031, ({ const Value t146252 = K_64021; ({ const Value t146253[] = {get(K_64021, NM(195), SITE(97473)), Value(0.7)}; invoke(t146252, NM(188), SITE(97474), t146253, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t146245, uint32_t(5)); }); Value t146256 = Value(function(w10361, "", 1, {sd_64023, i_64029}, 2)); f2626(K_64021, t146255, t146256, ({ const Value t146254[] = {K_64021}; call(G.near6_1913, undefined, t146254, uint32_t(1)); }), i_64029, 5.2, X_64030); });
return undefined;
}
// function 74685
Value w10361(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64023 = c.fn->held_()[0]; const Value i_64029 = c.fn->held_()[1];  Value n3_64032 = c[0]; 
return (equal(n3_64032, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t146257[] = {sd_64023, Value(2101.0), i_64029}; call(G.hash_29, undefined, t146257, uint32_t(3)); }))))) : (equal(n3_64032, Value(7.0)) ? Value(0.9) : ({ const Value t146258[] = {sd_64023, add(Value(2100.0), n3_64032), i_64029}; call(G.hash_29, undefined, t146258, uint32_t(3)); })));
}
// function 76552
Value w10490(const Call& c) { (void)c;     Value a2_64655 = c[0]; Value b_64656 = c[1]; 
return Value(({ Value t147634 = element(b_64656, 3.0); (num(t147634) - num(element(a2_64655, 3.0))); }));
}
// function 76655
Value w10500(const Call& c) { (void)c;     Value x_64732 = c[0]; 
return listed({listed({listed({x_64732, Value(2.3)}), listed({Value((num(x_64732) - 1.2)), Value(1.7)}), listed({Value((num(x_64732) - 1.0)), Value(0.6)})}), listed({listed({add(x_64732, Value(0.4)), Value(2.3)}), listed({add(x_64732, Value(1.0)), Value(1.5)}), listed({add(x_64732, Value(1.4)), Value(0.6)})})});
}
// pickers 77627
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_65433 = c[0]; Value q2_65434 = c[1]; Value T4_65435 = c[2]; 
Value P14_65436 = ({ const Value t150155[] = {K_65433, T4_65435}; call(G.small5_2154, undefined, t150155, uint32_t(2)); }); Value f3_65437 = get(T4_65435, NM(134), SITE(99808));
(void)({ const Value t150156 = P14_65436; ({ const Value t150157[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t150158[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_65437, undefined, t150158, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_65436, NM(191), SITE(99809))))))}; invoke(t150156, NM(205), SITE(99810), t150157, uint32_t(3)); }); });
(void)({ const Value t150159 = P14_65436; ({ const Value t150160[] = {({ const Value t150161[] = {get(q2_65434, NM(78), SITE(99811)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_1930, undefined, t150161, uint32_t(7)); }), ({ const Value t150162[] = {listed({Value(72.0), Value(100.0), Value(56.0)})}; call(f3_65437, undefined, t150162, uint32_t(1)); })}; invoke(t150159, NM(203), SITE(99812), t150160, uint32_t(2)); }); });
{ double e_65438 = 0.0;
for (; (e_65438 < 11.0); (e_65438 = (e_65438 + 1.0))) {
(void)({ const Value t150164 = P14_65436; ({ const Value t150165[] = {Value((1.4 + ({ double t150166 = (1.5 * std::cos((e_65438 * 2.4))); (t150166 * std::sqrt(((e_65438 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t150167 = (1.35 * std::sin((e_65438 * 2.4))); (t150167 * std::sqrt(((e_65438 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t150168[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_65437, undefined, t150168, uint32_t(1)); }), Value(false)}; invoke(t150164, NM(207), SITE(99813), t150165, uint32_t(5)); }); });
} }
(void)({ const Value t150169 = P14_65436; ({ const Value t150170[] = {({ Arr* t150171 = array(3); t150171->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t150171->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t150171, ({ const Value t150172 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t150173[] = {Value(function(w10596, "", 1, {}, 2))}; invoke(t150172, NM(41), SITE(99814), t150173, uint32_t(1)); }); })); Value{t150171}; }), ({ const Value t150174[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_65437, undefined, t150174, uint32_t(1)); }), Value(1.3)}; invoke(t150169, NM(205), SITE(99815), t150170, uint32_t(3)); }); });
(void)({ const Value t150175 = K_65433; ({ const Value t150176[] = {Value((num(get(q2_65434, NM(81), SITE(99816))) - 2.0)), get(q2_65434, NM(74), SITE(99817)), ({ Obj* t150177 = object(7); copyInto(t150177, ({ const Value t150178 = K_65433; ({ const Value t150179[] = {get(q2_65434, NM(78), SITE(99818))}; invoke(t150178, NM(323), SITE(99819), t150179, uint32_t(1)); }); })); t150177->put(NM(115), Value(2.0)); t150177->put(NM(116), TX(7234)); t150177->put(NM(84), TX(608)); t150177->put(NM(94), get(K_65433, NM(94), SITE(99820))); t150177->put(NM(10), TX(60)); t150177->put(NM(119), TX(7234)); Value{t150177}; })}; invoke(t150175, NM(96), SITE(99821), t150176, uint32_t(3)); }); });
(void)({ const Value t150180 = K_65433; ({ const Value t150181[] = {add(get(q2_65434, NM(81), SITE(99822)), Value(3.4)), get(q2_65434, NM(74), SITE(99823)), ({ Obj* t150182 = object(3); copyInto(t150182, ({ const Value t150183 = K_65433; ({ const Value t150184[] = {add(get(q2_65434, NM(78), SITE(99824)), Value(2.0))}; invoke(t150183, NM(323), SITE(99825), t150184, uint32_t(1)); }); })); t150182->put(NM(115), Value(2.0)); t150182->put(NM(116), TX(7234)); Value{t150182}; })}; invoke(t150180, NM(96), SITE(99826), t150181, uint32_t(3)); }); });
{ double j_65440 = 0.0;
for (; (j_65440 < 3.0); (j_65440 = (j_65440 + 1.0))) {
{
(void)({ const Value t150186 = P14_65436; ({ const Value t150187[] = {Value((4.4 + (j_65440 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t150188[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_65437, undefined, t150188, uint32_t(1)); })}; invoke(t150186, NM(204), SITE(99827), t150187, uint32_t(5)); }); });
{ double e_65441 = 0.0;
for (; (e_65441 < 5.0); (e_65441 = (e_65441 + 1.0))) {
(void)({ const Value t150190 = P14_65436; ({ const Value t150191[] = {Value(({ double t150192 = (4.55 + (j_65440 * 1.3)); (t150192 + (e_65441 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t150193[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_65437, undefined, t150193, uint32_t(1)); }), Value(false)}; invoke(t150190, NM(207), SITE(99828), t150191, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// pondfountain 77722
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_65512 = c[0]; Value q2_65513 = c[1]; Value T4_65514 = c[2]; 
Value P14_65515 = ({ const Value t150413[] = {K_65512, T4_65514}; call(G.small5_2154, undefined, t150413, uint32_t(2)); }); const Value t150414 = K_65512; needObject(t150414); Value c2_65516 = get(t150414, NM(99), SITE(99981)); Value css11_65517 = get(t150414, NM(188), SITE(99982)); Value L2_65518 = get(t150414, NM(190), SITE(99983)); Value time_65519 = get(t150414, NM(94), SITE(99984));
(void)({ const Value t150415 = c2_65516; invoke(t150415, NM(132), SITE(99985), nullptr, uint32_t(0)); });
(void)({ const Value t150416 = c2_65516; ({ const Value t150417[] = {get(T4_65514, NM(0), SITE(99986)), get(T4_65514, NM(33), SITE(99987)), Value((13.0 * num(get(T4_65514, NM(191), SITE(99988))))), Value((1.5 * num(get(T4_65514, NM(191), SITE(99989))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t150416, NM(133), SITE(99990), t150417, uint32_t(7)); }); });
(void)({ const Value t150421 = ({ const Value t150418[] = {({ const Value t150419 = K_65512; ({ const Value t150420[] = {get(L2_65518, NM(238), SITE(99991)), get(L2_65518, NM(38), SITE(99992)), Value(0.3)}; invoke(t150419, NM(189), SITE(99993), t150420, uint32_t(3)); }); })}; call(css11_65517, undefined, t150418, uint32_t(1)); }); set(c2_65516, NM(49), t150421, SITE(99994)); t150421; });
(void)({ const Value t150422 = c2_65516; invoke(t150422, NM(134), SITE(99995), nullptr, uint32_t(0)); });
(void)({ const Value t150424 = ({ const Value t150423[] = {get(K_65512, NM(195), SITE(99996)), Value(0.4)}; call(css11_65517, undefined, t150423, uint32_t(2)); }); set(c2_65516, NM(131), t150424, SITE(99997)); t150424; });
(void)({ const Value t150425 = c2_65516; invoke(t150425, NM(136), SITE(99998), nullptr, uint32_t(0)); });
double h4_65520 = (3.4 + (0.3 * std::sin((num(time_65519) * 1.3))));
(void)({ const Value t150426 = P14_65515; ({ const Value t150427[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_65520 * 1.2)), Value(0.0), Value(h4_65520)}), listed({Value(1.6), Value((h4_65520 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_65520 * 0.5)), Value(0.0), Value((h4_65520 * 0.7))}), listed({Value((-0.9)), Value((h4_65520 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t150428[] = {({ const Value t150429 = K_65512; ({ const Value t150430[] = {get(L2_65518, NM(238), SITE(99999)), G.WHITE15_2142, Value(((0.4 * num(get(L2_65518, NM(223), SITE(100000)))) + 0.1))}; invoke(t150429, NM(189), SITE(100001), t150430, uint32_t(3)); }); }), Value(0.55)}; call(css11_65517, undefined, t150428, uint32_t(2)); }), Value(false)}; invoke(t150426, NM(456), SITE(100002), t150427, uint32_t(3)); }); });
return undefined;
}
// shade 77972
Value w10616(const Call& c) { (void)c;      
return undefined;
}
// s2 78820
Value f10658(double x_65785, double y_65786, double lean5_65781) { 
return listed({Value((x_65785 + (y_65786 * lean5_65781))), Value(y_65786)});
}
// function 78941
Value w10670(const Call& c) { Globals& G = *now_; (void)c;     Value __65869 = c[0]; Value e_65870 = c[1]; 
double a2_65871 = ({ double t151331 = (num(e_65870) / 10.0); (t151331 * G.TAU40_2208); });
return listed({listed({Value(((-14.0) + (std::cos(a2_65871) * 1.3))), Value((2.0 + (std::sin(a2_65871) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_65871) * 1.65))), Value((2.0 + (std::sin(a2_65871) * 1.65)))})});
}
// function 79428
Value w10713(const Call& c) { (void)c;     Value __66201 = c[0]; Value e_66202 = c[1]; 
return listed({Value((truthy(double(i32(num(e_66202)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_66202) * 2.5))});
}
// S0 79906
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value K_66531 = c[0]; Value T4_66532 = c[1]; Value t153585 = c[2]; if (t153585.undef()) t153585 = Value(1.0); Value dir_66533 = t153585; 
(void)({ const double t153586 = 0.9; set(get(K_66531, NM(99), SITE(101688)), NM(135), Value(t153586), SITE(101689)); t153586; });
return ({ const Value t153587[] = {K_66531, get(T4_66532, NM(0), SITE(101690)), get(T4_66532, NM(33), SITE(101691)), get(T4_66532, NM(191), SITE(101692)), get(T4_66532, NM(196), SITE(101693)), dir_66533}; call(G.pen4_1916, undefined, t153587, uint32_t(6)); });
}
// function 81411
Value w10893(const Call& c) { (void)c;     Value k_67010 = c[0]; 
return listed({k_67010, listed({(equal(k_67010, TX(7657)) ? listed({TX(7630), TX(7631), TX(7632), TX(7633), TX(7634), TX(7635), TX(7152), TX(7636), TX(7637)}) : (equal(k_67010, TX(7656)) ? listed({TX(7638), TX(7639), TX(7640), TX(7641), TX(7642), TX(7643), TX(7139)}) : listed({TX(7644), TX(7645), TX(7646), TX(7647), TX(7648), TX(7649), TX(7650), TX(7651), TX(7652), TX(7653), TX(7654), TX(7655)}))), (equal(k_67010, TX(3895)) ? listed({TX(7658), TX(7659), TX(7660), TX(7661), TX(7658)}) : (equal(k_67010, TX(7656)) ? listed({TX(7662), TX(7663), TX(7664), TX(7665), TX(7666)}) : (equal(k_67010, TX(7657)) ? listed({TX(7667), TX(7668), TX(7633), TX(7160), TX(7632), TX(7669)}) : listed({TX(7670), TX(7671), TX(7672), TX(7673), TX(7674), TX(7160), TX(7675), TX(7676)}))))})});
}
// at11 81469
double f10895(Value z_67020, Value K_67013, Value q2_67014, Value eye3_67017) { 
return ({ double t154693 = (num(({ const Value t154691 = get(K_67013, NM(62), SITE(102352)); ({ const Value t154692[] = {get(q2_67014, NM(81), SITE(102353)), z_67020}; invoke(t154691, NM(6), SITE(102354), t154692, uint32_t(2)); }); })) - num(eye3_67017)); (t154693 / num(add(z_67020, get(K_67013, NM(249), SITE(102355))))); });
}
// lockAt 81562
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value w_67053 = c[0]; Value s2_67054 = c[1]; 
for (Walk t154736(({ const Value t154738 = ({ const Value t154737[] = {w_67053, s2_67054}; call(G.spot2_2321, undefined, t154737, uint32_t(2)); }); truthy(t154738) ? t154738 : Value(array()); })); t154736.next();) { Value q2_67055 = t154736.now();
if ((less(s2_67054, get(q2_67055, NM(100), SITE(102393)), 3) && less(s2_67054, get(q2_67055, NM(169), SITE(102394)), 2))) {
return q2_67055;
}
}
return null;
}
// stack 82235
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67364 = c[0]; Value w_67365 = c[1]; Value h4_67366 = c[2]; Value sd_67367 = c[3]; 
double n3_67368 = Jmax(2.0, Jround((num(h4_67366) / 10.0))); double hh_67369 = (num(h4_67366) / n3_67368);
{ Box* i_67370 = box(Value(0.0));
for (bool t155266 = false;; t155266 = true) { if (t155266) { i_67370 = box(i_67370->v); (i_67370->v = Value((num(i_67370->v) + 1.0)));
 } if (!less(i_67370->v, Value(n3_67368), 0)) break;
{
double W6_67372 = (num(w_67365) * (0.66 + (0.3 * num(f10978(1.0, sd_67367, i_67370))))); double x_67373 = ({ double t155267 = (num(w_67365) - W6_67372); (t155267 * (num(f10978(2.0, sd_67367, i_67370)) - 0.5)); }); Value q2_67374 = ({ Value t155268 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2364, 4.0)}); element(t155268, double(i32((num(f10978(3.0, sd_67367, i_67370)) * 5.0)) | i32(0.0))); });
(void)({ const Value t155269 = B8_67364; ({ const Value t155270[] = {Value((x_67373 - (W6_67372 / 2.0))), Value((num(i_67370->v) * hh_67369)), Value(W6_67372), Value((hh_67369 - 0.7)), q2_67374}; invoke(t155269, NM(204), SITE(102732), t155270, uint32_t(5)); }); });
(void)({ const Value t155271 = B8_67364; ({ const Value t155272[] = {Value(((x_67373 - (W6_67372 / 2.0)) + 0.7)), Value(((x_67373 + (W6_67372 / 2.0)) - 0.7)), Value(((num(i_67370->v) * hh_67369) + 0.8)), Value(((num(add(i_67370->v, Value(1.0))) * hh_67369) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_67367, i_67370->v), Value(0.66)}; invoke(t155271, NM(1568), SITE(102733), t155272, uint32_t(10)); }); });
if (less(f10978(4.0, sd_67367, i_67370), Value(0.7), 0)) {
(void)({ const Value t155273 = B8_67364; ({ const Value t155274[] = {Value((x_67373 - (W6_67372 / 2.0))), Value(((num(add(i_67370->v, Value(1.0))) * hh_67369) - 0.8)), Value((W6_67372 * (0.4 + (0.6 * num(f10978(5.0, sd_67367, i_67370)))))), Value(1.5), add(sd_67367, i_67370->v)}; invoke(t155273, NM(25), SITE(102734), t155274, uint32_t(5)); }); });
}
if (less(f10978(6.0, sd_67367, i_67370), Value(0.3), 0)) {
(void)({ const Value t155275 = B8_67364; ({ const Value t155276[] = {Value((x_67373 + (W6_67372 * 0.2))), Value(((num(i_67370->v) * hh_67369) + 1.0)), Value((W6_67372 * 0.2)), Value((hh_67369 - 3.0)), ({ const Value t155277 = B8_67364; ({ const Value t155278[] = {G.ROSE_2359, Value(0.5), Value(0.3)}; invoke(t155277, NM(171), SITE(102735), t155278, uint32_t(3)); }); }), Value(0.0)}; invoke(t155275, NM(204), SITE(102736), t155276, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t155279[] = {B8_67364, Value((num(w_67365) * 0.5)), h4_67366, sd_67367}; call(G.roofing_2373, undefined, t155279, uint32_t(4)); });
return undefined;
}
// tank 82303
Value w10985(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67412 = c[0]; Value w_67413 = c[1]; Value h4_67414 = c[2]; Value sd_67415 = c[3]; 
double n3_67416 = (2.0 + Jmod(num(sd_67415), 2.0)); double W6_67417 = (num(w_67413) / n3_67416);
{ double i_67418 = 0.0;
for (; (i_67418 < n3_67416); (i_67418 = (i_67418 + 1.0))) {
{
double x_67419 = ({ double t155351 = ((-num(w_67413)) / 2.0); (t155351 + (W6_67417 * (i_67418 + 0.5))); }); double H5_67420 = (num(h4_67414) * (0.7 + (0.3 * num(({ const Value t155352[] = {sd_67415, Value(i_67418)}; call(G.hash_29, undefined, t155352, uint32_t(2)); }))))); Value q2_67421 = ({ Value t155353 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t155353, Jmod(num(add(sd_67415, Value(i_67418))), 3.0)); }); double R3_67422 = (W6_67417 * 0.44);
(void)({ const Value t155354 = B8_67412; ({ const Value t155355[] = {listed({listed({Value((x_67419 - R3_67422)), Value(0.0)}), listed({Value((x_67419 - R3_67422)), Value((H5_67420 - (R3_67422 * 0.5)))}), listed({Value((x_67419 - R3_67422)), Value(H5_67420), Value(x_67419), Value(H5_67420)}), listed({Value((x_67419 + R3_67422)), Value(H5_67420), Value((x_67419 + R3_67422)), Value((H5_67420 - (R3_67422 * 0.5)))}), listed({Value((x_67419 + R3_67422)), Value(0.0)})}), q2_67421}; invoke(t155354, NM(203), SITE(102769), t155355, uint32_t(2)); }); });
(void)({ const Value t155356 = B8_67412; ({ const Value t155357[] = {Value((x_67419 - R3_67422)), Value(0.0), Value((2.0 * R3_67422)), Value((H5_67420 - (R3_67422 * 0.3))), Value(0.4)}; invoke(t155356, NM(40), SITE(102770), t155357, uint32_t(5)); }); });
{ double y_67423 = (H5_67420 * 0.2);
for (; (y_67423 < (H5_67420 * 0.9)); (void)(y_67423 = (y_67423 + (H5_67420 * 0.22)))) {
(void)({ const Value t155359 = B8_67412; ({ const Value t155360[] = {listed({listed({Value((x_67419 - R3_67422)), Value(y_67423)}), listed({Value((x_67419 + R3_67422)), Value(y_67423)})}), null, Value(0.0), Value(0.5)}; invoke(t155359, NM(195), SITE(102771), t155360, uint32_t(4)); }); });
} }
(void)({ const Value t155361 = B8_67412; ({ const Value t155362[] = {listed({listed({Value(((x_67419 + R3_67422) + 0.6)), Value(0.0)}), listed({Value(((x_67419 + R3_67422) + 0.6)), Value((H5_67420 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t155361, NM(195), SITE(102772), t155362, uint32_t(3)); }); });
(void)({ const Value t155363 = B8_67412; ({ const Value t155364[] = {Value((x_67419 - (R3_67422 * 0.7))), Value((H5_67420 * 0.52)), Value((R3_67422 * 1.4)), Value((H5_67420 * 0.07)), (truthy(Jmod(num(sd_67415), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t155363, NM(204), SITE(102773), t155364, uint32_t(6)); }); });
}
} }
(void)({ const Value t155365 = B8_67412; ({ const Value t155366[] = {listed({listed({Value(((-num(w_67413)) / 2.0)), Value((num(h4_67414) * 0.3))}), listed({Value((num(w_67413) / 2.0)), Value((num(h4_67414) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t155365, NM(195), SITE(102774), t155366, uint32_t(3)); }); });
return undefined;
}
// orchard 82860
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67791 = c[0]; 
for (Walk t156194(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t156194.next();) { Value x_67792 = t156194.now();
(void)({ const Value t156195 = E2_67791; ({ const Value t156196[] = {x_67792, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_67791, NM(78), SITE(103120)))) & i32(1.0)) * 3.0)))}; invoke(t156195, NM(221), SITE(103121), t156196, uint32_t(5)); }); });
}
(void)({ const Value t156197 = get(E2_67791, NM(601), SITE(103122)); ({ const Value t156198[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t156199 = E2_67791; ({ const Value t156200[] = {G.POST_2397}; invoke(t156199, NM(199), SITE(103123), t156200, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_67791, NM(191), SITE(103124))))))}; invoke(t156197, NM(205), SITE(103125), t156198, uint32_t(3)); }); });
if (less(get(E2_67791, NM(891), SITE(103126)), Value(0.3), 1)) {
{
(void)({ const Value t156201 = E2_67791; ({ const Value t156202[] = {Value(1.0), Value(0.95), made(SHAPE(1691), {TX(771), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t156201, NM(877), SITE(103127), t156202, uint32_t(4)); }); });
(void)({ const Value t156203 = E2_67791; ({ const Value t156204[] = {Value(2.0), Value(2.2), made(SHAPE(1693), {TX(900), TX(235), Value((-1.0)), Value(0.0)})}; invoke(t156203, NM(877), SITE(103128), t156204, uint32_t(3)); }); });
}
}
return undefined;
}
// function 84913
Value w11152(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_68098 = c.fn->held_()[0]; const Value w_68097 = c.fn->held_()[1]; const Value side7_68099 = c.fn->held_()[2];   
bool hall2_68100 = ({ Value t156851 = get(q2_68098, NM(100), SITE(103612)); !equal(t156851, ({ 0.0; undefined; })); }); Value L2_68101 = (hall2_68100 ? ({ const Value t156852[] = {w_68097, q2_68098}; call(G.hallPlace_2421, undefined, t156852, uint32_t(2)); }) : ({ const Value t156853[] = {w_68097, q2_68098}; call(G.domePlace_2422, undefined, t156853, uint32_t(2)); }));
if (less(side7_68099, Value(0.0), 0)) {
return ({ const Value t156854 = global(NM(2), SITE(103613)); ({ const Value t156855[] = {({ const Value t156856 = global(NM(2), SITE(103614)); ({ const Value t156857[] = {L2_68101}; invoke(t156856, NM(1454), SITE(103615), t156857, uint32_t(1)); }); }), made(SHAPE(1724), {Value(function(w11153, "s", 1, {}, 2)), side7_68099, (hall2_68100 ? get(q2_68098, NM(98), SITE(103616)) : ({ Value t156858 = get(q2_68098, NM(1584), SITE(103617)); add(t156858, get(q2_68098, NM(65), SITE(103618))); }))})}; invoke(t156854, NM(400), SITE(103619), t156855, uint32_t(2)); }); });
}
Value sum5_68102 = (hall2_68100 ? ({ Value t156859 = get(q2_68098, NM(100), SITE(103620)); add(t156859, get(q2_68098, NM(169), SITE(103621))); }) : Value((2.0 * num(get(q2_68098, NM(1027), SITE(103622)))))); Value s2_68103 = Value(function(w11154, "s2", 1, {sum5_68102}, 2)); Value seed2_68104 = add(get(L2_68101, NM(72), SITE(103623)), Value(7.0));
if (hall2_68100) {
{
Value h4_68108 = ({ Obj* t156860 = object(2); copyInto(t156860, q2_68098); t156860->put(NM(72), seed2_68104); Value{t156860}; });
return ({ Obj* t156861 = object(11); copyInto(t156861, ({ const Value t156862[] = {w_68097, q2_68098}; call(G.hallPlace_2421, undefined, t156862, uint32_t(2)); })); t156861->put(NM(155), h4_68108); t156861->put(NM(1), add(TX(1748), seed2_68104)); t156861->put(NM(72), seed2_68104); t156861->put(NM(1563), get(L2_68101, NM(72), SITE(103624))); t156861->put(NM(77), side7_68099); t156861->put(NM(81), s2_68103); t156861->put(NM(305), get(q2_68098, NM(98), SITE(103625))); t156861->put(NM(336), Value(function(w11155, "ground", 1, {w_68097, s2_68103, q2_68098, sum5_68102}, 2))); t156861->put(NM(209), Value(function(w11156, "roof", 2, {h4_68108, w_68097}, 2))); t156861->put(NM(1560), Value(function(w11157, "may", 2, {h4_68108, w_68097}, 2))); Value{t156861}; });
}
}

return made(SHAPE(1725), {q2_68098, add(TX(1500), seed2_68104), seed2_68104, get(L2_68101, NM(72), SITE(103626)), TX(1394), side7_68099, s2_68103, ({ double t156863 = (60.0 - num(get(q2_68098, NM(1584), SITE(103627)))); add(Value(t156863), get(q2_68098, NM(65), SITE(103628))); }), Value(function(w11159, "a", 1, {q2_68098}, 2)), Value(function(w11160, "b", 1, {q2_68098}, 2)), Value(function(w11161, "ground", 1, {w_68097, s2_68103, q2_68098, sum5_68102}, 2)), Value(function(w11162, "may", 2, {q2_68098}, 2))});
}
// apply 84925
Value w11167(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2457;
}
// PY 86048
Value w11209(const Call& c) { (void)c;   const Value S37_68306 = c.fn->held_()[0];  Value y_68310 = c[0]; 
return Value(((-num(y_68310)) * num(S37_68306)));
}
// function 86871
Value w11277(const Call& c) { (void)c;   const Value T4_68737 = c.fn->held_()[0];  Value q2_68742 = c[0]; 
return ({ const Value t158687 = T4_68737; ({ const Value t158688[] = {q2_68742}; invoke(t158687, NM(601), SITE(104636), t158688, uint32_t(1)); }); });
}
// susuki 88320
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value d_69302 = c[0]; 
return ({ const Value t159959[] = {d_69302, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2631, undefined, t159959, uint32_t(5)); });
}
// face2 90758
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value K_70112 = c[0]; Value P14_70113 = c[1]; Value a2_70114 = c[2]; Value b_70115 = c[3]; Value w_70116 = c[4]; Value h4_70117 = c[5]; Value k_70118 = c[6]; Value seed2_70119 = c[7]; 
const Value t161285 = K_70112; needObject(t161285); Value c2_70120 = get(t161285, NM(99), SITE(106029)); Value L2_70121 = get(t161285, NM(190), SITE(106030)); Value t_70122 = add(Value((num(get(K_70112, NM(94), SITE(106031))) * 0.35)), seed2_70119); double n3_70123 = std::floor(num(t_70122)); double u_70124 = (num(t_70122) - n3_70123); double on13_70125 = (0.4 + (0.6 * num(({ const Value t161286[] = {K_70112}; call(G.eve3_2639, undefined, t161286, uint32_t(1)); }))));
(void)({ const Value t161287 = P14_70113; ({ const Value t161288[] = {a2_70114, b_70115, w_70116, h4_70117, ({ const Value t161289 = K_70112; ({ const Value t161290[] = {({ const Value t161291 = K_70112; ({ const Value t161292[] = {({ const Value t161293 = L2_70121; ({ const Value t161294[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t161293, NM(229), SITE(106032), t161294, uint32_t(1)); }); }), f11537(n3_70123, seed2_70119), Value(((0.55 * on13_70125) + 0.1))}; invoke(t161291, NM(189), SITE(106033), t161292, uint32_t(3)); }); })}; invoke(t161289, NM(188), SITE(106034), t161290, uint32_t(1)); }); })}; invoke(t161287, NM(204), SITE(106035), t161288, uint32_t(5)); }); });
(void)({ const Value t161295 = c2_70120; invoke(t161295, NM(54), SITE(106036), nullptr, uint32_t(0)); });
(void)({ const Value t161296 = c2_70120; invoke(t161296, NM(132), SITE(106037), nullptr, uint32_t(0)); });
(void)({ const Value t161297 = c2_70120; ({ const Value t161298[] = {({ const Value t161299 = P14_70113; ({ const Value t161300[] = {a2_70114}; invoke(t161299, NM(76), SITE(106038), t161300, uint32_t(1)); }); }), ({ const Value t161301 = P14_70113; ({ const Value t161302[] = {add(b_70115, h4_70117)}; invoke(t161301, NM(198), SITE(106039), t161302, uint32_t(1)); }); }), Value((num(w_70116) * num(get(P14_70113, NM(191), SITE(106040))))), Value((num(h4_70117) * num(get(P14_70113, NM(191), SITE(106041)))))}; invoke(t161297, NM(227), SITE(106042), t161298, uint32_t(4)); }); });
(void)({ const Value t161303 = c2_70120; invoke(t161303, NM(254), SITE(106043), nullptr, uint32_t(0)); });
Value A3_70127 = ({ const Value t161304[] = {add(add(Value(n3_70123), seed2_70119), k_70118), Value(4.0)}; call(G.mod2_2693, undefined, t161304, uint32_t(2)); }); Value B8_70128 = f11537((n3_70123 + 3.0), seed2_70119); Value col_70129 = ({ const Value t161305 = K_70112; ({ const Value t161306[] = {B8_70128, Value(0.9)}; invoke(t161305, NM(188), SITE(106044), t161306, uint32_t(2)); }); }); double up6_70130 = ({ Value t161309 = ({ const Value t161307[] = {Value(u_70124), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t161307, uint32_t(3)); }); (num(t161309) * (1.0 - num(({ const Value t161308[] = {Value(u_70124), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t161308, uint32_t(3)); })))); });
if (equal(A3_70127, Value(0.0))) {
{
(void)({ const Value t161310 = P14_70113; ({ const Value t161311[] = {add(a2_70114, Value((num(w_70116) * (0.3 + (0.4 * u_70124))))), add(b_70115, Value((num(h4_70117) * 0.5))), Value((num(h4_70117) * 0.34)), col_70129, Value(false)}; invoke(t161310, NM(207), SITE(106045), t161311, uint32_t(5)); }); });
(void)({ const Value t161312 = P14_70113; ({ const Value t161313[] = {({ Value t161315 = listed({TX(2106), TX(7796), TX(7797), TX(7798)}); element(t161315, ({ const Value t161314[] = {Value(n3_70123), Value(4.0)}; call(G.mod2_2693, undefined, t161314, uint32_t(2)); })); }), add(a2_70114, Value((num(w_70116) / 2.0))), add(b_70115, Value((num(h4_70117) * 0.38))), Value((num(h4_70117) * 0.26)), ({ const Value t161316 = K_70112; ({ const Value t161317[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161316, NM(188), SITE(106046), t161317, uint32_t(2)); }); })}; invoke(t161312, NM(60), SITE(106047), t161313, uint32_t(5)); }); });
}
} else {
if (equal(A3_70127, Value(1.0))) {
{
{ double e_70132 = 0.0;
for (; (e_70132 < 5.0); (e_70132 = (e_70132 + 1.0))) {
{
double x_70133 = ({ Value t161319 = add(a2_70114, Value(((Jmod(((e_70132 / 5.0) + (u_70124 * 0.3)), 1.0) * num(w_70116)) * 1.3))); (num(t161319) - (num(w_70116) * 0.15)); });
(void)({ const Value t161320 = P14_70113; ({ const Value t161321[] = {listed({listed({Value(x_70133), b_70115}), listed({Value((x_70133 + (num(w_70116) * 0.12))), b_70115}), listed({Value((x_70133 + (num(w_70116) * 0.26))), add(b_70115, h4_70117)}), listed({Value((x_70133 + (num(w_70116) * 0.14))), add(b_70115, h4_70117)})}), ({ const Value t161322 = K_70112; ({ const Value t161323[] = {f11537((n3_70123 + e_70132), seed2_70119), Value(0.6)}; invoke(t161322, NM(188), SITE(106048), t161323, uint32_t(2)); }); }), Value(false)}; invoke(t161320, NM(203), SITE(106049), t161321, uint32_t(3)); }); });
}
} }
(void)({ const Value t161324 = P14_70113; ({ const Value t161325[] = {({ Value t161327 = listed({TX(7799), TX(7800), TX(7801), TX(2090)}); element(t161327, ({ const Value t161326[] = {Value(n3_70123), Value(4.0)}; call(G.mod2_2693, undefined, t161326, uint32_t(2)); })); }), add(a2_70114, Value((num(w_70116) / 2.0))), add(b_70115, Value((num(h4_70117) * 0.34))), Value((num(h4_70117) * 0.36)), ({ const Value t161328 = K_70112; ({ const Value t161329[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161328, NM(188), SITE(106050), t161329, uint32_t(2)); }); })}; invoke(t161324, NM(60), SITE(106051), t161325, uint32_t(5)); }); });
}
} else {
if (equal(A3_70127, Value(2.0))) {
{
(void)({ const Value t161330 = P14_70113; ({ const Value t161331[] = {listed({listed({a2_70114, b_70115}), listed({add(a2_70114, Value((num(w_70116) * 0.3))), add(b_70115, Value((num(h4_70117) * 0.62)))}), listed({add(a2_70114, Value((num(w_70116) * 0.46))), add(b_70115, Value((num(h4_70117) * 0.4)))}), listed({add(a2_70114, Value((num(w_70116) * 0.7))), add(b_70115, Value((num(h4_70117) * 0.8)))}), listed({add(a2_70114, w_70116), add(b_70115, Value((num(h4_70117) * 0.3)))}), listed({add(a2_70114, w_70116), b_70115})}), col_70129, Value(false)}; invoke(t161330, NM(203), SITE(106052), t161331, uint32_t(3)); }); });
(void)({ const Value t161332 = P14_70113; ({ const Value t161333[] = {add(a2_70114, Value((num(w_70116) * 0.8))), add(b_70115, Value((num(h4_70117) * 0.74))), Value((num(h4_70117) * 0.1)), ({ const Value t161334 = K_70112; ({ const Value t161335[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t161334, NM(188), SITE(106053), t161335, uint32_t(2)); }); }), Value(false)}; invoke(t161332, NM(207), SITE(106054), t161333, uint32_t(5)); }); });
(void)({ const Value t161336 = P14_70113; ({ const Value t161337[] = {TX(7802), add(a2_70114, Value((num(w_70116) * 0.4))), add(b_70115, Value((num(h4_70117) * 0.12))), Value((num(h4_70117) * 0.2)), ({ const Value t161338 = K_70112; ({ const Value t161339[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161338, NM(188), SITE(106055), t161339, uint32_t(2)); }); })}; invoke(t161336, NM(60), SITE(106056), t161337, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t161340 = P14_70113; ({ const Value t161341[] = {add(a2_70114, Value((num(w_70116) * 0.3))), add(b_70115, Value((num(h4_70117) * 0.46))), Value((num(h4_70117) * 0.22)), ({ const Value t161342 = K_70112; ({ const Value t161343[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t161342, NM(188), SITE(106057), t161343, uint32_t(2)); }); }), Value(false)}; invoke(t161340, NM(207), SITE(106058), t161341, uint32_t(5)); }); });
(void)({ const Value t161344 = P14_70113; ({ const Value t161345[] = {listed({listed({add(a2_70114, Value((num(w_70116) * 0.16))), b_70115}), listed({add(a2_70114, Value((num(w_70116) * 0.18))), add(b_70115, Value((num(h4_70117) * 0.3))), add(a2_70114, Value((num(w_70116) * 0.3))), add(b_70115, Value((num(h4_70117) * 0.3)))}), listed({add(a2_70114, Value((num(w_70116) * 0.44))), add(b_70115, Value((num(h4_70117) * 0.3))), add(a2_70114, Value((num(w_70116) * 0.46))), b_70115})}), col_70129, Value(false)}; invoke(t161344, NM(456), SITE(106059), t161345, uint32_t(3)); }); });
{
Value x_70134 = add(a2_70114, Value((num(w_70116) * 0.3))); Value y_70135 = add(b_70115, Value((num(h4_70117) * 0.46))); double R3_70136 = (num(h4_70117) * 0.22); Value hair_70137 = ({ const Value t161346 = K_70112; ({ const Value t161347[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t161346, NM(188), SITE(106060), t161347, uint32_t(2)); }); });
(void)({ const Value t161348 = P14_70113; ({ const Value t161349[] = {listed({listed({Value((num(x_70134) - (R3_70136 * 1.08))), Value((num(y_70135) - (R3_70136 * 0.5)))}), listed({Value((num(x_70134) - (R3_70136 * 1.3))), add(y_70135, Value((R3_70136 * 1.2))), x_70134, add(y_70135, Value((R3_70136 * 1.2)))}), listed({add(x_70134, Value((R3_70136 * 1.3))), add(y_70135, Value((R3_70136 * 1.2))), add(x_70134, Value((R3_70136 * 1.08))), Value((num(y_70135) - (R3_70136 * 0.5)))}), listed({add(x_70134, Value((R3_70136 * 0.9))), add(y_70135, Value((R3_70136 * 0.5))), Value((num(x_70134) - (R3_70136 * 0.1))), add(y_70135, Value((R3_70136 * 0.42)))}), listed({Value((num(x_70134) - (R3_70136 * 0.8))), add(y_70135, Value((R3_70136 * 0.46))), Value((num(x_70134) - (R3_70136 * 1.08))), Value((num(y_70135) - (R3_70136 * 0.5)))})}), hair_70137, Value(false)}; invoke(t161348, NM(456), SITE(106061), t161349, uint32_t(3)); }); });
for (Walk t161350(listed({Value((-1.0)), Value(1.0)})); t161350.next();) { Value d_70138 = t161350.now();
(void)({ const Value t161351 = P14_70113; ({ const Value t161352[] = {add(x_70134, Value(((num(d_70138) * R3_70136) * 0.42))), Value((num(y_70135) - (R3_70136 * 0.02))), Value((R3_70136 * 0.09)), hair_70137, Value(false)}; invoke(t161351, NM(207), SITE(106062), t161352, uint32_t(5)); }); });
}
(void)({ const Value t161353 = P14_70113; ({ const Value t161354[] = {listed({listed({listed({Value((num(x_70134) - (R3_70136 * 0.2))), Value((num(y_70135) - (R3_70136 * 0.5)))}), listed({x_70134, Value((num(y_70135) - (R3_70136 * 0.56)))}), listed({add(x_70134, Value((R3_70136 * 0.2))), Value((num(y_70135) - (R3_70136 * 0.5)))})})}), ({ const Value t161355 = K_70112; ({ const Value t161356[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t161355, NM(188), SITE(106063), t161356, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_70136) * num(get(P14_70113, NM(191), SITE(106064))))))}; invoke(t161353, NM(205), SITE(106065), t161354, uint32_t(3)); }); });
}
(void)({ const Value t161357[] = {K_70112, P14_70113, ({ Value t161359 = listed({TX(7803), TX(7804), TX(7805)}); element(t161359, ({ const Value t161358[] = {Value(n3_70123), Value(3.0)}; call(G.mod2_2693, undefined, t161358, uint32_t(2)); })); }), add(a2_70114, Value((num(w_70116) * 0.74))), add(b_70115, Value((num(h4_70117) * 0.94))), Value((num(h4_70117) * 0.26)), ({ const Value t161360 = K_70112; ({ const Value t161361[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161360, NM(188), SITE(106066), t161361, uint32_t(2)); }); })}; call(G.down2_2638, undefined, t161357, uint32_t(7)); });
}
}
}
}
(void)({ const Value t161362 = c2_70120; invoke(t161362, NM(61), SITE(106067), nullptr, uint32_t(0)); });
(void)({ const Value t161363[] = {K_70112, P14_70113, a2_70114, b_70115, w_70116, h4_70117, f11537(n3_70123, seed2_70119), Value(0.7)}; call(G.halo4_2644, undefined, t161363, uint32_t(8)); });
(void)({ const Value t161364 = P14_70113; ({ const Value t161365[] = {a2_70114, b_70115, w_70116, h4_70117, null}; invoke(t161364, NM(204), SITE(106068), t161365, uint32_t(5)); }); });
return undefined;
}
// grove 91441
Value w11543(const Call& c) { Globals& G = *now_; (void)c;     Value K_70187 = c[0]; Value i_70188 = c[1]; Value T4_70189 = c[2]; 
Value P14_70190 = ({ const Value t161494[] = {K_70187, T4_70189}; call(G.at6_2743, undefined, t161494, uint32_t(2)); }); Value s2_70191 = get(i_70188, NM(72), SITE(106138));
(void)({ const Value t161495[] = {K_70187, P14_70190, listed({listed({Value((-13.0)), Value(14.0), TX(2118)}), listed({Value((-7.0)), Value(20.0), TX(2187)}), listed({Value((-2.0)), Value(23.0), TX(2187)}), listed({Value(3.0), Value(21.0), TX(2187)}), listed({Value(8.0), Value(18.0), TX(2118)}), listed({Value(13.0), Value(15.0), TX(2187)}), listed({Value(17.0), Value(9.0), TX(7775)}), listed({Value((-18.0)), Value(9.0), TX(7775)})}), s2_70191}; call(G.trees_2748, undefined, t161495, uint32_t(4)); });
(void)f3394(K_70187, P14_70190, 2.0, 6.0, made(SHAPE(1757), {s2_70191, Value(false)}));
(void)({ const Value t161496[] = {K_70187, P14_70190, Value((-4.4)), Value(4.2), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t161496, uint32_t(6)); });
(void)({ const Value t161497[] = {K_70187, P14_70190, Value(7.0), Value(1.8)}; call(G.lantern_2737, undefined, t161497, uint32_t(4)); });
return undefined;
}
// tint 92492
Value w11636(const Call& c) { (void)c;   const Value f3_70881 = c.fn->held_()[0];  Value q2_70886 = c[0]; 
return (((equal(Value(kindOf(q2_70886)), TX(86)) && equal(element(q2_70886, 0.0), TX(1325))) && equal(lengthOf(q2_70886, SITE(107209)), Value(7.0))) ? ({ const Value t163534[] = {f11634(q2_70886)}; call(f3_70881, undefined, t163534, uint32_t(1)); }) : q2_70886);
}
// function 93026
Value w11701(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71287 = c.fn->held_()[0]; const Value q2_71288 = c.fn->held_()[1]; const Value T4_71289 = c.fn->held_()[2];  Value X_71290 = c[0]; Value d_71291 = c[1]; Value u_71292 = c[2]; 
(void)({ const Value t164670 = K_71287; ({ const Value t164671[] = {X_71290, get(q2_71288, NM(74), SITE(107858)), ({ Obj* t164672 = object(8); copyInto(t164672, ({ const Value t164673 = K_71287; ({ const Value t164674[] = {get(q2_71288, NM(78), SITE(107859))}; invoke(t164673, NM(323), SITE(107860), t164674, uint32_t(1)); }); })); t164672->put(NM(102), ({ Value t164675 = listed({TX(7885), TX(7886), TX(7887)}); element(t164675, double(i32(Jmod(num(get(q2_71288, NM(78), SITE(107861))), 3.0)) | i32(0.0))); })); t164672->put(NM(103), TX(1828)); t164672->put(NM(115), Value(1.0)); t164672->put(NM(116), ({ Value t164676 = listed({TX(7885), TX(7886), TX(7887)}); element(t164676, double(i32(Jmod(num(get(q2_71288, NM(78), SITE(107862))), 3.0)) | i32(0.0))); })); t164672->put(NM(84), TX(49)); t164672->put(NM(79), ({ const Value t164677[] = {u_71292}; call(G.step2_2787, undefined, t164677, uint32_t(1)); })); t164672->put(NM(85), d_71291); Value{t164672}; })}; invoke(t164670, NM(96), SITE(107863), t164671, uint32_t(3)); }); });
Value P14_71293 = ({ const Value t164678[] = {K_71287, ({ const Value t164679 = K_71287; ({ const Value t164680[] = {X_71290, get(q2_71288, NM(74), SITE(107864))}; invoke(t164679, NM(260), SITE(107865), t164680, uint32_t(2)); }); }), ({ const Value t164681 = K_71287; ({ const Value t164682[] = {({ const Value t164683 = get(K_71287, NM(90), SITE(107866)); ({ const Value t164684[] = {X_71290}; invoke(t164683, NM(338), SITE(107867), t164684, uint32_t(1)); }); }), get(q2_71288, NM(74), SITE(107868))}; invoke(t164681, NM(261), SITE(107869), t164682, uint32_t(2)); }); }), get(T4_71289, NM(191), SITE(107870)), get(T4_71289, NM(196), SITE(107871)), d_71291}; call(G.pen5_2630, undefined, t164678, uint32_t(6)); }); Value f3_71294 = ({ const Value t164685[] = {K_71287}; call(G.near6_1913, undefined, t164685, uint32_t(1)); });
(void)({ const Value t164686 = P14_71293; ({ const Value t164687[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t164688[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_71294, undefined, t164688, uint32_t(1)); }), Value(1.4)}; invoke(t164686, NM(205), SITE(107872), t164687, uint32_t(3)); }); });
{ double e_71295 = 0.0;
for (; (e_71295 < 3.0); (e_71295 = (e_71295 + 1.0))) {
(void)({ const Value t164690 = P14_71293; ({ const Value t164691[] = {Value(0.56), Value((0.2 + (e_71295 * 0.36))), Value((0.66 - (0.1 * double(i32(e_71295) & i32(1.0))))), Value(0.34), ({ const Value t164692[] = {({ const Value t164693[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t164694[] = {get(q2_71288, NM(78), SITE(107873)), Value(e_71295)}; call(G.hash_29, undefined, t164694, uint32_t(2)); })}; call(G.rgb4_2634, undefined, t164693, uint32_t(3)); })}; call(f3_71294, undefined, t164692, uint32_t(1)); })}; invoke(t164690, NM(204), SITE(107874), t164691, uint32_t(5)); }); });
} }
(void)({ const Value t164695 = P14_71293; ({ const Value t164696[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t164697[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71294, undefined, t164697, uint32_t(1)); }), Value(false)}; invoke(t164695, NM(207), SITE(107875), t164696, uint32_t(5)); }); });
(void)({ const Value t164698 = P14_71293; ({ const Value t164699[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t164700[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71294, undefined, t164700, uint32_t(1)); }), Value(false)}; invoke(t164698, NM(207), SITE(107876), t164699, uint32_t(5)); }); });
return undefined;
}
// function 93274
Value w11726(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71456 = c.fn->held_()[0]; const Value q2_71457 = c.fn->held_()[1]; const Value T4_71458 = c.fn->held_()[2];  Value X_71459 = c[0]; Value d_71460 = c[1]; Value u_71461 = c[2]; 
(void)({ const Value t165244 = K_71456; ({ const Value t165245[] = {X_71459, get(q2_71457, NM(74), SITE(108218)), ({ Obj* t165246 = object(5); copyInto(t165246, ({ const Value t165247 = K_71456; ({ const Value t165248[] = {get(q2_71457, NM(78), SITE(108219))}; invoke(t165247, NM(323), SITE(108220), t165248, uint32_t(1)); }); })); t165246->put(NM(102), TX(7911)); t165246->put(NM(103), TX(7911)); t165246->put(NM(85), d_71460); t165246->put(NM(79), ({ const Value t165249[] = {u_71461}; call(G.step2_2787, undefined, t165249, uint32_t(1)); })); Value{t165246}; })}; invoke(t165244, NM(96), SITE(108221), t165245, uint32_t(3)); }); });
Value P14_71462 = ({ const Value t165250[] = {K_71456, ({ const Value t165251 = K_71456; ({ const Value t165252[] = {X_71459, get(q2_71457, NM(74), SITE(108222))}; invoke(t165251, NM(260), SITE(108223), t165252, uint32_t(2)); }); }), ({ const Value t165253 = K_71456; ({ const Value t165254[] = {({ const Value t165255 = get(K_71456, NM(90), SITE(108224)); ({ const Value t165256[] = {X_71459}; invoke(t165255, NM(338), SITE(108225), t165256, uint32_t(1)); }); }), get(q2_71457, NM(74), SITE(108226))}; invoke(t165253, NM(261), SITE(108227), t165254, uint32_t(2)); }); }), get(T4_71458, NM(191), SITE(108228)), get(T4_71458, NM(196), SITE(108229)), d_71460}; call(G.pen5_2630, undefined, t165250, uint32_t(6)); });
(void)({ const Value t165257 = P14_71462; ({ const Value t165258[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t165260 = ({ const Value t165259[] = {K_71456}; call(G.near6_1913, undefined, t165259, uint32_t(1)); }); ({ const Value t165261[] = {({ Value t165263 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t165263, ({ const Value t165262[] = {get(q2_71457, NM(78), SITE(108230)), Value(3.0)}; call(G.mod2_2693, undefined, t165262, uint32_t(2)); })); })}; call(t165260, undefined, t165261, uint32_t(1)); }); })}; invoke(t165257, NM(456), SITE(108231), t165258, uint32_t(2)); }); });
(void)({ const Value t165264 = P14_71462; ({ const Value t165265[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_71458, NM(196), SITE(108232))}; invoke(t165264, NM(456), SITE(108233), t165265, uint32_t(3)); }); });
(void)({ const Value t165266 = P14_71462; ({ const Value t165267[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t165269 = ({ const Value t165268[] = {K_71456}; call(G.near6_1913, undefined, t165268, uint32_t(1)); }); ({ const Value t165270[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t165269, undefined, t165270, uint32_t(1)); }); })}; invoke(t165266, NM(203), SITE(108234), t165267, uint32_t(2)); }); });
return undefined;
}
// species 94525
Value w11826(const Call& c) { (void)c;     Value r_71917 = c[0]; 
return (less(r_71917, Value(0.4), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : (less(r_71917, Value(0.7), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : listed({TX(7775), Value(7.0), Value(12.0)})));
}
// place6 95725
Value f11925(double X_72356, Value h4_72347, Value l_72346, double end_72352, Value T4_72341, Value o_72351, Value E2_72342) { Globals& G = *now_; 
double k_72357 = std::floor((X_72356 / 100.0)); Value H5_72358 = ({ const Value t167029 = h4_72347; ({ const Value t167030[] = {Value(k_72357)}; invoke(t167029, NM(147), SITE(109352), t167030, uint32_t(1)); }); });
if ((!truthy(H5_72358) || (std::fabs((X_72356 - num(get(l_72346, NM(81), SITE(109353))))) > end_72352))) {
return null;
}
double u_72359 = ((X_72356 - (k_72357 * 100.0)) / G.PACE2_2902); double i_72360 = Jmin((num(lengthOf(H5_72358, SITE(109354))) - 2.0), std::floor(u_72359)); Value p_72361 = ({ const Value t167031 = T4_72341; ({ const Value t167032[] = {Value(X_72356), Value(object())}; invoke(t167031, NM(6), SITE(109355), t167032, uint32_t(2)); }); }); Value b_72362 = ({ const Value t167033[] = {({ Obj* t167034 = object(2); copyInto(t167034, p_72361); copyInto(t167034, ({ const Value t167035 = T4_72341; ({ const Value t167036[] = {Value(X_72356), Value(object())}; invoke(t167035, NM(949), SITE(109356), t167036, uint32_t(2)); }); })); Value{t167034}; }), o_72351}; call(G.bow2_2864, undefined, t167033, uint32_t(2)); });
return listed({Value(({ Value t167038 = ({ Value t167037 = get(p_72361, NM(0), SITE(109357)); add(t167037, Value((std::cos(num(get(p_72361, NM(100), SITE(109358)))) * num(b_72362)))); }); (num(t167038) - num(element(E2_72342, 0.0))); })), Value(({ Value t167040 = add(({ const Value t167039[] = {element(H5_72358, i_72360), element(H5_72358, (i_72360 + 1.0)), Value((u_72359 - i_72360))}; call(G.mix_26, undefined, t167039, uint32_t(3)); }), Value(0.16)); (num(t167040) - num(element(E2_72342, 1.0))); })), Value(({ Value t167042 = ({ Value t167041 = get(p_72361, NM(74), SITE(109359)); add(t167041, Value((std::sin(num(get(p_72361, NM(100), SITE(109360)))) * num(b_72362)))); }); (num(t167042) - num(element(E2_72342, 2.0))); }))});
}
// function 97128
Value w12156(const Call& c) { (void)c;   const Value h4_73532 = c.fn->held_()[0];  Value s2_73553 = c[0]; 
return Value((less(s2_73553, add(get(h4_73532, NM(100), SITE(110447)), Value(24.0)), 1) && less(s2_73553, Value((num(get(h4_73532, NM(169), SITE(110448))) - 24.0)), 0)));
}
// X 97480
double f12237(Value x_73905, double w_73885, double q2_73883) { 
return ((num(x_73905) - (w_73885 / 2.0)) / q2_73883);
}
// function 97501
Value w12239(const Call& c) { (void)c;     Value e_73914 = c[0]; 
return Value((({ Value t169289 = element(e_73914, 1.0); (num(t169289) - num(element(e_73914, 0.0))); }) > 1.8));
}
// constructor 98134
Value w12294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169679 = c[0]; if (t169679.undef()) t169679 = Value(400.0); Value n3_74191 = t169679; 
(void)({ const Value t169681 = ({ const Value t169680[] = {Value((num(n3_74191) * 32.0))}; construct(global(NM(1669), SITE(111231)), t169680, uint32_t(1)); }); set(self, NM(169), t169681, SITE(111232)); t169681; });
(void)({ const Value t169683 = ({ const Value t169682[] = {get(self, NM(169), SITE(111233))}; construct(global(NM(485), SITE(111234)), t169682, uint32_t(1)); }); set(self, NM(154), t169683, SITE(111235)); t169683; });
(void)({ const Value t169685 = ({ const Value t169684[] = {get(self, NM(169), SITE(111236))}; construct(global(NM(1144), SITE(111237)), t169684, uint32_t(1)); }); set(self, NM(818), t169685, SITE(111238)); t169685; });
(void)({ const double t169686 = 0.0; set(self, NM(86), Value(t169686), SITE(111239)); t169686; });
return self;
}
// function 98182
Value w12300(const Call& c) { (void)c;     Value a2_74215 = c[0]; Value b_74216 = c[1]; 
return Value((num(a2_74215) - num(b_74216)));
}
// barrier 98869
Value w12318(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_5862;
}
// clamp10 99275
Value w12342(const Call& c) { (void)c;     Value x_74289 = c[0]; Value t169872 = c[1]; if (t169872.undef()) t169872 = Value(0.0); Value a2_74290 = t169872; Value t169873 = c[2]; if (t169873.undef()) t169873 = Value(1.0); Value b_74291 = t169873; 
return (less(x_74289, a2_74290, 0) ? a2_74290 : (less(x_74289, b_74291, 1) ? b_74291 : x_74289));
}
// rnd2 99278
Value w12344(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3050 = ({ double t169874 = G.seed_3050; double(i32(t169874) ^ i32(double(int32_t(u32(G.seed_3050) << (u32(13.0) & 31))))); }));
(void)(G.seed_3050 = ({ double t169875 = G.seed_3050; double(i32(t169875) ^ i32(double(u32(G.seed_3050) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3050 = ({ double t169876 = G.seed_3050; double(i32(t169876) ^ i32(double(int32_t(u32(G.seed_3050) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3050) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 100854
Value w12526(const Call& c) { (void)c;   const Value face4_75238 = c.fn->held_()[0]; const Value st4_75182 = c.fn->held_()[1];  Value K_75242 = c[0]; 
(void)({ const Value t172080 = ({ const Value t172079 = ({ const Value t172078 = ({ Value t172076; t172076 = ({ const Value t172077 = face4_75238; if (t172077.none()) goto L172075; get(t172077, NM(271), SITE(113356)); }); L172075: t172076; }); truthy(t172078) ? t172078 : get(get(get(st4_75182, NM(32), SITE(113357)), NM(62), SITE(113358)), NM(1332), SITE(113359)); }); truthy(t172079) ? t172079 : get(K_75242, NM(1332), SITE(113360)); }); ({ const Value t172081[] = {K_75242}; call(t172080, undefined, t172081, uint32_t(1)); }); });
return undefined;
}
// at11 100872
Value w12531(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75174 = c.fn->held_()[0]; const Value z_75254 = c.fn->held_()[1];  Value X_75258 = c[0]; 
return (less(get(i_75174, NM(77), SITE(113373)), Value(0.0), 0) ? ({ const Value t172090 = self; ({ const Value t172091[] = {X_75258, z_75254}; invoke(t172090, NM(37), SITE(113371), t172091, uint32_t(2)); }); }) : ({ const Value t172092 = self; ({ const Value t172093[] = {X_75258, z_75254}; invoke(t172092, NM(264), SITE(113372), t172093, uint32_t(2)); }); }));
}
// u 101029
double f12550(Value m3_75419, Value c2_75399) { 
return ({ double t172324 = (num(m3_75419) - num(get(c2_75399, NM(297), SITE(113624)))); (t172324 / ({ Value t172323 = get(c2_75399, NM(597), SITE(113625)); (num(t172323) - num(get(c2_75399, NM(297), SITE(113626)))); })); });
}
Value w12550(const Call& c) { (void)c; const Value c2_75399 = c.fn->held_()[0]; return Value(f12550(c[0], c2_75399)); }
// greats 101178
Value w12576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75612 = c[0]; 
Value w2_75613 = get(get(self, NM(92), SITE(113838)), NM(32), SITE(113839)); Value out7_75614 = Value(array());
for (Walk t172571(({ const Value t172572 = w2_75613; ({ const Value t172573[] = {Value((num(s2_75612) - 2600.0)), add(s2_75612, Value(26000.0)), TX(159)}; invoke(t172572, NM(83), SITE(113840), t172573, uint32_t(3)); }); })); t172571.next();) { Value i_75615 = t172571.now();
{
if ((({ Value t172574 = get(i_75615, NM(81), SITE(113841)); less(t172574, Value((num(s2_75612) - 100.0)), 0); }) && !truthy(({ const Value t172575 = G.BROAD_3120; ({ const Value t172576[] = {get(i_75615, NM(140), SITE(113842))}; invoke(t172575, NM(10), SITE(113843), t172576, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_75615, NM(140), SITE(113844)), TX(167)) || equal(get(i_75615, NM(140), SITE(113845)), TX(1630)))) {
continue;
}
Value g_75616 = ({ const Value t172577 = get(self, NM(2882), SITE(113846)); ({ const Value t172578[] = {i_75615, Value(4.6)}; invoke(t172577, NM(1459), SITE(113847), t172578, uint32_t(2)); }); });
if (truthy(({ const Value t172586 = ({ const bool t172584 = ({ Value t172581 = get(g_75616, NM(74), SITE(113848)); less(t172581, Value((truthy(({ const Value t172579 = G.ALONG_3121; ({ const Value t172580[] = {get(g_75616, NM(140), SITE(113849))}; invoke(t172579, NM(10), SITE(113850), t172580, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t172584 ? Value(t172584) : ({ const Value t172583 = get(self, NM(1037), SITE(113851)); !truthy(t172583) ? t172583 : ({ const Value t172582[] = {g_75616}; call(G.isTrain_224, undefined, t172582, uint32_t(1)); }); }); }); truthy(t172586) ? t172586 : Value(({ double t172585 = (num(get(g_75616, NM(81), SITE(113852))) - num(s2_75612)); (t172585 > ((num(get(g_75616, NM(74), SITE(113853))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_75617 = ({ const Value t172587 = get(self, NM(429), SITE(113854)); ({ const Value t172588[] = {get(g_75616, NM(81), SITE(113855))}; invoke(t172587, NM(147), SITE(113856), t172588, uint32_t(1)); }); });
if ((less(get(g_75616, NM(81), SITE(113857)), s2_75612, 0) && !truthy((truthy(({ Value t172600; t172600 = ({ const Value t172601 = q2_75617; if (t172601.none()) goto L172599; get(t172601, NM(605), SITE(113866)); }); L172599: t172600; })) ? Value(({ Value t172590 = ({ Value t172589 = get(g_75616, NM(81), SITE(113858)); add(t172589, get(get(q2_75617, NM(1653), SITE(113859)), NM(597), SITE(113860))); }); less(t172590, Value((num(s2_75612) - 50.0)), 1); })) : ({ const Value t172598 = ({ const bool t172593 = !truthy(q2_75617); !t172593 ? Value(t172593) : ({ const Value t172591 = G.BROAD_3120; ({ const Value t172592[] = {get(g_75616, NM(140), SITE(113861))}; invoke(t172591, NM(10), SITE(113862), t172592, uint32_t(1)); }); }); }); !truthy(t172598) ? t172598 : Value(!truthy(({ Value t172595; t172595 = ({ const Value t172596 = get(self, NM(2961), SITE(113863)); if (t172596.none()) goto L172594; ({ const Value t172597[] = {get(g_75616, NM(81), SITE(113864))}; invoke(t172596, NM(10), SITE(113865), t172597, uint32_t(1)); }); }); L172594: t172595; }))); }))))) {
continue;
}
if (!truthy(q2_75617)) {
(void)({ const Value t172602 = get(self, NM(429), SITE(113867)); ({ const Value t172603[] = {get(g_75616, NM(81), SITE(113868)), (q2_75617 = made(SHAPE(1848), {g_75616, get(g_75616, NM(81), SITE(113869)), get(g_75616, NM(74), SITE(113870))}))}; invoke(t172602, NM(150), SITE(113871), t172603, uint32_t(2)); }); });
}
(void)({ const Value t172604 = out7_75614; ({ const Value t172605[] = {q2_75617}; invoke(t172604, NM(5), SITE(113872), t172605, uint32_t(1)); }); });
}
}
for (Walk t172606(get(self, NM(429), SITE(113873))); t172606.next();) { const Value t172607 = listOf(t172606.now()); Value k_75618 = element(t172607, 0.0); Value q2_75619 = element(t172607, 1.0);
if (({ Value t172608 = add(k_75618, (truthy(get(q2_75619, NM(605), SITE(113876))) ? get(get(q2_75619, NM(1653), SITE(113874)), NM(597), SITE(113875)) : Value(0.0))); less(t172608, Value((num(s2_75612) - 50.0)), 0); })) {
{
(void)({ Value t172610; t172610 = ({ const Value t172611 = get(q2_75619, NM(1653), SITE(113877)); if (t172611.none()) goto L172609; invoke(t172611, NM(445), SITE(113878), nullptr, uint32_t(0)); }); L172609: t172610; });
(void)({ const Value t172612 = get(self, NM(278), SITE(113879)); ({ const Value t172613[] = {get(q2_75619, NM(417), SITE(113880))}; invoke(t172612, NM(445), SITE(113881), t172613, uint32_t(1)); }); });
(void)({ const Value t172614 = get(self, NM(278), SITE(113882)); ({ const Value t172615[] = {get(q2_75619, NM(191), SITE(113883))}; invoke(t172614, NM(445), SITE(113884), t172615, uint32_t(1)); }); });
(void)({ const bool t172616 = true; set(q2_75619, NM(896), Value(t172616), SITE(113885)); t172616; });
(void)({ const Value t172617 = get(self, NM(429), SITE(113886)); ({ const Value t172618[] = {k_75618}; invoke(t172617, NM(471), SITE(113887), t172618, uint32_t(1)); }); });
(void)({ const Value t172621 = ({ const Value t172620 = self; Value t172619 = get(t172620, NM(2961), SITE(113888)); if (!truthy(t172619)) { t172619 = construct(global(NM(428), SITE(113890)), nullptr, uint32_t(0)); set(t172620, NM(2961), t172619, SITE(113889)); } t172619; }); ({ const Value t172622[] = {k_75618}; invoke(t172621, NM(432), SITE(113891), t172622, uint32_t(1)); }); });
}
}
}
for (Walk t172623(out7_75614); t172623.next();) { Value q2_75620 = t172623.now();
if (truthy(({ const bool t172624 = !truthy(get(q2_75620, NM(825), SITE(113892))); t172624 ? Value(t172624) : get(q2_75620, NM(359), SITE(113893)); }))) {
{
(void)({ const bool t172625 = true; set(q2_75620, NM(825), Value(t172625), SITE(113894)); t172625; });
(void)({ const bool t172626 = false; set(q2_75620, NM(359), Value(t172626), SITE(113895)); t172626; });
{ try {
Value g_75621 = get(q2_75620, NM(524), SITE(113896)); Value H5_75622 = ({ const Value t172628 = get(self, NM(2882), SITE(113897)); ({ const Value t172629[] = {get(g_75621, NM(81), SITE(113898)), get(g_75621, NM(74), SITE(113899))}; invoke(t172628, NM(6), SITE(113900), t172629, uint32_t(2)); }); }); Value was_75623 = get(q2_75620, NM(1653), SITE(113901));
(void)({ const Value t172634 = (!equal(({ const Value t172632 = self; ({ const Value t172633[] = {get(g_75621, NM(81), SITE(113905)), get(g_75621, NM(74), SITE(113906)), H5_75622}; invoke(t172632, NM(1439), SITE(113907), t172633, uint32_t(3)); }); }), null) ? H5_75622 : ({ const Value t172630 = self; ({ const Value t172631[] = {get(g_75621, NM(81), SITE(113902)), Value((30.0 - num(get(g_75621, NM(74), SITE(113903)))))}; invoke(t172630, NM(2962), SITE(113904), t172631, uint32_t(2)); }); })); set(q2_75620, NM(176), t172634, SITE(113908)); t172634; });
(void)({ const Value t172646 = ({ const Value t172635 = get(self, NM(92), SITE(113909)); ({ const Value t172636[] = {made(SHAPE(1849), {get(g_75621, NM(81), SITE(113910)), get(g_75621, NM(74), SITE(113911)), H5_75622, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_75621, NM(74), SITE(113912)))) * 1.5))), Value(3.0), Value((truthy(({ const Value t172637 = G.BROAD_3120; ({ const Value t172638[] = {get(g_75621, NM(140), SITE(113913))}; invoke(t172637, NM(10), SITE(113914), t172638, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(300), SITE(113915)), Value((((less(get(g_75621, NM(74), SITE(113916)), Value(1800.0), 0) && !truthy(({ const Value t172639 = G.BROAD_3120; ({ const Value t172640[] = {get(g_75621, NM(140), SITE(113917))}; invoke(t172639, NM(10), SITE(113918), t172640, uint32_t(1)); }); }))) && !truthy(({ const Value t172641 = G.ALONG_3121; ({ const Value t172642[] = {get(g_75621, NM(140), SITE(113919))}; invoke(t172641, NM(10), SITE(113920), t172642, uint32_t(1)); }); }))) && !truthy(get(({ const Value t172643[] = {get(g_75621, NM(140), SITE(113921))}; call(G.hintOf_3015, undefined, t172643, uint32_t(1)); }), NM(605), SITE(113922))))), ({ const bool t172645 = !truthy(get(q2_75620, NM(355), SITE(113923))); !t172645 ? Value(t172645) : ({ const Value t172644[] = {get(g_75621, NM(140), SITE(113924))}; call(G.read3_3014, undefined, t172644, uint32_t(1)); }); })}), Value(function(w12577, "", 1, {g_75621}, 2))}; invoke(t172635, NM(229), SITE(113925), t172636, uint32_t(2)); }); }); set(q2_75620, NM(1653), t172646, SITE(113926)); t172646; });
(void)({ const Value t172647 = get(self, NM(278), SITE(113927)); ({ const Value t172648[] = {get(q2_75620, NM(417), SITE(113928))}; invoke(t172647, NM(445), SITE(113929), t172648, uint32_t(1)); }); });
(void)({ const Value t172649 = get(self, NM(278), SITE(113930)); ({ const Value t172650[] = {get(q2_75620, NM(191), SITE(113931))}; invoke(t172649, NM(445), SITE(113932), t172650, uint32_t(1)); }); });
(void)({ const Value t172652 = ({ const Value t172651 = null; set(q2_75620, NM(191), t172651, SITE(113933)); t172651; }); set(q2_75620, NM(417), t172652, SITE(113934)); t172652; });
if (truthy(({ const Value t172656 = ({ Value t172654; t172654 = ({ const Value t172655 = get(q2_75620, NM(1653), SITE(113935)); if (t172655.none()) goto L172653; get(t172655, NM(1948), SITE(113936)); }); L172653: t172654; }); !truthy(t172656) ? t172656 : f3693(q2_75620, get(g_75621, NM(140), SITE(113937))); }))) {
{
(void)f3726(self, q2_75620, null, ({ Value t172659 = get(({ const Value t172657 = get(self, NM(93), SITE(113938)); ({ const Value t172658[] = {get(g_75621, NM(81), SITE(113939)), Value(object())}; invoke(t172657, NM(6), SITE(113940), t172658, uint32_t(2)); }); }), NM(100), SITE(113941)); f3709(q2_75620, t172659, get(g_75621, NM(140), SITE(113942))); }));
(void)({ const bool t172660 = true; set(q2_75620, NM(946), Value(t172660), SITE(113943)); t172660; });
}
}
if (truthy(get(q2_75620, NM(1653), SITE(113944)))) {
{
(void)({ Value t172662 = get(q2_75620, NM(1653), SITE(113947)); ({ const Value t172661 = get(get(self, NM(92), SITE(113945)), NM(180), SITE(113946)); set(t172662, NM(180), t172661, SITE(113948)); t172661; }); });
(void)({ const bool t172665 = ({ double t172664 = ({ double t172663 = (-num(get(get(q2_75620, NM(1653), SITE(113949)), NM(297), SITE(113950)))); Jmax(t172663, num(get(get(q2_75620, NM(1653), SITE(113951)), NM(597), SITE(113952)))); }); (t172664 > (num(get(g_75621, NM(74), SITE(113953))) * 0.45)); }); set(q2_75620, NM(605), Value(t172665), SITE(113954)); t172665; });
}
}
(void)({ Value t172667; t172667 = ({ const Value t172668 = was_75623; if (t172668.none()) goto L172666; invoke(t172668, NM(445), SITE(113955), nullptr, uint32_t(0)); }); L172666: t172667; });
}
 catch (Thrown& t172627) { (void)t172627; Value e_75625 = t172627.v;
(void)({ const Value t172669 = global(NM(2151), SITE(113956)); ({ const Value t172670[] = {TX(7996), get(get(q2_75620, NM(524), SITE(113957)), NM(140), SITE(113958)), get(e_75625, NM(2312), SITE(113959))}; invoke(t172669, NM(58), SITE(113960), t172670, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// function 101685
Value w12630(const Call& c) { (void)c;   const double W6_75857 = num(c.fn->held_()[0]); const double H5_75858 = num(c.fn->held_()[1]);  Value e2_75865 = c[0]; 
(void)({ const double t173343 = W6_75857; set(e2_75865, NM(51), Value(t173343), SITE(114622)); t173343; });
(void)({ const double t173344 = H5_75858; set(e2_75865, NM(338), Value(t173344), SITE(114623)); t173344; });
return ({ const Value t173345 = e2_75865; ({ const Value t173346[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t173345, NM(592), SITE(114624), t173346, uint32_t(2)); }); });
}
// shell2 102744
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76005 = c[0]; 
Value d_76006 = ({ const Value t173534 = G.shells_3166; ({ const Value t173535[] = {s2_76005}; invoke(t173534, NM(147), SITE(114677), t173535, uint32_t(1)); }); });
if (!truthy(d_76006)) {
(void)({ const Value t173536 = G.shells_3166; ({ const Value t173537[] = {s2_76005, (d_76006 = add(add(TX(2295), ({ const Value t173546 = ({ const Value t173544 = ({ Arr* t173538 = array(2); spread(t173538, s2_76005); spread(t173538, ({ const Value t173542 = ({ const Value t173541 = ({ const Value t173539 = s2_76005; ({ const Value t173540[] = {Value(0.0), (truthy(element(element(s2_76005, (num(lengthOf(s2_76005, SITE(114678))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t173539, NM(187), SITE(114679), t173540, uint32_t(2)); }); }); invoke(t173541, NM(177), SITE(114680), nullptr, uint32_t(0)); }); ({ const Value t173543[] = {Value(function(w12665, "", 1, {}, 2))}; invoke(t173542, NM(41), SITE(114681), t173543, uint32_t(1)); }); })); Value{t173538}; }); ({ const Value t173545[] = {Value(function(w12666, "", 1, {}, 2))}; invoke(t173544, NM(41), SITE(114682), t173545, uint32_t(1)); }); }); ({ const Value t173547[] = {TX(2296)}; invoke(t173546, NM(42), SITE(114683), t173547, uint32_t(1)); }); })), TX(2297)))}; invoke(t173536, NM(150), SITE(114684), t173537, uint32_t(2)); }); });
}
return d_76006;
}
// back 103791
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76204 = c[0]; 
for (Walk t174412(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t174412.next();) { const Value t174413 = listOf(t174412.now()); Value y_76205 = element(t174413, 0.0); Value x_76206 = element(t174413, 1.0);
(void)({ const Value t174414 = P14_76204; ({ const Value t174415[] = {({ const Value t174416[] = {Value((num(x_76206) - 4.0)), y_76205, add(x_76206, Value(3.0)), add(y_76205, Value(6.0)), Value(1.4)}; call(G.bx_3162, undefined, t174416, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174414, NM(169), SITE(114943), t174415, uint32_t(3)); }); });
}
(void)({ const Value t174417 = P14_76204; ({ const Value t174418[] = {TX(8084), Value(0.9), TX(2299), Value(0.9)}; invoke(t174417, NM(156), SITE(114944), t174418, uint32_t(4)); }); });
(void)({ const Value t174419 = P14_76204; ({ const Value t174420[] = {TX(8085), Value(0.6), TX(2299), Value(0.7)}; invoke(t174419, NM(1709), SITE(114945), t174420, uint32_t(4)); }); });
(void)({ const Value t174421[] = {P14_76204, ({ const Value t174422[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3161, undefined, t174422, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3204, undefined, t174421, uint32_t(5)); });
(void)({ const Value t174423 = P14_76204; ({ const Value t174424[] = {({ const Value t174425[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3161, undefined, t174425, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t174423, NM(1710), SITE(114946), t174424, uint32_t(4)); }); });
(void)({ const Value t174426[] = {P14_76204, Value(36.0), Value(57.0), TX(2304), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_5881, undefined, t174426, uint32_t(7)); });
(void)({ const Value t174427[] = {P14_76204, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8072), Value(true), Value(1.6)}; call(G.lam_5878, undefined, t174427, uint32_t(5)); });
(void)({ const Value t174428 = P14_76204; ({ const Value t174429[] = {({ const Value t174430[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3162, undefined, t174430, uint32_t(5)); }), TX(2304)}; invoke(t174428, NM(154), SITE(114947), t174429, uint32_t(2)); }); });
(void)({ const Value t174431 = P14_76204; ({ const Value t174432[] = {({ const Value t174433[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3162, undefined, t174433, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t174431, NM(154), SITE(114948), t174432, uint32_t(3)); }); });
(void)({ const Value t174434[] = {P14_76204, Value(96.0), TX(1685), Value((-31.0))}; call(G.plate3_5882, undefined, t174434, uint32_t(4)); });
(void)({ const Value t174435[] = {P14_76204, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3206, undefined, t174435, uint32_t(6)); });
(void)({ const Value t174436 = P14_76204; ({ const Value t174437[] = {TX(1405), ({ const Value t174438[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3162, undefined, t174438, uint32_t(5)); })}; invoke(t174436, NM(217), SITE(114949), t174437, uint32_t(2)); }); });
(void)({ const Value t174439[] = {P14_76204, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174439, uint32_t(4)); });
return undefined;
}
// back 103974
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76244 = c[0]; 
(void)({ const Value t174650 = P14_76244; ({ const Value t174651[] = {TX(8095), Value(0.5), TX(2299), Value(0.6)}; invoke(t174650, NM(1709), SITE(115007), t174651, uint32_t(4)); }); });
(void)({ const Value t174652 = P14_76244; ({ const Value t174653[] = {TX(8096), Value(0.9), TX(2299), Value(0.7)}; invoke(t174652, NM(156), SITE(115008), t174653, uint32_t(4)); }); });
(void)({ const Value t174654 = P14_76244; ({ const Value t174655[] = {({ const Value t174656[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3162, undefined, t174656, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.8)}; invoke(t174654, NM(156), SITE(115009), t174655, uint32_t(4)); }); });
for (Walk t174657(listed({Value(80.0), Value(116.0), Value(160.0)})); t174657.next();) { Value y_76245 = t174657.now();
(void)({ const Value t174658 = P14_76244; ({ const Value t174659[] = {({ const Value t174660[] = {Value((-50.0)), y_76245, Value((-40.0)), add(y_76245, Value(5.0)), Value(1.0)}; call(G.bx_3162, undefined, t174660, uint32_t(5)); }), TX(2304), Value(0.85)}; invoke(t174658, NM(154), SITE(115010), t174659, uint32_t(3)); }); });
}
(void)({ const Value t174661[] = {P14_76244, ({ const Value t174662[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3162, undefined, t174662, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one5_3205, undefined, t174661, uint32_t(5)); });
(void)({ const Value t174663[] = {P14_76244, ({ const Value t174664[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3162, undefined, t174664, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3204, undefined, t174663, uint32_t(5)); });
(void)({ const Value t174665[] = {P14_76244, Value(0.0), Value(108.0), Value(37.0), TX(2318)}; call(G.spare_3208, undefined, t174665, uint32_t(5)); });
(void)({ const Value t174666 = P14_76244; ({ const Value t174667[] = {({ const Value t174668[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3162, undefined, t174668, uint32_t(5)); }), TX(2304)}; invoke(t174666, NM(154), SITE(115011), t174667, uint32_t(2)); }); });
(void)({ const Value t174669[] = {P14_76244, Value(77.0), Value(4.8), listed({listed({TX(1711), Value(108.0)}), listed({TX(23), Value(94.0)})})}; call(G.discs_3224, undefined, t174669, uint32_t(4)); });
(void)({ const Value t174670 = P14_76244; ({ const Value t174671[] = {TX(2329), ({ const Value t174672[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3163, undefined, t174672, uint32_t(3)); })}; invoke(t174670, NM(217), SITE(115012), t174671, uint32_t(2)); }); });
(void)({ const Value t174673 = P14_76244; ({ const Value t174674[] = {({ const Value t174675[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t174675, uint32_t(5)); }), TX(2304)}; invoke(t174673, NM(154), SITE(115013), t174674, uint32_t(2)); }); });
(void)({ const Value t174676 = P14_76244; ({ const Value t174677[] = {({ const Value t174678[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t174678, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174676, NM(192), SITE(115014), t174677, uint32_t(4)); }); });
(void)({ const Value t174679 = P14_76244; ({ const Value t174680[] = {({ const Value t174681[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3162, undefined, t174681, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t174679, NM(169), SITE(115015), t174680, uint32_t(2)); }); });
(void)({ const Value t174682 = P14_76244; ({ const Value t174683[] = {({ const Value t174684[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t174684, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t174682, NM(154), SITE(115016), t174683, uint32_t(3)); }); });
(void)({ const Value t174685[] = {P14_76244, Value(70.0), TX(1685), Value((-56.0))}; call(G.plate3_5882, undefined, t174685, uint32_t(4)); });
(void)({ const Value t174686[] = {P14_76244, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174686, uint32_t(4)); });
return undefined;
}
// nose 105073
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76421 = c[0]; 
(void)({ const Value t175886 = P14_76421; ({ const Value t175887[] = {({ const Value t175888[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175888, uint32_t(4)); }), TX(2304)}; invoke(t175886, NM(169), SITE(115345), t175887, uint32_t(2)); }); });
{ double x_76422 = 8.0;
for (; (x_76422 < 112.0); (void)(x_76422 = (x_76422 + 15.0))) {
(void)({ const Value t175890 = P14_76421; ({ const Value t175891[] = {({ const Value t175892[] = {Value(x_76422), Value(146.0), Value((x_76422 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3162, undefined, t175892, uint32_t(5)); }), TX(1408), Value(0.18)}; invoke(t175890, NM(169), SITE(115346), t175891, uint32_t(3)); }); });
} }
(void)({ const Value t175893 = P14_76421; ({ const Value t175894[] = {({ const Value t175895[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175895, uint32_t(4)); }), TX(1408)}; invoke(t175893, NM(169), SITE(115347), t175894, uint32_t(2)); }); });
(void)({ const Value t175896 = P14_76421; ({ const Value t175897[] = {({ const Value t175898[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175898, uint32_t(4)); }), TX(1408)}; invoke(t175896, NM(169), SITE(115348), t175897, uint32_t(2)); }); });
return undefined;
}
// arm 106372
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76667 = c[0]; Value s2_76668 = c[1]; Value e_76669 = c[2]; Value h4_76670 = c[3]; Value col_76671 = c[4]; Value t177191 = c[5]; if (t177191.undef()) t177191 = Value(10.0); Value w_76672 = t177191; Value t177192 = c[6]; if (t177192.undef()) t177192 = TX(2304); Value glove_76673 = t177192; 
(void)({ const Value t177193 = P14_76667; ({ const Value t177194[] = {glue({TX(2295), element(s2_76668, 0.0), TX(25), element(s2_76668, 1.0), TX(2296), element(e_76669, 0.0), TX(25), element(e_76669, 1.0), TX(2296), element(h4_76670, 0.0), TX(25), element(h4_76670, 1.0)}), w_76672, col_76671, Value(1.0)}; invoke(t177193, NM(1709), SITE(115760), t177194, uint32_t(4)); }); });
(void)({ const Value t177195 = P14_76667; ({ const Value t177196[] = {glue({TX(2295), ({ Value t177197 = element(s2_76668, 0.0); add(t177197, Value((num(w_76672) * 0.2))); }), TX(25), Value((num(element(s2_76668, 1.0)) - 1.0)), TX(2296), ({ Value t177198 = element(e_76669, 0.0); add(t177198, Value((num(w_76672) * 0.2))); }), TX(25), Value((num(element(e_76669, 1.0)) - 1.0)), TX(2296), element(h4_76670, 0.0), TX(25), Value(({ Value t177199 = element(h4_76670, 1.0); (num(t177199) - (num(w_76672) * 0.3)); }))}), Value((num(w_76672) * 0.3)), TX(1408), Value(0.22)}; invoke(t177195, NM(1709), SITE(115761), t177196, uint32_t(4)); }); });
(void)({ const Value t177200 = P14_76667; ({ const Value t177201[] = {({ const Value t177202[] = {element(h4_76670, 0.0), element(h4_76670, 1.0), Value((num(w_76672) * 0.5)), Value((num(w_76672) * 0.46))}; call(G.ov_3163, undefined, t177202, uint32_t(4)); }), glove_76673}; invoke(t177200, NM(169), SITE(115762), t177201, uint32_t(2)); }); });
return undefined;
}
// first 107287
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76847 = c[0]; Value back4_76848 = c[1]; 
(void)({ const Value t178344[] = {P14_76847, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_3277, undefined, t178344, uint32_t(4)); });
(void)({ const Value t178345 = P14_76847; ({ const Value t178346[] = {TX(8315), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t178345, NM(169), SITE(116148), t178346, uint32_t(2)); }); });
(void)({ const Value t178347 = P14_76847; ({ const Value t178348[] = {TX(8316), Value(4.0), TX(2336), Value(1.0)}; invoke(t178347, NM(1709), SITE(116149), t178348, uint32_t(4)); }); });
(void)({ const Value t178349 = P14_76847; ({ const Value t178350[] = {TX(8317), Value(2.6), TX(2336), Value(1.0)}; invoke(t178349, NM(156), SITE(116150), t178350, uint32_t(4)); }); });
Value e_76849 = ({ const Value t178351[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3163, undefined, t178351, uint32_t(4)); });
(void)f13000(P14_76847, e_76849, back4_76848);
(void)({ const Value t178352 = P14_76847; ({ const Value t178353[] = {TX(8318), Value(1.6), TX(2336), Value(1.0)}; invoke(t178352, NM(156), SITE(116151), t178353, uint32_t(4)); }); });
(void)({ const Value t178354 = P14_76847; ({ const Value t178355[] = {({ const Value t178356[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3162, undefined, t178356, uint32_t(5)); }), TX(1551)}; invoke(t178354, NM(154), SITE(116152), t178355, uint32_t(2)); }); });
if (!truthy(back4_76848)) {
{
for (Walk t178357(listed({Value((-34.0)), Value(34.0)})); t178357.next();) { Value x_76853 = t178357.now();
(void)f4084(P14_76847, x_76853, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t178358 = P14_76847; ({ const Value t178359[] = {({ const Value t178360[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3162, undefined, t178360, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t178358, NM(169), SITE(116153), t178359, uint32_t(2)); }); });
(void)({ const Value t178361 = P14_76847; ({ const Value t178362[] = {({ const Value t178363[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3162, undefined, t178363, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t178361, NM(169), SITE(116154), t178362, uint32_t(2)); }); });
(void)({ const Value t178364 = P14_76847; ({ const Value t178365[] = {({ const Value t178366[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3162, undefined, t178366, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t178364, NM(154), SITE(116155), t178365, uint32_t(2)); }); });
(void)({ const Value t178367 = P14_76847; ({ const Value t178368[] = {({ const Value t178369[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3162, undefined, t178369, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t178367, NM(154), SITE(116156), t178368, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 107365
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76863 = c[0]; 
(void)({ const Value t178455[] = {P14_76863, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3284, undefined, t178455, uint32_t(5)); });
(void)({ Value t178456 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4056(P14_76863, t178456, TX(35), made(SHAPE(596), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_76864 = ({ const Value t178457[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_3164, undefined, t178457, uint32_t(5)); });
(void)({ const Value t178458 = P14_76863; ({ const Value t178459[] = {d_76864, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178458, NM(154), SITE(116181), t178459, uint32_t(2)); }); });
(void)({ const Value t178460[] = {P14_76863, TX(166), ({ const Value t178461[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3162, undefined, t178461, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178460, uint32_t(3)); });
(void)({ const Value t178462[] = {P14_76863, TX(1711), ({ const Value t178463[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3162, undefined, t178463, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178462, uint32_t(3)); });
(void)({ const Value t178464[] = {P14_76863, Value(66.0), Value(96.0), TX(2318), Value(125.0), Value(118.0)}; call(G.bump2_5881, undefined, t178464, uint32_t(6)); });
(void)({ const Value t178465 = P14_76863; ({ const Value t178466[] = {({ const Value t178467[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3162, undefined, t178467, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t178465, NM(154), SITE(116182), t178466, uint32_t(3)); }); });
(void)({ const Value t178468 = P14_76863; ({ const Value t178469[] = {({ const Value t178470[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3162, undefined, t178470, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t178468, NM(154), SITE(116183), t178469, uint32_t(3)); }); });
return undefined;
}
// draw 108724
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77183 = c[0]; 
Value T4_77184 = ({ const Value t180915[] = {TX(8824)}; call(G.m_3292, undefined, t180915, uint32_t(1)); }); Value c2_77185 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t180916 = P14_77183; ({ const Value t180917[] = {T4_77184, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t180916, NM(156), SITE(116995), t180917, uint32_t(4)); }); });
(void)({ const Value t180918 = P14_77183; ({ const Value t180919[] = {T4_77184, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t180918, NM(156), SITE(116996), t180919, uint32_t(4)); }); });
for (Walk t180920(listed({Value((-1.0)), Value(1.0)})); t180920.next();) { Value k_77186 = t180920.now();
(void)({ const Value t180921 = P14_77183; ({ const Value t180922[] = {glue({TX(2295), Value((num(k_77186) * 18.1)), TX(8825), Value((num(k_77186) * 21.0)), TX(8826)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t180921, NM(156), SITE(116997), t180922, uint32_t(4)); }); });
}
for (Walk t180923(listed({Value((-1.0)), Value(1.0)})); t180923.next();) { Value k_77187 = t180923.now();
{

(void)({ const Value t180924 = P14_77183; ({ const Value t180925[] = {f13085(TX(8827), k_77187), c2_77185}; invoke(t180924, NM(154), SITE(116998), t180925, uint32_t(2)); }); });
(void)({ const Value t180926 = P14_77183; ({ const Value t180927[] = {f13085(TX(8827), k_77187), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t180926, NM(192), SITE(116999), t180927, uint32_t(4)); }); });
(void)({ const Value t180928 = P14_77183; ({ const Value t180929[] = {f13085(TX(8828), k_77187), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t180928, NM(154), SITE(117000), t180929, uint32_t(2)); }); });
(void)({ const Value t180930 = P14_77183; ({ const Value t180931[] = {({ const Value t180932[] = {Value((num(k_77187) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box4_3295, undefined, t180932, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t180930, NM(154), SITE(117001), t180931, uint32_t(2)); }); });
(void)({ const Value t180933 = P14_77183; ({ const Value t180934[] = {glue({TX(2295), Value((num(k_77187) * 14.6)), TX(8829)}), Value(0.3), TX(1408), Value(0.9)}; invoke(t180933, NM(156), SITE(117002), t180934, uint32_t(4)); }); });
(void)({ const Value t180935 = P14_77183; ({ const Value t180936[] = {glue({TX(2295), Value(((num(k_77187) * 12.0) - 0.8)), TX(8830)}), Value(0.4), TX(2336), Value(0.8)}; invoke(t180935, NM(156), SITE(117003), t180936, uint32_t(4)); }); });
}
}
(void)({ const Value t180937 = P14_77183; ({ const Value t180938[] = {({ const Value t180939[] = {TX(8831)}; call(G.s_3291, undefined, t180939, uint32_t(1)); }), c2_77185}; invoke(t180937, NM(154), SITE(117004), t180938, uint32_t(2)); }); });
(void)({ const Value t180940 = P14_77183; ({ const Value t180941[] = {({ const Value t180942[] = {TX(8832)}; call(G.s_3291, undefined, t180942, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t180940, NM(154), SITE(117005), t180941, uint32_t(2)); }); });
(void)({ const Value t180943 = P14_77183; ({ const Value t180944[] = {({ const Value t180945[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t180945, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t180943, NM(154), SITE(117006), t180944, uint32_t(2)); }); });
(void)({ const Value t180946 = P14_77183; ({ const Value t180947[] = {({ const Value t180948[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t180948, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t180946, NM(192), SITE(117007), t180947, uint32_t(4)); }); });
(void)({ const Value t180949 = P14_77183; ({ const Value t180950[] = {({ const Value t180951[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t180951, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t180949, NM(156), SITE(117008), t180950, uint32_t(4)); }); });
(void)({ const Value t180952 = P14_77183; ({ const Value t180953[] = {({ const Value t180954[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3294, undefined, t180954, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t180952, NM(156), SITE(117009), t180953, uint32_t(4)); }); });
(void)({ const Value t180955 = P14_77183; ({ const Value t180956[] = {TX(8833), Value(0.3), TX(1551), Value(0.2)}; invoke(t180955, NM(156), SITE(117010), t180956, uint32_t(4)); }); });
return undefined;
}
// R 109926
Value w13119(const Call& c) { (void)c;     Value n3_77485 = c[0]; 
return Value((Jround((num(n3_77485) * 100.0)) / 100.0));
}
// draw 110347
Value w13167(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77731 = c[0]; 
Value c2_77732 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_77733 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t184144[] = {P14_77731, Value(3.6)}; call(G.stalks_3330, undefined, t184144, uint32_t(2)); });
for (Walk t184145(listed({Value((-1.0)), Value(1.0)})); t184145.next();) { Value k_77734 = t184145.now();
{
(void)({ const Value t184146[] = {P14_77731, listed({listed({Value((num(k_77734) * 5.0)), Value(0.2)}), listed({Value((num(k_77734) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_77732}; call(G.spoke2_3328, undefined, t184146, uint32_t(5)); });
(void)({ const Value t184147 = P14_77731; ({ const Value t184148[] = {({ const Value t184149[] = {glue({Value((num(k_77734) * 8.4)), TX(9371), Value((num(k_77734) * 13.6)), TX(9372), Value((num(k_77734) * 13.4)), TX(9373), Value((num(k_77734) * 9.2)), TX(9374)})}; call(G.shut_3318, undefined, t184149, uint32_t(1)); }), e_77733}; invoke(t184147, NM(154), SITE(118122), t184148, uint32_t(2)); }); });
}
}
(void)({ const Value t184150[] = {P14_77731, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_77732}; call(G.spoke2_3328, undefined, t184150, uint32_t(5)); });
(void)({ const Value t184151 = P14_77731; ({ const Value t184152[] = {({ const Value t184153[] = {TX(9375)}; call(G.shut_3318, undefined, t184153, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t184151, NM(154), SITE(118123), t184152, uint32_t(3)); }); });
(void)({ const Value t184154[] = {P14_77731, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3327, undefined, t184154, uint32_t(4)); });
(void)({ const Value t184155 = P14_77731; ({ const Value t184156[] = {TX(9376), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t184155, NM(156), SITE(118124), t184156, uint32_t(4)); }); });
(void)({ const Value t184157 = P14_77731; ({ const Value t184158[] = {({ const Value t184159[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184159, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t184157, NM(154), SITE(118125), t184158, uint32_t(2)); }); });
(void)({ const Value t184160 = P14_77731; ({ const Value t184161[] = {({ const Value t184162[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184162, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t184160, NM(192), SITE(118126), t184161, uint32_t(4)); }); });
(void)({ const Value t184163 = P14_77731; ({ const Value t184164[] = {({ const Value t184165[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3320, undefined, t184165, uint32_t(3)); }), Value(0.9), TX(2336), Value(0.95)}; invoke(t184163, NM(156), SITE(118127), t184164, uint32_t(4)); }); });
(void)({ const Value t184166 = P14_77731; ({ const Value t184167[] = {({ const Value t184168[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184168, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t184166, NM(156), SITE(118128), t184167, uint32_t(4)); }); });
(void)({ const Value t184169 = P14_77731; ({ const Value t184170[] = {({ const Value t184171[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3320, undefined, t184171, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t184169, NM(154), SITE(118129), t184170, uint32_t(2)); }); });
(void)({ const Value t184172 = P14_77731; ({ const Value t184173[] = {({ const Value t184174[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3320, undefined, t184174, uint32_t(3)); }), Value(0.4), TX(2336), Value(0.7)}; invoke(t184172, NM(156), SITE(118130), t184173, uint32_t(4)); }); });
return undefined;
}
// bonnet 110508
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77758 = c[0]; 
Value b_77759 = ({ const Value t184503[] = {TX(9449)}; call(G.shut_3318, undefined, t184503, uint32_t(1)); });
(void)({ const Value t184504 = P14_77758; ({ const Value t184505[] = {b_77759, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184504, NM(192), SITE(118241), t184505, uint32_t(4)); }); });
(void)({ const Value t184506 = P14_77758; ({ const Value t184507[] = {({ const Value t184508[] = {TX(9450)}; call(G.run4_3319, undefined, t184508, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184506, NM(156), SITE(118242), t184507, uint32_t(4)); }); });
(void)({ const Value t184509 = P14_77758; ({ const Value t184510[] = {({ const Value t184511[] = {TX(9451)}; call(G.run4_3319, undefined, t184511, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184509, NM(156), SITE(118243), t184510, uint32_t(4)); }); });
(void)({ const Value t184512 = P14_77758; ({ const Value t184513[] = {({ const Value t184514[] = {TX(9452)}; call(G.run4_3319, undefined, t184514, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184512, NM(156), SITE(118244), t184513, uint32_t(4)); }); });
for (Walk t184515(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t184515.next();) { Value y_77760 = t184515.now();
(void)({ const Value t184516 = P14_77758; ({ const Value t184517[] = {glue({TX(9453), y_77760, TX(9454)}), Value(0.45), TX(1408), Value(0.8)}; invoke(t184516, NM(156), SITE(118245), t184517, uint32_t(4)); }); });
}
return undefined;
}
// v 112535
Value f13253(double x_78164, double y_78165, double w_78166, double h4_78167, Value P14_78162) { Globals& G = *now_; 
(void)({ const Value t188531 = P14_78162; ({ const Value t188532[] = {({ const Value t188533[] = {Value(x_78164), Value(y_78165), Value(w_78166), Value(h4_78167), Value(1.0)}; call(G.box6_3371, undefined, t188533, uint32_t(5)); }), TX(1408)}; invoke(t188531, NM(154), SITE(119585), t188532, uint32_t(2)); }); });
{ double i_78168 = 1.0;
for (; (i_78168 < 5.0); (i_78168 = (i_78168 + 1.0))) {
(void)({ const Value t188535 = P14_78162; ({ const Value t188536[] = {glue({TX(2295), Value(((x_78164 - (w_78166 / 2.0)) + 1.0)), TX(25), Value(((y_78165 - (h4_78167 / 2.0)) + ((i_78168 * h4_78167) / 5.0))), TX(2296), Value(((x_78164 + (w_78166 / 2.0)) - 1.0)), TX(25), Value(((y_78165 - (h4_78167 / 2.0)) + ((i_78168 * h4_78167) / 5.0)))}), Value(0.5), TX(2318), Value(0.55)}; invoke(t188535, NM(156), SITE(119586), t188536, uint32_t(4)); }); });
} }
(void)({ const Value t188537 = P14_78162; ({ const Value t188538[] = {glue({TX(2295), Value(x_78164), TX(25), Value(((y_78165 - (h4_78167 / 2.0)) + 1.0)), TX(2301), Value((h4_78167 - 2.0))}), Value(0.5), TX(2318), Value(0.6)}; invoke(t188537, NM(156), SITE(119587), t188538, uint32_t(4)); }); });
return undefined;
}
// function 113509
Value w13287(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78343 = c.fn->held_()[0];  const Value t190160 = listOf(c[0]); Value c2_78345 = element(t190160, 0.0); Value x_78346 = element(t190160, 1.0); Value i_78347 = c[1]; 
(void)({ const Value t190161 = P14_78343; ({ const Value t190162[] = {glue({TX(2295), x_78346, TX(10569)}), Value(0.5), TX(2318), Value(0.7)}; invoke(t190161, NM(156), SITE(120242), t190162, uint32_t(4)); }); });
(void)({ const Value t190163 = P14_78343; ({ const Value t190164[] = {({ const Value t190165[] = {x_78346, Value(((-22.2) - (Jmod(num(i_78347), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box6_3371, undefined, t190165, uint32_t(5)); }), c2_78345}; invoke(t190163, NM(154), SITE(120243), t190164, uint32_t(2)); }); });
return undefined;
}
// vent4 113967
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78533 = c[0]; Value x_78534 = c[1]; Value y_78535 = c[2]; Value w_78536 = c[3]; Value h4_78537 = c[4]; Value t190924 = c[5]; if (t190924.undef()) t190924 = Value(4.0); Value n3_78538 = t190924; Value t190925 = c[6]; if (t190925.undef()) t190925 = Value(0.0); Value up6_78539 = t190925; 
(void)({ const Value t190926 = P14_78533; ({ const Value t190927[] = {({ const Value t190928[] = {x_78534, y_78535, w_78536, h4_78537, Value(0.8)}; call(G.rr_3402, undefined, t190928, uint32_t(5)); }), TX(1408)}; invoke(t190926, NM(154), SITE(120560), t190927, uint32_t(2)); }); });
{ double i_78540 = 1.0;
for (; less(Value(i_78540), n3_78538, 2); (i_78540 = (i_78540 + 1.0))) {
(void)({ const Value t190930 = P14_78533; ({ const Value t190931[] = {glue({TX(2295), add(x_78534, Value(0.9)), TX(25), add(y_78535, Value(({ double t190932 = (num(h4_78537) * i_78540); (t190932 / num(add(n3_78538, Value(1.0)))); }))), TX(2296), Value((num(add(x_78534, w_78536)) - 0.9)), TX(25), add(y_78535, Value(({ double t190933 = (num(h4_78537) * i_78540); (t190933 / num(add(n3_78538, Value(1.0)))); })))}), Value(((num(h4_78537) / num(add(n3_78538, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t190930, NM(156), SITE(120561), t190931, uint32_t(4)); }); });
} }
if (truthy(up6_78539)) {
(void)({ const Value t190934 = P14_78533; ({ const Value t190935[] = {glue({TX(2295), add(x_78534, Value((num(w_78536) / 2.0))), TX(25), add(y_78535, Value(0.5)), TX(2296), add(x_78534, Value((num(w_78536) / 2.0))), TX(25), Value((num(add(y_78535, h4_78537)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t190934, NM(156), SITE(120562), t190935, uint32_t(4)); }); });
}
(void)({ const Value t190936 = P14_78533; ({ const Value t190937[] = {({ const Value t190938[] = {x_78534, y_78535, w_78536, h4_78537, Value(0.8)}; call(G.rr_3402, undefined, t190938, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t190936, NM(156), SITE(120563), t190937, uint32_t(4)); }); });
return undefined;
}
// front 114517
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78650 = c[0]; 
(void)({ const Value t191916 = P14_78650; ({ const Value t191917[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t191916, NM(513), SITE(120931), t191917, uint32_t(3)); }); });
(void)({ const Value t191918 = P14_78650; ({ const Value t191919[] = {TX(10918), TX(1408)}; invoke(t191918, NM(154), SITE(120932), t191919, uint32_t(2)); }); });
Value O2_78651 = ({ const Value t191920[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3400, undefined, t191920, uint32_t(1)); });
(void)({ const Value t191921[] = {P14_78650, O2_78651, Value(80.0), Value(121.0), made(SHAPE(594), {Value(0.4)})}; call(G.shell3_3404, undefined, t191921, uint32_t(5)); });
(void)({ const Value t191922[] = {P14_78650, ({ const Value t191923[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3400, undefined, t191923, uint32_t(1)); }), ({ const Value t191924[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3400, undefined, t191924, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191922, uint32_t(6)); });
(void)({ const Value t191925 = P14_78650; ({ const Value t191926[] = {TX(10919), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t191925, NM(169), SITE(120933), t191926, uint32_t(2)); }); });
(void)({ const Value t191927 = P14_78650; ({ const Value t191928[] = {TX(10920), Value(0.8), TX(1407), Value(0.85)}; invoke(t191927, NM(1709), SITE(120934), t191928, uint32_t(4)); }); });
(void)({ const Value t191929 = P14_78650; ({ const Value t191930[] = {TX(10921), Value(0.8), TX(1407), Value(0.7)}; invoke(t191929, NM(156), SITE(120935), t191930, uint32_t(4)); }); });
(void)({ const Value t191931 = P14_78650; ({ const Value t191932[] = {TX(10922), TX(1408)}; invoke(t191931, NM(169), SITE(120936), t191932, uint32_t(2)); }); });
(void)({ const Value t191933 = P14_78650; ({ const Value t191934[] = {TX(10923), Value(0.7), TX(2317)}; invoke(t191933, NM(156), SITE(120937), t191934, uint32_t(3)); }); });
(void)({ const Value t191935 = P14_78650; ({ const Value t191936[] = {TX(10924), Value(0.7), TX(2317)}; invoke(t191935, NM(156), SITE(120938), t191936, uint32_t(3)); }); });
(void)({ const Value t191937 = P14_78650; ({ const Value t191938[] = {({ const Value t191939[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3400, undefined, t191939, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191937, NM(192), SITE(120939), t191938, uint32_t(4)); }); });
(void)({ const Value t191940[] = {P14_78650, TX(10925), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.45), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.2)})})}; call(G.side4_3408, undefined, t191940, uint32_t(5)); });
(void)({ const Value t191941 = P14_78650; ({ const Value t191942[] = {TX(10926), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191941, NM(1710), SITE(120940), t191942, uint32_t(4)); }); });
(void)({ const Value t191943 = P14_78650; ({ const Value t191944[] = {TX(10927), Value(0.4), TX(2299), Value(0.7)}; invoke(t191943, NM(156), SITE(120941), t191944, uint32_t(4)); }); });
(void)({ const Value t191945 = P14_78650; ({ const Value t191946[] = {TX(10928), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t191945, NM(192), SITE(120942), t191946, uint32_t(4)); }); });
(void)({ const Value t191947 = P14_78650; ({ const Value t191948[] = {TX(10928), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(0.14), TX(1621), Value(0.4)}), listed({Value(0.4), TX(1621), Value(0.0)}), listed({Value(0.6), TX(1621), Value(0.0)}), listed({Value(0.86), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t191947, NM(1708), SITE(120943), t191948, uint32_t(4)); }); });
(void)({ const Value t191949 = P14_78650; ({ const Value t191950[] = {({ const Value t191951[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3403, undefined, t191951, uint32_t(4)); }), TX(1407)}; invoke(t191949, NM(169), SITE(120944), t191950, uint32_t(2)); }); });
(void)({ const Value t191952 = P14_78650; ({ const Value t191953[] = {TX(10929), Value(0.5), TX(1407), Value(0.9)}; invoke(t191952, NM(1709), SITE(120945), t191953, uint32_t(4)); }); });
for (Walk t191954(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t191954.next();) { const Value t191955 = listOf(t191954.now()); Value x_78652 = element(t191955, 0.0); Value y_78653 = element(t191955, 1.0);
{
(void)({ const Value t191956 = P14_78650; ({ const Value t191957[] = {glue({TX(2295), Value((num(x_78652) - 9.0)), TX(25), add(y_78653, Value(2.6)), TX(2296), add(x_78652, Value(9.0)), TX(25), add(y_78653, Value(2.6)), TX(2312), add(x_78652, Value(9.0)), TX(25), Value((num(y_78653) - 3.6)), TX(183), Value((num(x_78652) - 9.0)), TX(25), Value((num(y_78653) - 3.6)), TX(183), Value((num(x_78652) - 9.0)), TX(25), add(y_78653, Value(2.6))}), Value(0.35), TX(2299), Value(0.65)}; invoke(t191956, NM(156), SITE(120946), t191957, uint32_t(4)); }); });
(void)({ const Value t191958 = P14_78650; ({ const Value t191959[] = {({ const Value t191960[] = {x_78652, Value((num(y_78653) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3403, undefined, t191960, uint32_t(4)); }), TX(1407)}; invoke(t191958, NM(154), SITE(120947), t191959, uint32_t(2)); }); });
}
}
(void)({ const Value t191961 = P14_78650; ({ const Value t191962[] = {TX(10930), Value(0.35), TX(2299), Value(0.6)}; invoke(t191961, NM(156), SITE(120948), t191962, uint32_t(4)); }); });
(void)({ const Value t191963 = P14_78650; ({ const Value t191964[] = {({ const Value t191965[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3403, undefined, t191965, uint32_t(4)); }), TX(1407)}; invoke(t191963, NM(154), SITE(120949), t191964, uint32_t(2)); }); });
(void)({ const Value t191966 = P14_78650; ({ const Value t191967[] = {({ const Value t191968[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3403, undefined, t191968, uint32_t(4)); }), TX(1408), Value(0.9)}; invoke(t191966, NM(169), SITE(120950), t191967, uint32_t(3)); }); });
(void)({ const Value t191969 = P14_78650; ({ const Value t191970[] = {({ const Value t191971[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3403, undefined, t191971, uint32_t(4)); }), TX(1407)}; invoke(t191969, NM(169), SITE(120951), t191970, uint32_t(2)); }); });
(void)({ const Value t191972 = P14_78650; ({ const Value t191973[] = {({ const Value t191974[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3403, undefined, t191974, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2317), Value(0.9)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191972, NM(1710), SITE(120952), t191973, uint32_t(4)); }); });
(void)({ const Value t191975 = P14_78650; ({ const Value t191976[] = {({ const Value t191977[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3403, undefined, t191977, uint32_t(4)); }), TX(1400)}; invoke(t191975, NM(169), SITE(120953), t191976, uint32_t(2)); }); });
(void)({ const Value t191978 = P14_78650; ({ const Value t191979[] = {({ const Value t191980[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3403, undefined, t191980, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1339), Value(0.25)}), listed({Value(0.35), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t191978, NM(1710), SITE(120954), t191979, uint32_t(4)); }); });
(void)({ const Value t191981[] = {P14_78650, Value(61.2), Value(58.8), Value(8.2), TX(166)}; call(G.glassRound_3410, undefined, t191981, uint32_t(5)); });
(void)({ const Value t191982 = P14_78650; ({ const Value t191983[] = {TX(10931), TX(1551), Value(0.4)}; invoke(t191982, NM(169), SITE(120955), t191983, uint32_t(3)); }); });
(void)({ const Value t191984 = P14_78650; ({ const Value t191985[] = {({ const Value t191986[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3403, undefined, t191986, uint32_t(4)); }), TX(1407)}; invoke(t191984, NM(154), SITE(120956), t191985, uint32_t(2)); }); });
(void)({ const Value t191987 = P14_78650; ({ const Value t191988[] = {({ const Value t191989[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3403, undefined, t191989, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191987, NM(192), SITE(120957), t191988, uint32_t(4)); }); });
(void)({ const Value t191990 = P14_78650; ({ const Value t191991[] = {({ const Value t191992[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3403, undefined, t191992, uint32_t(4)); }), TX(1408)}; invoke(t191990, NM(154), SITE(120958), t191991, uint32_t(2)); }); });
{ double x_78654 = (-23.6);
for (; (x_78654 < 25.0); (void)(x_78654 = (x_78654 + 1.9))) {
{
double h4_78655 = ((6.0 * std::sqrt((1.0 - Jpow((x_78654 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t191994 = P14_78650; ({ const Value t191995[] = {glue({TX(2295), Value(x_78654), TX(25), Value((39.8 - h4_78655)), TX(2296), Value(x_78654), TX(25), Value((39.8 + h4_78655))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t191994, NM(156), SITE(120959), t191995, uint32_t(4)); }); });
}
} }
for (Walk t191996(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t191996.next();) { Value y_78656 = t191996.now();
{
double h4_78657 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_78656) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t191997 = P14_78650; ({ const Value t191998[] = {glue({TX(2295), Value((-h4_78657)), TX(25), y_78656, TX(2296), Value(h4_78657), TX(25), y_78656}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t191997, NM(156), SITE(120960), t191998, uint32_t(4)); }); });
}
}
(void)({ const Value t191999 = P14_78650; ({ const Value t192000[] = {({ const Value t192001[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3402, undefined, t192001, uint32_t(5)); }), TX(1408)}; invoke(t191999, NM(169), SITE(120961), t192000, uint32_t(2)); }); });
(void)({ const Value t192002 = P14_78650; ({ const Value t192003[] = {({ const Value t192004[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3402, undefined, t192004, uint32_t(5)); }), TX(1407)}; invoke(t192002, NM(169), SITE(120962), t192003, uint32_t(2)); }); });
(void)({ const Value t192005 = P14_78650; ({ const Value t192006[] = {({ const Value t192007[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3402, undefined, t192007, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t192005, NM(169), SITE(120963), t192006, uint32_t(2)); }); });
{ double x_78658 = 37.4;
for (; (x_78658 < 48.6); (void)(x_78658 = (x_78658 + 1.5))) {
(void)({ const Value t192009 = P14_78650; ({ const Value t192010[] = {glue({TX(2295), Value(x_78658), TX(10932), Value(x_78658), TX(10933)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t192009, NM(1709), SITE(120964), t192010, uint32_t(4)); }); });
} }
(void)({ const Value t192011 = P14_78650; ({ const Value t192012[] = {({ const Value t192013[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3403, undefined, t192013, uint32_t(3)); }), TX(1408)}; invoke(t192011, NM(169), SITE(120965), t192012, uint32_t(2)); }); });
(void)({ const Value t192014 = P14_78650; ({ const Value t192015[] = {TX(10934), Value(0.4), TX(1339), Value(0.5)}; invoke(t192014, NM(1709), SITE(120966), t192015, uint32_t(4)); }); });
(void)({ const Value t192016 = P14_78650; ({ const Value t192017[] = {({ const Value t192018[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3403, undefined, t192018, uint32_t(3)); }), TX(1408)}; invoke(t192016, NM(169), SITE(120967), t192017, uint32_t(2)); }); });
(void)({ const Value t192019 = P14_78650; ({ const Value t192020[] = {({ const Value t192021[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3403, undefined, t192021, uint32_t(3)); }), TX(1407)}; invoke(t192019, NM(169), SITE(120968), t192020, uint32_t(2)); }); });
(void)({ const Value t192022 = P14_78650; ({ const Value t192023[] = {TX(1711), ({ const Value t192024[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3403, undefined, t192024, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t192022, NM(217), SITE(120969), t192023, uint32_t(3)); }); });
(void)({ const Value t192025 = P14_78650; ({ const Value t192026[] = {TX(10935), TX(1408)}; invoke(t192025, NM(154), SITE(120970), t192026, uint32_t(2)); }); });
(void)({ const Value t192027 = P14_78650; ({ const Value t192028[] = {TX(10936), TX(1408), Value(0.85)}; invoke(t192027, NM(154), SITE(120971), t192028, uint32_t(3)); }); });
return undefined;
}
// bonnet 117636
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79460 = c[0]; 
Value d_79461 = ({ const Value t197365[] = {TX(11999)}; call(G.shut_3318, undefined, t197365, uint32_t(1)); });
(void)({ const Value t197366 = P14_79460; ({ const Value t197367[] = {d_79461}; invoke(t197366, NM(154), SITE(123023), t197367, uint32_t(1)); }); });
(void)({ const Value t197368 = P14_79460; ({ const Value t197369[] = {d_79461, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t197368, NM(192), SITE(123024), t197369, uint32_t(4)); }); });
(void)({ const Value t197370 = P14_79460; ({ const Value t197371[] = {({ const Value t197372[] = {TX(12000)}; call(G.run4_3319, undefined, t197372, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197370, NM(156), SITE(123025), t197371, uint32_t(4)); }); });
(void)({ const Value t197373 = P14_79460; ({ const Value t197374[] = {({ const Value t197375[] = {TX(12001)}; call(G.run4_3319, undefined, t197375, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197373, NM(156), SITE(123026), t197374, uint32_t(4)); }); });
(void)({ const Value t197376 = P14_79460; ({ const Value t197377[] = {({ const Value t197378[] = {Value((-34.6)), Value((-15.4)), Value(2.4), Value(1.3)}; call(G.ov2_3320, undefined, t197378, uint32_t(4)); }), TX(1410)}; invoke(t197376, NM(154), SITE(123027), t197377, uint32_t(2)); }); });
(void)({ const Value t197379 = P14_79460; ({ const Value t197380[] = {({ const Value t197381[] = {Value(83.4), Value((-15.6)), Value(2.4), Value(1.3)}; call(G.ov2_3320, undefined, t197381, uint32_t(4)); }), TX(1410)}; invoke(t197379, NM(154), SITE(123028), t197380, uint32_t(2)); }); });
(void)({ const Value t197382 = P14_79460; ({ const Value t197383[] = {({ const Value t197384[] = {TX(12002)}; call(G.run4_3319, undefined, t197384, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t197382, NM(156), SITE(123029), t197383, uint32_t(4)); }); });
return undefined;
}
// dash 117827
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79489 = c[0]; 
(void)({ const Value t197757[] = {P14_79489, Value(1.0), Value((-50.0)), Value((-74.0)), Value(126.0), Value(138.0)}; call(G.pillars_3332, undefined, t197757, uint32_t(6)); });
(void)({ const Value t197758 = P14_79489; ({ const Value t197759[] = {({ const Value t197760[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box5_3321, undefined, t197760, uint32_t(5)); }), TX(1408)}; invoke(t197758, NM(154), SITE(123165), t197759, uint32_t(2)); }); });
(void)({ const Value t197761 = P14_79489; ({ const Value t197762[] = {({ const Value t197763[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box5_3321, undefined, t197763, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197761, NM(192), SITE(123166), t197762, uint32_t(4)); }); });
(void)({ const Value t197764 = P14_79489; ({ const Value t197765[] = {({ const Value t197766[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box5_3321, undefined, t197766, uint32_t(4)); }), TX(1408)}; invoke(t197764, NM(154), SITE(123167), t197765, uint32_t(2)); }); });
Value d_79490 = ({ const Value t197767[] = {TX(12078)}; call(G.shut_3318, undefined, t197767, uint32_t(1)); });
(void)({ const Value t197768 = P14_79489; ({ const Value t197769[] = {d_79490, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t197768, NM(154), SITE(123168), t197769, uint32_t(2)); }); });
(void)({ const Value t197770 = P14_79489; ({ const Value t197771[] = {d_79490, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t197770, NM(192), SITE(123169), t197771, uint32_t(4)); }); });
(void)({ const Value t197772 = P14_79489; ({ const Value t197773[] = {({ const Value t197774[] = {TX(12079)}; call(G.shut_3318, undefined, t197774, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t197772, NM(192), SITE(123170), t197773, uint32_t(4)); }); });
(void)({ const Value t197775 = P14_79489; ({ const Value t197776[] = {({ const Value t197777[] = {TX(12080)}; call(G.run4_3319, undefined, t197777, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t197775, NM(156), SITE(123171), t197776, uint32_t(4)); }); });
(void)({ const Value t197778 = P14_79489; ({ const Value t197779[] = {({ const Value t197780[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box5_3321, undefined, t197780, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t197778, NM(154), SITE(123172), t197779, uint32_t(3)); }); });
(void)({ const Value t197781[] = {P14_79489, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197781, uint32_t(7)); });
(void)({ const Value t197782[] = {P14_79489, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197782, uint32_t(7)); });
(void)({ const Value t197783 = P14_79489; ({ const Value t197784[] = {({ const Value t197785[] = {TX(12081)}; call(G.shut_3318, undefined, t197785, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t197783, NM(154), SITE(123173), t197784, uint32_t(2)); }); });
(void)({ const Value t197786 = P14_79489; ({ const Value t197787[] = {({ const Value t197788[] = {TX(12082)}; call(G.shut_3318, undefined, t197788, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t197786, NM(154), SITE(123174), t197787, uint32_t(2)); }); });
(void)({ const Value t197789 = P14_79489; ({ const Value t197790[] = {({ const Value t197791[] = {TX(12083)}; call(G.run4_3319, undefined, t197791, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t197789, NM(156), SITE(123175), t197790, uint32_t(4)); }); });
for (Walk t197792(listed({Value((-33.4)), Value(33.4)})); t197792.next();) { Value x_79491 = t197792.now();
{
Value q2_79492 = ({ const Value t197793[] = {Value((num(x_79491) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box5_3321, undefined, t197793, uint32_t(5)); });
(void)({ const Value t197794 = P14_79489; ({ const Value t197795[] = {q2_79492, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t197794, NM(154), SITE(123176), t197795, uint32_t(2)); }); });
(void)({ const Value t197796 = P14_79489; ({ const Value t197797[] = {q2_79492, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t197796, NM(192), SITE(123177), t197797, uint32_t(4)); }); });
(void)({ const Value t197798 = P14_79489; ({ const Value t197799[] = {q2_79492, Value(0.5), TX(1408), Value(0.8)}; invoke(t197798, NM(156), SITE(123178), t197799, uint32_t(4)); }); });
(void)({ const Value t197800 = P14_79489; ({ const Value t197801[] = {({ const Value t197802[] = {x_79491, Value((-24.8)), Value(4.7)}; call(G.ov2_3320, undefined, t197802, uint32_t(3)); }), TX(1408)}; invoke(t197800, NM(154), SITE(123179), t197801, uint32_t(2)); }); });
(void)({ const Value t197803 = P14_79489; ({ const Value t197804[] = {({ const Value t197805[] = {x_79491, Value((-24.8)), Value(4.5)}; call(G.ov2_3320, undefined, t197805, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t197803, NM(156), SITE(123180), t197804, uint32_t(4)); }); });
for (Walk t197806(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t197806.next();) { Value k_79493 = t197806.now();
(void)({ const Value t197807 = P14_79489; ({ const Value t197808[] = {glue({TX(2295), Value((num(x_79491) - 3.4)), TX(25), Value(((-24.8) + (num(k_79493) * 0.9))), TX(2296), add(x_79491, Value(3.4)), TX(25), Value((((-24.8) + (num(k_79493) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t197807, NM(156), SITE(123181), t197808, uint32_t(4)); }); });
}
(void)({ const Value t197809 = P14_79489; ({ const Value t197810[] = {({ const Value t197811[] = {x_79491, Value((-36.2)), Value(5.0)}; call(G.ov2_3320, undefined, t197811, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t197809, NM(154), SITE(123182), t197810, uint32_t(2)); }); });
(void)({ const Value t197812 = P14_79489; ({ const Value t197813[] = {({ const Value t197814[] = {x_79491, Value((-36.2)), Value(4.9)}; call(G.ov2_3320, undefined, t197814, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t197812, NM(156), SITE(123183), t197813, uint32_t(4)); }); });
(void)({ const Value t197815 = P14_79489; ({ const Value t197816[] = {({ const Value t197817[] = {glue({Value((num(x_79491) - 1.3)), TX(12084), add(x_79491, Value(1.3)), TX(12084), add(x_79491, Value(1.3)), TX(12085), Value((num(x_79491) - 1.3)), TX(12086)})}; call(G.shut_3318, undefined, t197817, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t197815, NM(154), SITE(123184), t197816, uint32_t(2)); }); });
(void)({ const Value t197818 = P14_79489; ({ const Value t197819[] = {glue({TX(2295), x_79491, TX(12087)}), Value(0.6), TX(1551), Value(0.8)}; invoke(t197818, NM(156), SITE(123185), t197819, uint32_t(4)); }); });
}
}
(void)({ const Value t197820 = P14_79489; ({ const Value t197821[] = {({ const Value t197822[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box5_3321, undefined, t197822, uint32_t(5)); }), TX(1408)}; invoke(t197820, NM(154), SITE(123186), t197821, uint32_t(2)); }); });
(void)({ const Value t197823 = P14_79489; ({ const Value t197824[] = {({ const Value t197825[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t197825, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t197823, NM(154), SITE(123187), t197824, uint32_t(3)); }); });
(void)({ const Value t197826 = P14_79489; ({ const Value t197827[] = {({ const Value t197828[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box5_3321, undefined, t197828, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t197826, NM(192), SITE(123188), t197827, uint32_t(4)); }); });
(void)({ const Value t197829[] = {P14_79489, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197829, uint32_t(7)); });
(void)({ const Value t197830 = P14_79489; ({ const Value t197831[] = {({ const Value t197832[] = {TX(12088)}; call(G.shut_3318, undefined, t197832, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197830, NM(154), SITE(123189), t197831, uint32_t(2)); }); });
(void)({ const Value t197833 = P14_79489; ({ const Value t197834[] = {({ const Value t197835[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t197835, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t197833, NM(154), SITE(123190), t197834, uint32_t(2)); }); });
for (Walk t197836(listed({listed({Value((-38.6)), Value(49.0), TX(2336)}), listed({Value((-41.4)), Value(55.0), TX(2336)})})); t197836.next();) { const Value t197837 = listOf(t197836.now()); Value y_79494 = element(t197837, 0.0); Value x_79495 = element(t197837, 1.0); Value c2_79496 = element(t197837, 2.0);
{
(void)({ const Value t197838 = P14_79489; ({ const Value t197839[] = {glue({TX(12089), y_79494, TX(12090)}), Value(0.5), (less(y_79494, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t197838, NM(156), SITE(123191), t197839, uint32_t(4)); }); });
(void)({ const Value t197840 = P14_79489; ({ const Value t197841[] = {({ const Value t197842[] = {x_79495, Value((num(y_79494) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box5_3321, undefined, t197842, uint32_t(5)); }), c2_79496, Value(0.9)}; invoke(t197840, NM(154), SITE(123192), t197841, uint32_t(3)); }); });
}
}
(void)({ const Value t197843 = P14_79489; ({ const Value t197844[] = {({ const Value t197845[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3320, undefined, t197845, uint32_t(3)); }), TX(1408)}; invoke(t197843, NM(154), SITE(123193), t197844, uint32_t(2)); }); });
(void)({ const Value t197846 = P14_79489; ({ const Value t197847[] = {({ const Value t197848[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3320, undefined, t197848, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t197846, NM(156), SITE(123194), t197847, uint32_t(4)); }); });
(void)({ const Value t197849 = P14_79489; ({ const Value t197850[] = {({ const Value t197851[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box5_3321, undefined, t197851, uint32_t(5)); }), TX(1408)}; invoke(t197849, NM(154), SITE(123195), t197850, uint32_t(2)); }); });
(void)({ const Value t197852 = P14_79489; ({ const Value t197853[] = {({ const Value t197854[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box5_3321, undefined, t197854, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197852, NM(154), SITE(123196), t197853, uint32_t(2)); }); });
(void)({ const Value t197855 = P14_79489; ({ const Value t197856[] = {({ const Value t197857[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t197857, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t197855, NM(154), SITE(123197), t197856, uint32_t(3)); }); });
for (Walk t197858(listed({Value(46.4), Value(60.4)})); t197858.next();) { Value x_79497 = t197858.now();
(void)({ const Value t197859 = P14_79489; ({ const Value t197860[] = {({ const Value t197861[] = {x_79497, Value((-56.0)), Value(1.2)}; call(G.ov2_3320, undefined, t197861, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t197859, NM(154), SITE(123198), t197860, uint32_t(2)); }); });
}
(void)({ const Value t197862 = P14_79489; ({ const Value t197863[] = {({ const Value t197864[] = {TX(12091)}; call(G.shut_3318, undefined, t197864, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t197862, NM(192), SITE(123199), t197863, uint32_t(4)); }); });
(void)({ const Value t197865 = P14_79489; ({ const Value t197866[] = {TX(12092), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t197865, NM(156), SITE(123200), t197866, uint32_t(4)); }); });
(void)({ const Value t197867 = P14_79489; ({ const Value t197868[] = {({ const Value t197869[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3320, undefined, t197869, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t197867, NM(192), SITE(123201), t197868, uint32_t(4)); }); });
return undefined;
}
// draw 119592
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80112 = c[0]; Value L2_80113 = c[1]; Value X_80114 = c[2]; 
const Value t201134 = listOf(({ const Value t201133[] = {P14_80112, L2_80113, X_80114, made(SHAPE(1895), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3483, undefined, t201133, uint32_t(4)); })); Value x_80115 = element(t201134, 0.0); Value y_80116 = element(t201134, 1.0);
(void)({ const Value t201135[] = {P14_80112, ({ const Value t201136[] = {Value((num(x_80115) * 0.92)), Value(0.0), Value((num(x_80115) * 0.52)), Value((num(y_80116) - 2.0)), Value(4.0)}; call(G.between4_3493, undefined, t201136, uint32_t(5)); }), Value(0.0), y_80116, Value(0.08)}; call(G.raise_3486, undefined, t201135, uint32_t(5)); });
(void)({ const Value t201137[] = {P14_80112, ({ const Value t201138[] = {Value((num(x_80115) * 0.92)), Value(0.0), Value((num(x_80115) * 0.52)), Value((num(y_80116) - 2.0)), Value(4.0)}; call(G.two5_3491, undefined, t201138, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3485, undefined, t201137, uint32_t(4)); });
(void)({ const Value t201139[] = {P14_80112, Value((num(x_80115) * 1.18)), Value((num(x_80115) * 1.3)), Value(0.0), add(L2_80113, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201139, uint32_t(8)); });
for (Walk t201140(listed({Value((-1.0)), Value(1.0)})); t201140.next();) { Value s2_80117 = t201140.now();
{
Value V3_80118 = glue({TX(2295), ({ const Value t201141[] = {Value(((num(s2_80117) * num(x_80115)) * 0.34))}; call(G.N5_3479, undefined, t201141, uint32_t(1)); }), TX(25), ({ const Value t201142[] = {Value((num(L2_80113) * 0.13))}; call(G.N5_3479, undefined, t201142, uint32_t(1)); }), TX(2296), ({ const Value t201143[] = {Value(((num(s2_80117) * num(x_80115)) * 0.74))}; call(G.N5_3479, undefined, t201143, uint32_t(1)); }), TX(25), ({ const Value t201144[] = {Value((num(L2_80113) * 0.08))}; call(G.N5_3479, undefined, t201144, uint32_t(1)); }), TX(2296), ({ const Value t201145[] = {Value(((num(s2_80117) * num(x_80115)) * 0.8))}; call(G.N5_3479, undefined, t201145, uint32_t(1)); }), TX(25), ({ const Value t201146[] = {Value((num(L2_80113) * 0.13))}; call(G.N5_3479, undefined, t201146, uint32_t(1)); }), TX(2296), ({ const Value t201147[] = {Value(((num(s2_80117) * num(x_80115)) * 0.46))}; call(G.N5_3479, undefined, t201147, uint32_t(1)); }), TX(25), ({ const Value t201148[] = {Value((num(L2_80113) * 0.2))}; call(G.N5_3479, undefined, t201148, uint32_t(1)); }), TX(2297)});
(void)({ const Value t201149 = P14_80112; ({ const Value t201150[] = {V3_80118, TX(1408), Value(0.94)}; invoke(t201149, NM(154), SITE(124220), t201150, uint32_t(3)); }); });
{ double i_80119 = 1.0;
for (; (i_80119 < 7.0); (i_80119 = (i_80119 + 1.0))) {
{
double u_80120 = (num(x_80115) * (0.38 + ((0.36 * i_80119) / 7.0)));
(void)({ const Value t201152 = P14_80112; ({ const Value t201153[] = {glue({TX(2295), ({ const Value t201154[] = {Value((num(s2_80117) * u_80120))}; call(G.N5_3479, undefined, t201154, uint32_t(1)); }), TX(25), ({ const Value t201155[] = {Value((num(L2_80113) * 0.12))}; call(G.N5_3479, undefined, t201155, uint32_t(1)); }), TX(2296), ({ const Value t201156[] = {Value((num(s2_80117) * u_80120))}; call(G.N5_3479, undefined, t201156, uint32_t(1)); }), TX(25), ({ const Value t201157[] = {Value((num(L2_80113) * 0.17))}; call(G.N5_3479, undefined, t201157, uint32_t(1)); })}), Value(0.4), TX(1551), Value(0.15)}; invoke(t201152, NM(156), SITE(124221), t201153, uint32_t(4)); }); });
}
} }
(void)({ const Value t201158 = P14_80112; ({ const Value t201159[] = {V3_80118, Value(0.6), TX(2299), Value(0.7)}; invoke(t201158, NM(156), SITE(124222), t201159, uint32_t(4)); }); });
}
}
return undefined;
}
// function 120199
Value w13626(const Call& c) { (void)c;     Value a2_80364 = c[0]; Value b_80365 = c[1]; 
return Value(({ Value t201860 = get(element(a2_80364, 1.0), NM(1094), SITE(124747)); (num(t201860) - num(get(element(b_80365, 1.0), NM(1094), SITE(124748)))); }));
}
// wagon 120618
Value w13673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_80584 = c[0]; Value f3_80585 = c[1]; Value r_80586 = c[2]; Value e_80587 = c[3]; Value j_80588 = c[4]; Value m3_80589 = c[5]; 
Value L2_80590 = get(self, NM(190), SITE(125254)); Value d_80591 = listed({Value(({ Value t202428 = element(f3_80585, 0.0); (num(t202428) - num(element(r_80586, 0.0))); })), Value(({ Value t202429 = element(f3_80585, 1.0); (num(t202429) - num(element(r_80586, 1.0))); })), Value(({ Value t202430 = element(f3_80585, 2.0); (num(t202430) - num(element(r_80586, 2.0))); }))}); double len_80592 = ({ const double t202432 = ({ Value t202431 = element(d_80591, 0.0); Jhypot(num(t202431), num(element(d_80591, 2.0))); }); truthy(t202432) ? t202432 : 1.0; }); Value U2_80593 = ({ const Value t202433 = d_80591; ({ const Value t202434[] = {Value(function(w13674, "", 1, {Value(len_80592)}, 2))}; invoke(t202433, NM(41), SITE(125255), t202434, uint32_t(1)); }); }); Value V3_80594 = listed({Value((-num(element(U2_80593, 2.0)))), Value(0.0), element(U2_80593, 0.0)}); Value C3_80595 = ({ const Value t202435 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t202436[] = {Value(function(w13675, "", 1, {f3_80585, r_80586}, 2))}; invoke(t202435, NM(41), SITE(125256), t202436, uint32_t(1)); }); }); double h4_80596 = (len_80592 / 2.0); double near11_80598 = ((({ double t202439 = ({ Value t202437 = element(C3_80595, 0.0); (num(t202437) * num(element(V3_80594, 0.0))); }); (t202439 + ({ Value t202438 = element(C3_80595, 2.0); (num(t202438) * num(element(V3_80594, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE3_80599 = get(self, NM(2491), SITE(125257)); double back4_80600 = ((({ double t202442 = ({ Value t202440 = element(C3_80595, 0.0); (num(t202440) * num(element(U2_80593, 0.0))); }); (t202442 + ({ Value t202441 = element(C3_80595, 2.0); (num(t202441) * num(element(U2_80593, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W6_80601 = get(S37_80584, NM(32), SITE(125258)); bool tram2_80602 = equal(S37_80584, G.TRAM_3532); Value body3_80603 = (tram2_80602 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_80604 = (tram2_80602 ? (truthy(j_80588) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_80605 = add(Value(3.0), m3_80589); bool far6_80606 = (({ Value t202443 = element(C3_80595, 0.0); Jhypot(num(t202443), num(element(C3_80595, 2.0))); }) > 420.0);
double end_80608 = (equal(e_80587, Value(0.0)) ? 1.0 : (equal(e_80587, Value((num(get(S37_80584, NM(86), SITE(125259))) - 1.0))) ? (-1.0) : 0.0)); double y2_80609 = (num(get(S37_80584, NM(599), SITE(125260))) - 0.55);
(void)f13677((-h4_80596), h4_80596, get(S37_80584, NM(598), SITE(125261)), Value(y2_80609), body3_80603, undefined, MISSING, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594);
(void)({ const Value t202444 = L2_80590; ({ const Value t202445[] = {f13676((-h4_80596), Value(y2_80609), Value((near11_80598 * num(W6_80601))), C3_80595, U2_80593, V3_80594), f13676(h4_80596, Value(y2_80609), Value((near11_80598 * num(W6_80601))), C3_80595, U2_80593, V3_80594), ({ Value t202446 = get(S37_80584, NM(599), SITE(125262)); f13676(h4_80596, t202446, Value(((near11_80598 * num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202447 = get(S37_80584, NM(599), SITE(125263)); f13676((-h4_80596), t202447, Value(((near11_80598 * num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ const Value t202448[] = {body3_80603, Value(1.05)}; call(G.sh_3530, undefined, t202448, uint32_t(2)); }), k_80605}; invoke(t202444, NM(1588), SITE(125264), t202445, uint32_t(6)); }); });
(void)({ const Value t202449 = L2_80590; ({ const Value t202450[] = {({ Value t202451 = get(S37_80584, NM(599), SITE(125265)); f13676((-h4_80596), t202451, Value(((-num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202452 = get(S37_80584, NM(599), SITE(125266)); f13676(h4_80596, t202452, Value(((-num(W6_80601)) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202453 = get(S37_80584, NM(599), SITE(125267)); f13676(h4_80596, t202453, Value((num(W6_80601) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ Value t202454 = get(S37_80584, NM(599), SITE(125268)); f13676((-h4_80596), t202454, Value((num(W6_80601) * 0.72)), C3_80595, U2_80593, V3_80594); }), ({ const Value t202455[] = {body3_80603, Value(0.92)}; call(G.sh_3530, undefined, t202455, uint32_t(2)); }), k_80605}; invoke(t202449, NM(1588), SITE(125269), t202450, uint32_t(6)); }); });
(void)({ Value t202456 = add(get(S37_80584, NM(598), SITE(125270)), Value(0.1)); f13677((-h4_80596), h4_80596, t202456, add(get(S37_80584, NM(598), SITE(125271)), Value(0.62)), band5_80604, k_80605, 0.015, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594); });
Value y02_80610 = add(get(S37_80584, NM(598), SITE(125272)), Value(1.0)); double y12_80611 = (y2_80609 - 0.08);
if (far6_80606) {
(void)f13677(((-h4_80596) + 0.5), (h4_80596 - 0.5), y02_80610, Value(y12_80611), PANE3_80599, Value(2.0), 0.015, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594);
} else {
{ double u_80626 = ((-h4_80596) + 0.5);
for (; ((u_80626 + 1.5) < h4_80596); (void)(u_80626 = (u_80626 + 1.75))) {
(void)({ double t202458 = u_80626; f13677(t202458, Jmin((h4_80596 - 0.4), (u_80626 + 1.55)), y02_80610, Value(y12_80611), PANE3_80599, Value(2.0), 0.015, k_80605, L2_80590, near11_80598, W6_80601, C3_80595, U2_80593, V3_80594); });
} }
}
double g_80612 = (back4_80600 * h4_80596);
(void)({ Value t202460 = get(S37_80584, NM(598), SITE(125273)); f13678(t202460, Value(y2_80609), W6_80601, W6_80601, ({ const Value t202459[] = {body3_80603, Value(0.86)}; call(G.sh_3530, undefined, t202459, uint32_t(2)); }), k_80605, MISSING, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
(void)({ Value t202462 = get(S37_80584, NM(599), SITE(125274)); double t202463 = (num(W6_80601) * 0.72); f13678(Value(y2_80609), t202462, W6_80601, Value(t202463), ({ const Value t202461[] = {body3_80603, Value(0.86)}; call(G.sh_3530, undefined, t202461, uint32_t(2)); }), k_80605, MISSING, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
if ((end_80608 == back4_80600)) {
{
(void)({ Value t202465 = add(get(S37_80584, NM(598), SITE(125275)), Value(0.1)); Value t202466 = add(get(S37_80584, NM(598), SITE(125276)), Value(0.62)); f13678(t202465, t202466, W6_80601, W6_80601, ({ const Value t202464[] = {band5_80604, Value(0.86)}; call(G.sh_3530, undefined, t202464, uint32_t(2)); }), k_80605, 0.015, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
(void)({ Value t202467 = add(y02_80610, Value(0.1)); double t202468 = (num(W6_80601) * 0.82); double t202469 = (num(W6_80601) * 0.82); f13678(t202467, Value(y12_80611), Value(t202468), Value(t202469), listed({Value(70.0), Value(82.0), Value(92.0)}), k_80605, 0.015, L2_80590, g_80612, back4_80600, C3_80595, U2_80593, V3_80594); });
Value lit6_80634 = ((back4_80600 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t202470(listed({Value((-1.0)), Value(1.0)})); t202470.next();) { Value v_80635 = t202470.now();
{
(void)({ const Value t202471 = L2_80590; ({ const Value t202472[] = {({ Value t202473 = add(get(S37_80584, NM(598), SITE(125277)), Value(0.68)); f13676((g_80612 + (back4_80600 * 0.03)), t202473, Value(((num(v_80635) * num(W6_80601)) * 0.5)), C3_80595, U2_80593, V3_80594); }), ({ Value t202474 = add(get(S37_80584, NM(598), SITE(125278)), Value(0.68)); f13676((g_80612 + (back4_80600 * 0.03)), t202474, Value(((num(v_80635) * num(W6_80601)) * 0.82)), C3_80595, U2_80593, V3_80594); }), ({ Value t202475 = add(get(S37_80584, NM(598), SITE(125279)), Value(0.9)); f13676((g_80612 + (back4_80600 * 0.03)), t202475, Value(((num(v_80635) * num(W6_80601)) * 0.82)), C3_80595, U2_80593, V3_80594); }), ({ Value t202476 = add(get(S37_80584, NM(598), SITE(125280)), Value(0.9)); f13676((g_80612 + (back4_80600 * 0.03)), t202476, Value(((num(v_80635) * num(W6_80601)) * 0.5)), C3_80595, U2_80593, V3_80594); }), lit6_80634, Value(2.0)}; invoke(t202471, NM(1588), SITE(125281), t202472, uint32_t(6)); }); });
(void)({ const Value t202477 = get(self, NM(218), SITE(125282)); ({ const Value t202478[] = {listed({({ Value t202479 = add(get(S37_80584, NM(598), SITE(125283)), Value(0.79)); f13676((g_80612 + (back4_80600 * 0.06)), t202479, Value(((num(v_80635) * num(W6_80601)) * 0.66)), C3_80595, U2_80593, V3_80594); }), ({ const Value t202480 = lit6_80634; ({ const Value t202481[] = {Value(function(w13679, "", 1, {}, 2))}; invoke(t202480, NM(41), SITE(125284), t202481, uint32_t(1)); }); }), Value(((back4_80600 > 0.0) ? 0.8 : 0.45))})}; invoke(t202477, NM(5), SITE(125285), t202478, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 121744
Value w13757(const Call& c) { (void)c;     Value q2_81207 = c[0]; 
return Value((equal(element(q2_81207, 0.0), TX(1705)) && !truthy(get(element(q2_81207, 3.0), NM(141), SITE(126664)))));
}
// chief 123262
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value i_82104 = c[0]; Value C3_82105 = c[1]; 
Value dial_82106 = ({ const Value t206286 = ({ Value t206284; t206284 = ({ const Value t206285 = C3_82105; if (t206285.none()) goto L206283; get(t206285, NM(1921), SITE(128615)); }); L206283: t206284; }); truthy(t206286) ? t206286 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L2_82107 = ({ const Value t206287[] = {i_82104}; call(G.norm2_3628, undefined, t206287, uint32_t(1)); }); Value on13_82108 = ({ const Value t206288 = L2_82107; ({ const Value t206289[] = {Value(function(w13923, "", 1, {}, 2))}; invoke(t206288, NM(475), SITE(128616), t206289, uint32_t(1)); }); });
if ((less(on13_82108, Value(0.0), 3) && !equal(get(element(L2_82107, on13_82108), NM(1852), SITE(128617)), TX(4722)))) {
{
Value c3_82112 = element(L2_82107, on13_82108);
return made(SHAPE(1964), {(truthy(get(c3_82112, NM(513), SITE(128622))) ? ({ Value t206290 = get(get(C3_82105, NM(513), SITE(128618)), NM(0), SITE(128619)); add(t206290, get(c3_82112, NM(0), SITE(128620))); }) : get(c3_82112, NM(0), SITE(128621))), (truthy(get(c3_82112, NM(513), SITE(128627))) ? ({ Value t206291 = get(get(C3_82105, NM(513), SITE(128623)), NM(33), SITE(128624)); add(t206291, get(c3_82112, NM(33), SITE(128625))); }) : get(c3_82112, NM(33), SITE(128626))), Value((({ double t206293 = (truthy(get(c3_82112, NM(513), SITE(128629))) ? 99.0 : (num(get(c3_82112, NM(32), SITE(128628))) / 2.0)); Jmin(t206293, ({ Value t206292 = get(c3_82112, NM(155), SITE(128630)); (num(t206292) * (truthy(get(c3_82112, NM(513), SITE(128631))) ? 1.5 : (equal(i_82104, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_82112, NM(3057), SITE(128632))) ? Value((-1.0)) : on13_82108), get(c3_82112, NM(513), SITE(128633)), Value(1.0)});
}
}
Box* n3_82109 = box(({ const Value t206294 = L2_82107; ({ const Value t206295[] = {Value(function(w13924, "", 1, {}, 2))}; invoke(t206294, NM(475), SITE(128634), t206295, uint32_t(1)); }); }));
if (less(n3_82109->v, Value(0.0), 0)) {
{
Box* best2_82114 = box(Value(INFINITY));
(void)({ const Value t206296 = L2_82107; ({ const Value t206297[] = {Value(function(w13925, "", 2, {dial_82106, Value(reinterpret_cast<uint64_t>(best2_82114), 0), Value(reinterpret_cast<uint64_t>(n3_82109), 0)}, 2))}; invoke(t206296, NM(12), SITE(128635), t206297, uint32_t(1)); }); });
}
}
Value c2_82110 = element(L2_82107, n3_82109->v);
return (!truthy(c2_82110) ? made(SHAPE(1965), {element(dial_82106, 0.0), element(dial_82106, 1.0), element(dial_82106, 2.0), Value((-1.0))}) : made(SHAPE(1966), {(truthy(get(c2_82110, NM(1852), SITE(128637))) ? get(c2_82110, NM(0), SITE(128636)) : element(dial_82106, 0.0)), (truthy(get(c2_82110, NM(1852), SITE(128639))) ? get(c2_82110, NM(33), SITE(128638)) : element(dial_82106, 1.0)), (truthy(get(c2_82110, NM(1852), SITE(128642))) ? Value(({ Value t206299 = get(c2_82110, NM(97), SITE(128640)); Jmax(num(t206299), ({ Value t206298 = element(dial_82106, 2.0); Jmin(num(t206298), (num(get(c2_82110, NM(97), SITE(128641))) * 1.1)); })); })) : element(dial_82106, 2.0)), n3_82109->v, get(c2_82110, NM(513), SITE(128643))}));
}
// function 123932
Value w14017(const Call& c) { (void)c;   const Value w_82637 = c.fn->held_()[0]; const Value k2_82648 = c.fn->held_()[1]; const Value h4_82638 = c.fn->held_()[2]; const Value q2_82631 = c.fn->held_()[3]; const Value u_82635 = c.fn->held_()[4]; const Value dx_82649 = c.fn->held_()[5]; const Value v_82636 = c.fn->held_()[6]; const Value dy_82650 = c.fn->held_()[7];  const Value t207475 = listOf(c[0]); Value x_82652 = element(t207475, 0.0); Value y_82653 = element(t207475, 1.0); Value c3_82654 = element(t207475, 2.0); 
double X_82655 = (((num(x_82652) * num(w_82637)) / 2.0) * num(k2_82648)); double Y_82656 = (((num(y_82653) * num(h4_82638)) / 2.0) * num(k2_82648)); Value a2_82657 = ({ const Value t207476 = get(q2_82631, NM(335), SITE(129621)); truthy(t207476) ? t207476 : Value(0.0); });
return listed({Value((num(add(add(u_82635, dx_82649), Value((X_82655 * std::cos(num(a2_82657)))))) - (Y_82656 * std::sin(num(a2_82657))))), add(add(add(v_82636, dy_82650), Value((X_82655 * std::sin(num(a2_82657))))), Value((Y_82656 * std::cos(num(a2_82657))))), c3_82654});
}
// lights 125509
Value w14122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82972 = c[0]; Value L2_82973 = c[1]; Value a2_82974 = restArgs(c, 2); 
(void)({ const Value t209346 = a2_82974; set(self, NM(545), t209346, SITE(130536)); t209346; });
return undefined;
}
// function 125549
Value w14130(const Call& c) { (void)c;   const Value L2_82994 = c.fn->held_()[0];  Value v_82995 = c[0]; 
Value q2_82996 = ({ const Value t209372 = L2_82994; ({ const Value t209373[] = {v_82995}; invoke(t209372, NM(229), SITE(130559), t209373, uint32_t(1)); }); });
return ({ const Value t209374 = q2_82996; ({ const Value t209375[] = {Value(function(w14131, "", 2, {v_82995}, 2))}; invoke(t209374, NM(41), SITE(130560), t209375, uint32_t(1)); }); });
}
// clamp13 125689
Value w14142(const Call& c) { (void)c;     Value x_83085 = c[0]; Value t209629 = c[1]; if (t209629.undef()) t209629 = Value(0.0); Value a2_83086 = t209629; Value t209630 = c[2]; if (t209630.undef()) t209630 = Value(1.0); Value b_83087 = t209630; 
return (less(x_83085, a2_83086, 0) ? a2_83086 : (less(x_83085, b_83087, 1) ? b_83087 : x_83085));
}
// state 127136
Value w14370(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// mix13 127506
Value w14405(const Call& c) { (void)c;     Value a2_83806 = c[0]; Value b_83807 = c[1]; Value f3_83808 = c[2]; 
return add(a2_83806, Value(((num(b_83807) - num(a2_83806)) * num(f3_83808))));
}
// pat 127804
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value o_83916 = c[0]; Value u_83917 = c[1]; 
(void)({ const Value t211552[] = {o_83916, Value(G.STAND2_3829), Value(3.0), Value(14.0), TX(1968), TX(2563)}; call(G.pose2_3845, undefined, t211552, uint32_t(6)); });
(void)({ const double t211553 = 0.36; put(o_83916, Value(11.0), Value(t211553)); t211553; });
(void)({ const double t211555 = ((-0.12) + ({ double t211554 = (0.06 * std::fabs(std::sin(((num(u_83917) * G.TAU60_3804) * 1.3)))); (t211554 * (less(u_83917, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_83916, Value(12.0), Value(t211555)); t211555; });
return undefined;
}
// camera 129139
Value w14530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84398 = c[0]; Value dt_84399 = c[1]; 
Value c2_84400 = get(self, NM(1305), SITE(133428)); Value g_84401 = get(self, NM(2927), SITE(133429)); Value k_84402 = get(self, NM(9), SITE(133430)); bool big3_84403 = (equal(k_84402, TX(1268)) || equal(k_84402, TX(7982))); bool small9_84404 = (equal(k_84402, TX(1209)) || equal(k_84402, TX(3597))); Value d_84405 = get(self, NM(193), SITE(133431)); Value v_84406 = get(self, NM(141), SITE(133432)); Value ph_84407 = ({ const Value t213445 = get(t_84398, NM(1681), SITE(133433)); truthy(t213445) ? t213445 : Value(0.0); }); double m3_84408 = (truthy(({ const Value t213447 = get(self, NM(1621), SITE(133437)); !truthy(t213447) ? t213447 : Value(!truthy(get(get(self, NM(1621), SITE(133438)), NM(825), SITE(133439)))); })) ? ({ Value t213446 = get(get(self, NM(1621), SITE(133434)), NM(0), SITE(133435)); (num(t213446) - num(get(self, NM(507), SITE(133436)))); }) : 0.0);
Value zoom_84409 = Value(1.0); Value off3_84410 = Value(0.0); Value at11_84411 = Value(0.36); double fast_84412 = 2.6;
if (less(get(self, NM(395), SITE(133440)), Value(1.0), 1)) {
{
if (truthy(({ const Value t213449 = ({ const Value t213448 = get(self, NM(82), SITE(133441)); !truthy(t213448) ? t213448 : Value(less(ph_84407, Value(2.0), 0)); }); !truthy(t213449) ? t213449 : Value(less(get(self, NM(507), SITE(133442)), Value(3.0), 0)); }))) {
{
(void)(zoom_84409 = Value((big3_84403 ? 1.0 : (small9_84404 ? 1.8 : 1.35))));
(void)(at11_84411 = Value(0.6));
}
} else {
if ((equal(ph_84407, Value(2.0)) && less(get(self, NM(507), SITE(133443)), Value(14.0), 0))) {
{
Value f4_84414 = ({ const Value t213450[] = {Value((num(get(self, NM(507), SITE(133444))) / 14.0))}; call(G.clamp18_3810, undefined, t213450, uint32_t(1)); });
(void)(zoom_84409 = ({ const Value t213451[] = {Value((small9_84404 ? 1.8 : 1.35)), Value(1.0), f4_84414}; call(G.mix13_3811, undefined, t213451, uint32_t(3)); }));
(void)(at11_84411 = ({ const Value t213452[] = {Value(0.5), Value(0.36), f4_84414}; call(G.mix13_3811, undefined, t213452, uint32_t(3)); }));
(void)(fast_84412 = 4.0);
}
} else {
if (truthy(({ const Value t213454 = ({ const Value t213453 = get(self, NM(1689), SITE(133445)); !truthy(t213453) ? t213453 : Value(!truthy(get(get(self, NM(1689), SITE(133446)), NM(2664), SITE(133447)))); }); !truthy(t213454) ? t213454 : Value(less(v_84406, Value(3.0), 1)); }))) {
(void)(at11_84411 = Value(0.52));
} else {
if (truthy(({ const Value t213456 = get(self, NM(2003), SITE(133448)); !truthy(t213456) ? t213456 : ({ const double t213455 = m3_84408; truthy(t213455) ? Value(t213455) : Value(less(get(get(self, NM(2003), SITE(133449)), NM(93), SITE(133450)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_84409 = Value((big3_84403 ? 1.4 : 1.75)));
(void)(at11_84411 = Value(0.56));
(void)(off3_84410 = (truthy(m3_84408) ? ({ const Value t213457[] = {({ const Value t213458[] = {Value((num(d_84405) - 1.2)), Value(m3_84408), Value(0.55)}; call(G.mix13_3811, undefined, t213458, uint32_t(3)); }), Value((num(d_84405) - 14.0)), d_84405}; call(G.clamp18_3810, undefined, t213457, uint32_t(3)); }) : Value((num(d_84405) - 0.6))));
(void)(fast_84412 = (less(get(get(self, NM(2003), SITE(133451)), NM(93), SITE(133452)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_84408 < (num(d_84405) - 14.0))) {
(void)(zoom_84409 = Value(1.0));
}
if ((equal(k_84402, TX(1209)) && less(get(get(self, NM(2003), SITE(133453)), NM(93), SITE(133454)), Value(4.0), 0))) {
(void)(off3_84410 = Value((num(d_84405) - 0.3)));
}
}
} else {
if (truthy(m3_84408)) {
{
(void)(zoom_84409 = Value(((m3_84408 < (-14.0)) ? 1.0 : (big3_84403 ? 1.4 : 1.75))));
(void)(off3_84410 = ({ const Value t213459[] = {({ const Value t213460[] = {Value((({ Value t213461 = get(g_84401, NM(509), SITE(133455)); (num(t213461) - num(get(g_84401, NM(507), SITE(133456)))); }) / 2.0)), Value(m3_84408), Value(0.55)}; call(G.mix13_3811, undefined, t213460, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_3810, undefined, t213459, uint32_t(3)); }));
(void)(at11_84411 = Value(0.5));
}
} else {
if (truthy(get(self, NM(3180), SITE(133457)))) {
{
(void)(zoom_84409 = Value((big3_84403 ? 1.4 : 1.7)));
(void)(off3_84410 = Value((({ Value t213462 = get(g_84401, NM(509), SITE(133458)); (num(t213462) - num(get(g_84401, NM(507), SITE(133459)))); }) / 2.0)));
(void)(at11_84411 = Value(0.5));
}
} else {
if (truthy(({ const Value t213463 = get(self, NM(1961), SITE(133460)); !truthy(t213463) ? t213463 : Value(less(get(get(self, NM(1961), SITE(133461)), NM(93), SITE(133462)), Value(40.0), 0)); }))) {
{
(void)(zoom_84409 = Value(1.0));
(void)(off3_84410 = ({ double t213465 = ({ Value t213464 = get(g_84401, NM(509), SITE(133463)); (num(t213464) - num(get(g_84401, NM(507), SITE(133464)))); }); add(Value(t213465), get(get(self, NM(1961), SITE(133465)), NM(1420), SITE(133466))); }));
(void)(at11_84411 = Value(0.5));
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
double f3_84413 = (1.0 - std::exp(({ double t213466 = (-num(dt_84399)); (t213466 * fast_84412); })));
(void)({ const Value t213468 = ({ const Value t213467[] = {get(c2_84400, NM(1303), SITE(133467)), zoom_84409, Value(f3_84413)}; call(G.mix13_3811, undefined, t213467, uint32_t(3)); }); set(c2_84400, NM(1303), t213468, SITE(133468)); t213468; });
(void)({ const Value t213470 = ({ const Value t213469[] = {get(c2_84400, NM(6), SITE(133469)), at11_84411, Value(f3_84413)}; call(G.mix13_3811, undefined, t213469, uint32_t(3)); }); set(c2_84400, NM(6), t213470, SITE(133470)); t213470; });
(void)({ const Value t213472 = ({ const Value t213471[] = {get(c2_84400, NM(820), SITE(133471)), off3_84410, Value(f3_84413)}; call(G.mix13_3811, undefined, t213471, uint32_t(3)); }); set(c2_84400, NM(820), t213472, SITE(133472)); t213472; });
(void)({ const Value t213474 = ({ Value t213473 = get(self, NM(507), SITE(133473)); add(t213473, get(c2_84400, NM(820), SITE(133474))); }); set(c2_84400, NM(3173), t213474, SITE(133475)); t213474; });
(void)({ const double t213475 = Jmax(num(add(get(g_84401, NM(401), SITE(133476)), Value(0.5))), 2.2); set(c2_84400, NM(969), Value(t213475), SITE(133477)); t213475; });
return undefined;
}
// wants 129180
Value w14531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1305), SITE(133478));
}
// show3 131766
Value w14743(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_85722 = c.fn->held_()[0]; const Value at11_85721 = c.fn->held_()[1]; const Value beside4_85723 = c.fn->held_()[2];  Value d_85731 = c[0]; 
if (truthy(element(side7_85722, d_85731))) {
return undefined;
}
Value c2_85732 = ({ const Value t217068 = global(NM(30), SITE(136942)); ({ const Value t217069[] = {TX(303)}; invoke(t217068, NM(591), SITE(136943), t217069, uint32_t(1)); }); });
(void)({ Value t217071 = get(c2_85732, NM(46), SITE(136944)); ({ const Value t217070 = add(Value((num(d_85731) * 108.0)), TX(4424)); set(t217071, NM(37), t217070, SITE(136945)); t217070; }); });
(void)({ const Value t217072 = call(at11_85721, undefined, nullptr, uint32_t(0)); ({ const Value t217073[] = {c2_85732}; invoke(t217072, NM(2208), SITE(136946), t217073, uint32_t(1)); }); });
const Value t217074 = get(self, NM(3283), SITE(136947)); needObject(t217074); Value cars6_85733 = get(t217074, NM(1363), SITE(136948)); Value i_85734 = ({ const Value t217075[] = {d_85731}; call(beside4_85723, undefined, t217075, uint32_t(1)); });
(void)({ const Value t217076 = G.U_107; ({ const Value t217077[] = {null, element(cars6_85733, i_85734)}; invoke(t217076, NM(150), SITE(136949), t217077, uint32_t(2)); }); });
(void)({ const Value t217078 = self; ({ const Value t217079[] = {c2_85732, i_85734}; invoke(t217078, NM(77), SITE(136950), t217079, uint32_t(2)); }); });
(void)({ const Value t217080 = G.U_107; ({ const Value t217081[] = {null, element(cars6_85733, get(self, NM(78), SITE(136951)))}; invoke(t217080, NM(150), SITE(136952), t217081, uint32_t(2)); }); });
(void)({ const Value t217082 = c2_85732; put(side7_85722, d_85731, t217082); t217082; });
return undefined;
}
// function 132306
Value w14807(const Call& c) { (void)c;   const Value stay_85898 = c.fn->held_()[0];  const Value t217770 = listOf(c[0]); Value k2_85901 = element(t217770, 0.0); 
return ({ const Value t217771 = stay_85898; ({ const Value t217772[] = {k2_85901}; invoke(t217771, NM(10), SITE(137662), t217772, uint32_t(1)); }); });
}
// function 133290
Value w14948(const Call& c) { Globals& G = *now_; (void)c;     Value e_86255 = c[0]; 
return Value((({ Value t219431 = ({ const Value t219428[] = {e_86255, TX(1766), TX(1765), TX(791)}; call(G.at9_3975, undefined, t219428, uint32_t(4)); }); (num(t219431) * num(({ const Value t219429 = e_86255; ({ const Value t219430[] = {Value(0.0), Value(5.0)}; invoke(t219429, NM(350), SITE(139098), t219430, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133311
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value e_86274 = c[0]; 
return Value((({ double t219564 = ({ Value t219561 = ({ const Value t219558 = e_86274; ({ const Value t219559[] = {TX(185)}; invoke(t219558, NM(6), SITE(139160), t219559, uint32_t(1)); }); }); (num(t219561) * (truthy(({ const Value t219560[] = {e_86274, TX(1912), TX(7605)}; call(G.at9_3975, undefined, t219560, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t219564 * num(({ const Value t219562 = e_86274; ({ const Value t219563[] = {Value((-3.0)), Value(3.0)}; invoke(t219562, NM(350), SITE(139161), t219563, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133347
Value w15000(const Call& c) { (void)c;     Value e_86307 = c[0]; 
return Value((({ Value t219763 = ({ Value t219760 = ({ const Value t219756 = e_86307; ({ const Value t219757[] = {TX(168), TX(97)}; invoke(t219756, NM(6), SITE(139255), t219757, uint32_t(2)); }); }); add(t219760, Value((0.5 * num(({ const Value t219758 = e_86307; ({ const Value t219759[] = {Value(500.0)}; invoke(t219758, NM(173), SITE(139256), t219759, uint32_t(1)); }); }))))); }); (num(t219763) * num(({ Value t219762 = ({ Value t219761 = get(e_86307, NM(292), SITE(139257)); add(t219761, get(e_86307, NM(3415), SITE(139258))); }); add(t219762, Value((0.1 * num(get(e_86307, NM(223), SITE(139259)))))); }))); }) * 1.1));
}
// function 133356
Value w15009(const Call& c) { (void)c;     Value e_86316 = c[0]; 
return Value(({ Value t219810 = ({ const Value t219806 = e_86316; ({ const Value t219807[] = {TX(7380)}; invoke(t219806, NM(6), SITE(139278), t219807, uint32_t(1)); }); }); (num(t219810) * ({ double t219809 = ({ double t219808 = (num(get(e_86316, NM(3414), SITE(139279))) * 1.6); (t219808 + (0.2 * num(get(e_86316, NM(223), SITE(139280))))); }); (t219809 + (0.4 * num(get(e_86316, NM(3415), SITE(139281))))); })); }));
}
// function 133372
Value w15023(const Call& c) { (void)c;     Value e_86330 = c[0]; 
return Value((({ double t219922 = ({ Value t219919 = ({ const Value t219915 = e_86330; ({ const Value t219916[] = {TX(1708), TX(97), TX(168)}; invoke(t219915, NM(6), SITE(139332), t219916, uint32_t(3)); }); }); (num(t219919) * num(({ const Value t219917 = e_86330; ({ const Value t219918[] = {Value((-1.0)), Value(3.0)}; invoke(t219917, NM(350), SITE(139333), t219918, uint32_t(2)); }); }))); }); (t219922 * num(add(Value(0.35), ({ const Value t219920 = e_86330; ({ const Value t219921[] = {Value(25.0), Value(195.0)}; invoke(t219920, NM(368), SITE(139334), t219921, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133453
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value e_86411 = c[0]; 
return ({ const Value t220472[] = {get(e_86411, NM(70), SITE(139589)), Value(0.0), Value(4.0)}; call(G.up3_3973, undefined, t220472, uint32_t(3)); });
}
// function 133542
Value w15131(const Call& c) { (void)c;     Value e_86446 = c[0]; 
return Value(({ double t220555 = ({ Value t220552 = ({ const Value t220546 = e_86446; ({ const Value t220547[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220546, NM(6), SITE(139612), t220547, uint32_t(4)); }); }); (num(t220552) * ({ double t220551 = ({ double t220549 = ({ double t220548 = (num(get(e_86446, NM(3415), SITE(139613))) * 2.6); (t220548 + (num(get(e_86446, NM(3414), SITE(139614))) * 2.2)); }); (t220549 + (0.25 * num(get(e_86446, NM(223), SITE(139615))))); }); (t220551 + ({ double t220550 = (truthy(get(e_86446, NM(1290), SITE(139616))) ? 0.9 : 0.0); (t220550 * num(get(e_86446, NM(223), SITE(139617)))); })); })); }); (t220555 * num(({ const Value t220553 = e_86446; ({ const Value t220554[] = {Value(60.0), Value(200.0)}; invoke(t220553, NM(368), SITE(139618), t220554, uint32_t(2)); }); }))); }));
}
// function 133561
Value w15150(const Call& c) { (void)c;     Value e_86465 = c[0]; 
return Value((({ double t220697 = ({ double t220694 = ({ Value t220691 = ({ const Value t220689 = e_86465; ({ const Value t220690[] = {TX(1708)}; invoke(t220689, NM(6), SITE(139682), t220690, uint32_t(1)); }); }); (num(t220691) * double((less(get(e_86465, NM(155), SITE(139683)), Value(1000.0), 1) && less(get(e_86465, NM(155), SITE(139684)), Value(2100.0), 0)))); }); (t220694 * num(({ const Value t220692 = e_86465; ({ const Value t220693[] = {Value(0.0), Value(5.0)}; invoke(t220692, NM(350), SITE(139685), t220693, uint32_t(2)); }); }))); }); (t220697 * num(add(Value(0.4), ({ const Value t220695 = e_86465; ({ const Value t220696[] = {Value(210.0), Value(310.0)}; invoke(t220695, NM(368), SITE(139686), t220696, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133600
Value w15186(const Call& c) { (void)c;     Value e_86501 = c[0]; 
return Value((({ Value t220964 = ({ const Value t220960 = e_86501; ({ const Value t220961[] = {TX(7219), TX(1654)}; invoke(t220960, NM(6), SITE(139831), t220961, uint32_t(2)); }); }); (num(t220964) * num(({ const Value t220962 = e_86501; ({ const Value t220963[] = {Value((-1.0)), Value(4.0)}; invoke(t220962, NM(350), SITE(139832), t220963, uint32_t(2)); }); }))); }) * 1.4));
}
// function 133667
Value w15256(const Call& c) { (void)c;     Value e_86571 = c[0]; 
return ({ const Value t221443 = e_86571; ({ const Value t221444[] = {TX(185)}; invoke(t221443, NM(6), SITE(140102), t221444, uint32_t(1)); }); });
}
// year 133766
Value w15280(const Call& c) { Globals& G = *now_; (void)c;   const double doy_86602 = num(c.fn->held_()[0]);  Value a3_86616 = c[0]; Value b_86617 = c[1]; Value t221707 = c[2]; if (t221707.undef()) t221707 = Value(14.0); Value f3_86618 = t221707; 
double n3_86619 = 365.0; double d_86620 = Jmod(((doy_86602 - num(a3_86616)) + n3_86619), n3_86619); double L2_86621 = Jmod(((num(b_86617) - num(a3_86616)) + n3_86619), n3_86619);
return ((d_86620 <= L2_86621) ? Value(1.0) : ({ const Value t221708[] = {Value((1.0 - (Jmin((d_86620 - L2_86621), (n3_86619 - d_86620)) / num(f3_86618))))}; call(G.lim4_3994, undefined, t221708, uint32_t(1)); }));
}
// function 133941
Value w15304(const Call& c) { (void)c;   const Value r_86697 = c.fn->held_()[0];  Value k_86703 = c[0]; 
return Value(({ Value t222039 = ({ const Value t222037 = k_86703; ({ const Value t222038[] = {regex(TX(13553), ""), TX(26)}; invoke(t222037, NM(1497), SITE(140604), t222038, uint32_t(2)); }); }); equal(t222039, get(r_86697, NM(877), SITE(140605))); }));
}
// function 133976
Value w15310(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old2_86712 = c.fn->held_()[0];  Value k2_86723 = c[0]; 
return listed({({ Value t222169 = ({ const Value t222167[] = {k2_86723}; call(old2_86712, undefined, t222167, uint32_t(1)); }); add(t222169, Value((20.0 * num(({ const Value t222168 = self; invoke(t222168, NM(1274), SITE(140749), nullptr, uint32_t(0)); }))))); }), k2_86723});
}
// murmur 134003
Value w15314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86730 = c[0]; 
Value t_86731 = get(self, NM(93), SITE(140756)); Value e_86732 = get(self, NM(586), SITE(140757));
if (truthy(({ const Value t222176 = ({ const Value t222175 = ({ const bool t222174 = (less(t_86731, get(self, NM(59), SITE(140758)), 0) || less(kmh_86730, Value(40.0), 1)); t222174 ? Value(t222174) : get(e_86732, NM(427), SITE(140759)); }); truthy(t222175) ? t222175 : Value(less(get(self, NM(2615), SITE(140760)), t_86731, 1)); }); truthy(t222176) ? t222176 : Value(less(get(e_86732, NM(69), SITE(140761)), Value(0.35), 1)); }))) {
return undefined;
}
Value W6_86733 = Value(array());
double sum5_86734 = 0.0;
for (Keys t222177(G.VOX_4001); t222177.next();) { Value v2_86746 = t222177.now();
{
Value m4_86747 = element(element(G.VOX_4001, v2_86746), 7.0);
if (truthy(({ const Value t222181 = ({ const Value t222179 = ({ const Value t222178 = get(m4_86747, NM(1403), SITE(140762)); truthy(t222178) ? t222178 : get(m4_86747, NM(3436), SITE(140763)); }); truthy(t222179) ? t222179 : get(m4_86747, NM(3208), SITE(140764)); }); truthy(t222181) ? t222181 : Value(!truthy(({ const Value t222180 = get(m4_86747, NM(3439), SITE(140765)); truthy(t222180) ? t222180 : get(m4_86747, NM(877), SITE(140766)); }))); }))) {
continue;
}
double w_86748 = ({ double t222184 = std::sqrt(num(({ const Value t222182 = self; ({ const Value t222183[] = {v2_86746}; invoke(t222182, NM(1776), SITE(140767), t222183, uint32_t(1)); }); }))); (t222184 * (truthy(get(m4_86747, NM(877), SITE(140768))) ? 0.5 : 1.0)); });
if ((w_86748 > 0.1)) {
{
(void)({ const Value t222185 = W6_86733; ({ const Value t222186[] = {listed({v2_86746, Value(w_86748)})}; invoke(t222185, NM(5), SITE(140769), t222186, uint32_t(1)); }); });
(void)(sum5_86734 = (sum5_86734 + w_86748));
}
}
}
}
(void)({ const Value t222192 = add(t_86731, Value(({ double t222191 = ({ double t222189 = (({ double t222188 = (1.2 + (6.5 * Jpow(num(({ const Value t222187 = self; invoke(t222187, NM(1274), SITE(140770), nullptr, uint32_t(0)); })), 1.5))); (t222188 * (less(get(e_86732, NM(292), SITE(140771)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t222189 * (1.0 + (2.5 * num(get(e_86732, NM(514), SITE(140772)))))); }); (t222191 / num(({ const Value t222190[] = {Value((sum5_86734 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_3994, undefined, t222190, uint32_t(3)); }))); }))); set(self, NM(59), t222192, SITE(140773)); t222192; });
if (!truthy(lengthOf(W6_86733, SITE(140774)))) {
return undefined;
}
double q2_86735 = ({ Value t222194 = ({ const Value t222193 = self; invoke(t222193, NM(1274), SITE(140775), nullptr, uint32_t(0)); }); (num(t222194) * sum5_86734); }); Value v_86736 = element(element(W6_86733, 0.0), 0.0);
for (Walk t222195(W6_86733); t222195.next();) { const Value t222196 = listOf(t222195.now()); Value n3_86749 = element(t222196, 0.0); Value w_86750 = element(t222196, 1.0);
if (((q2_86735 = (q2_86735 - num(w_86750))) <= 0.0)) {
{
(void)(v_86736 = n3_86749);
break;
}
}
}
Value V3_86737 = ({ Value t222197 = G.VOX_4001; element(t222197, v_86736); }); Value m3_86738 = element(V3_86737, 7.0); Value old2_86739 = Value(function(w15315, "old2", 1, {t_86731, self}, 2)); Value L2_86740 = ({ const Value t222200 = ({ const Value t222198 = self; ({ const Value t222199[] = {v_86736}; invoke(t222198, NM(3438), SITE(140776), t222199, uint32_t(1)); }); }); ({ const Value t222201[] = {Value(function(w15316, "", 1, {old2_86739}, 2))}; invoke(t222200, NM(4), SITE(140777), t222201, uint32_t(1)); }); });
if (({ Value t222202 = lengthOf(L2_86740, SITE(140778)); less(t222202, Value((truthy(get(m3_86738, NM(1506), SITE(140779))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_86741 = element(L2_86740, double(i32(({ Value t222204 = ({ const Value t222203 = self; invoke(t222203, NM(1274), SITE(140780), nullptr, uint32_t(0)); }); (num(t222204) * num(lengthOf(L2_86740, SITE(140781)))); })) | i32(0.0))); double want_86742 = (13.0 + (13.0 * Jpow(num(({ const Value t222205 = self; invoke(t222205, NM(1274), SITE(140782), nullptr, uint32_t(0)); })), 1.4))); double z_86743 = ({ double t222208 = (truthy(get(m3_86738, NM(877), SITE(140783))) ? 3000.0 : 1300.0); Jmin(t222208, ({ Value t222207 = element(element(V3_86737, 2.0), 1.0); (num(t222207) * (1.1 + (1.6 * num(({ const Value t222206 = self; invoke(t222206, NM(1274), SITE(140784), nullptr, uint32_t(0)); }))))); })); }); Value x_86744 = ({ Value t222210 = get(self, NM(1680), SITE(140785)); add(t222210, Value((z_86743 * ((2.4 * num(({ const Value t222209 = self; invoke(t222209, NM(1274), SITE(140786), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_86745 = Jmin(want_86742, num(({ const Value t222211 = self; ({ const Value t222212[] = {element(V3_86737, 1.0), x_86744, Value(z_86743), ({ const Value t222213 = get(m3_86738, NM(155), SITE(140787)); truthy(t222213) ? t222213 : Value(0.0); })}; invoke(t222211, NM(3443), SITE(140788), t222212, uint32_t(4)); }); })));
if ((spl_86745 < 11.0)) {
return undefined;
}
(void)({ const Value t222214 = get(self, NM(2676), SITE(140789)); ({ const Value t222215[] = {k_86741, t_86731}; invoke(t222214, NM(150), SITE(140790), t222215, uint32_t(2)); }); });
(void)({ const Value t222216 = get(self, NM(80), SITE(140791)); ({ const Value t222217[] = {made(SHAPE(2090), {k_86741, add(v_86736, TX(1379)), x_86744, Value(z_86743), ({ const Value t222218 = get(m3_86738, NM(155), SITE(140792)); truthy(t222218) ? t222218 : Value(0.0); }), Value(0.0), Value(spl_86745), Value((0.95 + (0.1 * num(({ const Value t222219 = self; invoke(t222219, NM(1274), SITE(140793), nullptr, uint32_t(0)); }))))), null})}; invoke(t222216, NM(857), SITE(140794), t222217, uint32_t(1)); }); });
(void)({ Value t222221; t222221 = ({ const Value t222222 = self; const Value t222223 = get(t222222, NM(1802), SITE(140795)); if (t222223.none()) goto L222220; ({ const Value t222224[] = {made(SHAPE(2091), {t_86731, k_86741, v_86736, Value(spl_86745), Value((num(x_86744) - num(get(self, NM(1680), SITE(140796))))), Value(z_86743), ({ const Value t222225 = get(self, NM(80), SITE(140797)); ({ const Value t222226[] = {k_86741}; invoke(t222225, NM(123), SITE(140798), t222226, uint32_t(1)); }); }), kmh_86730, Value(1.0)})}; call(t222223, t222222, t222224, uint32_t(1)); }); }); L222220: t222221; });
return undefined;
}
// takes 134496
Value w15370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_86974 = c[0]; 
Value L2_86975 = ({ const Value t223001 = get(self, NM(3462), SITE(141529)); ({ const Value t223002[] = {name_86974}; invoke(t223001, NM(147), SITE(141530), t223002, uint32_t(1)); }); });
if (!truthy(L2_86975)) {
(void)({ const Value t223003 = get(self, NM(3462), SITE(141531)); ({ const Value t223004[] = {name_86974, (L2_86975 = ({ const Value t223007 = ({ const Value t223005 = global(NM(2), SITE(141532)); ({ const Value t223006[] = {get(self, NM(3327), SITE(141533))}; invoke(t223005, NM(415), SITE(141534), t223006, uint32_t(1)); }); }); ({ const Value t223008[] = {Value(function(w15371, "", 1, {name_86974, self}, 2))}; invoke(t223007, NM(4), SITE(141535), t223008, uint32_t(1)); }); }))}; invoke(t223003, NM(150), SITE(141536), t223004, uint32_t(2)); }); });
}
return L2_86975;
}
// function 134768
Value w15394(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87080 = c[0]; 
return element(H5_87068, k2_87080);
}
// of2 135748
Value f15500(Value n3_87513, Value all6_87511) { 
return ({ const Value t224826 = all6_87511; ({ const Value t224827[] = {Value(function(w15501, "", 1, {n3_87513}, 2))}; invoke(t224826, NM(4), SITE(143294), t224827, uint32_t(1)); }); });
}
// today 137820
Value w15682(const Call& c) { (void)c;      
Value d_88505 = construct(global(NM(486), SITE(145765)), nullptr, uint32_t(0));
return Value(Jround(((num(d_88505) - num(({ const Value t227613[] = {({ const Value t227614 = d_88505; invoke(t227614, NM(3532), SITE(145766), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(486), SITE(145767)), t227613, uint32_t(3)); }))) / 86400000.0)));
}
// outside 138043
Value w15710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_88544 = ({ const Value t227854 = get(self, NM(90), SITE(146077)); !truthy(t227854) ? t227854 : get(({ const Value t227853[] = {get(self, NM(90), SITE(146078))}; call(G.liveOf_1422, undefined, t227853, uint32_t(1)); }), NM(555), SITE(146079)); });
return ({ const bool t227857 = !!truthy(T4_88544); !t227857 ? Value(t227857) : ({ const Value t227856 = ({ const Value t227855 = get(T4_88544, NM(37), SITE(146080)); truthy(t227855) ? t227855 : Value(less(get(T4_88544, NM(886), SITE(146081)), Value(0.0), 1)); }); truthy(t227856) ? t227856 : get(T4_88544, NM(1661), SITE(146082)); }); });
}
// shuffle 139541
Value w15837(const Call& c) { (void)c;     Value s2_88952 = c[0]; Value a2_88953 = c[1]; 
Value o_88954 = ({ Arr* t229170 = array(1); spread(t229170, a2_88953); Value{t229170}; });
{ double i_88955 = (num(lengthOf(o_88954, SITE(147593))) - 1.0);
for (; (i_88955 > 0.0); (i_88955 = (i_88955 - 1.0))) {
{
double j_88956 = std::floor(({ double t229172 = f4367(s2_88952); (t229172 * (i_88955 + 1.0)); }));
(void)({ const Value t229173 = listed({element(o_88954, j_88956), element(o_88954, i_88955)}); const Value t229174 = listOf(t229173); ({ const Value t229175 = element(t229174, 0.0); put(o_88954, Value(i_88955), t229175); t229175; }); ({ const Value t229176 = element(t229174, 1.0); put(o_88954, Value(j_88956), t229176); t229176; }); t229173; });
}
} }
return o_88954;
}
// shiftPay 139876
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89075 = c[0]; 
return Value(({ double t229362 = G.SHIFT_4181; (t229362 + (5.0 * Jround((num(get(s2_89075, NM(18), SITE(147738))) * 0.3)))); }));
}
// title 140386
Value w15989(const Call& c) { (void)c;      
return TX(13845);
}
// horn 140782
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89365 = c[0]; Value id_89366 = c[1]; Value n3_89367 = c[2]; 
(void)({ const Value t230139[] = {s2_89365}; call(G.free2_4290, undefined, t230139, uint32_t(1)); });
Value c2_89368 = ({ const Value t230140[] = {s2_89365, id_89366}; call(G.own7_4226, undefined, t230140, uint32_t(2)); }); Value h4_89369 = ({ const Value t230141[] = {Value(num(n3_89367))}; call(G.hornAt_4238, undefined, t230141, uint32_t(1)); });
(void)({ const Value t230142[] = {({ const Value t230146 = ({ const Value t230143 = c2_89368; !truthy(t230143) ? t230143 : Value(!truthy(get(c2_89368, NM(1804), SITE(148317)))); }); !truthy(t230146) ? t230146 : Value(({ Value t230145 = get(c2_89368, NM(892), SITE(148318)); less(t230145, ({ const Value t230144[] = {s2_89365}; call(G.stamp2_4225, undefined, t230144, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230142, uint32_t(2)); });
(void)({ const Value t230147[] = {({ const Value t230151 = h4_89369; !truthy(t230151) ? t230151 : ({ const Value t230149 = ({ const Value t230148[] = {get(c2_89368, NM(78), SITE(148319))}; call(G.hornsFor_4240, undefined, t230148, uint32_t(1)); }); ({ const Value t230150[] = {h4_89369}; invoke(t230149, NM(241), SITE(148320), t230150, uint32_t(1)); }); }); }), TX(13936)}; call(G.need2_4289, undefined, t230147, uint32_t(2)); });
(void)({ const Value t230152[] = {Value(({ Value t230153 = get(c2_89368, NM(753), SITE(148321)); !equal(t230153, get(h4_89369, NM(86), SITE(148322))); })), TX(13937)}; call(G.need2_4289, undefined, t230152, uint32_t(2)); });
(void)({ const Value t230155 = s2_89365; Value t230154 = get(t230155, NM(3596), SITE(148323)); if (!truthy(t230154)) { t230154 = Value(array()); set(t230155, NM(3596), t230154, SITE(148324)); } t230154; });
Value k_89370 = ({ const Value t230156 = get(s2_89365, NM(3596), SITE(148325)); ({ const Value t230157[] = {get(h4_89369, NM(86), SITE(148326))}; invoke(t230156, NM(328), SITE(148327), t230157, uint32_t(1)); }); });
if (less(k_89370, Value(0.0), 0)) {
{
(void)({ const Value t230158[] = {s2_89365, get(h4_89369, NM(452), SITE(148328))}; call(G.cash_4292, undefined, t230158, uint32_t(2)); });
(void)f4379(s2_89365, Value((-num(get(h4_89369, NM(452), SITE(148329))))), TX(2742));
}
} else {
(void)({ const Value t230159 = get(s2_89365, NM(3596), SITE(148330)); ({ const Value t230160[] = {k_89370, Value(1.0)}; invoke(t230159, NM(284), SITE(148331), t230160, uint32_t(2)); }); });
}
if (truthy(({ const Value t230161[] = {c2_89368}; call(G.hornOf_4239, undefined, t230161, uint32_t(1)); }))) {
(void)({ const Value t230162 = get(s2_89365, NM(3596), SITE(148332)); ({ const Value t230163[] = {get(c2_89368, NM(753), SITE(148333))}; invoke(t230162, NM(5), SITE(148334), t230163, uint32_t(1)); }); });
}
(void)({ const Value t230164 = get(h4_89369, NM(86), SITE(148335)); set(c2_89368, NM(753), t230164, SITE(148336)); t230164; });
if (less(k_89370, Value(0.0), 0)) {
(void)({ const Value t230165[] = {s2_89365, (truthy(get(h4_89369, NM(1935), SITE(148345))) ? ({ const Value t230166[] = {s2_89365, TX(13938), listed({glue({get(h4_89369, NM(18), SITE(148337)), TX(13939), ({ const Value t230167[] = {get(c2_89368, NM(78), SITE(148338))}; call(G.the_4153, undefined, t230167, uint32_t(1)); }), TX(2582), ({ const Value t230168[] = {get(h4_89369, NM(452), SITE(148339))}; call(G.money_4132, undefined, t230168, uint32_t(1)); }), TX(13940)}), glue({TX(13941), ({ const Value t230169[] = {get(h4_89369, NM(18), SITE(148340))}; call(G.low6_4197, undefined, t230169, uint32_t(1)); }), TX(13942)})})}; call(G.say2_4141, undefined, t230166, uint32_t(3)); }) : ({ const Value t230170[] = {s2_89365, TX(302), listed({glue({TX(13943), ({ const Value t230171[] = {get(c2_89368, NM(78), SITE(148341))}; call(G.the_4153, undefined, t230171, uint32_t(1)); }), TX(2585), ({ const Value t230172[] = {get(h4_89369, NM(18), SITE(148342))}; call(G.low6_4197, undefined, t230172, uint32_t(1)); }), TX(13944)}), glue({get(h4_89369, NM(18), SITE(148343)), TX(2677), ({ const Value t230173[] = {get(h4_89369, NM(452), SITE(148344))}; call(G.money_4132, undefined, t230173, uint32_t(1)); }), TX(13945)})})}; call(G.say2_4141, undefined, t230170, uint32_t(3)); }))}; call(G.note_4199, undefined, t230165, uint32_t(2)); });
}
return undefined;
}
// price 141284
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value i_89515 = c[0]; 
return ({ const Value t230819[] = {Value((num(get(element(G.CARS3_4143, i_89515), NM(716), SITE(148832))) * 1.3))}; call(G.round52_4133, undefined, t230819, uint32_t(1)); });
}
// function 142402
Value w16232(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89709 = c.fn->held_()[0]; const Value c2_89712 = c.fn->held_()[1];  Value x_89732 = c[0]; 
return ({ const Value t231527[] = {s2_89709, c2_89712, x_89732}; call(G.spell2_4255, undefined, t231527, uint32_t(3)); });
}
// function 142717
Value w16359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232496 = self; ({ const Value t232497[] = {Value(0.0)}; invoke(t232496, NM(2495), SITE(150711), t232497, uint32_t(1)); }); });
}
// until 144017
Value w16506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90356 = c[0]; 
if (less(t_90356, get(self, NM(93), SITE(151715)), 1)) {
(void)({ const Value t233431 = self; ({ const Value t233432[] = {TX(48), Value((num(t_90356) - num(get(self, NM(93), SITE(151716)))))}; invoke(t233431, NM(890), SITE(151717), t233432, uint32_t(2)); }); });
}
return self;
}
// S17 144206
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value t_90398 = c[0]; Value a2_90399 = c[1]; Value b_90400 = c[2]; 
return ({ const Value t233477[] = {Value(({ double t233478 = (num(t_90398) - num(a2_90399)); (t233478 / (num(b_90400) - num(a2_90399))); }))}; call(G.ease14_4424, undefined, t233477, uint32_t(1)); });
}
// function 144652
Value w16584(const Call& c) { (void)c;     Value p2_90489 = c[0]; 
(void)({ const Value t233768 = p2_90489; ({ const Value t233769[] = {TX(14657), TX(3702), TX(14658), Value(0.014)}; invoke(t233768, NM(755), SITE(151903), t233769, uint32_t(4)); }); });
(void)({ const Value t233770 = p2_90489; ({ const Value t233771[] = {TX(14659), Value(0.0), TX(3702), Value(0.05)}; invoke(t233770, NM(755), SITE(151904), t233771, uint32_t(4)); }); });
(void)({ const Value t233772 = p2_90489; ({ const Value t233773[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(14660), Value(1.0)}; invoke(t233772, NM(97), SITE(151905), t233773, uint32_t(6)); }); });
(void)({ const Value t233774 = p2_90489; ({ const Value t233775[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2275)}; invoke(t233774, NM(97), SITE(151906), t233775, uint32_t(5)); }); });
(void)({ const Value t233776 = p2_90489; ({ const Value t233777[] = {TX(14661), Value((-0.19)), Value(0.012), Value(0.024), TX(14662)}; invoke(t233776, NM(93), SITE(151907), t233777, uint32_t(5)); }); });
(void)({ const Value t233778 = p2_90489; ({ const Value t233779[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(14663), Value(1.0), Value(0.01)}; invoke(t233778, NM(97), SITE(151908), t233779, uint32_t(7)); }); });
(void)({ const Value t233780 = p2_90489; ({ const Value t233781[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3698)}; invoke(t233780, NM(97), SITE(151909), t233781, uint32_t(5)); }); });
(void)({ const Value t233782 = p2_90489; ({ const Value t233783[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(3711)}; invoke(t233782, NM(97), SITE(151910), t233783, uint32_t(5)); }); });
(void)({ const Value t233784 = p2_90489; ({ const Value t233785[] = {Value(0.13), Value(0.035), Value(0.012), TX(2428)}; invoke(t233784, NM(80), SITE(151911), t233785, uint32_t(4)); }); });
(void)({ const Value t233786 = p2_90489; ({ const Value t233787[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2275), TX(3778), Value(0.008)}; invoke(t233786, NM(97), SITE(151912), t233787, uint32_t(7)); }); });
(void)({ const Value t233788 = p2_90489; ({ const Value t233789[] = {TX(7687), Value(0.055), Value(0.158), Value(0.016), TX(3534)}; invoke(t233788, NM(93), SITE(151913), t233789, uint32_t(5)); }); });
return undefined;
}
// function 144826
Value w16610(const Call& c) { (void)c;   const Value o_90564 = c.fn->held_()[0];  Value p2_90567 = c[0]; 
(void)({ const Value t233998 = p2_90567; ({ const Value t233999[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(5778), Value(0.014)}; invoke(t233998, NM(156), SITE(152055), t233999, uint32_t(3)); }); });
(void)({ const Value t234000 = p2_90567; ({ const Value t234001[] = {TX(14693), TX(14694)}; invoke(t234000, NM(755), SITE(152056), t234001, uint32_t(2)); }); });
(void)({ const Value t234002 = p2_90567; ({ const Value t234003[] = {TX(14695), (less(o_90564, Value(0.1), 1) ? TX(14696) : TX(14548))}; invoke(t234002, NM(755), SITE(152057), t234003, uint32_t(2)); }); });
if (less(o_90564, Value(0.1), 1)) {
{
(void)({ const Value t234004 = p2_90567; ({ const Value t234005[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_90564))), Value(0.5)}; invoke(t234004, NM(280), SITE(152058), t234005, uint32_t(6)); }); });
(void)({ const Value t234006 = p2_90567; ({ const Value t234007[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_90564))), Value(1.4)}; invoke(t234006, NM(280), SITE(152059), t234007, uint32_t(6)); }); });
}
}
return undefined;
}
// at 145131
Value w16665(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90723 = c.fn->held_()[0]; const Value t0_90724 = c.fn->held_()[1]; const double x_90722 = num(c.fn->held_()[2]);  Value t_90725 = c[0]; 
return made(SHAPE(2344), {({ const Value t234306 = w_90723; ({ const Value t234307[] = {t_90725}; invoke(t234306, NM(6), SITE(152325), t234307, uint32_t(1)); }); }), (truthy(({ const Value t234308[] = {t_90725, add(t0_90724, Value(1.4)), add(t0_90724, Value(4.0))}; call(G.on4_4428, undefined, t234308, uint32_t(3)); })) ? listed({Value(function(w16666, "", 1, {Value(x_90722)}, 2))}) : Value(array()))});
}
// mowed 146050
Value w16826(const Call& c) { (void)c;     Value p_91006 = c[0]; Value t_91007 = c[1]; Value run9_91008 = c[2]; 
(void)({ const Value t235208 = p_91006; ({ const Value t235209[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t235208, NM(281), SITE(152980), t235209, uint32_t(3)); }); });
double j_91009 = (truthy(run9_91008) ? (std::sin((num(t_91007) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t235210 = p_91006; ({ const Value t235211[] = {Value(0.0), Value(j_91009), Value(function(w16827, "", 1, {}, 2))}; invoke(t235210, NM(404), SITE(152981), t235211, uint32_t(3)); }); });
return undefined;
}
// function 146739
Value w16909(const Call& c) { (void)c;     Value q2_91216 = c[0]; 
return Value(less(({ Value t235782 = ({ const Value t235776 = ({ Value t235774; t235774 = ({ const Value t235775 = get(q2_91216, NM(420), SITE(153420)); if (t235775.none()) goto L235773; get(t235775, NM(1902), SITE(153421)); }); L235773: t235774; }); truthy(t235776) ? t235776 : Value(0.0); }); add(t235782, ({ const Value t235781 = ({ Value t235778; t235778 = ({ const Value t235780 = ({ const Value t235779 = get(q2_91216, NM(420), SITE(153422)); if (t235779.none()) goto L235777; get(t235779, NM(1326), SITE(153423)); }); if (t235780.none()) goto L235777; lengthOf(t235780, SITE(153424)); }); L235777: t235778; }); truthy(t235781) ? t235781 : Value(0.0); })); }), Value(0.0), 1));
}
// at 146754
Value w16914(const Call& c) { (void)c;   const Value h4_91229 = c.fn->held_()[0]; const Value g_91228 = c.fn->held_()[1];  Value t_91231 = c[0]; 
return made(SHAPE(2351), {({ const Value t235839 = h4_91229; ({ const Value t235840[] = {t_91231}; invoke(t235839, NM(6), SITE(153459), t235840, uint32_t(1)); }); }), listed({({ const Value t235841 = g_91228; ({ const Value t235842[] = {t_91231}; invoke(t235841, NM(6), SITE(153460), t235842, uint32_t(1)); }); })})});
}
// at 148886
Value w17116(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91766 = c.fn->held_()[0]; const Value w_91765 = c.fn->held_()[1]; const double a2_91763 = num(c.fn->held_()[2]); const Value t2_91769 = c.fn->held_()[3]; const Value t1_91768 = c.fn->held_()[4]; const Value t3_91770 = c.fn->held_()[5]; const Value b_91764 = c.fn->held_()[6]; const Value P14_91761 = c.fn->held_()[7];  Value t_91771 = c[0]; 
if (less(t_91771, t0_91766, 0)) {
return made(SHAPE(2350), {({ const Value t237054 = w_91765; ({ const Value t237055[] = {t_91771}; invoke(t237054, NM(6), SITE(154197), t237055, uint32_t(1)); }); }), listed({Value(function(w17117, "", 1, {Value(a2_91763)}, 2))})});
}
Value u_91772 = (less(t_91771, t2_91769, 0) ? ({ const Value t237056[] = {t_91771, t0_91766, t1_91768}; call(G.S23_4649, undefined, t237056, uint32_t(3)); }) : Value((1.0 - num(({ const Value t237057[] = {t_91771, t2_91769, t3_91770}; call(G.S23_4649, undefined, t237057, uint32_t(3)); }))))); Value x_91773 = ({ const Value t237058[] = {Value((a2_91763 - 0.2)), b_91764, u_91772}; call(G.mix27_4646, undefined, t237058, uint32_t(3)); }); bool up6_91774 = less(t_91771, add(t3_91770, Value(0.8)), 1);
if (up6_91774) {
return made(SHAPE(2350), {({ double t237059 = ((num(t_91771) - num(t3_91770)) - 0.8); f4697(Value(t237059), TX(2705), listed({listed({Value(0.0), Value((a2_91763 - 0.3)), TX(48), made(SHAPE(171), {Value((-1.0))})}), listed({Value((std::fabs(((a2_91763 - 0.3) - num(get(P14_91761, NM(420), SITE(154198))))) / 1.15)), get(P14_91761, NM(420), SITE(154199)), TX(48), made(SHAPE(171), {Value(1.0)})})}), undefined); }), listed({Value(function(w17119, "", 1, {Value(a2_91763)}, 2))})});
}
return made(SHAPE(2386), {made(SHAPE(2387), {TX(2705), Value((num(x_91773) - 0.15)), Value(0.0), TX(14594), t_91771, Value((-1.0)), Value(1.0), TX(6241)}), listed({Value(function(w17121, "", 1, {x_91773}, 2))})});
}
// function 148887
Value w17118(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91776 = c[0]; 
return ({ const Value t237062[] = {p2_91776}; call(G.creeper_3723, undefined, t237062, uint32_t(1)); });
}
// at 148922
Value w17133(const Call& c) { (void)c;   const Value w_91805 = c.fn->held_()[0]; const Value c2_91804 = c.fn->held_()[1];  Value t_91806 = c[0]; 
Value m3_91807 = ({ const Value t237144 = w_91805; ({ const Value t237145[] = {t_91806}; invoke(t237144, NM(6), SITE(154263), t237145, uint32_t(1)); }); });
if (less(t_91806, Value(7.0), 0)) {
(void)({ Value t237147 = get(m3_91807, NM(601), SITE(154264)); ({ const double t237146 = (0.55 + (0.2 * std::sin((num(t_91806) * 1.6)))); set(t237147, NM(608), Value(t237146), SITE(154265)); t237146; }); });
}
return made(SHAPE(2392), {m3_91807, made(SHAPE(2393), {Value(less(t_91806, Value(6.6), 1))}), (less(t_91806, Value(6.6), 0) ? listed({add(get(get(c2_91804, NM(601), SITE(154266)), NM(420), SITE(154267)), Value(0.2)), Value(1.75)}) : null)});
}
// constructor 149612
Value w17264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_92146 = c[0]; Value t238045 = c[1]; if (t238045.undef()) t238045 = TX(15068); Value folder_92147 = t238045; 
(void)({ const Value t238046 = station5_92146; set(self, NM(92), t238046, SITE(155023)); t238046; });
(void)({ const Value t238047 = folder_92147; set(self, NM(3698), t238047, SITE(155024)); t238047; });
(void)({ const Value t238048 = null; set(self, NM(3699), t238048, SITE(155025)); t238048; });
(void)({ const Value t238049 = construct(global(NM(369), SITE(155026)), nullptr, uint32_t(0)); set(self, NM(3700), t238049, SITE(155027)); t238049; });
(void)({ const Value t238050 = construct(global(NM(428), SITE(155028)), nullptr, uint32_t(0)); set(self, NM(1323), t238050, SITE(155029)); t238050; });
(void)({ const Value t238051 = Value(object()); set(self, NM(1416), t238051, SITE(155030)); t238051; });
(void)({ const Value t238052 = TX(2705); set(self, NM(392), t238052, SITE(155031)); t238052; });
(void)({ const Value t238053 = Value(object()); set(self, NM(1276), t238053, SITE(155032)); t238053; });
(void)({ const Value t238054 = construct(global(NM(428), SITE(155033)), nullptr, uint32_t(0)); set(self, NM(1690), t238054, SITE(155034)); t238054; });
(void)({ const Value t238055 = Value(array()); set(self, NM(1887), t238055, SITE(155035)); t238055; });
(void)({ const double t238056 = 0.0; set(self, NM(894), Value(t238056), SITE(155036)); t238056; });
(void)({ const double t238057 = 0.0; set(self, NM(1520), Value(t238057), SITE(155037)); t238057; });
(void)({ const Value t238058 = get(global(NM(39), SITE(155038)), NM(1275), SITE(155039)); set(self, NM(1274), t238058, SITE(155040)); t238058; });
(void)({ Value t238060; t238060 = ({ const Value t238061 = get(global(NM(1080), SITE(155041)), NM(30), SITE(155042)); if (t238061.none()) goto L238059; const Value t238062 = get(t238061, NM(2215), SITE(155043)); if (t238062.none()) goto L238059; ({ const Value t238063[] = {TX(4618), Value(function(w17265, "", 0, {self}, 2))}; call(t238062, t238061, t238063, uint32_t(2)); }); }); L238059: t238060; });
return self;
}
// function 150584
Value w17422(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t239780 = get(self, NM(331), SITE(156742)); ({ const Value t239779 = Value(object()); set(t239780, NM(3708), t239779, SITE(156743)); t239779; }); });
return undefined;
}
// frame 150707
Value w17455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92690 = c[0]; 
Value s2_92691 = get(self, NM(331), SITE(156996)); Value n3_92692 = ({ const Value t240041 = ({ Value t240038; t240038 = ({ const Value t240039 = get(self, NM(3283), SITE(156997)); const Value t240040 = get(t240039, NM(2230), SITE(156998)); if (t240040.none()) goto L240037; call(t240040, t240039, nullptr, uint32_t(0)); }); L240037: t240038; }); !t240041.none() ? t240041 : Value(2.0); });
if (truthy(({ const Value t240047 = ({ const bool t240042 = !truthy(get(get(self, NM(204), SITE(156999)), NM(1746), SITE(157000))); t240042 ? Value(t240042) : get(global(NM(30), SITE(157001)), NM(919), SITE(157002)); }); truthy(t240047) ? t240047 : ({ Value t240044; t240044 = ({ const Value t240045 = get(self, NM(3283), SITE(157003)); const Value t240046 = get(t240045, NM(2652), SITE(157004)); if (t240046.none()) goto L240043; call(t240046, t240045, nullptr, uint32_t(0)); }); L240043: t240044; }); }))) {
return undefined;
}
(void)({ const Value t240048 = get(self, NM(870), SITE(157005)); ({ const Value t240049[] = {get(s2_92691, NM(392), SITE(157006))}; invoke(t240048, NM(425), SITE(157007), t240049, uint32_t(1)); }); });
if (!equal(n3_92692, get(s2_92691, NM(2230), SITE(157008)))) {
{
(void)({ const Value t240050 = n3_92692; set(s2_92691, NM(2230), t240050, SITE(157009)); t240050; });
(void)({ const bool t240051 = true; set(self, NM(1313), Value(t240051), SITE(157010)); t240051; });
}
}
if (!truthy(n3_92692)) {
{
Value at11_92694 = ({ const Value t240052 = listed({get(get(self, NM(99), SITE(157011)), NM(3272), SITE(157012)), get(get(self, NM(99), SITE(157013)), NM(3312), SITE(157014))}); invoke(t240052, NM(42), SITE(157015), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1313), SITE(157016))) && equal(at11_92694, get(self, NM(148), SITE(157017))))) {
return undefined;
}
(void)({ const Value t240053 = at11_92694; set(self, NM(148), t240053, SITE(157018)); t240053; });
(void)({ const Value t240054 = s2_92691; ({ const Value t240055[] = {Value(0.000001)}; invoke(t240054, NM(370), SITE(157019), t240055, uint32_t(1)); }); });
(void)({ const Value t240056 = s2_92691; invoke(t240056, NM(3076), SITE(157020), nullptr, uint32_t(0)); });
(void)({ const Value t240057 = s2_92691; invoke(t240057, NM(271), SITE(157021), nullptr, uint32_t(0)); });
(void)({ const bool t240058 = false; set(self, NM(1313), Value(t240058), SITE(157022)); t240058; });
return undefined;
}
}
Value wait_92693 = ({ const Value t240060 = add(({ const Value t240059 = get(self, NM(822), SITE(157023)); truthy(t240059) ? t240059 : Value(0.0); }), dt_92690); set(self, NM(822), t240060, SITE(157024)); t240060; });
if ((!truthy(get(self, NM(1313), SITE(157025))) && less(wait_92693, Value((truthy(({ const Value t240063 = ({ const Value t240062 = ({ const Value t240061 = get(s2_92691, NM(304), SITE(157026)); truthy(t240061) ? t240061 : get(s2_92691, NM(1980), SITE(157027)); }); truthy(t240062) ? t240062 : get(s2_92691, NM(1904), SITE(157028)); }); truthy(t240063) ? t240063 : Value(!truthy(get(get(s2_92691, NM(1305), SITE(157029)), NM(497), SITE(157030)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t240064 = 0.0; set(self, NM(822), Value(t240064), SITE(157031)); t240064; });
(void)({ const bool t240065 = false; set(self, NM(1313), Value(t240065), SITE(157032)); t240065; });
(void)({ const Value t240066 = s2_92691; ({ const Value t240067[] = {wait_92693}; invoke(t240066, NM(370), SITE(157033), t240067, uint32_t(1)); }); });
(void)({ const Value t240068 = s2_92691; invoke(t240068, NM(271), SITE(157034), nullptr, uint32_t(0)); });
if (({ bool t240071 = !!truthy(get(s2_92691, NM(304), SITE(157035))); !equal(Value(t240071), ({ const Value t240069 = get(get(self, NM(204), SITE(157036)), NM(43), SITE(157037)); ({ const Value t240070[] = {TX(15126)}; invoke(t240069, NM(2207), SITE(157038), t240070, uint32_t(1)); }); })); })) {
(void)({ const Value t240072 = self; invoke(t240072, NM(1844), SITE(157039), nullptr, uint32_t(0)); });
}
return undefined;
}
// start 151245
Value w17530(const Call& c) { Globals& G = *now_; (void)c;     Value d_92892 = c[0]; 
return made(SHAPE(2372), {TX(15187), listed({({ const Value t240400[] = {d_92892, made(SHAPE(2452), {get(d_92892, NM(392), SITE(157281)), get(d_92892, NM(420), SITE(157282)), Value(17.0), Value(function(w17531, "play", 1, {d_92892}, 2))})}; call(G.at10_4745, undefined, t240400, uint32_t(2)); }), ({ const Value t240401[] = {d_92892, made(SHAPE(2453), {TX(3796), Value(17.4), Value(0.0), Value(function(w17532, "play", 1, {d_92892}, 2))})}; call(G.at10_4745, undefined, t240401, uint32_t(2)); })})});
}
// step 151335
Value w17546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_92920 = c[0]; 
if (!truthy(({ const Value t240475 = self; invoke(t240475, NM(1193), SITE(157357), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_92921 = get(self, NM(304), SITE(157358)); Value a2_92922 = get(r_92921, NM(818), SITE(157359));
(void)({ const Value t240476[] = {dt_92920}; call(superGet(HOMECLASS, NM(370), false, self), self, t240476, uint32_t(1)); });
if (truthy(({ const Value t240479 = ({ const Value t240477 = get(r_92921, NM(912), SITE(157360)); !truthy(t240477) ? t240477 : Value(less(a2_92922, get(r_92921, NM(912), SITE(157361)), 0)); }); !truthy(t240479) ? t240479 : Value(({ Value t240478 = get(r_92921, NM(818), SITE(157362)); less(t240478, get(r_92921, NM(912), SITE(157363)), 3); })); }))) {
(void)({ Value t240481; t240481 = ({ const Value t240482 = get(self, NM(3372), SITE(157364)); const Value t240483 = get(t240482, NM(1780), SITE(157365)); if (t240483.none()) goto L240480; ({ const Value t240484[] = {Value(false)}; call(t240483, t240482, t240484, uint32_t(1)); }); }); L240480: t240481; });
}
return undefined;
}
// X 151793
Value w17614(const Call& c) { (void)c;   const double K_93188 = num(c.fn->held_()[0]);  Value m3_93189 = c[0]; 
return Value((num(m3_93189) * K_93188));
}
// notes 153009
Value w17755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_93846 = equal(get(self, NM(171), SITE(159269)), TX(2782)); Value t_93847 = (on13_93846 ? get(self, NM(93), SITE(159270)) : Value(0.0)); double FLY_93850 = 0.36; Value L2_93851 = get(self, NM(190), SITE(159271));
double out7_93852 = 0.0; double down5_93853 = 0.0;
if (on13_93846) {
{ double i_93868 = 0.0;
for (; (i_93868 < 50.0); (i_93868 = (i_93868 + 1.0))) {
{
if (less(t_93847, Value((num(f17757(i_93868)) - FLY_93850)), 1)) {
(out7_93852 = (out7_93852 + 1.0));
}
if (less(t_93847, f17757(i_93868), 1)) {
(down5_93853 = (down5_93853 + 1.0));
}
}
} }
}
double full_93854 = (1.0 - ((out7_93852 / 50.0) * 0.86));
Value heap5_93856 = Value(function(w17759, "heap5", 2, {L2_93851, self}, 2));
{ double s2_93880 = 0.0;
for (; (s2_93880 < 5.0); (s2_93880 = (s2_93880 + 1.0))) {
{
Value m3_93881 = ({ const Value t243026[] = {Value(({ double t243027 = down5_93853; (t243027 - (s2_93880 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp46_4815, undefined, t243026, uint32_t(3)); });
if (truthy(m3_93881)) {
(void)({ const Value t243028[] = {Value(s2_93880), m3_93881}; call(heap5_93856, undefined, t243028, uint32_t(2)); });
}
}
} }
double th_93857 = (0.003 + (0.021 * full_93854)); double w_93858 = 0.162; double h4_93859 = 0.108; double rot_93860 = 0.05;
(void)({ const Value t243029 = self; ({ const Value t243030[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t243029, NM(3752), SITE(159272), t243030, uint32_t(6)); }); });
Value face4_93861 = Value(function(w17762, "face4", 2, {Value(w_93858), Value(h4_93859), Value(rot_93860), self}, 2));
{ double z_93887 = 0.0;
for (; (z_93887 < th_93857); (void)(z_93887 = (z_93887 + 0.0022))) {
(void)({ const Value t243032[] = {Value(z_93887), ((z_93887 < 0.001) ? TX(15485) : TX(15486)), ((z_93887 < 0.001) ? Value(1.0) : TX(15487))}; call(face4_93861, undefined, t243032, uint32_t(3)); });
} }
double mouth_93862 = (num(({ const Value t243033[] = {t_93847, Value(0.25), Value(0.5)}; call(G.st2_4818, undefined, t243033, uint32_t(3)); })) * (on13_93846 ? 1.0 : 0.0));
if (((mouth_93862 > 0.01) && (out7_93852 < 50.0))) {
(void)({ const Value t243034 = self; ({ const Value t243035[] = {Value(1.0), Value((th_93857 * 0.6)), Value(function(w17765, "", 1, {Value(h4_93859), Value(mouth_93862), Value(rot_93860), self}, 2))}; invoke(t243034, NM(1198), SITE(159273), t243035, uint32_t(3)); }); });
}
(void)({ const Value t243036[] = {Value(th_93857), TX(15488)}; call(face4_93861, undefined, t243036, uint32_t(2)); });
(void)({ const Value t243037 = self; ({ const Value t243038[] = {Value(1.0), Value(th_93857), Value(function(w17768, "", 1, {Value(w_93858), Value(h4_93859), Value(mouth_93862), Value(rot_93860)}, 2))}; invoke(t243037, NM(1198), SITE(159274), t243038, uint32_t(3)); }); });
Value b_93863 = (on13_93846 ? ({ const Value t243039[] = {t_93847, Value(0.06), Value(0.3)}; call(G.st2_4818, undefined, t243039, uint32_t(3)); }) : Value(0.0));
if (less(b_93863, Value(1.0), 0)) {
{ Box* z_93893 = box(Value(0.0));
for (bool t243040 = false;; t243040 = true) { if (t243040) { z_93893 = box(z_93893->v); (void)(z_93893->v = add(z_93893->v, Value(0.004)));
 } if (!less(z_93893->v, Value((th_93857 + 0.001)), 2)) break;
(void)({ const Value t243041 = self; ({ const Value t243042[] = {Value(1.0), z_93893->v, Value(function(w17770, "", 1, {b_93863, Value(h4_93859), Value(reinterpret_cast<uint64_t>(z_93893), 0), Value(th_93857), Value(rot_93860)}, 2))}; invoke(t243041, NM(1198), SITE(159275), t243042, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t243043 = self; ({ const Value t243044[] = {Value(1.0), Value(0.001), Value(function(w17772, "", 1, {Value(w_93858)}, 2))}; invoke(t243043, NM(1198), SITE(159276), t243044, uint32_t(3)); }); });
}
if (on13_93846) {
{ Box* i_93898 = box(Value(0.0));
for (bool t243045 = false;; t243045 = true) { if (t243045) { i_93898 = box(i_93898->v); (i_93898->v = Value((num(i_93898->v) + 1.0)));
 } if (!less(i_93898->v, Value(50.0), 0)) break;
{
double u_93899 = (((num(t_93847) - num(f17757(num(i_93898->v)))) + FLY_93850) / FLY_93850);
if (((u_93899 <= 0.0) || (u_93899 >= 1.0))) {
continue;
}
double s2_93900 = double(i32((num(i_93898->v) / 10.0)) | i32(0.0)); const Value t243048 = listOf(({ const Value t243046 = self; ({ const Value t243047[] = {Value(s2_93900)}; invoke(t243046, NM(2680), SITE(159277), t243047, uint32_t(1)); }); })); Value X_93901 = element(t243048, 0.0); Value Y_93902 = element(t243048, 1.0); const Value t243049 = listOf(f17758(num(i_93898->v))); Value r_93903 = element(t243049, 0.0); Value uu_93904 = element(t243049, 1.0); Value vv_93905 = element(t243049, 2.0); const Value t243052 = listOf(({ const Value t243050 = self; ({ const Value t243051[] = {Value(1.0), Value(0.0), Value(((h4_93859 / 2.0) + 0.02)), Value(0.0)}; invoke(t243050, NM(794), SITE(159278), t243051, uint32_t(4)); }); })); Value X02_93906 = element(t243052, 0.0); Value Y02_93907 = element(t243052, 1.0); Value e_93908 = ({ const Value t243053[] = {Value(u_93899)}; call(G.ease23_4817, undefined, t243053, uint32_t(1)); }); double z_93909 = (((0.02 * (1.0 - u_93899)) + ((0.3 * u_93899) * (1.0 - u_93899))) + (Jmod(num(i_93898->v), 10.0) * 0.0011));
(void)({ const Value t243054 = self; ({ const Value t243055[] = {listed({({ const Value t243056[] = {X02_93906, X_93901, e_93908}; call(G.mix34_4816, undefined, t243056, uint32_t(3)); }), ({ const Value t243057[] = {Y02_93907, Y_93902, e_93908}; call(G.mix34_4816, undefined, t243057, uint32_t(3)); })}), Value(z_93909), Value(function(w17773, "", 1, {uu_93904, Value(u_93899), vv_93905, r_93903, Value(reinterpret_cast<uint64_t>(i_93898), 0), self}, 2))}; invoke(t243054, NM(1198), SITE(159279), t243055, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 154211
Value w17931(const Call& c) { (void)c;     Value p2_94580 = c[0]; 
(void)({ const Value t244742 = p2_94580; ({ const Value t244743[] = {TX(15689), TX(13003)}; invoke(t244742, NM(755), SITE(160313), t244743, uint32_t(2)); }); });
(void)({ const Value t244744 = p2_94580; ({ const Value t244745[] = {TX(15690), TX(4844)}; invoke(t244744, NM(755), SITE(160314), t244745, uint32_t(2)); }); });
(void)({ const Value t244746 = p2_94580; ({ const Value t244747[] = {Value(0.0), Value(0.21), Value(0.165), TX(2464)}; invoke(t244746, NM(80), SITE(160315), t244747, uint32_t(4)); }); });
{ double i_94581 = 0.0;
for (; (i_94581 < 5.0); (i_94581 = (i_94581 + 1.0))) {
(void)({ const Value t244749 = p2_94580; ({ const Value t244750[] = {Value((std::cos((i_94581 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_94581 * 1.26)) * 0.09))), Value(0.026), TX(1473), Value(0.0)}; invoke(t244749, NM(80), SITE(160316), t244750, uint32_t(5)); }); });
} }
return undefined;
}
// function 154428
Value w17964(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94642 = c.fn->held_()[0];  Value p2_94652 = c[0]; 
(void)({ const Value t244952[] = {p2_94652}; call(G.bench_3740, undefined, t244952, uint32_t(1)); });
(void)({ const Value t244953 = p2_94652; ({ const Value t244954[] = {Value(0.5), Value(0.88), Value(function(w17965, "", 1, {q2_94642}, 2)), Value(0.0), Value(0.72)}; invoke(t244953, NM(404), SITE(160394), t244954, uint32_t(5)); }); });
(void)({ const Value t244955 = p2_94652; ({ const Value t244956[] = {Value(1.2), Value(0.88), Value(function(w17966, "", 1, {}, 2))}; invoke(t244955, NM(404), SITE(160395), t244956, uint32_t(3)); }); });
return undefined;
}
// function 154835
Value w18034(const Call& c) { (void)c;      
return Value(0.0);
}
// function 154990
Value w18060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94902 = c[0]; 
return ({ const Value t245649[] = {p3_94902, Value(object())}; call(G.gearbox_3729, undefined, t245649, uint32_t(2)); });
}
// live 155120
Value w18080(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94942 = c.fn->held_()[0]; const bool T4_94943 = truthy(c.fn->held_()[1]); const Value y02_94945 = c.fn->held_()[2]; const Value draw4_94944 = c.fn->held_()[3]; const Value big3_94946 = c.fn->held_()[4]; const double foot7_94949 = num(c.fn->held_()[5]); const Value bw_94947 = c.fn->held_()[6]; const Value bh_94948 = c.fn->held_()[7];  Value p_94959 = c[0]; Value t_94960 = c[1]; 
(void)({ const Value t245826 = p_94959; ({ const Value t245827[] = {Value(3.3), Value(0.0), Value(function(w18081, "", 1, {q2_94942, Value(T4_94943), y02_94945, draw4_94944, big3_94946, t_94960, Value(foot7_94949), bw_94947, bh_94948}, 2))}; invoke(t245826, NM(404), SITE(160719), t245827, uint32_t(3)); }); });
(void)({ const Value t245828[] = {p_94959, Value(4.75), TX(2596), ({ Obj* t245829 = object(3); t245829->put(NM(93), t_94960); t245829->put(NM(85), Value((-1.0))); copyInto(t245829, (T4_94943 ? ({ Obj* t245830 = object(2); t245830->put(NM(84), (less(t_94960, Value(3.0), 0) ? TX(922) : TX(452))); copyInto(t245830, (less(t_94960, Value(3.0), 3) ? made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245831[] = {Value(0.2), Value(0.52), ({ const Value t245832[] = {t_94960, Value(3.0), Value(3.5)}; call(G.st3_4843, undefined, t245832, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245831, uint32_t(3)); }), ({ const Value t245833[] = {Value((-0.22)), Value((-0.26)), ({ const Value t245834[] = {t_94960, Value(3.0), Value(3.5)}; call(G.st3_4843, undefined, t245834, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245833, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t245830}; }) : (less(t_94960, Value(4.4), 0) ? made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t245835[] = {Value(((num(t_94960) - 2.4) / 2.0))}; call(G.clamp49_4887, undefined, t245835, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(532), {TX(922)})))); Value{t245829}; })}; call(G.man2_4896, undefined, t245828, uint32_t(4)); });
(void)({ const Value t245836[] = {p_94959, Value(1.95), TX(2701), made(SHAPE(2499), {add(t_94960, Value(1.0)), TX(47)})}; call(G.man2_4896, undefined, t245836, uint32_t(4)); });
return undefined;
}
// function 155765
Value w18187(const Call& c) { (void)c;     Value c2_95176 = c[0]; 
return Value(!looseEqual(get(c2_95176, NM(78), SITE(161605)), null));
}
// diary 155946
Value w18285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95390 = c[0]; 
Box* y_95391 = box(Value(0.0));
(void)({ const Value t247310 = Value(array()); set(self, NM(3763), t247310, SITE(162212)); t247310; });
return made(SHAPE(2552), {TX(3364), listed({TX(2713)}), ({ const Value t247315 = ({ const Value t247313 = ({ const Value t247312 = ({ Arr* t247311 = array(1); spread(t247311, get(v_95390, NM(205), SITE(162213))); Value{t247311}; }); invoke(t247312, NM(177), SITE(162214), nullptr, uint32_t(0)); }); ({ const Value t247314[] = {Value(function(w18286, "", 1, {Value(reinterpret_cast<uint64_t>(y_95391), 0), self}, 2))}; invoke(t247313, NM(41), SITE(162215), t247314, uint32_t(1)); }); }); ({ const Value t247316[] = {TX(26)}; invoke(t247315, NM(42), SITE(162216), t247316, uint32_t(1)); }); })});
}
// racing 156212
Value w18327(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4966, NM(988), SITE(162509)), TX(15)) && !truthy(({ Value t247590; t247590 = ({ const Value t247591 = get(G.S36_4966, NM(2158), SITE(162510)); if (t247591.none()) goto L247589; get(t247591, NM(1855), SITE(162511)); }); L247589: t247590; }))));
}
// crowd3 156534
Value w18344(const Call& c) { Globals& G = *now_; (void)c;     Value k_95474 = c[0]; Value v_95475 = c[1]; 
return ({ const Value t247828 = ({ const Value t247824 = ({ const bool t247823 = equal(get(G.S36_4966, NM(988), SITE(162670)), TX(15)); !t247823 ? Value(t247823) : get(get(G.S36_4966, NM(2193), SITE(162671)), NM(2192), SITE(162672)); }); !truthy(t247824) ? t247824 : Value(!truthy(get(G.stand6_4949, NM(1765), SITE(162673)))); }); !truthy(t247828) ? t247828 : ({ const Value t247825 = G.host3_4947; ({ const Value t247826[] = {TX(2552), made(SHAPE(946), {k_95474, Value((num(v_95475) * num(({ Value t247827 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t247827, get(get(G.S36_4966, NM(2193), SITE(162674)), NM(2192), SITE(162675))); }))))})}; invoke(t247825, NM(2174), SITE(162676), t247826, uint32_t(2)); }); }); });
}
// function 157614
Value w18551(const Call& c) { (void)c;      
return f5406(TX(4126), undefined);
}
// send 157706
Value w18563(const Call& c) { Globals& G = *now_; (void)c;     Value k_95698 = c[0]; Value v_95699 = c[1]; 
return ({ const Value t248934 = G.host3_4947; ({ const Value t248935[] = {k_95698, v_95699}; invoke(t248934, NM(2174), SITE(163750), t248935, uint32_t(2)); }); });
}
// tel 157778
Value w18579(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_4947, NM(907), SITE(163775));
}
// seen 157919
Value w18622(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t249145; t249145 = ({ const Value t249146 = get(G.rum_5151, NM(3283), SITE(163911)); if (t249146.none()) goto L249144; ({ const Value t249147[] = {TX(4339)}; invoke(t249146, NM(2300), SITE(163912), t249147, uint32_t(1)); }); }); L249144: t249145; });
}
 catch (Thrown& t249143) { (void)t249143; 
} }
(void)f5423();
if (equal(G.sheet8_5089, TX(4440))) {
(void)f5406(G.sheet8_5089, Value(true));
}
if (!truthy(get(G.pad_5152, NM(171), SITE(163913)))) {
(void)({ const Value t249148[] = {null}; call(G.point_5143, undefined, t249148, uint32_t(1)); });
}
return undefined;
}
// function 157946
Value w18641(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5153, undefined, nullptr, uint32_t(0));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f1, "roadshape.js:50 stretches"},
{(const void*)f193, "alpsview.js:10 flag"},
{(const void*)w279, "road.js:129 function"},
{(const void*)w281, "road.js:131 name"},
{(const void*)w283, "road.js:135 function"},
{(const void*)f346, "road.js:50 ok2"}, {(const void*)w346, "road.js:50 ok2"},
{(const void*)f361, "road.js:181 laneEnds"}, {(const void*)w361, "road.js:181 laneEnds"},
{(const void*)f426, "roadcars.js:89 shine"},
{(const void*)w578, "figure.js:200 crate"},
{(const void*)w630, "fauna.js:275 function"},
{(const void*)g831, "stationlocal.js:55 function"}, {(const void*)w831, "stationlocal.js:55 function"},
{(const void*)w945, "stationlocal.js:123 function"},
{(const void*)w948, "stationlocal.js:123 function"},
{(const void*)w1098, "stationwild.js:45 function"},
{(const void*)g1147, "stationwild.js:61 function"}, {(const void*)w1147, "stationwild.js:61 function"},
{(const void*)g1256, "stationmoonrest.js:17 function"}, {(const void*)w1256, "stationmoonrest.js:17 function"},
{(const void*)w1269, "stationmoonrest.js:32 function"},
{(const void*)w1287, "stationmoonrest.js:40 function"},
{(const void*)w1391, "stationway.js:22 function"},
{(const void*)f1467, "bodylight.js:24 Y"},
{(const void*)f1494, "carart.js:1176 bow"},
{(const void*)f1590, "carart.js:1395 rimOf"},
{(const void*)w1723, "roadpaint.js:69 function"},
{(const void*)f1838, "light.js:105 up6"},
{(const void*)f1857, "light.js:170 paintSky"},
{(const void*)f1901, "roadview.js:318 parcels"},
{(const void*)f1987, "roadview.js:467 shade8"}, {(const void*)w1987, "roadview.js:467 shade8"},
{(const void*)f1995, "roadview.js:487 stroll2"}, {(const void*)w1995, "roadview.js:487 stroll2"},
{(const void*)w2077, "roadview.js:644 tone"},
{(const void*)f2171, "roadview.js:519 edge5"}, {(const void*)w2171, "roadview.js:519 edge5"},
{(const void*)w2189, "roadview.js:650 function"},
{(const void*)f2304, "nevadaview.js:316 porch"},
{(const void*)f2318, "nevadaland.js:48 y"},
{(const void*)w2512, "stalls.js:27 function"},
{(const void*)f2700, "africaplaces.js:57 over12"}, {(const void*)w2700, "africaplaces.js:57 over12"},
{(const void*)w2723, "africaplaces.js:104 function"},
{(const void*)w2782, "floridaview.js:320 function"},
{(const void*)f2821, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2821, "floridaplaces.js:102 spanishhouse"},
{(const void*)f2863, "moonlock.js:58 downs"},
{(const void*)f2899, "mooncity.js:38 hanging"},
{(const void*)f3029, "mooncity.js:186 molten"},
{(const void*)f3065, "mooncity.js:231 at11"},
{(const void*)f3082, "mooncity.js:251 frontRow"},
{(const void*)f3099, "moonsky.js:39 earth"},
{(const void*)f3112, "moonsky.js:85 flash2"},
{(const void*)w3207, "dreamview.js:129 function"},
{(const void*)f3216, "dreamview.js:172 own8"},
{(const void*)w3243, "japankit.js:155 function"},
{(const void*)f3300, "japantokyo.js:118 r"},
{(const void*)w3311, "japantokyo.js:134 function"},
{(const void*)w3317, "japantokyo.js:138 function"},
{(const void*)f3338, "japantokyo.js:169 deck"},
{(const void*)w3372, "japantokyo.js:218 function"},
{(const void*)f3478, "japanlittles.js:41 strollers"},
{(const void*)w3483, "japancars.js:28 function"},
{(const void*)f3512, "stamps.js:63 most"},
{(const void*)f3517, "gallery.js:15 F6"},
{(const void*)w3592, "form3.js:78 function"},
{(const void*)w3638, "form3.js:112 function"},
{(const void*)w3653, "form3.js:115 function"},
{(const void*)w3677, "form3.js:157 function"},
{(const void*)w3682, "form3.js:168 function"},
{(const void*)f3795, "meet.js:55 quad"},
{(const void*)w3851, "skin.js:30 function"},
{(const void*)f3899, "solid.js:38 top2"},
{(const void*)w3908, "solid.js:46 function"},
{(const void*)f3968, "solid.js:76 flip4"}, {(const void*)w3968, "solid.js:76 flip4"},
{(const void*)f3989, "solid.js:96 leaf4"},
{(const void*)w3991, "solid.js:97 function"},
{(const void*)w3999, "solid.js:111 function"},
{(const void*)w4144, "shopwrecks.js:26 function"},
{(const void*)w4185, "crash.js:137 function"},
{(const void*)f4193, "order.js:10 fun"}, {(const void*)w4193, "order.js:10 fun"},
{(const void*)w4228, "radio.js:23 function"},
{(const void*)w4363, "builder.js:135 function"},
{(const void*)w4449, "career.js:428 function"},
{(const void*)w4553, "career.js:825 function"},
{(const void*)w4765, "shopollie.js:72 function"},
{(const void*)w4890, "shophome.js:64 function"},
{(const void*)w5059, "shopshed.js:263 function"},
{(const void*)w5137, "shopacts.js:18 function"},
{(const void*)f5139, "shopacts.js:20 on52"},
{(const void*)w5155, "shopacts.js:39 function"},
{(const void*)f5211, "shopacts.js:128 patch3"}, {(const void*)w5211, "shopacts.js:128 patch3"},
{(const void*)f5301, "shopbig.js:12 start2"},
{(const void*)w5318, "shopbig.js:34 function"},
{(const void*)w5579, "units.js:25 back"},
{(const void*)w5656, "draw.js:187 clear"},
{(const void*)w5663, "draw.js:206 constructor"},
{(const void*)w5768, "dials2.js:197 live"},
{(const void*)w5771, "dials2.js:203 back"},
{(const void*)w5790, "dials2.js:255 live"},
{(const void*)w5900, "dials.js:68 lin"},
{(const void*)w6032, "dials.js:349 live"},
{(const void*)w6049, "dials.js:366 P"},
{(const void*)w6113, "dials.js:469 health"},
{(const void*)w6179, "form.js:42 closePath"},
{(const void*)w6302, "germanchurches.js:61 heartOf"},
{(const void*)w6308, "germanydom.js:6 function"},
{(const void*)w6330, "germanydom.js:45 sure"},
{(const void*)w6444, "alpsview.js:138 snowman"},
{(const void*)w6449, "alpsview.js:143 oldtimers"},
{(const void*)w6487, "germanysights.js:33 function"},
{(const void*)w6490, "germanysights.js:42 containers"},
{(const void*)w6565, "germanyland.js:8 mesa"},
{(const void*)w6583, "germanyland.js:37 terrace"},
{(const void*)w6623, "germanyland.js:131 function"},
{(const void*)w6669, "germanylittles.js:8 table"},
{(const void*)w6844, "roadfast.js:12 in"},
{(const void*)w6905, "roadclose.js:47 function"},
{(const void*)w7107, "figure.js:71 shrug"},
{(const void*)w7173, "figure.js:139 joint"},
{(const void*)w7209, "wildkin.js:92 iguanaReady"},
{(const void*)w7424, "stationlocal.js:10 function"},
{(const void*)w7475, "stationplays.js:11 P7"},
{(const void*)g7499, "stationplays.js:83 function"}, {(const void*)w7499, "stationplays.js:83 function"},
{(const void*)w7530, "stationplays.js:101 function"},
{(const void*)w7649, "stationlife.js:122 near3"},
{(const void*)w7708, "stationlife.js:192 behind"},
{(const void*)w7823, "roadsky.js:42 function"},
{(const void*)w7908, "paint.js:81 draw"},
{(const void*)w7909, "paint.js:81 function"},
{(const void*)w7947, "carart.js:1267 closePath"},
{(const void*)w7995, "roaddust.js:38 paint"},
{(const void*)w8030, "roadage.js:74 h4"},
{(const void*)w8068, "roadage.js:119 function"},
{(const void*)w8074, "roadage.js:129 skids"},
{(const void*)w8088, "roadage.js:149 function"},
{(const void*)w8103, "roadpaint.js:13 tarCol"},
{(const void*)w8116, "cloudpaint.js:18 read2"},
{(const void*)w8159, "cloudpaint.js:169 mam"},
{(const void*)w8171, "leaf.js:5 now2"},
{(const void*)w8213, "weather.js:53 mine"},
{(const void*)w8485, "roadview.js:112 alike"},
{(const void*)w8515, "alpssights.js:21 casa"},
{(const void*)w8548, "alpssights.js:71 penstock"},
{(const void*)w8549, "alpssights.js:71 function"},
{(const void*)w8564, "alpssights.js:100 cliffabbey"},
{(const void*)w8653, "alpsland.js:29 function"},
{(const void*)w8702, "alpslittles.js:4 one3"},
{(const void*)w8733, "alpslittles.js:56 iceposts"},
{(const void*)w8789, "nevadaview.js:9 pane2"},
{(const void*)w8931, "nevadaview.js:309 plot"},
{(const void*)w8946, "nevadaland.js:4 sierra"},
{(const void*)w8994, "nevadaland.js:102 LIT3"},
{(const void*)w9019, "nevadaland.js:178 function"},
{(const void*)w9137, "nevadasights.js:79 function"},
{(const void*)f9184, "nevadasights.js:133 wob"},
{(const void*)w9246, "nevadalittles.js:36 saltcamp"},
{(const void*)w9280, "nevadalittles.js:87 busker"},
{(const void*)w9348, "nevadalittles.js:164 farmstand"},
{(const void*)w9461, "africaplants.js:11 round6"},
{(const void*)w9562, "africalittles.js:43 guineas"},
{(const void*)w9589, "africalittles.js:60 function"},
{(const void*)w9734, "stalls.js:9 function"},
{(const void*)f10076, "asiaplaces.js:203 ring5"},
{(const void*)w10096, "asiaplaces.js:235 oxcart"},
{(const void*)w10119, "africaplaces.js:8 function"},
{(const void*)w10165, "africaplaces.js:142 function"},
{(const void*)w10250, "africa.js:14 function"},
{(const void*)w10360, "asiabazaar.js:58 function"},
{(const void*)w10361, "asiabazaar.js:58 function"},
{(const void*)w10490, "floridaview.js:163 function"},
{(const void*)w10500, "floridaview.js:173 function"},
{(const void*)w10595, "floridaview.js:280 pickers"},
{(const void*)w10607, "floridaview.js:294 pondfountain"},
{(const void*)w10616, "floridaview.js:350 shade"},
{(const void*)f10658, "floridaplaces.js:149 s2"},
{(const void*)w10670, "floridaplaces.js:161 function"},
{(const void*)w10713, "floridaplaces.js:206 function"},
{(const void*)w10762, "floridaplaces.js:251 S0"},
{(const void*)w10893, "florida.js:121 function"},
{(const void*)f10895, "florida.js:152 at11"},
{(const void*)w10906, "moonlock.js:20 lockAt"},
{(const void*)w10977, "moonstamp.js:64 stack"},
{(const void*)w10985, "moonstamp.js:72 tank"},
{(const void*)w11055, "moontown.js:81 orchard"},
{(const void*)w11152, "mooncity.js:239 function"},
{(const void*)w11167, "mooncity.js:244 apply"},
{(const void*)w11209, "moonlockview.js:118 PY"},
{(const void*)w11277, "moonstation.js:72 function"},
{(const void*)w11390, "japankit.js:16 susuki"},
{(const void*)w11536, "japansights.js:26 face2"},
{(const void*)w11543, "japanplaces.js:18 grove"},
{(const void*)w11636, "japanlittles.js:18 tint"},
{(const void*)w11701, "japanlittles.js:91 function"},
{(const void*)w11726, "japanlittles.js:117 function"},
{(const void*)w11826, "japan.js:86 species"},
{(const void*)f11925, "rails.js:61 place6"},
{(const void*)w12156, "moon.js:143 function"},
{(const void*)f12237, "moon.js:195 X"},
{(const void*)w12239, "moon.js:199 function"},
{(const void*)w12294, "form3.js:89 constructor"},
{(const void*)w12300, "form3.js:95 function"},
{(const void*)w12318, "meet.js:1 barrier"},
{(const void*)w12342, "loose.js:4 clamp10"},
{(const void*)w12344, "loose.js:5 rnd2"},
{(const void*)w12526, "scene.js:178 function"},
{(const void*)w12531, "scene.js:181 at11"},
{(const void*)f12550, "scene.js:213 u"}, {(const void*)w12550, "scene.js:213 u"},
{(const void*)w12576, "scene.js:247 greats"},
{(const void*)w12630, "pen.js:31 function"},
{(const void*)w12664, "traffic.js:15 shell2"},
{(const void*)w12740, "traffic.js:196 back"},
{(const void*)w12752, "traffic.js:227 back"},
{(const void*)w12842, "traffic.js:363 nose"},
{(const void*)w12938, "traffic.js:535 arm"},
{(const void*)w12999, "traffic.js:642 first"},
{(const void*)w13007, "traffic.js:650 nose"},
{(const void*)w13084, "eight.js:375 draw"},
{(const void*)w13119, "young.js:5 R"},
{(const void*)w13167, "young.js:136 draw"},
{(const void*)w13170, "young.js:188 bonnet"},
{(const void*)f13253, "street.js:97 v"},
{(const void*)w13287, "street.js:416 function"},
{(const void*)w13320, "icons.js:25 vent4"},
{(const void*)w13343, "icons.js:273 front"},
{(const void*)w13449, "cars2.js:122 bonnet"},
{(const void*)w13462, "cars2.js:191 dash"},
{(const void*)w13556, "hoods.js:77 draw"},
{(const void*)w13626, "mirror.js:21 function"},
{(const void*)w13673, "moonview.js:17 wagon"},
{(const void*)w13757, "others.js:52 function"},
{(const void*)w13922, "clocks.js:215 chief"},
{(const void*)w14017, "room.js:60 function"},
{(const void*)w14122, "cab.js:18 lights"},
{(const void*)w14130, "cab.js:31 function"},
{(const void*)w14142, "glass.js:3 clamp13"},
{(const void*)w14370, "shopwrecks.js:72 state"},
{(const void*)w14405, "scene.js:15 mix13"},
{(const void*)w14442, "scene.js:148 pat"},
{(const void*)w14530, "scene.js:494 camera"},
{(const void*)w14531, "scene.js:506 wants"},
{(const void*)w14743, "garage.js:35 show3"},
{(const void*)w14807, "crowd.js:67 function"},
{(const void*)w14948, "surroundlife.js:56 function"},
{(const void*)w14967, "surroundlife.js:76 function"},
{(const void*)w15000, "surroundlife.js:111 function"},
{(const void*)w15009, "surroundlife.js:120 function"},
{(const void*)w15023, "surroundlife.js:135 function"},
{(const void*)w15101, "surroundlife.js:208 function"},
{(const void*)w15131, "surround.js:39 function"},
{(const void*)w15150, "surround.js:58 function"},
{(const void*)w15186, "surround.js:96 function"},
{(const void*)w15256, "surround.js:163 function"},
{(const void*)w15280, "surround.js:186 year"},
{(const void*)w15304, "surround.js:224 function"},
{(const void*)w15310, "surround.js:231 function"},
{(const void*)w15314, "surround.js:238 murmur"},
{(const void*)w15370, "station.js:67 takes"},
{(const void*)w15394, "station.js:126 function"},
{(const void*)f15500, "announcer.js:36 of2"},
{(const void*)w15682, "tour.js:18 today"},
{(const void*)w15710, "tour.js:56 outside"},
{(const void*)w15837, "career.js:20 shuffle"},
{(const void*)w15895, "career.js:228 shiftPay"},
{(const void*)w15989, "career.js:453 title"},
{(const void*)w16082, "career.js:535 horn"},
{(const void*)w16133, "career.js:594 price"},
{(const void*)w16232, "career.js:910 function"},
{(const void*)w16359, "careerrun.js:73 function"},
{(const void*)w16506, "shopway.js:24 until"},
{(const void*)w16557, "shopollie.js:5 S17"},
{(const void*)w16584, "shopollie.js:79 function"},
{(const void*)w16610, "shopollie.js:103 function"},
{(const void*)w16665, "shopollie.js:178 at"},
{(const void*)w16826, "shophome.js:39 mowed"},
{(const void*)w16909, "shophome.js:137 function"},
{(const void*)w16914, "shophome.js:139 at"},
{(const void*)w17116, "shoplife.js:23 at"},
{(const void*)w17118, "shoplife.js:23 function"},
{(const void*)w17133, "shoplife.js:27 at"},
{(const void*)w17264, "shopsound.js:20 constructor"},
{(const void*)w17422, "shopview.js:18 function"},
{(const void*)w17455, "shopview.js:53 frame"},
{(const void*)w17530, "shopbig.js:61 start"},
{(const void*)w17546, "shopfilm.js:29 step"},
{(const void*)w17614, "firstplaces.js:80 X"},
{(const void*)w17755, "firstevening.js:172 notes"},
{(const void*)w17931, "weekcard.js:65 function"},
{(const void*)w17964, "weekcard.js:99 function"},
{(const void*)w18034, "weekcard.js:140 function"},
{(const void*)w18060, "weekcard.js:163 function"},
{(const void*)w18080, "weekcard.js:175 live"},
{(const void*)w18187, "careerview.js:138 function"},
{(const void*)w18285, "careerview.js:239 diary"},
{(const void*)w18327, "main.js:82 racing"},
{(const void*)w18344, "main.js:153 crowd3"},
{(const void*)w18551, "main.js:373 function"},
{(const void*)w18563, "main.js:393 send"},
{(const void*)w18579, "main.js:402 tel"},
{(const void*)w18622, "main.js:428 seen"},
{(const void*)w18641, "main.js:429 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
