#include "game.hpp"
// at14 11978
Value w213(const Call& c) { (void)c;   const Value a2_8436 = c.fn->held_()[0]; const double d_8392 = num(c.fn->held_()[1]); const Value m3_8388 = c.fn->held_()[2];  Value q2_8440 = c[0]; Value h4_8441 = c[1]; 
return listed({({ Value t3112 = element(a2_8436, 0.0); add(t3112, Value(((d_8392 * num(q2_8440)) * num(m3_8388)))); }), Value(({ Value t3113 = element(a2_8436, 1.0); (num(t3113) - (num(h4_8441) * num(m3_8388))); }))});
}
// function 17412
Value w387(const Call& c) { (void)c;     Value R3_9410 = c[0]; 
return ({ const Value t4992 = get(R3_9410, NM(486), SITE(3220)); truthy(t4992) ? t4992 : Value(0.0); });
}
// wires 17504
Value w407(const Call& c) { (void)c;   Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_9473 = c[0]; 
Value c2_9474 = f368(s2_9473, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); double x_9475 = (num(s2_9473) - num(get(c2_9474, NM(78), SITE(3257))));
return ({ const Value t5047 = ({ const Value t5045 = get(c2_9474, NM(387), SITE(3258)); ({ const Value t5046[] = {Value(function(w408, "", 1, {Value(x_9475)}, 2))}; invoke(t5045, NM(332), SITE(3259), t5046, uint32_t(1)); }); }); truthy(t5047) ? t5047 : null; });
}
// all6 21944
Value f478(Value c2_10049, Value Y_10047, double N8_10044, Value bot_10048, Value x02_10045, double SP_10046) { 
(void)({ const Value t6609 = c2_10049; invoke(t6609, NM(141), SITE(4536), nullptr, uint32_t(0)); });
(void)({ const Value t6610 = c2_10049; ({ const Value t6611[] = {f476(0.0, x02_10045, SP_10046), element(Y_10047, 0.0)}; invoke(t6610, NM(148), SITE(4537), t6611, uint32_t(2)); }); });
{ double i_10087 = 1.0;
for (; (i_10087 < N8_10044); (i_10087 = (i_10087 + 1.0))) {
(void)({ const Value t6613 = c2_10049; ({ const Value t6614[] = {f476(i_10087, x02_10045, SP_10046), element(Y_10047, i_10087)}; invoke(t6613, NM(147), SITE(4538), t6614, uint32_t(2)); }); });
} }
(void)({ const Value t6615 = c2_10049; ({ const Value t6616[] = {f476(N8_10044, x02_10045, SP_10046), bot_10048}; invoke(t6615, NM(147), SITE(4539), t6616, uint32_t(2)); }); });
(void)({ const Value t6617 = c2_10049; ({ const Value t6618[] = {f476(0.0, x02_10045, SP_10046), bot_10048}; invoke(t6617, NM(147), SITE(4540), t6618, uint32_t(2)); }); });
(void)({ const Value t6619 = c2_10049; invoke(t6619, NM(146), SITE(4541), nullptr, uint32_t(0)); });
return undefined;
}
// basket 23106
Value w579(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value disc_10396 = c.fn->held_()[4];   
(void)({ const Value t7605[] = {listed({listed({Value((num(x_10400) - 0.16)), add(y_10401, Value(0.04))}), listed({add(x_10400, Value(0.2)), add(y_10401, Value(0.04))}), listed({add(x_10400, Value(0.14)), Value((num(y_10401) - 0.14))}), listed({Value((num(x_10400) - 0.1)), Value((num(y_10401) - 0.14))})}), ({ const Value t7606[] = {TX(395)}; call(tint4_10392, undefined, t7606, uint32_t(1)); })}; call(area5_10395, undefined, t7605, uint32_t(2)); });
for (Walk t7607(listed({listed({Value((-0.08)), TX(396)}), listed({Value(0.02), TX(397)}), listed({Value(0.12), TX(398)})})); t7607.next();) { const Value t7608 = listOf(t7607.now()); Value a2_10443 = element(t7608, 0.0); Value q2_10444 = element(t7608, 1.0);
(void)({ const Value t7609[] = {add(x_10400, a2_10443), add(y_10401, Value(0.07)), Value(0.055), ({ const Value t7610[] = {q2_10444}; call(tint4_10392, undefined, t7610, uint32_t(1)); }), Value(false)}; call(disc_10396, undefined, t7609, uint32_t(5)); });
}
return undefined;
}
// tail3 23710
Value f621(Value q2_10480, Value R3_10529, bool step4_10488, double ph_10514, Value T4_10487, Value id_10486, bool fine_10489, Value itch_10506, Value o_10479, double tilt2_10524, double m3_10483, Value base9_10497, Box* c2_10474, Value pat_10498, Value other2_10499, Value al_10512, Value line8_10493, double lw_10492, bool near13_10490) { Globals& G = *now_; 
Value t_10661 = get(q2_10480, NM(514), SITE(5409)); Value p_10662 = ({ Arr* t8373 = array(1); spread(t8373, get(t_10661, NM(584), SITE(5410))); const Value t8373r = call(R3_10529, undefined, t8373->a, uint32_t(t8373->n)); keep(t8373); t8373r; });
const Value t8374 = listOf(get(t_10661, NM(768), SITE(5411))); Value dx_10663 = element(t8374, 0.0); Value dy_10664 = element(t8374, 1.0);
double sw_10665 = ({ double t8381 = (step4_10488 ? (0.12 * num(({ const Value t8375[] = {Value((ph_10514 * G.TAU15_728))}; call(G.sin3_729, undefined, t8375, uint32_t(1)); }))) : 0.0); (t8381 + (truthy(get(t_10661, NM(770), SITE(5414))) ? (0.3 * num(({ const Value t8376[] = {add(Value((num(T4_10487) * 1.6)), id_10486)}; call(G.sin3_729, undefined, t8376, uint32_t(1)); }))) : (fine_10489 ? (({ Value t8380 = ({ const Value t8377[] = {T4_10487, id_10486, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_768, undefined, t8377, uint32_t(8)); }); (num(t8380) * num(({ const Value t8378[] = {Value((num(T4_10487) * (truthy(({ const Value t8379 = get(t_10661, NM(769), SITE(5412)); truthy(t8379) ? t8379 : get(t_10661, NM(114), SITE(5413)); })) ? 5.0 : 9.0)))}; call(G.sin3_729, undefined, t8378, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_10666 = (truthy(({ const Value t8385 = ({ const Value t8384 = get(q2_10480, NM(771), SITE(5416)); !truthy(t8384) ? t8384 : Value(!step4_10488); }); !truthy(t8385) ? t8385 : Value(!truthy(itch_10506)); })) ? (num(({ const Value t8382[] = {Value((num(({ const Value t8383 = get(o_10479, NM(733), SITE(5415)); truthy(t8383) ? t8383 : Value(0.0); })) * 1.7))}; call(G.sin3_729, undefined, t8382, uint32_t(1)); })) * 0.16) : 0.0); double a2_10667 = (sw_10665 + wagd_10666); Value l_10668 = ({ const Value t8386[] = {dx_10663, dy_10664}; call(G.hypot3_736, undefined, t8386, uint32_t(2)); }); Value b_10669 = ({ Value t8388 = add(add(({ const Value t8387[] = {dy_10664, dx_10663}; call(G.atan2_735, undefined, t8387, uint32_t(2)); }), Value(a2_10667)), Value((tilt2_10524 * 0.6))); add(t8388, Value((truthy(get(o_10479, NM(741), SITE(5417))) ? (-0.5) : 0.0))); }); Value ex_10670 = ({ Value t8390 = element(p_10662, 0.0); add(t8390, Value((num(({ const Value t8389[] = {b_10669}; call(G.cos3_730, undefined, t8389, uint32_t(1)); })) * num(l_10668)))); }); Value ey_10671 = ({ const Value t8391[] = {Value(0.03), ({ Value t8393 = element(p_10662, 1.0); add(t8393, Value((num(({ const Value t8392[] = {b_10669}; call(G.sin3_729, undefined, t8392, uint32_t(1)); })) * num(l_10668)))); })}; call(G.max3_732, undefined, t8391, uint32_t(2)); }); double mx_10672 = ({ Value t8395 = ({ Value t8394 = element(p_10662, 0.0); add(t8394, Value((num(dx_10663) * 0.5))); }); (num(t8395) - (less(dy_10664, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_10673 = ({ Value t8397 = ({ Value t8396 = element(p_10662, 1.0); add(t8396, Value((num(dy_10664) * 0.5))); }); add(t8397, Value((less(dy_10664, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_10674 = ({ const Value t8398[] = {get(t_10661, NM(30), SITE(5418)), Value((0.7 / m3_10483))}; call(G.max3_732, undefined, t8398, uint32_t(2)); });
(void)({ const Value t8399 = base9_10497; set(c2_10474->v, NM(140), t8399, SITE(5419)); t8399; });
(void)({ const Value t8400 = base9_10497; set(c2_10474->v, NM(49), t8400, SITE(5420)); t8400; });
if (truthy(({ const Value t8403 = ({ const Value t8402 = ({ const Value t8401 = get(t_10661, NM(772), SITE(5421)); truthy(t8401) ? t8401 : get(t_10661, NM(114), SITE(5422)); }); truthy(t8402) ? t8402 : get(t_10661, NM(757), SITE(5423)); }); truthy(t8403) ? t8403 : get(t_10661, NM(616), SITE(5424)); }))) {
{
Value n3_10675 = listed({Value((-(num(ey_10671) - num(element(p_10662, 1.0))))), Value((num(ex_10670) - num(element(p_10662, 0.0))))}); Value d_10676 = ({ const Value t8405 = ({ Arr* t8404 = array(1); spread(t8404, n3_10675); const Value t8404r = call(G.hypot3_736, undefined, t8404->a, uint32_t(t8404->n)); keep(t8404); t8404r; }); truthy(t8405) ? t8405 : Value(1.0); }); double u_10677 = ((num(element(n3_10675, 0.0)) / num(d_10676)) * num(w_10674)); double v_10678 = ((num(element(n3_10675, 1.0)) / num(d_10676)) * num(w_10674));
(void)({ const Value t8406 = c2_10474->v; invoke(t8406, NM(141), SITE(5425), nullptr, uint32_t(0)); });
(void)({ const Value t8407 = c2_10474->v; ({ const Value t8408[] = {add(element(p_10662, 0.0), Value(0.06)), element(p_10662, 1.0)}; invoke(t8407, NM(148), SITE(5426), t8408, uint32_t(2)); }); });
(void)({ const Value t8409 = c2_10474->v; ({ const Value t8410[] = {Value((mx_10672 + (u_10677 * 1.5))), add(my_10673, Value((v_10678 * 1.5))), ex_10670, ey_10671}; invoke(t8409, NM(329), SITE(5427), t8410, uint32_t(4)); }); });
(void)({ const Value t8411 = c2_10474->v; ({ const Value t8412[] = {Value((mx_10672 - (u_10677 * 1.5))), Value((num(my_10673) - (v_10678 * 1.5))), add(element(p_10662, 0.0), Value(0.05)), Value((num(element(p_10662, 1.0)) - 0.05))}; invoke(t8411, NM(329), SITE(5428), t8412, uint32_t(4)); }); });
(void)({ const Value t8413 = c2_10474->v; invoke(t8413, NM(146), SITE(5429), nullptr, uint32_t(0)); });
(void)({ Value t8416 = c2_10474->v; ({ const Value t8415 = (truthy(get(t_10661, NM(114), SITE(5430))) ? (equal(pat_10498, TX(455)) ? other2_10499 : ({ const Value t8414[] = {base9_10497, TX(435), Value((equal(pat_10498, TX(440)) ? 0.2 : 0.6))}; call(G.blend2_743, undefined, t8414, uint32_t(3)); })) : base9_10497); set(t8416, NM(49), t8415, SITE(5431)); t8415; }); });
if (fine_10489) {
{
(void)({ Value t8418 = c2_10474->v; ({ const double t8417 = (num(al_10512) * 0.55); set(t8418, NM(163), Value(t8417), SITE(5432)); t8417; }); });
(void)({ const Value t8419 = line8_10493; set(c2_10474->v, NM(140), t8419, SITE(5433)); t8419; });
(void)({ const double t8420 = (lw_10492 * 2.0); set(c2_10474->v, NM(144), Value(t8420), SITE(5434)); t8420; });
(void)({ const Value t8421 = c2_10474->v; invoke(t8421, NM(145), SITE(5435), nullptr, uint32_t(0)); });
(void)({ const Value t8422 = al_10512; set(c2_10474->v, NM(163), t8422, SITE(5436)); t8422; });
}
}
(void)({ const Value t8423 = c2_10474->v; invoke(t8423, NM(143), SITE(5437), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8424 = get(t_10661, NM(773), SITE(5438)); !truthy(t8424) ? t8424 : Value(fine_10489); }))) {
{
(void)({ const Value t8425 = c2_10474->v; invoke(t8425, NM(54), SITE(5439), nullptr, uint32_t(0)); });
(void)({ const Value t8426 = c2_10474->v; invoke(t8426, NM(262), SITE(5440), nullptr, uint32_t(0)); });
(void)({ const Value t8427 = c2_10474->v; invoke(t8427, NM(141), SITE(5441), nullptr, uint32_t(0)); });
(void)({ const Value t8428 = c2_10474->v; ({ const Value t8429[] = {ex_10670, ey_10671, Value((num(l_10668) * 0.3)), Value(0.0), Value(G.TAU15_728)}; invoke(t8428, NM(158), SITE(5442), t8429, uint32_t(5)); }); });
(void)({ Value t8433 = c2_10474->v; ({ const Value t8432 = (truthy(get(o_10479, NM(263), SITE(5446))) ? ({ const Value t8430 = o_10479; ({ const Value t8431[] = {get(t_10661, NM(773), SITE(5443))}; invoke(t8430, NM(263), SITE(5444), t8431, uint32_t(1)); }); }) : get(t_10661, NM(773), SITE(5445))); set(t8433, NM(49), t8432, SITE(5447)); t8432; }); });
(void)({ const Value t8434 = c2_10474->v; invoke(t8434, NM(143), SITE(5448), nullptr, uint32_t(0)); });
(void)({ const Value t8435 = c2_10474->v; invoke(t8435, NM(61), SITE(5449), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8436 = get(t_10661, NM(185), SITE(5450)); !truthy(t8436) ? t8436 : Value(fine_10489); }))) {
{
(void)({ const Value t8437 = c2_10474->v; invoke(t8437, NM(54), SITE(5451), nullptr, uint32_t(0)); });
(void)({ const Value t8438 = c2_10474->v; invoke(t8438, NM(262), SITE(5452), nullptr, uint32_t(0)); });
(void)({ Value t8441 = c2_10474->v; ({ const Value t8440 = ({ const Value t8439[] = {base9_10497, TX(435), Value(0.7)}; call(G.blend2_743, undefined, t8439, uint32_t(3)); }); set(t8441, NM(140), t8440, SITE(5453)); t8440; }); });
(void)({ Value t8443 = c2_10474->v; ({ const double t8442 = (num(l_10668) * 0.09); set(t8443, NM(144), Value(t8442), SITE(5454)); t8442; }); });
{ double i_10679 = 1.0;
for (; (i_10679 < 6.0); (i_10679 = (i_10679 + 1.0))) {
{
double f3_10680 = (i_10679 / 5.4); Value X_10681 = ({ const Value t8445[] = {element(p_10662, 0.0), ex_10670, Value(f3_10680)}; call(G.mix_26, undefined, t8445, uint32_t(3)); }); Value Y_10682 = ({ const Value t8446[] = {element(p_10662, 1.0), ey_10671, Value(f3_10680)}; call(G.mix_26, undefined, t8446, uint32_t(3)); });
(void)({ const Value t8447 = c2_10474->v; invoke(t8447, NM(141), SITE(5455), nullptr, uint32_t(0)); });
(void)({ const Value t8448 = c2_10474->v; ({ const Value t8449[] = {add(X_10681, Value((u_10677 * 2.4))), add(Y_10682, Value((v_10678 * 2.4)))}; invoke(t8448, NM(148), SITE(5456), t8449, uint32_t(2)); }); });
(void)({ const Value t8450 = c2_10474->v; ({ const Value t8451[] = {Value((num(X_10681) - (u_10677 * 2.4))), Value((num(Y_10682) - (v_10678 * 2.4)))}; invoke(t8450, NM(147), SITE(5457), t8451, uint32_t(2)); }); });
(void)({ const Value t8452 = c2_10474->v; invoke(t8452, NM(145), SITE(5458), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8453 = c2_10474->v; invoke(t8453, NM(61), SITE(5459), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_10661, NM(313), SITE(5460)))) {
{
(void)({ const Value t8454 = c2_10474->v; invoke(t8454, NM(141), SITE(5461), nullptr, uint32_t(0)); });
(void)({ const Value t8455 = c2_10474->v; ({ const Value t8456[] = {add(element(p_10662, 0.0), Value(0.06)), add(element(p_10662, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t8455, NM(158), SITE(5462), t8456, uint32_t(5)); }); });
(void)({ Value t8458 = c2_10474->v; ({ const double t8457 = (num(w_10674) * 1.6); set(t8458, NM(144), Value(t8457), SITE(5463)); t8457; }); });
(void)({ const Value t8459 = c2_10474->v; invoke(t8459, NM(145), SITE(5464), nullptr, uint32_t(0)); });
if (near13_10490) {
{
(void)({ const Value t8460 = c2_10474->v; invoke(t8460, NM(141), SITE(5465), nullptr, uint32_t(0)); });
(void)({ const Value t8461 = c2_10474->v; ({ const Value t8462[] = {add(element(p_10662, 0.0), Value(0.06)), add(element(p_10662, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t8461, NM(158), SITE(5466), t8462, uint32_t(5)); }); });
(void)({ const Value t8463 = other2_10499; set(c2_10474->v, NM(140), t8463, SITE(5467)); t8463; });
(void)({ Value t8465 = c2_10474->v; ({ const double t8464 = (num(w_10674) * 0.6); set(t8465, NM(144), Value(t8464), SITE(5468)); t8464; }); });
(void)({ const Value t8466 = c2_10474->v; invoke(t8466, NM(145), SITE(5469), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_10661, NM(774), SITE(5470)))) {
{
(void)({ const Value t8467 = c2_10474->v; invoke(t8467, NM(141), SITE(5471), nullptr, uint32_t(0)); });
(void)({ const Value t8468 = c2_10474->v; ({ const Value t8469[] = {add(element(p_10662, 0.0), Value(0.03)), element(p_10662, 1.0)}; invoke(t8468, NM(148), SITE(5472), t8469, uint32_t(2)); }); });
(void)({ const Value t8470 = c2_10474->v; ({ const Value t8471[] = {Value((num(element(p_10662, 0.0)) - 0.16)), add(element(p_10662, 1.0), Value(0.02)), Value((num(element(p_10662, 0.0)) - 0.13)), add(element(p_10662, 1.0), Value(0.16)), Value((num(element(p_10662, 0.0)) - 0.06)), add(element(p_10662, 1.0), Value(0.1))}; invoke(t8470, NM(340), SITE(5473), t8471, uint32_t(6)); }); });
(void)({ const Value t8472 = c2_10474->v; ({ const Value t8473[] = {Value((num(element(p_10662, 0.0)) - 0.02)), add(element(p_10662, 1.0), Value(0.04)), Value((num(element(p_10662, 0.0)) - 0.12)), Value((num(element(p_10662, 1.0)) - 0.02)), Value((num(element(p_10662, 0.0)) - 0.17)), add(add(element(p_10662, 1.0), Value(0.05)), Value((0.03 * a2_10667)))}; invoke(t8472, NM(340), SITE(5474), t8473, uint32_t(6)); }); });
(void)({ const Value t8474 = w_10674; set(c2_10474->v, NM(144), t8474, SITE(5475)); t8474; });
(void)({ const Value t8475 = c2_10474->v; invoke(t8475, NM(145), SITE(5476), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8476 = c2_10474->v; invoke(t8476, NM(141), SITE(5477), nullptr, uint32_t(0)); });
(void)({ const Value t8477 = c2_10474->v; ({ const Value t8478[] = {add(element(p_10662, 0.0), Value(0.04)), Value((num(element(p_10662, 1.0)) - 0.01))}; invoke(t8477, NM(148), SITE(5478), t8478, uint32_t(2)); }); });
(void)({ const Value t8479 = c2_10474->v; ({ const Value t8480[] = {Value(mx_10672), my_10673, ex_10670, ey_10671}; invoke(t8479, NM(329), SITE(5479), t8480, uint32_t(4)); }); });
(void)({ Value t8482 = c2_10474->v; ({ const double t8481 = (num(w_10674) * 1.7); set(t8482, NM(144), Value(t8481), SITE(5480)); t8481; }); });
(void)({ const Value t8483 = c2_10474->v; invoke(t8483, NM(145), SITE(5481), nullptr, uint32_t(0)); });
if (truthy(get(t_10661, NM(769), SITE(5482)))) {
{
(void)({ const Value t8484 = c2_10474->v; invoke(t8484, NM(141), SITE(5483), nullptr, uint32_t(0)); });
(void)({ const Value t8485 = c2_10474->v; ({ const Value t8486[] = {ex_10670, Value((num(ey_10671) - (num(get(t_10661, NM(769), SITE(5484))) * 0.6))), Value((num(get(t_10661, NM(769), SITE(5485))) * 0.7)), Value((num(get(t_10661, NM(769), SITE(5486))) * 1.7)), Value((a2_10667 * 0.5)), Value(0.0), Value(G.TAU15_728)}; invoke(t8485, NM(142), SITE(5487), t8486, uint32_t(7)); }); });
(void)({ Value t8489 = c2_10474->v; ({ const Value t8488 = ({ const Value t8487[] = {base9_10497, TX(474), Value(0.5)}; call(G.blend2_743, undefined, t8487, uint32_t(3)); }); set(t8489, NM(49), t8488, SITE(5488)); t8488; }); });
(void)({ const Value t8490 = c2_10474->v; invoke(t8490, NM(143), SITE(5489), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_10661, NM(775), SITE(5490)))) {
{
(void)({ const Value t8491 = c2_10474->v; invoke(t8491, NM(141), SITE(5491), nullptr, uint32_t(0)); });
(void)({ const Value t8492 = c2_10474->v; ({ const Value t8493[] = {ex_10670, ey_10671, get(t_10661, NM(775), SITE(5492)), Value(0.0), Value(G.TAU15_728)}; invoke(t8492, NM(158), SITE(5493), t8493, uint32_t(5)); }); });
(void)({ const Value t8494 = c2_10474->v; invoke(t8494, NM(143), SITE(5494), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8496 = ({ const Value t8495 = get(t_10661, NM(770), SITE(5495)); !truthy(t8495) ? t8495 : get(t_10661, NM(773), SITE(5496)); }); !truthy(t8496) ? t8496 : Value(fine_10489); }))) {
{
(void)({ const Value t8497 = c2_10474->v; invoke(t8497, NM(141), SITE(5497), nullptr, uint32_t(0)); });
(void)({ const Value t8498 = c2_10474->v; ({ const Value t8499[] = {ex_10670, ey_10671, Value((num(w_10674) * 0.9)), Value(0.0), Value(G.TAU15_728)}; invoke(t8498, NM(158), SITE(5498), t8499, uint32_t(5)); }); });
(void)({ Value t8501 = c2_10474->v; ({ const Value t8500 = get(t_10661, NM(773), SITE(5499)); set(t8501, NM(49), t8500, SITE(5500)); t8500; }); });
(void)({ const Value t8502 = c2_10474->v; invoke(t8502, NM(143), SITE(5501), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27137
Value w734(const Call& c) { (void)c;     Value v_11629 = c[0]; 
return Value((num(v_11629) * 0.8));
}
// function 28780
Value w863(const Call& c) { (void)c;     Value a2_12272 = c[0]; 
return ({ const Value t13706 = TX(925); set(a2_12272, NM(10), t13706, SITE(8687)); t13706; });
}
// function 29171
static Sleeper g938(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12418 = c[0]; 
Value s2_12419 = ({ const Value t14560 = S37_12418; ({ const Value t14561[] = {TX(35), TX(32)}; invoke(t14560, NM(901), SITE(9260), t14561, uint32_t(2)); }); }); Value a2_12420 = ({ const Value t14562 = S37_12418; ({ const Value t14563[] = {TX(709), s2_12419}; invoke(t14562, NM(902), SITE(9261), t14563, uint32_t(2)); }); }); Value b_12421 = ({ const Value t14564 = S37_12418; ({ const Value t14565[] = {TX(994), get(a2_12420, NM(0), SITE(9262)), Value((num(get(S37_12418, NM(88), SITE(9263))) - 0.02))}; invoke(t14564, NM(909), SITE(9264), t14565, uint32_t(3)); }); }); double d_12422 = (equal(s2_12419, TX(35)) ? 1.0 : (-1.0));
(void)({ const Value t14567 = ({ const Value t14566 = TX(995); set(a2_12420, NM(438), t14566, SITE(9265)); t14566; }); set(a2_12420, NM(95), t14567, SITE(9266)); t14567; });
(void)({ const double t14568 = 0.12; set(a2_12420, NM(616), Value(t14568), SITE(9267)); t14568; });
(void)({ const Value t14569 = S37_12418; ({ const Value t14570[] = {TX(995), Value((-20.0)), a2_12420}; invoke(t14569, NM(884), SITE(9268), t14570, uint32_t(3)); }); });
Value roll4_12423 = Value(function(w939, "roll4", 1, {a2_12420, Value(d_12422), S37_12418, b_12421}, 0));
(void)(co_await Each{({ const Value t14571[] = {get(S37_12418, NM(0), SITE(9269))}; call(roll4_12423, undefined, t14571, uint32_t(1)); })});
double t_12424 = 0.0;
Value good_12425 = ({ const Value t14572 = S37_12418; ({ const Value t14573[] = {Value(0.65)}; invoke(t14572, NM(584), SITE(9270), t14573, uint32_t(1)); }); });
while ((t_12424 < 1.0)) {
{
(void)(t_12424 = ({ double t14574 = t_12424; (t14574 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14575 = a2_12420; const Value t14577 = get(t14575, NM(0), SITE(9271)); const Value t14578 = add(t14577, Value((d_12422 * 0.035))); set(t14575, NM(0), t14578, SITE(9272)); t14578; });
(void)({ const Value t14579 = get(a2_12420, NM(0), SITE(9273)); set(b_12421, NM(0), t14579, SITE(9274)); t14579; });
(void)({ const double t14581 = (0.12 + ({ double t14580 = (2.2 * t_12424); (t14580 * (1.0 - t_12424)); })); set(a2_12420, NM(616), Value(t14581), SITE(9275)); t14581; });
(void)({ const double t14583 = Jmax(0.0, ({ double t14582 = (1.9 * t_12424); (t14582 * (1.0 - t_12424)); })); set(b_12421, NM(616), Value(t14583), SITE(9276)); t14583; });
}
}
(void)({ const double t14584 = 0.0; set(b_12421, NM(616), Value(t14584), SITE(9277)); t14584; });
(void)({ const double t14585 = 0.12; set(a2_12420, NM(616), Value(t14585), SITE(9278)); t14585; });
if (!truthy(good_12425)) {
{
(void)({ const double t14586 = 0.0; set(a2_12420, NM(616), Value(t14586), SITE(9279)); t14586; });
(void)({ const double t14587 = 0.0; set(a2_12420, NM(438), Value(t14587), SITE(9280)); t14587; });
(void)({ const Value t14588 = S37_12418; ({ const Value t14589[] = {TX(958), Value((-14.0)), a2_12420}; invoke(t14588, NM(884), SITE(9281), t14589, uint32_t(3)); }); });
(void)({ const Value t14590 = b_12421; const Value t14592 = get(t14590, NM(0), SITE(9282)); const Value t14593 = add(t14592, Value((d_12422 * 1.5))); set(t14590, NM(0), t14593, SITE(9283)); t14593; });
(void)(co_await Each{({ const Value t14594 = a2_12420; ({ const Value t14595[] = {TX(996), Value(2.2)}; invoke(t14594, NM(904), SITE(9284), t14595, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14596 = a2_12420; ({ const Value t14597[] = {TX(677), Value(2.0)}; invoke(t14596, NM(904), SITE(9285), t14597, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14598 = a2_12420; ({ const Value t14599[] = {get(b_12421, NM(0), SITE(9286)), get(S37_12418, NM(88), SITE(9287))}; invoke(t14598, NM(900), SITE(9288), t14599, uint32_t(2)); }); })});
(void)({ const double t14600 = 0.12; set(a2_12420, NM(616), Value(t14600), SITE(9289)); t14600; });
(void)({ const Value t14602 = ({ const Value t14601 = TX(995); set(a2_12420, NM(438), t14601, SITE(9290)); t14601; }); set(a2_12420, NM(95), t14602, SITE(9291)); t14602; });
}
} else {
if (truthy(({ const Value t14603 = S37_12418; ({ const Value t14604[] = {Value(0.4)}; invoke(t14603, NM(584), SITE(9292), t14604, uint32_t(1)); }); }))) {
(void)({ const Value t14605 = S37_12418; ({ const Value t14606[] = {TX(782), Value((-22.0)), a2_12420}; invoke(t14605, NM(884), SITE(9293), t14606, uint32_t(3)); }); });
}
}
(void)({ const Value t14607 = S37_12418; ({ const Value t14608[] = {TX(995), Value((-20.0)), a2_12420}; invoke(t14607, NM(884), SITE(9294), t14608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14609[] = {((d_12422 > 0.0) ? add(element(get(S37_12418, NM(296), SITE(9295)), 1.0), Value(2.0)) : Value((num(element(get(S37_12418, NM(296), SITE(9296)), 0.0)) - 2.0)))}; call(roll4_12423, undefined, t14609, uint32_t(1)); })});
co_return undefined;
}
Value w938(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g938(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29515
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12540 = c[0]; 
Value a2_12541 = ({ const Value t15288 = S37_12540; ({ const Value t15289[] = {TX(662), ({ const Value t15290 = S37_12540; ({ const Value t15291[] = {TX(35), TX(32)}; invoke(t15290, NM(901), SITE(9784), t15291, uint32_t(2)); }); })}; invoke(t15288, NM(902), SITE(9785), t15289, uint32_t(2)); }); });
(void)({ const Value t15292 = TX(1033); set(a2_12541, NM(10), t15292, SITE(9786)); t15292; });
(void)({ const Value t15294 = ({ const Value t15293 = TX(910); set(a2_12541, NM(95), t15293, SITE(9787)); t15293; }); set(a2_12541, NM(438), t15294, SITE(9788)); t15294; });
(void)(co_await Each{({ const Value t15295 = a2_12541; ({ const Value t15296[] = {get(S37_12540, NM(0), SITE(9789)), get(S37_12540, NM(88), SITE(9790)), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t15295, NM(900), SITE(9791), t15296, uint32_t(3)); }); })});
Value b_12542 = ({ const Value t15297 = S37_12540; ({ const Value t15298[] = {TX(675)}; invoke(t15297, NM(902), SITE(9792), t15298, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15299 = b_12542; ({ const Value t15300[] = {add(get(S37_12540, NM(0), SITE(9793)), Value(1.0)), get(S37_12540, NM(88), SITE(9794))}; invoke(t15299, NM(900), SITE(9795), t15300, uint32_t(2)); }); })});
(void)({ const double t15301 = 1.0; set(a2_12541, NM(96), Value(t15301), SITE(9796)); t15301; });
(void)({ const double t15302 = (-1.0); set(b_12542, NM(96), Value(t15302), SITE(9797)); t15302; });
(void)(co_await Each{({ const Value t15303 = b_12542; ({ const Value t15304[] = {TX(460), Value(2.0)}; invoke(t15303, NM(904), SITE(9798), t15304, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15305 = b_12542; ({ const Value t15306[] = {TX(979), Value(3.0)}; invoke(t15305, NM(904), SITE(9799), t15306, uint32_t(2)); }); })});
(void)({ const Value t15307 = S37_12540; ({ const Value t15308[] = {TX(942), Value((-24.0)), b_12542}; invoke(t15307, NM(884), SITE(9800), t15308, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15309 = b_12542; ({ const Value t15310[] = {TX(910), Value(1.5), made(SHAPE(98), {TX(1034)})}; invoke(t15309, NM(904), SITE(9801), t15310, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15311 = S37_12540; ({ const Value t15312[] = {({ const Value t15313 = a2_12541; ({ const Value t15314[] = {TX(1016), Value(2.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15313, NM(904), SITE(9802), t15314, uint32_t(3)); }); }), ({ const Value t15315 = b_12542; ({ const Value t15316[] = {TX(1016), Value(2.0)}; invoke(t15315, NM(904), SITE(9803), t15316, uint32_t(2)); }); })}; invoke(t15311, NM(240), SITE(9804), t15312, uint32_t(2)); }); })});
(void)({ const Value t15317 = S37_12540; ({ const Value t15318[] = {({ const Value t15319 = b_12542; invoke(t15319, NM(906), SITE(9805), nullptr, uint32_t(0)); })}; invoke(t15317, NM(291), SITE(9806), t15318, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15320 = a2_12541; ({ const Value t15321[] = {Value(0.0), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t15320, NM(906), SITE(9807), t15321, uint32_t(2)); }); })});
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 31839
Value f1279(Value P14_13228) { Globals& G = *now_; 

(void)({ Value t20160 = made(SHAPE(254), {listed({TX(660), TX(669), TX(52)}), Value(1.0)}); f1280(TX(1227), 0.0, t20160, Value(function(w1283, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20161 = made(SHAPE(255), {listed({TX(660), TX(669), TX(653)}), Value(6.0)}); f1280(TX(1228), 0.0, t20161, Value(function(w1284, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20162 = made(SHAPE(255), {listed({TX(660), TX(669), TX(653)}), Value(8.0)}); f1280(TX(1229), 1.0, t20162, Value(function(w1285, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20163 = made(SHAPE(255), {listed({TX(52), TX(669), TX(660)}), Value(4.0)}); f1280(TX(1230), 1.0, t20163, Value(function(w1286, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20165 = made(SHAPE(256), {TX(654)}); f1281(TX(1231), 0.0, t20165, ({ const Value t20164[] = {made(SHAPE(246), {listed({TX(663), TX(877), TX(935), TX(712), TX(709)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1157), TX(667), TX(1232)}), listed({TX(1000), TX(614), TX(1233)}), listed({TX(1000), TX(805), TX(1234)})})})}; call(G.meal_977, undefined, t20164, uint32_t(1)); }), P14_13228); });
(void)({ Value t20167 = made(SHAPE(256), {TX(654)}); f1281(TX(1235), 0.0, t20167, ({ const Value t20166[] = {made(SHAPE(257), {listed({TX(16), TX(662), TX(663), TX(877)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1000), TX(805), TX(1236)}), listed({TX(1157), TX(667), TX(398)})})})}; call(G.meal_977, undefined, t20166, uint32_t(1)); }), P14_13228); });
(void)({ Value t20169 = made(SHAPE(256), {TX(654)}); f1281(TX(1237), 0.0, t20169, ({ const Value t20168[] = {made(SHAPE(257), {listed({TX(670), TX(978), TX(680)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1157), TX(823), TX(1238)}), listed({TX(1000), TX(685), TX(828)})})})}; call(G.meal_977, undefined, t20168, uint32_t(1)); }), P14_13228); });
(void)({ Value t20171 = made(SHAPE(256), {TX(654)}); f1281(TX(1239), 1.0, t20171, ({ const Value t20170[] = {made(SHAPE(257), {listed({TX(16), TX(662), TX(663)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1001), TX(684)}), listed({TX(857), TX(684)}), listed({TX(1000), TX(685), TX(1234)})})})}; call(G.meal_977, undefined, t20170, uint32_t(1)); }), P14_13228); });
(void)({ Value t20172 = made(SHAPE(256), {TX(654)}); f1281(TX(1240), 0.0, t20172, Value(function(w1287, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20173 = made(SHAPE(256), {TX(654)}); f1281(TX(1241), 0.0, t20173, Value(function(w1288, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20174 = made(SHAPE(256), {TX(654)}); f1281(TX(1242), 2.0, t20174, Value(function(w1289, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20175 = made(SHAPE(258), {TX(52), Value(1.0), TX(1244)}); f1281(TX(1243), 1.0, t20175, Value(function(w1290, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20176 = made(SHAPE(259), {get(G.WC_945, NM(841), SITE(13038)), TX(52), Value(1.0)}); f1281(TX(1245), 0.0, t20176, Value(function(w1291, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20177 = made(SHAPE(259), {Value((num(get(G.WC_945, NM(841), SITE(13039))) - 2.0)), TX(52), Value(1.0)}); f1281(TX(1246), 0.0, t20177, Value(function(w1292, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20178 = made(SHAPE(259), {get(G.WC_945, NM(76), SITE(13040)), TX(52), Value(1.0)}); f1281(TX(1247), 0.0, t20178, Value(function(w1296, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20179 = made(SHAPE(259), {Value(G.BOARD_948), TX(52), Value(1.0)}); f1281(TX(1248), 0.0, t20179, Value(function(w1297, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20180 = made(SHAPE(259), {Value(G.SCOPE_949), TX(653), Value(1.0)}); f1281(TX(1249), 0.0, t20180, Value(function(w1302, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20181 = made(SHAPE(255), {TX(653), Value(3.0)}); f1281(TX(1250), 0.0, t20181, Value(function(w1303, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20182 = made(SHAPE(255), {listed({TX(52), TX(690), TX(669)}), Value(2.4)}); f1281(TX(1251), 0.0, t20182, Value(function(w1306, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20183 = made(SHAPE(255), {listed({TX(653), TX(660)}), Value(3.4)}); f1281(TX(1252), 0.0, t20183, Value(function(w1307, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20184 = made(SHAPE(255), {TX(653), Value(8.0)}); f1281(TX(1253), 0.0, t20184, Value(function(w1308, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20185 = made(SHAPE(255), {TX(653), Value(4.0)}); f1281(TX(1254), 1.0, t20185, Value(function(w1312, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20186 = made(SHAPE(255), {TX(653), Value(4.6)}); f1281(TX(1255), 1.0, t20186, Value(function(w1317, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20187 = made(SHAPE(255), {TX(653), Value(4.0)}); f1281(TX(1256), 1.0, t20187, Value(function(w1323, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20188 = made(SHAPE(259), {get(G.WC_945, NM(841), SITE(13041)), TX(52), Value(1.0)}); f1281(TX(1257), 2.0, t20188, Value(function(w1324, "", 1, {}, 0)), P14_13228); });
(void)({ Value t20189 = made(SHAPE(260), {TX(654), Value(true), TX(1259)}); f1281(TX(1258), 3.0, t20189, Value(function(w1325, "", 1, {}, 0)), P14_13228); });
return undefined;
}
// function 32011
Value w1293(const Call& c) { (void)c;   const Value l_13288 = c.fn->held_()[0]; const Value S37_13287 = c.fn->held_()[1];  Value a2_13289 = c[0]; Value i_13290 = c[1]; 
return ({ const Value t20570 = Value(function(w1294, "", 0, {a2_13289, i_13290, l_13288, S37_13287}, 0)); call(t20570, undefined, nullptr, uint32_t(0)); });
}
// bought 32411
static Sleeper g1339(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13420 = c[0]; Value a2_13421 = c[1]; Value car3_13422 = c[2]; 
Value k_13423 = ({ const Value t21397 = S37_13420; ({ const Value t21398[] = {TX(614), TX(1281), TX(316), TX(1104), TX(47), TX(196), TX(614), TX(684), TX(1282)}; invoke(t21397, NM(901), SITE(13818), t21398, uint32_t(9)); }); });
if (equal(k_13423, TX(1281))) {
{
const Value t21400 = listOf(({ const Value t21399[] = {S37_13420}; call(G.snack_993, undefined, t21399, uint32_t(1)); })); Value has8_13424 = element(t21400, 0.0); Value pose3_13425 = element(t21400, 1.0);
(void)({ const Value t21401 = has8_13424; set(a2_13421, NM(10), t21401, SITE(13819)); t21401; });
(void)({ const Value t21404 = ({ const Value t21402 = S37_13420; ({ const Value t21403[] = {TX(341), TX(420), TX(1216), TX(398)}; invoke(t21402, NM(901), SITE(13820), t21403, uint32_t(4)); }); }); set(a2_13421, NM(131), t21404, SITE(13821)); t21404; });
if (truthy(({ const Value t21405 = S37_13420; ({ const Value t21406[] = {Value(0.6)}; invoke(t21405, NM(584), SITE(13822), t21406, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21407 = a2_13421; ({ const Value t21408[] = {pose3_13425, ({ const Value t21409 = S37_13420; ({ const Value t21410[] = {Value(5.0), Value(14.0)}; invoke(t21409, NM(97), SITE(13823), t21410, uint32_t(2)); }); })}; invoke(t21407, NM(904), SITE(13824), t21408, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_13423, TX(614))) {
{
(void)({ const Value t21411 = TX(614); set(a2_13421, NM(10), t21411, SITE(13825)); t21411; });
(void)(co_await Each{({ const Value t21412 = a2_13421; ({ const Value t21413[] = {TX(665), ({ const Value t21414 = S37_13420; ({ const Value t21415[] = {Value(4.0), Value(12.0)}; invoke(t21414, NM(97), SITE(13826), t21415, uint32_t(2)); }); })}; invoke(t21412, NM(904), SITE(13827), t21413, uint32_t(2)); }); })});
if (truthy(({ const Value t21416 = S37_13420; ({ const Value t21417[] = {Value(0.12)}; invoke(t21416, NM(584), SITE(13828), t21417, uint32_t(1)); }); }))) {
{
(void)({ const Value t21418 = S37_13420; ({ const Value t21419[] = {TX(977), Value((-24.0)), a2_13421}; invoke(t21418, NM(884), SITE(13829), t21419, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21420 = a2_13421; ({ const Value t21421[] = {TX(677), Value(2.4)}; invoke(t21420, NM(904), SITE(13830), t21421, uint32_t(2)); }); })});
(void)({ const Value t21422 = S37_13420; ({ const Value t21423[] = {TX(986), add(get(a2_13421, NM(0), SITE(13831)), Value(0.2)), get(a2_13421, NM(88), SITE(13832)), Value(60.0), made(SHAPE(190), {Value(0.2)})}; invoke(t21422, NM(915), SITE(13833), t21423, uint32_t(5)); }); });
(void)({ const Value t21424 = ({ 0.0; undefined; }); set(a2_13421, NM(10), t21424, SITE(13834)); t21424; });
}
}
}
} else {
if (equal(k_13423, TX(316))) {
(void)({ const double t21425 = 1.0; set(a2_13421, NM(127), Value(t21425), SITE(13835)); t21425; });
} else {
if (equal(k_13423, TX(1104))) {
{
(void)({ const Value t21426 = TX(1104); set(a2_13421, NM(10), t21426, SITE(13836)); t21426; });
}
} else {
if (equal(k_13423, TX(47))) {
(void)({ const Value t21427 = TX(805); set(a2_13421, NM(10), t21427, SITE(13837)); t21427; });
} else {
if (equal(k_13423, TX(684))) {
{
(void)({ const Value t21428 = TX(684); set(a2_13421, NM(10), t21428, SITE(13838)); t21428; });
(void)(co_await Each{({ const Value t21429 = a2_13421; ({ const Value t21430[] = {TX(916), ({ const Value t21431 = S37_13420; ({ const Value t21432[] = {Value(3.0), Value(7.0)}; invoke(t21431, NM(97), SITE(13839), t21432, uint32_t(2)); }); })}; invoke(t21429, NM(904), SITE(13840), t21430, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21435 = equal(k_13423, TX(1282)); !t21435 ? Value(t21435) : ({ const Value t21433 = S37_13420; ({ const Value t21434[] = {Value(0.4)}; invoke(t21433, NM(584), SITE(13841), t21434, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21436 = TX(1282); set(a2_13421, NM(10), t21436, SITE(13842)); t21436; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21437 = a2_13421; ({ const Value t21438[] = {add(get(car3_13422, NM(0), SITE(13843)), Value(0.3)), get(car3_13422, NM(91), SITE(13844)), made(SHAPE(198), {Value(false)})}; invoke(t21437, NM(900), SITE(13845), t21438, uint32_t(3)); }); })});
(void)({ const Value t21439 = ({ 0.0; undefined; }); set(a2_13421, NM(10), t21439, SITE(13846)); t21439; });
(void)({ const double t21440 = 0.0; set(a2_13421, NM(127), Value(t21440), SITE(13847)); t21440; });
co_return undefined;
}
Value w1339(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1339(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 34026
Value f1417(Value P14_13641, Value land_13642) { Globals& G = *now_; 
Value l_13643 = Value(array());
if (equal(get(P14_13641, NM(9), SITE(14677)), TX(18))) {
{
bool shade8_13651 = (!equal(get(land_13642, NM(1), SITE(14678)), TX(12)) && !equal(get(land_13642, NM(1), SITE(14679)), TX(19)));
for (Walk t22715(G.TABLES_942); t22715.next();) { Value x_13653 = t22715.now();
{
(void)f1418(TX(654), x_13653, Value(G.TZ_944), 0.6, 0.4, undefined, l_13643);
for (Walk t22716(listed({Value((-1.0)), Value(1.0)})); t22716.next();) { Value q2_13654 = t22716.now();
{
(void)({ Value t22717 = add(x_13653, Value((num(q2_13654) * 1.05))); f1418(TX(1323), t22717, Value(G.TZ_944), 0.45, 0.3, undefined, l_13643); });
if (shade8_13651) {
{
(void)({ Value t22718 = add(x_13653, Value((num(q2_13654) * 1.75))); f1418(TX(1324), t22718, Value((G.TZ_944 - 0.8)), 0.06, 0.06, undefined, l_13643); });
(void)({ Value t22719 = add(x_13653, Value((num(q2_13654) * 1.6))); f1418(TX(1324), t22719, Value((G.TZ_944 + 0.9)), 0.06, 0.06, undefined, l_13643); });
}
}
}
}
}
}
for (Walk t22720(G.LAMPS_946); t22720.next();) { Value x_13655 = t22720.now();
(void)f1418(TX(1325), x_13655, Value(24.55), 0.1, 0.1, undefined, l_13643);
}
(void)f1418(TX(921), Value((G.BIN_947 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_13643);
(void)({ double t22723 = (num(({ Value t22721 = get(G.WC_945, NM(75), SITE(14680)); add(t22721, get(G.WC_945, NM(76), SITE(14681))); })) / 2.0); Value t22724 = add(get(G.WC_945, NM(88), SITE(14682)), Value(1.6)); f1418(TX(651), Value(t22723), t22724, ((({ Value t22722 = get(G.WC_945, NM(76), SITE(14683)); (num(t22722) - num(get(G.WC_945, NM(75), SITE(14684)))); }) / 2.0) + 0.1), 1.55, undefined, l_13643); });
(void)({ Value t22725 = add(get(G.WC_945, NM(76), SITE(14685)), Value(0.35)); f1418(TX(1326), t22725, get(G.WC_945, NM(88), SITE(14686)), 0.28, 0.22, undefined, l_13643); });
(void)f1418(TX(652), Value(G.BOARD_948), Value(25.4), 1.0, 0.1, undefined, l_13643);
(void)f1418(TX(1327), Value(G.SCOPE_949), Value(27.4), 0.15, 0.15, undefined, l_13643);
if (((equal(get(land_13642, NM(1), SITE(14687)), TX(12)) || equal(get(land_13642, NM(1), SITE(14688)), TX(19))) || equal(get(land_13642, NM(1), SITE(14689)), TX(10)))) {
{
(void)f1418(TX(1328), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_13643);
(void)f1418(TX(634), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_13643);
}
}

(void)({ const Value t22726 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t22727[] = {Value(function(w1420, "", 2, {P14_13641, l_13643}, 2))}; invoke(t22726, NM(12), SITE(14690), t22727, uint32_t(1)); }); });
}
} else {
{
{ double q2_13660 = (-2.0);
for (; (q2_13660 < 3.0); (q2_13660 = (q2_13660 + 1.0))) {
(void)f1418(TX(197), Value((q2_13660 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_13643);
} }
Value S37_13659 = ({ const Value t22729 = get(land_13642, NM(501), SITE(14691)); truthy(t22729) ? t22729 : Value(object()); });
if (!truthy(get(S37_13659, NM(248), SITE(14692)))) {
for (Walk t22730(({ const Value t22731 = get(S37_13659, NM(862), SITE(14693)); truthy(t22731) ? t22731 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t22730.next();) { Value x_13661 = t22730.now();
(void)f1418(TX(1324), Value(({ double t22732 = (num(x_13661) * 0.99); (t22732 + (equal(x_13661, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_13643);
}
}
for (Walk t22733((equal(get(land_13642, NM(1), SITE(14695)), TX(43)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_13642, NM(1), SITE(14694)), TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t22733.next();) { Value x_13662 = t22733.now();
(void)f1418(TX(1324), x_13662, Value(14.3), 0.3, 0.2, undefined, l_13643);
}
}
}
return l_13643;
}
// tube 38361
Value f1502(Value q2_14341, Value d_14342, double s2_14343, Value slab2_14344, double dim11_14345) { Globals& G = *now_; if (missing(slab2_14344)) slab2_14344 = Value(1.0); if (missing(dim11_14345)) dim11_14345 = 1.0; 
Value m3_14346 = ({ const Value t24250 = G.kept3_1101; ({ const Value t24251[] = {q2_14341}; invoke(t24250, NM(159), SITE(15897), t24251, uint32_t(1)); }); });
if (({ Value t24252 = m3_14346; !equal(t24252, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t24253 = G.kept3_1101; ({ const Value t24254[] = {q2_14341}; invoke(t24253, NM(476), SITE(15898), t24254, uint32_t(1)); }); });
(void)({ const Value t24255 = G.kept3_1101; ({ const Value t24256[] = {q2_14341, m3_14346}; invoke(t24255, NM(162), SITE(15899), t24256, uint32_t(2)); }); });
return m3_14346;
}
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
double x02_14347 = (num(element(get(d_14342, NM(483), SITE(15900)), 0.0)) - 45.0); double high4_14348 = ({ double t24259 = ({ Value t24258 = ({ const Value t24257 = get(d_14342, NM(983), SITE(15901)); truthy(t24257) ? t24257 : Value(0.0); }); Jmax(num(t24258), num(get(d_14342, NM(407), SITE(15902)))); }); (t24259 + (truthy(get(d_14342, NM(748), SITE(15903))) ? 160.0 : 25.0)); }); double W8_14349 = std::ceil((((num(element(get(d_14342, NM(483), SITE(15904)), 1.0)) - x02_14347) + 45.0) * s2_14343)); double H6_14350 = std::ceil(((high4_14348 + 25.0) * s2_14343)); Value c2_14351 = ({ const Value t24260 = global(NM(31), SITE(15905)); ({ const Value t24261[] = {TX(310)}; invoke(t24260, NM(604), SITE(15906), t24261, uint32_t(1)); }); });
(void)({ const double t24262 = W8_14349; set(c2_14351, NM(51), Value(t24262), SITE(15907)); t24262; });
(void)({ const double t24263 = H6_14350; set(c2_14351, NM(344), Value(t24263), SITE(15908)); t24263; });
Value x_14352 = ({ const Value t24264 = c2_14351; ({ const Value t24265[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t24264, NM(605), SITE(15909), t24265, uint32_t(2)); }); });
(void)({ const Value t24266 = x_14352; ({ const Value t24267[] = {Value(s2_14343), Value(0.0), Value(0.0), Value((-s2_14343)), Value(((-x02_14347) * s2_14343)), Value((high4_14348 * s2_14343))}; invoke(t24266, NM(1021), SITE(15910), t24267, uint32_t(6)); }); });
(void)({ const Value t24268 = TX(1348); set(x_14352, NM(49), t24268, SITE(15911)); t24268; });
(void)({ const Value t24269 = x_14352; ({ const Value t24270[] = {q2_14341}; invoke(t24269, NM(143), SITE(15912), t24270, uint32_t(1)); }); });
Value M7_14353 = get(({ const Value t24271 = x_14352; ({ const Value t24272[] = {Value(0.0), Value(0.0), Value(W8_14349), Value(H6_14350)}; invoke(t24271, NM(1022), SITE(15913), t24272, uint32_t(4)); }); }), NM(607), SITE(15914));
double a2_14354 = W8_14349; double b_14355 = 0.0; double t_14356 = H6_14350; double e_14357 = 0.0;
{ double y_14369 = 0.0;
for (; (y_14369 < H6_14350); (y_14369 = (y_14369 + 1.0))) {
{ double z_14370 = 0.0;
for (; (z_14370 < W8_14349); (z_14370 = (z_14370 + 1.0))) {
if (less(element(M7_14353, ((({ double t24275 = (y_14369 * W8_14349); (t24275 + z_14370); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t24276 = z_14370; (t24276 < a2_14354); })) {
(void)(a2_14354 = z_14370);
}
if (({ double t24277 = z_14370; (t24277 > b_14355); })) {
(void)(b_14355 = z_14370);
}
if (({ double t24278 = y_14369; (t24278 < t_14356); })) {
(void)(t_14356 = y_14369);
}
(void)(e_14357 = y_14369);
}
}
} }
} }
if ((({ double t24279 = b_14355; (t24279 <= a2_14354); }) || ({ double t24280 = e_14357; (t24280 <= t_14356); }))) {
{
(void)({ const Value t24281 = G.kept3_1101; ({ const Value t24282[] = {q2_14341, null}; invoke(t24281, NM(162), SITE(15915), t24282, uint32_t(2)); }); });
return null;
}
}
double w_14358 = (({ double t24283 = b_14355; (t24283 - a2_14354); }) + 1.0); double h4_14359 = (({ double t24284 = e_14357; (t24284 - t_14356); }) + 1.0); Value F6_14360 = ({ const Value t24285[] = {Value((w_14358 * h4_14359))}; construct(global(NM(490), SITE(15916)), t24285, uint32_t(1)); }); Value G15_14361 = ({ const Value t24286[] = {Value((w_14358 * h4_14359))}; construct(global(NM(490), SITE(15917)), t24286, uint32_t(1)); }); Value row7_14362 = ({ const Value t24287[] = {Value(w_14358)}; construct(global(NM(490), SITE(15918)), t24287, uint32_t(1)); }); double n3_14363 = Jmax(1.0, Jround((1.2 * s2_14343)));
{ double z_14371 = 0.0;
for (; (z_14371 < w_14358); (z_14371 = (z_14371 + 1.0))) {
{ double y_14372 = 0.0;
for (; (y_14372 < h4_14359); (y_14372 = (y_14372 + 1.0))) {
{
if (less(element(M7_14353, ((({ double t24292 = ({ double t24291 = (({ double t24290 = y_14372; (t24290 + t_14356); }) * W8_14349); (t24291 + z_14371); }); (t24292 + a2_14354); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_14373 = y_14372;
while (((k_14373 < h4_14359) && less(element(M7_14353, ((({ double t24295 = ({ double t24294 = (({ double t24293 = k_14373; (t24293 + t_14356); }) * W8_14349); (t24294 + z_14371); }); (t24295 + a2_14354); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_14373 = (k_14373 + 1.0));
}
double l_14374 = ({ double t24296 = k_14373; (t24296 - y_14372); }); Value one8_14375 = ({ const Value t24297[] = {Value(((l_14374 / s2_14343) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp6_1094, undefined, t24297, uint32_t(3)); });
{ double j_14376 = y_14372;
for (; ({ double t24299 = j_14376; (t24299 < k_14373); }); (j_14376 = (j_14376 + 1.0))) {
{
double u_14377 = (1.0 - ((2.0 * (({ double t24300 = j_14376; (t24300 - y_14372); }) + 0.5)) / l_14374));
(void)({ double t24304 = ({ double t24302 = (j_14376 * w_14358); (t24302 + z_14371); }); ({ const double t24303 = ({ double t24301 = ((num(one8_14375) * ((u_14377 > 0.0) ? 82.0 : 74.0)) * Jsign(u_14377)); (t24301 * Jpow(std::fabs(u_14377), (1.15 * num(slab2_14344)))); }); put(F6_14360, Value(t24304), Value(t24303)); t24303; }); });
(void)({ const double t24306 = 1.0; put(G15_14361, Value(({ double t24305 = (j_14376 * w_14358); (t24305 + z_14371); })), Value(t24306)); t24306; });
}
} }
(void)(y_14372 = k_14373);
}
} }
} }
{ double y_14378 = 0.0;
for (; (y_14378 < h4_14359); (y_14378 = (y_14378 + 1.0))) {
{
Value f3_14379 = ({ const Value t24308 = F6_14360; ({ const Value t24309[] = {Value((y_14378 * w_14358)), Value(((y_14378 * w_14358) + w_14358))}; invoke(t24308, NM(258), SITE(15919), t24309, uint32_t(2)); }); }); Value g_14380 = ({ const Value t24310 = G15_14361; ({ const Value t24311[] = {Value((y_14378 * w_14358)), Value(((y_14378 * w_14358) + w_14358))}; invoke(t24310, NM(258), SITE(15920), t24311, uint32_t(2)); }); });
(void)({ const Value t24312 = row7_14362; ({ const Value t24313[] = {f3_14379}; invoke(t24312, NM(162), SITE(15921), t24313, uint32_t(1)); }); });
(void)({ const Value t24314[] = {row7_14362, Value(w_14358), Value((2.0 * n3_14363))}; call(G.blur_1100, undefined, t24314, uint32_t(3)); });
(void)({ const Value t24315 = f3_14379; ({ const Value t24316[] = {row7_14362}; invoke(t24315, NM(162), SITE(15922), t24316, uint32_t(1)); }); });
(void)({ const Value t24317 = row7_14362; ({ const Value t24318[] = {g_14380}; invoke(t24317, NM(162), SITE(15923), t24318, uint32_t(1)); }); });
(void)({ const Value t24319[] = {row7_14362, Value(w_14358), Value((2.0 * n3_14363))}; call(G.blur_1100, undefined, t24319, uint32_t(3)); });
{ double z_14381 = 0.0;
for (; (z_14381 < w_14358); (z_14381 = (z_14381 + 1.0))) {
(void)({ double t24323 = z_14381; ({ const double t24322 = (less(element(row7_14362, z_14381), Value(0.02), 1) ? ({ Value t24321 = element(f3_14379, z_14381); (num(t24321) / num(element(row7_14362, z_14381))); }) : 0.0); put(f3_14379, Value(t24323), Value(t24322)); t24322; }); });
} }
}
} }
Value light4_14364 = ({ const Value t24324[] = {Value(w_14358), Value(h4_14359)}; construct(global(NM(1015), SITE(15924)), t24324, uint32_t(2)); }); Value shade8_14365 = ({ const Value t24325[] = {Value(w_14358), Value(h4_14359)}; construct(global(NM(1015), SITE(15925)), t24325, uint32_t(2)); }); Value L3_14366 = get(light4_14364, NM(607), SITE(15926)); Value D9_14367 = get(shade8_14365, NM(607), SITE(15927));
{ double y_14382 = 0.0;
for (; (y_14382 < h4_14359); (y_14382 = (y_14382 + 1.0))) {
{ double z_14383 = 0.0;
for (; (z_14383 < w_14358); (z_14383 = (z_14383 + 1.0))) {
{
Value A3_14384 = element(M7_14353, ((({ double t24330 = ({ double t24329 = (({ double t24328 = y_14382; (t24328 + t_14356); }) * W8_14349); (t24329 + z_14383); }); (t24330 + a2_14354); }) * 4.0) + 3.0)); double k_14385 = (({ double t24331 = (y_14382 * w_14358); (t24331 + z_14383); }) * 4.0);
if (!truthy(A3_14384)) {
continue;
}
const Value t24334 = listOf(({ const Value t24332[] = {element(F6_14360, ({ double t24333 = (y_14382 * w_14358); (t24333 + z_14383); })), Value(dim11_14345)}; call(G.lamp2_1107, undefined, t24332, uint32_t(2)); })); Value p_14386 = element(t24334, 0.0); Value q3_14387 = element(t24334, 1.0);
(void)({ const double t24337 = ({ const double t24336 = ({ const double t24335 = 255.0; put(L3_14366, Value((k_14385 + 2.0)), Value(t24335)); t24335; }); put(L3_14366, Value((k_14385 + 1.0)), Value(t24336)); t24336; }); put(L3_14366, Value(k_14385), Value(t24337)); t24337; });
(void)({ const double t24338 = (num(A3_14384) * num(p_14386)); put(L3_14366, Value((k_14385 + 3.0)), Value(t24338)); t24338; });
(void)({ const double t24339 = 3.0; put(D9_14367, Value(k_14385), Value(t24339)); t24339; });
(void)({ const double t24340 = 5.0; put(D9_14367, Value((k_14385 + 1.0)), Value(t24340)); t24340; });
(void)({ const double t24341 = 8.0; put(D9_14367, Value((k_14385 + 2.0)), Value(t24341)); t24341; });
(void)({ const double t24342 = (num(A3_14384) * num(q3_14387)); put(D9_14367, Value((k_14385 + 3.0)), Value(t24342)); t24342; });
}
} }
} }

(void)(m3_14346 = made(SHAPE(286), {f1503(light4_14364, w_14358, h4_14359), f1503(shade8_14365, w_14358, h4_14359), Value((x02_14347 + (a2_14354 / s2_14343))), Value((high4_14348 - (t_14356 / s2_14343))), Value((w_14358 / s2_14343)), Value((h4_14359 / s2_14343)), Value(1.0)}));
(void)({ const Value t24343 = G.kept3_1101; ({ const Value t24344[] = {q2_14341, m3_14346}; invoke(t24343, NM(162), SITE(15928), t24344, uint32_t(2)); }); });
(void)call(G.room_1104, undefined, nullptr, uint32_t(0));
return m3_14346;
}
// hatOf 42009
Value f1598(Value P14_14961, Value tone3_14962, Value d_14951) { 
return (truthy(P14_14961) ? ({ const Value t25736[] = {({ const Value t25737 = get(d_14951, NM(125), SITE(16946)); truthy(t25737) ? t25737 : TX(1438); })}; call(tone3_14962, undefined, t25736, uint32_t(1)); }) : ({ const Value t25738 = get(d_14951, NM(125), SITE(16947)); truthy(t25738) ? t25738 : TX(1461); }));
}
// billow 43896
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_15406 = c[0]; Value h4_15407 = c[1]; Value seed2_15408 = c[2]; Value ph_15409 = c[3]; Value roots_15410 = c[4]; Value t27082 = c[5]; if (t27082.undef()) t27082 = Value(object()); const Value t27083 = t27082; needObject(t27083); Value t27084 = get(t27083, NM(924), SITE(17909)); if (t27084.undef()) t27084 = Value(3.0); Value gen_15411 = t27084; Value t27085 = get(t27083, NM(1114), SITE(17910)); if (t27085.undef()) t27085 = Value(7.0); Value kids2_15412 = t27085; Value t27086 = get(t27083, NM(1115), SITE(17911)); if (t27086.undef()) t27086 = Value(0.01); Value small10_15413 = t27086; Value t27087 = get(t27083, NM(1116), SITE(17912)); if (t27087.undef()) t27087 = Value(1.0); Value warp_15414 = t27087; Value t27088 = get(t27083, NM(173), SITE(17913)); if (t27088.undef()) t27088 = Value(0.06); Value foot7_15415 = t27088; Value t27089 = get(t27083, NM(739), SITE(17914)); if (t27089.undef()) t27089 = null; Value calm2_15416 = t27089; Value t27090 = get(t27083, NM(59), SITE(17915)); if (t27090.undef()) t27090 = Value(1.0); Value soft9_15417 = t27090; 
double n3_15418 = (num(w_15406) * num(h4_15407)); double W8_15419 = (num(w_15406) / num(h4_15407)); Value S37_15420 = ({ const Value t27092 = ({ const Value t27091[] = {Value(n3_15418)}; construct(global(NM(490), SITE(17916)), t27091, uint32_t(1)); }); ({ const Value t27093[] = {Value((-1.0))}; invoke(t27092, NM(143), SITE(17917), t27093, uint32_t(1)); }); }); Value Z6_15421 = ({ const Value t27094[] = {Value(n3_15418)}; construct(global(NM(490), SITE(17918)), t27094, uint32_t(1)); }); Value wx_15422 = ({ const Value t27095[] = {Value(n3_15418)}; construct(global(NM(490), SITE(17919)), t27095, uint32_t(1)); }); Value wy_15423 = ({ const Value t27096[] = {Value(n3_15418)}; construct(global(NM(490), SITE(17920)), t27096, uint32_t(1)); }); Value ox_15424 = ({ const Value t27097[] = {seed2_15408, Value(1.0)}; call(G.hash_29, undefined, t27097, uint32_t(2)); }); Value oy_15425 = ({ Value t27099 = ({ const Value t27098[] = {seed2_15408, Value(2.0)}; call(G.hash_29, undefined, t27098, uint32_t(2)); }); add(t27099, Value((num(ph_15409) * 0.01))); }); Value r_15426 = ({ const Value t27100[] = {seed2_15408, Value(31.0)}; call(G.dice3_1226, undefined, t27100, uint32_t(2)); });
{ double j_15435 = 0.0;
for (; less(Value(j_15435), h4_15407, 0); (j_15435 = (j_15435 + 1.0))) {
{
double y_15436 = (1.0 - ((j_15435 + 0.5) / num(h4_15407)));
{ double i_15437 = 0.0;
for (; less(Value(i_15437), w_15406, 0); (i_15437 = (i_15437 + 1.0))) {
{
double x_15438 = ((i_15437 + 0.5) / num(h4_15407)); Value a2_15439 = ({ const Value t27103[] = {add(Value((x_15438 * 0.8)), ox_15424), add(Value((y_15436 * 0.8)), oy_15425)}; call(G.fb_1220, undefined, t27103, uint32_t(2)); }); Value b_15440 = ({ const Value t27104[] = {add(add(Value((x_15438 * 0.8)), oy_15425), Value(0.37)), add(Value((y_15436 * 0.8)), ox_15424)}; call(G.fb_1220, undefined, t27104, uint32_t(2)); }); Value c2_15441 = ({ const Value t27105[] = {add(Value((x_15438 * 2.6)), oy_15425), add(Value((y_15436 * 2.6)), ox_15424)}; call(G.fb_1220, undefined, t27105, uint32_t(2)); });
(void)({ double t27109 = ({ double t27107 = (j_15435 * num(w_15406)); (t27107 + i_15437); }); ({ const double t27108 = (x_15438 + (num(warp_15414) * ({ double t27106 = (0.05 * num(a2_15439)); (t27106 + (0.012 * num(c2_15441))); }))); put(wx_15422, Value(t27109), Value(t27108)); t27108; }); });
(void)({ double t27113 = ({ double t27111 = (j_15435 * num(w_15406)); (t27111 + i_15437); }); ({ const double t27112 = (y_15436 + (num(warp_15414) * ({ double t27110 = (0.04 * num(b_15440)); (t27110 - (0.01 * num(c2_15441))); }))); put(wy_15423, Value(t27113), Value(t27112)); t27112; }); });
}
} }
(void)(co_await Rest{Value((num(w_15406) * 0.3))});
}
} }
Value level2_15427 = roots_15410; Value all6_15428 = ({ const Value t27114 = roots_15410; invoke(t27114, NM(197), SITE(17921), nullptr, uint32_t(0)); });
{ double g_15442 = 1.0;
for (; less(Value(g_15442), gen_15411, 0); (g_15442 = (g_15442 + 1.0))) {
{
Value next3_15443 = Value(array());
for (Walk t27116(level2_15427); t27116.next();) { const Value t27117 = listOf(t27116.now()); Value x_15444 = element(t27117, 0.0); Value y_15445 = element(t27117, 1.0); Value z_15446 = element(t27117, 2.0); Value R3_15447 = element(t27117, 3.0);
{
Value c2_15448 = (truthy(calm2_15416) ? ({ const Value t27118[] = {x_15444, y_15445}; call(calm2_15416, undefined, t27118, uint32_t(2)); }) : Value(0.0)); double m3_15449 = Jround((num(kids2_15412) * ((g_15442 == 1.0) ? 1.0 : 0.8)));
{ double k_15450 = 0.0;
for (; (k_15450 < m3_15449); (k_15450 = (k_15450 + 1.0))) {
{
Value a2_15451 = ({ Value t27123 = ({ const Value t27120[] = {Value(0.0), Value(G.TAU22_1210)}; call(r_15426, undefined, t27120, uint32_t(2)); }); add(t27123, Value(({ double t27122 = (num(ph_15409) * 0.03); (t27122 * num(({ const Value t27121[] = {Value((-1.0)), Value(1.0)}; call(r_15426, undefined, t27121, uint32_t(2)); }))); }))); }); double q2_15452 = std::sqrt(num(({ const Value t27124[] = {Value(0.05), Value(1.0)}; call(r_15426, undefined, t27124, uint32_t(2)); }))); double up6_15453 = std::sin(num(a2_15451)); double size2_15454 = (num(R3_15447) * num(({ const Value t27125[] = {Value(0.3), Value(0.6)}; call(r_15426, undefined, t27125, uint32_t(2)); }))); double far6_15455 = (0.8 + (0.1 * num(({ const Value t27126[] = {Value((-1.0)), Value(1.0)}; call(r_15426, undefined, t27126, uint32_t(2)); })))); Value keep4_15456 = call(r_15426, undefined, nullptr, uint32_t(0));
if (((((up6_15453 < (-0.2)) && less(keep4_15456, Value(0.6), 0)) || less(keep4_15456, Value((num(c2_15448) * 0.8)), 0)) || less(Value(size2_15454), small10_15413, 0))) {
continue;
}
Value Y_15457 = add(y_15445, Value((((num(R3_15447) * far6_15455) * q2_15452) * up6_15453)));
if (less(Y_15457, Value((num(foot7_15415) - (size2_15454 * 0.4))), 0)) {
continue;
}
(void)({ const Value t27127 = next3_15443; ({ const Value t27128[] = {listed({add(x_15444, Value((((num(R3_15447) * far6_15455) * q2_15452) * std::cos(num(a2_15451))))), Y_15457, add(z_15446, Value(((num(R3_15447) * far6_15455) * std::sqrt((1.0 - ((q2_15452 * q2_15452) * 0.96)))))), Value(size2_15454)})}; invoke(t27127, NM(5), SITE(17922), t27128, uint32_t(1)); }); });
}
} }
}
}
for (Walk t27129(next3_15443); t27129.next();) { Value q2_15458 = t27129.now();
(void)({ const Value t27130 = all6_15428; ({ const Value t27131[] = {q2_15458}; invoke(t27130, NM(5), SITE(17923), t27131, uint32_t(1)); }); });
}
(void)(level2_15427 = next3_15443);
}
} }
double done2_15429 = 0.0;
for (Walk t27132(all6_15428); t27132.next();) { const Value t27133 = listOf(t27132.now()); Value cx_15459 = element(t27133, 0.0); Value cy_15460 = element(t27133, 1.0); Value cz_15461 = element(t27133, 2.0); Value R3_15462 = element(t27133, 3.0);
{
Value m3_15463 = add(add(R3_15462, Value((0.05 * num(warp_15414)))), Value(0.02)); double i0_15464 = Jmax(0.0, std::floor(((num(cx_15459) - num(m3_15463)) * num(h4_15407)))); double i1_15465 = ({ double t27134 = (num(w_15406) - 1.0); Jmin(t27134, std::ceil((num(add(cx_15459, m3_15463)) * num(h4_15407)))); }); double j0_15466 = Jmax(0.0, std::floor((((1.0 - num(cy_15460)) - num(m3_15463)) * num(h4_15407)))); double j1_15467 = ({ double t27135 = (num(h4_15407) - 1.0); Jmin(t27135, std::ceil((num(add(Value((1.0 - num(cy_15460))), m3_15463)) * num(h4_15407)))); }); double R22_15468 = (num(R3_15462) * num(R3_15462)); double lim9_15469 = Jpow(num(add(R3_15462, Value(0.03))), 2.0); double kz_15470 = (num(R3_15462) * 0.24); double ks_15471 = (0.006 + (num(R3_15462) * 0.05));
{ double j_15472 = j0_15466;
for (; (j_15472 <= j1_15467); (j_15472 = (j_15472 + 1.0))) {
{
{ double o_15473 = ((j_15472 * num(w_15406)) + i0_15464); double e_15474 = ((j_15472 * num(w_15406)) + i1_15465);
for (; (o_15473 <= e_15474); (o_15473 = (o_15473 + 1.0))) {
{
double dx_15475 = (num(element(wx_15422, o_15473)) - num(cx_15459)); double dy_15476 = (num(element(wy_15423, o_15473)) - num(cy_15460)); double d2_15477 = ((dx_15475 * dx_15475) + (dy_15476 * dy_15476));
if ((d2_15477 > lim9_15469)) {
continue;
}
double s2_15478 = (num(R3_15462) - std::sqrt(d2_15477));
(void)({ double t27140 = o_15473; ({ const Value t27139 = (less(element(S37_15420, o_15473), Value((s2_15478 - ks_15471)), 0) ? Value(s2_15478) : (less(element(S37_15420, o_15473), Value((s2_15478 + ks_15471)), 1) ? element(S37_15420, o_15473) : ({ const Value t27138[] = {Value(s2_15478), element(S37_15420, o_15473), Value(ks_15471)}; call(G.join_1227, undefined, t27138, uint32_t(3)); }))); put(S37_15420, Value(t27140), t27139); t27139; }); });
if ((d2_15477 < R22_15468)) {
{
Value z_15479 = add(cz_15461, Value(std::sqrt((R22_15468 - d2_15477))));
(void)({ double t27145 = o_15473; ({ const Value t27144 = (({ Value t27143 = element(Z6_15421, o_15473); less(t27143, Value((num(z_15479) - kz_15470)), 0); }) ? z_15479 : (({ Value t27142 = element(Z6_15421, o_15473); less(t27142, add(z_15479, Value(kz_15470)), 1); }) ? element(Z6_15421, o_15473) : ({ const Value t27141[] = {z_15479, element(Z6_15421, o_15473), Value(kz_15470)}; call(G.join_1227, undefined, t27141, uint32_t(3)); }))); put(Z6_15421, Value(t27145), t27144); t27144; }); });
}
}
}
} }
if (((done2_15429 = (done2_15429 + ((i1_15465 - i0_15464) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_15429)});
(void)(done2_15429 = 0.0);
}
}
}
} }
}
}
Value C5_15430 = ({ const Value t27146[] = {Value(n3_15418)}; construct(global(NM(490), SITE(17924)), t27146, uint32_t(1)); }); Value box10_15431 = Value(function(w1654, "box10", 1, {Value(n3_15418), h4_15407, w_15406, S37_15420, Z6_15421}, 0));
Value B0_15432 = (co_await Each{({ const Value t27147[] = {Value(Jmax(3.0, Jround((num(h4_15407) * 0.075))))}; call(box10_15431, undefined, t27147, uint32_t(1)); })}); Value B1_15433 = (co_await Each{({ const Value t27148[] = {Value(Jmax(2.0, Jround((num(h4_15407) * 0.026))))}; call(box10_15431, undefined, t27148, uint32_t(1)); })}); Value B25_15434 = (co_await Each{({ const Value t27149[] = {Value(Jmax(1.0, Jround((num(h4_15407) * 0.009))))}; call(box10_15431, undefined, t27149, uint32_t(1)); })});
{ double o_15498 = 0.0;
for (; (o_15498 < n3_15418); (o_15498 = (o_15498 + 1.0))) {
{
if (!truthy(element(B1_15433, o_15498))) {
(void)({ double t27152 = o_15498; ({ const Value t27151 = element(B0_15432, o_15498); put(B1_15433, Value(t27152), t27151); t27151; }); });
}
if (!truthy(element(B25_15434, o_15498))) {
(void)({ double t27154 = o_15498; ({ const Value t27153 = element(B1_15433, o_15498); put(B25_15434, Value(t27154), t27153); t27153; }); });
}
Value z_15499 = (less(element(S37_15420, o_15498), Value(0.0), 1) ? element(Z6_15421, o_15498) : element(B25_15434, o_15498));
(void)({ double t27160 = o_15498; ({ const Value t27159 = ({ const Value t27155[] = {Value(({ double t27158 = (1.25 * ({ Value t27156 = element(B0_15432, o_15498); (num(t27156) - num(element(B1_15433, o_15498))); })); (t27158 + (1.5 * ({ Value t27157 = element(B1_15433, o_15498); (num(t27157) - num(element(B25_15434, o_15498))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp_25, undefined, t27155, uint32_t(3)); }); put(C5_15430, Value(t27160), t27159); t27159; }); });
(void)({ double t27169 = o_15498; ({ const Value t27168 = ({ Value t27167 = ({ Value t27165 = ({ Value t27162 = element(B0_15432, o_15498); add(t27162, Value((0.8 * ({ Value t27161 = element(B1_15433, o_15498); (num(t27161) - num(element(B0_15432, o_15498))); })))); }); add(t27165, Value(({ double t27164 = (num(soft9_15417) * 0.42); (t27164 * ({ Value t27163 = element(B25_15434, o_15498); (num(t27163) - num(element(B1_15433, o_15498))); })); }))); }); add(t27167, Value(({ double t27166 = (num(soft9_15417) * 0.05); (t27166 * (num(z_15499) - num(element(B25_15434, o_15498)))); }))); }); put(Z6_15421, Value(t27169), t27168); t27168; }); });
}
} }
(void)(co_await Rest{Value((num(w_15406) * 4.0))});
co_return made(SHAPE(305), {S37_15420, Z6_15421, C5_15430});
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pt 49352
Value f1749(Value X_16542, Value v_16543, Value PX_16490, Value z_16496, Value m3_16497, Value PY_16491, Value world_16492) { 
return listed({({ const Value t29398[] = {X_16542, z_16496}; call(PX_16490, undefined, t29398, uint32_t(2)); }), Value(({ Value t29399 = f1740(X_16542, PY_16491, world_16492, z_16496); (num(t29399) - (num(v_16543) * num(m3_16497))); }))});
}
// thick 49367
double f1753(Value X_16563, Value sd_16507, Box* e_16561) { Globals& G = *now_; 
return Jmax(0.0, ({ double t29415 = (0.08 + (0.24 * num(({ const Value t29411[] = {sd_16507, Value((1094.0 + double(i32(num(e_16561->v)) & i32(3.0)))), Value(({ double t29412 = (num(X_16563) / 5.5); (t29412 + (num(e_16561->v) * 2.0)); }))}; call(G.noise_30, undefined, t29411, uint32_t(3)); })))); (t29415 + (0.05 * num(({ const Value t29413[] = {sd_16507, Value(1098.0), ({ double t29414 = (num(X_16563) / 0.9); add(Value(t29414), e_16561->v); })}; call(G.noise_30, undefined, t29413, uint32_t(3)); })))); }));
}
// wash4 49964
Value f1797(Value l_16922, Value q2_16923, Value c2_16876, Value K_16874, Value R3_16875, Value PX_16877, Value css11_16880, double shown3_16890, Value parts3_16897) { Globals& G = *now_; 
Value k_16924 = f1795(Value((num(({ Value t29895 = get(q2_16923, NM(75), SITE(19432)); add(t29895, get(q2_16923, NM(76), SITE(19433))); })) / 2.0)), parts3_16897); Value C5_16925 = f1790(({ const Value t29896 = get(k_16924, NM(263), SITE(19434)); ({ const Value t29897[] = {Value(function(w1798, "", 2, {q2_16923}, 2))}; invoke(t29896, NM(41), SITE(19435), t29897, uint32_t(1)); }); }), K_16874);
(void)({ const Value t29898 = c2_16876; invoke(t29898, NM(141), SITE(19436), nullptr, uint32_t(0)); });
for (Walk t29899(l_16922); t29899.next();) { Value e_16928 = t29899.now();
(void)({ const Value t29900[] = {K_16874, R3_16875, get(e_16928, NM(75), SITE(19437)), get(e_16928, NM(76), SITE(19438)), get(e_16928, NM(1279), SITE(19439)), get(e_16928, NM(1277), SITE(19440))}; call(G.piece_1454, undefined, t29900, uint32_t(6)); });
}
if (({ Value t29901 = get(q2_16923, NM(1276), SITE(19441)); !equal(t29901, ({ 0.0; undefined; })); })) {
{
Value x02_16929 = ({ const Value t29902[] = {get(q2_16923, NM(584), SITE(19442)), Value(30.0)}; call(PX_16877, undefined, t29902, uint32_t(2)); }); Value x12_16930 = ({ const Value t29903[] = {get(q2_16923, NM(108), SITE(19443)), Value(30.0)}; call(PX_16877, undefined, t29903, uint32_t(2)); }); Value g_16931 = ({ const Value t29904 = c2_16876; ({ const Value t29905[] = {x02_16929, Value(0.0), x12_16930, Value(0.0)}; invoke(t29904, NM(233), SITE(19444), t29905, uint32_t(4)); }); });
(void)({ const Value t29906 = g_16931; ({ const Value t29907[] = {Value(0.0), ({ const Value t29908[] = {C5_16925, Value(((0.9 * num(get(q2_16923, NM(1276), SITE(19445)))) * shown3_16890))}; call(css11_16880, undefined, t29908, uint32_t(2)); })}; invoke(t29906, NM(234), SITE(19446), t29907, uint32_t(2)); }); });
(void)({ const Value t29909 = g_16931; ({ const Value t29910[] = {Value(1.0), ({ const Value t29911[] = {C5_16925, Value(((0.9 * num(get(q2_16923, NM(1280), SITE(19447)))) * shown3_16890))}; call(css11_16880, undefined, t29911, uint32_t(2)); })}; invoke(t29909, NM(234), SITE(19448), t29910, uint32_t(2)); }); });
(void)({ const Value t29912 = g_16931; set(c2_16876, NM(49), t29912, SITE(19449)); t29912; });
}
} else {
(void)({ const Value t29914 = ({ const Value t29913[] = {C5_16925, Value(shown3_16890)}; call(css11_16880, undefined, t29913, uint32_t(2)); }); set(c2_16876, NM(49), t29914, SITE(19450)); t29914; });
}
(void)({ const Value t29915 = c2_16876; invoke(t29915, NM(143), SITE(19451), nullptr, uint32_t(0)); });
return undefined;
}
// function 53449
Value w1990(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18714 = c.fn->held_()[0]; const Value name_18715 = c.fn->held_()[1]; Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_18740 = c[0]; 
Value T5_18741 = element(l_18714, add(i_18740, Value(3.0))); double w2_18742 = Jmax(0.6, (num(T5_18741) * 0.024));
if (truthy(({ const bool t34359 = less(T5_18741, Value(13.0), 0); t34359 ? Value(t34359) : ({ const Value t34358 = ({ const bool t34357 = !truthy(get(element(l_18714, i_18740), NM(195), SITE(22126))); !t34357 ? Value(t34357) : element(G.STEM_1562, name_18715); }); !truthy(t34358) ? t34358 : Value(!equal(name_18715, TX(93))); }); }))) {
return undefined;
}
Value up6_18743 = (equal(name_18715, TX(93)) ? Value(0.64) : ({ const Value t34360[] = {element(l_18714, i_18740)}; call(G.topOf_1572, undefined, t34360, uint32_t(1)); })); double h5_18744 = ((w2_18742 / 2.0) / num(T5_18741));
if (truthy(WX_17969->v)) {
(void)(G.BEND_1582 = ({ const Value t34361 = WX_17969->v; ({ const Value t34362[] = {element(l_18714, add(i_18740, Value(1.0))), element(l_18714, add(i_18740, Value(4.0))), name_18715}; invoke(t34361, NM(417), SITE(22127), t34362, uint32_t(3)); }); }));
}
(void)({ const Value t34363[] = {c2_17911->v, ({ const Value t34364 = get(element(l_18714, i_18740), NM(195), SITE(22128)); truthy(t34364) ? t34364 : listed({listed({Value((-h5_18744)), Value(0.0)}), listed({Value((-h5_18744)), up6_18743}), listed({Value(h5_18744), up6_18743}), listed({Value(h5_18744), Value(0.0)})}); }), element(l_18714, add(i_18740, Value(1.0))), element(l_18714, add(i_18740, Value(2.0))), T5_18741}; call(G.poly_1583, undefined, t34363, uint32_t(5)); });
return undefined;
}
// at14 54792
Value f2074(Value X_19360, Box* PX_17947, Value zf_19352, Box* PY_17948, Value world_17913, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { 
return listed({f2154(X_19360, ({ const Value t36178[] = {X_19360}; call(zf_19352, undefined, t36178, uint32_t(1)); }), carX_17942, s2_17934, f3_17932, dz_17924), Value(({ Value t36182 = ({ const Value t36179 = world_17913; ({ const Value t36180[] = {X_19360}; invoke(t36179, NM(344), SITE(23175), t36180, uint32_t(1)); }); }); f2155(t36182, ({ const Value t36181[] = {X_19360}; call(zf_19352, undefined, t36181, uint32_t(1)); }), yh_17944, H0_17941, f3_17932, dz_17924); }))});
}
// function 52027
Value w2179(const Call& c) { (void)c;   Box* moves_19991 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_19995 = c.fn->held_()[1];  Value a2_19996 = restArgs(c, 0); 
(void)(moves_19991->v = Value(true));
return ({ Arr* t37793 = array(1); spread(t37793, a2_19996); const Value t37793r = call(q2_19995, undefined, t37793->a, uint32_t(t37793->n)); keep(t37793); t37793r; });
}
// function 52589
Value w2225(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_20171 = c.fn->held_()[1]; Box* Y_18067 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_20172 = num(c.fn->held_()[3]); Box* SP_18010 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t38079 = c2_17911->v; ({ const Value t38080[] = {x02_20171, element(Y_18067->v, 0.0)}; invoke(t38079, NM(148), SITE(24298), t38080, uint32_t(2)); }); });
{ double i_20174 = 1.0;
for (; (i_20174 < N8_20172); (i_20174 = (i_20174 + 1.0))) {
(void)({ const Value t38082 = c2_17911->v; ({ const Value t38083[] = {add(x02_20171, Value(({ double t38084 = i_20174; (t38084 * num(SP_18010->v)); }))), element(Y_18067->v, i_20174)}; invoke(t38082, NM(147), SITE(24299), t38083, uint32_t(2)); }); });
} }
(void)({ const Value t38085 = c2_17911->v; ({ const Value t38086[] = {add(x02_20171, Value((N8_20172 * num(SP_18010->v)))), add(bot_17945->v, Value(2.0))}; invoke(t38085, NM(147), SITE(24300), t38086, uint32_t(2)); }); });
(void)({ const Value t38087 = c2_17911->v; ({ const Value t38088[] = {x02_20171, add(bot_17945->v, Value(2.0))}; invoke(t38087, NM(147), SITE(24301), t38088, uint32_t(2)); }); });
(void)({ const Value t38089 = c2_17911->v; invoke(t38089, NM(146), SITE(24302), nullptr, uint32_t(0)); });
return undefined;
}
// X 55420
double f2258(Value x_20371, Box* s2_17934, Box* carX_17942, Box* dz_17924, Box* f3_17932, Value at14_20367) { 
return ({ Value t38178 = add(s2_17934->v, Value((({ double t38173 = (num(x_20371) - num(carX_17942->v)); (t38173 * num(add(Value(21.5), dz_17924->v))); }) / num(f3_17932->v)))); (num(t38178) - num(({ const Value t38177 = ({ Value t38175; t38175 = ({ const Value t38176 = at14_20367; if (t38176.none()) goto L38174; get(t38176, NM(64), SITE(24342)); }); L38174: t38175; }); truthy(t38177) ? t38177 : Value(0.0); }))); });
}
// function 55970
Value w2282(const Call& c) { (void)c;     Value q2_20538 = c[0]; 
return get(q2_20538, NM(18), SITE(24685));
}
// function 60556
Value w2382(const Call& c) { (void)c;     Value e_21178 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_21178) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_21178) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_21178) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_21178) * 0.785)) * 0.7)))})});
}
// function 61195
Value w2427(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21523 = c.fn->held_()[0];  Value t_21533 = c[0]; 
return ({ const Value t40548[] = {K_21523, t_21533}; call(G.greats_1822, undefined, t40548, uint32_t(2)); });
}
// function 61462
Value w2462(const Call& c) { (void)c;   const double X_21701 = num(c.fn->held_()[0]); const double G15_21695 = num(c.fn->held_()[1]);  Value q2_21705 = c[0]; 
return Value((((equal(get(q2_21705, NM(9), SITE(26188)), TX(165)) && less(get(q2_21705, NM(88), SITE(26189)), Value(210.0), 0)) && ((X_21701 + G15_21695) > (num(get(q2_21705, NM(64), SITE(26190))) - 46.0))) && less(Value(X_21701), add(get(q2_21705, NM(64), SITE(26191)), Value(60.0)), 0)));
}
// function 74347
Value w2795(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24432 = c.fn->held_()[0]; const Value y_24433 = c.fn->held_()[1]; const double m3_24423 = num(c.fn->held_()[2]); const Value ink_24427 = c.fn->held_()[3];  Value K2_24438 = c[0]; 
return ({ const Value t46824[] = {K2_24438, x_24432, y_24433, Value(m3_24423), ink_24427}; call(G.pen5_2079, undefined, t46824, uint32_t(5)); });
}
// dress2 80061
Value f2837(Value K_24893, Value o_24894, Value z_24895, Value H6_24896) { Globals& G = *now_; 
if ((f2326(K_24893, o_24894, z_24895, H6_24896) || !truthy(({ const Value t47740 = G.DRESSED2_2364; ({ const Value t47741[] = {get(o_24894, NM(117), SITE(30177))}; invoke(t47740, NM(10), SITE(30178), t47741, uint32_t(1)); }); })))) {
return undefined;
}
const Value t47742 = K_24893; needObject(t47742); Value L3_24897 = get(t47742, NM(154), SITE(30179)); double id_24898 = std::fabs(num(({ const Value t47743 = get(o_24894, NM(1), SITE(30180)); truthy(t47743) ? t47743 : Value(0.0); })));
if (equal(get(o_24894, NM(117), SITE(30181)), TX(2036))) {
(void)f2838(1.0, Value(function(w2841, "", 3, {Value(id_24898)}, 2)), K_24893, o_24894, z_24895, H6_24896);
} else {
if (equal(get(o_24894, NM(117), SITE(30182)), TX(2037))) {
(void)f2838(1.0, Value(function(w2842, "", 3, {}, 2)), K_24893, o_24894, z_24895, H6_24896);
} else {
(void)f2838(0.0, Value(function(w2843, "", 3, {o_24894, Value(id_24898), L3_24897, z_24895, K_24893}, 2)), K_24893, o_24894, z_24895, H6_24896);
}
}
return undefined;
}
Value w2837(const Call& c) { (void)c;  return Value(f2837(c[0], c[1], c[2], c[3])); }
// flush2 80668
Value f2878(Box* l_25214, Value run9_25213, Box* what_25215) { 
if (less(lengthOf(l_25214->v, SITE(30547)), Value(1.0), 1)) {
(void)({ const Value t48417 = run9_25213; ({ const Value t48418[] = {listed({what_25215->v, l_25214->v})}; invoke(t48417, NM(5), SITE(30548), t48418, uint32_t(1)); }); });
}
(void)(l_25214->v = Value(array()));
return undefined;
}
// function 83936
Value w2923(const Call& c) { (void)c;      
return construct(global(NM(433), SITE(31310)), nullptr, uint32_t(0));
}
// line8 85795
Value f2982(double h4_26107, double w_26108, Value col_26109, Value c2_26092, Value K_26087, double a2_26098, double z_26089, double G15_26101, double b_26099, Value Q_26088, double H6_26090) { 
(void)({ const Value t50562 = c2_26092; invoke(t50562, NM(141), SITE(31825), nullptr, uint32_t(0)); });
(void)({ const Value t50563 = c2_26092; ({ const Value t50564[] = {({ const Value t50565 = K_26087; ({ const Value t50566[] = {Value(a2_26098), Value(z_26089)}; invoke(t50565, NM(268), SITE(31826), t50566, uint32_t(2)); }); }), f2981(a2_26098, h4_26107, K_26087, Q_26088, H6_26090, z_26089)}; invoke(t50563, NM(148), SITE(31827), t50564, uint32_t(2)); }); });
{ double X_26110 = (std::ceil((a2_26098 / G15_26101)) * G15_26101);
for (; (X_26110 < b_26099); (void)(X_26110 = (X_26110 + G15_26101))) {
(void)({ const Value t50568 = c2_26092; ({ const Value t50569[] = {({ const Value t50570 = K_26087; ({ const Value t50571[] = {Value(X_26110), Value(z_26089)}; invoke(t50570, NM(268), SITE(31828), t50571, uint32_t(2)); }); }), f2981(X_26110, h4_26107, K_26087, Q_26088, H6_26090, z_26089)}; invoke(t50568, NM(147), SITE(31829), t50569, uint32_t(2)); }); });
} }
(void)({ const Value t50572 = c2_26092; ({ const Value t50573[] = {({ const Value t50574 = K_26087; ({ const Value t50575[] = {Value(b_26099), Value(z_26089)}; invoke(t50574, NM(268), SITE(31830), t50575, uint32_t(2)); }); }), f2981(b_26099, h4_26107, K_26087, Q_26088, H6_26090, z_26089)}; invoke(t50572, NM(147), SITE(31831), t50573, uint32_t(2)); }); });
(void)({ const Value t50576 = col_26109; set(c2_26092, NM(140), t50576, SITE(31832)); t50576; });
(void)({ const double t50577 = w_26108; set(c2_26092, NM(144), Value(t50577), SITE(31833)); t50577; });
(void)({ const Value t50578 = c2_26092; invoke(t50578, NM(145), SITE(31834), nullptr, uint32_t(0)); });
return undefined;
}
// streetPieces 87213
Value f3140(Value K_27072) { Globals& G = *now_; 
Value out9_27073 = Value(array()); const Value t52954 = K_27072; needObject(t52954); Value X02_27074 = get(t52954, NM(99), SITE(33296)); Value X12_27075 = get(t52954, NM(100), SITE(33297)); Value world_27076 = get(t52954, NM(101), SITE(33298));
Value t_27078 = ({ const Value t52955[] = {world_27076, get(K_27072, NM(64), SITE(33299))}; call(G.underAt_2502, undefined, t52955, uint32_t(2)); });
if (truthy(t_27078)) {
{
for (Walk t52956(get(t_27078, NM(1316), SITE(33300))); t52956.next();) { Value h4_27081 = t52956.now();
if ((less(get(h4_27081, NM(76), SITE(33301)), X02_27074, 1) && less(get(h4_27081, NM(75), SITE(33302)), X12_27075, 0))) {
(void)f3141(({ const Value t52957[] = {world_27076, h4_27081}; call(G.hallPlace_2584, undefined, t52957, uint32_t(2)); }), X02_27074, X12_27075, world_27076, out9_27073, K_27072);
}
}
}
}
for (Walk t52958(({ const Value t52959[] = {world_27076, X02_27074, X12_27075}; call(G.domesNear_2513, undefined, t52959, uint32_t(3)); })); t52958.next();) { Value d_27082 = t52958.now();
(void)f3141(({ const Value t52960[] = {world_27076, d_27082}; call(G.domePlace_2585, undefined, t52960, uint32_t(2)); }), X02_27074, X12_27075, world_27076, out9_27073, K_27072);
}
return out9_27073;
}
// hi 89423
Value f3247(double X_27911, Value Y_27885, Value N8_27881, Value dx_27883, Value i0_27880) { Globals& G = *now_; 
Value j_27912 = f3246(X_27911, dx_27883, i0_27880, N8_27881); double a2_27913 = double(i32(num(j_27912)) | i32(0.0));
return ({ const Value t54860[] = {element(Y_27885, a2_27913), element(Y_27885, Jmin((num(N8_27881) - 1.0), (a2_27913 + 1.0))), Value((num(j_27912) - a2_27913))}; call(G.mix_26, undefined, t54860, uint32_t(3)); });
}
// g 92551
Value f3440(Value X_29365, Value world_29341) { 
return add(({ const Value t58088 = world_29341; ({ const Value t58089[] = {X_29365}; invoke(t58088, NM(344), SITE(36175), t58089, uint32_t(1)); }); }), Value(0.12));
}
// bend3 98769
double f3681(Value z_31203, double turn5_31196) { Globals& G = *now_; 
return (less(z_31203, Value(60.0), 1) ? (((turn5_31196 * 9.0) * std::sin((std::log(num(z_31203)) * 3.4))) * num(({ const Value t62004[] = {z_31203, Value(60.0), Value(140.0)}; call(G.ease_28, undefined, t62004, uint32_t(3)); }))) : 0.0);
}
// P14 98891
Value f3706(double u_31340, double v_31341, double x02_31335, double d_31293, double y12_31337, Box* frame5_31271) { 
return listed({Value((x02_31335 - ((d_31293 * u_31340) * 0.52))), Value((((y12_31337 - 0.02) - (v_31341 * 0.32)) + (0.05 * std::sin(num(add(Value((u_31340 * 5.0)), frame5_31271->v))))))});
}
// joint3 101067
Value f3724(Value X_31488, double f3_31489, double w_31490, Value out9_31469, Value L3_31470, Value R3_31471) { if (missing(f3_31489)) f3_31489 = 0.62; if (missing(w_31490)) w_31490 = 0.06; 
return ({ const Value t62486 = out9_31469; ({ const Value t62487[] = {made(SHAPE(580), {listed({listed({X_31488, L3_31470}), listed({X_31488, R3_31471})}), Value(w_31490), listed({Value(f3_31489), Value(f3_31489), Value(f3_31489)})})}; invoke(t62486, NM(5), SITE(38350), t62487, uint32_t(1)); }); });
}
// ww 101202
double f3748(Value X_31649) { Globals& G = *now_; 
return ({ double t62653 = (0.15 - (0.0011 * num(({ const Value t62652[] = {X_31649, Value(0.0), Value(86.0)}; call(G.clamp_25, undefined, t62652, uint32_t(3)); })))); (t62653 + (0.035 * std::sin((num(X_31649) / 2.3)))); });
}
// function 101219
Value w3753(const Call& c) { (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value R3_31471 = c.fn->held_()[1]; const Value out9_31469 = c.fn->held_()[2];  Value i_31668 = c[0]; Value X_31669 = c[1]; Value h4_31670 = c[2]; 
(void)f3724(X_31669, 0.74, 0.035, out9_31469, L3_31470, R3_31471);
for (Walk t62668(({ const Value t62671 = listed({listed({L3_31470, Value((-1.85))}), listed({Value((-1.85)), R3_31471})}); invoke(t62671, NM(3), SITE(38374), nullptr, uint32_t(0)); })); t62668.next();) { const Value t62669 = listOf(t62668.now()); Value j_31671 = element(t62669, 0.0); const Value t62670 = listOf(element(t62669, 1.0)); Value o0_31672 = element(t62670, 0.0); Value o1_31673 = element(t62670, 1.0);
{
double v_31674 = (0.965 + (0.07 * num(({ const Value t62672[] = {j_31671}; call(h4_31670, undefined, t62672, uint32_t(1)); }))));
(void)({ const Value t62673 = out9_31469; ({ const Value t62674[] = {made(SHAPE(579), {listed({listed({X_31669, o0_31672}), listed({add(X_31669, Value(8.0)), o0_31672}), listed({add(X_31669, Value(8.0)), o1_31673}), listed({X_31669, o1_31673})}), listed({Value(v_31674), Value(v_31674), Value(v_31674)})})}; invoke(t62673, NM(5), SITE(38375), t62674, uint32_t(1)); }); });
if (less(({ const Value t62675[] = {j_31671, Value(1.0)}; call(h4_31670, undefined, t62675, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t62680 = add(X_31669, Value((6.0 * num(({ const Value t62676[] = {j_31671, Value(2.0)}; call(h4_31670, undefined, t62676, uint32_t(2)); }))))); Value t62681 = add(o0_31672, Value((3.6 * num(({ const Value t62677[] = {j_31671, Value(3.0)}; call(h4_31670, undefined, t62677, uint32_t(2)); }))))); double t62682 = (0.5 + (1.4 * num(({ const Value t62678[] = {j_31671, Value(4.0)}; call(h4_31670, undefined, t62678, uint32_t(2)); })))); double t62683 = (0.3 + (0.8 * num(({ const Value t62679[] = {j_31671, Value(5.0)}; call(h4_31670, undefined, t62679, uint32_t(2)); })))); f3721(t62680, t62681, t62682, t62683, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out9_31469); });
}
}
}
return undefined;
}
// function 103695
Value w3841(const Call& c) { (void)c;     Value q2_32282 = c[0]; 
return element(q2_32282, 0.0);
}
// yy 103887
Value f3902(Value v_32588, Value xx_32578, Value t_32565, Value ax0_32572) { Globals& G = *now_; 
return ({ const Value t64406[] = {Value(f3901(xx_32578, true, t_32565)), get(t_32565, NM(612), SITE(39738)), Value(({ double t64408 = (num(v_32588) - num(xx_32578)); (t64408 / ({ const double t64407 = (num(ax0_32572) - num(xx_32578)); truthy(t64407) ? t64407 : 1.0; })); }))}; call(G.mix_26, undefined, t64406, uint32_t(3)); });
}
// function 104018
Value w3927(const Call& c) { (void)c;     Value s2_32684 = c[0]; 
return ({ Value t64588 = get(s2_32684, NM(76), SITE(39916)); add(t64588, get(s2_32684, NM(842), SITE(39917))); });
}
// indoors 105511
Value f4031(Value S37_33331, Value E2_33329, double a2_33318, Value b_33319, Value L3_33314, Value out9_33315, Value cache2_33320, Value sc_33313, Value S03_33317) { Globals& G = *now_; 
Value R3_33341 = get(S37_33331, NM(217), SITE(40876)); Value y12_33342 = add(E2_33329, Value(12.0)); double y02_33343 = ((-G.BACK2_3335) - 8.0);
{ double X_33344 = a2_33318;
for (; less(Value(X_33344), b_33319, 0); (void)(X_33344 = (X_33344 + 10.0))) {
if ((less(Value(X_33344), y12_33342, 0) && (X_33344 > (y02_33343 - 10.0)))) {
(void)({ double t66033 = X_33344; double t66034 = (X_33344 + 10.0); double t66035 = (G.EL2_3330 - 0.15); double t66036 = (G.ER2_3331 + 0.15); f4053(Value(t66033), Value(t66034), t66035, Value(t66036), R3_33341, f4049(get(S37_33331, NM(635), SITE(40877)), 0.62), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
} }
{ double X_33345 = (std::ceil(((a2_33318 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t66038 = X_33345; (t66038 < (num(b_33319) - 0.000001)); }); (void)(X_33345 = (X_33345 + 8.0))) {
{
if ((less(Value(X_33345), y12_33342, 1) || (X_33345 < y02_33343))) {
continue;
}
(void)({ double t66039 = (X_33345 - 0.2); double t66040 = (X_33345 + 0.2); double t66041 = (G.EL2_3330 - 0.15); double t66042 = (G.ER2_3331 + 0.15); double t66043 = (num(R3_33341) - 0.3); f4053(Value(t66039), Value(t66040), t66041, Value(t66042), Value(t66043), f4049(get(S37_33331, NM(635), SITE(40878)), 0.55), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t66044 = (X_33345 - 0.2); double t66045 = (X_33345 - 0.2); double t66046 = (G.EL2_3330 - 0.15); double t66047 = (G.ER2_3331 + 0.15); double t66048 = (num(R3_33341) - 0.3); f4052(Value(t66044), Value(t66045), t66046, Value(t66047), t66048, R3_33341, f4049(get(S37_33331, NM(635), SITE(40879)), 0.82), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
for (Walk t66049(listed({Value((-3.7)), Value(0.0)})); t66049.next();) { Value o_33346 = t66049.now();
for (Walk t66050(listed({Value(2.0), Value(6.0)})); t66050.next();) { Value e_33347 = t66050.now();
{
if ((equal(e_33347, Value(6.0)) && less(({ const Value t66051[] = {Value(91.0), Value(X_33345), o_33346}; call(G.hash_29, undefined, t66051, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t66052 = (num(add(Value(X_33345), e_33347)) - 0.12); Value t66053 = add(add(Value(X_33345), e_33347), Value(0.12)); double t66054 = (num(o_33346) - 1.15); Value t66055 = add(o_33346, Value(1.15)); double t66056 = (num(R3_33341) - 0.2); double t66057 = (num(R3_33341) - 0.1); f4054(t66052, t66053, t66054, t66055, t66056, t66057, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t66058 = (num(add(Value(X_33345), e_33347)) - 0.11); Value t66059 = add(add(Value(X_33345), e_33347), Value(0.11)); double t66060 = (num(o_33346) - 1.13); Value t66061 = add(o_33346, Value(1.13)); double t66062 = (num(R3_33341) - 0.21); f4053(Value(t66058), t66059, t66060, t66061, Value(t66062), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ double t66063 = (num(add(Value(X_33345), e_33347)) - 0.125); double t66064 = (num(add(Value(X_33345), e_33347)) - 0.125); double t66065 = (num(o_33346) - 1.13); Value t66066 = add(o_33346, Value(1.13)); double t66067 = (num(R3_33341) - 0.19); double t66068 = (num(R3_33341) - 0.11); f4052(Value(t66063), Value(t66064), t66065, t66066, t66067, Value(t66068), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
}
}
}
}
} }
for (Walk t66069(listed({listed({Value(y02_33343), Value(1.0)}), listed({y12_33342, Value(1.0)})})); t66069.next();) { const Value t66070 = listOf(t66069.now()); Value X_33348 = element(t66070, 0.0); Value k_33349 = element(t66070, 1.0);
if (f4050(X_33348, a2_33318, b_33319)) {
{
double L__33350 = (G.EL2_3330 - 17.2); double R__33351 = (G.ER2_3331 + 17.2);
(void)f4052(X_33348, X_33348, L__33350, Value(R__33351), 0.0, R3_33341, f4049(get(S37_33331, NM(635), SITE(40880)), 1.02), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317);
(void)({ double t66071 = (num(X_33348) - (0.02 * num(k_33349))); double t66072 = (num(X_33348) - (0.02 * num(k_33349))); f4052(Value(t66071), Value(t66072), L__33350, Value(R__33351), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317); });
{ double i_33352 = 0.0;
for (; (i_33352 < 14.0); (i_33352 = (i_33352 + 1.0))) {
(void)({ const Value t66074 = L3_33314; ({ const Value t66075[] = {({ double t66076 = (num(X_33348) - 0.03); f4048(Value(t66076), Value((L__33350 + (i_33352 * 2.2))), Value(1.0), out9_33315, cache2_33320, sc_33313, S03_33317); }), ({ double t66077 = (num(X_33348) - 0.03); f4048(Value(t66077), Value(((L__33350 + (i_33352 * 2.2)) + 0.8)), Value(1.0), out9_33315, cache2_33320, sc_33313, S03_33317); }), ({ double t66078 = (num(X_33348) - 0.03); f4048(Value(t66078), Value(((L__33350 + (i_33352 * 2.2)) + 1.3)), Value(1.5), out9_33315, cache2_33320, sc_33313, S03_33317); }), ({ double t66079 = (num(X_33348) - 0.03); f4048(Value(t66079), Value(((L__33350 + (i_33352 * 2.2)) + 0.5)), Value(1.5), out9_33315, cache2_33320, sc_33313, S03_33317); }), G.DARK7_3350, Value(3.0)}; invoke(t66074, NM(1606), SITE(40881), t66075, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 105501
Value w4036(const Call& c) { (void)c;   const Value y_33372 = c.fn->held_()[0]; const Value s2_33357 = c.fn->held_()[1]; const Value out9_33315 = c.fn->held_()[2]; const Value cache2_33320 = c.fn->held_()[3]; const Value sc_33313 = c.fn->held_()[4]; const Value S03_33317 = c.fn->held_()[5];  Value v_33374 = c[0]; 
return ({ Value t66092 = element(v_33374, 0.0); Value t66093 = f4034(element(v_33374, 2.0), s2_33357); f4048(t66092, t66093, add(element(v_33374, 1.0), y_33372), out9_33315, cache2_33320, sc_33313, S03_33317); });
}
// dim11 105683
Value f4061(Value q2_33571, double f3_33572) { 
return ({ const Value t66245 = q2_33571; ({ const Value t66246[] = {Value(function(w4062, "", 1, {Value(f3_33572)}, 2))}; invoke(t66245, NM(41), SITE(40973), t66246, uint32_t(1)); }); });
}
// function 105769
Value w4075(const Call& c) { (void)c;     Value v_33667 = c[0]; 
return Value((num(v_33667) / 255.0));
}
// function 106323
Value w4147(const Call& c) { (void)c;   const double M7_34113 = num(c.fn->held_()[0]); const Value seed2_34112 = c.fn->held_()[1]; const double X_34107 = num(c.fn->held_()[2]); const double wide4_34110 = num(c.fn->held_()[3]); const double z_34108 = num(c.fn->held_()[4]); const double deep4_34114 = num(c.fn->held_()[5]); const Value side7_34109 = c.fn->held_()[6]; const Value c0_34116 = c.fn->held_()[7]; const double H6_34111 = num(c.fn->held_()[8]); const Value sc_34090 = c.fn->held_()[9]; const Value out9_34094 = c.fn->held_()[10];  const Value t67170 = listOf(c[0]); Value u_34119 = element(t67170, 0.0); Value k_34120 = element(t67170, 1.0); Value e_34121 = c[1]; 
return ({ const Value t67171 = global(NM(136), SITE(41649)); ({ const Value t67172[] = {made(SHAPE(10), {Value(M7_34113)}), Value(function(w4148, "", 2, {Value(M7_34113), k_34120, seed2_34112, Value(X_34107), Value(wide4_34110), Value(z_34108), Value(deep4_34114), side7_34109, c0_34116, u_34119, Value(H6_34111), e_34121, sc_34090, out9_34094}, 2))}; invoke(t67171, NM(80), SITE(41650), t67172, uint32_t(2)); }); });
}
// tone 108614
Value w4227(const Call& c) { (void)c;     Value q2_34546 = c[0]; 
return q2_34546;
}
// f3 109029
Value w4306(const Call& c) { (void)c;   const double kS_34627 = num(c.fn->held_()[0]); const double S37_34619 = num(c.fn->held_()[1]); const double sideY_34628 = num(c.fn->held_()[2]); const double TT_34621 = num(c.fn->held_()[3]);  Value p_34988 = c[0]; 
return ({ Value t68668 = element(p_34988, 2.0); f4273(t68668, element(p_34988, 1.0), kS_34627, S37_34619, sideY_34628, TT_34621); });
}
// rl 109451
Value f4397(Value P14_35449, Value kind3_35450, Value x_35451, double y_35452, double r_35453, Value rim4_35454, Value col_35455) { Globals& G = *now_; if (missing(rim4_35454)) rim4_35454 = TX(1414); 
(void)({ const Value t68956 = P14_35449; ({ const Value t68957[] = {({ const Value t68958[] = {x_35451, Value(y_35452), Value((r_35453 + 1.4))}; call(G.ov_3452, undefined, t68958, uint32_t(3)); }), rim4_35454}; invoke(t68956, NM(76), SITE(42565), t68957, uint32_t(2)); }); });
(void)({ const Value t68959 = P14_35449; ({ const Value t68960[] = {({ const Value t68961[] = {x_35451, Value(y_35452), Value((r_35453 + 1.4))}; call(G.ov_3452, undefined, t68961, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t68959, NM(1775), SITE(42566), t68960, uint32_t(4)); }); });
Value e_35456 = ({ const Value t68962[] = {x_35451, Value(y_35452), Value(r_35453)}; call(G.ov_3452, undefined, t68962, uint32_t(3)); });
(void)({ const Value t68963 = P14_35449; ({ const Value t68964[] = {kind3_35450, e_35456, col_35455}; invoke(t68963, NM(225), SITE(42567), t68964, uint32_t(3)); }); });
if (truthy(({ const Value t68965[] = {P14_35449}; call(G.dim8_3460, undefined, t68965, uint32_t(1)); }))) {
(void)({ const Value t68966 = P14_35449; ({ const Value t68967[] = {e_35456, Value((y_35452 - r_35453)), Value((y_35452 + r_35453)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t68966, NM(1776), SITE(42568), t68967, uint32_t(4)); }); });
}
return undefined;
}
// function 109558
Value w4407(const Call& c) { (void)c;   const Value q2_35482 = c.fn->held_()[0]; const Value P14_35498 = c.fn->held_()[1];   
return ({ Value t69170; t69170 = ({ const Value t69171 = q2_35482; const Value t69172 = get(t69171, NM(625), SITE(42672)); if (t69172.none()) goto L69169; ({ const Value t69173[] = {P14_35498}; call(t69172, t69171, t69173, uint32_t(1)); }); }); L69169: t69170; });
}
// cabface 111885
Value f4434(Value P14_35605, Value q2_35606) { Globals& G = *now_; 
const Value t69558 = q2_35606; needObject(t69558); Value x_35607 = get(t69558, NM(0), SITE(42832)); Value foot7_35608 = get(t69558, NM(173), SITE(42833)); Value scr_35609 = get(t69558, NM(1781), SITE(42834)); Value c2_35610 = ({ const Value t69560 = get(q2_35606, NM(1790), SITE(42835)); truthy(t69560) ? t69560 : ({ const Value t69559[] = {listed({Value(((-num(x_35607)) + 3.0)), foot7_35608, Value(4.0)}), listed({Value((num(x_35607) - 3.0)), foot7_35608, Value(4.0)}), listed({x_35607, add(foot7_35608, Value(24.0)), Value(8.0)}), listed({x_35607, Value((num(element(scr_35609, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_35607) - 5.0)), add(element(scr_35609, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_35607) - 13.0)), get(q2_35606, NM(38), SITE(42836)), Value(12.0)}), listed({Value(((-num(x_35607)) + 13.0)), get(q2_35606, NM(38), SITE(42837)), Value(12.0)}), listed({Value(((-num(x_35607)) + 5.0)), add(element(scr_35609, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_35607))), Value((num(element(scr_35609, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_35607))), add(foot7_35608, Value(24.0)), Value(8.0)})}; call(G.pp_3450, undefined, t69559, uint32_t(10)); }); }); Value col_35611 = ({ const Value t69561 = get(q2_35606, NM(237), SITE(42838)); truthy(t69561) ? t69561 : TX(1437); });
if (!equal(get(q2_35606, NM(1790), SITE(42839)), Value(0.0))) {
{
(void)({ const Value t69562 = P14_35605; ({ const Value t69563[] = {c2_35610, col_35611}; invoke(t69562, NM(166), SITE(42840), t69563, uint32_t(2)); }); });
(void)({ const Value t69564 = P14_35605; ({ const Value t69565[] = {c2_35610, foot7_35608, get(q2_35606, NM(38), SITE(42841)), listed({listed({Value(0.0), G.SH_3459, Value(0.5)}), listed({Value(0.3), G.SH_3459, Value(0.05)}), listed({Value(0.42), G.SH_3459, Value(0.0)}), listed({Value(0.8), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t69564, NM(201), SITE(42842), t69565, uint32_t(4)); }); });
(void)({ const Value t69566 = P14_35605; ({ const Value t69567[] = {c2_35610, Value((-num(x_35607))), x_35607, listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(0.08), G.SH_3459, Value(0.08)}), listed({Value(0.16), G.SH_3459, Value(0.0)}), listed({Value(0.84), G.SH_3459, Value(0.0)}), listed({Value(0.92), G.SH_3459, Value(0.08)}), listed({Value(1.0), G.SH_3459, Value(0.4)})})}; invoke(t69566, NM(1774), SITE(42843), t69567, uint32_t(4)); }); });
(void)({ const Value t69568 = P14_35605; ({ const Value t69569[] = {c2_35610, Value(0.6), TX(2484), Value(0.6)}; invoke(t69568, NM(168), SITE(42844), t69569, uint32_t(4)); }); });
}
}
(void)({ const Value t69570 = P14_35605; ({ const Value t69571[] = {({ const Value t69572[] = {Value((num(element(scr_35609, 0.0)) - 13.0)), Value((num(element(scr_35609, 1.0)) - 1.0)), Value((num(element(scr_35609, 0.0)) - 1.0)), add(element(scr_35609, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_3453, undefined, t69572, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t69570, NM(166), SITE(42845), t69571, uint32_t(3)); }); });
(void)({ Value t69577 = ({ const Value t69573 = get(q2_35606, NM(91), SITE(42846)); truthy(t69573) ? t69573 : TX(35); }); f4418(P14_35605, scr_35609, t69577, made(SHAPE(651), {({ const Value t69575 = get(q2_35606, NM(785), SITE(42847)); !t69575.none() ? t69575 : ({ const Value t69574[] = {element(scr_35609, 0.0), element(scr_35609, 2.0), Value(0.5)}; call(G.I_3449, undefined, t69574, uint32_t(3)); }); }), Value((num(element(scr_35609, 1.0)) * 0.56)), ({ const Value t69576 = get(q2_35606, NM(1639), SITE(42848)); truthy(t69576) ? t69576 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_35606, NM(45), SITE(42849)))) {
(void)({ const Value t69578 = P14_35605; ({ const Value t69579[] = {glue({TX(2498), element(scr_35609, 0.0), TX(2501), element(scr_35609, 2.0)}), Value(2.6), TX(1415), Value(1.0)}; invoke(t69578, NM(168), SITE(42850), t69579, uint32_t(4)); }); });
}
for (Walk t69580(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t69580.next();) { Value a2_35618 = t69580.now();
(void)({ const Value t69581 = P14_35605; ({ const Value t69582[] = {glue({TX(1626), ({ const Value t69583[] = {Value((num(element(scr_35609, 1.0)) * num(a2_35618)))}; call(G.N4_3448, undefined, t69583, uint32_t(1)); }), TX(25), Value((num(element(scr_35609, 0.0)) - 5.0)), TX(2481), ({ const Value t69584[] = {Value(({ Value t69585 = element(scr_35609, 1.0); (num(t69585) * num(add(a2_35618, Value(0.52)))); }))}; call(G.N4_3448, undefined, t69584, uint32_t(1)); }), TX(25), add(element(scr_35609, 0.0), Value(3.0))}), Value(1.2), TX(1415), Value(0.95)}; invoke(t69581, NM(168), SITE(42851), t69582, uint32_t(4)); }); });
}
if (truthy(get(q2_35606, NM(1791), SITE(42852)))) {
{
const Value t69586 = listOf(get(q2_35606, NM(1791), SITE(42853))); Value y02_35619 = element(t69586, 0.0); Value y12_35620 = element(t69586, 1.0); Value w0_35621 = element(t69586, 2.0); Value w1_35622 = element(t69586, 3.0); Value t69587 = element(t69586, 4.0); if (t69587.undef()) t69587 = Value(4.0); Value n3_35623 = t69587; Value d_35624 = ({ const Value t69588[] = {y02_35619, w0_35621, y12_35620, w1_35622, Value(5.0)}; call(G.pan2_3453, undefined, t69588, uint32_t(5)); });
(void)({ const Value t69589[] = {P14_35605, d_35624, y02_35619, y12_35620}; call(G.hole2_3476, undefined, t69589, uint32_t(4)); });
{ double i_35625 = 0.0;
for (; less(Value(i_35625), n3_35623, 0); (i_35625 = (i_35625 + 1.0))) {
{
Value y_35626 = ({ const Value t69591[] = {y02_35619, y12_35620, Value(((i_35625 + 0.5) / num(n3_35623)))}; call(G.I_3449, undefined, t69591, uint32_t(3)); }); double h4_35627 = (((num(y12_35620) - num(y02_35619)) / num(n3_35623)) * 0.3); double w_35628 = (num(({ const Value t69592[] = {w0_35621, w1_35622, Value(((i_35625 + 0.5) / num(n3_35623)))}; call(G.I_3449, undefined, t69592, uint32_t(3)); })) - 3.0); Value b_35629 = ({ const Value t69593[] = {Value((-w_35628)), Value((num(y_35626) - h4_35627)), Value(w_35628), add(y_35626, Value(h4_35627)), Value(1.5)}; call(G.bx_3451, undefined, t69593, uint32_t(5)); });
(void)({ const Value t69594 = P14_35605; ({ const Value t69595[] = {b_35629, ({ const Value t69596 = get(q2_35606, NM(1792), SITE(42854)); truthy(t69596) ? t69596 : TX(2489); })}; invoke(t69594, NM(166), SITE(42855), t69595, uint32_t(2)); }); });
(void)({ const Value t69597 = P14_35605; ({ const Value t69598[] = {b_35629, Value((num(y_35626) - h4_35627)), add(y_35626, Value(h4_35627)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t69597, NM(201), SITE(42856), t69598, uint32_t(4)); }); });
}
} }
(void)({ const Value t69599 = P14_35605; ({ const Value t69600[] = {d_35624, Value(0.8), TX(1415), Value(0.7)}; invoke(t69599, NM(168), SITE(42857), t69600, uint32_t(4)); }); });
}
}
const Value t69601 = listOf(get(q2_35606, NM(1064), SITE(42858))); Value b0_35612 = element(t69601, 0.0); Value b1_35613 = element(t69601, 1.0); Value t69602 = element(t69601, 2.0); if (t69602.undef()) t69602 = TX(2489); Value kind3_35614 = t69602; Value B12_35615 = ({ const Value t69603[] = {Value(((-num(x_35607)) - 1.0)), b0_35612, add(x_35607, Value(1.0)), b1_35613, Value(6.0)}; call(G.bx_3451, undefined, t69603, uint32_t(5)); }); const Value t69604 = listOf(element(G.COLB_3464, kind3_35614)); Value lo_35616 = element(t69604, 0.0); Value hi_35617 = element(t69604, 1.0);
if (equal(kind3_35614, TX(1437))) {
(void)({ const Value t69605 = P14_35605; ({ const Value t69606[] = {B12_35615, col_35611}; invoke(t69605, NM(166), SITE(42859), t69606, uint32_t(2)); }); });
} else {
(void)({ const Value t69607 = P14_35605; ({ const Value t69608[] = {B12_35615, lo_35616}; invoke(t69607, NM(166), SITE(42860), t69608, uint32_t(2)); }); });
}
(void)({ const Value t69609 = P14_35605; ({ const Value t69610[] = {B12_35615, b0_35612, b1_35613, (equal(kind3_35614, TX(1414)) ? listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.35), TX(1415), Value(0.1)}), listed({Value(0.55), hi_35617, Value(0.9)}), listed({Value(0.8), hi_35617, Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.8)})}) : listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.5), TX(1415), Value(0.05)}), listed({Value(0.8), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})}))}; invoke(t69609, NM(201), SITE(42861), t69610, uint32_t(4)); }); });
(void)({ const Value t69611 = P14_35605; ({ const Value t69612[] = {B12_35615, Value((-num(x_35607))), x_35607, listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.08), TX(1415), Value(0.0)}), listed({Value(0.92), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t69611, NM(1774), SITE(42862), t69612, uint32_t(4)); }); });
(void)({ const Value t69613 = P14_35605; ({ const Value t69614[] = {B12_35615, Value(0.6), TX(1415), Value(0.6)}; invoke(t69613, NM(168), SITE(42863), t69614, uint32_t(4)); }); });
(void)({ const Value t69615 = q2_35606; ({ const Value t69616[] = {P14_35605}; invoke(t69615, NM(226), SITE(42864), t69616, uint32_t(1)); }); });
if (!equal(get(q2_35606, NM(1783), SITE(42865)), Value(0.0))) {
(void)({ const Value t69617[] = {P14_35605, add(b0_35612, Value(9.0)), ({ const Value t69618 = get(q2_35606, NM(1783), SITE(42866)); truthy(t69618) ? t69618 : TX(1813); })}; call(G.plate4_6336, undefined, t69617, uint32_t(3)); });
}
if (truthy(get(q2_35606, NM(1793), SITE(42867)))) {
{
Value d_35630 = ({ const Value t69619[] = {Value((num(element(scr_35609, 2.0)) - 12.0)), add(element(scr_35609, 1.0), Value(1.0)), add(element(scr_35609, 2.0), Value(8.0)), Value((num(element(scr_35609, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3453, undefined, t69619, uint32_t(7)); });
(void)({ const Value t69620 = P14_35605; ({ const Value t69621[] = {d_35630, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t69620, NM(166), SITE(42868), t69621, uint32_t(3)); }); });
(void)({ const Value t69622 = P14_35605; ({ const Value t69623[] = {d_35630, Value((num(element(scr_35609, 2.0)) - 12.0)), add(element(scr_35609, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t69622, NM(201), SITE(42869), t69623, uint32_t(4)); }); });
}
}
return undefined;
}
// glyph 136810
double f4553(Value x_36422, Value i_36423, double px3_36424, Value py2_36425, double k_36426, Value dist_36427, Value o_36428) { Globals& G = *now_; if (missing(o_36428)) o_36428 = Value(object()); 
Value a2_36429 = element(G.ART_1168, i_36423); Value q2_36430 = ({ const Value t71222 = get(a2_36429, NM(1799), SITE(43708)); !t71222.none() ? t71222 : get(a2_36429, NM(512), SITE(43709)); }); Value nose_36431 = add(q2_36430, Value(({ double t71224 = (num(get(a2_36429, NM(512), SITE(43710))) - num(q2_36430)); (t71224 * num(({ const Value t71223 = get(o_36428, NM(985), SITE(43711)); truthy(t71223) ? t71223 : Value(0.0); }))); })));
(void)({ double t71228 = (px3_36424 - (num(nose_36431) * k_36426)); f1737(x_36422, i_36423, Value(t71228), py2_36425, Value(k_36426), made(SHAPE(662), {({ Value t71226; t71226 = ({ const Value t71227 = get(o_36428, NM(237), SITE(43712)); if (t71227.none()) goto L71225; get(t71227, NM(110), SITE(43713)); }); L71225: t71226; })})); });
(void)({ double t71230 = (px3_36424 - (num(nose_36431) * k_36426)); f1587(x_36422, i_36423, Value(t71230), py2_36425, Value(k_36426), ({ Obj* t71229 = object(2); t71229->put(NM(521), Value((num(dist_36427) / num(get(element(get(a2_36429, NM(557), SITE(43714)), 0.0), NM(108), SITE(43715)))))); copyInto(t71229, o_36428); Value{t71229}; })); });
return (num(lengthOf(a2_36429, SITE(43716))) * k_36426);
}
// function 137844
Value w4576(const Call& c) { (void)c;   const Value own8_36525 = c.fn->held_()[0]; const double top2_36512 = num(c.fn->held_()[1]);  Value p2_36526 = c[0]; Value w_36527 = c[1]; 
return Value(Jmin(num(own8_36525), (num(w_36527) * top2_36512)));
}
// grudgeOffers 148348
Value f4855(Value s2_37569) { Globals& G = *now_; 
Value car3_37570 = element(({ const Value t73975 = ({ const Value t73973 = get(s2_37569, NM(1376), SITE(46166)); ({ const Value t73974[] = {Value(function(w4856, "", 1, {s2_37569}, 2))}; invoke(t73973, NM(4), SITE(46167), t73974, uint32_t(1)); }); }); ({ const Value t73976[] = {Value(function(w4857, "", 2, {}, 2))}; invoke(t73975, NM(21), SITE(46168), t73976, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_37570)) {
return Value(array());
}
Value now4_37571 = ({ const Value t73977[] = {s2_37569}; call(G.stamp2_4502, undefined, t73977, uint32_t(1)); }); Value out9_37572 = Value(array());
for (Walk t73978(({ const Value t73979[] = {s2_37569, ({ const Value t73980 = global(NM(2), SITE(46169)); ({ const Value t73981[] = {G.RIVALS_4455}; invoke(t73980, NM(421), SITE(46170), t73981, uint32_t(1)); }); })}; call(G.shuffle_4409, undefined, t73979, uint32_t(2)); })); t73978.next();) { Value id_37576 = t73978.now();
{
Value r_37577 = element(G.RIVALS_4455, id_37576); Value m3_37578 = element(get(s2_37569, NM(1900), SITE(46171)), id_37576);
if ((((less(lengthOf(out9_37572, SITE(46172)), Value(2.0), 3) || less(get(m3_37578, NM(906), SITE(46173)), now4_37571, 1)) || less(get(m3_37578, NM(1969), SITE(46174)), Value(50.0), 0)) || less(get(m3_37578, NM(1994), SITE(46175)), now4_37571, 1))) {
continue;
}
double theirs_37579 = ({ Value t73983 = element(get(({ Value t73982 = G.T3_4417; element(t73982, get(r_37577, NM(92), SITE(46176))); }), NM(1807), SITE(46177)), 0.0); (num(t73983) * num(get(r_37577, NM(835), SITE(46178)))); }); double mine5_37580 = f4796(car3_37570, Value(0.0), undefined); double gap3_37581 = (theirs_37579 - mine5_37580);
if (((std::fabs(gap3_37581) > 1.6) && ({ Value t73984 = get(r_37577, NM(92), SITE(46179)); !equal(t73984, get(car3_37570, NM(92), SITE(46180))); }))) {
continue;
}
if (!truthy(({ const Value t73985[] = {s2_37569, Value(({ double t73988 = ({ double t73986 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_37578, NM(1992), SITE(46181)))))); (t73986 + (num(get(s2_37569, NM(18), SITE(46182))) / 500.0)); }); (t73988 + (((num(now4_37571) - num(({ const Value t73987 = get(get(s2_37569, NM(1875), SITE(46183)), NM(1107), SITE(46184)); truthy(t73987) ? t73987 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4408, undefined, t73985, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t73989 = out9_37572; ({ const Value t73990[] = {f4854(s2_37569, id_37576, car3_37570)}; invoke(t73989, NM(5), SITE(46185), t73990, uint32_t(1)); }); });
}
}
return out9_37572;
}
// function 150394
Value w4995(const Call& c) { (void)c;     Value g_38057 = c[0]; 
return ({ const Value t76050 = get(g_38057, NM(1888), SITE(48276)); ({ const Value t76051[] = {TX(3517)}; invoke(t76050, NM(331), SITE(48277), t76051, uint32_t(1)); }); });
}
// under10 151047
Value f5021(Value p2_38108, double x02_38102, double W8_38100, double g_38111, Value A3_38098, double S37_38099) { 
return ({ const Value t76324 = p2_38108; ({ const Value t76325[] = {Value((x02_38102 + (W8_38100 / 2.0))), Value(g_38111), Value(((num(lengthOf(A3_38098, SITE(48490))) * S37_38099) * 0.52)), Value(0.008), TX(3624), Value(0.0)}; invoke(t76324, NM(599), SITE(48491), t76325, uint32_t(6)); }); });
}
// function 151396
Value w5045(const Call& c) { (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p2_38292 = c[0]; 
return f5080(p2_38292);
}
// function 152004
Value w5109(const Call& c) { (void)c;   const Value s2_38455 = c.fn->held_()[0];  Value p2_38472 = c[0]; 
(void)({ const Value t77002 = p2_38472; ({ const Value t77003[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3765), Value(1.0), Value(0.015)}; invoke(t77002, NM(108), SITE(48930), t77003, uint32_t(7)); }); });
(void)({ const Value t77004 = p2_38472; ({ const Value t77005[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3768)}; invoke(t77004, NM(108), SITE(48931), t77005, uint32_t(5)); }); });
if (!equal(get(s2_38455, NM(2128), SITE(48932)), Value(1.0))) {
(void)({ const Value t77006 = p2_38472; ({ const Value t77007[] = {Value(0.09), Value(0.13), Value(function(w5110, "", 1, {}, 2)), Value((-0.75))}; invoke(t77006, NM(410), SITE(48933), t77007, uint32_t(4)); }); });
}
(void)({ const Value t77008 = p2_38472; ({ const Value t77009[] = {TX(3769), Value(0.15), Value(0.025), Value(0.05), TX(259)}; invoke(t77008, NM(104), SITE(48934), t77009, uint32_t(5)); }); });
return undefined;
}
// function 152398
Value w5150(const Call& c) { (void)c;   const Value c2_38595 = c.fn->held_()[0];  const Value t77272 = listOf(c[0]); Value t_38623 = element(t77272, 0.0); Value q2_38624 = element(t77272, 2.0); 
return listed({t_38623, ({ const Value t77273 = get(c2_38595, NM(1341), SITE(49081)); truthy(t77273) ? t77273 : get(c2_38595, NM(891), SITE(49082)); }), q2_38624});
}
// function 152975
Value w5202(const Call& c) { (void)c;     Value p3_38790 = c[0]; 
(void)({ const Value t77759 = p3_38790; ({ const Value t77760[] = {Value(0.0), Value(0.08), Value(0.08), TX(3927), TX(3900), Value(0.005)}; invoke(t77759, NM(94), SITE(49315), t77760, uint32_t(6)); }); });
(void)({ const Value t77761 = p3_38790; ({ const Value t77762[] = {Value(0.0), Value(0.2), Value(0.055), TX(3927), TX(3900), Value(0.005)}; invoke(t77761, NM(94), SITE(49316), t77762, uint32_t(6)); }); });
(void)({ const Value t77763 = p3_38790; ({ const Value t77764[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3841), Value(0.0)}; invoke(t77763, NM(108), SITE(49317), t77764, uint32_t(6)); }); });
(void)({ const Value t77765 = p3_38790; ({ const Value t77766[] = {Value(0.02), Value(0.2), Value(function(w5203, "", 1, {}, 2)), Value((-1.5))}; invoke(t77765, NM(410), SITE(49318), t77766, uint32_t(4)); }); });
return undefined;
}
// function 153637
Value w5248(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0]; const Value D9_38937 = c.fn->held_()[1]; const Value d_38938 = c.fn->held_()[2];  Value p2_38992 = c[0]; 
(void)({ const Value t78209 = p2_38992; ({ const Value t78210[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t78211[] = {get(D9_38937, NM(1038), SITE(49596))}; call(dim11_38939, undefined, t78211, uint32_t(1)); })}; invoke(t78209, NM(108), SITE(49597), t78210, uint32_t(5)); }); });
(void)({ const Value t78212 = p2_38992; ({ const Value t78213[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t78214[] = {get(D9_38937, NM(841), SITE(49598))}; call(dim11_38939, undefined, t78214, uint32_t(1)); })}; invoke(t78212, NM(108), SITE(49599), t78213, uint32_t(5)); }); });
(void)({ const Value t78215 = p2_38992; ({ const Value t78216[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_38938, Value(0.5), 0) ? TX(3966) : ({ const Value t78217[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim11_38939, undefined, t78217, uint32_t(1)); }))}; invoke(t78215, NM(108), SITE(49600), t78216, uint32_t(5)); }); });
for (Walk t78218(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t78218.next();) { const Value t78219 = listOf(t78218.now()); Value a2_38993 = element(t78219, 0.0); Value b_38994 = element(t78219, 1.0);
(void)({ const Value t78220 = p2_38992; ({ const Value t78221[] = {a2_38993, b_38994, Value(0.25), Value(0.72), Value(0.0), TX(3967)}; invoke(t78220, NM(108), SITE(49601), t78221, uint32_t(6)); }); });
}
(void)({ const Value t78222 = p2_38992; ({ const Value t78223[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t78224[] = {TX(3708)}; call(dim11_38939, undefined, t78224, uint32_t(1)); })}; invoke(t78222, NM(94), SITE(49602), t78223, uint32_t(4)); }); });
(void)({ const Value t78225 = p2_38992; ({ const Value t78226[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t78227[] = {TX(3708)}; call(dim11_38939, undefined, t78227, uint32_t(1)); })}; invoke(t78225, NM(108), SITE(49603), t78226, uint32_t(5)); }); });
(void)({ const Value t78228 = p2_38992; ({ const Value t78229[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t78230[] = {TX(3968)}; call(dim11_38939, undefined, t78230, uint32_t(1)); })}; invoke(t78228, NM(108), SITE(49604), t78229, uint32_t(5)); }); });
return undefined;
}
// function 155094
Value w5361(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_39305 = c.fn->held_()[0]; const Value i_39312 = c.fn->held_()[1]; const Value j_39313 = c.fn->held_()[2];  Value q2_39315 = c[0]; Value k_39316 = c[1]; 
return (truthy(k_39316) ? ({ Value t79347 = ({ const Value t79346[] = {element(element(Q_39305, i_39312), 1.0), element(element(Q_39305, j_39313), 1.0), Value(0.3)}; call(G.mix25_4845, undefined, t79346, uint32_t(3)); }); add(t79347, Value((truthy(i_39312) ? 0.02 : 0.01))); }) : q2_39315);
}
// function 155670
Value w5400(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39392 = c.fn->held_()[0]; const Value t2_39385 = c.fn->held_()[1]; const Value G15_39378 = c.fn->held_()[2]; const Value z_39384 = c.fn->held_()[3]; const Value P14_39377 = c.fn->held_()[4];  Value p_39398 = c[0]; 
if (less(t_39392, add(t2_39385, Value(0.7)), 1)) {
(void)({ const Value t79661[] = {p_39398, G15_39378}; call(G.wiper_4869, undefined, t79661, uint32_t(2)); });
}
if (less(t_39392, Value((num(get(z_39384, NM(104), SITE(50317))) - 1.5)), 1)) {
(void)({ const Value t79662 = p_39398; ({ const Value t79663[] = {Value((num(get(P14_39377, NM(168), SITE(50318))) - 0.5)), Value(1.06), Value(function(w5401, "", 1, {}, 2))}; invoke(t79662, NM(410), SITE(50319), t79663, uint32_t(3)); }); });
}
return undefined;
}
// rust 158943
Value f5674(Value p_40425, Value G15_40426, Value much2_40427) { Globals& G = *now_; 
Value q2_40428 = ({ const Value t81400[] = {({ const Value t81401[] = {get(G15_40426, NM(92), SITE(51433))}; call(G.bodyOf_161, undefined, t81401, uint32_t(1)); })}; call(G.archOf_1169, undefined, t81400, uint32_t(1)); }); Value cx_40429 = ({ Value t81406 = get(get(G15_40426, NM(513), SITE(51434)), NM(0), SITE(51435)); add(t81406, ({ const Value t81405 = ({ Value t81403; t81403 = ({ const Value t81404 = q2_40428; if (t81404.none()) goto L81402; get(t81404, NM(202), SITE(51436)); }); L81402: t81403; }); truthy(t81405) ? t81405 : Value(0.0); })); }); Value cy_40430 = ({ Value t81412 = ({ const Value t81407 = get(get(G15_40426, NM(513), SITE(51437)), NM(33), SITE(51438)); !t81407.none() ? t81407 : get(get(G15_40426, NM(513), SITE(51439)), NM(108), SITE(51440)); }); add(t81412, ({ const Value t81411 = ({ Value t81409; t81409 = ({ const Value t81410 = q2_40428; if (t81410.none()) goto L81408; get(t81410, NM(203), SITE(51441)); }); L81408: t81409; }); truthy(t81411) ? t81411 : Value(0.0); })); }); Value R3_40431 = ({ const Value t81416 = ({ Value t81414; t81414 = ({ const Value t81415 = q2_40428; if (t81415.none()) goto L81413; get(t81415, NM(108), SITE(51442)); }); L81413: t81414; }); truthy(t81416) ? t81416 : add(get(get(G15_40426, NM(513), SITE(51443)), NM(108), SITE(51444)), Value(0.05)); }); double n1_40432 = (2.0 + Jround((num(much2_40427) * 3.0))); Value x02_40433 = add(({ Value t81417 = get(get(G15_40426, NM(513), SITE(51445)), NM(0), SITE(51446)); add(t81417, get(get(G15_40426, NM(513), SITE(51447)), NM(108), SITE(51448))); }), Value(0.2)); double x12_40434 = (({ Value t81418 = get(get(G15_40426, NM(336), SITE(51449)), NM(0), SITE(51450)); (num(t81418) - num(get(get(G15_40426, NM(336), SITE(51451)), NM(108), SITE(51452)))); }) - 0.2); Value at14_40435 = (truthy(q2_40428) ? Value(function(w5675, "", 2, {cx_40429, cy_40430}, 2)) : Value(function(w5676, "", 2, {x02_40433, Value(x12_40434), G15_40426, R3_40431}, 2)));
{ Box* n3_40440 = box(Value(0.0));
for (bool t81419 = false;; t81419 = true) { if (t81419) { n3_40440 = box(n3_40440->v); (n3_40440->v = Value((num(n3_40440->v) + 1.0)));
 } if (!less(n3_40440->v, Value(n1_40432), 0)) break;
{
Value mid6_40441 = ({ Value t81420 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t81420, n3_40440->v); }); double half5_40442 = (0.09 + ({ double t81421 = (0.11 * num(much2_40427)); (t81421 * (1.0 - (0.13 * num(n3_40440->v)))); })); double deep4_40443 = ({ double t81422 = (0.022 + (0.034 * num(much2_40427))); (t81422 * (1.0 - (0.12 * num(n3_40440->v)))); }); double N8_40444 = 14.0;
(void)({ const Value t81423 = p_40425; ({ const Value t81424[] = {f5677(1.0, N8_40444, n3_40440, at14_40435, mid6_40441, half5_40442, R3_40431, deep4_40443), TX(4399), Value(0.0)}; invoke(t81423, NM(584), SITE(51453), t81424, uint32_t(3)); }); });
(void)({ const Value t81425 = p_40425; ({ const Value t81426[] = {f5677(0.66, N8_40444, n3_40440, at14_40435, mid6_40441, half5_40442, R3_40431, deep4_40443), TX(4400), Value(0.0)}; invoke(t81425, NM(584), SITE(51454), t81426, uint32_t(3)); }); });
(void)({ const Value t81427 = p_40425; ({ const Value t81428[] = {f5677(0.3, N8_40444, n3_40440, at14_40435, mid6_40441, half5_40442, R3_40431, deep4_40443), TX(4401), Value(0.0)}; invoke(t81427, NM(584), SITE(51455), t81428, uint32_t(3)); }); });
{ double m3_40452 = 0.0;
for (; (m3_40452 < 4.0); (m3_40452 = (m3_40452 + 1.0))) {
{
const Value t81432 = listOf(({ const Value t81430[] = {add(mid6_40441, Value((((m3_40452 - 1.5) * half5_40442) * 0.62))), add(R3_40431, Value((deep4_40443 * (1.25 + (0.5 * Jmod(num(({ double t81431 = (m3_40452 * 5.0); add(Value(t81431), n3_40440->v); })), 3.0))))))}; call(at14_40435, undefined, t81430, uint32_t(2)); })); Value x_40453 = element(t81432, 0.0); Value y_40454 = element(t81432, 1.0); double r_40455 = (0.005 + (0.0035 * Jmod(num(({ double t81433 = m3_40452; add(Value(t81433), n3_40440->v); })), 3.0)));
(void)({ const Value t81434 = p_40425; ({ const Value t81435[] = {x_40453, y_40454, Value(r_40455), TX(4402), Value(0.0)}; invoke(t81434, NM(94), SITE(51456), t81435, uint32_t(5)); }); });
(void)({ const Value t81436 = p_40425; ({ const Value t81437[] = {Value((num(x_40453) - (r_40455 * 0.25))), add(y_40454, Value((r_40455 * 0.3))), Value((r_40455 * 0.6)), TX(4403), Value(0.0)}; invoke(t81436, NM(94), SITE(51457), t81437, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// at 159138
Value w5689(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_40507 = c.fn->held_()[0]; const Value y_40500 = c.fn->held_()[1]; const Value back4_40503 = c.fn->held_()[2]; const Value a2_40497 = c.fn->held_()[3]; const Value q2_40496 = c.fn->held_()[4]; const Value kick_40502 = c.fn->held_()[5]; const Value c2_40492 = c.fn->held_()[6]; const Value G15_40495 = c.fn->held_()[7]; const Value d_40493 = c.fn->held_()[8]; const Value A3_40504 = c.fn->held_()[9]; const Value B12_40505 = c.fn->held_()[10]; const Value f3_40498 = c.fn->held_()[11];  Value t_40511 = c[0]; 
Value m3_40512 = (less(t_40511, D9_40507, 0) ? ({ const Value t81583 = y_40500; ({ const Value t81584[] = {Value(Jmin(num(t_40511), num(back4_40503)))}; invoke(t81583, NM(6), SITE(51592), t81584, uint32_t(1)); }); }) : made(SHAPE(901), {TX(2781), a2_40497, Value(1.0), (less(t_40511, add(D9_40507, Value(1.7)), 0) ? TX(932) : TX(979)), Value((num(t_40511) - num(D9_40507)))})); Value s2_40513 = ({ Obj* t81585 = object(7); t81585->put(NM(891), get(q2_40496, NM(891), SITE(51593))); t81585->put(NM(0), add(a2_40497, Value(1.0))); t81585->put(NM(96), Value((-1.0))); t81585->put(NM(95), (truthy(({ const Value t81586[] = {t_40511, add(kick_40502, Value(0.2)), add(kick_40502, Value(2.6))}; call(G.on10_4995, undefined, t81586, uint32_t(3)); })) ? get(q2_40496, NM(2217), SITE(51594)) : get(q2_40496, NM(438), SITE(51595)))); t81585->put(NM(104), t_40511); copyInto(t81585, (truthy(get(q2_40496, NM(479), SITE(51598))) ? made(SHAPE(101), {get(q2_40496, NM(479), SITE(51596)), get(q2_40496, NM(131), SITE(51597))}) : Value(0.0))); copyInto(t81585, (truthy(get(q2_40496, NM(644), SITE(51599))) ? made(SHAPE(253), {Value(1.0)}) : Value(0.0))); Value{t81585}; }); Value o_40514 = ({ const Value t81587[] = {q2_40496, c2_40492, t_40511, kick_40502}; call(G.props_5003, undefined, t81587, uint32_t(4)); }); Value z_40515 = ({ const Value t81588[] = {G15_40495, get(d_40493, NM(200), SITE(51600)), t_40511}; call(G.see2_5008, undefined, t81588, uint32_t(3)); });
if (truthy(({ const Value t81590 = ({ const Value t81589[] = {t_40511, A3_40504, D9_40507}; call(G.on10_4995, undefined, t81589, uint32_t(3)); }); !truthy(t81590) ? t81590 : m3_40512; }))) {
(void)({ const double t81591 = 1.0; set(m3_40512, NM(910), Value(t81591), SITE(51601)); t81591; });
}
return made(SHAPE(983), {made(SHAPE(984), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_40511) - num(kick_40502))) * 0.06))))}), ({ Arr* t81592 = array(3); spread(t81592, get(o_40514, NM(2133), SITE(51602))); t81592->push(s2_40513); spread(t81592, (truthy(({ const Value t81593 = m3_40512; !truthy(t81593) ? t81593 : Value(!truthy(get(m3_40512, NM(910), SITE(51603)))); })) ? listed({m3_40512}) : Value(array()))); Value{t81592}; }), get(o_40514, NM(513), SITE(51604)), get(z_40515, NM(429), SITE(51605)), ({ Arr* t81594 = array(3); spread(t81594, get(z_40515, NM(459), SITE(51606))); spread(t81594, (truthy(({ const Value t81595[] = {t_40511, A3_40504, B12_40505}; call(G.on10_4995, undefined, t81595, uint32_t(3)); })) ? listed({Value(function(w5690, "", 1, {f3_40498, d_40493}, 2))}) : Value(array()))); spread(t81594, get(o_40514, NM(336), SITE(51607))); Value{t81594}; })});
}
// dx 159189
Value f5699(Value t_40566, Value G15_40554, Value go4_40562) { Globals& G = *now_; 
return ({ const Value t81673[] = {G15_40554, Value((num(t_40566) - num(go4_40562)))}; call(G.away_5010, undefined, t81673, uint32_t(2)); });
}
// function 168106
Value w5849(const Call& c) { Globals& G = *now_; (void)c;     Value k_41127 = c[0]; 
return listed({k_41127, element(get(G.S36_5332, NM(2279), SITE(52975)), k_41127)});
}
// soften 637
Value w5992(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41495 = c[0]; Value css11_41496 = c[1]; Value poly2_41497 = c[2]; Value l_41498 = c[3]; Value soft9_41499 = c[4]; Value paint4_41500 = c[5]; Value name_41501 = c[6]; 
if (!truthy(({ const Value t84797 = G.POINTED_84; ({ const Value t84798[] = {name_41501}; invoke(t84797, NM(196), SITE(54752), t84798, uint32_t(1)); }); }))) {
{
for (Walk t84799((less(soft9_41499, Value(9.0), 1) ? G.MANY_83 : G.FEW_82)); t84799.next();) { const Value t84800 = listOf(t84799.now()); Value e_41503 = element(t84800, 0.0); Value a2_41504 = element(t84800, 1.0);
{
(void)({ const Value t84801 = c2_41495; invoke(t84801, NM(141), SITE(54753), nullptr, uint32_t(0)); });
{ double i_41505 = 0.0;
for (; ({ double t84803 = i_41505; less(Value(t84803), lengthOf(l_41498, SITE(54754)), 0); }); (void)(i_41505 = (i_41505 + 5.0))) {
(void)({ const Value t84804[] = {c2_41495, element(l_41498, i_41505), element(l_41498, (i_41505 + 1.0)), element(l_41498, (i_41505 + 2.0)), element(l_41498, (i_41505 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t84805 = (num(e_41503) * num(soft9_41499)); (t84805 / ((num(element(l_41498, (i_41505 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_41497, undefined, t84804, uint32_t(6)); });
} }
(void)({ const Value t84807 = ({ const Value t84806[] = {paint4_41500, a2_41504}; call(css11_41496, undefined, t84806, uint32_t(2)); }); set(c2_41495, NM(49), t84807, SITE(54755)); t84807; });
(void)({ const Value t84808 = c2_41495; invoke(t84808, NM(143), SITE(54756), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_41502 = ({ const Value t84809[] = {Value((std::ceil((num(soft9_41499) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp_25, undefined, t84809, uint32_t(3)); });
{ double k_41506 = 0.0;
for (; less(Value(k_41506), n3_41502, 0); (k_41506 = (k_41506 + 1.0))) {
{
double e_41507 = ({ double t84811 = (truthy(double(i32(k_41506) & i32(1.0))) ? 1.0 : (-1.0)); (t84811 * (0.5 - (((k_41506 + 0.5) / 2.0) / num(n3_41502)))); });
(void)({ const Value t84812 = c2_41495; invoke(t84812, NM(141), SITE(54757), nullptr, uint32_t(0)); });
{ double i_41508 = 0.0;
for (; ({ double t84814 = i_41508; less(Value(t84814), lengthOf(l_41498, SITE(54758)), 0); }); (void)(i_41508 = (i_41508 + 5.0))) {
(void)({ const Value t84815[] = {c2_41495, element(l_41498, i_41508), ({ Value t84816 = element(l_41498, (i_41508 + 1.0)); add(t84816, Value(((e_41507 * num(soft9_41499)) * 1.25))); }), element(l_41498, (i_41508 + 2.0)), element(l_41498, (i_41508 + 3.0))}; call(poly2_41497, undefined, t84815, uint32_t(5)); });
} }
(void)({ const Value t84819 = ({ const Value t84817[] = {paint4_41500, ({ const Value t84818[] = {Value((((1.15 - (2.0 * std::fabs(e_41507))) * 3.6) / num(n3_41502))), Value(0.08), Value(0.8)}; call(G.clamp_25, undefined, t84818, uint32_t(3)); })}; call(css11_41496, undefined, t84817, uint32_t(2)); }); set(c2_41495, NM(49), t84819, SITE(54759)); t84819; });
(void)({ const Value t84820 = c2_41495; invoke(t84820, NM(143), SITE(54760), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// name 1149
Value w6026(const Call& c) { (void)c; Value self = c.self;    Value kind3_41876 = c[0]; 
return element(element(get(self, NM(529), SITE(55392)), kind3_41876), 1.0);
}
// live 2486
Value w6184(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1]; const Value water5_42353 = c.fn->held_()[2]; const Value fuel2_42354 = c.fn->held_()[3]; const Value oilP2_42351 = c.fn->held_()[4]; const Value oilT2_42352 = c.fn->held_()[5]; const Value volt2_42356 = c.fn->held_()[6]; const Value SANS3_42361 = c.fn->held_()[7]; const Value SOFT7_42365 = c.fn->held_()[8]; const Value U2_42359 = c.fn->held_()[9];  Value p_42600 = c[0]; Value S37_42601 = c[1]; Value D9_42602 = c[2]; Value v_42603 = c[3]; 
Value t_42604 = get(v_42603, NM(104), SITE(56797)); Value R3_42605 = TX(5218);
(void)f6185((-90.0), ({ const Value t87314[] = {t_42604}; call(water5_42353, undefined, t87314, uint32_t(1)); }), clk2_42348, clamp52_42350, p_42600, R3_42605);
(void)f6185(0.0, ({ const Value t87315[] = {t_42604, D9_42602}; call(fuel2_42354, undefined, t87315, uint32_t(2)); }), clk2_42348, clamp52_42350, p_42600, R3_42605);
(void)f6185(90.0, Value((1.0 - num(({ const Value t87316[] = {t_42604}; call(oilP2_42351, undefined, t87316, uint32_t(1)); })))), clk2_42348, clamp52_42350, p_42600, R3_42605);
(void)({ const Value t87317 = p_42600; ({ const Value t87318[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t87319[] = {t_42604}; call(oilT2_42352, undefined, t87319, uint32_t(1)); }), R3_42605}; invoke(t87317, NM(2527), SITE(56798), t87318, uint32_t(7)); }); });
if (less(get(v_42603, NM(1798), SITE(56799)), Value(0.5), 1)) {
{
if (!truthy(get(D9_42602, NM(942), SITE(56800)))) {
(void)({ const double t87320 = 0.0; set(D9_42602, NM(2534), Value(t87320), SITE(56801)); t87320; });
}
(void)({ const Value t87321 = D9_42602; const Value t87323 = get(t87321, NM(2534), SITE(56802)); const Value t87324 = add(t87323, get(v_42603, NM(2367), SITE(56803))); set(t87321, NM(2534), t87324, SITE(56804)); t87324; });
}
}
(void)({ const bool t87325 = less(get(v_42603, NM(1798), SITE(56805)), Value(0.5), 1); set(D9_42602, NM(942), Value(t87325), SITE(56806)); t87325; });
(void)({ const Value t87326 = p_42600; ({ const Value t87327[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t87328 = get(D9_42602, NM(2534), SITE(56807)); truthy(t87328) ? t87328 : Value(0.0); })) / 60.0), 1.0)), R3_42605}; invoke(t87326, NM(2527), SITE(56808), t87327, uint32_t(7)); }); });
(void)({ const Value t87329 = p_42600; ({ const Value t87330[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t87331[] = {t_42604}; call(volt2_42356, undefined, t87331, uint32_t(1)); }), R3_42605}; invoke(t87329, NM(2527), SITE(56809), t87330, uint32_t(7)); }); });
(void)f6146(p_42600, get(v_42603, NM(881), SITE(56810)), Value((-11.0)), Value((-7.0)), 14.0, 3.0, TX(5205), undefined, SOFT7_42365);
(void)({ const Value t87332 = p_42600; ({ const Value t87333[] = {get(v_42603, NM(57), SITE(56811)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t87334 = v_42603; ({ const Value t87335[] = {TX(5205), TX(5219)}; invoke(t87334, NM(205), SITE(56812), t87335, uint32_t(2)); }); }), ({ Obj* t87336 = object(2); copyInto(t87336, SANS3_42361); t87336->put(NM(2493), Value(20.0)); Value{t87336}; })}; invoke(t87332, NM(2521), SITE(56813), t87333, uint32_t(6)); }); });
for (Walk t87337(listed({listed({Value((-11.0)), ({ const Value t87339[] = {Value(((-124.0) + (248.0 * num(f6151(v_42603, f6147(D9_42602), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t87339, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t87340 = p_42600; ({ const Value t87341[] = {S37_42601, get(v_42603, NM(28), SITE(56814))}; invoke(t87340, NM(1370), SITE(56815), t87341, uint32_t(2)); }); }), Value(49.0)})})); t87337.next();) { const Value t87338 = listOf(t87337.now()); Value x_42610 = element(t87338, 0.0); Value w_42611 = element(t87338, 1.0); Value L3_42612 = element(t87338, 2.0);
{
(void)({ const Value t87342 = p_42600; ({ const Value t87343[] = {x_42610, Value((-38.0)), w_42611, TX(5047), L3_42612, Value(4.0), R3_42605, Value(0.0)}; invoke(t87342, NM(527), SITE(56816), t87343, uint32_t(8)); }); });
(void)({ const Value t87344 = p_42600; ({ const Value t87345[] = {x_42610, Value((-38.0)), Value(9.0), TX(5124)}; invoke(t87344, NM(215), SITE(56817), t87345, uint32_t(4)); }); });
(void)({ const Value t87346 = p_42600; ({ const Value t87347[] = {x_42610, Value((-38.0)), Value(9.0), Value(1.0), TX(3964)}; invoke(t87346, NM(313), SITE(56818), t87347, uint32_t(5)); }); });
}
}
return undefined;
}
// live 4071
Value w6319(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_42354 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value clamp52_42350 = c.fn->held_()[3]; const Value SANS3_42361 = c.fn->held_()[4]; const Value SOFT7_42365 = c.fn->held_()[5]; const Value U2_42359 = c.fn->held_()[6];  Value p_43589 = c[0]; Value S37_43590 = c[1]; Value D9_43591 = c[2]; Value v_43592 = c[3]; 
Value t_43593 = get(v_43592, NM(104), SITE(58174)); Value N8_43594 = TX(5613); Value hub2_43595 = TX(1693);
(void)({ const Value t89707 = listed({({ const Value t89705[] = {t_43593, D9_43591}; call(fuel2_42354, undefined, t89705, uint32_t(2)); }), ({ const Value t89706[] = {t_43593}; call(water5_42353, undefined, t89706, uint32_t(1)); })}); ({ const Value t89708[] = {Value(function(w6320, "", 2, {p_43589, clk2_42348, clamp52_42350, N8_43594, hub2_43595, self}, 2))}; invoke(t89707, NM(12), SITE(58175), t89708, uint32_t(1)); }); });
(void)({ const Value t89714 = listed({listed({TX(5342), ({ const Value t89709 = get(v_43592, NM(81), SITE(58176)); !truthy(t89709) ? t89709 : Value(!truthy(get(t_43593, NM(2273), SITE(58177)))); })}), listed({TX(5342), ({ const Value t89712 = ({ const Value t89710 = get(v_43592, NM(81), SITE(58178)); !truthy(t89710) ? t89710 : get(t_43593, NM(2273), SITE(58179)); }); !truthy(t89712) ? t89712 : Value(less(({ const Value t89711 = get(t_43593, NM(2511), SITE(58180)); truthy(t89711) ? t89711 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t89713 = get(v_43592, NM(81), SITE(58181)); !truthy(t89713) ? t89713 : Value(!!truthy(get(t_43593, NM(2535), SITE(58182)))); })}), listed({TX(5342), Value(!!truthy(get(t_43593, NM(527), SITE(58183))))})}); ({ const Value t89715[] = {Value(function(w6321, "", 2, {p_43589}, 2))}; invoke(t89714, NM(12), SITE(58184), t89715, uint32_t(1)); }); });
(void)f6146(p_43589, get(v_43592, NM(881), SITE(58185)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t89716 = p_43589; ({ const Value t89717[] = {get(v_43592, NM(57), SITE(58186)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t89718 = v_43592; ({ const Value t89719[] = {TX(5609), TX(5353)}; invoke(t89718, NM(205), SITE(58187), t89719, uint32_t(2)); }); }), ({ Obj* t89720 = object(2); copyInto(t89720, SANS3_42361); t89720->put(NM(2493), Value(14.0)); Value{t89720}; })}; invoke(t89716, NM(2521), SITE(58188), t89717, uint32_t(6)); }); });
for (Walk t89721(listed({listed({Value((-62.0)), ({ const Value t89723[] = {Value(((-110.0) + (220.0 * num(f6151(v_43592, 240.0, clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t89723, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t89724 = p_43589; ({ const Value t89725[] = {S37_43590, get(v_43592, NM(28), SITE(58189))}; invoke(t89724, NM(1370), SITE(58190), t89725, uint32_t(2)); }); })})})); t89721.next();) { const Value t89722 = listOf(t89721.now()); Value X_43604 = element(t89722, 0.0); Value w_43605 = element(t89722, 1.0);
{
(void)({ const Value t89726 = p_43589; ({ const Value t89727[] = {X_43604, Value(14.0), w_43605, TX(5076), Value(52.0), Value(2.6), N8_43594, Value(0.0)}; invoke(t89726, NM(527), SITE(58191), t89727, uint32_t(8)); }); });
(void)({ const Value t89728 = p_43589; ({ const Value t89729[] = {X_43604, Value(14.0), Value(10.5), hub2_43595}; invoke(t89728, NM(215), SITE(58192), t89729, uint32_t(4)); }); });
(void)({ const Value t89730 = p_43589; ({ const Value t89731[] = {X_43604, Value(14.0), Value(10.5), Value(0.8), TX(5230)}; invoke(t89730, NM(313), SITE(58193), t89731, uint32_t(5)); }); });
}
}
return undefined;
}
// X 5479
Value w6405(const Call& c) { (void)c;     Value f3_44107 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_44107))));
}
// live 6521
Value w6485(const Call& c) { Globals& G = *now_; (void)c;     Value p_44547 = c[0]; Value S37_44548 = c[1]; Value D9_44549 = c[2]; Value v_44550 = c[3]; 
Value t_44551 = get(v_44550, NM(104), SITE(59863));
(void)({ const Value t92369 = listed({({ const Value t92364[] = {t_44551, D9_44549}; call(G.press_184, undefined, t92364, uint32_t(2)); }), ({ const Value t92365[] = {t_44551}; call(G.oilP_180, undefined, t92365, uint32_t(1)); }), ({ const Value t92366[] = {t_44551}; call(G.volt_185, undefined, t92366, uint32_t(1)); }), ({ const Value t92367[] = {t_44551}; call(G.water_182, undefined, t92367, uint32_t(1)); }), ({ const Value t92368[] = {t_44551, D9_44549}; call(G.fuel_183, undefined, t92368, uint32_t(2)); })}); ({ const Value t92370[] = {Value(function(w6486, "", 2, {p_44547}, 2))}; invoke(t92369, NM(12), SITE(59864), t92370, uint32_t(1)); }); });
(void)({ const Value t92371 = p_44547; ({ const Value t92372[] = {get(v_44550, NM(57), SITE(59865)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t92373 = v_44550; ({ const Value t92374[] = {TX(5524), TX(5886)}; invoke(t92373, NM(205), SITE(59866), t92374, uint32_t(2)); }); }), ({ Obj* t92375 = object(2); copyInto(t92375, G.SANS_192); t92375->put(NM(2493), Value(15.0)); Value{t92375}; })}; invoke(t92371, NM(2521), SITE(59867), t92372, uint32_t(6)); }); });
(void)({ const Value t92376 = p_44547; ({ const Value t92377[] = {get(v_44550, NM(881), SITE(59868)), Value(1.0), Value(68.8), Value(10.5), TX(5524), ({ Obj* t92378 = object(2); copyInto(t92378, G.SANS_192); t92378->put(NM(2493), Value(21.0)); Value{t92378}; })}; invoke(t92376, NM(2521), SITE(59869), t92377, uint32_t(6)); }); });
(void)({ const Value t92379 = p_44547; ({ const Value t92380[] = {get(v_44550, NM(2530), SITE(59870)), Value(24.0), Value(69.2), Value(6.0), TX(5884), made(SHAPE(1109), {Value(19.0)})}; invoke(t92379, NM(60), SITE(59871), t92380, uint32_t(6)); }); });
(void)({ const Value t92381 = p_44547; ({ const Value t92382[] = {Value(0.0), Value(4.0), ({ const Value t92383 = p_44547; ({ const Value t92384[] = {S37_44548, get(v_44550, NM(28), SITE(59872))}; invoke(t92383, NM(1370), SITE(59873), t92384, uint32_t(2)); }); }), TX(5047), Value(47.0), Value(4.4), TX(5072), Value(9.0)}; invoke(t92381, NM(527), SITE(59874), t92382, uint32_t(8)); }); });
(void)({ const Value t92385 = p_44547; ({ const Value t92386[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t92387 = p_44547; ({ const Value t92388[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t92387, NM(1029), SITE(59875), t92388, uint32_t(3)); }); })}; invoke(t92385, NM(215), SITE(59876), t92386, uint32_t(4)); }); });
return undefined;
}
// at14 7227
Value f6565(Value r_44902, Value D9_44893, Value S37_44894, Value rpm_44897, Value p_44892) { 
if (truthy(get(D9_44893, NM(1730), SITE(60688)))) {
return ({ const Value t93466 = D9_44893; ({ const Value t93467[] = {S37_44894, r_44902, rpm_44897}; invoke(t93466, NM(1730), SITE(60689), t93467, uint32_t(3)); }); });
}
Value a2_44903 = ({ const Value t93468 = p_44892; ({ const Value t93469[] = {S37_44894, r_44902}; invoke(t93468, NM(1370), SITE(60690), t93469, uint32_t(2)); }); }); double c2_44904 = std::cos(num(a2_44903)); double s2_44905 = std::sin(num(a2_44903)); Value R3_44906 = ({ const Value t93470 = get(D9_44893, NM(736), SITE(60691)); truthy(t93470) ? t93470 : add(get(S37_44894, NM(108), SITE(60692)), Value(3.0)); });
return listed({({ Value t93471 = get(S37_44894, NM(0), SITE(60693)); add(t93471, Value((c2_44904 * num(R3_44906)))); }), ({ Value t93472 = get(S37_44894, NM(33), SITE(60694)); add(t93472, Value((s2_44905 * num(R3_44906)))); }), Value(c2_44904), Value(s2_44905)});
}
// quadraticCurveTo 8859
Value w6632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_45181 = c[0]; Value b_45182 = c[1]; Value x_45183 = c[2]; Value y_45184 = c[3]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = true);
(void)(G.ax_305 = x_45183);
(void)(G.ay_306 = y_45184);
(void)({ const Value t93879[] = {Value((num(add(a2_45181, x_45183)) / 2.0)), Value((num(add(b_45182, y_45184)) / 2.0))}; call(G.see_301, undefined, t93879, uint32_t(2)); });
(void)({ const Value t93880[] = {x_45183, y_45184}; call(G.see_301, undefined, t93880, uint32_t(2)); });
(void)({ const Value t93881 = get(G.P_288, NM(329), SITE(61024)); ({ const Value t93882[] = {self, a2_45181, b_45182, x_45183, y_45184}; invoke(t93881, NM(280), SITE(61025), t93882, uint32_t(5)); }); });
return undefined;
}
// r 9132
Value f6659(double n3_45257, Value sd_45254, Value i_45251) { Globals& G = *now_; 
return ({ const Value t93985[] = {sd_45254, Value((2600.0 + n3_45257)), i_45251}; call(G.hash_29, undefined, t93985, uint32_t(3)); });
}
// function 9533
Value w6689(const Call& c) { (void)c;   const Value c2_45380 = c.fn->held_()[0]; const Value X_45381 = c.fn->held_()[1]; const Value Y_45382 = c.fn->held_()[2]; const Value x_45375 = c.fn->held_()[3]; const Value m3_45377 = c.fn->held_()[4]; const Value dir_45379 = c.fn->held_()[5]; const Value y_45376 = c.fn->held_()[6];  const Value t94239 = listOf(c[0]); Value a2_45396 = element(t94239, 0.0); Value b_45397 = element(t94239, 1.0); Value i_45398 = c[1]; 
return ({ const Value t94240 = c2_45380; const Value t94241 = element(t94240, (truthy(i_45398) ? TX(89) : TX(90))); ({ const Value t94242[] = {f6684(a2_45396, x_45375, m3_45377, dir_45379), Value(f6685(b_45397, y_45376, m3_45377))}; call(t94241, t94240, t94242, uint32_t(2)); }); });
}
// mat5 10535
Value f6775(Value q2_45959, Value a2_45960, Value base9_45956, Value made4_45957, Value mixc14_45954, Value K_45949, Value T4_45950, Value L3_45952, Value css11_45953, Value v_45955, Value c2_45951) { Globals& G = *now_; 
if (!truthy(get(q2_45959, NM(872), SITE(62265)))) {
return ({ const Value t95737[] = {q2_45959, a2_45960}; call(base9_45956, undefined, t95737, uint32_t(2)); });
}
Value key7_45961 = ({ const Value t95738 = q2_45959; invoke(t95738, NM(42), SITE(62266), nullptr, uint32_t(0)); });
Box* g_45962 = box(({ const Value t95739 = made4_45957; ({ const Value t95740[] = {key7_45961}; invoke(t95739, NM(159), SITE(62267), t95740, uint32_t(1)); }); }));
if (!truthy(g_45962->v)) {
{
double k_45963 = ({ Value t95741 = element(q2_45959, 0.0); (num(t95741) / num(element(G.STONE_393, 0.0))); }); Value b_45964 = ({ const Value t95742[] = {({ const Value t95743 = K_45949; ({ const Value t95744[] = {get(T4_45950, NM(88), SITE(62268)), ({ const Value t95745 = L3_45952; ({ const Value t95746[] = {q2_45959}; invoke(t95745, NM(237), SITE(62269), t95746, uint32_t(1)); }); })}; invoke(t95743, NM(256), SITE(62270), t95744, uint32_t(2)); }); }), get(L3_45952, NM(63), SITE(62271)), Value((0.5 * (1.0 - num(get(L3_45952, NM(231), SITE(62272))))))}; call(mixc14_45954, undefined, t95742, uint32_t(3)); });
(void)(g_45962->v = ({ const Value t95747 = c2_45951; ({ const Value t95748[] = {Value(0.0), get(T4_45950, NM(33), SITE(62273)), Value(0.0), Value(({ Value t95749 = get(T4_45950, NM(33), SITE(62274)); (num(t95749) - (160.0 * num(get(T4_45950, NM(200), SITE(62275))))); }))}; invoke(t95747, NM(233), SITE(62276), t95748, uint32_t(4)); }); }));
(void)f6776(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_45962, css11_45953, mixc14_45954, b_45964, k_45963, v_45955);
(void)f6776(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_45962, css11_45953, mixc14_45954, b_45964, k_45963, v_45955);
(void)f6776(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_45962, css11_45953, mixc14_45954, b_45964, k_45963, v_45955);
(void)f6776(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_45962, css11_45953, mixc14_45954, b_45964, k_45963, v_45955);
(void)f6776(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_45962, css11_45953, mixc14_45954, b_45964, k_45963, v_45955);
(void)f6776(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_45962, css11_45953, mixc14_45954, b_45964, k_45963, v_45955);
(void)({ const Value t95750 = made4_45957; ({ const Value t95751[] = {key7_45961, g_45962->v}; invoke(t95750, NM(162), SITE(62277), t95751, uint32_t(2)); }); });
}
}
return g_45962->v;
}
Value w6775(const Call& c) { (void)c; const Value base9_45956 = c.fn->held_()[0]; const Value made4_45957 = c.fn->held_()[1]; const Value mixc14_45954 = c.fn->held_()[2]; const Value K_45949 = c.fn->held_()[3]; const Value T4_45950 = c.fn->held_()[4]; const Value L3_45952 = c.fn->held_()[5]; const Value css11_45953 = c.fn->held_()[6]; const Value v_45955 = c.fn->held_()[7]; const Value c2_45951 = c.fn->held_()[8]; return Value(f6775(c[0], c[1], base9_45956, made4_45957, mixc14_45954, K_45949, T4_45950, L3_45952, css11_45953, v_45955, c2_45951)); }
// over2 10694
Value w6787(const Call& c) { (void)c;     Value first3_46008 = c[0]; 
return Value(function(w6788, "", 9, {first3_46008}, 2));
}
// paddle 13836
Value w6987(const Call& c) { Globals& G = *now_; (void)c;     Value K_47521 = c[0]; Value i_47522 = c[1]; Value T4_47523 = c[2]; 
Value A3_47524 = ({ const Value t100284[] = {K_47521, i_47522, T4_47523, Value(4.0), Value(520.0)}; call(G.afloat_458, undefined, t100284, uint32_t(5)); });
if (!truthy(A3_47524)) {
return undefined;
}
Value P14_47525 = ({ Value t100285 = get(A3_47524, NM(811), SITE(65399)); f92(K_47521, t100285, made(SHAPE(177), {get(A3_47524, NM(96), SITE(65400))})); });
(void)({ const Value t100286[] = {K_47521, P14_47525, Value((-31.0)), Value(34.0)}; call(G.wake2_457, undefined, t100286, uint32_t(4)); });
(void)({ const Value t100287 = P14_47525; ({ const Value t100288[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t100287, NM(211), SITE(65401), t100288, uint32_t(2)); }); });
(void)({ const Value t100289 = P14_47525; ({ const Value t100290[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_47524, NM(200), SITE(65402))))))}; invoke(t100289, NM(213), SITE(65403), t100290, uint32_t(3)); }); });
(void)({ const Value t100291 = P14_47525; ({ const Value t100292[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t100291, NM(212), SITE(65404), t100292, uint32_t(5)); }); });
(void)({ const Value t100293 = P14_47525; ({ const Value t100294[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_47522, NM(86), SITE(65405)), made(SHAPE(423), {Value(1.0)})}; invoke(t100293, NM(222), SITE(65406), t100294, uint32_t(10)); }); });
(void)({ const Value t100295 = P14_47525; ({ const Value t100296[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t100295, NM(212), SITE(65407), t100296, uint32_t(5)); }); });
(void)({ const Value t100297 = P14_47525; ({ const Value t100298[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_47525, NM(205), SITE(65408)), Value(0.8)}; invoke(t100297, NM(213), SITE(65409), t100298, uint32_t(3)); }); });
(void)({ const Value t100299 = P14_47525; ({ const Value t100300[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t100299, NM(211), SITE(65410), t100300, uint32_t(2)); }); });
(void)({ const Value t100301 = P14_47525; ({ const Value t100302[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t100301, NM(211), SITE(65411), t100302, uint32_t(2)); }); });
Value l_47526 = Value(array());
{ double e_47527 = 0.0;
for (; (e_47527 < 7.0); (e_47527 = (e_47527 + 1.0))) {
{
double u_47528 = ((e_47527 / 6.0) * M_PI);
(void)({ const Value t100304 = l_47526; ({ const Value t100305[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_47528) * 4.2))), Value((1.2 + (std::sin(u_47528) * 3.6)))})})}; invoke(t100304, NM(5), SITE(65412), t100305, uint32_t(1)); }); });
}
} }
(void)({ const Value t100306 = P14_47525; ({ const Value t100307[] = {l_47526, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t100306, NM(213), SITE(65413), t100307, uint32_t(3)); }); });
(void)({ const Value t100308 = P14_47525; ({ const Value t100309[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t100308, NM(212), SITE(65414), t100309, uint32_t(5)); }); });
(void)({ const Value t100310 = P14_47525; ({ const Value t100311[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t100310, NM(212), SITE(65415), t100311, uint32_t(5)); }); });
(void)({ const Value t100312 = P14_47525; ({ const Value t100313[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t100312, NM(212), SITE(65416), t100313, uint32_t(6)); }); });
(void)({ const Value t100314 = P14_47525; ({ const Value t100315[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t100314, NM(228), SITE(65417), t100315, uint32_t(8)); }); });
{ double e_47529 = 0.0;
for (; (e_47529 < 13.0); (e_47529 = (e_47529 + 1.0))) {
if (((less(({ const Value t100317 = T4_47523; ({ const Value t100318[] = {Value(5.0), Value(e_47529)}; invoke(t100317, NM(108), SITE(65418), t100318, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_47521, NM(102), SITE(65419)), NM(83), SITE(65420)), Value(0.1), 0)) && less(get(get(K_47521, NM(154), SITE(65421)), NM(328), SITE(65422)), Value((-3.0)), 1))) {
(void)({ const Value t100319 = P14_47525; ({ const Value t100320[] = {Value(((-23.0) + (e_47529 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t100321 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t100321, Jmod(e_47529, 4.0)); }), Value(false)}; invoke(t100319, NM(212), SITE(65423), t100320, uint32_t(6)); }); });
}
} }
(void)({ const Value t100322 = P14_47525; ({ const Value t100323[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_47525, NM(205), SITE(65424)), Value(0.8)}; invoke(t100322, NM(213), SITE(65425), t100323, uint32_t(3)); }); });
(void)({ const Value t100324[] = {K_47521, P14_47525, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_287, undefined, t100324, uint32_t(5)); });
return undefined;
}
// spa 13998
Value w6996(const Call& c) { Globals& G = *now_; (void)c;     Value K_47611 = c[0]; Value i_47612 = c[1]; Value T4_47613 = c[2]; 
double n3_47614 = 4.0;
{
Value G15_47615 = f92(K_47611, T4_47613, undefined);
(void)({ const Value t100592 = G15_47615; ({ const Value t100593[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t100594 = K_47611; ({ const Value t100595[] = {get(K_47611, NM(342), SITE(65583))}; invoke(t100594, NM(198), SITE(65584), t100595, uint32_t(1)); }); })}; invoke(t100592, NM(211), SITE(65585), t100593, uint32_t(2)); }); });
(void)({ const Value t100596 = G15_47615; ({ const Value t100597[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t100596, NM(213), SITE(65586), t100597, uint32_t(3)); }); });
}
{ double e_47616 = 0.0;
for (; (e_47616 < n3_47614); (e_47616 = (e_47616 + 1.0))) {
{
Value P14_47617 = f92(K_47611, T4_47613, made(SHAPE(1227), {Value(((e_47616 - (n3_47614 / 2.0)) * 19.0)), Value(1.0)})); Value s2_47618 = ({ Value t100599 = get(i_47612, NM(86), SITE(65587)); add(t100599, Value((e_47616 * 11.0))); }); double h4_47619 = (truthy(Jmod(e_47616, 2.0)) ? 9.6 : 12.6); double w_47620 = 15.4; double f3_47621 = (truthy(Jmod(e_47616, 2.0)) ? 3.0 : 4.0); Value wall4_47622 = ({ Value t100601 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t100601, double(i32((num(({ const Value t100600[] = {s2_47618, Value(1.0)}; call(G.hash_29, undefined, t100600, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_47623 = ({ Value t100603 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t100603, double(i32((num(({ const Value t100602[] = {s2_47618, Value(2.0)}; call(G.hash_29, undefined, t100602, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t100604 = P14_47617; ({ const Value t100605[] = {Value(0.0), Value((-0.3)), Value(w_47620), Value(h4_47619), Value(4.0), wall4_47622, ro_47623, Value(3.0)}; invoke(t100604, NM(133), SITE(65588), t100605, uint32_t(8)); }); });
(void)({ const Value t100606 = P14_47617; ({ const Value t100607[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_47621), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_47618}; invoke(t100606, NM(222), SITE(65589), t100607, uint32_t(9)); }); });
double a2_47624 = 4.2; Value l_47625 = Value(array());
(void)({ const Value t100608 = P14_47617; ({ const Value t100609[] = {Value(a2_47624), Value(0.0), Value(7.0), Value(h4_47619), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t100608, NM(212), SITE(65590), t100609, uint32_t(5)); }); });
{ double q2_47626 = 0.0;
for (; (q2_47626 < f3_47621); (q2_47626 = (q2_47626 + 1.0))) {
{
(void)({ const Value t100611 = P14_47617; ({ const Value t100612[] = {Value((a2_47624 + 0.6)), Value((0.9 + (q2_47626 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_47618, Value(q2_47626))}; invoke(t100611, NM(222), SITE(65591), t100612, uint32_t(9)); }); });
(void)({ const Value t100613 = l_47625; ({ const Value t100614[] = {listed({listed({Value(a2_47624), Value((0.6 + (q2_47626 * 3.0)))}), listed({Value((a2_47624 + 7.0)), Value((0.6 + (q2_47626 * 3.0)))})}), listed({listed({Value(a2_47624), Value((2.9 + (q2_47626 * 3.0)))}), listed({Value((a2_47624 + 1.1)), Value((2.4 + (q2_47626 * 3.0)))}), listed({Value((a2_47624 + 2.2)), Value((2.9 + (q2_47626 * 3.0)))}), listed({Value((a2_47624 + 3.4)), Value((2.4 + (q2_47626 * 3.0)))}), listed({Value((a2_47624 + 4.6)), Value((2.9 + (q2_47626 * 3.0)))}), listed({Value((a2_47624 + 5.8)), Value((2.4 + (q2_47626 * 3.0)))}), listed({Value((a2_47624 + 7.0)), Value((2.9 + (q2_47626 * 3.0)))})})}; invoke(t100613, NM(5), SITE(65592), t100614, uint32_t(2)); }); });
}
} }
if (less(get(T4_47613, NM(200), SITE(65593)), Value(1.4), 1)) {
(void)({ const Value t100615 = P14_47617; ({ const Value t100616[] = {l_47625, ({ const Value t100617 = K_47611; ({ const Value t100618[] = {({ const Value t100619 = K_47611; ({ const Value t100620[] = {({ const Value t100621 = get(K_47611, NM(154), SITE(65594)); ({ const Value t100622[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t100621, NM(237), SITE(65595), t100622, uint32_t(1)); }); }), get(get(K_47611, NM(154), SITE(65596)), NM(63), SITE(65597)), Value(0.3)}; invoke(t100619, NM(199), SITE(65598), t100620, uint32_t(3)); }); })}; invoke(t100617, NM(198), SITE(65599), t100618, uint32_t(1)); }); }), Value(0.8)}; invoke(t100615, NM(213), SITE(65600), t100616, uint32_t(3)); }); });
}
if (less(({ const Value t100623[] = {s2_47618, Value(3.0)}; call(G.hash_29, undefined, t100623, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t100624 = P14_47617; ({ const Value t100625[] = {Value((w_47620 - 3.8)), Value(0.0), Value(4.0), Value((h4_47619 + 2.0)), wall4_47622}; invoke(t100624, NM(223), SITE(65601), t100625, uint32_t(5)); }); });
(void)({ const Value t100626 = P14_47617; ({ const Value t100627[] = {listed({listed({Value((w_47620 - 4.4)), Value((h4_47619 + 2.0))}), listed({Value((w_47620 - 1.8)), Value((h4_47619 + 8.0))}), listed({Value((w_47620 + 0.8)), Value((h4_47619 + 2.0))})}), ({ const Value t100628 = P14_47617; ({ const Value t100629[] = {ro_47623}; invoke(t100628, NM(217), SITE(65602), t100629, uint32_t(1)); }); })}; invoke(t100626, NM(211), SITE(65603), t100627, uint32_t(2)); }); });
}
} else {
(void)({ const Value t100630 = P14_47617; ({ const Value t100631[] = {Value((a2_47624 - 0.4)), Value((h4_47619 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_47623, Value(0.4)}; invoke(t100630, NM(221), SITE(65604), t100631, uint32_t(8)); }); });
}
if (less(get(T4_47613, NM(200), SITE(65605)), Value(1.8), 1)) {
(void)({ const Value t100632 = P14_47617; ({ const Value t100633[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t100632, NM(211), SITE(65606), t100633, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// gate 15120
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value K_48198 = c[0]; Value X_48199 = c[1]; Value z_48200 = c[2]; Value m3_48201 = c[3]; Value h4_48202 = c[4]; 
Value P14_48203 = f92(K_48198, made(SHAPE(31), {({ const Value t102057 = K_48198; ({ const Value t102058[] = {X_48199, z_48200}; invoke(t102057, NM(268), SITE(66461), t102058, uint32_t(2)); }); }), add(({ const Value t102059 = K_48198; ({ const Value t102060[] = {({ const Value t102061 = get(K_48198, NM(101), SITE(66462)); ({ const Value t102062[] = {add(X_48199, Value(20.0))}; invoke(t102061, NM(344), SITE(66463), t102062, uint32_t(1)); }); }), z_48200}; invoke(t102059, NM(269), SITE(66464), t102060, uint32_t(2)); }); }), Value(2.0)), m3_48201, ({ const Value t102063[] = {K_48198}; call(G.near_346, undefined, t102063, uint32_t(1)); }), get(K_48198, NM(205), SITE(66465)), Value(function(w7089, "r", 1, {h4_48202}, 2))}), undefined); Value s2_48204 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t102064 = P14_48203; ({ const Value t102065[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_48204}; invoke(t102064, NM(212), SITE(66466), t102065, uint32_t(5)); }); });
(void)({ const Value t102066 = P14_48203; ({ const Value t102067[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t102068 = P14_48203; ({ const Value t102069[] = {G.TILE_280}; invoke(t102068, NM(217), SITE(66467), t102069, uint32_t(1)); }); })}; invoke(t102066, NM(211), SITE(66468), t102067, uint32_t(2)); }); });
(void)({ const Value t102070 = P14_48203; ({ const Value t102071[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1237), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t102070, NM(222), SITE(66469), t102071, uint32_t(10)); }); });
for (Walk t102072(listed({Value((-7.0)), Value(45.6)})); t102072.next();) { Value a2_48206 = t102072.now();
{
(void)({ const Value t102073 = P14_48203; ({ const Value t102074[] = {a2_48206, Value((-0.3)), Value(5.0), Value(9.4), s2_48204}; invoke(t102073, NM(223), SITE(66470), t102074, uint32_t(5)); }); });
(void)({ const Value t102075 = P14_48203; ({ const Value t102076[] = {listed({listed({Value((num(a2_48206) - 0.5)), Value(9.0)}), listed({add(a2_48206, Value(2.5)), Value(14.0)}), listed({add(a2_48206, Value(5.5)), Value(9.0)})}), ({ const Value t102077 = P14_48203; ({ const Value t102078[] = {G.TILE_280}; invoke(t102077, NM(217), SITE(66471), t102078, uint32_t(1)); }); })}; invoke(t102075, NM(211), SITE(66472), t102076, uint32_t(2)); }); });
(void)({ const Value t102079 = P14_48203; ({ const Value t102080[] = {add(a2_48206, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1237), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t102079, NM(222), SITE(66473), t102080, uint32_t(10)); }); });
}
}
(void)({ const Value t102081 = P14_48203; ({ const Value t102082[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_48204}; invoke(t102081, NM(212), SITE(66474), t102082, uint32_t(5)); }); });
(void)({ const Value t102083 = P14_48203; ({ const Value t102084[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t102083, NM(220), SITE(66475), t102084, uint32_t(3)); }); });
(void)({ const Value t102085 = P14_48203; ({ const Value t102086[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t102085, NM(213), SITE(66476), t102086, uint32_t(3)); }); });
(void)({ const Value t102087 = P14_48203; ({ const Value t102088[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t102087, NM(222), SITE(66477), t102088, uint32_t(9)); }); });
(void)({ const Value t102089 = P14_48203; ({ const Value t102090[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t102091 = P14_48203; ({ const Value t102092[] = {G.TILE_280}; invoke(t102091, NM(217), SITE(66478), t102092, uint32_t(1)); }); })}; invoke(t102089, NM(211), SITE(66479), t102090, uint32_t(2)); }); });
(void)({ const Value t102093 = P14_48203; ({ const Value t102094[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t102093, NM(212), SITE(66480), t102094, uint32_t(5)); }); });
(void)({ const Value t102095 = P14_48203; ({ const Value t102096[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t102095, NM(211), SITE(66481), t102096, uint32_t(2)); }); });
(void)({ const Value t102097 = P14_48203; ({ const Value t102098[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t102097, NM(215), SITE(66482), t102098, uint32_t(4)); }); });
(void)({ const Value t102099 = P14_48203; ({ const Value t102100[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_48201))))}; invoke(t102099, NM(213), SITE(66483), t102100, uint32_t(3)); }); });
return undefined;
}
// inPit 15148
Value w7092(const Call& c) { Globals& G = *now_; (void)c;     Value K_48216 = c[0]; Value i_48217 = c[1]; 
return Value(({ Value t102122 = ({ const Value t102119[] = {get(get(K_48216, NM(101), SITE(66502)), NM(86), SITE(66503)), get(i_48217, NM(64), SITE(66504))}; call(G.pit_470, undefined, t102119, uint32_t(2)); }); (num(t102122) * num(({ const Value t102120 = get(K_48216, NM(101), SITE(66505)); ({ const Value t102121[] = {get(i_48217, NM(64), SITE(66506)), Value(function(w7093, "", 1, {}, 2))}; invoke(t102120, NM(274), SITE(66507), t102121, uint32_t(2)); }); }))); }));
}
// function 15657
Value w7128(const Call& c) { (void)c;   const Value K_48283 = c.fn->held_()[0]; const Value q2_48284 = c.fn->held_()[1];  Value X2_48290 = c[0]; 
return ({ const Value t102205 = get(K_48283, NM(63), SITE(66590)); ({ const Value t102206[] = {X2_48290, get(q2_48284, NM(88), SITE(66591))}; invoke(t102205, NM(6), SITE(66592), t102206, uint32_t(2)); }); });
}
// function 15670
Value w7133(const Call& c) { (void)c;   const Value a2_48310 = c.fn->held_()[0]; const Value w_48311 = c.fn->held_()[1]; const Value b_48314 = c.fn->held_()[2]; const Value h4_48315 = c.fn->held_()[3];  Value __48316 = c[0]; Value e_48317 = c[1]; 
return listed({add(a2_48310, Value(((num(w_48311) * num(add(e_48317, Value(0.5)))) / 9.0))), add(b_48314, Value(({ double t102237 = (num(h4_48315) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_48317, Value(0.5)))) / 9.0))))); (t102237 * (truthy(double(i32(num(e_48317)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// function 17981
Value w7245(const Call& c) { (void)c;     Value i_48887 = c[0]; 
return glue({TX(1626), Value(((-10.8) + (num(i_48887) * 0.61))), TX(6385)});
}
// constructor 19079
Value w7303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_49069 = c[0]; 
(void)({ const Value t104192 = T4_49069; set(self, NM(811), t104192, SITE(67950)); t104192; });
(void)({ const Value t104193 = Value(object()); set(self, NM(2610), t104193, SITE(67951)); t104193; });
(void)({ const Value t104194 = construct(global(NM(375), SITE(67952)), nullptr, uint32_t(0)); set(self, NM(2611), t104194, SITE(67953)); t104194; });
(void)({ const Value t104195 = Value(array()); set(self, NM(942), t104195, SITE(67954)); t104195; });
(void)({ const Value t104196 = construct(global(NM(375), SITE(67955)), nullptr, uint32_t(0)); set(self, NM(586), t104196, SITE(67956)); t104196; });
(void)({ const Value t104199 = ({ const Value t104197 = global(NM(136), SITE(67957)); ({ const Value t104198[] = {made(SHAPE(10), {Value(32.0)}), Value(function(w7304, "", 2, {}, 2))}; invoke(t104197, NM(80), SITE(67958), t104198, uint32_t(2)); }); }); set(self, NM(450), t104199, SITE(67959)); t104199; });
(void)({ const Value t104200 = Value(array()); set(self, NM(37), t104200, SITE(67960)); t104200; });
(void)({ const double t104201 = 0.0; set(self, NM(2052), Value(t104201), SITE(67961)); t104201; });
(void)({ const Value t104202 = made(SHAPE(1275), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2224), t104202, SITE(67962)); t104202; });
(void)({ const double t104203 = (-1.0); set(self, NM(1844), Value(t104203), SITE(67963)); t104203; });
(void)({ const Value t104204 = self; invoke(t104204, NM(1255), SITE(67964), nullptr, uint32_t(0)); });
return self;
}
// car 19150
Value w7313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_49097 = c[0]; 
Value art2_49098 = ({ Value t104290; t104290 = ({ const Value t104291 = get(get(self, NM(811), SITE(68045)), NM(1378), SITE(68046)); if (t104291.none()) goto L104289; get(t104291, NM(1381), SITE(68047)); }); L104289: t104290; });
Value l_49099 = ({ const Value t104292 = get(q2_49097, NM(1376), SITE(68048)); ({ const Value t104293[] = {Value(function(w7314, "", 1, {art2_49098}, 2))}; invoke(t104292, NM(4), SITE(68049), t104293, uint32_t(1)); }); });
return ({ const Value t104294[] = {(truthy(lengthOf(l_49099, SITE(68051))) ? l_49099 : get(q2_49097, NM(1376), SITE(68050))), ({ const Value t104295 = self; invoke(t104295, NM(1251), SITE(68052), nullptr, uint32_t(0)); })}; call(G.pick2_615, undefined, t104294, uint32_t(2)); });
}
// drop3 19438
Value w7349(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_49276 = c.fn->held_()[0]; const Value t_49273 = c.fn->held_()[1];  Value o_49282 = c[0]; 
(void)({ const Value t104828 = get(self, NM(37), SITE(68585)); ({ const Value t104829[] = {made(SHAPE(1283), {({ const Value t104830 = M7_49276; ({ const Value t104831[] = {o_49282}; invoke(t104830, NM(159), SITE(68586), t104831, uint32_t(1)); }); }), t_49273, Value(3.0)})}; invoke(t104828, NM(5), SITE(68587), t104829, uint32_t(1)); }); });
(void)({ const Value t104832 = M7_49276; ({ const Value t104833[] = {o_49282}; invoke(t104832, NM(476), SITE(68588), t104833, uint32_t(1)); }); });
return undefined;
}
// ask 20429
Value w7445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_49792 = c[0]; 
Value T4_49793 = get(self, NM(811), SITE(69797)); Value s2_49794 = get(T4_49793, NM(64), SITE(69798)); Value v_49795 = get(T4_49793, NM(150), SITE(69799));
if (less(side7_49792, Value(0.0), 1)) {
{
if (equal(get(self, NM(117), SITE(69800)), null)) {
{
bool ok2_49796 = less(get(self, NM(168), SITE(69801)), Value(0.0), 1);
(void)({ const double t105989 = Jmax(0.0, (num(get(self, NM(168), SITE(69802))) - 1.0)); set(self, NM(168), Value(t105989), SITE(69803)); t105989; });
return Value(ok2_49796);
}
}
if (less(get(self, NM(117), SITE(69804)), Value(0.0), 1)) {
{
({ const Value t105990 = self; const Value t105992 = get(t105990, NM(117), SITE(69805)); const double t105993 = (num(t105992) - 1.0); set(t105990, NM(117), Value(t105993), SITE(69806)); t105993; });
return Value(true);
}
}
if (truthy(get(self, NM(362), SITE(69807)))) {
return Value(false);
}
(void)({ const Value t105994 = null; set(self, NM(117), t105994, SITE(69808)); t105994; });
(void)({ const double t105995 = Jmax(0.0, (num(get(self, NM(97), SITE(69809))) - 1.0)); set(self, NM(168), Value(t105995), SITE(69810)); t105995; });
return Value(true);
}
}
if (!equal(get(self, NM(117), SITE(69811)), null)) {
{
if (({ Value t105998 = add(get(self, NM(117), SITE(69812)), Value(1.0)); less(t105998, ({ const Value t105996 = self; ({ const Value t105997[] = {s2_49794, v_49795}; invoke(t105996, NM(1705), SITE(69813), t105997, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t105999 = self; const Value t106001 = get(t105999, NM(117), SITE(69814)); const double t106002 = (num(t106001) + 1.0); set(t105999, NM(117), Value(t106002), SITE(69815)); t106002; });
return Value(true);
}
}
if (({ Value t106003 = get(self, NM(168), SITE(69816)); less(t106003, Value((num(get(self, NM(97), SITE(69817))) - 1.0)), 0); })) {
{
({ const Value t106004 = self; const Value t106006 = get(t106004, NM(168), SITE(69818)); const double t106007 = (num(t106006) + 1.0); set(t106004, NM(168), Value(t106007), SITE(69819)); t106007; });
return Value(true);
}
}
if (!equal(({ const Value t106008 = self; ({ const Value t106009[] = {s2_49794, ({ const Value t106010 = self; ({ const Value t106011[] = {v_49795, Value(1.35)}; invoke(t106010, NM(377), SITE(69820), t106011, uint32_t(2)); }); })}; invoke(t106008, NM(485), SITE(69821), t106009, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t106012 = get(T4_49793, NM(105), SITE(69822)); set(self, NM(1168), t106012, SITE(69823)); t106012; });
return Value(false);
}
}
(void)({ const double t106013 = 0.0; set(self, NM(117), Value(t106013), SITE(69824)); t106013; });
return Value(true);
}
// tick 21416
Value w7510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_50237 = c[0]; Value s2_50238 = c[1]; Value v_50239 = c[2]; Value here3_50240 = c[3]; Value moto2_50241 = c[4]; Value flow2_50242 = c[5]; Value R3_50243 = c[6]; Value back4_50244 = c[7]; Value st4_50245 = c[8]; Value calm2_50246 = c[9]; 
(void)({ const Value t107385 = s2_50238; set(self, NM(64), t107385, SITE(71415)); t107385; });
(void)({ const Value t107386 = v_50239; set(self, NM(150), t107386, SITE(71416)); t107386; });
(void)({ const Value t107387 = dt_50237; set(self, NM(2657), t107387, SITE(71417)); t107387; });
(void)({ const Value t107388 = get(st4_50245, NM(9), SITE(71418)); set(self, NM(9), t107388, SITE(71419)); t107388; });
(void)({ const bool t107389 = equal(get(st4_50245, NM(9), SITE(71420)), Value(15.0)); set(self, NM(567), Value(t107389), SITE(71421)); t107389; });
Value w_50247 = get(self, NM(30), SITE(71422)); Value W8_50248 = get(self, NM(1181), SITE(71423)); Value u0_50249 = ({ const Value t107390 = self; ({ const Value t107391[] = {here3_50240}; invoke(t107390, NM(1893), SITE(71424), t107391, uint32_t(1)); }); }); bool idler_50250 = (!truthy(get(st4_50245, NM(835), SITE(71425))) && less(v_50239, Value(3.0), 0)); Value hold4_50251 = ({ const Value t107393 = get(here3_50240, NM(432), SITE(71426)); truthy(t107393) ? t107393 : get(({ Value t107392 = get(get(w_50247, NM(63), SITE(71427)), NM(371), SITE(71428)); element(t107392, get(here3_50240, NM(355), SITE(71429))); }), NM(396), SITE(71430)); }); double me_50252 = (num(get(self, NM(11), SITE(71431))) / 2.0); Value l_50253 = get(self, NM(168), SITE(71432));
(void)({ const Value t107394 = ((!truthy(get(st4_50245, NM(835), SITE(71433))) && ((less(get(self, NM(906), SITE(71434)), Value((-0.6)), 1) || less(get(self, NM(1442), SITE(71435)), Value(0.0), 3)) || less(v_50239, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2686), t107394, SITE(71436)); t107394; });
(void)({ const bool t107397 = (less(get(self, NM(906), SITE(71437)), Value(((std::fabs(num(v_50239)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t107395 = get(self, NM(504), SITE(71438)); ({ const Value t107396[] = {s2_50238}; invoke(t107395, NM(2689), SITE(71439), t107396, uint32_t(1)); }); }))); set(self, NM(1568), Value(t107397), SITE(71440)); t107397; });
bool inLane2_50254 = (!truthy(get(st4_50245, NM(835), SITE(71441))) && less(get(self, NM(906), SITE(71442)), Value((-0.6)), 1));
(void)({ const Value t107404 = ({ const Value t107403 = ({ Value t107399; t107399 = ({ const Value t107400 = w_50247; const Value t107401 = get(t107400, NM(2631), SITE(71443)); if (t107401.none()) goto L107398; ({ const Value t107402[] = {Value(((num(s2_50238) - num(back4_50244)) - 300.0)), add(add(s2_50238, R3_50243), Value(300.0))}; call(t107401, t107400, t107402, uint32_t(2)); }); }); L107398: t107399; }); truthy(t107403) ? t107403 : Value(array()); }); set(self, NM(2631), t107404, SITE(71444)); t107404; });
{
Value shut3_50262 = ({ Value t107406; t107406 = ({ const Value t107407 = get(w_50247, NM(63), SITE(71445)); const Value t107408 = get(t107407, NM(2634), SITE(71446)); if (t107408.none()) goto L107405; ({ const Value t107409[] = {w_50247, dt_50237, made(SHAPE(1311), {s2_50238, v_50239, get(self, NM(11), SITE(71447))}), l_50253}; call(t107408, t107407, t107409, uint32_t(4)); }); }); L107405: t107406; });
if (truthy(({ Value t107411; t107411 = ({ const Value t107412 = shut3_50262; if (t107412.none()) goto L107410; lengthOf(t107412, SITE(71448)); }); L107410: t107411; }))) {
(void)({ const Value t107414 = ({ Arr* t107413 = array(2); spread(t107413, get(self, NM(2631), SITE(71449))); spread(t107413, shut3_50262); Value{t107413}; }); set(self, NM(2631), t107414, SITE(71450)); t107414; });
}
Value red_50263 = ({ const Value t107415 = get(self, NM(26), SITE(71451)); ({ const Value t107416[] = {s2_50238, back4_50244, add(R3_50243, Value(120.0)), get(self, NM(105), SITE(71452))}; invoke(t107415, NM(2634), SITE(71453), t107416, uint32_t(4)); }); });
if (truthy(lengthOf(red_50263, SITE(71454)))) {
(void)({ const Value t107418 = ({ Arr* t107417 = array(2); spread(t107417, get(self, NM(2631), SITE(71455))); spread(t107417, red_50263); Value{t107417}; }); set(self, NM(2631), t107418, SITE(71456)); t107418; });
}
}
bool pass2_50255 = false;
for (Walk t107419(l_50253); t107419.next();) { Value o_50264 = t107419.now();
if (((((less(get(o_50264, NM(96), SITE(71457)), Value(0.0), 1) && !truthy(get(o_50264, NM(502), SITE(71458)))) && ({ Value t107420 = get(o_50264, NM(64), SITE(71459)); less(t107420, Value((num(s2_50238) - 8.0)), 1); })) && less(v_50239, add(get(o_50264, NM(150), SITE(71460)), Value(0.5)), 1)) && (({ double t107421 = (num(get(o_50264, NM(64), SITE(71461))) - num(s2_50238)); (t107421 / (num(v_50239) - num(get(o_50264, NM(150), SITE(71462))))); }) < 9.0))) {
(void)(pass2_50255 = true);
}
}
Value cross5_50256 = ({ const Value t107424 = ({ const Value t107422 = w_50247; ({ const Value t107423[] = {s2_50238}; invoke(t107422, NM(98), SITE(71463), t107423, uint32_t(1)); }); }); set(self, NM(447), t107424, SITE(71464)); t107424; }); Value N1_50257 = ({ const Value t107426 = ({ const Value t107425[] = {cross5_50256, Value(1.0)}; call(G.lanesOf_44, undefined, t107425, uint32_t(2)); }); set(self, NM(1377), t107426, SITE(71465)); t107426; }); bool multi_50258 = (Jmin(num(N1_50257), num(get(({ const Value t107427 = W8_50248; ({ const Value t107428[] = {add(add(s2_50238, Value(60.0)), Value((Jmax(0.0, num(v_50239)) * 4.0)))}; invoke(t107427, NM(6), SITE(71466), t107428, uint32_t(1)); }); }), NM(97), SITE(71467)))) > 1.0); Value near13_50259 = ({ const bool t107429 = (!truthy(get(get(self, NM(527), SITE(71468)), NM(81), SITE(71469))) && ((less(get(self, NM(906), SITE(71470)), Value(0.05), 1) && less(N1_50257, Value(2.0), 0)) || (pass2_50255 && less(N1_50257, Value(2.0), 0)))); t107429 ? Value(t107429) : get(get(self, NM(504), SITE(71471)), NM(2616), SITE(71472)); });
(void)({ moto2_50241; undefined; });
if (less(flow2_50242, Value(0.0), 1)) {
{
if (((({ Value t107432 = ({ const Value t107430 = self; invoke(t107430, NM(1251), SITE(71473), nullptr, uint32_t(0)); }); less(t107432, Value((({ double t107431 = (num(flow2_50242) / num(u0_50249)); (t107431 * Jmax(4.0, num(add(u0_50249, v_50239)))); }) * num(dt_50237))), 0); }) && !truthy(near13_50259)) && !truthy(get(get(self, NM(504), SITE(71474)), NM(2332), SITE(71475))))) {
(void)({ const Value t107433 = self; ({ const Value t107434[] = {add(s2_50238, R3_50243), Value((-1.0)), ({ const Value t107435 = w_50247; ({ const Value t107436[] = {add(s2_50238, R3_50243), Value(0.0)}; invoke(t107435, NM(6), SITE(71476), t107436, uint32_t(2)); }); }), Value(0.0), get(st4_50245, NM(1378), SITE(71477))}; invoke(t107433, NM(437), SITE(71478), t107434, uint32_t(5)); }); });
}
if (({ Value t107438 = ({ const Value t107437 = self; invoke(t107437, NM(1251), SITE(71479), nullptr, uint32_t(0)); }); less(t107438, Value((((num(flow2_50242) / num(u0_50249)) * 45.0) * num(dt_50237))), 0); })) {
{
Value who4_50265 = ({ const Value t107439 = self; ({ const Value t107440[] = {here3_50240}; invoke(t107439, NM(901), SITE(71480), t107440, uint32_t(1)); }); }); Value was_50266 = lengthOf(l_50253, SITE(71481)); bool ahead2_50267 = (less(v_50239, Value(1.0), 1) && less(({ const Value t107441 = self; invoke(t107441, NM(1251), SITE(71482), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at14_50268 = (ahead2_50267 ? add(s2_50238, R3_50243) : Value(((num(s2_50238) - num(back4_50244)) + 20.0))); Value p_50269 = (ahead2_50267 ? ({ const Value t107442 = w_50247; ({ const Value t107443[] = {at14_50268, Value(0.0)}; invoke(t107442, NM(6), SITE(71483), t107443, uint32_t(2)); }); }) : here3_50240);
if ((!ahead2_50267 || !truthy(lengthOf(({ const Value t107444 = w_50247; ({ const Value t107445[] = {Value((num(at14_50268) - 200.0)), add(at14_50268, Value(200.0)), TX(17)}; invoke(t107444, NM(73), SITE(71484), t107445, uint32_t(3)); }); }), SITE(71485))))) {
{
Value o_50270 = ({ const Value t107446 = self; ({ const Value t107447[] = {at14_50268, Value(1.0), p_50269, Value(0.0), get(st4_50245, NM(1378), SITE(71486)), who4_50265}; invoke(t107446, NM(437), SITE(71487), t107447, uint32_t(6)); }); });
if (truthy(o_50270)) {
{
double d_50271 = (num(get(o_50270, NM(150), SITE(71488))) - num(v_50239)); double soft9_50272 = ((d_50271 < 0.0) ? (truthy(get(get(self, NM(504), SITE(71489)), NM(2615), SITE(71490))) ? 0.0 : (14.0 * (1.0 - std::exp((d_50271 / 14.0))))) : Jmin(45.0, d_50271));
if (truthy(({ const bool t107454 = (!(ahead2_50267 == (d_50271 < 0.0)) || ({ Value t107451 = ({ const Value t107448 = self; invoke(t107448, NM(1251), SITE(71491), nullptr, uint32_t(0)); }); less(t107451, Value(({ double t107450 = ({ double t107449 = ((soft9_50272 / 45.0) * num(u0_50249)); (t107449 / Jmax(3.0, num(get(o_50270, NM(150), SITE(71492))))); }); (t107450 * (less(v_50239, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t107454 ? Value(t107454) : ({ const Value t107452 = get(self, NM(1824), SITE(71493)); ({ const Value t107453[] = {Value(ahead2_50267)}; invoke(t107452, NM(843), SITE(71494), t107453, uint32_t(1)); }); }); }))) {
(void)({ const Value t107455 = was_50266; set(l_50253, NM(7), t107455, SITE(71495)); t107455; });
} else {
if ((d_50271 > 14.0)) {
{
(void)({ const Value t107456 = was_50266; set(l_50253, NM(7), t107456, SITE(71496)); t107456; });
(void)({ const double t107457 = (num(s2_50238) - (40.0 + (d_50271 * 9.0))); set(o_50270, NM(64), Value(t107457), SITE(71497)); t107457; });
(void)({ const double t107458 = (90.0 + (d_50271 * 9.0)); set(o_50270, NM(312), Value(t107458), SITE(71498)); t107458; });
if (truthy(({ const Value t107459 = self; ({ const Value t107460[] = {o_50270}; invoke(t107459, NM(2653), SITE(71499), t107460, uint32_t(1)); }); }))) {
(void)({ const Value t107461 = l_50253; ({ const Value t107462[] = {o_50270}; invoke(t107461, NM(5), SITE(71500), t107462, uint32_t(1)); }); });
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
if (!truthy(calm2_50246)) {
(void)({ const Value t107463 = get(self, NM(504), SITE(71501)); ({ const Value t107464[] = {dt_50237, s2_50238, v_50239, here3_50240, st4_50245}; invoke(t107463, NM(376), SITE(71502), t107464, uint32_t(5)); }); });
}
{ double i_50273 = (num(lengthOf(l_50253, SITE(71503))) - 1.0);
for (; (i_50273 >= 0.0); (i_50273 = (i_50273 - 1.0))) {
{
Value o_50274 = element(l_50253, i_50273); double d_50275 = (num(get(o_50274, NM(64), SITE(71504))) - num(s2_50238));
if (truthy(get(o_50274, NM(502), SITE(71505)))) {
{
if ((std::fabs(d_50275) > 1100.0)) {
(void)({ const Value t107466 = l_50253; ({ const Value t107467[] = {Value(i_50273), Value(1.0)}; invoke(t107466, NM(292), SITE(71506), t107467, uint32_t(2)); }); });
}
continue;
}
}
if (((d_50275 > ({ Value t107469 = add(R3_50243, Value(60.0)); Jmax(num(t107469), num(({ const Value t107468 = get(o_50274, NM(312), SITE(71507)); truthy(t107468) ? t107468 : Value(0.0); }))); })) || (d_50275 < (-Jmax(num(back4_50244), num(({ const Value t107470 = get(o_50274, NM(312), SITE(71508)); truthy(t107470) ? t107470 : Value(0.0); }))))))) {
{
(void)({ const Value t107471 = l_50253; ({ const Value t107472[] = {Value(i_50273), Value(1.0)}; invoke(t107471, NM(292), SITE(71509), t107472, uint32_t(2)); }); });
if (!truthy(calm2_50246)) {
(void)({ const Value t107473 = get(self, NM(1824), SITE(71510)); ({ const Value t107474[] = {o_50274}; invoke(t107473, NM(619), SITE(71511), t107474, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_50274, NM(1948), SITE(71512))) && (std::fabs(d_50275) < G.MET_660))) {
(void)({ const bool t107475 = true; set(o_50274, NM(1948), Value(t107475), SITE(71513)); t107475; });
}
Value p_50276 = ({ const Value t107476 = W8_50248; ({ const Value t107477[] = {get(o_50274, NM(64), SITE(71514))}; invoke(t107476, NM(6), SITE(71515), t107477, uint32_t(1)); }); }); Value q2_50277 = ({ const Value t107478 = w_50247; ({ const Value t107479[] = {get(o_50274, NM(64), SITE(71516))}; invoke(t107478, NM(98), SITE(71517), t107479, uint32_t(1)); }); }); double dm_50278 = ({ Value t107480 = get(get(o_50274, NM(529), SITE(71518)), NM(200), SITE(71519)); (num(t107480) - num(get(q2_50277, NM(200), SITE(71520)))); }); Value N8_50279 = ({ const Value t107481[] = {q2_50277, get(o_50274, NM(96), SITE(71521))}; call(G.lanesOf_44, undefined, t107481, uint32_t(2)); }); bool m3_50280 = less(N8_50279, Value(1.0), 1);
if (truthy(({ const double t107482 = dm_50278; !truthy(t107482) ? Value(t107482) : Value(less(get(o_50274, NM(96), SITE(71522)), Value(0.0), 0)); }))) {
{
(void)({ const Value t107483 = o_50274; const Value t107485 = get(t107483, NM(6), SITE(71523)); const Value t107486 = add(t107485, Value(dm_50278)); set(t107483, NM(6), t107486, SITE(71524)); t107486; });
if (truthy(({ const Value t107488 = ({ const Value t107487 = get(o_50274, NM(498), SITE(71525)); !truthy(t107487) ? t107487 : Value(!truthy(get(o_50274, NM(2640), SITE(71526)))); }); !truthy(t107488) ? t107488 : Value(less(get(o_50274, NM(6), SITE(71527)), Value((-1.0)), 1)); }))) {
(void)({ const double t107489 = Jmax((-1.0), (num(get(o_50274, NM(6), SITE(71528))) - dm_50278)); set(o_50274, NM(6), Value(t107489), SITE(71529)); t107489; });
}
if (({ Value t107490 = get(o_50274, NM(484), SITE(71530)); !equal(t107490, ({ 0.0; undefined; })); })) {
(void)({ const Value t107491 = o_50274; const Value t107493 = get(t107491, NM(484), SITE(71531)); const Value t107494 = add(t107493, Value(dm_50278)); set(t107491, NM(484), t107494, SITE(71532)); t107494; });
}
}
}
(void)({ const Value t107495 = q2_50277; set(o_50274, NM(529), t107495, SITE(71533)); t107495; });
(void)({ const Value t107496 = o_50274; const Value t107498 = get(t107496, NM(1118), SITE(71534)); const Value t107499 = add(t107498, dt_50237); set(t107496, NM(1118), t107499, SITE(71535)); t107499; });
(void)({ const Value t107500 = o_50274; const Value t107502 = get(t107500, NM(2647), SITE(71536)); const Value t107503 = add(t107502, dt_50237); set(t107500, NM(2647), t107503, SITE(71537)); t107503; });
if ((({ const Value t107504 = o_50274; const Value t107506 = get(t107504, NM(2364), SITE(71538)); const double t107507 = (num(t107506) - num(dt_50237)); set(t107504, NM(2364), Value(t107507), SITE(71539)); t107507; }) <= 0.0)) {
{
(void)({ const Value t107508 = o_50274; const Value t107510 = get(t107508, NM(2364), SITE(71540)); const Value t107511 = add(t107510, Value(0.3)); set(t107508, NM(2364), t107511, SITE(71541)); t107511; });
(void)({ const Value t107514 = ({ const Value t107512 = self; ({ const Value t107513[] = {o_50274, p_50276}; invoke(t107512, NM(2625), SITE(71542), t107513, uint32_t(2)); }); }); set(o_50274, NM(2264), t107514, SITE(71543)); t107514; });
if (truthy(({ const Value t107520 = ({ const Value t107519 = ({ const Value t107518 = ({ const Value t107517 = ({ const Value t107516 = ({ const bool t107515 = less(get(o_50274, NM(1118), SITE(71544)), Value(0.2), 0); !t107515 ? Value(t107515) : get(p_50276, NM(448), SITE(71545)); }); !truthy(t107516) ? t107516 : Value(less(get(o_50274, NM(96), SITE(71546)), Value(0.0), 1)); }); !truthy(t107517) ? t107517 : Value(less(get(o_50274, NM(64), SITE(71547)), s2_50238, 0)); }); !truthy(t107518) ? t107518 : Value(!truthy(get(o_50274, NM(504), SITE(71548)))); }); !truthy(t107519) ? t107519 : Value(!truthy(get(o_50274, NM(552), SITE(71549)))); }); !truthy(t107520) ? t107520 : Value(!truthy(get(o_50274, NM(2599), SITE(71550)))); }))) {
(void)({ const double t107522 = ({ Value t107521 = get(o_50274, NM(150), SITE(71551)); Jmin(num(t107521), num(get(o_50274, NM(2264), SITE(71552)))); }); set(o_50274, NM(150), Value(t107522), SITE(71553)); t107522; });
}
(void)({ const double t107523 = G.FAR2_689; set(o_50274, NM(2627), Value(t107523), SITE(71554)); t107523; });
Value b_50305 = get(o_50274, NM(574), SITE(71555)); double far6_50306 = (({ double t107526 = ({ double t107525 = ({ Value t107524 = get(o_50274, NM(150), SITE(71556)); (num(t107524) * num(get(o_50274, NM(150), SITE(71557)))); }); (t107525 / (2.0 * num(b_50305))); }); (t107526 + (num(get(o_50274, NM(150), SITE(71558))) * 2.0)); }) + 40.0); double n3_50307 = Jmin(90.0, std::ceil((far6_50306 / G.STEP_644)));
Value best2_50308 = add(get(o_50274, NM(150), SITE(71559)), Value(9.0));
{ double k_50309 = 1.0;
for (; (k_50309 <= n3_50307); (k_50309 = (k_50309 + 1.0))) {
{
Value q3_50310 = ({ const Value t107528 = W8_50248; ({ const Value t107529[] = {Value(({ Value t107532 = add(({ Value t107531 = get(p_50276, NM(117), SITE(71560)); add(t107531, Value(({ double t107530 = k_50309; (t107530 * num(get(o_50274, NM(96), SITE(71561)))); }))); }), Value(0.5)); (num(t107532) * G.STEP_644); }))}; invoke(t107528, NM(6), SITE(71562), t107529, uint32_t(1)); }); }); Value x_50311 = ({ const Value t107533 = self; ({ const Value t107534[] = {o_50274, q3_50310}; invoke(t107533, NM(2625), SITE(71563), t107534, uint32_t(2)); }); });
if (less(x_50311, Value((num(get(o_50274, NM(2264), SITE(71564))) - 0.2)), 0)) {
{
double dist_50312 = Jmax(0.0, (({ double t107540 = ({ double t107535 = (k_50309 - 0.5); (t107535 * G.STEP_644); }); (t107540 - ({ double t107539 = ({ Value t107536 = get(o_50274, NM(64), SITE(71565)); (num(t107536) * num(get(o_50274, NM(96), SITE(71566)))); }); (t107539 - ({ double t107538 = ({ Value t107537 = add(get(p_50276, NM(117), SITE(71567)), Value(0.5)); (num(t107537) * G.STEP_644); }); (t107538 * num(get(o_50274, NM(96), SITE(71568)))); })); })); }) - 14.0)); double va_50313 = std::sqrt(({ double t107541 = (num(x_50311) * num(x_50311)); (t107541 + ((2.0 * num(b_50305)) * dist_50312)); }));
if (less(Value(va_50313), best2_50308, 0)) {
{
(void)(best2_50308 = Value(va_50313));
(void)({ const Value t107542 = x_50311; set(o_50274, NM(2627), t107542, SITE(71569)); t107542; });
(void)({ const Value t107544 = ({ Value t107543 = get(o_50274, NM(64), SITE(71570)); add(t107543, Value((num(get(o_50274, NM(96), SITE(71571))) * dist_50312))); }); set(o_50274, NM(2628), t107544, SITE(71572)); t107544; });
}
}
}
}
}
} }
{
Value E2_50314 = N8_50279;
if (m3_50280) {
for (Walk t107545(listed({Value(60.0), Value((150.0 + (num(get(o_50274, NM(150), SITE(71573))) * 2.0))), Value((170.0 + (num(get(o_50274, NM(150), SITE(71574))) * 7.0)))})); t107545.next();) { Value a3_50315 = t107545.now();
{
Value c2_50316 = ({ const Value t107546 = W8_50248; ({ const Value t107547[] = {({ Value t107548 = get(o_50274, NM(64), SITE(71575)); add(t107548, Value((num(get(o_50274, NM(96), SITE(71576))) * num(a3_50315)))); })}; invoke(t107546, NM(6), SITE(71577), t107547, uint32_t(1)); }); });
(void)(E2_50314 = Value(({ Value t107549 = E2_50314; Jmin(num(t107549), num((less(get(o_50274, NM(96), SITE(71580)), Value(0.0), 1) ? get(c2_50316, NM(97), SITE(71578)) : get(c2_50316, NM(1803), SITE(71579))))); })));
}
}
}
(void)({ const double t107550 = (num(E2_50314) - 1.0); set(o_50274, NM(1253), Value(t107550), SITE(71581)); t107550; });
(void)({ const bool t107551 = less(E2_50314, N8_50279, 0); set(o_50274, NM(483), Value(t107551), SITE(71582)); t107551; });
}
}
}
Value want2_50281 = get(o_50274, NM(2264), SITE(71583));
Value A3_50282 = ({ const Value t107552 = self; ({ const Value t107553[] = {o_50274, get(o_50274, NM(6), SITE(71584)), G.F1_691}; invoke(t107552, NM(70), SITE(71585), t107553, uint32_t(3)); }); });
Value lead_50283 = get(A3_50282, NM(336), SITE(71586)); Value lv_50284 = get(A3_50282, NM(2685), SITE(71587)); Value whoLead_50285 = get(A3_50282, NM(891), SITE(71588));
if ((std::fabs(({ Value t107554 = get(o_50274, NM(484), SITE(71589)); (num(t107554) - num(get(o_50274, NM(6), SITE(71590)))); })) > 0.3)) {
{
Value B12_50317 = ({ const Value t107555 = self; ({ const Value t107556[] = {o_50274, get(o_50274, NM(484), SITE(71591)), G.F2_692}; invoke(t107555, NM(70), SITE(71592), t107556, uint32_t(3)); }); });
if (({ Value t107557 = get(B12_50317, NM(336), SITE(71593)); less(t107557, lead_50283, 0); })) {
{
(void)(lead_50283 = get(B12_50317, NM(336), SITE(71594)));
(void)(lv_50284 = get(B12_50317, NM(2685), SITE(71595)));
(void)(whoLead_50285 = get(B12_50317, NM(891), SITE(71596)));
}
}
}
}
if (truthy(get(o_50274, NM(483), SITE(71597)))) {
{
Value B12_50318 = ({ const Value t107558 = self; ({ const Value t107559[] = {o_50274, ({ const Value t107560 = self; ({ const Value t107561[] = {o_50274, Value((({ Value t107563 = get(o_50274, NM(498), SITE(71600)); less(t107563, get(o_50274, NM(1253), SITE(71601)), 1); }) ? (num(get(o_50274, NM(498), SITE(71598))) - 1.0) : ({ double t107562 = (num(N8_50279) - 1.0); Jmin(t107562, num(add(get(o_50274, NM(498), SITE(71599)), Value(1.0)))); }))), q2_50277}; invoke(t107560, NM(426), SITE(71602), t107561, uint32_t(3)); }); }), G.F2_692}; invoke(t107558, NM(70), SITE(71603), t107559, uint32_t(3)); }); });
if (({ Value t107564 = get(B12_50318, NM(336), SITE(71604)); less(t107564, lead_50283, 0); })) {
{
(void)(lead_50283 = Value(Jmax(1.0, num(get(B12_50318, NM(336), SITE(71605))))));
(void)(lv_50284 = get(B12_50318, NM(2685), SITE(71606)));
}
}
}
}
bool odd3_50286 = (!truthy(get(st4_50245, NM(835), SITE(71607))) && (less(v_50239, Value((-0.3)), 0) || (less(v_50239, Value(0.4), 0) && inLane2_50254))); double gap3_50287 = (({ double t107565 = (num(s2_50238) - num(get(o_50274, NM(64), SITE(71608)))); (t107565 - (num(get(o_50274, NM(11), SITE(71609))) / 2.0)); }) - me_50252);
if ((((odd3_50286 && less(get(o_50274, NM(96), SITE(71610)), Value(0.0), 1)) && (gap3_50287 > ((-num(get(o_50274, NM(11), SITE(71611)))) - 6.0))) && (gap3_50287 < (95.0 - (Jmin(0.0, num(v_50239)) * 4.0))))) {
(void)(want2_50281 = Value(Jmin(num(want2_50281), (7.0 + (Jmax(0.0, (gap3_50287 + (Jmin(0.0, num(v_50239)) * 3.0))) * 0.22)))));
} else {
if ((((((idler_50250 && !truthy(get(here3_50240, NM(79), SITE(71612)))) && less(get(o_50274, NM(96), SITE(71613)), Value(0.0), 1)) && (gap3_50287 > (-num(get(o_50274, NM(11), SITE(71614)))))) && (gap3_50287 < 130.0)) && !truthy(get(o_50274, NM(552), SITE(71615))))) {
(void)(want2_50281 = Value((num(want2_50281) * 0.8)));
}
}
if ((((((idler_50250 && !truthy(calm2_50246)) && ((gap3_50287 * num(get(o_50274, NM(96), SITE(71616)))) > 0.0)) && ({ Value t107566 = get(o_50274, NM(2595), SITE(71617)); equal(t107566, ({ 0.0; undefined; })); })) && !truthy(get(o_50274, NM(552), SITE(71618)))) && less(Value(std::fabs(d_50275)), ({ const Value t107568 = o_50274; Value t107567 = get(t107568, NM(2692), SITE(71619)); if (!truthy(t107567)) { t107567 = Value(({ double t107571 = Jmax(9.0, ({ Value t107570 = get(o_50274, NM(150), SITE(71621)); (num(t107570) * (0.45 + (1.5 * num(({ const Value t107569 = self; invoke(t107569, NM(1251), SITE(71622), nullptr, uint32_t(0)); }))))); })); (t107571 + (num(get(o_50274, NM(11), SITE(71623))) / 2.0)); })); set(t107568, NM(2692), t107567, SITE(71620)); } t107567; }), 0))) {
(void)({ const Value t107572 = get(self, NM(1317), SITE(71624)); ({ const Value t107573[] = {o_50274, Value(odd3_50286), Value(less(v_50239, Value((-0.3)), 0)), get(here3_50240, NM(79), SITE(71625))}; invoke(t107572, NM(2595), SITE(71626), t107573, uint32_t(4)); }); });
}
if (((((((odd3_50286 && less(get(o_50274, NM(96), SITE(71627)), Value(0.0), 1)) && less(get(o_50274, NM(150), SITE(71628)), Value(0.6), 0)) && (gap3_50287 > (-1.0))) && (gap3_50287 < 12.0)) && ({ Value t107574 = get(o_50274, NM(2595), SITE(71629)); !equal(t107574, ({ 0.0; undefined; })); })) && (({ const double t107579 = (num(({ const Value t107578 = get(o_50274, NM(837), SITE(71630)); !t107578.none() ? t107578 : Value((truthy(({ const Value t107577 = get(self, NM(2593), SITE(71633)); truthy(t107577) ? t107577 : get(self, NM(2077), SITE(71634)); })) ? (3.0 + (8.0 * num(({ const Value t107575 = self; invoke(t107575, NM(1251), SITE(71631), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t107576 = self; invoke(t107576, NM(1251), SITE(71632), nullptr, uint32_t(0)); })))))); })) - num(dt_50237)); set(o_50274, NM(837), Value(t107579), SITE(71635)); t107579; }) < 0.0))) {
{
(void)({ const Value t107580 = ({ 0.0; undefined; }); set(o_50274, NM(837), t107580, SITE(71636)); t107580; });
(void)({ const Value t107581 = ({ 0.0; undefined; }); set(o_50274, NM(2595), t107581, SITE(71637)); t107581; });
}
}
if ((((((((equal(whoLead_50285, self) && inLane2_50254) && less(get(self, NM(906), SITE(71638)), Value(0.7), 1)) && less(v_50239, Value(20.0), 1)) && ({ Value t107582 = want2_50281; less(t107582, add(v_50239, Value(3.0)), 1); })) && less(lead_50283, Value(45.0), 0)) && !truthy(get(o_50274, NM(552), SITE(71639)))) && !truthy(get(o_50274, NM(567), SITE(71640))))) {
{
(void)({ const Value t107584 = add(({ const Value t107583 = get(o_50274, NM(1427), SITE(71641)); truthy(t107583) ? t107583 : Value(0.0); }), dt_50237); set(o_50274, NM(1427), t107584, SITE(71642)); t107584; });
if ((less(get(o_50274, NM(1427), SITE(71643)), Value(5.0), 1) && !less(get(o_50274, NM(1914), SITE(71644)), Value(1.0), 1))) {
{
(void)({ const Value t107586 = add(({ const Value t107585 = get(o_50274, NM(1914), SITE(71645)); truthy(t107585) ? t107585 : Value(0.0); }), Value(1.0)); set(o_50274, NM(1914), t107586, SITE(71646)); t107586; });
(void)({ const double t107587 = (-22.0); set(o_50274, NM(1427), Value(t107587), SITE(71647)); t107587; });
(void)({ const double t107588 = 0.42; set(o_50274, NM(190), Value(t107588), SITE(71648)); t107588; });
}
}
}
} else {
if (less(get(o_50274, NM(1427), SITE(71649)), Value(0.0), 1)) {
(void)({ const double t107589 = 0.0; set(o_50274, NM(1427), Value(t107589), SITE(71650)); t107589; });
}
}
if (less(get(o_50274, NM(526), SITE(71651)), Value(0.0), 1)) {
(void)({ const Value t107590 = o_50274; const Value t107592 = get(t107590, NM(526), SITE(71652)); const double t107593 = (num(t107592) - num(dt_50237)); set(t107590, NM(526), Value(t107593), SITE(71653)); t107593; });
}
if (less(get(o_50274, NM(2600), SITE(71654)), Value(0.0), 1)) {
{
(void)({ const Value t107594 = o_50274; const Value t107596 = get(t107594, NM(2600), SITE(71655)); const double t107597 = (num(t107596) - num(dt_50237)); set(t107594, NM(2600), Value(t107597), SITE(71656)); t107597; });
if ((!m3_50280 || equal(get(o_50274, NM(498), SITE(71657)), Value(0.0)))) {
(void)(want2_50281 = Value((num(want2_50281) * 0.88)));
}
}
}
if (less(get(o_50274, NM(2179), SITE(71658)), Value(0.0), 1)) {
(void)({ const Value t107598 = o_50274; const Value t107600 = get(t107598, NM(2179), SITE(71659)); const double t107601 = (num(t107600) - num(dt_50237)); set(t107598, NM(2179), Value(t107601), SITE(71660)); t107601; });
}
if (({ Value t107602 = get(o_50274, NM(2638), SITE(71661)); !equal(t107602, ({ 0.0; undefined; })); })) {
(void)(want2_50281 = get(o_50274, NM(2638), SITE(71662)));
} else {
if (truthy(get(o_50274, NM(5), SITE(71663)))) {
(void)(want2_50281 = Value(Jmax(1.0, ({ Value t107605 = (truthy(get(p_50276, NM(448), SITE(71670))) ? Value(({ Value t107604 = want2_50281; Jmax(num(t107604), ({ double t107603 = (num(get(p_50276, NM(448), SITE(71664))) / 3.6); (t107603 * num(element((truthy(get(o_50274, NM(567), SITE(71669))) ? get(get(self, NM(811), SITE(71665)), NM(567), SITE(71666)) : get(get(self, NM(811), SITE(71667)), NM(459), SITE(71668))), 2.0))); })); })) : add(want2_50281, Value(6.0))); Value t107606 = get(o_50274, NM(570), SITE(71671)); Jmin(Jmin(num(t107605), num(t107606)), num(add(v_50239, get(o_50274, NM(5), SITE(71672))))); }))));
}
}
{
Value c2_50319 = get(get(self, NM(504), SITE(71673)), NM(2614), SITE(71674)); Value i2_50320 = (truthy(c2_50319) ? ({ const Value t107607 = get(c2_50319, NM(168), SITE(71675)); ({ const Value t107608[] = {o_50274}; invoke(t107607, NM(334), SITE(71676), t107608, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_50320, Value(0.0), 1)) {
{
Value q3_50321 = ({ Value t107609 = get(c2_50319, NM(168), SITE(71677)); element(t107609, (num(i2_50320) - 1.0)); }); double g_50322 = ({ double t107613 = ({ double t107611 = ({ Value t107610 = get(q3_50321, NM(64), SITE(71678)); (num(t107610) - num(get(o_50274, NM(64), SITE(71679)))); }); (t107611 * num(get(o_50274, NM(96), SITE(71680)))); }); (t107613 - (num(({ Value t107612 = get(q3_50321, NM(11), SITE(71681)); add(t107612, get(o_50274, NM(11), SITE(71682))); })) / 2.0)); });
(void)(want2_50281 = Value(({ Value t107614 = want2_50281; Jmin(num(t107614), Jmax(0.0, num(add(get(q3_50321, NM(150), SITE(71683)), Value(((g_50322 - 9.0) * 0.5)))))); })));
}
}
}
double full_50288 = ({ Value t107618 = ({ const Value t107615[] = {o_50274}; call(G.drive_643, undefined, t107615, uint32_t(1)); }); (num(t107618) - ({ double t107617 = ({ double t107616 = G.G2_688; (t107616 * num(get(p_50276, NM(370), SITE(71684)))); }); (t107617 * num(get(o_50274, NM(96), SITE(71685)))); })); }); Value soft9_50289 = (truthy(get(o_50274, NM(2621), SITE(71687))) ? Value(0.95) : get(o_50274, NM(573), SITE(71686)));
Value a2_50290 = Value((({ Value t107625 = get(o_50274, NM(150), SITE(71693)); less(t107625, want2_50281, 0); }) ? ({ double t107622 = ({ Value t107621 = ({ const Value t107619 = get(o_50274, NM(2621), SITE(71688)); truthy(t107619) ? t107619 : get(o_50274, NM(572), SITE(71689)); }); (num(t107621) * (1.0 - Jpow(({ Value t107620 = get(o_50274, NM(150), SITE(71690)); (num(t107620) / Jmax(2.0, num(want2_50281))); }), 4.0))); }); Jmin(t107622, ((full_50288 > 0.0) ? (num(soft9_50289) * full_50288) : full_50288)); }) : (-({ double t107624 = (num(get(o_50274, NM(574), SITE(71691))) * 1.6); Jmin(t107624, (({ Value t107623 = get(o_50274, NM(150), SITE(71692)); (num(t107623) - num(want2_50281)); }) * 0.9)); }))));
if ((({ Value t107626 = get(o_50274, NM(150), SITE(71694)); less(t107626, want2_50281, 3); }) && less(Value(full_50288), a2_50290, 0))) {
(void)(a2_50290 = Value(full_50288));
}
if (({ Value t107627 = get(o_50274, NM(2627), SITE(71695)); less(t107627, Value(G.FAR2_689), 0); })) {
{
double x_50323 = ({ double t107629 = ({ Value t107628 = get(o_50274, NM(2628), SITE(71696)); (num(t107628) - num(get(o_50274, NM(64), SITE(71697)))); }); (t107629 * num(get(o_50274, NM(96), SITE(71698)))); }); double va_50324 = std::sqrt(({ double t107631 = ({ Value t107630 = get(o_50274, NM(2627), SITE(71699)); (num(t107630) * num(get(o_50274, NM(2627), SITE(71700)))); }); (t107631 + ((2.0 * num(get(o_50274, NM(574), SITE(71701)))) * Jmax(0.0, x_50323))); }));
if (less(Value(va_50324), add(want2_50281, Value(4.0)), 0)) {
(void)(a2_50290 = Value(({ Value t107634 = a2_50290; Jmin(num(t107634), num(({ const Value t107632[] = {Value(({ double t107633 = ((x_50323 > 0.0) ? (-num(get(o_50274, NM(574), SITE(71702)))) : 0.0); (t107633 + ((va_50324 - num(get(o_50274, NM(150), SITE(71703)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp_25, undefined, t107632, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t107635 = false; set(o_50274, NM(1430), Value(t107635), SITE(71704)); t107635; });
double bar3_50291 = 99.0;
for (Walk t107636(get(self, NM(2631), SITE(71705))); t107636.next();) { Value h4_50325 = t107636.now();
if (truthy(({ const Value t107641 = (less(get(o_50274, NM(96), SITE(71708)), Value(0.0), 1) ? get(h4_50325, NM(85), SITE(71706)) : get(h4_50325, NM(1574), SITE(71707))); !truthy(t107641) ? t107641 : Value(!truthy(({ Value t107638; t107638 = ({ const Value t107639 = get(h4_50325, NM(450), SITE(71709)); if (t107639.none()) goto L107637; ({ const Value t107640[] = {o_50274}; invoke(t107639, NM(10), SITE(71710), t107640, uint32_t(1)); }); }); L107637: t107638; }))); }))) {
{
double x_50326 = ({ double t107645 = ({ double t107644 = ({ double t107643 = ({ Value t107642 = get(h4_50325, NM(64), SITE(71711)); (num(t107642) - num(get(o_50274, NM(64), SITE(71712)))); }); (t107643 * num(get(o_50274, NM(96), SITE(71713)))); }); (t107644 - num(get(h4_50325, NM(321), SITE(71714)))); }); (t107645 - (num(get(o_50274, NM(11), SITE(71715))) / 2.0)); });
if (((x_50326 > 1.0) && (x_50326 < 250.0))) {
{
(void)(bar3_50291 = Jmin(bar3_50291, x_50326));
double b_50327 = 1.5; double va_50328 = std::sqrt(((2.0 * b_50327) * Jmax(0.0, (x_50326 - 8.0))));
(void)({ const bool t107646 = true; set(o_50274, NM(1430), Value(t107646), SITE(71716)); t107646; });
if (less(Value(va_50328), add(get(o_50274, NM(150), SITE(71717)), Value(5.0)), 0)) {
(void)(a2_50290 = Value(({ Value t107649 = a2_50290; Jmin(num(t107649), num(({ const Value t107647[] = {Value(({ double t107648 = ((x_50326 > 8.0) ? ((-b_50327) * (less(get(o_50274, NM(150), SITE(71718)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t107648 + ((va_50328 - num(get(o_50274, NM(150), SITE(71719)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp_25, undefined, t107647, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t107650 = get(o_50274, NM(317), SITE(71720)); less(t107650, get(self, NM(105), SITE(71721)), 1); })) {
(void)(a2_50290 = Value(({ Value t107653 = a2_50290; Jmin(num(t107653), (less(get(o_50274, NM(150), SITE(71725)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t107652 = ({ Value t107651 = get(o_50274, NM(150), SITE(71722)); (num(t107651) * num(get(o_50274, NM(150), SITE(71723)))); }); (t107652 / (2.0 * Jmax(0.4, (((std::fabs(d_50275) - me_50252) - (num(get(o_50274, NM(11), SITE(71724))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_50274, NM(1869), SITE(71726)), Value(0.0), 1)) {
{
(void)({ const Value t107654 = o_50274; const Value t107656 = get(t107654, NM(1869), SITE(71727)); const double t107657 = (num(t107656) - num(dt_50237)); set(t107654, NM(1869), Value(t107657), SITE(71728)); t107657; });
(void)(a2_50290 = Value(({ Value t107659 = a2_50290; Jmin(num(t107659), (truthy(({ const Value t107658 = get(o_50274, NM(498), SITE(71729)); !truthy(t107658) ? t107658 : get(o_50274, NM(2640), SITE(71730)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t107660 = get(o_50274, NM(2499), SITE(71731)); !equal(t107660, ({ 0.0; undefined; })); })) {
(void)(a2_50290 = ({ const Value t107661[] = {get(o_50274, NM(2499), SITE(71732)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_50288)))}; call(G.clamp_25, undefined, t107661, uint32_t(3)); }));
}
double safe2_50292 = ({ double t107669 = (3.0 + (({ Value t107662 = get(o_50274, NM(150), SITE(71733)); (num(t107662) * num(get(o_50274, NM(275), SITE(71734)))); }) * 0.75)); (t107669 + (({ Value t107668 = get(o_50274, NM(150), SITE(71740)); less(t107668, lv_50284, 1); }) ? ({ double t107665 = ({ Value t107664 = get(o_50274, NM(150), SITE(71735)); (num(t107664) * ({ Value t107663 = get(o_50274, NM(150), SITE(71736)); (num(t107663) - num(lv_50284)); })); }); (t107665 / (truthy(get(o_50274, NM(2621), SITE(71737))) ? 9.0 : 6.0)); }) : (({ Value t107667 = get(o_50274, NM(150), SITE(71738)); (num(t107667) * ({ Value t107666 = get(o_50274, NM(150), SITE(71739)); (num(t107666) - num(lv_50284)); })); }) / 7.0))); });
if ((less(lead_50283, Value((safe2_50292 * 2.2)), 0) && (safe2_50292 > 0.0))) {
(void)(a2_50290 = Value(({ Value t107670 = a2_50290; (num(t107670) - (2.2 * Jpow((safe2_50292 / Jmax(1.5, num(lead_50283))), 2.0))); })));
}
if (((((((((((((less(get(o_50274, NM(96), SITE(71741)), Value(0.0), 1) && !truthy(get(o_50274, NM(1430), SITE(71742)))) && inLane2_50254) && less(s2_50238, get(o_50274, NM(64), SITE(71743)), 0)) && !odd3_50286) && (std::fabs(({ Value t107671 = get(self, NM(906), SITE(71744)); (num(t107671) - num(get(o_50274, NM(6), SITE(71745)))); })) < 0.5)) && less(v_50239, add(get(o_50274, NM(150), SITE(71746)), Value(0.2)), 1)) && ((num(v_50239) - num(get(o_50274, NM(150), SITE(71747)))) < 12.0)) && !truthy(get(o_50274, NM(2620), SITE(71748)))) && less(lead_50283, Value((safe2_50292 * 0.9)), 1)) && ({ Value t107672 = get(o_50274, NM(2627), SITE(71749)); less(t107672, Value(G.FAR2_689), 3); })) && ({ Value t107673 = get(o_50274, NM(150), SITE(71750)); less(t107673, add(get(o_50274, NM(2264), SITE(71751)), Value(3.0)), 0); })) && (!truthy(get(p_50276, NM(448), SITE(71752))) || ({ Value t107676 = get(o_50274, NM(150), SITE(71753)); less(t107676, Value(({ double t107675 = (num(get(p_50276, NM(448), SITE(71754))) / 3.6); (t107675 * num(({ Value t107674 = get(get(self, NM(811), SITE(71755)), NM(459), SITE(71756)); element(t107674, (truthy(get(o_50274, NM(567), SITE(71757))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_50329 = ({ double t107678 = Jpow((num(v_50239) - num(get(o_50274, NM(150), SITE(71758)))), 2.0); (t107678 / (2.0 * Jmax(0.6, (({ double t107677 = ((-gap3_50287) - num(get(o_50274, NM(11), SITE(71759)))); (t107677 - num(get(self, NM(11), SITE(71760)))); }) - 1.0)))); });
if ((b_50329 > 0.8)) {
(void)(a2_50290 = Value(Jmax(num(a2_50290), Jmin(5.0, (b_50329 * 1.3)))));
}
}
}
if (truthy(get(o_50274, NM(910), SITE(71761)))) {
(void)(a2_50290 = Value(Jmin(num(a2_50290), (-3.0))));
}
(void)(a2_50290 = ({ const Value t107679[] = {a2_50290, Value((truthy(({ const Value t107683 = get(o_50274, NM(483), SITE(71765)); !truthy(t107683) ? t107683 : Value(less(lead_50283, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_50274, NM(567), SITE(71762))) && ({ Value t107680 = get(o_50274, NM(150), SITE(71763)); less(t107680, lv_50284, 1); })) && ({ Value t107682 = lead_50283; less(t107682, Value((4.0 + (Jpow(({ Value t107681 = get(o_50274, NM(150), SITE(71764)); (num(t107681) - num(lv_50284)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp_25, undefined, t107679, uint32_t(3)); }));
(void)({ const Value t107684 = a2_50290; set(o_50274, NM(75), t107684, SITE(71766)); t107684; });
Value v0_50293 = get(o_50274, NM(150), SITE(71767));
(void)({ const double t107686 = Jmax(0.0, num(({ Value t107685 = get(o_50274, NM(150), SITE(71768)); add(t107685, Value((num(a2_50290) * num(dt_50237)))); }))); set(o_50274, NM(150), Value(t107686), SITE(71769)); t107686; });
if (truthy(({ const Value t107694 = ({ const Value t107693 = ({ const Value t107692 = ({ const Value t107689 = ({ const bool t107688 = ({ Value t107687 = get(o_50274, NM(1944), SITE(71770)); !equal(t107687, ({ 0.0; undefined; })); }); !t107688 ? Value(t107688) : get(o_50274, NM(45), SITE(71771)); }); !truthy(t107689) ? t107689 : Value(less(get(o_50274, NM(150), SITE(71772)), Value(0.7), 0)); }); !truthy(t107692) ? t107692 : Value((std::fabs(({ Value t107691 = get(o_50274, NM(1944), SITE(71773)); (num(t107691) - num((less(get(o_50274, NM(96), SITE(71777)), Value(0.0), 1) ? get(o_50274, NM(6), SITE(71774)) : ({ Value t107690 = get(o_50274, NM(6), SITE(71775)); add(t107690, get(q2_50277, NM(200), SITE(71776))); })))); })) > 0.06)); }); !truthy(t107693) ? t107693 : Value(less(lead_50283, Value(2.2), 1)); }); !truthy(t107694) ? t107694 : Value((bar3_50291 > 6.0)); }))) {
(void)({ const double t107696 = ({ Value t107695 = get(o_50274, NM(150), SITE(71778)); Jmax(num(t107695), Jmin(0.7, num(add(v0_50293, Value((1.5 * num(dt_50237))))))); }); set(o_50274, NM(150), Value(t107696), SITE(71779)); t107696; });
}
if (truthy(({ const bool t107700 = ({ Value t107697 = a2_50290; less(t107697, Value((truthy(get(o_50274, NM(567), SITE(71780))) ? (-0.6) : (-0.8))), 0); }); t107700 ? Value(t107700) : ({ const bool t107699 = less(get(o_50274, NM(150), SITE(71781)), Value(0.4), 0); !t107699 ? Value(t107699) : ({ const bool t107698 = less(lead_50283, Value(9.0), 0); t107698 ? Value(t107698) : get(o_50274, NM(1430), SITE(71782)); }); }); }))) {
{
(void)({ const Value t107702 = (less(get(o_50274, NM(150), SITE(71783)), Value(0.4), 0) ? Value(0.5) : ({ const Value t107701[] = {Value((0.35 + (((-num(a2_50290)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t107701, uint32_t(3)); })); set(o_50274, NM(515), t107702, SITE(71784)); t107702; });
(void)({ const double t107703 = 0.35; set(o_50274, NM(479), Value(t107703), SITE(71785)); t107703; });
}
} else {
if ((({ const Value t107704 = o_50274; const Value t107706 = get(t107704, NM(479), SITE(71786)); const double t107707 = (num(t107706) - num(dt_50237)); set(t107704, NM(479), Value(t107707), SITE(71787)); t107707; }) <= 0.0)) {
(void)({ const double t107708 = 0.0; set(o_50274, NM(515), Value(t107708), SITE(71788)); t107708; });
}
}
double ds_50294 = (({ Value t107709 = get(o_50274, NM(150), SITE(71789)); (num(t107709) * num(get(o_50274, NM(96), SITE(71790)))); }) * num(dt_50237));
if (equal(whoLead_50285, self)) {
{
if ((((gap3_50287 < 0.6) && (gap3_50287 > (-3.0))) && ({ double t107713 = std::fabs(({ double t107710 = Jmax(0.0, num(get(self, NM(906), SITE(71791)))); (t107710 - num(get(o_50274, NM(6), SITE(71792)))); })); (t107713 < Jmin(0.47, num(({ const Value t107711 = self; ({ const Value t107712[] = {o_50274}; invoke(t107711, NM(161), SITE(71793), t107712, uint32_t(1)); }); })))); }))) {
(void)(ds_50294 = ({ double t107714 = ds_50294; Jmin(t107714, Jmax((gap3_50287 - 0.6), ((num(v_50239) - 2.5) * num(dt_50237)))); }));
}
}
} else {
if ((((less(lead_50283, Value(0.8), 0) && less(lead_50283, Value((-2.5)), 1)) && !truthy(get(o_50274, NM(483), SITE(71794)))) && (std::fabs(({ Value t107715 = get(whoLead_50285, NM(6), SITE(71795)); (num(t107715) - num(get(o_50274, NM(6), SITE(71796)))); })) < 0.5))) {
{
double m__50330 = Jmax(0.0, ({ double t107716 = (num(lv_50284) * num(dt_50237)); (t107716 + ((num(lead_50283) - 0.8) * 0.2)); }));
if ((std::fabs(ds_50294) > m__50330)) {
{
(void)(ds_50294 = (m__50330 * num(get(o_50274, NM(96), SITE(71797)))));
(void)({ const double t107720 = ({ Value t107719 = get(o_50274, NM(150), SITE(71798)); Jmin(num(t107719), ({ Value t107718 = lv_50284; Jmax(num(t107718), ({ Value t107717 = get(o_50274, NM(150), SITE(71799)); (num(t107717) - (9.0 * num(dt_50237))); })); })); }); set(o_50274, NM(150), Value(t107720), SITE(71800)); t107720; });
}
}
}
}
}
if (((less(v_50239, Value((-0.3)), 0) && less(get(o_50274, NM(96), SITE(71801)), Value(0.0), 1)) && less(s2_50238, get(o_50274, NM(64), SITE(71802)), 1))) {
{
double g_50331 = ({ double t107722 = (num(s2_50238) - num(get(o_50274, NM(64), SITE(71803)))); (t107722 - (num(({ Value t107721 = get(o_50274, NM(11), SITE(71804)); add(t107721, get(self, NM(11), SITE(71805))); })) / 2.0)); });
double to2_50332 = ((((g_50331 < 1.2) && (g_50331 > (-3.5))) && ({ double t107728 = std::fabs(({ Value t107726 = get(self, NM(906), SITE(71806)); (num(t107726) - num(get(o_50274, NM(6), SITE(71807)))); })); (t107728 < (({ Value t107727 = get(o_50274, NM(2632), SITE(71808)); equal(t107727, ({ 0.0; undefined; })); }) ? 0.55 : 0.3)); })) ? ({ double t107725 = ({ Value t107724 = ({ const Value t107723[] = {Value(((g_50331 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp_25, undefined, t107723, uint32_t(3)); }); (num(t107724) * Jmax((-num(v_50239)), 1.0)); }); (t107725 + ((g_50331 < 0.3) ? (num(v_50239) * 0.25) : 0.0)); }) : 0.0);
for (Walk t107729(l_50253); t107729.next();) { Value e_50333 = t107729.now();
if ((((((!equal(e_50333, o_50274) && less(get(e_50333, NM(96), SITE(71809)), Value(0.0), 1)) && !truthy(get(e_50333, NM(502), SITE(71810)))) && less(get(e_50333, NM(2677), SITE(71811)), Value(0.0), 0)) && (({ Value t107730 = get(e_50333, NM(64), SITE(71812)); less(t107730, get(o_50274, NM(64), SITE(71813)), 1); }) || (({ Value t107731 = get(e_50333, NM(64), SITE(71814)); equal(t107731, get(o_50274, NM(64), SITE(71815))); }) && ({ Value t107732 = get(e_50333, NM(1), SITE(71816)); less(t107732, get(o_50274, NM(1), SITE(71817)), 0); })))) && (std::fabs(({ Value t107733 = get(e_50333, NM(6), SITE(71818)); (num(t107733) - num(get(o_50274, NM(6), SITE(71819)))); })) < 0.55))) {
{
double h4_50334 = ({ double t107736 = ({ Value t107734 = get(e_50333, NM(64), SITE(71820)); (num(t107734) - num(get(o_50274, NM(64), SITE(71821)))); }); (t107736 - (num(({ Value t107735 = get(e_50333, NM(11), SITE(71822)); add(t107735, get(o_50274, NM(11), SITE(71823))); })) / 2.0)); });
if (((h4_50334 < 1.2) && (h4_50334 > (-5.0)))) {
(void)(to2_50332 = ({ double t107737 = to2_50332; Jmin(t107737, num(add(get(e_50333, NM(2677), SITE(71824)), Value((Jmin(0.0, (h4_50334 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t107739 = (to2_50332 = ({ double t107738 = to2_50332; Jmax(t107738, ((num(v_50239) * 1.2) - 0.7)); })); set(o_50274, NM(2677), Value(t107739), SITE(71825)); t107739; });
if ((to2_50332 < 0.0)) {
{
(void)(ds_50294 = ({ double t107740 = ds_50294; Jmin(t107740, (to2_50332 * num(dt_50237))); }));
(void)({ const double t107741 = 0.0; set(o_50274, NM(150), Value(t107741), SITE(71826)); t107741; });
}
}
}
} else {
(void)({ const double t107742 = 0.0; set(o_50274, NM(2677), Value(t107742), SITE(71827)); t107742; });
}
(void)({ const Value t107743 = o_50274; const Value t107745 = get(t107743, NM(64), SITE(71828)); const Value t107746 = add(t107745, Value(ds_50294)); set(t107743, NM(64), t107746, SITE(71829)); t107746; });
(void)({ const Value t107747 = o_50274; const Value t107749 = get(t107747, NM(521), SITE(71830)); const Value t107750 = add(t107749, Value(({ double t107751 = ds_50294; (t107751 * num(get(o_50274, NM(96), SITE(71831)))); }))); set(t107747, NM(521), t107750, SITE(71832)); t107750; });
(void)({ const Value t107752 = self; ({ const Value t107753[] = {o_50274, dt_50237, s2_50238, v_50239, made(SHAPE(1312), {want2_50281, lead_50283, lv_50284, Value(odd3_50286), Value(gap3_50287), Value(idler_50250), Value(inLane2_50254), hold4_50251, Value(me_50252), Value(m3_50280), q2_50277, N8_50279})}; invoke(t107752, NM(380), SITE(71833), t107753, uint32_t(5)); }); });
bool dodge_50295 = ((less(get(o_50274, NM(96), SITE(71834)), Value(0.0), 0) && less(get(q2_50277, NM(97), SITE(71835)), Value(1.5), 0)) && ((((less(get(self, NM(906), SITE(71836)), Value(0.3), 1) && less(N1_50257, Value(2.0), 0)) || (equal(get(self, NM(1442), SITE(71837)), Value(1.0)) && less(N1_50257, Value(2.0), 0))) && ({ Value t107755 = get(o_50274, NM(64), SITE(71838)); less(t107755, Value((({ double t107754 = (num(s2_50238) - me_50252); (t107754 - (num(get(o_50274, NM(11), SITE(71839))) / 2.0)); }) - 4.0)), 1); })) && ({ double t107756 = (num(get(o_50274, NM(64), SITE(71840))) - num(s2_50238)); (t107756 < (90.0 + (num(add(Value(Jmax(0.0, num(v_50239))), get(o_50274, NM(150), SITE(71841)))) * 3.0))); })));
(void)({ const double t107757 = Jmax(0.0, (num(get(o_50274, NM(190), SITE(71842))) - num(dt_50237))); set(o_50274, NM(190), Value(t107757), SITE(71843)); t107757; });
(void)({ const double t107764 = ({ Value t107763 = get(o_50274, NM(190), SITE(71844)); Jmax(num(t107763), (truthy(({ const bool t107762 = (dodge_50295 && less(get(o_50274, NM(64), SITE(71845)), s2_50238, 1)); !t107762 ? Value(t107762) : ({ const Value t107758 = self; ({ const Value t107759[] = {o_50274, Value(({ double t107761 = ({ double t107760 = ((num(get(o_50274, NM(64), SITE(71846))) - num(s2_50238)) - me_50252); (t107760 - (num(get(o_50274, NM(11), SITE(71847))) / 2.0)); }); (t107761 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_50239))), get(o_50274, NM(150), SITE(71848)))))); }))}; invoke(t107758, NM(2644), SITE(71849), t107759, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_50274, NM(548), Value(t107764), SITE(71850)); t107764; });
bool wide4_50296 = (((((idler_50250 && !odd3_50286) && less(get(o_50274, NM(96), SITE(71851)), Value(0.0), 1)) && equal(get(o_50274, NM(498), SITE(71852)), Value(0.0))) && (gap3_50287 > ((-num(get(o_50274, NM(11), SITE(71853)))) - 8.0))) && (gap3_50287 < (m3_50280 ? 130.0 : 90.0)));
if (((less(get(o_50274, NM(2179), SITE(71854)), Value(0.0), 1) && equal(get(o_50274, NM(498), SITE(71855)), Value(1.0))) && less(get(o_50274, NM(6), SITE(71856)), Value(0.3), 0))) {
{
(void)({ const double t107765 = 0.0; set(o_50274, NM(498), Value(t107765), SITE(71857)); t107765; });
(void)({ const double t107766 = 0.0; set(o_50274, NM(2647), Value(t107766), SITE(71858)); t107766; });
}
}
if ((((((wide4_50296 && m3_50280) && !truthy(get(o_50274, NM(483), SITE(71859)))) && less(lead_50283, Value(20.0), 1)) && less(get(({ const Value t107767 = self; ({ const Value t107768[] = {o_50274, Value(1.0), G.F2_692}; invoke(t107767, NM(70), SITE(71860), t107768, uint32_t(3)); }); }), NM(336), SITE(71861)), Value(15.0), 1)) && ({ Value t107773 = get(G.F2_692, NM(513), SITE(71862)); less(t107773, Value((20.0 + (({ Value t107772 = get(G.F2_692, NM(2684), SITE(71867)); less(t107772, get(o_50274, NM(150), SITE(71868)), 1); }) ? ({ double t107771 = (({ Value t107769 = get(G.F2_692, NM(2684), SITE(71863)); (num(t107769) - num(get(o_50274, NM(150), SITE(71864)))); }) * 1.4); (t107771 + (Jpow(({ Value t107770 = get(G.F2_692, NM(2684), SITE(71865)); (num(t107770) - num(get(o_50274, NM(150), SITE(71866)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t107774 = 1.0; set(o_50274, NM(498), Value(t107774), SITE(71869)); t107774; });
(void)({ const double t107775 = 0.0; set(o_50274, NM(2647), Value(t107775), SITE(71870)); t107775; });
}
}
if ((((((m3_50280 && less(get(o_50274, NM(96), SITE(71871)), Value(0.0), 1)) && ({ Value t107776 = get(o_50274, NM(498), SITE(71872)); less(t107776, Value((num(get(o_50274, NM(6), SITE(71873))) - 0.35)), 0); })) && inLane2_50254) && less(s2_50238, get(o_50274, NM(64), SITE(71874)), 0)) && (std::fabs(({ Value t107777 = get(self, NM(906), SITE(71875)); (num(t107777) - num(get(o_50274, NM(498), SITE(71876)))); })) < 0.7))) {
{
double g_50335 = ({ double t107779 = (num(get(o_50274, NM(64), SITE(71877))) - num(s2_50238)); (t107779 - (num(({ Value t107778 = get(o_50274, NM(11), SITE(71878)); add(t107778, get(self, NM(11), SITE(71879))); })) / 2.0)); }); double dv2_50336 = (num(v_50239) - num(get(o_50274, NM(150), SITE(71880))));
if ((g_50335 < (3.0 + (Jmax(0.0, dv2_50336) * 1.9)))) {
{
(void)({ const double t107781 = ({ double t107780 = (num(N8_50279) - 1.0); Jmin(t107780, std::ceil((num(get(o_50274, NM(6), SITE(71881))) - 0.3))); }); set(o_50274, NM(498), Value(t107781), SITE(71882)); t107781; });
(void)({ const double t107782 = 0.0; set(o_50274, NM(2647), Value(t107782), SITE(71883)); t107782; });
(void)({ const double t107783 = 1.2; set(o_50274, NM(800), Value(t107783), SITE(71884)); t107783; });
}
}
}
}
bool slip3_50297 = ({ Value t107784 = get(o_50274, NM(1944), SITE(71885)); !equal(t107784, ({ 0.0; undefined; })); }); Value base9_50298 = ({ const Value t107785 = self; ({ const Value t107786[] = {o_50274, get(o_50274, NM(498), SITE(71886)), q2_50277}; invoke(t107785, NM(426), SITE(71887), t107786, uint32_t(3)); }); }); Value stays_50299 = ({ const bool t107790 = ((!slip3_50297 && !odd3_50286) && less((less(get(o_50274, NM(96), SITE(71891)), Value(0.0), 1) ? get(o_50274, NM(6), SITE(71888)) : ({ Value t107787 = get(o_50274, NM(6), SITE(71889)); add(t107787, get(q2_50277, NM(200), SITE(71890))); })), Value((-0.25)), 0)); !t107790 ? Value(t107790) : ({ const Value t107788 = l_50253; ({ const Value t107789[] = {Value(function(w7511, "", 1, {o_50274, q2_50277}, 2))}; invoke(t107788, NM(8), SITE(71892), t107789, uint32_t(1)); }); }); }); Value side7_50300 = (truthy(stays_50299) ? get(o_50274, NM(6), SITE(71893)) : (slip3_50297 ? (less(get(o_50274, NM(96), SITE(71897)), Value(0.0), 1) ? get(o_50274, NM(1944), SITE(71894)) : Value(({ Value t107791 = get(o_50274, NM(1944), SITE(71895)); (num(t107791) - num(get(q2_50277, NM(200), SITE(71896)))); }))) : (less(get(o_50274, NM(96), SITE(71909)), Value(0.0), 0) ? ((dodge_50295 && !equal(get(o_50274, NM(117), SITE(71899)), TX(1954))) ? Value((num(base9_50298) - Jmin(0.24, (Jmax(0.0, ({ Value t107793 = add(Value(1.9), get(q2_50277, NM(312), SITE(71898))); (num(t107793) - num(({ const Value t107792[] = {o_50274}; call(G.halfOf_675, undefined, t107792, uint32_t(1)); }))); })) / 3.7)))) : base9_50298) : ((less(get(o_50274, NM(2179), SITE(71907)), Value(0.0), 1) && equal(get(o_50274, NM(498), SITE(71908)), Value(0.0))) ? Value((less(get(q2_50277, NM(1289), SITE(71900)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_50296 && !m3_50280) || (((less(base9_50298, Value(0.0), 0) && less(get(self, NM(906), SITE(71905)), Value((-0.2)), 0)) && (gap3_50287 > ((-num(get(o_50274, NM(11), SITE(71906)))) - 12.0))) && (gap3_50287 < 70.0))) ? Value((truthy(({ const Value t107794 = self; ({ const Value t107795[] = {o_50274}; invoke(t107794, NM(450), SITE(71902), t107795, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_50277, NM(1290), SITE(71901)))))) : 0.1)) : ((less(get(o_50274, NM(2600), SITE(71903)), Value(0.0), 1) && equal(get(o_50274, NM(498), SITE(71904)), Value(0.0))) ? Value((-0.3)) : base9_50298)))))); Value to_50301 = ({ const Value t107799 = (less(side7_50300, Value((num(base9_50298) - (equal(get(o_50274, NM(117), SITE(71913)), TX(1954)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_50300), Jmin(num(base9_50298), ({ Value t107798 = ({ const Value t107796 = self; ({ const Value t107797[] = {o_50274}; invoke(t107796, NM(398), SITE(71910), t107797, uint32_t(1)); }); }); (num(t107798) - num((less(get(o_50274, NM(96), SITE(71912)), Value(0.0), 1) ? Value(0.0) : get(q2_50277, NM(200), SITE(71911))))); })))) : side7_50300); set(o_50274, NM(484), t107799, SITE(71914)); t107799; }); Value rate_50302 = ((({ Value t107804 = get(o_50274, NM(2632), SITE(71927)); !equal(t107804, ({ 0.0; undefined; })); }) && slip3_50297) ? ({ const Value t107800 = get(get(self, NM(527), SITE(71915)), NM(575), SITE(71916)); ({ const Value t107801[] = {o_50274}; invoke(t107800, NM(1570), SITE(71917), t107801, uint32_t(1)); }); }) : Value((slip3_50297 ? ({ double t107802 = (truthy(get(o_50274, NM(1004), SITE(71918))) ? 1.25 : 0.8); Jmin(t107802, (truthy(get(o_50274, NM(1004), SITE(71921))) ? (0.1 + (num(get(o_50274, NM(150), SITE(71919))) * 0.14)) : (0.32 + (num(get(o_50274, NM(150), SITE(71920))) * 0.1)))); }) : ({ double t107803 = (odd3_50286 ? 1.3 : (less(get(o_50274, NM(2179), SITE(71923)), Value(0.0), 1) ? 1.1 : (truthy(get(o_50274, NM(2621), SITE(71922))) ? 0.85 : 0.7))); Jmin(t107803, ((dodge_50295 && less(get(o_50274, NM(150), SITE(71926)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_50274, NM(150), SITE(71924))) * 0.14))) : (0.05 + (num(get(o_50274, NM(150), SITE(71925))) * 0.14)))); })))); double turn5_50303 = (((((!slip3_50297 && !dodge_50295) && (less(get(o_50274, NM(96), SITE(71929)), Value(0.0), 1) || m3_50280)) && !((less(get(o_50274, NM(6), SITE(71930)), Value((-0.12)), 0) && less(get(o_50274, NM(96), SITE(71931)), Value(0.0), 1)) && less(to_50301, get(o_50274, NM(6), SITE(71932)), 1))) && (std::fabs((num(to_50301) - num(get(o_50274, NM(6), SITE(71933))))) > 0.1)) ? (less(to_50301, get(o_50274, NM(6), SITE(71928)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_50297) {
(void)({ const bool t107805 = false; set(o_50274, NM(45), Value(t107805), SITE(71934)); t107805; });
}
(void)({ const Value t107807 = (truthy(({ const double t107806 = turn5_50303; !truthy(t107806) ? Value(t107806) : Value(equal(Value(turn5_50303), get(o_50274, NM(359), SITE(71936)))); })) ? add(get(o_50274, NM(2654), SITE(71935)), dt_50237) : Value(0.0)); set(o_50274, NM(2654), t107807, SITE(71937)); t107807; });
(void)({ const double t107812 = (truthy(({ const Value t107811 = ({ const Value t107810 = ({ const double t107808 = turn5_50303; !truthy(t107808) ? Value(t107808) : Value(!equal(Value(turn5_50303), get(o_50274, NM(359), SITE(71938)))); }); !truthy(t107810) ? t107810 : Value((std::fabs(num(({ const Value t107809 = get(o_50274, NM(2656), SITE(71939)); truthy(t107809) ? t107809 : Value(0.0); }))) > 0.03)); }); !truthy(t107811) ? t107811 : Value(!less(get(o_50274, NM(2179), SITE(71940)), Value(0.0), 1)); })) ? 0.0 : turn5_50303); set(o_50274, NM(359), Value(t107812), SITE(71941)); t107812; });
if (truthy(({ const Value t107819 = ({ const Value t107818 = ({ const Value t107817 = ({ const Value t107816 = ({ const Value t107815 = ({ const Value t107814 = ({ const double t107813 = turn5_50303; !truthy(t107813) ? Value(t107813) : Value(less(get(o_50274, NM(2654), SITE(71942)), Value(1.0), 0)); }); !truthy(t107814) ? t107814 : Value(less(get(o_50274, NM(96), SITE(71943)), Value(0.0), 1)); }); !truthy(t107815) ? t107815 : Value((m3_50280 || (turn5_50303 > 0.0))); }); !truthy(t107816) ? t107816 : Value(!odd3_50286); }); !truthy(t107817) ? t107817 : Value(!truthy(get(o_50274, NM(483), SITE(71944)))); }); !truthy(t107818) ? t107818 : Value((std::fabs((num(to_50301) - num(get(o_50274, NM(6), SITE(71945))))) > 0.6)); }); !truthy(t107819) ? t107819 : Value((std::fabs((num(to_50301) - num(get(o_50274, NM(498), SITE(71946))))) < 0.1)); }))) {
{
Value B12_50339 = ({ const Value t107820 = self; ({ const Value t107821[] = {o_50274, to_50301, G.F2_692}; invoke(t107820, NM(70), SITE(71947), t107821, uint32_t(3)); }); });
if ((({ Value t107823 = get(B12_50339, NM(513), SITE(71948)); less(t107823, Value((2.0 + (Jmax(0.0, ({ Value t107822 = get(B12_50339, NM(2684), SITE(71949)); (num(t107822) - num(get(o_50274, NM(150), SITE(71950)))); })) * 2.4))), 0); }) || less(get(B12_50339, NM(336), SITE(71951)), Value(1.0), 0))) {
{
(void)({ const double t107825 = Jmax(0.0, ({ double t107824 = (num(N8_50279) - 1.0); Jmin(t107824, Jround(num(get(o_50274, NM(6), SITE(71952))))); })); set(o_50274, NM(498), Value(t107825), SITE(71953)); t107825; });
(void)({ const double t107826 = 0.0; set(o_50274, NM(2647), Value(t107826), SITE(71954)); t107826; });
(void)({ const double t107827 = 0.0; set(o_50274, NM(2654), Value(t107827), SITE(71955)); t107827; });
}
}
}
}
Value at0_50304 = get(o_50274, NM(6), SITE(71956));
if (less(get(o_50274, NM(800), SITE(71957)), Value(0.0), 1)) {
(void)({ const Value t107828 = o_50274; const Value t107830 = get(t107828, NM(800), SITE(71958)); const double t107831 = (num(t107830) - num(dt_50237)); set(t107828, NM(800), Value(t107831), SITE(71959)); t107831; });
}
(void)({ const Value t107832 = self; ({ const Value t107833[] = {o_50274, to_50301, Value((truthy(({ const Value t107836 = ({ const Value t107835 = ({ const bool t107834 = (((((!truthy(turn5_50303) || less(get(o_50274, NM(800), SITE(71960)), Value(0.0), 1)) || (less(to_50301, Value(0.2), 1) && less(to_50301, Value(0.4), 0))) || less(get(o_50274, NM(2654), SITE(71961)), Value(1.0), 3)) || less(get(o_50274, NM(2179), SITE(71962)), Value(0.0), 1)) || odd3_50286); t107834 ? Value(t107834) : get(o_50274, NM(552), SITE(71963)); }); truthy(t107835) ? t107835 : get(o_50274, NM(2599), SITE(71964)); }); truthy(t107836) ? t107836 : Value(equal(get(o_50274, NM(117), SITE(71965)), TX(1954))); })) ? 1.0 : 0.0)), dt_50237, rate_50302, (truthy(({ const bool t107839 = slip3_50297; !t107839 ? Value(t107839) : ({ const bool t107838 = ({ Value t107837 = get(o_50274, NM(2632), SITE(71968)); !equal(t107837, ({ 0.0; undefined; })); }); t107838 ? Value(t107838) : get(o_50274, NM(1004), SITE(71969)); }); })) ? Value(2.0) : Value(((((slip3_50297 || dodge_50295) || odd3_50286) || less(get(o_50274, NM(2179), SITE(71966)), Value(0.0), 1)) || less(get(o_50274, NM(800), SITE(71967)), Value(0.0), 1))))}; invoke(t107832, NM(2339), SITE(71970), t107833, uint32_t(6)); }); });
if (!equal(get(o_50274, NM(6), SITE(71971)), at0_50304)) {
{
for (Walk t107840(l_50253); t107840.next();) { Value q3_50340 = t107840.now();
if ((((!equal(q3_50340, o_50274) && ({ Value t107841 = get(q3_50340, NM(96), SITE(71972)); equal(t107841, get(o_50274, NM(96), SITE(71973))); })) && !truthy(get(q3_50340, NM(502), SITE(71974)))) && ({ double t107844 = std::fabs(({ Value t107842 = get(q3_50340, NM(64), SITE(71975)); (num(t107842) - num(get(o_50274, NM(64), SITE(71976)))); })); (t107844 < ((num(({ Value t107843 = get(q3_50340, NM(11), SITE(71977)); add(t107843, get(o_50274, NM(11), SITE(71978))); })) / 2.0) + 0.4)); }))) {
{
double n3_50341 = std::fabs(({ Value t107845 = get(o_50274, NM(6), SITE(71979)); (num(t107845) - num(get(q3_50340, NM(6), SITE(71980)))); }));
if (((n3_50341 < Jmax(0.5, (num(add(({ Value t107848 = ({ const Value t107846[] = {o_50274}; call(G.halfOf_675, undefined, t107846, uint32_t(1)); }); add(t107848, ({ const Value t107847[] = {q3_50340}; call(G.halfOf_675, undefined, t107847, uint32_t(1)); })); }), Value(0.05))) / 3.7))) && (n3_50341 < std::fabs((num(at0_50304) - num(get(q3_50340, NM(6), SITE(71981)))))))) {
{
(void)({ const Value t107849 = at0_50304; set(o_50274, NM(6), t107849, SITE(71982)); t107849; });
(void)({ const double t107850 = 0.0; set(o_50274, NM(2656), Value(t107850), SITE(71983)); t107850; });
break;
}
}
}
}
}
}
}
if (less(dt_50237, Value(0.0), 1)) {
(void)({ const Value t107856 = ({ Value t107855 = ({ const Value t107851 = get(o_50274, NM(1174), SITE(71984)); truthy(t107851) ? t107851 : Value(0.0); }); add(t107855, Value(({ double t107854 = ({ double t107853 = (((num(get(o_50274, NM(6), SITE(71985))) - num(at0_50304)) / num(dt_50237)) * 3.7); (t107853 - num(({ const Value t107852 = get(o_50274, NM(1174), SITE(71986)); truthy(t107852) ? t107852 : Value(0.0); }))); }); (t107854 * Jmin(1.0, (num(dt_50237) * 8.0))); }))); }); set(o_50274, NM(1174), t107856, SITE(71987)); t107856; });
}
(void)({ const Value t107857 = (((slip3_50297 && less(get(o_50274, NM(1944), SITE(71991)), Value((-0.4)), 0)) && !truthy(get(o_50274, NM(45), SITE(71992)))) ? TX(6423) : (less(get(o_50274, NM(2179), SITE(71990)), Value(0.0), 1) ? TX(6424) : (((((dodge_50295 || slip3_50297) || less(get(o_50274, NM(2600), SITE(71989)), Value(0.0), 1)) || (less(to_50301, Value(0.2), 1) && less(to_50301, Value(0.4), 0))) || (less(base9_50298, Value(0.0), 0) && less(to_50301, base9_50298, 1))) ? TX(6425) : (truthy(get(o_50274, NM(498), SITE(71988))) ? TX(6426) : TX(26))))); set(o_50274, NM(2005), t107857, SITE(71993)); t107857; });
}
} }
(void)({ const double t107859 = Jmax(0.0, (num(({ const Value t107858 = get(self, NM(900), SITE(71994)); truthy(t107858) ? t107858 : Value(0.0); })) - num(dt_50237))); set(self, NM(900), Value(t107859), SITE(71995)); t107859; });
(void)({ const double t107861 = Jmax(0.0, (num(({ const Value t107860 = get(self, NM(896), SITE(71996)); truthy(t107860) ? t107860 : Value(0.0); })) - num(dt_50237))); set(self, NM(896), Value(t107861), SITE(71997)); t107861; });
if (!truthy(calm2_50246)) {
(void)({ const Value t107862 = get(self, NM(1317), SITE(71998)); ({ const Value t107863[] = {dt_50237, s2_50238, v_50239, here3_50240, made(SHAPE(1313), {get(st4_50245, NM(835), SITE(71999)), get(st4_50245, NM(1380), SITE(72000)), Value(idler_50250)})}; invoke(t107862, NM(376), SITE(72001), t107863, uint32_t(5)); }); });
}
(void)({ const Value t107866 = ({ const Value t107864 = self; ({ const Value t107865[] = {s2_50238, v_50239, st4_50245, (multi_50258 ? N1_50257 : Value(1.0))}; invoke(t107864, NM(2264), SITE(72002), t107865, uint32_t(4)); }); }); set(self, NM(1442), t107866, SITE(72003)); t107866; });
if (truthy(({ const Value t107868 = ({ const Value t107867 = get(self, NM(91), SITE(72004)); !truthy(t107867) ? t107867 : Value(less(get(self, NM(1442), SITE(72005)), Value(0.0), 0)); }); !truthy(t107868) ? t107868 : Value(!truthy(get(st4_50245, NM(835), SITE(72006)))); }))) {
(void)({ const double t107872 = ({ Value t107871 = get(self, NM(1442), SITE(72007)); Jmax(num(t107871), num(({ const Value t107869 = self; ({ const Value t107870[] = {self}; invoke(t107869, NM(398), SITE(72008), t107870, uint32_t(1)); }); }))); }); set(self, NM(1442), Value(t107872), SITE(72009)); t107872; });
}
if (((less(get(self, NM(906), SITE(72010)), Value(1.2), 1) && less(get(self, NM(1442), SITE(72011)), Value(1.5), 0)) && !truthy(get(get(self, NM(527), SITE(72012)), NM(81), SITE(72013))))) {
{
for (Walk t107873(l_50253); t107873.next();) { Value q2_50342 = t107873.now();
if ((((less(get(q2_50342, NM(96), SITE(72014)), Value(0.0), 1) && !truthy(get(q2_50342, NM(502), SITE(72015)))) && less(get(q2_50342, NM(6), SITE(72016)), Value(0.45), 1)) && less(get(q2_50342, NM(6), SITE(72017)), Value(1.55), 0))) {
{
double d_50343 = (num(get(q2_50342, NM(64), SITE(72018))) - num(s2_50238)); double g_50344 = (std::fabs(d_50343) - (num(({ Value t107874 = get(q2_50342, NM(11), SITE(72019)); add(t107874, get(self, NM(11), SITE(72020))); })) / 2.0)); double dv2_50345 = ((d_50343 > 0.0) ? (num(v_50239) - num(get(q2_50342, NM(150), SITE(72021)))) : (num(get(q2_50342, NM(150), SITE(72022))) - num(v_50239)));
if ((g_50344 < (3.0 + (Jmax(0.0, dv2_50345) * 1.6)))) {
{
(void)({ const double t107875 = 2.0; set(self, NM(1442), Value(t107875), SITE(72023)); t107875; });
break;
}
}
}
}
}
}
}
(void)({ const Value t107876 = get(self, NM(814), SITE(72024)); ({ const Value t107877[] = {dt_50237, s2_50238, v_50239, cross5_50256, (multi_50258 ? N1_50257 : Value(1.0)), st4_50245, here3_50240}; invoke(t107876, NM(376), SITE(72025), t107877, uint32_t(7)); }); });
Value F6_50260 = (truthy(({ const Value t107881 = get(get(self, NM(527), SITE(72028)), NM(81), SITE(72029)); !truthy(t107881) ? t107881 : Value(less(({ Value t107879; t107879 = ({ const Value t107880 = get(get(self, NM(814), SITE(72030)), NM(2629), SITE(72031)); if (t107880.none()) goto L107878; get(t107880, NM(6), SITE(72032)); }); L107878: t107879; }), Value(0.0), 0)); })) ? null : get(get(self, NM(814), SITE(72026)), NM(2629), SITE(72027)));
Value want_50261 = get(self, NM(1442), SITE(72033));
if (truthy(F6_50260)) {
(void)(want_50261 = ((less(get(F6_50260, NM(6), SITE(72039)), Value(0.0), 0) || equal(get(F6_50260, NM(6), SITE(72040)), Value(0.0))) ? get(F6_50260, NM(6), SITE(72034)) : ((less(get(self, NM(1442), SITE(72037)), Value(0.3), 1) || less(get(self, NM(906), SITE(72038)), Value(0.3), 1)) ? get(F6_50260, NM(6), SITE(72035)) : get(self, NM(1442), SITE(72036)))));
}
if (truthy(({ const Value t107882 = F6_50260; !truthy(t107882) ? t107882 : Value(less(get(F6_50260, NM(6), SITE(72041)), Value(0.0), 3)); }))) {
(void)({ const Value t107883 = want_50261; set(self, NM(1442), t107883, SITE(72042)); t107883; });
}
if (!truthy(calm2_50246)) {
{
(void)({ const Value t107884 = get(self, NM(960), SITE(72043)); ({ const Value t107885[] = {dt_50237}; invoke(t107884, NM(341), SITE(72044), t107885, uint32_t(1)); }); });
if (!truthy(get(st4_50245, NM(835), SITE(72045)))) {
(void)(want_50261 = ({ const Value t107886 = get(self, NM(960), SITE(72046)); ({ const Value t107887[] = {want_50261}; invoke(t107886, NM(620), SITE(72047), t107887, uint32_t(1)); }); }));
}
}
}
{
Value fast_50346 = ({ const Value t107891 = ({ Value t107889; t107889 = ({ const Value t107890 = F6_50260; if (t107890.none()) goto L107888; get(t107890, NM(1004), SITE(72048)); }); L107888: t107889; }); truthy(t107891) ? t107891 : get(self, NM(930), SITE(72049)); }); double top2_50347 = Jmin((truthy(fast_50346) ? 1.55 : 0.95), (std::fabs(num(v_50239)) * 0.11)); double acc_50348 = ((less(want_50261, Value((-0.9)), 0) && (std::fabs(num(v_50239)) < 9.0)) ? 5.0 : (truthy(fast_50346) ? 2.6 : 1.05)); double d_50349 = ({ Value t107892 = want_50261; (num(t107892) - num(get(self, NM(906), SITE(72050)))); }); Value u_50350 = ({ const Value t107893[] = {Value((Jsign(d_50349) * Jmin((4.5 * std::fabs(d_50349)), std::sqrt(((1.7 * acc_50348) * std::fabs(d_50349)))))), Value((-top2_50347)), Value(top2_50347)}; call(G.clamp_25, undefined, t107893, uint32_t(3)); }); Value was_50351 = get(self, NM(1441), SITE(72051));
{
double a2_50352 = (((std::fabs(num(u_50350)) < std::fabs(num(get(self, NM(1441), SITE(72052))))) || ((num(u_50350) * num(get(self, NM(1441), SITE(72053)))) < 0.0)) ? Jmax(acc_50348, 2.2) : acc_50348);
(void)({ const Value t107894 = self; const Value t107896 = get(t107894, NM(1441), SITE(72054)); const Value t107897 = add(t107896, ({ const Value t107898[] = {Value((num(u_50350) - num(get(self, NM(1441), SITE(72055))))), Value(((-a2_50352) * num(dt_50237))), Value((a2_50352 * num(dt_50237)))}; call(G.clamp_25, undefined, t107898, uint32_t(3)); })); set(t107894, NM(1441), t107897, SITE(72056)); t107897; });
}
if ((std::fabs(num(get(self, NM(1441), SITE(72057)))) > top2_50347)) {
(void)({ const double t107899 = (Jsign(num(get(self, NM(1441), SITE(72058)))) * top2_50347); set(self, NM(1441), Value(t107899), SITE(72059)); t107899; });
}
(void)({ const Value t107900 = self; const Value t107902 = get(t107900, NM(906), SITE(72060)); const Value t107903 = add(t107902, Value((num(get(self, NM(1441), SITE(72061))) * num(dt_50237)))); set(t107900, NM(906), t107903, SITE(72062)); t107903; });
if (((std::fabs(({ Value t107904 = want_50261; (num(t107904) - num(get(self, NM(906), SITE(72063)))); })) < 0.004) && (std::fabs(num(get(self, NM(1441), SITE(72064)))) < 0.03))) {
{
(void)({ const Value t107905 = want_50261; set(self, NM(906), t107905, SITE(72065)); t107905; });
(void)({ const double t107906 = 0.0; set(self, NM(1441), Value(t107906), SITE(72066)); t107906; });
}
}
(void)({ const Value t107907 = self; const Value t107909 = get(t107907, NM(2659), SITE(72067)); const Value t107910 = add(t107909, Value(({ double t107912 = ({ double t107911 = (less(dt_50237, Value(0.0), 1) ? (((num(get(self, NM(1441), SITE(72068))) - num(was_50351)) / num(dt_50237)) * 3.7) : 0.0); (t107911 - num(get(self, NM(2659), SITE(72069)))); }); (t107912 * Jmin(1.0, (num(dt_50237) * 9.0))); }))); set(t107907, NM(2659), t107910, SITE(72070)); t107910; });
}
(void)({ const Value t107913 = self; ({ const Value t107914[] = {s2_50238, v_50239}; invoke(t107913, NM(161), SITE(72071), t107914, uint32_t(2)); }); });
if (!truthy(calm2_50246)) {
(void)({ const Value t107915 = get(self, NM(960), SITE(72072)); ({ const Value t107916[] = {dt_50237, get(st4_50245, NM(835), SITE(72073))}; invoke(t107915, NM(376), SITE(72074), t107916, uint32_t(2)); }); });
}
return undefined;
}
// wave 22229
Value w7539(const Call& c) { Globals& G = *now_; (void)c;     Value t_50470 = c[0]; 
return made(SHAPE(79), {listed({Value((0.2 + (0.1 * num(({ const Value t108224[] = {Value((num(t_50470) * 9.0))}; call(G.sin2_709, undefined, t108224, uint32_t(1)); }))))), Value(0.46)}), G.E_723});
}
// juggle 22397
Value w7628(const Call& c) { Globals& G = *now_; (void)c;     Value t_50581 = c[0]; 
return made(SHAPE(1321), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t108408[] = {Value((num(t_50581) * 9.0))}; call(G.sin2_709, undefined, t108408, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t108409[] = {Value((num(t_50581) * 9.0))}; call(G.sin2_709, undefined, t108409, uint32_t(1)); })))))}), Value((-0.3))});
}
// grow3 26429
Value f7735(Value v2_50969, double r_50970, bool on13_50971) { 
return ({ const Value t109056 = v2_50969; ({ const Value t109057[] = {Value(function(w7736, "", 2, {Value(r_50970), v2_50969, Value(on13_50971)}, 2))}; invoke(t109056, NM(41), SITE(72776), t109057, uint32_t(1)); }); });
}
// function 26529
Value w7753(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_51061 = c.fn->held_()[0]; const Value side7_51060 = c.fn->held_()[1]; const Value n3_51059 = c.fn->held_()[2];   
Value w_51062 = get(self, NM(30), SITE(72910)); double G15_51063 = (truthy(town2_51061) ? G.TOWN_834 : G.SPOT_840);
{ double i_51067 = 0.0;
for (; ({ double t109259 = i_51067; (t109259 < (truthy(town2_51061) ? 2.0 : 4.0)); }); (i_51067 = (i_51067 + 1.0))) {
{
double X_51068 = Jround((num(({ Value t109260 = add(n3_51059, Value(0.1)); add(t109260, Value((0.8 * num(f7754(1.0, i_51067, w_51062, side7_51060, town2_51061, n3_51059))))); })) * G15_51063));
if (truthy(town2_51061)) {
(void)(X_51068 = ((std::floor((X_51068 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_51061) ? ({ const Value t109261 = self; ({ const Value t109262[] = {Value(X_51068), side7_51060}; invoke(t109261, NM(1443), SITE(72911), t109262, uint32_t(2)); }); }) : ({ const Value t109263 = self; ({ const Value t109264[] = {Value(X_51068), side7_51060}; invoke(t109263, NM(2653), SITE(72912), t109264, uint32_t(2)); }); })))) {
continue;
}
Value R3_51069 = get(({ const Value t109265 = w_51062; ({ const Value t109266[] = {Value(X_51068)}; invoke(t109265, NM(66), SITE(72913), t109266, uint32_t(1)); }); }), NM(69), SITE(72914)); Value r_51070 = (truthy(town2_51061) ? Value(8.0) : ({ Value t109267 = get(G.BAY_833, NM(321), SITE(72915)); add(t109267, get(G.BAY_833, NM(311), SITE(72916))); })); Value o_51071 = made(SHAPE(1365), {Value(X_51068), Value((X_51068 - num(r_51070))), add(Value(X_51068), r_51070), side7_51060, Value(!!truthy(town2_51061)), Value((equal(({ const Value t109268 = w_51062; ({ const Value t109269[] = {Value(X_51068)}; invoke(t109268, NM(20), SITE(72917), t109269, uint32_t(1)); }); }), TX(6)) && ({ Value t109270 = f7754(2.0, MISSING, w_51062, side7_51060, town2_51061, n3_51059); less(t109270, Value((truthy(get(R3_51069, NM(458), SITE(72918))) ? 0.15 : 0.5)), 0); }))), null}); Value l_51072 = ({ const Value t109276 = ({ Arr* t109271 = array(2); spread(t109271, ({ const Value t109272 = get(R3_51069, NM(1115), SITE(72919)); truthy(t109272) ? t109272 : Value(array()); })); spread(t109271, ({ const Value t109274 = ({ const Value t109273 = get(R3_51069, NM(1414), SITE(72920)); truthy(t109273) ? t109273 : Value(array()); }); ({ const Value t109275[] = {Value(function(w7755, "", 1, {}, 2))}; invoke(t109274, NM(41), SITE(72921), t109275, uint32_t(1)); }); })); Value{t109271}; }); ({ const Value t109277[] = {Value(function(w7756, "", 1, {self}, 2))}; invoke(t109276, NM(4), SITE(72922), t109277, uint32_t(1)); }); }); Value sum5_51073 = ({ const Value t109278 = l_51072; ({ const Value t109279[] = {Value(function(w7757, "", 2, {}, 2)), Value(0.0)}; invoke(t109278, NM(478), SITE(72923), t109279, uint32_t(2)); }); });
if ((less(sum5_51073, Value(0.0), 1) && ({ Value t109280 = f7754(3.0, MISSING, w_51062, side7_51060, town2_51061, n3_51059); less(t109280, Value((truthy(town2_51061) ? 0.5 : 0.3)), 0); }))) {
{
double u_51078 = (num(f7754(4.0, MISSING, w_51062, side7_51060, town2_51061, n3_51059)) * num(sum5_51073)); Value p_51079 = element(l_51072, 0.0);
for (Walk t109281(l_51072); t109281.next();) { Value q3_51082 = t109281.now();
if (((u_51078 = ({ double t109283 = u_51078; (t109283 - num(({ const Value t109282[] = {q3_51082}; call(G.much_852, undefined, t109282, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_51079 = q3_51082);
break;
}
}
}
double id_51080 = ({ double t109285 = ({ double t109284 = (700000.0 + (double(i32(num(n3_51059)) & i32(262143.0)) * 4.0)); (t109284 + (less(side7_51060, Value(0.0), 1) ? 1.0 : 0.0)); }); (t109285 + (truthy(town2_51061) ? 2.0 : 0.0)); }); Value q2_51081 = ({ const Value t109286 = w_51062; ({ const Value t109287[] = {Value(X_51068)}; invoke(t109286, NM(98), SITE(72924), t109287, uint32_t(1)); }); });
(void)({ const Value t109292 = made(SHAPE(1366), {Value(X_51068), (less(side7_51060, Value(0.0), 0) ? ({ Value t109291 = ({ Value t109290 = add(({ const Value t109288 = w_51062; ({ const Value t109289[] = {Value(X_51068), Value((-num(get(q2_51081, NM(200), SITE(72925))))), Value((-1.0))}; invoke(t109288, NM(88), SITE(72926), t109289, uint32_t(3)); }); }), Value(1.9)); add(t109290, get(q2_51081, NM(312), SITE(72927))); }); add(t109291, (truthy(town2_51061) ? get(G.BAY_833, NM(1443), SITE(72928)) : get(G.BAY_833, NM(835), SITE(72929)))); }) : Value(37.4)), element(p_51079, 0.0), Value(id_51080), Value(function(w7758, "r", 1, {w_51062, Value(id_51080)}, 2)), element(p_51079, 5.0), side7_51060, (truthy(town2_51061) ? get(G.BAY_833, NM(1443), SITE(72930)) : get(G.BAY_833, NM(835), SITE(72931)))}); set(o_51071, NM(529), t109292, SITE(72932)); t109292; });
}
}
if (truthy(({ const bool t109293 = !truthy(town2_51061); t109293 ? Value(t109293) : get(o_51071, NM(529), SITE(72933)); }))) {
return o_51071;
}
}
} }
return null;
}
// lat 26589
Value w7766(const Call& c) { Globals& G = *now_; (void)c;     Value d_51106 = c[0]; Value u_51107 = c[1]; 
return Value(({ double t109361 = ({ Value t109357 = ({ const Value t109355[] = {d_51106}; call(G.slip_555, undefined, t109355, uint32_t(1)); }); (num(t109357) * num(({ const Value t109356[] = {u_51107, get(G.STOP_554, NM(835), SITE(72973))}; call(G.min5_858, undefined, t109356, uint32_t(2)); }))); }); (t109361 + ({ Value t109360 = ({ const Value t109358[] = {Value(0.0), Value((num(u_51107) - num(get(G.STOP_554, NM(835), SITE(72974)))))}; call(G.max5_859, undefined, t109358, uint32_t(2)); }); (num(t109360) * num(({ const Value t109359[] = {d_51106}; call(G.beside_866, undefined, t109359, uint32_t(1)); }))); })); }));
}
// function 26884
Value w7810(const Call& c) { (void)c;     Value u_51222 = c[0]; 
return Value((!equal(get(u_51222, NM(117), SITE(73191)), TX(629)) && !equal(get(u_51222, NM(117), SITE(73192)), TX(633))));
}
// function 32963
static Sleeper g7997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51862 = c[0]; 
Value a2_51863 = ({ const Value t112536 = S37_51862; ({ const Value t112537[] = {TX(935), TX(35)}; invoke(t112536, NM(902), SITE(75595), t112537, uint32_t(2)); }); }); Value b_51864 = ({ const Value t112538 = S37_51862; ({ const Value t112539[] = {TX(712), TX(35)}; invoke(t112538, NM(902), SITE(75596), t112539, uint32_t(2)); }); });
(void)({ const Value t112540 = b_51864; const Value t112542 = get(t112540, NM(0), SITE(75597)); const double t112543 = (num(t112542) - 1.0); set(t112540, NM(0), Value(t112543), SITE(75598)); t112543; });
Value m3_51865 = ({ const Value t112544 = S37_51862; ({ const Value t112545[] = {({ const Value t112546 = S37_51862; ({ const Value t112547[] = {TX(877), TX(663), TX(662)}; invoke(t112546, NM(901), SITE(75599), t112547, uint32_t(3)); }); }), TX(35)}; invoke(t112544, NM(902), SITE(75600), t112545, uint32_t(2)); }); });
(void)({ const Value t112548 = m3_51865; const Value t112550 = get(t112548, NM(0), SITE(75601)); const double t112551 = (num(t112550) - 2.4); set(t112548, NM(0), Value(t112551), SITE(75602)); t112551; });
(void)({ const Value t112552 = S37_51862; ({ const Value t112553[] = {({ const Value t112554 = m3_51865; ({ const Value t112555[] = {Value((num(get(S37_51862, NM(0), SITE(75603))) - 2.0)), get(S37_51862, NM(88), SITE(75604))}; invoke(t112554, NM(900), SITE(75605), t112555, uint32_t(2)); }); })}; invoke(t112552, NM(291), SITE(75606), t112553, uint32_t(1)); }); });
{ double i_51866 = 0.0;
for (; (i_51866 < 6.0); (i_51866 = (i_51866 + 1.0))) {
{
Value x_51867 = ({ Value t112559 = get(S37_51862, NM(0), SITE(75607)); add(t112559, ({ const Value t112557 = S37_51862; ({ const Value t112558[] = {Value((-3.0)), Value(3.0)}; invoke(t112557, NM(97), SITE(75608), t112558, uint32_t(2)); }); })); });
if (truthy(({ const Value t112560 = S37_51862; ({ const Value t112561[] = {Value(0.35)}; invoke(t112560, NM(584), SITE(75609), t112561, uint32_t(1)); }); }))) {
(void)({ const Value t112562 = S37_51862; ({ const Value t112563[] = {TX(949), Value((-18.0)), a2_51863}; invoke(t112562, NM(884), SITE(75610), t112563, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t112564 = S37_51862; ({ const Value t112565[] = {({ const Value t112566 = a2_51863; ({ const Value t112567[] = {x_51867, get(S37_51862, NM(88), SITE(75611)), made(SHAPE(185), {Value(true)})}; invoke(t112566, NM(900), SITE(75612), t112567, uint32_t(3)); }); }), ({ const Value t112568 = b_51864; ({ const Value t112569[] = {add(x_51867, Value((truthy(double(i32(i_51866) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_51862, NM(88), SITE(75613)), made(SHAPE(185), {Value(true)})}; invoke(t112568, NM(900), SITE(75614), t112569, uint32_t(3)); }); })}; invoke(t112564, NM(240), SITE(75615), t112565, uint32_t(2)); }); })});
if (truthy(({ const Value t112570 = S37_51862; ({ const Value t112571[] = {Value(0.12)}; invoke(t112570, NM(584), SITE(75616), t112571, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t112572 = a2_51863; ({ const Value t112573[] = {TX(996), Value(1.6)}; invoke(t112572, NM(904), SITE(75617), t112573, uint32_t(2)); }); })});
(void)({ const Value t112574 = S37_51862; ({ const Value t112575[] = {TX(1213), Value((-18.0)), a2_51863}; invoke(t112574, NM(884), SITE(75618), t112575, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112576 = S37_51862; ({ const Value t112577[] = {({ const Value t112578 = m3_51865; ({ const Value t112579[] = {Value((num(get(a2_51863, NM(0), SITE(75619))) - 0.5)), get(S37_51862, NM(88), SITE(75620)), made(SHAPE(185), {Value(true)})}; invoke(t112578, NM(900), SITE(75621), t112579, uint32_t(3)); }); }), ({ const Value t112580 = a2_51863; ({ const Value t112581[] = {TX(1108), Value(2.0)}; invoke(t112580, NM(904), SITE(75622), t112581, uint32_t(2)); }); })}; invoke(t112576, NM(240), SITE(75623), t112577, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112582 = S37_51862; ({ const Value t112583[] = {({ const Value t112584 = m3_51865; ({ const Value t112585[] = {TX(1107), Value(4.0)}; invoke(t112584, NM(904), SITE(75624), t112585, uint32_t(2)); }); }), ({ const Value t112586 = a2_51863; ({ const Value t112587[] = {TX(1108), Value(3.5)}; invoke(t112586, NM(904), SITE(75625), t112587, uint32_t(2)); }); })}; invoke(t112582, NM(240), SITE(75626), t112583, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t112588 = m3_51865; ({ const Value t112589[] = {a2_51863}; invoke(t112588, NM(70), SITE(75627), t112589, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t112590 = m3_51865; ({ const Value t112591[] = {TX(950), Value(2.0)}; invoke(t112590, NM(904), SITE(75628), t112591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112592 = S37_51862; ({ const Value t112593[] = {({ const Value t112594 = m3_51865; ({ const Value t112595[] = {Value(1.0)}; invoke(t112594, NM(906), SITE(75629), t112595, uint32_t(1)); }); }), ({ const Value t112596 = a2_51863; ({ const Value t112597[] = {Value(1.0)}; invoke(t112596, NM(906), SITE(75630), t112597, uint32_t(1)); }); }), ({ const Value t112598 = b_51864; ({ const Value t112599[] = {Value(1.0)}; invoke(t112598, NM(906), SITE(75631), t112599, uint32_t(1)); }); })}; invoke(t112592, NM(240), SITE(75632), t112593, uint32_t(3)); }); })});
co_return undefined;
}
Value w7997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32984
static Sleeper g7998(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51868 = c[0]; 
Value m3_51869 = ({ const Value t112600 = S37_51868; ({ const Value t112601[] = {({ const Value t112602 = S37_51868; ({ const Value t112603[] = {TX(877), TX(663), TX(16), TX(662)}; invoke(t112602, NM(901), SITE(75633), t112603, uint32_t(4)); }); }), TX(678)}; invoke(t112600, NM(902), SITE(75634), t112601, uint32_t(2)); }); }); Value a2_51870 = ({ const Value t112604 = S37_51868; ({ const Value t112605[] = {({ const Value t112606 = S37_51868; ({ const Value t112607[] = {TX(935), TX(712)}; invoke(t112606, NM(901), SITE(75635), t112607, uint32_t(2)); }); }), TX(678)}; invoke(t112604, NM(902), SITE(75636), t112605, uint32_t(2)); }); });
(void)({ const Value t112608 = TX(537); set(a2_51870, NM(10), t112608, SITE(75637)); t112608; });
(void)({ const Value t112611 = ({ const Value t112609 = S37_51868; ({ const Value t112610[] = {TX(341), TX(943), TX(944), TX(945)}; invoke(t112609, NM(901), SITE(75638), t112610, uint32_t(4)); }); }); set(a2_51870, NM(131), t112611, SITE(75639)); t112611; });
(void)(co_await Each{({ const Value t112612 = S37_51868; ({ const Value t112613[] = {({ const Value t112614 = m3_51869; ({ const Value t112615[] = {add(get(S37_51868, NM(0), SITE(75640)), Value(0.8)), get(S37_51868, NM(88), SITE(75641))}; invoke(t112614, NM(900), SITE(75642), t112615, uint32_t(2)); }); }), ({ const Value t112616 = a2_51870; ({ const Value t112617[] = {get(S37_51868, NM(0), SITE(75643)), get(S37_51868, NM(88), SITE(75644))}; invoke(t112616, NM(900), SITE(75645), t112617, uint32_t(2)); }); })}; invoke(t112612, NM(240), SITE(75646), t112613, uint32_t(2)); }); })});
(void)({ const Value t112618 = TX(49); set(m3_51869, NM(95), t112618, SITE(75647)); t112618; });
(void)({ const Value t112619 = TX(49); set(m3_51869, NM(10), t112619, SITE(75648)); t112619; });
(void)(co_await Each{({ const Value t112620 = a2_51870; ({ const Value t112621[] = {TX(946), ({ const Value t112622 = S37_51868; ({ const Value t112623[] = {Value(8.0), Value(16.0)}; invoke(t112622, NM(97), SITE(75649), t112623, uint32_t(2)); }); })}; invoke(t112620, NM(904), SITE(75650), t112621, uint32_t(2)); }); })});
if (truthy(({ const Value t112624 = S37_51868; ({ const Value t112625[] = {Value(0.4)}; invoke(t112624, NM(584), SITE(75651), t112625, uint32_t(1)); }); }))) {
{
(void)({ const Value t112626 = ({ 0.0; undefined; }); set(a2_51870, NM(10), t112626, SITE(75652)); t112626; });
Value b_51871 = ({ const Value t112627 = S37_51868; ({ const Value t112628[] = {TX(986), add(get(a2_51870, NM(0), SITE(75653)), Value(0.3)), get(S37_51868, NM(88), SITE(75654)), Value(100.0), made(SHAPE(190), {Value(0.12)})}; invoke(t112627, NM(915), SITE(75655), t112628, uint32_t(5)); }); });
(void)({ b_51871; undefined; });
(void)({ const Value t112629 = S37_51868; ({ const Value t112630[] = {TX(1213), Value((-18.0)), a2_51870}; invoke(t112629, NM(884), SITE(75656), t112630, uint32_t(3)); }); });
(void)({ const Value t112631 = TX(1108); set(a2_51870, NM(95), t112631, SITE(75657)); t112631; });
(void)({ const Value t112632 = TX(51); set(m3_51869, NM(95), t112632, SITE(75658)); t112632; });
(void)({ const Value t112633 = ({ 0.0; undefined; }); set(m3_51869, NM(10), t112633, SITE(75659)); t112633; });
(void)({ const Value t112634 = m3_51869; ({ const Value t112635[] = {a2_51870}; invoke(t112634, NM(70), SITE(75660), t112635, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t112636 = m3_51869; ({ const Value t112637[] = {TX(783), Value(3.0)}; invoke(t112636, NM(904), SITE(75661), t112637, uint32_t(2)); }); })});
Value d_51872 = ({ const Value t112643 = ({ const Value t112638 = S37_51868; ({ const Value t112639[] = {Value(0.4)}; invoke(t112638, NM(584), SITE(75662), t112639, uint32_t(1)); }); }); !truthy(t112643) ? t112643 : ({ const Value t112640 = S37_51868; ({ const Value t112641[] = {({ const Value t112642[] = {S37_51868}; call(G.breed_990, undefined, t112642, uint32_t(1)); }), null, made(SHAPE(191), {Value((num(element(get(S37_51868, NM(296), SITE(75663)), 0.0)) - 1.0)), get(S37_51868, NM(88), SITE(75664))})}; invoke(t112640, NM(903), SITE(75665), t112641, uint32_t(3)); }); }); });
if (truthy(d_51872)) {
{
(void)(co_await Each{({ const Value t112644 = d_51872; ({ const Value t112645[] = {add(get(S37_51868, NM(0), SITE(75666)), Value(0.1)), get(S37_51868, NM(88), SITE(75667)), made(SHAPE(175), {Value(2.0)})}; invoke(t112644, NM(900), SITE(75668), t112645, uint32_t(3)); }); })});
(void)({ const double t112646 = 1.0; set(d_51872, NM(740), Value(t112646), SITE(75669)); t112646; });
(void)(co_await Each{({ const Value t112647 = S37_51868; ({ const Value t112648[] = {Value(3.0)}; invoke(t112647, NM(837), SITE(75670), t112648, uint32_t(1)); }); })});
(void)({ const double t112649 = 0.0; set(d_51872, NM(740), Value(t112649), SITE(75671)); t112649; });
(void)({ const Value t112650 = S37_51868; ({ const Value t112651[] = {({ const Value t112652 = Value(function(w7999, "", 0, {d_51872, S37_51868}, 0)); call(t112652, undefined, nullptr, uint32_t(0)); })}; invoke(t112650, NM(291), SITE(75672), t112651, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t112653 = m3_51869; ({ const Value t112654[] = {TX(1107), Value(2.5)}; invoke(t112653, NM(904), SITE(75673), t112654, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112655 = m3_51869; ({ const Value t112656[] = {Value(9.0)}; invoke(t112655, NM(337), SITE(75674), t112656, uint32_t(1)); }); })});
(void)({ const Value t112657 = TX(782); set(a2_51870, NM(95), t112657, SITE(75675)); t112657; });
(void)({ const Value t112658 = TX(537); set(m3_51869, NM(10), t112658, SITE(75676)); t112658; });
(void)(co_await Each{({ const Value t112659 = m3_51869; ({ const Value t112660[] = {add(get(a2_51870, NM(0), SITE(75677)), Value(0.8)), get(S37_51868, NM(88), SITE(75678))}; invoke(t112659, NM(900), SITE(75679), t112660, uint32_t(2)); }); })});
(void)({ const Value t112661 = ({ 0.0; undefined; }); set(m3_51869, NM(10), t112661, SITE(75680)); t112661; });
(void)({ const Value t112662 = TX(537); set(a2_51870, NM(10), t112662, SITE(75681)); t112662; });
(void)(co_await Each{({ const Value t112663 = a2_51870; ({ const Value t112664[] = {TX(946), Value(6.0)}; invoke(t112663, NM(904), SITE(75682), t112664, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t112665 = S37_51868; ({ const Value t112666[] = {({ const Value t112667 = m3_51869; invoke(t112667, NM(906), SITE(75683), nullptr, uint32_t(0)); }), ({ const Value t112668 = a2_51870; invoke(t112668, NM(906), SITE(75684), nullptr, uint32_t(0)); })}; invoke(t112665, NM(240), SITE(75685), t112666, uint32_t(2)); }); })});
co_return undefined;
}
Value w7998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33235
static Sleeper g8022(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51930 = c[0]; 
Value s2_51931 = ({ const Value t113118 = S37_51930; ({ const Value t113119[] = {TX(35), TX(32)}; invoke(t113118, NM(901), SITE(75990), t113119, uint32_t(2)); }); }); Value a2_51932 = ({ const Value t113120 = S37_51930; ({ const Value t113121[] = {TX(675), s2_51931}; invoke(t113120, NM(902), SITE(75991), t113121, uint32_t(2)); }); });
(void)({ const Value t113124 = ({ const Value t113122 = S37_51930; ({ const Value t113123[] = {TX(6478), TX(6479), TX(64)}; invoke(t113122, NM(901), SITE(75992), t113123, uint32_t(3)); }); }); set(a2_51932, NM(129), t113124, SITE(75993)); t113124; });
(void)({ const double t113125 = 2.0; set(a2_51932, NM(125), Value(t113125), SITE(75994)); t113125; });
(void)({ const Value t113126 = TX(915); set(a2_51932, NM(126), t113126, SITE(75995)); t113126; });
(void)({ const Value t113127 = TX(925); set(a2_51932, NM(10), t113127, SITE(75996)); t113127; });
(void)(co_await Each{({ const Value t113128 = a2_51932; ({ const Value t113129[] = {get(S37_51930, NM(0), SITE(75997)), get(S37_51930, NM(88), SITE(75998))}; invoke(t113128, NM(900), SITE(75999), t113129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113130 = a2_51932; ({ const Value t113131[] = {TX(665), Value(5.0), made(SHAPE(98), {TX(805)})}; invoke(t113130, NM(904), SITE(76000), t113131, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113132 = a2_51932; ({ const Value t113133[] = {TX(916), Value(5.0), made(SHAPE(98), {TX(1202)})}; invoke(t113132, NM(904), SITE(76001), t113133, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113134 = a2_51932; ({ const Value t113135[] = {TX(460), Value(1.6)}; invoke(t113134, NM(904), SITE(76002), t113135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113136 = a2_51932; ({ const Value t113137[] = {Value((equal(s2_51931, TX(35)) ? 1.0 : (-1.0)))}; invoke(t113136, NM(906), SITE(76003), t113137, uint32_t(1)); }); })});
co_return undefined;
}
Value w8022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33487
static Sleeper g8051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_52010 = c[0]; 
Value l_52011 = Value(array());
{ double i_52013 = 0.0;
for (; (i_52013 < 4.0); (i_52013 = (i_52013 + 1.0))) {
{
Value a2_52014 = ({ const Value t113637 = S37_52010; ({ const Value t113638[] = {({ const Value t113639 = S37_52010; ({ const Value t113640[] = {TX(663), TX(877), TX(935), TX(662), TX(16), TX(709)}; invoke(t113639, NM(901), SITE(76357), t113640, uint32_t(6)); }); }), TX(35)}; invoke(t113637, NM(902), SITE(76358), t113638, uint32_t(2)); }); });
(void)({ const Value t113641 = a2_52014; const Value t113643 = get(t113641, NM(0), SITE(76359)); const double t113644 = (num(t113643) - (i_52013 * 0.8)); set(t113641, NM(0), Value(t113644), SITE(76360)); t113644; });
(void)({ const Value t113645 = l_52011; ({ const Value t113646[] = {a2_52014}; invoke(t113645, NM(5), SITE(76361), t113646, uint32_t(1)); }); });
}
} }
Value f3_52012 = ({ const Value t113647 = S37_52010; ({ const Value t113648[] = {({ const Value t113649 = S37_52010; ({ const Value t113650[] = {TX(663), TX(709)}; invoke(t113649, NM(901), SITE(76362), t113650, uint32_t(2)); }); }), TX(35)}; invoke(t113647, NM(902), SITE(76363), t113648, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t113651 = S37_52010; ({ Arr* t113652 = array(2); t113652->push(({ const Value t113653 = f3_52012; ({ const Value t113654[] = {add(get(S37_52010, NM(0), SITE(76364)), Value(2.4)), get(S37_52010, NM(88), SITE(76365))}; invoke(t113653, NM(900), SITE(76366), t113654, uint32_t(2)); }); })); spread(t113652, ({ const Value t113655 = l_52011; ({ const Value t113656[] = {Value(function(w8052, "", 2, {S37_52010}, 2))}; invoke(t113655, NM(41), SITE(76367), t113656, uint32_t(1)); }); })); const Value t113652r = invoke(t113651, NM(240), SITE(76368), t113652->a, uint32_t(t113652->n)); keep(t113652); t113652r; }); })});
(void)({ const double t113657 = (-1.0); set(f3_52012, NM(96), Value(t113657), SITE(76369)); t113657; });
(void)({ const Value t113658 = l_52011; ({ const Value t113659[] = {Value(function(w8053, "", 1, {}, 2))}; invoke(t113658, NM(12), SITE(76370), t113659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t113660 = S37_52010; ({ Arr* t113661 = array(2); t113661->push(({ const Value t113662 = f3_52012; ({ const Value t113663[] = {TX(611), Value(5.0), made(SHAPE(98), {TX(615)})}; invoke(t113662, NM(904), SITE(76371), t113663, uint32_t(3)); }); })); spread(t113661, ({ const Value t113664 = l_52011; ({ const Value t113665[] = {Value(function(w8054, "", 1, {S37_52010}, 2))}; invoke(t113664, NM(41), SITE(76372), t113665, uint32_t(1)); }); })); const Value t113661r = invoke(t113660, NM(240), SITE(76373), t113661->a, uint32_t(t113661->n)); keep(t113661); t113661r; }); })});
(void)({ const Value t113666 = S37_52010; ({ const Value t113667[] = {TX(1203), Value((-24.0)), f3_52012}; invoke(t113666, NM(884), SITE(76374), t113667, uint32_t(3)); }); });
if (truthy(({ const Value t113668 = S37_52010; ({ const Value t113669[] = {Value(0.4)}; invoke(t113668, NM(584), SITE(76375), t113669, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t113670 = element(l_52011, 0.0); ({ const Value t113671[] = {TX(1007), Value(2.0)}; invoke(t113670, NM(904), SITE(76376), t113671, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113672 = f3_52012; ({ const Value t113673[] = {TX(783), Value(2.0)}; invoke(t113672, NM(904), SITE(76377), t113673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113674 = f3_52012; ({ const Value t113675[] = {TX(611), Value(3.0), made(SHAPE(98), {TX(615)})}; invoke(t113674, NM(904), SITE(76378), t113675, uint32_t(3)); }); })});
(void)({ const Value t113676 = S37_52010; ({ const Value t113677[] = {TX(1203), Value((-24.0)), f3_52012}; invoke(t113676, NM(884), SITE(76379), t113677, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t113678 = f3_52012; ({ const Value t113679[] = {TX(807), Value(1.6)}; invoke(t113678, NM(904), SITE(76380), t113679, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113680 = S37_52010; ({ Arr* t113681 = array(2); t113681->push(({ const Value t113682 = f3_52012; ({ const Value t113683[] = {Value(1.0)}; invoke(t113682, NM(906), SITE(76381), t113683, uint32_t(1)); }); })); spread(t113681, ({ const Value t113684 = l_52011; ({ const Value t113685[] = {Value(function(w8055, "", 1, {}, 2))}; invoke(t113684, NM(41), SITE(76382), t113685, uint32_t(1)); }); })); const Value t113681r = invoke(t113680, NM(240), SITE(76383), t113681->a, uint32_t(t113681->n)); keep(t113681); t113681r; }); })});
co_return undefined;
}
Value w8051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 34557
Value w8098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52184 = restArgs(c, 0); 
if (truthy(({ const bool t114223 = equal(lengthOf(l_52184, SITE(76844)), Value(1.0)); !t114223 ? Value(t114223) : ({ const Value t114221 = global(NM(136), SITE(76845)); ({ const Value t114222[] = {element(l_52184, 0.0)}; invoke(t114221, NM(1446), SITE(76846), t114222, uint32_t(1)); }); }); }))) {
(void)(l_52184 = element(l_52184, 0.0));
}
return ({ Value t114226 = l_52184; element(t114226, double(i32(({ Value t114225 = ({ const Value t114224 = self; invoke(t114224, NM(108), SITE(76847), nullptr, uint32_t(0)); }); (num(t114225) * num(lengthOf(l_52184, SITE(76848)))); })) | i32(0.0))); });
}
// function 34914
Value w8145(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_52330 = c[0]; 
return Value(({ Value t114815 = get(a2_52330, NM(917), SITE(77368)); less(t114815, get(self, NM(104), SITE(77369)), 1); }));
}
// function 35240
Value w8220(const Call& c) { (void)c;   const Value K_52568 = c.fn->held_()[0]; const Value a2_52566 = c.fn->held_()[1]; const Value X_52569 = c.fn->held_()[2]; const double m3_52570 = num(c.fn->held_()[3]);   
return ({ Value t115395 = ({ const Value t115387 = K_52568; ({ const Value t115388[] = {X_52569, get(a2_52566, NM(88), SITE(77908))}; invoke(t115387, NM(268), SITE(77909), t115388, uint32_t(2)); }); }); f1441(K_52568, a2_52566, t115395, ({ const Value t115389 = K_52568; ({ const Value t115390[] = {({ Value t115394 = ({ const Value t115391 = get(K_52568, NM(101), SITE(77910)); ({ const Value t115392[] = {X_52569}; invoke(t115391, NM(344), SITE(77911), t115392, uint32_t(1)); }); }); add(t115394, ({ const Value t115393 = get(a2_52566, NM(616), SITE(77912)); truthy(t115393) ? t115393 : Value(0.0); })); }), get(a2_52566, NM(88), SITE(77913))}; invoke(t115389, NM(269), SITE(77914), t115390, uint32_t(2)); }); }), m3_52570); });
}
// flowers 35567
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value K_52958 = c[0]; Value a2_52959 = c[1]; Value x_52960 = c[2]; Value y_52961 = c[3]; Value m3_52962 = c[4]; Value t_52963 = c[5]; 
Value P14_52964 = ({ const Value t115886[] = {K_52958, a2_52959, x_52960, y_52961, m3_52962}; call(G.pen2_1046, undefined, t115886, uint32_t(5)); });
{ double i_52965 = 0.0;
for (; (i_52965 < 6.0); (i_52965 = (i_52965 + 1.0))) {
{
(void)({ const Value t115888 = P14_52964; ({ const Value t115889[] = {listed({listed({Value(((i_52965 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_52965 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t115890[] = {TX(377)}; call(t_52963, undefined, t115890, uint32_t(1)); }), Value(0.015)}; invoke(t115888, NM(204), SITE(78165), t115889, uint32_t(3)); }); });
(void)({ const Value t115891 = P14_52964; ({ const Value t115892[] = {Value(((i_52965 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t115893[] = {({ Value t115894 = listed({TX(378), TX(379), TX(6553)}); element(t115894, Jmod(i_52965, 3.0)); })}; call(t_52963, undefined, t115893, uint32_t(1)); }), Value(false)}; invoke(t115891, NM(215), SITE(78166), t115892, uint32_t(5)); }); });
}
} }
return undefined;
}
// kite 35729
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value K_53094 = c[0]; Value a2_53095 = c[1]; Value x_53096 = c[2]; Value y_53097 = c[3]; Value m3_53098 = c[4]; Value t_53099 = c[5]; Value line8_53100 = c[6]; 
Value P14_53101 = ({ const Value t116169[] = {K_53094, a2_53095, x_53096, y_53097, m3_53098, line8_53100}; call(G.pen2_1046, undefined, t116169, uint32_t(6)); }); double s2_53102 = std::sin((num(get(K_53094, NM(105), SITE(78341))) * 1.4)); double X_53103 = (2.6 + (0.5 * s2_53102)); double Y_53104 = (4.2 + (0.3 * std::cos((num(get(K_53094, NM(105), SITE(78342))) * 1.9))));
(void)({ const Value t116170 = P14_53101; ({ const Value t116171[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_53103), Value(Y_53104)})}), ({ const Value t116172 = K_53094; ({ const Value t116173[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t116172, NM(198), SITE(78343), t116173, uint32_t(2)); }); }), Value(0.008)}; invoke(t116170, NM(204), SITE(78344), t116171, uint32_t(3)); }); });
(void)({ const Value t116174 = P14_53101; ({ const Value t116175[] = {listed({listed({Value(X_53103), Value((Y_53104 + 0.45))}), listed({Value((X_53103 + 0.3)), Value(Y_53104)}), listed({Value(X_53103), Value((Y_53104 - 0.5))}), listed({Value((X_53103 - 0.3)), Value(Y_53104)})}), ({ const Value t116176[] = {TX(829)}; call(t_53099, undefined, t116176, uint32_t(1)); })}; invoke(t116174, NM(250), SITE(78345), t116175, uint32_t(2)); }); });
(void)({ const Value t116177 = P14_53101; ({ const Value t116178[] = {listed({listed({Value(X_53103), Value((Y_53104 - 0.5))}), listed({Value(((X_53103 - 0.25) + (0.1 * s2_53102))), Value((Y_53104 - 0.95))}), listed({Value((X_53103 - 0.1)), Value((Y_53104 - 1.4))})}), ({ const Value t116179[] = {TX(379)}; call(t_53099, undefined, t116179, uint32_t(1)); })}; invoke(t116177, NM(204), SITE(78346), t116178, uint32_t(2)); }); });
return undefined;
}
// pieces 35869
Value w8314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53196 = c[0]; 
return ({ const Value t116425 = get(self, NM(168), SITE(78570)); ({ const Value t116426[] = {Value(function(w8315, "", 1, {K_53196}, 2))}; invoke(t116425, NM(41), SITE(78571), t116426, uint32_t(1)); }); });
}
// draw 38626
Value w8399(const Call& c) { (void)c;     Value x_53641 = c[0]; Value w_53642 = c[1]; Value h4_53643 = c[2]; 
Value g_53644 = ({ const Value t117515 = x_53641; ({ const Value t117516[] = {Value(0.0), Value(0.0), Value(0.0), h4_53643}; invoke(t117515, NM(233), SITE(79376), t117516, uint32_t(4)); }); });
(void)({ const Value t117517 = listed({listed({TX(6626), Value(0.0)}), listed({TX(6627), Value(0.34)}), listed({TX(6628), Value(0.47)}), listed({TX(6629), Value(0.53)}), listed({TX(6630), Value(0.75)}), listed({TX(6631), Value(1.0)})}); ({ const Value t117518[] = {Value(function(w8400, "", 1, {g_53644}, 2))}; invoke(t117517, NM(12), SITE(79377), t117518, uint32_t(1)); }); });
(void)({ const Value t117519 = g_53644; set(x_53641, NM(49), t117519, SITE(79378)); t117519; });
(void)({ const Value t117520 = x_53641; ({ const Value t117521[] = {Value(0.0), Value(0.0), w_53642, h4_53643}; invoke(t117520, NM(243), SITE(79379), t117521, uint32_t(4)); }); });
return undefined;
}
// function 38766
Value w8415(const Call& c) { (void)c;     Value q2_53695 = c[0]; 
return ({ const Value t117643 = q2_53695; invoke(t117643, NM(1038), SITE(79436), nullptr, uint32_t(0)); });
}
// hoistHook 43276
Value w8517(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1361;
}
// function 43637
Value w8619(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_54021 = num(c.fn->held_()[0]); const Value someLane_54035 = c.fn->held_()[1]; const Value on13_54044 = c.fn->held_()[2]; const Value area5_54027 = c.fn->held_()[3]; const Value j_54017 = c.fn->held_()[4]; const bool slabs2_54037 = truthy(c.fn->held_()[5]); const Value w_54019 = c.fn->held_()[6]; const Value free4_54029 = c.fn->held_()[7]; const Value N8_54022 = c.fn->held_()[8]; const Value out9_54018 = c.fn->held_()[9];  Value h4_54188 = c[0]; 
double X_54189 = (S03_54021 + ({ Value t118673 = ({ const Value t118672[] = {Value(0.0)}; call(h4_54188, undefined, t118672, uint32_t(1)); }); (num(t118673) * G.CELL7_1182); })); double o_54190 = ({ double t118676 = f8601(Value(X_54189), ({ const Value t118674[] = {Value(1.0)}; call(h4_54188, undefined, t118674, uint32_t(1)); }), w_54019); (t118676 + ((num(({ const Value t118675[] = {Value(2.0)}; call(h4_54188, undefined, t118675, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f8603(Value((X_54189 - 2.0)), Value((X_54189 + 2.0)), free4_54029, N8_54022))) {
(void)({ Value t118684 = ({ const Value t118677 = self; ({ const Value t118678[] = {Value(X_54189), Value(o_54190), Value((0.16 + (0.2 * num(({ const Value t118679[] = {Value(3.0)}; call(h4_54188, undefined, t118679, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t118680[] = {Value(4.0)}; call(h4_54188, undefined, t118680, uint32_t(1)); }))))), ({ double t118683 = (num(j_54017) * 5.0); add(Value(t118683), ({ const Value t118681[] = {Value((num(({ const Value t118682[] = {Value(5.0)}; call(h4_54188, undefined, t118682, uint32_t(1)); })) * 900.0))}; call(G.floor4_1186, undefined, t118681, uint32_t(1)); })); })}; invoke(t118677, NM(1766), SITE(79955), t118678, uint32_t(5)); }); }); f8591(t118684, Value((slabs2_54037 ? 0.76 : 0.82)), made(SHAPE(190), {Value(0.5)}), out9_54018); });
}
return undefined;
}
// q2 43797
double f8648(double a2_54351, double b_54352, double dx_54353, double dy_54354, double j_54345, Value P14_54337, double i_54344, Value g_54339) { 
double o_54355 = (({ double t118947 = (Jmod((j_54345 + b_54352), num(P14_54337)) * num(P14_54337)); (t118947 + Jmod((i_54344 + a2_54351), num(P14_54337))); }) * 2.0);
return ({ double t118948 = (num(element(g_54339, o_54355)) * dx_54353); (t118948 + (num(element(g_54339, (o_54355 + 1.0))) * dy_54354)); });
}
// wo 43853
Value w8654(const Call& c) { Globals& G = *now_; (void)c;     Value x_54387 = c[0]; Value y_54388 = c[1]; 
return ({ const Value t118969[] = {G.G4_1213, x_54387, y_54388}; call(G.read2_1219, undefined, t118969, uint32_t(3)); });
}
// wisp 44238
Value w8677(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54631 = c[0]; Value seed2_54632 = c[1]; Value ph_54633 = c[2]; 
Value r_54634 = ({ const Value t119351[] = {seed2_54632, Value(18.0)}; call(G.dice3_1226, undefined, t119351, uint32_t(2)); }); Value l_54635 = Value(array()); double n3_54636 = (3.0 + double(i32((num(call(r_54634, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_54637 = ({ const Value t119352[] = {Value((-0.42)), Value(0.42)}; call(r_54634, undefined, t119352, uint32_t(2)); }); Value q0_54638 = ({ const Value t119353[] = {Value(0.0), Value(9.0)}; call(r_54634, undefined, t119353, uint32_t(2)); });
{ double i_54639 = 0.0;
for (; (i_54639 < n3_54636); (i_54639 = (i_54639 + 1.0))) {
(void)({ const Value t119355 = l_54635; ({ const Value t119356[] = {listed({Value((num(W8_54631) * num(({ const Value t119357[] = {Value(0.28), Value(0.72)}; call(r_54634, undefined, t119357, uint32_t(2)); })))), ({ const Value t119358[] = {Value(0.3), Value(0.7)}; call(r_54634, undefined, t119358, uint32_t(2)); }), Value((num(W8_54631) * num(({ const Value t119359[] = {Value(0.22), Value(0.42)}; call(r_54634, undefined, t119359, uint32_t(2)); })))), ({ const Value t119360[] = {Value(0.07), Value(0.17)}; call(r_54634, undefined, t119360, uint32_t(2)); }), add(ang_54637, ({ const Value t119361[] = {Value((-0.16)), Value(0.16)}; call(r_54634, undefined, t119361, uint32_t(2)); })), ({ const Value t119362[] = {Value((-0.6)), Value(0.6)}; call(r_54634, undefined, t119362, uint32_t(2)); }), ({ const Value t119363[] = {Value(0.55), Value(1.0)}; call(r_54634, undefined, t119363, uint32_t(2)); }), ({ const Value t119364[] = {Value(0.0), Value(9.0)}; call(r_54634, undefined, t119364, uint32_t(2)); }), ({ const Value t119365[] = {Value((-0.5)), Value(0.5)}; call(r_54634, undefined, t119365, uint32_t(2)); })})}; invoke(t119355, NM(5), SITE(80052), t119356, uint32_t(1)); }); });
} }
return Value(function(w8678, "", 2, {q0_54638, ph_54633, l_54635}, 2));
}
// function 44241
Value w8678(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_54638 = c.fn->held_()[0]; const Value ph_54633 = c.fn->held_()[1]; const Value l_54635 = c.fn->held_()[2];  Value x_54640 = c[0]; Value y_54641 = c[1]; 
Value m3_54642 = ({ const Value t119366[] = {add(Value((num(x_54640) * 0.1)), q0_54638), Value(({ double t119367 = (num(y_54641) * 0.1); (t119367 + (num(ph_54633) * 0.008)); }))}; call(G.fb_1220, undefined, t119366, uint32_t(2)); }); Value m22_54643 = ({ const Value t119368[] = {Value((num(x_54640) * 0.5)), add(Value((num(y_54641) * 0.5)), q0_54638)}; call(G.fb_1220, undefined, t119368, uint32_t(2)); });
double a2_54644 = 0.0;
for (Walk t119369(l_54635); t119369.next();) { const Value t119370 = listOf(t119369.now()); Value cx_54645 = element(t119370, 0.0); Value cy_54646 = element(t119370, 1.0); Value L3_54647 = element(t119370, 2.0); Value w_54648 = element(t119370, 3.0); Value an2_54649 = element(t119370, 4.0); Value bow4_54650 = element(t119370, 5.0); Value k_54651 = element(t119370, 6.0); Value s2_54652 = element(t119370, 7.0); Value fan3_54653 = element(t119370, 8.0);
{
double dx_54654 = (num(x_54640) - num(cx_54645)); double dy_54655 = (num(y_54641) - num(cy_54646)); double c2_54656 = std::cos(num(an2_54649)); double q2_54657 = std::sin(num(an2_54649)); double u_54658 = (((dx_54654 * c2_54656) + (dy_54655 * q2_54657)) / num(L3_54647));
if (((u_54658 < (-1.2)) || (u_54658 > 1.2))) {
continue;
}
double v_54659 = ({ double t119372 = ({ double t119371 = ((((-dx_54654) * q2_54657) + (dy_54655 * c2_54656)) - (((num(bow4_54650) * num(w_54648)) * 1.6) * ((u_54658 * u_54658) - 0.3))); (t119371 + (0.05 * num(m3_54642))); }); (t119372 / (num(w_54648) * (1.0 + (num(fan3_54653) * u_54658)))); });
if (((v_54659 < (-2.4)) || (v_54659 > 2.4))) {
continue;
}
Value th_54660 = ({ const Value t119373[] = {add(Value((u_54658 * 0.055)), s2_54652), Value(((v_54659 * 0.16) + (num(s2_54652) * 0.7)))}; call(G.fb_1220, undefined, t119373, uint32_t(2)); }); Value t2_54661 = ({ const Value t119374[] = {Value(((u_54658 * 0.08) - num(s2_54652))), Value(((v_54659 * 0.46) + (0.012 * num(m22_54643))))}; call(G.fb_1220, undefined, t119374, uint32_t(2)); }); Value t3_54662 = ({ const Value t119375[] = {add(Value((u_54658 * 0.13)), s2_54652), Value(((v_54659 * 1.05) + (0.02 * num(m22_54643))))}; call(G.fb_1220, undefined, t119375, uint32_t(2)); }); double e_54663 = (std::exp((((-v_54659) * v_54659) * 1.3)) * (1.0 - num(({ const Value t119376[] = {Value(({ double t119377 = (std::fabs(u_54658) + (0.5 * num(th_54660))); (t119377 + (0.35 * num(m22_54643))); })), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t119376, uint32_t(3)); }))));
(void)(a2_54644 = ({ double t119383 = a2_54644; (t119383 + ({ double t119382 = (e_54663 * num(k_54651)); (t119382 * num(({ const Value t119378[] = {Value(({ double t119381 = ({ double t119380 = ({ double t119379 = (0.3 + (1.15 * num(th_54660))); (t119379 + (0.85 * num(t2_54661))); }); (t119380 + (0.5 * num(t3_54662))); }); (t119381 + (0.35 * num(m22_54643))); }))}; call(G.clamp_25, undefined, t119378, uint32_t(1)); }))); })); }));
}
}
(void)(a2_54644 = (1.0 - std::exp(((-1.7) * a2_54644))));
(void)(G.A_1222 = Value(a2_54644));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = Value((0.22 * (1.0 - a2_54644))));
return undefined;
}
// fall 44282
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54695 = c[0]; Value seed2_54696 = c[1]; Value ph_54697 = c[2]; 
Value r_54698 = ({ const Value t119417[] = {seed2_54696, Value(20.0)}; call(G.dice3_1226, undefined, t119417, uint32_t(2)); }); double d_54699 = ({ call(r_54698, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_54700 = (num(W8_54695) * num(((d_54699 > 0.0) ? ({ const Value t119418[] = {Value(0.5), Value(0.62)}; call(r_54698, undefined, t119418, uint32_t(2)); }) : ({ const Value t119419[] = {Value(0.38), Value(0.5)}; call(r_54698, undefined, t119419, uint32_t(2)); })))); double wide4_54701 = (num(W8_54695) * num(({ const Value t119420[] = {Value(0.16), Value(0.23)}; call(r_54698, undefined, t119420, uint32_t(2)); }))); Value top2_54702 = ({ const Value t119421[] = {Value(0.72), Value(0.84)}; call(r_54698, undefined, t119421, uint32_t(2)); }); Value long3_54703 = ({ const Value t119422[] = {Value(0.46), Value(0.62)}; call(r_54698, undefined, t119422, uint32_t(2)); }); Value slant_54704 = ({ const Value t119423[] = {Value(0.5), Value(0.95)}; call(r_54698, undefined, t119423, uint32_t(2)); }); Value s2_54705 = ({ const Value t119424[] = {Value(0.0), Value(9.0)}; call(r_54698, undefined, t119424, uint32_t(2)); });
return Value(function(w8682, "", 2, {s2_54705, ph_54697, top2_54702, long3_54703, Value(x02_54700), Value(d_54699), slant_54704, Value(wide4_54701)}, 2));
}
// DOM8 44975
Value w8722(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(31)))), TX(24)) && equal(Value(kindOf(get(global(NM(31), SITE(80102)), NM(604), SITE(80103)))), TX(98))));
}
// function 46723
Value w8827(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_55481 = c.fn->held_()[0]; const double side7_55499 = num(c.fn->held_()[1]); const Value st4_55489 = c.fn->held_()[2]; const Value P14_55486 = c.fn->held_()[3]; const bool white2_55496 = truthy(c.fn->held_()[4]); const Value snow2_55497 = c.fn->held_()[5];   
(void)({ const Value t121851 = c2_55481; ({ const Value t121852[] = {Value(((side7_55499 * num(({ const Value t121853[] = {st4_55489, Value(0.3), Value(0.42)}; call(G.ease_28, undefined, t121853, uint32_t(3)); }))) * 1.45))}; invoke(t121851, NM(531), SITE(82008), t121852, uint32_t(1)); }); });
(void)({ const Value t121854 = self; ({ const Value t121855[] = {c2_55481, ({ const Value t121856[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_55486, undefined, t121856, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t121854, NM(2799), SITE(82009), t121855, uint32_t(4)); }); });
if (white2_55496) {
{
(void)({ const Value t121857 = snow2_55497; set(c2_55481, NM(49), t121857, SITE(82010)); t121857; });
(void)({ const Value t121858 = c2_55481; ({ const Value t121859[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t121858, NM(243), SITE(82011), t121859, uint32_t(4)); }); });
}
}
return undefined;
}
// pass 47132
Value w8862(const Call& c) { (void)c;     Value a2_55753 = c[0]; Value G15_55754 = c[1]; Value run9_55755 = c[2]; 
double p_55756 = (num(a2_55753) - (num(run9_55755) / num(G15_55754))); double j_55757 = std::floor(p_55756);
return listed({Value(((p_55756 - j_55757) * num(G15_55754))), Value(j_55757)});
}
// cut 47137
Value w8864(const Call& c) { (void)c;     Value dx_55759 = c[0]; Value dy_55760 = c[1]; Value max13_55761 = c[2]; 
return Value(Jmin(1.0, (num(max13_55761) / ({ const double t122502 = Jhypot(num(dx_55759), num(dy_55760)); truthy(t122502) ? t122502 : 1.0; }))));
}
// look 47732
Value w8910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56238 = c[0]; 
double m3_56239 = ({ Value t123411 = get(K_56238, NM(166), SITE(83353)); (num(t123411) / num(add(Value(30.0), get(K_56238, NM(257), SITE(83354))))); }); Value X_56240 = ({ Value t123416 = get(K_56238, NM(64), SITE(83355)); add(t123416, Value((({ Value t123415 = ({ Value t123412 = get(get(K_56238, NM(212), SITE(83356)), NM(0), SITE(83357)); add(t123412, Value((num(get(get(K_56238, NM(212), SITE(83358)), NM(30), SITE(83359))) / 2.0))); }); (num(t123415) - num(({ const Value t123413 = K_56238; ({ const Value t123414[] = {get(K_56238, NM(64), SITE(83360)), Value(30.0)}; invoke(t123413, NM(268), SITE(83361), t123414, uint32_t(2)); }); }))); }) / m3_56239))); }); Value own8_56241 = ({ const Value t123417 = get(get(K_56238, NM(103), SITE(83362)), NM(150), SITE(83363)); truthy(t123417) ? t123417 : Value(0.0); }); double d_56242 = ((({ Value t123419 = get(self, NM(2815), SITE(83366)); equal(t123419, ({ 0.0; undefined; })); }) || !less(get(self, NM(2367), SITE(83367)), Value(0.002), 1)) ? 0.0 : (({ double t123418 = (num(X_56240) - num(get(self, NM(2815), SITE(83364)))); (t123418 / num(get(self, NM(2367), SITE(83365)))); }) - num(own8_56241)));
(void)({ const Value t123420 = X_56240; set(self, NM(2815), t123420, SITE(83368)); t123420; });
(void)({ const Value t123425 = ((std::fabs(d_56242) > 25.0) ? Value(0.0) : ({ Value t123424 = ({ const Value t123421 = get(self, NM(908), SITE(83369)); truthy(t123421) ? t123421 : Value(0.0); }); add(t123424, Value(({ double t123423 = (d_56242 - num(({ const Value t123422 = get(self, NM(908), SITE(83370)); truthy(t123422) ? t123422 : Value(0.0); }))); (t123423 * Jmin(1.0, (num(get(self, NM(2367), SITE(83371))) * 10.0))); }))); })); set(self, NM(908), t123425, SITE(83372)); t123425; });
return undefined;
}
// wrap2 47801
double f8916(double v_56310, double from4_56311, double n3_56312) { 
return (from4_56311 + Jmod((Jmod((v_56310 - from4_56311), n3_56312) + n3_56312), n3_56312));
}
// caliper 48256
Value w8956(const Call& c) { (void)c;     Value p_56744 = c[0]; Value x_56745 = c[1]; Value y_56746 = c[2]; Value t124153 = c[3]; if (t124153.undef()) t124153 = Value(0.5); Value rot_56747 = t124153; Value t124154 = c[4]; if (t124154.undef()) t124154 = TX(1569); Value col_56748 = t124154; 
return ({ const Value t124155 = p_56744; ({ const Value t124156[] = {x_56745, y_56746, Value(function(w8957, "", 1, {col_56748}, 2)), rot_56747}; invoke(t124155, NM(410), SITE(83948), t124156, uint32_t(4)); }); });
}
// function 49052
Value w9050(const Call& c) { (void)c;   const Value G15_57014 = c.fn->held_()[0]; const Value p_57013 = c.fn->held_()[1]; const Value hx7_57018 = c.fn->held_()[2]; const Value hy2_57019 = c.fn->held_()[3]; const double a2_57020 = num(c.fn->held_()[4]);  Value p2_57024 = c[0]; 
return ({ const Value t125074 = p2_57024; ({ const Value t125075[] = {Value(0.0), Value(0.0), Value(function(w9051, "", 1, {G15_57014, p_57013, hx7_57018, hy2_57019, Value(a2_57020)}, 2))}; invoke(t125074, NM(410), SITE(84444), t125075, uint32_t(3)); }); });
}
// fivetowers 56471
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value K_58246 = c[0]; Value i_58247 = c[1]; Value T4_58248 = c[2]; 
Value g_58249 = ({ const Value t127650 = K_58246; ({ const Value t127651[] = {Value(0.42), get(T4_58248, NM(200), SITE(86044)), Value(2.2)}; invoke(t127650, NM(356), SITE(86045), t127651, uint32_t(3)); }); }); Value P14_58250 = f92(K_58246, T4_58248, made(SHAPE(1233), {g_58249, Value((less(({ const Value t127652 = T4_58248; ({ const Value t127653[] = {Value(1.0)}; invoke(t127652, NM(108), SITE(86046), t127653, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t127654[] = {K_58246, P14_58250, Value(190.0), Value(24.0), get(i_58247, NM(86), SITE(86047))}; call(G.scree_1619, undefined, t127654, uint32_t(5)); });
for (Walk t127655(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t127655.next();) { const Value t127656 = listOf(t127655.now()); Value a2_58251 = element(t127656, 0.0); Value w_58252 = element(t127656, 1.0); Value h4_58253 = element(t127656, 2.0);
(void)({ const Value t127657[] = {K_58246, P14_58250, a2_58251, Value((num(w_58252) * (0.9 + (0.3 * num(({ const Value t127658 = T4_58248; ({ const Value t127659[] = {Value(4.0), a2_58251}; invoke(t127658, NM(108), SITE(86048), t127659, uint32_t(2)); }); })))))), Value((num(h4_58253) * (0.85 + (0.3 * num(({ const Value t127660 = T4_58248; ({ const Value t127661[] = {Value(5.0), a2_58251}; invoke(t127660, NM(108), SITE(86049), t127661, uint32_t(2)); }); })))))), add(get(i_58247, NM(86), SITE(86050)), a2_58251)}; call(G.tower2_1618, undefined, t127657, uint32_t(6)); });
}
(void)({ const Value t127662[] = {K_58246, P14_58250, Value(185.0), Value(15.0), add(get(i_58247, NM(86), SITE(86051)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1619, undefined, t127662, uint32_t(6)); });
return undefined;
}
// snowy 56943
Value w9319(const Call& c) { (void)c;     Value K_58558 = c[0]; 
return Value(less(get(K_58558, NM(307), SITE(86608)), Value(0.4), 1));
}
// function 57333
Value w9374(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_58786 = c.fn->held_()[0]; const Value soft9_58789 = c.fn->held_()[1]; const Value low9_58787 = c.fn->held_()[2]; const Value more7_58788 = c.fn->held_()[3];  Value X_58790 = c[0]; Value z_58791 = c[1]; Value base9_58792 = c[2]; Value k_58793 = c[3]; Value sd_58794 = c[4]; Value w_58795 = c[5]; 
Value B12_58796 = ({ const Value t129164[] = {w_58795, X_58790}; call(G.far2_359, undefined, t129164, uint32_t(2)); }); double R3_58797 = (0.5 + (0.5 * num(({ const Value t129165[] = {sd_58794, add(Value(1430.0), k_58793), Value((num(X_58790) / ((num(z_58791) * 0.9) + 400.0)))}; call(G.noise_30, undefined, t129165, uint32_t(3)); })))); Value q2_58798 = ({ const Value t129166[] = {sd_58794, add(Value(1440.0), k_58793), Value((num(X_58790) / ((num(z_58791) * 0.16) + 80.0)))}; call(G.noise_30, undefined, t129166, uint32_t(3)); });
if (less(z_58791, Value(62.0), 0)) {
return Value(({ Value t129168 = add(V3_58786, Value(1.6)); Jmax(num(t129168), ({ double t129167 = (num(base9_58792) - 1.4); (t129167 + (0.3 * num(q2_58798))); })); }));
}
if (less(z_58791, Value(78.0), 0)) {
return Value((less(B12_58796, Value(90.0), 0) ? ({ Value t129169 = add(V3_58786, Value(1.4)); Jmax(num(t129169), (num(base9_58792) - 2.0)); }) : ({ Value t129170 = add(V3_58786, Value(0.9)); Jmax(num(t129170), (num(base9_58792) - 3.4)); })));
}
double d_58799 = Jmax(0.0, ((num(z_58791) - Jmax(70.0, num(B12_58796))) - 20.0)); Value up6_58800 = ({ Value t129175 = ({ Value t129174 = ({ const Value t129171[] = {Value((num(base9_58792) - 1.5)), add(V3_58786, Value(3.0)), ({ const Value t129172[] = {B12_58796, Value(80.0), Value(200.0)}; call(G.ease_28, undefined, t129172, uint32_t(3)); })}; call(G.mix_26, undefined, t129171, uint32_t(3)); }); add(t129174, Value(({ double t129173 = (1.0 - std::exp(((-d_58799) / num(soft9_58789)))); (t129173 * num(add(low9_58787, Value((num(more7_58788) * R3_58797))))); }))); }); add(t129175, Value(((2.0 + (num(z_58791) * 0.003)) * num(q2_58798)))); });
return ({ const Value t129176[] = {Value((num(V3_58786) - 3.0)), up6_58800, ({ const Value t129177[] = {Value((num(z_58791) - num(B12_58796))), Value(((-12.0) - (num(z_58791) * 0.05))), Value((8.0 + (num(z_58791) * 0.05)))}; call(G.ease_28, undefined, t129177, uint32_t(3)); })}; call(G.mix_26, undefined, t129176, uint32_t(3)); });
}
// function 57479
Value w9400(const Call& c) { (void)c;   const Value c2_58879 = c.fn->held_()[0];   
return ({ const Value t129413 = c2_58879; invoke(t129413, NM(143), SITE(87130), nullptr, uint32_t(0)); });
}
// table4 57946
Value w9446(const Call& c) { (void)c;     Value P14_59048 = c[0]; Value a2_59049 = c[1]; Value t129578 = c[2]; if (t129578.undef()) t129578 = Value(1.8); Value w_59050 = t129578; 
(void)({ const Value t129579 = P14_59048; ({ const Value t129580[] = {a2_59049, Value(0.7), w_59050, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t129579, NM(212), SITE(87286), t129580, uint32_t(5)); }); });
(void)({ const Value t129581 = P14_59048; ({ const Value t129582[] = {listed({listed({listed({add(a2_59049, Value(0.2)), Value(0.0)}), listed({add(a2_59049, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_59049, w_59050)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_59049, w_59050)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_59049) - 0.3)), Value(0.42)}), listed({add(a2_59049, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_59049, w_59050)) - 0.2)), Value(0.42)}), listed({add(add(a2_59049, w_59050), Value(0.3)), Value(0.42)})})}), get(P14_59048, NM(205), SITE(87287)), Value(Jmax(1.0, (0.06 * num(get(P14_59048, NM(200), SITE(87288))))))}; invoke(t129581, NM(213), SITE(87289), t129582, uint32_t(3)); }); });
return undefined;
}
// ocotillo 58967
Value w9551(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59534 = c[0]; 
Value m3_59535 = Value(array()); double n3_59536 = 7.0;
{ double i_59537 = 0.0;
for (; (i_59537 < n3_59536); (i_59537 = (i_59537 + 1.0))) {
{
double a2_59538 = ({ double t130620 = ((i_59537 - ((n3_59536 - 1.0) / 2.0)) * 0.19); (t130620 + (0.08 * (num(({ const Value t130619[] = {s2_59534, Value(i_59537)}; call(G.hash_29, undefined, t130619, uint32_t(2)); })) - 0.5))); }); double L3_59539 = (0.74 + (0.26 * num(({ const Value t130621[] = {s2_59534, Value(i_59537), Value(2.0)}; call(G.hash_29, undefined, t130621, uint32_t(3)); })))); double x_59540 = (std::sin(a2_59538) * L3_59539); double y_59541 = (std::cos(a2_59538) * L3_59539);
(void)({ const Value t130622 = m3_59535; ({ const Value t130623[] = {({ const Value t130624[] = {Value(0.0), Value(0.0), Value((x_59540 * 0.5)), Value((y_59541 * 0.56)), Value(0.008)}; call(G.stick_1739, undefined, t130624, uint32_t(5)); }), ({ const Value t130625[] = {Value((x_59540 * 0.5)), Value((y_59541 * 0.56)), Value(x_59540), Value(y_59541), Value(0.008), Value(0.011)}; call(G.stick_1739, undefined, t130625, uint32_t(6)); })}; invoke(t130622, NM(5), SITE(87899), t130623, uint32_t(2)); }); });
}
} }
return ({ const Value t130626[] = {m3_59535}; call(G.many_1737, undefined, t130626, uint32_t(1)); });
}
// pinnacle 59956
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value K_59918 = c[0]; Value i_59919 = c[1]; Value T4_59920 = c[2]; 
double w_59921 = (200.0 * num(get(T4_59920, NM(200), SITE(88624)))); double h4_59922 = (105.0 * num(get(T4_59920, NM(200), SITE(88625))));
(void)({ Value t131912 = get(T4_59920, NM(90), SITE(88626)); Value t131913 = add(get(T4_59920, NM(33), SITE(88627)), Value((h4_59922 * 0.22))); f2328(K_59918, t131912, t131913, (w_59921 * 1.7), (h4_59922 * 1.25), made(SHAPE(1567), {get(i_59919, NM(86), SITE(88628)), Value((h4_59922 * 0.9)), (less(({ const Value t131908 = T4_59920; ({ const Value t131909[] = {Value(1.0)}; invoke(t131908, NM(108), SITE(88629), t131909, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1870) : TX(1770)), get(i_59919, NM(88), SITE(88630)), ({ const Value t131910[] = {K_59918}; call(G.sunSide_1757, undefined, t131910, uint32_t(1)); }), Value((num(({ const Value t131911[] = {K_59918}; call(G.dusk_1758, undefined, t131911, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// function 60150
Value w9645(const Call& c) { (void)c;     Value a2_60091 = c[0]; 
return listed({listed({a2_60091, Value(0.0)}), listed({add(a2_60091, Value(0.1)), Value(0.34)}), listed({add(a2_60091, Value(0.3)), Value(0.4)})});
}
// plot 60419
Value w9673(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60276 = c[0]; Value i_60277 = c[1]; 
double b_60278 = std::floor((num(i_60277) / 16.0)); Value l_60279 = f2367(sd_60276, b_60278); Value k_60280 = element(l_60279, (num(i_60277) - (b_60278 * 16.0))); double N8_60281 = (equal(k_60280, Value(0.0)) ? 9.0 : 4.0); Value all6_60282 = lengthOf(({ const Value t132925 = l_60279; ({ const Value t132926[] = {Value(function(w9674, "", 1, {k_60280}, 2))}; invoke(t132925, NM(4), SITE(89364), t132926, uint32_t(1)); }); }), SITE(89365)); Value o_60283 = lengthOf(({ const Value t132929 = ({ const Value t132927 = l_60279; ({ const Value t132928[] = {Value(0.0), Value((num(i_60277) - (b_60278 * 16.0)))}; invoke(t132927, NM(197), SITE(89366), t132928, uint32_t(2)); }); }); ({ const Value t132930[] = {Value(function(w9675, "", 1, {k_60280}, 2))}; invoke(t132929, NM(4), SITE(89367), t132930, uint32_t(1)); }); }), SITE(89368)); double at14_60284 = ((N8_60281 == 9.0) ? Jmod((Jmod(num(add(o_60283, Value((b_60278 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_60282, Value(1.0)) ? (1.0 + double(i32(b_60278) & i32(1.0))) : (equal(o_60283, Value((num(all6_60282) - 1.0))) ? 3.0 : Jmod(num(o_60283), 3.0))));
return made(SHAPE(1573), {element(element(G.KIND10_1778, k_60280), 0.0), element(element(G.KIND10_1778, k_60280), 1.0), Value((less(k_60280, Value(2.0), 0) ? 6.0 : ((equal(k_60280, Value(3.0)) || equal(k_60280, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at14_60284 + 0.5) / N8_60281))});
}
// slickrock 60655
Value w9699(const Call& c) { Globals& G = *now_; (void)c;     Value X_60374 = c[0]; Value z_60375 = c[1]; Value base9_60376 = c[2]; Value k_60377 = c[3]; Value sd_60378 = c[4]; 
double off3_60379 = Jmax(0.0, (num(z_60375) - 36.0)); Value q2_60380 = ({ const Value t133118[] = {sd_60378, add(Value(1440.0), k_60377), Value((num(X_60374) / ((num(z_60375) * 0.16) + 50.0)))}; call(G.noise_30, undefined, t133118, uint32_t(3)); }); Value R3_60381 = ({ const Value t133119[] = {sd_60378, add(Value(1430.0), k_60377), Value((num(X_60374) / ((num(z_60375) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t133119, uint32_t(3)); });
if (less(z_60375, Value(400.0), 0)) {
return Value(({ Value t133122 = ({ Value t133120 = add(base9_60376, Value((off3_60379 * (0.012 + (0.03 * num(R3_60381)))))); add(t133120, Value(((0.6 + (off3_60379 * 0.012)) * num(q2_60380)))); }); (num(t133122) - (1.6 * num(({ const Value t133121[] = {Value(off3_60379), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t133121, uint32_t(3)); })))); }));
}
Value H6_60382 = ({ const Value t133123 = element(G.WALL_1791, z_60375); !t133123.none() ? t133123 : Value((less(z_60375, Value(700.0), 0) ? 17.0 : (less(z_60375, Value(1300.0), 0) ? 40.0 : (less(z_60375, Value(2600.0), 0) ? 92.0 : (less(z_60375, Value(5000.0), 0) ? 170.0 : (less(z_60375, Value(9000.0), 0) ? 260.0 : (less(z_60375, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_60383 = ({ const Value t133124[] = {sd_60378, X_60374, z_60375}; call(G.mesa2_1790, undefined, t133124, uint32_t(3)); }); double up6_60384 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t133125[] = {sd_60378, add(Value(1764.0), k_60377), Value((num(X_60374) / ((num(z_60375) * 0.7) + 200.0)))}; call(G.noise_30, undefined, t133125, uint32_t(3)); })))));
return ({ Value t133131 = ({ Value t133128 = ({ Value t133127 = ({ Value t133126 = add(base9_60376, Value((off3_60379 * 0.01))); add(t133126, Value((6.0 * num(R3_60381)))); }); add(t133127, Value((1.6 * num(q2_60380)))); }); add(t133128, Value(((num(H6_60382) * num(M7_60383)) * up6_60384))); }); add(t133131, Value((({ double t133130 = (num(H6_60382) * 0.12); (t133130 * Jmax(0.0, num(({ const Value t133129[] = {sd_60378, add(Value(1766.0), k_60377), Value((num(X_60374) / ((num(z_60375) * 0.06) + 20.0)))}; call(G.noise_30, undefined, t133129, uint32_t(3)); })))); }) * num(M7_60383)))); });
}
// set4 60685
Value w9707(const Call& c) { (void)c;     Value n3_60421 = c[0]; Value f3_60422 = c[1]; 
return ({ const Value t133156 = global(NM(136), SITE(89474)); ({ const Value t133157[] = {made(SHAPE(10), {n3_60421}), Value(function(w9708, "", 2, {f3_60422}, 2))}; invoke(t133156, NM(80), SITE(89475), t133157, uint32_t(2)); }); });
}
// lightLine 61055
Value w9732(const Call& c) { Globals& G = *now_; (void)c;     Value K_60514 = c[0]; Value P14_60515 = c[1]; Value l_60516 = c[2]; Value q2_60517 = c[3]; Value t133292 = c[4]; if (t133292.undef()) t133292 = Value(1.6); Value w_60518 = t133292; 
if (equal(Value(kindOf(q2_60517)), TX(1737))) {
return ({ ({ const bool t133294 = less(get(get(K_60514, NM(154), SITE(89509)), NM(189), SITE(89510)), Value(0.02), 0); t133294 ? Value(t133294) : ({ const Value t133293[] = {K_60514, P14_60515, Value(function(w9733, "", 2, {l_60516, q2_60517, w_60518}, 2))}; call(G.alive_1522, undefined, t133293, uint32_t(3)); }); }); undefined; });
}
Value d_60519 = get(get(K_60514, NM(154), SITE(89511)), NM(189), SITE(89512));
if (less(d_60519, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t133295 = P14_60515; ({ const Value t133296[] = {l_60516, ({ const Value t133297 = K_60514; ({ const Value t133298[] = {q2_60517, Value((0.24 * num(d_60519)))}; invoke(t133297, NM(198), SITE(89513), t133298, uint32_t(2)); }); }), Value((num(w_60518) * 3.0))}; invoke(t133295, NM(213), SITE(89514), t133296, uint32_t(3)); }); });
(void)({ const Value t133299 = P14_60515; ({ const Value t133300[] = {l_60516, ({ const Value t133301 = K_60514; ({ const Value t133302[] = {({ const Value t133303 = K_60514; ({ const Value t133304[] = {q2_60517, G.WHITE2_275, Value(0.3)}; invoke(t133303, NM(199), SITE(89515), t133304, uint32_t(3)); }); }), Value((0.92 * num(d_60519)))}; invoke(t133301, NM(198), SITE(89516), t133302, uint32_t(2)); }); }), w_60518}; invoke(t133299, NM(213), SITE(89517), t133300, uint32_t(3)); }); });
return undefined;
}
// palmRow 61256
Value w9743(const Call& c) { (void)c;     Value town2_60569 = c[0]; 
return Value(function(w9744, "", 3, {town2_60569}, 2));
}
// function 61488
Value w9771(const Call& c) { (void)c;   const Value k_60639 = c.fn->held_()[0];  Value q2_60640 = c[0]; 
return ({ const Value t133499 = k_60639; ({ const Value t133500[] = {element(q2_60640, 0.0)}; invoke(t133499, NM(249), SITE(89696), t133500, uint32_t(1)); }); });
}
// cars2 62460
Value w9818(const Call& c) { (void)c;     Value K_60764 = c[0]; Value i_60765 = c[1]; Value z_60766 = c[2]; Value l_60767 = c[3]; 
for (Walk t133627(l_60767); t133627.next();) { const Value t133628 = listOf(t133627.now()); Value d_60768 = element(t133628, 0.0); Value k_60769 = element(t133628, 1.0); Value paint4_60770 = element(t133628, 2.0); Value t133629 = element(t133628, 3.0); if (t133629.undef()) t133629 = Value(1.0); Value dir_60771 = t133629; Value t133630 = element(t133628, 4.0); if (t133630.undef()) t133630 = Value(4.7); Value len_60772 = t133630;
(void)({ const Value t133631 = K_60764; ({ const Value t133632[] = {made(SHAPE(430), {k_60769, add(get(i_60765, NM(64), SITE(89746)), d_60768), dir_60771, Value(0.0), len_60772, paint4_60770, Value(0.0), Value(1.0), Value(true)}), z_60766, Value(function(w9819, "", 1, {K_60764, z_60766}, 2))}; invoke(t133631, NM(1455), SITE(89747), t133632, uint32_t(3)); }); });
}
return undefined;
}
// needle 62913
Value w9867(const Call& c) { Globals& G = *now_; (void)c;     Value K_61102 = c[0]; Value i_61103 = c[1]; Value T4_61104 = c[2]; 
double g_61105 = Jmin(1.0, ((158.0 / num(get(T4_61104, NM(200), SITE(90241)))) / 260.0)); Value P14_61106 = ({ const Value t134490[] = {K_61102, T4_61104, made(SHAPE(788), {Value(g_61105)})}; call(G.kit3_1880, undefined, t134490, uint32_t(3)); }); Value q2_61107 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t134491 = P14_61106; ({ const Value t134492[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_61107}; invoke(t134491, NM(211), SITE(90242), t134492, uint32_t(2)); }); });
(void)({ const Value t134493 = P14_61106; ({ const Value t134494[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t134493, NM(218), SITE(90243), t134494, uint32_t(2)); }); });
(void)({ const Value t134495 = P14_61106; ({ const Value t134496[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t134495, NM(213), SITE(90244), t134496, uint32_t(3)); }); });
(void)({ const Value t134497 = P14_61106; ({ const Value t134498[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t134497, NM(211), SITE(90245), t134498, uint32_t(2)); }); });
(void)({ const Value t134499 = P14_61106; ({ const Value t134500[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_61103, NM(86), SITE(90246)), made(SHAPE(420), {Value(1.0), Value(0.95)})}; invoke(t134499, NM(222), SITE(90247), t134500, uint32_t(10)); }); });
(void)({ const Value t134501 = P14_61106; ({ const Value t134502[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_61107}; invoke(t134501, NM(211), SITE(90248), t134502, uint32_t(2)); }); });
if (less(get(get(K_61102, NM(154), SITE(90249)), NM(189), SITE(90250)), Value(0.02), 1)) {
{
Value C5_61108 = ({ const Value t134503[] = {K_61102, Value(3.0), Value(18.0)}; call(G.hue_1815, undefined, t134503, uint32_t(3)); });
(void)({ const Value t134504 = P14_61106; ({ const Value t134505[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t134506 = K_61102; ({ const Value t134507[] = {C5_61108, Value((0.9 * num(get(get(K_61102, NM(154), SITE(90251)), NM(189), SITE(90252)))))}; invoke(t134506, NM(198), SITE(90253), t134507, uint32_t(2)); }); }), Value(2.0)}; invoke(t134504, NM(213), SITE(90254), t134505, uint32_t(3)); }); });
(void)({ const Value t134508 = P14_61106; ({ const Value t134509[] = {Value(0.0), Value(218.0), Value(46.0), C5_61108, Value(0.24)}; invoke(t134508, NM(227), SITE(90255), t134509, uint32_t(5)); }); });
}
}
(void)({ const Value t134510 = P14_61106; ({ const Value t134511[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t134510, NM(225), SITE(90256), t134511, uint32_t(5)); }); });
return undefined;
}
// archdam 63095
Value w9883(const Call& c) { Globals& G = *now_; (void)c;     Value K_61196 = c[0]; Value i_61197 = c[1]; Value T4_61198 = c[2]; 
Value o_61199 = ({ const Value t134811[] = {K_61196, i_61197, T4_61198, Value(40.0)}; call(G.across_1610, undefined, t134811, uint32_t(4)); });
if (!truthy(o_61199)) {
return undefined;
}
Value up6_61200 = ({ const Value t134812[] = {K_61196, get(i_61197, NM(64), SITE(90446)), get(o_61199, NM(88), SITE(90447)), get(get(o_61199, NM(69), SITE(90448)), NM(401), SITE(90449))}; call(G.hidden_1888, undefined, t134812, uint32_t(4)); });
if (less(up6_61200, Value(60.0), 1)) {
return undefined;
}
Value P14_61201 = ({ const Value t134813[] = {K_61196, ({ Obj* t134814 = object(2); copyInto(t134814, get(o_61199, NM(811), SITE(90450))); t134814->put(NM(33), Value(({ Value t134815 = get(get(o_61199, NM(811), SITE(90451)), NM(33), SITE(90452)); (num(t134815) - (num(up6_61200) * num(get(get(o_61199, NM(811), SITE(90453)), NM(200), SITE(90454))))); }))); Value{t134814}; }), made(SHAPE(1233), {Value(Jmax(1.0, (0.95 / num(get(get(o_61199, NM(811), SITE(90455)), NM(200), SITE(90456)))))), Value((less(({ const Value t134816 = T4_61198; ({ const Value t134817[] = {Value(1.0)}; invoke(t134816, NM(108), SITE(90457), t134817, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t134813, uint32_t(3)); }); Value rock3_61202 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W8_61203 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t134818 = P14_61201; ({ const Value t134819[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_61201, NM(200), SITE(90458))))))}; invoke(t134818, NM(213), SITE(90459), t134819, uint32_t(3)); }); });
Value arch4_61204 = Value(array()); Value st4_61205 = Value(array());
{ double e_61206 = 0.0;
for (; (e_61206 <= 20.0); (e_61206 = (e_61206 + 1.0))) {
{
double u_61207 = (((e_61206 / 20.0) * 2.0) - 1.0); double y_61208 = (14.0 + (58.0 * (1.0 - (u_61207 * u_61207))));
(void)({ const Value t134821 = arch4_61204; ({ const Value t134822[] = {listed({Value((u_61207 * 118.0)), Value(y_61208)})}; invoke(t134821, NM(5), SITE(90460), t134822, uint32_t(1)); }); });
if ((Jmod(e_61206, 2.0) == 0.0)) {
(void)({ const Value t134823 = st4_61205; ({ const Value t134824[] = {listed({listed({Value((u_61207 * 118.0)), Value(y_61208)}), listed({Value((u_61207 * 118.0)), Value(78.0)})})}; invoke(t134823, NM(5), SITE(90461), t134824, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134825 = P14_61201; ({ const Value t134826[] = {listed({arch4_61204}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_61201, NM(200), SITE(90462))))))}; invoke(t134825, NM(213), SITE(90463), t134826, uint32_t(3)); }); });
(void)({ const Value t134827 = P14_61201; ({ const Value t134828[] = {st4_61205, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t134827, NM(213), SITE(90464), t134828, uint32_t(3)); }); });
for (Walk t134829(listed({Value((-1.0)), Value(1.0)})); t134829.next();) { Value d_61209 = t134829.now();
{
Value l_61210 = listed({listed({Value((num(d_61209) * 260.0)), Value((-20.0))})});
{ double e_61211 = 0.0;
for (; (e_61211 <= 10.0); (e_61211 = (e_61211 + 1.0))) {
(void)({ const Value t134831 = l_61210; ({ const Value t134832[] = {listed({Value((num(d_61209) * (250.0 - (e_61211 * 17.0)))), Value(({ double t134834 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_61211 / 10.0) * 0.62) + 0.02))))); (t134834 * (0.8 + (0.3 * num(({ const Value t134833[] = {get(i_61197, NM(86), SITE(90465)), Value(e_61211), add(d_61209, Value(1.0))}; call(G.hash_29, undefined, t134833, uint32_t(3)); }))))); }))})}; invoke(t134831, NM(5), SITE(90466), t134832, uint32_t(1)); }); });
} }
(void)({ const Value t134835 = l_61210; ({ const Value t134836[] = {listed({Value((num(d_61209) * 72.0)), Value(40.0)}), listed({Value((num(d_61209) * 66.0)), Value(18.0)}), listed({Value((num(d_61209) * 62.0)), Value((-20.0))})}; invoke(t134835, NM(5), SITE(90467), t134836, uint32_t(3)); }); });
(void)({ const Value t134837[] = {K_61196, P14_61201, l_61210, rock3_61202, Value(9.0), Value(0.13)}; call(G.beds_1892, undefined, t134837, uint32_t(6)); });
(void)({ const Value t134838 = P14_61201; ({ const Value t134839[] = {listed({listed({Value((num(d_61209) * 66.0)), Value((-2.0))}), listed({Value((num(d_61209) * 66.0)), Value(9.0)}), listed({Value((num(d_61209) * 250.0)), Value(9.0)}), listed({Value((num(d_61209) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t134838, NM(211), SITE(90468), t134839, uint32_t(3)); }); });
}
}
(void)({ const Value t134840 = P14_61201; ({ const Value t134841[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W8_61203}; invoke(t134840, NM(211), SITE(90469), t134841, uint32_t(2)); }); });
(void)({ const Value t134842 = P14_61201; ({ const Value t134843[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t134842, NM(212), SITE(90470), t134843, uint32_t(5)); }); });
for (Walk t134844(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t134844.next();) { Value a2_61212 = t134844.now();
{
(void)({ const Value t134845 = P14_61201; ({ const Value t134846[] = {Value((num(a2_61212) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W8_61203, Value(7.6)}; invoke(t134845, NM(223), SITE(90471), t134846, uint32_t(6)); }); });
(void)({ const Value t134847 = P14_61201; ({ const Value t134848[] = {Value((num(a2_61212) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t134847, NM(212), SITE(90472), t134848, uint32_t(5)); }); });
(void)({ const Value t134849 = P14_61201; ({ const Value t134850[] = {listed({listed({Value((num(a2_61212) - 3.0)), Value(25.0)}), listed({Value((num(a2_61212) - 1.4)), Value(28.6)}), listed({add(a2_61212, Value(1.4)), Value(28.6)}), listed({add(a2_61212, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t134849, NM(211), SITE(90473), t134850, uint32_t(2)); }); });
(void)({ const Value t134851 = P14_61201; ({ const Value t134852[] = {Value((num(a2_61212) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_61197, NM(86), SITE(90474)), a2_61212), made(SHAPE(423), {Value(1.0)})}; invoke(t134851, NM(222), SITE(90475), t134852, uint32_t(10)); }); });
(void)({ const Value t134853 = P14_61201; ({ const Value t134854[] = {listed({listed({Value((num(a2_61212) - 4.0)), Value(0.0)}), listed({Value((num(a2_61212) - 4.0)), Value(24.0)}), listed({add(a2_61212, Value(4.0)), Value(24.0)}), listed({add(a2_61212, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t134853, NM(220), SITE(90476), t134854, uint32_t(3)); }); });
}
}
{ double e_61213 = 0.0;
for (; (e_61213 < 9.0); (e_61213 = (e_61213 + 1.0))) {
(void)({ const Value t134856 = P14_61201; ({ const Value t134857[] = {Value(((-64.0) + (e_61213 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t134856, NM(225), SITE(90477), t134857, uint32_t(4)); }); });
} }
(void)({ const Value t134858[] = {K_61196, P14_61201, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_287, undefined, t134858, uint32_t(6)); });
return undefined;
}
// milepin 64081
Value w9988(const Call& c) { (void)c;     Value K_61836 = c[0]; Value q2_61837 = c[1]; Value T4_61838 = c[2]; 
Value P14_61839 = f92(K_61836, T4_61838, undefined);
(void)({ const Value t136542 = P14_61839; ({ const Value t136543[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_61839, NM(205), SITE(91522)), Value(1.2)}; invoke(t136542, NM(213), SITE(91523), t136543, uint32_t(3)); }); });
(void)({ const Value t136544 = P14_61839; ({ const Value t136545[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t136544, NM(212), SITE(91524), t136545, uint32_t(5)); }); });
(void)({ const Value t136546 = P14_61839; ({ const Value t136547[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_61837, NM(92), SITE(91525)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t136546, NM(60), SITE(91526), t136547, uint32_t(5)); }); });
for (Walk t136548(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t136548.next();) { Value a2_61840 = t136548.now();
(void)({ const Value t136549 = P14_61839; ({ const Value t136550[] = {listed({listed({Value((num(a2_61840) - 0.25)), Value(0.0)}), listed({a2_61840, Value(0.8)}), listed({add(a2_61840, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t136549, NM(211), SITE(91527), t136550, uint32_t(2)); }); });
}
return undefined;
}
// cottontail 64174
Value w9996(const Call& c) { Globals& G = *now_; (void)c;     Value K_61890 = c[0]; Value q2_61891 = c[1]; 
(void)({ const Value t136696[] = {K_61890, q2_61891, TX(711), Value(2.0), Value(2.4), made(SHAPE(1603), {listed({TX(7521), TX(7522)}), Value(0.8), Value(1.0)})}; call(G.flock_1916, undefined, t136696, uint32_t(6)); });
return undefined;
}
// yoga 64177
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value K_61892 = c[0]; Value q2_61893 = c[1]; Value T4_61894 = c[2]; 
if ((less(get(get(K_61892, NM(102), SITE(91639)), NM(83), SITE(91640)), Value(0.1), 1) || !truthy(({ const Value t136697[] = {K_61892}; call(G.day7_1905, undefined, t136697, uint32_t(1)); })))) {
return undefined;
}
Value P14_61895 = f92(K_61892, T4_61894, undefined);
{ double e_61896 = 0.0;
for (; (e_61896 < 3.0); (e_61896 = (e_61896 + 1.0))) {
{
(void)({ const Value t136699 = P14_61895; ({ const Value t136700[] = {Value(((-3.6) + (e_61896 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t136701 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t136701, e_61896); }), Value(false)}; invoke(t136699, NM(212), SITE(91641), t136700, uint32_t(6)); }); });
(void)({ const Value t136702[] = {K_61892, q2_61893, Value(((-2.7) + (e_61896 * 2.6))), made(SHAPE(3), {({ Value t136704 = listed({TX(1026), TX(250), TX(7523)}); element(t136704, Jmod(({ double t136703 = e_61896; (t136703 + std::fabs(num(get(q2_61893, NM(92), SITE(91642))))); }), 3.0)); }), Value(1.0)}), Value(e_61896)}; call(G.doer_1908, undefined, t136702, uint32_t(5)); });
}
} }
return undefined;
}
// horses 65058
Value w10098(const Call& c) { (void)c;     Value K_62440 = c[0]; Value q2_62441 = c[1]; 
(void)({ const Value t138021 = K_62440; ({ const Value t138022[] = {q2_62441, TX(968), made(SHAPE(1212), {Value(5.0), Value(18.0)})}; invoke(t138021, NM(1430), SITE(92438), t138022, uint32_t(3)); }); });
return undefined;
}
// sausage 66693
Value w10234(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139753[] = {Value(5.0), Value(function(w10235, "", 1, {}, 2))}; call(G.set5_1955, undefined, t139753, uint32_t(2)); });
}
// van 67033
Value w10281(const Call& c) { (void)c;     Value K_63379 = c[0]; Value q2_63380 = c[1]; Value o_63381 = c[2]; 
return ({ const Value t139972 = K_63379; ({ const Value t139973[] = {({ Obj* t139974 = object(6); t139974->put(NM(96), Value(1.0)); t139974->put(NM(150), Value(0.0)); t139974->put(NM(521), Value(0.0)); t139974->put(NM(835), Value(1.0)); t139974->put(NM(519), Value(true)); copyInto(t139974, o_63381); Value{t139974}; }), get(q2_63380, NM(88), SITE(93503)), get(get(K_63379, NM(101), SITE(93504)), NM(344), SITE(93505))}; invoke(t139972, NM(1455), SITE(93506), t139973, uint32_t(3)); }); });
}
// impala 67060
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value K_63409 = c[0]; Value q2_63410 = c[1]; Value T4_63411 = c[2]; 
(void)({ Value t140009 = ({ const Value t140008[] = {T4_63411, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2000, undefined, t140008, uint32_t(4)); }); f2532(K_63409, q2_63410, T4_63411, TX(1340), t140009, 22.0, made(SHAPE(1657), {Value(function(w10294, "each", 2, {}, 2))})); });
return undefined;
}
// camp 67478
Value w10363(const Call& c) { (void)c;     Value K_63747 = c[0]; Value q2_63748 = c[1]; Value T4_63749 = c[2]; 
(void)({ Value t141012 = get(q2_63748, NM(64), SITE(94151)); Value t141013 = get(q2_63748, NM(88), SITE(94152)); f2543(K_63747, t141012, t141013, get(q2_63748, NM(92), SITE(94153)), T4_63749); });
return undefined;
}
// function 68002
Value w10427(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64096 = c.fn->held_()[0]; const Value i_64097 = c.fn->held_()[1]; const Value T4_64098 = c.fn->held_()[2];   
return ({ const Value t142048 = G.things5_2027; ({ const Value t142049[] = {K_64096, i_64097, T4_64098}; invoke(t142048, NM(2895), SITE(94874), t142049, uint32_t(3)); }); });
}
// taxirank 68193
Value w10440(const Call& c) { Globals& G = *now_; (void)c;     Value K_64201 = c[0]; Value i_64202 = c[1]; Value T4_64203 = c[2]; 
if (!truthy(({ const Value t142398[] = {K_64201, i_64202, Value((-30.0)), Value(30.0)}; call(G.wide2_2020, undefined, t142398, uint32_t(4)); }))) {
return undefined;
}
Value P14_64204 = ({ const Value t142399[] = {K_64201, i_64202, T4_64203}; call(G.at5_2019, undefined, t142399, uint32_t(3)); }); Value n3_64205 = ({ const Value t142400[] = {K_64201, get(i_64202, NM(86), SITE(95144))}; call(G.lamp4_1983, undefined, t142400, uint32_t(2)); });
{ double e_64206 = 0.0;
for (; (e_64206 < 7.0); (e_64206 = (e_64206 + 1.0))) {
(void)({ const Value t142402 = K_64201; ({ const Value t142403[] = {made(SHAPE(1694), {TX(1042), Value(({ double t142405 = ({ double t142404 = (num(get(i_64202, NM(64), SITE(95145))) - 21.0); (t142404 + (e_64206 * 6.4)); }); (t142405 + double(i32(e_64206) & i32(1.0))); })), Value(((Jmod(e_64206, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t142408 = listed({TX(7470), TX(7470), TX(7729), TX(7730)}); element(t142408, double(i32((num(({ const Value t142406 = T4_64203; ({ const Value t142407[] = {Value(e_64206)}; invoke(t142406, NM(108), SITE(95146), t142407, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t142409 = T4_64203; ({ const Value t142410[] = {Value((e_64206 + 10.0))}; invoke(t142409, NM(108), SITE(95147), t142410, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7704) : null)}), ({ Value t142411 = add(get(i_64202, NM(88), SITE(95148)), Value(1.0)); add(t142411, Value((Jmod(e_64206, 2.0) * 3.0))); }), get(get(K_64201, NM(101), SITE(95149)), NM(344), SITE(95150))}; invoke(t142402, NM(1455), SITE(95151), t142403, uint32_t(3)); }); });
} }
(void)({ const Value t142412 = P14_64204; ({ const Value t142413[] = {({ const Value t142414 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t142415[] = {Value(function(w10441, "", 1, {}, 2))}; invoke(t142414, NM(41), SITE(95152), t142415, uint32_t(1)); }); }), ({ const Value t142416 = T4_64203; ({ const Value t142417[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t142416, NM(206), SITE(95153), t142417, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_64204, NM(200), SITE(95154))))))}; invoke(t142412, NM(213), SITE(95155), t142413, uint32_t(3)); }); });
(void)({ const Value t142418 = P14_64204; ({ const Value t142419[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t142420 = T4_64203; ({ const Value t142421[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t142420, NM(206), SITE(95156), t142421, uint32_t(1)); }); })}; invoke(t142418, NM(211), SITE(95157), t142419, uint32_t(2)); }); });
if (less(n3_64205, Value(0.01), 1)) {
for (Walk t142422(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t142422.next();) { Value a2_64208 = t142422.now();
(void)({ const Value t142423[] = {K_64201, ({ const Value t142424 = P14_64204; ({ const Value t142425[] = {a2_64208}; invoke(t142424, NM(90), SITE(95158), t142425, uint32_t(1)); }); }), ({ const Value t142426 = P14_64204; ({ const Value t142427[] = {Value(4.1)}; invoke(t142426, NM(207), SITE(95159), t142427, uint32_t(1)); }); }), Value((4.0 * num(get(P14_64204, NM(200), SITE(95160))))), G.WARM9_1988, Value((0.4 * num(n3_64205)))}; call(G.glow_1732, undefined, t142423, uint32_t(6)); });
}
}
(void)({ const Value t142428 = P14_64204; ({ const Value t142429[] = {TX(7731), Value(0.0), Value(4.5), Value(0.66), ({ const Value t142430 = K_64201; ({ const Value t142431[] = {G.WHITE10_1987, Value(0.9)}; invoke(t142430, NM(198), SITE(95161), t142431, uint32_t(2)); }); })}; invoke(t142428, NM(60), SITE(95162), t142429, uint32_t(5)); }); });
{ double j_64209 = 0.0;
for (; (j_64209 < 9.0); (j_64209 = (j_64209 + 1.0))) {
(void)({ const Value t142433 = K_64201; ({ const Value t142434[] = {Value(({ double t142438 = ({ double t142435 = (num(get(i_64202, NM(64), SITE(95163))) - 22.0); (t142435 + (j_64209 * 5.2)); }); (t142438 + (num(({ const Value t142436 = T4_64203; ({ const Value t142437[] = {Value((30.0 + j_64209))}; invoke(t142436, NM(108), SITE(95164), t142437, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_64202, NM(88), SITE(95165))) - 1.0)), ({ Obj* t142439 = object(4); copyInto(t142439, ({ const Value t142440 = K_64201; ({ const Value t142441[] = {Value(Jmod(num(({ Value t142442 = get(i_64202, NM(86), SITE(95166)); add(t142442, Value(j_64209)); })), 97.0))}; invoke(t142440, NM(330), SITE(95167), t142441, uint32_t(1)); }); })); t142439->put(NM(95), ({ Value t142443 = listed({TX(51), TX(950), TX(49), TX(51), TX(857)}); element(t142443, Jmod(j_64209, 5.0)); })); t142439->put(NM(10), ((Jmod(j_64209, 4.0) == 3.0) ? TX(62) : ({ 0.0; undefined; }))); t142439->put(NM(96), Value((truthy(double(i32(j_64209) & i32(1.0))) ? (-1.0) : 1.0))); Value{t142439}; })}; invoke(t142433, NM(107), SITE(95168), t142434, uint32_t(3)); }); });
} }
return undefined;
}
// function 69105
Value w10521(const Call& c) { (void)c;     Value v_64533 = c[0]; 
return Value((num(v_64533) * 0.88));
}
// P26 69533
Value w10572(const Call& c) { (void)c;     Value t_64704 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_64704 : ({ const Value t143927[] = {t_64704}; construct(global(NM(348), SITE(96066)), t143927, uint32_t(1)); }));
}
// pen5 69540
Value w10577(const Call& c) { (void)c;     Value K_64711 = c[0]; Value x_64712 = c[1]; Value y_64713 = c[2]; Value m3_64714 = c[3]; Value ink_64715 = c[4]; Value t143946 = c[5]; if (t143946.undef()) t143946 = Value(1.0); Value dir_64716 = t143946; 
const Value t143947 = K_64711; needObject(t143947); Value c2_64717 = get(t143947, NM(110), SITE(96086)); Value X_64718 = Value(function(w10578, "X", 1, {x_64712, m3_64714, dir_64716}, 2)); Value Y_64719 = Value(function(w10579, "Y", 1, {y_64713, m3_64714}, 2));
return made(SHAPE(1715), {X_64718, Y_64719, m3_64714, ink_64715, dir_64716, Value(function(w10580, "area", 2, {c2_64717, X_64718, Y_64719, ink_64715, x_64712, m3_64714, dir_64716, y_64713}, 0)), Value(function(w10581, "lines", 3, {c2_64717, X_64718, Y_64719, ink_64715, x_64712, m3_64714, dir_64716, y_64713}, 0)), Value(function(w10582, "curve", 2, {c2_64717, X_64718, Y_64719, ink_64715, x_64712, m3_64714, dir_64716, y_64713}, 0)), Value(function(w10583, "box", 6, {}, 0)), Value(function(w10584, "disc", 5, {c2_64717, X_64718, Y_64719, m3_64714, ink_64715, x_64712, dir_64716, y_64713}, 0)), Value(function(w10585, "text", 5, {m3_64714, K_64711, c2_64717, X_64718, Y_64719, x_64712, dir_64716, y_64713}, 0))});
}
// shop 72034
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value K_65960 = c[0]; Value i_65961 = c[1]; Value B12_65962 = c[2]; Value T4_65963 = c[3]; 
Value P14_65964 = ({ const Value t147355[] = {K_65960, ({ const Value t147356 = B12_65962; ({ const Value t147357[] = {Value(0.0)}; invoke(t147356, NM(90), SITE(98318), t147357, uint32_t(1)); }); }), ({ const Value t147358 = B12_65962; ({ const Value t147359[] = {Value(0.0)}; invoke(t147358, NM(207), SITE(98319), t147359, uint32_t(1)); }); }), get(B12_65962, NM(200), SITE(98320)), get(T4_65963, NM(205), SITE(98321))}; call(G.pen5_2079, undefined, t147355, uint32_t(5)); }); Value r_65965 = Value(function(w10735, "r", 1, {i_65961}, 2)); Value mat5_65966 = Value(function(w10736, "mat5", 1, {K_65960, T4_65963}, 2)); Value acc_65967 = ({ const Value t147360 = K_65960; ({ const Value t147361[] = {({ const Value t147362 = T4_65963; ({ const Value t147363[] = {get(T4_65963, NM(848), SITE(98322))}; invoke(t147362, NM(614), SITE(98323), t147363, uint32_t(1)); }); })}; invoke(t147360, NM(198), SITE(98324), t147361, uint32_t(1)); }); }); const Value t147364 = K_65960; needObject(t147364); Value c2_65968 = get(t147364, NM(110), SITE(98325)); Value L3_65969 = get(t147364, NM(154), SITE(98326));
(void)({ const double t147365 = 1.0; set(c2_65968, NM(144), Value(t147365), SITE(98327)); t147365; });
(void)({ const Value t147366 = P14_65964; ({ const Value t147367[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f10736(listed({Value(222.0), Value(214.0), Value(190.0)}), K_65960, T4_65963)}; invoke(t147366, NM(212), SITE(98328), t147367, uint32_t(5)); }); });
(void)({ const Value t147368 = P14_65964; ({ const Value t147369[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f10736(listed({Value(170.0), Value(172.0), Value(168.0)}), K_65960, T4_65963)}; invoke(t147368, NM(211), SITE(98329), t147369, uint32_t(2)); }); });
(void)({ const Value t147370 = P14_65964; ({ const Value t147371[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_65967}; invoke(t147370, NM(212), SITE(98330), t147371, uint32_t(5)); }); });
(void)({ const Value t147372 = P14_65964; ({ const Value t147373[] = {({ const Value t147374 = get(i_65961, NM(18), SITE(98331)); truthy(t147374) ? t147374 : TX(7806); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t147375 = get(i_65961, NM(18), SITE(98332)); truthy(t147375) ? t147375 : TX(7806); }), SITE(98333)))))), ({ const Value t147376 = K_65960; ({ const Value t147377[] = {G.WHITE12_2069, Value(0.95)}; invoke(t147376, NM(198), SITE(98334), t147377, uint32_t(2)); }); })}; invoke(t147372, NM(60), SITE(98335), t147373, uint32_t(5)); }); });
(void)({ const Value t147378 = T4_65963; ({ const Value t147379[] = {B12_65962}; invoke(t147378, NM(398), SITE(98336), t147379, uint32_t(1)); }); });
{ double e_65973 = 0.0;
for (; (e_65973 < 3.0); (e_65973 = (e_65973 + 1.0))) {
{ double q2_65974 = 0.0;
for (; ({ double t147382 = q2_65974; (t147382 < (4.0 - e_65973)); }); (q2_65974 = (q2_65974 + 1.0))) {
(void)({ const Value t147383 = P14_65964; ({ const Value t147384[] = {Value(({ double t147385 = ((-6.3) + (q2_65974 * 0.42)); (t147385 + (e_65973 * 0.21)); })), Value((e_65973 * 0.32)), Value(0.38), Value(0.3), f10736(({ Value t147387 = G.FRUIT3_2131; element(t147387, Jmod(({ double t147386 = q2_65974; (t147386 + e_65973); }), 5.0)); }), K_65960, T4_65963), Value(true)}; invoke(t147383, NM(212), SITE(98337), t147384, uint32_t(6)); }); });
} }
} }
Value pot_65970 = get(({ const Value t147388[] = {Value(3.0)}; call(G.areca_2096, undefined, t147388, uint32_t(1)); }), NM(194), SITE(98338));
for (Walk t147389(listed({Value((-8.6)), Value(9.2)})); t147389.next();) { Value a2_65975 = t147389.now();
{
(void)({ const Value t147390 = P14_65964; ({ const Value t147391[] = {Value((num(a2_65975) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f10736(listed({Value(176.0), Value(108.0), Value(76.0)}), K_65960, T4_65963)}; invoke(t147390, NM(212), SITE(98339), t147391, uint32_t(5)); }); });
for (Walk t147392(pot_65970); t147392.next();) { Value g_65976 = t147392.now();
(void)({ const Value t147393 = P14_65964; ({ const Value t147394[] = {({ const Value t147395 = g_65976; ({ const Value t147396[] = {Value(function(w10737, "", 1, {a2_65975}, 2))}; invoke(t147395, NM(41), SITE(98340), t147396, uint32_t(1)); }); }), f10736(listed({Value(99.0), Value(119.0), Value(74.0)}), K_65960, T4_65963), Value(false)}; invoke(t147393, NM(211), SITE(98341), t147394, uint32_t(3)); }); });
}
}
}
(void)({ const Value t147397 = G.littles6_2137; ({ const Value t147398[] = {K_65960, made(SHAPE(1728), {get(i_65961, NM(86), SITE(98342)), add(get(i_65961, NM(64), SITE(98343)), Value(11.4)), Value(45.0)}), made(SHAPE(1729), {({ const Value t147399 = P14_65964; ({ const Value t147400[] = {Value(11.4)}; invoke(t147399, NM(90), SITE(98344), t147400, uint32_t(1)); }); }), ({ const Value t147401 = P14_65964; ({ const Value t147402[] = {Value(0.0)}; invoke(t147401, NM(207), SITE(98345), t147402, uint32_t(1)); }); }), get(B12_65962, NM(200), SITE(98346)), get(T4_65963, NM(205), SITE(98347)), mat5_65966, Value(function(w10738, "shade", 0, {}, 0)), r_65965})}; invoke(t147397, NM(2901), SITE(98348), t147398, uint32_t(3)); }); });
if (less(f10735(Value(4.0), i_65961), Value(0.8), 0)) {
{ double e_65979 = 0.0;
for (; (e_65979 < 3.0); (e_65979 = (e_65979 + 1.0))) {
(void)({ const Value t147404[] = {P14_65964, Value(((-3.0) + (e_65979 * 0.6))), f10736(listed({Value(190.0), Value(58.0), Value(48.0)}), K_65960, T4_65963)}; call(G.stool_2134, undefined, t147404, uint32_t(3)); });
} }
}
if (less(get(L3_65969, NM(189), SITE(98349)), Value(0.01), 1)) {
(void)({ const Value t147405[] = {K_65960, P14_65964, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t147407 = G.NEON3_2074; element(t147407, ({ Value t147406 = listed({TX(20), TX(22), TX(2051)}); element(t147406, Jmod(num(get(i_65961, NM(86), SITE(98350))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2081, undefined, t147405, uint32_t(5)); });
}
return undefined;
}
// splitgate 73076
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value K_66297 = c[0]; Value i_66298 = c[1]; Value T4_66299 = c[2]; 
Value P14_66300 = ({ const Value t148322[] = {K_66297, T4_66299, Value(1.0), Value(1.0)}; call(G.P0_2149, undefined, t148322, uint32_t(4)); }); const Value t148323 = T4_66299; needObject(t148323); Value r_66301 = get(t148323, NM(108), SITE(98879)); Value st4_66302 = ({ const Value t148324 = T4_66299; ({ const Value t148325[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t148324, NM(206), SITE(98880), t148325, uint32_t(1)); }); }); Value rim4_66303 = ({ const Value t148326 = T4_66299; ({ const Value t148327[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t148326, NM(206), SITE(98881), t148327, uint32_t(1)); }); }); Value black_66304 = ({ const Value t148328 = T4_66299; ({ const Value t148329[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t148328, NM(206), SITE(98882), t148329, uint32_t(1)); }); }); double n3_66305 = (3.0 + (2.0 * double(i32((num(({ const Value t148330[] = {Value(1.0)}; call(r_66301, undefined, t148330, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t148331 = P14_66300; ({ const Value t148332[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_66302}; invoke(t148331, NM(212), SITE(98883), t148332, uint32_t(5)); }); });
(void)({ const Value t148333 = P14_66300; ({ const Value t148334[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_66303}; invoke(t148333, NM(212), SITE(98884), t148334, uint32_t(5)); }); });
{ double e_66306 = 0.0;
for (; (e_66306 < 8.0); (e_66306 = (e_66306 + 1.0))) {
(void)({ const Value t148336 = P14_66300; ({ const Value t148337[] = {Value(((-23.0) + (e_66306 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_66302}; invoke(t148336, NM(212), SITE(98885), t148337, uint32_t(5)); }); });
} }
for (Walk t148338(listed({listed({Value((-13.0)), Value(n3_66305), Value(0.9)}), listed({Value(13.4), Value((n3_66305 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t148338.next();) { const Value t148339 = listOf(t148338.now()); Value a2_66307 = element(t148339, 0.0); Value k_66308 = element(t148339, 1.0); Value h4_66309 = element(t148339, 2.0);
{
(void)({ const Value t148340 = P14_66300; ({ const Value t148341[] = {Value((num(a2_66307) - (1.8 * num(h4_66309)))), Value(2.3), Value((3.6 * num(h4_66309))), Value((2.4 * num(h4_66309))), ({ const Value t148342 = T4_66299; ({ const Value t148343[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t148342, NM(206), SITE(98886), t148343, uint32_t(1)); }); })}; invoke(t148340, NM(212), SITE(98887), t148341, uint32_t(5)); }); });
double y_66310 = (2.3 + (2.4 * num(h4_66309))); double w_66311 = (3.6 * num(h4_66309));
{ double e_66312 = 0.0;
for (; less(Value(e_66312), k_66308, 0); (e_66312 = (e_66312 + 1.0))) {
{
(void)({ const Value t148345 = P14_66300; ({ const Value t148346[] = {listed({listed({Value((num(a2_66307) - w_66311)), Value(y_66310)}), listed({Value((num(a2_66307) - (w_66311 * 0.7))), Value((y_66310 + 0.5)), Value((num(a2_66307) - (w_66311 * 0.4))), Value(({ double t148347 = y_66310; (t148347 + (1.15 * num(h4_66309))); }))}), listed({add(a2_66307, Value((w_66311 * 0.4))), Value(({ double t148348 = y_66310; (t148348 + (1.15 * num(h4_66309))); }))}), listed({add(a2_66307, Value((w_66311 * 0.7))), Value((y_66310 + 0.5)), add(a2_66307, Value(w_66311)), Value(y_66310)})}), black_66304}; invoke(t148345, NM(461), SITE(98888), t148346, uint32_t(2)); }); });
(void)(y_66310 = ({ double t148349 = y_66310; (t148349 + (1.7 * num(h4_66309))); }));
(void)(w_66311 = (w_66311 * 0.84));
(void)({ const Value t148350 = P14_66300; ({ const Value t148351[] = {Value((num(a2_66307) - (w_66311 * 0.3))), Value(({ double t148352 = y_66310; (t148352 - (0.6 * num(h4_66309))); })), Value((w_66311 * 0.6)), Value((0.65 * num(h4_66309))), ({ const Value t148353 = T4_66299; ({ const Value t148354[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t148353, NM(206), SITE(98889), t148354, uint32_t(1)); }); }), Value(false)}; invoke(t148350, NM(212), SITE(98890), t148351, uint32_t(6)); }); });
}
} }
(void)({ const Value t148355 = P14_66300; ({ const Value t148356[] = {listed({listed({listed({a2_66307, Value((y_66310 - 0.4))}), listed({a2_66307, Value((y_66310 + 0.8))})})}), ({ const Value t148357 = T4_66299; ({ const Value t148358[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t148357, NM(206), SITE(98891), t148358, uint32_t(1)); }); }), Value(1.4)}; invoke(t148355, NM(213), SITE(98892), t148356, uint32_t(3)); }); });
}
}
for (Walk t148359(listed({Value((-1.0)), Value(1.0)})); t148359.next();) { Value d_66313 = t148359.now();
{
Value g_66314 = ({ const Value t148360 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t148361[] = {Value(function(w10788, "", 1, {d_66313}, 2))}; invoke(t148360, NM(41), SITE(98893), t148361, uint32_t(1)); }); });
(void)({ const Value t148362 = P14_66300; ({ const Value t148363[] = {g_66314, st4_66302}; invoke(t148362, NM(211), SITE(98894), t148363, uint32_t(2)); }); });
(void)({ const Value t148364 = P14_66300; ({ const Value t148365[] = {listed({listed({listed({Value((num(d_66313) * 1.1)), Value(7.9)}), listed({Value((num(d_66313) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_66313) * 1.1)), Value(6.4)}), listed({Value((num(d_66313) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_66313) * 1.1)), Value(4.7)}), listed({Value((num(d_66313) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_66313) * 1.1)), Value(2.8)}), listed({Value((num(d_66313) * 4.7)), Value(2.8)})})}), rim4_66303, Value(Jmax(1.0, (0.16 * num(get(T4_66299, NM(200), SITE(98895))))))}; invoke(t148364, NM(213), SITE(98896), t148365, uint32_t(3)); }); });
(void)({ const Value t148366 = P14_66300; ({ const Value t148367[] = {listed({listed({listed({Value((num(d_66313) * 7.6)), Value(0.0)}), listed({Value((num(d_66313) * 7.6)), Value(5.0)})})}), ({ const Value t148368 = T4_66299; ({ const Value t148369[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t148368, NM(206), SITE(98897), t148369, uint32_t(1)); }); }), Value(1.1)}; invoke(t148366, NM(213), SITE(98898), t148367, uint32_t(3)); }); });
(void)({ const Value t148370 = P14_66300; ({ const Value t148371[] = {listed({listed({Value(((num(d_66313) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_66313) * 7.6)), Value(5.7)}), listed({Value(((num(d_66313) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t148372 = T4_66299; ({ const Value t148373[] = {(less(d_66313, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t148372, NM(206), SITE(98899), t148373, uint32_t(1)); }); })}; invoke(t148370, NM(211), SITE(98900), t148371, uint32_t(2)); }); });
}
}
(void)({ const Value t148374 = P14_66300; ({ const Value t148375[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t148376 = T4_66299; ({ const Value t148377[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t148376, NM(206), SITE(98901), t148377, uint32_t(1)); }); })}; invoke(t148374, NM(211), SITE(98902), t148375, uint32_t(2)); }); });
if (less(get(T4_66299, NM(200), SITE(98903)), Value(3.0), 1)) {
{
(void)({ const Value t148378 = K_66297; ({ const Value t148379[] = {Value((num(get(i_66298, NM(64), SITE(98904))) - 1.0)), Value((num(get(i_66298, NM(88), SITE(98905))) - 1.5)), ({ Obj* t148380 = object(4); copyInto(t148380, ({ const Value t148381 = K_66297; ({ const Value t148382[] = {get(i_66298, NM(86), SITE(98906))}; invoke(t148381, NM(330), SITE(98907), t148382, uint32_t(1)); }); })); t148380->put(NM(112), TX(7814)); t148380->put(NM(113), TX(7815)); t148380->put(NM(96), Value(1.0)); Value{t148380}; })}; invoke(t148378, NM(107), SITE(98908), t148379, uint32_t(3)); }); });
(void)({ const Value t148383 = K_66297; ({ const Value t148384[] = {add(get(i_66298, NM(64), SITE(98909)), Value(7.0)), Value((num(get(i_66298, NM(88), SITE(98910))) - 1.5)), ({ Obj* t148385 = object(3); copyInto(t148385, ({ const Value t148386 = K_66297; ({ const Value t148387[] = {add(get(i_66298, NM(86), SITE(98911)), Value(1.0))}; invoke(t148386, NM(330), SITE(98912), t148387, uint32_t(1)); }); })); t148385->put(NM(96), Value((-1.0))); t148385->put(NM(10), TX(615)); Value{t148385}; })}; invoke(t148383, NM(107), SITE(98913), t148384, uint32_t(3)); }); });
}
}
if (less(get(get(K_66297, NM(154), SITE(98914)), NM(189), SITE(98915)), Value(0.01), 1)) {
(void)({ const Value t148388[] = {K_66297, P14_66300, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM12_2146, Value(1.0), Value(2.4)}; call(G.lampRow_2129, undefined, t148388, uint32_t(6)); });
}
return undefined;
}
// function 73093
Value w10788(const Call& c) { (void)c;   const Value d_66313 = c.fn->held_()[0];  const Value t148389 = listOf(c[0]); Value a2_66315 = element(t148389, 0.0); Value b_66316 = element(t148389, 1.0); 
return listed({Value((num(a2_66315) * num(d_66313))), b_66316});
}
// step4 73312
Value f10809(double a2_66487, double w2_66488, double y2_66489, double h4_66490, Value P14_66473, Value roof4_66477, Value gold_66478, Value T4_66472) { 
(void)({ const Value t148910 = P14_66473; ({ const Value t148911[] = {listed({listed({Value((a2_66487 - w2_66488)), Value(y2_66489)}), listed({Value((a2_66487 - (w2_66488 * 0.78))), Value((y2_66489 + h4_66490))}), listed({Value((a2_66487 + (w2_66488 * 0.78))), Value((y2_66489 + h4_66490))}), listed({Value((a2_66487 + w2_66488)), Value(y2_66489)})}), roof4_66477}; invoke(t148910, NM(211), SITE(99218), t148911, uint32_t(2)); }); });
for (Walk t148912(listed({Value((-1.0)), Value(1.0)})); t148912.next();) { Value d_66491 = t148912.now();
(void)({ const Value t148913 = P14_66473; ({ const Value t148914[] = {listed({listed({Value((a2_66487 + (num(d_66491) * w2_66488))), Value(y2_66489)}), listed({Value((a2_66487 + (num(d_66491) * (w2_66488 + 1.0)))), Value((y2_66489 + 0.2)), Value((a2_66487 + (num(d_66491) * (w2_66488 + 1.2)))), Value((y2_66489 + 1.3))})}), null, gold_66478}; invoke(t148913, NM(461), SITE(99219), t148914, uint32_t(3)); }); });
}
if (less(get(T4_66472, NM(200), SITE(99220)), Value(2.4), 1)) {
(void)({ const Value t148915 = P14_66473; ({ const Value t148916[] = {listed({({ Arr* t148917 = array(1); spread(t148917, ({ const Value t148918 = global(NM(136), SITE(99221)); ({ const Value t148919[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w10810, "", 2, {Value(a2_66487), Value(w2_66488), Value(y2_66489)}, 2))}; invoke(t148918, NM(80), SITE(99222), t148919, uint32_t(2)); }); })); Value{t148917}; })}), gold_66478, Value(1.0)}; invoke(t148915, NM(213), SITE(99223), t148916, uint32_t(3)); }); });
}
return undefined;
}
// tasting 74397
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_67040 = c[0]; Value i_67041 = c[1]; Value T4_67042 = c[2]; 
const Value t150291 = T4_67042; needObject(t150291); Value r_67043 = get(t150291, NM(108), SITE(100043)); Value P14_67044 = ({ const Value t150292[] = {K_67040, T4_67042, ({ const Value t150293[] = {T4_67042}; call(G.flip_2190, undefined, t150293, uint32_t(1)); })}; call(G.P02_2187, undefined, t150292, uint32_t(3)); }); Value st4_67045 = ({ const Value t150294 = T4_67042; ({ const Value t150295[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t150294, NM(206), SITE(100044), t150295, uint32_t(1)); }); });
(void)({ const Value t150296 = P14_67044; ({ const Value t150297[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_67045}; invoke(t150296, NM(212), SITE(100045), t150297, uint32_t(5)); }); });
(void)({ const Value t150298 = P14_67044; ({ const Value t150299[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t150300 = T4_67042; ({ const Value t150301[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t150300, NM(206), SITE(100046), t150301, uint32_t(1)); }); })}; invoke(t150298, NM(212), SITE(100047), t150299, uint32_t(5)); }); });
{ double e_67046 = 0.0;
for (; (e_67046 < 7.0); (e_67046 = (e_67046 + 1.0))) {
(void)({ const Value t150303 = P14_67044; ({ const Value t150304[] = {Value(((-2.4) + (e_67046 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t150305[] = {K_67040, Value((0.2 + (0.1 * e_67046)))}; call(G.pane3_2078, undefined, t150305, uint32_t(2)); })}; invoke(t150303, NM(212), SITE(100048), t150304, uint32_t(5)); }); });
} }
(void)({ const Value t150306 = P14_67044; ({ const Value t150307[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t150308 = T4_67042; ({ const Value t150309[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t150308, NM(206), SITE(100049), t150309, uint32_t(1)); }); })}; invoke(t150306, NM(212), SITE(100050), t150307, uint32_t(5)); }); });
{ double e_67047 = 0.0;
for (; (e_67047 < 6.0); (e_67047 = (e_67047 + 1.0))) {
{
(void)({ const Value t150311 = P14_67044; ({ const Value t150312[] = {Value(((-15.6) + (e_67047 * 1.3))), Value(0.6), Value(0.6), ({ const Value t150313 = T4_67042; ({ const Value t150314[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t150313, NM(206), SITE(100051), t150314, uint32_t(1)); }); })}; invoke(t150311, NM(215), SITE(100052), t150312, uint32_t(4)); }); });
if ((e_67047 < 5.0)) {
(void)({ const Value t150315 = P14_67044; ({ const Value t150316[] = {Value(((-14.95) + (e_67047 * 1.3))), Value(1.66), Value(0.6), ({ const Value t150317 = T4_67042; ({ const Value t150318[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t150317, NM(206), SITE(100053), t150318, uint32_t(1)); }); })}; invoke(t150315, NM(215), SITE(100054), t150316, uint32_t(4)); }); });
}
}
} }
{ double e_67048 = 0.0;
for (; (e_67048 < 3.0); (e_67048 = (e_67048 + 1.0))) {
{
double a2_67049 = (20.0 + (e_67048 * 4.0));
(void)({ const Value t150320 = P14_67044; ({ const Value t150321[] = {listed({listed({listed({Value(a2_67049), Value(0.0)}), listed({Value(a2_67049), Value(2.4)})})}), ({ const Value t150322 = T4_67042; ({ const Value t150323[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t150322, NM(206), SITE(100055), t150323, uint32_t(1)); }); }), Value(1.1)}; invoke(t150320, NM(213), SITE(100056), t150321, uint32_t(3)); }); });
(void)({ const Value t150324 = P14_67044; ({ const Value t150325[] = {listed({listed({Value((a2_67049 - 1.5)), Value(2.1)}), listed({Value(a2_67049), Value(2.8)}), listed({Value((a2_67049 + 1.5)), Value(2.1)})}), ({ const Value t150326 = T4_67042; ({ const Value t150327[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t150326, NM(206), SITE(100057), t150327, uint32_t(1)); }); })}; invoke(t150324, NM(211), SITE(100058), t150325, uint32_t(2)); }); });
if (less(({ const Value t150328[] = {K_67040, ({ Value t150329 = get(i_67041, NM(86), SITE(100059)); add(t150329, Value(e_67048)); })}; call(G.day10_1982, undefined, t150328, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t150330 = K_67040; ({ const Value t150331[] = {({ Value t150332 = get(i_67041, NM(64), SITE(100060)); add(t150332, Value((num(get(P14_67044, NM(96), SITE(100061))) * (a2_67049 - 0.8)))); }), Value((num(get(i_67041, NM(88), SITE(100062))) - 0.5)), ({ Obj* t150333 = object(5); copyInto(t150333, ({ const Value t150334 = K_67040; ({ const Value t150335[] = {({ Value t150336 = get(i_67041, NM(86), SITE(100063)); add(t150336, Value(e_67048)); })}; invoke(t150334, NM(330), SITE(100064), t150335, uint32_t(1)); }); })); t150333->put(NM(95), TX(857)); t150333->put(NM(517), TX(1035)); t150333->put(NM(96), get(P14_67044, NM(96), SITE(100065))); t150333->put(NM(10), TX(614)); Value{t150333}; })}; invoke(t150330, NM(107), SITE(100066), t150331, uint32_t(3)); }); });
if (less(({ const Value t150337[] = {Value((e_67048 + 5.0))}; call(r_67043, undefined, t150337, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t150338 = K_67040; ({ const Value t150339[] = {({ Value t150340 = get(i_67041, NM(64), SITE(100067)); add(t150340, Value((num(get(P14_67044, NM(96), SITE(100068))) * (a2_67049 + 0.9)))); }), Value((num(get(i_67041, NM(88), SITE(100069))) - 0.5)), ({ Obj* t150341 = object(4); copyInto(t150341, ({ const Value t150342 = K_67040; ({ const Value t150343[] = {add(({ Value t150344 = get(i_67041, NM(86), SITE(100070)); add(t150344, Value(e_67048)); }), Value(4.0))}; invoke(t150342, NM(330), SITE(100071), t150343, uint32_t(1)); }); })); t150341->put(NM(95), TX(857)); t150341->put(NM(517), TX(1035)); t150341->put(NM(96), Value((-num(get(P14_67044, NM(96), SITE(100072)))))); Value{t150341}; })}; invoke(t150338, NM(107), SITE(100073), t150339, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// runners 75129
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value K_67571 = c[0]; Value q2_67572 = c[1]; Value T4_67573 = c[2]; 
double dir_67574 = (less(({ const Value t152018 = T4_67573; ({ const Value t152019[] = {Value(1.0)}; invoke(t152018, NM(108), SITE(101059), t152019, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t152021 = listOf(({ const Value t152020[] = {K_67571, T4_67573, Value(4.6), Value(38.0)}; call(G.pace2_2215, undefined, t152020, uint32_t(4)); })); Value u_67575 = element(t152021, 0.0); Value a2_67576 = element(t152021, 1.0); double n3_67577 = (4.0 + double(i32((num(({ const Value t152022 = T4_67573; ({ const Value t152023[] = {Value(2.0)}; invoke(t152022, NM(108), SITE(101060), t152023, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_67578 = listed({TX(7839), TX(7840), TX(7841), TX(7842), TX(7728)});
(void)({ const Value t152024[] = {K_67571, a2_67576, Value(function(w10957, "", 0, {Value(n3_67577), K_67571, q2_67572, Value(dir_67574), u_67575, S37_67578}, 2))}; call(G.faded_2216, undefined, t152024, uint32_t(3)); });
return undefined;
}
// clovemats 75251
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value K_67661 = c[0]; Value q2_67662 = c[1]; Value T4_67663 = c[2]; 
Value P14_67664 = ({ const Value t152270[] = {K_67661, get(T4_67663, NM(0), SITE(101244)), get(T4_67663, NM(33), SITE(101245)), get(T4_67663, NM(200), SITE(101246)), get(T4_67663, NM(205), SITE(101247))}; call(G.pen5_2079, undefined, t152270, uint32_t(5)); }); Value f3_67665 = get(T4_67663, NM(143), SITE(101248));
{ double e_67666 = 0.0;
for (; (e_67666 < 4.0); (e_67666 = (e_67666 + 1.0))) {
{
double a2_67667 = ((-5.0) + (e_67666 * 2.7));
(void)({ const Value t152272 = P14_67664; ({ const Value t152273[] = {listed({listed({Value(a2_67667), Value(0.0)}), listed({Value((a2_67667 + 0.5)), Value(0.34)}), listed({Value((a2_67667 + 2.7)), Value(0.34)}), listed({Value((a2_67667 + 2.3)), Value(0.0)})}), ({ const Value t152274[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_67665, undefined, t152274, uint32_t(1)); })}; invoke(t152272, NM(211), SITE(101249), t152273, uint32_t(2)); }); });
(void)({ const Value t152275 = P14_67664; ({ const Value t152276[] = {listed({listed({Value((a2_67667 + 0.3)), Value(0.06)}), listed({Value((a2_67667 + 0.62)), Value(0.28)}), listed({Value((a2_67667 + 2.4)), Value(0.28)}), listed({Value((a2_67667 + 2.1)), Value(0.06)})}), ({ const Value t152277[] = {({ Value t152279 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t152279, Jmod(double(i32(num(({ double t152278 = e_67666; add(Value(t152278), get(q2_67662, NM(92), SITE(101250))); }))) & i32(255.0)), 4.0)); })}; call(f3_67665, undefined, t152277, uint32_t(1)); }), Value(false)}; invoke(t152275, NM(211), SITE(101251), t152276, uint32_t(3)); }); });
}
} }
(void)({ const Value t152280 = K_67661; ({ const Value t152281[] = {Value((num(get(q2_67662, NM(64), SITE(101252))) - 2.4)), Value((num(get(q2_67662, NM(88), SITE(101253))) - 0.3)), ({ Obj* t152282 = object(3); copyInto(t152282, ({ const Value t152283 = K_67661; ({ const Value t152284[] = {get(q2_67662, NM(92), SITE(101254))}; invoke(t152283, NM(330), SITE(101255), t152284, uint32_t(1)); }); })); t152282->put(NM(95), TX(616)); t152282->put(NM(96), Value(1.0)); Value{t152282}; })}; invoke(t152280, NM(107), SITE(101256), t152281, uint32_t(3)); }); });
{ double e_67668 = 0.0;
for (; (e_67668 < 7.0); (e_67668 = (e_67668 + 1.0))) {
(void)({ const Value t152286 = P14_67664; ({ const Value t152287[] = {Value((6.6 + (Jmod(e_67668, 4.0) * 0.34))), Value((0.17 + (double(i32(e_67668) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t152288[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_67665, undefined, t152288, uint32_t(1)); })}; invoke(t152286, NM(215), SITE(101257), t152287, uint32_t(4)); }); });
} }
(void)({ const Value t152289 = K_67661; ({ const Value t152290[] = {add(get(q2_67662, NM(64), SITE(101258)), Value(8.6)), get(q2_67662, NM(88), SITE(101259)), ({ Obj* t152291 = object(4); copyInto(t152291, ({ const Value t152292 = K_67661; ({ const Value t152293[] = {add(get(q2_67662, NM(92), SITE(101260)), Value(1.0))}; invoke(t152292, NM(330), SITE(101261), t152293, uint32_t(1)); }); })); t152291->put(NM(95), TX(857)); t152291->put(NM(517), TX(919)); t152291->put(NM(96), Value((-1.0))); Value{t152291}; })}; invoke(t152289, NM(107), SITE(101262), t152290, uint32_t(3)); }); });
return undefined;
}
// species 76496
Value w11040(const Call& c) { (void)c;     Value r_67889 = c[0]; 
return (less(r_67889, Value(0.8), 0) ? listed({TX(2033), Value(8.0), Value(14.0)}) : listed({TX(1964), Value(6.0), Value(9.0)}));
}
// cane 76770
Value w11065(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67957 = c[0]; 
const Value t152807 = S37_67957; needObject(t152807); Value P14_67958 = get(t152807, NM(614), SITE(101516)); Value mat5_67959 = get(t152807, NM(206), SITE(101517)); Value K_67960 = get(t152807, NM(970), SITE(101518));
(void)({ const Value t152808[] = {S37_67957, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2258, undefined, t152808, uint32_t(4)); });
(void)({ const Value t152809 = P14_67958; ({ const Value t152810[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t152811[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_67959, undefined, t152811, uint32_t(1)); })}; invoke(t152809, NM(212), SITE(101519), t152810, uint32_t(5)); }); });
(void)({ const Value t152812 = P14_67958; ({ const Value t152813[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t152814[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_67959, undefined, t152814, uint32_t(1)); })}; invoke(t152812, NM(215), SITE(101520), t152813, uint32_t(4)); }); });
(void)({ const Value t152815 = P14_67958; ({ const Value t152816[] = {({ const Value t152817 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t152818[] = {Value(function(w11066, "", 1, {K_67960, S37_67957}, 2))}; invoke(t152817, NM(41), SITE(101521), t152818, uint32_t(1)); }); }), get(S37_67957, NM(205), SITE(101522)), Value(1.0)}; invoke(t152815, NM(213), SITE(101523), t152816, uint32_t(3)); }); });
(void)({ const Value t152819 = S37_67957; ({ const Value t152820[] = {Value(function(w11067, "", 0, {P14_67958, S37_67957, mat5_67959}, 2))}; invoke(t152819, NM(1016), SITE(101524), t152820, uint32_t(1)); }); });
(void)({ const Value t152821[] = {S37_67957, Value(0.1), ({ const Value t152822 = S37_67957; ({ const Value t152823[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t152822, NM(901), SITE(101525), t152823, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.6)})}; call(G.sunshade_5927, undefined, t152821, uint32_t(4)); });
(void)({ const Value t152824[] = {S37_67957, listed({Value(0.5)})}; call(G.buyers2_2256, undefined, t152824, uint32_t(2)); });
return undefined;
}
// sawgrass 78183
Value w11197(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153751[] = {G.sawgrass_2332}; call(G.soft4_2334, undefined, t153751, uint32_t(1)); });
}
// launch 78798
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_68635 = c[0]; Value i_68636 = c[1]; Value T4_68637 = c[2]; 
const Value t154300 = K_68635; needObject(t154300); Value c2_68638 = get(t154300, NM(110), SITE(102361)); Value css11_68639 = get(t154300, NM(198), SITE(102362)); Value L3_68640 = get(t154300, NM(154), SITE(102363)); Value time_68641 = get(t154300, NM(105), SITE(102364)); Value z_68642 = get(i_68636, NM(88), SITE(102365)); double m3_68643 = (({ Value t154301 = get(K_68635, NM(166), SITE(102366)); (num(t154301) / num(add(z_68642, get(K_68635, NM(257), SITE(102367))))); }) * 1.9); Value P14_68644 = ({ const Value t154302[] = {K_68635, get(T4_68637, NM(90), SITE(102368)), ({ const Value t154303 = K_68635; ({ const Value t154304[] = {Value(3.0), z_68642}; invoke(t154303, NM(269), SITE(102369), t154304, uint32_t(2)); }); }), Value(m3_68643), get(T4_68637, NM(204), SITE(102370))}; call(G.pen5_2079, undefined, t154302, uint32_t(5)); }); double cyc2_68645 = Jmod(num(add(time_68641, Value(Jmod(num(get(i_68636, NM(86), SITE(102371))), 240.0)))), 240.0); double t_68646 = (cyc2_68645 - 96.0); Value grey_68647 = ({ const Value t154305 = T4_68637; ({ const Value t154306[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t154305, NM(206), SITE(102372), t154306, uint32_t(1)); }); });
if ((({ Value t154307 = get(T4_68637, NM(90), SITE(102373)); less(t154307, Value((num(get(get(K_68635, NM(212), SITE(102374)), NM(0), SITE(102375))) - 300.0)), 0); }) || ({ Value t154308 = get(T4_68637, NM(90), SITE(102376)); less(t154308, add(get(K_68635, NM(272), SITE(102377)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t154309 = 0.8; set(c2_68638, NM(144), Value(t154309), SITE(102378)); t154309; });
(void)({ const Value t154310 = P14_68644; ({ const Value t154311[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t154312 = T4_68637; ({ const Value t154313[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t154312, NM(206), SITE(102379), t154313, uint32_t(1)); }); })}; invoke(t154310, NM(211), SITE(102380), t154311, uint32_t(2)); }); });
(void)({ const Value t154314 = P14_68644; ({ const Value t154315[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_68647}; invoke(t154314, NM(212), SITE(102381), t154315, uint32_t(5)); }); });
(void)({ const Value t154316 = P14_68644; ({ const Value t154317[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t154318 = T4_68637; ({ const Value t154319[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t154318, NM(206), SITE(102382), t154319, uint32_t(1)); }); })}; invoke(t154316, NM(212), SITE(102383), t154317, uint32_t(5)); }); });
(void)({ const Value t154320 = P14_68644; ({ const Value t154321[] = {({ Arr* t154322 = array(4); t154322->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t154322->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t154322, ({ const Value t154323 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t154324[] = {Value(function(w11226, "", 1, {}, 2))}; invoke(t154323, NM(41), SITE(102384), t154324, uint32_t(1)); }); })); t154322->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t154322}; }), ({ const Value t154325[] = {get(K_68635, NM(204), SITE(102385)), Value(0.7)}; call(css11_68639, undefined, t154325, uint32_t(2)); })}; invoke(t154320, NM(213), SITE(102386), t154321, uint32_t(2)); }); });

if ((t_68646 < 0.0)) {
{
(void)f11227(1.0, ({ const Value t154326[] = {Value(cyc2_68645), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t154326, uint32_t(3)); }), c2_68638, P14_68644, T4_68637);
if ((t_68646 > (-40.0))) {
{ double e_68660 = 0.0;
for (; (e_68660 < 4.0); (e_68660 = (e_68660 + 1.0))) {
{
Value u_68661 = f47(time_68641, 0.16, e_68660, Value(4.0), undefined);
(void)({ const Value t154328 = P14_68644; ({ const Value t154329[] = {Value(((-3.0) - (num(u_68661) * 14.0))), Value((7.0 + (num(u_68661) * 4.0))), Value((1.5 + (4.0 * num(u_68661)))), ({ const Value t154330[] = {({ const Value t154331 = K_68635; ({ const Value t154332[] = {get(L3_68640, NM(246), SITE(102387)), G.WHITE15_2305, Value((0.4 * num(get(L3_68640, NM(231), SITE(102388)))))}; invoke(t154331, NM(199), SITE(102389), t154332, uint32_t(3)); }); }), Value(({ double t154334 = (0.3 * (1.0 - num(u_68661))); (t154334 * num(({ const Value t154333[] = {Value(t_68646), Value((-40.0)), Value((-20.0))}; call(G.ease_28, undefined, t154333, uint32_t(3)); }))); }))}; call(css11_68639, undefined, t154330, uint32_t(2)); }), Value(false)}; invoke(t154328, NM(215), SITE(102390), t154329, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t154335[] = {K_68635, P14_68644, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE15_2305}; call(G.lampRow_2129, undefined, t154335, uint32_t(4)); });
return undefined;
}
}
double h4_68649 = ((2.2 * t_68646) * t_68646); double X_68650 = (((-t_68646) * t_68646) * 0.16); double live3_68651 = (1.0 - num(({ const Value t154336[] = {Value(t_68646), Value(16.0), Value(26.0)}; call(G.ease_28, undefined, t154336, uint32_t(3)); }))); double thin2_68652 = (1.0 - num(({ const Value t154337[] = {Value(t_68646), Value(40.0), Value(120.0)}; call(G.ease_28, undefined, t154337, uint32_t(3)); }))); double glow__68653 = Jmax(num(get(L3_68640, NM(189), SITE(102391))), 0.25); Value l_68654 = Value(array()); double n3_68655 = 16.0; double end_68656 = Jmin(h4_68649, 620.0);
{ double e_68662 = 0.0;
for (; (e_68662 <= n3_68655); (e_68662 = (e_68662 + 1.0))) {
{
double u_68663 = (e_68662 / n3_68655); double y_68664 = (end_68656 * u_68663); double q2_68665 = std::sqrt((Jmax(0.0, y_68664) / 2.2)); double wide4_68666 = (3.0 + ((1.6 * std::sqrt(Jmax(0.0, (t_68646 - q2_68665)))) * (1.0 + (0.4 * num(({ const Value t154339[] = {get(i_68636, NM(86), SITE(102392)), Value(5.0), Value((e_68662 * 1.7))}; call(G.noise_30, undefined, t154339, uint32_t(3)); })))))); double drift_68667 = (((t_68646 - q2_68665) * 0.5) * (0.4 + u_68663));
(void)({ const Value t154340 = l_68654; ({ const Value t154341[] = {listed({Value((((((-q2_68665) * q2_68665) * 0.16) + (drift_68667 * 1.6)) + (3.0 * num(({ const Value t154342[] = {get(i_68636, NM(86), SITE(102393)), Value(6.0), Value(((e_68662 * 0.8) + (t_68646 * 0.02)))}; call(G.noise_30, undefined, t154342, uint32_t(3)); }))))), Value(y_68664), Value(wide4_68666)})}; invoke(t154340, NM(5), SITE(102394), t154341, uint32_t(1)); }); });
}
} }
if ((thin2_68652 > 0.01)) {
{
(void)({ const Value t154343 = c2_68638; invoke(t154343, NM(141), SITE(102395), nullptr, uint32_t(0)); });
(void)({ const Value t154344 = l_68654; ({ const Value t154345[] = {Value(function(w11228, "", 2, {c2_68638, P14_68644}, 2))}; invoke(t154344, NM(12), SITE(102396), t154345, uint32_t(1)); }); });
for (Walk t154346(({ const Value t154348 = ({ const Value t154347 = l_68654; invoke(t154347, NM(197), SITE(102397), nullptr, uint32_t(0)); }); invoke(t154348, NM(187), SITE(102398), nullptr, uint32_t(0)); })); t154346.next();) { Value p_68671 = t154346.now();
(void)({ const Value t154349 = c2_68638; ({ const Value t154350[] = {({ const Value t154351 = P14_68644; ({ const Value t154352[] = {({ Value t154353 = element(p_68671, 0.0); add(t154353, element(p_68671, 2.0)); })}; invoke(t154351, NM(90), SITE(102399), t154352, uint32_t(1)); }); }), ({ const Value t154354 = P14_68644; ({ const Value t154355[] = {element(p_68671, 1.0)}; invoke(t154354, NM(207), SITE(102400), t154355, uint32_t(1)); }); })}; invoke(t154349, NM(147), SITE(102401), t154350, uint32_t(2)); }); });
}
(void)({ const Value t154356 = c2_68638; invoke(t154356, NM(146), SITE(102402), nullptr, uint32_t(0)); });
Value g_68668 = ({ const Value t154357 = c2_68638; ({ const Value t154358[] = {Value(0.0), ({ const Value t154359 = P14_68644; ({ const Value t154360[] = {Value(end_68656)}; invoke(t154359, NM(207), SITE(102403), t154360, uint32_t(1)); }); }), Value(0.0), ({ const Value t154361 = P14_68644; ({ const Value t154362[] = {Value(0.0)}; invoke(t154361, NM(207), SITE(102404), t154362, uint32_t(1)); }); })}; invoke(t154357, NM(233), SITE(102405), t154358, uint32_t(4)); }); });
(void)({ const Value t154363 = g_68668; ({ const Value t154364[] = {Value(0.0), ({ const Value t154365[] = {({ const Value t154366 = K_68635; ({ const Value t154367[] = {({ const Value t154368 = K_68635; ({ const Value t154369[] = {get(L3_68640, NM(246), SITE(102406)), G.WHITE15_2305, Value((0.45 * num(get(L3_68640, NM(231), SITE(102407)))))}; invoke(t154368, NM(199), SITE(102408), t154369, uint32_t(3)); }); }), listed({Value(255.0), Value(196.0), Value(130.0)}), Value((0.7 * live3_68651))}; invoke(t154366, NM(199), SITE(102409), t154367, uint32_t(3)); }); }), Value((0.75 * thin2_68652))}; call(css11_68639, undefined, t154365, uint32_t(2)); })}; invoke(t154363, NM(234), SITE(102410), t154364, uint32_t(2)); }); });
(void)({ const Value t154370 = g_68668; ({ const Value t154371[] = {Value(1.0), ({ const Value t154372[] = {({ const Value t154373 = K_68635; ({ const Value t154374[] = {get(L3_68640, NM(246), SITE(102411)), G.WHITE15_2305, Value((0.3 * num(get(L3_68640, NM(231), SITE(102412)))))}; invoke(t154373, NM(199), SITE(102413), t154374, uint32_t(3)); }); }), Value((0.4 * thin2_68652))}; call(css11_68639, undefined, t154372, uint32_t(2)); })}; invoke(t154370, NM(234), SITE(102414), t154371, uint32_t(2)); }); });
(void)({ const Value t154375 = g_68668; set(c2_68638, NM(49), t154375, SITE(102415)); t154375; });
(void)({ const Value t154376 = c2_68638; invoke(t154376, NM(143), SITE(102416), nullptr, uint32_t(0)); });
{ double e_68672 = 0.0;
for (; (e_68672 < 7.0); (e_68672 = (e_68672 + 1.0))) {
(void)({ const Value t154378 = P14_68644; ({ const Value t154379[] = {Value(({ double t154381 = (e_68672 - 3.0); (t154381 * (5.0 + (6.0 * num(({ const Value t154380[] = {Value(t_68646), Value(0.0), Value(12.0)}; call(G.ease_28, undefined, t154380, uint32_t(3)); }))))); })), Value((2.0 + (3.0 * num(({ const Value t154382[] = {Value(e_68672), Value(3.0)}; call(G.hash_29, undefined, t154382, uint32_t(2)); }))))), Value(({ double t154385 = (4.0 + (9.0 * num(({ const Value t154383[] = {Value(t_68646), Value(0.0), Value(14.0)}; call(G.ease_28, undefined, t154383, uint32_t(3)); })))); (t154385 * (0.7 + (0.5 * num(({ const Value t154384[] = {Value(e_68672), Value(4.0)}; call(G.hash_29, undefined, t154384, uint32_t(2)); }))))); })), ({ const Value t154386[] = {({ const Value t154387 = K_68635; ({ const Value t154388[] = {get(L3_68640, NM(246), SITE(102417)), G.WHITE15_2305, Value((0.35 * num(get(L3_68640, NM(231), SITE(102418)))))}; invoke(t154387, NM(199), SITE(102419), t154388, uint32_t(3)); }); }), Value((0.3 * thin2_68652))}; call(css11_68639, undefined, t154386, uint32_t(2)); }), Value(false)}; invoke(t154378, NM(215), SITE(102420), t154379, uint32_t(5)); }); });
} }
}
}
if ((live3_68651 > 0.01)) {
{
(void)f11227(h4_68649, Value(live3_68651), c2_68638, P14_68644, T4_68637);
(void)({ const Value t154389 = c2_68638; invoke(t154389, NM(54), SITE(102421), nullptr, uint32_t(0)); });
(void)({ const double t154390 = live3_68651; set(c2_68638, NM(163), Value(t154390), SITE(102422)); t154390; });
(void)({ const Value t154391 = P14_68644; ({ const Value t154392[] = {listed({listed({Value((X_68650 - 2.0)), Value(h4_68649)}), listed({Value((X_68650 - 1.4)), Value(((h4_68649 - 16.0) - (6.0 * num(({ const Value t154393[] = {Value(double(i32((num(time_68641) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t154393, uint32_t(2)); })))))}), listed({Value(X_68650), Value(((h4_68649 - 26.0) - (8.0 * num(({ const Value t154394[] = {Value(double(i32((num(time_68641) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_29, undefined, t154394, uint32_t(2)); })))))}), listed({Value((X_68650 + 1.4)), Value((h4_68649 - 16.0))}), listed({Value((X_68650 + 2.0)), Value(h4_68649)})}), ({ const Value t154395[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css11_68639, undefined, t154395, uint32_t(1)); }), Value(false)}; invoke(t154391, NM(211), SITE(102423), t154392, uint32_t(3)); }); });
(void)({ const Value t154396 = c2_68638; invoke(t154396, NM(61), SITE(102424), nullptr, uint32_t(0)); });
(void)({ const Value t154397[] = {K_68635, ({ const Value t154398 = P14_68644; ({ const Value t154399[] = {Value(X_68650)}; invoke(t154398, NM(90), SITE(102425), t154399, uint32_t(1)); }); }), ({ const Value t154400 = P14_68644; ({ const Value t154401[] = {Value((h4_68649 - 6.0))}; invoke(t154400, NM(207), SITE(102426), t154401, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__68653))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_68651) * glow__68653))}; call(G.glow2_2080, undefined, t154397, uint32_t(6)); });
}
}
return undefined;
}
// function 79046
Value w11249(const Call& c) { (void)c;   const Value a2_68817 = c.fn->held_()[0]; const Value w_68818 = c.fn->held_()[1]; const Value h4_68819 = c.fn->held_()[2];  Value __68821 = c[0]; Value e_68822 = c[1]; 
return listed({listed({Value(({ double t155009 = (num(a2_68817) - (num(w_68818) * 0.5)); (t155009 + ((num(e_68822) * num(w_68818)) / 6.0)); })), Value((2.5 * num(h4_68819)))}), listed({Value(({ double t155010 = (num(a2_68817) - (num(w_68818) * 0.16)); (t155010 + (((num(e_68822) * num(w_68818)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_68819)))})});
}
// jogger 79673
Value w11300(const Call& c) { Globals& G = *now_; (void)c;     Value K_69255 = c[0]; Value q2_69256 = c[1]; Value T4_69257 = c[2]; 
const Value t156380 = listOf(({ const Value t156376[] = {({ Value t156379 = get(K_69255, NM(105), SITE(103596)); add(t156379, Value((num(({ const Value t156377 = T4_69257; ({ const Value t156378[] = {Value(2.0)}; invoke(t156377, NM(108), SITE(103597), t156378, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2349, undefined, t156376, uint32_t(3)); })); Value at14_69258 = element(t156380, 0.0); Value dir_69259 = element(t156380, 1.0);
(void)({ const Value t156381[] = {K_69255, add(get(q2_69256, NM(64), SITE(103598)), at14_69258), get(q2_69256, NM(88), SITE(103599)), get(q2_69256, NM(92), SITE(103600)), made(SHAPE(1760), {Value(0.0), Value(1.0), ({ Value t156382 = listed({TX(8019), TX(8020), TX(8021)}); element(t156382, Jmod(double(u32(num(get(q2_69256, NM(92), SITE(103601)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8016), TX(2082), dir_69259, Value((num(get(K_69255, NM(105), SITE(103602))) * 9.5)), Value(1.0)})}; call(G.swim_2323, undefined, t156381, uint32_t(5)); });
return undefined;
}
// gatoreyes 79855
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_69394 = c[0]; Value q2_69395 = c[1]; Value T4_69396 = c[2]; 
const Value t156806 = K_69394; needObject(t156806); Value c2_69397 = get(t156806, NM(110), SITE(103901)); Value css11_69398 = get(t156806, NM(198), SITE(103902)); Value L3_69399 = get(t156806, NM(154), SITE(103903)); Value lev_69400 = ({ const Value t156807[] = {K_69394, get(q2_69395, NM(64), SITE(103904))}; call(G.lev__2356, undefined, t156807, uint32_t(2)); }); double a2_69401 = ({ Value t156810 = ({ const Value t156808[] = {get(L3_69399, NM(189), SITE(103905)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t156808, uint32_t(3)); }); (num(t156810) * ((std::fabs(({ Value t156809 = get(K_69394, NM(64), SITE(103906)); (num(t156809) - num(get(q2_69395, NM(64), SITE(103907)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_69401 < 0.02)) {
return undefined;
}
{ double j_69402 = 0.0;
for (; (j_69402 < 5.0); (j_69402 = (j_69402 + 1.0))) {
{
double z_69403 = (num(({ Value t156812 = get(q2_69395, NM(88), SITE(103908)); add(t156812, Value((2.0 * j_69402))); })) - 4.0); double X_69404 = ({ double t156815 = (num(get(q2_69395, NM(64), SITE(103909))) - 10.0); (t156815 + (22.0 * num(({ const Value t156813 = T4_69396; ({ const Value t156814[] = {Value(j_69402)}; invoke(t156813, NM(108), SITE(103910), t156814, uint32_t(1)); }); })))); }); double m3_69405 = ({ Value t156816 = get(K_69394, NM(166), SITE(103911)); (num(t156816) / num(add(Value(z_69403), get(K_69394, NM(257), SITE(103912))))); }); Value x_69406 = ({ const Value t156817 = K_69394; ({ const Value t156818[] = {Value(X_69404), Value(z_69403)}; invoke(t156817, NM(268), SITE(103913), t156818, uint32_t(2)); }); }); double y_69407 = (num(({ const Value t156819 = K_69394; ({ const Value t156820[] = {lev_69400, Value(z_69403)}; invoke(t156819, NM(269), SITE(103914), t156820, uint32_t(2)); }); })) - (0.14 * m3_69405)); double dim11_69408 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t156821 = (num(get(K_69394, NM(105), SITE(103915))) * 0.23); (t156821 + (j_69402 * 1.9)); }))) * 6.0))));
for (Walk t156822(listed({Value((-0.13)), Value(0.13)})); t156822.next();) { Value d_69409 = t156822.now();
{
(void)({ const Value t156824 = ({ const Value t156823[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_69401 * dim11_69408))}; call(css11_69398, undefined, t156823, uint32_t(2)); }); set(c2_69397, NM(49), t156824, SITE(103916)); t156824; });
(void)({ const Value t156825 = c2_69397; invoke(t156825, NM(141), SITE(103917), nullptr, uint32_t(0)); });
(void)({ const Value t156826 = c2_69397; ({ const Value t156827[] = {add(x_69406, Value(((num(d_69409) * m3_69405) * 1.4))), Value(y_69407), Value(Jmax(1.0, (0.06 * m3_69405))), Value(0.0), Value(G.TAU41_2304)}; invoke(t156826, NM(158), SITE(103918), t156827, uint32_t(5)); }); });
(void)({ const Value t156828 = c2_69397; invoke(t156828, NM(143), SITE(103919), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// armadillo 79949
Value w11338(const Call& c) { Globals& G = *now_; (void)c;     Value K_69479 = c[0]; Value q2_69480 = c[1]; Value T4_69481 = c[2]; 
const Value t157056 = listOf(({ const Value t157052[] = {({ Value t157055 = get(K_69479, NM(105), SITE(104064)); add(t157055, Value((num(({ const Value t157053 = T4_69481; ({ const Value t157054[] = {Value(2.0)}; invoke(t157053, NM(108), SITE(104065), t157054, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2349, undefined, t157052, uint32_t(3)); })); Value at14_69482 = element(t157056, 0.0); Value dir_69483 = element(t157056, 1.0); Value P14_69484 = ({ const Value t157057[] = {K_69479, ({ Value t157058 = get(T4_69481, NM(0), SITE(104066)); add(t157058, Value((num(at14_69482) * num(get(T4_69481, NM(200), SITE(104067)))))); }), get(T4_69481, NM(33), SITE(104068)), get(T4_69481, NM(200), SITE(104069)), get(T4_69481, NM(205), SITE(104070)), dir_69483}; call(G.pen5_2079, undefined, t157057, uint32_t(6)); });
Value g_69485 = ({ const Value t157059 = T4_69481; ({ const Value t157060[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t157059, NM(143), SITE(104071), t157060, uint32_t(1)); }); }); double s2_69486 = (0.05 * std::sin((num(get(K_69479, NM(105), SITE(104072))) * 7.0)));
for (Walk t157061(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t157061.next();) { const Value t157062 = listOf(t157061.now()); Value a2_69487 = element(t157062, 0.0); Value e_69488 = element(t157062, 1.0);
(void)({ const Value t157063 = P14_69484; ({ const Value t157064[] = {listed({listed({listed({a2_69487, Value(0.12)}), listed({add(a2_69487, Value((s2_69486 * num(e_69488)))), Value(0.01)})})}), g_69485, Value(Jmax(1.2, (0.05 * num(get(T4_69481, NM(200), SITE(104073))))))}; invoke(t157063, NM(213), SITE(104074), t157064, uint32_t(3)); }); });
}
(void)({ const Value t157065 = P14_69484; ({ const Value t157066[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_69485, Value(Jmax(1.0, (0.035 * num(get(T4_69481, NM(200), SITE(104075))))))}; invoke(t157065, NM(213), SITE(104076), t157066, uint32_t(3)); }); });
(void)({ const Value t157067 = P14_69484; ({ const Value t157068[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_69485}; invoke(t157067, NM(211), SITE(104077), t157068, uint32_t(2)); }); });
(void)({ const Value t157069 = P14_69484; ({ const Value t157070[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_69485}; invoke(t157069, NM(461), SITE(104078), t157070, uint32_t(2)); }); });
(void)({ const Value t157071 = P14_69484; ({ const Value t157072[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t157073 = K_69479; ({ const Value t157074[] = {G.BLACK14_2307, Value(0.4)}; invoke(t157073, NM(198), SITE(104079), t157074, uint32_t(2)); }); }), Value(0.8)}; invoke(t157071, NM(213), SITE(104080), t157072, uint32_t(3)); }); });
return undefined;
}
// fireflies 79984
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_69503 = c[0]; Value q2_69504 = c[1]; Value T4_69505 = c[2]; 
const Value t157146 = K_69503; needObject(t157146); Value c2_69506 = get(t157146, NM(110), SITE(104141)); Value css11_69507 = get(t157146, NM(198), SITE(104142)); Value L3_69508 = get(t157146, NM(154), SITE(104143)); Value time_69509 = get(t157146, NM(105), SITE(104144));
if (less(get(get(K_69503, NM(102), SITE(104145)), NM(83), SITE(104146)), Value(0.3), 1)) {
return undefined;
}
{ double j_69510 = 0.0;
for (; (j_69510 < 20.0); (j_69510 = (j_69510 + 1.0))) {
{
double p_69511 = ({ double t157152 = Jpow(Jmax(0.0, std::sin(({ double t157150 = (num(time_69509) * (0.7 + (0.5 * num(({ const Value t157148 = T4_69505; ({ const Value t157149[] = {Value(j_69510)}; invoke(t157148, NM(108), SITE(104147), t157149, uint32_t(1)); }); }))))); (t157150 + (j_69510 * 2.4)); }))), 6.0); (t157152 * num(({ const Value t157151[] = {get(L3_69508, NM(189), SITE(104148)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t157151, uint32_t(3)); }))); });
if ((p_69511 < 0.03)) {
continue;
}
Value X_69512 = ({ Value t157157 = ({ Value t157155 = get(q2_69504, NM(64), SITE(104149)); add(t157155, Value(((num(({ const Value t157153 = T4_69505; ({ const Value t157154[] = {Value((20.0 + j_69510))}; invoke(t157153, NM(108), SITE(104150), t157154, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t157157, Value((0.8 * std::sin(({ double t157156 = (num(time_69509) * 0.5); (t157156 + j_69510); }))))); }); double z_69513 = ({ Value t157160 = get(q2_69504, NM(88), SITE(104151)); (num(t157160) - (5.0 * num(({ const Value t157158 = T4_69505; ({ const Value t157159[] = {Value((40.0 + j_69510))}; invoke(t157158, NM(108), SITE(104152), t157159, uint32_t(1)); }); })))); }); double m3_69514 = ({ Value t157161 = get(K_69503, NM(166), SITE(104153)); (num(t157161) / num(add(Value(z_69513), get(K_69503, NM(257), SITE(104154))))); }); Value x_69515 = ({ const Value t157162 = K_69503; ({ const Value t157163[] = {X_69512, Value(z_69513)}; invoke(t157162, NM(268), SITE(104155), t157163, uint32_t(2)); }); }); Value y_69516 = ({ const Value t157164 = K_69503; ({ const Value t157165[] = {({ Value t157170 = add(({ const Value t157166 = get(K_69503, NM(63), SITE(104156)); ({ const Value t157167[] = {X_69512, Value(z_69513)}; invoke(t157166, NM(6), SITE(104157), t157167, uint32_t(2)); }); }), Value(0.5)); add(t157170, Value((2.0 * num(({ const Value t157168 = T4_69505; ({ const Value t157169[] = {Value((60.0 + j_69510))}; invoke(t157168, NM(108), SITE(104158), t157169, uint32_t(1)); }); }))))); }), Value(z_69513)}; invoke(t157164, NM(269), SITE(104159), t157165, uint32_t(2)); }); });
(void)({ const Value t157171[] = {K_69503, x_69515, y_69516, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_69511))}; call(G.glow2_2080, undefined, t157171, uint32_t(6)); });
(void)({ const Value t157173 = ({ const Value t157172[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_69511)}; call(css11_69507, undefined, t157172, uint32_t(2)); }); set(c2_69506, NM(49), t157173, SITE(104160)); t157173; });
(void)({ const Value t157174 = c2_69506; ({ const Value t157175[] = {Value((num(x_69515) - 0.8)), Value((num(y_69516) - 0.8)), Value(1.6), Value(1.6)}; invoke(t157174, NM(243), SITE(104161), t157175, uint32_t(4)); }); });
(void)({ m3_69514; undefined; });
}
} }
return undefined;
}
// levOf 80534
Value w11387(const Call& c) { (void)c;     Value K_69738 = c[0]; Value X_69739 = c[1]; 
return ({ Value t157669 = ({ const Value t157666 = ({ const Value t157665 = ({ Value t157658; t157658 = ({ const Value t157660 = get(({ Value t157659 = get(K_69738, NM(351), SITE(104443)); element(t157659, get(K_69738, NM(352), SITE(104444))); }), NM(400), SITE(104445)); if (t157660.none()) goto L157657; get(t157660, NM(401), SITE(104446)); }); L157657: t157658; }); truthy(t157665) ? t157665 : ({ Value t157662; t157662 = ({ const Value t157664 = get(({ Value t157663 = get(K_69738, NM(351), SITE(104447)); element(t157663, get(K_69738, NM(354), SITE(104448))); }), NM(400), SITE(104449)); if (t157664.none()) goto L157661; get(t157664, NM(401), SITE(104450)); }); L157661: t157662; }); }); truthy(t157666) ? t157666 : Value(0.0); }); add(t157669, Value(Jmax(0.0, (num(({ const Value t157667 = get(K_69738, NM(101), SITE(104451)); ({ const Value t157668[] = {X_69739}; invoke(t157667, NM(344), SITE(104452), t157668, uint32_t(1)); }); })) - 5.5)))); });
}
// function 81623
Value w11439(const Call& c) { (void)c;     Value x_70131 = c[0]; 
return listed({listed({x_70131, Value(0.0)}), listed({x_70131, Value(3.4)})});
}
// stiltcabin 82166
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K_70537 = c[0]; Value i_70538 = c[1]; Value T4_70539 = c[2]; 
Value P14_70540 = ({ const Value t160317[] = {K_70537, T4_70539}; call(G.P04_2380, undefined, t160317, uint32_t(2)); }); const Value t160318 = T4_70539; needObject(t160318); Value mat5_70541 = get(t160318, NM(206), SITE(105859)); Value r_70542 = get(t160318, NM(108), SITE(105860)); Value wd_70543 = ({ const Value t160319[] = {({ Value t160320 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t160320, Jmod(num(get(i_70538, NM(86), SITE(105861))), 3.0)); })}; call(mat5_70541, undefined, t160319, uint32_t(1)); }); Value tin_70544 = ({ const Value t160321[] = {({ Value t160322 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t160322, Jmod(double(i32(num(get(i_70538, NM(86), SITE(105862)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_70541, undefined, t160321, uint32_t(1)); });
(void)({ const double t160323 = 0.9; set(get(K_70537, NM(110), SITE(105863)), NM(144), Value(t160323), SITE(105864)); t160323; });
(void)({ const Value t160324 = P14_70540; ({ const Value t160325[] = {({ const Value t160326 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t160327[] = {Value(function(w11500, "", 1, {}, 2))}; invoke(t160326, NM(41), SITE(105865), t160327, uint32_t(1)); }); }), wd_70543, Value(Jmax(1.6, (0.3 * num(get(P14_70540, NM(200), SITE(105866))))))}; invoke(t160324, NM(213), SITE(105867), t160325, uint32_t(3)); }); });
(void)({ const Value t160328 = P14_70540; ({ const Value t160329[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_70543}; invoke(t160328, NM(212), SITE(105868), t160329, uint32_t(5)); }); });
(void)({ const Value t160330 = P14_70540; ({ const Value t160331[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_70543}; invoke(t160330, NM(212), SITE(105869), t160331, uint32_t(5)); }); });
if (less(get(P14_70540, NM(200), SITE(105870)), Value(3.0), 1)) {
(void)({ const Value t160332 = P14_70540; ({ const Value t160333[] = {({ const Value t160334[] = {P14_70540, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2420, undefined, t160334, uint32_t(6)); }), ({ const Value t160335[] = {K_70537, Value(0.14)}; call(G.dark2_2382, undefined, t160335, uint32_t(2)); }), Value(0.7)}; invoke(t160332, NM(213), SITE(105871), t160333, uint32_t(3)); }); });
}
(void)({ const Value t160336 = P14_70540; ({ const Value t160337[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_70544}; invoke(t160336, NM(211), SITE(105872), t160337, uint32_t(2)); }); });
(void)({ const Value t160338 = P14_70540; ({ const Value t160339[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_70543, Value(1.5)}; invoke(t160338, NM(213), SITE(105873), t160339, uint32_t(3)); }); });
for (Walk t160340(listed({Value((-4.8)), Value(1.4)})); t160340.next();) { Value x_70546 = t160340.now();
(void)({ const Value t160341 = P14_70540; ({ const Value t160342[] = {x_70546, Value(3.2), Value(1.4), Value(1.2), ({ const Value t160343[] = {K_70537, ({ const Value t160344[] = {add(x_70546, Value(9.0))}; call(r_70542, undefined, t160344, uint32_t(1)); })}; call(G.pane3_2078, undefined, t160343, uint32_t(2)); })}; invoke(t160341, NM(212), SITE(105874), t160342, uint32_t(5)); }); });
}
(void)({ const Value t160345 = P14_70540; ({ const Value t160346[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t160347[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_70541, undefined, t160347, uint32_t(1)); })}; invoke(t160345, NM(212), SITE(105875), t160346, uint32_t(5)); }); });
(void)({ const Value t160348 = P14_70540; ({ const Value t160349[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t160350[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_70541, undefined, t160350, uint32_t(1)); })}; invoke(t160348, NM(461), SITE(105876), t160349, uint32_t(3)); }); });
(void)({ const Value t160351 = P14_70540; ({ const Value t160352[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_70543, Value(Jmax(1.5, (0.3 * num(get(P14_70540, NM(200), SITE(105877))))))}; invoke(t160351, NM(213), SITE(105878), t160352, uint32_t(3)); }); });
(void)({ const Value t160353[] = {K_70537, P14_70540, Value((-21.0)), Value(5.0), ({ const Value t160354[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_70541, undefined, t160354, uint32_t(1)); }), made(SHAPE(485), {Value(0.5)})}; call(G.boat2_2303, undefined, t160353, uint32_t(6)); });
(void)({ const Value t160355[] = {K_70537, P14_70540, listed({listed({Value(4.6), Value(4.7)})}), G.WARM15_2373, Value(1.0), Value(4.0)}; call(G.lampRow_2129, undefined, t160355, uint32_t(6)); });
if (less(get(get(K_70537, NM(154), SITE(105879)), NM(189), SITE(105880)), Value(0.02), 1)) {
{
(void)({ Value t160359 = get(K_70537, NM(110), SITE(105884)); ({ const Value t160358 = ({ const Value t160356 = K_70537; ({ const Value t160357[] = {G.WARM15_2373, Value((0.14 * num(get(get(K_70537, NM(154), SITE(105881)), NM(189), SITE(105882)))))}; invoke(t160356, NM(198), SITE(105883), t160357, uint32_t(2)); }); }); set(t160359, NM(49), t160358, SITE(105885)); t160358; }); });
(void)({ const Value t160360 = get(K_70537, NM(110), SITE(105886)); ({ const Value t160361[] = {({ const Value t160362 = P14_70540; ({ const Value t160363[] = {Value(3.6)}; invoke(t160362, NM(90), SITE(105887), t160363, uint32_t(1)); }); }), ({ const Value t160364 = P14_70540; ({ const Value t160365[] = {Value(0.0)}; invoke(t160364, NM(207), SITE(105888), t160365, uint32_t(1)); }); }), Value((2.0 * num(get(P14_70540, NM(200), SITE(105889))))), Value((3.0 * num(get(P14_70540, NM(200), SITE(105890)))))}; invoke(t160360, NM(243), SITE(105891), t160361, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t160368 = less(({ const Value t160366[] = {Value(3.0)}; call(r_70542, undefined, t160366, uint32_t(1)); }), Value(0.7), 0); !t160368 ? Value(t160368) : ({ const Value t160367[] = {K_70537}; call(G.day13_2385, undefined, t160367, uint32_t(1)); }); }))) {
{
(void)({ const Value t160369[] = {K_70537, P14_70540, Value((-15.6)), Value(0.6), ({ const Value t160370[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_70541, undefined, t160370, uint32_t(1)); }), ({ const Value t160371[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_70541, undefined, t160371, uint32_t(1)); })}; call(G.body_2390, undefined, t160369, uint32_t(6)); });
(void)({ const Value t160372 = P14_70540; ({ const Value t160373[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t160374[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_70541, undefined, t160374, uint32_t(1)); }), Value(0.9)}; invoke(t160372, NM(213), SITE(105892), t160373, uint32_t(3)); }); });
}
}
for (Walk t160375(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t160375.next();) { const Value t160376 = listOf(t160375.now()); Value x_70547 = element(t160376, 0.0); Value h4_70548 = element(t160376, 1.0);
(void)({ double t160378 = double(i32(num(add(get(i_70538, NM(86), SITE(105893)), x_70547))) & i32(1023.0)); f2832(K_70537, P14_70540, x_70547, h4_70548, Value(t160378), ({ const Value t160377[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_70541, undefined, t160377, uint32_t(1)); }), TX(8092)); });
}
return undefined;
}
// manatees 82234
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value K_70581 = c[0]; Value q2_70582 = c[1]; Value T4_70583 = c[2]; 
double n3_70584 = (1.0 + double(i32((num(({ const Value t160452 = T4_70583; ({ const Value t160453[] = {Value(1.0)}; invoke(t160452, NM(108), SITE(105934), t160453, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70585 = 0.0;
for (; (e_70585 < n3_70584); (e_70585 = (e_70585 + 1.0))) {
{
Value z_70586 = ({ Value t160455 = get(q2_70582, NM(88), SITE(105935)); add(t160455, Value((e_70585 * 3.2))); }); const Value t160460 = listOf(({ const Value t160456[] = {({ Value t160459 = get(K_70581, NM(105), SITE(105936)); add(t160459, Value((num(({ const Value t160457 = T4_70583; ({ const Value t160458[] = {Value((e_70585 + 4.0))}; invoke(t160457, NM(108), SITE(105937), t160458, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2349, undefined, t160456, uint32_t(3)); })); Value u_70587 = element(t160460, 0.0); Value dir_70588 = element(t160460, 1.0); Value X_70589 = ({ Value t160461 = add(get(q2_70582, NM(64), SITE(105938)), u_70587); add(t160461, Value((e_70585 * 3.0))); });
(void)({ Value t160468 = ({ const Value t160462 = K_70581; ({ const Value t160463[] = {X_70589, z_70586}; invoke(t160462, NM(268), SITE(105939), t160463, uint32_t(2)); }); }); Value t160469 = ({ const Value t160464 = K_70581; ({ const Value t160465[] = {({ const Value t160466[] = {K_70581, X_70589}; call(G.levOf_2409, undefined, t160466, uint32_t(2)); }), z_70586}; invoke(t160464, NM(269), SITE(105940), t160465, uint32_t(2)); }); }); double t160470 = ({ Value t160467 = get(K_70581, NM(166), SITE(105941)); (num(t160467) / num(add(z_70586, get(K_70581, NM(257), SITE(105942))))); }); f2907(K_70581, t160468, t160469, t160470, dir_70588, ((e_70585 == 1.0) ? 0.55 : 1.0), T4_70583); });
}
} }
return undefined;
}
// tubers 82256
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value K_70603 = c[0]; Value q2_70604 = c[1]; Value T4_70605 = c[2]; 
Value f3_70606 = get(T4_70605, NM(143), SITE(105951)); const Value t160495 = listOf(({ const Value t160494[] = {K_70603, T4_70605, Value(0.5), Value(30.0)}; call(G.pace3_2423, undefined, t160494, uint32_t(4)); })); Value u_70607 = element(t160495, 0.0); Value a2_70608 = element(t160495, 1.0);
(void)({ const Value t160496[] = {K_70603, a2_70608, Value(function(w11510, "", 0, {q2_70604, u_70607, K_70603, T4_70605, f3_70606}, 2))}; call(G.faded2_2424, undefined, t160496, uint32_t(3)); });
return undefined;
}
// blackbear 82488
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value K_70779 = c[0]; Value q2_70780 = c[1]; Value T4_70781 = c[2]; 
double dir_70782 = (less(({ const Value t161017 = T4_70781; ({ const Value t161018[] = {Value(1.0)}; invoke(t161017, NM(108), SITE(106253), t161018, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t161020 = listOf(({ const Value t161019[] = {K_70779, T4_70781, Value(0.7), Value(26.0)}; call(G.pace3_2423, undefined, t161019, uint32_t(4)); })); Value u_70783 = element(t161020, 0.0); Value a2_70784 = element(t161020, 1.0); Value f3_70785 = get(T4_70781, NM(143), SITE(106254));
(void)({ const Value t161021[] = {K_70779, a2_70784, Value(function(w11536, "", 0, {K_70779, q2_70780, Value(dir_70782), u_70783, T4_70781, f3_70785}, 2))}; call(G.faded2_2424, undefined, t161021, uint32_t(3)); });
return undefined;
}
// furnace 84626
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71456 = c[0]; Value w_71457 = c[1]; Value h4_71458 = c[2]; Value sd_71459 = c[3]; 
Value st4_71460 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t162213 = B12_71456; ({ const Value t162214[] = {listed({listed({Value(((-num(w_71457)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_71457)) * 0.34)), Value((num(h4_71458) * 0.5))}), listed({Value(((-num(w_71457)) * 0.16)), Value((num(h4_71458) * 0.7))}), listed({Value(((-num(w_71457)) * 0.14)), h4_71458}), listed({Value((num(w_71457) * 0.14)), h4_71458}), listed({Value((num(w_71457) * 0.16)), Value((num(h4_71458) * 0.7))}), listed({Value((num(w_71457) * 0.34)), Value((num(h4_71458) * 0.5))}), listed({Value((num(w_71457) * 0.3)), Value(0.0)})}), st4_71460}; invoke(t162213, NM(211), SITE(107002), t162214, uint32_t(2)); }); });
(void)({ const Value t162215 = B12_71456; ({ const Value t162216[] = {Value(((-num(w_71457)) * 0.34)), Value(0.0), Value((num(w_71457) * 0.68)), Value((num(h4_71458) * 0.7)), Value(0.4)}; invoke(t162215, NM(40), SITE(107003), t162216, uint32_t(5)); }); });
(void)({ const Value t162217 = B12_71456; ({ const Value t162218[] = {Value(((-num(w_71457)) * 0.2)), Value((num(h4_71458) * 0.08)), Value((num(w_71457) * 0.4)), Value((num(h4_71458) * 0.1)), ({ const Value t162219[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css2_2518, undefined, t162219, uint32_t(2)); }), Value(0.0)}; invoke(t162217, NM(212), SITE(107004), t162218, uint32_t(6)); }); });
(void)({ const Value t162220 = B12_71456; ({ const Value t162221[] = {Value(0.0), Value((num(h4_71458) * 0.13)), Value((num(w_71457) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t162220, NM(288), SITE(107005), t162221, uint32_t(5)); }); });
{ double i_71461 = 0.0;
for (; (i_71461 < 4.0); (i_71461 = (i_71461 + 1.0))) {
(void)({ const Value t162223 = B12_71456; ({ const Value t162224[] = {listed({listed({Value(((-num(w_71457)) * 0.33)), Value((num(h4_71458) * (0.26 + (0.07 * i_71461))))}), listed({Value((num(w_71457) * 0.33)), Value((num(h4_71458) * (0.26 + (0.07 * i_71461))))})}), null, Value(0.0), Value(0.5)}; invoke(t162223, NM(204), SITE(107006), t162224, uint32_t(4)); }); });
} }
(void)({ const Value t162225 = B12_71456; ({ const Value t162226[] = {listed({listed({Value(((-num(w_71457)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_71457)) * 0.5)), Value((num(h4_71458) * 0.8))}), listed({Value(((-num(w_71457)) * 0.14)), Value((num(h4_71458) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t162225, NM(204), SITE(107007), t162226, uint32_t(3)); }); });
(void)({ const Value t162227 = B12_71456; ({ const Value t162228[] = {listed({listed({Value((num(w_71457) * 0.5)), Value(0.0)}), listed({Value((num(w_71457) * 0.5)), Value((num(h4_71458) * 0.66))}), listed({Value((num(w_71457) * 0.2)), Value((num(h4_71458) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t162227, NM(204), SITE(107008), t162228, uint32_t(3)); }); });
(void)({ const Value t162229 = B12_71456; ({ const Value t162230[] = {Value((num(w_71457) * 0.26)), Value(0.0), Value((num(w_71457) * 0.26)), Value((num(h4_71458) * 0.3)), element(G.STONE3_2527, 3.0)}; invoke(t162229, NM(212), SITE(107009), t162230, uint32_t(5)); }); });
(void)({ const Value t162231 = B12_71456; ({ const Value t162232[] = {Value((num(w_71457) * 0.28)), Value((num(w_71457) * 0.5)), Value(1.0), Value((num(h4_71458) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_71459, Value(0.8)}; invoke(t162231, NM(1586), SITE(107010), t162232, uint32_t(10)); }); });
(void)({ const Value t162233 = B12_71456; ({ const Value t162234[] = {listed({listed({Value(((-num(w_71457)) * 0.14)), h4_71458}), listed({Value(((-num(w_71457)) * 0.14)), add(h4_71458, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t162233, NM(204), SITE(107011), t162234, uint32_t(3)); }); });
return undefined;
}
// stall 85287
Value w11809(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71880 = c[0]; 
(void)({ const Value t163212 = E2_71880; ({ const Value t163213[] = {TX(7297), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_71880, NM(92), SITE(107481)))), 5.0))}; invoke(t163212, NM(427), SITE(107482), t163213, uint32_t(6)); }); });
if (less(get(E2_71880, NM(905), SITE(107483)), Value(0.2), 1)) {
{
(void)({ const Value t163214 = E2_71880; ({ const Value t163215[] = {Value(1.0), Value(0.5), made(SHAPE(1796), {({ Value t163216 = listed({TX(3790), TX(48), TX(910)}); element(t163216, Jmod(std::fabs(num(get(E2_71880, NM(92), SITE(107484)))), 3.0)); }), Value((-1.0)), TX(421), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t163214, NM(891), SITE(107485), t163215, uint32_t(5)); }); });
if (less(({ const Value t163217 = E2_71880; ({ const Value t163218[] = {Value(4.0)}; invoke(t163217, NM(108), SITE(107486), t163218, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t163219 = E2_71880; ({ const Value t163220[] = {Value(2.0), Value((-1.4)), made(SHAPE(1785), {TX(50), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t163219, NM(891), SITE(107487), t163220, uint32_t(5)); }); });
}
if (less(({ const Value t163221 = E2_71880; ({ const Value t163222[] = {Value(5.0)}; invoke(t163221, NM(108), SITE(107488), t163222, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t163223 = E2_71880; ({ const Value t163224[] = {Value(3.0), Value(1.5), made(SHAPE(3), {TX(460), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t163223, NM(891), SITE(107489), t163224, uint32_t(5)); }); });
}
}
}
(void)({ const Value t163225[] = {E2_71880, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2563, undefined, t163225, uint32_t(4)); });
return undefined;
}
// pickItem 85459
Value w11828(const Call& c) { (void)c;     Value sq_71954 = c[0]; Value r_71955 = c[1]; 
Value l_71956 = ({ const Value t163416 = get(sq_71954, NM(419), SITE(107629)); ({ const Value t163417[] = {Value(function(w11829, "", 1, {}, 2))}; invoke(t163416, NM(4), SITE(107630), t163417, uint32_t(1)); }); });
double q2_71957 = (num(r_71955) * num(({ const Value t163418 = l_71956; ({ const Value t163419[] = {Value(function(w11830, "", 2, {}, 2)), Value(0.0)}; invoke(t163418, NM(478), SITE(107631), t163419, uint32_t(2)); }); })));
for (Walk t163420(l_71956); t163420.next();) { Value e_71961 = t163420.now();
if (((q2_71957 = ({ double t163421 = q2_71957; (t163421 - num(element(e_71961, 1.0))); })) < 0.0)) {
return element(e_71961, 0.0);
}
}
return element(element(l_71956, 0.0), 0.0);
}
// more 86281
Value w11870(const Call& c) { (void)c;     Value K_72077 = c[0]; Value Q_72078 = c[1]; Value U2_72079 = c[2]; 
return f3045(K_72077, Q_72078, 57.4, U2_72079);
}
// function 86944
Value w11890(const Call& c) { (void)c;   const Value K_72126 = c.fn->held_()[0];  Value h4_72128 = c[0]; 
return Value((({ Value t163692 = get(K_72126, NM(99), SITE(107833)); less(t163692, add(get(h4_72128, NM(75), SITE(107834)), Value(14.0)), 1); }) && ({ Value t163693 = get(K_72126, NM(100), SITE(107835)); less(t163693, Value((num(get(h4_72128, NM(76), SITE(107836))) - 14.0)), 0); })));
}
// either2 89382
Value w12030(const Call& c) { (void)c;     Value K_72830 = c[0]; Value k_72831 = c[1]; 
return ({ const Value t165620 = element(({ Value t165618 = get(K_72830, NM(351), SITE(108931)); element(t165618, get(K_72830, NM(352), SITE(108932))); }), k_72831); truthy(t165620) ? t165620 : element(({ Value t165619 = get(K_72830, NM(351), SITE(108933)); element(t165619, get(K_72830, NM(354), SITE(108934))); }), k_72831); });
}
// function 90209
Value w12092(const Call& c) { (void)c;   const Value K_73220 = c.fn->held_()[0];  Value X_73225 = c[0]; 
return ({ const Value t166662 = get(K_73220, NM(101), SITE(109597)); ({ const Value t166663[] = {X_73225}; invoke(t166662, NM(344), SITE(109598), t166663, uint32_t(1)); }); });
}
// fireworks 90633
Value w12132(const Call& c) { (void)c;     Value d_73336 = c[0]; 
return Value((less(d_73336, Value(200.0), 1) && less(d_73336, Value(244.0), 0)));
}
// pencil 91960
Value w12228(const Call& c) { Globals& G = *now_; (void)c;     Value l_73912 = restArgs(c, 0); 
return ({ Arr* t167785 = array(3); t167785->push(TX(4485)); t167785->push(G.pencil__6153); spread(t167785, l_73912); const Value t167785r = call(G.whole_2860, undefined, t167785->a, uint32_t(t167785->n)); keep(t167785); t167785r; });
}
// crowd 93003
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value K_74081 = c[0]; Value X_74082 = c[1]; Value z_74083 = c[2]; Value n3_74084 = c[3]; Value seed2_74085 = c[4]; Value w_74086 = c[5]; Value t168035 = c[6]; if (t168035.undef()) t168035 = Value(object()); Value o_74087 = t168035; 
{ double j_74088 = 0.0;
for (; less(Value(j_74088), n3_74084, 0); (j_74088 = (j_74088 + 1.0))) {
(void)({ const Value t168037 = K_74081; ({ const Value t168038[] = {add(X_74082, Value(((num(({ const Value t168039[] = {seed2_74085, Value(j_74088)}; call(G.hash_29, undefined, t168039, uint32_t(2)); })) - 0.5) * num(w_74086)))), add(z_74083, Value((0.6 * (num(({ const Value t168040[] = {seed2_74085, Value(j_74088), Value(2.0)}; call(G.hash_29, undefined, t168040, uint32_t(3)); })) - 0.5)))), ({ Obj* t168041 = object(4); copyInto(t168041, ({ const Value t168042 = K_74081; ({ const Value t168043[] = {Value(({ double t168044 = (num(seed2_74085) * 7.0); (t168044 + j_74088); }))}; invoke(t168042, NM(330), SITE(110192), t168043, uint32_t(1)); }); })); t168041->put(NM(96), Value((less(({ const Value t168045[] = {seed2_74085, Value(j_74088), Value(3.0)}; call(G.hash_29, undefined, t168045, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t168041->put(NM(95), ({ Value t168048 = listed({TX(51), TX(49), TX(51), TX(857)}); element(t168048, double(i32(({ Value t168047 = ({ const Value t168046[] = {seed2_74085, Value(j_74088), Value(4.0)}; call(G.hash_29, undefined, t168046, uint32_t(3)); }); (num(t168047) * (truthy(get(o_74087, NM(748), SITE(110193))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t168041, o_74087); Value{t168041}; })}; invoke(t168037, NM(107), SITE(110194), t168038, uint32_t(3)); }); });
} }
return undefined;
}
// at7 94810
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value K_74918 = c[0]; Value T4_74919 = c[1]; 
(void)({ const double t170371 = 0.9; set(get(K_74918, NM(110), SITE(111413)), NM(144), Value(t170371), SITE(111414)); t170371; });
return ({ const Value t170372[] = {K_74918, get(T4_74919, NM(0), SITE(111415)), get(T4_74919, NM(33), SITE(111416)), get(T4_74919, NM(200), SITE(111417)), get(T4_74919, NM(205), SITE(111418))}; call(G.pen6_2793, undefined, t170372, uint32_t(5)); });
}
// anglers 95527
Value w12462(const Call& c) { Globals& G = *now_; (void)c;     Value K_75441 = c[0]; Value q2_75442 = c[1]; Value T4_75443 = c[2]; 
if ((less(({ const Value t171963 = get(K_75441, NM(63), SITE(112343)); ({ const Value t171964[] = {add(get(q2_75442, NM(64), SITE(112344)), Value(4.0)), Value(70.0)}; invoke(t171963, NM(6), SITE(112345), t171964, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t171965 = get(K_75441, NM(63), SITE(112346)); ({ const Value t171966[] = {add(get(q2_75442, NM(64), SITE(112347)), Value(4.0)), Value(96.0)}; invoke(t171965, NM(6), SITE(112348), t171966, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_75444 = (1.0 + double(i32((num(({ const Value t171967 = T4_75443; ({ const Value t171968[] = {Value(1.0)}; invoke(t171967, NM(108), SITE(112349), t171968, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_75445 = ({ const Value t171969[] = {K_75441, T4_75443}; call(G.at7_2947, undefined, t171969, uint32_t(2)); });
{ double j_75446 = 0.0;
for (; (j_75446 < n3_75444); (j_75446 = (j_75446 + 1.0))) {
{
(void)({ const Value t171971 = K_75441; ({ const Value t171972[] = {({ Value t171973 = get(q2_75442, NM(64), SITE(112350)); add(t171973, Value((j_75446 * 3.0))); }), get(q2_75442, NM(88), SITE(112351)), ({ Obj* t171974 = object(6); copyInto(t171974, ({ const Value t171975 = K_75441; ({ const Value t171976[] = {({ Value t171977 = get(q2_75442, NM(92), SITE(112352)); add(t171977, Value(j_75446)); })}; invoke(t171975, NM(330), SITE(112353), t171976, uint32_t(1)); }); })); t171974->put(NM(95), TX(857)); t171974->put(NM(517), TX(919)); t171974->put(NM(96), Value(1.0)); t171974->put(NM(125), Value(2.0)); t171974->put(NM(126), TX(8405)); Value{t171974}; })}; invoke(t171971, NM(107), SITE(112354), t171972, uint32_t(3)); }); });
double w_75447 = (0.08 * std::sin(({ double t171978 = (num(get(K_75441, NM(105), SITE(112355))) * 0.9); (t171978 + j_75446); })));
(void)({ const Value t171979 = P14_75445; ({ const Value t171980[] = {listed({listed({Value(((j_75446 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_75446 * 3.0) + 1.6)), Value(2.6), Value(((j_75446 * 3.0) + 3.4)), Value((2.9 + w_75447))})}), null, get(T4_75443, NM(205), SITE(112356))}; invoke(t171979, NM(461), SITE(112357), t171980, uint32_t(3)); }); });
(void)({ const Value t171981 = P14_75445; ({ const Value t171982[] = {listed({listed({listed({Value(((j_75446 * 3.0) + 3.4)), Value((2.9 + w_75447))}), listed({Value(((j_75446 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_75443, NM(205), SITE(112358)), Value(0.5)}; invoke(t171981, NM(213), SITE(112359), t171982, uint32_t(3)); }); });
(void)({ const Value t171983 = P14_75445; ({ const Value t171984[] = {Value(((j_75446 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t171986 = ({ const Value t171985[] = {K_75441}; call(G.near6_2076, undefined, t171985, uint32_t(1)); }); ({ const Value t171987[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t171986, undefined, t171987, uint32_t(1)); }); })}; invoke(t171983, NM(212), SITE(112360), t171984, uint32_t(5)); }); });
}
} }
return undefined;
}
// night8 96276
Value w12529(const Call& c) { (void)c;     Value e_75816 = c[0]; 
return Value(less(get(e_75816, NM(189), SITE(112864)), Value(0.6), 1));
}
// open6 96301
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value w_75864 = c[0]; Value X_75865 = c[1]; 
if (!truthy(({ Value t172961; t172961 = ({ const Value t172962 = w_75864; if (t172962.none()) goto L172960; get(t172962, NM(73), SITE(112873)); }); L172960: t172961; }))) {
return Value(0.0);
}
Value m3_75866 = ({ const Value t172963 = G.VIEWS_3002; ({ const Value t172964[] = {w_75864}; invoke(t172963, NM(159), SITE(112874), t172964, uint32_t(1)); }); });
if (!truthy(m3_75866)) {
(void)({ const Value t172965 = G.VIEWS_3002; ({ const Value t172966[] = {w_75864, (m3_75866 = construct(global(NM(375), SITE(112875)), nullptr, uint32_t(0)))}; invoke(t172965, NM(162), SITE(112876), t172966, uint32_t(2)); }); });
}
double k_75867 = std::floor((num(X_75865) / 2000.0));
Value l_75868 = ({ const Value t172967 = m3_75866; ({ const Value t172968[] = {Value(k_75867)}; invoke(t172967, NM(159), SITE(112877), t172968, uint32_t(1)); }); });
if (!truthy(l_75868)) {
{
if (less(get(m3_75866, NM(160), SITE(112878)), Value(60.0), 1)) {
(void)({ const Value t172969 = m3_75866; invoke(t172969, NM(161), SITE(112879), nullptr, uint32_t(0)); });
}
(void)({ const Value t172970 = m3_75866; ({ const Value t172971[] = {Value(k_75867), (l_75868 = ({ const Value t172974 = ({ const Value t172972 = w_75864; ({ const Value t172973[] = {Value(((k_75867 * 2000.0) - 1100.0)), Value(((k_75867 * 2000.0) + 3100.0)), TX(18)}; invoke(t172972, NM(73), SITE(112880), t172973, uint32_t(3)); }); }); ({ const Value t172975[] = {Value(function(w12545, "", 1, {}, 2))}; invoke(t172974, NM(41), SITE(112881), t172975, uint32_t(1)); }); }))}; invoke(t172970, NM(162), SITE(112882), t172971, uint32_t(2)); }); });
}
}
double o_75869 = 0.0;
for (Walk t172976(l_75868); t172976.next();) { Value s2_75871 = t172976.now();
(void)(o_75869 = ({ double t172978 = o_75869; Jmax(t172978, (1.0 - num(({ const Value t172977[] = {Value(std::fabs((num(X_75865) - num(s2_75871)))), Value(330.0), Value(1050.0)}; call(G.ease_28, undefined, t172977, uint32_t(3)); })))); }));
}
return Value(o_75869);
}
// constructor 97316
Value w12593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_76028 = c[0]; Value world_76029 = c[1]; Value seed2_76030 = c[2]; Value opt_76031 = c[3]; 
(void)({ const Value t173274 = gl_76028; set(self, NM(286), t173274, SITE(113043)); t173274; });
(void)({ const Value t173275 = world_76029; set(self, NM(770), t173275, SITE(113044)); t173275; });
(void)({ const Value t173279 = ({ Value t173278 = ({ const Value t173276 = seed2_76030; !t173276.none() ? t173276 : get(world_76029, NM(86), SITE(113045)); }); f266(t173278, ({ Obj* t173277 = object(4); t173277->put(NM(63), get(world_76029, NM(63), SITE(113046))); t173277->put(NM(231), get(world_76029, NM(327), SITE(113047))); t173277->put(NM(374), get(world_76029, NM(374), SITE(113048))); copyInto(t173277, opt_76031); Value{t173277}; })); }); set(self, NM(30), t173279, SITE(113049)); t173279; });
(void)({ Value t173281 = get(self, NM(30), SITE(113051)); ({ const Value t173280 = get(world_76029, NM(389), SITE(113050)); set(t173281, NM(389), t173280, SITE(113052)); t173280; }); });
(void)({ const Value t173283 = ({ const Value t173282[] = {Value(512.0), Value(384.0)}; call(G.sheet_3040, undefined, t173282, uint32_t(2)); }); set(self, NM(70), t173283, SITE(113053)); t173283; });
(void)({ const Value t173284 = construct(global(NM(375), SITE(113054)), nullptr, uint32_t(0)); set(self, NM(356), t173284, SITE(113055)); t173284; });
(void)({ const Value t173285 = Value(array()); set(self, NM(2961), t173285, SITE(113056)); t173285; });
(void)({ const double t173286 = 20.0; set(self, NM(105), Value(t173286), SITE(113057)); t173286; });
(void)({ const Value t173288 = made(SHAPE(1871), {construct(global(NM(375), SITE(113058)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t173287[] = {Value(G.TREE_3038), Value(G.TREE_3038)}; call(G.sheet_3040, undefined, t173287, uint32_t(2)); })}); set(self, NM(873), t173288, SITE(113059)); t173288; });
(void)({ const double t173289 = 0.0; set(self, NM(828), Value(t173289), SITE(113060)); t173289; });
(void)({ Value t173291 = get(self, NM(30), SITE(113061)); ({ const Value t173290 = Value(function(w12594, "", 1, {self}, 2)); set(t173291, NM(470), t173290, SITE(113062)); t173290; }); });
(void)({ const Value t173294 = ({ const Value t173292 = gl_76028; ({ const Value t173293[] = {Value(2048.0), Value(2048.0)}; invoke(t173292, NM(1303), SITE(113063), t173293, uint32_t(2)); }); }); set(self, NM(2445), t173294, SITE(113064)); t173294; });
(void)({ const bool t173295 = false; set(self, NM(1023), Value(t173295), SITE(113065)); t173295; });
(void)({ const bool t173296 = false; set(self, NM(905), Value(t173296), SITE(113066)); t173296; });
return self;
}
// pick 97467
Value w12613(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out9_76070 = c.fn->held_()[0]; const double TW_76065 = num(c.fn->held_()[1]); const double TH2_76066 = num(c.fn->held_()[2]); const double X02_76080 = num(c.fn->held_()[3]); const double sx_76082 = num(c.fn->held_()[4]); const double Y12_76081 = num(c.fn->held_()[5]); const double sy_76083 = num(c.fn->held_()[6]); Box* tone3_76055 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_76124 = c[0]; Value y_76125 = c[1]; 
Value d_76126 = get(({ const Value t173442 = self; Value t173441 = get(t173442, NM(804), SITE(113198)); if (!truthy(t173441)) { t173441 = ({ const Value t173443 = out9_76070; ({ const Value t173444[] = {Value(0.0), Value(0.0), Value(TW_76065), Value(TH2_76066)}; invoke(t173443, NM(1022), SITE(113200), t173444, uint32_t(4)); }); }); set(t173442, NM(804), t173441, SITE(113199)); } t173441; }), NM(607), SITE(113201)); Value x02_76127 = ({ const Value t173445[] = {Value((Jround(((num(x_76124) - X02_76080) * sx_76082)) - 1.0)), Value(0.0), Value((TW_76065 - 3.0))}; call(G.clamp_25, undefined, t173445, uint32_t(3)); }); Value y02_76128 = ({ const Value t173446[] = {Value((Jround(((Y12_76081 - num(y_76125)) * sy_76083)) - 1.0)), Value(0.0), Value((TH2_76066 - 3.0))}; call(G.clamp_25, undefined, t173446, uint32_t(3)); });
Value a2_76129 = Value(0.0); double r_76130 = 0.0; double g_76131 = 0.0; double b_76132 = 0.0;
{ double e_76133 = 0.0;
for (; (e_76133 < 9.0); (e_76133 = (e_76133 + 1.0))) {
{
double i_76134 = (num(({ Value t173448 = add(Value((num(add(y02_76128, Value(double(i32((e_76133 / 3.0)) | i32(0.0))))) * TW_76065)), x02_76127); add(t173448, Value(Jmod(e_76133, 3.0))); })) * 4.0); Value k2_76135 = element(d_76126, (i_76134 + 3.0));
(void)(a2_76129 = add(a2_76129, k2_76135));
(void)(r_76130 = ({ double t173449 = r_76130; (t173449 + (num(element(d_76126, i_76134)) * num(k2_76135))); }));
(void)(g_76131 = ({ double t173450 = g_76131; (t173450 + (num(element(d_76126, (i_76134 + 1.0))) * num(k2_76135))); }));
(void)(b_76132 = ({ double t173451 = b_76132; (t173451 + (num(element(d_76126, (i_76134 + 2.0))) * num(k2_76135))); }));
}
} }
return (truthy(a2_76129) ? listed({Value(({ double t173452 = r_76130; (t173452 / num(a2_76129)); })), Value(({ double t173453 = g_76131; (t173453 / num(a2_76129)); })), Value(({ double t173454 = b_76132; (t173454 / num(a2_76129)); }))}) : get(tone3_76055->v, NM(872), SITE(113202)));
}
// D9 98190
Value f12664(Value q2_76343, Value dx_76339, double n3_76341, Value dz_76340) { 
return listed({({ Value t173874 = element(q2_76343, 0.0); add(t173874, Value(((num(dx_76339) / n3_76341) * 2.6))); }), element(q2_76343, 1.0), ({ Value t173875 = element(q2_76343, 2.0); add(t173875, Value(((num(dz_76340) / n3_76341) * 2.6))); })});
}
// constructor 98253
Value w12671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_76393 = c[0]; 
(void)({ const Value t173886 = ({ const Value t173885[] = {Value(9000.0)}; construct(Heap2_76393, t173885, uint32_t(1)); }); set(self, NM(154), t173886, SITE(113531)); t173886; });
return self;
}
// pt 98316
Value f12681(Value u_76483, Value y_76484, Value v_76485, Value m3_76461, Value U2_76459, Value V3_76460) { 
return listed({({ Value t174033 = ({ Value t174032 = element(m3_76461, 0.0); add(t174032, Value((num(element(U2_76459, 0.0)) * num(u_76483)))); }); add(t174033, Value((num(element(V3_76460, 0.0)) * num(v_76485)))); }), add(({ Value t174034 = element(m3_76461, 1.0); add(t174034, Value((num(element(U2_76459, 1.0)) * num(u_76483)))); }), y_76484), ({ Value t174036 = ({ Value t174035 = element(m3_76461, 2.0); add(t174035, Value((num(element(U2_76459, 2.0)) * num(u_76483)))); }); add(t174036, Value((num(element(V3_76460, 2.0)) * num(v_76485)))); })});
}
// van 99252
Value w12729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76727 = c[0]; Value d_76728 = c[1]; Value c2_76729 = c[2]; Value t174248 = c[3]; if (t174248.undef()) t174248 = Value(5.4); Value long3_76730 = t174248; Value t174249 = c[4]; if (t174249.undef()) t174249 = Value(2.45); Value high4_76731 = t174249; 
(void)({ const Value t174250 = self; ({ const Value t174251[] = {X_76727, d_76728}; invoke(t174250, NM(6), SITE(113781), t174251, uint32_t(2)); }); });
double h0_76732 = 0.42; double y_76733 = (num(high4_76731) * 0.5); Value D9_76734 = add(d_76728, Value(1.95));
(void)({ const Value t174252 = self; ({ const Value t174253[] = {X_76727, Value((num(add(X_76727, long3_76730)) - 1.0)), d_76728, D9_76734, Value(h0_76732), high4_76731, c2_76729}; invoke(t174252, NM(212), SITE(113782), t174253, uint32_t(7)); }); });
(void)({ const Value t174254 = self; ({ const Value t174255[] = {listed({listed({Value((num(add(X_76727, long3_76730)) - 1.0)), Value(h0_76732), d_76728}), listed({add(X_76727, long3_76730), Value(h0_76732), d_76728}), listed({add(X_76727, long3_76730), Value(y_76733), d_76728}), listed({Value((num(add(X_76727, long3_76730)) - 1.0)), high4_76731, d_76728})}), ({ const Value t174256[] = {c2_76729, Value(0.92)}; call(G.dim5_3137, undefined, t174256, uint32_t(2)); })}; invoke(t174254, NM(625), SITE(113783), t174255, uint32_t(2)); }); });
(void)({ const Value t174257 = self; ({ const Value t174258[] = {listed({listed({add(X_76727, long3_76730), Value(y_76733), d_76728}), listed({add(X_76727, long3_76730), Value(y_76733), D9_76734}), listed({Value((num(add(X_76727, long3_76730)) - 1.0)), high4_76731, D9_76734}), listed({Value((num(add(X_76727, long3_76730)) - 1.0)), high4_76731, d_76728})}), get(G.C2_3138, NM(236), SITE(113784))}; invoke(t174257, NM(625), SITE(113785), t174258, uint32_t(2)); }); });
(void)({ const Value t174259 = self; ({ const Value t174260[] = {add(X_76727, long3_76730), d_76728, D9_76734, Value(h0_76732), Value(y_76733), ({ const Value t174261[] = {c2_76729, Value(0.8)}; call(G.dim5_3137, undefined, t174261, uint32_t(2)); })}; invoke(t174259, NM(91), SITE(113786), t174260, uint32_t(6)); }); });
(void)({ const Value t174262 = self; ({ const Value t174263[] = {Value((num(add(X_76727, long3_76730)) - 1.9)), Value((num(add(X_76727, long3_76730)) - 0.85)), Value((y_76733 + 0.05)), Value((num(high4_76731) - 0.3)), Value((num(d_76728) - 0.02)), get(G.C2_3138, NM(236), SITE(113787))}; invoke(t174262, NM(317), SITE(113788), t174263, uint32_t(6)); }); });
(void)({ const Value t174264 = self; ({ const Value t174265[] = {listed({add(X_76727, Value(0.95)), Value((num(add(X_76727, long3_76730)) - 0.95))}), Value((num(d_76728) - 0.03)), Value(0.36)}; invoke(t174264, NM(1415), SITE(113789), t174265, uint32_t(3)); }); });
return undefined;
}
// plastic 99906
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value K_77222 = c[0]; Value a2_77223 = c[1]; Value b_77224 = c[2]; 
{ double X_77225 = (std::ceil((num(a2_77223) / 2.0)) * 2.0);
for (; less(Value(X_77225), b_77224, 0); (void)(X_77225 = (X_77225 + 2.0))) {
{
Value c2_77226 = (truthy(double(i32(Jround((X_77225 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t175317 = K_77222; ({ const Value t175318[] = {listed({listed({Value((X_77225 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_77225 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_77225 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_77225 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t175319[] = {c2_77226, Value(0.92)}; call(G.dim5_3137, undefined, t175319, uint32_t(2)); })}; invoke(t175317, NM(625), SITE(114272), t175318, uint32_t(2)); }); });
(void)({ const Value t175320 = K_77222; ({ const Value t175321[] = {Value((X_77225 + 0.35)), Value((X_77225 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t175322[] = {c2_77226, Value(0.78)}; call(G.dim5_3137, undefined, t175322, uint32_t(2)); })}; invoke(t175320, NM(317), SITE(114273), t175321, uint32_t(6)); }); });
(void)({ const Value t175323 = K_77222; ({ const Value t175324[] = {Value((X_77225 + 0.1)), Value((X_77225 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t175325[] = {c2_77226, Value(1.06)}; call(G.dim5_3137, undefined, t175325, uint32_t(2)); })}; invoke(t175323, NM(397), SITE(114274), t175324, uint32_t(7)); }); });
}
} }
return undefined;
}
// line8 99961
Value f12800(Value X_77280, Value Y_77281, double d_77282, double y02_77283, double y12_77284, double sag_77285, double w_77286, Value c2_77287, Value K_77249) { 
double m3_77288 = (num(add(X_77280, Y_77281)) / 2.0); double y_77289 = (((y02_77283 + y12_77284) / 2.0) - sag_77285);
(void)({ const Value t175407 = K_77249; ({ const Value t175408[] = {X_77280, Value(y02_77283), Value(d_77282), Value(m3_77288), Value(y_77289), Value(d_77282), Value(w_77286), c2_77287}; invoke(t175407, NM(550), SITE(114317), t175408, uint32_t(8)); }); });
(void)({ const Value t175409 = K_77249; ({ const Value t175410[] = {Value(m3_77288), Value(y_77289), Value(d_77282), Y_77281, Value(y12_77284), Value(d_77282), Value(w_77286), c2_77287}; invoke(t175409, NM(550), SITE(114318), t175410, uint32_t(8)); }); });
return undefined;
}
// tyres 99975
Value w12803(const Call& c) { (void)c;   const Value lime_77253 = c.fn->held_()[0]; const Value K_77249 = c.fn->held_()[1]; const Value a2_77250 = c.fn->held_()[2]; const Value b_77251 = c.fn->held_()[3]; const Value g_77252 = c.fn->held_()[4]; const Value S37_77255 = c.fn->held_()[5];  Value A3_77301 = c[0]; Value B12_77302 = c[1]; 
return f12796(A3_77301, B12_77302, 0.74, Value(function(w12804, "", 3, {lime_77253, K_77249}, 2)), a2_77250, b_77251, g_77252, S37_77255);
}
// up 100224
Value w12831(const Call& c) { (void)c;      
return TX(2390);
}
// veil 102233
Value w12977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_78183 = c[0]; Value b_78184 = c[1]; Value c2_78185 = c[2]; Value d_78186 = c[3]; Value col_78187 = c[4]; Value ka_78188 = c[5]; Value t177696 = c[6]; if (t177696.undef()) t177696 = ka_78188; Value kb_78189 = t177696; Value t177697 = c[7]; if (t177697.undef()) t177697 = kb_78189; Value kc_78190 = t177697; Value t177698 = c[8]; if (t177698.undef()) t177698 = ka_78188; Value kd_78191 = t177698; 
Value q2_78192 = Value(function(w12978, "q2", 2, {col_78187, self}, 2));
(void)({ const Value t177699[] = {a2_78183, ka_78188}; call(q2_78192, undefined, t177699, uint32_t(2)); });
(void)({ const Value t177700[] = {b_78184, kb_78189}; call(q2_78192, undefined, t177700, uint32_t(2)); });
(void)({ const Value t177701[] = {c2_78185, kc_78190}; call(q2_78192, undefined, t177701, uint32_t(2)); });
(void)({ const Value t177702[] = {a2_78183, ka_78188}; call(q2_78192, undefined, t177702, uint32_t(2)); });
(void)({ const Value t177703[] = {c2_78185, kc_78190}; call(q2_78192, undefined, t177703, uint32_t(2)); });
(void)({ const Value t177704[] = {d_78186, kd_78191}; call(q2_78192, undefined, t177704, uint32_t(2)); });
return undefined;
}
// stopNear 102486
Value f13049(Value s2_78558, Value stops2_78545) { 
return ({ const Value t178330 = stops2_78545; ({ const Value t178331[] = {Value(function(w13050, "", 1, {s2_78558}, 2))}; invoke(t178330, NM(8), SITE(115971), t178331, uint32_t(1)); }); });
}
Value w13049(const Call& c) { (void)c; const Value stops2_78545 = c.fn->held_()[0]; return Value(f13049(c[0], stops2_78545)); }
// e 102513
Value f13064(Value v_78608, Value c2_78609, Value L3_78529, Value p_78599, double h4_78606, Value q2_78600) { 
Value f3_78610 = f13058(v_78608);
(void)({ const Value t178373 = L3_78529; ({ const Value t178374[] = {f13060(p_78599, f3_78610, h4_78606), f13060(p_78599, f3_78610, (-h4_78606)), f13060(q2_78600, f3_78610, (-h4_78606)), f13060(q2_78600, f3_78610, h4_78606), c2_78609, Value(3.0)}; invoke(t178373, NM(1606), SITE(115995), t178374, uint32_t(6)); }); });
return undefined;
}
// one8 103046
Value f13183(Value c3_79176, double n4_79177, Value d_79170) { Globals& G = *now_; 
(void)({ Value t179159 = get(c3_79176, NM(1477), SITE(116687)); ({ const Value t179158 = get(d_79170, NM(749), SITE(116686)); set(t179159, NM(51), t179158, SITE(116688)); t179158; }); });
(void)({ Value t179161 = get(c3_79176, NM(1477), SITE(116690)); ({ const Value t179160 = get(d_79170, NM(186), SITE(116689)); set(t179161, NM(344), t179160, SITE(116691)); t179160; }); });
(void)({ const Value t179162 = c3_79176; ({ const Value t179163[] = {get(d_79170, NM(529), SITE(116692)), Value(0.0), Value(0.0), Value((-num(get(d_79170, NM(529), SITE(116693))))), Value(({ double t179164 = (-num(element(get(d_79170, NM(212), SITE(116694)), 0.0))); (t179164 * num(get(d_79170, NM(529), SITE(116695)))); })), Value(({ Value t179165 = element(get(d_79170, NM(212), SITE(116696)), 3.0); (num(t179165) * num(get(d_79170, NM(529), SITE(116697)))); }))}; invoke(t179162, NM(1021), SITE(116698), t179163, uint32_t(6)); }); });
{ try {
(void)({ const Value t179167 = d_79170; ({ const Value t179168[] = {({ const Value t179169[] = {c3_79176, Value(n4_79177), Value((1.0 / num(get(d_79170, NM(529), SITE(116699)))))}; construct(G.Brush_2530, t179169, uint32_t(3)); })}; invoke(t179167, NM(237), SITE(116700), t179168, uint32_t(1)); }); });
}
 catch (Thrown& t179166) { (void)t179166; 
} }
return undefined;
}
// constructor 103112
Value w13193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_79239 = c[0]; Value id_79240 = c[1]; Value q2_79241 = c[2]; 
(void)({ const Value t179229[] = {M7_79239, id_79240, q2_79241}; superCall(self, c.fn, t179229, uint32_t(3), fresh); });
(void)({ const double t179230 = (G.SHEET_3210 / 2.0); set(self, NM(3025), Value(t179230), SITE(116757)); t179230; });
return self;
}
// feet 104385
Value w13266(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_6302;
}
// function 106052
Value w13334(const Call& c) { (void)c;   const Value sc_79740 = c.fn->held_()[0]; const Value out9_79741 = c.fn->held_()[1];  Value X_79746 = c[0]; 
return ({ const Value t180262 = sc_79740; ({ const Value t180263[] = {X_79746, out9_79741}; invoke(t180262, NM(156), SITE(117465), t180263, uint32_t(2)); }); });
}
// calm 106568
Value w13377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79867 = c[0]; Value side7_79868 = c[1]; Value o_79869 = c[2]; Value z_79870 = c[3]; 
Value h4_79871 = ({ const Value t180582 = self; ({ const Value t180583[] = {p_79867, side7_79868, o_79869, z_79870}; invoke(t180582, NM(3057), SITE(117763), t180583, uint32_t(4)); }); }); double d_79872 = (num(o_79869) - num(get(p_79867, NM(1647), SITE(117764))));
if ((less(side7_79868, Value(0.0), 1) || !((d_79872 > 1.8) && (d_79872 < 70.0)))) {
return h4_79871;
}
Value t_79873 = ({ const Value t180584 = self; ({ const Value t180585[] = {get(p_79867, NM(64), SITE(117765))}; invoke(t180584, NM(317), SITE(117766), t180585, uint32_t(1)); }); });
return (less(t_79873, Value(0.2), 1) ? Value(Jmax(num(h4_79871), ({ Value t180591 = ({ const Value t180586[] = {add(({ const Value t180587 = get(self, NM(30), SITE(117767)); ({ const Value t180588[] = {get(p_79867, NM(64), SITE(117768))}; invoke(t180587, NM(344), SITE(117769), t180588, uint32_t(1)); }); }), t_79873), h4_79871, ({ const Value t180589[] = {Value(d_79872), Value(12.0), Value(70.0)}; call(G.ease_28, undefined, t180589, uint32_t(3)); })}; call(G.mix_26, undefined, t180586, uint32_t(3)); }); (num(t180591) - (num(t_79873) * (1.0 - num(({ const Value t180590[] = {Value(d_79872), Value(1.8), Value(3.4)}; call(G.ease_28, undefined, t180590, uint32_t(3)); }))))); }))) : h4_79871);
}
// function 107481
Value w13569(const Call& c) { (void)c;   const Value i_80774 = c.fn->held_()[0];  Value t_80875 = c[0]; 
return Value((((equal(get(t_80875, NM(9), SITE(119775)), TX(40)) && !truthy(get(t_80875, NM(74), SITE(119776)))) && ({ Value t182601 = get(i_80774, NM(90), SITE(119777)); less(t182601, add(get(t_80875, NM(64), SITE(119778)), Value(70.0)), 1); })) && ({ Value t182602 = get(i_80774, NM(90), SITE(119779)); less(t182602, Value((num(get(t_80875, NM(65), SITE(119780))) - 120.0)), 0); })));
}
// function 107746
Value w13606(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_81203 = c[0]; 
return ({ const Value t183055 = self; ({ const Value t183056[] = {k_81203}; invoke(t183055, NM(3079), SITE(120231), t183056, uint32_t(1)); }); });
}
// constructor 107844
Value w13617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81235 = c[0]; Value world_81236 = c[1]; 
(void)({ const Value t183212 = gl_81235; set(self, NM(286), t183212, SITE(120403)); t183212; });
(void)({ const Value t183213 = world_81236; set(self, NM(30), t183213, SITE(120404)); t183213; });
(void)({ const Value t183218 = ({ const Value t183216 = ({ const Value t183214 = global(NM(31), SITE(120405)); ({ const Value t183215[] = {TX(310)}; invoke(t183214, NM(604), SITE(120406), t183215, uint32_t(1)); }); }); ({ const Value t183217[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t183216, NM(605), SITE(120407), t183217, uint32_t(2)); }); }); set(self, NM(110), t183218, SITE(120408)); t183218; });
(void)({ const Value t183219 = Value(array()); set(self, NM(117), t183219, SITE(120409)); t183219; });
(void)({ const double t183220 = 0.0; set(self, NM(1949), Value(t183220), SITE(120410)); t183220; });
return self;
}
// lid 110733
Value w13793(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81863 = c[0]; 
(void)({ const Value t185384 = P14_81863; ({ const Value t185385[] = {({ const Value t185386[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3450, undefined, t185386, uint32_t(5)); }), TX(2534), Value(0.85)}; invoke(t185384, NM(166), SITE(121534), t185385, uint32_t(3)); }); });
return undefined;
}
// nose 111199
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81941 = c[0]; 
Value v_81942 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4418(P14_81941, v_81942, TX(32), made(SHAPE(651), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t185943 = P14_81941; ({ const Value t185944[] = {TX(8675), Value(2.4), TX(1415), Value(1.0)}; invoke(t185943, NM(168), SITE(121689), t185944, uint32_t(4)); }); });
(void)({ const Value t185945[] = {P14_81941, Value(131.0), Value(108.0)}; call(G.wipe2_3468, undefined, t185945, uint32_t(3)); });
(void)({ const Value t185946 = P14_81941; ({ const Value t185947[] = {({ const Value t185948[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t185948, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t185946, NM(166), SITE(121690), t185947, uint32_t(2)); }); });
(void)({ const Value t185949 = P14_81941; ({ const Value t185950[] = {({ const Value t185951[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3451, undefined, t185951, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t185949, NM(166), SITE(121691), t185950, uint32_t(3)); }); });
for (Walk t185952(listed({Value(80.0), Value(102.0)})); t185952.next();) { Value x_81943 = t185952.now();
{
(void)({ const Value t185953 = P14_81941; ({ const Value t185954[] = {TX(173), ({ const Value t185955[] = {x_81943, Value(86.0), Value(8.6)}; call(G.ov_3452, undefined, t185955, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t185953, NM(225), SITE(121692), t185954, uint32_t(3)); }); });
(void)({ const Value t185956 = P14_81941; ({ const Value t185957[] = {({ const Value t185958[] = {x_81943, Value(86.0), Value(9.4)}; call(G.ov_3452, undefined, t185958, uint32_t(3)); }), Value(1.6), TX(1414), Value(0.9)}; invoke(t185956, NM(1775), SITE(121693), t185957, uint32_t(4)); }); });
}
}
(void)({ const Value t185959 = P14_81941; ({ const Value t185960[] = {TX(1839), ({ const Value t185961[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3451, undefined, t185961, uint32_t(5)); })}; invoke(t185959, NM(225), SITE(121694), t185960, uint32_t(2)); }); });
(void)({ const Value t185962 = P14_81941; ({ const Value t185963[] = {({ const Value t185964[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3451, undefined, t185964, uint32_t(5)); }), TX(1415), Value(0.1)}; invoke(t185962, NM(76), SITE(121695), t185963, uint32_t(3)); }); });
(void)({ const Value t185965[] = {P14_81941, ({ const Value t185966[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3451, undefined, t185966, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3476, undefined, t185965, uint32_t(4)); });
(void)({ const Value t185967[] = {P14_81941, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3475, undefined, t185967, uint32_t(6)); });
(void)({ const Value t185968[] = {P14_81941, Value(38.0), Value(62.0), TX(2489), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_6335, undefined, t185968, uint32_t(7)); });
(void)({ const Value t185969 = P14_81941; ({ const Value t185970[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t185969, NM(547), SITE(121696), t185970, uint32_t(4)); }); });
(void)({ const Value t185971 = P14_81941; ({ const Value t185972[] = {({ const Value t185973[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3451, undefined, t185973, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t185971, NM(166), SITE(121697), t185972, uint32_t(2)); }); });
(void)({ const Value t185974 = P14_81941; ({ const Value t185975[] = {({ const Value t185976[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3451, undefined, t185976, uint32_t(5)); }), TX(1417)}; invoke(t185974, NM(76), SITE(121698), t185975, uint32_t(2)); }); });
return undefined;
}
// lid 112192
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82104 = c[0]; 
(void)({ const Value t186841 = P14_82104; ({ const Value t186842[] = {({ const Value t186843[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3451, undefined, t186843, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t186841, NM(166), SITE(121947), t186842, uint32_t(3)); }); });
return undefined;
}
// pts2 114375
Value w14078(const Call& c) { (void)c;     Value t_82535 = c[0]; 
return ({ const Value t189375 = ({ const Value t189373 = ({ const Value t189372 = t_82535; invoke(t189372, NM(1038), SITE(122758), nullptr, uint32_t(0)); }); ({ const Value t189374[] = {regex(TX(1379), "")}; invoke(t189373, NM(45), SITE(122759), t189374, uint32_t(1)); }); }); ({ const Value t189376[] = {Value(function(w14079, "", 1, {}, 2))}; invoke(t189375, NM(41), SITE(122760), t189376, uint32_t(1)); }); });
}
// draw 115977
Value w14138(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82934 = c[0]; 
Value R3_82935 = ({ const Value t192711[] = {TX(9573)}; call(G.m_3581, undefined, t192711, uint32_t(1)); });
(void)({ const Value t192712 = P14_82934; ({ const Value t192713[] = {R3_82935, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t192712, NM(168), SITE(123919), t192713, uint32_t(4)); }); });
(void)({ const Value t192714 = P14_82934; ({ const Value t192715[] = {({ const Value t192716[] = {TX(9574)}; call(G.s_3580, undefined, t192716, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t192714, NM(1775), SITE(123920), t192715, uint32_t(4)); }); });
(void)({ const Value t192717 = P14_82934; ({ const Value t192718[] = {({ const Value t192719[] = {TX(9575)}; call(G.s_3580, undefined, t192719, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t192717, NM(1775), SITE(123921), t192718, uint32_t(4)); }); });
(void)({ const Value t192720 = P14_82934; ({ const Value t192721[] = {TX(9576), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t192720, NM(1775), SITE(123922), t192721, uint32_t(4)); }); });
Value F6_82936 = ({ const Value t192722[] = {TX(9577)}; call(G.m_3581, undefined, t192722, uint32_t(1)); });
(void)({ const Value t192723 = P14_82934; ({ const Value t192724[] = {F6_82936, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t192723, NM(166), SITE(123923), t192724, uint32_t(2)); }); });
(void)({ const Value t192725 = P14_82934; ({ const Value t192726[] = {F6_82936, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t192725, NM(201), SITE(123924), t192726, uint32_t(4)); }); });
(void)({ const Value t192727 = P14_82934; ({ const Value t192728[] = {F6_82936, Value(0.35), TX(1415), Value(0.8)}; invoke(t192727, NM(168), SITE(123925), t192728, uint32_t(4)); }); });
for (Walk t192729(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t192729.next();) { const Value t192730 = listOf(t192729.now()); Value x_82939 = element(t192730, 0.0); Value w_82940 = element(t192730, 1.0);
{
(void)({ const Value t192731 = P14_82934; ({ const Value t192732[] = {({ const Value t192733[] = {x_82939, Value(11.7), w_82940, Value(1.8), Value(0.3)}; call(G.box5_3584, undefined, t192733, uint32_t(5)); }), TX(1415)}; invoke(t192731, NM(166), SITE(123926), t192732, uint32_t(2)); }); });
(void)({ const Value t192734 = P14_82934; ({ const Value t192735[] = {({ const Value t192736[] = {x_82939, Value(11.7), w_82940, Value(1.8), Value(0.3)}; call(G.box5_3584, undefined, t192736, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t192734, NM(168), SITE(123927), t192735, uint32_t(4)); }); });
}
}
(void)({ const Value t192737 = P14_82934; ({ const Value t192738[] = {({ const Value t192739[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3584, undefined, t192739, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t192737, NM(166), SITE(123928), t192738, uint32_t(2)); }); });
(void)({ const Value t192740 = P14_82934; ({ const Value t192741[] = {({ const Value t192742[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3584, undefined, t192742, uint32_t(5)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t192740, NM(168), SITE(123929), t192741, uint32_t(4)); }); });
(void)({ const Value t192743 = P14_82934; ({ const Value t192744[] = {({ const Value t192745[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3584, undefined, t192745, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t192743, NM(166), SITE(123930), t192744, uint32_t(2)); }); });
(void)({ const Value t192746 = P14_82934; ({ const Value t192747[] = {({ const Value t192748[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3584, undefined, t192748, uint32_t(5)); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t192746, NM(168), SITE(123931), t192747, uint32_t(4)); }); });

(void)f14140((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_82934);
(void)f14140(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_82934);
(void)f14140((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_82934);
(void)f14140(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_82934);
(void)f14140((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_82934);
(void)f14140(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_82934);
(void)f14139((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_82934);
(void)f14139((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_82934);
(void)f14139((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_82934);
(void)f14139(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_82934);
(void)f14139(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_82934);
(void)f14139((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_82934);
(void)f14139((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_82934);
(void)f14139(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_82934);
(void)f14139(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_82934);
(void)f14140((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_82934);
(void)f14140(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_82934);
(void)f14139(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_82934);
return undefined;
}
// draw 116518
Value w14152(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83084 = c[0]; 
Value R3_83085 = ({ const Value t193763[] = {TX(9767)}; call(G.m_3581, undefined, t193763, uint32_t(1)); });
(void)({ const Value t193764 = P14_83084; ({ const Value t193765[] = {R3_83085, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t193764, NM(168), SITE(124283), t193765, uint32_t(4)); }); });
(void)({ const Value t193766 = P14_83084; ({ const Value t193767[] = {R3_83085, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t193766, NM(168), SITE(124284), t193767, uint32_t(4)); }); });
(void)({ const Value t193768 = P14_83084; ({ const Value t193769[] = {({ const Value t193770[] = {TX(9768)}; call(G.s_3580, undefined, t193770, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t193768, NM(168), SITE(124285), t193769, uint32_t(4)); }); });
(void)({ const Value t193771 = P14_83084; ({ const Value t193772[] = {({ const Value t193773[] = {TX(9769)}; call(G.s_3580, undefined, t193773, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t193771, NM(168), SITE(124286), t193772, uint32_t(4)); }); });
(void)({ const Value t193774 = P14_83084; ({ const Value t193775[] = {({ const Value t193776[] = {TX(9770)}; call(G.s_3580, undefined, t193776, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t193774, NM(168), SITE(124287), t193775, uint32_t(4)); }); });
(void)({ const Value t193777 = P14_83084; ({ const Value t193778[] = {({ const Value t193779[] = {TX(9771)}; call(G.s_3580, undefined, t193779, uint32_t(1)); }), TX(1415)}; invoke(t193777, NM(166), SITE(124288), t193778, uint32_t(2)); }); });
(void)({ const Value t193780 = P14_83084; ({ const Value t193781[] = {({ const Value t193782[] = {TX(9772)}; call(G.s_3580, undefined, t193782, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.8)}; invoke(t193780, NM(1775), SITE(124289), t193781, uint32_t(4)); }); });
(void)({ const Value t193783 = P14_83084; ({ const Value t193784[] = {({ const Value t193785[] = {TX(9773)}; call(G.s_3580, undefined, t193785, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.8)}; invoke(t193783, NM(1775), SITE(124290), t193784, uint32_t(4)); }); });
Value F6_83086 = ({ const Value t193786[] = {TX(9774)}; call(G.s_3580, undefined, t193786, uint32_t(1)); });
(void)({ const Value t193787 = P14_83084; ({ const Value t193788[] = {F6_83086, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t193787, NM(166), SITE(124291), t193788, uint32_t(2)); }); });
(void)({ const Value t193789 = P14_83084; ({ const Value t193790[] = {F6_83086, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1415), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t193789, NM(201), SITE(124292), t193790, uint32_t(4)); }); });
(void)({ const Value t193791 = P14_83084; ({ const Value t193792[] = {F6_83086, Value(0.3), TX(1415), Value(0.8)}; invoke(t193791, NM(168), SITE(124293), t193792, uint32_t(4)); }); });
(void)({ const Value t193793 = P14_83084; ({ const Value t193794[] = {({ const Value t193795[] = {TX(9775)}; call(G.s_3580, undefined, t193795, uint32_t(1)); }), TX(1415)}; invoke(t193793, NM(76), SITE(124294), t193794, uint32_t(2)); }); });
(void)({ const Value t193796 = P14_83084; ({ const Value t193797[] = {({ const Value t193798[] = {TX(9776)}; call(G.s_3580, undefined, t193798, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t193796, NM(1775), SITE(124295), t193797, uint32_t(4)); }); });
(void)({ const Value t193799 = P14_83084; ({ const Value t193800[] = {({ const Value t193801[] = {TX(9777)}; call(G.s_3580, undefined, t193801, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193799, NM(76), SITE(124296), t193800, uint32_t(2)); }); });
(void)({ const Value t193802 = P14_83084; ({ const Value t193803[] = {({ const Value t193804[] = {TX(9777)}; call(G.s_3580, undefined, t193804, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t193802, NM(1775), SITE(124297), t193803, uint32_t(4)); }); });
Value A3_83087 = ({ const Value t193805[] = {TX(9778)}; call(G.m_3581, undefined, t193805, uint32_t(1)); });
(void)({ const Value t193806 = P14_83084; ({ const Value t193807[] = {A3_83087, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t193806, NM(166), SITE(124298), t193807, uint32_t(2)); }); });
(void)({ const Value t193808 = P14_83084; ({ const Value t193809[] = {A3_83087, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t193808, NM(201), SITE(124299), t193809, uint32_t(4)); }); });
(void)({ const Value t193810 = P14_83084; ({ const Value t193811[] = {A3_83087, Value(0.35), TX(1415), Value(0.8)}; invoke(t193810, NM(168), SITE(124300), t193811, uint32_t(4)); }); });
(void)({ const Value t193812 = P14_83084; ({ const Value t193813[] = {({ const Value t193814[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3583, undefined, t193814, uint32_t(3)); }), TX(1415)}; invoke(t193812, NM(166), SITE(124301), t193813, uint32_t(2)); }); });
(void)({ const Value t193815 = P14_83084; ({ const Value t193816[] = {({ const Value t193817[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3583, undefined, t193817, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t193815, NM(166), SITE(124302), t193816, uint32_t(2)); }); });
(void)({ const Value t193818 = P14_83084; ({ const Value t193819[] = {({ const Value t193820[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3583, undefined, t193820, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t193818, NM(166), SITE(124303), t193819, uint32_t(2)); }); });
(void)({ const Value t193821 = P14_83084; ({ const Value t193822[] = {({ const Value t193823[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3583, undefined, t193823, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t193821, NM(168), SITE(124304), t193822, uint32_t(4)); }); });
(void)({ const Value t193824 = P14_83084; ({ const Value t193825[] = {({ const Value t193826[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3583, undefined, t193826, uint32_t(3)); }), TX(1415)}; invoke(t193824, NM(166), SITE(124305), t193825, uint32_t(2)); }); });
(void)({ const Value t193827 = P14_83084; ({ const Value t193828[] = {({ const Value t193829[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3583, undefined, t193829, uint32_t(3)); }), Value(0.25), TX(2521), Value(0.7)}; invoke(t193827, NM(168), SITE(124306), t193828, uint32_t(4)); }); });
(void)({ const Value t193830 = P14_83084; ({ const Value t193831[] = {({ const Value t193832[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3583, undefined, t193832, uint32_t(3)); }), TX(1415)}; invoke(t193830, NM(166), SITE(124307), t193831, uint32_t(2)); }); });
(void)({ const Value t193833 = P14_83084; ({ const Value t193834[] = {({ const Value t193835[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3583, undefined, t193835, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t193833, NM(168), SITE(124308), t193834, uint32_t(4)); }); });
(void)({ const Value t193836 = P14_83084; ({ const Value t193837[] = {TX(9779), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t193836, NM(168), SITE(124309), t193837, uint32_t(4)); }); });
(void)({ const Value t193838 = P14_83084; ({ const Value t193839[] = {({ const Value t193840[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_3584, undefined, t193840, uint32_t(5)); }), TX(1415)}; invoke(t193838, NM(166), SITE(124310), t193839, uint32_t(2)); }); });
(void)({ const Value t193841 = P14_83084; ({ const Value t193842[] = {TX(9780), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t193841, NM(168), SITE(124311), t193842, uint32_t(4)); }); });
return undefined;
}
// slats2 119036
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83734 = c[0]; Value x_83735 = c[1]; Value y_83736 = c[2]; Value w_83737 = c[3]; Value h4_83738 = c[4]; Value t198801 = c[5]; if (t198801.undef()) t198801 = Value(4.0); Value n3_83739 = t198801; Value t198802 = c[6]; if (t198802.undef()) t198802 = TX(2489); Value rim4_83740 = t198802; 
Value b_83741 = ({ const Value t198803[] = {x_83735, y_83736, w_83737, h4_83738, Value(1.0)}; call(G.box7_3659, undefined, t198803, uint32_t(5)); });
(void)({ const Value t198804 = P14_83734; ({ const Value t198805[] = {b_83741, TX(1415)}; invoke(t198804, NM(166), SITE(125953), t198805, uint32_t(2)); }); });
{ double i_83742 = 1.0;
for (; less(Value(i_83742), n3_83739, 2); (i_83742 = (i_83742 + 1.0))) {
(void)({ const Value t198807 = P14_83734; ({ const Value t198808[] = {glue({TX(1626), Value(((num(x_83735) - (num(w_83737) / 2.0)) + 1.0)), TX(25), Value(({ double t198810 = (num(y_83736) - (num(h4_83738) / 2.0)); (t198810 + ({ double t198809 = (i_83742 * num(h4_83738)); (t198809 / num(add(n3_83739, Value(1.0)))); })); })), TX(2485), Value((num(w_83737) - 2.0))}), Value(0.5), TX(2503), Value(0.5)}; invoke(t198807, NM(168), SITE(125954), t198808, uint32_t(4)); }); });
} }
(void)({ const Value t198811 = P14_83734; ({ const Value t198812[] = {glue({TX(1626), x_83735, TX(25), Value(((num(y_83736) - (num(h4_83738) / 2.0)) + 1.0)), TX(2486), Value((num(h4_83738) - 2.0))}), Value(0.5), TX(2503), Value(0.55)}; invoke(t198811, NM(168), SITE(125955), t198812, uint32_t(4)); }); });
(void)({ const Value t198813 = P14_83734; ({ const Value t198814[] = {b_83741, Value(0.6), rim4_83740, Value(0.9)}; invoke(t198813, NM(168), SITE(125956), t198814, uint32_t(4)); }); });
return undefined;
}
// bonnet 121861
Value w14401(const Call& c) { (void)c;     Value P14_84404 = c[0]; 
Value d_84405 = TX(11698);
(void)({ const Value t203657 = P14_84404; ({ const Value t203658[] = {d_84405, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.7), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t203657, NM(201), SITE(127877), t203658, uint32_t(4)); }); });
(void)({ const Value t203659 = P14_84404; ({ const Value t203660[] = {TX(11699), Value(0.6), TX(1346), Value(0.5)}; invoke(t203659, NM(168), SITE(127878), t203660, uint32_t(4)); }); });
(void)({ const Value t203661 = P14_84404; ({ const Value t203662[] = {TX(11700), Value(0.6), TX(1346), Value(0.5)}; invoke(t203661, NM(168), SITE(127879), t203662, uint32_t(4)); }); });
(void)({ const Value t203663 = P14_84404; ({ const Value t203664[] = {TX(11701), Value(0.8), TX(1415), Value(0.9)}; invoke(t203663, NM(168), SITE(127880), t203664, uint32_t(4)); }); });
return undefined;
}
// front 124172
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85040 = c[0]; 
(void)({ const Value t207713 = P14_85040; ({ const Value t207714[] = {({ const Value t207715[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3610, undefined, t207715, uint32_t(4)); }), TX(1415)}; invoke(t207713, NM(166), SITE(129437), t207714, uint32_t(2)); }); });
(void)({ const Value t207716 = P14_85040; ({ const Value t207717[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t207716, NM(518), SITE(129438), t207717, uint32_t(3)); }); });
(void)({ const Value t207718[] = {P14_85040, ({ const Value t207719[] = {G.E47f_3740}; call(G.half2_3605, undefined, t207719, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3612, undefined, t207718, uint32_t(6)); });
(void)({ const Value t207720 = P14_85040; ({ const Value t207721[] = {({ const Value t207722[] = {TX(12496)}; call(G.half2_3605, undefined, t207722, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t207720, NM(201), SITE(129439), t207721, uint32_t(4)); }); });
(void)({ const Value t207723[] = {P14_85040, ({ const Value t207724[] = {TX(12497)}; call(G.half2_3605, undefined, t207724, uint32_t(1)); }), ({ const Value t207725[] = {TX(12498)}; call(G.half2_3605, undefined, t207725, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3614, undefined, t207723, uint32_t(5)); });
(void)({ const Value t207726 = P14_85040; ({ const Value t207727[] = {({ const Value t207728[] = {TX(12499)}; call(G.run4_3608, undefined, t207728, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.85)}; invoke(t207726, NM(1775), SITE(129440), t207727, uint32_t(4)); }); });
(void)({ const Value t207729 = P14_85040; ({ const Value t207730[] = {({ const Value t207731[] = {TX(12500)}; call(G.shut_3607, undefined, t207731, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t207729, NM(76), SITE(129441), t207730, uint32_t(3)); }); });
(void)({ const Value t207732 = P14_85040; ({ const Value t207733[] = {({ const Value t207734[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_3610, undefined, t207734, uint32_t(5)); }), TX(1415), Value(0.85)}; invoke(t207732, NM(166), SITE(129442), t207733, uint32_t(3)); }); });
(void)({ const Value t207735 = P14_85040; ({ const Value t207736[] = {({ const Value t207737[] = {TX(12501)}; call(G.run4_3608, undefined, t207737, uint32_t(1)); }), Value(0.9), TX(1415), Value(0.9)}; invoke(t207735, NM(168), SITE(129443), t207736, uint32_t(4)); }); });
(void)({ const Value t207738 = P14_85040; ({ const Value t207739[] = {({ const Value t207740[] = {TX(12502)}; call(G.run4_3608, undefined, t207740, uint32_t(1)); }), Value(0.9), TX(1415), Value(0.9)}; invoke(t207738, NM(168), SITE(129444), t207739, uint32_t(4)); }); });
(void)({ const Value t207741 = P14_85040; ({ const Value t207742[] = {({ const Value t207743[] = {TX(12503)}; call(G.half2_3605, undefined, t207743, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1346), Value(0.42)}), listed({Value(0.5), TX(1346), Value(0.24)}), listed({Value(1.0), TX(1407), Value(0.08)})})}; invoke(t207741, NM(201), SITE(129445), t207742, uint32_t(4)); }); });
(void)({ const Value t207744 = P14_85040; ({ const Value t207745[] = {({ const Value t207746[] = {TX(12504)}; call(G.run4_3608, undefined, t207746, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.7)}; invoke(t207744, NM(1775), SITE(129446), t207745, uint32_t(4)); }); });
(void)({ const Value t207747 = P14_85040; ({ const Value t207748[] = {({ const Value t207749[] = {TX(12505)}; call(G.shut_3607, undefined, t207749, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1346), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.34)})})}; invoke(t207747, NM(1776), SITE(129447), t207748, uint32_t(4)); }); });
if (truthy(({ const Value t207750[] = {P14_85040}; call(G.LIT4_3620, undefined, t207750, uint32_t(1)); }))) {
{
(void)({ const Value t207751 = P14_85040; ({ const Value t207752[] = {({ const Value t207753[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_3610, undefined, t207753, uint32_t(5)); }), TX(1415)}; invoke(t207751, NM(76), SITE(129448), t207752, uint32_t(2)); }); });
(void)({ const Value t207754 = P14_85040; ({ const Value t207755[] = {({ const Value t207756[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_3610, undefined, t207756, uint32_t(5)); }), TX(1437)}; invoke(t207754, NM(76), SITE(129449), t207755, uint32_t(2)); }); });
(void)({ const Value t207757 = P14_85040; ({ const Value t207758[] = {TX(173), ({ const Value t207759[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3609, undefined, t207759, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t207757, NM(225), SITE(129450), t207758, uint32_t(3)); }); });
(void)({ const Value t207760 = P14_85040; ({ const Value t207761[] = {({ const Value t207762[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3609, undefined, t207762, uint32_t(3)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t207760, NM(1775), SITE(129451), t207761, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t207763 = P14_85040; ({ const Value t207764[] = {({ const Value t207765[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3610, undefined, t207765, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t207763, NM(1776), SITE(129452), t207764, uint32_t(4)); }); });
(void)({ const Value t207766 = P14_85040; ({ const Value t207767[] = {({ const Value t207768[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3610, undefined, t207768, uint32_t(5)); }), Value(0.5), TX(2484), Value(0.75)}; invoke(t207766, NM(1775), SITE(129453), t207767, uint32_t(4)); }); });
}
}
(void)({ const Value t207769 = P14_85040; ({ const Value t207770[] = {({ const Value t207771[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3609, undefined, t207771, uint32_t(4)); }), TX(1415), Value(0.9)}; invoke(t207769, NM(76), SITE(129454), t207770, uint32_t(3)); }); });
(void)({ const Value t207772 = P14_85040; ({ const Value t207773[] = {TX(1839), TX(12506), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t207772, NM(225), SITE(129455), t207773, uint32_t(3)); }); });
(void)({ const Value t207774 = P14_85040; ({ const Value t207775[] = {TX(8540), TX(12507), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t207774, NM(225), SITE(129456), t207775, uint32_t(3)); }); });
(void)({ const Value t207776 = P14_85040; ({ const Value t207777[] = {TX(12508), Value(0.4), TX(1558), Value(0.25)}; invoke(t207776, NM(1775), SITE(129457), t207777, uint32_t(4)); }); });
(void)({ const Value t207778 = P14_85040; ({ const Value t207779[] = {({ const Value t207780[] = {TX(12509)}; call(G.half2_3605, undefined, t207780, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1414)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t207778, NM(201), SITE(129458), t207779, uint32_t(4)); }); });
(void)({ const Value t207781 = P14_85040; ({ const Value t207782[] = {({ const Value t207783[] = {TX(12510)}; call(G.half2_3605, undefined, t207783, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t207781, NM(201), SITE(129459), t207782, uint32_t(4)); }); });
(void)({ const Value t207784 = P14_85040; ({ const Value t207785[] = {({ const Value t207786[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_3610, undefined, t207786, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t207784, NM(76), SITE(129460), t207785, uint32_t(2)); }); });
for (Walk t207787(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t207787.next();) { Value y_85041 = t207787.now();
(void)({ const Value t207788 = P14_85040; ({ const Value t207789[] = {glue({TX(12511), y_85041, TX(9964)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t207788, NM(1775), SITE(129461), t207789, uint32_t(4)); }); });
}
(void)({ const Value t207790 = P14_85040; ({ const Value t207791[] = {({ const Value t207792[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3609, undefined, t207792, uint32_t(3)); }), TX(1415)}; invoke(t207790, NM(76), SITE(129462), t207791, uint32_t(2)); }); });
(void)({ const Value t207793 = P14_85040; ({ const Value t207794[] = {({ const Value t207795[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3609, undefined, t207795, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t207793, NM(76), SITE(129463), t207794, uint32_t(2)); }); });
(void)({ const Value t207796 = P14_85040; ({ const Value t207797[] = {({ const Value t207798[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3609, undefined, t207798, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t207796, NM(1776), SITE(129464), t207797, uint32_t(4)); }); });
(void)({ const Value t207799 = P14_85040; ({ const Value t207800[] = {({ const Value t207801[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3609, undefined, t207801, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t207799, NM(1775), SITE(129465), t207800, uint32_t(4)); }); });
(void)({ const Value t207802 = P14_85040; ({ const Value t207803[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t207802, NM(547), SITE(129466), t207803, uint32_t(4)); }); });
(void)({ const Value t207804 = P14_85040; ({ const Value t207805[] = {({ const Value t207806[] = {TX(12512)}; call(G.half2_3605, undefined, t207806, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t207804, NM(201), SITE(129467), t207805, uint32_t(4)); }); });
(void)({ const Value t207807 = P14_85040; ({ const Value t207808[] = {({ const Value t207809[] = {TX(12513)}; call(G.arch2_3606, undefined, t207809, uint32_t(1)); }), Value(0.45), TX(1415), Value(0.7)}; invoke(t207807, NM(168), SITE(129468), t207808, uint32_t(4)); }); });
(void)({ const Value t207810 = P14_85040; ({ const Value t207811[] = {({ const Value t207812[] = {TX(12514)}; call(G.run4_3608, undefined, t207812, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t207810, NM(1775), SITE(129469), t207811, uint32_t(4)); }); });
return undefined;
}
// rear 124829
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85166 = c[0]; 
(void)({ const Value t209056 = P14_85166; ({ const Value t209057[] = {({ const Value t209058[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_3610, undefined, t209058, uint32_t(4)); }), TX(1415)}; invoke(t209056, NM(166), SITE(129890), t209057, uint32_t(2)); }); });
(void)({ const Value t209059 = P14_85166; ({ const Value t209060[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t209059, NM(518), SITE(129891), t209060, uint32_t(3)); }); });
(void)({ const Value t209061[] = {P14_85166, ({ const Value t209062[] = {G.E52r_3753}; call(G.half2_3605, undefined, t209062, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3612, undefined, t209061, uint32_t(6)); });
Value V3_85167 = ({ const Value t209063[] = {TX(12742)}; call(G.half2_3605, undefined, t209063, uint32_t(1)); });
(void)({ const Value t209064 = P14_85166; ({ const Value t209065[] = {V3_85167, TX(1415)}; invoke(t209064, NM(166), SITE(129892), t209065, uint32_t(2)); }); });
(void)({ const Value t209066 = P14_85166; ({ const Value t209067[] = {({ const Value t209068[] = {TX(12743)}; call(G.half2_3605, undefined, t209068, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t209066, NM(201), SITE(129893), t209067, uint32_t(4)); }); });
(void)({ const Value t209069 = P14_85166; ({ const Value t209070[] = {({ const Value t209071[] = {TX(12744)}; call(G.half2_3605, undefined, t209071, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t209069, NM(166), SITE(129894), t209070, uint32_t(2)); }); });
for (Walk t209072(listed({Value(92.8), Value(93.8)})); t209072.next();) { Value y_85172 = t209072.now();
(void)({ const Value t209073 = P14_85166; ({ const Value t209074[] = {glue({TX(12745), y_85172, TX(12746)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t209073, NM(168), SITE(129895), t209074, uint32_t(4)); }); });
}
(void)({ const Value t209075 = P14_85166; ({ const Value t209076[] = {({ const Value t209077[] = {TX(12747)}; call(G.shut_3607, undefined, t209077, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1346), Value(0.2)}), listed({Value(0.6), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t209075, NM(1776), SITE(129896), t209076, uint32_t(4)); }); });
(void)({ const Value t209078 = P14_85166; ({ const Value t209079[] = {({ const Value t209080[] = {TX(12748)}; call(G.run4_3608, undefined, t209080, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t209078, NM(1775), SITE(129897), t209079, uint32_t(4)); }); });
(void)({ const Value t209081 = P14_85166; ({ const Value t209082[] = {({ const Value t209083[] = {TX(12749)}; call(G.half2_3605, undefined, t209083, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1346), Value(0.45)}), listed({Value(0.45), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t209081, NM(201), SITE(129898), t209082, uint32_t(4)); }); });
for (Walk t209084(listed({Value(1.0)})); t209084.next();) { Value k_85173 = t209084.now();
{
Value d_85174 = ({ const Value t209085[] = {TX(12750)}; call(G.shut_3607, undefined, t209085, uint32_t(1)); });
(void)({ const Value t209086 = P14_85166; ({ const Value t209087[] = {d_85174}; invoke(t209086, NM(76), SITE(129899), t209087, uint32_t(1)); }); });
(void)({ const Value t209088 = P14_85166; ({ const Value t209089[] = {d_85174, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t209088, NM(1776), SITE(129900), t209089, uint32_t(4)); }); });
(void)({ const Value t209090 = P14_85166; ({ const Value t209091[] = {d_85174, Value(0.35), TX(2484), Value(0.6)}; invoke(t209090, NM(1775), SITE(129901), t209091, uint32_t(4)); }); });
(void)({ k_85173; undefined; });
}
}
(void)({ const Value t209092 = P14_85166; ({ const Value t209093[] = {({ const Value t209094[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_3610, undefined, t209094, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t209092, NM(166), SITE(129902), t209093, uint32_t(2)); }); });
for (Walk t209095(listed({Value(88.0), Value(89.4), Value(90.8)})); t209095.next();) { Value y_85175 = t209095.now();
(void)({ const Value t209096 = P14_85166; ({ const Value t209097[] = {glue({TX(12751), y_85175, TX(12752)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t209096, NM(168), SITE(129903), t209097, uint32_t(4)); }); });
}
Value K_85168 = ({ const Value t209098[] = {TX(12753)}; call(G.shut_3607, undefined, t209098, uint32_t(1)); });
(void)({ const Value t209099 = P14_85166; ({ const Value t209100[] = {K_85168, TX(1415)}; invoke(t209099, NM(76), SITE(129904), t209100, uint32_t(2)); }); });
{ double i_85176 = 1.0;
for (; (i_85176 < 6.0); (i_85176 = (i_85176 + 1.0))) {
(void)({ const Value t209102 = P14_85166; ({ const Value t209103[] = {glue({TX(1626), Value(((85.0 - (i_85176 * 2.4)) - 0.6)), TX(25), Value((83.6 + (i_85176 * 1.5))), TX(2481), Value((60.0 - (i_85176 * 0.5))), TX(25), Value((85.6 + (i_85176 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t209102, NM(1775), SITE(129905), t209103, uint32_t(4)); }); });
} }
(void)({ const Value t209104 = P14_85166; ({ const Value t209105[] = {K_85168, Value(0.4), TX(2484), Value(0.6)}; invoke(t209104, NM(1775), SITE(129906), t209105, uint32_t(4)); }); });
(void)({ const Value t209106 = P14_85166; ({ const Value t209107[] = {({ const Value t209108[] = {TX(12754)}; call(G.shut_3607, undefined, t209108, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t209106, NM(1776), SITE(129907), t209107, uint32_t(4)); }); });
(void)({ const Value t209109 = P14_85166; ({ const Value t209110[] = {({ const Value t209111[] = {TX(12755)}; call(G.half2_3605, undefined, t209111, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t209109, NM(168), SITE(129908), t209110, uint32_t(4)); }); });
Value A3_85169 = ({ const Value t209112[] = {TX(12756)}; call(G.shut_3607, undefined, t209112, uint32_t(1)); });
(void)({ const Value t209113 = P14_85166; ({ const Value t209114[] = {A3_85169, TX(1415)}; invoke(t209113, NM(76), SITE(129909), t209114, uint32_t(2)); }); });
Value B12_85170 = ({ const Value t209115[] = {TX(12757)}; call(G.shut_3607, undefined, t209115, uint32_t(1)); });
(void)({ const Value t209116 = P14_85166; ({ const Value t209117[] = {B12_85170, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t209116, NM(76), SITE(129910), t209117, uint32_t(2)); }); });
(void)({ const Value t209118 = P14_85166; ({ const Value t209119[] = {B12_85170, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.5), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t209118, NM(1776), SITE(129911), t209119, uint32_t(4)); }); });
{ double y_85177 = 56.0;
for (; (y_85177 < 77.0); (void)(y_85177 = (y_85177 + 1.4))) {
(void)({ const Value t209121 = P14_85166; ({ const Value t209122[] = {glue({TX(12758), Value(y_85177), TX(8967), Value(((y_85177 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1415), Value(0.3)}; invoke(t209121, NM(1775), SITE(129912), t209122, uint32_t(4)); }); });
} }
(void)({ const Value t209123 = P14_85166; ({ const Value t209124[] = {TX(1839), ({ const Value t209125[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_3610, undefined, t209125, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t209123, NM(225), SITE(129913), t209124, uint32_t(3)); }); });
(void)({ const Value t209126 = P14_85166; ({ const Value t209127[] = {TX(23), ({ const Value t209128[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_3610, undefined, t209128, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t209126, NM(225), SITE(129914), t209127, uint32_t(3)); }); });
(void)({ const Value t209129 = P14_85166; ({ const Value t209130[] = {TX(2514), ({ const Value t209131[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_3610, undefined, t209131, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t209129, NM(225), SITE(129915), t209130, uint32_t(3)); }); });
(void)({ const Value t209132 = P14_85166; ({ const Value t209133[] = {({ const Value t209134[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_3610, undefined, t209134, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t209132, NM(76), SITE(129916), t209133, uint32_t(2)); }); });
(void)({ const Value t209135 = P14_85166; ({ const Value t209136[] = {({ const Value t209137[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_3610, undefined, t209137, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t209135, NM(76), SITE(129917), t209136, uint32_t(2)); }); });
for (Walk t209138(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t209138.next();) { const Value t209139 = listOf(t209138.now()); Value x_85178 = element(t209139, 0.0); Value w_85179 = element(t209139, 1.0);
{
(void)({ const Value t209140 = P14_85166; ({ const Value t209141[] = {({ const Value t209142[] = {x_85178, Value(62.2), w_85179, Value(8.8), Value(0.5)}; call(G.box6_3610, undefined, t209142, uint32_t(5)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t209140, NM(1775), SITE(129918), t209141, uint32_t(4)); }); });
(void)({ const Value t209143 = P14_85166; ({ const Value t209144[] = {({ const Value t209145[] = {x_85178, Value(62.2), w_85179, Value(8.8), Value(0.5)}; call(G.box6_3610, undefined, t209145, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(0.7), TX(1558), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t209143, NM(1776), SITE(129919), t209144, uint32_t(4)); }); });
{ double q2_85180 = 1.0;
for (; (q2_85180 < 5.0); (q2_85180 = (q2_85180 + 1.0))) {
(void)({ const Value t209147 = P14_85166; ({ const Value t209148[] = {glue({TX(1626), add(x_85178, Value(((q2_85180 * num(w_85179)) / 5.0))), TX(12759)}), Value(0.2), TX(1415), Value(0.3)}; invoke(t209147, NM(1775), SITE(129920), t209148, uint32_t(4)); }); });
} }
}
}
Value C5_85171 = ({ const Value t209149[] = {TX(12760)}; call(G.half2_3605, undefined, t209149, uint32_t(1)); });
(void)({ const Value t209150 = P14_85166; ({ const Value t209151[] = {C5_85171, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1407), Value(0.16)}), listed({Value(0.7), TX(1346), Value(0.04)}), listed({Value(1.0), TX(1346), Value(0.2)})})}; invoke(t209150, NM(201), SITE(129921), t209151, uint32_t(4)); }); });
(void)({ const Value t209152 = P14_85166; ({ const Value t209153[] = {C5_85171, Value(0.45), TX(2484), Value(0.7)}; invoke(t209152, NM(168), SITE(129922), t209153, uint32_t(4)); }); });
(void)({ const Value t209154 = P14_85166; ({ const Value t209155[] = {({ const Value t209156[] = {TX(12761)}; call(G.shut_3607, undefined, t209156, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1749), Value(0.65)}), listed({Value(0.6), TX(1407), Value(0.4)}), listed({Value(1.0), TX(1407), Value(0.15)})})}; invoke(t209154, NM(1776), SITE(129923), t209155, uint32_t(4)); }); });
(void)({ const Value t209157 = P14_85166; ({ const Value t209158[] = {({ const Value t209159[] = {TX(12762)}; call(G.shut_3607, undefined, t209159, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.7), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t209157, NM(1776), SITE(129924), t209158, uint32_t(4)); }); });
(void)({ const Value t209160 = P14_85166; ({ const Value t209161[] = {({ const Value t209162[] = {TX(12763)}; call(G.run4_3608, undefined, t209162, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.55)}; invoke(t209160, NM(1775), SITE(129925), t209161, uint32_t(4)); }); });
(void)({ const Value t209163 = P14_85166; ({ const Value t209164[] = {({ const Value t209165[] = {TX(12764)}; call(G.half2_3605, undefined, t209165, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t209163, NM(166), SITE(129926), t209164, uint32_t(2)); }); });
(void)({ const Value t209166 = P14_85166; ({ const Value t209167[] = {({ const Value t209168[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_3610, undefined, t209168, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t209166, NM(166), SITE(129927), t209167, uint32_t(2)); }); });
{ double x_85181 = (-18.0);
for (; (x_85181 < 19.0); (void)(x_85181 = (x_85181 + 2.0))) {
(void)({ const Value t209170 = P14_85166; ({ const Value t209171[] = {glue({TX(1626), Value(x_85181), TX(12765)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t209170, NM(168), SITE(129928), t209171, uint32_t(4)); }); });
} }
(void)({ const Value t209172 = P14_85166; ({ const Value t209173[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t209172, NM(547), SITE(129929), t209173, uint32_t(4)); }); });
(void)({ const Value t209174 = P14_85166; ({ const Value t209175[] = {Value(38.4), Value(32.6), Value(4.4)}; invoke(t209174, NM(722), SITE(129930), t209175, uint32_t(3)); }); });
(void)({ const Value t209176 = P14_85166; ({ const Value t209177[] = {Value(28.8), Value(32.0), Value(4.4)}; invoke(t209176, NM(722), SITE(129931), t209177, uint32_t(3)); }); });
return undefined;
}
// COLOUR 126397
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value i_85831 = c[0]; Value v_85832 = c[1]; 
Value p_85833 = ({ const Value t211904 = ({ const Value t211903[] = {i_85831, v_85832}; call(G.paintOf2_1122, undefined, t211903, uint32_t(2)); }); truthy(t211904) ? t211904 : Value(object()); });
return listed({({ const Value t211905[] = {(truthy(({ const Value t211906 = regex(TX(13101), ""); ({ const Value t211907[] = {({ const Value t211908 = get(p_85833, NM(110), SITE(130703)); truthy(t211908) ? t211908 : TX(26); })}; invoke(t211906, NM(196), SITE(130704), t211907, uint32_t(1)); }); })) ? get(p_85833, NM(110), SITE(130702)) : TX(13100))}; call(G.hex7_3785, undefined, t211905, uint32_t(1)); }), (truthy(get(p_85833, NM(38), SITE(130708))) ? ({ const Value t211909[] = {get(p_85833, NM(38), SITE(130705))}; call(G.hex7_3785, undefined, t211909, uint32_t(1)); }) : (truthy(get(p_85833, NM(477), SITE(130707))) ? ({ const Value t211910[] = {get(p_85833, NM(477), SITE(130706))}; call(G.hex7_3785, undefined, t211910, uint32_t(1)); }) : null))});
}
// dot2 126406
Value w14619(const Call& c) { (void)c;     Value a2_85843 = c[0]; Value b_85844 = c[1]; 
return Value(({ double t211920 = ({ double t211918 = ({ Value t211916 = element(a2_85843, 0.0); (num(t211916) * num(element(b_85844, 0.0))); }); (t211918 + ({ Value t211917 = element(a2_85843, 1.0); (num(t211917) * num(element(b_85844, 1.0))); })); }); (t211920 + ({ Value t211919 = element(a2_85843, 2.0); (num(t211919) * num(element(b_85844, 2.0))); })); }));
}
// zz 126564
double f14665(Value u_86038) { 
return ((-20.0) - (num(u_86038) * 100.0));
}
// run9 127440
Value w14762(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q_86371 = c.fn->held_()[0]; const Value s2_86358 = c.fn->held_()[1]; const Value T4_86362 = c.fn->held_()[2]; const Value side7_86370 = c.fn->held_()[3]; const Value w_86355 = c.fn->held_()[4]; const Value E2_86363 = c.fn->held_()[5]; const Value hall4_86367 = c.fn->held_()[6];  Value S37_86375 = c[0]; Value z_86376 = c[1]; Value H6_86377 = c[2]; Value X_86378 = c[3]; Value d_86379 = c[4]; Value j_86380 = c[5]; Value off3_86381 = c[6]; Value a0_86382 = c[7]; Value b0_86383 = c[8]; 
{ double e_86384 = 0.0;
for (; ({ double t213195 = e_86384; less(Value(t213195), get(S37_86375, NM(97), SITE(131851)), 0); }); (e_86384 = (e_86384 + 1.0))) {
{
double C5_86385 = (num(X_86378) - ({ double t213196 = (num(d_86379) * e_86384); (t213196 * num(get(S37_86375, NM(152), SITE(131852)))); })); double x02_86386 = (C5_86385 - (num(get(S37_86375, NM(11), SITE(131853))) / 2.0)); double x12_86387 = (C5_86385 + (num(get(S37_86375, NM(11), SITE(131854))) / 2.0));
if ((less(Value(x02_86386), a0_86382, 0) || less(Value(x12_86387), b0_86383, 1))) {
continue;
}
Value f3_86388 = ({ const Value t213197 = Q_86371; ({ const Value t213198[] = {Value((less(d_86379, Value(0.0), 1) ? x12_86387 : x02_86386))}; invoke(t213197, NM(64), SITE(131855), t213198, uint32_t(1)); }); }); Value r_86389 = ({ const Value t213199 = Q_86371; ({ const Value t213200[] = {Value((less(d_86379, Value(0.0), 1) ? x02_86386 : x12_86387))}; invoke(t213199, NM(64), SITE(131856), t213200, uint32_t(1)); }); });
if (((Jmax(num(f3_86388), num(r_86389)) < (num(s2_86358) - 30.0)) || less(Value(Jmin(num(f3_86388), num(r_86389))), add(s2_86358, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t213201 = self; ({ const Value t213202[] = {S37_86375, f14763(f3_86388, T4_86362, side7_86370, z_86376, w_86355, off3_86381, E2_86363, H6_86377), f14763(r_86389, T4_86362, side7_86370, z_86376, w_86355, off3_86381, E2_86363, H6_86377), Value(e_86384), j_86380, Value((truthy(hall4_86367) ? 8.0 : 0.0))}; invoke(t213201, NM(2575), SITE(131857), t213202, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 127801
Value w14803(const Call& c) { (void)c;     Value a2_86687 = c[0]; Value b_86688 = c[1]; 
return Value(({ Value t213787 = get(b_86688, NM(64), SITE(132257)); (num(t213787) - num(get(a2_86687, NM(64), SITE(132258)))); }));
}
// throws 127934
Value w14810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_86737 = c[0]; 
if ((!truthy(get(self, NM(3153), SITE(132366))) || !truthy(get(self, NM(104), SITE(132367))))) {
return undefined;
}
const Value t213948 = self; needObject(t213948); Value gl_86738 = get(t213948, NM(286), SITE(132368));
(void)({ const Value t213949 = gl_86738; ({ const Value t213950[] = {TX(2477), ({ const Value t213951 = get(self, NM(3154), SITE(132369)); ({ const Value t213952[] = {Value(function(w14811, "", 2, {eye4_86737}, 2))}; invoke(t213951, NM(41), SITE(132370), t213952, uint32_t(1)); }); })}; invoke(t213949, NM(162), SITE(132371), t213950, uint32_t(2)); }); });
(void)({ const Value t213953 = gl_86738; ({ const Value t213954[] = {get(self, NM(104), SITE(132372))}; invoke(t213953, NM(901), SITE(132373), t213954, uint32_t(1)); }); });
(void)({ const Value t213955 = gl_86738; ({ const Value t213956[] = {TX(1345), get(self, NM(64), SITE(132374)), get(self, NM(3153), SITE(132375))}; invoke(t213955, NM(770), SITE(132376), t213956, uint32_t(3)); }); });
return undefined;
}
// function 129243
Value w14924(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_87349 = c.fn->held_()[0]; const Value sc_87387 = c.fn->held_()[1]; const Value s2_87348 = c.fn->held_()[2]; const Value eye4_87370 = c.fn->held_()[3]; const Value lit6_87388 = c.fn->held_()[4];  Value w2_87460 = c[0]; 
(void)({ const Value t216249 = gl_87349; ({ const Value t216250[] = {TX(13130), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_87460})}; invoke(t216249, NM(162), SITE(134491), t216250, uint32_t(2)); }); });
for (Walk t216251(({ const Value t216256 = ({ const Value t216254 = ({ Arr* t216252 = array(1); spread(t216252, ({ const Value t216253 = get(sc_87387, NM(312), SITE(134492)); invoke(t216253, NM(1278), SITE(134493), nullptr, uint32_t(0)); })); Value{t216252}; }); ({ const Value t216255[] = {Value(function(w14925, "", 1, {s2_87348}, 2))}; invoke(t216254, NM(4), SITE(134494), t216255, uint32_t(1)); }); }); ({ const Value t216257[] = {Value(function(w14926, "", 2, {}, 2))}; invoke(t216256, NM(21), SITE(134495), t216257, uint32_t(1)); }); })); t216251.next();) { Value q2_87464 = t216251.now();
{
(void)({ const Value t216258 = gl_87349; ({ const Value t216259[] = {get(q2_87464, NM(104), SITE(134496))}; invoke(t216258, NM(901), SITE(134497), t216259, uint32_t(1)); }); });
(void)f14921(q2_87464, gl_87349, lit6_87388);
Value e_87465 = ({ const Value t216260 = self; ({ const Value t216261[] = {q2_87464, eye4_87370}; invoke(t216260, NM(3222), SITE(134498), t216261, uint32_t(2)); }); }); double d_87466 = ({ const double t216263 = ({ Value t216262 = element(e_87465, 0.0); Jhypot(num(t216262), num(element(e_87465, 2.0))); }); truthy(t216263) ? t216263 : 1.0; });
(void)({ const Value t216264 = gl_87349; ({ const Value t216265[] = {TX(2477), e_87465}; invoke(t216264, NM(162), SITE(134499), t216265, uint32_t(2)); }); });
(void)({ const Value t216266 = gl_87349; ({ const Value t216267[] = {TX(498), (truthy(get(q2_87464, NM(960), SITE(134503))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_87464, NM(618), SITE(134502))) ? listed({Value(std::sin(num(get(q2_87464, NM(75), SITE(134500))))), Value((-std::cos(num(get(q2_87464, NM(75), SITE(134501))))))}) : listed({Value(((-num(element(e_87465, 2.0))) / d_87466)), Value((num(element(e_87465, 0.0)) / d_87466))})))}; invoke(t216266, NM(162), SITE(134504), t216267, uint32_t(2)); }); });
(void)({ const Value t216268 = gl_87349; ({ const Value t216269[] = {get(q2_87464, NM(200), SITE(134505))}; invoke(t216268, NM(279), SITE(134506), t216269, uint32_t(1)); }); });
}
}
return undefined;
}
// gleam 129560
Value w14955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87627 = c[0]; Value y_87628 = c[1]; Value c2_87629 = c[2]; Value a2_87630 = c[3]; 
Value e_87631 = get(self, NM(785), SITE(134888)); double E2_87632 = ({ Value t216657 = element(e_87631, 1.0); (num(t216657) - num(element(y_87628, 1.0))); }); double H6_87633 = ({ Value t216658 = element(p_87627, 1.0); (num(t216658) - num(element(y_87628, 1.0))); });
if (((E2_87632 < 0.2) || (H6_87633 < 0.2))) {
return undefined;
}
double u_87634 = (E2_87632 / (E2_87632 + H6_87633)); double x_87635 = (({ Value t216659 = element(p_87627, 0.0); (num(t216659) - num(element(e_87631, 0.0))); }) * u_87634); double z_87636 = (({ Value t216660 = element(p_87627, 2.0); (num(t216660) - num(element(e_87631, 2.0))); }) * u_87634); double d_87637 = Jhypot(x_87635, z_87636);
if (((d_87637 < 1.0) || (d_87637 > 60.0))) {
return undefined;
}
double r_87638 = (0.55 + (d_87637 * 0.02)); double k_87639 = (1.0 / ({ const double t216661 = d_87637; truthy(t216661) ? t216661 : 1.0; })); double S37_87640 = (0.5 + (d_87637 * 0.075)); Value q2_87641 = listed({add(element(e_87631, 0.0), Value(x_87635)), add(element(y_87628, 1.0), Value(0.02)), add(element(e_87631, 2.0), Value(z_87636))});
for (Walk t216662(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t216662.next();) { const Value t216663 = listOf(t216662.now()); Value t_87642 = element(t216663, 0.0); Value g_87643 = element(t216663, 1.0);
(void)({ const Value t216664 = self; ({ const Value t216665[] = {listed({({ Value t216666 = element(q2_87641, 0.0); add(t216666, Value((((x_87635 * k_87639) * num(t_87642)) * S37_87640))); }), element(q2_87641, 1.0), ({ Value t216667 = element(q2_87641, 2.0); add(t216667, Value((((z_87636 * k_87639) * num(t_87642)) * S37_87640))); })}), Value((r_87638 * 1.25)), c2_87629, Value(({ double t216669 = ((num(a2_87630) * 0.2) * num(g_87643)); (t216669 * (1.0 - num(({ const Value t216668[] = {Value(d_87637), Value(28.0), Value(60.0)}; call(G.ease_28, undefined, t216668, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t216664, NM(807), SITE(134889), t216665, uint32_t(5)); }); });
}
return undefined;
}
// door 131640
Value w15171(const Call& c) { (void)c;     Value D9_88694 = c[0]; 
(void)({ const Value t219358 = D9_88694; ({ const Value t219359[] = {({ const Value t219360 = D9_88694; ({ const Value t219361[] = {Value(0.0), Value(60.0)}; invoke(t219360, NM(1151), SITE(136838), t219361, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1415), Value(0.74)}), listed({Value(0.6), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.06)})})}; invoke(t219358, NM(201), SITE(136839), t219359, uint32_t(2)); }); });
(void)({ const Value t219362 = D9_88694; ({ const Value t219363[] = {TX(13387), Value(0.4), TX(1415), Value(0.7)}; invoke(t219362, NM(168), SITE(136840), t219363, uint32_t(4)); }); });
(void)({ const Value t219364 = D9_88694; ({ const Value t219365[] = {TX(13388), Value(0.4), TX(1415), Value(0.7)}; invoke(t219364, NM(168), SITE(136841), t219365, uint32_t(4)); }); });
(void)({ const Value t219366 = D9_88694; ({ const Value t219367[] = {TX(13389), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t219366, NM(168), SITE(136842), t219367, uint32_t(4)); }); });
{ double b_88695 = 2.0;
for (; (b_88695 < 60.0); (void)(b_88695 = (b_88695 + 5.0))) {
(void)({ const Value t219369 = D9_88694; ({ const Value t219370[] = {({ const Value t219371 = D9_88694; ({ const Value t219372[] = {Value(b_88695), Value(1.5), Value(0.5)}; invoke(t219371, NM(40), SITE(136843), t219372, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t219369, NM(166), SITE(136844), t219370, uint32_t(2)); }); });
} }
{ double h4_88696 = 6.0;
for (; (h4_88696 < 44.0); (void)(h4_88696 = (h4_88696 + 5.0))) {
{
(void)({ const Value t219374 = D9_88694; ({ const Value t219375[] = {({ const Value t219376 = D9_88694; ({ const Value t219377[] = {Value(22.4), Value(h4_88696), Value(0.5)}; invoke(t219376, NM(40), SITE(136845), t219377, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t219374, NM(166), SITE(136846), t219375, uint32_t(2)); }); });
(void)({ const Value t219378 = D9_88694; ({ const Value t219379[] = {({ const Value t219380 = D9_88694; ({ const Value t219381[] = {Value(2.0), Value(h4_88696), Value(0.5)}; invoke(t219380, NM(40), SITE(136847), t219381, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t219378, NM(166), SITE(136848), t219379, uint32_t(2)); }); });
}
} }
(void)({ const Value t219382 = D9_88694; ({ const Value t219383[] = {({ const Value t219384 = D9_88694; ({ const Value t219385[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t219384, NM(212), SITE(136849), t219385, uint32_t(5)); }); }), TX(1415)}; invoke(t219382, NM(166), SITE(136850), t219383, uint32_t(2)); }); });
(void)({ const Value t219386 = D9_88694; ({ const Value t219387[] = {TX(13390), Value(1.1), TX(22), Value(0.9), Value(2.0)}; invoke(t219386, NM(168), SITE(136851), t219387, uint32_t(5)); }); });
return undefined;
}
// function 132526
Value w15237(const Call& c) { Globals& G = *now_; (void)c;     Value n3_88894 = c[0]; 
return Value(Jround(num(({ const Value t220439[] = {n3_88894, Value(0.0), Value(255.0)}; call(G.clamp14_3975, undefined, t220439, uint32_t(3)); }))));
}
// script 133604
Value w15339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89343 = c[0]; 
(void)({ const Value t221442 = q2_89343; set(self, NM(529), t221442, SITE(138093)); t221442; });
(void)({ const double t221443 = (-1.0); set(self, NM(117), Value(t221443), SITE(138094)); t221443; });
(void)({ const Value t221444 = self; invoke(t221444, NM(474), SITE(138095), nullptr, uint32_t(0)); });
return undefined;
}
// function 134537
Value w15405(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_89662 = c.fn->held_()[0];  Value q2_89665 = c[0]; 
(void)({ Value t222537 = get(self, NM(779), SITE(138962)); ({ const double t222536 = 0.0; put(t222537, add(i_89662, Value(9.0)), Value(t222536)); t222536; }); });
(void)({ const Value t222538 = TX(1396); set(q2_89665, NM(10), t222538, SITE(138963)); t222538; });
return undefined;
}
// opening 135338
Value w15435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90049 = c[0]; Value ox_90050 = c[1]; Value y_90051 = c[2]; Value k_90052 = c[3]; 
Value q2_90053 = get(self, NM(832), SITE(140184)); const Value t223828 = listOf(get(self, NM(517), SITE(140185))); Value sx_90054 = element(t223828, 0.0); Value sy_90055 = element(t223828, 1.0);
(void)({ const Value t223829 = x_90049; invoke(t223829, NM(54), SITE(140186), nullptr, uint32_t(0)); });
(void)({ const Value t223830 = x_90049; invoke(t223830, NM(141), SITE(140187), nullptr, uint32_t(0)); });
(void)({ const Value t223831 = self; ({ const Value t223832[] = {x_90049, ox_90050, y_90051, k_90052}; invoke(t223831, NM(1065), SITE(140188), t223832, uint32_t(4)); }); });
(void)({ const Value t223833 = TX(246); set(x_90049, NM(49), t223833, SITE(140189)); t223833; });
(void)({ const Value t223834 = x_90049; invoke(t223834, NM(143), SITE(140190), nullptr, uint32_t(0)); });
(void)({ const Value t223835 = x_90049; invoke(t223835, NM(54), SITE(140191), nullptr, uint32_t(0)); });
(void)({ const Value t223836 = x_90049; invoke(t223836, NM(262), SITE(140192), nullptr, uint32_t(0)); });
(void)({ const Value t223837 = TX(13554); set(x_90049, NM(49), t223837, SITE(140193)); t223837; });
(void)({ const Value t223838 = x_90049; ({ const Value t223839[] = {f15436(get(q2_90053, NM(304), SITE(140194)), ox_90050, k_90052), Value(f15437(Value((num(get(q2_90053, NM(38), SITE(140195))) - 0.05)), y_90051, k_90052)), Value((({ Value t223840 = get(q2_90053, NM(610), SITE(140196)); (num(t223840) - num(get(q2_90053, NM(304), SITE(140197)))); }) * num(k_90052))), Value(((({ Value t223841 = get(q2_90053, NM(38), SITE(140198)); (num(t223841) - num(get(q2_90053, NM(636), SITE(140199)))); }) - 0.02) * num(k_90052)))}; invoke(t223838, NM(243), SITE(140200), t223839, uint32_t(4)); }); });
(void)({ const Value t223842 = TX(72); set(x_90049, NM(139), t223842, SITE(140201)); t223842; });
(void)({ const Value t223843 = TX(72); set(x_90049, NM(138), t223843, SITE(140202)); t223843; });
for (Walk t223844(listed({listed({TX(1504), Value(0.19)}), listed({TX(3747), Value(0.15)})})); t223844.next();) { const Value t223845 = listOf(t223844.now()); Value c2_90060 = element(t223845, 0.0); Value w_90061 = element(t223845, 1.0);
{
(void)({ const Value t223846 = c2_90060; set(x_90049, NM(140), t223846, SITE(140203)); t223846; });
(void)({ const double t223847 = (num(w_90061) * num(k_90052)); set(x_90049, NM(144), Value(t223847), SITE(140204)); t223847; });
(void)({ const Value t223848 = x_90049; invoke(t223848, NM(141), SITE(140205), nullptr, uint32_t(0)); });
(void)({ const Value t223849 = x_90049; ({ const Value t223850[] = {f15436(add(sx_90054, Value(0.3)), ox_90050, k_90052), Value(f15437(Value((num(sy_90055) - 0.12)), y_90051, k_90052))}; invoke(t223849, NM(148), SITE(140206), t223850, uint32_t(2)); }); });
(void)({ const Value t223851 = x_90049; ({ const Value t223852[] = {f15436(Value((num(sx_90054) - 0.1)), ox_90050, k_90052), Value(f15437(Value((num(sy_90055) - 0.17)), y_90051, k_90052))}; invoke(t223851, NM(147), SITE(140207), t223852, uint32_t(2)); }); });
(void)({ const Value t223853 = x_90049; ({ const Value t223854[] = {f15436(Value((num(sx_90054) - 0.27)), ox_90050, k_90052), Value(f15437(add(sy_90055, Value(0.38)), y_90051, k_90052))}; invoke(t223853, NM(147), SITE(140208), t223854, uint32_t(2)); }); });
(void)({ const Value t223855 = x_90049; invoke(t223855, NM(145), SITE(140209), nullptr, uint32_t(0)); });
(void)({ const double t223856 = ((num(w_90061) * 0.72) * num(k_90052)); set(x_90049, NM(144), Value(t223856), SITE(140210)); t223856; });
(void)({ const Value t223857 = x_90049; invoke(t223857, NM(141), SITE(140211), nullptr, uint32_t(0)); });
(void)({ const Value t223858 = x_90049; ({ const Value t223859[] = {f15436(Value((num(sx_90054) - 0.3)), ox_90050, k_90052), Value(f15437(add(sy_90055, Value(0.58)), y_90051, k_90052))}; invoke(t223858, NM(148), SITE(140212), t223859, uint32_t(2)); }); });
(void)({ const Value t223860 = x_90049; ({ const Value t223861[] = {f15436(Value((num(sx_90054) - 0.31)), ox_90050, k_90052), Value(f15437(add(sy_90055, Value(0.64)), y_90051, k_90052))}; invoke(t223860, NM(147), SITE(140213), t223861, uint32_t(2)); }); });
(void)({ const Value t223862 = x_90049; invoke(t223862, NM(145), SITE(140214), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t223863 = TX(3770); set(x_90049, NM(140), t223863, SITE(140215)); t223863; });
(void)({ const double t223864 = Jmax(1.0, (0.03 * num(k_90052))); set(x_90049, NM(144), Value(t223864), SITE(140216)); t223864; });
(void)({ const Value t223865 = x_90049; invoke(t223865, NM(141), SITE(140217), nullptr, uint32_t(0)); });
(void)({ const Value t223866 = x_90049; ({ const Value t223867[] = {f15436(add(sx_90054, Value(0.5)), ox_90050, k_90052), Value(f15437(add(sy_90055, Value(0.12)), y_90051, k_90052))}; invoke(t223866, NM(148), SITE(140218), t223867, uint32_t(2)); }); });
(void)({ const Value t223868 = x_90049; ({ const Value t223869[] = {f15436(add(sx_90054, Value(0.37)), ox_90050, k_90052), Value(f15437(add(sy_90055, Value(0.45)), y_90051, k_90052))}; invoke(t223868, NM(147), SITE(140219), t223869, uint32_t(2)); }); });
(void)({ const Value t223870 = x_90049; invoke(t223870, NM(145), SITE(140220), nullptr, uint32_t(0)); });
(void)({ const Value t223871 = TX(2598); set(x_90049, NM(49), t223871, SITE(140221)); t223871; });
(void)({ const Value t223872 = x_90049; invoke(t223872, NM(141), SITE(140222), nullptr, uint32_t(0)); });
(void)({ const Value t223873 = x_90049; ({ const Value t223874[] = {f15436(add(get(q2_90053, NM(610), SITE(140223)), Value(0.1)), ox_90050, k_90052), Value(f15437(add(get(q2_90053, NM(636), SITE(140224)), Value(0.02)), y_90051, k_90052))}; invoke(t223873, NM(148), SITE(140225), t223874, uint32_t(2)); }); });
(void)({ const Value t223875 = x_90049; ({ const Value t223876[] = {f15436(add(sx_90054, Value(0.6)), ox_90050, k_90052), Value(f15437(get(q2_90053, NM(636), SITE(140226)), y_90051, k_90052))}; invoke(t223875, NM(147), SITE(140227), t223876, uint32_t(2)); }); });
(void)({ const Value t223877 = x_90049; ({ const Value t223878[] = {f15436(add(sx_90054, Value(0.66)), ox_90050, k_90052), Value(f15437(Value((num(sy_90055) - 0.05)), y_90051, k_90052))}; invoke(t223877, NM(147), SITE(140228), t223878, uint32_t(2)); }); });
(void)({ const Value t223879 = x_90049; ({ const Value t223880[] = {f15436(add(get(q2_90053, NM(610), SITE(140229)), Value(0.1)), ox_90050, k_90052), Value(f15437(Value((num(sy_90055) - 0.2)), y_90051, k_90052))}; invoke(t223879, NM(147), SITE(140230), t223880, uint32_t(2)); }); });
(void)({ const Value t223881 = x_90049; invoke(t223881, NM(143), SITE(140231), nullptr, uint32_t(0)); });
(void)({ const Value t223883 = ({ const Value t223882 = get(self, NM(1003), SITE(140232)); truthy(t223882) ? t223882 : G.FILL2_4024; }); set(x_90049, NM(49), t223883, SITE(140233)); t223883; });
(void)({ const Value t223884 = x_90049; ({ const Value t223885[] = {f15436(Value((num(get(q2_90053, NM(304), SITE(140234))) - 0.1)), ox_90050, k_90052), Value(f15437(add(get(q2_90053, NM(508), SITE(140235)), Value(0.045)), y_90051, k_90052)), Value(((({ Value t223886 = get(q2_90053, NM(610), SITE(140236)); (num(t223886) - num(get(q2_90053, NM(304), SITE(140237)))); }) + 0.2) * num(k_90052))), Value((0.06 * num(k_90052)))}; invoke(t223884, NM(243), SITE(140238), t223885, uint32_t(4)); }); });
(void)({ const Value t223887 = TX(3967); set(x_90049, NM(49), t223887, SITE(140239)); t223887; });
(void)({ const Value t223888 = x_90049; ({ const Value t223889[] = {f15436(Value((num(get(q2_90053, NM(304), SITE(140240))) - 0.1)), ox_90050, k_90052), Value(f15437(add(get(q2_90053, NM(508), SITE(140241)), Value(0.045)), y_90051, k_90052)), Value(((({ Value t223890 = get(q2_90053, NM(610), SITE(140242)); (num(t223890) - num(get(q2_90053, NM(304), SITE(140243)))); }) + 0.2) * num(k_90052))), Value((0.06 * num(k_90052)))}; invoke(t223888, NM(243), SITE(140244), t223889, uint32_t(4)); }); });
(void)({ const Value t223891 = x_90049; invoke(t223891, NM(61), SITE(140245), nullptr, uint32_t(0)); });
(void)({ const Value t223892 = x_90049; invoke(t223892, NM(141), SITE(140246), nullptr, uint32_t(0)); });
(void)({ const Value t223893 = self; ({ const Value t223894[] = {x_90049, ox_90050, y_90051, k_90052}; invoke(t223893, NM(1065), SITE(140247), t223894, uint32_t(4)); }); });
(void)({ const Value t223896 = ({ const Value t223895 = self; invoke(t223895, NM(464), SITE(140248), nullptr, uint32_t(0)); }); set(x_90049, NM(140), t223896, SITE(140249)); t223896; });
(void)({ const double t223897 = 1.0; set(x_90049, NM(144), Value(t223897), SITE(140250)); t223897; });
(void)({ const Value t223898 = TX(72); set(x_90049, NM(138), t223898, SITE(140251)); t223898; });
(void)({ const Value t223899 = x_90049; invoke(t223899, NM(145), SITE(140252), nullptr, uint32_t(0)); });
(void)({ const Value t223900 = x_90049; invoke(t223900, NM(61), SITE(140253), nullptr, uint32_t(0)); });
return undefined;
}
// T4 135465
Value f15445(Value p_90122, double d_90123, Value P14_90112, Value k_90107, Value hx7_90117, double C1_90115, double S110_90116, double hy2_90118) { 
double X_90124 = (({ Value t224062 = element(p_90122, 0.0); (num(t224062) - num(element(element(P14_90112, 0.0), 0.0))); }) * num(k_90107)); double Y_90125 = ((-({ double t224063 = (num(element(p_90122, 1.0)) - d_90123); (t224063 - num(element(element(P14_90112, 0.0), 1.0))); })) * num(k_90107));
return listed({Value((num(add(hx7_90117, Value((X_90124 * C1_90115)))) - (Y_90125 * S110_90116))), Value(((hy2_90118 + (X_90124 * S110_90116)) + (Y_90125 * C1_90115)))});
}
// car 135869
Value w15476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90295 = c[0]; 
if (truthy(({ const Value t224576 = ({ const Value t224574 = get(self, NM(110), SITE(140790)); !truthy(t224574) ? t224574 : Value(({ Value t224573 = get(c2_90295, NM(1), SITE(140791)); !equal(t224573, ({ 0.0; undefined; })); })); }); !truthy(t224576) ? t224576 : Value(({ Value t224575 = get(get(self, NM(110), SITE(140792)), NM(1), SITE(140793)); equal(t224575, get(c2_90295, NM(1), SITE(140794))); })); }))) {
return undefined;
}
(void)({ const Value t224577 = c2_90295; set(self, NM(110), t224577, SITE(140795)); t224577; });
(void)({ const Value t224579 = ({ const Value t224578[] = {get(c2_90295, NM(1003), SITE(140796))}; call(G.hex10_4109, undefined, t224578, uint32_t(1)); }); set(self, NM(237), t224579, SITE(140797)); t224579; });
return undefined;
}
// at 136209
Value w15494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90498 = c[0]; Value q2_90499 = c[1]; Value x_90500 = c[2]; Value side7_90501 = c[3]; Value up6_90502 = c[4]; 
return ({ const Value t225138 = get(A3_90498, NM(1416), SITE(141341)); ({ const Value t225139[] = {add(get(q2_90499, NM(6), SITE(141342)), x_90500), add(({ const Value t225140 = get(q2_90499, NM(91), SITE(141343)); truthy(t225140) ? t225140 : Value(0.0); }), side7_90501), up6_90502}; invoke(t225138, NM(807), SITE(141344), t225139, uint32_t(3)); }); });
}
// function 136433
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value v_90734 = c[0]; 
return ({ const Value t225570[] = {add(v_90734, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_4102, undefined, t225570, uint32_t(3)); });
}
// rest 136594
Value w15522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_90744 = c[0]; 
(void)({ const Value t225594 = self; invoke(t225594, NM(743), SITE(141714), nullptr, uint32_t(0)); });
(void)({ const double t225595 = 0.0; set(self, NM(117), Value(t225595), SITE(141715)); t225595; });
(void)({ const bool t225596 = false; set(self, NM(1965), Value(t225596), SITE(141716)); t225596; });
(void)({ const Value t225598 = add(({ const Value t225597 = get(self, NM(1810), SITE(141717)); truthy(t225597) ? t225597 : Value(0.0); }), dt_90744); set(self, NM(1810), t225598, SITE(141718)); t225598; });
return Value((({ Value t225599 = get(self, NM(1810), SITE(141719)); less(t225599, Value(G.KEEP5_4116), 0); }) && !truthy(get(self, NM(2077), SITE(141720)))));
}
// tone3 136757
Value f15549(Value v_90843, Value r_90833, double kin3_90834) { 
Value a2_90844 = ({ const Value t225973 = get(r_90833, NM(241), SITE(142149)); ({ const Value t225974[] = {v_90843}; invoke(t225973, NM(237), SITE(142150), t225974, uint32_t(1)); }); });
return ((kin3_90834 > 0.0) ? ({ const Value t225975 = a2_90844; ({ const Value t225976[] = {Value(function(w15550, "", 2, {v_90843, Value(kin3_90834)}, 2))}; invoke(t225975, NM(41), SITE(142151), t225976, uint32_t(1)); }); }) : a2_90844);
}
Value w15549(const Call& c) { (void)c; const Value r_90833 = c.fn->held_()[0]; const double kin3_90834 = num(c.fn->held_()[1]); return Value(f15549(c[0], r_90833, kin3_90834)); }
// now 137325
Value w15618(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t226814 = ({ const Value t226812 = get(G.D7_4148, NM(73), SITE(142996)); ({ const Value t226813[] = {Value(function(w15619, "", 1, {}, 2))}; invoke(t226812, NM(332), SITE(142997), t226813, uint32_t(1)); }); }); truthy(t226814) ? t226814 : element(get(G.D7_4148, NM(73), SITE(142998)), 0.0); });
}
// function 137635
Value w15664(const Call& c) { (void)c;   const Value open11_91214 = c.fn->held_()[0];  Value __91235 = c[0]; Value g_91236 = c[1]; 
return ({ Value t227208 = add(TX(1347), g_91236); f15660(t227208, add(TX(13722), add(g_91236, Value(1.0))), 0.7, Value(1.4), 0.01, TX(26), open11_91214); });
}
// seated 138691
Value w15748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91488 = c[0]; 
return ({ const Value t228330 = get(self, NM(517), SITE(144473)); const Value t228331 = get(c2_91488, NM(891), SITE(144474)); Value t228329 = element(t228330, t228331); if (!truthy(t228329)) { t228329 = made(SHAPE(2206), {Value(({ double t228334 = (less(({ const Value t228332 = self; invoke(t228332, NM(1251), SITE(144475), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t228334 * (0.15 + (0.7 * num(({ const Value t228333 = self; invoke(t228333, NM(1251), SITE(144476), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t228335 = self; invoke(t228335, NM(1251), SITE(144477), nullptr, uint32_t(0)); })))))}); put(t228330, t228331, t228329); } t228329; });
}
// hours 139076
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value e_91670 = c[0]; Value a2_91671 = c[1]; Value b_91672 = c[2]; Value t228980 = c[3]; if (t228980.undef()) t228980 = Value(0.25); Value f3_91673 = t228980; 
return Value(({ Value t228983 = ({ const Value t228981[] = {get(e_91670, NM(82), SITE(145154)), Value((num(a2_91671) - num(f3_91673))), a2_91671}; call(G.up3_4198, undefined, t228981, uint32_t(3)); }); (num(t228983) * (1.0 - num(({ const Value t228982[] = {get(e_91670, NM(82), SITE(145155)), b_91672, add(b_91672, f3_91673)}; call(G.up3_4198, undefined, t228982, uint32_t(3)); })))); }));
}
// function 139107
Value w15835(const Call& c) { (void)c;     Value e_91703 = c[0]; 
return Value((({ double t229212 = ({ Value t229209 = ({ const Value t229205 = e_91703; ({ const Value t229206[] = {TX(198), TX(1782), TX(13787)}; invoke(t229205, NM(6), SITE(145268), t229206, uint32_t(3)); }); }); (num(t229209) * num(({ Value t229208 = ({ Value t229207 = get(e_91703, NM(3534), SITE(145269)); add(t229207, get(e_91703, NM(3535), SITE(145270))); }); add(t229208, Value((0.2 * num(get(e_91703, NM(231), SITE(145271)))))); }))); }); (t229212 * num(({ const Value t229210 = e_91703; ({ const Value t229211[] = {Value(60.0), Value(185.0)}; invoke(t229210, NM(374), SITE(145272), t229211, uint32_t(2)); }); }))); }) * 0.6));
}
// function 139149
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value e_91742 = c[0]; 
return Value((({ double t229503 = ({ Value t229500 = ({ const Value t229497 = e_91742; ({ const Value t229498[] = {TX(192)}; invoke(t229497, NM(6), SITE(145413), t229498, uint32_t(1)); }); }); (num(t229500) * (truthy(({ const Value t229499[] = {e_91742, TX(2040), TX(42)}; call(G.at12_4200, undefined, t229499, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t229503 * num(({ const Value t229501 = e_91742; ({ const Value t229502[] = {Value((-3.0)), Value(3.0)}; invoke(t229501, NM(357), SITE(145414), t229502, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139192
Value w15914(const Call& c) { (void)c;     Value e_91782 = c[0]; 
return Value((({ Value t229740 = ({ const Value t229736 = e_91782; ({ const Value t229737[] = {TX(3220), TX(47)}; invoke(t229736, NM(6), SITE(145528), t229737, uint32_t(2)); }); }); (num(t229740) * num(({ const Value t229738 = e_91782; ({ const Value t229739[] = {Value(0.0), Value(5.0)}; invoke(t229738, NM(357), SITE(145529), t229739, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139196
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value e_91786 = c[0]; 
return Value((({ Value t229761 = ({ Value t229759 = ({ const Value t229756 = e_91786; ({ const Value t229757[] = {TX(7879)}; invoke(t229756, NM(6), SITE(145540), t229757, uint32_t(1)); }); }); add(t229759, ({ const Value t229758[] = {e_91786, TX(7931)}; call(G.at12_4200, undefined, t229758, uint32_t(2)); })); }); (num(t229761) * num(({ Value t229760 = get(e_91786, NM(231), SITE(145541)); add(t229760, Value((0.5 * num(get(e_91786, NM(3535), SITE(145542)))))); }))); }) * 0.35));
}
// function 139203
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value e_91792 = c[0]; 
return Value((({ double t229812 = ({ Value t229809 = ({ const Value t229806[] = {e_91792, TX(13824), TX(168), TX(13825), TX(2007), TX(13826)}; call(G.at12_4200, undefined, t229806, uint32_t(6)); }); (num(t229809) * num(({ Value t229808 = ({ Value t229807 = get(e_91792, NM(3535), SITE(145565)); add(t229807, get(e_91792, NM(300), SITE(145566))); }); add(t229808, Value((0.2 * num(get(e_91792, NM(231), SITE(145567)))))); }))); }); (t229812 * num(({ const Value t229810 = e_91792; ({ const Value t229811[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t229810, NM(374), SITE(145568), t229811, uint32_t(3)); }); }))); }) * 1.1));
}
// function 139211
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value e_91799 = c[0]; 
return Value(({ double t229871 = ({ Value t229868 = ({ Value t229865 = ({ const Value t229862[] = {e_91799, TX(2340)}; call(G.at12_4200, undefined, t229862, uint32_t(2)); }); add(t229865, Value(({ Value t229864 = get(e_91799, NM(1600), SITE(145588)); (num(t229864) * num(({ const Value t229863[] = {e_91799, TX(2007)}; call(G.at12_4200, undefined, t229863, uint32_t(2)); }))); }))); }); (num(t229868) * num(({ Value t229867 = ({ Value t229866 = get(e_91799, NM(231), SITE(145589)); add(t229866, get(e_91799, NM(3535), SITE(145590))); }); add(t229867, get(e_91799, NM(3534), SITE(145591))); }))); }); (t229871 * num(({ const Value t229869 = e_91799; ({ const Value t229870[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t229869, NM(374), SITE(145592), t229870, uint32_t(3)); }); }))); }));
}
// function 139376
Value w16034(const Call& c) { (void)c;     Value e_91910 = c[0]; 
return Value((({ double t230459 = ({ double t230458 = ({ Value t230455 = ({ const Value t230451 = e_91910; ({ const Value t230452[] = {TX(198), TX(143), TX(13791)}; invoke(t230451, NM(6), SITE(145851), t230452, uint32_t(3)); }); }); (num(t230455) * num(({ const Value t230453 = e_91910; ({ const Value t230454[] = {Value((-5.0)), Value(1.0)}; invoke(t230453, NM(357), SITE(145852), t230454, uint32_t(2)); }); }))); }); (t230458 * num(({ const Value t230456 = e_91910; ({ const Value t230457[] = {Value(50.0), Value(200.0)}; invoke(t230456, NM(374), SITE(145853), t230457, uint32_t(2)); }); }))); }); (t230459 * double(less(get(e_91910, NM(167), SITE(145854)), Value(2200.0), 0))); }) * 1.5));
}
// function 139381
Value w16039(const Call& c) { (void)c;     Value e_91915 = c[0]; 
return Value((({ double t230502 = ({ Value t230499 = ({ const Value t230495 = e_91915; ({ const Value t230496[] = {TX(1836), TX(1782), TX(40), TX(13787)}; invoke(t230495, NM(6), SITE(145872), t230496, uint32_t(4)); }); }); (num(t230499) * num(({ const Value t230497 = e_91915; ({ const Value t230498[] = {Value((-2.0)), Value(3.0)}; invoke(t230497, NM(357), SITE(145873), t230498, uint32_t(2)); }); }))); }); (t230502 * num(add(({ const Value t230500 = e_91915; ({ const Value t230501[] = {Value(20.0), Value(170.0)}; invoke(t230500, NM(374), SITE(145874), t230501, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 139492
Value w16143(const Call& c) { (void)c;     Value e_92019 = c[0]; 
return Value((({ double t231224 = ({ Value t231221 = ({ const Value t231217 = e_92019; ({ const Value t231218[] = {TX(13804), TX(2032)}; invoke(t231217, NM(6), SITE(146267), t231218, uint32_t(2)); }); }); (num(t231221) * num(({ const Value t231219 = e_92019; ({ const Value t231220[] = {Value((-2.0)), Value(3.0)}; invoke(t231219, NM(357), SITE(146268), t231220, uint32_t(2)); }); }))); }); (t231224 * num(add(Value(0.3), ({ const Value t231222 = e_92019; ({ const Value t231223[] = {Value(35.0), Value(200.0)}; invoke(t231222, NM(374), SITE(146269), t231223, uint32_t(2)); }); })))); }) * 1.4));
}
// function 139507
Value w16168(const Call& c) { (void)c;     Value e_92044 = c[0]; 
return Value(({ Value t231408 = ({ const Value t231406 = e_92044; ({ const Value t231407[] = {TX(192)}; invoke(t231406, NM(6), SITE(146370), t231407, uint32_t(1)); }); }); (num(t231408) * (equal(get(e_92044, NM(355), SITE(146371)), TX(2070)) ? 0.35 : 1.0)); }));
}
// function 139759
Value w16207(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_92154 = c.fn->held_()[0];  Value i_92167 = c[0]; 
return Value(({ double t231971 = ({ double t231970 = ({ Value t231969 = get(i_92167, NM(64), SITE(146850)); (num(t231969) - num(get(self, NM(1730), SITE(146851)))); }); Jhypot(t231970, num(get(i_92167, NM(88), SITE(146852)))); }); (t231971 < (num(b_92154) * 1.6)); }));
}
// C5 140455
Value w16291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92506 = c[0]; Value w_92507 = c[1]; Value t233226 = c[2]; if (t233226.undef()) t233226 = Value((-9.0)); Value d_92508 = t233226; Value t233227 = c[3]; if (t233227.undef()) t233227 = Value(object()); Value o_92509 = t233227; 
return ({ const Value t233228 = self; ({ const Value t233229[] = {k_92506, w_92507, d_92508, ({ Obj* t233230 = object(3); t233230->put(NM(2042), TX(197)); t233230->put(NM(720), Value((-0.15))); copyInto(t233230, o_92509); Value{t233230}; })}; invoke(t233228, NM(3493), SITE(148045), t233229, uint32_t(4)); }); });
}
// sing 140627
static Sleeper g16310(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_92561 = c[0]; 
if (!truthy(({ const Value t233406 = self; invoke(t233406, NM(770), SITE(148208), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t233407 = self; invoke(t233407, NM(3325), SITE(148209), nullptr, uint32_t(0)); });
Value c2_92562 = get(self, NM(1942), SITE(148210)); Value t0_92563 = get(self, NM(104), SITE(148211)); Value buf2_92564 = (co_await Wait{({ const Value t233408 = self; ({ const Value t233409[] = {add(TX(13901), get(m3_92561, NM(117), SITE(148212)))}; invoke(t233408, NM(3518), SITE(148213), t233409, uint32_t(1)); }); })});
if (truthy(({ const Value t233410 = get(m3_92561, NM(2077), SITE(148214)); truthy(t233410) ? t233410 : Value(!equal(get(self, NM(921), SITE(148215)), m3_92561)); }))) {
co_return undefined;
}
if ((!truthy(buf2_92564) || !equal(c2_92562, get(self, NM(1942), SITE(148216))))) {
{
(void)({ const Value t233411 = null; set(self, NM(921), t233411, SITE(148217)); t233411; });
(void)({ const Value t233412 = add(get(self, NM(104), SITE(148218)), Value(15.0)); set(self, NM(3594), t233412, SITE(148219)); t233412; });
co_return undefined;
}
}
Value s2_92565 = ({ const Value t233413 = c2_92562; invoke(t233413, NM(3519), SITE(148220), nullptr, uint32_t(0)); }); Value g_92566 = ({ const Value t233414 = c2_92562; invoke(t233414, NM(3514), SITE(148221), nullptr, uint32_t(0)); }); Value a2_92567 = add(get(c2_92562, NM(3496), SITE(148222)), Value(0.02));
(void)({ const double t233417 = ({ double t233416 = (num(({ Value t233415 = get(m3_92561, NM(6), SITE(148223)); add(t233415, get(self, NM(104), SITE(148224))); })) - num(t0_92563)); Jmin(t233416, (num(get(buf2_92564, NM(3523), SITE(148225))) - 5.0)); }); set(m3_92561, NM(6), Value(t233417), SITE(148226)); t233417; });
(void)({ const double t233420 = ({ Value t233419 = ({ Value t233418 = get(self, NM(104), SITE(148227)); add(t233418, get(buf2_92564, NM(3523), SITE(148228))); }); (num(t233419) - num(get(m3_92561, NM(6), SITE(148229)))); }); set(m3_92561, NM(484), Value(t233420), SITE(148230)); t233420; });
(void)({ const Value t233421 = buf2_92564; set(s2_92565, NM(1644), t233421, SITE(148231)); t233421; });
(void)({ const Value t233422 = get(g_92566, NM(603), SITE(148232)); ({ const Value t233423[] = {Value(0.0), a2_92567}; invoke(t233422, NM(3521), SITE(148233), t233423, uint32_t(2)); }); });
(void)({ const Value t233424 = get(g_92566, NM(603), SITE(148234)); ({ const Value t233425[] = {Value(1.0), add(a2_92567, Value(0.25))}; invoke(t233424, NM(3522), SITE(148235), t233425, uint32_t(2)); }); });
(void)({ const Value t233426 = get(get(self, NM(1038), SITE(148236)), NM(603), SITE(148237)); ({ const Value t233427[] = {({ const Value t233428[] = {({ const Value t233430 = get(({ Value t233429 = get(self, NM(3579), SITE(148238)); element(t233429, get(m3_92561, NM(117), SITE(148239))); }), NM(885), SITE(148240)); truthy(t233430) ? t233430 : Value(0.0); })}; call(G.db2_4233, undefined, t233428, uint32_t(1)); }), a2_92567}; invoke(t233426, NM(3521), SITE(148241), t233427, uint32_t(2)); }); });
(void)({ const Value t233431 = s2_92565; ({ const Value t233432[] = {g_92566}; invoke(t233431, NM(3506), SITE(148242), t233432, uint32_t(1)); }); });
(void)({ const Value t233433 = g_92566; ({ const Value t233434[] = {get(self, NM(766), SITE(148243))}; invoke(t233433, NM(3506), SITE(148244), t233434, uint32_t(1)); }); });
(void)({ const Value t233435 = Value(function(w16311, "", 0, {g_92566, s2_92565}, 2)); set(s2_92565, NM(3526), t233435, SITE(148245)); t233435; });
(void)({ const Value t233436 = s2_92565; ({ const Value t233437[] = {a2_92567, get(m3_92561, NM(6), SITE(148246))}; invoke(t233436, NM(914), SITE(148247), t233437, uint32_t(2)); }); });
(void)({ const Value t233438 = get(self, NM(104), SITE(148248)); set(m3_92561, NM(3596), t233438, SITE(148249)); t233438; });
(void)({ const Value t233439 = s2_92565; set(m3_92561, NM(826), t233439, SITE(148250)); t233439; });
(void)({ const Value t233440 = g_92566; set(m3_92561, NM(603), t233440, SITE(148251)); t233440; });
co_return undefined;
}
Value w16310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// keepRight 143949
Value w16677(const Call& c) { Globals& G = *now_; (void)c;     Value D9_94321 = c[0]; Value T4_94322 = c[1]; Value v_94323 = c[2]; 
Value f3_94324 = get(D9_94321, NM(420), SITE(152566));
(void)({ const Value t238385 = ({ const bool t238384 = !truthy(get(D9_94321, NM(410), SITE(152567))); !t238384 ? Value(t238384) : ({ const bool t238383 = less(get(T4_94322, NM(906), SITE(152568)), Value(0.7), 1); t238383 ? Value(t238383) : ({ const bool t238382 = less(get(T4_94322, NM(906), SITE(152569)), Value(0.2), 1); !t238382 ? Value(t238382) : ({ const Value t238380 = get(T4_94322, NM(168), SITE(152570)); ({ const Value t238381[] = {Value(function(w16678, "", 1, {T4_94322, v_94323}, 2))}; invoke(t238380, NM(8), SITE(152571), t238381, uint32_t(1)); }); }); }); }); }); set(D9_94321, NM(1168), t238385, SITE(152572)); t238385; });
if (truthy(({ const Value t238388 = ({ const Value t238386 = get(D9_94321, NM(1168), SITE(152573)); !truthy(t238386) ? t238386 : get(D9_94321, NM(341), SITE(152574)); }); !truthy(t238388) ? t238388 : Value(({ Value t238387 = get(f3_94324, NM(3656), SITE(152575)); less(t238387, Value(Jmax(6.0, (num(v_94323) * 0.3))), 0); })); }))) {
{
(void)({ const bool t238389 = false; set(D9_94321, NM(341), Value(t238389), SITE(152576)); t238389; });
(void)({ const bool t238390 = true; set(D9_94321, NM(2753), Value(t238390), SITE(152577)); t238390; });
}
}
(void)({ const Value t238395 = ({ const bool t238394 = less(v_94323, Value(0.0), 1); !t238394 ? Value(t238394) : (truthy(get(D9_94321, NM(410), SITE(152584))) ? Value((less(get(D9_94321, NM(835), SITE(152578)), Value(2.6), 0) && ({ Value t238391 = get(f3_94324, NM(37), SITE(152579)); less(t238391, get(G.STOP_554, NM(484), SITE(152580)), 1); }))) : ({ const Value t238393 = get(D9_94321, NM(341), SITE(152581)); !truthy(t238393) ? t238393 : Value((equal(get(f3_94324, NM(499), SITE(152582)), TX(198)) || ({ Value t238392 = get(f3_94324, NM(3656), SITE(152583)); less(t238392, Value((num(v_94323) * 12.0)), 0); }))); })); }); set(T4_94322, NM(915), t238395, SITE(152585)); t238395; });
(void)({ const Value t238396 = (truthy(get(D9_94321, NM(410), SITE(152589))) ? (less(get(D9_94321, NM(835), SITE(152586)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T4_94322, NM(915), SITE(152588))) ? Value(Jmax(0.0, num(get(f3_94324, NM(3656), SITE(152587))))) : ({ 0.0; undefined; }))); set(T4_94322, NM(846), t238396, SITE(152590)); t238396; });
if (truthy(get(T4_94322, NM(915), SITE(152591)))) {
{
(void)({ const bool t238397 = false; set(T4_94322, NM(37), Value(t238397), SITE(152592)); t238397; });
(void)({ const double t238398 = 0.0; set(T4_94322, NM(900), Value(t238398), SITE(152593)); t238398; });
(void)({ const double t238399 = 0.0; set(get(T4_94322, NM(527), SITE(152594)), NM(498), Value(t238399), SITE(152595)); t238399; });
}
}
if (!truthy(({ const Value t238401 = get(T4_94322, NM(915), SITE(152596)); !truthy(t238401) ? t238401 : ({ const Value t238400 = get(D9_94321, NM(410), SITE(152597)); truthy(t238400) ? t238400 : Value(less(get(f3_94324, NM(3656), SITE(152598)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_94325 = null;
for (Walk t238402(get(T4_94322, NM(168), SITE(152599))); t238402.next();) { Value o_94327 = t238402.now();
if (((((less(get(o_94327, NM(96), SITE(152600)), Value(0.0), 1) && !truthy(get(o_94327, NM(502), SITE(152601)))) && less(get(o_94327, NM(6), SITE(152602)), Value(0.6), 0)) && less(get(o_94327, NM(6), SITE(152603)), Value((-1.3)), 1)) && ({ Value t238403 = get(o_94327, NM(64), SITE(152604)); less(t238403, get(T4_94322, NM(64), SITE(152605)), 1); }))) {
{
double d_94328 = ({ double t238406 = ({ Value t238404 = get(o_94327, NM(64), SITE(152606)); (num(t238404) - num(get(T4_94322, NM(64), SITE(152607)))); }); (t238406 - (num(({ Value t238405 = get(o_94327, NM(11), SITE(152608)); add(t238405, get(T4_94322, NM(11), SITE(152609))); })) / 2.0)); });
if (((d_94328 < 90.0) && (!truthy(r_94325) || less(Value(d_94328), get(r_94325, NM(768), SITE(152610)), 0)))) {
(void)(r_94325 = made(SHAPE(2325), {Value(d_94328), get(o_94327, NM(150), SITE(152611))}));
}
}
}
}
return r_94325;
}
// function 144487
Value w16714(const Call& c) { (void)c;   const Value type_94517 = c.fn->held_()[0];  Value g2_94522 = c[0]; 
return Value(equal(element(g2_94522, 0.0), type_94517));
}
// d 144950
Value f16764(Value m4_94674) { Globals& G = *now_; 
return (less(get(G.U_107, NM(117), SITE(154210)), Value(1.0), 0) ? (less(m4_94674, Value(800.0), 1) ? add(({ const Value t239761 = Value((num(m4_94674) / 1609.34)); ({ const Value t239762[] = {Value(1.0)}; invoke(t239761, NM(157), SITE(154208), t239762, uint32_t(1)); }); }), TX(1816)) : add(Value((Jround(((num(m4_94674) * 1.0936) / 10.0)) * 10.0)), TX(14032))) : (less(m4_94674, Value(1000.0), 3) ? add(({ const Value t239763 = Value((num(m4_94674) / 1000.0)); ({ const Value t239764[] = {Value(1.0)}; invoke(t239763, NM(157), SITE(154209), t239764, uint32_t(1)); }); }), TX(1817)) : add(Value((Jround((num(m4_94674) / 10.0)) * 10.0)), TX(1742))));
}
Value w16764(const Call& c) { (void)c;  return Value(f16764(c[0])); }
// log 146790
Value w16969(const Call& c) { Globals& G = *now_; (void)c;     Value x_95147 = c[0]; 
return glue({TX(14538), (truthy(get(get(x_95147, NM(166), SITE(155400)), NM(3727), SITE(155401))) ? TX(14539) : glue({TX(14540), G.FOOT_4375, TX(14541)})), TX(14542)});
}
// none 146877
Value w17000(const Call& c) { (void)c;      
return TX(14623);
}
// tease 147179
Value w17077(const Call& c) { (void)c;      
return TX(14937);
}
// function 147347
Value w17135(const Call& c) { (void)c;     Value x_95307 = c[0]; 
return Value((less(get(x_95307, NM(97), SITE(155663)), Value(3.0), 1) && less(get(x_95307, NM(97), SITE(155664)), Value(9.0), 0)));
}
// foreign 147687
Value w17168(const Call& c) { (void)c;     Value e_95370 = c[0]; Value car3_95371 = c[1]; 
return Value(!!truthy(({ const Value t241130 = ({ const Value t241129 = get(car3_95371, NM(1901), SITE(155693)); truthy(t241129) ? t241129 : ({ Value t241127; t241127 = ({ const Value t241128 = e_95370; if (t241128.none()) goto L241126; get(t241128, NM(14), SITE(155694)); }); L241126: t241127; }); }); truthy(t241130) ? t241130 : Value(!less(get(car3_95371, NM(1), SITE(155695)), Value(0.0), 3)); })));
}
// plus 147814
Value w17188(const Call& c) { Globals& G = *now_; (void)c;     Value v_95400 = c[0]; 
return ({ Value t241191 = (less(v_95400, Value(0.0), 1) ? TX(4648) : TX(26)); add(t241191, ({ const Value t241190[] = {v_95400}; call(G.money_4401, undefined, t241190, uint32_t(1)); })); });
}
// useHorns2 148024
Value w17239(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95513 = c[0]; 
Value l_95514 = ({ const Value t241376 = ({ const Value t241375 = ({ Value t241373; t241373 = ({ const Value t241374 = f3_95513; if (t241374.none()) goto L241372; get(t241374, NM(2991), SITE(155874)); }); L241372: t241373; }); truthy(t241375) ? t241375 : Value(array()); }); ({ const Value t241377[] = {Value(function(w17240, "", 1, {}, 2))}; invoke(t241376, NM(4), SITE(155875), t241377, uint32_t(1)); }); });
if (truthy(lengthOf(l_95514, SITE(155876)))) {
(void)(G.HORNS2_4512 = l_95514);
}
(void)(G.BUILT_4513 = ({ const Value t241381 = ({ Value t241379; t241379 = ({ const Value t241380 = f3_95513; if (t241380.none()) goto L241378; get(t241380, NM(1376), SITE(155877)); }); L241378: t241379; }); truthy(t241381) ? t241381 : Value(object()); }));
return undefined;
}
// ok 148451
Value w17333(const Call& c) { (void)c;     Value s2_95620 = c[0]; 
return ({ const Value t241604 = get(s2_95620, NM(1376), SITE(156044)); ({ const Value t241605[] = {Value(function(w17334, "", 1, {s2_95620}, 2))}; invoke(t241604, NM(8), SITE(156045), t241605, uint32_t(1)); }); });
}
// function 148648
Value w17389(const Call& c) { (void)c;   const Value id_95692 = c.fn->held_()[0];  Value x_95695 = c[0]; 
return Value(({ Value t241806 = get(x_95695, NM(1), SITE(156218)); equal(t241806, Value(num(id_95692))); }));
}
// unhorn 148859
Value w17411(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95774 = c[0]; Value id_95775 = c[1]; 
(void)({ const Value t242143[] = {s2_95774}; call(G.free2_4568, undefined, t242143, uint32_t(1)); });
Value c2_95776 = ({ const Value t242144[] = {s2_95774, id_95775}; call(G.own7_4503, undefined, t242144, uint32_t(2)); });
(void)({ const Value t242145[] = {({ const Value t242151 = ({ const Value t242148 = ({ const Value t242147 = c2_95776; !truthy(t242147) ? t242147 : ({ const Value t242146[] = {c2_95776}; call(G.hornOf_4516, undefined, t242146, uint32_t(1)); }); }); !truthy(t242148) ? t242148 : Value(!truthy(get(c2_95776, NM(1864), SITE(156456)))); }); !truthy(t242151) ? t242151 : Value(({ Value t242150 = get(c2_95776, NM(906), SITE(156457)); less(t242150, ({ const Value t242149[] = {s2_95774}; call(G.stamp2_4502, undefined, t242149, uint32_t(1)); }), 2); })); }), TX(2710)}; call(G.need2_4567, undefined, t242145, uint32_t(2)); });
(void)({ const Value t242154 = ({ const Value t242153 = s2_95774; Value t242152 = get(t242153, NM(2991), SITE(156458)); if (!truthy(t242152)) { t242152 = Value(array()); set(t242153, NM(2991), t242152, SITE(156459)); } t242152; }); ({ const Value t242155[] = {get(c2_95776, NM(766), SITE(156460))}; invoke(t242154, NM(5), SITE(156461), t242155, uint32_t(1)); }); });
(void)({ const double t242156 = 0.0; set(c2_95776, NM(766), Value(t242156), SITE(156462)); t242156; });
return undefined;
}
// function 150462
Value w17538(const Call& c) { (void)c;   const Value day17_96071 = c.fn->held_()[0];  Value x_96075 = c[0]; 
return Value(equal(get(get(x_96075, NM(529), SITE(157383)), NM(231), SITE(157384)), day17_96071));
}
// function 150553
Value w17596(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96189 = c.fn->held_()[0];  Value k2_96202 = c[0]; 
return Value((equal(get(element(G.GEAR_4504, k2_96202), NM(891), SITE(158121)), TX(2781)) && !truthy(element(get(s2_96189, NM(57), SITE(158122)), k2_96202))));
}
// function 150625
Value w17654(const Call& c) { (void)c;   const Value s2_96292 = c.fn->held_()[0];  Value v_96297 = c[0]; 
return Value((less(v_96297, add(get(get(s2_96292, NM(1910), SITE(158490)), NM(37), SITE(158491)), Value(1.0)), 2) && less(v_96297, Value(0.0), 1)));
}
// short 150665
Value w17673(const Call& c) { Globals& G = *now_; (void)c;     Value i_96328 = c[0]; 
return ({ const Value t244316[] = {i_96328}; call(G.shortK_4494, undefined, t244316, uint32_t(1)); });
}
// first 150926
Value w17716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_96437 = c[0]; 
Value d_96438 = ({ const Value t244678 = self; ({ const Value t244679[] = {run9_96437}; invoke(t244678, NM(837), SITE(159022), t244679, uint32_t(1)); }); });
return ((std::fabs(num(d_96438)) < 0.05) ? TX(26) : (less(d_96438, Value(0.0), 1) ? glue({TX(15826), ({ const Value t244680 = d_96438; ({ const Value t244681[] = {Value(2.0)}; invoke(t244680, NM(157), SITE(159023), t244681, uint32_t(1)); }); }), TX(15827)}) : glue({TX(15828), ({ const Value t244682 = Value((-num(d_96438))); ({ const Value t244683[] = {Value(2.0)}; invoke(t244682, NM(157), SITE(159024), t244683, uint32_t(1)); }); }), TX(15827)})));
}
// still 151669
Value w17795(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6495;
}
// function 151828
Value w17808(const Call& c) { (void)c;   const Value tape2_96643 = c.fn->held_()[0];  Value p2_96673 = c[0]; 
return ({ const Value t245286 = p2_96673; ({ const Value t245287[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_96643, Value(0.0)}; invoke(t245286, NM(108), SITE(159710), t245287, uint32_t(6)); }); });
}
// dim 153555
Value w18115(const Call& c) { Globals& G = *now_; (void)c;   const Value d_97283 = c.fn->held_()[0]; const Value dusk4_97284 = c.fn->held_()[1];  Value c2_97286 = c[0]; Value t246801 = c[1]; if (t246801.undef()) t246801 = Value(1.0); Value a2_97287 = t246801; 
return ({ const Value t246802[] = {({ const Value t246804 = (equal(Value(kindOf(c2_97286)), TX(88)) ? ({ const Value t246803[] = {c2_97286}; call(G.hex11_4787, undefined, t246803, uint32_t(1)); }) : c2_97286); ({ const Value t246805[] = {Value(function(w18116, "", 2, {d_97283, dusk4_97284}, 2))}; invoke(t246804, NM(41), SITE(160856), t246805, uint32_t(1)); }); }), a2_97287}; call(G.css10_4786, undefined, t246802, uint32_t(2)); });
}
// function 154626
Value w18195(const Call& c) { (void)c;     Value c2_97510 = c[0]; 
return ({ const Value t247485 = c2_97510; ({ const Value t247486[] = {TX(3642), Value(function(w18196, "", 1, {c2_97510}, 2))}; invoke(t247485, NM(2156), SITE(161343), t247486, uint32_t(2)); }); });
}
// function 154887
Value w18245(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97631 = c[0]; 
const Value t247805 = c2_97631; needObject(t247805); Value P14_97632 = get(t247805, NM(614), SITE(161624)); Value w_97633 = ({ const Value t247806[] = {TX(2781), get(P14_97632, NM(426), SITE(161625)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t247806, uint32_t(3)); }); double x_97634 = (num(get(P14_97632, NM(1572), SITE(161626))) - 0.62);
(void)({ const Value t247811 = ({ const Value t247809 = ({ const Value t247807 = w_97633; ({ const Value t247808[] = {TX(51), Value(3.0)}; invoke(t247807, NM(904), SITE(161627), t247808, uint32_t(2)); }); }); ({ const Value t247810[] = {Value(x_97634), Value(1.3)}; invoke(t247809, NM(900), SITE(161628), t247810, uint32_t(2)); }); }); ({ const Value t247812[] = {Value(1.0)}; invoke(t247811, NM(625), SITE(161629), t247812, uint32_t(1)); }); });
Value t0_97635 = get(w_97633, NM(104), SITE(161630));
(void)({ const Value t247821 = ({ const Value t247819 = ({ const Value t247817 = ({ const Value t247815 = ({ const Value t247813 = w_97633; ({ const Value t247814[] = {TX(1138), Value(2.4)}; invoke(t247813, NM(904), SITE(161631), t247814, uint32_t(2)); }); }); ({ const Value t247816[] = {TX(753), Value(1.8)}; invoke(t247815, NM(904), SITE(161632), t247816, uint32_t(2)); }); }); ({ const Value t247818[] = {TX(460), Value(1.2)}; invoke(t247817, NM(904), SITE(161633), t247818, uint32_t(2)); }); }); ({ const Value t247820[] = {get(P14_97632, NM(426), SITE(161634)), Value(1.1)}; invoke(t247819, NM(900), SITE(161635), t247820, uint32_t(2)); }); }); invoke(t247821, NM(65), SITE(161636), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97633, NM(104), SITE(161637)), Value(array()), listed({listed({Value(0.0), TX(4041), Value(0.0), Value(0.85), add(t0_97635, Value(0.4))}), listed({add(t0_97635, Value(0.4)), TX(975), Value((-3.0)), Value(0.85)})}), Value(function(w18246, "at", 1, {w_97633, t0_97635}, 2))});
}
// function 154975
Value w18275(const Call& c) { (void)c;   const Value when_97707 = c.fn->held_()[0];  Value q2_97709 = c[0]; 
return ({ const bool t248075 = !equal(({ Value t248071; t248071 = ({ const Value t248072 = get(q2_97709, NM(404), SITE(161803)); if (t248072.none()) goto L248070; get(t248072, NM(9), SITE(161804)); }); L248070: t248071; }), TX(1276)); !t248075 ? Value(t248075) : ({ const bool t248074 = !truthy(when_97707); t248074 ? Value(t248074) : ({ const Value t248073[] = {q2_97709}; call(when_97707, undefined, t248073, uint32_t(1)); }); }); });
}
// things 155002
Value w18294(const Call& c) { (void)c;      
return Value(array());
}
// function 155510
Value w18355(const Call& c) { (void)c;     Value q2_97944 = c[0]; 
return ({ const Value t248759 = ({ const Value t248757 = ({ Arr* t248754 = array(1); spread(t248754, ({ const Value t248755 = Value(toStr(q2_97944)); ({ const Value t248756[] = {regex(TX(4413), "g")}; invoke(t248755, NM(2215), SITE(162195), t248756, uint32_t(1)); }); })); Value{t248754}; }); ({ const Value t248758[] = {Value(function(w18356, "", 1, {}, 2))}; invoke(t248757, NM(41), SITE(162196), t248758, uint32_t(1)); }); }); ({ const Value t248760[] = {Value(function(w18357, "", 1, {}, 2))}; invoke(t248759, NM(4), SITE(162197), t248760, uint32_t(1)); }); });
}
// function 155630
Value w18390(const Call& c) { Globals& G = *now_; (void)c;   const Value d_97995 = c.fn->held_()[0]; const Value G15_97996 = c.fn->held_()[1]; const Value pitch_97997 = c.fn->held_()[2]; const Value j_97999 = c.fn->held_()[3]; const Value o_98000 = c.fn->held_()[4];  Value p2_98002 = c[0]; 
return ({ const Value t248858 = G.outside2_1415; const Value t248859 = element(t248858, get(d_97995, NM(117), SITE(162257))); ({ const Value t248860[] = {p2_98002, made(SHAPE(326), {get(G15_97996, NM(512), SITE(162258)), get(G15_97996, NM(514), SITE(162259)), get(get(G15_97996, NM(513), SITE(162260)), NM(108), SITE(162261))}), pitch_97997, j_97999, o_98000}; call(t248859, t248858, t248860, uint32_t(5)); }); });
}
// function 157042
Value w18463(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98197 = c.fn->held_()[0]; const bool run9_98200 = truthy(c.fn->held_()[1]);  Value p2_98203 = c[0]; 
(void)({ const Value t249142 = p2_98203; ({ const Value t249143[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t249142, NM(289), SITE(162435), t249143, uint32_t(3)); }); });
(void)({ const Value t249144[] = {p2_98203, made(SHAPE(2530), {t_98197, Value(run9_98200), Value(less(t_98197, Value(6.9), 1))})}; call(G.mouse_1388, undefined, t249144, uint32_t(2)); });
return undefined;
}
// function 157214
Value w18514(const Call& c) { (void)c;   const Value P14_98336 = c.fn->held_()[0];  Value __98348 = c[0]; Value i_98349 = c[1]; 
return listed({({ Value t249510 = add(get(P14_98336, NM(37), SITE(162746)), Value(0.1)); add(t249510, Value((num(i_98349) * 0.42))); }), Value(1.0), Value(double(i32(num(i_98349)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_98349))))});
}
// at 157229
Value w18517(const Call& c) { (void)c;   const Value t1_98360 = c.fn->held_()[0]; const Value k_98357 = c.fn->held_()[1]; const Value k2_98361 = c.fn->held_()[2]; const Value h4_98358 = c.fn->held_()[3]; const Value r_98354 = c.fn->held_()[4]; const Value G15_98353 = c.fn->held_()[5]; const Value c2_98351 = c.fn->held_()[6];  Value t_98363 = c[0]; 
Value m3_98364 = (less(t_98363, t1_98360, 0) ? ({ const Value t249551 = k_98357; ({ const Value t249552[] = {t_98363}; invoke(t249551, NM(6), SITE(162776), t249552, uint32_t(1)); }); }) : ({ const Value t249553 = k2_98361; ({ const Value t249554[] = {t_98363}; invoke(t249553, NM(6), SITE(162777), t249554, uint32_t(1)); }); })); Value hold4_98365 = ({ const Value t249555 = m3_98364; !truthy(t249555) ? t249555 : m3_98364; });
if (truthy(({ const Value t249557 = m3_98364; !truthy(t249557) ? t249557 : Value(({ Value t249556 = get(m3_98364, NM(93), SITE(162778)); !equal(t249556, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t249558 = 1.0; set(m3_98364, NM(619), Value(t249558), SITE(162779)); t249558; });
(void)({ const Value t249559 = made(SHAPE(601), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_98364, NM(614), t249559, SITE(162780)); t249559; });
}
}
return made(SHAPE(2547), {({ const Value t249560 = h4_98358; ({ const Value t249561[] = {t_98363}; invoke(t249560, NM(6), SITE(162781), t249561, uint32_t(1)); }); }), listed({m3_98364}), (truthy(m3_98364) ? listed({Value(function(w18518, "", 1, {m3_98364, r_98354, G15_98353, c2_98351}, 2))}) : Value(array()))});
}
// function 157387
Value w18571(const Call& c) { (void)c;     Value c2_98499 = c[0]; 
return Value(!looseEqual(get(c2_98499, NM(2117), SITE(163046)), null));
}
// lim7 157446
Value w18589(const Call& c) { (void)c;     Value v_98517 = c[0]; Value a2_98518 = c[1]; Value b_98519 = c[2]; 
return Value(Jmax(num(a2_98518), Jmin(num(b_98519), num(v_98517))));
}
// quiet2 157719
Value w18613(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t250202[] = {G.soon_4958}; call(global(NM(1196), SITE(163323)), undefined, t250202, uint32_t(1)); });
(void)(G.until_4957 = Value(0.0));
(void)({ const Value t250203 = G.voice2_4956; invoke(t250203, NM(926), SITE(163324), nullptr, uint32_t(0)); });
return undefined;
}
// function 158248
Value w18679(const Call& c) { (void)c;     Value p2_98777 = c[0]; 
(void)({ const Value t250869 = p2_98777; ({ const Value t250870[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16384), Value(1.0)}; invoke(t250869, NM(108), SITE(163980), t250870, uint32_t(6)); }); });
(void)({ const Value t250871 = p2_98777; ({ const Value t250872[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16384), Value(1.0)}; invoke(t250871, NM(108), SITE(163981), t250872, uint32_t(6)); }); });
return undefined;
}
// play 159450
Value w18889(const Call& c) { (void)c;   const Value d_99358 = c.fn->held_()[0];  Value c2_99359 = c[0]; 
return f5743(c2_99359, d_99358);
}
// done 159611
Value w18917(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t252817 = self; invoke(t252817, NM(474), SITE(165800), nullptr, uint32_t(0)); });
}
// function 159974
Value w18963(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99592 = c.fn->held_()[0]; const Value y_99628 = c.fn->held_()[1];  Value __99629 = c[0]; Value i_99630 = c[1]; 
return listed({({ const Value t253289[] = {element(b_99592, 0.0), element(b_99592, 1.0), Value((num(i_99630) / 23.0))}; call(G.mix34_5046, undefined, t253289, uint32_t(3)); }), add(y_99628, Value((0.05 * std::sin(num(add(Value((num(i_99630) * 1.3)), y_99628))))))});
}
// over 160026
Value w18971(const Call& c) { Globals& G = *now_; (void)c;     Value p_99659 = c[0]; Value c2_99660 = c[1]; 
Value L3_99661 = ({ const Value t253346 = G.barn_5081; ({ const Value t253347[] = {c2_99660}; invoke(t253346, NM(241), SITE(166061), t253347, uint32_t(1)); }); }); const Value t253348 = c2_99660; needObject(t253348); Value t_99662 = get(t253348, NM(104), SITE(166062)); Value T4_99663 = get(t253348, NM(811), SITE(166063));
(void)({ const Value t253349 = p_99659; ({ const Value t253350[] = {listed({listed({Value(0.7), Value(G.DH_5075)}), listed({Value(0.7), Value(2.62)})}), TX(13232), Value(0.02)}; invoke(t253349, NM(223), SITE(166064), t253350, uint32_t(3)); }); });
(void)({ const Value t253351 = p_99659; ({ const Value t253352[] = {TX(16591), TX(16592)}; invoke(t253351, NM(768), SITE(166065), t253352, uint32_t(2)); }); });
(void)({ const Value t253353 = p_99659; ({ const Value t253354[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_99661, Value(0.5), 1) ? TX(16593) : TX(16594)), Value(0.0)}; invoke(t253353, NM(94), SITE(166066), t253354, uint32_t(5)); }); });
if (less(L3_99661, Value(0.02), 1)) {
{
(void)({ const Value t253355 = p_99659; ({ const Value t253356[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM23_5053, Value((0.6 * num(L3_99661)))}; invoke(t253355, NM(288), SITE(166067), t253356, uint32_t(5)); }); });
(void)({ const Value t253357 = p_99659; ({ const Value t253358[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM23_5053, Value((0.12 * num(L3_99661)))}; invoke(t253357, NM(288), SITE(166068), t253358, uint32_t(5)); }); });
}
}
if (truthy(get(c2_99660, NM(81), SITE(166069)))) {
{
(void)({ const Value t253359 = p_99659; ({ const Value t253360[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5054, Value(0.75)}; invoke(t253359, NM(288), SITE(166070), t253360, uint32_t(5)); }); });
(void)({ const Value t253361 = p_99659; ({ const Value t253362[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5054, Value(0.22), Value(0.5)}; invoke(t253361, NM(288), SITE(166071), t253362, uint32_t(6)); }); });
(void)({ const Value t253363 = p_99659; ({ const Value t253364[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t253363, NM(288), SITE(166072), t253364, uint32_t(5)); }); });
}
}
double dust2_99665 = ((num(t_99662) - G.PULL_5069) - 0.2);
if (((dust2_99665 > 0.0) && (dust2_99665 < 4.0))) {
{ double n3_99672 = 0.0;
for (; (n3_99672 < 16.0); (n3_99672 = (n3_99672 + 1.0))) {
{
double b_99673 = (n3_99672 * 0.07); double a2_99674 = (dust2_99665 - b_99673); double l_99675 = (1.6 + (num(({ const Value t253366[] = {Value(5.0), Value(n3_99672)}; call(G.hash_29, undefined, t253366, uint32_t(2)); })) * 1.2));
if (((a2_99674 <= 0.0) || (a2_99674 > l_99675))) {
continue;
}
double q2_99676 = (a2_99674 / l_99675); double X_99677 = ((2.9 - (n3_99672 * 0.24)) - (a2_99674 * 0.22)); double Y_99678 = ((1.25 - (0.4 * num(({ const Value t253367[] = {Value(6.0), Value(n3_99672)}; call(G.hash_29, undefined, t253367, uint32_t(2)); })))) + (0.22 * a2_99674));
(void)({ const Value t253368[] = {p_99659, Value(X_99677), Value(Y_99678), Value((0.12 + (0.3 * std::sqrt(q2_99676)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_99676)) * Jmin(1.0, (a2_99674 * 6.0)))), Value(n3_99672)}; call(G.smoke4_5058, undefined, t253368, uint32_t(7)); });
}
} }
}
Value ex_99666 = ({ const Value t253370 = element(get(({ Value t253369 = G.ART_1168; element(t253369, get(get(get(c2_99660, NM(768), SITE(166073)), NM(1973), SITE(166074)), NM(92), SITE(166075))); }), NM(1031), SITE(166076)), 0.0); truthy(t253370) ? t253370 : made(SHAPE(73), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t253371 = G.TRY2_5071; ({ const Value t253372[] = {Value(function(w18975, "", 2, {t_99662, ex_99666, p_99659}, 2))}; invoke(t253371, NM(12), SITE(166077), t253372, uint32_t(1)); }); });
Value r_99668 = get(c2_99660, NM(3874), SITE(166078));
if (!looseEqual(r_99668, null)) {
{
{ double n3_99696 = 0.0;
for (; (n3_99696 < 26.0); (n3_99696 = (n3_99696 + 1.0))) {
(void)({ Value t253375 = add(r_99668, Value((n3_99696 * 0.028))); double t253376 = (n3_99696 + 40.0); Value t253377 = (truthy(Jmod(n3_99696, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f18973(t253375, t253376, 1.25, t253377, 0.8, add(Value(3.6), ({ const Value t253374[] = {Value(3.0), Value(n3_99696)}; call(G.hash_29, undefined, t253374, uint32_t(2)); })), t_99662, ex_99666, p_99659); });
} }
{ double n3_99697 = 0.0;
for (; (n3_99697 < 30.0); (n3_99697 = (n3_99697 + 1.0))) {
(void)({ Value t253381 = ({ Value t253379 = add(r_99668, Value(0.35)); add(t253379, Value((n3_99697 * 0.085))); }); double t253382 = (n3_99697 + 80.0); Value t253383 = listed({Value(168.0), Value(162.0), Value(150.0)}); f18973(t253381, t253382, 1.5, t253383, 0.5, Value((4.2 + (1.4 * num(({ const Value t253380[] = {Value(4.0), Value(n3_99697)}; call(G.hash_29, undefined, t253380, uint32_t(2)); }))))), t_99662, ex_99666, p_99659); });
} }
}
}
if (truthy(({ const Value t253385 = get(c2_99660, NM(311), SITE(166079)); !truthy(t253385) ? t253385 : Value(less(({ const Value t253384 = get(c2_99660, NM(2081), SITE(166080)); truthy(t253384) ? t253384 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_99698 = 0.0;
for (; (n3_99698 < 9.0); (n3_99698 = (n3_99698 + 1.0))) {
{
const Value t253387 = listOf(f48(T4_99663, Value(0.42), Value(n3_99698), Value(3.0))); Value q2_99699 = element(t253387, 0.0); Value f3_99700 = element(t253387, 1.0); double X_99701 = ({ double t253388 = (num(get(ex_99666, NM(0), SITE(166081))) - 0.05); (t253388 - (1.1 * Jpow(num(q2_99699), 0.7))); }); Value Y_99702 = ({ Value t253391 = ({ Value t253389 = get(ex_99666, NM(33), SITE(166082)); add(t253389, Value((0.35 * num(q2_99699)))); }); add(t253391, Value((0.06 * (num(({ const Value t253390[] = {Value(1.0)}; call(f3_99700, undefined, t253390, uint32_t(1)); })) - 0.5)))); }); double g_99703 = f18972(X_99701, Y_99702);
(void)({ const Value t253392[] = {p_99659, Value(X_99701), Y_99702, Value((0.04 + (0.2 * num(q2_99699)))), ({ const Value t253393 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t253394[] = {Value(function(w18976, "", 1, {Value(g_99703)}, 2))}; invoke(t253393, NM(41), SITE(166083), t253394, uint32_t(1)); }); }), Value(({ double t253397 = ({ double t253396 = (0.2 * (1.0 - num(q2_99699))); (t253396 * Jmin(1.0, ((num(({ const Value t253395 = get(c2_99660, NM(2081), SITE(166084)); truthy(t253395) ? t253395 : Value(0.0); })) - 2.0) / 2.0))); }); (t253397 * Jmin(1.0, (num(q2_99699) * 8.0))); })), Value(n3_99698)}; call(G.smoke4_5058, undefined, t253392, uint32_t(7)); });
}
} }
}
double say5_99669 = ((num(t_99662) - G.START3_5072) - 3.2);
if (((say5_99669 > 0.0) && (say5_99669 < 4.4))) {
(void)({ const Value t253398[] = {p_99659, Value(1.36), Value(1.62), Value(function(w18977, "", 1, {Value(say5_99669), c2_99660}, 2))}; call(G.px2_5055, undefined, t253398, uint32_t(4)); });
}
return undefined;
}
// function 161258
Value w19126(const Call& c) { Globals& G = *now_; (void)c;   const Value b_100326 = c.fn->held_()[0]; const double h4_100322 = num(c.fn->held_()[1]); Box* z_100356 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_100320 = num(c.fn->held_()[3]);  Value p2_100358 = c[0]; 
Value u_100359 = ({ const Value t255286[] = {Value(0.052), Value((-0.098)), b_100326}; call(G.mix35_5102, undefined, t255286, uint32_t(3)); });
(void)({ const Value t255287 = p2_100358; ({ const Value t255288[] = {listed({listed({u_100359, Value((((-h4_100322) / 2.0) - 0.0015))}), listed({add(u_100359, Value(0.002)), Value((less(z_100356->v, Value((th_100320 - 0.004)), 1) ? ((h4_100322 / 2.0) + 0.001) : ((-h4_100322) / 2.0)))})}), (less(z_100356->v, Value((th_100320 - 0.004)), 1) ? TX(16801) : TX(16802)), Value(0.0062)}; invoke(t255287, NM(168), SITE(167609), t255288, uint32_t(3)); }); });
return undefined;
}
// function 161277
Value w19133(const Call& c) { (void)c;   const double w_100379 = num(c.fn->held_()[0]); const double h4_100380 = num(c.fn->held_()[1]); const Value col_100409 = c.fn->held_()[2]; const Value more7_100411 = c.fn->held_()[3];  Value p2_100413 = c[0]; 
(void)({ const Value t255333 = p2_100413; ({ const Value t255334[] = {Value(((-w_100379) / 2.0)), Value(((-h4_100380) / 2.0)), Value(w_100379), Value(h4_100380), col_100409, Value(1.0), Value(0.0), Value(0.001)}; invoke(t255333, NM(108), SITE(167633), t255334, uint32_t(8)); }); });
(void)({ Value t255336; t255336 = ({ const Value t255337 = more7_100411; if (t255337.none()) goto L255335; ({ const Value t255338[] = {p2_100413}; call(t255337, undefined, t255338, uint32_t(1)); }); }); L255335: t255336; });
return undefined;
}
// function 161742
Value w19198(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_100611 = c[0]; 
return Value(({ Value t255901 = element(e2_100611, 0.0); less(t255901, get(self, NM(104), SITE(168060)), 2); }));
}
// function 161745
Value w19203(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_100609 = num(c.fn->held_()[0]); const double W8_100608 = num(c.fn->held_()[1]); const double r_100610 = num(c.fn->held_()[2]); const Value q2_100600 = c.fn->held_()[3]; const Value tip2_100607 = c.fn->held_()[4]; const Value arm3_100601 = c.fn->held_()[5];  Value p5_100616 = c[0]; 
(void)({ const Value t255910 = p5_100616; ({ const Value t255911[] = {Value(0.0), Value(H6_100609), Value(W8_100608), Value(r_100610), TX(16884), G.INK19_5125, Value(0.002)}; invoke(t255910, NM(599), SITE(168065), t255911, uint32_t(7)); }); });
double n3_100617 = Jmin(20.0, std::ceil((num(get(q2_100600, NM(1391), SITE(168066))) / 250.0)));
if (less(tip2_100607, Value(0.5), 0)) {
{
(void)({ const Value t255912 = get(p5_100616, NM(0), SITE(168067)); invoke(t255912, NM(54), SITE(168068), nullptr, uint32_t(0)); });
(void)({ const Value t255913 = get(p5_100616, NM(0), SITE(168069)); invoke(t255913, NM(141), SITE(168070), nullptr, uint32_t(0)); });
(void)({ const Value t255914 = get(p5_100616, NM(0), SITE(168071)); ({ const Value t255915[] = {Value((-0.2)), Value((H6_100609 - 0.004)), Value(0.4), Value(0.4)}; invoke(t255914, NM(235), SITE(168072), t255915, uint32_t(4)); }); });
(void)({ const Value t255916 = get(p5_100616, NM(0), SITE(168073)); ({ const Value t255917[] = {Value(0.0), Value(H6_100609), Value((W8_100608 - 0.003)), Value((r_100610 - 0.002)), Value(0.0), Value(0.0), G.TAU83_5124}; invoke(t255916, NM(142), SITE(168074), t255917, uint32_t(7)); }); });
(void)({ const Value t255918 = get(p5_100616, NM(0), SITE(168075)); invoke(t255918, NM(262), SITE(168076), nullptr, uint32_t(0)); });
{ Box* i_100619 = box(Value(0.0));
for (bool t255919 = false;; t255919 = true) { if (t255919) { i_100619 = box(i_100619->v); (i_100619->v = Value((num(i_100619->v) + 1.0)));
 } if (!less(i_100619->v, Value(n3_100617), 0)) break;
(void)({ const Value t255920 = p5_100616; ({ const Value t255921[] = {Value(((num(({ const Value t255922[] = {Value(11.0), i_100619->v}; call(G.hash_29, undefined, t255922, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t255924 = ((H6_100609 + 0.016) + (0.03 * num(({ const Value t255923[] = {Value(12.0), i_100619->v}; call(G.hash_29, undefined, t255923, uint32_t(2)); })))); (t255924 + (0.0016 * num(i_100619->v))); })), Value(function(w19204, "", 1, {Value(reinterpret_cast<uint64_t>(i_100619), 0), self}, 2)), Value(((num(({ const Value t255925[] = {Value(13.0), i_100619->v}; call(G.hash_29, undefined, t255925, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t255920, NM(410), SITE(168077), t255921, uint32_t(4)); }); });
} }
if (truthy(arm3_100601)) {
(void)({ const Value t255926 = self; ({ const Value t255927[] = {p5_100616, arm3_100601, Value((-G.TIN5_5134))}; invoke(t255926, NM(1427), SITE(168078), t255927, uint32_t(3)); }); });
}
(void)({ const Value t255928 = get(p5_100616, NM(0), SITE(168079)); invoke(t255928, NM(61), SITE(168080), nullptr, uint32_t(0)); });
}
}
Value g_100618 = ({ const Value t255929 = p5_100616; ({ const Value t255930[] = {Value((-W8_100608)), Value(0.0), Value(W8_100608), Value(0.0), listed({Value(0.0), TX(16885)}), listed({Value(0.28), TX(16886)}), listed({Value(0.5), TX(16887)}), listed({Value(1.0), TX(16888)})}; invoke(t255929, NM(201), SITE(168081), t255930, uint32_t(8)); }); });
(void)({ const Value t255931 = get(p5_100616, NM(0), SITE(168082)); invoke(t255931, NM(141), SITE(168083), nullptr, uint32_t(0)); });
(void)({ const Value t255932 = get(p5_100616, NM(0), SITE(168084)); ({ const Value t255933[] = {Value((-W8_100608)), Value(H6_100609)}; invoke(t255932, NM(148), SITE(168085), t255933, uint32_t(2)); }); });
(void)({ const Value t255934 = get(p5_100616, NM(0), SITE(168086)); ({ const Value t255935[] = {Value(0.0), Value(H6_100609), Value(W8_100608), Value(r_100610), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t255934, NM(142), SITE(168087), t255935, uint32_t(8)); }); });
(void)({ const Value t255936 = get(p5_100616, NM(0), SITE(168088)); ({ const Value t255937[] = {Value(W8_100608), Value(0.008)}; invoke(t255936, NM(147), SITE(168089), t255937, uint32_t(2)); }); });
(void)({ const Value t255938 = get(p5_100616, NM(0), SITE(168090)); ({ const Value t255939[] = {Value(0.0), Value(0.008), Value(W8_100608), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t255938, NM(142), SITE(168091), t255939, uint32_t(8)); }); });
(void)({ const Value t255940 = get(p5_100616, NM(0), SITE(168092)); invoke(t255940, NM(146), SITE(168093), nullptr, uint32_t(0)); });
(void)({ const Value t255941 = g_100618; set(get(p5_100616, NM(0), SITE(168094)), NM(49), t255941, SITE(168095)); t255941; });
(void)({ const Value t255942 = get(p5_100616, NM(0), SITE(168096)); invoke(t255942, NM(143), SITE(168097), nullptr, uint32_t(0)); });
(void)({ const Value t255943 = p5_100616; ({ const Value t255944[] = {Value(1.0), Value(0.002)}; invoke(t255943, NM(205), SITE(168098), t255944, uint32_t(2)); }); });
for (Walk t255945(listed({Value(0.016), Value((H6_100609 - 0.02))})); t255945.next();) { Value y_100621 = t255945.now();
(void)({ const Value t255946 = p5_100616; ({ const Value t255947[] = {listed({listed({Value(((-W8_100608) + 0.002)), y_100621}), listed({Value(((-W8_100608) * 0.5)), Value((num(y_100621) - 0.008))}), listed({Value(0.0), Value((num(y_100621) - 0.011))}), listed({Value((W8_100608 * 0.5)), Value((num(y_100621) - 0.008))}), listed({Value((W8_100608 - 0.002)), y_100621})}), TX(3708), Value(0.0032)}; invoke(t255946, NM(168), SITE(168099), t255947, uint32_t(3)); }); });
}
(void)({ const Value t255948 = p5_100616; ({ const Value t255949[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3854), G.INK19_5125, Value(0.0013)}; invoke(t255948, NM(584), SITE(168100), t255949, uint32_t(4)); }); });
(void)({ const Value t255950[] = {p5_100616, TX(3942), Value((-0.05)), Value(0.048), Value(0.0162), TX(16800), Value(0.0024)}; call(G.hand3_5120, undefined, t255950, uint32_t(7)); });
(void)({ const Value t255951 = get(p5_100616, NM(0), SITE(168101)); invoke(t255951, NM(141), SITE(168102), nullptr, uint32_t(0)); });
(void)({ const Value t255952 = get(p5_100616, NM(0), SITE(168103)); ({ const Value t255953[] = {Value(0.0), Value(H6_100609), Value(W8_100608), Value(r_100610), Value(0.0), Value(M_PI), G.TAU83_5124, Value(false)}; invoke(t255952, NM(142), SITE(168104), t255953, uint32_t(8)); }); });
(void)({ const Value t255954 = TX(16889); set(get(p5_100616, NM(0), SITE(168105)), NM(140), t255954, SITE(168106)); t255954; });
(void)({ const double t255955 = 0.003; set(get(p5_100616, NM(0), SITE(168107)), NM(144), Value(t255955), SITE(168108)); t255955; });
(void)({ const Value t255956 = get(p5_100616, NM(0), SITE(168109)); invoke(t255956, NM(145), SITE(168110), nullptr, uint32_t(0)); });
if (less(tip2_100607, Value(0.5), 3)) {
{
(void)({ const Value t255957 = p5_100616; ({ const Value t255958[] = {Value(0.0), Value(H6_100609), Value(W8_100608), Value(r_100610), TX(16890), G.INK19_5125, Value(0.002)}; invoke(t255957, NM(599), SITE(168111), t255958, uint32_t(7)); }); });
(void)({ const Value t255959 = p5_100616; ({ const Value t255960[] = {Value(0.0), Value(H6_100609), Value((W8_100608 * 0.99)), Value(0.0), Value(0.0), G.INK19_5125, Value(0.001)}; invoke(t255959, NM(158), SITE(168112), t255960, uint32_t(7)); }); });
}
}
return undefined;
}
// function 161893
Value w19215(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_100649 = c.fn->held_()[0]; const double f3_100653 = num(c.fn->held_()[1]); const double g_100654 = num(c.fn->held_()[2]); const Value y02_100650 = c.fn->held_()[3]; const Value w_100651 = c.fn->held_()[4]; const Value h4_100652 = c.fn->held_()[5];  Value p2_100656 = c[0]; 
(void)({ const Value t256051 = p2_100656; ({ const Value t256052[] = {Value((((num(a2_100649) - f3_100653) - g_100654) + 0.006)), Value((((num(y02_100650) - f3_100653) - g_100654) - 0.008)), add(w_100651, Value((2.0 * (f3_100653 + g_100654)))), add(h4_100652, Value((2.0 * (f3_100653 + g_100654)))), TX(16898), Value(0.0)}; invoke(t256051, NM(108), SITE(168189), t256052, uint32_t(6)); }); });
(void)({ const Value t256053 = p2_100656; ({ const Value t256054[] = {Value(((num(a2_100649) - f3_100653) - g_100654)), Value((num(y02_100650) - f3_100653)), add(w_100651, Value((2.0 * (f3_100653 + g_100654)))), add(add(h4_100652, Value((2.0 * f3_100653))), Value(g_100654)), TX(16716), G.INK20_5150, Value(0.0), Value(0.002)}; invoke(t256053, NM(108), SITE(168190), t256054, uint32_t(8)); }); });
(void)({ const Value t256055 = p2_100656; ({ const Value t256056[] = {Value((num(a2_100649) - g_100654)), Value((num(y02_100650) - g_100654)), add(w_100651, Value((2.0 * g_100654))), add(h4_100652, Value((2.0 * g_100654))), TX(16717), G.INK20_5150, Value(0.0), Value(0.002)}; invoke(t256055, NM(108), SITE(168191), t256056, uint32_t(8)); }); });
(void)({ const Value t256057 = p2_100656; ({ const Value t256058[] = {Value((num(a2_100649) - g_100654)), add(add(y02_100650, h4_100652), Value((g_100654 * 0.6))), add(w_100651, Value((2.0 * g_100654))), Value((g_100654 * 0.4)), TX(16720), Value(0.0)}; invoke(t256057, NM(108), SITE(168192), t256058, uint32_t(6)); }); });
(void)({ const Value t256059 = p2_100656; ({ const Value t256060[] = {add(add(a2_100649, w_100651), Value((g_100654 * 0.25))), add(y02_100650, Value((num(h4_100652) * 0.46))), Value((g_100654 * 0.5)), Value(0.03), TX(16653), G.INK20_5150, Value(0.0), Value(0.0014)}; invoke(t256059, NM(108), SITE(168193), t256060, uint32_t(8)); }); });
(void)({ const Value t256061 = p2_100656; ({ const Value t256062[] = {add(add(a2_100649, w_100651), Value((g_100654 * 0.3))), Value((num(add(y02_100650, Value((num(h4_100652) * 0.46)))) - 0.045)), Value((g_100654 * 0.36)), Value(0.055), TX(1542), G.INK20_5150, Value(0.003), Value(0.0014)}; invoke(t256061, NM(108), SITE(168194), t256062, uint32_t(8)); }); });
(void)({ const Value t256063 = p2_100656; ({ const Value t256064[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(16861), Value(0.0)}; invoke(t256063, NM(108), SITE(168195), t256064, uint32_t(6)); }); });
(void)({ const Value t256065 = self; ({ const Value t256066[] = {p2_100656}; invoke(t256065, NM(1684), SITE(168196), t256066, uint32_t(1)); }); });
(void)({ const Value t256067 = self; ({ const Value t256068[] = {p2_100656}; invoke(t256067, NM(3885), SITE(168197), t256068, uint32_t(1)); }); });
(void)({ const Value t256069 = p2_100656; ({ const Value t256070[] = {element(G.NAIL_5159, 0.0), element(G.NAIL_5159, 1.0), Value(0.005), TX(6723), G.INK20_5150, Value(0.0014)}; invoke(t256069, NM(94), SITE(168198), t256070, uint32_t(6)); }); });
(void)({ const Value t256071 = p2_100656; ({ const Value t256072[] = {Value((((num(a2_100649) - f3_100653) - g_100654) - 0.012)), Value((((num(y02_100650) - f3_100653) - g_100654) - 0.006)), add(add(w_100651, Value((2.0 * (f3_100653 + g_100654)))), Value(0.024)), Value(0.02), TX(16719), G.INK20_5150, Value(0.002), Value(0.0018)}; invoke(t256071, NM(108), SITE(168199), t256072, uint32_t(8)); }); });
(void)({ const Value t256073 = p2_100656; ({ const Value t256074[] = {Value(0.66), Value(0.0), Value(function(w19216, "", 1, {}, 2))}; invoke(t256073, NM(410), SITE(168200), t256074, uint32_t(3)); }); });
return undefined;
}
// live 162533
Value w19299(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101073 = c.fn->held_()[0];  Value p_101074 = c[0]; Value t_101075 = c[1]; 
(void)({ const Value t257020[] = {p_101074, get(q2_101073, NM(3125), SITE(168658)), Value(7.7), Value((-1.0))}; call(G.auto_5186, undefined, t257020, uint32_t(4)); });
(void)({ const Value t257021[] = {p_101074, Value(4.6), TX(2781), made(SHAPE(2640), {t_101075, TX(665), TX(614), TX(1721)})}; call(G.man2_5182, undefined, t257021, uint32_t(4)); });
Value u_101076 = ({ const Value t257022[] = {t_101075, Value(3.2), Value(4.2)}; call(G.st3_5129, undefined, t257022, uint32_t(3)); });
(void)({ const Value t257023[] = {p_101074, Value(5.75), TX(3208), made(SHAPE(2641), {t_101075, Value((-1.0)), Value(0.0), TX(51), Value(0.0), made(SHAPE(1332), {(truthy(u_101076) ? listed({({ const Value t257024[] = {Value(0.12), Value(0.4), u_101076}; call(G.mix38_5174, undefined, t257024, uint32_t(3)); }), ({ const Value t257025[] = {Value((-0.2)), Value((-0.12)), u_101076}; call(G.mix38_5174, undefined, t257025, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t257026[] = {t_101075}; call(G.sin9_5177, undefined, t257026, uint32_t(1)); })))))})), (less(t_101075, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_101076)))), Value((0.05 * num(({ const Value t257027[] = {Value((num(t_101075) * 2.1))}; call(G.sin9_5177, undefined, t257027, uint32_t(1)); }))))})})}; call(G.man2_5182, undefined, t257023, uint32_t(4)); });
if (less(t_101075, Value(3.2), 0)) {
(void)({ const Value t257028[] = {p_101074, Value(5.46), Value(1.16), TX(3929)}; call(G.cup3_5192, undefined, t257028, uint32_t(4)); });
} else {
(void)({ const Value t257029 = p_101074; ({ const Value t257030[] = {Value((5.75 - num(({ const Value t257031[] = {Value(0.14), Value(0.47), u_101076}; call(G.mix38_5174, undefined, t257031, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_101076)))), Value(function(w19300, "", 1, {}, 2)), Value(0.12)}; invoke(t257029, NM(410), SITE(168659), t257030, uint32_t(4)); }); });
}
(void)({ const Value t257032[] = {p_101074, t_101075, Value(4.9), Value(1.26)}; call(G.steam3_5190, undefined, t257032, uint32_t(4)); });
return undefined;
}
// inside11 163958
Value w19515(const Call& c) { Globals& G = *now_; (void)c;     Value p_101722 = c[0]; Value q2_101723 = c[1]; Value a2_101724 = c[2]; Value dir_101725 = c[3]; Value seats2_101726 = c[4]; Value t258576 = c[5]; if (t258576.undef()) t258576 = Value(object()); Value o_101727 = t258576; 
(void)({ const Value t258577[] = {p_101722, q2_101723, a2_101724, dir_101725, ({ Obj* t258578 = object(2); t258578->put(NM(1069), Value(2.0)); copyInto(t258578, o_101727); Value{t258578}; })}; call(G.auto_5186, undefined, t258577, uint32_t(5)); });
Value P14_101728 = ({ const Value t258579[] = {get(q2_101723, NM(92), SITE(169359))}; call(G.panes2_1170, undefined, t258579, uint32_t(1)); });
if (!truthy(P14_101728)) {
return undefined;
}
double x02_101729 = (num(a2_101724) - ((num(dir_101725) * num(({ Value t258582 = get(({ Value t258580 = G.ART_1168; element(t258580, get(q2_101723, NM(92), SITE(169360))); }), NM(514), SITE(169361)); add(t258582, get(({ Value t258581 = G.ART_1168; element(t258581, get(q2_101723, NM(92), SITE(169362))); }), NM(512), SITE(169363))); }))) / 2.0)); Value x_101730 = get(p_101722, NM(0), SITE(169364));
(void)({ const Value t258583 = x_101730; invoke(t258583, NM(54), SITE(169365), nullptr, uint32_t(0)); });
(void)({ const Value t258584 = x_101730; ({ const Value t258585[] = {Value(x02_101729), Value(0.0)}; invoke(t258584, NM(165), SITE(169366), t258585, uint32_t(2)); }); });
(void)({ const Value t258586 = x_101730; ({ const Value t258587[] = {Value((num(dir_101725) * 0.01)), Value(0.01)}; invoke(t258586, NM(137), SITE(169367), t258587, uint32_t(2)); }); });
(void)({ const Value t258588 = x_101730; ({ const Value t258589[] = {get(P14_101728, NM(210), SITE(169368))}; invoke(t258588, NM(262), SITE(169369), t258589, uint32_t(1)); }); });
(void)({ const Value t258590 = x_101730; ({ const Value t258591[] = {Value((num(dir_101725) * 100.0)), Value(100.0)}; invoke(t258590, NM(137), SITE(169370), t258591, uint32_t(2)); }); });
(void)({ const Value t258592 = p_101722; ({ const Value t258593[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_101727, NM(743), SITE(169371))) ? TX(17229) : TX(17230)), Value(0.0)}; invoke(t258592, NM(108), SITE(169372), t258593, uint32_t(6)); }); });
for (Walk t258594(seats2_101726); t258594.next();) { const Value t258595 = listOf(t258594.now()); Value s2_101731 = element(t258595, 0.0); Value who4_101732 = element(t258595, 1.0); Value m3_101733 = element(t258595, 2.0);
(void)({ const Value t258596[] = {p_101722, Value((num(dir_101725) * num(s2_101731))), who4_101732, ({ Obj* t258597 = object(6); copyInto(t258597, ({ const Value t258598[] = {who4_101732}; call(G.LOOK7_5231, undefined, t258598, uint32_t(1)); })); t258597->put(NM(96), dir_101725); t258597->put(NM(289), Value(0.0)); t258597->put(NM(95), TX(857)); copyInto(t258597, m3_101733); t258597->put(NM(117), Value(0.86)); Value{t258597}; }), ({ const Value t258602 = ({ Value t258600; t258600 = ({ const Value t258601 = m3_101733; if (t258601.none()) goto L258599; get(t258601, NM(33), SITE(169373)); }); L258599: t258600; }); !t258602.none() ? t258602 : Value(0.13); })}; call(G.man2_5182, undefined, t258596, uint32_t(5)); });
}
if (!truthy(get(o_101727, NM(743), SITE(169374)))) {
(void)({ const Value t258603 = p_101722; ({ const Value t258604[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17231), Value(0.0)}; invoke(t258603, NM(108), SITE(169375), t258604, uint32_t(6)); }); });
}
(void)({ const Value t258605 = x_101730; invoke(t258605, NM(61), SITE(169376), nullptr, uint32_t(0)); });
return undefined;
}
// function 164550
Value w19617(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101970 = c[0]; 
(void)({ const Value t259428 = p2_101970; ({ const Value t259429[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t259428, NM(289), SITE(169762), t259429, uint32_t(4)); }); });
(void)({ const Value t259430 = p2_101970; ({ const Value t259431[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17399), G.INK22_5224, Value(0.05)}; invoke(t259430, NM(108), SITE(169763), t259431, uint32_t(7)); }); });
(void)({ const Value t259432 = p2_101970; ({ const Value t259433[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17399), G.INK22_5224, Value(0.04)}; invoke(t259432, NM(108), SITE(169764), t259433, uint32_t(7)); }); });
(void)({ const Value t259434 = p2_101970; ({ const Value t259435[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5442), Value(0.04)}; invoke(t259434, NM(223), SITE(169765), t259435, uint32_t(3)); }); });
for (Walk t259436(listed({Value((-0.52)), Value(0.32)})); t259436.next();) { Value x_101971 = t259436.now();
(void)({ const Value t259437 = p2_101970; ({ const Value t259438[] = {x_101971, Value(0.13), Value(0.13), TX(5049)}; invoke(t259437, NM(94), SITE(169766), t259438, uint32_t(4)); }); });
}
(void)({ const Value t259439 = p2_101970; ({ const Value t259440[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17249)}; invoke(t259439, NM(599), SITE(169767), t259440, uint32_t(5)); }); });
return undefined;
}
// function 164980
Value w19683(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102127 = c.fn->held_()[0]; const Value k_102131 = c.fn->held_()[1]; const Value o_102129 = c.fn->held_()[2];  Value p2_102132 = c[0]; 
(void)({ Arr* t259921 = array(4); t259921->push(p2_102132); t259921->push(Value((num(w_102127) / num(k_102131)))); t259921->push(Value(0.12)); spread(t259921, ({ const Value t259922 = get(o_102129, NM(2250), SITE(169973)); truthy(t259922) ? t259922 : Value(array()); })); const Value t259921r = call(G.hills4_5233, undefined, t259921->a, uint32_t(t259921->n)); keep(t259921); t259921r; });
(void)({ const Value t259923[] = {p2_102132, Value((num(w_102127) / num(k_102131))), Value(0.08), get(o_102129, NM(873), SITE(169974))}; call(G.trees2_5234, undefined, t259923, uint32_t(4)); });
return undefined;
}
// function 165324
Value w19761(const Call& c) { Globals& G = *now_; (void)c;     Value p_102388 = c[0]; Value w_102389 = c[1]; Value h4_102390 = c[2]; Value q3_102391 = c[3]; 
(void)({ const Value t260532[] = {p_102388, w_102389, h4_102390, ({ Obj* t260533 = object(4); copyInto(t260533, G.NIGHTFIELD_5264); t260533->put(NM(33), Value(0.62)); t260533->put(NM(117), Value(0.34)); t260533->put(NM(391), Value(0.0)); Value{t260533}; })}; call(G.FAR12_5274, undefined, t260532, uint32_t(4)); });
Value f3_102392 = ({ const Value t260537 = ({ Value t260535; t260535 = ({ const Value t260536 = get(q3_102391, NM(274), SITE(170252)); if (t260536.none()) goto L260534; get(t260536, NM(166), SITE(170253)); }); L260534: t260535; }); truthy(t260537) ? t260537 : Value(object()); });
(void)({ const Value t260538[] = {p_102388, w_102389, Value((num(h4_102390) * 0.5)), TX(17576), TX(17577), Value(110.0), Value(0.2)}; call(G.grass2_5232, undefined, t260538, uint32_t(7)); });
if (truthy(get(f3_102392, NM(73), SITE(170254)))) {
{
(void)({ const Value t260539[] = {p_102388, Value((-0.1)), Value(0.5), Value((num(h4_102390) * 0.34)), Value(object())}; call(G.rail2_5237, undefined, t260539, uint32_t(5)); });
(void)({ const Value t260540 = p_102388; ({ const Value t260541[] = {glue({TX(17578), Value(((num(h4_102390) * 0.34) + 0.34)), TX(17579), Value(((num(h4_102390) * 0.34) + 0.2)), TX(17580), Value(((num(h4_102390) * 0.34) + 0.34)), TX(1605), Value(((num(h4_102390) * 0.34) + 0.64)), TX(17579), Value(((num(h4_102390) * 0.34) + 0.5)), TX(4289), Value(((num(h4_102390) * 0.34) + 0.64)), TX(3552)}), ({ const Value t260542 = p_102388; ({ const Value t260543[] = {Value(0.0), Value(((num(h4_102390) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_102390) * 0.34) + 0.64)), listed({Value(0.0), TX(4568)}), listed({Value(0.45), TX(4569)}), listed({Value(1.0), TX(1608)})}; invoke(t260542, NM(201), SITE(170255), t260543, uint32_t(7)); }); }), G.INK22_5224, Value(0.004)}; invoke(t260540, NM(768), SITE(170256), t260541, uint32_t(4)); }); });
(void)({ const Value t260544[] = {p_102388, Value(1.5), Value(2.1), Value((num(h4_102390) * 0.34)), Value(object())}; call(G.rail2_5237, undefined, t260544, uint32_t(5)); });
}
} else {
{
(void)({ const Value t260545[] = {p_102388, Value((-0.1)), Value(0.4), Value((num(h4_102390) * 0.34)), made(SHAPE(1016), {Value(1.0)})}; call(G.rail2_5237, undefined, t260545, uint32_t(5)); });
(void)({ const Value t260546 = p_102388; ({ const Value t260547[] = {Value(0.4), Value(((num(h4_102390) * 0.34) + 0.5)), Value(function(w19762, "", 1, {}, 2)), Value((-0.8))}; invoke(t260546, NM(410), SITE(170257), t260547, uint32_t(4)); }); });
(void)({ const Value t260548[] = {p_102388, Value(1.72), Value(2.1), Value((num(h4_102390) * 0.34)), made(SHAPE(1016), {Value(1.0)})}; call(G.rail2_5237, undefined, t260548, uint32_t(5)); });
}
}
return undefined;
}
// function 165415
Value w19781(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102451 = c[0]; 
return ({ const Value t260666[] = {p2_102451, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(342), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5244, undefined, t260666, uint32_t(5)); });
}
// closed 166296
Value w19945(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t261875 = self; ({ const Value t261876[] = {TX(2793)}; invoke(t261875, NM(3903), SITE(171241), t261876, uint32_t(1)); }); });
return undefined;
}
// function 166744
Value w20042(const Call& c) { (void)c;     Value g_103064 = c[0]; 
return get(g_103064, NM(1902), SITE(172269));
}
// nosOn 167656
Value w20167(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5332, NM(912), SITE(173076)), NM(2066), SITE(173077)), NM(2001), SITE(173078)), Value(0.0), 1) && !truthy(call(G.off2_5419, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5332, NM(1001), SITE(173079)), TX(15)) && equal(call(G.phase_5434, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// raceLine 168212
Value w20268(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5332, NM(2253), SITE(173461)), NM(391), SITE(173462))) ? TX(18085) : glue({get(({ Value t264046 = G.DIST2_110; element(t264046, get(G.S36_5332, NM(1321), SITE(173459))); }), NM(18), SITE(173460)), TX(18086)}));
}
// display 168255
Value w20300(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_103414 = ({ const Value t264258 = get(get(G.S36_5332, NM(1016), SITE(173679)), NM(91), SITE(173680)); truthy(t264258) ? t264258 : G.SIDE_STD_151; });
return glue({call(G.onScreen_5491, undefined, nullptr, uint32_t(0)), ({ const Value t264259[] = {TX(18134), TX(18135), listed({TX(18136), TX(18137), TX(18138)}), get(get(G.S36_5332, NM(1016), SITE(173681)), NM(845), SITE(173682)), ({ Value t264264 = listed({TX(26), TX(18253), glue({TX(18254), ({ const Value t264262 = ({ const Value t264260 = listed({TX(4948), TX(4748), TX(4811), TX(4596), TX(4355), TX(4935)}); ({ const Value t264261[] = {Value(function(w20301, "", 1, {}, 2))}; invoke(t264260, NM(41), SITE(173683), t264261, uint32_t(1)); }); }); ({ const Value t264263[] = {TX(2756)}; invoke(t264262, NM(42), SITE(173684), t264263, uint32_t(1)); }); }), TX(2700)})}); element(t264264, get(get(G.S36_5332, NM(1016), SITE(173685)), NM(845), SITE(173686))); })}; call(G.ask_5475, undefined, t264259, uint32_t(5)); }), ({ const Value t264265[] = {TX(18255), TX(18256), listed({TX(18138), TX(18257)}), get(get(G.S36_5332, NM(1016), SITE(173687)), NM(87), SITE(173688))}; call(G.ask_5475, undefined, t264265, uint32_t(4)); }), ({ const Value t264266[] = {TX(18258), TX(18259), listed({TX(18202), TX(18249)}), get(get(G.S36_5332, NM(1016), SITE(173689)), NM(18), SITE(173690)), TX(18260)}; call(G.ask_5475, undefined, t264266, uint32_t(5)); }), ({ const Value t264267[] = {TX(18261), TX(18262), listed({TX(18138), TX(18263), TX(18264), TX(18265), TX(18202)}), get(get(G.S36_5332, NM(1016), SITE(173691)), NM(241), SITE(173692)), (truthy(get(get(G.S36_5332, NM(2279), SITE(173693)), NM(241), SITE(173694))) ? TX(26) : TX(18266))}; call(G.ask_5475, undefined, t264267, uint32_t(5)); }), ({ const Value t264268[] = {TX(18267), TX(18268), G.SENSE_69, get(get(G.S36_5332, NM(1016), SITE(173695)), NM(2456), SITE(173696)), ({ Value t264269 = listed({TX(18269), TX(18270), TX(18271), TX(18272)}); element(t264269, get(get(G.S36_5332, NM(1016), SITE(173697)), NM(2456), SITE(173698))); })}; call(G.ask_5475, undefined, t264268, uint32_t(5)); }), (truthy(get(get(G.S36_5332, NM(1016), SITE(173701)), NM(2456), SITE(173702))) ? ({ const Value t264272 = ({ const Value t264270 = listed({TX(1102), TX(4892)}); ({ const Value t264271[] = {Value(function(w20302, "", 1, {}, 2))}; invoke(t264270, NM(41), SITE(173699), t264271, uint32_t(1)); }); }); ({ const Value t264273[] = {TX(26)}; invoke(t264272, NM(42), SITE(173700), t264273, uint32_t(1)); }); }) : TX(26)), ({ const Value t264274[] = {TX(18273), TX(18274), listed({TX(18202), TX(18275), TX(18229)}), get(get(G.S36_5332, NM(1016), SITE(173703)), NM(2322), SITE(173704)), ({ Value t264275 = listed({TX(18276), TX(18277), TX(18278)}); element(t264275, get(get(G.S36_5332, NM(1016), SITE(173705)), NM(2322), SITE(173706))); })}; call(G.ask_5475, undefined, t264274, uint32_t(5)); }), (truthy(get(get(G.S36_5332, NM(1016), SITE(173710)), NM(87), SITE(173711))) ? TX(26) : ({ const Value t264276[] = {TX(18279), TX(18280), ({ Arr* t264277 = array(2); t264277->push(TX(18281)); spread(t264277, ({ const Value t264278 = G.EXTRA_202; ({ const Value t264279[] = {Value(function(w20303, "", 1, {}, 2))}; invoke(t264278, NM(41), SITE(173707), t264279, uint32_t(1)); }); })); Value{t264277}; }), get(get(G.S36_5332, NM(1016), SITE(173708)), NM(2004), SITE(173709))}; call(G.ask_5475, undefined, t264276, uint32_t(4)); })), TX(18282), lengthOf(sd_103414, SITE(173712)), TX(18283), ({ const Value t264284 = ({ const Value t264282 = ({ const Value t264280 = global(NM(2), SITE(173713)); ({ const Value t264281[] = {G.SIDE_150}; invoke(t264280, NM(3), SITE(173714), t264281, uint32_t(1)); }); }); ({ const Value t264283[] = {Value(function(w20304, "", 1, {sd_103414}, 2))}; invoke(t264282, NM(41), SITE(173715), t264283, uint32_t(1)); }); }); ({ const Value t264285[] = {TX(26)}; invoke(t264284, NM(42), SITE(173716), t264285, uint32_t(1)); }); }), TX(18284), (truthy(get(get(G.S36_5332, NM(1016), SITE(173717)), NM(91), SITE(173718))) ? TX(18285) : TX(26)), ({ const Value t264286[] = {TX(18286), TX(18287), listed({TX(18202), TX(18249)}), get(get(G.S36_5332, NM(1016), SITE(173719)), NM(3929), SITE(173720)), TX(18288)}; call(G.ask_5475, undefined, t264286, uint32_t(5)); })});
}
// function 168365
Value w20347(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103479 = c.fn->held_()[0];  Value k_103480 = c[0]; 
return Value(({ Value t264524 = element(get(G.S36_5332, NM(2279), SITE(173889)), k_103480); equal(t264524, element(l_103479, k_103480)); }));
}
// changed 168782
Value w20400(const Call& c) { (void)c;      
(void)f5812(Value(false));
return undefined;
}
// function 168956
Value w20465(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5407, undefined, nullptr, uint32_t(0));
}
// function 168958
Value w20468(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t265063 = true; set(G.S36_5332, NM(1693), Value(t265063), SITE(174355)); t265063; });
(void)({ const Value t265064 = G.host3_5313; ({ const Value t265065[] = {TX(4776), made(SHAPE(58), {Value(0.0)})}; invoke(t265064, NM(2269), SITE(174356), t265065, uint32_t(2)); }); });
return undefined;
}
// hint2 169031
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value e_103584 = c[0]; Value a2_103585 = c[1]; 
Value n3_103586 = (truthy(a2_103585) ? ({ const Value t265125 = G.pad_5533; ({ const Value t265126[] = {element(get(G.pad_5533, NM(41), SITE(174403)), a2_103585)}; invoke(t265125, NM(18), SITE(174404), t265126, uint32_t(1)); }); }) : TX(26));
if (!equal(get(get(e_103584, NM(2316), SITE(174405)), NM(718), SITE(174406)), n3_103586)) {
(void)({ const Value t265127 = n3_103586; set(get(e_103584, NM(2316), SITE(174407)), NM(718), t265127, SITE(174408)); t265127; });
}
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)w213, "alpsview.js:114 at14"},
{(const void*)w387, "road.js:190 function"},
{(const void*)w407, "road.js:211 wires"},
{(const void*)f478, "massif.js:22 all6"},
{(const void*)w579, "figure.js:200 basket"},
{(const void*)f621, "fauna.js:174 tail3"},
{(const void*)w734, "stationroom.js:79 function"},
{(const void*)w863, "stationlocal.js:57 function"},
{(const void*)g938, "stationlocal.js:108 function"}, {(const void*)w938, "stationlocal.js:108 function"},
{(const void*)g997, "stationlocal.js:133 function"}, {(const void*)w997, "stationlocal.js:133 function"},
{(const void*)f1279, "stationmoonrest.js:12 moonRest"},
{(const void*)w1293, "stationmoonrest.js:30 function"},
{(const void*)g1339, "stationplays.js:40 bought"}, {(const void*)w1339, "stationplays.js:40 bought"},
{(const void*)f1417, "stationway.js:18 solids"},
{(const void*)f1502, "bodylight.js:60 tube"},
{(const void*)f1598, "carart.js:1345 hatOf"},
{(const void*)g1653, "cloudpaint.js:49 billow"}, {(const void*)w1653, "cloudpaint.js:49 billow"},
{(const void*)f1749, "roadcut.js:21 pt"},
{(const void*)f1753, "roadcut.js:26 thick"},
{(const void*)f1797, "roadpaint.js:22 wash4"},
{(const void*)w1990, "roadview.js:409 function"},
{(const void*)f2074, "roadview.js:582 at14"},
{(const void*)w2179, "roadview.js:181 function"},
{(const void*)w2225, "roadview.js:280 function"},
{(const void*)f2258, "roadview.js:677 X"},
{(const void*)w2282, "roadview.js:778 function"},
{(const void*)w2382, "nevadaview.js:333 function"},
{(const void*)w2427, "nevadaland.js:125 function"},
{(const void*)w2462, "nevadaland.js:177 function"},
{(const void*)w2795, "africaplaces.js:104 function"},
{(const void*)f2837, "floridaview.js:301 dress2"}, {(const void*)w2837, "floridaview.js:301 dress2"},
{(const void*)f2878, "floridaplaces.js:71 flush2"},
{(const void*)w2923, "moonlock.js:42 function"},
{(const void*)f2982, "mooncity.js:52 line8"},
{(const void*)f3140, "mooncity.js:234 streetPieces"},
{(const void*)f3247, "dreamview.js:30 hi"},
{(const void*)f3440, "japantokyo.js:215 g"},
{(const void*)f3681, "bridges.js:37 bend3"},
{(const void*)f3706, "fans.js:34 P14"},
{(const void*)f3724, "sites.js:312 joint3"},
{(const void*)f3748, "sites.js:335 ww"},
{(const void*)w3753, "sites.js:340 function"},
{(const void*)w3841, "form3.js:100 function"},
{(const void*)f3902, "form3.js:117 yy"},
{(const void*)w3927, "form3.js:168 function"},
{(const void*)f4031, "meet.js:47 indoors"},
{(const void*)w4036, "meet.js:42 function"},
{(const void*)f4061, "meet.js:82 dim11"},
{(const void*)w4075, "meet.js:103 function"},
{(const void*)w4147, "wetland.js:24 function"},
{(const void*)w4227, "solid.js:11 tone"},
{(const void*)w4306, "solid.js:70 f3"},
{(const void*)f4397, "traffic.js:31 rl"},
{(const void*)w4407, "traffic.js:57 function"},
{(const void*)f4434, "traffic.js:382 cabface"},
{(const void*)f4553, "strip.js:8 glyph"},
{(const void*)w4576, "ground.js:27 function"},
{(const void*)f4855, "career.js:410 grudgeOffers"},
{(const void*)w4995, "career.js:873 function"},
{(const void*)f5021, "shopcal.js:10 under10"},
{(const void*)w5045, "shoprudy.js:31 function"},
{(const void*)w5109, "shopmarta.js:21 function"},
{(const void*)w5150, "shopunder.js:49 function"},
{(const void*)w5202, "shopollie.js:94 function"},
{(const void*)w5248, "shopdrive.js:36 function"},
{(const void*)w5361, "shopshed.js:31 function"},
{(const void*)w5400, "shopshed.js:166 function"},
{(const void*)f5674, "shopdeal.js:8 rust"},
{(const void*)w5689, "shopdeal.js:66 at"},
{(const void*)f5699, "shopdeal.js:87 dx"},
{(const void*)w5849, "main.js:278 function"},
{(const void*)w5992, "motion.js:30 soften"},
{(const void*)w6026, "units.js:20 name"},
{(const void*)w6184, "dials2.js:93 live"},
{(const void*)w6319, "dials2.js:431 live"},
{(const void*)w6405, "dials.js:171 X"},
{(const void*)w6485, "dials.js:349 live"},
{(const void*)f6565, "dials.js:465 at14"},
{(const void*)w6632, "form.js:39 quadraticCurveTo"},
{(const void*)f6659, "water.js:47 r"},
{(const void*)w6689, "germanyview.js:6 function"},
{(const void*)f6775, "germanydom.js:20 mat5"}, {(const void*)w6775, "germanydom.js:20 mat5"},
{(const void*)w6787, "germanydom.js:43 over2"},
{(const void*)w6987, "germanysights.js:106 paddle"},
{(const void*)w6996, "germanysights.js:123 spa"},
{(const void*)w7088, "germanyland.js:155 gate"},
{(const void*)w7092, "germanyland.js:161 inPit"},
{(const void*)w7128, "germanylittles.js:5 function"},
{(const void*)w7133, "germanylittles.js:10 function"},
{(const void*)w7245, "roadcars.js:18 function"},
{(const void*)w7303, "roadfast.js:9 constructor"},
{(const void*)w7313, "roadfast.js:24 car"},
{(const void*)w7349, "roadfast.js:81 drop3"},
{(const void*)w7445, "roadhand.js:23 ask"},
{(const void*)w7510, "traffic.js:95 tick"},
{(const void*)w7539, "figure.js:21 wave"},
{(const void*)w7628, "figure.js:111 juggle"},
{(const void*)f7735, "roadside.js:48 grow3"},
{(const void*)w7753, "roadside.js:84 function"},
{(const void*)w7766, "roadyard.js:12 lat"},
{(const void*)w7810, "stationroom.js:26 function"},
{(const void*)g7997, "stationplays.js:89 function"}, {(const void*)w7997, "stationplays.js:89 function"},
{(const void*)g7998, "stationplays.js:90 function"}, {(const void*)w7998, "stationplays.js:90 function"},
{(const void*)g8022, "stationplays.js:103 function"}, {(const void*)w8022, "stationplays.js:103 function"},
{(const void*)g8051, "stationplays.js:121 function"}, {(const void*)w8051, "stationplays.js:121 function"},
{(const void*)w8098, "stationlife.js:73 pick"},
{(const void*)w8145, "stationlife.js:133 function"},
{(const void*)w8220, "stationlife.js:213 function"},
{(const void*)w8282, "stationlife.js:256 flowers"},
{(const void*)w8298, "stationlife.js:260 kite"},
{(const void*)w8314, "roadsky.js:51 pieces"},
{(const void*)w8399, "paint.js:82 draw"},
{(const void*)w8415, "carvents.js:37 function"},
{(const void*)w8517, "shopthings.js:1 hoistHook"},
{(const void*)w8619, "roadage.js:124 function"},
{(const void*)f8648, "cloudpaint.js:10 q2"},
{(const void*)w8654, "cloudpaint.js:19 wo"},
{(const void*)w8677, "cloudpaint.js:137 wisp"},
{(const void*)w8678, "cloudpaint.js:139 function"},
{(const void*)w8681, "cloudpaint.js:147 fall"},
{(const void*)w8722, "clouds.js:113 DOM8"},
{(const void*)w8827, "wild.js:94 function"},
{(const void*)w8862, "weatherview.js:5 pass"},
{(const void*)w8864, "weatherview.js:7 cut"},
{(const void*)w8910, "weatherview.js:127 look"},
{(const void*)f8916, "weatherview.js:144 wrap2"},
{(const void*)w8956, "shopthings.js:48 caliper"},
{(const void*)w9050, "shopwrecks.js:67 function"},
{(const void*)w9279, "alpssights.js:53 fivetowers"},
{(const void*)w9319, "alpsvillage.js:7 snowy"},
{(const void*)w9374, "alpsland.js:10 function"},
{(const void*)w9400, "alpsland.js:34 function"},
{(const void*)w9446, "alpslittles.js:6 table4"},
{(const void*)w9551, "nevadaview.js:31 ocotillo"},
{(const void*)w9613, "nevadaview.js:231 pinnacle"},
{(const void*)w9645, "nevadaview.js:272 function"},
{(const void*)w9673, "nevadaview.js:311 plot"},
{(const void*)w9699, "nevadaland.js:16 slickrock"},
{(const void*)w9707, "nevadaland.js:26 set4"},
{(const void*)w9732, "nevadaland.js:98 lightLine"},
{(const void*)w9743, "nevadaland.js:139 palmRow"},
{(const void*)w9771, "nevadaregions.js:8 function"},
{(const void*)w9818, "nevadasights.js:8 cars2"},
{(const void*)w9867, "nevadasights.js:64 needle"},
{(const void*)w9883, "nevadasights.js:84 archdam"},
{(const void*)w9988, "nevadalittles.js:38 milepin"},
{(const void*)w9996, "nevadalittles.js:52 cottontail"},
{(const void*)w9997, "nevadalittles.js:53 yoga"},
{(const void*)w10098, "nevadalittles.js:175 horses"},
{(const void*)w10234, "africaplants.js:32 sausage"},
{(const void*)w10281, "africalittles.js:27 van"},
{(const void*)w10293, "africalittles.js:37 impala"},
{(const void*)w10363, "africalittles.js:91 camp"},
{(const void*)w10427, "africaview.js:54 function"},
{(const void*)w10440, "africaview.js:65 taxirank"},
{(const void*)w10521, "africamarket.js:19 function"},
{(const void*)w10572, "asiaview.js:7 P26"},
{(const void*)w10577, "asiaview.js:11 pen5"},
{(const void*)w10734, "asiaview.js:418 shop"},
{(const void*)w10787, "asiaplaces.js:176 splitgate"},
{(const void*)w10788, "asiaplaces.js:177 function"},
{(const void*)f10809, "asiaplaces.js:199 step4"},
{(const void*)w10883, "africaplaces.js:118 tasting"},
{(const void*)w10956, "africaplaces.js:205 runners"},
{(const void*)w10970, "africaplaces.js:223 clovemats"},
{(const void*)w11040, "africa.js:166 species"},
{(const void*)w11065, "asiabazaar.js:23 cane"},
{(const void*)w11197, "floridaview.js:31 sawgrass"},
{(const void*)w11225, "floridaview.js:157 launch"},
{(const void*)w11249, "floridaview.js:182 function"},
{(const void*)w11300, "floridaview.js:243 jogger"},
{(const void*)w11324, "floridaview.js:268 gatoreyes"},
{(const void*)w11338, "floridaview.js:282 armadillo"},
{(const void*)w11340, "floridaview.js:289 fireflies"},
{(const void*)w11387, "floridaplaces.js:42 levOf"},
{(const void*)w11439, "floridaplaces.js:194 function"},
{(const void*)w11499, "floridaplaces.js:245 stiltcabin"},
{(const void*)w11506, "floridaplaces.js:254 manatees"},
{(const void*)w11509, "floridaplaces.js:258 tubers"},
{(const void*)w11535, "floridaplaces.js:290 blackbear"},
{(const void*)w11726, "moonstamp.js:73 furnace"},
{(const void*)w11809, "moontown.js:99 stall"},
{(const void*)w11828, "moontown.js:134 pickItem"},
{(const void*)w11870, "mooncity.js:123 more"},
{(const void*)w11890, "mooncity.js:196 function"},
{(const void*)w12030, "dreamview.js:9 either2"},
{(const void*)w12092, "dreamview.js:161 function"},
{(const void*)w12132, "japankit.js:16 fireworks"},
{(const void*)w12228, "japantokyo.js:117 pencil"},
{(const void*)w12269, "japansights.js:8 crowd"},
{(const void*)w12379, "japanlittles.js:19 at7"},
{(const void*)w12462, "japanlittles.js:112 anglers"},
{(const void*)w12529, "japan.js:4 night8"},
{(const void*)w12544, "japan.js:18 open6"},
{(const void*)w12593, "stamps.js:11 constructor"},
{(const void*)w12613, "stamps.js:32 pick"},
{(const void*)f12664, "rails.js:34 D9"},
{(const void*)w12671, "rails.js:55 constructor"},
{(const void*)f12681, "rails.js:74 pt"},
{(const void*)w12729, "sites.js:41 van"},
{(const void*)w12790, "sites.js:130 plastic"},
{(const void*)f12800, "sites.js:138 line8"},
{(const void*)w12803, "sites.js:141 tyres"},
{(const void*)w12831, "sites.js:184 up"},
{(const void*)w12977, "moon.js:60 veil"},
{(const void*)f13049, "moon.js:114 stopNear"}, {(const void*)w13049, "moon.js:114 stopNear"},
{(const void*)f13064, "moon.js:119 e"},
{(const void*)f13183, "moon.js:205 one8"},
{(const void*)w13193, "moon.js:220 constructor"},
{(const void*)w13266, "meet.js:1 feet"},
{(const void*)w13334, "tokyo.js:14 function"},
{(const void*)w13377, "scene.js:49 calm"},
{(const void*)w13569, "scene.js:225 function"},
{(const void*)w13606, "scene.js:280 function"},
{(const void*)w13617, "sky.js:9 constructor"},
{(const void*)w13793, "traffic.js:235 lid"},
{(const void*)w13832, "traffic.js:285 nose"},
{(const void*)w13906, "traffic.js:424 lid"},
{(const void*)w14078, "eight.js:4 pts2"},
{(const void*)w14138, "eight.js:572 draw"},
{(const void*)w14152, "v12.js:88 draw"},
{(const void*)w14281, "street.js:49 slats2"},
{(const void*)w14401, "icons.js:564 bonnet"},
{(const void*)w14480, "cars2.js:104 front"},
{(const void*)w14506, "cars2.js:337 rear"},
{(const void*)w14614, "ends.js:5 COLOUR"},
{(const void*)w14619, "out.js:6 dot2"},
{(const void*)f14665, "out.js:60 zz"},
{(const void*)w14762, "moonview.js:11 run9"},
{(const void*)w14803, "moonview.js:99 function"},
{(const void*)w14810, "folk.js:26 throws"},
{(const void*)w14924, "view.js:65 function"},
{(const void*)w14955, "view.js:115 gleam"},
{(const void*)w15171, "eight.js:73 door"},
{(const void*)w15237, "cab.js:21 function"},
{(const void*)w15339, "scene.js:159 script"},
{(const void*)w15405, "scene.js:404 function"},
{(const void*)w15435, "scene.js:584 opening"},
{(const void*)f15445, "scene.js:598 T4"},
{(const void*)w15476, "crash.js:13 car"},
{(const void*)w15494, "crash.js:82 at"},
{(const void*)w15513, "crash.js:122 function"},
{(const void*)w15522, "ride.js:12 rest"},
{(const void*)f15549, "ride.js:61 tone3"}, {(const void*)w15549, "ride.js:61 tone3"},
{(const void*)w15618, "profile.js:12 now"},
{(const void*)w15664, "garage.js:60 function"},
{(const void*)w15748, "crowd.js:225 seated"},
{(const void*)w15807, "surroundlife.js:7 hours"},
{(const void*)w15835, "surroundlife.js:35 function"},
{(const void*)w15874, "surroundlife.js:76 function"},
{(const void*)w15914, "surroundlife.js:118 function"},
{(const void*)w15918, "surroundlife.js:122 function"},
{(const void*)w15924, "surroundlife.js:129 function"},
{(const void*)w15931, "surroundlife.js:136 function"},
{(const void*)w16034, "surround.js:35 function"},
{(const void*)w16039, "surround.js:40 function"},
{(const void*)w16143, "surround.js:149 function"},
{(const void*)w16168, "surround.js:165 function"},
{(const void*)w16207, "surround.js:222 function"},
{(const void*)w16291, "station.js:93 C5"},
{(const void*)g16310, "station.js:131 sing"}, {(const void*)w16310, "station.js:131 sing"},
{(const void*)w16677, "roaddock.js:14 keepRight"},
{(const void*)w16714, "tour.js:25 function"},
{(const void*)f16764, "tour.js:119 d"}, {(const void*)w16764, "tour.js:119 d"},
{(const void*)w16969, "story.js:210 log"},
{(const void*)w17000, "story.js:260 none"},
{(const void*)w17077, "story.js:390 tease"},
{(const void*)w17135, "story.js:508 function"},
{(const void*)w17168, "career.js:78 foreign"},
{(const void*)w17188, "career.js:180 plus"},
{(const void*)w17239, "career.js:284 useHorns2"},
{(const void*)w17333, "career.js:468 ok"},
{(const void*)w17389, "career.js:527 function"},
{(const void*)w17411, "career.js:547 unhorn"},
{(const void*)w17538, "career.js:906 function"},
{(const void*)w17596, "career.js:948 function"},
{(const void*)w17654, "career.js:981 function"},
{(const void*)w17673, "career.js:998 short"},
{(const void*)w17716, "careerrun.js:80 first"},
{(const void*)w17795, "shopmarta.js:1 still"},
{(const void*)w17808, "shopcar.js:34 function"},
{(const void*)w18115, "shopdrive.js:26 dim"},
{(const void*)w18195, "shophome.js:88 function"},
{(const void*)w18245, "shophome.js:132 function"},
{(const void*)w18275, "shophome.js:144 function"},
{(const void*)w18294, "shopshed.js:5 things"},
{(const void*)w18355, "shopshed.js:101 function"},
{(const void*)w18390, "shopshed.js:155 function"},
{(const void*)w18463, "shoplife.js:20 function"},
{(const void*)w18514, "shoplife.js:35 function"},
{(const void*)w18517, "shoplife.js:36 at"},
{(const void*)w18571, "shoplife.js:56 function"},
{(const void*)w18589, "shopvoice.js:6 lim7"},
{(const void*)w18613, "shopvoice.js:81 quiet2"},
{(const void*)w18679, "shop.js:33 function"},
{(const void*)w18889, "shopbig.js:62 play"},
{(const void*)w18917, "shopfilm.js:44 done"},
{(const void*)w18963, "firstplaces.js:73 function"},
{(const void*)w18971, "firstplaces.js:87 over"},
{(const void*)w19126, "firstevening.js:179 function"},
{(const void*)w19133, "firstevening.js:184 function"},
{(const void*)w19198, "tin.js:107 function"},
{(const void*)w19203, "tin.js:109 function"},
{(const void*)w19215, "lastweek.js:30 function"},
{(const void*)w19299, "weekcard.js:85 live"},
{(const void*)w19515, "storyart.js:43 inside11"},
{(const void*)w19617, "storyart.js:111 function"},
{(const void*)w19683, "storyart.js:143 function"},
{(const void*)w19761, "storyart.js:179 function"},
{(const void*)w19781, "storyart.js:186 function"},
{(const void*)w19945, "careerview.js:70 closed"},
{(const void*)w20042, "careerview.js:193 function"},
{(const void*)w20167, "main.js:208 nosOn"},
{(const void*)w20268, "main.js:300 raceLine"},
{(const void*)w20300, "main.js:323 display"},
{(const void*)w20347, "main.js:359 function"},
{(const void*)w20400, "main.js:421 changed"},
{(const void*)w20465, "main.js:448 function"},
{(const void*)w20468, "main.js:448 function"},
{(const void*)w20493, "main.js:457 hint2"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
