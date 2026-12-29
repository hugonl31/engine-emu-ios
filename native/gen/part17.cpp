#include "game.hpp"
// function 7353
Value w30(const Call& c) { (void)c;   const Value K_6413 = c.fn->held_()[0]; const Value w_6416 = c.fn->held_()[1]; const Value q2_6418 = c.fn->held_()[2];  Value p_6419 = c[0]; 
return listed({get(p_6419, NM(74), SITE(209)), Value(function(w31, "", 0, {K_6413, p_6419, w_6416, q2_6418}, 2))});
}
// fill 8523
Value w127(const Call& c) { (void)c;   const Value K_7173 = c.fn->held_()[0]; const Value o_7174 = c.fn->held_()[1];  Value q2_7202 = c[0]; 
return ({ const Value t1461 = K_7173; ({ const Value t1462[] = {({ const Value t1463 = K_7173; ({ const Value t1464[] = {({ const Value t1465 = K_7173; ({ const Value t1466[] = {get(o_7174, NM(74), SITE(939)), ({ const Value t1467 = get(K_7173, NM(190), SITE(940)); ({ const Value t1468[] = {q2_7202}; invoke(t1467, NM(229), SITE(941), t1468, uint32_t(1)); }); })}; invoke(t1465, NM(248), SITE(942), t1466, uint32_t(2)); }); }), get(get(K_7173, NM(190), SITE(943)), NM(62), SITE(944)), Value((0.35 * num(get(get(K_7173, NM(190), SITE(945)), NM(179), SITE(946)))))}; invoke(t1463, NM(189), SITE(947), t1464, uint32_t(3)); }); })}; invoke(t1461, NM(188), SITE(948), t1462, uint32_t(1)); }); });
}
// narrow 10449
Value f187(Value P14_7748, double a2_7749, double w_7750, double h4_7751, Value q2_7752, double i_7753, Value m3_7754) { 
double R3_7755 = Jmin((w_7750 * 0.85), 8.0);
(void)({ const Value t2496 = P14_7748; ({ const Value t2497[] = {Value(a2_7749), Value((-2.0)), Value(w_7750), Value((h4_7751 + 2.0)), q2_7752}; invoke(t2496, NM(204), SITE(1619), t2497, uint32_t(5)); }); });
double k_7757 = double(i32((num(f188(1.0, i_7753)) * 3.0)) | i32(0.0));
if ((k_7757 == 0.0)) {
(void)({ const Value t2498 = P14_7748; ({ const Value t2499[] = {Value(a2_7749), Value((h4_7751 - 0.1)), Value(w_7750), Value(0.1), Value(R3_7755), q2_7752, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2498, NM(213), SITE(1620), t2499, uint32_t(8)); }); });
} else {
if ((k_7757 == 1.0)) {
{
(void)({ const Value t2500 = P14_7748; ({ const Value t2501[] = {listed({listed({Value(a2_7749), Value(h4_7751)}), listed({Value(a2_7749), Value((h4_7751 + (R3_7755 * 0.3)))}), listed({Value((a2_7749 + (w_7750 * 0.16))), Value((h4_7751 + (R3_7755 * 0.3)))}), listed({Value((a2_7749 + (w_7750 * 0.16))), Value((h4_7751 + (R3_7755 * 0.66)))}), listed({Value((a2_7749 + (w_7750 * 0.34))), Value((h4_7751 + (R3_7755 * 0.66)))}), listed({Value((a2_7749 + (w_7750 * 0.34))), Value((h4_7751 + R3_7755))}), listed({Value((a2_7749 + (w_7750 * 0.66))), Value((h4_7751 + R3_7755))}), listed({Value((a2_7749 + (w_7750 * 0.66))), Value((h4_7751 + (R3_7755 * 0.66)))}), listed({Value((a2_7749 + (w_7750 * 0.84))), Value((h4_7751 + (R3_7755 * 0.66)))}), listed({Value((a2_7749 + (w_7750 * 0.84))), Value((h4_7751 + (R3_7755 * 0.3)))}), listed({Value((a2_7749 + w_7750)), Value((h4_7751 + (R3_7755 * 0.3)))}), listed({Value((a2_7749 + w_7750)), Value(h4_7751)})}), q2_7752}; invoke(t2500, NM(203), SITE(1621), t2501, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2502 = P14_7748; ({ const Value t2503[] = {listed({listed({Value((a2_7749 - 0.2)), Value((h4_7751 - 0.1))}), listed({Value((a2_7749 + (w_7750 * 0.12))), Value((h4_7751 + (R3_7755 * 0.9)))}), listed({Value((a2_7749 + (w_7750 * 0.88))), Value((h4_7751 + (R3_7755 * 0.9)))}), listed({Value(((a2_7749 + w_7750) + 0.2)), Value((h4_7751 - 0.1))})}), ({ const Value t2504 = P14_7748; ({ const Value t2505[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2504, NM(209), SITE(1622), t2505, uint32_t(1)); }); })}; invoke(t2502, NM(203), SITE(1623), t2503, uint32_t(2)); }); });
if (less(m3_7754, Value(1.2), 1)) {
{ double e_7762 = 0.0; double l_7763 = ((w_7750 > 9.5) ? 3.0 : 2.0);
for (; (e_7762 < l_7763); (e_7762 = (e_7762 + 1.0))) {
{
double u_7764 = ((a2_7749 + ((w_7750 * (e_7762 + 1.0)) / (l_7763 + 1.0))) - 0.85);
(void)({ const Value t2507 = P14_7748; ({ const Value t2508[] = {Value(u_7764), Value((h4_7751 + 1.0)), Value(1.7), Value(2.1), q2_7752}; invoke(t2507, NM(204), SITE(1624), t2508, uint32_t(5)); }); });
(void)({ const Value t2509 = P14_7748; ({ const Value t2510[] = {listed({listed({Value((u_7764 - 0.2)), Value((h4_7751 + 3.1))}), listed({Value((u_7764 + 0.2)), Value((h4_7751 + 3.7))}), listed({Value((u_7764 + 1.5)), Value((h4_7751 + 3.7))}), listed({Value((u_7764 + 1.9)), Value((h4_7751 + 3.1))})}), ({ const Value t2511 = P14_7748; ({ const Value t2512[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2511, NM(209), SITE(1625), t2512, uint32_t(1)); }); })}; invoke(t2509, NM(203), SITE(1626), t2510, uint32_t(2)); }); });
(void)({ const Value t2513 = P14_7748; ({ const Value t2514[] = {Value((u_7764 + 0.4)), Value((h4_7751 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_7753 * 5.0) + e_7762)), (less(m3_7754, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2513, NM(214), SITE(1627), t2514, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_7757 < 2.0) && less(m3_7754, Value(1.2), 1))) {
{
(void)({ const Value t2515 = P14_7748; ({ const Value t2516[] = {Value(((a2_7749 + (w_7750 / 2.0)) - 0.5)), Value((h4_7751 + (R3_7755 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_7753 * 5.0) + 9.0)), (less(m3_7754, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2515, NM(214), SITE(1628), t2516, uint32_t(10)); }); });
if ((w_7750 > 7.5)) {
(void)({ const Value t2517 = P14_7748; ({ const Value t2518[] = {Value(((a2_7749 + (w_7750 * 0.27)) - 0.4)), Value((h4_7751 + 0.55)), Value(2.0), Value(1.0), Value((w_7750 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_7753 * 5.0) + 11.0)), (less(m3_7754, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2517, NM(214), SITE(1629), t2518, uint32_t(10)); }); });
}
}
}
double fl_7758 = Jmax(3.0, Jround(((h4_7751 - 3.4) / 3.0))); double n3_7759 = Jmax(2.0, Jround((w_7750 / 2.6))); double up6_7760 = ((h4_7751 - 4.4) / (fl_7758 - 1.0));
(void)({ const Value t2519 = P14_7748; ({ const Value t2520[] = {Value((a2_7749 + (w_7750 * 0.14))), Value(4.5), Value(n3_7759), Value((fl_7758 - 1.0)), Value((((w_7750 * 0.74) / (n3_7759 - 0.28)) * 0.98)), Value(up6_7760), Value((((w_7750 * 0.74) / n3_7759) * 0.52)), Value(1.7), Value(((i_7753 * 7.0) + 3.0)), (less(m3_7754, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2519, NM(214), SITE(1630), t2520, uint32_t(10)); }); });
return undefined;
}
// next3 16602
Value f323(Value c2_8692, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275) { 
return (({ Value t4518 = add(get(c2_8692, NM(78), SITE(2912)), Value(1.0)); less(t4518, lengthOf(f316(get(c2_8692, NM(327), SITE(2913)), journeys9_8285, JOURNEYS_8279, seed2_8275), SITE(2914)), 0); }) ? ({ Value t4517 = f316(get(c2_8692, NM(327), SITE(2909)), journeys9_8285, JOURNEYS_8279, seed2_8275); element(t4517, add(get(c2_8692, NM(78), SITE(2910)), Value(1.0))); }) : element(f316(add(get(c2_8692, NM(327), SITE(2911)), Value(1.0)), journeys9_8285, JOURNEYS_8279, seed2_8275), 0.0));
}
// function 16625
Value w342(const Call& c) { (void)c;   Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_8731 = c.fn->held_()[1];  Value c2_8732 = c[0]; 
return ({ const Value t4582 = ({ const Value t4581 = get(element(REG_8278->v, get(c2_8732, NM(67), SITE(2958))), NM(429), SITE(2959)); truthy(t4581) ? t4581 : Value(array()); }); ({ const Value t4583[] = {Value(function(w343, "", 1, {key7_8731}, 2))}; invoke(t4582, NM(8), SITE(2960), t4583, uint32_t(1)); }); });
}
// put5 21911
Value f469(Value got_9642, Value c2_9615, bool big3_9628, double w_9622, Value line8_9625) { Globals& G = *now_; 
if (!truthy(lengthOf(got_9642, SITE(4542)))) {
return undefined;
}
Value l_9676 = ({ const Value t6606 = got_9642; ({ const Value t6607[] = {Value(0.0)}; invoke(t6606, NM(284), SITE(4543), t6607, uint32_t(1)); }); }); Value cols_9677 = ({ const Value t6613 = ({ Arr* t6608 = array(1); spread(t6608, ({ const Value t6609[] = {({ const Value t6612 = ({ const Value t6610 = l_9676; ({ const Value t6611[] = {Value(function(w471, "", 1, {}, 2))}; invoke(t6610, NM(41), SITE(4544), t6611, uint32_t(1)); }); }); invoke(t6612, NM(177), SITE(4545), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(4546)), t6609, uint32_t(1)); })); Value{t6608}; }); invoke(t6613, NM(177), SITE(4547), nullptr, uint32_t(0)); });
(void)({ const Value t6614[] = {Value(function(w472, "", 0, {Value(big3_9628), l_9676, Value(w_9622), line8_9625, c2_9615, cols_9677}, 2))}; call(G.plain_308, undefined, t6614, uint32_t(1)); });
return undefined;
}
// disc 21977
Value f482(Value X_9711, Value Y_9712, Value R4_9713, Value col_9714, Value ink_9715, Box* few_9641, Value got_9642, Value c2_9615, bool big3_9628, Value line8_9625, double w_9622) { Globals& G = *now_; if (missing(ink_9715)) ink_9715 = Value(true); 
if (truthy(({ const Value t6682 = few_9641->v; !truthy(t6682) ? t6682 : Value(!truthy(ink_9715)); }))) {
return ({ ({ const Value t6683 = got_9642; ({ const Value t6684[] = {listed({listed({listed({X_9711, Y_9712})}), Value((2.0 * num(R4_9713))), col_9714, Value(false)})}; invoke(t6683, NM(5), SITE(4582), t6684, uint32_t(1)); }); }); undefined; });
}
(void)f469(got_9642, c2_9615, big3_9628, w_9622, line8_9625);
(void)({ const Value t6685 = c2_9615; invoke(t6685, NM(132), SITE(4583), nullptr, uint32_t(0)); });
(void)({ const Value t6686 = c2_9615; ({ const Value t6687[] = {X_9711, Y_9712, R4_9713, Value(0.0), Value(G.TAU14_667)}; invoke(t6686, NM(146), SITE(4584), t6687, uint32_t(5)); }); });
(void)({ const Value t6688 = col_9714; set(c2_9615, NM(49), t6688, SITE(4585)); t6688; });
(void)({ const Value t6689 = c2_9615; invoke(t6689, NM(134), SITE(4586), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6690 = ink_9715; !truthy(t6690) ? t6690 : Value(big3_9628); }))) {
{
(void)({ const Value t6691 = line8_9625; set(c2_9615, NM(131), t6691, SITE(4587)); t6691; });
(void)({ const double t6692 = (0.7 * w_9622); set(c2_9615, NM(135), Value(t6692), SITE(4588)); t6692; });
(void)({ const Value t6693 = c2_9615; invoke(t6693, NM(136), SITE(4589), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w482(const Call& c) { (void)c; Box* few_9641 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_9642 = c.fn->held_()[1]; const Value c2_9615 = c.fn->held_()[2]; const bool big3_9628 = truthy(c.fn->held_()[3]); const Value line8_9625 = c.fn->held_()[4]; const double w_9622 = num(c.fn->held_()[5]); return Value(f482(c[0], c[1], c[2], c[3], c[4], few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622)); }
// function 22026
Value w486(const Call& c) { (void)c;     Value q2_9731 = c[0]; 
return element(q2_9731, 0.0);
}
// case 22364
Value w517(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value o_9773 = c.fn->held_()[3]; const Value area5_9770 = c.fn->held_()[4]; const Value line8_9768 = c.fn->held_()[5]; const Value c2_9764 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7];   
(void)({ double t7065 = (num(x_9775) - 0.2); double t7066 = (num(y_9776) - 0.42); f494(Value(t7065), Value(t7066), 0.42, 0.34, ({ const Value t7063[] = {({ const Value t7064 = get(o_9773, NM(121), SITE(4816)); truthy(t7064) ? t7064 : TX(345); })}; call(tint4_9767, undefined, t7063, uint32_t(1)); }), undefined, area5_9770); });
(void)f495(listed({listed({Value((num(x_9775) - 0.06)), Value((num(y_9776) - 0.08))}), listed({x_9775, y_9776}), listed({add(x_9775, Value(0.06)), Value((num(y_9776) - 0.08))})}), 0.02, undefined, line8_9768, c2_9764, w_9765);
return undefined;
}
// head5 23263
Value f605(double X_10069, double Y_10070, Value N8_9916, Value ha_9917, double hs_9914) { Globals& G = *now_; 
return listed({({ Value t8172 = element(N8_9916, 0.0); add(t8172, Value((({ double t8171 = (X_10069 * num(({ const Value t8169[] = {ha_9917}; call(G.cos3_689, undefined, t8169, uint32_t(1)); }))); (t8171 - (Y_10070 * num(({ const Value t8170[] = {ha_9917}; call(G.sin3_688, undefined, t8170, uint32_t(1)); })))); }) * hs_9914))); }), ({ Value t8176 = element(N8_9916, 1.0); add(t8176, Value((({ double t8175 = (X_10069 * num(({ const Value t8173[] = {ha_9917}; call(G.sin3_688, undefined, t8173, uint32_t(1)); }))); (t8175 + (Y_10070 * num(({ const Value t8174[] = {ha_9917}; call(G.cos3_689, undefined, t8174, uint32_t(1)); })))); }) * hs_9914))); })});
}
// function 23416
Value w621(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_9872 = c.fn->held_()[0]; Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9855 = c.fn->held_()[2]; const bool fine_9864 = truthy(c.fn->held_()[3]); const Value suit2_9869 = c.fn->held_()[4]; const Value pat_9873 = c.fn->held_()[5]; const Value other2_9874 = c.fn->held_()[6]; const Value id_9861 = c.fn->held_()[7]; const Value o_9854 = c.fn->held_()[8]; const double drop2_9896 = num(c.fn->held_()[9]); const bool close3_9866 = truthy(c.fn->held_()[10]); const double m3_9858 = num(c.fn->held_()[11]);   
(void)({ const Value t8336 = base9_9872; set(c2_9849->v, NM(49), t8336, SITE(5414)); t8336; });
(void)({ const Value t8337 = c2_9849->v; ({ const Value t8338[] = {get(q2_9855, NM(766), SITE(5415))}; invoke(t8337, NM(134), SITE(5416), t8338, uint32_t(1)); }); });
if (truthy(get(q2_9855, NM(16), SITE(5417)))) {
{
(void)f613(q2_9855, c2_9849);
(void)({ const Value t8339 = c2_9849->v; invoke(t8339, NM(134), SITE(5418), nullptr, uint32_t(0)); });
}
}
if ((fine_9864 && !truthy(suit2_9869))) {
{
Value l_10120 = element(G.PAT_730, pat_9873);
if (truthy(({ const Value t8341 = ({ const Value t8340 = l_10120; truthy(t8340) ? t8340 : get(q2_9855, NM(767), SITE(5419)); }); truthy(t8341) ? t8341 : get(q2_9855, NM(768), SITE(5420)); }))) {
{
(void)({ const Value t8342 = c2_9849->v; invoke(t8342, NM(54), SITE(5421), nullptr, uint32_t(0)); });
(void)({ const Value t8343 = c2_9849->v; ({ const Value t8344[] = {get(q2_9855, NM(766), SITE(5422))}; invoke(t8343, NM(254), SITE(5423), t8344, uint32_t(1)); }); });
if (truthy(l_10120)) {
{
(void)({ Value t8347 = c2_9849->v; ({ const Value t8346 = ((equal(pat_9873, TX(477)) || equal(pat_9873, TX(478))) ? ({ const Value t8345[] = {base9_9872, other2_9874, Value(0.8)}; call(G.blend2_702, undefined, t8345, uint32_t(3)); }) : other2_9874); set(t8347, NM(49), t8346, SITE(5424)); t8346; }); });
if (truthy(get(q2_9855, NM(724), SITE(5425)))) {
(void)({ Value t8351 = c2_9849->v; ({ const Value t8350 = ({ const Value t8348[] = {({ const Value t8349[] = {base9_9872, TX(479), Value(0.3)}; call(G.blend2_702, undefined, t8349, uint32_t(3)); }), other2_9874, Value(0.12)}; call(G.blend2_702, undefined, t8348, uint32_t(3)); }); set(t8351, NM(49), t8350, SITE(5426)); t8350; }); });
}
(void)({ const Value t8352 = c2_9849->v; ({ const Value t8353[] = {element(l_10120, ({ const Value t8354[] = {Value(({ Value t8356 = ({ const Value t8355[] = {id_9861, Value(43.0)}; call(G.hash_29, undefined, t8355, uint32_t(2)); }); (num(t8356) * num(lengthOf(l_10120, SITE(5427)))); }))}; call(G.floor_696, undefined, t8354, uint32_t(1)); }))}; invoke(t8352, NM(134), SITE(5428), t8353, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9855, NM(768), SITE(5429)))) {
{
(void)({ const Value t8357 = TX(480); set(c2_9849->v, NM(49), t8357, SITE(5430)); t8357; });
(void)({ const Value t8358 = c2_9849->v; ({ const Value t8359[] = {element(get(G.PAT_730, NM(768), SITE(5431)), 0.0)}; invoke(t8358, NM(134), SITE(5432), t8359, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9855, NM(767), SITE(5433)))) {
{
(void)({ const Value t8360 = c2_9849->v; invoke(t8360, NM(132), SITE(5434), nullptr, uint32_t(0)); });
(void)({ const Value t8361 = c2_9849->v; ({ const Value t8362[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU15_687)}; invoke(t8361, NM(133), SITE(5435), t8362, uint32_t(7)); }); });
(void)({ Value t8367 = c2_9849->v; ({ const Value t8366 = (truthy(get(o_9854, NM(255), SITE(5439))) ? ({ const Value t8363 = o_9854; ({ const Value t8364[] = {get(q2_9855, NM(767), SITE(5436))}; invoke(t8363, NM(255), SITE(5437), t8364, uint32_t(1)); }); }) : ({ const Value t8365[] = {base9_9872, get(q2_9855, NM(767), SITE(5438)), Value(0.8)}; call(G.blend2_702, undefined, t8365, uint32_t(3)); })); set(t8367, NM(49), t8366, SITE(5440)); t8366; }); });
(void)({ const Value t8368 = c2_9849->v; invoke(t8368, NM(134), SITE(5441), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8369 = c2_9849->v; invoke(t8369, NM(61), SITE(5442), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_9864) {
{
Value G14_10121 = ({ const Value t8370 = c2_9849->v; ({ const Value t8371[] = {Value(0.0), Value((1.05 - drop2_9896)), Value(0.0), Value(0.12)}; invoke(t8370, NM(225), SITE(5443), t8371, uint32_t(4)); }); });
(void)({ const Value t8372 = G14_10121; ({ const Value t8373[] = {Value(0.0), TX(481)}; invoke(t8372, NM(226), SITE(5444), t8373, uint32_t(2)); }); });
(void)({ const Value t8374 = G14_10121; ({ const Value t8375[] = {Value(0.3), TX(482)}; invoke(t8374, NM(226), SITE(5445), t8375, uint32_t(2)); }); });
(void)({ const Value t8376 = G14_10121; ({ const Value t8377[] = {Value(0.42), TX(444)}; invoke(t8376, NM(226), SITE(5446), t8377, uint32_t(2)); }); });
(void)({ const Value t8378 = G14_10121; ({ const Value t8379[] = {Value(1.0), TX(483)}; invoke(t8378, NM(226), SITE(5447), t8379, uint32_t(2)); }); });
(void)({ const Value t8380 = G14_10121; set(c2_9849->v, NM(49), t8380, SITE(5448)); t8380; });
(void)({ const Value t8381 = c2_9849->v; ({ const Value t8382[] = {get(q2_9855, NM(766), SITE(5449))}; invoke(t8381, NM(134), SITE(5450), t8382, uint32_t(1)); }); });
}
}
if (close3_9866) {
{
(void)({ const Value t8383 = TX(484); set(c2_9849->v, NM(131), t8383, SITE(5451)); t8383; });
(void)({ Value t8386 = c2_9849->v; ({ const Value t8385 = ({ const Value t8384[] = {Value(0.011), Value((0.7 / m3_9858))}; call(G.max3_691, undefined, t8384, uint32_t(2)); }); set(t8386, NM(135), t8385, SITE(5452)); t8385; }); });
(void)({ const Value t8387 = c2_9849->v; invoke(t8387, NM(132), SITE(5453), nullptr, uint32_t(0)); });
(void)({ const Value t8388 = c2_9849->v; ({ const Value t8389[] = {add(element(get(q2_9855, NM(518), SITE(5454)), 0.0), Value(0.2)), Value((num(element(get(q2_9855, NM(518), SITE(5455)), 1.0)) - 0.14))}; invoke(t8388, NM(139), SITE(5456), t8389, uint32_t(2)); }); });
(void)({ const Value t8390 = c2_9849->v; ({ const Value t8391[] = {add(element(get(q2_9855, NM(518), SITE(5457)), 0.0), Value(0.2)), add(element(get(q2_9855, NM(518), SITE(5458)), 1.0), Value(0.06)), add(element(get(q2_9855, NM(518), SITE(5459)), 0.0), Value(0.08)), add(element(get(q2_9855, NM(518), SITE(5460)), 1.0), Value(0.12))}; invoke(t8390, NM(322), SITE(5461), t8391, uint32_t(4)); }); });
(void)({ const Value t8392 = c2_9849->v; ({ const Value t8393[] = {Value((num(element(get(q2_9855, NM(733), SITE(5462)), 0.0)) - 0.13)), add(element(get(q2_9855, NM(733), SITE(5463)), 1.0), Value(0.06))}; invoke(t8392, NM(139), SITE(5464), t8393, uint32_t(2)); }); });
(void)({ const Value t8394 = c2_9849->v; ({ const Value t8395[] = {Value((num(element(get(q2_9855, NM(733), SITE(5465)), 0.0)) - 0.1)), add(element(get(q2_9855, NM(733), SITE(5466)), 1.0), Value(0.24)), add(element(get(q2_9855, NM(733), SITE(5467)), 0.0), Value(0.02)), add(element(get(q2_9855, NM(733), SITE(5468)), 1.0), Value(0.34))}; invoke(t8394, NM(322), SITE(5469), t8395, uint32_t(4)); }); });
if (!truthy(get(q2_9855, NM(744), SITE(5470)))) {
{
(void)({ const Value t8396 = c2_9849->v; ({ const Value t8397[] = {Value((num(element(get(q2_9855, NM(733), SITE(5471)), 0.0)) - 0.16)), Value((num(element(get(q2_9855, NM(733), SITE(5472)), 1.0)) - 0.06))}; invoke(t8396, NM(139), SITE(5473), t8397, uint32_t(2)); }); });
(void)({ const Value t8398 = c2_9849->v; ({ const Value t8399[] = {Value(0.0), Value((num(element(get(q2_9855, NM(733), SITE(5474)), 1.0)) - 0.06)), add(element(get(q2_9855, NM(518), SITE(5475)), 0.0), Value(0.26)), add(element(get(q2_9855, NM(733), SITE(5476)), 1.0), Value(0.04))}; invoke(t8398, NM(322), SITE(5477), t8399, uint32_t(4)); }); });
}
}
(void)({ const Value t8400 = c2_9849->v; invoke(t8400, NM(136), SITE(5478), nullptr, uint32_t(0)); });
if (truthy(get(q2_9855, NM(744), SITE(5479)))) {
{
(void)({ const Value t8401 = c2_9849->v; invoke(t8401, NM(132), SITE(5480), nullptr, uint32_t(0)); });
{ double i_10122 = 0.0;
for (; (i_10122 < 26.0); (i_10122 = (i_10122 + 1.0))) {
{
double X_10123 = ((-0.56) + (1.08 * num(({ const Value t8403[] = {Value(9.0), Value(i_10122)}; call(G.hash_29, undefined, t8403, uint32_t(2)); })))); double Y_10124 = (0.5 + (0.5 * num(({ const Value t8404[] = {Value(11.0), Value(i_10122)}; call(G.hash_29, undefined, t8404, uint32_t(2)); })))); double r_10125 = 0.034;
(void)({ const Value t8405 = c2_9849->v; ({ const Value t8406[] = {Value((X_10123 - r_10125)), Value(Y_10124)}; invoke(t8405, NM(139), SITE(5481), t8406, uint32_t(2)); }); });
(void)({ const Value t8407 = c2_9849->v; ({ const Value t8408[] = {Value(X_10123), Value((Y_10124 - (r_10125 * 1.3))), Value((X_10123 + r_10125)), Value(Y_10124)}; invoke(t8407, NM(322), SITE(5482), t8408, uint32_t(4)); }); });
}
} }
(void)({ const Value t8409 = c2_9849->v; invoke(t8409, NM(136), SITE(5483), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9855, NM(769), SITE(5484)))) {
{
(void)({ const Value t8410 = c2_9849->v; invoke(t8410, NM(132), SITE(5485), nullptr, uint32_t(0)); });
{ double i_10126 = 0.0;
for (; (i_10126 < 16.0); (i_10126 = (i_10126 + 1.0))) {
{
double X_10127 = ((-0.75) + (i_10126 * 0.085));
(void)({ const Value t8412 = c2_9849->v; ({ const Value t8413[] = {Value(X_10127), Value((1.0 + (0.02 * num(({ const Value t8414[] = {Value(i_10126), Value(3.0)}; call(G.hash_29, undefined, t8414, uint32_t(2)); })))))}; invoke(t8412, NM(139), SITE(5486), t8413, uint32_t(2)); }); });
(void)({ const Value t8415 = c2_9849->v; ({ const Value t8416[] = {Value((X_10127 - 0.05)), Value((1.06 + ({ double t8418 = (less(get(q2_9855, NM(769), SITE(5487)), Value(1.0), 1) ? 0.07 : 0.0); (t8418 * num(({ const Value t8417[] = {Value(i_10126), Value(4.0)}; call(G.hash_29, undefined, t8417, uint32_t(2)); }))); })))}; invoke(t8415, NM(138), SITE(5488), t8416, uint32_t(2)); }); });
}
} }
(void)({ const Value t8419 = c2_9849->v; invoke(t8419, NM(136), SITE(5489), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 23552
Value w623(const Call& c) { (void)c;   Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_9854 = c.fn->held_()[1]; const Value line8_9868 = c.fn->held_()[2]; const double lw_9867 = num(c.fn->held_()[3]);   
(void)({ const Value t8424 = c2_9849->v; invoke(t8424, NM(132), SITE(5490), nullptr, uint32_t(0)); });
(void)({ const Value t8425 = c2_9849->v; ({ const Value t8426[] = {Value((-0.22)), Value(0.99)}; invoke(t8425, NM(139), SITE(5491), t8426, uint32_t(2)); }); });
(void)({ const Value t8427 = c2_9849->v; ({ const Value t8428[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t8427, NM(322), SITE(5492), t8428, uint32_t(4)); }); });
(void)({ const Value t8429 = c2_9849->v; ({ const Value t8430[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t8429, NM(322), SITE(5493), t8430, uint32_t(4)); }); });
(void)({ const Value t8431 = c2_9849->v; ({ const Value t8432[] = {Value(0.19), Value(1.16)}; invoke(t8431, NM(138), SITE(5494), t8432, uint32_t(2)); }); });
(void)({ const Value t8433 = c2_9849->v; ({ const Value t8434[] = {Value(0.22), Value(1.02)}; invoke(t8433, NM(138), SITE(5495), t8434, uint32_t(2)); }); });
(void)({ const Value t8435 = c2_9849->v; ({ const Value t8436[] = {Value(0.14), Value(0.74)}; invoke(t8435, NM(138), SITE(5496), t8436, uint32_t(2)); }); });
(void)({ const Value t8437 = c2_9849->v; ({ const Value t8438[] = {Value((-0.14)), Value(0.74)}; invoke(t8437, NM(138), SITE(5497), t8438, uint32_t(2)); }); });
(void)({ const Value t8439 = c2_9849->v; invoke(t8439, NM(137), SITE(5498), nullptr, uint32_t(0)); });
(void)({ Value t8443 = c2_9849->v; ({ const Value t8442 = (truthy(get(o_9854, NM(255), SITE(5500))) ? ({ const Value t8440 = o_9854; ({ const Value t8441[] = {TX(485)}; invoke(t8440, NM(255), SITE(5499), t8441, uint32_t(1)); }); }) : TX(485)); set(t8443, NM(49), t8442, SITE(5501)); t8442; }); });
(void)({ const Value t8444 = c2_9849->v; invoke(t8444, NM(134), SITE(5502), nullptr, uint32_t(0)); });
(void)({ const Value t8445 = line8_9868; set(c2_9849->v, NM(131), t8445, SITE(5503)); t8445; });
(void)({ const double t8446 = lw_9867; set(c2_9849->v, NM(135), Value(t8446), SITE(5504)); t8446; });
(void)({ const Value t8447 = c2_9849->v; invoke(t8447, NM(136), SITE(5505), nullptr, uint32_t(0)); });
(void)({ const Value t8448 = c2_9849->v; invoke(t8448, NM(132), SITE(5506), nullptr, uint32_t(0)); });
(void)({ const Value t8449 = c2_9849->v; ({ const Value t8450[] = {Value(0.0), Value(0.76)}; invoke(t8449, NM(139), SITE(5507), t8450, uint32_t(2)); }); });
(void)({ const Value t8451 = c2_9849->v; ({ const Value t8452[] = {Value(0.02), Value(0.5)}; invoke(t8451, NM(138), SITE(5508), t8452, uint32_t(2)); }); });
(void)({ const double t8453 = 0.02; set(c2_9849->v, NM(135), Value(t8453), SITE(5509)); t8453; });
(void)({ Value t8457 = c2_9849->v; ({ const Value t8456 = (truthy(get(o_9854, NM(255), SITE(5511))) ? ({ const Value t8454 = o_9854; ({ const Value t8455[] = {TX(486)}; invoke(t8454, NM(255), SITE(5510), t8455, uint32_t(1)); }); }) : TX(486)); set(t8457, NM(131), t8456, SITE(5512)); t8456; }); });
(void)({ const Value t8458 = c2_9849->v; invoke(t8458, NM(136), SITE(5513), nullptr, uint32_t(0)); });
return undefined;
}
// function 24763
Value w656(const Call& c) { (void)c;   const Value base9_10429 = c.fn->held_()[0]; Box* c2_10419 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_10453 = c.fn->held_()[2]; const Value fine_10432 = c.fn->held_()[3]; const double walks_10425 = num(c.fn->held_()[4]);   
(void)({ const Value t10016 = base9_10429; set(c2_10419->v, NM(49), t10016, SITE(6423)); t10016; });
(void)({ const Value t10017 = c2_10419->v; ({ const Value t10018[] = {body3_10453}; invoke(t10017, NM(134), SITE(6424), t10018, uint32_t(1)); }); });
if (truthy(fine_10432)) {
{
Value g_10501 = ({ const Value t10019 = c2_10419->v; ({ const Value t10020[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks_10425) ? 0.24 : 0.0))}; invoke(t10019, NM(225), SITE(6425), t10020, uint32_t(4)); }); });
(void)({ const Value t10021 = g_10501; ({ const Value t10022[] = {Value(0.0), TX(565)}; invoke(t10021, NM(226), SITE(6426), t10022, uint32_t(2)); }); });
(void)({ const Value t10023 = g_10501; ({ const Value t10024[] = {Value(0.4), TX(482)}; invoke(t10023, NM(226), SITE(6427), t10024, uint32_t(2)); }); });
(void)({ const Value t10025 = g_10501; ({ const Value t10026[] = {Value(1.0), TX(566)}; invoke(t10025, NM(226), SITE(6428), t10026, uint32_t(2)); }); });
(void)({ const Value t10027 = g_10501; set(c2_10419->v, NM(49), t10027, SITE(6429)); t10027; });
(void)({ const Value t10028 = c2_10419->v; ({ const Value t10029[] = {body3_10453}; invoke(t10028, NM(134), SITE(6430), t10029, uint32_t(1)); }); });
}
}
return undefined;
}
// run9 27497
Value f774(Value z_11343, double al_11344, double w_11345, Value c2_11303, double n3_11316, Value XS_11315, Value css11_11305, Value mark_11322, Value PX_11308, Value PY_11309, Value world_11304) { 
(void)({ const Value t12364 = c2_11303; invoke(t12364, NM(132), SITE(7972), nullptr, uint32_t(0)); });
{ double q2_11346 = 0.0;
for (; (q2_11346 <= n3_11316); (q2_11346 = (q2_11346 + 1.0))) {
{
Value X_11347 = element(XS_11315, q2_11346);
(void)({ const Value t12366 = c2_11303; const Value t12367 = element(t12366, (truthy(q2_11346) ? TX(87) : TX(88))); ({ Arr* t12368 = array(1); spread(t12368, f769(X_11347, ({ const Value t12369[] = {X_11347}; call(z_11343, undefined, t12369, uint32_t(1)); }), PX_11308, PY_11309, world_11304)); const Value t12368r = call(t12367, t12366, t12368->a, uint32_t(t12368->n)); keep(t12368); t12368r; }); });
}
} }
(void)({ const Value t12371 = ({ const Value t12370[] = {mark_11322, Value(al_11344)}; call(css11_11305, undefined, t12370, uint32_t(2)); }); set(c2_11303, NM(131), t12371, SITE(7973)); t12371; });
(void)({ const double t12372 = w_11345; set(c2_11303, NM(135), Value(t12372), SITE(7974)); t12372; });
(void)({ const Value t12373 = c2_11303; invoke(t12373, NM(136), SITE(7975), nullptr, uint32_t(0)); });
return undefined;
}
// function 28120
Value w837(const Call& c) { (void)c;     Value a2_11612 = c[0]; 
return ({ const Value t13279 = a2_11612; ({ const Value t13280[] = {Value(1.0), made(SHAPE(169), {Value(1.7)})}; invoke(t13279, NM(892), SITE(8433), t13280, uint32_t(2)); }); });
}
// function 29586
static Sleeper g1070(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12109 = c[0]; 
Value o_12110 = ({ const Value t16534 = S37_12109; ({ const Value t16535[] = {TX(893), TX(35)}; invoke(t16534, NM(888), SITE(10625), t16535, uint32_t(2)); }); }); Value d_12111 = ({ const Value t16536 = S37_12109; ({ const Value t16537[] = {({ const Value t16538 = S37_12109; ({ const Value t16539[] = {TX(1115), TX(937)}; invoke(t16538, NM(887), SITE(10626), t16539, uint32_t(2)); }); }), o_12110}; invoke(t16536, NM(889), SITE(10627), t16537, uint32_t(2)); }); });
(void)({ const Value t16540 = TX(46); set(o_12110, NM(10), t16540, SITE(10628)); t16540; });
(void)({ const Value t16542 = ({ const Value t16541 = TX(716); set(o_12110, NM(84), t16541, SITE(10629)); t16541; }); set(o_12110, NM(433), t16542, SITE(10630)); t16542; });
(void)(co_await Each{({ const Value t16543 = o_12110; ({ const Value t16544[] = {get(S37_12109, NM(0), SITE(10631)), get(S37_12109, NM(74), SITE(10632)), made(SHAPE(192), {Value(true)})}; invoke(t16543, NM(886), SITE(10633), t16544, uint32_t(3)); }); })});
Value p_12112 = (co_await Each{({ const Value t16545[] = {S37_12109, d_12111, Value(1.8)}; call(G.poo_5366, undefined, t16545, uint32_t(3)); })});
(void)({ const bool t16546 = true; set(o_12110, NM(606), Value(t16546), SITE(10634)); t16546; });
(void)(co_await Each{({ const Value t16547 = o_12110; ({ const Value t16548[] = {add(get(S37_12109, NM(0), SITE(10635)), Value(1.6)), get(S37_12109, NM(74), SITE(10636)), made(SHAPE(192), {Value(true)})}; invoke(t16547, NM(886), SITE(10637), t16548, uint32_t(3)); }); })});
Value b_12113 = ({ const Value t16549 = S37_12109; ({ const Value t16550[] = {TX(665), TX(35)}; invoke(t16549, NM(888), SITE(10638), t16550, uint32_t(2)); }); });
(void)({ const Value t16551 = TX(46); set(b_12113, NM(10), t16551, SITE(10639)); t16551; });
(void)({ const Value t16553 = ({ const Value t16552 = TX(46); set(b_12113, NM(84), t16552, SITE(10640)); t16552; }); set(b_12113, NM(433), t16553, SITE(10641)); t16553; });
(void)(co_await Each{({ const Value t16554 = b_12113; ({ const Value t16555[] = {add(get(p_12112, NM(0), SITE(10642)), Value(0.05)), get(S37_12109, NM(74), SITE(10643)), made(SHAPE(192), {Value(true)})}; invoke(t16554, NM(886), SITE(10644), t16555, uint32_t(3)); }); })});
(void)({ const Value t16556 = S37_12109; ({ const Value t16557[] = {TX(965), Value((-24.0)), b_12113}; invoke(t16556, NM(870), SITE(10645), t16557, uint32_t(3)); }); });
(void)({ const double t16558 = 0.0; set(b_12113, NM(433), Value(t16558), SITE(10646)); t16558; });
(void)({ const Value t16559 = ({ 0.0; undefined; }); set(b_12113, NM(10), t16559, SITE(10647)); t16559; });
(void)({ const double t16560 = 0.0; set(p_12112, NM(903), Value(t16560), SITE(10648)); t16560; });
(void)(co_await Each{({ const Value t16561 = b_12113; ({ const Value t16562[] = {TX(907), Value(2.4)}; invoke(t16561, NM(890), SITE(10649), t16562, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16563 = b_12113; ({ const Value t16564[] = {TX(746), Value(3.0)}; invoke(t16563, NM(890), SITE(10650), t16564, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16565 = S37_12109; ({ const Value t16566[] = {({ const Value t16567 = b_12113; ({ const Value t16568[] = {TX(904), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t16567, NM(890), SITE(10651), t16568, uint32_t(3)); }); }), ({ const Value t16569 = o_12110; ({ const Value t16570[] = {TX(773), Value(3.0), made(SHAPE(175), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16569, NM(890), SITE(10652), t16570, uint32_t(3)); }); })}; invoke(t16565, NM(232), SITE(10653), t16566, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16571 = S37_12109; ({ const Value t16572[] = {({ const Value t16573 = o_12110; ({ const Value t16574[] = {Value(1.0), made(SHAPE(169), {Value(2.0)})}; invoke(t16573, NM(892), SITE(10654), t16574, uint32_t(2)); }); }), ({ const Value t16575 = b_12113; ({ const Value t16576[] = {Value((-1.0))}; invoke(t16575, NM(892), SITE(10655), t16576, uint32_t(1)); }); })}; invoke(t16571, NM(232), SITE(10656), t16572, uint32_t(2)); }); })});
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29720
Value w1096(const Call& c) { (void)c;     Value a2_12159 = c[0]; 
(void)({ const double t16861 = 1.0; set(a2_12159, NM(85), Value(t16861), SITE(10858)); t16861; });
(void)({ const Value t16863 = ({ const Value t16862 = TX(771); set(a2_12159, NM(433), t16862, SITE(10859)); t16862; }); set(a2_12159, NM(84), t16863, SITE(10860)); t16863; });
(void)({ const Value t16864 = ({ 0.0; undefined; }); set(a2_12159, NM(10), t16864, SITE(10861)); t16864; });
return undefined;
}
// function 30370
Value w1158(const Call& c) { (void)c;     Value q2_12296 = c[0]; Value i_12297 = c[1]; 
return Value(({ const double t18193 = (truthy(i_12297) ? (-1.0) : 1.0); set(q2_12296, NM(85), Value(t18193), SITE(11803)); t18193; }));
}
// function 30945
static Sleeper g1228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12486 = c[0]; 
Value a2_12487 = ({ const Value t19296 = S37_12486; ({ const Value t19297[] = {({ const Value t19298 = S37_12486; ({ const Value t19299[] = {TX(16), TX(652), TX(653)}; invoke(t19298, NM(887), SITE(12484), t19299, uint32_t(3)); }); }), ({ const Value t19300 = S37_12486; ({ const Value t19301[] = {TX(35), TX(32)}; invoke(t19300, NM(887), SITE(12485), t19301, uint32_t(2)); }); })}; invoke(t19296, NM(888), SITE(12486), t19297, uint32_t(2)); }); });
(void)({ const double t19302 = 2.0; set(a2_12487, NM(115), Value(t19302), SITE(12487)); t19302; });
(void)({ const Value t19303 = TX(1213); set(a2_12487, NM(116), t19303, SITE(12488)); t19303; });
(void)({ const Value t19304 = TX(1214); set(a2_12487, NM(102), t19304, SITE(12489)); t19304; });
(void)(co_await Each{({ const Value t19305 = a2_12487; ({ const Value t19306[] = {get(S37_12486, NM(0), SITE(12490)), get(S37_12486, NM(74), SITE(12491)), made(SHAPE(169), {Value(0.7)})}; invoke(t19305, NM(886), SITE(12492), t19306, uint32_t(3)); }); })});
{ double i_12489 = 0.0;
for (; (i_12489 < 4.0); (i_12489 = (i_12489 + 1.0))) {
{
(void)(co_await Each{({ const Value t19308 = a2_12487; ({ const Value t19309[] = {TX(941), ({ const Value t19310 = S37_12486; ({ const Value t19311[] = {Value(5.0), Value(10.0)}; invoke(t19310, NM(86), SITE(12493), t19311, uint32_t(2)); }); }), made(SHAPE(171), {Value((truthy(({ const Value t19312 = S37_12486; ({ const Value t19313[] = {Value(0.5)}; invoke(t19312, NM(571), SITE(12494), t19313, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t19308, NM(890), SITE(12495), t19309, uint32_t(3)); }); })});
if (truthy(({ const Value t19314 = S37_12486; ({ const Value t19315[] = {Value(0.5)}; invoke(t19314, NM(571), SITE(12496), t19315, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19316 = a2_12487; ({ const Value t19317[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(1194)})}; invoke(t19316, NM(890), SITE(12497), t19317, uint32_t(3)); }); })});
}
}
} }
Value b_12488 = ({ const Value t19318 = S37_12486; ({ const Value t19319[] = {TX(925), TX(35)}; invoke(t19318, NM(888), SITE(12498), t19319, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19320 = b_12488; ({ const Value t19321[] = {Value((num(get(S37_12486, NM(0), SITE(12499))) - 1.0)), get(S37_12486, NM(74), SITE(12500)), made(SHAPE(179), {Value(true)})}; invoke(t19320, NM(886), SITE(12501), t19321, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19322 = S37_12486; ({ const Value t19323[] = {({ const Value t19324 = a2_12487; ({ const Value t19325[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t19324, NM(890), SITE(12502), t19325, uint32_t(3)); }); }), ({ const Value t19326 = b_12488; ({ const Value t19327[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t19326, NM(890), SITE(12503), t19327, uint32_t(3)); }); })}; invoke(t19322, NM(232), SITE(12504), t19323, uint32_t(2)); }); })});
(void)({ const Value t19328 = S37_12486; ({ const Value t19329[] = {({ const Value t19330 = b_12488; ({ const Value t19331[] = {Value((-1.0))}; invoke(t19330, NM(892), SITE(12505), t19331, uint32_t(1)); }); })}; invoke(t19328, NM(283), SITE(12506), t19329, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19332 = a2_12487; ({ const Value t19333[] = {Value(0.0), made(SHAPE(169), {Value(0.7)})}; invoke(t19332, NM(892), SITE(12507), t19333, uint32_t(2)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 34609
Value f1412(Value K_13140, Value a2_13141, Value x_13142, Value y_13143, double m3_13144) { Globals& G = *now_; 
double roof4_13145 = (equal(({ Value t22575; t22575 = ({ const Value t22577 = ({ const Value t22576 = get(K_13140, NM(839), SITE(14627)); if (t22576.none()) goto L22574; get(t22576, NM(897), SITE(14628)); }); if (t22577.none()) goto L22574; get(t22577, NM(9), SITE(14629)); }); L22574: t22575; }), TX(17)) ? ({ double t22564 = ({ Value t22562 = ({ const Value t22559[] = {Value(((17.0 - num(({ const Value t22560[] = {get(a2_13141, NM(0), SITE(14619))}; call(G.abs7_975, undefined, t22560, uint32_t(1)); }))) / 4.0))}; call(G.clamp5_979, undefined, t22559, uint32_t(1)); }); (num(t22562) * num(({ const Value t22561[] = {Value(((25.0 - num(get(a2_13141, NM(74), SITE(14620)))) / 2.0))}; call(G.clamp5_979, undefined, t22561, uint32_t(1)); }))); }); (t22564 * num(({ const Value t22563[] = {Value(((num(get(a2_13141, NM(74), SITE(14621))) - 12.4) / 2.0))}; call(G.clamp5_979, undefined, t22563, uint32_t(1)); }))); }) : (equal(({ Value t22571; t22571 = ({ const Value t22573 = ({ const Value t22572 = get(K_13140, NM(839), SITE(14624)); if (t22572.none()) goto L22570; get(t22572, NM(897), SITE(14625)); }); if (t22573.none()) goto L22570; get(t22573, NM(9), SITE(14626)); }); L22570: t22571; }), TX(18)) ? (0.15 + ({ double t22569 = (0.65 * num(({ const Value t22565[] = {Value(((num(get(a2_13141, NM(74), SITE(14622))) - 20.0) / 3.0))}; call(G.clamp5_979, undefined, t22565, uint32_t(1)); }))); (t22569 * num(({ Arr* t22566 = array(1); spread(t22566, ({ const Value t22567 = G.LAMPS_899; ({ const Value t22568[] = {Value(function(w1413, "", 1, {a2_13141}, 2))}; invoke(t22567, NM(41), SITE(14623), t22568, uint32_t(1)); }); })); const Value t22566r = call(G.max8_974, undefined, t22566->a, uint32_t(t22566->n)); keep(t22566); t22566r; }))); })) : 0.25)); Value tint4_13146 = ({ const Value t22578[] = {K_13140, Value(roof4_13145)}; call(G.toner_993, undefined, t22578, uint32_t(2)); }); Value line8_13147 = (truthy(get(K_13140, NM(838), SITE(14632))) ? TX(1323) : ({ const Value t22579 = K_13140; ({ const Value t22580[] = {get(K_13140, NM(195), SITE(14630)), Value(0.7)}; invoke(t22579, NM(188), SITE(14631), t22580, uint32_t(2)); }); }));
if (truthy(get(a2_13141, NM(952), SITE(14633)))) {
{
(void)({ const Value t22581 = get(K_13140, NM(99), SITE(14634)); invoke(t22581, NM(54), SITE(14635), nullptr, uint32_t(0)); });
(void)({ const Value t22582 = get(K_13140, NM(99), SITE(14636)); const Value t22584 = get(t22582, NM(151), SITE(14637)); const double t22585 = (num(t22584) * num(({ const Value t22586[] = {get(a2_13141, NM(952), SITE(14638))}; call(G.clamp5_979, undefined, t22586, uint32_t(1)); }))); set(t22582, NM(151), Value(t22585), SITE(14639)); t22585; });
}
}
if (truthy(get(a2_13141, NM(904), SITE(14640)))) {
{
(void)({ const Value t22593 = ({ const Value t22592 = ({ Value t22591 = G.THINGS_1000; element(t22591, ({ const Value t22590 = ({ const Value t22589 = ({ const Value t22587[] = {K_13140, a2_13141}; call(G.outside_994, undefined, t22587, uint32_t(2)); }); !truthy(t22589) ? t22589 : ({ Value t22588 = G.PACKS2_999; element(t22588, get(a2_13141, NM(904), SITE(14641))); }); }); truthy(t22590) ? t22590 : get(a2_13141, NM(904), SITE(14642)); })); }); truthy(t22592) ? t22592 : Value(function(w1414, "", 0, {}, 2)); }); ({ const Value t22594[] = {K_13140, a2_13141, x_13142, y_13143, Value(m3_13144), tint4_13146, line8_13147}; call(t22593, undefined, t22594, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_13141, NM(914), SITE(14643)))) {
{
Value B8_13149 = ({ Value t22595 = G.BEASTS_772; element(t22595, get(a2_13141, NM(914), SITE(14644))); }); Value lying5_13150 = get(a2_13141, NM(730), SITE(14645)); Value cloth4_13151 = ({ const bool t22597 = !truthy(get(K_13140, NM(838), SITE(14646))); !t22597 ? Value(t22597) : ({ const Value t22596[] = {K_13140, a2_13141}; call(G.clothes_995, undefined, t22596, uint32_t(2)); }); });
if (truthy(B8_13149)) {
{
if ((!truthy(get(a2_13141, NM(603), SITE(14647))) && !truthy(get(a2_13141, NM(287), SITE(14648))))) {
(void)({ Value t22602 = x_13142; Value t22603 = y_13143; f1410(K_13140, t22602, t22603, (({ Value t22601 = ({ const Value t22599 = get(B8_13149, NM(263), SITE(14649)); truthy(t22599) ? t22599 : ({ const Value t22598[] = {Value(0.2), Value((num(get(B8_13149, NM(401), SITE(14650))) * 0.7))}; call(G.max8_974, undefined, t22598, uint32_t(2)); }); }); (num(t22601) * num(({ const Value t22600 = get(a2_13141, NM(107), SITE(14651)); truthy(t22600) ? t22600 : Value(1.0); }))); }) * m3_13144)); });
}
Value o_13152 = made(SHAPE(267), {get(a2_13141, NM(85), SITE(14652)), (({ Value t22610 = get(a2_13141, NM(79), SITE(14661)); equal(t22610, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B8_13149, NM(271), SITE(14660))) ? get(a2_13141, NM(79), SITE(14653)) : Value(({ double t22609 = ({ Value t22608 = get(a2_13141, NM(79), SITE(14654)); (num(t22608) / num(({ const Value t22607 = ({ const Value t22606 = ({ const Value t22604[] = {get(a2_13141, NM(914), SITE(14655)), get(a2_13141, NM(304), SITE(14656)), get(a2_13141, NM(107), SITE(14657))}; call(G.STRIDE_725, undefined, t22604, uint32_t(3)); }); truthy(t22606) ? t22606 : ({ Value t22605 = G.PACE_954; element(t22605, get(a2_13141, NM(914), SITE(14658))); }); }); truthy(t22607) ? t22607 : Value((num(get(B8_13149, NM(401), SITE(14659))) * 0.85)); }))); }); (t22609 * G.TAU18_978); })))), get(a2_13141, NM(1), SITE(14662)), tint4_13146, get(a2_13141, NM(351), SITE(14663)), get(a2_13141, NM(354), SITE(14664)), get(a2_13141, NM(465), SITE(14665)), get(a2_13141, NM(143), SITE(14666)), get(a2_13141, NM(722), SITE(14667)), get(a2_13141, NM(304), SITE(14668)), get(a2_13141, NM(550), SITE(14669)), get(a2_13141, NM(788), SITE(14670)), get(a2_13141, NM(449), SITE(14671)), get(a2_13141, NM(782), SITE(14672)), get(a2_13141, NM(103), SITE(14673)), get(a2_13141, NM(602), SITE(14674)), get(a2_13141, NM(783), SITE(14675)), ({ const Value t22611 = get(a2_13141, NM(727), SITE(14676)); truthy(t22611) ? t22611 : Value(0.0); }), ({ double t22614 = ({ Value t22613 = get(K_13140, NM(94), SITE(14677)); (num(t22613) * num(({ const Value t22612 = get(a2_13141, NM(720), SITE(14678)); truthy(t22612) ? t22612 : Value(5.0); }))); }); add(Value(t22614), get(a2_13141, NM(1), SITE(14679))); }), get(a2_13141, NM(939), SITE(14680)), get(a2_13141, NM(728), SITE(14681)), lying5_13150, get(a2_13141, NM(107), SITE(14682)), get(K_13140, NM(94), SITE(14683)), Value(0.8), line8_13147});
if (truthy(get(a2_13141, NM(953), SITE(14684)))) {
{
(void)({ const Value t22615 = get(K_13140, NM(99), SITE(14685)); invoke(t22615, NM(54), SITE(14686), nullptr, uint32_t(0)); });
(void)({ const Value t22616 = get(K_13140, NM(99), SITE(14687)); ({ const Value t22617[] = {x_13142, y_13143}; invoke(t22616, NM(153), SITE(14688), t22617, uint32_t(2)); }); });
(void)({ const Value t22618 = get(K_13140, NM(99), SITE(14689)); ({ const Value t22619[] = {get(a2_13141, NM(953), SITE(14690))}; invoke(t22618, NM(526), SITE(14691), t22619, uint32_t(1)); }); });
(void)(x_13142 = (y_13143 = Value(0.0)));
}
}
if (truthy(({ const Value t22620 = get(B8_13149, NM(271), SITE(14692)); !truthy(t22620) ? t22620 : Value(!less(get(a2_13141, NM(550), SITE(14693)), Value(0.01), 1)); }))) {
(void)({ const Value t22621 = B8_13149; ({ const Value t22622[] = {get(K_13140, NM(99), SITE(14694)), x_13142, y_13143, Value(m3_13144), ({ Obj* t22623 = object(2); copyInto(t22623, o_13152); t22623->put(NM(248), Value(function(w1415, "tone", 1, {tint4_13146}, 2))); Value{t22623}; })}; invoke(t22621, NM(271), SITE(14695), t22622, uint32_t(5)); }); });
} else {
(void)({ Value t22639 = get(K_13140, NM(99), SITE(14696)); Value t22640 = get(a2_13141, NM(914), SITE(14697)); Value t22641 = x_13142; Value t22642 = y_13143; f673(t22639, t22640, t22641, t22642, Value(m3_13144), ({ Obj* t22624 = object(8); copyInto(t22624, o_13152); copyInto(t22624, (truthy(cloth4_13151) ? made(SHAPE(268), {made(SHAPE(269), {({ const Value t22625[] = {get(cloth4_13151, NM(742), SITE(14698))}; call(tint4_13146, undefined, t22625, uint32_t(1)); }), ({ const Value t22626[] = {get(cloth4_13151, NM(119), SITE(14699))}; call(tint4_13146, undefined, t22626, uint32_t(1)); }), ({ const Value t22628 = get(cloth4_13151, NM(549), SITE(14700)); !truthy(t22628) ? t22628 : ({ const Value t22627[] = {get(cloth4_13151, NM(549), SITE(14701))}; call(tint4_13146, undefined, t22627, uint32_t(1)); }); })})}) : Value(0.0))); t22624->put(NM(134), ({ const Value t22629[] = {(truthy(cloth4_13151) ? get(cloth4_13151, NM(199), SITE(14702)) : get(a2_13141, NM(199), SITE(14703)))}; call(tint4_13146, undefined, t22629, uint32_t(1)); })); t22624->put(NM(281), ({ const Value t22630[] = {({ const Value t22631[] = {(truthy(cloth4_13151) ? get(cloth4_13151, NM(199), SITE(14704)) : get(a2_13141, NM(199), SITE(14705)))}; call(G.dark_996, undefined, t22631, uint32_t(1)); })}; call(tint4_13146, undefined, t22630, uint32_t(1)); })); t22624->put(NM(723), ({ const Value t22633 = get(a2_13141, NM(723), SITE(14706)); !truthy(t22633) ? t22633 : ({ const Value t22632[] = {get(a2_13141, NM(723), SITE(14707))}; call(tint4_13146, undefined, t22632, uint32_t(1)); }); })); t22624->put(NM(515), (truthy(get(a2_13141, NM(515), SITE(14710))) ? ({ const Value t22634[] = {get(a2_13141, NM(515), SITE(14708))}; call(tint4_13146, undefined, t22634, uint32_t(1)); }) : (truthy(cloth4_13151) ? ({ const Value t22635[] = {get(a2_13141, NM(199), SITE(14709))}; call(tint4_13146, undefined, t22635, uint32_t(1)); }) : ({ 0.0; undefined; })))); t22624->put(NM(753), ({ const Value t22636[] = {TX(455)}; call(tint4_13146, undefined, t22636, uint32_t(1)); })); t22624->put(NM(751), ({ const Value t22638 = get(a2_13141, NM(751), SITE(14711)); !truthy(t22638) ? t22638 : ({ const Value t22637[] = {TX(1324)}; call(tint4_13146, undefined, t22637, uint32_t(1)); }); })); Value{t22624}; })); });
}
if (truthy(get(a2_13141, NM(953), SITE(14712)))) {
(void)({ const Value t22643 = get(K_13140, NM(99), SITE(14713)); invoke(t22643, NM(61), SITE(14714), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_13141, NM(603), SITE(14715)))) {
(void)({ Value t22645 = x_13142; Value t22646 = y_13143; f1410(K_13140, t22645, t22646, ((0.35 * m3_13144) * num(({ const Value t22644 = get(a2_13141, NM(107), SITE(14716)); truthy(t22644) ? t22644 : Value(1.0); })))); });
}
Value out7_13155 = ({ const Value t22647[] = {K_13140, a2_13141}; call(G.outside_994, undefined, t22647, uint32_t(2)); });
(void)({ Value t22651 = get(K_13140, NM(99), SITE(14717)); Value t22652 = x_13142; Value t22653 = y_13143; f465(t22651, t22652, t22653, Value(m3_13144), ({ Obj* t22648 = object(6); copyInto(t22648, a2_13141); copyInto(t22648, ({ const Value t22649[] = {K_13140, a2_13141}; call(G.clothes_995, undefined, t22649, uint32_t(2)); })); t22648->put(NM(255), tint4_13146); t22648->put(NM(195), line8_13147); t22648->put(NM(94), ({ Value t22650 = get(K_13140, NM(94), SITE(14718)); add(t22650, get(a2_13141, NM(1), SITE(14719))); })); t22648->put(NM(93), get(a2_13141, NM(93), SITE(14720))); Value{t22648}; })); });
if (truthy(({ const Value t22654 = get(a2_13141, NM(171), SITE(14721)); !truthy(t22654) ? t22654 : Value(!truthy(out7_13155)); }))) {
{
const Value t22655 = listOf(get(a2_13141, NM(171), SITE(14722))); Value k_13156 = element(t22655, 0.0); Value dx_13157 = element(t22655, 1.0); Value dy_13158 = element(t22655, 2.0); Value col_13159 = element(t22655, 3.0); double h4_13160 = (num(({ const Value t22656 = get(a2_13141, NM(107), SITE(14723)); truthy(t22656) ? t22656 : Value(1.0); })) * m3_13144);
(void)({ Value t22662 = get(K_13140, NM(99), SITE(14724)); Value t22663 = ({ Value t22657 = x_13142; add(t22657, Value(((num(get(a2_13141, NM(85), SITE(14725))) * num(dx_13157)) * h4_13160))); }); double t22664 = ({ Value t22658 = y_13143; (num(t22658) - (num(dy_13158) * h4_13160)); }); f673(t22662, k_13156, t22663, Value(t22664), Value(m3_13144), made(SHAPE(270), {get(a2_13141, NM(85), SITE(14726)), ({ const Value t22659[] = {({ const Value t22660 = col_13159; truthy(t22660) ? t22660 : TX(364); })}; call(tint4_13146, undefined, t22659, uint32_t(1)); }), ({ const Value t22661[] = {TX(71)}; call(tint4_13146, undefined, t22661, uint32_t(1)); }), line8_13147, Value((num(get(K_13140, NM(94), SITE(14727))) * 4.0)), get(K_13140, NM(94), SITE(14728)), get(a2_13141, NM(1), SITE(14729))})); });
}
}
}
}
}
if (truthy(get(a2_13141, NM(952), SITE(14730)))) {
(void)({ const Value t22665 = get(K_13140, NM(99), SITE(14731)); invoke(t22665, NM(61), SITE(14732), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 37343
Value w1454(const Call& c) { (void)c;   const double x02_13423 = num(c.fn->held_()[0]); const double s2_13422 = num(c.fn->held_()[1]); const Value high4_13424 = c.fn->held_()[2];  const Value t23464 = listOf(c[0]); Value x_13439 = element(t23464, 0.0); Value y_13440 = element(t23464, 1.0); 
return listed({Value(((num(x_13439) - x02_13423) * s2_13422)), Value(((num(high4_13424) - num(y_13440)) * s2_13422))});
}
// pic2 37683
Value f1472(Value q2_13675, double W6_13554, double H5_13555) { 
Value c2_13676 = ({ const Value t23809 = global(NM(30), SITE(15632)); ({ const Value t23810[] = {TX(303)}; invoke(t23809, NM(591), SITE(15633), t23810, uint32_t(1)); }); });
(void)({ const double t23811 = W6_13554; set(c2_13676, NM(51), Value(t23811), SITE(15634)); t23811; });
(void)({ const double t23812 = H5_13555; set(c2_13676, NM(338), Value(t23812), SITE(15635)); t23812; });
(void)({ const Value t23815 = ({ const Value t23813 = c2_13676; ({ const Value t23814[] = {TX(304)}; invoke(t23813, NM(592), SITE(15636), t23814, uint32_t(1)); }); }); ({ const Value t23816[] = {q2_13675, Value(0.0), Value(0.0)}; invoke(t23815, NM(595), SITE(15637), t23816, uint32_t(3)); }); });
return c2_13676;
}
// function 40830
Value w1508(const Call& c) { Globals& G = *now_; (void)c;     Value t_14001 = c[0]; 
const Value t24496 = listOf(({ const Value t24495[] = {t_14001}; call(G.num3_1100, undefined, t24495, uint32_t(1)); })); Value at11_14002 = element(t24496, 0.0); Value wi_14003 = element(t24496, 1.0); Value wo2_14004 = element(t24496, 2.0); Value t24497 = element(t24496, 3.0); if (t24497.undef()) t24497 = Value(0.0); Value lean5_14005 = t24497; Value t24498 = element(t24496, 4.0); if (t24498.undef()) t24498 = Value(0.0); Value lin_14006 = t24498; Value t24499 = element(t24496, 5.0); if (t24499.undef()) t24499 = Value(0.0); Value rk_14007 = t24499; Value t24500 = element(t24496, 6.0); if (t24500.undef()) t24500 = Value(0.0); Value mid6_14008 = t24500; Value t24501 = element(t24496, 7.0); if (t24501.undef()) t24501 = Value(0.0); Value wk_14009 = t24501;
return made(SHAPE(288), {at11_14002, wi_14003, wo2_14004, lean5_14005, lin_14006, rk_14007, mid6_14008, wk_14009});
}
// ray 40936
Value f1529(Value P14_14130, double t_14131, double r0_14132, Value w0_14133, Value r12_14134, Value w1_14135) { 
double c2_14136 = std::cos(t_14131); double s2_14137 = std::sin(t_14131);
(void)({ const Value t24768 = P14_14130; ({ Arr* t24769 = array(1); spread(t24769, f1530(Value(r0_14132), w0_14133, c2_14136, s2_14137)); const Value t24769r = invoke(t24768, NM(139), SITE(16235), t24769->a, uint32_t(t24769->n)); keep(t24769); t24769r; }); });
(void)({ const Value t24770 = P14_14130; ({ Arr* t24771 = array(1); spread(t24771, f1530(r12_14134, w1_14135, c2_14136, s2_14137)); const Value t24771r = invoke(t24770, NM(138), SITE(16236), t24771->a, uint32_t(t24771->n)); keep(t24771); t24771r; }); });
return undefined;
}
// function 41210
Value w1553(const Call& c) { (void)c;     Value f3_14266 = c[0]; 
return get(f3_14266, NM(202), SITE(16388));
}
// cutface 42571
Value f1619(Value K_14686, Value q2_14687, Value o_14688) { Globals& G = *now_; 
const Value t26559 = K_14686; needObject(t26559); Value c2_14689 = get(t26559, NM(99), SITE(17632)); Value css11_14690 = get(t26559, NM(188), SITE(17633)); Value mixc12_14691 = get(t26559, NM(189), SITE(17634)); Value L2_14692 = get(t26559, NM(190), SITE(17635)); Value PX_14693 = get(t26559, NM(260), SITE(17636)); Value PY_14694 = get(t26559, NM(261), SITE(17637)); Value world_14695 = get(t26559, NM(90), SITE(17638)); Value frost_14696 = get(t26559, NM(245), SITE(17639)); Value white2_14697 = get(t26559, NM(300), SITE(17640)); const Value t26560 = o_14688; needObject(t26560); Value pts3_14698 = get(t26560, NM(303), SITE(17641)); Value z_14699 = get(t26560, NM(74), SITE(17642)); Value m3_14700 = get(t26560, NM(191), SITE(17643)); Value a2_14701 = get(t26560, NM(100), SITE(17644)); Value b_14702 = get(t26560, NM(169), SITE(17645)); Value top2_14703 = get(t26560, NM(38), SITE(17646)); Value col_14704 = get(t26560, NM(199), SITE(17647)); Value ground4_14705 = get(t26560, NM(336), SITE(17648)); Value sno_14706 = get(t26560, NM(1097), SITE(17649)); Value crisp_14707 = get(t26560, NM(1098), SITE(17650)); Value blur3_14708 = get(t26560, NM(1099), SITE(17651)); bool soil_14709 = ({ Value t26562 = ({ const Value t26561[] = {get(get(world_14695, NM(62), SITE(17652)), NM(1), SITE(17653)), get(q2_14687, NM(9), SITE(17654))}; call(G.soilOf2_1134, undefined, t26561, uint32_t(2)); }); !equal(t26562, ({ 0.0; undefined; })); }); Value sd_14710 = get(world_14695, NM(72), SITE(17655)); Value dip2_14712 = (soil_14709 ? Value(0.0) : get(q2_14687, NM(811), SITE(17656))); double mid6_14713 = (num(({ Value t26563 = get(q2_14687, NM(100), SITE(17657)); add(t26563, get(q2_14687, NM(169), SITE(17658))); })) / 2.0); double day17_14714 = (0.3 + (0.7 * num(get(L2_14692, NM(223), SITE(17659))))); double high4_14715 = ((num(get(q2_14687, NM(401), SITE(17660))) * 1.35) + 0.4);
double yt_14716 = 1000000000.0; double yb_14717 = (-1000000000.0);
for (Walk t26564(pts3_14698); t26564.next();) { Value p_14727 = t26564.now();
{
(void)(yt_14716 = ({ double t26566 = yt_14716; Jmin(t26566, ({ Value t26565 = element(p_14727, 1.0); (num(t26565) - num(element(p_14727, 2.0))); })); }));
(void)(yb_14717 = ({ double t26567 = yb_14717; Jmax(t26567, num(element(p_14727, 1.0))); }));
}
}
Value x02_14718 = element(element(pts3_14698, 0.0), 0.0); Value x12_14719 = element(({ const Value t26568 = pts3_14698; ({ const Value t26569[] = {Value((-1.0))}; invoke(t26568, NM(6), SITE(17661), t26569, uint32_t(1)); }); }), 0.0);
{
Value g_14728 = ({ const Value t26570 = c2_14689; ({ const Value t26571[] = {Value(0.0), Value(yt_14716), Value(0.0), Value(yb_14717)}; invoke(t26570, NM(225), SITE(17662), t26571, uint32_t(4)); }); });
(void)({ const Value t26572 = g_14728; ({ const Value t26573[] = {Value(0.0), ({ const Value t26574[] = {({ const Value t26575[] = {col_14704, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc12_14691, undefined, t26575, uint32_t(3)); }), Value((0.55 * day17_14714))}; call(css11_14690, undefined, t26574, uint32_t(2)); })}; invoke(t26572, NM(226), SITE(17663), t26573, uint32_t(2)); }); });
(void)({ const Value t26576 = g_14728; ({ const Value t26577[] = {Value(0.45), ({ const Value t26578[] = {col_14704, Value(0.0)}; call(css11_14690, undefined, t26578, uint32_t(2)); })}; invoke(t26576, NM(226), SITE(17664), t26577, uint32_t(2)); }); });
(void)({ const Value t26579 = g_14728; ({ const Value t26580[] = {Value(1.0), ({ const Value t26581[] = {({ const Value t26582[] = {col_14704, G.BLACK5_1132, Value(0.55)}; call(mixc12_14691, undefined, t26582, uint32_t(3)); }), Value(0.62)}; call(css11_14690, undefined, t26581, uint32_t(2)); })}; invoke(t26579, NM(226), SITE(17665), t26580, uint32_t(2)); }); });
(void)({ const Value t26583 = g_14728; set(c2_14689, NM(49), t26583, SITE(17666)); t26583; });
(void)({ const Value t26584 = c2_14689; ({ const Value t26585[] = {x02_14718, Value((yt_14716 - 1.0)), Value((num(x12_14719) - num(x02_14718))), Value((({ double t26586 = yb_14717; (t26586 - yt_14716); }) + 4.0))}; invoke(t26584, NM(235), SITE(17667), t26585, uint32_t(4)); }); });
}

if (soil_14709) {
{
double v_14735 = (1.1 + (2.2 * num(({ const Value t26587[] = {get(q2_14687, NM(78), SITE(17668)), Value(31.0)}; call(G.hash_29, undefined, t26587, uint32_t(2)); }))));
(void)({ Value t26590 = Value(function(w1623, "", 1, {Value(v_14735), sd_14710, m3_14700}, 2)); Value t26591 = Value(function(w1624, "", 1, {sd_14710}, 2)); f1621(t26590, t26591, ({ const Value t26588[] = {({ const Value t26589[] = {col_14704, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc12_14691, undefined, t26589, uint32_t(3)); }), Value((0.3 * day17_14714))}; call(css11_14690, undefined, t26588, uint32_t(2)); }), c2_14689, pts3_14698, m3_14700); });
if (less(({ const Value t26592[] = {get(q2_14687, NM(78), SITE(17669)), Value(32.0)}; call(G.hash_29, undefined, t26592, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t26595 = Value(function(w1625, "", 1, {Value(v_14735), sd_14710, m3_14700}, 2)); Value t26596 = Value(function(w1626, "", 1, {sd_14710}, 2)); f1621(t26595, t26596, ({ const Value t26593[] = {({ const Value t26594[] = {col_14704, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc12_14691, undefined, t26594, uint32_t(3)); }), Value((0.3 * day17_14714))}; call(css11_14690, undefined, t26593, uint32_t(2)); }), c2_14689, pts3_14698, m3_14700); });
}
}
} else {
{ Box* e_14740 = box(Value((-9.0)));
for (bool t26597 = false;; t26597 = true) { if (t26597) { e_14740 = box(e_14740->v); (e_14740->v = Value((num(e_14740->v) + 1.0)));
 } if (!less(e_14740->v, Value(14.0), 0)) break;
{
double base9_14741 = ({ double t26599 = (num(e_14740->v) * 1.35); (t26599 + (0.7 * num(({ const Value t26598[] = {get(q2_14687, NM(78), SITE(17670)), e_14740->v}; call(G.hash_29, undefined, t26598, uint32_t(2)); })))); }); Value t_14742 = ({ const Value t26600[] = {get(q2_14687, NM(78), SITE(17671)), e_14740->v, Value(2.0)}; call(G.hash_29, undefined, t26600, uint32_t(3)); });
(void)({ Value t26604 = Value(function(w1627, "", 1, {Value(base9_14741), Value(mid6_14713), dip2_14712, sd_14710, Value(reinterpret_cast<uint64_t>(e_14740), 0), m3_14700}, 2)); Value t26605 = Value(function(w1628, "", 1, {t_14742, sd_14710, Value(reinterpret_cast<uint64_t>(e_14740), 0)}, 2)); f1621(t26604, t26605, ({ const Value t26601[] = {(less(t_14742, Value(0.5), 0) ? ({ const Value t26602[] = {col_14704, G.BLACK5_1132, Value(0.4)}; call(mixc12_14691, undefined, t26602, uint32_t(3)); }) : ({ const Value t26603[] = {col_14704, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc12_14691, undefined, t26603, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_14742) - 0.5))) * 2.0)) * day17_14714))}; call(css11_14690, undefined, t26601, uint32_t(2)); }), c2_14689, pts3_14698, m3_14700); });
}
} }
}
double side7_14721 = ({ Value t26610 = ({ const Value t26606[] = {({ const Value t26607 = get(L2_14692, NM(77), SITE(17672)); truthy(t26607) ? t26607 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t26606, uint32_t(3)); }); (num(t26610) * num(({ const Value t26608[] = {add(({ const Value t26609 = get(L2_14692, NM(246), SITE(17673)); truthy(t26609) ? t26609 : Value(0.0); }), Value(0.3))}; call(G.clamp_25, undefined, t26608, uint32_t(1)); }))); }); double see3_14722 = ((0.4 + (0.6 * num(crisp_14707))) * day17_14714); Value tones_14723 = listed({Value(array()), Value(array())});
if (!soil_14709) {
{
double G14_14751 = 3.4; Value joints_14752 = Value(array());
{ double e_14755 = (-9.0);
for (; (e_14755 < 14.0); (e_14755 = (e_14755 + 1.0))) {
{ double i_14756 = (std::floor((num(a2_14701) / G14_14751)) - 1.0);
for (; ({ double t26613 = i_14756; (t26613 <= (num(b_14702) / G14_14751)); }); (i_14756 = (i_14756 + 1.0))) {
{
Value R3_14757 = ({ const Value t26614[] = {get(q2_14687, NM(78), SITE(17674)), Value(e_14755), Value(i_14756)}; call(G.hash_29, undefined, t26614, uint32_t(3)); });
if (less(R3_14757, Value(0.3), 1)) {
{
if (less(R3_14757, Value(0.62), 0)) {
(void)({ const Value t26615 = joints_14752; ({ const Value t26616[] = {listed({Value((({ double t26618 = i_14756; (t26618 + (0.5 * num(({ const Value t26617[] = {add(sd_14710, Value(e_14755)), Value(1090.0), Value(i_14756)}; call(G.hash_29, undefined, t26617, uint32_t(3)); })))); }) * G14_14751)), Value(e_14755), Value(((num(({ const Value t26619[] = {add(sd_14710, Value(e_14755)), Value(1092.0), Value(i_14756)}; call(G.hash_29, undefined, t26619, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t26615, NM(5), SITE(17675), t26616, uint32_t(1)); }); });
}
continue;
}
}
double X_14758 = (({ double t26621 = i_14756; (t26621 + (0.5 * num(({ const Value t26620[] = {add(sd_14710, Value(e_14755)), Value(1090.0), Value(i_14756)}; call(G.hash_29, undefined, t26620, uint32_t(3)); })))); }) * G14_14751); double W6_14759 = (G14_14751 * (0.45 + (0.8 * num(({ const Value t26622[] = {add(sd_14710, Value(e_14755)), Value(1091.0), Value(i_14756)}; call(G.hash_29, undefined, t26622, uint32_t(3)); }))))); double lo_14760 = f1632(Value(e_14755), Value(X_14758), q2_14687, mid6_14713, dip2_14712, sd_14710); double hi_14761 = f1632(Value((e_14755 + 1.0)), Value(X_14758), q2_14687, mid6_14713, dip2_14712, sd_14710); double lean5_14762 = ((num(({ const Value t26623[] = {add(sd_14710, Value(e_14755)), Value(1092.0), Value(i_14756)}; call(G.hash_29, undefined, t26623, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_14761 < 0.0) || (lo_14760 > high4_14715)) || ((hi_14761 - lo_14760) < 0.4))) {
continue;
}
double mid__14763 = (X_14758 + (W6_14759 * (0.35 + (0.3 * num(({ const Value t26624[] = {add(sd_14710, Value(e_14755)), Value(1093.0), Value(i_14756)}; call(G.hash_29, undefined, t26624, uint32_t(3)); }))))));
(void)({ const Value t26625 = element(tones_14723, (less(R3_14757, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t26626[] = {listed({f1629(Value(X_14758), Value(lo_14760), PX_14693, z_14699, m3_14700, PY_14694, world_14695), f1629(Value(mid__14763), Value(f1632(Value(e_14755), Value(mid__14763), q2_14687, mid6_14713, dip2_14712, sd_14710)), PX_14693, z_14699, m3_14700, PY_14694, world_14695), f1629(Value((X_14758 + W6_14759)), Value(f1632(Value(e_14755), Value((X_14758 + W6_14759)), q2_14687, mid6_14713, dip2_14712, sd_14710)), PX_14693, z_14699, m3_14700, PY_14694, world_14695), f1629(Value(((X_14758 + W6_14759) + lean5_14762)), Value(f1632(Value((e_14755 + 1.0)), Value(((X_14758 + W6_14759) + lean5_14762)), q2_14687, mid6_14713, dip2_14712, sd_14710)), PX_14693, z_14699, m3_14700, PY_14694, world_14695), f1629(Value((X_14758 + lean5_14762)), Value(f1632(Value((e_14755 + 1.0)), Value((X_14758 + lean5_14762)), q2_14687, mid6_14713, dip2_14712, sd_14710)), PX_14693, z_14699, m3_14700, PY_14694, world_14695)})}; invoke(t26625, NM(5), SITE(17676), t26626, uint32_t(1)); }); });
}
} }
} }
{ Box* e_14764 = box(Value((-9.0)));
for (bool t26627 = false;; t26627 = true) { if (t26627) { e_14764 = box(e_14764->v); (e_14764->v = Value((num(e_14764->v) + 1.0)));
 } if (!less(e_14764->v, Value(14.0), 0)) break;
if (less(({ const Value t26628[] = {get(q2_14687, NM(78), SITE(17677)), e_14764->v, Value(5.0)}; call(G.hash_29, undefined, t26628, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t26629 = c2_14689; invoke(t26629, NM(132), SITE(17678), nullptr, uint32_t(0)); });
(void)({ const Value t26630 = pts3_14698; ({ const Value t26631[] = {Value(function(w1634, "", 2, {c2_14689, Value(reinterpret_cast<uint64_t>(e_14764), 0), m3_14700, q2_14687, Value(mid6_14713), dip2_14712, sd_14710}, 2))}; invoke(t26630, NM(12), SITE(17679), t26631, uint32_t(1)); }); });
{ Value i_14769 = lengthOf(pts3_14698, SITE(17680));
for (; truthy(({ const double t26633 = num(i_14769); i_14769 = Value((t26633 - 1.0)); t26633; })); ) {
(void)({ const Value t26634 = c2_14689; ({ const Value t26635[] = {element(element(pts3_14698, i_14769), 0.0), Value(({ Value t26638 = element(element(pts3_14698, i_14769), 1.0); (num(t26638) - (({ double t26637 = ({ Value t26636 = e_14764->v; f1632(t26636, element(element(pts3_14698, i_14769), 3.0), q2_14687, mid6_14713, dip2_14712, sd_14710); }); (t26637 - f1633(element(element(pts3_14698, i_14769), 3.0), sd_14710, e_14764)); }) * num(m3_14700))); }))}; invoke(t26634, NM(138), SITE(17681), t26635, uint32_t(2)); }); });
} }
(void)({ const Value t26639 = c2_14689; invoke(t26639, NM(137), SITE(17682), nullptr, uint32_t(0)); });
(void)({ const Value t26642 = ({ const Value t26640[] = {({ const Value t26641[] = {col_14704, G.BLACK5_1132, Value(0.6)}; call(mixc12_14691, undefined, t26641, uint32_t(3)); }), Value((0.55 * see3_14722))}; call(css11_14690, undefined, t26640, uint32_t(2)); }); set(c2_14689, NM(49), t26642, SITE(17683)); t26642; });
(void)({ const Value t26643 = c2_14689; invoke(t26643, NM(134), SITE(17684), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t26644 = c2_14689; invoke(t26644, NM(132), SITE(17685), nullptr, uint32_t(0)); });
for (Walk t26645(joints_14752); t26645.next();) { const Value t26646 = listOf(t26645.now()); Value X_14770 = element(t26646, 0.0); Value e_14771 = element(t26646, 1.0); Value lean5_14772 = element(t26646, 2.0);
{
double v_14773 = f1632(e_14771, X_14770, q2_14687, mid6_14713, dip2_14712, sd_14710); double v2_14774 = ({ Value t26647 = add(e_14771, Value(1.0)); f1632(t26647, add(X_14770, lean5_14772), q2_14687, mid6_14713, dip2_14712, sd_14710); });
if (((v2_14774 < 0.0) || (v_14773 > high4_14715))) {
continue;
}
Value p_14775 = f1629(X_14770, Value(v_14773), PX_14693, z_14699, m3_14700, PY_14694, world_14695); Value q__14776 = f1629(add(add(X_14770, Value((num(lean5_14772) * 0.3))), Value(0.12)), Value(((v_14773 + v2_14774) / 2.0)), PX_14693, z_14699, m3_14700, PY_14694, world_14695); Value n3_14777 = f1629(add(X_14770, lean5_14772), Value(v2_14774), PX_14693, z_14699, m3_14700, PY_14694, world_14695);
(void)({ const Value t26648 = c2_14689; ({ const Value t26649[] = {element(p_14775, 0.0), element(p_14775, 1.0)}; invoke(t26648, NM(139), SITE(17686), t26649, uint32_t(2)); }); });
(void)({ const Value t26650 = c2_14689; ({ const Value t26651[] = {element(q__14776, 0.0), element(q__14776, 1.0)}; invoke(t26650, NM(138), SITE(17687), t26651, uint32_t(2)); }); });
(void)({ const Value t26652 = c2_14689; ({ const Value t26653[] = {element(n3_14777, 0.0), element(n3_14777, 1.0)}; invoke(t26652, NM(138), SITE(17688), t26653, uint32_t(2)); }); });
}
}
(void)({ const Value t26656 = ({ const Value t26654[] = {({ const Value t26655[] = {col_14704, G.BLACK5_1132, Value(0.5)}; call(mixc12_14691, undefined, t26655, uint32_t(3)); }), Value((0.5 * see3_14722))}; call(css11_14690, undefined, t26654, uint32_t(2)); }); set(c2_14689, NM(131), t26656, SITE(17689)); t26656; });
(void)({ const double t26657 = Jmax(0.6, (0.05 * num(m3_14700))); set(c2_14689, NM(135), Value(t26657), SITE(17690)); t26657; });
(void)({ const Value t26658 = c2_14689; invoke(t26658, NM(136), SITE(17691), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26659 = c2_14689; invoke(t26659, NM(132), SITE(17692), nullptr, uint32_t(0)); });
double G14_14778 = 4.4;
{ double i_14779 = (std::floor((num(a2_14701) / G14_14778)) - 1.0);
for (; ({ double t26661 = i_14779; (t26661 <= ((num(b_14702) / G14_14778) + 1.0)); }); (i_14779 = (i_14779 + 1.0))) {
{
if (less(({ const Value t26662[] = {get(q2_14687, NM(78), SITE(17693)), Value(i_14779), Value(7.0)}; call(G.hash_29, undefined, t26662, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_14780 = (({ double t26664 = i_14779; (t26664 + (0.7 * num(({ const Value t26663[] = {sd_14710, Value(1095.0), Value(i_14779)}; call(G.hash_29, undefined, t26663, uint32_t(3)); })))); }) * G14_14778); Value t_14781 = ({ const Value t26665[] = {Value(X_14780)}; call(top2_14703, undefined, t26665, uint32_t(1)); }); Value h4_14782 = ({ const Value t26666[] = {sd_14710, Value(1096.0), Value(i_14779)}; call(G.hash_29, undefined, t26666, uint32_t(3)); }); double H5_14783 = (num(t_14781) * (0.4 + (0.42 * num(({ const Value t26667[] = {sd_14710, Value(1097.0), Value(i_14779)}; call(G.hash_29, undefined, t26667, uint32_t(3)); }))))); double sw_14784 = (num(({ const Value t26668[] = {sd_14710, Value(1098.0), Value(i_14779)}; call(G.hash_29, undefined, t26668, uint32_t(3)); })) - 0.5); double w_14785 = (0.05 + (0.09 * num(h4_14782)));
if (less(t_14781, Value(2.0), 0)) {
continue;
}
Value P14_14786 = ({ const Value t26669 = listed({listed({Value((sw_14784 * 0.9)), Value(H5_14783)}), listed({Value(((sw_14784 * 0.5) + 0.16)), Value((H5_14783 * 0.74))}), listed({Value(((sw_14784 * 0.5) - 0.1)), Value((H5_14783 * 0.5))}), listed({Value(((sw_14784 * 0.1) + 0.12)), Value((H5_14783 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t26670[] = {Value(function(w1635, "", 1, {Value(X_14780)}, 2))}; invoke(t26669, NM(41), SITE(17694), t26670, uint32_t(1)); }); });
(void)({ const Value t26671 = P14_14786; ({ const Value t26672[] = {Value(function(w1636, "", 2, {Value(w_14785), c2_14689, PX_14693, z_14699, m3_14700, PY_14694, world_14695}, 2))}; invoke(t26671, NM(12), SITE(17695), t26672, uint32_t(1)); }); });
{ double e_14793 = 4.0;
for (; (e_14793 >= 0.0); (e_14793 = (e_14793 - 1.0))) {
{
Value g_14794 = ({ Value t26675 = ({ Value t26674 = element(element(P14_14786, e_14793), 0.0); add(t26674, Value(((w_14785 * e_14793) / 4.0))); }); f1629(t26675, element(element(P14_14786, e_14793), 1.0), PX_14693, z_14699, m3_14700, PY_14694, world_14695); });
(void)({ const Value t26676 = c2_14689; ({ const Value t26677[] = {element(g_14794, 0.0), element(g_14794, 1.0)}; invoke(t26676, NM(138), SITE(17696), t26677, uint32_t(2)); }); });
}
} }
if (less(h4_14782, Value(0.45), 1)) {
{
Value u_14795 = ({ Value t26678 = element(element(P14_14786, 2.0), 0.0); f1629(t26678, element(element(P14_14786, 2.0), 1.0), PX_14693, z_14699, m3_14700, PY_14694, world_14695); }); Value v_14796 = f1629(Value((X_14780 + (((sw_14784 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_14782)))))), Value((H5_14783 * 0.8)), PX_14693, z_14699, m3_14700, PY_14694, world_14695); Value k_14797 = ({ Value t26679 = add(element(element(P14_14786, 2.0), 0.0), Value(0.1)); f1629(t26679, Value((num(element(element(P14_14786, 2.0), 1.0)) - 0.3)), PX_14693, z_14699, m3_14700, PY_14694, world_14695); });
(void)({ const Value t26680 = c2_14689; ({ const Value t26681[] = {element(u_14795, 0.0), element(u_14795, 1.0)}; invoke(t26680, NM(139), SITE(17697), t26681, uint32_t(2)); }); });
(void)({ const Value t26682 = c2_14689; ({ const Value t26683[] = {element(v_14796, 0.0), element(v_14796, 1.0)}; invoke(t26682, NM(138), SITE(17698), t26683, uint32_t(2)); }); });
(void)({ const Value t26684 = c2_14689; ({ const Value t26685[] = {element(k_14797, 0.0), element(k_14797, 1.0)}; invoke(t26684, NM(138), SITE(17699), t26685, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t26688 = ({ const Value t26686[] = {({ const Value t26687[] = {col_14704, G.BLACK5_1132, Value(0.45)}; call(mixc12_14691, undefined, t26687, uint32_t(3)); }), Value((0.38 * see3_14722))}; call(css11_14690, undefined, t26686, uint32_t(2)); }); set(c2_14689, NM(49), t26688, SITE(17700)); t26688; });
(void)({ const Value t26689 = c2_14689; invoke(t26689, NM(134), SITE(17701), nullptr, uint32_t(0)); });
for (Walk t26690(listed({Value(0.0), Value(1.0)})); t26690.next();) { Value o2_14798 = t26690.now();
{
(void)({ const Value t26691 = c2_14689; invoke(t26691, NM(132), SITE(17702), nullptr, uint32_t(0)); });
double G22_14799 = 7.5;
{ double i_14800 = (std::floor((num(a2_14701) / G22_14799)) - 1.0);
for (; ({ double t26693 = i_14800; (t26693 <= ((num(b_14702) / G22_14799) + 1.0)); }); (i_14800 = (i_14800 + 1.0))) {
{
if (less(({ const Value t26694[] = {get(q2_14687, NM(78), SITE(17703)), Value(i_14800), Value(8.0)}; call(G.hash_29, undefined, t26694, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_14801 = (({ double t26696 = i_14800; (t26696 + (0.6 * num(({ const Value t26695[] = {sd_14710, Value(1099.0), Value(i_14800)}; call(G.hash_29, undefined, t26695, uint32_t(3)); })))); }) * G22_14799); Value t_14802 = ({ const Value t26697[] = {Value(X_14801)}; call(top2_14703, undefined, t26697, uint32_t(1)); }); double W6_14803 = (1.6 + (2.4 * num(({ const Value t26698[] = {sd_14710, Value(1100.0), Value(i_14800)}; call(G.hash_29, undefined, t26698, uint32_t(3)); })))); double H5_14804 = ({ double t26700 = (num(t_14802) * 0.5); Jmin(t26700, (W6_14803 * (0.24 + (0.16 * num(({ const Value t26699[] = {sd_14710, Value(1101.0), Value(i_14800)}; call(G.hash_29, undefined, t26699, uint32_t(3)); })))))); }); Value l_14805 = f1629(Value((X_14801 - W6_14803)), Value((-0.1)), PX_14693, z_14699, m3_14700, PY_14694, world_14695); Value r__14806 = f1629(Value((X_14801 + W6_14803)), Value((-0.1)), PX_14693, z_14699, m3_14700, PY_14694, world_14695); Value h4_14807 = f1629(Value(X_14801), Value(H5_14804), PX_14693, z_14699, m3_14700, PY_14694, world_14695); Value f__14808 = f1629(Value((X_14801 + (0.25 * W6_14803))), Value((-0.1)), PX_14693, z_14699, m3_14700, PY_14694, world_14695);
if (less(t_14802, Value(2.0), 0)) {
continue;
}
(void)({ const Value t26701 = c2_14689; ({ const Value t26702[] = {element(h4_14807, 0.0), element(h4_14807, 1.0)}; invoke(t26701, NM(139), SITE(17704), t26702, uint32_t(2)); }); });
if (equal(o2_14798, Value(((side7_14721 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t26703 = c2_14689; ({ const Value t26704[] = {Value(({ Value t26705 = element(h4_14807, 0.0); (num(t26705) - ((W6_14803 * 0.42) * num(m3_14700))); })), element(h4_14807, 1.0), Value(({ Value t26706 = element(h4_14807, 0.0); (num(t26706) - ((W6_14803 * 0.55) * num(m3_14700))); })), ({ Value t26707 = element(h4_14807, 1.0); add(t26707, Value(((H5_14804 * 0.92) * num(m3_14700)))); }), element(l_14805, 0.0), element(l_14805, 1.0)}; invoke(t26703, NM(334), SITE(17705), t26704, uint32_t(6)); }); });
(void)({ const Value t26708 = c2_14689; ({ const Value t26709[] = {element(f__14808, 0.0), element(f__14808, 1.0)}; invoke(t26708, NM(138), SITE(17706), t26709, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26710 = c2_14689; ({ const Value t26711[] = {({ Value t26712 = element(h4_14807, 0.0); add(t26712, Value(((W6_14803 * 0.42) * num(m3_14700)))); }), element(h4_14807, 1.0), ({ Value t26713 = element(h4_14807, 0.0); add(t26713, Value(((W6_14803 * 0.55) * num(m3_14700)))); }), ({ Value t26714 = element(h4_14807, 1.0); add(t26714, Value(((H5_14804 * 0.92) * num(m3_14700)))); }), element(r__14806, 0.0), element(r__14806, 1.0)}; invoke(t26710, NM(334), SITE(17707), t26711, uint32_t(6)); }); });
(void)({ const Value t26715 = c2_14689; ({ const Value t26716[] = {element(f__14808, 0.0), element(f__14808, 1.0)}; invoke(t26715, NM(138), SITE(17708), t26716, uint32_t(2)); }); });
}
}
(void)({ const Value t26717 = c2_14689; invoke(t26717, NM(137), SITE(17709), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26721 = ({ const Value t26718[] = {(truthy(o2_14798) ? ({ const Value t26719[] = {col_14704, G.BLACK5_1132, Value(0.16)}; call(mixc12_14691, undefined, t26719, uint32_t(3)); }) : ({ const Value t26720[] = {col_14704, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_14714))}; call(mixc12_14691, undefined, t26720, uint32_t(3)); })), Value(0.92)}; call(css11_14690, undefined, t26718, uint32_t(2)); }); set(c2_14689, NM(49), t26721, SITE(17710)); t26721; });
(void)({ const Value t26722 = c2_14689; invoke(t26722, NM(134), SITE(17711), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26723 = tones_14723; ({ const Value t26724[] = {Value(function(w1637, "", 2, {Value(side7_14721), Value(see3_14722), c2_14689, css11_14690, mixc12_14691, col_14704}, 2))}; invoke(t26723, NM(12), SITE(17712), t26724, uint32_t(1)); }); });
if (less(crisp_14707, Value(0.04), 1)) {
{
Value deep4_14814 = ({ const Value t26725[] = {col_14704, G.BLACK5_1132, Value(0.52)}; call(mixc12_14691, undefined, t26725, uint32_t(3)); }); Value up6_14815 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_14709) {
for (Walk t26726(listed({Value(0.0), Value(1.0)})); t26726.next();) { Value lit6_14827 = t26726.now();
{
(void)({ const Value t26727 = c2_14689; invoke(t26727, NM(132), SITE(17713), nullptr, uint32_t(0)); });
(void)f1639(3.1, 1020.0, 0.34, Value(function(w1640, "", 3, {sd_14710, m3_14700, lit6_14827, dip2_14712, c2_14689, PX_14693, z_14699, PY_14694, world_14695}, 2)), a2_14701, b_14702, sd_14710, top2_14703, q2_14687);
(void)({ const Value t26730 = ({ const Value t26728[] = {(truthy(lit6_14827) ? ({ const Value t26729[] = {col_14704, up6_14815, Value((0.4 * day17_14714))}; call(mixc12_14691, undefined, t26729, uint32_t(3)); }) : deep4_14814), Value(((truthy(lit6_14827) ? 0.35 : 0.62) * num(crisp_14707)))}; call(css11_14690, undefined, t26728, uint32_t(2)); }); set(c2_14689, NM(49), t26730, SITE(17714)); t26730; });
(void)({ const Value t26731 = c2_14689; invoke(t26731, NM(134), SITE(17715), nullptr, uint32_t(0)); });
}
}
}
if (soil_14709) {
{
Value S37_14838 = Value(array()); double line8_14839 = (1.1 + (2.2 * num(({ const Value t26732[] = {get(q2_14687, NM(78), SITE(17716)), Value(31.0)}; call(G.hash_29, undefined, t26732, uint32_t(2)); }))));
(void)f1639(0.62, 1030.0, 0.5, Value(function(w1641, "", 3, {sd_14710, Value(line8_14839), S37_14838}, 2)), a2_14701, b_14702, sd_14710, top2_14703, q2_14687);
(void)f1639(1.25, 1040.0, 0.55, Value(function(w1642, "", 3, {sd_14710, S37_14838}, 2)), a2_14701, b_14702, sd_14710, top2_14703, q2_14687);
Value tint4_14841 = listed({({ const Value t26733[] = {({ const Value t26734[] = {({ const Value t26735 = L2_14692; ({ const Value t26736[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t26735, NM(229), SITE(17717), t26736, uint32_t(1)); }); }), Value(0.2)}; call(frost_14696, undefined, t26734, uint32_t(2)); }), col_14704, Value(0.35)}; call(mixc12_14691, undefined, t26733, uint32_t(3)); }), ({ const Value t26737[] = {({ const Value t26738[] = {({ const Value t26739 = L2_14692; ({ const Value t26740[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t26739, NM(229), SITE(17718), t26740, uint32_t(1)); }); }), Value(0.2)}; call(frost_14696, undefined, t26738, uint32_t(2)); }), col_14704, Value(0.35)}; call(mixc12_14691, undefined, t26737, uint32_t(3)); })});
(void)({ const Value t26741 = c2_14689; invoke(t26741, NM(132), SITE(17719), nullptr, uint32_t(0)); });
for (Walk t26742(S37_14838); t26742.next();) { Value s2_14868 = t26742.now();
(void)f1643(s2_14868, 0.0, (num(element(s2_14868, 2.0)) * 0.28), 1.18, m3_14700, c2_14689, PX_14693, z_14699, PY_14694, world_14695);
}
(void)({ const Value t26744 = ({ const Value t26743[] = {deep4_14814, Value((0.55 * num(crisp_14707)))}; call(css11_14690, undefined, t26743, uint32_t(2)); }); set(c2_14689, NM(49), t26744, SITE(17720)); t26744; });
(void)({ const Value t26745 = c2_14689; invoke(t26745, NM(134), SITE(17721), nullptr, uint32_t(0)); });
for (Walk t26746(listed({Value(0.0), Value(1.0)})); t26746.next();) { Value e_14869 = t26746.now();
{
(void)({ const Value t26747 = c2_14689; invoke(t26747, NM(132), SITE(17722), nullptr, uint32_t(0)); });
for (Walk t26748(S37_14838); t26748.next();) { Value s2_14870 = t26748.now();
if (equal(Value(double(i32(num(element(s2_14870, 3.0))) & i32(1.0))), e_14869)) {
(void)f1643(s2_14870, 0.0, 0.0, 1.0, m3_14700, c2_14689, PX_14693, z_14699, PY_14694, world_14695);
}
}
(void)({ const Value t26750 = ({ const Value t26749[] = {element(tint4_14841, e_14869), crisp_14707}; call(css11_14690, undefined, t26749, uint32_t(2)); }); set(c2_14689, NM(49), t26750, SITE(17723)); t26750; });
(void)({ const Value t26751 = c2_14689; invoke(t26751, NM(134), SITE(17724), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26752 = c2_14689; invoke(t26752, NM(132), SITE(17725), nullptr, uint32_t(0)); });
for (Walk t26753(S37_14838); t26753.next();) { Value s2_14871 = t26753.now();
(void)({ double t26754 = ((-0.12) * num(element(s2_14871, 2.0))); f1643(s2_14871, t26754, ((-0.26) * num(element(s2_14871, 2.0))), 0.6, m3_14700, c2_14689, PX_14693, z_14699, PY_14694, world_14695); });
}
(void)({ const Value t26757 = ({ const Value t26755[] = {({ const Value t26756[] = {element(tint4_14841, 0.0), up6_14815, Value((0.5 * day17_14714))}; call(mixc12_14691, undefined, t26756, uint32_t(3)); }), Value((0.5 * num(crisp_14707)))}; call(css11_14690, undefined, t26755, uint32_t(2)); }); set(c2_14689, NM(49), t26757, SITE(17726)); t26757; });
(void)({ const Value t26758 = c2_14689; invoke(t26758, NM(134), SITE(17727), nullptr, uint32_t(0)); });
}
}
if (soil_14709) {
{
for (Walk t26759(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t26759.next();) { const Value t26760 = listOf(t26759.now()); Value d_14872 = element(t26760, 0.0); Value al_14873 = element(t26760, 1.0);
{
(void)({ const Value t26761 = c2_14689; invoke(t26761, NM(132), SITE(17728), nullptr, uint32_t(0)); });
(void)({ const Value t26762 = pts3_14698; ({ const Value t26763[] = {Value(function(w1644, "", 2, {c2_14689}, 2))}; invoke(t26762, NM(12), SITE(17729), t26763, uint32_t(1)); }); });
{ Value i_14876 = lengthOf(pts3_14698, SITE(17730));
for (; truthy(({ const double t26765 = num(i_14876); i_14876 = Value((t26765 - 1.0)); t26765; })); ) {
{
Value p_14877 = element(pts3_14698, i_14876); Value X_14878 = element(p_14877, 3.0);
(void)({ const Value t26766 = c2_14689; ({ const Value t26767[] = {element(p_14877, 0.0), Value(({ double t26773 = ({ Value t26768 = element(p_14877, 1.0); (num(t26768) - num(element(p_14877, 2.0))); }); (t26773 + ({ Value t26772 = element(p_14877, 2.0); Jmin(num(t26772), ((num(d_14872) * ({ double t26771 = (0.62 + (0.22 * num(({ const Value t26769[] = {sd_14710, Value(987.0), Value((num(X_14878) / 2.6))}; call(G.noise_30, undefined, t26769, uint32_t(3)); })))); (t26771 + (0.16 * num(({ const Value t26770[] = {sd_14710, Value(988.0), Value((num(X_14878) / 0.9))}; call(G.noise_30, undefined, t26770, uint32_t(3)); })))); })) * num(m3_14700))); })); }))}; invoke(t26766, NM(138), SITE(17731), t26767, uint32_t(2)); }); });
}
} }
(void)({ const Value t26774 = c2_14689; invoke(t26774, NM(137), SITE(17732), nullptr, uint32_t(0)); });
(void)({ const Value t26777 = ({ const Value t26775[] = {({ const Value t26776[] = {col_14704, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc12_14691, undefined, t26776, uint32_t(3)); }), al_14873}; call(css11_14690, undefined, t26775, uint32_t(2)); }); set(c2_14689, NM(49), t26777, SITE(17733)); t26777; });
(void)({ const Value t26778 = c2_14689; invoke(t26778, NM(134), SITE(17734), nullptr, uint32_t(0)); });
}
}
if ((less(white2_14697, Value(0.4), 2) && less(m3_14700, Value(6.0), 1))) {
{
(void)({ const Value t26779 = c2_14689; invoke(t26779, NM(132), SITE(17735), nullptr, uint32_t(0)); });
(void)f1639(0.8, 1050.0, 0.5, Value(function(w1645, "", 3, {sd_14710, c2_14689, m3_14700, PX_14693, z_14699, PY_14694, world_14695}, 2)), a2_14701, b_14702, sd_14710, top2_14703, q2_14687);
(void)({ const Value t26782 = ({ const Value t26780[] = {({ const Value t26781[] = {col_14704, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc12_14691, undefined, t26781, uint32_t(3)); }), Value((0.6 * num(crisp_14707)))}; call(css11_14690, undefined, t26780, uint32_t(2)); }); set(c2_14689, NM(131), t26782, SITE(17736)); t26782; });
(void)({ const double t26783 = Jmax(0.7, (0.045 * num(m3_14700))); set(c2_14689, NM(135), Value(t26783), SITE(17737)); t26783; });
(void)({ const Value t26784 = c2_14689; invoke(t26784, NM(136), SITE(17738), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26785 = c2_14689; invoke(t26785, NM(132), SITE(17739), nullptr, uint32_t(0)); });
(void)f1639(2.3, 1060.0, 0.42, Value(function(w1646, "", 3, {sd_14710, c2_14689, m3_14700, PX_14693, z_14699, PY_14694, world_14695}, 2)), a2_14701, b_14702, sd_14710, top2_14703, q2_14687);
(void)({ const Value t26788 = ({ const Value t26786[] = {({ const Value t26787[] = {ground4_14705, G.BLACK5_1132, Value(0.12)}; call(mixc12_14691, undefined, t26787, uint32_t(3)); }), Value((0.9 * num(crisp_14707)))}; call(css11_14690, undefined, t26786, uint32_t(2)); }); set(c2_14689, NM(49), t26788, SITE(17740)); t26788; });
(void)({ const Value t26789 = c2_14689; invoke(t26789, NM(134), SITE(17741), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_14697, Value(0.4), 1)) {
{
(void)({ const Value t26790 = c2_14689; invoke(t26790, NM(132), SITE(17742), nullptr, uint32_t(0)); });
{ double e_14894 = (-9.0);
for (; (e_14894 < 14.0); (e_14894 = (e_14894 + 1.0))) {
{
double base9_14895 = (soil_14709 ? (0.6 + ((e_14894 + 9.0) * 1.5)) : ({ double t26793 = (e_14894 * 1.35); (t26793 + (0.7 * num(({ const Value t26792[] = {get(q2_14687, NM(78), SITE(17743)), Value(e_14894)}; call(G.hash_29, undefined, t26792, uint32_t(2)); })))); })); double th_14896 = ((0.12 + (0.26 * num(({ const Value t26794[] = {get(q2_14687, NM(78), SITE(17744)), Value(e_14894), Value(3.0)}; call(G.hash_29, undefined, t26794, uint32_t(3)); })))) * num(white2_14697));
if ((soil_14709 && (base9_14895 > high4_14715))) {
break;
}
Value run9_14898 = Value(array()); double was_14899 = 0.0; Value last3_14900 = null;
for (Walk t26795(pts3_14698); t26795.next();) { Value p_14907 = t26795.now();
{
Value X_14908 = element(p_14907, 3.0); double on13_14909 = (num(({ const Value t26796[] = {sd_14710, Value((996.0 + double(i32(e_14894) & i32(3.0)))), Value(({ double t26797 = (num(X_14908) / (soil_14709 ? 2.4 : 5.0)); (t26797 + (e_14894 * 3.0)); }))}; call(G.noise_30, undefined, t26796, uint32_t(3)); })) - (soil_14709 ? 0.42 : (-0.06))); double y_14910 = ({ Value t26802 = element(p_14907, 1.0); (num(t26802) - (({ double t26801 = (base9_14895 + ((num(X_14908) - mid6_14713) * num(dip2_14712))); (t26801 + (soil_14709 ? (1.1 * num(({ const Value t26798[] = {sd_14710, Value((1070.0 + double(i32(e_14894) & i32(7.0)))), Value((num(X_14908) / 4.0))}; call(G.noise_30, undefined, t26798, uint32_t(3)); }))) : (0.5 * num(({ const Value t26799[] = {sd_14710, Value(995.0), Value(({ double t26800 = (num(X_14908) / 14.0); (t26800 + (e_14894 * 0.3)); }))}; call(G.noise_30, undefined, t26799, uint32_t(3)); }))))); }) * num(m3_14700))); });
if (truthy(({ const Value t26803 = last3_14900; !truthy(t26803) ? t26803 : Value(!((on13_14909 > 0.0) == (was_14899 > 0.0))); }))) {
{
double u_14911 = ({ double t26804 = was_14899; (t26804 / (was_14899 - on13_14909)); });
(void)({ const Value t26805 = run9_14898; ({ const Value t26806[] = {listed({({ const Value t26807[] = {element(last3_14900, 0.0), element(p_14907, 0.0), Value(u_14911)}; call(G.mix_26, undefined, t26807, uint32_t(3)); }), ({ const Value t26808[] = {element(last3_14900, 1.0), Value(y_14910), Value(u_14911)}; call(G.mix_26, undefined, t26808, uint32_t(3)); }), Value(0.0)})}; invoke(t26805, NM(5), SITE(17745), t26806, uint32_t(1)); }); });
if ((on13_14909 <= 0.0)) {
{
(void)f1647(run9_14898, c2_14689);
(void)(run9_14898 = Value(array()));
}
}
}
}
if ((on13_14909 > 0.0)) {
(void)({ const Value t26809 = run9_14898; ({ const Value t26810[] = {listed({element(p_14907, 0.0), Value(y_14910), Value(({ double t26812 = (th_14896 * num(m3_14700)); (t26812 * num(({ const Value t26811[] = {Value(on13_14909), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t26811, uint32_t(3)); }))); }))})}; invoke(t26809, NM(5), SITE(17746), t26810, uint32_t(1)); }); });
}
(void)(was_14899 = on13_14909);
(void)(last3_14900 = listed({element(p_14907, 0.0), Value(y_14910)}));
}
}
(void)f1647(run9_14898, c2_14689);
}
} }
(void)({ const Value t26814 = ({ const Value t26813[] = {sno_14706, Value(0.85)}; call(css11_14690, undefined, t26813, uint32_t(2)); }); set(c2_14689, NM(49), t26814, SITE(17747)); t26814; });
(void)({ const Value t26815 = c2_14689; invoke(t26815, NM(134), SITE(17748), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t26816 = c2_14689; invoke(t26816, NM(132), SITE(17749), nullptr, uint32_t(0)); });
(void)({ const Value t26817 = c2_14689; ({ const Value t26818[] = {x02_14718, Value((yb_14717 + 4.0))}; invoke(t26817, NM(139), SITE(17750), t26818, uint32_t(2)); }); });
for (Walk t26819(pts3_14698); t26819.next();) { Value p_14914 = t26819.now();
(void)({ const Value t26820 = c2_14689; ({ const Value t26821[] = {element(p_14914, 0.0), Value(({ Value t26823 = element(p_14914, 1.0); (num(t26823) - ({ Value t26822 = element(p_14914, 2.0); Jmin(num(t26822), (f1649(element(p_14914, 3.0), sd_14710) * num(m3_14700))); })); }))}; invoke(t26820, NM(138), SITE(17751), t26821, uint32_t(2)); }); });
}
(void)({ const Value t26824 = c2_14689; ({ const Value t26825[] = {x12_14719, Value((yb_14717 + 4.0))}; invoke(t26824, NM(138), SITE(17752), t26825, uint32_t(2)); }); });
(void)({ const Value t26826 = c2_14689; invoke(t26826, NM(137), SITE(17753), nullptr, uint32_t(0)); });
(void)({ const Value t26829 = ({ const Value t26827[] = {(less(white2_14697, Value(0.4), 1) ? sno_14706 : ({ const Value t26828[] = {col_14704, G.BLACK5_1132, Value(0.18)}; call(mixc12_14691, undefined, t26828, uint32_t(3)); })), Value((less(white2_14697, Value(0.4), 1) ? 0.9 : 0.8))}; call(css11_14690, undefined, t26827, uint32_t(2)); }); set(c2_14689, NM(49), t26829, SITE(17754)); t26829; });
(void)({ const Value t26830 = c2_14689; invoke(t26830, NM(134), SITE(17755), nullptr, uint32_t(0)); });
}
return undefined;
}
// Yb 42605
double f1632(Value e_14753, Value X_14754, Value q2_14687, double mid6_14713, Value dip2_14712, Value sd_14710) { Globals& G = *now_; 
return ({ double t26875 = ({ double t26872 = ({ double t26871 = (num(e_14753) * 1.35); (t26871 + (0.7 * num(({ const Value t26870[] = {get(q2_14687, NM(78), SITE(17765)), e_14753}; call(G.hash_29, undefined, t26870, uint32_t(2)); })))); }); (t26872 + ((num(X_14754) - mid6_14713) * num(dip2_14712))); }); (t26875 + (0.5 * num(({ const Value t26873[] = {sd_14710, Value(995.0), Value(({ double t26874 = (num(X_14754) / 14.0); (t26874 + (num(e_14753) * 0.3)); }))}; call(G.noise_30, undefined, t26873, uint32_t(3)); })))); });
}
// function 43914
Value w1715(const Call& c) { (void)c;     Value q2_15380 = c[0]; 
return Value(less(get(q2_15380, NM(160), SITE(18352)), Value(0.3), 1));
}
// pave2 51045
Value f1923(Value t_17780, Box* X02_17246, Box* X12_17247, Box* along3_17319, Value world_17120, Box* frost_17201, Box* L2_17171, Box* FARS2_17241, Box* c2_17118, Box* PX_17150, Box* PY_17151, Box* smear_17212, Box* line8_17207, Box* snowy7_17200, Box* white2_17165, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
double a2_17781 = ({ double t32965 = (num(X02_17246->v) - 12.0); Jmax(t32965, num(add(get(t_17780, NM(81), SITE(21346)), Value(60.0)))); }); double b_17782 = ({ Value t32966 = add(X12_17247->v, Value(12.0)); Jmin(num(t32966), (num(get(t_17780, NM(82), SITE(21347))) - 80.0)); });
if ((b_17782 <= a2_17781)) {
return undefined;
}
Value XS_17783 = f2004(Value(a2_17781), Value(b_17782), Value(5.0)); double n3_17784 = (num(lengthOf(XS_17783, SITE(21348))) - 1.0); double z0_17785 = 60.5; Value yd_17786 = ({ const Value t32970 = get(get(({ const Value t32967 = world_17120; ({ const Value t32968[] = {Value((num(({ Value t32969 = get(t_17780, NM(81), SITE(21349)); add(t32969, get(t_17780, NM(82), SITE(21350))); })) / 2.0))}; invoke(t32967, NM(64), SITE(21351), t32968, uint32_t(1)); }); }), NM(65), SITE(21352)), NM(1387), SITE(21353)); !t32970.none() ? t32970 : get(get(world_17120, NM(62), SITE(21354)), NM(1387), SITE(21355)); }); Value q2_17787 = f2110(({ const Value t32971 = L2_17171->v; ({ const Value t32972[] = {({ const Value t32973 = yd_17786; truthy(t32973) ? t32973 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t32971, NM(229), SITE(21356), t32972, uint32_t(1)); }); }), Value(0.7), snowy7_17200, white2_17165); Value z1_17788 = add(FARS2_17241->v, Value(0.4));
(void)({ const Value t32974 = c2_17118->v; invoke(t32974, NM(132), SITE(21357), nullptr, uint32_t(0)); });
{ double i_17789 = 0.0;
for (; (i_17789 <= n3_17784); (i_17789 = (i_17789 + 1.0))) {
{
Value X_17790 = element(XS_17783, i_17789);
(void)({ const Value t32976 = c2_17118->v; ({ const Value t32977[] = {f2094(X_17790, Value(z0_17785), carX_17145, s2_17141, f3_17139, dz_17131), Value((f2095(({ const Value t32978 = world_17120; ({ const Value t32979[] = {X_17790}; invoke(t32978, NM(338), SITE(21358), t32979, uint32_t(1)); }); }), Value(z0_17785), yh_17147, H0_17144, f3_17139, dz_17131) + 1.5))}; invoke(t32976, NM(138), SITE(21359), t32977, uint32_t(2)); }); });
}
} }
{ double i_17791 = n3_17784;
for (; (i_17791 >= 0.0); (i_17791 = (i_17791 - 1.0))) {
{
Value X_17792 = element(XS_17783, i_17791);
(void)({ const Value t32981 = c2_17118->v; ({ const Value t32982[] = {f2094(X_17792, z1_17788, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(({ const Value t32983 = world_17120; ({ const Value t32984[] = {X_17792}; invoke(t32983, NM(338), SITE(21360), t32984, uint32_t(1)); }); }), z1_17788, yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t32981, NM(138), SITE(21361), t32982, uint32_t(2)); }); });
}
} }
(void)({ const Value t32985 = c2_17118->v; invoke(t32985, NM(137), SITE(21362), nullptr, uint32_t(0)); });
(void)({ Value t32989 = c2_17118->v; ({ const Value t32988 = ({ const Value t32986[] = {({ const Value t32987[] = {q2_17787, get(L2_17171->v, NM(62), SITE(21363)), Value((0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(21364))))))}; call(G.mixc_1313, undefined, t32987, uint32_t(3)); })}; call(G.css_1312, undefined, t32986, uint32_t(1)); }); set(t32989, NM(49), t32988, SITE(21365)); t32988; }); });
(void)({ const Value t32990[] = {Value(function(w1924, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.plain_308, undefined, t32990, uint32_t(1)); });
if (truthy(yd_17786)) {
return undefined;
}
(void)({ const Value t32991 = c2_17118->v; invoke(t32991, NM(132), SITE(21366), nullptr, uint32_t(0)); });
{ double X_17793 = (std::ceil((a2_17781 / 3.0)) * 3.0);
for (; (X_17793 < b_17782); (void)(X_17793 = (X_17793 + 3.0))) {
{
(void)({ const Value t32993 = c2_17118->v; ({ const Value t32994[] = {f2094(Value(X_17793), Value(z0_17785), carX_17145, s2_17141, f3_17139, dz_17131), Value((f2095(({ const Value t32995 = world_17120; ({ const Value t32996[] = {Value(X_17793)}; invoke(t32995, NM(338), SITE(21367), t32996, uint32_t(1)); }); }), Value(z0_17785), yh_17147, H0_17144, f3_17139, dz_17131) + 1.5))}; invoke(t32993, NM(139), SITE(21368), t32994, uint32_t(2)); }); });
(void)({ const Value t32997 = c2_17118->v; ({ const Value t32998[] = {f2094(Value(X_17793), z1_17788, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(({ const Value t32999 = world_17120; ({ const Value t33000[] = {Value(X_17793)}; invoke(t32999, NM(338), SITE(21369), t33000, uint32_t(1)); }); }), z1_17788, yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t32997, NM(138), SITE(21370), t32998, uint32_t(2)); }); });
}
} }
for (Walk t33001(listed({Value(52.0), Value(45.0), Value(40.0)})); t33001.next();) { Value z_17794 = t33001.now();
{ double i_17795 = 0.0;
for (; (i_17795 <= n3_17784); (i_17795 = (i_17795 + 1.0))) {
{
Value X_17796 = element(XS_17783, i_17795);
(void)({ const Value t33003 = c2_17118->v; const Value t33004 = element(t33003, (truthy(i_17795) ? TX(87) : TX(88))); ({ const Value t33005[] = {f2094(X_17796, z_17794, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(({ const Value t33006 = world_17120; ({ const Value t33007[] = {X_17796}; invoke(t33006, NM(338), SITE(21371), t33007, uint32_t(1)); }); }), z_17794, yh_17147, H0_17144, f3_17139, dz_17131))}; call(t33004, t33003, t33005, uint32_t(2)); }); });
}
} }
}
(void)({ Value t33011 = c2_17118->v; ({ const Value t33010 = ({ const Value t33008[] = {G.BLACK6_1389, Value((0.13 * (1.0 - num(({ const Value t33009[] = {Value(((num(smear_17212->v) - 0.6) / 0.6))}; call(G.clamp_25, undefined, t33009, uint32_t(1)); })))))}; call(G.css_1312, undefined, t33008, uint32_t(2)); }); set(t33011, NM(131), t33010, SITE(21372)); t33010; }); });
(void)({ const double t33012 = 0.7; set(c2_17118->v, NM(135), Value(t33012), SITE(21373)); t33012; });
(void)({ const Value t33013 = c2_17118->v; invoke(t33013, NM(136), SITE(21374), nullptr, uint32_t(0)); });
(void)({ const Value t33014 = c2_17118->v; invoke(t33014, NM(132), SITE(21375), nullptr, uint32_t(0)); });
{ double i_17797 = 0.0;
for (; (i_17797 <= n3_17784); (i_17797 = (i_17797 + 1.0))) {
{
Value X_17798 = element(XS_17783, i_17797);
(void)({ const Value t33016 = c2_17118->v; const Value t33017 = element(t33016, (truthy(i_17797) ? TX(87) : TX(88))); ({ const Value t33018[] = {f2094(X_17798, z1_17788, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(add(({ const Value t33019 = world_17120; ({ const Value t33020[] = {X_17798}; invoke(t33019, NM(338), SITE(21376), t33020, uint32_t(1)); }); }), Value(0.12)), z1_17788, yh_17147, H0_17144, f3_17139, dz_17131))}; call(t33017, t33016, t33018, uint32_t(2)); }); });
}
} }
(void)({ Value t33024 = c2_17118->v; ({ const Value t33023 = ({ const Value t33021[] = {({ const Value t33022[] = {line8_17207->v, get(L2_17171->v, NM(62), SITE(21377)), Value(0.3)}; call(G.mixc_1313, undefined, t33022, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t33021, uint32_t(2)); }); set(t33024, NM(131), t33023, SITE(21378)); t33023; }); });
(void)({ const double t33025 = 1.2; set(c2_17118->v, NM(135), Value(t33025), SITE(21379)); t33025; });
(void)({ const Value t33026 = c2_17118->v; invoke(t33026, NM(136), SITE(21380), nullptr, uint32_t(0)); });
return undefined;
}
// dim6 52221
Value f1997(Value q2_18394, Value a2_18395, Box* tone3_17211, Value z_18385, Box* L2_17171, Box* ground4_17204, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; if (missing(a2_18395)) a2_18395 = Value(0.0); 
return ({ const Value t34847[] = {({ const Value t34848[] = {({ const Value t34849[] = {f2114(z_18385, ({ const Value t34850 = L2_17171->v; ({ const Value t34851[] = {({ const Value t34852[] = {q2_18394}; call(G.hex2_1311, undefined, t34852, uint32_t(1)); })}; invoke(t34850, NM(229), SITE(22465), t34851, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(22466)), Value((0.35 * num(get(L2_17171->v, NM(179), SITE(22467)))))}; call(G.mixc_1313, undefined, t34849, uint32_t(3)); }), G.BLACK6_1389, a2_18395}; call(G.mixc_1313, undefined, t34848, uint32_t(3)); })}; call(G.css_1312, undefined, t34847, uint32_t(1)); });
}
Value w1997(const Call& c) { (void)c; Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18385 = c.fn->held_()[1]; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17121 = c.fn->held_()[5]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1997(c[0], c[1], tone3_17211, z_18385, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); }
// function 53163
Value w2068(const Call& c) { (void)c;   Box* o_18852 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18853 = c.fn->held_()[1]; const Value H5_18854 = c.fn->held_()[2]; const Value beam2_18855 = c.fn->held_()[3]; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* mo_17125 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value world_17120 = c.fn->held_()[15]; Box* need3_17179 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* facing_17158 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box10_17119 = c.fn->held_()[31]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[33].b); const Value st4_17121 = c.fn->held_()[34]; Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return f2069(o_18852->v, z_18853, H5_18854, beam2_18855, f3_17139, dz_17131, tone3_17211, L2_17171, airy2_17209, pale2_17206, time_17133, c2_17118, PX_17150, PY_17151, mo_17125, world_17120, need3_17179, carX_17145, s2_17141, yh_17147, H0_17144, inTunnel_17228, facing_17158, sunX_17156, w_17123, near11_17254, keep4_17222, big3_17215, turn4_17135, view10_17152, along3_17319, box10_17119, right_17149, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218);
}
// get 49928
Value w2122(const Call& c) { (void)c;   Box* moves_19136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19136->v = Value(true));
return time_17133->v;
}
// r 55331
Value w2238(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19763 = c.fn->held_()[0]; const double g_19775 = num(c.fn->held_()[1]);  Value n3_19781 = c[0]; 
return ({ const Value t37813[] = {sd_19763, add(Value(1750.0), n3_19781), Value(g_19775)}; call(G.hash_29, undefined, t37813, uint32_t(3)); });
}
// mirror4 58557
Value f2319(Value K_20340, Value i0_20341, Value N8_20342, Value x02_20343, Value dx_20344, Value SP_20345, Value Y_20346, Value z_20347) { Globals& G = *now_; 
const Value t38920 = K_20340; needObject(t38920); Value c2_20348 = get(t38920, NM(99), SITE(24990)); Value css11_20349 = get(t38920, NM(188), SITE(24991)); Value L2_20350 = get(t38920, NM(190), SITE(24992)); double wet__20351 = ({ Value t38924 = ({ const Value t38921[] = {({ const Value t38923 = ({ const Value t38922 = get(get(K_20340, NM(91), SITE(24993)), NM(484), SITE(24994)); !t38922.none() ? t38922 : get(get(K_20340, NM(91), SITE(24995)), NM(463), SITE(24996)); }); !t38923.none() ? t38923 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t38921, uint32_t(3)); }); (num(t38924) * (1.0 - num(get(K_20340, NM(300), SITE(24997))))); });
if ((wet__20351 < 0.02)) {
return undefined;
}
Value on13_20352 = ({ const Value t38925[] = {K_20340, TX(1757)}; call(G.share_1632, undefined, t38925, uint32_t(2)); });
(void)({ const Value t38926[] = {N8_20342, Value(function(w2320, "", 1, {on13_20352, i0_20341, dx_20344}, 2)), Value(function(w2321, "", 2, {c2_20348, x02_20343, SP_20345, Y_20346, K_20340, css11_20349, L2_20350, z_20347, Value(wet__20351)}, 2))}; call(G.runs_1648, undefined, t38926, uint32_t(3)); });
return undefined;
}
// podium 58945
Value f2362(Value K_20647, Value P14_20648, Value W6_20649, Value H5_20650, double s2_20651) { Globals& G = *now_; 
double k_20652 = Jmod(s2_20651, 5.0); Value wall4_20653 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_20652);
(void)({ const Value t39435 = P14_20648; ({ const Value t39436[] = {Value(0.0), Value((-8.0)), W6_20649, add(H5_20650, Value(8.0)), wall4_20653}; invoke(t39435, NM(204), SITE(25316), t39436, uint32_t(5)); }); });
if ((k_20652 == 0.0)) {
{
{ double a3_20656 = 2.0;
for (; ({ double t39438 = a3_20656; (t39438 < (num(W6_20649) - 1.0)); }); (void)(a3_20656 = (a3_20656 + 4.6))) {
{
(void)({ const Value t39439 = P14_20648; ({ const Value t39440[] = {Value(a3_20656), Value(0.0), Value(1.3), Value((num(H5_20650) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t39439, NM(204), SITE(25317), t39440, uint32_t(6)); }); });
(void)({ const Value t39441 = P14_20648; ({ const Value t39442[] = {Value((a3_20656 + 0.9)), Value(0.0), Value(0.4), Value((num(H5_20650) - 2.6)), Value(0.2)}; invoke(t39441, NM(211), SITE(25318), t39442, uint32_t(5)); }); });
}
} }
(void)({ const Value t39443 = P14_20648; ({ const Value t39444[] = {Value((-1.0)), Value((num(H5_20650) - 2.6)), add(W6_20649, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t39443, NM(204), SITE(25319), t39444, uint32_t(5)); }); });
(void)({ const Value t39445 = P14_20648; ({ const Value t39446[] = {listed({listed({Value((num(W6_20649) * 0.3)), H5_20650}), listed({Value((num(W6_20649) * 0.5)), add(H5_20650, Value(4.6))}), listed({Value((num(W6_20649) * 0.7)), H5_20650})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t39445, NM(203), SITE(25320), t39446, uint32_t(2)); }); });
(void)({ const Value t39447 = P14_20648; ({ const Value t39448[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H5_20650}), listed({W6_20649, H5_20650}), listed({W6_20649, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t39447, NM(212), SITE(25321), t39448, uint32_t(3)); }); });
}
} else {
if (((k_20652 == 1.0) || (k_20652 == 3.0))) {
(void)({ const Value t39449[] = {K_20647, P14_20648, Value(function(w2363, "", 2, {W6_20649, H5_20650, Value(s2_20651)}, 2))}; call(G.alive_1366, undefined, t39449, uint32_t(3)); });
} else {
{
(void)({ const Value t39450 = P14_20648; ({ const Value t39451[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W6_20649) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H5_20650) * 0.5)), Value(s2_20651), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t39450, NM(214), SITE(25322), t39451, uint32_t(10)); }); });
(void)({ const Value t39452 = P14_20648; ({ const Value t39453[] = {Value((-0.6)), Value((num(H5_20650) - 1.4)), add(W6_20649, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t39452, NM(204), SITE(25323), t39453, uint32_t(5)); }); });
(void)({ const Value t39454[] = {K_20647, P14_20648, listed({listed({listed({Value(0.0), H5_20650}), listed({W6_20649, H5_20650})}), listed({listed({Value(0.0), Value((num(H5_20650) - 1.6))}), listed({W6_20649, Value((num(H5_20650) - 1.6))})})}), ({ Value t39455 = G.NEON2_1566; element(t39455, element(G.COLS2_1598, Jmod(s2_20651, 6.0))); })}; call(G.lightLine_1653, undefined, t39454, uint32_t(4)); });
}
}
}
double a2_20654 = (num(W6_20649) * 0.68); double w_20655 = (num(W6_20649) * 0.3);
(void)({ const Value t39456 = P14_20648; ({ const Value t39457[] = {Value(a2_20654), Value(4.6), Value(w_20655), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t39456, NM(204), SITE(25324), t39457, uint32_t(5)); }); });
for (Walk t39458(listed({Value(0.06), Value(0.94)})); t39458.next();) { Value u_20673 = t39458.now();
(void)({ const Value t39459 = P14_20648; ({ const Value t39460[] = {Value(((a2_20654 + (w_20655 * num(u_20673))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t39459, NM(204), SITE(25325), t39460, uint32_t(6)); }); });
}
if (less(get(get(K_20647, NM(190), SITE(25326)), NM(179), SITE(25327)), Value(0.02), 1)) {
(void)({ const Value t39461[] = {K_20647, P14_20648, Value(function(w2364, "", 2, {Value(a2_20654), Value(w_20655)}, 2))}; call(G.alive_1366, undefined, t39461, uint32_t(3)); });
}
return undefined;
}
// halo3 63687
Value f2421(Value K_21038) { Globals& G = *now_; 
double v_21039 = ({ Value t40422 = get(get(K_21038, NM(190), SITE(25858)), NM(179), SITE(25859)); (num(t40422) * num(({ const Value t40420 = get(K_21038, NM(90), SITE(25860)); ({ const Value t40421[] = {get(K_21038, NM(81), SITE(25861)), call(G.LIGHTS_1778, undefined, nullptr, uint32_t(0))}; invoke(t40420, NM(266), SITE(25862), t40421, uint32_t(2)); }); }))); });
if ((v_21039 < 0.03)) {
return undefined;
}
const Value t40423 = K_21038; needObject(t40423); Value c2_21040 = get(t40423, NM(99), SITE(25863)); Value L2_21041 = get(t40423, NM(190), SITE(25864)); Value y_21042 = ({ const Value t40424 = K_21038; ({ const Value t40425[] = {({ const Value t40426 = get(K_21038, NM(90), SITE(25865)); ({ const Value t40427[] = {get(K_21038, NM(81), SITE(25866))}; invoke(t40426, NM(338), SITE(25867), t40427, uint32_t(1)); }); }), Value(900.0)}; invoke(t40424, NM(261), SITE(25868), t40425, uint32_t(2)); }); }); double H5_21043 = (truthy(get(get(K_21038, NM(204), SITE(25871)), NM(155), SITE(25872))) ? (num(get(get(K_21038, NM(204), SITE(25869)), NM(155), SITE(25870))) * 0.42) : 340.0); Value g_21044 = ({ const Value t40428 = c2_21040; ({ const Value t40429[] = {Value(0.0), Value((num(y_21042) - H5_21043)), Value(0.0), y_21042}; invoke(t40428, NM(225), SITE(25873), t40429, uint32_t(4)); }); });
(void)({ const Value t40430 = g_21044; ({ const Value t40431[] = {Value(0.0), ({ const Value t40432 = K_21038; ({ const Value t40433[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t40432, NM(188), SITE(25874), t40433, uint32_t(2)); }); })}; invoke(t40430, NM(226), SITE(25875), t40431, uint32_t(2)); }); });
(void)({ const Value t40434 = g_21044; ({ const Value t40435[] = {Value(0.55), ({ const Value t40436 = K_21038; ({ const Value t40437[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_21039))}; invoke(t40436, NM(188), SITE(25876), t40437, uint32_t(2)); }); })}; invoke(t40434, NM(226), SITE(25877), t40435, uint32_t(2)); }); });
(void)({ const Value t40438 = g_21044; ({ const Value t40439[] = {Value(1.0), ({ const Value t40440 = K_21038; ({ const Value t40441[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_21039))}; invoke(t40440, NM(188), SITE(25878), t40441, uint32_t(2)); }); })}; invoke(t40438, NM(226), SITE(25879), t40439, uint32_t(2)); }); });
(void)({ const Value t40442 = g_21044; set(c2_21040, NM(49), t40442, SITE(25880)); t40442; });
(void)({ const Value t40443 = c2_21040; ({ const Value t40444[] = {get(get(K_21038, NM(204), SITE(25881)), NM(0), SITE(25882)), Value((num(y_21042) - H5_21043)), Value(({ Value t40445 = get(K_21038, NM(264), SITE(25883)); (num(t40445) - num(get(get(K_21038, NM(204), SITE(25884)), NM(0), SITE(25885)))); })), Value((H5_21043 + 4.0))}; invoke(t40443, NM(235), SITE(25886), t40444, uint32_t(4)); }); });
(void)({ L2_21041; undefined; });
return undefined;
}
// foot7 63747
Value f2429(Value K3_21105, Value P15_21106, Value q3_21107, double H5_21091, double W6_21089) { Globals& G = *now_; 
return ({ const Value t40576[] = {K3_21105, P15_21106, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H5_21091 * 0.7))}), listed({Value(W6_21089), Value((H5_21091 * 0.7))}), listed({Value(W6_21089), Value(0.0)})}), q3_21107, Value(0.5)}; call(G.LIT3_1656, undefined, t40576, uint32_t(5)); });
}
// q2 64463
Value f2446(double n3_21188, Value s2_21174) { Globals& G = *now_; 
return ({ const Value t40763[] = {s2_21174, Value(n3_21188)}; call(G.hash_29, undefined, t40763, uint32_t(2)); });
}
// function 66184
Value w2495(const Call& c) { (void)c;     Value q2_21499 = c[0]; 
return element(q2_21499, 1.0);
}
// basket 66682
Value f2523(Value S37_21793, double x_21794, double y_21795, double w_21796, double h4_21797, Value col_21798) { Globals& G = *now_; if (missing(col_21798)) col_21798 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t41974 = S37_21793; needObject(t41974); Value P14_21799 = get(t41974, NM(601), SITE(26895)); Value mat5_21800 = get(t41974, NM(197), SITE(26896));
(void)({ const Value t41975 = P14_21799; ({ const Value t41976[] = {listed({listed({Value((x_21794 - (w_21796 * 0.38))), Value(y_21795)}), listed({Value((x_21794 - (w_21796 / 2.0))), Value((y_21795 + h4_21797))}), listed({Value((x_21794 + (w_21796 / 2.0))), Value((y_21795 + h4_21797))}), listed({Value((x_21794 + (w_21796 * 0.38))), Value(y_21795)})}), ({ const Value t41977[] = {col_21798}; call(mat5_21800, undefined, t41977, uint32_t(1)); })}; invoke(t41975, NM(203), SITE(26897), t41976, uint32_t(2)); }); });
if (truthy(get(S37_21793, NM(349), SITE(26898)))) {
(void)({ const Value t41978 = P14_21799; ({ const Value t41979[] = {listed({listed({listed({Value((x_21794 - (w_21796 * 0.45))), Value((y_21795 + (h4_21797 * 0.5)))}), listed({Value((x_21794 + (w_21796 * 0.45))), Value((y_21795 + (h4_21797 * 0.5)))})})}), ({ const Value t41980[] = {S37_21793, Value(0.22)}; call(G.K__1885, undefined, t41980, uint32_t(2)); }), Value(0.7)}; invoke(t41978, NM(205), SITE(26899), t41979, uint32_t(3)); }); });
}
return undefined;
}
// h4 67583
Value f2553(double q2_22002, Value sd_21971, Box* i_21984, Value n3_21952) { Globals& G = *now_; 
return ({ const Value t42393[] = {sd_21971, Value((1400.0 + q2_22002)), i_21984->v, n3_21952}; call(G.hash_29, undefined, t42393, uint32_t(4)); });
}
// function 69947
Value w2632(const Call& c) { (void)c;     Value q2_22665 = c[0]; 
return ({ const Value t43873 = get(q2_22665, NM(1526), SITE(28032)); truthy(t43873) ? t43873 : Value(0.0); });
}
// q2 74601
Value f2735(double n3_23570, Value sd_23552, double b_23554) { Globals& G = *now_; 
return ({ const Value t45842[] = {sd_23552, Value((3300.0 + n3_23570)), Value(b_23554)}; call(G.hash_29, undefined, t45842, uint32_t(3)); });
}
// function 77776
Value w2769(const Call& c) { (void)c;   const Value dim6_23966 = c.fn->held_()[0]; const Value c2_23965 = c.fn->held_()[1];  Value p_23969 = c[0]; Value v_23970 = c[1]; Value t46522 = c[2]; if (t46522.undef()) t46522 = Value(true); Value s2_23971 = t46522; 
(void)({ const Value t46524 = ({ const Value t46523[] = {v_23970}; call(dim6_23966, undefined, t46523, uint32_t(1)); }); set(c2_23965, NM(49), t46524, SITE(29541)); t46524; });
(void)({ const Value t46525 = c2_23965; ({ const Value t46526[] = {p_23969}; invoke(t46525, NM(134), SITE(29542), t46526, uint32_t(1)); }); });
if (truthy(s2_23971)) {
(void)({ const Value t46527 = c2_23965; ({ const Value t46528[] = {p_23969}; invoke(t46527, NM(136), SITE(29543), t46528, uint32_t(1)); }); });
}
return undefined;
}
// sloughs 78247
Value f2797(Value K_24135, Value water5_24136, Value weed_24137) { Globals& G = *now_; 
const Value t46878 = K_24135; needObject(t46878); Value c2_24138 = get(t46878, NM(99), SITE(29731)); Value css11_24139 = get(t46878, NM(188), SITE(29732)); Value mixc12_24140 = get(t46878, NM(189), SITE(29733)); Value L2_24141 = get(t46878, NM(190), SITE(29734)); Value world_24142 = get(t46878, NM(90), SITE(29735)); Value PX_24143 = get(t46878, NM(260), SITE(29736)); Value PY_24144 = get(t46878, NM(261), SITE(29737)); Value box10_24145 = get(t46878, NM(204), SITE(29738)); Value right_24146 = get(t46878, NM(264), SITE(29739)); Value f3_24147 = get(t46878, NM(154), SITE(29740)); Value dz_24148 = get(t46878, NM(249), SITE(29741)); double m3_24149 = (num(f3_24147) / num(add(Value(68.0), dz_24148))); double a2_24150 = (std::floor(({ double t46882 = ({ Value t46881 = get(K_24135, NM(81), SITE(29742)); (num(t46881) - (({ Value t46880 = ({ const Value t46879[] = {get(K_24135, NM(81), SITE(29743)), Value(68.0)}; call(PX_24143, undefined, t46879, uint32_t(2)); }); (num(t46880) - num(get(box10_24145, NM(0), SITE(29744)))); }) / m3_24149)); }); (t46882 / G.POOL2_2240); })) - 1.0); double b_24151 = (std::ceil(({ Value t46885 = ({ Value t46884 = get(K_24135, NM(81), SITE(29745)); add(t46884, Value(((num(right_24146) - num(({ const Value t46883[] = {get(K_24135, NM(81), SITE(29746)), Value(68.0)}; call(PX_24143, undefined, t46883, uint32_t(2)); }))) / m3_24149))); }); (num(t46885) / G.POOL2_2240); })) + 1.0);
{ Box* i_24152 = box(Value(a2_24150));
for (bool t46886 = false;; t46886 = true) { if (t46886) { i_24152 = box(i_24152->v); (i_24152->v = Value((num(i_24152->v) + 1.0)));
 } if (!less(i_24152->v, Value(b_24151), 2)) break;
{
Value q2_24153 = ({ const Value t46887[] = {get(world_24142, NM(72), SITE(29747)), i_24152->v}; call(G.pool3_2241, undefined, t46887, uint32_t(2)); });
if ((!truthy(q2_24153) || less(({ const Value t46888[] = {K_24135, element(q2_24153, 0.0), TX(1917)}; call(G.share4_2247, undefined, t46888, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H5_24154 = ({ const Value t46889[] = {K_24135, element(q2_24153, 0.0)}; call(G.levOf_2246, undefined, t46889, uint32_t(2)); });
(void)({ const Value t46891 = ({ const Value t46890[] = {weed_24137}; call(css11_24139, undefined, t46890, uint32_t(1)); }); set(c2_24138, NM(49), t46891, SITE(29748)); t46891; });
(void)f2798(1.06, c2_24138, i_24152, PX_24143, q2_24153, PY_24144, H5_24154);
(void)({ const Value t46892 = c2_24138; invoke(t46892, NM(134), SITE(29749), nullptr, uint32_t(0)); });
(void)({ const Value t46894 = ({ const Value t46893[] = {water5_24136}; call(css11_24139, undefined, t46893, uint32_t(1)); }); set(c2_24138, NM(49), t46894, SITE(29750)); t46894; });
(void)f2798(1.0, c2_24138, i_24152, PX_24143, q2_24153, PY_24144, H5_24154);
(void)({ const Value t46895 = c2_24138; invoke(t46895, NM(134), SITE(29751), nullptr, uint32_t(0)); });
if (less(get(L2_24141, NM(223), SITE(29752)), Value(0.05), 1)) {
{
(void)({ const Value t46898 = ({ const Value t46896[] = {({ const Value t46897[] = {get(L2_24141, NM(238), SITE(29753)), G.WHITE16_2209, Value(0.3)}; call(mixc12_24140, undefined, t46897, uint32_t(3)); }), Value((0.26 * num(get(L2_24141, NM(223), SITE(29754)))))}; call(css11_24139, undefined, t46896, uint32_t(2)); }); set(c2_24138, NM(49), t46898, SITE(29755)); t46898; });
(void)({ const Value t46899 = c2_24138; invoke(t46899, NM(132), SITE(29756), nullptr, uint32_t(0)); });
{ double e_24161 = 0.0;
for (; (e_24161 < 5.0); (e_24161 = (e_24161 + 1.0))) {
{
double z_24162 = (60.0 + (6.0 * num(({ const Value t46901[] = {i_24152->v, Value(e_24161), Value(7.0)}; call(G.hash_29, undefined, t46901, uint32_t(3)); }))));
(void)({ const Value t46902 = c2_24138; ({ const Value t46903[] = {({ const Value t46904[] = {({ Value t46907 = element(q2_24153, 0.0); add(t46907, Value(({ double t46906 = (num(element(q2_24153, 1.0)) * 1.3); (t46906 * (num(({ const Value t46905[] = {i_24152->v, Value(e_24161), Value(8.0)}; call(G.hash_29, undefined, t46905, uint32_t(3)); })) - 0.5)); }))); }), Value(z_24162)}; call(PX_24143, undefined, t46904, uint32_t(2)); }), ({ const Value t46908[] = {H5_24154, Value(z_24162)}; call(PY_24144, undefined, t46908, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t46909[] = {i_24152->v, Value(e_24161), Value(9.0)}; call(G.hash_29, undefined, t46909, uint32_t(3)); })))) * m3_24149)), Value(0.9)}; invoke(t46902, NM(227), SITE(29757), t46903, uint32_t(4)); }); });
}
} }
(void)({ const Value t46910 = c2_24138; invoke(t46910, NM(134), SITE(29758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46915 = ({ const Value t46911[] = {({ const Value t46912[] = {weed_24137, ({ const Value t46913 = L2_24141; ({ const Value t46914[] = {listed({Value(150.0), Value(170.0), Value(84.0)})}; invoke(t46913, NM(229), SITE(29759), t46914, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_24140, undefined, t46912, uint32_t(3)); })}; call(css11_24139, undefined, t46911, uint32_t(1)); }); set(c2_24138, NM(49), t46915, SITE(29760)); t46915; });
(void)({ const Value t46916 = c2_24138; invoke(t46916, NM(132), SITE(29761), nullptr, uint32_t(0)); });
{ double e_24163 = 0.0;
for (; (e_24163 < 9.0); (e_24163 = (e_24163 + 1.0))) {
{
double z_24164 = (59.5 + (7.0 * num(({ const Value t46918[] = {i_24152->v, Value(e_24163), Value(10.0)}; call(G.hash_29, undefined, t46918, uint32_t(3)); })))); Value x_24165 = ({ const Value t46919[] = {({ Value t46922 = element(q2_24153, 0.0); add(t46922, Value(({ double t46921 = (num(element(q2_24153, 1.0)) * 1.5); (t46921 * (num(({ const Value t46920[] = {i_24152->v, Value(e_24163), Value(11.0)}; call(G.hash_29, undefined, t46920, uint32_t(3)); })) - 0.5)); }))); }), Value(z_24164)}; call(PX_24143, undefined, t46919, uint32_t(2)); }); double w_24166 = ((0.3 + (0.4 * num(({ const Value t46923[] = {i_24152->v, Value(e_24163), Value(12.0)}; call(G.hash_29, undefined, t46923, uint32_t(3)); })))) * m3_24149);
(void)({ const Value t46924 = c2_24138; ({ const Value t46925[] = {add(x_24165, Value(w_24166)), ({ const Value t46926[] = {H5_24154, Value(z_24164)}; call(PY_24144, undefined, t46926, uint32_t(2)); })}; invoke(t46924, NM(139), SITE(29762), t46925, uint32_t(2)); }); });
(void)({ const Value t46927 = c2_24138; ({ const Value t46928[] = {x_24165, ({ const Value t46929[] = {H5_24154, Value(z_24164)}; call(PY_24144, undefined, t46929, uint32_t(2)); }), Value(w_24166), Value(Jmax(0.6, (w_24166 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46927, NM(133), SITE(29763), t46928, uint32_t(7)); }); });
}
} }
(void)({ const Value t46930 = c2_24138; invoke(t46930, NM(134), SITE(29764), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// either3 78476
Value f2815(Value k_24360, Value A3_24357, Value B8_24358) { 
return ({ const Value t47255 = element(A3_24357, k_24360); truthy(t47255) ? t47255 : element(B8_24358, k_24360); });
}
// function 78563
Value w2820(const Call& c) { (void)c;     Value __24423 = c[0]; Value e_24424 = c[1]; 
return listed({Value((3.0 + (num(e_24424) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_24424) * 1.6)))))});
}
// r 80459
Value f2844(double n3_24651, Value K_24640, Value i_24641) { Globals& G = *now_; 
return ({ const Value t48176[] = {get(get(K_24640, NM(90), SITE(30350)), NM(72), SITE(30351)), Value((2760.0 + n3_24651)), i_24641}; call(G.hash_29, undefined, t48176, uint32_t(3)); });
}
// r 83367
Value f2900(double n3_25058, Value Q_25046, double z_25047, Box* i_25053) { Globals& G = *now_; 
return ({ const Value t49039[] = {get(Q_25046, NM(72), SITE(31002)), Value((7140.0 + n3_25058)), Value(double(i32(z_25047) | i32(0.0))), i_25053->v}; call(G.hash_29, undefined, t49039, uint32_t(4)); });
}
// function 83938
Value w2968(const Call& c) { (void)c;   const Value Q_25437 = c.fn->held_()[0];  Value q2_25452 = c[0]; 
return add(({ const Value t49964 = Q_25437; ({ const Value t49965[] = {q2_25452}; invoke(t49964, NM(336), SITE(31586), t49965, uint32_t(1)); }); }), Value(0.3));
}
// rockAt 84220
Value f3001(double u_25661, Value mixc12_25644, Value day17_25651) { 
return ({ const Value t50608[] = {({ const Value t50609[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_25661)}; call(mixc12_25644, undefined, t50609, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_25651))))}; call(mixc12_25644, undefined, t50608, uint32_t(3)); });
}
// t 84474
Value f3022(Value q2_25812, Value K_25796) { 
return ({ const Value t50956 = K_25796; ({ const Value t50957[] = {({ const Value t50958 = K_25796; ({ const Value t50959[] = {({ const Value t50960 = get(K_25796, NM(190), SITE(32123)); ({ const Value t50961[] = {q2_25812}; invoke(t50960, NM(229), SITE(32124), t50961, uint32_t(1)); }); }), get(get(K_25796, NM(190), SITE(32125)), NM(62), SITE(32126)), Value(0.1)}; invoke(t50958, NM(189), SITE(32127), t50959, uint32_t(3)); }); })}; invoke(t50956, NM(188), SITE(32128), t50957, uint32_t(1)); }); });
}
// function 84631
Value w3038(const Call& c) { (void)c;   const Value c2_25904 = c.fn->held_()[0];  Value q2_25929 = c[0]; Value i_25930 = c[1]; 
return ({ const Value t51250 = c2_25904; const Value t51251 = element(t51250, (truthy(i_25930) ? TX(87) : TX(88))); ({ const Value t51252[] = {element(q2_25929, 0.0), element(q2_25929, 1.0)}; call(t51251, t51250, t51252, uint32_t(2)); }); });
}
// extra 86529
Value f3157(Value K_26804, Value o_26805, Value z_26806, Value H5_26807) { Globals& G = *now_; 
const Value t53066 = K_26804; needObject(t53066); Value c2_26808 = get(t53066, NM(99), SITE(33443)); Value L2_26809 = get(t53066, NM(190), SITE(33444)); Value time_26810 = get(t53066, NM(94), SITE(33445)); double m3_26811 = ({ Value t53067 = get(K_26804, NM(154), SITE(33446)); (num(t53067) / num(add(z_26806, get(K_26804, NM(249), SITE(33447))))); });
if ((m3_26811 < 5.0)) {
return undefined;
}
if (equal(get(o_26805, NM(107), SITE(33448)), TX(2050))) {
{
Value x_26813 = ({ const Value t53068 = K_26804; ({ const Value t53069[] = {get(o_26805, NM(81), SITE(33449)), z_26806}; invoke(t53068, NM(260), SITE(33450), t53069, uint32_t(2)); }); }); Value y_26814 = ({ const Value t53070 = K_26804; ({ const Value t53071[] = {({ const Value t53072[] = {get(o_26805, NM(81), SITE(33451))}; call(H5_26807, undefined, t53072, uint32_t(1)); }), z_26806}; invoke(t53070, NM(261), SITE(33452), t53071, uint32_t(2)); }); }); double a2_26815 = (0.55 + (0.25 * std::sin(num(({ double t53074 = (num(time_26810) * 1.3); add(Value(t53074), ({ const Value t53073 = get(o_26805, NM(1), SITE(33453)); truthy(t53073) ? t53073 : Value(0.0); })); })))));
(void)({ const Value t53075 = c2_26808; invoke(t53075, NM(54), SITE(33454), nullptr, uint32_t(0)); });
(void)({ const Value t53076 = c2_26808; ({ const Value t53077[] = {x_26813, y_26814}; invoke(t53076, NM(153), SITE(33455), t53077, uint32_t(2)); }); });
(void)({ const Value t53078 = c2_26808; ({ const Value t53079[] = {Value(1.0), Value(0.16)}; invoke(t53078, NM(128), SITE(33456), t53079, uint32_t(2)); }); });
(void)({ const Value t53080[] = {K_26804, Value(0.0), Value(0.0), Value((3.4 * m3_26811)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L2_26809, NM(179), SITE(33457))))) * a2_26815) + 0.12))}; call(G.glow2_1917, undefined, t53080, uint32_t(6)); });
(void)({ const Value t53081 = c2_26808; invoke(t53081, NM(61), SITE(33458), nullptr, uint32_t(0)); });
(void)f2250(K_26804, o_26805, z_26806, H5_26807, 0.0, Value(function(w3158, "", 1, {K_26804, Value(a2_26815), Value(m3_26811)}, 2)));
return undefined;
}
}
Value seats2_26812 = ({ Value t53082 = made(SHAPE(494), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t53082, get(o_26805, NM(107), SITE(33459))); });
if ((equal(get(o_26805, NM(107), SITE(33460)), TX(2051)) && less(get(L2_26809, NM(179), SITE(33461)), Value(0.05), 1))) {
(void)f2250(K_26804, o_26805, z_26806, H5_26807, 0.0, Value(function(w3159, "", 1, {K_26804, L2_26809}, 2)));
}
if (truthy(seats2_26812)) {
(void)f2250(K_26804, o_26805, z_26806, H5_26807, 0.0, Value(function(w3160, "", 2, {L2_26809, K_26804, o_26805, seats2_26812}, 2)));
}
if ((equal(get(o_26805, NM(107), SITE(33462)), TX(195)) || equal(get(o_26805, NM(107), SITE(33463)), TX(2052)))) {
{
Value x_26830 = ({ const Value t53083 = K_26804; ({ const Value t53084[] = {get(o_26805, NM(81), SITE(33464)), z_26806}; invoke(t53083, NM(260), SITE(33465), t53084, uint32_t(2)); }); }); Value y_26831 = ({ const Value t53085 = K_26804; ({ const Value t53086[] = {({ Value t53088 = ({ const Value t53087[] = {get(o_26805, NM(81), SITE(33466))}; call(H5_26807, undefined, t53087, uint32_t(1)); }); add(t53088, Value((equal(get(o_26805, NM(107), SITE(33467)), TX(195)) ? 3.5 : 2.3))); }), z_26806}; invoke(t53085, NM(261), SITE(33468), t53086, uint32_t(2)); }); });
if ((Jmod((num(time_26810) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t53089[] = {K_26804, add(x_26830, Value((({ Value t53090 = get(o_26805, NM(85), SITE(33469)); (num(t53090) * (equal(get(o_26805, NM(107), SITE(33470)), TX(195)) ? 2.4 : 1.0)); }) * m3_26811))), y_26831, Value((2.6 * m3_26811)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L2_26809, NM(179), SITE(33471))))))}; call(G.glow2_1917, undefined, t53089, uint32_t(6)); });
}
}
}
(void)({ G.clamp_25; undefined; });
return undefined;
}
// function 87275
Value w3191(const Call& c) { (void)c;   const Value X_27083 = c.fn->held_()[0];  Value b_27099 = c[0]; 
return Value(((equal(get(b_27099, NM(9), SITE(33900)), TX(41)) && less(X_27083, Value((num(get(b_27099, NM(81), SITE(33901))) - 3.0)), 1)) && less(X_27083, add(get(b_27099, NM(82), SITE(33902)), Value(3.0)), 0)));
}
// plan2 89314
Value f3271(Value K_27667, Value rows2_27668, Value key7_27669, Value before2_27670) { Globals& G = *now_; 
const Value t54873 = K_27667; needObject(t54873); Value world_27671 = get(t54873, NM(90), SITE(34603)); Value sd_27672 = get(world_27671, NM(72), SITE(34604)); double L0_27673 = (num(get(get(K_27667, NM(204), SITE(34605)), NM(0), SITE(34606))) - 80.0); double nb_27674 = std::ceil(({ double t54874 = (num(add(get(K_27667, NM(264), SITE(34607)), Value(160.0))) - L0_27673); (t54874 / G.BIN2_2712); })); Value hide_27675 = ({ const Value t54878 = before2_27670; truthy(t54878) ? t54878 : ({ const Value t54876 = ({ const Value t54875[] = {Value(nb_27674)}; construct(global(NM(485), SITE(34608)), t54875, uint32_t(1)); }); ({ const Value t54877[] = {Value(100000.0)}; invoke(t54876, NM(134), SITE(34609), t54877, uint32_t(1)); }); }); }); Value out7_27676 = Value(object());
if ((!truthy(before2_27670) && equal(get(G.NOTE_2699, NM(90), SITE(34610)), world_27671))) {
for (Walk t54879(get(G.NOTE_2699, NM(156), SITE(34611))); t54879.next();) { const Value t54880 = listOf(t54879.now()); Value X_27687 = element(t54880, 0.0); Value w_27688 = element(t54880, 1.0); Value top2_27689 = element(t54880, 2.0); Value Z5_27690 = element(t54880, 3.0);
(void)({ Value t54889 = ({ const Value t54881 = K_27667; ({ const Value t54882[] = {X_27687, Z5_27690}; invoke(t54881, NM(260), SITE(34612), t54882, uint32_t(2)); }); }); Value t54890 = ({ const Value t54883 = K_27667; ({ const Value t54884[] = {add(X_27687, w_27688), Z5_27690}; invoke(t54883, NM(260), SITE(34613), t54884, uint32_t(2)); }); }); f3272(t54889, t54890, add(({ const Value t54885 = K_27667; ({ const Value t54886[] = {add(({ const Value t54887 = world_27671; ({ const Value t54888[] = {X_27687}; invoke(t54887, NM(338), SITE(34614), t54888, uint32_t(1)); }); }), top2_27689), Z5_27690}; invoke(t54885, NM(261), SITE(34615), t54886, uint32_t(2)); }); }), Value(2.0)), L0_27673, nb_27674, hide_27675); });
}
}
for (Walk t54891(rows2_27668); t54891.next();) { Value z_27691 = t54891.now();
{
Value l_27692 = ({ const Value t54892 = Value(array()); put(out7_27676, z_27691, t54892); t54892; }); Value G14_27693 = element(G.GRID_2711, z_27691); double m3_27694 = ({ Value t54893 = get(K_27667, NM(154), SITE(34616)); (num(t54893) / num(add(z_27691, get(K_27667, NM(249), SITE(34617))))); });
{ Box* i_27695 = box(Value((std::floor((({ Value t54898 = get(K_27667, NM(81), SITE(34618)); (num(t54898) - ((({ Value t54897 = ({ const Value t54895 = K_27667; ({ const Value t54896[] = {get(K_27667, NM(81), SITE(34619)), z_27691}; invoke(t54895, NM(260), SITE(34620), t54896, uint32_t(2)); }); }); (num(t54897) - num(get(get(K_27667, NM(204), SITE(34621)), NM(0), SITE(34622)))); }) + 60.0) / m3_27694)); }) / num(G14_27693))) - 1.0)));
for (bool t54894 = false;; t54894 = true) { if (t54894) { i_27695 = box(i_27695->v); (i_27695->v = Value((num(i_27695->v) + 1.0)));
 } if (!({ Value t54903 = i_27695->v; less(t54903, Value(std::ceil((num(({ Value t54902 = get(K_27667, NM(81), SITE(34623)); add(t54902, Value((({ Value t54901 = add(get(K_27667, NM(264), SITE(34624)), Value(60.0)); (num(t54901) - num(({ const Value t54899 = K_27667; ({ const Value t54900[] = {get(K_27667, NM(81), SITE(34625)), z_27691}; invoke(t54899, NM(260), SITE(34626), t54900, uint32_t(2)); }); }))); }) / m3_27694))); })) / num(G14_27693)))), 2); })) break;
{
Value r_27696 = Value(function(w3274, "r", 1, {sd_27672, z_27691, Value(reinterpret_cast<uint64_t>(i_27695), 0)}, 2)); double X_27697 = (num(({ Value t54904 = i_27695->v; add(t54904, Value((0.16 * num(f3274(Value(20.0), sd_27672, z_27691, i_27695))))); })) * num(G14_27693)); Value on13_27698 = ({ const Value t54905 = world_27671; ({ const Value t54906[] = {Value(X_27697), Value(function(w3275, "", 1, {key7_27669}, 2))}; invoke(t54905, NM(266), SITE(34627), t54906, uint32_t(2)); }); });
if (((less(on13_27698, Value(0.1), 0) || less(f3274(Value(0.0), sd_27672, z_27691, i_27695), Value(0.93), 1)) || (less(({ const Value t54907 = world_27671; ({ const Value t54908[] = {Value(X_27697), Value(function(w3276, "", 1, {}, 2))}; invoke(t54907, NM(266), SITE(34628), t54908, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t54909 = get(K_27667, NM(62), SITE(34629)); ({ const Value t54910[] = {Value((X_27697 + 8.0)), z_27691}; invoke(t54909, NM(6), SITE(34630), t54910, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_27691, Value(260.0)) && (equal(get(get(({ const Value t54911 = world_27671; ({ const Value t54912[] = {Value(X_27697)}; invoke(t54911, NM(64), SITE(34631), t54912, uint32_t(1)); }); }), NM(65), SITE(34632)), NM(351), SITE(34633)), TX(2064)) || equal(get(get(({ const Value t54913 = world_27671; ({ const Value t54914[] = {Value(X_27697)}; invoke(t54913, NM(64), SITE(34634), t54914, uint32_t(1)); }); }), NM(65), SITE(34635)), NM(351), SITE(34636)), TX(1768))))) {
continue;
}
double cl_27699 = (equal(key7_27669, TX(2063)) ? (0.34 + (0.8 * num(({ const Value t54915[] = {({ const Value t54916[] = {sd_27672, add(Value(4390.0), z_27691), Value((X_27697 / 520.0))}; call(G.noise_30, undefined, t54916, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_28, undefined, t54915, uint32_t(3)); })))) : 1.0); Value ch2_27700 = ({ const Value t54917 = world_27671; ({ const Value t54918[] = {Value(X_27697)}; invoke(t54917, NM(64), SITE(34637), t54918, uint32_t(1)); }); }); Value lk_27701 = get(get(ch2_27700, NM(65), SITE(34638)), NM(351), SITE(34639)); double mid6_27702 = (num(({ Value t54919 = get(ch2_27700, NM(324), SITE(34640)); add(t54919, get(ch2_27700, NM(82), SITE(34641))); })) / 2.0); double gap3_27703 = (truthy(get(get(ch2_27700, NM(65), SITE(34642)), NM(1602), SITE(34643))) ? (22.0 + (num(z_27691) * 0.13)) : 0.0);
if (truthy(({ const Value t54921 = ({ const double t54920 = gap3_27703; !truthy(t54920) ? Value(t54920) : Value((std::fabs(((X_27697 + (num(G14_27693) / 2.0)) - mid6_27702)) < gap3_27703)); }); !truthy(t54921) ? t54921 : Value(less(z_27691, Value(1000.0), 0)); }))) {
continue;
}
double big3_27704 = (((equal(lk_27701, TX(2065)) || equal(lk_27701, TX(2066))) || equal(lk_27701, TX(1763))) ? 0.5 : ((equal(lk_27701, TX(1768)) || equal(lk_27701, TX(2064))) ? 1.0 : 1.15)); double tall_27705 = Jpow(num(f3274(Value(1.0), sd_27672, z_27691, i_27695)), 2.0); double h4_27706 = ({ double t54922 = Jmax(9.0, ((((less(z_27691, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3274(Value(2.0), sd_27672, z_27691, i_27695)))) + (100.0 * tall_27705)) : (less(z_27691, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3274(Value(2.0), sd_27672, z_27691, i_27695)))) + (170.0 * tall_27705)) : ((50.0 + (70.0 * num(f3274(Value(2.0), sd_27672, z_27691, i_27695)))) + (190.0 * tall_27705)))) * big3_27704) * cl_27699) * Jmin(1.25, num(on13_27698)))); (t54922 * (equal(lk_27701, TX(1763)) ? 0.5 : 1.0)); }); double w_27707 = ({ double t54923 = (num(G14_27693) * 0.96); Jmin(t54923, ((h4_27706 > 90.0) ? (26.0 + (16.0 * num(f3274(Value(3.0), sd_27672, z_27691, i_27695)))) : (15.0 + (22.0 * num(f3274(Value(3.0), sd_27672, z_27691, i_27695)))))); }); Value x_27708 = ({ const Value t54924 = K_27667; ({ const Value t54925[] = {Value(X_27697), z_27691}; invoke(t54924, NM(260), SITE(34644), t54925, uint32_t(2)); }); }); double W6_27709 = (w_27707 * m3_27694); double H5_27710 = (h4_27706 * m3_27694);
if ((less(x_27708, add(get(K_27667, NM(264), SITE(34645)), Value(60.0)), 1) || ({ Value t54926 = add(x_27708, Value(W6_27709)); less(t54926, Value((num(get(get(K_27667, NM(204), SITE(34646)), NM(0), SITE(34647))) - 60.0)), 0); }))) {
continue;
}
Value y_27711 = add(({ const Value t54927 = K_27667; ({ const Value t54928[] = {({ const Value t54929 = get(K_27667, NM(62), SITE(34648)); ({ const Value t54930[] = {({ const Value t54931[] = {Value((X_27697 + (w_27707 / 2.0))), Value(({ Value t54935 = get(K_27667, NM(81), SITE(34649)); (num(t54935) - (({ Value t54934 = ({ const Value t54932 = K_27667; ({ const Value t54933[] = {get(K_27667, NM(81), SITE(34650)), z_27691}; invoke(t54932, NM(260), SITE(34651), t54933, uint32_t(2)); }); }); (num(t54934) - num(get(get(K_27667, NM(204), SITE(34652)), NM(0), SITE(34653)))); }) / m3_27694)); })), ({ Value t54939 = get(K_27667, NM(81), SITE(34654)); add(t54939, Value((({ Value t54938 = get(K_27667, NM(264), SITE(34655)); (num(t54938) - num(({ const Value t54936 = K_27667; ({ const Value t54937[] = {get(K_27667, NM(81), SITE(34656)), z_27691}; invoke(t54936, NM(260), SITE(34657), t54937, uint32_t(2)); }); }))); }) / m3_27694))); })}; call(G.clamp_25, undefined, t54931, uint32_t(3)); }), z_27691}; invoke(t54929, NM(6), SITE(34658), t54930, uint32_t(2)); }); }), z_27691}; invoke(t54927, NM(261), SITE(34659), t54928, uint32_t(2)); }); }), Value(3.0)); double t_27712 = (num(y_27711) - H5_27710); bool glass3_27713 = ((h4_27706 > 70.0) ? less(f3274(Value(4.0), sd_27672, z_27691, i_27695), Value(0.72), 0) : less(f3274(Value(4.0), sd_27672, z_27691, i_27695), Value(0.16), 0)); double u_27714 = double(i32((num(f3274(Value(5.0), sd_27672, z_27691, i_27695)) * 7.0)) | i32(0.0)); Value kind3_27715 = (glass3_27713 ? TX(2067) : (less(f3274(Value(6.0), sd_27672, z_27691, i_27695), Value(0.4), 0) ? TX(2068) : (less(f3274(Value(6.0), sd_27672, z_27691, i_27695), Value(0.7), 0) ? TX(2069) : TX(2070)))); double cw_27716 = ((glass3_27713 ? 3.0 : (equal(kind3_27715, TX(2070)) ? 6.4 : 3.2)) * m3_27694); double cr_27717 = ((glass3_27713 ? 4.0 : 3.2) * m3_27694);
double D9_27718 = (less(z_27691, Value(600.0), 0) ? Jmin(w_27707, 20.0) : 0.0); Value lx2_27719 = ({ const Value t54940 = K_27667; ({ const Value t54941[] = {Value(X_27697), add(z_27691, Value(D9_27718))}; invoke(t54940, NM(260), SITE(34660), t54941, uint32_t(2)); }); }); Value rx_27720 = ({ const Value t54942 = K_27667; ({ const Value t54943[] = {Value((X_27697 + w_27707)), add(z_27691, Value(D9_27718))}; invoke(t54942, NM(260), SITE(34661), t54943, uint32_t(2)); }); }); Value low9_27721 = f3273((Jmin(num(x_27708), num(lx2_27719)) - 1.0), (Jmax(num(add(x_27708, Value(W6_27709))), num(rx_27720)) + 1.0), K_27667, L0_27673, nb_27674, hide_27675);
if (less(low9_27721, Value((t_27712 - (18.0 * m3_27694))), 2)) {
continue;
}
Value form_27722 = ((h4_27706 > 80.0) ? f3274(Value(7.0), sd_27672, z_27691, i_27695) : Value(1.0));
(void)({ const Value t54944 = l_27692; ({ const Value t54945[] = {made(SHAPE(506), {r_27696, i_27695->v, Value(X_27697), lk_27701, Value(w_27707), Value(h4_27706), x_27708, Value(W6_27709), Value(H5_27710), y_27711, Value(t_27712), Value(glass3_27713), Value(u_27714), kind3_27715, Value(cw_27716), Value(cr_27717), form_27722, Value(Jmin(num(y_27711), num(add(low9_27721, Value(1.0)))))})}; invoke(t54944, NM(5), SITE(34662), t54945, uint32_t(1)); }); });
}
} }
for (Walk t54946(l_27692); t54946.next();) { Value q2_27726 = t54946.now();
(void)({ Value t54949 = get(q2_27726, NM(0), SITE(34663)); Value t54950 = ({ Value t54947 = get(q2_27726, NM(0), SITE(34664)); add(t54947, get(q2_27726, NM(736), SITE(34665))); }); f3272(t54949, t54950, add(({ Value t54948 = get(q2_27726, NM(93), SITE(34666)); add(t54948, Value((less(get(q2_27726, NM(355), SITE(34671)), Value(0.2), 0) ? (10.0 * m3_27694) : (less(get(q2_27726, NM(355), SITE(34670)), Value(0.42), 0) ? (0.3 * num(get(q2_27726, NM(176), SITE(34667)))) : (less(get(q2_27726, NM(355), SITE(34669)), Value(0.56), 0) ? (0.3 * num(get(q2_27726, NM(736), SITE(34668)))) : 0.0))))); }), Value(1.0)), L0_27673, nb_27674, hide_27675); });
}
}
}
return made(SHAPE(507), {out7_27676, hide_27675});
}
// function 90646
Value w3407(const Call& c) { (void)c;     Value K2_28658 = c[0]; Value P14_28659 = c[1]; Value r_28660 = c[2]; Value i_28661 = c[3]; Value G14_28662 = c[4]; Value X_28663 = c[5]; 
double n3_28664 = std::fabs(num(i_28661));
if (less(({ const Value t57435[] = {Value(1.0)}; call(r_28660, undefined, t57435, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3408(K2_28658, P14_28659, (num(G14_28662) / 2.0), 10.0, Value(n3_28664));
}
} else {
if (less(({ const Value t57436[] = {Value(1.0)}; call(r_28660, undefined, t57436, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3399(K2_28658, P14_28659, 0.2, (num(G14_28662) * 0.48), (n3_28664 * 2.0), X_28663);
(void)({ double t57437 = (num(G14_28662) * 0.52); f3399(K2_28658, P14_28659, t57437, (num(G14_28662) * 0.46), ((n3_28664 * 2.0) + 1.0), X_28663); });
}
} else {
(void)f3401(K2_28658, P14_28659, 0.3, (num(G14_28662) - 0.8), n3_28664, X_28663);
}
}
return undefined;
}
// function 95964
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const double S03_29634 = num(c.fn->held_()[0]); const Value S110_29635 = c.fn->held_()[1]; const Value P14_29632 = c.fn->held_()[2]; const double step3_29638 = num(c.fn->held_()[3]); const Value at11_29633 = c.fn->held_()[4];  Value q2_29706 = c[0]; 
return ((less(element(q2_29706, 0.0), Value((S03_29634 - 0.000001)), 3) && ({ Value t60021 = element(q2_29706, 0.0); less(t60021, add(S110_29635, Value(0.000001)), 2); })) ? ({ Value t60020 = ({ const Value t60018[] = {Value(S03_29634), ({ const Value t60019[] = {S110_29635, element(q2_29706, 0.0)}; call(G.min10_2909, undefined, t60019, uint32_t(2)); })}; call(G.max10_2910, undefined, t60018, uint32_t(2)); }); f3532(t60020, element(q2_29706, 1.0), P14_29632, S03_29634, step3_29638, at11_29633); }) : null);
}
// bb 98214
double f3603(Value y_30178, Box* B8_30149, Box* D9_30150, Value o_30164, Value r4_30158, Value rise_30165, Value rear2_30167) { Globals& G = *now_; 
return ({ Value t61289 = add(add(B8_30149->v, D9_30150->v), o_30164); (num(t61289) - (num(({ const Value t61288[] = {Value(((num(y_30178) - num(get(r4_30158, NM(598), SITE(38231)))) / num(rise_30165)))}; call(G.clamp_25, undefined, t61288, uint32_t(1)); })) * num(rear2_30167))); });
}
Value w3603(const Call& c) { (void)c; Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_30164 = c.fn->held_()[2]; const Value r4_30158 = c.fn->held_()[3]; const Value rise_30165 = c.fn->held_()[4]; const Value rear2_30167 = c.fn->held_()[5]; return Value(f3603(c[0], B8_30149, D9_30150, o_30164, r4_30158, rise_30165, rear2_30167)); }
// cuts 98305
Value f3634(Value b_30322, Box* over18_30155, Value f3_30115, Value s2_30137) { Globals& G = *now_; 
if (truthy(({ const Value t61407 = lengthOf(over18_30155->v, SITE(38297)); truthy(t61407) ? t61407 : get(over18_30155->v, NM(825), SITE(38298)); }))) {
return over18_30155->v;
}
for (Walk t61408(get(f3_30115, NM(156), SITE(38299))); t61408.next();) { Value q2_30323 = t61408.now();
{
if (((equal(q2_30323, s2_30137) || ({ Value t61409 = get(q2_30323, NM(86), SITE(38300)); less(t61409, get(s2_30137, NM(86), SITE(38301)), 0); })) || equal(get(q2_30323, NM(1640), SITE(38302)), TX(2240)))) {
continue;
}
Value bs_30324 = ({ const Value t61410[] = {Value(({ Value t61411 = get(q2_30323, NM(598), SITE(38303)); Jmax(num(t61411), num(get(s2_30137, NM(598), SITE(38304)))); }))}; call(b_30322, undefined, t61410, uint32_t(1)); });
bool level2_30325 = (less(({ const Value t61412[] = {Value((num(get(q2_30323, NM(169), SITE(38305))) - num(bs_30324)))}; call(G.abs10_2978, undefined, t61412, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t61413[] = {get(q2_30323, NM(599), SITE(38306))}; call(b_30322, undefined, t61413, uint32_t(1)); }), bs_30324));
for (Walk t61414(listed({(level2_30325 ? null : q2_30323), get(q2_30323, NM(209), SITE(38307))})); t61414.next();) { Value e_30326 = t61414.now();
if (truthy(({ const Value t61416 = e_30326; !truthy(t61416) ? t61416 : Value(less(({ const Value t61415[] = {get(e_30326, NM(297), SITE(38308)), get(e_30326, NM(597), SITE(38309)), Value((num(get(s2_30137, NM(297), SITE(38310))) - 2.0)), add(get(s2_30137, NM(597), SITE(38311)), Value(2.0))}; call(G.cross2_2987, undefined, t61415, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t61417 = over18_30155->v; ({ const Value t61418[] = {({ const Value t61419[] = {e_30326}; call(G.hull3_2998, undefined, t61419, uint32_t(1)); })}; invoke(t61417, NM(5), SITE(38312), t61418, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t61420 = 1.0; set(over18_30155->v, NM(825), Value(t61420), SITE(38313)); t61420; });
return over18_30155->v;
}
// box10 98446
Value f3666(Value l_30472) { 
return ({ const Value t61589 = l_30472; ({ const Value t61590[] = {Value(function(w3667, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t61589, NM(473), SITE(38440), t61590, uint32_t(2)); }); });
}
// Q 99969
Value f3807(Value x_31388, Value y_31389, Value c2_31376, Value X_31378, double r_31374) { 
return listed({({ Value t63011 = element(c2_31376, 0.0); add(t63011, Value(((num(element(X_31378, 0.0)) * num(x_31388)) * r_31374))); }), ({ Value t63012 = element(c2_31376, 1.0); add(t63012, Value(((num(y_31389) * r_31374) * 0.92))); }), ({ Value t63013 = element(c2_31376, 2.0); add(t63013, Value(((num(element(X_31378, 2.0)) * num(x_31388)) * r_31374))); })});
}
// X 102133
double f3894(Value v_31847, double x_31839, double tw_31795, double kE_31797) { 
return ((x_31839 + (tw_31795 / 2.0)) + (num(v_31847) * kE_31797));
}
// function 102208
Value w3905(const Call& c) { (void)c;   const Value wideH_31817 = c.fn->held_()[0]; const Value Lh_31809 = c.fn->held_()[1]; const double zH_31810 = num(c.fn->held_()[2]); const Value E2_31780 = c.fn->held_()[3]; const Value w_31789 = c.fn->held_()[4]; const Value len_31791 = c.fn->held_()[5]; const Value Ol_31799 = c.fn->held_()[6];  Value __31877 = c[0]; Value y_31878 = c[1]; 
return Value(f3903(Value(Jmin(num(y_31878), (num(Lh_31809) - 2.0))), zH_31810, E2_31780, w_31789, len_31791, Ol_31799));
}
// us_ 102390
Value f3943(Value i_32116, Value ring5_32006) { 
return element(element(element(ring5_32006, i_32116), 0.0), 2.0);
}
// top2 102677
double f4014(Value m4_32519, Value len_31791, Value Ol_31799) { 
return (num(f3902(Value((num(len_31791) - num(m4_32519))), Ol_31799, len_31791)) / 100.0);
}
// function 127082
Value w4159(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33269 = c[0]; 
return ({ const Value t66509[] = {p2_33269, Value(0.04)}; call(G.spud_3788, undefined, t66509, uint32_t(2)); });
}
// function 139426
Value w4263(const Call& c) { (void)c;   Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_33991 = c[0]; 
return ({ const Value t67903 = listed({TX(2574), TX(2575)}); ({ const Value t67904[] = {get(element(FAULTS2_33879->v, get(x2_33991, NM(154), SITE(42096))), NM(1693), SITE(42097))}; invoke(t67903, NM(241), SITE(42098), t67904, uint32_t(1)); }); });
}
// worthOf 139402
Value f4323(Value e_34157, Box* round53_33910) { Globals& G = *now_; 
return ({ const Value t68365[] = {Value((({ double t68369 = ({ double t68368 = ({ double t68367 = G.SHARE3_4138; (t68367 * num(get(get(get(({ Value t68366 = G.KITS_161; element(t68366, get(e_34157, NM(107), SITE(42605))); }), NM(127), SITE(42606)), NM(1387), SITE(42607)), NM(452), SITE(42608)))); }); (t68368 * (truthy(get(e_34157, NM(1661), SITE(42609))) ? 0.6 : 1.0)); }); (t68369 * num(get(e_34157, NM(1806), SITE(42610)))); }) / 100.0))}; call(round53_33910->v, undefined, t68365, uint32_t(1)); });
}
// needs 140203
Value f4397(Value s2_34359, Value car3_34360, Value et_34361, Value trap_34362, Value mine4_34363) { Globals& G = *now_; if (missing(mine4_34363)) mine4_34363 = Value(true); 
Value c2_34364 = ({ Value t69049 = G.CARS3_4161; element(t69049, get(car3_34360, NM(78), SITE(43178))); }); bool bike_34365 = equal(get(c2_34364, NM(9), SITE(43179)), TX(1209)); Value y_34366 = get(c2_34364, NM(368), SITE(43180)); Value out7_34367 = Value(array());
if (bike_34365) {
(void)f4398(TX(2802), s2_34359, out7_34367);
}
if (less(et_34361, Value(14.0), 0)) {
(void)f4398(TX(2513), s2_34359, out7_34367);
}
if ((less(et_34361, Value(10.0), 0) || less(trap_34362, Value(217.0), 1))) {
(void)f4398(TX(2803), s2_34359, out7_34367);
}
if (((bike_34365 || equal(get(c2_34364, NM(9), SITE(43181)), TX(1142))) || equal(get(c2_34364, NM(9), SITE(43182)), TX(1268)))) {
return out7_34367;
}
bool spared_34370 = (((less(y_34366, Value(2014.0), 3) && less(et_34361, Value(9.0), 3)) && less(trap_34362, Value(240.0), 2)) || ((less(y_34366, Value(2008.0), 3) && less(et_34361, Value(10.0), 3)) && less(trap_34362, Value(217.0), 2)));
if ((equal(get(get(car3_34360, NM(1824), SITE(43183)), NM(9), SITE(43184)), TX(2804)) && less(et_34361, Value(14.0), 0))) {
(void)f4399(TX(2805), mine4_34363, car3_34360, out7_34367);
}
if (!spared_34370) {
{
if (less(et_34361, Value(12.0), 0)) {
(void)f4399(TX(2806), mine4_34363, car3_34360, out7_34367);
}
if ((less(et_34361, Value(10.0), 0) || less(trap_34362, Value(217.0), 1))) {
(void)f4399(TX(2807), mine4_34363, car3_34360, out7_34367);
} else {
if ((less(et_34361, Value(11.5), 0) && !truthy(get(get(car3_34360, NM(1915), SITE(43185)), NM(1917), SITE(43186))))) {
(void)f4399(TX(2808), mine4_34363, car3_34360, out7_34367);
}
}
}
}
if (less(trap_34362, Value(240.0), 1)) {
(void)f4399(TX(2809), mine4_34363, car3_34360, out7_34367);
}
return out7_34367;
}
Value w4397(const Call& c) { (void)c;  return Value(f4397(c[0], c[1], c[2], c[3], c[4])); }
// theirRun 140242
Value w4403(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34390 = c[0]; Value id_34391 = c[1]; Value dist_34392 = c[2]; Value t69075 = c[3]; if (t69075.undef()) t69075 = Value(object()); const Value t69076 = t69075; needObject(t69076); Value t69077 = get(t69076, NM(1920), SITE(43221)); if (t69077.undef()) t69077 = Value(true); Value bracket_34393 = t69077; Value t69078 = get(t69076, NM(1924), SITE(43222)); if (t69078.undef()) t69078 = Value(false); Value vsYou_34394 = t69078; Value t69079 = get(t69076, NM(1407), SITE(43223)); if (t69079.undef()) t69079 = Value(1.0); Value field4_34395 = t69079; 
Value p_34396 = ({ const Value t69080[] = {s2_34390, id_34391}; call(G.person5_4248, undefined, t69080, uint32_t(2)); }); Value m3_34397 = (truthy(({ const Value t69082 = vsYou_34394; !truthy(t69082) ? t69082 : ({ const Value t69081[] = {id_34391}; call(G.isRival_4247, undefined, t69081, uint32_t(1)); }); })) ? element(get(s2_34390, NM(1841), SITE(43224)), id_34391) : null); Value hot3_34398 = (truthy(m3_34397) ? ({ const Value t69083[] = {get(m3_34397, NM(304), SITE(43225)), Value((-3.0)), Value(3.0)}; call(G.clamp28_4146, undefined, t69083, uint32_t(3)); }) : Value(0.0)); double base9_34399 = (({ Value t69085 = element(get(({ Value t69084 = G.T3_4166; element(t69084, get(p_34396, NM(78), SITE(43226))); }), NM(1774), SITE(43227)), dist_34392); (num(t69085) * num(get(p_34396, NM(820), SITE(43228)))); }) * num(field4_34395)); double scale_34400 = std::sqrt((num(element(get(({ Value t69086 = G.T3_4166; element(t69086, get(p_34396, NM(78), SITE(43229))); }), NM(1774), SITE(43230)), dist_34392)) / 13.5));
double rt_34401 = ({ double t69092 = ({ Value t69089 = ({ Value t69088 = get(p_34396, NM(1438), SITE(43231)); add(t69088, ({ Value t69087 = G.LEVELHAND_4192; element(t69087, get(s2_34390, NM(395), SITE(43232))); })); }); (num(t69089) - (0.006 * num(hot3_34398))); }); (t69092 + ({ double t69091 = (num(get(p_34396, NM(1913), SITE(43233))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_34398))))); (t69091 * num(({ const Value t69090[] = {s2_34390}; call(G.bell4_4154, undefined, t69090, uint32_t(1)); }))); })); });
Value et_34402 = Value(({ double t69096 = (base9_34399 + ({ double t69094 = (num(get(p_34396, NM(172), SITE(43234))) * scale_34400); (t69094 * num(({ const Value t69093[] = {s2_34390}; call(G.bell4_4154, undefined, t69093, uint32_t(1)); }))); })); (t69096 + (std::fabs(num(({ const Value t69095[] = {s2_34390}; call(G.bell4_4154, undefined, t69095, uint32_t(1)); }))) * 0.01)); })); Value dial_34403 = ({ const Value t69097[] = {({ Value t69099 = add(Value(base9_34399), get(p_34396, NM(59), SITE(43235))); add(t69099, Value((truthy(({ const Value t69098[] = {s2_34390, Value(0.5)}; call(G.hit_4157, undefined, t69098, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4147, undefined, t69097, uint32_t(1)); });
if (truthy(({ const Value t69100[] = {s2_34390, Value(0.012)}; call(G.hit_4157, undefined, t69100, uint32_t(2)); }))) {
return made(SHAPE(677), {({ const Value t69101[] = {Value(rt_34401)}; call(G.r3_4148, undefined, t69101, uint32_t(1)); }), null, dial_34403});
}
if (truthy(({ const Value t69106 = ({ const Value t69102 = bracket_34393; !truthy(t69102) ? t69102 : Value(less(et_34402, dial_34403, 0)); }); !truthy(t69106) ? t69106 : ({ const Value t69103[] = {s2_34390, ({ const Value t69105 = get(p_34396, NM(614), SITE(43236)); !t69105.none() ? t69105 : Value((truthy(({ const Value t69104[] = {id_34391}; call(G.isRival_4247, undefined, t69104, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4157, undefined, t69103, uint32_t(2)); }); }))) {
(void)(et_34402 = add(dial_34403, ({ const Value t69107[] = {s2_34390, Value(0.0), Value(0.025)}; call(G.between5_4156, undefined, t69107, uint32_t(3)); })));
}
return made(SHAPE(677), {({ const Value t69108[] = {Value(rt_34401)}; call(G.r3_4148, undefined, t69108, uint32_t(1)); }), ({ const Value t69109[] = {et_34402}; call(G.r3_4148, undefined, t69109, uint32_t(1)); }), dial_34403});
}
// function 140375
Value w4421(const Call& c) { (void)c;   const Value s2_34445 = c.fn->held_()[0]; const Value now3_34447 = c.fn->held_()[1];  Value id_34452 = c[0]; 
return Value(less(get(element(get(s2_34445, NM(1841), SITE(43351)), id_34452), NM(892), SITE(43352)), now3_34447, 2));
}
// function 142352
Value w4546(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34905 = c.fn->held_()[0];  Value id_34922 = c[0]; 
return ({ const Value t71175[] = {s2_34905, id_34922}; call(G.nameOf_4249, undefined, t71175, uint32_t(2)); });
}
// still5 143440
Value f4631(Value x_35208, Value V3_35209, Value P14_35210, Value s2_35211) { Globals& G = *now_; 
const Value t72055 = V3_35209; needObject(t72055); Value k_35212 = get(t72055, NM(107), SITE(45988)); Value X_35213 = get(t72055, NM(76), SITE(45989)); Value g_35214 = get(t72055, NM(33), SITE(45990)); Value w_35215 = get(t72055, NM(32), SITE(45991)); Value h4_35216 = get(t72055, NM(155), SITE(45992)); Value B8_35217 = get(V3_35209, NM(799), SITE(45993)); Value p_35218 = ({ const Value t72056[] = {x_35208, k_35212}; construct(G.Pen4_3714, t72056, uint32_t(2)); }); Value R3_35219 = ({ const Value t72057[] = {Value(11.0)}; call(G.rng2_4391, undefined, t72057, uint32_t(1)); }); double top2_35220 = ({ double t72058 = (num(g_35214) - (0.42 * num(k_35212))); (t72058 - (G.HIGH4_4389 * num(k_35212))); }); double y02_35221 = Jmax(0.0, top2_35220);
Value G14_35222 = undefined;
(void)({ const Value t72059 = TX(3516); set(x_35208, NM(49), t72059, SITE(45994)); t72059; });
(void)({ const Value t72060 = x_35208; ({ const Value t72061[] = {Value(0.0), Value(0.0), w_35215, B8_35217}; invoke(t72060, NM(235), SITE(45995), t72061, uint32_t(4)); }); });
double bh_35223 = (0.075 * num(k_35212)); double bw_35224 = (0.25 * num(k_35212)); double rows2_35225 = std::ceil(((num(B8_35217) - y02_35221) / bh_35223));
{ double r_35228 = 0.0;
for (; (r_35228 < rows2_35225); (r_35228 = (r_35228 + 1.0))) {
{ double q2_35229 = (-1.0);
for (; ({ double t72064 = (q2_35229 * bw_35224); less(Value(t72064), add(w_35215, Value(bw_35224)), 0); }); (q2_35229 = (q2_35229 + 1.0))) {
{
double a2_35230 = ({ double t72065 = (q2_35229 * bw_35224); (t72065 + (truthy(double(i32(r_35228) & i32(1.0))) ? (bw_35224 / 2.0) : 0.0)); }); double b_35231 = (num(B8_35217) - ((r_35228 + 1.0) * bh_35223)); Value u_35232 = call(R3_35219, undefined, nullptr, uint32_t(0)); bool low9_35233 = ((r_35228 * 0.075) < 1.24);
(void)({ const Value t72066 = (low9_35233 ? glue({TX(2251), Value(double(i32((52.0 + (num(u_35232) * 15.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_35232) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((64.0 + (num(u_35232) * 12.0))) | i32(0.0))), TX(74)}) : glue({TX(2251), Value(double(i32((104.0 + (num(u_35232) * 34.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_35232) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((54.0 + (num(u_35232) * 16.0))) | i32(0.0))), TX(74)})); set(x_35208, NM(49), t72066, SITE(45996)); t72066; });
(void)({ const Value t72067 = x_35208; ({ const Value t72068[] = {Value((a2_35230 + 0.5)), Value((b_35231 + 0.5)), Value((bw_35224 - 1.0)), Value((bh_35223 - 1.0))}; invoke(t72067, NM(235), SITE(45997), t72068, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t72069 = TX(3517); set(x_35208, NM(49), t72069, SITE(45998)); t72069; });
(void)({ const Value t72070 = x_35208; ({ const Value t72071[] = {Value(0.0), Value((num(B8_35217) - (1.24 * num(k_35212)))), w_35215, Value(Jmax(1.0, (0.012 * num(k_35212))))}; invoke(t72070, NM(235), SITE(45999), t72071, uint32_t(4)); }); });
(void)(G14_35222 = ({ const Value t72072 = x_35208; ({ const Value t72073[] = {Value(0.0), Value(y02_35221), Value(0.0), B8_35217}; invoke(t72072, NM(225), SITE(46000), t72073, uint32_t(4)); }); }));
(void)({ const Value t72074 = G14_35222; ({ const Value t72075[] = {Value(0.0), TX(3518)}; invoke(t72074, NM(226), SITE(46001), t72075, uint32_t(2)); }); });
(void)({ const Value t72076 = G14_35222; ({ const Value t72077[] = {Value(0.35), TX(3519)}; invoke(t72076, NM(226), SITE(46002), t72077, uint32_t(2)); }); });
(void)({ const Value t72078 = G14_35222; ({ const Value t72079[] = {Value(0.8), TX(3520)}; invoke(t72078, NM(226), SITE(46003), t72079, uint32_t(2)); }); });
(void)({ const Value t72080 = G14_35222; ({ const Value t72081[] = {Value(1.0), TX(3521)}; invoke(t72080, NM(226), SITE(46004), t72081, uint32_t(2)); }); });
(void)({ const Value t72082 = G14_35222; set(x_35208, NM(49), t72082, SITE(46005)); t72082; });
(void)({ const Value t72083 = x_35208; ({ const Value t72084[] = {Value(0.0), Value(y02_35221), w_35215, Value((num(B8_35217) - y02_35221))}; invoke(t72083, NM(235), SITE(46006), t72084, uint32_t(4)); }); });
{ double n3_35234 = 0.0;
for (; (n3_35234 < 7.0); (n3_35234 = (n3_35234 + 1.0))) {
{
double a2_35235 = (num(call(R3_35219, undefined, nullptr, uint32_t(0))) * num(w_35215)); double z_35236 = ((0.04 + (num(call(R3_35219, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_35212));
(void)(G14_35222 = ({ const Value t72086 = x_35208; ({ const Value t72087[] = {Value(0.0), Value(y02_35221), Value(0.0), Value((y02_35221 + (num(add(Value(1.0), call(R3_35219, undefined, nullptr, uint32_t(0)))) * num(k_35212))))}; invoke(t72086, NM(225), SITE(46007), t72087, uint32_t(4)); }); }));
(void)({ const Value t72088 = G14_35222; ({ const Value t72089[] = {Value(0.0), TX(3522)}; invoke(t72088, NM(226), SITE(46008), t72089, uint32_t(2)); }); });
(void)({ const Value t72090 = G14_35222; ({ const Value t72091[] = {Value(1.0), TX(3523)}; invoke(t72090, NM(226), SITE(46009), t72091, uint32_t(2)); }); });
(void)({ const Value t72092 = G14_35222; set(x_35208, NM(49), t72092, SITE(46010)); t72092; });
(void)({ const Value t72093 = x_35208; ({ const Value t72094[] = {Value(a2_35235), Value(y02_35221), Value(z_35236), Value((2.2 * num(k_35212)))}; invoke(t72093, NM(235), SITE(46011), t72094, uint32_t(4)); }); });
}
} }
if ((top2_35220 > 0.0)) {
{
(void)({ const Value t72095 = TX(3524); set(x_35208, NM(49), t72095, SITE(46012)); t72095; });
(void)({ const Value t72096 = x_35208; ({ const Value t72097[] = {Value(0.0), Value(0.0), w_35215, Value(top2_35220)}; invoke(t72096, NM(235), SITE(46013), t72097, uint32_t(4)); }); });
(void)({ const Value t72098 = p_35218; ({ const Value t72099[] = {Value(0.0), Value(top2_35220), Value(function(w4632, "", 1, {w_35215, k_35212, Value(top2_35220), X_35213, P14_35210}, 2))}; invoke(t72098, NM(6), SITE(46014), t72099, uint32_t(3)); }); });
if ((top2_35220 > (0.5 * num(k_35212)))) {
{
(void)({ const Value t72100 = p_35218; ({ const Value t72101[] = {({ const Value t72102[] = {Value((num(get(P14_35210, NM(99), SITE(46015))) - 1.7))}; call(X_35213, undefined, t72102, uint32_t(1)); }), Value((top2_35220 - (0.1 * num(k_35212)))), Value(function(w4633, "", 1, {}, 2))}; invoke(t72100, NM(6), SITE(46016), t72101, uint32_t(3)); }); });
(void)({ const Value t72103 = p_35218; ({ const Value t72104[] = {({ const Value t72105[] = {add(get(P14_35210, NM(99), SITE(46017)), Value(0.7))}; call(X_35213, undefined, t72105, uint32_t(1)); }), Value((top2_35220 - (0.1 * num(k_35212)))), Value(function(w4634, "", 1, {}, 2))}; invoke(t72103, NM(6), SITE(46018), t72104, uint32_t(3)); }); });
}
}
}
}
(void)(G14_35222 = ({ const Value t72106 = x_35208; ({ const Value t72107[] = {Value(0.0), B8_35217, Value(0.0), g_35214}; invoke(t72106, NM(225), SITE(46019), t72107, uint32_t(4)); }); }));
(void)({ const Value t72108 = G14_35222; ({ const Value t72109[] = {Value(0.0), TX(3525)}; invoke(t72108, NM(226), SITE(46020), t72109, uint32_t(2)); }); });
(void)({ const Value t72110 = G14_35222; ({ const Value t72111[] = {Value(1.0), TX(3526)}; invoke(t72110, NM(226), SITE(46021), t72111, uint32_t(2)); }); });
(void)({ const Value t72112 = G14_35222; set(x_35208, NM(49), t72112, SITE(46022)); t72112; });
(void)({ const Value t72113 = x_35208; ({ const Value t72114[] = {Value(0.0), B8_35217, w_35215, Value((num(g_35214) - num(B8_35217)))}; invoke(t72113, NM(235), SITE(46023), t72114, uint32_t(4)); }); });
for (Walk t72115(listed({listed({add(get(P14_35210, NM(99), SITE(46024)), Value(0.7)), Value(0.34)}), listed({add(get(P14_35210, NM(156), SITE(46025)), Value(0.3)), Value(0.2)}), listed({add(get(P14_35210, NM(97), SITE(46026)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_35210, NM(99), SITE(46027))) - 1.3)), Value(0.18)})})); t72115.next();) { const Value t72116 = listOf(t72115.now()); Value a2_35244 = element(t72116, 0.0); Value r_35245 = element(t72116, 1.0);
{
(void)({ const Value t72117 = TX(3527); set(x_35208, NM(49), t72117, SITE(46028)); t72117; });
(void)({ const Value t72118 = x_35208; invoke(t72118, NM(132), SITE(46029), nullptr, uint32_t(0)); });
(void)({ const Value t72119 = x_35208; ({ const Value t72120[] = {({ const Value t72121[] = {a2_35244}; call(X_35213, undefined, t72121, uint32_t(1)); }), Value((num(g_35214) - (0.17 * num(k_35212)))), Value((num(r_35245) * num(k_35212))), Value((0.055 * num(k_35212))), Value(0.0), Value(0.0), G.TAU66_4383}; invoke(t72119, NM(133), SITE(46030), t72120, uint32_t(7)); }); });
(void)({ const Value t72122 = x_35208; ({ const Value t72123[] = {({ Value t72125 = ({ const Value t72124[] = {a2_35244}; call(X_35213, undefined, t72124, uint32_t(1)); }); add(t72125, Value(((num(r_35245) * 0.7) * num(k_35212)))); }), Value((num(g_35214) - (0.13 * num(k_35212)))), Value(((num(r_35245) * 0.5) * num(k_35212))), Value((0.035 * num(k_35212))), Value(0.0), Value(0.0), G.TAU66_4383}; invoke(t72122, NM(133), SITE(46031), t72123, uint32_t(7)); }); });
(void)({ const Value t72126 = x_35208; invoke(t72126, NM(134), SITE(46032), nullptr, uint32_t(0)); });
(void)({ const Value t72127 = TX(3528); set(x_35208, NM(131), t72127, SITE(46033)); t72127; });
(void)({ const double t72128 = 1.0; set(x_35208, NM(135), Value(t72128), SITE(46034)); t72128; });
(void)({ const Value t72129 = x_35208; invoke(t72129, NM(132), SITE(46035), nullptr, uint32_t(0)); });
(void)({ const Value t72130 = x_35208; ({ const Value t72131[] = {Value(({ Value t72133 = ({ const Value t72132[] = {a2_35244}; call(X_35213, undefined, t72132, uint32_t(1)); }); (num(t72133) - ((num(r_35245) * 0.15) * num(k_35212))); })), Value((num(g_35214) - (0.175 * num(k_35212)))), Value(((num(r_35245) * 0.6) * num(k_35212))), Value((0.03 * num(k_35212))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t72130, NM(133), SITE(46036), t72131, uint32_t(7)); }); });
(void)({ const Value t72134 = x_35208; invoke(t72134, NM(136), SITE(46037), nullptr, uint32_t(0)); });
}
}
(void)f4673(x_35208, V3_35209, P14_35210, s2_35211, p_35218, R3_35219);

(void)f4636(TX(3498), Value(function(w4637, "", 1, {s2_35211}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3497), Value(function(w4638, "", 1, {s2_35211}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3499), Value(function(w4639, "", 1, {s2_35211}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3500), Value(function(w4643, "", 1, {s2_35211}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3504), Value(function(w4644, "", 1, {s2_35211}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(622), Value(function(w4647, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3501), Value(function(w4648, "", 1, {s2_35211}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3502), Value(function(w4649, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3507), Value(function(w4650, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
if (!equal(get(s2_35211, NM(2028), SITE(46038)), TX(3529))) {
(void)f4636(TX(3506), Value(function(w4651, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
}
(void)f4636(TX(3512), Value(function(w4652, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3514), Value(function(w4653, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(668), Value(function(w4655, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(1669), Value(function(w4656, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3493), G.vice_3744, undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3494), Value(function(w4657, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3496), Value(function(w4658, "", 1, {s2_35211}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(790), Value(function(w4659, "", 1, {s2_35211}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(2008), Value(function(w4660, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3513), Value(function(w4662, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3515), Value(function(w4664, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3511), Value(function(w4665, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
(void)f4636(TX(3495), Value(function(w4667, "", 1, {s2_35211}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
if (truthy(({ Value t72136; t72136 = ({ const Value t72137 = get(s2_35211, NM(2029), SITE(46039)); if (t72137.none()) goto L72135; get(t72137, NM(1091), SITE(46040)); }); L72135: t72136; }))) {
(void)f4636(TX(3495), Value(function(w4669, "", 1, {}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
}
(void)f4636(TX(3510), Value(function(w4671, "", 1, {s2_35211}, 2)), undefined, p_35218, X_35213, B8_35217, k_35212, P14_35210);
return undefined;
}
Value w4631(const Call& c) { (void)c;  return Value(f4631(c[0], c[1], c[2], c[3])); }
// function 143624
Value w4680(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35326 = c[0]; 
return ({ const Value t72335[] = {p2_35326, Value(0.14), TX(2431)}; call(G.spanner_3748, undefined, t72335, uint32_t(3)); });
}
// put5 144072
Value f4692(Value id_35402, Value x_35403, double y_35404, Value on13_35405, Value more7_35406, Value W6_35393) { Globals& G = *now_; 
const Value t72515 = listOf(({ const Value t72514 = ({ const Value t72513 = ({ Value t72506; t72506 = ({ const Value t72507 = more7_35406; if (t72507.none()) goto L72505; get(t72507, NM(148), SITE(46291)); }); L72505: t72506; }); truthy(t72513) ? t72513 : ({ Value t72512 = G.SIZE4_4407; element(t72512, ({ const Value t72511 = ({ Value t72509; t72509 = ({ const Value t72510 = more7_35406; if (t72510.none()) goto L72508; get(t72510, NM(2026), SITE(46292)); }); L72508: t72509; }); truthy(t72511) ? t72511 : id_35402; })); }); }); truthy(t72514) ? t72514 : listed({Value(0.3), Value(0.3)}); })); Value w_35407 = element(t72515, 0.0); Value h4_35408 = element(t72515, 1.0);
(void)({ const Value t72516 = W6_35393; ({ const Value t72517[] = {({ Obj* t72518 = object(7); t72518->put(NM(1), id_35402); t72518->put(NM(0), x_35403); t72518->put(NM(33), Value(y_35404)); t72518->put(NM(32), w_35407); t72518->put(NM(155), h4_35408); t72518->put(NM(171), on13_35405); copyInto(t72518, more7_35406); Value{t72518}; })}; invoke(t72516, NM(5), SITE(46293), t72517, uint32_t(1)); }); });
return undefined;
}
// function 144514
Value w4742(const Call& c) { (void)c;   const Value c2_35554 = c.fn->held_()[0];  const Value t72822 = listOf(c[0]); Value t_35582 = element(t72822, 0.0); Value q2_35583 = element(t72822, 2.0); 
return listed({t_35582, ({ const Value t72823 = get(c2_35554, NM(1322), SITE(46483)); truthy(t72823) ? t72823 : get(c2_35554, NM(877), SITE(46484)); }), q2_35583});
}
// shedStar 147703
Value w4970(const Call& c) { Globals& G = *now_; (void)c;     const Value t75023 = c[0]; needObject(t75023); Value P14_36305 = get(t75023, NM(601), SITE(47618)); 
Value X_36306 = get(P14_36305, NM(99), SITE(47619)); double y02_36307 = 0.73; Value r_36308 = ({ const Value t75024[] = {TX(2599), add(X_36306, Value(1.3))}; construct(G.Way2_4423, t75024, uint32_t(2)); }); Value z_36309 = ({ const Value t75025[] = {TX(2618), Value((num(X_36306) - 1.2))}; construct(G.Way2_4423, t75025, uint32_t(2)); }); Value y_36310 = ({ const Value t75026[] = {TX(2704), Value((num(X_36306) - 2.7))}; construct(G.Way2_4423, t75026, uint32_t(2)); });
(void)({ const Value t75037 = ({ const Value t75035 = ({ const Value t75033 = ({ const Value t75031 = ({ const Value t75029 = ({ const Value t75027 = r_36308; ({ const Value t75028[] = {Value((-1.0))}; invoke(t75027, NM(613), SITE(47620), t75028, uint32_t(1)); }); }); ({ const Value t75030[] = {TX(743), Value(2.7)}; invoke(t75029, NM(890), SITE(47621), t75030, uint32_t(2)); }); }); ({ const Value t75032[] = {TX(3647), Value(1.2), made(SHAPE(795), {made(SHAPE(796), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t75031, NM(890), SITE(47622), t75032, uint32_t(3)); }); }); ({ const Value t75034[] = {TX(900), Value(9.0)}; invoke(t75033, NM(890), SITE(47623), t75034, uint32_t(2)); }); }); ({ const Value t75036[] = {TX(773), Value(9.0)}; invoke(t75035, NM(890), SITE(47624), t75036, uint32_t(2)); }); }); invoke(t75037, NM(82), SITE(47625), nullptr, uint32_t(0)); });
(void)({ const Value t75048 = ({ const Value t75046 = ({ const Value t75044 = ({ const Value t75042 = ({ const Value t75040 = ({ const Value t75038 = z_36309; ({ const Value t75039[] = {Value((-1.0))}; invoke(t75038, NM(613), SITE(47626), t75039, uint32_t(1)); }); }); ({ const Value t75041[] = {TX(45), Value(2.4)}; invoke(t75040, NM(890), SITE(47627), t75041, uint32_t(2)); }); }); ({ const Value t75043[] = {Value(1.0)}; invoke(t75042, NM(613), SITE(47628), t75043, uint32_t(1)); }); }); ({ const Value t75045[] = {TX(771), Value(2.2)}; invoke(t75044, NM(890), SITE(47629), t75045, uint32_t(2)); }); }); ({ const Value t75047[] = {TX(452), Value(40.0)}; invoke(t75046, NM(890), SITE(47630), t75047, uint32_t(2)); }); }); invoke(t75048, NM(82), SITE(47631), nullptr, uint32_t(0)); });
(void)({ const Value t75057 = ({ const Value t75055 = ({ const Value t75053 = ({ const Value t75051 = ({ const Value t75049 = y_36310; ({ const Value t75050[] = {Value((num(X_36306) - 1.95)), Value(0.9)}; invoke(t75049, NM(886), SITE(47632), t75050, uint32_t(2)); }); }); ({ const Value t75052[] = {Value(1.0)}; invoke(t75051, NM(613), SITE(47633), t75052, uint32_t(1)); }); }); ({ const Value t75054[] = {TX(743), Value(5.4)}; invoke(t75053, NM(890), SITE(47634), t75054, uint32_t(2)); }); }); ({ const Value t75056[] = {TX(4078), Value(40.0)}; invoke(t75055, NM(890), SITE(47635), t75056, uint32_t(2)); }); }); invoke(t75057, NM(82), SITE(47636), nullptr, uint32_t(0)); });
return made(SHAPE(797), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w4971, "view", 1, {X_36306, Value(y02_36307)}, 2)), listed({listed({Value(0.2), TX(2618), TX(4079)}), listed({Value(4.0), TX(2618), TX(4080)}), listed({Value(8.2), TX(2599), TX(4085)}), listed({Value(13.5), TX(2618), TX(4087)})}), listed({listed({Value(2.87), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4972, "at", 1, {z_36309, r_36308, y_36310, X_36306, Value(y02_36307)}, 0))});
}
// function 147713
Value w4973(const Call& c) { (void)c;   const Value X_36306 = c.fn->held_()[0]; const double y02_36307 = num(c.fn->held_()[1]);  Value p_36315 = c[0]; 
return ({ const Value t75083 = p_36315; ({ const Value t75084[] = {X_36306, Value(y02_36307), Value(function(w4974, "", 1, {}, 2))}; invoke(t75083, NM(404), SITE(47641), t75084, uint32_t(3)); }); });
}
// function 147990
Value w5045(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36530 = truthy(c.fn->held_()[0]); const Value t_36529 = c.fn->held_()[1];  Value p2_36539 = c[0]; 
return ({ const Value t75443[] = {p2_36539, made(SHAPE(825), {Value(run9_36530), t_36529, Value(1.0)})}; call(G.hung2_3790, undefined, t75443, uint32_t(2)); });
}
// function 148072
Value w5079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36631 = c[0]; 
return ({ const Value t75611[] = {p2_36631, Value(0.44)}; call(G.sack2_3795, undefined, t75611, uint32_t(2)); });
}
// function 148506
Value w5165(const Call& c) { Globals& G = *now_; (void)c;   const double R3_36972 = num(c.fn->held_()[0]);  Value p2_36986 = c[0]; 
return ({ const Value t76304[] = {p2_36986, made(SHAPE(878), {Value(R3_36972), null, Value(1.0)})}; call(G.hub_3726, undefined, t76304, uint32_t(2)); });
}
// function 151269
Value w5286(const Call& c) { (void)c;   const double w_37495 = num(c.fn->held_()[0]);  Value p2_37497 = c[0]; 
(void)({ const Value t77179 = p2_37497; ({ const Value t77180[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_37495)), TX(1549), Value(0.0)}; invoke(t77179, NM(97), SITE(49042), t77180, uint32_t(6)); }); });
if ((w_37495 > 0.3)) {
{
(void)({ const Value t77181 = p2_37497; ({ const Value t77182[] = {Value(0.2), Value((0.9 * w_37495)), Value(1.2), Value(0.05), TX(2407), Value(0.0)}; invoke(t77181, NM(97), SITE(49043), t77182, uint32_t(6)); }); });
{ double n3_37498 = 0.0;
for (; (n3_37498 < 5.0); (n3_37498 = (n3_37498 + 1.0))) {
(void)({ const Value t77184 = p2_37497; ({ const Value t77185[] = {Value((0.26 + (n3_37498 * 0.22))), Value(((0.9 * w_37495) + 0.05)), Value(0.1), Value((0.16 * w_37495)), ({ Value t77186 = listed({TX(3854), TX(3564), TX(3855), TX(2401), TX(3582)}); element(t77186, n3_37498); }), Value(0.0)}; invoke(t77184, NM(97), SITE(49044), t77185, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t77187 = p2_37497; ({ const Value t77188[] = {Value(0.0), Value((2.03 * w_37495)), Value(1.66), Value(0.05), TX(3861), Value(0.0)}; invoke(t77187, NM(97), SITE(49045), t77188, uint32_t(6)); }); });
return undefined;
}
// at 151334
Value w5296(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37539 = c.fn->held_()[0]; const Value go4_37551 = c.fn->held_()[1]; const Value z_37544 = c.fn->held_()[2]; const Value a2_37540 = c.fn->held_()[3]; const Value t1_37547 = c.fn->held_()[4]; const Value kick_37546 = c.fn->held_()[5]; const Value t2_37548 = c.fn->held_()[6]; const bool back4_37549 = truthy(c.fn->held_()[7]); const bool dealer2_37541 = truthy(c.fn->held_()[8]); const Value len0_37550 = c.fn->held_()[9]; const Value d_37537 = c.fn->held_()[10]; const Value f3_37543 = c.fn->held_()[11]; const bool girls_37554 = truthy(c.fn->held_()[12]); const Value foot7_37553 = c.fn->held_()[13]; const Value b_37542 = c.fn->held_()[14]; const Value P14_37538 = c.fn->held_()[15];  Value t_37556 = c[0]; 
Value g_37557 = ({ const Value t77281[] = {G14_37539, Value((num(t_37556) - num(go4_37551)))}; call(G.away_4742, undefined, t77281, uint32_t(2)); }); Value m3_37558 = ({ const Value t77282 = z_37544; ({ const Value t77283[] = {t_37556}; invoke(t77282, NM(6), SITE(49127), t77283, uint32_t(1)); }); }); Value y_37559 = made(SHAPE(833), {TX(2704), add(a2_37540, Value(1.0)), Value((-1.0)), (less(t_37556, Value((num(t1_37547) - 1.0)), 0) ? ((less(t_37556, kick_37546, 1) && less(t_37556, add(kick_37546, Value(1.6)), 0)) ? TX(663) : TX(922)) : TX(48)), t_37556}); Value it_37560 = Value(array());
if (truthy(({ const Value t77285 = ({ const Value t77284 = m3_37558; !truthy(t77284) ? t77284 : Value(less(t_37556, Value((num(t1_37547) - 0.6)), 1)); }); !truthy(t77285) ? t77285 : Value(less(t_37556, add(t2_37548, Value(1.6)), 0)); }))) {
{
(void)({ const Value t77286 = it_37560; ({ const Value t77287[] = {f5288(m3_37558, y_37559, t_37556, t1_37547, TX(2785)), f5288(y_37559, m3_37558, t_37556, t2_37548, TX(4291))}; invoke(t77286, NM(5), SITE(49128), t77287, uint32_t(2)); }); });
if (truthy(({ const Value t77288[] = {t_37556, add(t1_37547, Value(1.6)), Value((num(t2_37548) - 0.6))}; call(G.on10_4727, undefined, t77288, uint32_t(3)); }))) {
{
(void)({ const Value t77289 = TX(2785); set(y_37559, NM(10), t77289, SITE(49129)); t77289; });
(void)({ const Value t77290 = made(SHAPE(73), {listed({Value((0.3 + (0.03 * std::sin((num(t_37556) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_37559, NM(601), t77290, SITE(49130)); t77290; });
}
}
}
}
if (less(t_37556, go4_37551, 1)) {
{
(void)({ const Value t77291 = ((back4_37549 && less(t_37556, add(go4_37551, Value(2.0)), 0)) ? TX(48) : ((less(t_37556, add(go4_37551, Value(1.4)), 1) && !dealer2_37541) ? (back4_37549 ? TX(907) : TX(969)) : TX(940))); set(y_37559, NM(84), t77291, SITE(49131)); t77291; });
if ((back4_37549 && less(t_37556, add(go4_37551, Value(2.0)), 0))) {
(void)({ const Value t77292 = made(SHAPE(844), {listed({Value(0.34), Value(0.3)})}); set(y_37559, NM(601), t77292, SITE(49132)); t77292; });
}
}
}
if (truthy(({ const Value t77293 = m3_37558; !truthy(t77293) ? t77293 : Value(less(t_37556, len0_37550, 1)); }))) {
(void)({ const double t77294 = 1.0; set(m3_37558, NM(74), Value(t77294), SITE(49133)); t77294; });
}
Value girl_37561 = ((equal(get(d_37537, NM(877), SITE(49135)), TX(702)) && less(t_37556, add(len0_37550, Value(1.0)), 0)) ? made(SHAPE(923), {TX(702), add(get(G14_37539, NM(507), SITE(49134)), Value(0.02)), Value((-1.0)), TX(4078), t_37556, Value(1.0)}) : null);
return made(SHAPE(915), {made(SHAPE(924), {g_37557, Value((num(g_37557) / num(get(f3_37543, NM(97), SITE(49136))))), Value((num(g_37557) / num(get(f3_37543, NM(97), SITE(49137))))), Value(0.0), Value(((less(t_37556, go4_37551, 1) || (girls_37554 && less(t_37556, add(kick_37546, Value(2.2)), 1))) && !truthy(foot7_37553))), Value((less(t_37556, add(kick_37546, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_37556) - num(kick_37546))) * 0.06))) : ((girls_37554 && less(t_37556, add(kick_37546, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_37556) * 90.0))) : 0.0))), Value(((less(t_37556, get(z_37544, NM(93), SITE(49138)), 1) && !truthy(foot7_37553)) ? 1.0 : 0.0))}), ({ Arr* t77295 = array(4); spread(t77295, (truthy(({ const Value t77297 = foot7_37553; !truthy(t77297) ? t77297 : Value(less(t_37556, get(z_37544, NM(93), SITE(49139)), 1)); })) ? listed({({ const Value t77296[] = {b_37542, G14_37539, t_37556, g_37557}; call(G.leads_4743, undefined, t77296, uint32_t(4)); })}) : Value(array()))); spread(t77295, (truthy(girl_37561) ? listed({girl_37561}) : Value(array()))); t77295->push(y_37559); spread(t77295, (truthy(m3_37558) ? listed({m3_37558}) : Value(array()))); Value{t77295}; }), (dealer2_37541 ? listed({Value(function(w5297, "", 1, {P14_37538}, 2))}) : Value(array())), listed({Value(function(w5299, "", 1, {G14_37539, d_37537}, 2))}), ({ Arr* t77298 = array(3); t77298->push(Value(function(w5300, "", 1, {g_37557, G14_37539, d_37537, t_37556}, 2))); spread(t77298, ({ const Value t77299 = it_37560; ({ const Value t77300[] = {global(NM(476), SITE(49140))}; invoke(t77299, NM(4), SITE(49141), t77300, uint32_t(1)); }); })); spread(t77298, (truthy(({ const bool t77302 = back4_37549; !t77302 ? Value(t77302) : ({ const Value t77301[] = {t_37556, go4_37551, add(go4_37551, Value(2.0))}; call(G.on10_4727, undefined, t77301, uint32_t(3)); }); })) ? listed({Value(function(w5302, "", 1, {y_37559}, 2))}) : Value(array()))); Value{t77298}; })});
}
// function 151349
Value w5298(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37563 = c[0]; 
(void)({ const Value t77305 = p2_37563; ({ const Value t77306[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4299), G.INK15_4725, Value(0.02)}; invoke(t77305, NM(97), SITE(49144), t77306, uint32_t(7)); }); });
(void)({ const Value t77307 = p2_37563; ({ const Value t77308[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4300), G.INK15_4725, Value(0.01)}; invoke(t77307, NM(97), SITE(49145), t77308, uint32_t(7)); }); });
return undefined;
}
// filmOf2 151362
Value f5303(Value a2_37568, Value s2_37569, Value n3_37570, Value coat3_37571, Value froms_37572) { Globals& G = *now_; 
Value l_37573 = ({ const Value t77313 = get(s2_37569, NM(1654), SITE(49150)); ({ const Value t77314[] = {Value(function(w5304, "", 1, {n3_37570}, 2))}; invoke(t77313, NM(326), SITE(49151), t77314, uint32_t(1)); }); }); Value said_37574 = ({ const Value t77320 = ({ Value t77316; t77316 = ({ const Value t77319 = ({ const Value t77317 = get(n3_37570, NM(1901), SITE(49152)); ({ const Value t77318[] = {Value((-1.0))}; invoke(t77317, NM(6), SITE(49153), t77318, uint32_t(1)); }); }); if (t77319.none()) goto L77315; get(t77319, NM(93), SITE(49154)); }); L77315: t77316; }); truthy(t77320) ? t77320 : TX(26); });
if (equal(a2_37568, TX(4301))) {
{
Value q2_37578 = ({ const Value t77321 = get(n3_37570, NM(1654), SITE(49155)); ({ const Value t77322[] = {Value(function(w5306, "", 1, {s2_37569}, 2))}; invoke(t77321, NM(326), SITE(49156), t77322, uint32_t(1)); }); }); Value o_37579 = ({ const Value t77325 = q2_37578; !truthy(t77325) ? t77325 : ({ const Value t77323 = get(s2_37569, NM(1654), SITE(49157)); ({ const Value t77324[] = {Value(function(w5308, "", 1, {q2_37578}, 2))}; invoke(t77323, NM(326), SITE(49158), t77324, uint32_t(1)); }); }); });
if (truthy(q2_37578)) {
return made(SHAPE(850), {TX(4301), ({ Obj* t77326 = object(2); copyInto(t77326, ({ const Value t77327[] = {n3_37570, q2_37578, coat3_37571, froms_37572}; call(G.dataOf_4746, undefined, t77327, uint32_t(4)); })); t77326->put(NM(82), (({ Value t77328 = get(q2_37578, NM(492), SITE(49159)); less(t77328, get(o_37579, NM(492), SITE(49160)), 0); }) ? TX(4280) : TX(2925))); Value{t77326}; })});
}
if (truthy(l_37573)) {
return made(SHAPE(850), {TX(4301), ({ Obj* t77329 = object(2); copyInto(t77329, ({ const Value t77330[] = {n3_37570, l_37573, coat3_37571, froms_37572}; call(G.dataOf_4746, undefined, t77330, uint32_t(4)); })); t77329->put(NM(82), (truthy(({ const Value t77331 = regex(TX(4302), ""); ({ const Value t77332[] = {said_37574}; invoke(t77331, NM(186), SITE(49161), t77332, uint32_t(1)); }); })) ? TX(4274) : TX(4275))); Value{t77329}; })});
}
}
}
if (truthy(({ const Value t77338 = ({ const Value t77335 = ({ const Value t77333 = listed({TX(4303), TX(4304)}); ({ const Value t77334[] = {a2_37568}; invoke(t77333, NM(241), SITE(49162), t77334, uint32_t(1)); }); }); !truthy(t77335) ? t77335 : l_37573; }); !truthy(t77338) ? t77338 : ({ const Value t77336 = get(n3_37570, NM(1363), SITE(49163)); ({ const Value t77337[] = {Value(function(w5309, "", 1, {l_37573}, 2))}; invoke(t77336, NM(8), SITE(49164), t77337, uint32_t(1)); }); }); }))) {
return made(SHAPE(850), {TX(4303), ({ Obj* t77339 = object(2); copyInto(t77339, ({ const Value t77340[] = {n3_37570, l_37573, coat3_37571, froms_37572}; call(G.dataOf_4746, undefined, t77340, uint32_t(4)); })); t77339->put(NM(309), Value((equal(a2_37568, TX(4304)) ? 1.0 : 0.0))); Value{t77339}; })});
}
Value gone2_37575 = ({ const Value t77341 = get(s2_37569, NM(1363), SITE(49165)); ({ const Value t77342[] = {Value(function(w5310, "", 1, {n3_37570}, 2))}; invoke(t77341, NM(326), SITE(49166), t77342, uint32_t(1)); }); });
if (truthy(({ const Value t77346 = ({ const Value t77343 = gone2_37575; !truthy(t77343) ? t77343 : Value(!truthy(get(gone2_37575, NM(1818), SITE(49167)))); }); !truthy(t77346) ? t77346 : ({ const bool t77345 = equal(a2_37568, TX(4305)); t77345 ? Value(t77345) : ({ const bool t77344 = equal(a2_37568, TX(2716)); !t77344 ? Value(t77344) : get(gone2_37575, NM(1850), SITE(49168)); }); }); }))) {
{
Value t_37586 = ({ const Value t77351 = ({ const Value t77349 = ({ const Value t77347 = get(n3_37570, NM(1901), SITE(49169)); ({ const Value t77348[] = {Value(function(w5312, "", 1, {}, 2))}; invoke(t77347, NM(41), SITE(49170), t77348, uint32_t(1)); }); }); ({ const Value t77350[] = {TX(1718)}; invoke(t77349, NM(42), SITE(49171), t77350, uint32_t(1)); }); }); ({ const Value t77352[] = {Value((-1600.0))}; invoke(t77351, NM(187), SITE(49172), t77352, uint32_t(1)); }); });
return made(SHAPE(850), {TX(3294), made(SHAPE(925), {get(gone2_37575, NM(78), SITE(49173)), ({ const Value t77353[] = {gone2_37575}; call(coat3_37571, undefined, t77353, uint32_t(1)); }), ({ const Value t77354[] = {gone2_37575}; call(G.marks2_4728, undefined, t77354, uint32_t(1)); }), get(n3_37570, NM(1789), SITE(49174)), ({ double t77355 = ((num(get(n3_37570, NM(368), SITE(49175))) - 1.0) * 20.0); add(Value(t77355), get(n3_37570, NM(1789), SITE(49176))); }), (equal(a2_37568, TX(4305)) ? TX(4292) : (truthy(({ const Value t77358 = regex(TX(4308), ""); ({ const Value t77359[] = {t_37586}; invoke(t77358, NM(186), SITE(49178), t77359, uint32_t(1)); }); })) ? TX(702) : (truthy(({ const Value t77356 = regex(TX(4307), ""); ({ const Value t77357[] = {t_37586}; invoke(t77356, NM(186), SITE(49177), t77357, uint32_t(1)); }); })) ? TX(3616) : TX(4306))))})});
}
}
return null;
}
// function 151363
Value w5304(const Call& c) { (void)c;   const Value n3_37570 = c.fn->held_()[0];  Value l2_37576 = c[0]; 
return Value(!truthy(({ const Value t77360 = get(n3_37570, NM(1654), SITE(49179)); ({ const Value t77361[] = {Value(function(w5305, "", 1, {l2_37576}, 2))}; invoke(t77360, NM(8), SITE(49180), t77361, uint32_t(1)); }); })));
}
// function 151532
Value w5352(const Call& c) { (void)c;     Value p2_37736 = c[0]; 
(void)({ const Value t77543 = p2_37736; ({ const Value t77544[] = {TX(4333), TX(4334)}; invoke(t77543, NM(755), SITE(49306), t77544, uint32_t(2)); }); });
(void)({ const Value t77545 = p2_37736; ({ const Value t77546[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4334), Value(0.026)}; invoke(t77545, NM(156), SITE(49307), t77546, uint32_t(3)); }); });
(void)({ const Value t77547 = p2_37736; ({ const Value t77548[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(197), Value(0.014)}; invoke(t77547, NM(146), SITE(49308), t77548, uint32_t(7)); }); });
return undefined;
}
// card2 156885
Value f5398(bool on13_37910) { Globals& G = *now_; 
Value r_37911 = get(G.S36_4984, NM(304), SITE(49928)); Value el2_37912 = ({ const Value t78110[] = {TX(4370)}; call(G.__4957, undefined, t78110, uint32_t(1)); }); Value b_37913 = ({ const Value t78111[] = {TX(4371)}; call(G.__4957, undefined, t78111, uint32_t(1)); }); bool can5_37914 = !!truthy(({ Value t78113; t78113 = ({ const Value t78114 = r_37911; if (t78114.none()) goto L78112; get(t78114, NM(295), SITE(49929)); }); L78112: t78113; }));
if (truthy(({ const Value t78115 = r_37911; !truthy(t78115) ? t78115 : Value(can5_37914); }))) {
(void)({ const bool t78116 = on13_37910; set(r_37911, NM(1653), Value(t78116), SITE(49930)); t78116; });
}
(void)({ const bool t78117 = !on13_37910; set(el2_37912, NM(919), Value(t78117), SITE(49931)); t78117; });
(void)({ const bool t78118 = (on13_37910 || !can5_37914); set(b_37913, NM(919), Value(t78118), SITE(49932)); t78118; });
return undefined;
}
// fuelOn 158080
Value f5427() { Globals& G = *now_; 
if ((less(get(get(G.host3_4965, NM(907), SITE(50374)), NM(2242), SITE(50375)), Value(0.0), 2) && less(get(get(G.host3_4965, NM(907), SITE(50376)), NM(1739), SITE(50377)), Value(2.0), 0))) {
return ({ const Value t78544 = G.host3_4965; ({ const Value t78545[] = {TX(17), made(SHAPE(964), {Value(Jmin(10.0, num(get(get(get(G.S36_4984, NM(898), SITE(50378)), NM(1938), SITE(50379)), NM(252), SITE(50380)))))})}; invoke(t78544, NM(2174), SITE(50381), t78545, uint32_t(2)); }); });
}
(void)({ Value t78548 = G.tour_5152; ({ const bool t78547 = ({ const bool t78546 = true; set(G.tour_5152, NM(2243), Value(t78546), SITE(50382)); t78546; }); set(t78548, NM(492), Value(t78547), SITE(50383)); t78547; }); });
(void)({ const Value t78549[] = {Value(15.0)}; call(G.buzz_5012, undefined, t78549, uint32_t(1)); });
return undefined;
}
// function 158890
Value w5448(const Call& c) { Globals& G = *now_; (void)c;   Box* t_38081 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t79305 = G.tour_5152; ({ const Value t79306[] = {t_38081->v}; invoke(t79305, NM(271), SITE(51291), t79306, uint32_t(1)); }); });
}
// send 252
Value w5502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last3_38181 = c[0]; 
(void)({ const bool t79687 = false; set(self, NM(2322), Value(t79687), SITE(51652)); t79687; });
Value w_38182 = get(self, NM(1204), SITE(51653));
if (truthy(({ const Value t79691 = ({ const bool t79689 = (!truthy(get(self, NM(171), SITE(51654))) || !truthy(lengthOf(get(self, NM(573), SITE(51655)), SITE(51656)))); t79689 ? Value(t79689) : ({ const Value t79688 = get(self, NM(891), SITE(51657)); !truthy(t79688) ? t79688 : Value(!truthy(last3_38181)); }); }); truthy(t79691) ? t79691 : Value(({ Value t79690 = call(G.now_7, undefined, nullptr, uint32_t(0)); less(t79690, get(self, NM(822), SITE(51658)), 0); })); }))) {
return undefined;
}
Value rows2_38183 = ({ const Value t79692 = get(self, NM(573), SITE(51659)); ({ const Value t79693[] = {Value(0.0)}; invoke(t79692, NM(284), SITE(51660), t79693, uint32_t(1)); }); }); Value text2_38184 = add(({ const Value t79696 = ({ const Value t79694 = rows2_38183; ({ const Value t79695[] = {Value(function(w5503, "", 1, {}, 2))}; invoke(t79694, NM(41), SITE(51661), t79695, uint32_t(1)); }); }); ({ const Value t79697[] = {TX(1718)}; invoke(t79696, NM(42), SITE(51662), t79697, uint32_t(1)); }); }), TX(1718));
if (equal(w_38182, TX(4621))) {
{
{ try {
(void)({ const Value t79699 = get(self, NM(1866), SITE(51663)); ({ const Value t79700[] = {made(SHAPE(980), {G.sid_8, text2_38184})}; invoke(t79699, NM(2302), SITE(51664), t79700, uint32_t(1)); }); });
}
 catch (Thrown& t79698) { (void)t79698; 
} }
return undefined;
}
}
(void)({ const bool t79701 = true; set(self, NM(891), Value(t79701), SITE(51665)); t79701; });
(void)({ const Value t79709 = ({ const Value t79707 = ({ const Value t79705 = ({ const Value t79702[] = {({ const Value t79703 = get(global(NM(1080), SITE(51667)), NM(2297), SITE(51668)); truthy(t79703) ? t79703 : TX(1833); }), made(SHAPE(981), {TX(4644), made(SHAPE(982), {TX(4645), G.sid_8}), text2_38184, ({ const Value t79704 = last3_38181; !truthy(t79704) ? t79704 : Value(less(lengthOf(text2_38184, SITE(51669)), Value(60000.0), 0)); }), TX(4646)})}; call(global(NM(1213), SITE(51666)), undefined, t79702, uint32_t(2)); }); ({ const Value t79706[] = {Value(function(w5504, "", 1, {self}, 2))}; invoke(t79705, NM(1224), SITE(51670), t79706, uint32_t(1)); }); }); ({ const Value t79708[] = {Value(function(w5505, "", 1, {rows2_38183, self}, 2))}; invoke(t79707, NM(2313), SITE(51671), t79708, uint32_t(1)); }); }); ({ const Value t79710[] = {Value(function(w5506, "", 0, {self}, 2))}; invoke(t79709, NM(2352), SITE(51672), t79710, uint32_t(1)); }); });
return undefined;
}
// lanesOf 468
Value w5539(const Call& c) { (void)c;     Value q2_38281 = c[0]; Value dir_38282 = c[1]; 
return Value(std::floor(num(add((less(dir_38282, Value(0.0), 1) ? get(q2_38281, NM(86), SITE(51820)) : get(q2_38281, NM(191), SITE(51821))), Value(0.02)))));
}
// calmer 616
Value w5549(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t79961; t79961 = ({ const Value t79962 = G.quiet_71; if (t79962.none()) goto L79960; get(t79962, NM(2222), SITE(51857)); }); L79960: t79961; })));
}
// place 630
Value w5553(const Call& c) { (void)c;     Value g_38322 = c[0]; 
double a2_38323 = (num(g_38322) * num(g_38322));
return Value((((0.21 * Jsign(num(g_38322))) * a2_38323) / (a2_38323 + 1.35)));
}
// set 1137
Value w5585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_38697 = c[0]; Value car3_38698 = c[1]; 
if (!looseEqual(mode_38697, null)) {
(void)({ const double t80714 = num(mode_38697); set(self, NM(988), Value(t80714), SITE(52490)); t80714; });
}
(void)({ const Value t80717 = (equal(get(self, NM(988), SITE(52494)), Value(1.0)) ? G.US_105 : (truthy(({ const bool t80716 = equal(get(self, NM(988), SITE(52493)), Value(2.0)); !t80716 ? Value(t80716) : car3_38698; })) ? ({ const Value t80715[] = {get(car3_38698, NM(446), SITE(52491)), get(car3_38698, NM(368), SITE(52492))}; call(G.own_106, undefined, t80715, uint32_t(2)); }) : G.METRIC_104)); set(self, NM(524), t80717, SITE(52495)); t80717; });
(void)({ const Value t80718 = get(get(self, NM(524), SITE(52498)), NM(867), SITE(52499)); const Value t80719 = listOf(t80718); ({ const Value t80720 = element(t80719, 0.0); set(self, NM(107), t80720, SITE(52496)); t80720; }); ({ const Value t80721 = element(t80719, 1.0); set(self, NM(86), t80721, SITE(52497)); t80721; }); t80718; });
return undefined;
}
// dynoGrid 1193
Value w5595(const Call& c) { (void)c;     Value idle5_38726 = c[0]; Value redline_38727 = c[1]; Value t80759 = c[2]; if (t80759.undef()) t80759 = Value(1.0); Value limiter_38728 = t80759; Value t80760 = c[3]; if (t80760.undef()) t80760 = Value(22.0); Value n3_38729 = t80760; 
double a2_38730 = ({ double t80761 = (num(idle5_38726) * 1.3); Jmax(t80761, (num(redline_38727) * 0.2)); }); double b_38731 = (num(redline_38727) * Jmax(1.0, Jmin(num(limiter_38728), 1.2)));
return ({ const Value t80762 = global(NM(126), SITE(52520)); ({ const Value t80763[] = {made(SHAPE(9), {n3_38729}), Value(function(w5596, "", 2, {Value(a2_38730), Value(b_38731), n3_38729}, 2))}; invoke(t80762, NM(127), SITE(52521), t80763, uint32_t(2)); }); });
}
// function 1612
Value w5637(const Call& c) { (void)c;   const double rows2_38853 = num(c.fn->held_()[0]); Box* row7_38838 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_38858 = c[0]; Value i_38859 = c[1]; 
return ({ Obj* t81214 = object(3); copyInto(t81214, it_38858); t81214->put(NM(199), Value(double(i32((num(i_38859) / rows2_38853)) | i32(0.0)))); t81214->put(NM(33), Value(({ double t81215 = Jmod(num(i_38859), rows2_38853); (t81215 * num(row7_38838->v)); }))); Value{t81214}; });
}
// max 2793
Value w5766(const Call& c) { (void)c;      
return Value(6000.0);
}
// function 3942
Value w5870(const Call& c) { (void)c;   const Value p_40311 = c.fn->held_()[0];  const Value t84720 = listOf(c[0]); Value c2_40322 = element(t84720, 0.0); Value on13_40323 = element(t84720, 1.0); Value i_40324 = c[1]; 
(void)({ const Value t84721 = p_40311; ({ const Value t84722[] = {Value((-6.0)), Value(((-64.0) + (num(i_40324) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_40323) ? c2_40322 : TX(234))}; invoke(t84721, NM(204), SITE(55193), t84722, uint32_t(6)); }); });
return undefined;
}
// back 5150
Value w5945(const Call& c) { Globals& G = *now_; (void)c;     Value p_40832 = c[0]; Value S37_40833 = c[1]; 
(void)({ const Value t85601 = p_40832; ({ const Value t85602[] = {Value(0.0), Value(0.0), Value(100.0), TX(5409)}; invoke(t85601, NM(207), SITE(55773), t85602, uint32_t(4)); }); });
(void)({ const Value t85603 = p_40832; ({ const Value t85604[] = {Value(0.0), Value(0.0), Value(98.0), TX(3490), TX(5410)}; invoke(t85603, NM(650), SITE(55774), t85604, uint32_t(5)); }); });
(void)({ const Value t85605 = p_40832; ({ const Value t85606[] = {S37_40833, get(S37_40833, NM(1067), SITE(55775)), get(S37_40833, NM(252), SITE(55776)), Value(93.0), Value(5.0), TX(1434)}; invoke(t85605, NM(869), SITE(55777), t85606, uint32_t(6)); }); });
(void)({ const Value t85607 = p_40832; ({ const Value t85608[] = {S37_40833, Value(95.0), made(SHAPE(789), {listed({TX(1544), TX(5411), TX(5412)})})}; invoke(t85607, NM(2433), SITE(55778), t85608, uint32_t(3)); }); });
(void)({ const Value t85609 = p_40832; ({ const Value t85610[] = {S37_40833, Value(71.0), Value(13.0), TX(1544), made(SHAPE(1023), {G.DIN_190, TX(1434)})}; invoke(t85609, NM(2434), SITE(55779), t85610, uint32_t(5)); }); });
(void)({ const Value t85611 = p_40832; ({ const Value t85612[] = {add(TX(5065), get(S37_40833, NM(2435), SITE(55780))), Value(0.0), Value((-36.0)), Value(8.0), TX(5413)}; invoke(t85611, NM(565), SITE(55781), t85612, uint32_t(5)); }); });
return undefined;
}
// live 5526
Value w5975(const Call& c) { Globals& G = *now_; (void)c;     Value p_40991 = c[0]; Value S37_40992 = c[1]; Value D9_40993 = c[2]; Value v_40994 = c[3]; 
Value t_40995 = get(v_40994, NM(93), SITE(56128));
for (Walk t86186(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t86188[] = {t_40995}; call(G.oilP_177, undefined, t86188, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t86189[] = {t_40995}; call(G.oilT_178, undefined, t86189, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t86190[] = {t_40995, D9_40993}; call(G.press_181, undefined, t86190, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t86191[] = {t_40995}; call(G.water_179, undefined, t86191, uint32_t(1)); })})})); t86186.next();) { const Value t86187 = listOf(t86186.now()); Value px3_40996 = element(t86187, 0.0); Value py2_40997 = element(t86187, 1.0); Value f3_40998 = element(t86187, 2.0);
{
(void)({ const Value t86192 = p_40991; ({ const Value t86193[] = {px3_40996, py2_40997, ({ const Value t86194[] = {Value(((-116.0) + (232.0 * num(({ const Value t86195[] = {f3_40998}; call(G.clamp3_167, undefined, t86195, uint32_t(1)); })))))}; call(G.clk_168, undefined, t86194, uint32_t(1)); }), TX(4837), Value(18.5), Value(3.2), TX(5515), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t86192, NM(522), SITE(56129), t86193, uint32_t(9)); }); });
(void)({ const Value t86196 = p_40991; ({ const Value t86197[] = {px3_40996, py2_40997, Value(5.0), TX(5102)}; invoke(t86196, NM(207), SITE(56130), t86197, uint32_t(4)); }); });
}
}
(void)({ const Value t86198 = p_40991; ({ const Value t86199[] = {get(v_40994, NM(57), SITE(56131)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t86200 = v_40994; ({ const Value t86201[] = {TX(5548), TX(5549)}; invoke(t86200, NM(196), SITE(56132), t86201, uint32_t(2)); }); }), ({ Obj* t86202 = object(2); copyInto(t86202, G.BOLD_193); t86202->put(NM(2402), Value(20.0)); Value{t86202}; })}; invoke(t86198, NM(2432), SITE(56133), t86199, uint32_t(6)); }); });
(void)({ const Value t86203 = p_40991; ({ const Value t86204[] = {get(v_40994, NM(867), SITE(56134)), Value(3.0), Value(84.5), Value(13.0), TX(5548), ({ Obj* t86205 = object(2); copyInto(t86205, G.SANS_189); t86205->put(NM(2402), Value(26.0)); Value{t86205}; })}; invoke(t86203, NM(2432), SITE(56135), t86204, uint32_t(6)); }); });
(void)({ const Value t86206 = p_40991; ({ const Value t86207[] = {get(v_40994, NM(2441), SITE(56136)), Value(30.0), Value(85.0), Value(7.0), TX(5548), made(SHAPE(1072), {Value(22.0), Value(700.0)})}; invoke(t86206, NM(60), SITE(56137), t86207, uint32_t(6)); }); });
(void)({ const Value t86208 = p_40991; ({ const Value t86209[] = {Value(0.0), Value((-8.0)), ({ const Value t86210 = p_40991; ({ const Value t86211[] = {S37_40992, get(v_40994, NM(28), SITE(56138))}; invoke(t86210, NM(1353), SITE(56139), t86211, uint32_t(2)); }); }), TX(4808), Value(74.0), Value(5.6), TX(5550), Value(0.0)}; invoke(t86208, NM(522), SITE(56140), t86209, uint32_t(8)); }); });
(void)({ const Value t86212 = p_40991; ({ const Value t86213[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(2480)}; invoke(t86212, NM(207), SITE(56141), t86213, uint32_t(4)); }); });
(void)({ const Value t86214 = p_40991; ({ const Value t86215[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5551)}; invoke(t86214, NM(306), SITE(56142), t86215, uint32_t(5)); }); });
return undefined;
}
// live 6639
Value w6075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41478 = c[0]; Value S37_41479 = c[1]; Value D9_41480 = c[2]; Value v_41481 = c[3]; 
(void)({ const Value t87826[] = {Value(40.0), Value(function(w6076, "", 2, {v_41481, S37_41479, p_41478, self}, 2))}; call(G.rowOf_198, undefined, t87826, uint32_t(2)); });
if (truthy(get(v_41481, NM(171), SITE(57160)))) {
{
(void)({ const double t87827 = 0.12; set(get(p_41478, NM(0), SITE(57161)), NM(151), Value(t87827), SITE(57162)); t87827; });
(void)({ const Value t87828 = p_41478; ({ const Value t87829[] = {get(v_41481, NM(867), SITE(57163)), Value(1.5), Value(47.5), Value(44.0), TX(5850), Value(0.0), made(SHAPE(1092), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t87828, NM(2440), SITE(57164), t87829, uint32_t(7)); }); });
(void)({ const double t87830 = 1.0; set(get(p_41478, NM(0), SITE(57165)), NM(151), Value(t87830), SITE(57166)); t87830; });
}
}
(void)({ const Value t87831 = p_41478; ({ const Value t87832[] = {get(v_41481, NM(867), SITE(57167)), Value(0.0), Value(46.0), Value(42.0), TX(5854), TX(5855), made(SHAPE(1027), {Value(3.0), Value(94.0)})}; invoke(t87831, NM(2440), SITE(57168), t87832, uint32_t(7)); }); });
(void)({ const Value t87833 = p_41478; ({ const Value t87834[] = {get(v_41481, NM(2441), SITE(57169)), Value(72.0), Value(60.0), Value(9.6), TX(5851), made(SHAPE(1026), {Value(34.0)})}; invoke(t87833, NM(60), SITE(57170), t87834, uint32_t(6)); }); });
(void)({ const Value t87835 = p_41478; ({ const Value t87836[] = {get(v_41481, NM(57), SITE(57171)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t87837 = v_41481; ({ const Value t87838[] = {TX(5854), TX(5856)}; invoke(t87837, NM(196), SITE(57172), t87838, uint32_t(2)); }); }), TX(5855), made(SHAPE(1026), {Value(28.0)})}; invoke(t87835, NM(2440), SITE(57173), t87836, uint32_t(7)); }); });
return undefined;
}
// function 6830
Value w6099(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41567 = c.fn->held_()[0]; const Value S37_41565 = c.fn->held_()[1]; const Value p_41564 = c.fn->held_()[2];  Value i_41569 = c[0]; Value f4_41570 = c[1]; 
if (truthy(({ const Value t88118 = v_41567; ({ const Value t88119[] = {Value((num(f4_41570) * num(get(S37_41565, NM(252), SITE(57359)))))}; invoke(t88118, NM(180), SITE(57360), t88119, uint32_t(1)); }); }))) {
(void)({ const Value t88120 = self; ({ const Value t88121[] = {p_41564, f4_41570, (({ double t88122 = (num(f4_41570) * num(get(S37_41565, NM(252), SITE(57361)))); less(Value(t88122), get(S37_41565, NM(1067), SITE(57362)), 3); }) ? TX(5902) : TX(5903))}; invoke(t88120, NM(1564), SITE(57363), t88121, uint32_t(3)); }); });
}
return undefined;
}
// rib 10626
Value f6364(Value X_42906, Value col_42907, double w_42908, Value cut3_42890, double N8_42892, Value H5_42880, Value c2_42875, double z0_42878, Value B8_42877, Value K_42871) { Globals& G = *now_; 
{ double a2_42909 = 0.0;
for (; (a2_42909 < 3.0); (a2_42909 = (a2_42909 + 1.0))) {
{
Value u0_42910 = element(cut3_42890, a2_42909); Value u1_42911 = element(cut3_42890, (a2_42909 + 1.0)); double rise_42912 = ((a2_42909 == 1.0) ? 15.0 : 11.0); Value up6_42913 = Value(array()); Value lo_42914 = Value(array()); Value bars5_42915 = Value(array());
{ double e_42916 = 0.0;
for (; (e_42916 <= N8_42892); (e_42916 = (e_42916 + 1.0))) {
{
double v_42917 = (e_42916 / N8_42892); Value z_42918 = f6363(({ const Value t91243[] = {u0_42910, u1_42911, Value(v_42917)}; call(G.mix_26, undefined, t91243, uint32_t(3)); }), z0_42878, B8_42877); double h4_42919 = (((4.0 * v_42917) * (1.0 - v_42917)) * rise_42912);
(void)({ const Value t91244 = up6_42913; ({ const Value t91245[] = {f6360(X_42906, add(add(H5_42880, Value(h4_42919)), Value(1.6)), z_42918, K_42871)}; invoke(t91244, NM(5), SITE(59575), t91245, uint32_t(1)); }); });
(void)({ const Value t91246 = lo_42914; ({ const Value t91247[] = {f6360(X_42906, Value((num(add(H5_42880, Value((h4_42919 * 0.9)))) - 0.2)), z_42918, K_42871)}; invoke(t91246, NM(5), SITE(59576), t91247, uint32_t(1)); }); });
if (truthy(({ const double t91248 = e_42916; !truthy(t91248) ? Value(t91248) : Value((e_42916 < N8_42892)); }))) {
(void)({ const Value t91249 = bars5_42915; ({ const Value t91250[] = {listed({f6360(X_42906, H5_42880, z_42918, K_42871), f6360(X_42906, add(H5_42880, Value(h4_42919)), z_42918, K_42871)})}; invoke(t91249, NM(5), SITE(59577), t91250, uint32_t(1)); }); });
}
}
} }
(void)f6361(({ Arr* t91251 = array(2); spread(t91251, up6_42913); spread(t91251, ({ const Value t91252 = lo_42914; invoke(t91252, NM(177), SITE(59578), nullptr, uint32_t(0)); })); Value{t91251}; }), col_42907, undefined, c2_42875, K_42871);
(void)({ const Value t91253 = c2_42875; invoke(t91253, NM(132), SITE(59579), nullptr, uint32_t(0)); });
for (Walk t91254(bars5_42915); t91254.next();) { const Value t91255 = listOf(t91254.now()); Value s2_42920 = element(t91255, 0.0); Value t_42921 = element(t91255, 1.0);
{
(void)({ const Value t91256 = c2_42875; ({ Arr* t91257 = array(1); spread(t91257, s2_42920); const Value t91257r = invoke(t91256, NM(139), SITE(59580), t91257->a, uint32_t(t91257->n)); keep(t91257); t91257r; }); });
(void)({ const Value t91258 = c2_42875; ({ Arr* t91259 = array(1); spread(t91259, t_42921); const Value t91259r = invoke(t91258, NM(138), SITE(59581), t91259->a, uint32_t(t91259->n)); keep(t91259); t91259r; }); });
}
}
(void)({ const Value t91260 = col_42907; set(c2_42875, NM(131), t91260, SITE(59582)); t91260; });
(void)({ const double t91261 = w_42908; set(c2_42875, NM(135), Value(t91261), SITE(59583)); t91261; });
(void)({ const Value t91262 = c2_42875; invoke(t91262, NM(136), SITE(59584), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 11206
Value w6387(const Call& c) { (void)c;   const Value c2_43098 = c.fn->held_()[0]; const Value x_43092 = c.fn->held_()[1]; const Value m3_43094 = c.fn->held_()[2]; const Value y_43093 = c.fn->held_()[3];  const Value t91699 = listOf(c[0]); Value a2_43107 = element(t91699, 0.0); Value b_43108 = element(t91699, 1.0); Value i_43109 = c[1]; 
return ({ const Value t91700 = c2_43098; const Value t91701 = element(t91700, (truthy(i_43109) ? TX(87) : TX(88))); ({ const Value t91702[] = {f6384(a2_43107, x_43092, m3_43094), Value(f6385(b_43108, y_43093, m3_43094))}; call(t91701, t91700, t91702, uint32_t(2)); }); });
}
// dogsled 12307
Value w6466(const Call& c) { Globals& G = *now_; (void)c;     Value K_43661 = c[0]; Value q2_43662 = c[1]; Value T4_43663 = c[2]; 
Value a2_43664 = ({ const Value t93370[] = {K_43661, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t93371 = T4_43663; ({ const Value t93372[] = {Value(1.0)}; invoke(t93371, NM(97), SITE(61109), t93372, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93370, uint32_t(5)); }); const Value t93373 = K_43661; needObject(t93373); Value c2_43665 = get(t93373, NM(99), SITE(61110)); const Value t93374 = T4_43663; needObject(t93374); Value m3_43666 = get(t93374, NM(191), SITE(61111)); Value d_43667 = get(a2_43664, NM(85), SITE(61112));
{ double j_43670 = 0.0;
for (; (j_43670 < 6.0); (j_43670 = (j_43670 + 1.0))) {
(void)({ const Value t93376 = K_43661; ({ const Value t93377[] = {TX(495), ({ Value t93380 = ({ Value t93378 = get(q2_43662, NM(81), SITE(61113)); add(t93378, get(a2_43664, NM(0), SITE(61114))); }); add(t93380, Value((num(d_43667) * ({ double t93379 = (2.4 + (double(i32(j_43670) >> (u32(1.0) & 31)) * 1.5)); (t93379 + (double(i32(j_43670) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t93381 = get(q2_43662, NM(74), SITE(61115)); (num(t93381) - (double(i32(j_43670) & i32(1.0)) * 0.5)); })), made(SHAPE(383), {d_43667, Value(({ double t93382 = (num(get(a2_43664, NM(1204), SITE(61116))) * 4.0); (t93382 + j_43670); })), (truthy(double(i32(j_43670) & i32(1.0))) ? TX(6064) : TX(6065)), Value((num(get(K_43661, NM(94), SITE(61117))) * 6.0))})}; invoke(t93376, NM(914), SITE(61118), t93377, uint32_t(4)); }); });
} }
const Value t93386 = listOf(({ const Value t93383 = T4_43663; ({ const Value t93384[] = {({ Value t93385 = get(q2_43662, NM(81), SITE(61119)); add(t93385, get(a2_43664, NM(0), SITE(61120))); })}; invoke(t93383, NM(6), SITE(61121), t93384, uint32_t(1)); }); })); Value x_43668 = element(t93386, 0.0); Value y_43669 = element(t93386, 1.0);
(void)({ const Value t93389 = ({ const Value t93387 = T4_43663; ({ const Value t93388[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t93387, NM(134), SITE(61122), t93388, uint32_t(1)); }); }); set(c2_43665, NM(131), t93389, SITE(61123)); t93389; });
(void)({ const double t93390 = Jmax(1.2, (0.1 * num(m3_43666))); set(c2_43665, NM(135), Value(t93390), SITE(61124)); t93390; });
(void)({ const Value t93391 = c2_43665; invoke(t93391, NM(132), SITE(61125), nullptr, uint32_t(0)); });
(void)({ const Value t93392 = c2_43665; ({ const Value t93393[] = {Value((num(x_43668) - ((num(d_43667) * 1.4) * num(m3_43666)))), y_43669}; invoke(t93392, NM(139), SITE(61126), t93393, uint32_t(2)); }); });
(void)({ const Value t93394 = c2_43665; ({ const Value t93395[] = {add(x_43668, Value(((num(d_43667) * 1.0) * num(m3_43666)))), y_43669}; invoke(t93394, NM(138), SITE(61127), t93395, uint32_t(2)); }); });
(void)({ const Value t93396 = c2_43665; ({ const Value t93397[] = {add(x_43668, Value(((num(d_43667) * 1.5) * num(m3_43666)))), Value((num(y_43669) - (0.1 * num(m3_43666)))), add(x_43668, Value(((num(d_43667) * 1.3) * num(m3_43666)))), Value((num(y_43669) - (0.6 * num(m3_43666))))}; invoke(t93396, NM(322), SITE(61128), t93397, uint32_t(4)); }); });
(void)({ const Value t93398 = c2_43665; ({ const Value t93399[] = {Value((num(x_43668) - ((num(d_43667) * 1.0) * num(m3_43666)))), Value((num(y_43669) - (0.4 * num(m3_43666))))}; invoke(t93398, NM(138), SITE(61129), t93399, uint32_t(2)); }); });
(void)({ const Value t93400 = c2_43665; ({ const Value t93401[] = {Value((num(x_43668) - ((num(d_43667) * 1.0) * num(m3_43666)))), y_43669}; invoke(t93400, NM(139), SITE(61130), t93401, uint32_t(2)); }); });
(void)({ const Value t93402 = c2_43665; ({ const Value t93403[] = {Value((num(x_43668) - ((num(d_43667) * 1.2) * num(m3_43666)))), Value((num(y_43669) - (1.1 * num(m3_43666))))}; invoke(t93402, NM(138), SITE(61131), t93403, uint32_t(2)); }); });
(void)({ const Value t93404 = c2_43665; invoke(t93404, NM(136), SITE(61132), nullptr, uint32_t(0)); });
(void)({ const Value t93405 = K_43661; ({ const Value t93406[] = {Value(({ Value t93408 = ({ Value t93407 = get(q2_43662, NM(81), SITE(61133)); add(t93407, get(a2_43664, NM(0), SITE(61134))); }); (num(t93408) - (num(d_43667) * 1.4)); })), get(q2_43662, NM(74), SITE(61135)), ({ Obj* t93409 = object(4); copyInto(t93409, ({ const Value t93410 = K_43661; ({ const Value t93411[] = {get(q2_43662, NM(78), SITE(61136))}; invoke(t93410, NM(323), SITE(61137), t93411, uint32_t(1)); }); })); t93409->put(NM(85), d_43667); t93409->put(NM(115), Value(3.0)); t93409->put(NM(116), element(G.HATS_424, 0.0)); Value{t93409}; })}; invoke(t93405, NM(96), SITE(61138), t93406, uint32_t(3)); }); });
return undefined;
}
// breakdown 16067
Value w6742(const Call& c) { Globals& G = *now_; (void)c;     Value K_45510 = c[0]; Value q2_45511 = c[1]; Value T4_45512 = c[2]; 
(void)({ const Value t98536 = K_45510; ({ const Value t98537[] = {made(SHAPE(415), {({ Value t98538 = listed({TX(1915), TX(2112), TX(1914), TX(6058)}); element(t98538, Jmod(std::fabs(num(get(q2_45511, NM(78), SITE(64394)))), 4.0)); }), get(q2_45511, NM(81), SITE(64395)), Value(1.0), Value(0.0), Value(4.3), ({ Value t98539 = listed({TX(6132), TX(224), TX(6133), TX(6134)}); element(t98539, Jmod(std::fabs(num(get(q2_45511, NM(78), SITE(64396)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_45511, NM(74), SITE(64397)), get(T4_45512, NM(1407), SITE(64398))}; invoke(t98536, NM(1442), SITE(64399), t98537, uint32_t(3)); }); });
Value P14_45513 = f89(K_45510, T4_45512, undefined);
{
Value d_45514 = ({ Value t98541 = made(SHAPE(1181), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t98541, ({ Value t98540 = listed({TX(1915), TX(2112), TX(1914), TX(6058)}); element(t98540, Jmod(std::fabs(num(get(q2_45511, NM(78), SITE(64400)))), 4.0)); })); });
(void)({ const Value t98542 = P14_45513; ({ const Value t98543[] = {listed({listed({d_45514, Value(1.02)}), listed({add(d_45514, Value(0.72)), Value(1.82)}), listed({add(d_45514, Value(0.8)), Value(1.76)}), listed({add(d_45514, Value(0.1)), Value(0.96)})}), ({ const Value t98547 = ({ const Value t98545 = ({ Value t98544 = listed({TX(6132), TX(224), TX(6133), TX(6134)}); element(t98544, Jmod(std::fabs(num(get(q2_45511, NM(78), SITE(64401)))), 4.0)); }); ({ const Value t98546[] = {regex(TX(6135), "g")}; invoke(t98545, NM(1014), SITE(64402), t98546, uint32_t(1)); }); }); ({ const Value t98548[] = {Value(function(w6743, "", 1, {}, 2))}; invoke(t98547, NM(41), SITE(64403), t98548, uint32_t(1)); }); })}; invoke(t98542, NM(203), SITE(64404), t98543, uint32_t(2)); }); });
(void)({ const Value t98549 = P14_45513; ({ const Value t98550[] = {listed({listed({listed({add(d_45514, Value(0.62)), Value(1.68)}), listed({add(d_45514, Value(0.85)), Value(0.92)})})}), get(P14_45513, NM(196), SITE(64405)), Value(0.8)}; invoke(t98549, NM(205), SITE(64406), t98550, uint32_t(3)); }); });
}
(void)({ const Value t98551 = P14_45513; ({ const Value t98552[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t98551, NM(203), SITE(64407), t98552, uint32_t(2)); }); });
(void)({ const Value t98553 = P14_45513; ({ const Value t98554[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t98553, NM(220), SITE(64408), t98554, uint32_t(7)); }); });
(void)({ const Value t98555[] = {K_45510, q2_45511, Value(3.0), made(SHAPE(1182), {TX(46), Value((-1.0)), TX(6117)})}; call(G.one2_498, undefined, t98555, uint32_t(4)); });
if (less(({ const Value t98556 = T4_45512; ({ const Value t98557[] = {Value(3.0)}; invoke(t98556, NM(97), SITE(64409), t98557, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t98558[] = {K_45510, q2_45511, Value((-3.2)), made(SHAPE(1182), {TX(48), Value(1.0), TX(6117)}), Value(1.0)}; call(G.one2_498, undefined, t98558, uint32_t(5)); });
}
if ((std::sin((num(get(K_45510, NM(94), SITE(64410))) * 5.0)) > 0.0)) {
{
(void)({ const Value t98559 = P14_45513; ({ const Value t98560[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t98559, NM(217), SITE(64411), t98560, uint32_t(6)); }); });
(void)({ const Value t98561 = P14_45513; ({ const Value t98562[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t98561, NM(217), SITE(64412), t98562, uint32_t(6)); }); });
}
}
return undefined;
}
// species 16446
Value w6766(const Call& c) { (void)c;     Value r_45601 = c[0]; Value d_45602 = c[1]; 
return (less(r_45601, Value(0.34), 0) ? listed({TX(93), Value(1.8), Value(5.5)}) : (less(r_45601, Value(0.56), 0) ? listed({TX(6081), Value(8.0), Value(15.0)}) : (less(r_45601, Value(0.72), 0) ? listed({TX(92), Value(10.0), Value(17.0)}) : listed({TX(77), Value(0.6), Value(1.8)}))));
}
// quick 18375
Value w6828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_45754 = c[0]; 
return ((equal(how_45754, Value(G.LONG_600)) && !truthy(({ Value t98984 = get(get(self, NM(1121), SITE(64629)), NM(2501), SITE(64630)); element(t98984, G.LONG_600); }))) ? Value((less(({ const Value t98983 = self; invoke(t98983, NM(1274), SITE(64628), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_601 : G.SHORT_599)) : how_45754);
}
// place 20024
Value w6989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46531 = c[0]; 
return Value(({ double t101012 = ({ Value t101011 = ({ const Value t101009 = get(get(self, NM(798), SITE(66737)), NM(32), SITE(66738)); ({ const Value t101010[] = {get(o_46531, NM(81), SITE(66739)), get(o_46531, NM(6), SITE(66740)), get(o_46531, NM(85), SITE(66741))}; invoke(t101009, NM(74), SITE(66742), t101010, uint32_t(3)); }); }); (num(t101011) - G.OURS_33); }); (t101012 / G.LANE_32); }));
}
// look 20560
Value w7030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46805 = c[0]; Value at11_46806 = c[1]; Value r_46807 = c[2]; 
(void)({ const double t101920 = ({ const double t101919 = G.FAR2_648; set(r_46807, NM(508), Value(t101919), SITE(67696)); t101919; }); set(r_46807, NM(330), Value(t101920), SITE(67697)); t101920; });
(void)({ const double t101922 = ({ const double t101921 = 0.0; set(r_46807, NM(2596), Value(t101921), SITE(67698)); t101921; }); set(r_46807, NM(2597), Value(t101922), SITE(67699)); t101922; });
(void)({ const double t101923 = G.FAR2_648; set(r_46807, NM(815), Value(t101923), SITE(67700)); t101923; });
(void)({ const Value t101924 = null; set(r_46807, NM(877), t101924, SITE(67701)); t101924; });
for (Walk t101925(get(self, NM(156), SITE(67702))); t101925.next();) { Value q2_46808 = t101925.now();
{
if (truthy(({ const Value t101929 = ({ const bool t101927 = (equal(q2_46808, o_46805) || ({ Value t101926 = get(q2_46808, NM(85), SITE(67703)); !equal(t101926, get(o_46805, NM(85), SITE(67704))); })); t101927 ? Value(t101927) : get(q2_46808, NM(497), SITE(67705)); }); truthy(t101929) ? t101929 : Value((((std::fabs((num(((less(get(q2_46808, NM(85), SITE(67707)), Value(0.0), 1) && less(get(q2_46808, NM(6), SITE(67708)), Value(0.0), 0)) ? Value(0.0) : get(q2_46808, NM(6), SITE(67706)))) - num(at11_46806))) > 0.64) && (std::fabs((num(((less(get(q2_46808, NM(85), SITE(67710)), Value(0.0), 1) && less(get(q2_46808, NM(479), SITE(67711)), Value(0.0), 0)) ? Value(0.0) : get(q2_46808, NM(479), SITE(67709)))) - num(at11_46806))) > 0.3)) && !(((less(at11_46806, Value((-0.6)), 0) && ({ Value t101928 = get(o_46805, NM(2548), SITE(67712)); !equal(t101928, ({ 0.0; undefined; })); })) && less(get(q2_46808, NM(85), SITE(67713)), Value(0.0), 1)) && (std::fabs((num(get(q2_46808, NM(6), SITE(67714))) - num(at11_46806))) < 0.55)))); }))) {
continue;
}
double d_46809 = ({ double t101931 = ({ Value t101930 = get(q2_46808, NM(81), SITE(67715)); (num(t101930) - num(get(o_46805, NM(81), SITE(67716)))); }); (t101931 * num(get(o_46805, NM(85), SITE(67717)))); }); double g_46810 = (std::fabs(d_46809) - (num(({ Value t101932 = get(q2_46808, NM(11), SITE(67718)); add(t101932, get(o_46805, NM(11), SITE(67719))); })) / 2.0));
if (((d_46809 > 0.0) || ((d_46809 == 0.0) && ({ Value t101933 = get(q2_46808, NM(1), SITE(67720)); less(t101933, get(o_46805, NM(1), SITE(67721)), 1); })))) {
{
if (less(Value(g_46810), get(r_46807, NM(330), SITE(67722)), 0)) {
{
(void)({ const double t101934 = g_46810; set(r_46807, NM(330), Value(t101934), SITE(67723)); t101934; });
(void)({ const Value t101935 = get(q2_46808, NM(141), SITE(67724)); set(r_46807, NM(2597), t101935, SITE(67725)); t101935; });
(void)({ const Value t101936 = q2_46808; set(r_46807, NM(877), t101936, SITE(67726)); t101936; });
}
}
}
} else {
if (less(Value(g_46810), get(r_46807, NM(508), SITE(67727)), 0)) {
{
(void)({ const double t101937 = g_46810; set(r_46807, NM(508), Value(t101937), SITE(67728)); t101937; });
(void)({ const Value t101938 = get(q2_46808, NM(141), SITE(67729)); set(r_46807, NM(2596), t101938, SITE(67730)); t101938; });
}
}
}
}
}
if ((less(get(o_46805, NM(85), SITE(67731)), Value(0.0), 1) && !equal(get(self, NM(2598), SITE(67732)), null))) {
{
double d_46811 = ({ Value t101939 = get(self, NM(81), SITE(67733)); (num(t101939) - num(get(o_46805, NM(81), SITE(67734)))); }); double g_46812 = (std::fabs(d_46811) - (num(({ Value t101940 = get(self, NM(11), SITE(67735)); add(t101940, get(o_46805, NM(11), SITE(67736))); })) / 2.0));
if (truthy(({ const Value t101943 = get(self, NM(1550), SITE(67737)); !truthy(t101943) ? t101943 : Value(((g_46812 < 3.0) || (((d_46811 > 0.0) && ({ Value t101941 = get(o_46805, NM(141), SITE(67738)); less(t101941, get(self, NM(141), SITE(67739)), 1); })) && ((g_46812 / ({ Value t101942 = get(o_46805, NM(141), SITE(67740)); (num(t101942) - num(get(self, NM(141), SITE(67741)))); })) < 3.0)))); }))) {
return r_46807;
}
double me_46813 = Jmax(0.0, num(({ const Value t101944 = self; ({ const Value t101945[] = {get(self, NM(892), SITE(67742))}; invoke(t101944, NM(454), SITE(67743), t101945, uint32_t(1)); }); })));
bool here3_46814 = ((std::fabs((me_46813 - num(at11_46806))) < 0.66) || (std::fabs((num(({ const Value t101946 = self; ({ const Value t101947[] = {get(self, NM(1432), SITE(67744))}; invoke(t101946, NM(454), SITE(67745), t101947, uint32_t(1)); }); })) - num(at11_46806))) < 0.3));
if ((((!here3_46814 && less(at11_46806, Value(0.5), 1)) && less(get(self, NM(2322), SITE(67746)), Value(9.0), 0)) && (d_46811 > 0.0))) {
{
double t_46815 = (({ Value t101951 = get(o_46805, NM(141), SITE(67751)); less(t101951, add(get(self, NM(141), SITE(67752)), Value(0.3)), 1); }) ? ({ double t101950 = ((d_46811 + (num(({ Value t101948 = get(self, NM(11), SITE(67747)); add(t101948, get(o_46805, NM(11), SITE(67748))); })) / 2.0)) + 6.0); (t101950 / ({ Value t101949 = get(o_46805, NM(141), SITE(67749)); (num(t101949) - num(get(self, NM(141), SITE(67750)))); })); }) : 99.0);
(void)(here3_46814 = (t_46815 > (num(get(self, NM(2322), SITE(67753))) - 0.8)));
}
}
if (here3_46814) {
{
if ((d_46811 > 0.0)) {
{
if (less(Value(g_46812), get(r_46807, NM(330), SITE(67754)), 0)) {
{
(void)({ const double t101952 = g_46812; set(r_46807, NM(330), Value(t101952), SITE(67755)); t101952; });
(void)({ const double t101953 = Jmax(0.0, num(get(self, NM(141), SITE(67756)))); set(r_46807, NM(2597), Value(t101953), SITE(67757)); t101953; });
(void)({ const Value t101954 = self; set(r_46807, NM(877), t101954, SITE(67758)); t101954; });
}
}
}
} else {
{
(void)({ const double t101955 = g_46812; set(r_46807, NM(815), Value(t101955), SITE(67759)); t101955; });
if (less(Value(g_46812), get(r_46807, NM(508), SITE(67760)), 0)) {
{
(void)({ const double t101956 = g_46812; set(r_46807, NM(508), Value(t101956), SITE(67761)); t101956; });
(void)({ const double t101957 = Jmax(0.0, num(get(self, NM(141), SITE(67762)))); set(r_46807, NM(2596), Value(t101957), SITE(67763)); t101957; });
}
}
}
}
}
}
}
}
return r_46807;
}
// cough 21663
Value w7077(const Call& c) { Globals& G = *now_; (void)c;     Value t_47147 = c[0]; 
double j_47148 = ({ Value t103031 = ({ const Value t103029[] = {Value(0.0), ({ const Value t103030[] = {Value((num(t_47147) * 11.0))}; call(G.sin2_668, undefined, t103030, uint32_t(1)); })}; call(G.max2_671, undefined, t103029, uint32_t(2)); }); (num(t103031) * ((Jmod(num(t_47147), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1233), {Value((0.12 + (0.16 * j_47148))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_47148))});
}
// cuffed 21765
Value w7124(const Call& c) { Globals& G = *now_; (void)c;     Value t_47213 = c[0]; 
return made(SHAPE(1255), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t103148[] = {t_47213}; call(G.sin2_668, undefined, t103148, uint32_t(1)); })))))});
}
// veil 25397
Value w7242(const Call& c) { (void)c;     Value c2_47539 = c[0]; Value q2_47540 = c[1]; 
if (!truthy(get(q2_47540, NM(805), SITE(69344)))) {
{
Value H5_47541 = get(q2_47540, NM(401), SITE(69345)); Value g_47542 = ({ const Value t103684 = ({ const Value t103682 = c2_47539; ({ const Value t103683[] = {Value(0.0), Value(0.0), Value(0.0), H5_47541}; invoke(t103682, NM(225), SITE(69346), t103683, uint32_t(4)); }); }); set(q2_47540, NM(805), t103684, SITE(69347)); t103684; });
(void)({ const Value t103685 = g_47542; ({ const Value t103686[] = {Value(0.0), TX(6206)}; invoke(t103685, NM(226), SITE(69348), t103686, uint32_t(2)); }); });
(void)({ const Value t103687 = g_47542; ({ const Value t103688[] = {Value(0.42), TX(6207)}; invoke(t103687, NM(226), SITE(69349), t103688, uint32_t(2)); }); });
(void)({ const Value t103689 = g_47542; ({ const Value t103690[] = {Value(0.62), TX(6208)}; invoke(t103689, NM(226), SITE(69350), t103690, uint32_t(2)); }); });
(void)({ const Value t103691 = g_47542; ({ const Value t103692[] = {Value(1.0), TX(6209)}; invoke(t103691, NM(226), SITE(69351), t103692, uint32_t(2)); }); });
}
}
return get(q2_47540, NM(805), SITE(69352));
}
// x 25774
double f7259(Value i_47623, Value n3_47615, double m3_47617) { Globals& G = *now_; 
return ({ double t103834 = (({ Value t103833 = add(Value((num(n3_47615) * m3_47617)), i_47623); (num(t103833) - G.PAD_790); }) + 0.5); (t103834 * G.STEP3_789); });
}
// spot 25875
Value w7278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_47716 = c[0]; Value side7_47717 = c[1]; Value town2_47718 = c[2]; 
return ({ const Value t104036[] = {({ Value t104038 = get(self, NM(766), SITE(69610)); element(t104038, ({ double t104037 = (less(side7_47717, Value(0.0), 1) ? 1.0 : 0.0); (t104037 + (truthy(town2_47718) ? 2.0 : 0.0)); })); }), n3_47716, Value(function(w7279, "", 0, {town2_47718, side7_47717, n3_47716, self}, 2))}; call(G.keep_806, undefined, t104036, uint32_t(3)); });
}
// inner 25935
Value w7291(const Call& c) { Globals& G = *now_; (void)c;     Value d_47762 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t104134[] = {({ const Value t104135[] = {d_47762}; call(G.abs4_808, undefined, t104135, uint32_t(1)); }), get(G.STOP_527, NM(479), SITE(69672)), add(get(G.STOP_527, NM(479), SITE(69673)), Value(30.0))}; call(G.ease_28, undefined, t104134, uint32_t(3)); })))));
}
// function 26090
Value w7307(const Call& c) { (void)c;   const double mid6_47807 = num(c.fn->held_()[0]);  Value t_47823 = c[0]; 
return ({ Obj* t104265 = object(2); copyInto(t104265, t_47823); t104265->put(NM(204), ({ Obj* t104266 = object(3); copyInto(t104266, get(t_47823, NM(204), SITE(69778))); t104266->put(NM(0), Value(((2.0 * mid6_47807) - num(get(get(t_47823, NM(204), SITE(69779)), NM(0), SITE(69780)))))); t104266->put(NM(81), Value((-num(get(get(t_47823, NM(204), SITE(69781)), NM(81), SITE(69782)))))); Value{t104266}; })); Value{t104265}; });
}
// r 27070
Value w7377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t105035[] = {get(get(self, NM(32), SITE(70346)), NM(72), SITE(70347)), Value(1450.0), ({ const Value t105039 = ({ Value t105037; t105037 = ({ const Value t105038 = get(self, NM(78), SITE(70348)); if (t105038.none()) goto L105036; get(t105038, NM(72), SITE(70349)); }); L105036: t105037; }); truthy(t105039) ? t105039 : Value(0.0); }), Value(({ const Value t105040 = self; const Value t105042 = get(t105040, NM(86), SITE(70350)); const double t105043 = (num(t105042) + 1.0); set(t105040, NM(86), Value(t105043), SITE(70351)); t105043; }))}; call(G.hash_29, undefined, t105035, uint32_t(4)); });
}
// function 32823
static Sleeper g7576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48660 = c[0]; 
Value l_48661 = Value(array());
{ double i_48663 = 0.0;
for (; (i_48663 < 4.0); (i_48663 = (i_48663 + 1.0))) {
{
Value a2_48664 = ({ const Value t108406 = S37_48660; ({ const Value t108407[] = {({ const Value t108408 = S37_48660; ({ const Value t108409[] = {TX(653), TX(867), TX(925), TX(652), TX(16), TX(699)}; invoke(t108408, NM(887), SITE(73053), t108409, uint32_t(6)); }); }), TX(35)}; invoke(t108406, NM(888), SITE(73054), t108407, uint32_t(2)); }); });
(void)({ const Value t108410 = a2_48664; const Value t108412 = get(t108410, NM(0), SITE(73055)); const double t108413 = (num(t108412) - (i_48663 * 0.8)); set(t108410, NM(0), Value(t108413), SITE(73056)); t108413; });
(void)({ const Value t108414 = l_48661; ({ const Value t108415[] = {a2_48664}; invoke(t108414, NM(5), SITE(73057), t108415, uint32_t(1)); }); });
}
} }
Value f3_48662 = ({ const Value t108416 = S37_48660; ({ const Value t108417[] = {({ const Value t108418 = S37_48660; ({ const Value t108419[] = {TX(653), TX(699)}; invoke(t108418, NM(887), SITE(73058), t108419, uint32_t(2)); }); }), TX(35)}; invoke(t108416, NM(888), SITE(73059), t108417, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108420 = S37_48660; ({ Arr* t108421 = array(2); t108421->push(({ const Value t108422 = f3_48662; ({ const Value t108423[] = {add(get(S37_48660, NM(0), SITE(73060)), Value(2.4)), get(S37_48660, NM(74), SITE(73061))}; invoke(t108422, NM(886), SITE(73062), t108423, uint32_t(2)); }); })); spread(t108421, ({ const Value t108424 = l_48661; ({ const Value t108425[] = {Value(function(w7577, "", 2, {S37_48660}, 2))}; invoke(t108424, NM(41), SITE(73063), t108425, uint32_t(1)); }); })); const Value t108421r = invoke(t108420, NM(232), SITE(73064), t108421->a, uint32_t(t108421->n)); keep(t108421); t108421r; }); })});
(void)({ const double t108426 = (-1.0); set(f3_48662, NM(85), Value(t108426), SITE(73065)); t108426; });
(void)({ const Value t108427 = l_48661; ({ const Value t108428[] = {Value(function(w7578, "", 1, {}, 2))}; invoke(t108427, NM(12), SITE(73066), t108428, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108429 = S37_48660; ({ Arr* t108430 = array(2); t108430->push(({ const Value t108431 = f3_48662; ({ const Value t108432[] = {TX(603), Value(5.0), made(SHAPE(92), {TX(607)})}; invoke(t108431, NM(890), SITE(73067), t108432, uint32_t(3)); }); })); spread(t108430, ({ const Value t108433 = l_48661; ({ const Value t108434[] = {Value(function(w7579, "", 1, {S37_48660}, 2))}; invoke(t108433, NM(41), SITE(73068), t108434, uint32_t(1)); }); })); const Value t108430r = invoke(t108429, NM(232), SITE(73069), t108430->a, uint32_t(t108430->n)); keep(t108430); t108430r; }); })});
(void)({ const Value t108435 = S37_48660; ({ const Value t108436[] = {TX(1195), Value((-24.0)), f3_48662}; invoke(t108435, NM(870), SITE(73070), t108436, uint32_t(3)); }); });
if (truthy(({ const Value t108437 = S37_48660; ({ const Value t108438[] = {Value(0.4)}; invoke(t108437, NM(571), SITE(73071), t108438, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t108439 = element(l_48661, 0.0); ({ const Value t108440[] = {TX(997), Value(2.0)}; invoke(t108439, NM(890), SITE(73072), t108440, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108441 = f3_48662; ({ const Value t108442[] = {TX(773), Value(2.0)}; invoke(t108441, NM(890), SITE(73073), t108442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108443 = f3_48662; ({ const Value t108444[] = {TX(603), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t108443, NM(890), SITE(73074), t108444, uint32_t(3)); }); })});
(void)({ const Value t108445 = S37_48660; ({ const Value t108446[] = {TX(1195), Value((-24.0)), f3_48662}; invoke(t108445, NM(870), SITE(73075), t108446, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t108447 = f3_48662; ({ const Value t108448[] = {TX(797), Value(1.6)}; invoke(t108447, NM(890), SITE(73076), t108448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108449 = S37_48660; ({ Arr* t108450 = array(2); t108450->push(({ const Value t108451 = f3_48662; ({ const Value t108452[] = {Value(1.0)}; invoke(t108451, NM(892), SITE(73077), t108452, uint32_t(1)); }); })); spread(t108450, ({ const Value t108453 = l_48661; ({ const Value t108454[] = {Value(function(w7580, "", 1, {}, 2))}; invoke(t108453, NM(41), SITE(73078), t108454, uint32_t(1)); }); })); const Value t108450r = invoke(t108449, NM(232), SITE(73079), t108450->a, uint32_t(t108450->n)); keep(t108450); t108450r; }); })});
co_return undefined;
}
Value w7576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34382
Value w7696(const Call& c) { (void)c;     Value S37_49047 = c[0]; 
return Value(less(get(get(S37_49047, NM(857), SITE(74253)), NM(97), SITE(74254)), Value(1.0), 1));
}
// function 34513
Value w7730(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49162 = c.fn->held_()[0]; const Value P14_49164 = c.fn->held_()[1]; const Value z_49163 = c.fn->held_()[2];  Value g_49165 = c[0]; 
return ({ const bool t110024 = less(get(g_49165, NM(93), SITE(74522)), Value(0.0), 3); !t110024 ? Value(t110024) : ({ const Value t110022[] = {g_49165, add(x_49162, P14_49164), z_49163, Value(((num(({ const Value t110023[] = {g_49165}; call(G.width_827, undefined, t110023, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_991, undefined, t110022, uint32_t(5)); }); });
}
// oval 34705
Value w7767(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49254 = c.fn->held_()[0]; const Value X_49256 = c.fn->held_()[1]; const Value Y_49257 = c.fn->held_()[2]; const Value m3_49252 = c.fn->held_()[3]; const Value x_49250 = c.fn->held_()[4]; const Value d_49255 = c.fn->held_()[5]; const Value y_49251 = c.fn->held_()[6];  Value u_49283 = c[0]; Value v_49284 = c[1]; Value w_49285 = c[2]; Value h4_49286 = c[3]; Value col_49287 = c[4]; 
(void)({ const Value t110302 = c2_49254; invoke(t110302, NM(132), SITE(74721), nullptr, uint32_t(0)); });
(void)({ const Value t110303 = c2_49254; ({ const Value t110304[] = {f7759(u_49283, x_49250, m3_49252, d_49255), Value(f7760(v_49284, y_49251, m3_49252)), Value((num(w_49285) * num(m3_49252))), Value((num(h4_49286) * num(m3_49252))), Value(0.0), Value(0.0), Value(G.TAU18_978)}; invoke(t110303, NM(133), SITE(74722), t110304, uint32_t(7)); }); });
(void)({ const Value t110305 = col_49287; set(c2_49254, NM(49), t110305, SITE(74723)); t110305; });
(void)({ const Value t110306 = c2_49254; invoke(t110306, NM(134), SITE(74724), nullptr, uint32_t(0)); });
return undefined;
}
// flash 35027
Value w7818(const Call& c) { Globals& G = *now_; (void)c;     Value K_49705 = c[0]; Value a2_49706 = c[1]; Value x_49707 = c[2]; Value y_49708 = c[3]; Value m3_49709 = c[4]; 
double u_49710 = ({ Value t110877 = get(a2_49706, NM(93), SITE(74996)); Jmod(num(t110877), num(({ const Value t110876 = get(a2_49706, NM(268), SITE(74997)); truthy(t110876) ? t110876 : Value(1.1); }))); });
if ((u_49710 < 0.09)) {
{
Value P14_49711 = ({ const Value t110878[] = {K_49705, a2_49706, x_49707, y_49708, m3_49709}; call(G.pen2_997, undefined, t110878, uint32_t(5)); });
(void)({ const Value t110879 = P14_49711; ({ const Value t110880[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t110881 = K_49705; ({ const Value t110882[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t110881, NM(188), SITE(74998), t110882, uint32_t(2)); }); }), Value(false)}; invoke(t110879, NM(207), SITE(74999), t110880, uint32_t(5)); }); });
}
}
return undefined;
}
// a2 36242
Value f7859(Value v_49961, double s2_49962, Value f3_49956, Value n3_49958) { if (missing(s2_49962)) s2_49962 = 1.0; 
return ({ const Value t111680[] = {listed({Value(((num(element(v_49961, 0.0)) * num(n3_49958)) * s2_49962)), Value(((num(element(v_49961, 1.0)) * num(n3_49958)) * s2_49962)), Value(((num(element(v_49961, 2.0)) * num(n3_49958)) * s2_49962))})}; call(f3_49956, undefined, t111680, uint32_t(1)); });
}
// times 43152
Value w8014(const Call& c) { (void)c;     Value c2_50651 = c[0]; Value k_50652 = c[1]; 
return listed({Value((num(element(c2_50651, 0.0)) * num(k_50652))), Value((num(element(c2_50651, 1.0)) * num(k_50652))), Value((num(element(c2_50651, 2.0)) * num(k_50652)))});
}
// looks 43245
Value w8040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50726 = c[0]; Value b_50727 = c[1]; Value t113210 = c[2]; if (t113210.undef()) t113210 = Value(1.0); Value side7_50728 = t113210; 
Value out7_50729 = Value(array());
{ Value n3_50730 = ({ const Value t113212[] = {Value((num(a2_50726) / G.STEP5_1146))}; call(G.floor4_1149, undefined, t113212, uint32_t(1)); });
for (; less(Value(({ Value t113213 = n3_50730; (num(t113213) * G.STEP5_1146); })), b_50727, 0); (n3_50730 = Value((num(n3_50730) + 1.0)))) {
{
Value k_50731 = ({ const Value t113214 = self; ({ const Value t113215[] = {Value((({ Value t113216 = n3_50730; (num(t113216) * G.STEP5_1146); }) + 1.0)), side7_50728}; invoke(t113214, NM(351), SITE(76691), t113215, uint32_t(2)); }); }); Value q2_50732 = ({ const Value t113217 = out7_50729; ({ const Value t113218[] = {Value((-1.0))}; invoke(t113217, NM(6), SITE(76692), t113218, uint32_t(1)); }); });
if (truthy(({ const Value t113220 = q2_50732; !truthy(t113220) ? t113220 : Value(({ Value t113219 = get(get(q2_50732, NM(107), SITE(76693)), NM(167), SITE(76694)); equal(t113219, get(k_50731, NM(167), SITE(76695))); })); }))) {
(void)({ const Value t113224 = ({ const Value t113221[] = {b_50727, Value(({ double t113223 = ({ Value t113222 = n3_50730; (num(t113222) * G.STEP5_1146); }); (t113223 + G.STEP5_1146); }))}; call(G.min9_1151, undefined, t113221, uint32_t(2)); }); set(q2_50732, NM(169), t113224, SITE(76696)); t113224; });
} else {
(void)({ const Value t113225 = out7_50729; ({ const Value t113226[] = {made(SHAPE(1375), {({ const Value t113227[] = {a2_50726, Value(({ Value t113228 = n3_50730; (num(t113228) * G.STEP5_1146); }))}; call(G.max9_1152, undefined, t113227, uint32_t(2)); }), ({ const Value t113229[] = {b_50727, Value(({ double t113231 = ({ Value t113230 = n3_50730; (num(t113230) * G.STEP5_1146); }); (t113231 + G.STEP5_1146); }))}; call(G.min9_1151, undefined, t113229, uint32_t(2)); }), k_50731})}; invoke(t113225, NM(5), SITE(76697), t113226, uint32_t(1)); }); });
}
}
} }
return out7_50729;
}
// function 43428
Value w8080(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50793 = num(c.fn->held_()[0]); const Value someLane_50807 = c.fn->held_()[1]; const Value on13_50816 = c.fn->held_()[2]; const Value j_50789 = c.fn->held_()[3]; const Value line8_50800 = c.fn->held_()[4]; const double wide4_50883 = num(c.fn->held_()[5]); const Value w_50791 = c.fn->held_()[6]; const Value free4_50801 = c.fn->held_()[7]; const Value N8_50794 = c.fn->held_()[8]; const Value out7_50790 = c.fn->held_()[9];  Value h4_50934 = c[0]; 
double X02_50935 = (S03_50793 + ({ Value t113629 = ({ const Value t113628[] = {Value(0.0)}; call(h4_50934, undefined, t113628, uint32_t(1)); }); (num(t113629) * G.CELL7_1145); })); double l_50936 = (9.0 + (30.0 * Jpow(num(({ const Value t113630[] = {Value(1.0)}; call(h4_50934, undefined, t113630, uint32_t(1)); })), 1.3))); double c2_50937 = f8069(Value(X02_50935), ({ const Value t113631[] = {Value(2.0)}; call(h4_50934, undefined, t113631, uint32_t(1)); }), w_50791); double o0_50938 = (c2_50937 + (less(({ const Value t113635[] = {Value(3.0)}; call(h4_50934, undefined, t113635, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t113634 = (less(({ const Value t113632[] = {Value(4.0)}; call(h4_50934, undefined, t113632, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113634 * (1.0 + (0.25 * num(({ const Value t113633[] = {Value(5.0)}; call(h4_50934, undefined, t113633, uint32_t(1)); }))))); })));
if (!truthy(f8071(Value(X02_50935), Value((X02_50935 + l_50936)), free4_50801, N8_50794))) {
return undefined;
}
Value p_50939 = Value(array());
double o_50940 = o0_50938;
{ double s2_50941 = 0.0;
for (; (s2_50941 <= l_50936); (void)(s2_50941 = ({ double t113641 = s2_50941; (t113641 + (1.6 + (1.4 * num(({ const Value t113636 = self; ({ const Value t113637[] = {Value(202.0), ({ double t113638 = (num(j_50789) * 8.0); add(Value(t113638), lengthOf(p_50939, SITE(76869))); }), ({ const Value t113639[] = {Value((num(({ const Value t113640[] = {Value(6.0)}; call(h4_50934, undefined, t113640, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113639, uint32_t(1)); })}; invoke(t113636, NM(155), SITE(76870), t113637, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t113643 = p_50939; ({ const Value t113644[] = {listed({Value((X02_50935 + s2_50941)), Value(o_50940)})}; invoke(t113643, NM(5), SITE(76871), t113644, uint32_t(1)); }); });
(void)(o_50940 = (o0_50938 + ({ double t113651 = (num(({ const Value t113645 = self; ({ const Value t113646[] = {Value(203.0), ({ double t113647 = (num(j_50789) * 8.0); add(Value(t113647), lengthOf(p_50939, SITE(76872))); }), ({ const Value t113648[] = {Value((num(({ const Value t113649[] = {Value(6.0)}; call(h4_50934, undefined, t113649, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113648, uint32_t(1)); })}; invoke(t113645, NM(155), SITE(76873), t113646, uint32_t(3)); }); })) - 0.5); (t113651 * (less(({ const Value t113650[] = {Value(3.0)}; call(h4_50934, undefined, t113650, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f8060(p_50939, Value(wide4_50883), Value(0.5), undefined, out7_50790);
return undefined;
}
// deck 44771
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51696 = c[0]; Value ph_51697 = c[1]; Value r_51698 = c[2]; Value p_51699 = c[3]; 
Value a2_51700 = ({ const Value t114667[] = {Value((-0.5)), Value(0.5)}; call(r_51698, undefined, t114667, uint32_t(2)); }); double ca_51701 = std::cos(num(a2_51700)); double sa_51702 = std::sin(num(a2_51700)); Value s0_51703 = ({ const Value t114668[] = {s2_51696, Value(7.0)}; call(G.hash_29, undefined, t114668, uint32_t(2)); }); Value s1_51704 = ({ const Value t114669[] = {s2_51696, Value(8.0)}; call(G.hash_29, undefined, t114669, uint32_t(2)); }); Value torn_51705 = ({ const Value t114670[] = {Value(0.6), Value(1.25)}; call(r_51698, undefined, t114670, uint32_t(2)); }); Value gap3_51706 = ({ const Value t114671 = get(p_51699, NM(267), SITE(77032)); !t114671.none() ? t114671 : Value(0.12); });
return Value(function(w8178, "", 3, {Value(ca_51701), Value(sa_51702), s0_51703, s1_51704, ph_51697, torn_51705, p_51699, gap3_51706}, 2));
}
// step 46587
Value w8268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52162 = c[0]; Value dt_52163 = c[1]; 
(void)({ const Value t116110 = K_52162; set(self, NM(2712), t116110, SITE(78382)); t116110; });
Value o_52164 = get(K_52162, NM(91), SITE(78383)); Value q2_52165 = ({ const Value t116113 = ({ const Value t116111 = self; ({ const Value t116112[] = {o_52164}; invoke(t116111, NM(494), SITE(78384), t116112, uint32_t(1)); }); }); set(self, NM(524), t116113, SITE(78385)); t116113; }); Value r_52166 = get(self, NM(1274), SITE(78386));
if (less(dt_52163, Value(0.0), 1)) {
for (Keys t116114(G.RATES2_1288); t116114.next();) { Value k_52167 = t116114.now();
{
Value R3_52168 = element(G.RATES2_1288, k_52167); Value on13_52169 = (truthy(get(o_52164, NM(427), SITE(78388))) ? Value(0.0) : ({ const Value t116115 = R3_52168; ({ const Value t116116[] = {q2_52165}; invoke(t116115, NM(875), SITE(78387), t116116, uint32_t(1)); }); }));
if (({ Value t116117 = element(get(self, NM(2526), SITE(78389)), k_52167); equal(t116117, ({ 0.0; undefined; })); })) {
(void)({ Value t116121 = get(self, NM(2526), SITE(78394)); ({ const Value t116120 = (truthy(get(R3_52168, NM(431), SITE(78393))) ? ({ const Value t116118[] = {element(get(R3_52168, NM(431), SITE(78390)), 0.0), element(get(R3_52168, NM(431), SITE(78391)), 1.0), call(r_52166, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116118, uint32_t(3)); }) : Value((({ double t116119 = ((-std::log((1.0 - (0.999 * num(call(r_52166, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t116119 / num(get(R3_52168, NM(155), SITE(78392)))); }) * 0.7))); put(t116121, k_52167, t116120); t116120; }); });
}
if (less(on13_52169, Value(0.02), 0)) {
continue;
}
(void)({ const Value t116122 = get(self, NM(2526), SITE(78395)); const Value t116123 = k_52167; const Value t116124 = element(t116122, t116123); const double t116125 = (num(t116124) - (num(dt_52163) * num(on13_52169))); put(t116122, t116123, Value(t116125)); t116125; });
if (less(element(get(self, NM(2526), SITE(78396)), k_52167), Value(0.0), 2)) {
{
(void)({ Value t116130 = get(self, NM(2526), SITE(78400)); ({ const double t116129 = ({ Value t116128 = get(R3_52168, NM(1511), SITE(78397)); (num(t116128) - ({ double t116127 = std::log((1.0 - (0.999 * num(call(r_52166, undefined, nullptr, uint32_t(0)))))); (t116127 * Jmax(10.0, ({ double t116126 = (3600.0 / num(get(R3_52168, NM(155), SITE(78398)))); (t116126 - num(get(R3_52168, NM(1511), SITE(78399)))); }))); })); }); put(t116130, k_52167, Value(t116129)); t116129; }); });
if (less(lengthOf(get(self, NM(156), SITE(78401)), SITE(78402)), Value(9.0), 0)) {
(void)({ const Value t116131 = self; ({ const Value t116132[] = {K_52162, k_52167}; invoke(t116131, NM(2206), SITE(78403), t116132, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_52170 = lengthOf(get(self, NM(156), SITE(78404)), SITE(78405));
for (; truthy(({ const double t116134 = num(i_52170); i_52170 = Value((t116134 - 1.0)); t116134; })); ) {
{
Value e_52171 = ({ Value t116135 = get(self, NM(156), SITE(78406)); element(t116135, i_52170); });
(void)({ const Value t116136 = e_52171; const Value t116138 = get(t116136, NM(93), SITE(78407)); const Value t116139 = add(t116138, dt_52163); set(t116136, NM(93), t116139, SITE(78408)); t116139; });
(void)({ const Value t116140 = e_52171; const Value t116142 = get(t116140, NM(76), SITE(78409)); const Value t116143 = add(t116142, Value((num(({ Value t116146 = get(e_52171, NM(2713), SITE(78410)); add(t116146, Value(({ double t116145 = (0.16 * num(get(e_52171, NM(2714), SITE(78411)))); (t116145 * num(({ const Value t116144[] = {get(e_52171, NM(1), SITE(78412)), Value(3.0), Value((num(get(e_52171, NM(93), SITE(78413))) * 0.9))}; call(G.noise_30, undefined, t116144, uint32_t(3)); }))); }))); })) * num(dt_52163)))); set(t116140, NM(76), t116143, SITE(78414)); t116143; });
Value x_52172 = ({ const Value t116147 = K_52162; ({ const Value t116148[] = {get(e_52171, NM(76), SITE(78415)), get(e_52171, NM(74), SITE(78416))}; invoke(t116147, NM(260), SITE(78417), t116148, uint32_t(2)); }); }); double pad2_52173 = ({ double t116150 = (5.0 * num(get(K_52162, NM(154), SITE(78418)))); (t116150 / num(({ Value t116149 = get(e_52171, NM(74), SITE(78419)); add(t116149, get(K_52162, NM(249), SITE(78420))); }))); });
if (((less(get(e_52171, NM(93), SITE(78421)), Value(45.0), 1) || (less(get(e_52171, NM(85), SITE(78425)), Value(0.0), 0) ? less(x_52172, Value((num(get(get(K_52162, NM(204), SITE(78422)), NM(0), SITE(78423))) - pad2_52173)), 0) : less(x_52172, add(get(K_52162, NM(264), SITE(78424)), Value(pad2_52173)), 1))) || (less(get(e_52171, NM(85), SITE(78429)), Value(0.0), 0) ? less(x_52172, add(get(K_52162, NM(264), SITE(78426)), Value(900.0)), 1) : less(x_52172, Value((num(get(get(K_52162, NM(204), SITE(78427)), NM(0), SITE(78428))) - 900.0)), 0)))) {
(void)({ const Value t116151 = get(self, NM(156), SITE(78430)); ({ const Value t116152[] = {i_52170, Value(1.0)}; invoke(t116151, NM(284), SITE(78431), t116152, uint32_t(2)); }); });
} else {
if (((equal(get(e_52171, NM(107), SITE(78432)), TX(433)) && !truthy(get(e_52171, NM(1904), SITE(78433)))) && (std::fabs((num(x_52172) - (num(({ Value t116153 = get(get(K_52162, NM(204), SITE(78434)), NM(0), SITE(78435)); add(t116153, get(K_52162, NM(264), SITE(78436))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t116154 = true; set(e_52171, NM(1904), Value(t116154), SITE(78437)); t116154; });
(void)({ const Value t116155 = get(self, NM(1299), SITE(78438)); ({ const Value t116156[] = {made(SHAPE(331), {TX(6452), Value((num(get(e_52171, NM(74), SITE(78439))) * 0.6)), Value(0.0)})}; invoke(t116155, NM(5), SITE(78440), t116156, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// function 48028
Value w8383(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52959 = c.fn->held_()[0]; const Value q2_52994 = c.fn->held_()[1];   
return ({ const Value t118338 = get(self, NM(1010), SITE(80203)); ({ const Value t118339[] = {K_52959, q2_52994}; invoke(t118338, NM(2734), SITE(80204), t118339, uint32_t(2)); }); });
}
// window_ 48842
Value w8432(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53554 = c[0]; Value h4_53555 = c[1]; Value r_53556 = c[2]; Value p_53557 = c[3]; 
(void)(h4_53555 = Value(Jmod((Jmod(num(h4_53555), 24.0) + 24.0), 24.0)));
Value d_53558 = ({ const Value t119195[] = {get(L2_53554, NM(321), SITE(80789)), p_53557, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1348, undefined, t119195, uint32_t(5)); });
if (less(d_53558, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_53556, Value(0.968), 1)) {
return d_53558;
}
if (less(r_53556, Value(0.8), 1)) {
return Value(0.0);
}
double w_53559 = (1.0 / 50.0); double on13_53560 = (16.4 + (3.6 * num(({ const Value t119196[] = {Value(({ double t119197 = (num(r_53556) * 7.31); (t119197 + (num(p_53557) * 0.37)); }))}; call(G.frac3_1354, undefined, t119196, uint32_t(1)); })))); double off3_53561 = (21.0 + (3.1 * num(({ const Value t119198[] = {({ const Value t119199[] = {Value(({ double t119200 = (num(p_53557) * 5.17); (t119200 + (num(r_53556) * 2.3)); }))}; call(G.frac3_1354, undefined, t119199, uint32_t(1)); })}; call(G.S5_1349, undefined, t119198, uint32_t(1)); })))); double e_53562 = ({ double t119207 = ({ Value t119203 = ({ const Value t119201[] = {Value(((num(h4_53555) - on13_53560) / w_53559))}; call(G.clamp_25, undefined, t119201, uint32_t(1)); }); (num(t119203) * num(({ const Value t119202[] = {Value(((off3_53561 - num(h4_53555)) / w_53559))}; call(G.clamp_25, undefined, t119202, uint32_t(1)); }))); }); (t119207 + ({ Value t119206 = ({ const Value t119204[] = {Value(((num(add(h4_53555, Value(24.0))) - on13_53560) / w_53559))}; call(G.clamp_25, undefined, t119204, uint32_t(1)); }); (num(t119206) * num(({ const Value t119205[] = {Value((((off3_53561 - num(h4_53555)) - 24.0) / w_53559))}; call(G.clamp_25, undefined, t119205, uint32_t(1)); }))); })); }); double m0_53563 = (4.9 + (2.2 * num(({ const Value t119208[] = {Value((num(r_53556) * 13.7))}; call(G.frac3_1354, undefined, t119208, uint32_t(1)); })))); double m3_53564 = ((Jmod((num(r_53556) * 10.0), 1.0) < 0.62) ? ({ Value t119212 = ({ const Value t119209[] = {Value(((num(h4_53555) - m0_53563) / w_53559))}; call(G.clamp_25, undefined, t119209, uint32_t(1)); }); (num(t119212) * num(({ const Value t119210[] = {Value((({ double t119211 = ((m0_53563 + 0.5) + (1.4 * num(p_53557))); (t119211 - num(h4_53555)); }) / w_53559))}; call(G.clamp_25, undefined, t119210, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_53558) * Jmax(e_53562, m3_53564)));
}
// boulder 49616
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53841 = c[0]; 
Value l_53842 = Value(array()); Value c2_53843 = Value(array());
{ double i_53844 = 0.0;
for (; (i_53844 <= 7.0); (i_53844 = (i_53844 + 1.0))) {
{
double a2_53845 = (M_PI * (1.0 - (i_53844 / 7.0))); double r_53846 = (0.84 + (0.22 * num(({ const Value t119851[] = {s2_53841, Value(i_53844)}; call(G.hash_29, undefined, t119851, uint32_t(2)); })))); Value p_53847 = listed({Value(((std::cos(a2_53845) * r_53846) * (1.0 + (0.3 * num(({ const Value t119852[] = {s2_53841, Value(20.0)}; call(G.hash_29, undefined, t119852, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_53845), 0.72) * r_53846) * (0.7 + (0.2 * num(({ const Value t119853[] = {s2_53841, Value(21.0)}; call(G.hash_29, undefined, t119853, uint32_t(2)); })))))))});
(void)({ const Value t119854 = l_53842; ({ const Value t119855[] = {p_53847}; invoke(t119854, NM(5), SITE(81295), t119855, uint32_t(1)); }); });
if (((i_53844 > 1.0) && (i_53844 < 7.0))) {
(void)({ const Value t119856 = c2_53843; ({ const Value t119857[] = {p_53847}; invoke(t119856, NM(5), SITE(81296), t119857, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119863 = listed({({ Arr* t119858 = array(2); spread(t119858, c2_53843); spread(t119858, ({ const Value t119861 = ({ const Value t119860 = ({ const Value t119859 = c2_53843; invoke(t119859, NM(187), SITE(81297), nullptr, uint32_t(0)); }); invoke(t119860, NM(177), SITE(81298), nullptr, uint32_t(0)); }); ({ const Value t119862[] = {Value(function(w8483, "", 2, {s2_53841}, 2))}; invoke(t119861, NM(41), SITE(81299), t119862, uint32_t(1)); }); })); Value{t119858}; })}); set(l_53842, NM(201), t119863, SITE(81300)); t119863; });
return l_53842;
}
// function 49750
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53957 = c[0]; 
return ({ const Value t120002[] = {add(s2_53957, Value(20.0))}; call(G.firBig_1398, undefined, t120002, uint32_t(1)); });
}
// function 54254
Value w8556(const Call& c) { (void)c;   const Value T4_54313 = c.fn->held_()[0];  Value q2_54316 = c[0]; 
return Value(({ double t120976 = (num(element(q2_54316, 1.0)) - 0.8); (t120976 - (1.4 * num(({ const Value t120974 = T4_54313; ({ const Value t120975[] = {Value(5.0), add(element(q2_54316, 0.0), Value(50.0))}; invoke(t120974, NM(97), SITE(81908), t120975, uint32_t(2)); }); })))); }));
}
// mat5 54670
Value f8587(Value q2_54583, Value a2_54584, Value css11_54578, Value mixc12_54579, Value K_54576, Value z_54577, Value L2_54580, double dark4_54581) { if (missing(a2_54584)) a2_54584 = Value(1.0); 
return ({ const Value t121748[] = {({ const Value t121749[] = {({ const Value t121750 = K_54576; ({ const Value t121751[] = {z_54577, ({ const Value t121752 = L2_54580; ({ const Value t121753[] = {q2_54583}; invoke(t121752, NM(229), SITE(82397), t121753, uint32_t(1)); }); })}; invoke(t121750, NM(248), SITE(82398), t121751, uint32_t(2)); }); }), get(L2_54580, NM(62), SITE(82399)), Value(dark4_54581)}; call(mixc12_54579, undefined, t121749, uint32_t(3)); }), a2_54584}; call(css11_54578, undefined, t121748, uint32_t(2)); });
}
Value w8587(const Call& c) { (void)c; const Value css11_54578 = c.fn->held_()[0]; const Value mixc12_54579 = c.fn->held_()[1]; const Value K_54576 = c.fn->held_()[2]; const Value z_54577 = c.fn->held_()[3]; const Value L2_54580 = c.fn->held_()[4]; const double dark4_54581 = num(c.fn->held_()[5]); return Value(f8587(c[0], c[1], css11_54578, mixc12_54579, K_54576, z_54577, L2_54580, dark4_54581)); }
// apres 54980
Value w8630(const Call& c) { Globals& G = *now_; (void)c;     Value K_54770 = c[0]; Value i_54771 = c[1]; Value T4_54772 = c[2]; 
Value P14_54773 = f89(K_54770, T4_54772, undefined); Value sd_54774 = get(i_54771, NM(72), SITE(82721));
(void)({ Value t122264 = ({ const Value t122260 = P14_54773; ({ const Value t122261[] = {Value((-19.0))}; invoke(t122260, NM(76), SITE(82722), t122261, uint32_t(1)); }); }); Value t122265 = ({ const Value t122262 = P14_54773; ({ const Value t122263[] = {Value(0.0)}; invoke(t122262, NM(198), SITE(82723), t122263, uint32_t(1)); }); }); Value t122266 = get(P14_54773, NM(191), SITE(82724)); f194(K_54770, t122264, t122265, t122266, made(SHAPE(396), {Value(15.0), Value(1.0), sd_54774, Value(true)})); });
(void)({ const Value t122267 = P14_54773; ({ const Value t122268[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t122267, NM(204), SITE(82725), t122268, uint32_t(5)); }); });
(void)({ const Value t122269 = P14_54773; ({ const Value t122270[] = {(truthy(({ const Value t122271[] = {K_54770}; call(G.snowy_1467, undefined, t122271, uint32_t(1)); })) ? TX(6470) : TX(6471)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t122269, NM(60), SITE(82726), t122270, uint32_t(5)); }); });
(void)({ const Value t122272 = P14_54773; ({ const Value t122273[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t122272, NM(204), SITE(82727), t122273, uint32_t(5)); }); });
(void)({ const Value t122274 = P14_54773; ({ const Value t122275[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED5_1461}; invoke(t122274, NM(203), SITE(82728), t122275, uint32_t(2)); }); });
(void)({ const Value t122276 = P14_54773; ({ const Value t122277[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_54773, NM(196), SITE(82729)), Value(1.0)}; invoke(t122276, NM(205), SITE(82730), t122277, uint32_t(3)); }); });
(void)({ const Value t122278 = P14_54773; ({ const Value t122279[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t122278, NM(205), SITE(82731), t122279, uint32_t(3)); }); });
(void)({ const Value t122280 = P14_54773; ({ const Value t122281[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t122280, NM(204), SITE(82732), t122281, uint32_t(5)); }); });
(void)({ const Value t122282 = P14_54773; ({ const Value t122283[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t122282, NM(204), SITE(82733), t122283, uint32_t(5)); }); });
{ double e_54775 = 0.0;
for (; (e_54775 <= 12.0); (e_54775 = (e_54775 + 1.0))) {
(void)({ const Value t122285 = P14_54773; ({ const Value t122286[] = {Value((1.8 + (e_54775 * 1.2))), Value(2.45), Value(2.0), ({ Value t122287 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t122287, Jmod(e_54775, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t122285, NM(217), SITE(82734), t122286, uint32_t(6)); }); });
} }
(void)({ const Value t122288 = P14_54773; ({ const Value t122289[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM3_262, Value(0.42), Value(0.3)}; invoke(t122288, NM(219), SITE(82735), t122289, uint32_t(6)); }); });
(void)({ const Value t122290 = P14_54773; ({ const Value t122291[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM3_262, Value(0.3), Value(0.3)}; invoke(t122290, NM(219), SITE(82736), t122291, uint32_t(6)); }); });
if ((less(get(get(K_54770, NM(91), SITE(82737)), NM(69), SITE(82738)), Value(0.5), 0) && less(get(K_54770, NM(68), SITE(82739)), Value(9.5), 1))) {
{
double busy3_54776 = (truthy(({ const Value t122292[] = {K_54770}; call(G.snowy_1467, undefined, t122292, uint32_t(1)); })) ? ((less(get(K_54770, NM(68), SITE(82740)), Value(14.5), 1) && less(get(K_54770, NM(68), SITE(82741)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_54777 = 0.0;
for (; (e_54777 < busy3_54776); (e_54777 = (e_54777 + 1.0))) {
(void)({ const Value t122294 = K_54770; ({ const Value t122295[] = {Value(({ double t122298 = ({ double t122296 = (num(get(i_54771, NM(81), SITE(82742))) - 2.0); (t122296 + (e_54777 * 1.45)); }); (t122298 + (0.5 * num(({ const Value t122297[] = {sd_54774, Value(e_54777)}; call(G.hash_29, undefined, t122297, uint32_t(2)); })))); })), Value(({ double t122299 = (num(get(i_54771, NM(74), SITE(82743))) - 1.4); (t122299 - (Jmod(e_54777, 3.0) * 0.7)); })), ({ Obj* t122300 = object(7); copyInto(t122300, ({ const Value t122301 = K_54770; ({ const Value t122302[] = {Value(double(i32(num(add(sd_54774, Value((e_54777 * 5.0))))) & i32(4095.0)))}; invoke(t122301, NM(323), SITE(82744), t122302, uint32_t(1)); }); })); t122300->put(NM(85), Value((truthy(double(i32(e_54777) & i32(1.0))) ? 1.0 : (-1.0)))); t122300->put(NM(84), (truthy(({ const Value t122305 = ({ const Value t122303[] = {K_54770}; call(G.snowy_1467, undefined, t122303, uint32_t(1)); }); !truthy(t122305) ? t122305 : Value((std::sin(({ double t122304 = (num(get(K_54770, NM(94), SITE(82745))) * 3.4); (t122304 + (e_54777 * 1.7)); })) > 0.55)); })) ? TX(940) : ((Jmod(e_54777, 4.0) == 2.0) ? TX(847) : TX(48)))); t122300->put(NM(512), TX(1025)); t122300->put(NM(10), (truthy(double(i32(e_54777) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))); t122300->put(NM(115), Value((truthy(({ const Value t122306[] = {K_54770}; call(G.snowy_1467, undefined, t122306, uint32_t(1)); })) ? 3.0 : 0.0))); t122300->put(NM(116), ({ Value t122307 = G.CAPS_1463; element(t122307, Jmod(e_54777, 6.0)); })); Value{t122300}; })}; invoke(t122294, NM(96), SITE(82746), t122295, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t122308[] = {K_54770}; call(G.snowy_1467, undefined, t122308, uint32_t(1)); }))) {
(void)({ const Value t122309 = P14_54773; ({ const Value t122310[] = {({ const Value t122311 = global(NM(126), SITE(82747)); ({ const Value t122312[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w8631, "", 2, {}, 2))}; invoke(t122311, NM(127), SITE(82748), t122312, uint32_t(2)); }); }), ({ Value t122313 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t122313, double(i32(num(sd_54774)) & i32(1.0))); }), Value(1.1)}; invoke(t122309, NM(205), SITE(82749), t122310, uint32_t(3)); }); });
}
return undefined;
}
// function 55191
Value w8671(const Call& c) { (void)c;     Value R3_54964 = c[0]; 
return ({ const Value t122633 = get(R3_54964, NM(866), SITE(82937)); truthy(t122633) ? t122633 : Value(0.0); });
}
// r 55294
Value f8677(Value n3_55001, Value o_54990) { Globals& G = *now_; 
return ({ const Value t122722[] = {get(o_54990, NM(72), SITE(83002)), n3_55001}; call(G.hash_29, undefined, t122722, uint32_t(2)); });
}
Value w8677(const Call& c) { (void)c; const Value o_54990 = c.fn->held_()[0]; return Value(f8677(c[0], o_54990)); }
// function 55644
Value w8710(const Call& c) { (void)c;     Value e_55065 = c[0]; 
return Value(less(get(e_55065, NM(300), SITE(83076)), Value(0.5), 1));
}
// share 58708
Value w8999(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_56528 = c.fn->held_()[0]; const Value K_56519 = c.fn->held_()[1];  Value X_56529 = c[0]; Value zz_56530 = c[1]; 
return Value(({ Value t126492 = ({ const Value t126488[] = {sd_56528, X_56529, zz_56530}; call(G.mesa2_1627, undefined, t126488, uint32_t(3)); }); (num(t126492) * num(({ const Value t126490 = ({ const Value t126489[] = {K_56519, TX(6489)}; call(G.share_1632, undefined, t126489, uint32_t(2)); }); ({ const Value t126491[] = {X_56529}; call(t126490, undefined, t126491, uint32_t(1)); }); }))); }));
}
// kindOf2 59023
Value w9029(const Call& c) { Globals& G = *now_; (void)c;     Value K_56640 = c[0]; Value i_56641 = c[1]; 
return (equal(i_56641, element(({ const Value t126656[] = {get(K_56640, NM(90), SITE(85452)), ({ const Value t126657[] = {K_56640, Value((num(i_56641) * 24.0))}; call(G.townAt_250, undefined, t126657, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_249, undefined, t126656, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t126655 = G.ROW__1669; element(t126655, Jmod((Jmod(num(add(i_56641, Value(double(i32((num(({ const Value t126654[] = {get(get(K_56640, NM(90), SITE(85450)), NM(72), SITE(85451)), Value(1859.0), Value(std::floor((num(i_56641) / 13.0)))}; call(G.hash_29, undefined, t126654, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 59529
Value w9055(const Call& c) { Globals& G = *now_; (void)c;     Value e_56685 = c[0]; 
return ({ const Value t126722 = ({ const Value t126721[] = {e_56685}; call(G.warm7_1680, undefined, t126721, uint32_t(1)); }); !truthy(t126722) ? t126722 : Value(less(get(get(e_56685, NM(91), SITE(85514)), NM(70), SITE(85515)), Value(19.0), 1)); });
}
// broad 60156
Value w9082(const Call& c) { (void)c;     Value h4_56764 = c[0]; Value t126816 = c[1]; if (t126816.undef()) t126816 = Value(0.2); Value beam2_56765 = t126816; 
return Value(((less(h4_56764, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_56765), std::fabs(num(h4_56764)))));
}
// doer 61686
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value K_57749 = c[0]; Value q2_57750 = c[1]; Value d_57751 = c[2]; Value o_57752 = c[3]; Value t129542 = c[4]; if (t129542.undef()) t129542 = Value(0.0); Value i_57753 = t129542; 
if ((less(get(get(K_57749, NM(190), SITE(87188)), NM(321), SITE(87189)), Value((-14.0)), 0) && !truthy(get(o_57752, NM(292), SITE(87190))))) {
return undefined;
}
Value z_57754 = get(q2_57750, NM(74), SITE(87191)); Value X_57755 = add(get(q2_57750, NM(81), SITE(87192)), d_57751); Value x_57756 = ({ const Value t129543 = K_57749; ({ const Value t129544[] = {X_57755, z_57754}; invoke(t129543, NM(260), SITE(87193), t129544, uint32_t(2)); }); }); Value y_57757 = (less(z_57754, Value(52.0), 0) ? ({ const Value t129545 = K_57749; ({ const Value t129546[] = {({ const Value t129547 = get(K_57749, NM(90), SITE(87194)); ({ const Value t129548[] = {X_57755}; invoke(t129547, NM(338), SITE(87195), t129548, uint32_t(1)); }); }), z_57754}; invoke(t129545, NM(261), SITE(87196), t129546, uint32_t(2)); }); }) : add(({ const Value t129549 = K_57749; ({ const Value t129550[] = {({ const Value t129551 = get(K_57749, NM(62), SITE(87197)); ({ const Value t129552[] = {X_57755, z_57754}; invoke(t129551, NM(6), SITE(87198), t129552, uint32_t(2)); }); }), z_57754}; invoke(t129549, NM(261), SITE(87199), t129550, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t129553[] = {K_57749, z_57754, x_57756, y_57757, add(Value((num(get(q2_57750, NM(78), SITE(87200))) * 3.0)), i_57753), o_57752}; call(G.manAt_1744, undefined, t129553, uint32_t(6)); });
return undefined;
}
// newlyweds 62073
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value K_58029 = c[0]; Value q2_58030 = c[1]; Value T4_58031 = c[2]; 
if (less(get(get(K_58029, NM(91), SITE(87586)), NM(69), SITE(87587)), Value(0.4), 1)) {
return undefined;
}
Value P14_58032 = f89(K_58029, T4_58031, undefined);
(void)({ const Value t130121[] = {K_58029, q2_58030, Value((-0.5)), made(SHAPE(1520), {Value(1.0), TX(6738), TX(6738)})}; call(G.one4_1743, undefined, t130121, uint32_t(4)); });
(void)({ const Value t130122[] = {K_58029, q2_58030, Value(0.5), made(SHAPE(1521), {Value((-1.0)), TX(7047), TX(7047), TX(365)}), Value(1.0)}; call(G.one4_1743, undefined, t130122, uint32_t(5)); });
(void)({ const Value t130123 = P14_58032; ({ const Value t130124[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t130123, NM(203), SITE(87588), t130124, uint32_t(2)); }); });
(void)({ const Value t130125 = P14_58032; ({ const Value t130126[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t130127 = K_58029; ({ const Value t130128[] = {({ const Value t130129 = get(K_58029, NM(190), SITE(87589)); ({ const Value t130130[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t130129, NM(229), SITE(87590), t130130, uint32_t(1)); }); }), Value(0.6)}; invoke(t130127, NM(188), SITE(87591), t130128, uint32_t(2)); }); }), Value(false)}; invoke(t130125, NM(203), SITE(87592), t130126, uint32_t(3)); }); });
(void)({ const Value t130131[] = {K_58029, q2_58030, Value(2.0), made(SHAPE(1522), {Value((-1.0)), TX(340), TX(340), TX(7048), TX(608)}), Value(2.0)}; call(G.one4_1743, undefined, t130131, uint32_t(5)); });
{ double e_58033 = 0.0;
for (; (e_58033 < 3.0); (e_58033 = (e_58033 + 1.0))) {
(void)({ const Value t130133[] = {K_58029, q2_58030, Value(((-2.4) - (e_58033 * 0.9))), made(SHAPE(1457), {Value(1.0), (truthy(e_58033) ? TX(940) : TX(48)), (truthy(e_58033) ? ({ 0.0; undefined; }) : TX(607))}), Value((3.0 + e_58033))}; call(G.one4_1743, undefined, t130133, uint32_t(5)); });
} }
if (truthy(({ const Value t130134[] = {K_58029}; call(G.day7_1742, undefined, t130134, uint32_t(1)); }))) {
{ double e_58034 = 0.0;
for (; (e_58034 < 12.0); (e_58034 = (e_58034 + 1.0))) {
{
Value u_58035 = ({ Value t130136 = get(K_58029, NM(94), SITE(87593)); f45(t130136, 0.4, e_58034, Value(12.0), undefined); });
(void)({ const Value t130137 = P14_58032; ({ const Value t130138[] = {Value(((-1.4) + (2.8 * num(({ const Value t130139[] = {Value(e_58034), Value(5.0)}; call(G.hash_29, undefined, t130139, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_58035)))), Value(0.04), ({ Value t130140 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t130140, double(i32(e_58034) & i32(1.0))); }), Value(false)}; invoke(t130137, NM(207), SITE(87594), t130138, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// stick2 64208
Value w9469(const Call& c) { (void)c;     Value x02_59028 = c[0]; Value y02_59029 = c[1]; Value x12_59030 = c[2]; Value y12_59031 = c[3]; Value w0_59032 = c[4]; Value t132691 = c[5]; if (t132691.undef()) t132691 = w0_59032; Value w1_59033 = t132691; 
double d_59034 = ({ const double t132693 = ({ double t132692 = (num(x12_59030) - num(x02_59028)); Jhypot(t132692, (num(y12_59031) - num(y02_59029))); }); truthy(t132693) ? t132693 : 1.0; }); double a2_59035 = ((-(num(y12_59031) - num(y02_59029))) / d_59034); double b_59036 = ((num(x12_59030) - num(x02_59028)) / d_59034);
return listed({listed({add(x02_59028, Value((a2_59035 * num(w0_59032)))), add(y02_59029, Value((b_59036 * num(w0_59032))))}), listed({add(x12_59030, Value((a2_59035 * num(w1_59033)))), add(y12_59031, Value((b_59036 * num(w1_59033))))}), listed({Value((num(x12_59030) - (a2_59035 * num(w1_59033)))), Value((num(y12_59031) - (b_59036 * num(w1_59033))))}), listed({Value((num(x02_59028) - (a2_59035 * num(w0_59032)))), Value((num(y02_59029) - (b_59036 * num(w0_59032))))})});
}
// van 64759
Value w9554(const Call& c) { (void)c;     Value K_59411 = c[0]; Value q2_59412 = c[1]; Value o_59413 = c[2]; 
return ({ const Value t133188 = K_59411; ({ const Value t133189[] = {({ Obj* t133190 = object(6); t133190->put(NM(85), Value(1.0)); t133190->put(NM(141), Value(0.0)); t133190->put(NM(516), Value(0.0)); t133190->put(NM(820), Value(1.0)); t133190->put(NM(514), Value(true)); copyInto(t133190, o_59413); Value{t133190}; }), get(q2_59412, NM(74), SITE(89316)), get(get(K_59411, NM(90), SITE(89317)), NM(338), SITE(89318))}; invoke(t133188, NM(1442), SITE(89319), t133189, uint32_t(3)); }); });
}
// each 64787
Value w9567(const Call& c) { (void)c;     Value j_59444 = c[0]; Value r_59445 = c[1]; 
return made(SHAPE(1575), {Value(!(Jmod(num(j_59444), 5.0) == 0.0))});
}
// function 64993
Value w9608(const Call& c) { (void)c;   const Value T4_59633 = c.fn->held_()[0];  Value o_59638 = c[0]; 
return ({ const Value t133666 = T4_59633; ({ const Value t133667[] = {o_59638}; invoke(t133666, NM(134), SITE(89610), t133667, uint32_t(1)); }); });
}
// greens 66779
Value w9786(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60546 = c[0]; 
const Value t136487 = S37_60546; needObject(t136487); Value P14_60547 = get(t136487, NM(601), SITE(91488)); Value mat5_60548 = get(t136487, NM(197), SITE(91489));
if (less(({ const Value t136488 = S37_60546; ({ const Value t136489[] = {Value(1.0)}; invoke(t136488, NM(97), SITE(91490), t136489, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t136490[] = {S37_60546, Value((-0.6)), ({ const Value t136491 = S37_60546; ({ const Value t136492[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136491, NM(887), SITE(91491), t136492, uint32_t(2)); }); })}; call(G.sunshade_5547, undefined, t136490, uint32_t(3)); });
}
(void)({ const Value t136493 = P14_60547; ({ const Value t136494[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t136495[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_60548, undefined, t136495, uint32_t(1)); })}; invoke(t136493, NM(203), SITE(91492), t136494, uint32_t(2)); }); });
(void)({ const Value t136496 = S37_60546; ({ const Value t136497[] = {Value(function(w9787, "", 0, {S37_60546}, 2))}; invoke(t136496, NM(1003), SITE(91493), t136497, uint32_t(1)); }); });
(void)({ const Value t136498[] = {S37_60546, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_1894, undefined, t136498, uint32_t(2)); });
return undefined;
}
// function 67018
Value w9822(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60656 = c.fn->held_()[0]; const Value P14_60657 = c.fn->held_()[1]; const Value mat5_60658 = c.fn->held_()[2];   
{ double e_60659 = 0.0;
for (; (e_60659 < 7.0); (e_60659 = (e_60659 + 1.0))) {
{
double x_60660 = ((-1.5) + (e_60659 * 0.5)); Value q2_60661 = ({ Value t136879 = G.SPICE_1891; element(t136879, Jmod(double(i32(num(({ double t136878 = e_60659; add(Value(t136878), get(S37_60656, NM(78), SITE(91721))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t136880 = P14_60657; ({ const Value t136881[] = {listed({listed({Value((x_60660 - 0.22)), Value(0.62)}), listed({Value(x_60660), Value(1.12)}), listed({Value((x_60660 + 0.22)), Value(0.62)})}), ({ const Value t136882[] = {q2_60661}; call(mat5_60658, undefined, t136882, uint32_t(1)); })}; invoke(t136880, NM(203), SITE(91722), t136881, uint32_t(2)); }); });
(void)({ const Value t136883 = P14_60657; ({ const Value t136884[] = {listed({listed({Value((x_60660 - 0.24)), Value(0.6)}), listed({Value((x_60660 - 0.24)), Value(0.72)}), listed({Value((x_60660 + 0.24)), Value(0.72)}), listed({Value((x_60660 + 0.24)), Value(0.6)})}), ({ const Value t136885[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_60658, undefined, t136885, uint32_t(1)); }), Value(false)}; invoke(t136883, NM(203), SITE(91723), t136884, uint32_t(3)); }); });
}
} }
{ double e_60662 = 0.0;
for (; (e_60662 < 4.0); (e_60662 = (e_60662 + 1.0))) {
(void)({ double t136889 = ((-1.4) + (e_60662 * 0.9)); f2524(S37_60656, t136889, ({ Value t136888 = G.SPICE_1891; element(t136888, Jmod(double(i32(num(({ double t136887 = (e_60662 * 2.0); add(Value(t136887), get(S37_60656, NM(78), SITE(91724))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 67251
Value w9847(const Call& c) { (void)c;   const Value K_60737 = c.fn->held_()[0];  Value q2_60738 = c[0]; 
return ({ const Value t137144 = K_60737; ({ const Value t137145[] = {({ const Value t137146 = K_60737; ({ const Value t137147[] = {({ const Value t137148 = get(K_60737, NM(190), SITE(91880)); ({ const Value t137149[] = {q2_60738}; invoke(t137148, NM(229), SITE(91881), t137149, uint32_t(1)); }); }), get(get(K_60737, NM(190), SITE(91882)), NM(62), SITE(91883)), Value(0.14)}; invoke(t137146, NM(189), SITE(91884), t137147, uint32_t(3)); }); })}; invoke(t137144, NM(188), SITE(91885), t137145, uint32_t(1)); }); });
}
// reed2 67524
Value w9883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60958 = c[0]; 
Value m3_60959 = Value(array());
{ double i_60960 = 0.0;
for (; (i_60960 < 11.0); (i_60960 = (i_60960 + 1.0))) {
{
double a2_60961 = ({ double t137508 = ((-0.62) + ((1.24 * i_60960) / 10.0)); (t137508 + (0.12 * (num(({ const Value t137507[] = {s2_60958, Value(i_60960)}; call(G.hash_29, undefined, t137507, uint32_t(2)); })) - 0.5))); }); double L2_60962 = (0.62 + (0.3 * num(({ const Value t137509[] = {s2_60958, Value(i_60960), Value(2.0)}; call(G.hash_29, undefined, t137509, uint32_t(3)); })))); double x_60963 = (std::sin(a2_60961) * L2_60962); double y_60964 = (std::cos(a2_60961) * L2_60962);
(void)({ const Value t137510 = m3_60959; ({ const Value t137511[] = {listed({listed({Value(((a2_60961 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_60963 * 0.55) - 0.008)), Value((y_60964 * 0.62))}), listed({Value((x_60963 * 1.12)), Value(y_60964)}), listed({Value(((x_60963 * 0.55) + 0.014)), Value((y_60964 * 0.6))}), listed({Value(((a2_60961 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t137510, NM(5), SITE(92046), t137511, uint32_t(1)); }); });
if ((Jmod(i_60960, 3.0) == 1.0)) {
(void)({ const Value t137512 = m3_60959; ({ const Value t137513[] = {({ const Value t137514[] = {add(s2_60958, Value(i_60960)), Value((x_60963 * 0.8)), Value(Jmin(0.97, (y_60964 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t137514, uint32_t(7)); }), ({ const Value t137515[] = {Value((a2_60961 * 0.08)), Value(0.0), Value((x_60963 * 0.8)), Value((y_60964 + 0.06)), Value(0.005)}; call(G.stick3_1927, undefined, t137515, uint32_t(5)); })}; invoke(t137512, NM(5), SITE(92047), t137513, uint32_t(2)); }); });
}
}
} }
return ({ const Value t137516[] = {m3_60959}; call(G.many3_1926, undefined, t137516, uint32_t(1)); });
}
// kmstone 69072
Value w9966(const Call& c) { Globals& G = *now_; (void)c;     Value K_61638 = c[0]; Value q2_61639 = c[1]; Value T4_61640 = c[2]; 
const Value t139625 = T4_61640; needObject(t139625); Value m3_61641 = get(t139625, NM(191), SITE(93417)); Value P14_61642 = ({ const Value t139626[] = {K_61638, get(T4_61640, NM(0), SITE(93418)), get(T4_61640, NM(33), SITE(93419)), m3_61641, get(T4_61640, NM(196), SITE(93420))}; call(G.pen4_1916, undefined, t139626, uint32_t(5)); }); Value f3_61643 = get(T4_61640, NM(134), SITE(93421)); double km_61644 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_61639, NM(81), SITE(93422))) / 1000.0))), 98.0));
(void)({ const Value t139627 = T4_61640; ({ const Value t139628[] = {get(T4_61640, NM(0), SITE(93423)), get(T4_61640, NM(33), SITE(93424)), Value(0.4)}; invoke(t139627, NM(281), SITE(93425), t139628, uint32_t(3)); }); });
(void)({ const double t139629 = 1.0; set(get(K_61638, NM(99), SITE(93426)), NM(135), Value(t139629), SITE(93427)); t139629; });
(void)({ const Value t139630 = P14_61642; ({ const Value t139631[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t139632[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_61643, undefined, t139632, uint32_t(1)); })}; invoke(t139630, NM(456), SITE(93428), t139631, uint32_t(2)); }); });
(void)({ const Value t139633 = P14_61642; ({ const Value t139634[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t139635[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_61643, undefined, t139635, uint32_t(1)); })}; invoke(t139633, NM(456), SITE(93429), t139634, uint32_t(2)); }); });
(void)({ const Value t139636 = P14_61642; ({ const Value t139637[] = {Value(toStr(Value(km_61644))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t139638 = K_61638; ({ const Value t139639[] = {G.BLACK10_1908, Value(0.8)}; invoke(t139638, NM(188), SITE(93430), t139639, uint32_t(2)); }); })}; invoke(t139636, NM(60), SITE(93431), t139637, uint32_t(5)); }); });
if (less(({ const Value t139640 = T4_61640; ({ const Value t139641[] = {Value(1.0)}; invoke(t139640, NM(97), SITE(93432), t139641, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_61645 = 0.0;
for (; (e_61645 < 5.0); (e_61645 = (e_61645 + 1.0))) {
{
double a2_61646 = (0.34 + (e_61645 * 0.07)); double h4_61647 = (0.16 + (0.2 * num(({ const Value t139643[] = {get(q2_61639, NM(78), SITE(93433)), Value(e_61645)}; call(G.hash_29, undefined, t139643, uint32_t(2)); })))); double s2_61648 = ((e_61645 - 2.0) * 0.05);
(void)({ const Value t139644 = P14_61642; ({ const Value t139645[] = {listed({listed({Value((a2_61646 - 0.025)), Value(0.0)}), listed({Value((a2_61646 + s2_61648)), Value(h4_61647)}), listed({Value((a2_61646 + 0.025)), Value(0.0)})}), ({ const Value t139646[] = {listed({Value(98.0), Value(136.0), Value(62.0)})}; call(f3_61643, undefined, t139646, uint32_t(1)); }), Value(false)}; invoke(t139644, NM(203), SITE(93434), t139645, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// pupils 69120
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value K_61682 = c[0]; Value q2_61683 = c[1]; Value T4_61684 = c[2]; 
double dir_61685 = (less(({ const Value t139720 = T4_61684; ({ const Value t139721[] = {Value(3.0)}; invoke(t139720, NM(97), SITE(93495), t139721, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61686 = (Jmod(({ double t139724 = (num(get(K_61682, NM(94), SITE(93496))) * 2.6); (t139724 + (num(({ const Value t139722 = T4_61684; ({ const Value t139723[] = {Value(1.0)}; invoke(t139722, NM(97), SITE(93497), t139723, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_61687 = (3.0 + double(i32((num(({ const Value t139725 = T4_61684; ({ const Value t139726[] = {Value(2.0)}; invoke(t139725, NM(97), SITE(93498), t139726, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_61688 = double(i32((num(({ const Value t139727 = T4_61684; ({ const Value t139728[] = {Value(5.0)}; invoke(t139727, NM(97), SITE(93499), t139728, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_61689 = 0.0;
for (; (j_61689 < n3_61687); (j_61689 = (j_61689 + 1.0))) {
{
Value X_61690 = ({ Value t139732 = ({ Value t139730 = add(get(q2_61683, NM(81), SITE(93500)), Value((dir_61685 * u_61686))); add(t139730, Value((j_61689 * 2.3))); }); add(t139732, Value((0.4 * std::sin(({ double t139731 = (num(get(K_61682, NM(94), SITE(93501))) * 0.4); (t139731 + j_61689); }))))); }); Value z_61691 = ({ Value t139733 = get(q2_61683, NM(74), SITE(93502)); add(t139733, Value((double(i32(j_61689) & i32(1.0)) * 0.5))); });
(void)({ const Value t139734 = K_61682; ({ const Value t139735[] = {made(SHAPE(1626), {TX(1826), X_61690, Value(dir_61685), Value(2.6), Value(1.8), ({ Value t139736 = G.BIKES_1969; element(t139736, Jmod((k_61688 + j_61689), 7.0)); }), TX(7006), Value(u_61686), Value(1.0), Value(1.0)}), z_61691, get(get(K_61682, NM(90), SITE(93503)), NM(338), SITE(93504))}; invoke(t139734, NM(1442), SITE(93505), t139735, uint32_t(3)); }); });
const Value t139738 = listOf(({ const Value t139737[] = {K_61682, X_61690, z_61691}; call(G.foot4_1958, undefined, t139737, uint32_t(3)); })); Value x_61692 = element(t139738, 0.0); Value y_61693 = element(t139738, 1.0); Value m3_61694 = element(t139738, 2.0); Value P14_61695 = ({ const Value t139739[] = {K_61682, x_61692, y_61693, m3_61694, get(T4_61684, NM(196), SITE(93506)), Value(dir_61685)}; call(G.pen4_1916, undefined, t139739, uint32_t(6)); }); double fl_61696 = (0.1 * std::sin(({ double t139740 = (num(get(K_61682, NM(94), SITE(93507))) * 7.0); (t139740 + j_61689); })));
if (less(m3_61694, Value(4.0), 1)) {
{
(void)({ const Value t139741 = P14_61695; ({ const Value t139742[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_61696))}), listed({Value((-0.86)), Value((0.5 + fl_61696))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t139743 = T4_61684; ({ const Value t139744[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t139743, NM(134), SITE(93508), t139744, uint32_t(1)); }); })}; invoke(t139741, NM(203), SITE(93509), t139742, uint32_t(2)); }); });
if ((Jmod(j_61689, 2.0) == 0.0)) {
(void)({ const Value t139745[] = {K_61682, add(x_61692, Value(((0.1 * num(m3_61694)) * dir_61685))), y_61693, m3_61694, Value(1.72), Value(0.24)}; call(G.cone4_1957, undefined, t139745, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// liondance 69480
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value K_61962 = c[0]; Value q2_61963 = c[1]; Value T4_61964 = c[2]; 
Value P14_61965 = ({ const Value t140458[] = {K_61962, get(T4_61964, NM(0), SITE(94059)), get(T4_61964, NM(33), SITE(94060)), get(T4_61964, NM(191), SITE(94061)), get(T4_61964, NM(196), SITE(94062))}; call(G.pen4_1916, undefined, t140458, uint32_t(5)); }); Value f3_61966 = get(T4_61964, NM(134), SITE(94063)); Value t_61967 = get(K_61962, NM(94), SITE(94064)); double hop2_61968 = (std::fabs(std::sin((num(t_61967) * 2.4))) * 0.3); Value red_61969 = ({ const Value t140459[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_61966, undefined, t140459, uint32_t(1)); }); Value gold_61970 = ({ const Value t140460[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_61966, undefined, t140460, uint32_t(1)); });
for (Walk t140461(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t140461.next();) { Value a2_61972 = t140461.now();
(void)({ const Value t140462 = P14_61965; ({ const Value t140463[] = {listed({listed({listed({a2_61972, Value(0.85)}), listed({add(a2_61972, Value((0.12 * std::sin(({ double t140464 = (num(t_61967) * 7.0); (t140464 + (num(a2_61972) * 5.0)); }))))), Value(0.0)})})}), gold_61970, Value(Jmax(2.0, (0.16 * num(get(T4_61964, NM(191), SITE(94065))))))}; invoke(t140462, NM(205), SITE(94066), t140463, uint32_t(3)); }); });
}
(void)({ const Value t140465 = P14_61965; ({ const Value t140466[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_61968 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_61968)), Value(0.9), Value((1.5 + hop2_61968))}), listed({Value(0.9), Value((0.8 + hop2_61968))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_61969}; invoke(t140465, NM(456), SITE(94067), t140466, uint32_t(2)); }); });
(void)({ const Value t140467 = P14_61965; ({ const Value t140468[] = {({ const Value t140469 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t140470[] = {Value(function(w10000, "", 1, {Value(hop2_61968)}, 2))}; invoke(t140469, NM(41), SITE(94068), t140470, uint32_t(1)); }); }), gold_61970, Value(1.4)}; invoke(t140467, NM(205), SITE(94069), t140468, uint32_t(3)); }); });
Value h4_61971 = ({ const Value t140471[] = {K_61962, ({ const Value t140472 = P14_61965; ({ const Value t140473[] = {Value(1.15)}; invoke(t140472, NM(76), SITE(94070), t140473, uint32_t(1)); }); }), ({ const Value t140474 = P14_61965; ({ const Value t140475[] = {Value((1.3 + hop2_61968))}; invoke(t140474, NM(198), SITE(94071), t140475, uint32_t(1)); }); }), get(T4_61964, NM(191), SITE(94072)), get(T4_61964, NM(196), SITE(94073))}; call(G.pen4_1916, undefined, t140471, uint32_t(5)); });
(void)({ const Value t140476 = h4_61971; ({ const Value t140477[] = {Value(0.0), Value(0.15), Value(0.52), red_61969, Value(true)}; invoke(t140476, NM(207), SITE(94074), t140477, uint32_t(5)); }); });
(void)({ const Value t140478 = h4_61971; ({ const Value t140479[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t140480[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_61966, undefined, t140480, uint32_t(1)); }), Value(true)}; invoke(t140478, NM(207), SITE(94075), t140479, uint32_t(5)); }); });
(void)({ const Value t140481 = h4_61971; ({ const Value t140482[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t140483[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_61966, undefined, t140483, uint32_t(1)); })}; invoke(t140481, NM(207), SITE(94076), t140482, uint32_t(4)); }); });
(void)({ const Value t140484 = h4_61971; ({ const Value t140485[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_61967) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_61970}; invoke(t140484, NM(203), SITE(94077), t140485, uint32_t(2)); }); });
(void)({ const Value t140486 = h4_61971; ({ const Value t140487[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_61970, Value(1.6)}; invoke(t140486, NM(205), SITE(94078), t140487, uint32_t(3)); }); });
(void)({ const Value t140488 = K_61962; ({ const Value t140489[] = {add(get(q2_61963, NM(81), SITE(94079)), Value(3.4)), get(q2_61963, NM(74), SITE(94080)), ({ Obj* t140490 = object(3); copyInto(t140490, ({ const Value t140491 = K_61962; ({ const Value t140492[] = {get(q2_61963, NM(78), SITE(94081))}; invoke(t140491, NM(323), SITE(94082), t140492, uint32_t(1)); }); })); t140490->put(NM(84), TX(608)); t140490->put(NM(85), Value(1.0)); Value{t140490}; })}; invoke(t140488, NM(96), SITE(94083), t140489, uint32_t(3)); }); });
(void)({ const Value t140493 = P14_61965; ({ const Value t140494[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_61969}; invoke(t140493, NM(204), SITE(94084), t140494, uint32_t(5)); }); });
{ double e_61974 = 0.0;
for (; (e_61974 < 6.0); (e_61974 = (e_61974 + 1.0))) {
(void)({ const Value t140496 = K_61962; ({ const Value t140497[] = {Value(({ double t140498 = (num(get(q2_61963, NM(81), SITE(94085))) - 3.0); (t140498 - (e_61974 * 0.7)); })), add(get(q2_61963, NM(74), SITE(94086)), Value(0.3)), ({ Obj* t140499 = object(4); copyInto(t140499, ({ const Value t140500 = K_61962; ({ const Value t140501[] = {({ Value t140502 = get(q2_61963, NM(78), SITE(94087)); add(t140502, Value(e_61974)); })}; invoke(t140500, NM(323), SITE(94088), t140501, uint32_t(1)); }); })); t140499->put(NM(107), Value(((Jmod(e_61974, 3.0) == 2.0) ? 0.64 : 1.0))); t140499->put(NM(85), Value(1.0)); t140499->put(NM(84), (truthy(double(i32(e_61974) & i32(1.0))) ? TX(940) : TX(48))); Value{t140499}; })}; invoke(t140496, NM(96), SITE(94089), t140497, uint32_t(3)); }); });
} }
return undefined;
}
// teeth 72647
Value f10207(double a2_63472, Value b_63473, Value y_63474, Value q2_63475, Value P14_63468) { 
{ double x_63476 = a2_63472;
for (; ({ double t144850 = x_63476; (t144850 < (num(b_63473) - 0.5)); }); (void)(x_63476 = (x_63476 + 1.6))) {
(void)({ const Value t144851 = P14_63468; ({ const Value t144852[] = {Value(x_63476), y_63474, Value(0.9), Value(1.0), q2_63475}; invoke(t144851, NM(204), SITE(96628), t144852, uint32_t(5)); }); });
} }
return undefined;
}
// species 73759
Value w10299(const Call& c) { (void)c;     Value r_63905 = c[0]; 
return (less(r_63905, Value(0.36), 0) ? listed({TX(7224), Value(7.0), Value(13.0)}) : (less(r_63905, Value(0.6), 0) ? listed({TX(7235), Value(12.0), Value(22.0)}) : (less(r_63905, Value(0.72), 0) ? listed({TX(7366), Value(1.0), Value(2.2)}) : (less(r_63905, Value(0.9), 0) ? listed({TX(77), Value(1.0), Value(2.4)}) : listed({TX(7225), Value(1.2), Value(2.4)})))));
}
// function 77335
Value w10568(const Call& c) { (void)c;   const Value K_65242 = c.fn->held_()[0]; const Value q2_65243 = c.fn->held_()[1];  Value X_65246 = c[0]; 
return ({ const Value t149490 = get(K_65242, NM(62), SITE(99342)); ({ const Value t149491[] = {X_65246, get(q2_65243, NM(74), SITE(99343))}; invoke(t149490, NM(6), SITE(99344), t149491, uint32_t(2)); }); });
}
// pondfountain 77737
Value w10621(const Call& c) { Globals& G = *now_; (void)c;     Value K_65577 = c[0]; Value q2_65578 = c[1]; Value T4_65579 = c[2]; 
Value P14_65580 = ({ const Value t150473[] = {K_65577, T4_65579}; call(G.small5_2154, undefined, t150473, uint32_t(2)); }); const Value t150474 = K_65577; needObject(t150474); Value c2_65581 = get(t150474, NM(99), SITE(100024)); Value css11_65582 = get(t150474, NM(188), SITE(100025)); Value L2_65583 = get(t150474, NM(190), SITE(100026)); Value time_65584 = get(t150474, NM(94), SITE(100027));
(void)({ const Value t150475 = c2_65581; invoke(t150475, NM(132), SITE(100028), nullptr, uint32_t(0)); });
(void)({ const Value t150476 = c2_65581; ({ const Value t150477[] = {get(T4_65579, NM(0), SITE(100029)), get(T4_65579, NM(33), SITE(100030)), Value((13.0 * num(get(T4_65579, NM(191), SITE(100031))))), Value((1.5 * num(get(T4_65579, NM(191), SITE(100032))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t150476, NM(133), SITE(100033), t150477, uint32_t(7)); }); });
(void)({ const Value t150481 = ({ const Value t150478[] = {({ const Value t150479 = K_65577; ({ const Value t150480[] = {get(L2_65583, NM(238), SITE(100034)), get(L2_65583, NM(38), SITE(100035)), Value(0.3)}; invoke(t150479, NM(189), SITE(100036), t150480, uint32_t(3)); }); })}; call(css11_65582, undefined, t150478, uint32_t(1)); }); set(c2_65581, NM(49), t150481, SITE(100037)); t150481; });
(void)({ const Value t150482 = c2_65581; invoke(t150482, NM(134), SITE(100038), nullptr, uint32_t(0)); });
(void)({ const Value t150484 = ({ const Value t150483[] = {get(K_65577, NM(195), SITE(100039)), Value(0.4)}; call(css11_65582, undefined, t150483, uint32_t(2)); }); set(c2_65581, NM(131), t150484, SITE(100040)); t150484; });
(void)({ const Value t150485 = c2_65581; invoke(t150485, NM(136), SITE(100041), nullptr, uint32_t(0)); });
double h4_65585 = (3.4 + (0.3 * std::sin((num(time_65584) * 1.3))));
(void)({ const Value t150486 = P14_65580; ({ const Value t150487[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_65585 * 1.2)), Value(0.0), Value(h4_65585)}), listed({Value(1.6), Value((h4_65585 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_65585 * 0.5)), Value(0.0), Value((h4_65585 * 0.7))}), listed({Value((-0.9)), Value((h4_65585 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t150488[] = {({ const Value t150489 = K_65577; ({ const Value t150490[] = {get(L2_65583, NM(238), SITE(100042)), G.WHITE15_2142, Value(((0.4 * num(get(L2_65583, NM(223), SITE(100043)))) + 0.1))}; invoke(t150489, NM(189), SITE(100044), t150490, uint32_t(3)); }); }), Value(0.55)}; call(css11_65582, undefined, t150488, uint32_t(2)); }), Value(false)}; invoke(t150486, NM(456), SITE(100045), t150487, uint32_t(3)); }); });
return undefined;
}
// function 79464
Value w10732(const Call& c) { (void)c;     Value x_66288 = c[0]; 
return listed({listed({x_66288, Value(0.0)}), listed({x_66288, Value(f10729(x_66288))})});
}
// function 80353
Value w10824(const Call& c) { Globals& G = *now_; (void)c;   const Value X_66885 = c.fn->held_()[0]; const Value w_66886 = c.fn->held_()[1];  Value q2_66887 = c[0]; 
return ({ const Value t154404 = ({ const bool t154401 = equal(get(q2_66887, NM(9), SITE(102156)), TX(159)); !t154401 ? Value(t154401) : ({ Value t154400 = G.ROOM8_2277; element(t154400, get(q2_66887, NM(140), SITE(102157))); }); }); !truthy(t154404) ? t154404 : Value(({ double t154403 = std::fabs((num(X_66885) - num(get(q2_66887, NM(81), SITE(102158))))); less(Value(t154403), add(({ Value t154402 = G.ROOM8_2277; element(t154402, get(q2_66887, NM(140), SITE(102159))); }), w_66886), 0); })); });
}
// species 81362
Value w10904(const Call& c) { (void)c;     Value r_67072 = c[0]; 
return (less(r_67072, Value(0.6), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_67072, Value(0.8), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : listed({TX(1907), Value(7.0), Value(11.0)})));
}
// market 82588
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67688 = c[0]; Value w_67689 = c[1]; Value h4_67690 = c[2]; Value sd_67691 = c[3]; Value n3_67692 = c[4]; 
Value S37_67693 = listed({listed({TX(7696), G.TEAL_2360}), listed({TX(7697), G.AMBER_2361}), listed({TX(7698), G.WARM17_2357}), listed({TX(7699), G.ROSE_2359}), listed({TX(7700), G.VIOLET_2362}), listed({TX(7701), G.AMBER_2361}), listed({TX(7702), G.WARM17_2357}), listed({TX(7703), G.ROSE_2359}), listed({TX(7704), G.AMBER_2361}), listed({TX(7705), G.TEAL_2360}), listed({TX(7706), G.COOL_2358}), listed({TX(7707), G.TEAL_2360}), listed({TX(7708), G.ROSE_2359}), listed({TX(1937), G.VIOLET_2362}), listed({TX(7709), G.COOL_2358}), listed({TX(7710), G.TEAL_2360}), listed({TX(7711), G.AMBER_2361}), listed({TX(7712), G.WARM17_2357}), listed({TX(7713), G.AMBER_2361}), listed({TX(7714), G.ROSE_2359}), listed({TX(7715), G.COOL_2358}), listed({TX(3717), G.VIOLET_2362})});
{ Box* s2_67694 = box(Value(0.0));
for (bool t155829 = false;; t155829 = true) { if (t155829) { s2_67694 = box(s2_67694->v); (s2_67694->v = Value((num(s2_67694->v) + 1.0)));
 } if (!less(s2_67694->v, Value(3.0), 0)) break;
{
double W6_67696 = 4.76; double x_67697 = ((-7.2) + (num(s2_67694->v) * 4.82)); double H5_67698 = ({ double t155830 = (num(h4_67690) - 1.4); (t155830 - (2.6 * num(f11029(1.0, sd_67691, s2_67694)))); }); Value wall4_67699 = ({ Value t155831 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t155831, std::floor((5.0 * num(f11029(2.0, sd_67691, s2_67694))))); }); const Value t155834 = listOf(({ const Value t155832[] = {S37_67693, ({ double t155833 = (num(n3_67692) * 3.0); add(Value(t155833), s2_67694->v); })}; call(G.nameAt_2390, undefined, t155832, uint32_t(2)); })); Value name_67700 = element(t155834, 0.0); Value q2_67701 = element(t155834, 1.0);
(void)({ const Value t155835 = B8_67688; ({ const Value t155836[] = {Value(x_67697), Value(0.0), Value(W6_67696), Value(H5_67698), wall4_67699}; invoke(t155835, NM(204), SITE(102976), t155836, uint32_t(5)); }); });
(void)({ const Value t155837 = B8_67688; ({ const Value t155838[] = {Value((x_67697 + 0.2)), Value(0.3), Value((W6_67696 - 0.4)), Value(2.6), ({ const Value t155839 = B8_67688; ({ const Value t155840[] = {G.WARM17_2357, Value(1.0), Value(0.5)}; invoke(t155839, NM(171), SITE(102977), t155840, uint32_t(3)); }); }), Value(0.6)}; invoke(t155837, NM(204), SITE(102978), t155838, uint32_t(6)); }); });
{ double e_67705 = 0.0;
for (; (e_67705 < 3.0); (e_67705 = (e_67705 + 1.0))) {
{
(void)({ const Value t155842 = B8_67688; ({ const Value t155843[] = {listed({listed({Value(((x_67697 + 0.3) + (e_67705 * 1.45))), Value(0.0)}), listed({Value(((x_67697 + 0.25) + (e_67705 * 1.45))), Value(0.8)}), listed({Value(((x_67697 + 1.6) + (e_67705 * 1.45))), Value(0.8)}), listed({Value(((x_67697 + 1.55) + (e_67705 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t155842, NM(203), SITE(102979), t155843, uint32_t(3)); }); });
{ double k_67706 = 0.0;
for (; (k_67706 < 7.0); (k_67706 = (k_67706 + 1.0))) {
(void)({ const Value t155845 = B8_67688; ({ const Value t155846[] = {Value(({ double t155847 = ((x_67697 + 0.4) + (e_67705 * 1.45)); (t155847 + (k_67706 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_67706) & i32(1.0))))), Value(0.13), ({ const Value t155848[] = {B8_67688, ({ Value t155850 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t155850, Jmod(num(add(({ double t155849 = e_67705; add(Value(t155849), s2_67694->v); }), sd_67691)), 5.0)); }), Value(0.75)}; call(G.dim_2383, undefined, t155848, uint32_t(3)); })}; invoke(t155845, NM(207), SITE(102980), t155846, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t155851 = B8_67688; ({ const Value t155852[] = {Value((x_67697 + 0.1)), Value(3.2), Value((W6_67696 - 0.2)), Value(0.8), (truthy(get(B8_67688, NM(86), SITE(102982))) ? ({ const Value t155853[] = {({ const Value t155854 = q2_67701; ({ const Value t155855[] = {Value(function(w11030, "", 1, {}, 2))}; invoke(t155854, NM(41), SITE(102981), t155855, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155853, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t155851, NM(204), SITE(102983), t155852, uint32_t(6)); }); });
(void)({ const Value t155856 = B8_67688; ({ const Value t155857[] = {name_67700, Value((x_67697 + (W6_67696 / 2.0))), Value(3.38), Value(0.52), q2_67701}; invoke(t155856, NM(60), SITE(102984), t155857, uint32_t(5)); }); });
Value A3_67702 = ({ Value t155858 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t155858, std::floor((4.0 * num(f11029(3.0, sd_67691, s2_67694))))); });
{ double e_67708 = 0.0;
for (; (e_67708 < 8.0); (e_67708 = (e_67708 + 1.0))) {
(void)({ const Value t155860 = B8_67688; ({ const Value t155861[] = {listed({listed({Value((x_67697 + ((e_67708 * W6_67696) / 8.0))), Value(3.15)}), listed({Value(((x_67697 - 0.15) + ((e_67708 * (W6_67696 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_67697 - 0.15) + (((e_67708 + 1.0) * (W6_67696 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_67697 + (((e_67708 + 1.0) * W6_67696) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_67708) & i32(1.0))) ? A3_67702 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t155860, NM(203), SITE(102985), t155861, uint32_t(3)); }); });
} }
double f3_67703 = Jmax(1.0, std::floor(((H5_67698 - 4.4) / 2.8)));
{ double i_67709 = 0.0;
for (; (i_67709 < f3_67703); (i_67709 = (i_67709 + 1.0))) {
{
(void)({ const Value t155863[] = {B8_67688, Value((x_67697 + 0.5)), Value((4.6 + (i_67709 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2357, Value(less(f11029((10.0 + i_67709), sd_67691, s2_67694), Value(0.7), 0))}; call(G.win2_2384, undefined, t155863, uint32_t(7)); });
(void)({ const Value t155864[] = {B8_67688, Value((x_67697 + 2.8)), Value((4.6 + (i_67709 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2357, Value(less(f11029((14.0 + i_67709), sd_67691, s2_67694), Value(0.7), 0))}; call(G.win2_2384, undefined, t155864, uint32_t(7)); });
if (less(f11029((18.0 + i_67709), sd_67691, s2_67694), Value(0.6), 0)) {
{
double y_67710 = (6.5 + (i_67709 * 2.8));
(void)({ const Value t155865 = B8_67688; ({ const Value t155866[] = {listed({listed({Value((x_67697 + 0.2)), Value(y_67710)}), listed({Value(((x_67697 + W6_67696) - 0.2)), Value((y_67710 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t155865, NM(195), SITE(102986), t155866, uint32_t(3)); }); });
{ double k_67711 = 0.0;
for (; (k_67711 < 6.0); (k_67711 = (k_67711 + 1.0))) {
(void)({ const Value t155868 = B8_67688; ({ const Value t155869[] = {Value(((x_67697 + 0.4) + (k_67711 * 0.7))), Value(((y_67710 - 0.62) - (0.1 * double(i32(k_67711) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t155870[] = {B8_67688, ({ Value t155872 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t155872, double(i32(num(({ double t155871 = k_67711; add(Value(t155871), s2_67694->v); }))) & i32(3.0))); })}; call(G.dim_2383, undefined, t155870, uint32_t(2)); }), Value(0.0)}; invoke(t155868, NM(204), SITE(102987), t155869, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f11029(4.0, sd_67691, s2_67694), Value(0.6), 0)) {
(void)({ const Value t155873 = B8_67688; ({ const Value t155874[] = {Value(x_67697), Value(H5_67698), Value(W6_67696), Value(0.9), add(sd_67691, s2_67694->v), Value(1.0)}; invoke(t155873, NM(25), SITE(102988), t155874, uint32_t(6)); }); });
} else {
{
(void)({ const Value t155875 = B8_67688; ({ const Value t155876[] = {Value((x_67697 + 1.0)), Value(H5_67698), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t155875, NM(204), SITE(102989), t155876, uint32_t(5)); }); });
(void)({ const Value t155877 = B8_67688; ({ const Value t155878[] = {Value((x_67697 + 1.2)), Value((H5_67698 + 0.3)), Value(1.2), Value(0.5), ({ const Value t155879 = B8_67688; ({ const Value t155880[] = {G.COOL_2358, Value(0.7), Value(0.3)}; invoke(t155879, NM(171), SITE(102990), t155880, uint32_t(3)); }); })}; invoke(t155877, NM(204), SITE(102991), t155878, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// spanIn 85425
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value K_68220 = c[0]; Value a2_68221 = c[1]; Value b_68222 = c[2]; 
return Value(((({ Value t156988 = ({ const Value t156986 = K_68220; ({ const Value t156987[] = {b_68222, G.Z1_2481}; invoke(t156986, NM(260), SITE(103715), t156987, uint32_t(2)); }); }); less(t156988, Value((num(get(get(K_68220, NM(204), SITE(103716)), NM(0), SITE(103717))) - 60.0)), 1); }) && ({ Value t156991 = ({ const Value t156989 = K_68220; ({ const Value t156990[] = {a2_68221, G.Z1_2481}; invoke(t156989, NM(260), SITE(103718), t156990, uint32_t(2)); }); }); less(t156991, add(get(K_68220, NM(264), SITE(103719)), Value(60.0)), 0); })) || (({ Value t156994 = ({ const Value t156992 = K_68220; ({ const Value t156993[] = {b_68222, G.Z0_2480}; invoke(t156992, NM(260), SITE(103720), t156993, uint32_t(2)); }); }); less(t156994, Value((num(get(get(K_68220, NM(204), SITE(103721)), NM(0), SITE(103722))) - 60.0)), 1); }) && ({ Value t156997 = ({ const Value t156995 = K_68220; ({ const Value t156996[] = {a2_68221, G.Z0_2480}; invoke(t156995, NM(260), SITE(103723), t156996, uint32_t(2)); }); }); less(t156997, add(get(K_68220, NM(264), SITE(103724)), Value(60.0)), 0); }))));
}
// F 86063
Value w11224(const Call& c) { (void)c;     Value h4_68376 = c[0]; Value t157383 = c[1]; if (t157383.undef()) t157383 = Value(700.0); Value w2_68377 = t157383; 
return glue({w2_68377, TX(183), h4_68376, TX(4660)});
}
// cablelayer 86441
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_68591 = c[0]; Value q2_68592 = c[1]; Value T4_68593 = c[2]; 
Value P14_68594 = ({ const Value t158014[] = {K_68591, T4_68593}; call(G.small7_2575, undefined, t158014, uint32_t(2)); }); Value f3_68595 = get(T4_68593, NM(134), SITE(104292));
(void)({ const Value t158015 = T4_68593; ({ const Value t158016[] = {get(T4_68593, NM(0), SITE(104293)), get(T4_68593, NM(33), SITE(104294)), Value(2.0)}; invoke(t158015, NM(281), SITE(104295), t158016, uint32_t(3)); }); });
(void)({ const Value t158017 = P14_68594; ({ const Value t158018[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t158017, NM(205), SITE(104296), t158018, uint32_t(3)); }); });
(void)({ const Value t158019 = P14_68594; ({ const Value t158020[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t158021[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_68595, undefined, t158021, uint32_t(1)); }), Value(true)}; invoke(t158019, NM(207), SITE(104297), t158020, uint32_t(5)); }); });
(void)({ const Value t158022 = P14_68594; ({ const Value t158023[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t158024[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_68595, undefined, t158024, uint32_t(1)); }), Value(true)}; invoke(t158022, NM(207), SITE(104298), t158023, uint32_t(5)); }); });
(void)({ const Value t158025 = P14_68594; ({ const Value t158026[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t158025, NM(205), SITE(104299), t158026, uint32_t(3)); }); });
(void)({ const Value t158027[] = {K_68591, Value(({ double t158029 = (num(get(q2_68592, NM(81), SITE(104300))) - 3.4); (t158029 - (0.8 * std::sin(num(({ double t158028 = (num(get(K_68591, NM(94), SITE(104301))) * 0.2); add(Value(t158028), get(q2_68592, NM(78), SITE(104302))); }))))); })), get(q2_68592, NM(74), SITE(104303)), made(SHAPE(1730), {Value((-1.0)), TX(608), ({ Value t158030 = G.HUE_2583; element(t158030, double(i32(num(get(q2_68592, NM(78), SITE(104304)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t158027, uint32_t(4)); });
(void)({ const Value t158031[] = {K_68591, add(get(q2_68592, NM(81), SITE(104305)), Value(2.2)), get(q2_68592, NM(74), SITE(104306)), made(SHAPE(1731), {Value((-1.0)), element(G.HUE_2583, 2.0)})}; call(G.who_2584, undefined, t158031, uint32_t(4)); });
return undefined;
}
// H5 86787
double f11279(Value u_68740) { 
return (5.1 + (0.7 * num(u_68740)));
}
Value w11279(const Call& c) { (void)c;  return Value(f11279(c[0])); }
// veil2 87263
Value w11314(const Call& c) { (void)c;     Value K_68893 = c[0]; 
(void)f3070(K_68893);
(void)f3146(K_68893);
return undefined;
}
// behind5 87267
Value w11315(const Call& c) { (void)c;     Value K_68894 = c[0]; 
(void)f3060(K_68894);
(void)f3114(K_68894);
return undefined;
}
// habitat 87569
Value w11334(const Call& c) { Globals& G = *now_; (void)c;     Value K_69002 = c[0]; Value i_69003 = c[1]; Value T4_69004 = c[2]; 
Value P14_69005 = ({ const Value t159213[] = {K_69002, i_69003, T4_69004}; call(G.begin2_2574, undefined, t159213, uint32_t(3)); }); Value mat5_69006 = ({ const Value t159214[] = {K_69002, T4_69004}; call(G.matOf_2591, undefined, t159214, uint32_t(2)); }); const Value t159215 = K_69002; needObject(t159215); Value L2_69007 = get(t159215, NM(190), SITE(104982)); bool red_69008 = false; Value wall4_69009 = ({ const Value t159216[] = {({ Value t159217 = G.HULL4_2571; element(t159217, Jmod(num(get(i_69003, NM(72), SITE(104983))), 3.0)); })}; call(mat5_69006, undefined, t159216, uint32_t(1)); }); double n3_69010 = (2.0 + Jmod(num(get(i_69003, NM(72), SITE(104984))), 2.0));
{ double e_69012 = 0.0;
for (; (e_69012 < n3_69010); (e_69012 = (e_69012 + 1.0))) {
{
double x2_69013 = ((-15.0) + (e_69012 * 12.0));
(void)({ const Value t159219 = P14_69005; ({ const Value t159220[] = {listed({listed({Value((x2_69013 - 5.4)), Value(1.2)}), listed({Value((x2_69013 - 5.4)), Value(4.6)}), listed({Value((x2_69013 - 5.0)), Value(6.4), Value(x2_69013), Value(6.4)}), listed({Value((x2_69013 + 5.0)), Value(6.4), Value((x2_69013 + 5.4)), Value(4.6)}), listed({Value((x2_69013 + 5.4)), Value(1.2)})}), wall4_69009}; invoke(t159219, NM(456), SITE(104985), t159220, uint32_t(2)); }); });
(void)({ const Value t159221 = P14_69005; ({ const Value t159222[] = {listed({listed({listed({Value((x2_69013 - 5.4)), Value(3.6)}), listed({Value((x2_69013 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_69013 - 2.6)), Value(1.2)}), listed({Value((x2_69013 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_69013 + 2.6)), Value(1.2)}), listed({Value((x2_69013 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t159221, NM(205), SITE(104986), t159222, uint32_t(3)); }); });
(void)({ const Value t159223 = P14_69005; ({ const Value t159224[] = {Value(x2_69013), Value(4.6), Value(0.8), ({ const Value t159225[] = {K_69002, ({ const Value t159226[] = {get(i_69003, NM(72), SITE(104987)), Value(e_69012)}; call(G.hash_29, undefined, t159226, uint32_t(2)); })}; call(G.pane3_1915, undefined, t159225, uint32_t(2)); }), Value(true)}; invoke(t159223, NM(207), SITE(104988), t159224, uint32_t(5)); }); });
if (truthy(e_69012)) {
(void)({ const Value t159227 = P14_69005; ({ const Value t159228[] = {Value((x2_69013 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t159229[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_69006, undefined, t159229, uint32_t(1)); })}; invoke(t159227, NM(204), SITE(104989), t159228, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t159230 = P14_69005; ({ const Value t159231[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t159232[] = {(red_69008 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_69006, undefined, t159232, uint32_t(1)); })}; invoke(t159230, NM(456), SITE(104990), t159231, uint32_t(2)); }); });
double x_69011 = (((-15.0) + (n3_69010 * 12.0)) - 3.0);
(void)({ const Value t159233 = P14_69005; ({ const Value t159234[] = {Value(x_69011), Value(0.0), Value(4.4), Value(3.6), ({ const Value t159235[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_69006, undefined, t159235, uint32_t(1)); })}; invoke(t159233, NM(204), SITE(104991), t159234, uint32_t(5)); }); });
(void)({ const Value t159236 = P14_69005; ({ const Value t159237[] = {Value((x_69011 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t159238 = K_69002; ({ const Value t159239[] = {({ const Value t159240 = K_69002; ({ const Value t159241[] = {({ const Value t159242 = mat5_69006; ({ const Value t159243[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t159242, NM(1593), SITE(104992), t159243, uint32_t(1)); }); }), G.WARM20_2563, Value((0.8 * num(get(L2_69007, NM(179), SITE(104993)))))}; invoke(t159240, NM(189), SITE(104994), t159241, uint32_t(3)); }); })}; invoke(t159238, NM(188), SITE(104995), t159239, uint32_t(1)); }); })}; invoke(t159236, NM(204), SITE(104996), t159237, uint32_t(5)); }); });
if (less(get(L2_69007, NM(179), SITE(104997)), Value(0.02), 1)) {
(void)({ const Value t159244[] = {K_69002, ({ const Value t159245 = P14_69005; ({ const Value t159246[] = {Value((x_69011 + 2.2))}; invoke(t159245, NM(76), SITE(104998), t159246, uint32_t(1)); }); }), ({ const Value t159247 = P14_69005; ({ const Value t159248[] = {Value(2.0)}; invoke(t159247, NM(198), SITE(104999), t159248, uint32_t(1)); }); }), Value((3.4 * num(get(P14_69005, NM(191), SITE(105000))))), G.WARM20_2563, Value((0.6 * num(get(L2_69007, NM(179), SITE(105001)))))}; call(G.glow2_1917, undefined, t159244, uint32_t(6)); });
}
(void)({ Value t159251 = ({ const Value t159249[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_69006, undefined, t159249, uint32_t(1)); }); f3200(K_69002, P14_69005, (-24.0), Value(6.0), Value(2.2), Value(0.7), t159251, ({ const Value t159250[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_69006, undefined, t159250, uint32_t(1)); })); });
(void)({ const Value t159252 = P14_69005; ({ const Value t159253[] = {listed({listed({listed({Value((x_69011 + 7.0)), Value(0.0)}), listed({Value((x_69011 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t159252, NM(205), SITE(105002), t159253, uint32_t(3)); }); });
(void)({ const Value t159254[] = {K_69002, P14_69005, Value((x_69011 + 7.0)), Value(9.2)}; call(G.blinker_2592, undefined, t159254, uint32_t(4)); });
(void)({ const Value t159255[] = {K_69002, add(add(get(i_69003, NM(81), SITE(105003)), Value(x_69011)), Value(9.0)), Value((num(get(i_69003, NM(74), SITE(105004))) - 2.0)), ({ Obj* t159256 = object(2); t159256->put(NM(85), Value((-1.0))); copyInto(t159256, ({ const Value t159257[] = {K_69002, get(i_69003, NM(81), SITE(105005)), Value(Jmod(num(get(i_69003, NM(72), SITE(105006))), 5.0))}; call(G.leap2_2585, undefined, t159257, uint32_t(3)); })); Value{t159256}; })}; call(G.who_2584, undefined, t159255, uint32_t(4)); });
return undefined;
}
// g 87759
Value f11351(Value X__69152, Value K_69132, Value q2_69133) { 
return ({ const Value t159565 = K_69132; ({ const Value t159566[] = {(less(get(q2_69133, NM(74), SITE(105179)), Value(52.0), 0) ? ({ const Value t159567 = get(K_69132, NM(90), SITE(105174)); ({ const Value t159568[] = {X__69152}; invoke(t159567, NM(338), SITE(105175), t159568, uint32_t(1)); }); }) : ({ const Value t159569 = get(K_69132, NM(62), SITE(105176)); ({ const Value t159570[] = {X__69152, get(q2_69133, NM(74), SITE(105177))}; invoke(t159569, NM(6), SITE(105178), t159570, uint32_t(2)); }); })), get(q2_69133, NM(74), SITE(105180))}; invoke(t159565, NM(261), SITE(105181), t159566, uint32_t(2)); }); });
}
// bouldertrack 87868
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_69224 = c[0]; Value q2_69225 = c[1]; Value T4_69226 = c[2]; 
const Value t159763 = K_69224; needObject(t159763); Value c2_69227 = get(t159763, NM(99), SITE(105326)); Value z_69228 = get(q2_69225, NM(74), SITE(105327));
(void)({ const Value t159764 = c2_69227; invoke(t159764, NM(132), SITE(105328), nullptr, uint32_t(0)); });
{ double e_69229 = 0.0;
for (; (e_69229 <= 15.0); (e_69229 = (e_69229 + 1.0))) {
{
double u_69230 = (e_69229 / 15.0); double X_69231 = (num(get(q2_69225, NM(81), SITE(105329))) - (26.0 * u_69230)); Value zz_69232 = add(z_69228, Value((50.0 * Jpow(u_69230, 1.3)))); Value x_69233 = ({ const Value t159766 = K_69224; ({ const Value t159767[] = {Value(X_69231), zz_69232}; invoke(t159766, NM(260), SITE(105330), t159767, uint32_t(2)); }); }); Value y_69234 = ({ const Value t159768 = K_69224; ({ const Value t159769[] = {({ const Value t159770 = get(K_69224, NM(62), SITE(105331)); ({ const Value t159771[] = {Value(X_69231), zz_69232}; invoke(t159770, NM(6), SITE(105332), t159771, uint32_t(2)); }); }), zz_69232}; invoke(t159768, NM(261), SITE(105333), t159769, uint32_t(2)); }); });
(void)({ const Value t159772 = c2_69227; const Value t159773 = element(t159772, (truthy(e_69229) ? TX(87) : TX(88))); ({ const Value t159774[] = {x_69233, add(y_69234, Value(double(i32(e_69229) & i32(1.0))))}; call(t159773, t159772, t159774, uint32_t(2)); }); });
}
} }
(void)({ const Value t159777 = ({ const Value t159775 = K_69224; ({ const Value t159776[] = {G.BLACK18_2565, Value((0.34 + (0.2 * num(get(get(K_69224, NM(190), SITE(105334)), NM(223), SITE(105335))))))}; invoke(t159775, NM(188), SITE(105336), t159776, uint32_t(2)); }); }); set(c2_69227, NM(131), t159777, SITE(105337)); t159777; });
(void)({ const double t159778 = Jmax(1.4, (0.5 * num(get(T4_69226, NM(191), SITE(105338))))); set(c2_69227, NM(135), Value(t159778), SITE(105339)); t159778; });
(void)({ Value t159780; t159780 = ({ const Value t159781 = c2_69227; const Value t159782 = get(t159781, NM(1093), SITE(105340)); if (t159782.none()) goto L159779; ({ const Value t159783[] = {listed({Value(3.0), Value(1.6)})}; call(t159782, t159781, t159783, uint32_t(1)); }); }); L159779: t159780; });
(void)({ const Value t159784 = c2_69227; invoke(t159784, NM(136), SITE(105341), nullptr, uint32_t(0)); });
(void)({ Value t159786; t159786 = ({ const Value t159787 = c2_69227; const Value t159788 = get(t159787, NM(1093), SITE(105342)); if (t159788.none()) goto L159785; ({ const Value t159789[] = {Value(array())}; call(t159788, t159787, t159789, uint32_t(1)); }); }); L159785: t159786; });
(void)({ const Value t159790 = T4_69226; ({ const Value t159791[] = {get(T4_69226, NM(0), SITE(105343)), get(T4_69226, NM(33), SITE(105344)), Value(2.6)}; invoke(t159790, NM(281), SITE(105345), t159791, uint32_t(3)); }); });
(void)({ Value t159797 = get(T4_69226, NM(0), SITE(105346)); double t159798 = ({ Value t159792 = get(T4_69226, NM(33), SITE(105347)); (num(t159792) - (1.7 * num(get(T4_69226, NM(191), SITE(105348))))); }); double t159799 = (2.2 * num(get(T4_69226, NM(191), SITE(105349)))); Value t159800 = get(q2_69225, NM(78), SITE(105350)); Value t159801 = ({ const Value t159793 = K_69224; ({ const Value t159794[] = {({ const Value t159795 = get(K_69224, NM(190), SITE(105351)); ({ const Value t159796[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t159795, NM(229), SITE(105352), t159796, uint32_t(1)); }); }), get(get(K_69224, NM(190), SITE(105353)), NM(62), SITE(105354)), Value(0.2)}; invoke(t159793, NM(189), SITE(105355), t159794, uint32_t(3)); }); }); f3205(K_69224, t159797, t159798, t159799, t159800, 0.0, t159801, get(T4_69226, NM(196), SITE(105356))); });
return undefined;
}
// species 88200
Value w11386(const Call& c) { (void)c;     Value r_69328 = c[0]; 
return (less(r_69328, Value(0.8), 0) ? listed({TX(7782), Value(0.7), Value(3.4)}) : listed({TX(7783), Value(0.5), Value(1.6)}));
}
// fadeAt 89149
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value u_69790 = c[0]; Value a2_69791 = c[1]; Value b_69792 = c[2]; Value r_69793 = c[3]; 
return Value(({ Value t160807 = ({ const Value t160805[] = {Value(((num(u_69790) - num(a2_69791)) / num(r_69793)))}; call(G.clamp_25, undefined, t160805, uint32_t(1)); }); (num(t160807) * num(({ const Value t160806[] = {Value(((num(b_69792) - num(u_69790)) / num(r_69793)))}; call(G.clamp_25, undefined, t160806, uint32_t(1)); }))); }));
}
// function 89865
Value w11515(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69984 = c.fn->held_()[0]; const Value P14_69985 = c.fn->held_()[1]; const Value G14_69988 = c.fn->held_()[2]; const double n3_69991 = num(c.fn->held_()[3]); const Value X_69989 = c.fn->held_()[4];   
return ({ const Value t161054[] = {K_69984, P14_69985, Value(0.0), Value((num(G14_69988) * 0.5)), Value(n3_69991), X_69989}; call(G.oldshop_2719, undefined, t161054, uint32_t(6)); });
}
// lattice2 90401
Value w11528(const Call& c) { Globals& G = *now_; (void)c;     Value K_70029 = c[0]; Value P14_70030 = c[1]; Value a2_70031 = c[2]; Value b_70032 = c[3]; Value w_70033 = c[4]; Value h4_70034 = c[5]; Value wood4_70035 = c[6]; Value s2_70036 = c[7]; Value t161091 = c[8]; if (t161091.undef()) t161091 = Value(0.16); Value step3_70037 = t161091; 
Value on13_70038 = ({ const Value t161092[] = {K_70029, ({ const Value t161093[] = {s2_70036, Value(5.0)}; call(G.hash_29, undefined, t161093, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2640, undefined, t161092, uint32_t(3)); });
(void)({ const Value t161094 = P14_70030; ({ const Value t161095[] = {a2_70031, b_70032, w_70033, h4_70034, ({ const Value t161096 = K_70029; ({ const Value t161097[] = {({ const Value t161098 = K_70029; ({ const Value t161099[] = {({ const Value t161100 = get(K_70029, NM(190), SITE(105957)); ({ const Value t161101[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t161100, NM(229), SITE(105958), t161101, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_70038)))}; invoke(t161098, NM(189), SITE(105959), t161099, uint32_t(3)); }); })}; invoke(t161096, NM(188), SITE(105960), t161097, uint32_t(1)); }); })}; invoke(t161094, NM(204), SITE(105961), t161095, uint32_t(5)); }); });
Value l_70039 = Value(array()); double n3_70040 = Jmax(4.0, ({ double t161102 = Jround((num(w_70033) / num(step3_70037))); Jmin(t161102, Jround(((num(w_70033) * num(get(P14_70030, NM(191), SITE(105962)))) / 2.6))); }));
{ double e_70041 = 0.0;
for (; (e_70041 <= n3_70040); (e_70041 = (e_70041 + 1.0))) {
(void)({ const Value t161104 = l_70039; ({ const Value t161105[] = {listed({listed({add(a2_70031, Value(((num(w_70033) * e_70041) / n3_70040))), b_70032}), listed({add(a2_70031, Value(((num(w_70033) * e_70041) / n3_70040))), add(b_70032, h4_70034)})})}; invoke(t161104, NM(5), SITE(105963), t161105, uint32_t(1)); }); });
} }
(void)({ const Value t161106 = l_70039; ({ const Value t161107[] = {listed({listed({a2_70031, add(b_70032, Value((num(h4_70034) * 0.6)))}), listed({add(a2_70031, w_70033), add(b_70032, Value((num(h4_70034) * 0.6)))})})}; invoke(t161106, NM(5), SITE(105964), t161107, uint32_t(1)); }); });
(void)({ const Value t161108 = P14_70030; ({ const Value t161109[] = {l_70039, wood4_70035, Value(Jmax(0.7, (0.06 * num(get(P14_70030, NM(191), SITE(105965))))))}; invoke(t161108, NM(205), SITE(105966), t161109, uint32_t(3)); }); });
return undefined;
}
// function 90431
Value w11532(const Call& c) { (void)c;   const double a2_70069 = num(c.fn->held_()[0]); const double W6_70067 = num(c.fn->held_()[1]); const Value b_70059 = c.fn->held_()[2]; const Value h4_70060 = c.fn->held_()[3];  Value __70071 = c[0]; Value i_70072 = c[1]; 
return listed({listed({Value(((a2_70069 + 0.2) + ((num(i_70072) * (W6_70067 - 0.4)) / 4.0))), add(b_70059, Value((num(h4_70060) * 0.36)))}), listed({Value(((a2_70069 + 0.2) + ((num(i_70072) * (W6_70067 - 0.4)) / 4.0))), add(b_70059, Value((num(h4_70060) * 0.7)))})});
}
// shinkansen 91464
Value w11558(const Call& c) { Globals& G = *now_; (void)c;     Value K_70257 = c[0]; Value i_70258 = c[1]; Value T4_70259 = c[2]; 
Value w_70260 = ({ const Value t161558 = G.SLOPES_2760; ({ const Value t161559[] = {get(K_70257, NM(90), SITE(106182))}; invoke(t161558, NM(147), SITE(106183), t161559, uint32_t(1)); }); });
if (!truthy(w_70260)) {
(void)({ const Value t161560 = G.SLOPES_2760; ({ const Value t161561[] = {get(K_70257, NM(90), SITE(106184)), (w_70260 = construct(global(NM(369), SITE(106185)), nullptr, uint32_t(0)))}; invoke(t161560, NM(150), SITE(106186), t161561, uint32_t(2)); }); });
}
Box* l_70261 = box(({ const Value t161562 = w_70260; ({ const Value t161563[] = {get(i_70258, NM(81), SITE(106187))}; invoke(t161562, NM(147), SITE(106188), t161563, uint32_t(1)); }); }));
if (!truthy(l_70261->v)) {
{
Value g_70264 = Value(array());
{ double e_70266 = (-15.0);
for (; (e_70266 <= 15.0); (e_70266 = (e_70266 + 1.0))) {
(void)({ const Value t161565 = g_70264; ({ const Value t161566[] = {Value(({ Value t161572 = ({ const Value t161567 = get(K_70257, NM(62), SITE(106189)); ({ const Value t161568[] = {({ Value t161569 = get(i_70258, NM(81), SITE(106190)); add(t161569, Value((e_70266 * 100.0))); }), get(i_70258, NM(74), SITE(106191))}; invoke(t161567, NM(6), SITE(106192), t161568, uint32_t(2)); }); }); (num(t161572) - num(({ const Value t161570 = get(K_70257, NM(62), SITE(106193)); ({ const Value t161571[] = {get(i_70258, NM(81), SITE(106194)), get(i_70258, NM(74), SITE(106195))}; invoke(t161570, NM(6), SITE(106196), t161571, uint32_t(2)); }); }))); }))}; invoke(t161565, NM(5), SITE(106197), t161566, uint32_t(1)); }); });
} }
Value k_70265 = ({ const Value t161573[] = {Value((({ Value t161574 = element(g_70264, 30.0); (num(t161574) - num(element(g_70264, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp_25, undefined, t161573, uint32_t(3)); });
(void)({ const Value t161575 = w_70260; ({ const Value t161576[] = {get(i_70258, NM(81), SITE(106198)), (l_70261->v = made(SHAPE(1760), {g_70264, k_70265, ({ const Value t161577 = global(NM(39), SITE(106199)); ({ Arr* t161578 = array(2); t161578->push(Value(0.0)); spread(t161578, ({ const Value t161579 = g_70264; ({ const Value t161580[] = {Value(function(w11559, "", 2, {k_70265}, 2))}; invoke(t161579, NM(41), SITE(106200), t161580, uint32_t(1)); }); })); const Value t161578r = invoke(t161577, NM(252), SITE(106201), t161578->a, uint32_t(t161578->n)); keep(t161578); t161578r; }); })}))}; invoke(t161575, NM(150), SITE(106202), t161576, uint32_t(2)); }); });
}
}
Value low9_70262 = Value(function(w11560, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_70261), 0)}, 2)); Value c0_70263 = get(K_70257, NM(99), SITE(106203));
(void)({ const Value t161581 = c0_70263; invoke(t161581, NM(54), SITE(106204), nullptr, uint32_t(0)); });
(void)({ const Value t161582 = c0_70263; ({ const Value t161583[] = {Value(1.0), Value((-num(get(l_70261->v, NM(107), SITE(106205))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t161586 = ({ Value t161584 = get(l_70261->v, NM(107), SITE(106206)); (num(t161584) * num(get(T4_70259, NM(76), SITE(106207)))); }); (t161586 - ({ Value t161585 = get(l_70261->v, NM(603), SITE(106208)); (num(t161585) * num(get(T4_70259, NM(191), SITE(106209)))); })); }))}; invoke(t161582, NM(1462), SITE(106210), t161583, uint32_t(6)); }); });
(void)({ const Value t161587[] = {K_70257, i_70258, T4_70259, low9_70262}; call(G.line3_2761, undefined, t161587, uint32_t(4)); });
(void)({ const Value t161588 = c0_70263; invoke(t161588, NM(61), SITE(106211), nullptr, uint32_t(0)); });
return undefined;
}
// stagehall 92075
Value w11615(const Call& c) { Globals& G = *now_; (void)c;     Value K_70706 = c[0]; Value i_70707 = c[1]; Value T4_70708 = c[2]; 
Value P14_70709 = ({ const Value t162994[] = {K_70706, T4_70708}; call(G.at6_2743, undefined, t162994, uint32_t(2)); }); Value q2_70710 = ({ const Value t162995[] = {K_70706}; call(G.near6_1913, undefined, t162995, uint32_t(1)); }); Value wood4_70711 = ({ const Value t162996[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_70710, undefined, t162996, uint32_t(1)); }); Value l_70712 = Value(array());
(void)({ const Value t162997[] = {K_70706, P14_70709, ({ const Value t162998 = global(NM(126), SITE(106941)); ({ const Value t162999[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11616, "", 2, {T4_70708}, 2))}; invoke(t162998, NM(127), SITE(106942), t162999, uint32_t(2)); }); }), get(i_70707, NM(72), SITE(106943))}; call(G.trees_2748, undefined, t162997, uint32_t(4)); });
(void)({ const Value t163000 = P14_70709; ({ const Value t163001[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t163002[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_70710, undefined, t163002, uint32_t(1)); })}; invoke(t163000, NM(204), SITE(106944), t163001, uint32_t(5)); }); });
{ double e_70715 = 0.0;
for (; (e_70715 <= 9.0); (e_70715 = (e_70715 + 1.0))) {
(void)({ const Value t163004 = l_70712; ({ const Value t163005[] = {listed({listed({Value(((-18.0) + (e_70715 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_70715 * 4.0))), Value(13.0)})})}; invoke(t163004, NM(5), SITE(106945), t163005, uint32_t(1)); }); });
} }
for (Walk t163006(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t163006.next();) { Value y_70716 = t163006.now();
(void)({ const Value t163007 = l_70712; ({ const Value t163008[] = {listed({listed({Value((-18.0)), y_70716}), listed({Value(18.0), y_70716})})}; invoke(t163007, NM(5), SITE(106946), t163008, uint32_t(1)); }); });
}
(void)({ const Value t163009 = P14_70709; ({ const Value t163010[] = {l_70712, wood4_70711, Value(Jmax(1.3, (0.6 * num(get(P14_70709, NM(191), SITE(106947))))))}; invoke(t163009, NM(205), SITE(106948), t163010, uint32_t(3)); }); });
(void)({ const Value t163011 = P14_70709; ({ const Value t163012[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_70711}; invoke(t163011, NM(204), SITE(106949), t163012, uint32_t(5)); }); });
(void)({ const Value t163013 = P14_70709; ({ const Value t163014[] = {({ Arr* t163015 = array(2); t163015->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t163015, ({ const Value t163016 = global(NM(126), SITE(106950)); ({ const Value t163017[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w11617, "", 2, {}, 2))}; invoke(t163016, NM(127), SITE(106951), t163017, uint32_t(2)); }); })); Value{t163015}; }), wood4_70711, Value(1.2)}; invoke(t163013, NM(205), SITE(106952), t163014, uint32_t(3)); }); });
(void)({ const Value t163018 = get(K_70706, NM(99), SITE(106953)); invoke(t163018, NM(54), SITE(106954), nullptr, uint32_t(0)); });
(void)({ const Value t163019 = get(K_70706, NM(99), SITE(106955)); ({ const Value t163020[] = {Value(0.0), Value(((-13.4) * num(get(P14_70709, NM(191), SITE(106956)))))}; invoke(t163019, NM(153), SITE(106957), t163020, uint32_t(2)); }); });
(void)f3385(K_70706, P14_70709, 0.0, 27.0, made(SHAPE(1769), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t163021 = get(K_70706, NM(99), SITE(106958)); invoke(t163021, NM(61), SITE(106959), nullptr, uint32_t(0)); });
if (less(({ const Value t163022[] = {K_70706}; call(G.eve3_2639, undefined, t163022, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t163023[] = {K_70706, P14_70709, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t163023, uint32_t(8)); });
}
if (less(get(get(K_70706, NM(190), SITE(106960)), NM(223), SITE(106961)), Value(0.3), 1)) {
{ double e_70719 = 0.0;
for (; (e_70719 < 8.0); (e_70719 = (e_70719 + 1.0))) {
(void)({ const Value t163025 = P14_70709; ({ const Value t163026[] = {listed({listed({listed({({ double t163029 = ((-16.0) + (e_70719 * 4.4)); add(Value(t163029), ({ const Value t163027 = T4_70708; ({ const Value t163028[] = {Value(e_70719)}; invoke(t163027, NM(97), SITE(106962), t163028, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t163032 = ((-16.0) + (e_70719 * 4.4)); add(Value(t163032), ({ const Value t163030 = T4_70708; ({ const Value t163031[] = {Value(e_70719)}; invoke(t163030, NM(97), SITE(106963), t163031, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t163033[] = {({ Value t163034 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t163034, Jmod(e_70719, 3.0)); })}; call(q2_70710, undefined, t163033, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_70709, NM(191), SITE(106964))))))}; invoke(t163025, NM(205), SITE(106965), t163026, uint32_t(3)); }); });
} }
}
return undefined;
}
// tetra 92268
Value w11631(const Call& c) { (void)c;     Value P14_70833 = c[0]; Value a2_70834 = c[1]; Value b_70835 = c[2]; Value q2_70836 = c[3]; Value t163388 = c[4]; if (t163388.undef()) t163388 = Value(1.0); Value k_70837 = t163388; 
(void)({ const Value t163389 = P14_70833; ({ const Value t163390[] = {listed({listed({Value((num(a2_70834) - (1.0 * num(k_70837)))), b_70835}), listed({Value((num(a2_70834) - (0.55 * num(k_70837)))), add(b_70835, Value((0.15 * num(k_70837))))}), listed({Value((num(a2_70834) - (0.25 * num(k_70837)))), add(b_70835, Value((0.8 * num(k_70837))))}), listed({Value((num(a2_70834) - (0.28 * num(k_70837)))), add(b_70835, Value((1.6 * num(k_70837))))}), listed({add(a2_70834, Value((0.28 * num(k_70837)))), add(b_70835, Value((1.6 * num(k_70837))))}), listed({add(a2_70834, Value((0.25 * num(k_70837)))), add(b_70835, Value((0.8 * num(k_70837))))}), listed({add(a2_70834, Value((0.55 * num(k_70837)))), add(b_70835, Value((0.15 * num(k_70837))))}), listed({add(a2_70834, Value((1.0 * num(k_70837)))), b_70835}), listed({add(a2_70834, Value((0.8 * num(k_70837)))), Value((num(b_70835) - (0.4 * num(k_70837))))}), listed({a2_70834, add(b_70835, Value((0.1 * num(k_70837))))}), listed({Value((num(a2_70834) - (0.8 * num(k_70837)))), Value((num(b_70835) - (0.4 * num(k_70837))))})}), q2_70836}; invoke(t163389, NM(203), SITE(107127), t163390, uint32_t(2)); }); });
return undefined;
}
// surf 92291
Value w11635(const Call& c) { Globals& G = *now_; (void)c;     Value K_70866 = c[0]; Value P14_70867 = c[1]; Value a2_70868 = c[2]; Value b_70869 = c[3]; 
Value col_70870 = ({ const Value t163433 = K_70866; ({ const Value t163434[] = {({ const Value t163435 = K_70866; ({ const Value t163436[] = {get(get(K_70866, NM(190), SITE(107149)), NM(238), SITE(107150)), G.WHITE23_2619, Value(0.6)}; invoke(t163435, NM(189), SITE(107151), t163436, uint32_t(3)); }); }), Value(0.6)}; invoke(t163433, NM(188), SITE(107152), t163434, uint32_t(2)); }); }); double n3_70871 = 7.0;
{ double e_70872 = 0.0;
for (; (e_70872 < n3_70871); (e_70872 = (e_70872 + 1.0))) {
{
double u_70873 = (0.5 + (0.5 * std::sin(({ double t163438 = (num(get(K_70866, NM(94), SITE(107153))) * 0.7); (t163438 + (e_70872 * 1.7)); })))); Value x02_70874 = ({ const Value t163439[] = {a2_70868, b_70869, Value((({ double t163441 = e_70872; (t163441 + (0.3 * num(({ const Value t163440[] = {Value(e_70872), Value(3.0)}; call(G.hash_29, undefined, t163440, uint32_t(2)); })))); }) / n3_70871))}; call(G.mix_26, undefined, t163439, uint32_t(3)); }); Value x12_70875 = add(x02_70874, Value(({ double t163443 = ((num(b_70869) - num(a2_70868)) / n3_70871); (t163443 * (0.5 + (0.4 * num(({ const Value t163442[] = {Value(e_70872), Value(5.0)}; call(G.hash_29, undefined, t163442, uint32_t(2)); }))))); })));
(void)({ const Value t163444 = P14_70867; ({ const Value t163445[] = {listed({listed({x02_70874, Value((-0.5))}), listed({({ const Value t163446[] = {x02_70874, x12_70875, Value(0.5)}; call(G.mix_26, undefined, t163446, uint32_t(3)); }), Value((0.05 + ((0.7 * u_70873) * num(({ const Value t163447[] = {Value(e_70872), Value(7.0)}; call(G.hash_29, undefined, t163447, uint32_t(2)); }))))), x12_70875, Value((-0.5))}), listed({({ const Value t163448[] = {x02_70874, x12_70875, Value(0.5)}; call(G.mix_26, undefined, t163448, uint32_t(3)); }), Value((-0.3)), x02_70874, Value((-0.5))})}), col_70870, Value(false)}; invoke(t163444, NM(456), SITE(107154), t163445, uint32_t(3)); }); });
}
} }
return undefined;
}
// plain6 92317
Value w11638(const Call& c) { (void)c;     Value q2_70890 = c[0]; 
return Value((((less(get(q2_70890, NM(523), SITE(107170)), Value(0.5), 1) && less(get(q2_70890, NM(86), SITE(107171)), Value(1.02), 0)) && less(get(q2_70890, NM(191), SITE(107172)), Value(1.02), 0)) && equal(get(q2_70890, NM(32), SITE(107173)), Value(0.0))));
}
// postbox 93065
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value K_71367 = c[0]; Value q2_71368 = c[1]; Value T4_71369 = c[2]; 
Value P14_71370 = ({ const Value t164823[] = {K_71367, T4_71369}; call(G.at7_2782, undefined, t164823, uint32_t(2)); }); Value f3_71371 = ({ const Value t164824[] = {K_71367}; call(G.near6_1913, undefined, t164824, uint32_t(1)); }); Value old2_71372 = ({ const bool t164831 = less(({ const Value t164825 = T4_71369; ({ const Value t164826[] = {Value(1.0)}; invoke(t164825, NM(97), SITE(107950), t164826, uint32_t(1)); }); }), Value(0.4), 0); t164831 ? Value(t164831) : ({ const Value t164827 = listed({TX(1317), TX(139), TX(2125)}); ({ const Value t164828[] = {get(get(({ const Value t164829 = get(K_71367, NM(90), SITE(107951)); ({ const Value t164830[] = {get(q2_71368, NM(81), SITE(107952))}; invoke(t164829, NM(64), SITE(107953), t164830, uint32_t(1)); }); }), NM(65), SITE(107954)), NM(351), SITE(107955))}; invoke(t164827, NM(241), SITE(107956), t164828, uint32_t(1)); }); }); });
(void)({ const Value t164832 = T4_71369; ({ const Value t164833[] = {get(T4_71369, NM(0), SITE(107957)), get(T4_71369, NM(33), SITE(107958)), Value(0.4)}; invoke(t164832, NM(281), SITE(107959), t164833, uint32_t(3)); }); });
if (truthy(old2_71372)) {
{
(void)({ const Value t164834 = P14_71370; ({ const Value t164835[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t164836[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_71371, undefined, t164836, uint32_t(1)); })}; invoke(t164834, NM(204), SITE(107960), t164835, uint32_t(5)); }); });
(void)({ const Value t164837 = P14_71370; ({ const Value t164838[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t164839[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_71371, undefined, t164839, uint32_t(1)); })}; invoke(t164837, NM(204), SITE(107961), t164838, uint32_t(5)); }); });
(void)({ const Value t164840 = P14_71370; ({ const Value t164841[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t164842[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_71371, undefined, t164842, uint32_t(1)); })}; invoke(t164840, NM(456), SITE(107962), t164841, uint32_t(2)); }); });
(void)({ const Value t164843 = P14_71370; ({ const Value t164844[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t164845[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_71371, undefined, t164845, uint32_t(1)); }), Value(false)}; invoke(t164843, NM(204), SITE(107963), t164844, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t164846 = P14_71370; ({ const Value t164847[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t164848[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_71371, undefined, t164848, uint32_t(1)); })}; invoke(t164846, NM(204), SITE(107964), t164847, uint32_t(5)); }); });
(void)({ const Value t164849 = P14_71370; ({ const Value t164850[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t164851[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_71371, undefined, t164851, uint32_t(1)); })}; invoke(t164849, NM(204), SITE(107965), t164850, uint32_t(5)); }); });
(void)({ const Value t164852 = P14_71370; ({ const Value t164853[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t164854[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_71371, undefined, t164854, uint32_t(1)); }), Value(false)}; invoke(t164852, NM(204), SITE(107966), t164853, uint32_t(6)); }); });
}
}
(void)({ const Value t164855 = P14_71370; ({ const Value t164856[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t164857[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_71371, undefined, t164857, uint32_t(1)); }), Value(1.0)}; invoke(t164855, NM(205), SITE(107967), t164856, uint32_t(3)); }); });
return undefined;
}
// surfers 93288
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K_71521 = c[0]; Value q2_71522 = c[1]; Value T4_71523 = c[2]; 
(void)({ const Value t165303[] = {K_71521, get(q2_71522, NM(81), SITE(108258)), get(q2_71522, NM(74), SITE(108259)), get(q2_71522, NM(78), SITE(108260)), Value(40.0), Value(1.1), Value(object()), Value(function(w11740, "", 3, {K_71521, q2_71522, T4_71523}, 2))}; call(G.goes_2747, undefined, t165303, uint32_t(8)); });
return undefined;
}
// go4 95102
Value w11879(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const Value out7_72091 = c.fn->held_()[0]; Box* text2_72094 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value run9_72079 = c.fn->held_()[2]; const double w_72080 = num(c.fn->held_()[3]); const double h4_72081 = num(c.fn->held_()[4]); Box* m3_72072 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double ox_72092 = num(c.fn->held_()[6]); const double oy_72093 = num(c.fn->held_()[7]); const double kx2_72088 = num(c.fn->held_()[8]); const double ky2_72089 = num(c.fn->held_()[9]); const Value at11_72067 = c.fn->held_()[10];  Value time_72129 = c[0]; 
(void)({ const Value t166587 = null; set(self, NM(791), t166587, SITE(108982)); t166587; });
Value t2_72130 = get(self, NM(94), SITE(108983));
if (!equal(time_72129, ({ 0.0; undefined; }))) {
(void)({ const Value t166588 = time_72129; set(self, NM(94), t166588, SITE(108984)); t166588; });
}
(void)({ const Value t166589 = self; ({ const Value t166590[] = {Value(true)}; invoke(t166589, NM(254), SITE(108985), t166590, uint32_t(1)); }); });
Value own8_72131 = ({ const Value t166591 = global(NM(2), SITE(108986)); ({ const Value t166592[] = {out7_72091}; invoke(t166591, NM(1396), SITE(108987), t166592, uint32_t(1)); }); }); Value left_72132 = ({ const Value t166593[] = {get(self, NM(32), SITE(108988))}; call(G.leftHand_2876, undefined, t166593, uint32_t(1)); });
(void)({ const Value t166594 = f11880(TX(7955), text2_72094, left_72132, own8_72131, out7_72091); set(out7_72091, NM(53), t166594, SITE(108989)); t166594; });
(void)({ const Value t166595 = f11880(TX(7956), text2_72094, left_72132, own8_72131, out7_72091); set(out7_72091, NM(1666), t166595, SITE(108990)); t166595; });
{ Finally fin_166596([&] {
(void)eraseName(out7_72091, NM(53));
(void)eraseName(out7_72091, NM(1666));
(void)({ const Value t166597 = self; ({ const Value t166598[] = {Value(false)}; invoke(t166597, NM(254), SITE(108991), t166598, uint32_t(1)); }); });
(void)({ const Value t166599 = t2_72130; set(self, NM(94), t166599, SITE(108992)); t166599; });
});
{
(void)({ const Value t166600[] = {out7_72091, Value(w_72080), Value(h4_72081), m3_72072->v, Value(ox_72092), Value(oy_72093), Value(kx2_72088), Value(ky2_72089), get(at11_72067, NM(2878), SITE(108993))}; call(run9_72079, undefined, t166600, uint32_t(9)); });
}
}
return undefined;
}
// build 95638
Value w11922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_72300 = c[0]; Value P14_72301 = c[1]; Value at11_72302 = c[2]; Value step3_72303 = c[3]; Value fine_72304 = c[4]; Value out7_72305 = c[5]; 
Value lines2_72306 = ({ const Value t166913 = self; ({ const Value t166914[] = {get(element(P14_72301, 0.0), NM(81), SITE(109256)), get(element(P14_72301, (num(lengthOf(P14_72301, SITE(109257))) - 1.0)), NM(81), SITE(109258))}; invoke(t166913, NM(173), SITE(109259), t166914, uint32_t(2)); }); });
if (!truthy(lengthOf(lines2_72306, SITE(109260)))) {
return undefined;
}
Value c2_72307 = get(self, NM(99), SITE(109261));
for (Walk t166915(lines2_72306); t166915.next();) { Value l_72308 = t166915.now();
{
Value w_72309 = get(l_72308, NM(263), SITE(109262)); Value o_72310 = get(l_72308, NM(367), SITE(109263));
{ double i_72319 = 0.0;
for (; ({ double t166917 = i_72319; (t166917 < (num(lengthOf(P14_72301, SITE(109264))) - 1.0)); }); (i_72319 = (i_72319 + 1.0))) {
{
Value a2_72320 = element(P14_72301, i_72319); Value b_72321 = element(P14_72301, (i_72319 + 1.0)); double ea_72322 = f11924(get(a2_72320, NM(81), SITE(109265)), l_72308); double eb_72323 = f11924(get(b_72321, NM(81), SITE(109266)), l_72308);
if ((Jmax(ea_72322, eb_72323) < (-78.0))) {
continue;
}
Value A3_72324 = ({ const Value t166918 = self; ({ const Value t166919[] = {l_72308, get(a2_72320, NM(81), SITE(109267))}; invoke(t166918, NM(6), SITE(109268), t166919, uint32_t(2)); }); }); Value B8_72325 = ({ const Value t166920 = self; ({ const Value t166921[] = {l_72308, get(b_72321, NM(81), SITE(109269))}; invoke(t166920, NM(6), SITE(109270), t166921, uint32_t(2)); }); }); Value ga_72326 = ({ const Value t166922 = self; ({ const Value t166923[] = {l_72308, get(a2_72320, NM(81), SITE(109271)), TX(1956)}; invoke(t166922, NM(6), SITE(109272), t166923, uint32_t(3)); }); }); Value gb_72327 = ({ const Value t166924 = self; ({ const Value t166925[] = {l_72308, get(b_72321, NM(81), SITE(109273)), TX(1956)}; invoke(t166924, NM(6), SITE(109274), t166925, uint32_t(3)); }); }); double da_72328 = (num(A3_72324) - num(ga_72326)); double db5_72329 = (num(B8_72325) - num(gb_72327));
if ((Jmin(ea_72322, eb_72323) > (-8.0))) {
{
if (truthy(({ const Value t166926 = get(l_72308, NM(103), SITE(109275)); truthy(t166926) ? t166926 : Value((Jmax(da_72328, db5_72329) > 6.5)); }))) {
{
double t_72341 = 1.7;
(void)({ Value t166927 = add(o_72310, w_72309); double t166928 = (num(A3_72324) - t_72341); Value t166929 = listed({add(o_72310, w_72309), A3_72324}); Value t166930 = add(o_72310, w_72309); double t166931 = (num(B8_72325) - t_72341); Value t166932 = listed({add(o_72310, w_72309), B8_72325}); f11928(t166927, Value(t166928), t166929, t166930, Value(t166931), t166932, get(l_72308, NM(310), SITE(109276)), MISSING, L2_72300, at11_72302, a2_72320, b_72321, o_72310); });
(void)({ Value t166933 = add(o_72310, w_72309); Value t166934 = listed({add(o_72310, w_72309), add(A3_72324, Value((truthy(get(l_72308, NM(103), SITE(109277))) ? 1.0 : 0.5)))}); Value t166935 = add(o_72310, w_72309); Value t166936 = listed({add(o_72310, w_72309), add(B8_72325, Value((truthy(get(l_72308, NM(103), SITE(109278))) ? 1.0 : 0.5)))}); f11928(t166933, A3_72324, t166934, t166935, B8_72325, t166936, f11925(get(l_72308, NM(310), SITE(109279)), 1.08), MISSING, L2_72300, at11_72302, a2_72320, b_72321, o_72310); });
(void)({ double t166937 = (num(o_72310) - num(w_72309)); double t166938 = (num(A3_72324) - t_72341); Value t166939 = listed({add(o_72310, w_72309), Value((num(A3_72324) - t_72341))}); double t166940 = (num(o_72310) - num(w_72309)); double t166941 = (num(B8_72325) - t_72341); Value t166942 = listed({add(o_72310, w_72309), Value((num(B8_72325) - t_72341))}); f11928(Value(t166937), Value(t166938), t166939, Value(t166940), Value(t166941), t166942, f11925(get(l_72308, NM(310), SITE(109280)), 0.48), MISSING, L2_72300, at11_72302, a2_72320, b_72321, o_72310); });
(void)({ Value t166943 = add(o_72310, w_72309); Value t166944 = listed({Value((num(o_72310) - num(w_72309))), A3_72324}); Value t166945 = add(o_72310, w_72309); Value t166946 = listed({Value((num(o_72310) - num(w_72309))), B8_72325}); f11928(t166943, A3_72324, t166944, t166945, B8_72325, t166946, f11923(G.STONE4_2893, c2_72307), 0.0, L2_72300, at11_72302, a2_72320, b_72321, o_72310); });
(void)({ double t166947 = (num(o_72310) - num(w_72309)); Value t166948 = listed({Value((num(o_72310) - num(w_72309))), add(A3_72324, Value((truthy(get(l_72308, NM(103), SITE(109281))) ? 1.0 : 0.5)))}); double t166949 = (num(o_72310) - num(w_72309)); Value t166950 = listed({Value((num(o_72310) - num(w_72309))), add(B8_72325, Value((truthy(get(l_72308, NM(103), SITE(109282))) ? 1.0 : 0.5)))}); f11928(Value(t166947), A3_72324, t166948, Value(t166949), B8_72325, t166950, f11925(get(l_72308, NM(310), SITE(109283)), 0.8), MISSING, L2_72300, at11_72302, a2_72320, b_72321, o_72310); });
if (((Jmod(Jround(num(get(a2_72320, NM(81), SITE(109284)))), 40.0) == 0.0) && ({ Value t166952 = get(a2_72320, NM(81), SITE(109285)); less(t166952, Value(({ Value t166951 = get(l_72308, NM(81), SITE(109286)); (num(t166951) - num(get(l_72308, NM(314), SITE(109287)))); })), 1); }))) {
{
double h4_72342 = (1.5 + (truthy(get(l_72308, NM(103), SITE(109288))) ? 0.0 : 0.5)); double f3_72343 = (Jmin(num(ga_72326), num(A3_72324)) - 2.0); Value g_72344 = ({ const Value t166953[] = {a2_72320, Value(0.0), Value(0.0)}; call(at11_72302, undefined, t166953, uint32_t(3)); }); Value dx_72345 = ({ double t166956 = (-num(element(({ const Value t166954[] = {a2_72320, Value(0.0), Value(0.0)}; call(at11_72302, undefined, t166954, uint32_t(3)); }), 0.0))); add(Value(t166956), element(({ const Value t166955[] = {b_72321, Value(0.0), Value(0.0)}; call(at11_72302, undefined, t166955, uint32_t(3)); }), 0.0)); }); Value dz_72346 = ({ double t166958 = (-num(element(g_72344, 2.0))); add(Value(t166958), element(({ const Value t166957[] = {b_72321, Value(0.0), Value(0.0)}; call(at11_72302, undefined, t166957, uint32_t(3)); }), 2.0)); }); double n3_72347 = ({ const double t166959 = Jhypot(num(dx_72345), num(dz_72346)); truthy(t166959) ? t166959 : 1.0; });
for (Walk t166960((truthy(get(l_72308, NM(103), SITE(109289))) ? listed({Value(((-num(w_72309)) + 1.6)), Value((num(w_72309) - 1.6))}) : listed({Value(0.0)}))); t166960.next();) { Value m3_72350 = t166960.now();
{
double r_72351 = (truthy(get(l_72308, NM(103), SITE(109290))) ? (h4_72342 * 0.62) : (num(w_72309) * 0.86)); double x02_72352 = (num(add(o_72310, m3_72350)) - r_72351); Value x12_72353 = add(add(o_72310, m3_72350), Value(r_72351));
(void)({ const Value t166961 = L2_72300; ({ const Value t166962[] = {({ const Value t166963[] = {a2_72320, Value(x02_72352), Value(f3_72343)}; call(at11_72302, undefined, t166963, uint32_t(3)); }), ({ const Value t166964[] = {a2_72320, x12_72353, Value(f3_72343)}; call(at11_72302, undefined, t166964, uint32_t(3)); }), ({ const Value t166965[] = {a2_72320, x12_72353, Value((num(A3_72324) - t_72341))}; call(at11_72302, undefined, t166965, uint32_t(3)); }), ({ const Value t166966[] = {a2_72320, Value(x02_72352), Value((num(A3_72324) - t_72341))}; call(at11_72302, undefined, t166966, uint32_t(3)); }), f11925(get(l_72308, NM(310), SITE(109291)), 0.72), Value(3.0)}; invoke(t166961, NM(1588), SITE(109292), t166962, uint32_t(6)); }); });
(void)({ const Value t166967 = L2_72300; ({ const Value t166968[] = {({ const Value t166969[] = {a2_72320, x12_72353, Value(f3_72343)}; call(at11_72302, undefined, t166969, uint32_t(3)); }), f11929(({ const Value t166970[] = {a2_72320, x12_72353, Value(f3_72343)}; call(at11_72302, undefined, t166970, uint32_t(3)); }), dx_72345, n3_72347, dz_72346), f11929(({ const Value t166971[] = {a2_72320, x12_72353, Value((num(A3_72324) - t_72341))}; call(at11_72302, undefined, t166971, uint32_t(3)); }), dx_72345, n3_72347, dz_72346), ({ const Value t166972[] = {a2_72320, x12_72353, Value((num(A3_72324) - t_72341))}; call(at11_72302, undefined, t166972, uint32_t(3)); }), f11925(get(l_72308, NM(310), SITE(109293)), 0.92), Value(3.0)}; invoke(t166967, NM(1588), SITE(109294), t166968, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_72328, db5_72329) > (-0.6))) {
{
Value wa_72354 = add(w_72309, Value((Jmax(0.3, (da_72328 + 0.8)) * 1.5))); Value wb_72355 = add(w_72309, Value((Jmax(0.3, (db5_72329 + 0.8)) * 1.5))); Value C3_72356 = f11923(({ const Value t166973[] = {get(({ const Value t166974 = c2_72307; ({ const Value t166975[] = {get(a2_72320, NM(81), SITE(109295)), get(l_72308, NM(74), SITE(109296)), ga_72326, Value((-1.0))}; invoke(t166974, NM(1631), SITE(109297), t166975, uint32_t(4)); }); }), NM(99), SITE(109298)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_2904, undefined, t166973, uint32_t(3)); }), c2_72307);
(void)({ Value t166976 = add(o_72310, wa_72354); double t166977 = (num(ga_72326) - 0.8); Value t166978 = listed({add(o_72310, w_72309), A3_72324}); Value t166979 = add(o_72310, wb_72355); double t166980 = (num(gb_72327) - 0.8); Value t166981 = listed({add(o_72310, w_72309), B8_72325}); f11928(t166976, Value(t166977), t166978, t166979, Value(t166980), t166981, f11925(C3_72356, 0.94), 0.0, L2_72300, at11_72302, a2_72320, b_72321, o_72310); });
(void)({ Value t166982 = add(o_72310, w_72309); Value t166983 = listed({Value((num(o_72310) - num(w_72309))), A3_72324}); Value t166984 = add(o_72310, w_72309); Value t166985 = listed({Value((num(o_72310) - num(w_72309))), B8_72325}); f11928(t166982, A3_72324, t166983, t166984, B8_72325, t166985, f11923(G.STONE4_2893, c2_72307), 0.0, L2_72300, at11_72302, a2_72320, b_72321, o_72310); });
(void)({ double t166986 = (num(o_72310) - num(w_72309)); Value t166987 = listed({Value((num(o_72310) - num(wa_72354))), Value((num(ga_72326) - 0.8))}); double t166988 = (num(o_72310) - num(w_72309)); Value t166989 = listed({Value((num(o_72310) - num(wb_72355))), Value((num(gb_72327) - 0.8))}); f11928(Value(t166986), A3_72324, t166987, Value(t166988), B8_72325, t166989, f11925(C3_72356, 0.84), 0.0, L2_72300, at11_72302, a2_72320, b_72321, o_72310); });
}
}
}
if (truthy(({ const Value t166990 = fine_72304; !truthy(t166990) ? t166990 : Value((Jmax(da_72328, db5_72329) > (-0.6))); }))) {
for (Walk t166991((less(w_72309, Value(4.0), 1) ? listed({Value(((-num(w_72309)) * 0.46)), Value((num(w_72309) * 0.46))}) : listed({Value(0.0)}))); t166991.next();) { Value m3_72357 = t166991.now();
for (Walk t166992(listed({Value((-0.72)), Value(0.72)})); t166992.next();) { Value e_72358 = t166992.now();
{
Value x_72359 = add(add(o_72310, m3_72357), e_72358);
(void)({ Value t166993 = add(x_72359, Value(0.07)); Value t166994 = add(A3_72324, Value(0.16)); Value t166995 = listed({Value((num(x_72359) - 0.07)), add(A3_72324, Value(0.16))}); Value t166996 = add(x_72359, Value(0.07)); Value t166997 = add(B8_72325, Value(0.16)); Value t166998 = listed({Value((num(x_72359) - 0.07)), add(B8_72325, Value(0.16))}); f11928(t166993, t166994, t166995, t166996, t166997, t166998, G.STEEL3_2892, MISSING, L2_72300, at11_72302, a2_72320, b_72321, o_72310); });
(void)({ Value t166999 = add(x_72359, Value(0.07)); Value t167000 = listed({add(x_72359, Value(0.07)), add(A3_72324, Value(0.16))}); Value t167001 = add(x_72359, Value(0.07)); Value t167002 = listed({add(x_72359, Value(0.07)), add(B8_72325, Value(0.16))}); f11928(t166999, A3_72324, t167000, t167001, B8_72325, t167002, f11925(G.STEEL3_2892, 0.7), MISSING, L2_72300, at11_72302, a2_72320, b_72321, o_72310); });
}
}
}
}
if (truthy(({ const Value t167004 = ({ const Value t167003 = get(l_72308, NM(1040), SITE(109299)); !truthy(t167003) ? t167003 : fine_72304; }); !truthy(t167004) ? t167004 : Value((Jmax(da_72328, db5_72329) > (-0.6))); }))) {
{
double x_72360 = ((num(o_72310) - num(w_72309)) + 0.5); double y_72361 = (truthy(get(l_72308, NM(103), SITE(109300))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_72320, NM(81), SITE(109301)))), 50.0) == 0.0)) {
{
(void)({ const Value t167005 = c2_72307; ({ const Value t167006[] = {L2_72300, ({ Obj* t167007 = object(2); copyInto(t167007, a2_72320); t167007->put(NM(176), A3_72324); Value{t167007}; }), at11_72302, Value(x_72360), Value(0.24), Value(y_72361), Value(0.2), G.POLE_2896}; invoke(t167005, NM(849), SITE(109302), t167006, uint32_t(8)); }); });
(void)({ const Value t167008 = c2_72307; ({ const Value t167009[] = {L2_72300, ({ Obj* t167010 = object(2); copyInto(t167010, a2_72320); t167010->put(NM(176), A3_72324); Value{t167010}; }), at11_72302, Value((x_72360 + (num(w_72309) * 0.62))), Value((num(w_72309) * 1.24)), Value(0.12), Value(0.1), G.POLE_2896, Value((y_72361 - 0.5))}; invoke(t167008, NM(849), SITE(109303), t167009, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_72322), std::fabs(eb_72323)) < 76.0)) {
{
double ra_72363 = f11930(ea_72322); double rb_72364 = f11930(eb_72323);
if (((ra_72363 + rb_72364) > 0.0)) {
{
double high4_72366 = (truthy(get(l_72308, NM(103), SITE(109304))) ? 24.0 : 13.0); Value R3_72367 = add(w_72309, Value(24.0)); Value C3_72368 = ({ const Value t167011 = c2_72307; ({ const Value t167012[] = {get(a2_72320, NM(81), SITE(109305))}; invoke(t167011, NM(1382), SITE(109306), t167012, uint32_t(1)); }); });
{ double j_72374 = 0.0;
for (; (j_72374 < 6.0); (j_72374 = (j_72374 + 1.0))) {
{
const Value t167014 = listOf(f11931(ra_72363, ga_72326, j_72374, o_72310, R3_72367, high4_72366)); Value x02_72375 = element(t167014, 0.0); Value y02_72376 = element(t167014, 1.0); const Value t167015 = listOf(f11931(ra_72363, ga_72326, (j_72374 + 1.0), o_72310, R3_72367, high4_72366)); Value x12_72377 = element(t167015, 0.0); Value y12_72378 = element(t167015, 1.0); const Value t167016 = listOf(f11931(rb_72364, gb_72327, j_72374, o_72310, R3_72367, high4_72366)); Value u0_72379 = element(t167016, 0.0); Value v0_72380 = element(t167016, 1.0); const Value t167017 = listOf(f11931(rb_72364, gb_72327, (j_72374 + 1.0), o_72310, R3_72367, high4_72366)); Value u1_72381 = element(t167017, 0.0); Value v1_72382 = element(t167017, 1.0);
(void)({ const Value t167018 = L2_72300; ({ const Value t167019[] = {({ const Value t167020[] = {a2_72320, x02_72375, y02_72376}; call(at11_72302, undefined, t167020, uint32_t(3)); }), ({ const Value t167021[] = {b_72321, u0_72379, v0_72380}; call(at11_72302, undefined, t167021, uint32_t(3)); }), ({ const Value t167022[] = {b_72321, u1_72381, v1_72382}; call(at11_72302, undefined, t167022, uint32_t(3)); }), ({ const Value t167023[] = {a2_72320, x12_72377, y12_72378}; call(at11_72302, undefined, t167023, uint32_t(3)); }), f11923(f11925(C3_72368, (0.8 + (0.1 * j_72374))), c2_72307), Value(4.0), listed({Value(Jmod(num(get(a2_72320, NM(81), SITE(109307))), 4000.0)), Value((num(y02_72376) * 3.0))}), listed({Value(Jmod(num(get(b_72321, NM(81), SITE(109308))), 4000.0)), Value((num(v0_72380) * 3.0))}), listed({Value(Jmod(num(get(b_72321, NM(81), SITE(109309))), 4000.0)), Value((num(v1_72382) * 3.0))}), listed({Value(Jmod(num(get(a2_72320, NM(81), SITE(109310))), 4000.0)), Value((num(y12_72378) * 3.0))})}; invoke(t167018, NM(1588), SITE(109311), t167019, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_72304)) {
{
Value h4_72383 = Value(array());
{ Value X_72384 = get(element(P14_72301, 0.0), NM(81), SITE(109312));
for (; ({ Value t167026 = X_72384; less(t167026, add(get(element(P14_72301, (num(lengthOf(P14_72301, SITE(109313))) - 1.0)), NM(81), SITE(109314)), Value(0.1)), 2); }); (void)(X_72384 = ({ Value t167024 = X_72384; add(t167024, Value(G.PACE2_2902)); }))) {
(void)({ const Value t167027 = h4_72383; ({ const Value t167028[] = {({ const Value t167029 = self; ({ const Value t167030[] = {l_72308, X_72384}; invoke(t167029, NM(6), SITE(109315), t167030, uint32_t(2)); }); })}; invoke(t167027, NM(5), SITE(109316), t167028, uint32_t(1)); }); });
} }
(void)({ const Value t167031 = get(out7_72305, NM(413), SITE(109317)); ({ const Value t167032[] = {made(SHAPE(1791), {TX(2064), get(element(P14_72301, 0.0), NM(81), SITE(109318)), Value(true), Value(true), made(SHAPE(1792), {Value(true), get(l_72308, NM(81), SITE(109319)), get(l_72308, NM(74), SITE(109320)), get(l_72308, NM(72), SITE(109321)), get(l_72308, NM(140), SITE(109322)), get(l_72308, NM(367), SITE(109323)), get(l_72308, NM(314), SITE(109324)), get(l_72308, NM(263), SITE(109325)), h4_72383})})}; invoke(t167031, NM(5), SITE(109326), t167032, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// place6 95740
Value f11939(double X_72421, Value h4_72412, Value l_72411, double end_72417, Value T4_72406, Value o_72416, Value E2_72407) { Globals& G = *now_; 
double k_72422 = std::floor((X_72421 / 100.0)); Value H5_72423 = ({ const Value t167089 = h4_72412; ({ const Value t167090[] = {Value(k_72422)}; invoke(t167089, NM(147), SITE(109395), t167090, uint32_t(1)); }); });
if ((!truthy(H5_72423) || (std::fabs((X_72421 - num(get(l_72411, NM(81), SITE(109396))))) > end_72417))) {
return null;
}
double u_72424 = ((X_72421 - (k_72422 * 100.0)) / G.PACE2_2902); double i_72425 = Jmin((num(lengthOf(H5_72423, SITE(109397))) - 2.0), std::floor(u_72424)); Value p_72426 = ({ const Value t167091 = T4_72406; ({ const Value t167092[] = {Value(X_72421), Value(object())}; invoke(t167091, NM(6), SITE(109398), t167092, uint32_t(2)); }); }); Value b_72427 = ({ const Value t167093[] = {({ Obj* t167094 = object(2); copyInto(t167094, p_72426); copyInto(t167094, ({ const Value t167095 = T4_72406; ({ const Value t167096[] = {Value(X_72421), Value(object())}; invoke(t167095, NM(949), SITE(109399), t167096, uint32_t(2)); }); })); Value{t167094}; }), o_72416}; call(G.bow2_2864, undefined, t167093, uint32_t(2)); });
return listed({Value(({ Value t167098 = ({ Value t167097 = get(p_72426, NM(0), SITE(109400)); add(t167097, Value((std::cos(num(get(p_72426, NM(100), SITE(109401)))) * num(b_72427)))); }); (num(t167098) - num(element(E2_72407, 0.0))); })), Value(({ Value t167100 = add(({ const Value t167099[] = {element(H5_72423, i_72425), element(H5_72423, (i_72425 + 1.0)), Value((u_72424 - i_72425))}; call(G.mix_26, undefined, t167099, uint32_t(3)); }), Value(0.16)); (num(t167100) - num(element(E2_72407, 1.0))); })), Value(({ Value t167102 = ({ Value t167101 = get(p_72426, NM(74), SITE(109402)); add(t167101, Value((std::sin(num(get(p_72426, NM(100), SITE(109403)))) * num(b_72427)))); }); (num(t167102) - num(element(E2_72407, 2.0))); }))});
}
// tar4 96058
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value i_72593 = c[0]; Value s2_72594 = c[1]; 
double d_72595 = (num(s2_72594) - num(get(i_72593, NM(81), SITE(109500))));
return Value(({ double t167276 = (30.0 - num(({ const Value t167274[] = {Value(d_72595)}; call(G.verge_824, undefined, t167274, uint32_t(1)); }))); (t167276 + (equal(get(i_72593, NM(9), SITE(109501)), TX(17)) ? (5.4 * num(({ const Value t167275[] = {Value(d_72595)}; call(G.bay3_2934, undefined, t167275, uint32_t(1)); }))) : 0.0)); }));
}
// y 96827
Value f12092(Value r_73153, double u_73154) { Globals& G = *now_; 
return ({ const Value t168323[] = {Value((-4.0)), r_73153, Value(u_73154)}; call(G.mix_26, undefined, t168323, uint32_t(3)); });
}
// ground 97114
Value w12156(const Call& c) { (void)c;   const Value g_73552 = c.fn->held_()[0];   
return Value((num(g_73552) - 0.3));
}
// mix6 99291
Value w12357(const Call& c) { (void)c;     Value a2_74357 = c[0]; Value b_74358 = c[1]; Value f3_74359 = c[2]; 
return add(a2_74357, Value(((num(b_74358) - num(a2_74357)) * num(f3_74359))));
}
// function 100058
Value w12389(const Call& c) { (void)c;   const Value stamps_74519 = c.fn->held_()[0];  Value K_74521 = c[0]; 
(void)({ const Value t170410 = get(K_74521, NM(62), SITE(111692)); set(stamps_74519, NM(62), t170410, SITE(111693)); t170410; });
return Value(1.0);
}
// mild 100121
Value w12395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74532 = c[0]; Value d_74533 = c[1]; Value h4_74534 = c[2]; 
Value m3_74535 = get(get(self, NM(32), SITE(111762)), NM(63), SITE(111763)); double k_74536 = (1.0 - num(({ const Value t170470[] = {Value(({ double t170472 = ((num(get(m3_74535, NM(81), SITE(111764))) - 60.0) - num(X_74532)); Jmax(Jmax(t170472, (({ double t170471 = (num(X_74532) - num(get(m3_74535, NM(81), SITE(111765)))); (t170471 - num(get(m3_74535, NM(82), SITE(111766)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_28, undefined, t170470, uint32_t(3)); })));
if ((k_74536 <= 0.0)) {
return h4_74534;
}
Value H5_74537 = ({ const Value t170473 = get(self, NM(32), SITE(111767)); ({ const Value t170474[] = {X_74532}; invoke(t170473, NM(338), SITE(111768), t170474, uint32_t(1)); }); }); double r_74538 = ({ double t170475 = (Jmax(0.0, (num(d_74533) - 14.0)) * 0.045); (t170475 + (Jmax(0.0, (num(d_74533) - 130.0)) * 0.22)); });
return ({ const Value t170476[] = {h4_74534, ({ const Value t170477[] = {h4_74534, Value(((num(H5_74537) - r_74538) - 0.06)), add(H5_74537, Value(r_74538))}; call(G.clamp_25, undefined, t170477, uint32_t(3)); }), Value(k_74536)}; call(G.mix_26, undefined, t170476, uint32_t(3)); });
}
// function 101044
Value w12563(const Call& c) { (void)c;   const Value r0_75471 = c.fn->held_()[0];   
return r0_75471;
}
// move 101492
Value w12610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_75772 = c[0]; Value ds_75773 = c[1]; Value dt_75774 = c[2]; Value a2_75775 = c[3]; 
double z_75776 = Jmax(600.0, (num(get(e_75772, NM(74), SITE(114361))) - num(ds_75773))); Value d_75777 = ({ const Value t173018[] = {Value((num(get(e_75772, NM(1353), SITE(114362))) - num(a2_75775)))}; call(G.wrap_3129, undefined, t173018, uint32_t(1)); });
if ((std::fabs(num(d_75777)) < 1.45)) {
(void)({ const Value t173019 = e_75772; const Value t173021 = get(t173019, NM(1353), SITE(114363)); const Value t173022 = add(t173021, Value((num(d_75777) * ((num(get(e_75772, NM(74), SITE(114364))) / z_75776) - 1.0)))); set(t173019, NM(1353), t173022, SITE(114365)); t173022; });
}
(void)({ const Value t173023 = e_75772; const Value t173025 = get(t173023, NM(1353), SITE(114366)); const double t173026 = (num(t173025) - ((num(({ const Value t173030 = ({ Value t173028; t173028 = ({ const Value t173029 = get(self, NM(1261), SITE(114367)); if (t173029.none()) goto L173027; element(t173029, 0.0); }); L173027: t173028; }); truthy(t173030) ? t173030 : Value(0.0); })) * num(dt_75774)) / z_75776)); set(t173023, NM(1353), Value(t173026), SITE(114368)); t173026; });
(void)({ const double t173031 = z_75776; set(e_75772, NM(74), Value(t173031), SITE(114369)); t173031; });
(void)({ const Value t173032 = e_75772; const Value t173034 = get(t173032, NM(81), SITE(114370)); const Value t173035 = add(t173034, ds_75773); set(t173032, NM(81), t173035, SITE(114371)); t173035; });
return undefined;
}
// function 101688
Value w12641(const Call& c) { (void)c;     Value __75916 = c[0]; Value i_75917 = c[1]; 
return Value(!truthy(double(i32(num(i_75917)) & i32(1.0))));
}
// over 103141
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76145 = c[0]; 
(void)({ const Value t173822 = P14_76145; ({ const Value t173823[] = {({ const Value t173824[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3162, undefined, t173824, uint32_t(5)); }), TX(2304)}; invoke(t173822, NM(169), SITE(114800), t173823, uint32_t(2)); }); });
return undefined;
}
// nose 104274
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76344 = c[0]; 
(void)({ Value t175046 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4056(P14_76344, t175046, TX(35), made(SHAPE(1865), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t175047 = P14_76344; ({ const Value t175048[] = {({ const Value t175049[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t175049, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t175047, NM(192), SITE(115138), t175048, uint32_t(4)); }); });
(void)({ const Value t175050 = P14_76344; ({ const Value t175051[] = {({ const Value t175052[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t175052, uint32_t(7)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t175050, NM(156), SITE(115139), t175051, uint32_t(4)); }); });
Value d_76345 = ({ const Value t175053[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_3164, undefined, t175053, uint32_t(5)); });
(void)({ const Value t175054[] = {P14_76344, d_76345, Value(76.0), Value(100.0)}; call(G.hole2_3187, undefined, t175054, uint32_t(4)); });
(void)({ const Value t175055[] = {P14_76344, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2336), Value(0.7), Value(1.0)}; call(G.slats_3186, undefined, t175055, uint32_t(9)); });
(void)({ const Value t175056 = P14_76344; ({ const Value t175057[] = {d_76345, Value(1.2), TX(1407), Value(0.8)}; invoke(t175056, NM(156), SITE(115140), t175057, uint32_t(4)); }); });
(void)f4035(P14_76344, TX(166), Value(72.0), 90.0, 10.4, TX(1407), undefined);
(void)({ const Value t175058 = P14_76344; ({ const Value t175059[] = {TX(1711), ({ const Value t175060[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3162, undefined, t175060, uint32_t(5)); })}; invoke(t175058, NM(217), SITE(115141), t175059, uint32_t(2)); }); });
(void)({ const Value t175061[] = {P14_76344, Value(40.0), Value(60.0), TX(1407), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_5903, undefined, t175061, uint32_t(7)); });
(void)({ const Value t175062 = P14_76344; ({ const Value t175063[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t175062, NM(542), SITE(115142), t175063, uint32_t(4)); }); });
return undefined;
}
// function 104666
Value w12825(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76417 = c.fn->held_()[0];   
(void)({ const Value t175608 = P14_76417; ({ const Value t175609[] = {({ const Value t175610[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175610, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175608, NM(154), SITE(115300), t175609, uint32_t(2)); }); });
(void)({ const Value t175611 = P14_76417; ({ const Value t175612[] = {({ const Value t175613[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175613, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175611, NM(192), SITE(115301), t175612, uint32_t(4)); }); });
return undefined;
}
// rear 106502
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76775 = c[0]; 
(void)({ const Value t177429[] = {P14_76775, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3272, undefined, t177429, uint32_t(4)); });
(void)({ const Value t177430[] = {P14_76775, Value(42.0), Value(124.0)}; call(G.mirrorglass_3273, undefined, t177430, uint32_t(3)); });
(void)({ const Value t177431 = P14_76775; ({ const Value t177432[] = {({ const Value t177433[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_3164, undefined, t177433, uint32_t(5)); }), G.SKY3_3172, Value(0.45)}; invoke(t177431, NM(154), SITE(115868), t177432, uint32_t(3)); }); });
(void)({ const Value t177434 = P14_76775; ({ const Value t177435[] = {({ const Value t177436[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_3164, undefined, t177436, uint32_t(5)); }), Value(0.7), TX(2304), Value(0.7)}; invoke(t177434, NM(156), SITE(115869), t177435, uint32_t(4)); }); });
(void)({ const Value t177437[] = {P14_76775, Value(33.0), Value(18.0)}; call(G.tyre_3263, undefined, t177437, uint32_t(3)); });
(void)({ const Value t177438[] = {P14_76775, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177438, uint32_t(5)); });
(void)({ const Value t177439[] = {P14_76775, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177439, uint32_t(5)); });
(void)({ const Value t177440[] = {P14_76775, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177440, uint32_t(6)); });
Value c2_76776 = ({ const Value t177441[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3162, undefined, t177441, uint32_t(5)); });
(void)({ const Value t177442 = P14_76775; ({ const Value t177443[] = {c2_76776, TX(2349)}; invoke(t177442, NM(169), SITE(115870), t177443, uint32_t(2)); }); });
(void)({ const Value t177444 = P14_76775; ({ const Value t177445[] = {c2_76776, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177444, NM(1710), SITE(115871), t177445, uint32_t(4)); }); });
(void)({ const Value t177446 = P14_76775; ({ const Value t177447[] = {c2_76776, Value(0.6), TX(1408), Value(0.8)}; invoke(t177446, NM(1709), SITE(115872), t177447, uint32_t(4)); }); });
(void)({ const Value t177448 = P14_76775; ({ const Value t177449[] = {TX(8262), Value(0.7), TX(1408), Value(0.7)}; invoke(t177448, NM(1709), SITE(115873), t177449, uint32_t(4)); }); });
(void)({ const Value t177450 = P14_76775; ({ const Value t177451[] = {({ const Value t177452[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3162, undefined, t177452, uint32_t(5)); }), TX(2304)}; invoke(t177450, NM(169), SITE(115874), t177451, uint32_t(2)); }); });
(void)({ const Value t177453 = P14_76775; ({ const Value t177454[] = {({ const Value t177455[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t177455, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t177453, NM(169), SITE(115875), t177454, uint32_t(3)); }); });
Value t_76777 = ({ const Value t177456[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3162, undefined, t177456, uint32_t(5)); });
(void)({ const Value t177457 = P14_76775; ({ const Value t177458[] = {t_76777, TX(2349)}; invoke(t177457, NM(154), SITE(115876), t177458, uint32_t(2)); }); });
(void)({ const Value t177459 = P14_76775; ({ const Value t177460[] = {t_76777, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.32)})})}; invoke(t177459, NM(192), SITE(115877), t177460, uint32_t(4)); }); });
(void)({ const Value t177461 = P14_76775; ({ const Value t177462[] = {t_76777, Value(0.6), TX(1408), Value(0.8)}; invoke(t177461, NM(156), SITE(115878), t177462, uint32_t(4)); }); });
(void)({ const Value t177463 = P14_76775; ({ const Value t177464[] = {TX(8263), Value(0.8), TX(1408), Value(0.7)}; invoke(t177463, NM(156), SITE(115879), t177464, uint32_t(4)); }); });
(void)({ const Value t177465 = P14_76775; ({ const Value t177466[] = {({ const Value t177467[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3162, undefined, t177467, uint32_t(5)); }), TX(2304)}; invoke(t177465, NM(154), SITE(115880), t177466, uint32_t(2)); }); });
(void)({ const Value t177468 = P14_76775; ({ const Value t177469[] = {({ const Value t177470[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3162, undefined, t177470, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t177468, NM(154), SITE(115881), t177469, uint32_t(3)); }); });
Value s2_76778 = ({ const Value t177471[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3161, undefined, t177471, uint32_t(4)); });
(void)({ const Value t177472 = P14_76775; ({ const Value t177473[] = {s2_76778, TX(1430)}; invoke(t177472, NM(154), SITE(115882), t177473, uint32_t(2)); }); });
(void)({ const Value t177474 = P14_76775; ({ const Value t177475[] = {s2_76778, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(1.0), G.SH_3170, Value(0.0)})})}; invoke(t177474, NM(192), SITE(115883), t177475, uint32_t(4)); }); });
(void)({ const Value t177476 = P14_76775; ({ const Value t177477[] = {TX(23), ({ const Value t177478[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3162, undefined, t177478, uint32_t(5)); })}; invoke(t177476, NM(217), SITE(115884), t177477, uint32_t(2)); }); });
(void)({ const Value t177479 = P14_76775; ({ const Value t177480[] = {TX(1711), ({ const Value t177481[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3163, undefined, t177481, uint32_t(4)); })}; invoke(t177479, NM(217), SITE(115885), t177480, uint32_t(2)); }); });
(void)({ const Value t177482 = P14_76775; ({ const Value t177483[] = {({ const Value t177484[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3161, undefined, t177484, uint32_t(4)); }), TX(2304)}; invoke(t177482, NM(154), SITE(115886), t177483, uint32_t(2)); }); });
(void)({ const Value t177485 = P14_76775; ({ const Value t177486[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t177485, NM(542), SITE(115887), t177486, uint32_t(4)); }); });
(void)({ const Value t177487 = P14_76775; ({ const Value t177488[] = {({ const Value t177489[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3163, undefined, t177489, uint32_t(4)); }), TX(2317)}; invoke(t177487, NM(154), SITE(115888), t177488, uint32_t(2)); }); });
(void)({ const Value t177490 = P14_76775; ({ const Value t177491[] = {({ const Value t177492[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3163, undefined, t177492, uint32_t(4)); }), TX(1408)}; invoke(t177490, NM(154), SITE(115889), t177491, uint32_t(2)); }); });
(void)({ const Value t177493[] = {P14_76775, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1430)}; call(G.lid2_3269, undefined, t177493, uint32_t(5)); });
return undefined;
}
// beacon2 107208
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76886 = c[0]; Value x_76887 = c[1]; Value y_76888 = c[2]; 
(void)({ const Value t178311 = P14_76886; ({ const Value t178312[] = {({ const Value t178313[] = {Value((num(x_76887) - 6.0)), y_76888, add(x_76887, Value(6.0)), add(y_76888, Value(4.0)), Value(1.0)}; call(G.bx_3162, undefined, t178313, uint32_t(5)); }), TX(2304)}; invoke(t178311, NM(154), SITE(116162), t178312, uint32_t(2)); }); });
Value d_76889 = ({ const Value t178314[] = {Value((num(x_76887) - 5.0)), add(y_76888, Value(3.0)), add(x_76887, Value(5.0)), add(y_76888, Value(14.0)), Value(4.0)}; call(G.bx_3162, undefined, t178314, uint32_t(5)); });
(void)({ const Value t178315 = P14_76886; ({ const Value t178316[] = {d_76889, TX(1410)}; invoke(t178315, NM(154), SITE(116163), t178316, uint32_t(2)); }); });
(void)({ const Value t178317 = P14_76886; ({ const Value t178318[] = {d_76889, add(y_76888, Value(3.0)), add(y_76888, Value(14.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178317, NM(192), SITE(116164), t178318, uint32_t(4)); }); });
return undefined;
}
// nose 107423
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76935 = c[0]; 
(void)({ Value t178560 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76935, t178560, TX(35), made(SHAPE(596), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_76936 = ({ const Value t178561[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_3164, undefined, t178561, uint32_t(5)); });
(void)({ const Value t178562 = P14_76935; ({ const Value t178563[] = {d_76936, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178562, NM(154), SITE(116235), t178563, uint32_t(2)); }); });
(void)({ const Value t178564[] = {P14_76935, TX(166), ({ const Value t178565[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3162, undefined, t178565, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178564, uint32_t(3)); });
(void)({ const Value t178566[] = {P14_76935, TX(1711), ({ const Value t178567[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3162, undefined, t178567, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178566, uint32_t(3)); });
(void)({ const Value t178568[] = {P14_76935, ({ const Value t178569[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3162, undefined, t178569, uint32_t(4)); }), Value(function(w13026, "", 0, {P14_76935}, 2))}; call(G.inside7_3169, undefined, t178568, uint32_t(3)); });
(void)({ const Value t178570 = P14_76935; ({ const Value t178571[] = {({ const Value t178572[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3162, undefined, t178572, uint32_t(5)); }), TX(2349)}; invoke(t178570, NM(154), SITE(116236), t178571, uint32_t(2)); }); });
for (Walk t178573(listed({Value(58.0)})); t178573.next();) { Value x_76937 = t178573.now();
(void)({ const Value t178574 = P14_76935; ({ const Value t178575[] = {glue({TX(2295), x_76937, TX(8232), add(x_76937, Value(18.0)), TX(8337)}), Value(5.0), TX(2318), Value(1.0)}; invoke(t178574, NM(1709), SITE(116237), t178575, uint32_t(4)); }); });
}
(void)f4090(P14_76935);
return undefined;
}
// function 109967
Value w13143(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77586 = c[0]; 
Value a2_77587 = ({ const Value t183439[] = {s2_77586}; call(G.list_3313, undefined, t183439, uint32_t(1)); }); Value m3_77588 = ({ const Value t183440[] = {a2_77587}; call(G.flip2_3315, undefined, t183440, uint32_t(1)); });
if (equal(element(element(a2_77587, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t183441 = m3_77588; invoke(t183441, NM(178), SITE(117904), nullptr, uint32_t(0)); });
}
return ({ const Value t183442[] = {({ Arr* t183443 = array(2); spread(t183443, m3_77588); spread(t183443, a2_77587); Value{t183443}; }), Value(false)}; call(G.curve2_3314, undefined, t183442, uint32_t(2)); });
}
// function 110002
Value w13156(const Call& c) { (void)c;   const Value b_77641 = c.fn->held_()[0]; const double t_77642 = num(c.fn->held_()[1]);  Value q2_77643 = c[0]; Value i_77644 = c[1]; 
return add(q2_77643, Value(((num(element(b_77641, i_77644)) - num(q2_77643)) * t_77642)));
}
// back3 110060
Value w13169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77712 = c[0]; Value d_77713 = c[1]; Value y02_77714 = c[2]; Value y12_77715 = c[3]; 
if (truthy(get(get(P14_77712, NM(80), SITE(117958)), NM(514), SITE(117959)))) {
return undefined;
}
(void)({ const Value t183621 = P14_77712; ({ const Value t183622[] = {d_77713, G.SUIT2_3333}; invoke(t183621, NM(154), SITE(117960), t183622, uint32_t(2)); }); });
(void)({ const Value t183623 = P14_77712; ({ const Value t183624[] = {d_77713, y02_77714, y12_77715, listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t183623, NM(192), SITE(117961), t183624, uint32_t(4)); }); });
(void)({ const Value t183625 = P14_77712; ({ const Value t183626[] = {d_77713, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.2), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t183625, NM(1708), SITE(117962), t183626, uint32_t(4)); }); });
(void)({ const Value t183627 = P14_77712; ({ const Value t183628[] = {d_77713, Value(0.4), TX(1408), Value(0.6)}; invoke(t183627, NM(156), SITE(117963), t183628, uint32_t(4)); }); });
return undefined;
}
// dash 112725
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78257 = c[0]; 
(void)({ const Value t188833 = P14_78257; ({ const Value t188834[] = {TX(10275), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t188833, NM(154), SITE(119734), t188834, uint32_t(2)); }); });
(void)({ const Value t188835 = P14_78257; ({ const Value t188836[] = {TX(10276), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t188835, NM(192), SITE(119735), t188836, uint32_t(4)); }); });
Value H5_78258 = TX(10277);
(void)({ const Value t188837 = P14_78257; ({ const Value t188838[] = {H5_78258, TX(1408)}; invoke(t188837, NM(154), SITE(119736), t188838, uint32_t(2)); }); });
(void)({ const Value t188839 = P14_78257; ({ const Value t188840[] = {TX(10278), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t188839, NM(156), SITE(119737), t188840, uint32_t(4)); }); });
(void)({ const Value t188841[] = {P14_78257, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3396, undefined, t188841, uint32_t(5)); });
(void)({ const Value t188842 = P14_78257; ({ const Value t188843[] = {TX(10279), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t188842, NM(192), SITE(119738), t188843, uint32_t(4)); }); });
(void)({ const Value t188844[] = {P14_78257, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3397, undefined, t188844, uint32_t(6)); });
(void)({ const Value t188845[] = {P14_78257, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3397, undefined, t188845, uint32_t(6)); });
(void)({ const Value t188846 = P14_78257; ({ const Value t188847[] = {({ const Value t188848[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box6_3371, undefined, t188848, uint32_t(5)); }), TX(1408)}; invoke(t188846, NM(154), SITE(119739), t188847, uint32_t(2)); }); });
(void)({ const Value t188849 = P14_78257; ({ const Value t188850[] = {({ const Value t188851[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box6_3371, undefined, t188851, uint32_t(5)); }), TX(1408)}; invoke(t188849, NM(154), SITE(119740), t188850, uint32_t(2)); }); });
(void)({ const Value t188852 = P14_78257; ({ const Value t188853[] = {({ const Value t188854[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t188854, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t188852, NM(154), SITE(119741), t188853, uint32_t(2)); }); });
for (Walk t188855(listed({Value(30.0), Value(37.2), Value(44.4)})); t188855.next();) { Value x_78259 = t188855.now();
{
(void)({ const Value t188856 = P14_78257; ({ const Value t188857[] = {({ const Value t188858[] = {x_78259, Value((-47.6)), Value(2.9)}; call(G.ell_3370, undefined, t188858, uint32_t(3)); }), TX(1408)}; invoke(t188856, NM(154), SITE(119742), t188857, uint32_t(2)); }); });
(void)({ const Value t188859 = P14_78257; ({ const Value t188860[] = {({ const Value t188861[] = {x_78259, Value((-47.6)), Value(2.9)}; call(G.ell_3370, undefined, t188861, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t188859, NM(156), SITE(119743), t188860, uint32_t(4)); }); });
(void)({ const Value t188862 = P14_78257; ({ const Value t188863[] = {glue({TX(2295), x_78259, TX(10280)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t188862, NM(156), SITE(119744), t188863, uint32_t(4)); }); });
}
}
(void)({ const Value t188864 = P14_78257; ({ const Value t188865[] = {TX(10281), Value(0.5), TX(1408), Value(0.6)}; invoke(t188864, NM(156), SITE(119745), t188865, uint32_t(4)); }); });
(void)({ const Value t188866 = P14_78257; ({ const Value t188867[] = {TX(10282), Value(0.6), TX(1408), Value(0.7)}; invoke(t188866, NM(156), SITE(119746), t188867, uint32_t(4)); }); });
(void)({ const Value t188868[] = {P14_78257, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3396, undefined, t188868, uint32_t(5)); });
(void)({ const Value t188869[] = {P14_78257, Value(50.0), Value(21.0)}; call(G.mirror7_3376, undefined, t188869, uint32_t(3)); });
return undefined;
}
// rear 112928
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78290 = c[0]; 
Value D9_78291 = ({ const Value t189150[] = {G.B21_3384}; call(G.sym_3368, undefined, t189150, uint32_t(1)); });
(void)({ const Value t189151 = P14_78290; ({ const Value t189152[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t189151, NM(513), SITE(119861), t189152, uint32_t(3)); }); });
(void)({ const Value t189153[] = {P14_78290, Value(128.0), Value(13.0), Value(30.0)}; call(G.under5_3374, undefined, t189153, uint32_t(4)); });
(void)({ const Value t189154 = P14_78290; ({ const Value t189155[] = {D9_78291}; invoke(t189154, NM(154), SITE(119862), t189155, uint32_t(1)); }); });
(void)({ const Value t189156[] = {P14_78290, D9_78291, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3372, undefined, t189156, uint32_t(5)); });
(void)({ const Value t189157[] = {P14_78290, D9_78291, Value(54.0), Value(62.0), Value(68.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t189157, uint32_t(7)); });
(void)({ const Value t189158[] = {P14_78290, D9_78291, Value(33.0), Value(45.0), Value(57.0), TX(1400), Value(0.3)}; call(G.band4_3373, undefined, t189158, uint32_t(7)); });
Value W6_78292 = TX(10347);
(void)({ const Value t189159[] = {P14_78290, W6_78292, TX(10348), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t189159, uint32_t(6)); });
(void)({ const Value t189160 = P14_78290; ({ const Value t189161[] = {W6_78292, Value(0.45), TX(2299), Value(0.7)}; invoke(t189160, NM(156), SITE(119863), t189161, uint32_t(4)); }); });
Value S37_78293 = TX(10349);
(void)({ const Value t189162 = P14_78290; ({ const Value t189163[] = {S37_78293}; invoke(t189162, NM(154), SITE(119864), t189163, uint32_t(1)); }); });
(void)({ const Value t189164 = P14_78290; ({ const Value t189165[] = {S37_78293, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.4), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t189164, NM(192), SITE(119865), t189165, uint32_t(4)); }); });
(void)({ const Value t189166 = P14_78290; ({ const Value t189167[] = {TX(10350), Value(0.5), TX(2299), Value(0.8)}; invoke(t189166, NM(156), SITE(119866), t189167, uint32_t(4)); }); });
(void)({ const Value t189168 = P14_78290; ({ const Value t189169[] = {TX(1405), TX(10351), TX(8035)}; invoke(t189168, NM(217), SITE(119867), t189169, uint32_t(3)); }); });
(void)({ const Value t189170 = P14_78290; ({ const Value t189171[] = {({ const Value t189172[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3370, undefined, t189172, uint32_t(4)); }), TX(1408)}; invoke(t189170, NM(154), SITE(119868), t189171, uint32_t(2)); }); });
(void)({ const Value t189173 = P14_78290; ({ const Value t189174[] = {TX(10352), Value(1.2), TX(1408), Value(1.0)}; invoke(t189173, NM(156), SITE(119869), t189174, uint32_t(4)); }); });
(void)({ const Value t189175 = P14_78290; ({ const Value t189176[] = {TX(10353), Value(0.8), TX(1408), Value(1.0)}; invoke(t189175, NM(156), SITE(119870), t189176, uint32_t(4)); }); });
(void)({ const Value t189177 = P14_78290; ({ const Value t189178[] = {TX(10354), TX(2304)}; invoke(t189177, NM(154), SITE(119871), t189178, uint32_t(2)); }); });
(void)({ const Value t189179 = P14_78290; ({ const Value t189180[] = {TX(10355), Value(0.55), TX(2299), Value(0.85)}; invoke(t189179, NM(1709), SITE(119872), t189180, uint32_t(4)); }); });
(void)({ const Value t189181 = P14_78290; ({ const Value t189182[] = {TX(10356), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t189181, NM(1710), SITE(119873), t189182, uint32_t(4)); }); });
(void)({ const Value t189183 = P14_78290; ({ const Value t189184[] = {TX(10357), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t189183, NM(1710), SITE(119874), t189184, uint32_t(4)); }); });
(void)({ const Value t189185 = P14_78290; ({ const Value t189186[] = {({ const Value t189187[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3370, undefined, t189187, uint32_t(3)); }), TX(2318)}; invoke(t189185, NM(154), SITE(119875), t189186, uint32_t(2)); }); });
(void)({ const Value t189188 = P14_78290; ({ const Value t189189[] = {({ const Value t189190[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3370, undefined, t189190, uint32_t(3)); }), TX(1408)}; invoke(t189188, NM(154), SITE(119876), t189189, uint32_t(2)); }); });
(void)({ const Value t189191 = P14_78290; ({ const Value t189192[] = {({ const Value t189193[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3370, undefined, t189193, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t189191, NM(156), SITE(119877), t189192, uint32_t(4)); }); });
Value L2_78294 = TX(10358);
(void)({ const Value t189194 = P14_78290; ({ const Value t189195[] = {L2_78294, TX(1408)}; invoke(t189194, NM(169), SITE(119878), t189195, uint32_t(2)); }); });
(void)({ const Value t189196 = P14_78290; ({ const Value t189197[] = {TX(23), TX(10359), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t189196, NM(217), SITE(119879), t189197, uint32_t(3)); }); });
(void)({ const Value t189198 = P14_78290; ({ const Value t189199[] = {TX(10360), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t189198, NM(169), SITE(119880), t189199, uint32_t(2)); }); });
(void)({ const Value t189200 = P14_78290; ({ const Value t189201[] = {TX(10361), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t189200, NM(169), SITE(119881), t189201, uint32_t(2)); }); });
(void)({ const Value t189202 = P14_78290; ({ const Value t189203[] = {TX(1711), TX(10362), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t189202, NM(217), SITE(119882), t189203, uint32_t(3)); }); });
(void)({ const Value t189204 = P14_78290; ({ const Value t189205[] = {TX(2329), TX(10363), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t189204, NM(217), SITE(119883), t189205, uint32_t(3)); }); });
(void)({ const Value t189206 = P14_78290; ({ const Value t189207[] = {TX(10364), Value(0.7), TX(1408), Value(1.0)}; invoke(t189206, NM(1709), SITE(119884), t189207, uint32_t(4)); }); });
(void)({ const Value t189208 = P14_78290; ({ const Value t189209[] = {L2_78294, Value(0.45), TX(2299), Value(0.8)}; invoke(t189208, NM(1709), SITE(119885), t189209, uint32_t(4)); }); });
(void)({ const Value t189210 = P14_78290; ({ const Value t189211[] = {TX(10365), Value(0.4), TX(2299), Value(0.45)}; invoke(t189210, NM(1709), SITE(119886), t189211, uint32_t(4)); }); });
Value N8_78295 = TX(10366);
(void)({ const Value t189212 = P14_78290; ({ const Value t189213[] = {N8_78295, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1400), Value(0.45)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t189212, NM(192), SITE(119887), t189213, uint32_t(4)); }); });
(void)({ const Value t189214 = P14_78290; ({ const Value t189215[] = {({ const Value t189216[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box6_3371, undefined, t189216, uint32_t(5)); }), TX(1408)}; invoke(t189214, NM(154), SITE(119888), t189215, uint32_t(2)); }); });
(void)({ const Value t189217 = P14_78290; ({ const Value t189218[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t189217, NM(542), SITE(119889), t189218, uint32_t(4)); }); });
(void)({ const Value t189219 = P14_78290; ({ const Value t189220[] = {TX(142), TX(10367), TX(8035)}; invoke(t189219, NM(217), SITE(119890), t189220, uint32_t(3)); }); });
Value U2_78296 = TX(10368);
(void)({ const Value t189221 = P14_78290; ({ const Value t189222[] = {U2_78296, TX(2304)}; invoke(t189221, NM(154), SITE(119891), t189222, uint32_t(2)); }); });
(void)({ const Value t189223 = P14_78290; ({ const Value t189224[] = {U2_78296, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t189223, NM(192), SITE(119892), t189224, uint32_t(4)); }); });
(void)({ const Value t189225 = P14_78290; ({ const Value t189226[] = {TX(10369), TX(1408)}; invoke(t189225, NM(154), SITE(119893), t189226, uint32_t(2)); }); });
{ double x_78297 = (-40.0);
for (; (x_78297 <= 40.0); (void)(x_78297 = (x_78297 + 4.0))) {
(void)({ const Value t189228 = P14_78290; ({ const Value t189229[] = {glue({TX(2295), Value(x_78297), TX(10370)}), Value(0.4), TX(2318), Value(0.5)}; invoke(t189228, NM(156), SITE(119894), t189229, uint32_t(4)); }); });
} }
(void)({ const Value t189230 = P14_78290; ({ const Value t189231[] = {U2_78296, Value(0.4), TX(2299), Value(0.6)}; invoke(t189230, NM(156), SITE(119895), t189231, uint32_t(4)); }); });
(void)({ const Value t189232 = P14_78290; ({ const Value t189233[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t189232, NM(709), SITE(119896), t189233, uint32_t(3)); }); });
(void)({ const Value t189234 = P14_78290; ({ const Value t189235[] = {({ const Value t189236[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3370, undefined, t189236, uint32_t(3)); }), Value(0.8), TX(1407), Value(0.9)}; invoke(t189234, NM(1709), SITE(119897), t189235, uint32_t(4)); }); });
return undefined;
}
// front 112978
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78298 = c[0]; 
Value D9_78299 = ({ const Value t189237[] = {G.F21_3385}; call(G.sym_3368, undefined, t189237, uint32_t(1)); });
(void)({ const Value t189238 = P14_78298; ({ const Value t189239[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t189238, NM(513), SITE(119898), t189239, uint32_t(3)); }); });
(void)({ const Value t189240 = P14_78298; ({ const Value t189241[] = {D9_78299}; invoke(t189240, NM(154), SITE(119899), t189241, uint32_t(1)); }); });
(void)({ const Value t189242[] = {P14_78298, D9_78299, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3372, undefined, t189242, uint32_t(5)); });
Value W6_78300 = TX(10371);
(void)({ const Value t189243[] = {P14_78298, W6_78300, TX(10372), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t189243, uint32_t(6)); });
(void)({ const Value t189244 = P14_78298; ({ const Value t189245[] = {({ const Value t189246[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box6_3371, undefined, t189246, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189244, NM(154), SITE(119900), t189245, uint32_t(3)); }); });
(void)({ const Value t189247 = P14_78298; ({ const Value t189248[] = {TX(10373), Value(0.9), TX(1408), Value(1.0)}; invoke(t189247, NM(156), SITE(119901), t189248, uint32_t(4)); }); });
(void)({ const Value t189249 = P14_78298; ({ const Value t189250[] = {TX(10374), Value(0.9), TX(1408), Value(1.0)}; invoke(t189249, NM(156), SITE(119902), t189250, uint32_t(4)); }); });
Value N8_78301 = TX(10375);
(void)({ const Value t189251 = P14_78298; ({ const Value t189252[] = {N8_78301, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t189251, NM(192), SITE(119903), t189252, uint32_t(4)); }); });
(void)({ const Value t189253 = P14_78298; ({ const Value t189254[] = {TX(10376), Value(0.5), TX(2299), Value(0.85)}; invoke(t189253, NM(1709), SITE(119904), t189254, uint32_t(4)); }); });
(void)({ const Value t189255 = P14_78298; ({ const Value t189256[] = {TX(10377), Value(1.6), TX(1400), Value(0.28)}; invoke(t189255, NM(1709), SITE(119905), t189256, uint32_t(4)); }); });
Value G14_78302 = TX(10378);
(void)({ const Value t189257 = P14_78298; ({ const Value t189258[] = {G14_78302, TX(1408)}; invoke(t189257, NM(154), SITE(119906), t189258, uint32_t(2)); }); });
{ double x_78306 = (-36.0);
for (; (x_78306 <= 36.0); (void)(x_78306 = (x_78306 + 4.0))) {
(void)({ const Value t189260 = P14_78298; ({ const Value t189261[] = {glue({TX(2295), Value((x_78306 - 2.0)), TX(10379), Value((x_78306 - 2.0)), TX(10380)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t189260, NM(156), SITE(119907), t189261, uint32_t(4)); }); });
} }
(void)({ const Value t189262 = P14_78298; ({ const Value t189263[] = {TX(10381), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t189262, NM(156), SITE(119908), t189263, uint32_t(4)); }); });
(void)({ const Value t189264 = P14_78298; ({ const Value t189265[] = {G14_78302, Value(0.5), TX(2299), Value(0.8)}; invoke(t189264, NM(156), SITE(119909), t189265, uint32_t(4)); }); });
(void)({ const Value t189266 = P14_78298; ({ const Value t189267[] = {({ const Value t189268[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3370, undefined, t189268, uint32_t(3)); }), TX(1408)}; invoke(t189266, NM(154), SITE(119910), t189267, uint32_t(2)); }); });
(void)({ const Value t189269 = P14_78298; ({ const Value t189270[] = {({ const Value t189271[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3370, undefined, t189271, uint32_t(3)); }), TX(2318), Value(0.9)}; invoke(t189269, NM(154), SITE(119911), t189270, uint32_t(3)); }); });
(void)({ const Value t189272 = P14_78298; ({ const Value t189273[] = {({ const Value t189274[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3370, undefined, t189274, uint32_t(3)); }), TX(1408), Value(0.7)}; invoke(t189272, NM(154), SITE(119912), t189273, uint32_t(3)); }); });
(void)({ const Value t189275 = P14_78298; ({ const Value t189276[] = {({ const Value t189277[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3370, undefined, t189277, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t189275, NM(156), SITE(119913), t189276, uint32_t(4)); }); });
Value L2_78303 = TX(10382);
(void)({ const Value t189278 = P14_78298; ({ const Value t189279[] = {L2_78303, TX(1408)}; invoke(t189278, NM(169), SITE(119914), t189279, uint32_t(2)); }); });
(void)({ const Value t189280 = P14_78298; ({ const Value t189281[] = {TX(10383), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t189280, NM(169), SITE(119915), t189281, uint32_t(2)); }); });
(void)({ const Value t189282 = P14_78298; ({ const Value t189283[] = {TX(1711), TX(10384), TX(1410)}; invoke(t189282, NM(217), SITE(119916), t189283, uint32_t(3)); }); });
(void)({ const Value t189284 = P14_78298; ({ const Value t189285[] = {({ const Value t189286[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3370, undefined, t189286, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t189284, NM(169), SITE(119917), t189285, uint32_t(2)); }); });
(void)({ const Value t189287 = P14_78298; ({ const Value t189288[] = {TX(166), ({ const Value t189289[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3370, undefined, t189289, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t189287, NM(217), SITE(119918), t189288, uint32_t(3)); }); });
(void)({ const Value t189290 = P14_78298; ({ const Value t189291[] = {({ const Value t189292[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3370, undefined, t189292, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t189290, NM(169), SITE(119919), t189291, uint32_t(2)); }); });
(void)({ const Value t189293 = P14_78298; ({ const Value t189294[] = {({ const Value t189295[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3370, undefined, t189295, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t189293, NM(169), SITE(119920), t189294, uint32_t(2)); }); });
(void)({ const Value t189296 = P14_78298; ({ const Value t189297[] = {TX(8011), TX(10385), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t189296, NM(217), SITE(119921), t189297, uint32_t(3)); }); });
(void)({ const Value t189298 = P14_78298; ({ const Value t189299[] = {TX(10386), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t189298, NM(169), SITE(119922), t189299, uint32_t(2)); }); });
(void)({ const Value t189300 = P14_78298; ({ const Value t189301[] = {TX(10387), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t189300, NM(1709), SITE(119923), t189301, uint32_t(4)); }); });
(void)({ const Value t189302 = P14_78298; ({ const Value t189303[] = {L2_78303, Value(0.5), TX(2299), Value(0.8)}; invoke(t189302, NM(1709), SITE(119924), t189303, uint32_t(4)); }); });
Value M6_78304 = TX(10388);
(void)({ const Value t189304 = P14_78298; ({ const Value t189305[] = {M6_78304, TX(1408)}; invoke(t189304, NM(154), SITE(119925), t189305, uint32_t(2)); }); });
{ double r_78307 = 0.0;
for (; (r_78307 < 4.0); (r_78307 = (r_78307 + 1.0))) {
{ double x_78308 = ((-36.0) + (Jmod(r_78307, 2.0) * 2.0));
for (; (x_78308 <= 36.0); (void)(x_78308 = (x_78308 + 4.0))) {
if (({ double t189308 = std::fabs(x_78308); (t189308 < (34.0 + (r_78307 * 1.6))); })) {
(void)({ const Value t189309 = P14_78298; ({ const Value t189310[] = {glue({TX(2295), Value((x_78308 - 1.6)), TX(25), Value((30.4 + (r_78307 * 3.0))), TX(10389)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t189309, NM(156), SITE(119926), t189310, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t189311 = P14_78298; ({ const Value t189312[] = {M6_78304, Value(0.5), TX(2299), Value(0.7)}; invoke(t189311, NM(156), SITE(119927), t189312, uint32_t(4)); }); });
Value F6_78305 = TX(10390);
(void)({ const Value t189313 = P14_78298; ({ const Value t189314[] = {F6_78305, TX(1408)}; invoke(t189313, NM(169), SITE(119928), t189314, uint32_t(2)); }); });
for (Walk t189315(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t189315.next();) { const Value t189316 = listOf(t189315.now()); Value y_78309 = element(t189316, 0.0); Value x_78310 = element(t189316, 1.0); Value q2_78311 = element(t189316, 2.0);
{
(void)({ const Value t189317 = P14_78298; ({ const Value t189318[] = {glue({TX(2295), q2_78311, TX(25), add(y_78309, Value(0.6)), TX(10391), add(y_78309, Value(0.4)), TX(10392), Value((num(y_78309) - 0.4)), TX(183), x_78310, TX(25), Value((num(y_78309) - 1.6)), TX(10393), Value((num(y_78309) - 1.6)), TX(10394), Value((num(y_78309) - 1.8)), TX(183), Value((num(q2_78311) - 0.5)), TX(25), Value((num(y_78309) - 1.4)), TX(2297)}), TX(2304)}; invoke(t189317, NM(169), SITE(119929), t189318, uint32_t(2)); }); });
(void)({ const Value t189319 = P14_78298; ({ const Value t189320[] = {glue({TX(2295), Value((num(q2_78311) - 0.2)), TX(25), add(y_78309, Value(0.5)), TX(10391), add(y_78309, Value(0.3)), TX(10392), Value((num(y_78309) - 0.5)), TX(183), x_78310, TX(25), Value((num(y_78309) - 1.6))}), Value(0.5), TX(2318), Value(0.8)}; invoke(t189319, NM(1709), SITE(119930), t189320, uint32_t(4)); }); });
}
}
(void)({ const Value t189321 = P14_78298; ({ const Value t189322[] = {F6_78305, Value(0.45), TX(2299), Value(0.6)}; invoke(t189321, NM(1709), SITE(119931), t189322, uint32_t(4)); }); });
(void)({ const Value t189323 = P14_78298; ({ const Value t189324[] = {TX(10395), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t189323, NM(192), SITE(119932), t189324, uint32_t(4)); }); });
(void)({ const Value t189325 = P14_78298; ({ const Value t189326[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t189325, NM(542), SITE(119933), t189326, uint32_t(4)); }); });
(void)({ const Value t189327 = P14_78298; ({ const Value t189328[] = {TX(10396), TX(1408)}; invoke(t189327, NM(154), SITE(119934), t189328, uint32_t(2)); }); });
(void)({ const Value t189329 = P14_78298; ({ const Value t189330[] = {TX(10397), Value(0.4), TX(2299), Value(0.5)}; invoke(t189329, NM(1709), SITE(119935), t189330, uint32_t(4)); }); });
(void)({ const Value t189331 = P14_78298; ({ const Value t189332[] = {TX(10398), Value(0.4), TX(2299), Value(0.35)}; invoke(t189331, NM(1709), SITE(119936), t189332, uint32_t(4)); }); });
return undefined;
}
// dash 113669
Value w13306(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78438 = c[0]; 
(void)({ const Value t190439 = P14_78438; ({ const Value t190440[] = {TX(10646), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t190439, NM(154), SITE(120380), t190440, uint32_t(2)); }); });
(void)({ const Value t190441 = P14_78438; ({ const Value t190442[] = {TX(10647), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t190441, NM(192), SITE(120381), t190442, uint32_t(4)); }); });
Value H5_78439 = TX(10648);
(void)({ const Value t190443 = P14_78438; ({ const Value t190444[] = {H5_78439, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t190443, NM(154), SITE(120382), t190444, uint32_t(2)); }); });
(void)({ const Value t190445 = P14_78438; ({ const Value t190446[] = {H5_78439, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t190445, NM(192), SITE(120383), t190446, uint32_t(4)); }); });
(void)({ const Value t190447 = P14_78438; ({ const Value t190448[] = {H5_78439, Value(0.4), TX(1408), Value(0.7)}; invoke(t190447, NM(156), SITE(120384), t190448, uint32_t(4)); }); });
(void)({ const Value t190449 = P14_78438; ({ const Value t190450[] = {TX(10649), TX(1408)}; invoke(t190449, NM(154), SITE(120385), t190450, uint32_t(2)); }); });
(void)({ const Value t190451 = P14_78438; ({ const Value t190452[] = {TX(10650), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t190451, NM(156), SITE(120386), t190452, uint32_t(4)); }); });
(void)({ const Value t190453 = P14_78438; ({ const Value t190454[] = {({ const Value t190455[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3370, undefined, t190455, uint32_t(3)); }), TX(22)}; invoke(t190453, NM(154), SITE(120387), t190454, uint32_t(2)); }); });
(void)({ const Value t190456 = P14_78438; ({ const Value t190457[] = {({ const Value t190458[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3370, undefined, t190458, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t190456, NM(156), SITE(120388), t190457, uint32_t(4)); }); });
for (Walk t190459(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t190459.next();) { const Value t190460 = listOf(t190459.now()); Value x_78440 = element(t190460, 0.0); Value y_78441 = element(t190460, 1.0); Value r_78442 = element(t190460, 2.0);
{
(void)({ const Value t190461 = P14_78438; ({ const Value t190462[] = {({ const Value t190463[] = {x_78440, y_78441, r_78442}; call(G.ell_3370, undefined, t190463, uint32_t(3)); }), TX(1408)}; invoke(t190461, NM(154), SITE(120389), t190462, uint32_t(2)); }); });
(void)({ const Value t190464 = P14_78438; ({ const Value t190465[] = {({ const Value t190466[] = {x_78440, y_78441, r_78442}; call(G.ell_3370, undefined, t190466, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.8)}; invoke(t190464, NM(156), SITE(120390), t190465, uint32_t(4)); }); });
(void)({ const Value t190467 = P14_78438; ({ const Value t190468[] = {glue({TX(2295), x_78440, TX(25), y_78441, TX(2301), Value((num(r_78442) - 0.5))}), Value(0.4), TX(2336), Value(0.7)}; invoke(t190467, NM(156), SITE(120391), t190468, uint32_t(4)); }); });
}
}
for (Walk t190469(listed({Value((-19.4)), Value((-21.4))})); t190469.next();) { Value y_78443 = t190469.now();
(void)({ const Value t190470 = P14_78438; ({ const Value t190471[] = {({ const Value t190472[] = {Value((-24.0)), y_78443, Value(4.0), Value(1.3), Value(0.3)}; call(G.box6_3371, undefined, t190472, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190470, NM(154), SITE(120392), t190471, uint32_t(3)); }); });
}
(void)({ const Value t190473[] = {P14_78438, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3397, undefined, t190473, uint32_t(6)); });
(void)({ const Value t190474 = P14_78438; ({ const Value t190475[] = {TX(10651), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t190474, NM(154), SITE(120393), t190475, uint32_t(2)); }); });
(void)({ const Value t190476 = P14_78438; ({ const Value t190477[] = {TX(10652), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t190476, NM(156), SITE(120394), t190477, uint32_t(4)); }); });
(void)({ const Value t190478[] = {P14_78438, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3397, undefined, t190478, uint32_t(6)); });
(void)({ const Value t190479[] = {P14_78438, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3397, undefined, t190479, uint32_t(6)); });
(void)({ const Value t190480 = P14_78438; ({ const Value t190481[] = {({ const Value t190482[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box6_3371, undefined, t190482, uint32_t(5)); }), TX(1408)}; invoke(t190480, NM(154), SITE(120395), t190481, uint32_t(2)); }); });
(void)({ const Value t190483 = P14_78438; ({ const Value t190484[] = {TX(10653), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t190483, NM(156), SITE(120396), t190484, uint32_t(4)); }); });
(void)({ const Value t190485 = P14_78438; ({ const Value t190486[] = {TX(10654), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t190485, NM(156), SITE(120397), t190486, uint32_t(4)); }); });
for (Walk t190487(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t190487.next();) { Value x_78444 = t190487.now();
(void)({ const Value t190488 = P14_78438; ({ const Value t190489[] = {({ const Value t190490[] = {x_78444, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3371, undefined, t190490, uint32_t(5)); }), TX(2304)}; invoke(t190488, NM(154), SITE(120398), t190489, uint32_t(2)); }); });
}
(void)({ const Value t190491 = P14_78438; ({ const Value t190492[] = {({ const Value t190493[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box6_3371, undefined, t190493, uint32_t(5)); }), TX(1408)}; invoke(t190491, NM(154), SITE(120399), t190492, uint32_t(2)); }); });
(void)({ const Value t190494 = P14_78438; ({ const Value t190495[] = {({ const Value t190496[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t190496, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t190494, NM(154), SITE(120400), t190495, uint32_t(3)); }); });
for (Walk t190497(listed({Value(36.0), Value(58.0)})); t190497.next();) { Value x_78445 = t190497.now();
(void)({ const Value t190498 = P14_78438; ({ const Value t190499[] = {({ const Value t190500[] = {x_78445, Value((-45.0)), Value(1.8)}; call(G.ell_3370, undefined, t190500, uint32_t(3)); }), TX(2304)}; invoke(t190498, NM(154), SITE(120401), t190499, uint32_t(2)); }); });
}
for (Walk t190501(listed({Value(36.0), Value(58.0)})); t190501.next();) { Value x_78446 = t190501.now();
(void)({ const Value t190502 = P14_78438; ({ const Value t190503[] = {({ const Value t190504[] = {x_78446, Value((-45.0)), Value(1.8)}; call(G.ell_3370, undefined, t190504, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.8)}; invoke(t190502, NM(156), SITE(120402), t190503, uint32_t(4)); }); });
}
(void)({ const Value t190505 = P14_78438; ({ const Value t190506[] = {({ const Value t190507[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box6_3371, undefined, t190507, uint32_t(5)); }), TX(1408)}; invoke(t190505, NM(154), SITE(120403), t190506, uint32_t(2)); }); });
(void)({ const Value t190508 = P14_78438; ({ const Value t190509[] = {TX(10655), Value(0.6), TX(2318), Value(0.8)}; invoke(t190508, NM(156), SITE(120404), t190509, uint32_t(4)); }); });
(void)({ const Value t190510 = P14_78438; ({ const Value t190511[] = {TX(10656), Value(0.5), TX(1408), Value(0.6)}; invoke(t190510, NM(156), SITE(120405), t190511, uint32_t(4)); }); });
(void)({ const Value t190512[] = {P14_78438, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3376, undefined, t190512, uint32_t(5)); });
return undefined;
}
// t 113921
Value f13318(Value q2_78528, Value r_78529, Value s3_78530, double z_78531) { 
if ((!truthy(q2_78528) || !truthy(s3_78530))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_78532 = ({ const double t190878 = ({ double t190877 = ({ Value t190875 = element(r_78529, 0.0); (num(t190875) - num(element(q2_78528, 0.0))); }); Jhypot(t190877, ({ Value t190876 = element(r_78529, 1.0); (num(t190876) - num(element(q2_78528, 1.0))); })); }); truthy(t190878) ? t190878 : 1.0; }); double l2_78533 = ({ const double t190882 = ({ double t190881 = ({ Value t190879 = element(s3_78530, 0.0); (num(t190879) - num(element(r_78529, 0.0))); }); Jhypot(t190881, ({ Value t190880 = element(s3_78530, 1.0); (num(t190880) - num(element(r_78529, 1.0))); })); }); truthy(t190882) ? t190882 : 1.0; }); double k_78534 = ((z_78531 / 3.0) / (l1_78532 + l2_78533));
return listed({Value((({ Value t190883 = element(s3_78530, 0.0); (num(t190883) - num(element(q2_78528, 0.0))); }) * k_78534)), Value((({ Value t190884 = element(s3_78530, 1.0); (num(t190884) - num(element(q2_78528, 1.0))); }) * k_78534))});
}
// glassRound 113966
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78590 = c[0]; Value x_78591 = c[1]; Value y_78592 = c[2]; Value r_78593 = c[3]; Value kind3_78594 = c[4]; Value t190952 = c[5]; if (t190952.undef()) t190952 = TX(1407); Value ring5_78595 = t190952; 
(void)({ const Value t190953 = P14_78590; ({ const Value t190954[] = {({ const Value t190955[] = {x_78591, y_78592, Value((num(r_78593) * 1.2))}; call(G.el_3403, undefined, t190955, uint32_t(3)); }), TX(1408)}; invoke(t190953, NM(169), SITE(120593), t190954, uint32_t(2)); }); });
(void)({ const Value t190956 = P14_78590; ({ const Value t190957[] = {({ const Value t190958[] = {x_78591, y_78592, Value((num(r_78593) * 1.12))}; call(G.el_3403, undefined, t190958, uint32_t(3)); }), ring5_78595}; invoke(t190956, NM(169), SITE(120594), t190957, uint32_t(2)); }); });
(void)({ const Value t190959 = P14_78590; ({ const Value t190960[] = {({ const Value t190961[] = {x_78591, y_78592, Value((num(r_78593) * 1.12))}; call(G.el_3403, undefined, t190961, uint32_t(3)); }), Value((num(y_78592) - num(r_78593))), add(y_78592, r_78593), listed({listed({Value(0.0), TX(2317), Value(0.7)}), listed({Value(0.6), ring5_78595, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t190959, NM(1710), SITE(120595), t190960, uint32_t(4)); }); });
if (truthy(kind3_78594)) {
(void)({ const Value t190962 = P14_78590; ({ const Value t190963[] = {kind3_78594, ({ const Value t190964[] = {x_78591, y_78592, r_78593}; call(G.el_3403, undefined, t190964, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t190962, NM(217), SITE(120596), t190963, uint32_t(3)); }); });
} else {
(void)({ const Value t190965 = P14_78590; ({ const Value t190966[] = {({ const Value t190967[] = {x_78591, y_78592, r_78593}; call(G.el_3403, undefined, t190967, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t190965, NM(169), SITE(120597), t190966, uint32_t(2)); }); });
}
if (truthy(({ const Value t190969 = kind3_78594; !truthy(t190969) ? t190969 : ({ const Value t190968[] = {P14_78590, kind3_78594}; call(G.on2_3406, undefined, t190968, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t190970 = P14_78590; ({ const Value t190971[] = {({ const Value t190972[] = {x_78591, y_78592, r_78593}; call(G.el_3403, undefined, t190972, uint32_t(3)); }), Value((num(y_78592) - num(r_78593))), add(y_78592, r_78593), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t190970, NM(1710), SITE(120598), t190971, uint32_t(4)); }); });
(void)({ const Value t190973 = P14_78590; ({ const Value t190974[] = {({ const Value t190975[] = {x_78591, Value((num(y_78592) - (num(r_78593) * 0.06))), Value((num(r_78593) * 0.42))}; call(G.el_3403, undefined, t190975, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t190973, NM(169), SITE(120599), t190974, uint32_t(3)); }); });
(void)({ const Value t190976 = P14_78590; ({ const Value t190977[] = {({ const Value t190978[] = {x_78591, y_78592, Value((num(r_78593) * 0.17))}; call(G.el_3403, undefined, t190978, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t190976, NM(169), SITE(120600), t190977, uint32_t(3)); }); });
{ double i_78596 = (-3.0);
for (; (i_78596 < 4.0); (i_78596 = (i_78596 + 1.0))) {
{
double h4_78597 = ((num(r_78593) * std::sqrt((1.0 - Jpow((i_78596 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t190980 = P14_78590; ({ const Value t190981[] = {glue({TX(2295), add(x_78591, Value(((i_78596 * num(r_78593)) / 4.0))), TX(25), Value((num(y_78592) - h4_78597)), TX(2296), add(x_78591, Value(((i_78596 * num(r_78593)) / 4.0))), TX(25), add(y_78592, Value(h4_78597))}), Value((num(r_78593) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t190980, NM(1709), SITE(120601), t190981, uint32_t(4)); }); });
}
} }
(void)({ const Value t190982 = P14_78590; ({ const Value t190983[] = {glue({TX(2295), Value((num(x_78591) - (num(r_78593) * 0.72))), TX(25), add(y_78592, Value((num(r_78593) * 0.2))), TX(8013), Value((num(x_78591) - (num(r_78593) * 0.5))), TX(25), add(y_78592, Value((num(r_78593) * 0.74))), TX(183), add(x_78591, Value((num(r_78593) * 0.1))), TX(25), add(y_78592, Value((num(r_78593) * 0.82))), TX(8013), Value((num(x_78591) - (num(r_78593) * 0.3))), TX(25), add(y_78592, Value((num(r_78593) * 0.5))), TX(183), Value((num(x_78591) - (num(r_78593) * 0.72))), TX(25), add(y_78592, Value((num(r_78593) * 0.2))), TX(2297)}), TX(1551), Value(0.5)}; invoke(t190982, NM(169), SITE(120602), t190983, uint32_t(3)); }); });
return undefined;
}
// rear 115340
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78893 = c[0]; 
(void)({ const Value t193325 = P14_78893; ({ const Value t193326[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t193325, NM(513), SITE(121495), t193326, uint32_t(3)); }); });
(void)({ const Value t193327 = P14_78893; ({ const Value t193328[] = {TX(11201), TX(1408)}; invoke(t193327, NM(154), SITE(121496), t193328, uint32_t(2)); }); });
(void)({ const Value t193329[] = {P14_78893, ({ const Value t193330[] = {G.S33_3427}; call(G.hull5_3400, undefined, t193330, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(594), {Value(0.5)})}; call(G.shell3_3404, undefined, t193329, uint32_t(5)); });
(void)({ const Value t193331[] = {P14_78893, TX(11202), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t193331, uint32_t(5)); });
Value g_78894 = TX(11203);
(void)({ const Value t193332 = P14_78893; ({ const Value t193333[] = {g_78894, TX(1408)}; invoke(t193332, NM(169), SITE(121497), t193333, uint32_t(2)); }); });
(void)({ const Value t193334 = P14_78893; ({ const Value t193335[] = {g_78894, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t193334, NM(1710), SITE(121498), t193335, uint32_t(4)); }); });
(void)({ const Value t193336 = P14_78893; ({ const Value t193337[] = {g_78894, Value(0.8), TX(1408), Value(1.0)}; invoke(t193336, NM(1709), SITE(121499), t193337, uint32_t(4)); }); });
(void)({ const Value t193338 = P14_78893; ({ const Value t193339[] = {TX(11204), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t193338, NM(169), SITE(121500), t193339, uint32_t(2)); }); });
{ double x_78902 = 17.0;
for (; (x_78902 < 36.0); (void)(x_78902 = (x_78902 + 1.7))) {
(void)({ const Value t193341 = P14_78893; ({ const Value t193342[] = {glue({TX(2295), Value(x_78902), TX(11205), Value((x_78902 - 0.3)), TX(11206)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t193341, NM(1709), SITE(121501), t193342, uint32_t(4)); }); });
} }
Value d_78895 = TX(11207);
(void)({ const Value t193343 = P14_78893; ({ const Value t193344[] = {d_78895, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t193343, NM(154), SITE(121502), t193344, uint32_t(2)); }); });
(void)({ const Value t193345 = P14_78893; ({ const Value t193346[] = {d_78895, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t193345, NM(1708), SITE(121503), t193346, uint32_t(4)); }); });
(void)({ const Value t193347 = P14_78893; ({ const Value t193348[] = {d_78895, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.4), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t193347, NM(192), SITE(121504), t193348, uint32_t(4)); }); });
(void)({ const Value t193349 = P14_78893; ({ const Value t193350[] = {d_78895, Value(0.45), TX(1408), Value(0.9)}; invoke(t193349, NM(156), SITE(121505), t193350, uint32_t(4)); }); });
(void)({ const Value t193351 = P14_78893; ({ const Value t193352[] = {TX(11208), Value(0.8), TX(1408), Value(1.0)}; invoke(t193351, NM(156), SITE(121506), t193352, uint32_t(4)); }); });
(void)({ const Value t193353 = P14_78893; ({ const Value t193354[] = {TX(11209), Value(0.8), TX(1408), Value(1.0)}; invoke(t193353, NM(156), SITE(121507), t193354, uint32_t(4)); }); });
Value t_78896 = ({ const Value t193355[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3400, undefined, t193355, uint32_t(1)); });
(void)({ const Value t193356 = P14_78893; ({ const Value t193357[] = {t_78896, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t193356, NM(154), SITE(121508), t193357, uint32_t(2)); }); });
(void)({ const Value t193358 = P14_78893; ({ const Value t193359[] = {t_78896, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.9), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t193358, NM(192), SITE(121509), t193359, uint32_t(4)); }); });
(void)({ const Value t193360 = P14_78893; ({ const Value t193361[] = {t_78896, Value(0.5), TX(1408), Value(0.9)}; invoke(t193360, NM(156), SITE(121510), t193361, uint32_t(4)); }); });
Value m3_78897 = TX(11210);
(void)({ const Value t193362 = P14_78893; ({ const Value t193363[] = {m3_78897, TX(1408)}; invoke(t193362, NM(169), SITE(121511), t193363, uint32_t(2)); }); });

(void)({ const Value t193364 = P14_78893; ({ const Value t193365[] = {TX(11211), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t193364, NM(169), SITE(121512), t193365, uint32_t(3)); }); });
(void)({ const Value t193366 = P14_78893; ({ const Value t193367[] = {TX(11212), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t193366, NM(1709), SITE(121513), t193367, uint32_t(4)); }); });
(void)f13387(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_78893);
(void)f13387(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_78893);
(void)({ const Value t193368 = P14_78893; ({ const Value t193369[] = {TX(11213), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t193368, NM(1709), SITE(121514), t193369, uint32_t(4)); }); });
(void)({ const Value t193370 = P14_78893; ({ const Value t193371[] = {TX(11214), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t193370, NM(1709), SITE(121515), t193371, uint32_t(4)); }); });
(void)({ const Value t193372 = P14_78893; ({ const Value t193373[] = {({ const Value t193374[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3403, undefined, t193374, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t193372, NM(169), SITE(121516), t193373, uint32_t(2)); }); });
(void)({ const Value t193375 = P14_78893; ({ const Value t193376[] = {({ const Value t193377[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3403, undefined, t193377, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t193375, NM(169), SITE(121517), t193376, uint32_t(2)); }); });
(void)({ const Value t193378 = P14_78893; ({ const Value t193379[] = {({ const Value t193380[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3403, undefined, t193380, uint32_t(3)); }), TX(1408)}; invoke(t193378, NM(169), SITE(121518), t193379, uint32_t(2)); }); });
(void)({ const Value t193381 = P14_78893; ({ const Value t193382[] = {TX(11215), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t193381, NM(169), SITE(121519), t193382, uint32_t(3)); }); });
(void)({ const Value t193383 = P14_78893; ({ const Value t193384[] = {({ const Value t193385[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3403, undefined, t193385, uint32_t(3)); }), TX(1408)}; invoke(t193383, NM(169), SITE(121520), t193384, uint32_t(2)); }); });
(void)({ const Value t193386 = P14_78893; ({ const Value t193387[] = {({ const Value t193388[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3418, undefined, t193388, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t193386, NM(169), SITE(121521), t193387, uint32_t(2)); }); });
for (Walk t193389(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t193389.next();) { const Value t193390 = listOf(t193389.now()); Value a2_78920 = element(t193390, 0.0); Value b_78921 = element(t193390, 1.0);
(void)({ const Value t193391 = P14_78893; ({ const Value t193392[] = {TX(23), ({ const Value t193393[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_78920, b_78921}; call(G.arc_3418, undefined, t193393, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t193391, NM(217), SITE(121522), t193392, uint32_t(3)); }); });
}
(void)({ const Value t193394 = P14_78893; ({ const Value t193395[] = {TX(1711), ({ const Value t193396[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3418, undefined, t193396, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t193394, NM(217), SITE(121523), t193395, uint32_t(3)); }); });
(void)({ const Value t193397 = P14_78893; ({ const Value t193398[] = {TX(2329), ({ const Value t193399[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3403, undefined, t193399, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t193397, NM(217), SITE(121524), t193398, uint32_t(3)); }); });
(void)({ const Value t193400 = P14_78893; ({ const Value t193401[] = {({ const Value t193402[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3403, undefined, t193402, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t193400, NM(169), SITE(121525), t193401, uint32_t(3)); }); });
(void)({ const Value t193403 = P14_78893; ({ const Value t193404[] = {TX(11216), TX(1551), Value(0.3)}; invoke(t193403, NM(169), SITE(121526), t193404, uint32_t(3)); }); });
(void)({ const Value t193405 = P14_78893; ({ const Value t193406[] = {({ const Value t193407[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3403, undefined, t193407, uint32_t(3)); }), TX(1408)}; invoke(t193405, NM(154), SITE(121527), t193406, uint32_t(2)); }); });
(void)({ const Value t193408 = P14_78893; ({ const Value t193409[] = {({ const Value t193410[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3403, undefined, t193410, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t193408, NM(154), SITE(121528), t193409, uint32_t(2)); }); });
(void)({ const Value t193411 = P14_78893; ({ const Value t193412[] = {({ const Value t193413[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3403, undefined, t193413, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t193411, NM(192), SITE(121529), t193412, uint32_t(4)); }); });
(void)({ const Value t193414 = P14_78893; ({ const Value t193415[] = {({ const Value t193416[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3403, undefined, t193416, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t193414, NM(154), SITE(121530), t193415, uint32_t(2)); }); });
for (Walk t193417(listed({Value(6.4), Value(9.6), Value(12.8)})); t193417.next();) { Value r_78922 = t193417.now();
(void)({ const Value t193418 = P14_78893; ({ const Value t193419[] = {({ const Value t193420[] = {Value(0.0), Value(79.4), r_78922}; call(G.el_3403, undefined, t193420, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t193418, NM(156), SITE(121531), t193419, uint32_t(4)); }); });
}
{ double i_78923 = 0.0;
for (; (i_78923 < 8.0); (i_78923 = (i_78923 + 1.0))) {
{
double a2_78924 = ((((i_78923 * 45.0) + 14.0) * M_PI) / 180.0); double x_78925 = std::cos(a2_78924); double y_78926 = std::sin(a2_78924); double n3_78927 = 0.42;
(void)({ const Value t193422 = P14_78893; ({ const Value t193423[] = {glue({TX(2295), Value(((2.0 * x_78925) - (n3_78927 * y_78926))), TX(25), Value(((79.4 + (2.0 * y_78926)) + (n3_78927 * x_78925))), TX(2296), Value(((15.6 * x_78925) - (0.2 * y_78926))), TX(25), Value(((79.4 + (15.6 * y_78926)) + (0.2 * x_78925))), TX(2296), Value(((15.6 * x_78925) + (0.2 * y_78926))), TX(25), Value(((79.4 + (15.6 * y_78926)) - (0.2 * x_78925))), TX(2296), Value(((2.0 * x_78925) + (n3_78927 * y_78926))), TX(25), Value(((79.4 + (2.0 * y_78926)) - (n3_78927 * x_78925))), TX(2297)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t193422, NM(154), SITE(121532), t193423, uint32_t(2)); }); });
}
} }
(void)({ const Value t193424 = P14_78893; ({ const Value t193425[] = {({ const Value t193426[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3403, undefined, t193426, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t193424, NM(156), SITE(121533), t193425, uint32_t(4)); }); });
(void)({ const Value t193427 = P14_78893; ({ const Value t193428[] = {({ const Value t193429[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3403, undefined, t193429, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t193427, NM(154), SITE(121534), t193428, uint32_t(2)); }); });
(void)({ const Value t193430 = P14_78893; ({ const Value t193431[] = {({ const Value t193432[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3403, undefined, t193432, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t193430, NM(154), SITE(121535), t193431, uint32_t(3)); }); });
(void)({ const Value t193433 = P14_78893; ({ const Value t193434[] = {({ const Value t193435[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3402, undefined, t193435, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193433, NM(154), SITE(121536), t193434, uint32_t(2)); }); });
Value c2_78899 = TX(11217);
(void)({ const Value t193436 = P14_78893; ({ const Value t193437[] = {c2_78899, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t193436, NM(154), SITE(121537), t193437, uint32_t(2)); }); });
(void)f13387(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_78893);
(void)({ const Value t193438 = P14_78893; ({ const Value t193439[] = {c2_78899, Value(0.6), TX(1408), Value(0.9)}; invoke(t193438, NM(156), SITE(121538), t193439, uint32_t(4)); }); });
(void)({ const Value t193440 = P14_78893; ({ const Value t193441[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t193440, NM(542), SITE(121539), t193441, uint32_t(4)); }); });
Value u_78900 = TX(11218);
(void)({ const Value t193442 = P14_78893; ({ const Value t193443[] = {u_78900, TX(1408)}; invoke(t193442, NM(169), SITE(121540), t193443, uint32_t(2)); }); });
(void)({ const Value t193444 = P14_78893; ({ const Value t193445[] = {TX(11219), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t193444, NM(1709), SITE(121541), t193445, uint32_t(4)); }); });
(void)f13387(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_78893);
(void)({ const Value t193446 = P14_78893; ({ const Value t193447[] = {TX(11220), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t193446, NM(169), SITE(121542), t193447, uint32_t(2)); }); });
(void)({ const Value t193448 = P14_78893; ({ const Value t193449[] = {TX(11220), Value(0.3), TX(1408), Value(0.8)}; invoke(t193448, NM(1709), SITE(121543), t193449, uint32_t(4)); }); });
Value f3_78901 = TX(11221);
(void)({ const Value t193450 = P14_78893; ({ const Value t193451[] = {f3_78901, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193450, NM(154), SITE(121544), t193451, uint32_t(2)); }); });
(void)({ const Value t193452 = P14_78893; ({ const Value t193453[] = {f3_78901, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t193452, NM(192), SITE(121545), t193453, uint32_t(4)); }); });
(void)({ const Value t193454 = P14_78893; ({ const Value t193455[] = {({ const Value t193456[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3402, undefined, t193456, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t193454, NM(154), SITE(121546), t193455, uint32_t(3)); }); });
(void)({ const Value t193457 = P14_78893; ({ const Value t193458[] = {({ const Value t193459[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3403, undefined, t193459, uint32_t(3)); }), TX(1408)}; invoke(t193457, NM(169), SITE(121547), t193458, uint32_t(2)); }); });
(void)({ const Value t193460 = P14_78893; ({ const Value t193461[] = {({ const Value t193462[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3403, undefined, t193462, uint32_t(3)); }), TX(22)}; invoke(t193460, NM(169), SITE(121548), t193461, uint32_t(2)); }); });
(void)({ const Value t193463 = P14_78893; ({ const Value t193464[] = {({ const Value t193465[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3403, undefined, t193465, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t193463, NM(1710), SITE(121549), t193464, uint32_t(4)); }); });
for (Walk t193466(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t193466.next();) { Value y_78928 = t193466.now();
(void)({ const Value t193467 = P14_78893; ({ const Value t193468[] = {glue({TX(8303), y_78928, TX(2296), Value((less(y_78928, Value(50.0), 0) ? (82.6 - ((num(y_78928) - 44.0) * 0.5)) : 78.4)), TX(25), y_78928}), Value(0.35), TX(1408), Value(0.8)}; invoke(t193467, NM(1709), SITE(121550), t193468, uint32_t(4)); }); });
}
(void)({ const Value t193469[] = {P14_78893, TX(11222), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.35), TX(1339), Value(0.7)}), listed({Value(0.7), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.35)})})}; call(G.side4_3408, undefined, t193469, uint32_t(5)); });
return undefined;
}
// plain9 119318
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79986 = c[0]; Value L2_79987 = c[1]; Value X_79988 = c[2]; Value t200695 = c[3]; if (t200695.undef()) t200695 = Value(object()); Value o_79989 = t200695; 
const Value t200697 = listOf(({ const Value t200696[] = {P14_79986, L2_79987, X_79988, o_79989}; call(G.gap2_3483, undefined, t200696, uint32_t(4)); })); Value x_79990 = element(t200697, 0.0); Value y_79991 = element(t200697, 1.0); double a2_79992 = (num(x_79990) * num(({ const Value t200698 = get(o_79989, NM(2428), SITE(124192)); !t200698.none() ? t200698 : Value(0.66); }))); double b_79993 = (num(x_79990) * num(({ const Value t200699 = get(o_79989, NM(1641), SITE(124193)); !t200699.none() ? t200699 : Value(0.46); }))); Value q2_79994 = ({ const Value t200700 = get(o_79989, NM(598), SITE(124194)); !t200700.none() ? t200700 : Value(0.0); });
if (truthy(({ const Value t200701 = get(o_79989, NM(38), SITE(124195)); truthy(t200701) ? t200701 : get(get(P14_79986, NM(80), SITE(124196)), NM(355), SITE(124197)); }))) {
(void)({ const Value t200702[] = {P14_79986, ({ const Value t200703[] = {Value(a2_79992), q2_79994, Value(b_79993), Value((num(y_79991) - 2.0)), ({ const Value t200704 = get(o_79989, NM(3001), SITE(124198)); truthy(t200704) ? t200704 : Value(0.0); })}; call(G.between4_3493, undefined, t200703, uint32_t(5)); }), q2_79994, y_79991, ({ const Value t200705 = get(o_79989, NM(38), SITE(124199)); truthy(t200705) ? t200705 : Value(0.05); })}; call(G.raise_3486, undefined, t200702, uint32_t(5)); });
}
(void)({ const Value t200706[] = {P14_79986, ({ const Value t200707[] = {Value(a2_79992), q2_79994, Value(b_79993), Value((num(y_79991) - 2.0)), ({ const Value t200708 = get(o_79989, NM(3001), SITE(124200)); truthy(t200708) ? t200708 : Value(0.0); })}; call(G.two5_3491, undefined, t200707, uint32_t(5)); }), ({ const Value t200709 = get(o_79989, NM(154), SITE(124201)); !t200709.none() ? t200709 : Value(0.3); })}; call(G.fold_3485, undefined, t200706, uint32_t(3)); });
if (truthy(get(o_79989, NM(3002), SITE(124202)))) {
(void)({ const Value t200710[] = {P14_79986, Value((num(x_79990) * 0.42)), get(o_79989, NM(3002), SITE(124203))}; call(G.jets_3490, undefined, t200710, uint32_t(3)); });
}
return listed({x_79990, y_79991});
}
// draw 121144
Value w13736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80984 = c[0]; Value K_80985 = c[1]; Value st4_80986 = c[2]; Value s2_80987 = c[3]; 
(void)({ const double t203239 = 0.0; set(self, NM(3034), Value(t203239), SITE(125816)); t203239; });
(void)({ const Value t203240 = self; ({ const Value t203241[] = {A3_80984, K_80985, s2_80987}; invoke(t203240, NM(2369), SITE(125817), t203241, uint32_t(3)); }); });
const Value t203243 = ({ const Value t203242 = get(self, NM(278), SITE(125818)); !truthy(t203242) ? t203242 : made(SHAPE(1930), {get(self, NM(278), SITE(125819)), get(A3_80984, NM(32), SITE(125820))}); }); needObject(t203243); Value gl_80988 = get(t203243, NM(278), SITE(125821)); Value w_80989 = get(t203243, NM(32), SITE(125822)); Value here3_80990 = get(K_80985, NM(91), SITE(125823)); Value q2_80991 = made(SHAPE(1931), {get(st4_80986, NM(93), SITE(125824)), ({ const Value t203244 = get(here3_80990, NM(69), SITE(125825)); truthy(t203244) ? t203244 : Value(0.0); }), get(here3_80990, NM(70), SITE(125826)), Value(1.0)}); Value l_80992 = (truthy(get(A3_80984, NM(291), SITE(125830))) ? ({ Value t203245 = add(s2_80987, Value(1.0)); Value t203246 = add(s2_80987, Value(G.FAR10_3545)); Value t203247 = get(st4_80986, NM(94), SITE(125827)); f4110(w_80989, t203245, t203246, t203247, get(st4_80986, NM(93), SITE(125828))); }) : ({ Value t203248 = add(s2_80987, Value(1.0)); Value t203249 = add(s2_80987, Value(G.FAR10_3545)); f22(w_80989, t203248, t203249, get(st4_80986, NM(94), SITE(125829)), q2_80991); }));
if (!truthy(lengthOf(l_80992, SITE(125831)))) {
{
if (truthy(({ const Value t203254 = get(self, NM(93), SITE(125832)); !truthy(t203254) ? t203254 : Value((({ const Value t203250 = self; const Value t203252 = get(t203250, NM(1748), SITE(125833)); const double t203253 = (num(t203252) + 1.0); set(t203250, NM(1748), Value(t203253), SITE(125834)); t203253; }) > 1200.0)); }))) {
(void)({ const Value t203255 = self; invoke(t203255, NM(881), SITE(125835), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t203256 = 0.0; set(self, NM(1748), Value(t203256), SITE(125836)); t203256; });
Value key7_80993 = ({ Value t203258 = ({ Value t203257 = get(get(w_80989, NM(62), SITE(125837)), NM(1), SITE(125838)); add(t203257, (less(get(q2_80991, NM(70), SITE(125840)), Value(21.0), 1) ? TX(504) : (less(get(q2_80991, NM(70), SITE(125839)), Value(8.0), 0) ? TX(1592) : TX(26)))); }); add(t203258, (less(get(q2_80991, NM(69), SITE(125841)), Value(0.25), 1) ? TX(1374) : TX(26))); });
if (!truthy(get(self, NM(93), SITE(125842)))) {
{
(void)({ const Value t203263 = ({ const Value t203259 = gl_80988; ({ const Value t203260[] = {Value(({ double t203261 = G.W2_3539; (t203261 * G.COLS4_3543); })), Value(({ double t203262 = G.H4_3540; (t203262 * G.KINDS_203); }))}; invoke(t203259, NM(1283), SITE(125843), t203260, uint32_t(2)); }); }); set(self, NM(93), t203263, SITE(125844)); t203263; });
(void)({ const double t203264 = 0.0; set(self, NM(86), Value(t203264), SITE(125845)); t203264; });
(void)({ const Value t203265 = key7_80993; set(self, NM(167), t203265, SITE(125846)); t203265; });
}
}
if ((!equal(key7_80993, get(self, NM(167), SITE(125847))) && ({ Value t203266 = get(self, NM(86), SITE(125848)); less(t203266, Value((G.KINDS_203 * 2.0)), 3); }))) {
{
(void)({ const Value t203267 = key7_80993; set(self, NM(167), t203267, SITE(125849)); t203267; });
(void)({ const double t203268 = 0.0; set(self, NM(86), Value(t203268), SITE(125850)); t203268; });
(void)({ const double t203269 = 1.0; set(self, NM(1599), Value(t203269), SITE(125851)); t203269; });
}
}
if (({ Value t203270 = get(self, NM(86), SITE(125852)); less(t203270, Value(G.KINDS_203), 0); })) {
{
(void)({ const Value t203271 = self; ({ const Value t203272[] = {get(w_80989, NM(62), SITE(125853)), Value(({ const Value t203273 = self; const double t203275 = num(get(t203273, NM(86), SITE(125854))); const double t203276 = (t203275 + 1.0); set(t203273, NM(86), Value(t203276), SITE(125855)); t203275; })), q2_80991}; invoke(t203271, NM(1345), SITE(125856), t203272, uint32_t(3)); }); });
if (({ Value t203277 = get(self, NM(86), SITE(125857)); equal(t203277, Value(G.KINDS_203)); })) {
{
(void)({ const double t203278 = (G.KINDS_203 * 2.0); set(self, NM(86), Value(t203278), SITE(125858)); t203278; });
(void)({ const double t203279 = 0.0; set(self, NM(1599), Value(t203279), SITE(125859)); t203279; });
}
}
}
}
if ((({ Value t203280 = get(self, NM(86), SITE(125860)); less(t203280, Value(G.KINDS_203), 0); }) && !truthy(get(self, NM(1599), SITE(125861))))) {
return Value(0.0);
}
const Value t203281 = A3_80984; needObject(t203281); Value T4_80994 = get(t203281, NM(1405), SITE(125862)); Value eye3_80995 = get(t203281, NM(772), SITE(125863)); Value d_80996 = get(self, NM(755), SITE(125864));
for (Walk t203282(l_80992); t203282.next();) { Value p_81000 = t203282.now();
{
Value e_81001 = ({ const Value t203283 = T4_80994; ({ const Value t203284[] = {get(p_81000, NM(76), SITE(125865)), Value(object())}; invoke(t203283, NM(6), SITE(125866), t203284, uint32_t(2)); }); });
(void)({ const double t203288 = ({ Value t203287 = ({ Value t203286 = get(e_81001, NM(0), SITE(125867)); add(t203286, Value(({ double t203285 = std::cos(num(get(e_81001, NM(100), SITE(125868)))); (t203285 * num(get(p_81000, NM(80), SITE(125869)))); }))); }); (num(t203287) - num(element(eye3_80995, 0.0))); }); set(p_81000, NM(0), Value(t203288), SITE(125870)); t203288; });
(void)({ const double t203292 = ({ Value t203291 = ({ const Value t203289 = w_80989; ({ const Value t203290[] = {get(p_81000, NM(76), SITE(125871))}; invoke(t203289, NM(338), SITE(125872), t203290, uint32_t(1)); }); }); (num(t203291) - num(element(eye3_80995, 1.0))); }); set(p_81000, NM(33), Value(t203292), SITE(125873)); t203292; });
(void)({ const double t203296 = ({ Value t203295 = ({ Value t203294 = get(e_81001, NM(74), SITE(125874)); add(t203294, Value(({ double t203293 = std::sin(num(get(e_81001, NM(100), SITE(125875)))); (t203293 * num(get(p_81000, NM(80), SITE(125876)))); }))); }); (num(t203295) - num(element(eye3_80995, 2.0))); }); set(p_81000, NM(32), Value(t203296), SITE(125877)); t203296; });
(void)({ const double t203298 = ({ Value t203297 = get(p_81000, NM(0), SITE(125878)); Jhypot(num(t203297), num(get(p_81000, NM(32), SITE(125879)))); }); set(p_81000, NM(305), Value(t203298), SITE(125880)); t203298; });
(void)({ const double t203300 = ({ double t203299 = std::sin(num(get(e_81001, NM(100), SITE(125881)))); (t203299 * num(get(p_81000, NM(85), SITE(125882)))); }); set(p_81000, NM(933), Value(t203300), SITE(125883)); t203300; });
(void)({ const double t203302 = ({ double t203301 = (-std::cos(num(get(e_81001, NM(100), SITE(125884))))); (t203301 * num(get(p_81000, NM(85), SITE(125885)))); }); set(p_81000, NM(3036), Value(t203302), SITE(125886)); t203302; });
}
}
(void)({ const Value t203303 = l_80992; ({ const Value t203304[] = {Value(function(w13737, "", 2, {}, 2))}; invoke(t203303, NM(21), SITE(125887), t203304, uint32_t(1)); }); });
double j_80997 = 0.0;
if (({ Value t203305 = lengthOf(l_80992, SITE(125888)); less(t203305, Value(G.MOST12_3544), 1); })) {
(void)({ const Value t203306 = l_80992; ({ const Value t203307[] = {Value(0.0), Value(({ Value t203308 = lengthOf(l_80992, SITE(125889)); (num(t203308) - G.MOST12_3544); }))}; invoke(t203306, NM(284), SITE(125890), t203307, uint32_t(2)); }); });
}
for (Walk t203309(l_80992); t203309.next();) { Value p_81004 = t203309.now();
{
if ((({ Value t203310 = get(p_81004, NM(305), SITE(125891)); less(t203310, Value(G.FAR10_3545), 1); }) || less(get(p_81004, NM(305), SITE(125892)), Value(1.4), 0))) {
continue;
}
Value a2_81005 = ({ const Value t203311 = get(p_81004, NM(305), SITE(125893)); truthy(t203311) ? t203311 : Value(1.0); }); double ex_81006 = ((-num(get(p_81004, NM(0), SITE(125894)))) / num(a2_81005)); double ez_81007 = ((-num(get(p_81004, NM(32), SITE(125895)))) / num(a2_81005)); double to_81008 = ({ double t203312 = (num(get(p_81004, NM(933), SITE(125896))) * ex_81006); (t203312 + (num(get(p_81004, NM(3036), SITE(125897))) * ez_81007)); }); double step3_81009 = (({ Value t203314 = get(p_81004, NM(79), SITE(125899)); equal(t203314, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t203313 = get(p_81004, NM(79), SITE(125898)); (num(t203313) / G.TAU54_3546); }), 1.0) + 1.0), 1.0)); double cx_81010 = (-ez_81007); double cz_81011 = ex_81006;
Value f3_81012 = undefined; double flip4_81013 = 1.0;
if (({ Value t203315 = get(p_81004, NM(79), SITE(125900)); equal(t203315, ({ 0.0; undefined; })); })) {
{
(void)(f3_81012 = Value(20.0));
(void)(flip4_81013 = ((({ double t203316 = (num(get(p_81004, NM(933), SITE(125901))) * cx_81010); (t203316 + (num(get(p_81004, NM(3036), SITE(125902))) * cz_81011)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_81008) > 0.8) && !equal(get(p_81004, NM(84), SITE(125903)), TX(45)))) {
(void)(f3_81012 = Value(21.0));
}
}
} else {
if ((to_81008 > 0.74)) {
(void)(f3_81012 = Value(std::floor((step3_81009 * 6.0))));
} else {
if ((to_81008 < (-0.74))) {
(void)(f3_81012 = Value((6.0 + std::floor((step3_81009 * 6.0)))));
} else {
{
(void)(f3_81012 = Value((12.0 + std::floor((step3_81009 * 8.0)))));
(void)(flip4_81013 = ((({ double t203317 = (num(get(p_81004, NM(933), SITE(125904))) * cx_81010); (t203317 + (num(get(p_81004, NM(3036), SITE(125905))) * cz_81011)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t203318 = f3_81012; set(p_81004, NM(154), t203318, SITE(125906)); t203318; });
(void)({ const double t203319 = flip4_81013; set(p_81004, NM(953), Value(t203319), SITE(125907)); t203319; });
double u0_81014 = ({ Value t203320 = add(f3_81012, Value(0.02)); (num(t203320) / G.COLS4_3543); }); double u1_81015 = ({ Value t203321 = add(f3_81012, Value(0.98)); (num(t203321) / G.COLS4_3543); }); double v0_81016 = ({ Value t203322 = get(p_81004, NM(86), SITE(125908)); (num(t203322) / G.KINDS_203); }); double v1_81017 = ({ Value t203323 = add(get(p_81004, NM(86), SITE(125909)), Value(1.0)); (num(t203323) / G.KINDS_203); }); double x02_81018 = ((-G.WIDE9_3542) / 2.0); double x12_81019 = (G.WIDE9_3542 / 2.0); double y02_81020 = ({ double t203324 = ((-5.0) / G.H4_3540); (t203324 * G.HIGH2_3541); }); double y12_81021 = ({ double t203326 = G.HIGH2_3541; (t203326 - ({ double t203325 = (5.0 / G.H4_3540); (t203325 * G.HIGH2_3541); })); });
for (Walk t203327(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t203327.next();) { const Value t203328 = listOf(t203327.now()); Value u_81022 = element(t203328, 0.0); Value v_81023 = element(t203328, 1.0);
{
double X_81024 = (truthy(u_81022) ? x12_81019 : x02_81018);
(void)({ double t203331 = ({ const double t203329 = j_80997; j_80997 = (t203329 + 1.0); t203329; }); ({ const Value t203330 = add(get(p_81004, NM(0), SITE(125910)), Value((cx_81010 * X_81024))); put(d_80996, Value(t203331), t203330); t203330; }); });
(void)({ double t203335 = ({ const double t203333 = j_80997; j_80997 = (t203333 + 1.0); t203333; }); ({ const Value t203334 = ({ Value t203332 = get(p_81004, NM(33), SITE(125911)); add(t203332, Value((truthy(v_81023) ? y02_81020 : y12_81021))); }); put(d_80996, Value(t203335), t203334); t203334; }); });
(void)({ double t203338 = ({ const double t203336 = j_80997; j_80997 = (t203336 + 1.0); t203336; }); ({ const Value t203337 = add(get(p_81004, NM(32), SITE(125912)), Value((cz_81011 * X_81024))); put(d_80996, Value(t203338), t203337); t203337; }); });
(void)({ double t203342 = ({ const double t203340 = j_80997; j_80997 = (t203340 + 1.0); t203340; }); ({ const double t203341 = (({ double t203339 = (truthy(u_81022) ? 1.0 : 0.0); (t203339 == ((flip4_81013 > 0.0) ? 1.0 : 0.0)); }) ? u1_81015 : u0_81014); put(d_80996, Value(t203342), Value(t203341)); t203341; }); });
(void)({ double t203345 = ({ const double t203343 = j_80997; j_80997 = (t203343 + 1.0); t203343; }); ({ const double t203344 = (truthy(v_81023) ? v1_81017 : v0_81016); put(d_80996, Value(t203345), Value(t203344)); t203344; }); });
}
}
}
}
if (!truthy(j_80997)) {
return Value(0.0);
}
(void)({ const Value t203346 = self; ({ const Value t203347[] = {A3_80984, l_80992}; invoke(t203346, NM(3037), SITE(125913), t203347, uint32_t(2)); }); });
(void)({ const Value t203348 = gl_80988; ({ const Value t203349[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t203348, NM(150), SITE(125914), t203349, uint32_t(2)); }); });
Value D9_80998 = ({ const Value t203353 = ({ Value t203351; t203351 = ({ const Value t203352 = get(gl_80988, NM(3027), SITE(125915)); if (t203352.none()) goto L203350; get(t203352, NM(3028), SITE(125916)); }); L203350: t203351; }); truthy(t203353) ? t203353 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_80999 = ({ Value t203356 = ({ const Value t203354[] = {w_80989, s2_80987}; call(G.glowOf_209, undefined, t203354, uint32_t(2)); }); (num(t203356) * num(({ const Value t203355 = get(get(K_80985, NM(190), SITE(125917)), NM(179), SITE(125918)); truthy(t203355) ? t203355 : Value(0.0); }))); });
(void)({ const Value t203357 = gl_80988; ({ const Value t203358[] = {TX(12624), (truthy(get(A3_80984, NM(291), SITE(125921))) ? ({ const Value t203359 = get(A3_80984, NM(291), SITE(125919)); ({ const Value t203360[] = {s2_80987}; invoke(t203359, NM(300), SITE(125920), t203360, uint32_t(1)); }); }) : listed({add(element(D9_80998, 0.0), Value((0.4 * g_80999))), add(element(D9_80998, 1.0), Value((0.335 * g_80999))), add(element(D9_80998, 2.0), Value((0.25 * g_80999)))}))}; invoke(t203357, NM(150), SITE(125922), t203358, uint32_t(2)); }); });
(void)({ const Value t203361 = gl_80988; ({ const Value t203362[] = {TX(12625), listed({Value(0.0), Value(0.0), Value(G.FAR10_3545), Value(0.0)})}; invoke(t203361, NM(150), SITE(125923), t203362, uint32_t(2)); }); });
(void)({ const Value t203363 = gl_80988; ({ const Value t203364[] = {get(self, NM(93), SITE(125924))}; invoke(t203363, NM(887), SITE(125925), t203364, uint32_t(1)); }); });
(void)({ const Value t203365 = gl_80988; ({ const Value t203366[] = {TX(2248), d_80996, Value(j_80997)}; invoke(t203365, NM(757), SITE(125926), t203366, uint32_t(3)); }); });
return lengthOf(l_80992, SITE(125927));
}
// beam2 121815
Value w13778(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_81292 = c.fn->held_()[0]; const Value K_81293 = c.fn->held_()[1]; const Value L2_81294 = c.fn->held_()[2];  Value o_81296 = c[0]; 
return ({ const Value t204210 = self; ({ const Value t204211[] = {o_81296, A3_81292, K_81293, L2_81294}; invoke(t204210, NM(206), SITE(126780), t204211, uint32_t(4)); }); });
}
// unit 122025
Value w13799(const Call& c) { (void)c;     Value c2_81467 = c[0]; 
return listed({Value((num(element(c2_81467, 0.0)) / 255.0)), Value((num(element(c2_81467, 1.0)) / 255.0)), Value((num(element(c2_81467, 2.0)) / 255.0))});
}
// v 122812
Value w13880(const Call& c) { (void)c;     Value t_81924 = c[0]; 
return ({ const Value t205992 = get(t_81924, NM(2439), SITE(128378)); !t205992.none() ? t205992 : Value(20.0); });
}
// function 123314
Value w13938(const Call& c) { (void)c;     Value c3_82178 = c[0]; 
return ({ const bool t206373 = equal(get(c3_82178, NM(107), SITE(128695)), TX(12718)); !t206373 ? Value(t206373) : get(c3_82178, NM(1852), SITE(128696)); });
}
// function 123948
Value w14023(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_82667 = c.fn->held_()[0];  Value p_82669 = c[0]; Value i_82670 = c[1]; 
return listed({Value(({ Value t207448 = element(p_82669, 0.0); (num(t207448) * num(get(self, NM(81), SITE(129594)))); })), element(p_82669, 1.0), Value((equal(i_82670, Value(0.0)) || equal(i_82670, Value((num(lengthOf(a2_82667, SITE(129595))) - 1.0)))))});
}
// function 124734
Value w14081(const Call& c) { (void)c;   const Value u_82873 = c.fn->held_()[0]; const Value v_82874 = c.fn->held_()[1];  const Value t208478 = listOf(c[0]); Value a2_82875 = element(t208478, 0.0); Value b_82876 = element(t208478, 1.0); 
return listed({add(u_82873, a2_82875), add(v_82874, b_82876)});
}
// crank4 125031
Value w14101(const Call& c) { (void)c;     Value D9_82935 = c[0]; Value b_82936 = c[1]; Value h4_82937 = c[2]; Value x_82938 = c[3]; Value y_82939 = c[4]; Value t208823 = c[5]; if (t208823.undef()) t208823 = TX(2336); Value col_82940 = t208823; Value t208824 = c[6]; if (t208824.undef()) t208824 = TX(1408); Value tip2_82941 = t208824; 
(void)({ const Value t208825 = D9_82935; ({ const Value t208826[] = {({ const Value t208827 = D9_82935; ({ const Value t208828[] = {b_82936, h4_82937, Value(2.4)}; invoke(t208827, NM(40), SITE(130273), t208828, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208825, NM(154), SITE(130274), t208826, uint32_t(4)); }); });
(void)({ const Value t208829 = D9_82935; ({ const Value t208830[] = {({ const Value t208831 = D9_82935; ({ const Value t208832[] = {b_82936, h4_82937, Value(2.4)}; invoke(t208831, NM(40), SITE(130275), t208832, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208829, NM(306), SITE(130276), t208830, uint32_t(5)); }); });
(void)({ const Value t208833 = D9_82935; ({ const Value t208834[] = {listed({listed({b_82936, h4_82937}), listed({add(b_82936, x_82938), add(h4_82937, y_82939)})}), Value(1.7), col_82940, Value(1.0), Value(3.0)}; invoke(t208833, NM(156), SITE(130277), t208834, uint32_t(5)); }); });
(void)({ const Value t208835 = D9_82935; ({ const Value t208836[] = {listed({listed({Value((num(b_82936) - 0.3)), h4_82937}), listed({Value((num(add(b_82936, x_82938)) - 0.3)), add(h4_82937, y_82939)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t208835, NM(156), SITE(130278), t208836, uint32_t(5)); }); });
(void)({ const Value t208837 = D9_82935; ({ const Value t208838[] = {({ const Value t208839 = D9_82935; ({ const Value t208840[] = {add(b_82936, x_82938), add(h4_82937, y_82939), Value(2.0)}; invoke(t208839, NM(40), SITE(130279), t208840, uint32_t(3)); }); }), tip2_82941, Value(1.0), Value(6.0)}; invoke(t208837, NM(154), SITE(130280), t208838, uint32_t(4)); }); });
(void)({ const Value t208841 = D9_82935; ({ const Value t208842[] = {({ const Value t208843 = D9_82935; ({ const Value t208844[] = {add(b_82936, x_82938), add(h4_82937, y_82939), Value(2.0)}; invoke(t208843, NM(40), SITE(130281), t208844, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208841, NM(306), SITE(130282), t208842, uint32_t(5)); }); });
return undefined;
}
// function 125856
Value w14170(const Call& c) { Globals& G = *now_; (void)c;   const Value x_83200 = c.fn->held_()[0];  Value a2_83218 = c[0]; Value b_83219 = c[1]; Value r_83220 = c[2]; Value s2_83221 = c[3]; 
(void)({ const Value t209891 = x_83200; ({ const Value t209892[] = {add(a2_83218, r_83220), b_83219}; invoke(t209891, NM(139), SITE(131029), t209892, uint32_t(2)); }); });
(void)({ const Value t209893 = x_83200; ({ const Value t209894[] = {a2_83218, b_83219, r_83220, s2_83221, Value(0.0), Value(0.0), Value(G.TAU56_3694)}; invoke(t209893, NM(133), SITE(131030), t209894, uint32_t(7)); }); });
return undefined;
}
// net 126066
Value w14186(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_3796;
}
// engine 126105
Value w14220(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_5945;
}
// arc 126290
Value w14273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83317 = c[0]; Value b_83318 = c[1]; Value r_83319 = c[2]; Value u_83320 = c[3]; Value v_83321 = c[4]; Value s2_83322 = c[5]; Value w_83323 = c[6]; 
Value x_83324 = get(self, NM(0), SITE(131117));
(void)({ const Value t210021 = x_83324; invoke(t210021, NM(132), SITE(131118), nullptr, uint32_t(0)); });
(void)({ const Value t210022 = x_83324; ({ const Value t210023[] = {a2_83317, b_83318, r_83319, u_83320, v_83321}; invoke(t210022, NM(146), SITE(131119), t210023, uint32_t(5)); }); });
(void)({ const Value t210024 = self; ({ const Value t210025[] = {s2_83322, w_83323}; invoke(t210024, NM(196), SITE(131120), t210025, uint32_t(2)); }); });
return undefined;
}
// function 126702
Value w14315(const Call& c) { Globals& G = *now_; (void)c;   const double L2_83489 = num(c.fn->held_()[0]); const Value n3_83486 = c.fn->held_()[1];  Value p2_83490 = c[0]; 
return ({ const Value t210497[] = {p2_83490, Value(L2_83489), (equal(n3_83486, Value(10.0)) ? TX(3790) : TX(3757))}; call(G.spanner_3748, undefined, t210497, uint32_t(3)); });
}
// dust 127768
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value o_83937 = c[0]; Value u_83938 = c[1]; 
bool leg3_83939 = (Jmod(num(u_83938), 2.2) > 1.1); double w_83940 = (std::sin(((num(u_83938) * G.TAU60_3810) * 2.6)) * 0.06);
(void)({ const Value t211521[] = {o_83937, Value((G.STAND2_3835 - (0.03 * double(leg3_83939)))), Value((leg3_83939 ? 26.0 : 6.0)), Value((leg3_83939 ? 30.0 : 22.0)), (leg3_83939 ? TX(13237) : TX(3613)), (leg3_83939 ? TX(13238) : TX(3613))}; call(G.pose2_3851, undefined, t211521, uint32_t(6)); });
(void)({ const Value t211522 = o_83937; const Value t211523 = Value(10.0); const Value t211524 = element(t211522, t211523); const Value t211525 = add(t211524, Value(w_83940)); put(t211522, t211523, t211525); t211525; });
(void)({ const Value t211526 = o_83937; const Value t211527 = Value(12.0); const Value t211528 = element(t211526, t211527); const double t211529 = (num(t211528) - w_83940); put(t211526, t211527, Value(t211529)); t211529; });
return undefined;
}
// function 129787
Value w14574(const Call& c) { (void)c;   const Value lh_84764 = c.fn->held_()[0];  Value p_84773 = c[0]; 
return Value(less(element(p_84773, 1.0), lh_84764, 3));
}
// arm 129851
Value w14582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84813 = c[0]; Value ox_84814 = c[1]; Value y_84815 = c[2]; Value k_84816 = c[3]; 
Value f3_84817 = get(self, NM(3182), SITE(134302)); Value d_84818 = get(self, NM(826), SITE(134303)); double s2_84819 = ({ Value t214358 = ({ const Value t214356[] = {Value((num(get(f3_84817, NM(93), SITE(134304))) * 3.0))}; call(G.ease9_3818, undefined, t214356, uint32_t(1)); }); (num(t214358) * (1.0 - num(({ const Value t214357[] = {Value(((num(get(f3_84817, NM(93), SITE(134305))) * 3.0) - 11.0))}; call(G.ease9_3818, undefined, t214357, uint32_t(1)); })))); }); bool far6_84820 = equal(get(get(self, NM(99), SITE(134306)), NM(892), SITE(134307)), TX(6451)); bool plane2_84821 = equal(get(self, NM(9), SITE(134308)), TX(7993)); double l_84822 = ({ Value t214360 = ({ const Value t214359 = get(get(self, NM(99), SITE(134309)), NM(607), SITE(134310)); truthy(t214359) ? t214359 : Value((equal(get(get(self, NM(99), SITE(134311)), NM(892), SITE(134312)), TX(12659)) ? (-25.0) : 0.0)); }); (num(t214360) * G.D5_3811); }); Value sx_84823 = ({ Value t214361 = element(get(self, NM(512), SITE(134313)), 0.0); add(t214361, Value((truthy(d_84818) ? 0.22 : (std::sin(l_84822) * G.TR3_3834)))); }); Value sy_84824 = (plane2_84821 ? add(element(({ const Value t214362 = self; ({ const Value t214363[] = {element(get(self, NM(512), SITE(134314)), 0.0), get(get(self, NM(99), SITE(134315)), NM(38), SITE(134316))}; invoke(t214362, NM(607), SITE(134317), t214363, uint32_t(2)); }); }), 1.0), Value(0.02)) : (!truthy(d_84818) ? Value((num(({ Value t214364 = element(get(self, NM(512), SITE(134318)), 1.0); add(t214364, Value((std::cos(l_84822) * G.TR3_3834))); })) - 0.02)) : (far6_84820 ? Value((num(get(get(self, NM(2929), SITE(134319)), NM(401), SITE(134320))) - 0.12)) : ({ const Value t214365[] = {element(d_84818, 2.0), element(d_84818, 3.0), Value(0.66)}; call(G.mix13_3817, undefined, t214365, uint32_t(3)); })))); Value up6_84825 = ({ Value t214368 = ({ const Value t214366[] = {Value((-0.1)), Value(0.58), Value(s2_84819)}; call(G.mix13_3817, undefined, t214366, uint32_t(3)); }); add(t214368, Value((equal(get(f3_84817, NM(9), SITE(134322)), TX(13244)) ? (std::sin((({ Value t214367 = get(f3_84817, NM(93), SITE(134321)); (num(t214367) * G.TAU60_3810); }) * 2.0)) * 0.06) : 0.0))); }); double w_84826 = (equal(get(f3_84817, NM(9), SITE(134324)), TX(940)) ? (std::sin((({ Value t214369 = get(f3_84817, NM(93), SITE(134323)); (num(t214369) * G.TAU60_3810); }) * 1.6)) * 0.13) : 0.04);
if ((s2_84819 < 0.02)) {
return undefined;
}
(void)({ const Value t214370 = x_84813; invoke(t214370, NM(54), SITE(134325), nullptr, uint32_t(0)); });
if ((far6_84820 || plane2_84821)) {
{
(void)({ const Value t214371 = x_84813; invoke(t214371, NM(132), SITE(134326), nullptr, uint32_t(0)); });
(void)({ const Value t214372 = x_84813; ({ const Value t214373[] = {Value((num(ox_84814) - (5.0 * num(k_84816)))), Value((num(y_84815) - (9.0 * num(k_84816)))), Value((14.0 * num(k_84816))), Value((((9.0 - num((plane2_84821 ? Value((num(sy_84824) - 0.02)) : get(get(self, NM(2929), SITE(134327)), NM(401), SITE(134328))))) + 0.04) * num(k_84816)))}; invoke(t214372, NM(227), SITE(134329), t214373, uint32_t(4)); }); });
(void)({ const Value t214374 = x_84813; invoke(t214374, NM(254), SITE(134330), nullptr, uint32_t(0)); });
}
}
{ double i_84831 = 0.0;
for (; (i_84831 < 2.0); (i_84831 = (i_84831 + 1.0))) {
{
(void)({ const Value t214376 = (truthy(i_84831) ? G.SUIT3_3815 : G.INK7_3813); set(x_84813, NM(131), t214376, SITE(134331)); t214376; });
(void)({ const double t214378 = ({ double t214377 = (0.085 * num(k_84816)); (t214377 + (truthy(i_84831) ? 0.0 : 2.2)); }); set(x_84813, NM(135), Value(t214378), SITE(134332)); t214378; });
(void)({ const Value t214379 = x_84813; invoke(t214379, NM(132), SITE(134333), nullptr, uint32_t(0)); });
(void)({ const Value t214380 = x_84813; ({ const Value t214381[] = {f14583(sx_84823, ox_84814, k_84816), Value(f14584(sy_84824, y_84815, k_84816))}; invoke(t214380, NM(139), SITE(134334), t214381, uint32_t(2)); }); });
(void)({ const Value t214382 = x_84813; ({ const Value t214383[] = {f14583(add(sx_84823, Value(0.16)), ox_84814, k_84816), Value(f14584(add(sy_84824, Value((num(up6_84825) * 0.45))), y_84815, k_84816))}; invoke(t214382, NM(138), SITE(134335), t214383, uint32_t(2)); }); });
(void)({ const Value t214384 = x_84813; ({ const Value t214385[] = {f14583(add(add(sx_84823, Value(0.08)), Value(w_84826)), ox_84814, k_84816), Value(f14584(add(sy_84824, up6_84825), y_84815, k_84816))}; invoke(t214384, NM(138), SITE(134336), t214385, uint32_t(2)); }); });
(void)({ const Value t214386 = x_84813; invoke(t214386, NM(136), SITE(134337), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t214387 = G.INK7_3813; set(x_84813, NM(49), t214387, SITE(134338)); t214387; });
(void)({ const Value t214388 = x_84813; invoke(t214388, NM(132), SITE(134339), nullptr, uint32_t(0)); });
(void)({ const Value t214389 = x_84813; ({ const Value t214390[] = {f14583(add(add(sx_84823, Value(0.08)), Value(w_84826)), ox_84814, k_84816), Value(f14584(add(add(sy_84824, up6_84825), Value(0.04)), y_84815, k_84816)), Value(Jmax(1.6, (0.055 * num(k_84816)))), Value(0.0), Value(G.TAU60_3810)}; invoke(t214389, NM(146), SITE(134340), t214390, uint32_t(5)); }); });
(void)({ const Value t214391 = x_84813; invoke(t214391, NM(134), SITE(134341), nullptr, uint32_t(0)); });
(void)({ const Value t214392 = x_84813; invoke(t214392, NM(61), SITE(134342), nullptr, uint32_t(0)); });
return undefined;
}
// function 131583
Value w14717(const Call& c) { (void)c;     Value h4_85720 = c[0]; 
return element(h4_85720, 0.0);
}
// write 131609
Value w14724(const Call& c) { (void)c;     Value k_85729 = c[0]; Value v_85730 = c[1]; 
{ try {
(void)({ const Value t216935 = global(NM(3291), SITE(136792)); ({ const Value t216936[] = {k_85729, ({ const Value t216937 = global(NM(2315), SITE(136793)); ({ const Value t216938[] = {v_85730}; invoke(t216937, NM(2316), SITE(136794), t216938, uint32_t(1)); }); })}; invoke(t216935, NM(3294), SITE(136795), t216936, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t216934) { (void)t216934; 
return Value(false);
} }
}
// function 131966
Value w14785(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_85860 = num(c.fn->held_()[0]); const Value inp_85858 = c.fn->held_()[1]; const Value t_85829 = c.fn->held_()[2]; const Value k_85859 = c.fn->held_()[3];   
if ((g_85860 >= 0.0)) {
(void)({ Value t217385 = get(t_85829, NM(2168), SITE(137237)); ({ const double t217384 = num(get(inp_85858, NM(470), SITE(137236))); put(t217385, Value(g_85860), Value(t217384)); t217384; }); });
} else {
(void)({ const double t217386 = num(get(inp_85858, NM(470), SITE(137238))); put(t_85829, k_85859, Value(t217386)); t217386; });
}
(void)({ const Value t217387 = self; invoke(t217387, NM(54), SITE(137239), nullptr, uint32_t(0)); });
return undefined;
}
// doused 132651
Value w14836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_86000 = get(self, NM(907), SITE(137882));
if (truthy(({ const Value t218026 = get(n3_86000, NM(2265), SITE(137883)); truthy(t218026) ? t218026 : Value((!truthy(get(n3_86000, NM(1211), SITE(137884))) && !truthy(get(get(n3_86000, NM(2201), SITE(137885)), NM(1211), SITE(137886))))); }))) {
return undefined;
}
(void)({ const bool t218027 = true; set(n3_86000, NM(2265), Value(t218027), SITE(137887)); t218027; });
(void)({ const bool t218028 = false; set(n3_86000, NM(1211), Value(t218028), SITE(137888)); t218028; });
(void)({ const Value t218029 = null; set(n3_86000, NM(3364), t218029, SITE(137889)); t218029; });
if ((less(get(self, NM(1999), SITE(137890)), Value(0.0), 1) && !truthy(get(n3_86000, NM(1915), SITE(137891))))) {
{
(void)({ const double t218030 = Jmin(num(get(self, NM(1999), SITE(137892))), 0.5); set(self, NM(1999), Value(t218030), SITE(137893)); t218030; });
(void)({ const double t218031 = Jmin(num(get(self, NM(1416), SITE(137894))), 3.0); set(self, NM(1416), Value(t218031), SITE(137895)); t218031; });
return ({ const Value t218032 = self; ({ const Value t218033[] = {Value(0.8), Value(3.0), listed({TX(13477), TX(13472)}), made(SHAPE(2069), {Value(0.15), Value(0.8)})}; invoke(t218032, NM(3348), SITE(137896), t218033, uint32_t(4)); }); });
}
}
double w_86001 = (truthy(({ const Value t218038 = ({ const Value t218034 = get(self, NM(1323), SITE(137897)); ({ const Value t218035[] = {Value(function(w14837, "", 1, {self}, 2))}; invoke(t218034, NM(8), SITE(137898), t218035, uint32_t(1)); }); }); truthy(t218038) ? t218038 : ({ const Value t218036 = get(self, NM(418), SITE(137899)); ({ const Value t218037[] = {Value(function(w14838, "", 1, {}, 2))}; invoke(t218036, NM(8), SITE(137900), t218037, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t218039 = self; ({ const Value t218040[] = {Value(0.2)}; invoke(t218039, NM(3099), SITE(137901), t218040, uint32_t(1)); }); });
(void)({ const Value t218043 = ({ const Value t218041 = get(self, NM(418), SITE(137902)); ({ const Value t218042[] = {Value(function(w14839, "", 1, {}, 2))}; invoke(t218041, NM(4), SITE(137903), t218042, uint32_t(1)); }); }); set(self, NM(418), t218043, SITE(137904)); t218043; });
(void)({ const Value t218044 = self; ({ const Value t218045[] = {Value(3.0), listed({TX(955), TX(955), TX(13485)}), made(SHAPE(2069), {Value(0.6), Value(w_86001)})}; invoke(t218044, NM(2579), SITE(137905), t218045, uint32_t(3)); }); });
(void)({ const Value t218046 = self; ({ const Value t218047[] = {Value((num(get(self, NM(1010), SITE(137906))) * 0.5)), Value(2.0), listed({TX(1203), TX(13471)}), made(SHAPE(2066), {Value((w_86001 + 2.0))})}; invoke(t218046, NM(3348), SITE(137907), t218047, uint32_t(4)); }); });
return undefined;
}
// may 132929
Value w14865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_86099 = c[0]; Value t218495 = c[1]; if (t218495.undef()) t218495 = Value(0.0); Value pri_86100 = t218495; 
Value k_86101 = element(G.KIND11_3967, g_86099);
return ({ const Value t218501 = ({ const Value t218498 = ({ const Value t218496 = k_86101; !truthy(t218496) ? t218496 : element(get(self, NM(1752), SITE(138305)), g_86099); }); !truthy(t218498) ? t218498 : Value(({ Value t218497 = get(self, NM(1010), SITE(138306)); less(t218497, element(k_86101, 2.0), 3); })); }); !truthy(t218501) ? t218501 : Value((less(pri_86100, Value(1.0), 1) || ({ Value t218500 = get(self, NM(93), SITE(138307)); less(t218500, ({ const Value t218499 = element(get(self, NM(433), SITE(138308)), g_86099); !t218499.none() ? t218499 : Value((-1.0)); }), 3); }))); });
}
// function 133138
Value w14903(const Call& c) { (void)c;      
return null;
}
// function 133264
Value w14914(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_86260 = c[0]; 
(void)({ const Value t219115 = b_86260; set(self, NM(540), t219115, SITE(138961)); t219115; });
(void)({ const bool t219116 = false; set(self, NM(2965), Value(t219116), SITE(138962)); t219116; });
return undefined;
}
// function 133340
Value w14950(const Call& c) { Globals& G = *now_; (void)c;     Value e_86311 = c[0]; 
return Value((({ double t219385 = ({ Value t219382 = ({ const Value t219380[] = {e_86311, TX(6082), TX(12735), TX(6085)}; call(G.at9_3983, undefined, t219380, uint32_t(4)); }); (num(t219382) * num(({ Value t219381 = get(e_86311, NM(292), SITE(139096)); add(t219381, Value((0.8 * num(get(e_86311, NM(3417), SITE(139097)))))); }))); }); (t219385 * num(add(Value(0.25), ({ const Value t219383 = e_86311; ({ const Value t219384[] = {Value(35.0), Value(130.0)}; invoke(t219383, NM(368), SITE(139098), t219384, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133380
Value w14987(const Call& c) { (void)c;     Value e_86348 = c[0]; 
return Value((({ Value t219655 = ({ const Value t219651 = e_86348; ({ const Value t219652[] = {TX(185)}; invoke(t219651, NM(6), SITE(139230), t219652, uint32_t(1)); }); }); (num(t219655) * num(({ const Value t219653 = e_86348; ({ const Value t219654[] = {Value((-1.0)), Value(4.0)}; invoke(t219653, NM(350), SITE(139231), t219654, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133613
Value w15153(const Call& c) { (void)c;     Value e_86522 = c[0]; 
return Value((({ double t220666 = ({ Value t220663 = ({ const Value t220659 = e_86522; ({ const Value t220660[] = {TX(1708), TX(13498)}; invoke(t220659, NM(6), SITE(139694), t220660, uint32_t(2)); }); }); (num(t220663) * num(({ const Value t220661 = e_86522; ({ const Value t220662[] = {Value((-2.0)), Value(3.0)}; invoke(t220661, NM(350), SITE(139695), t220662, uint32_t(2)); }); }))); }); (t220666 * num(({ const Value t220664 = e_86522; ({ const Value t220665[] = {Value(78.0), Value(265.0)}; invoke(t220664, NM(368), SITE(139696), t220665, uint32_t(2)); }); }))); }) * 0.7));
}
// function 133699
Value w15234(const Call& c) { (void)c;     Value e_86603 = c[0]; 
return Value(({ double t221213 = ({ double t221211 = (0.4 * num(({ const Value t221207 = e_86603; ({ const Value t221208[] = {TX(168), TX(97), TX(13183)}; invoke(t221207, NM(6), SITE(140000), t221208, uint32_t(3)); }); }))); (t221211 + (0.7 * num(({ const Value t221209 = e_86603; ({ const Value t221210[] = {Value(1500.0)}; invoke(t221209, NM(173), SITE(140001), t221210, uint32_t(1)); }); })))); }); (t221213 * ({ double t221212 = (0.4 + (0.8 * num(get(e_86603, NM(3417), SITE(140002))))); (t221212 + (0.9 * num(get(e_86603, NM(292), SITE(140003))))); })); }));
}
// wave 133839
Value w15301(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_86680 = c.fn->held_()[0];  Value p_86696 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t221797[] = {({ const Value t221798[] = {Value(77.0), Value(3.0), Value((num(get(S37_86680, NM(93), SITE(140361))) / num(p_86696)))}; call(G.noise_30, undefined, t221798, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4003, undefined, t221797, uint32_t(3)); })))));
}
// function 134332
Value w15365(const Call& c) { (void)c;     const Value t222750 = listOf(c[0]); Value k_86954 = element(t222750, 0.0); Value L2_86955 = element(t222750, 1.0); Value w_86956 = element(t222750, 2.0); 
return listed({k_86954, add(L2_86955, Value((20.0 * std::log10(num(w_86956)))))});
}
// open10 135813
static Sleeper g15518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value take3_87560 = c.fn->held_()[0]; const Value on13_87556 = c.fn->held_()[1]; const Value more7_87559 = c.fn->held_()[2]; Value who4_87579 = c[0]; Value name_87580 = c[1]; 
Value j_87581 = (co_await Wait{({ const Value t224894[] = {f15515(add(name_87580, TX(13626)))}; call(global(NM(1213), SITE(143349)), undefined, t224894, uint32_t(1)); })});
if (!truthy(get(j_87581, NM(1220), SITE(143350)))) {
co_return undefined;
}
Value d_87582 = (co_await Wait{({ const Value t224895 = j_87581; invoke(t224895, NM(1221), SITE(143351), nullptr, uint32_t(0)); })}); Value files_87583 = ({ const Value t224896 = get(d_87582, NM(506), SITE(143352)); truthy(t224896) ? t224896 : listed({add(name_87580, TX(13493))}); }); Value all6_87584 = ({ const Value t224897 = global(NM(2), SITE(143353)); ({ const Value t224898[] = {({ const Value t224899 = get(d_87582, NM(3329), SITE(143354)); truthy(t224899) ? t224899 : d_87582; })}; invoke(t224897, NM(3), SITE(143355), t224898, uint32_t(1)); }); });
(void)(co_await Wait{({ const Value t224900[] = {who4_87579, element(files_87583, 0.0), f15519(Value(0.0), all6_87584), ({ const Value t224901 = get(d_87582, NM(1552), SITE(143356)); truthy(t224901) ? t224901 : Value(24000.0); })}; call(take3_87560, undefined, t224900, uint32_t(4)); })});
for (Walk t224902(({ const Value t224903 = get(d_87582, NM(2911), SITE(143357)); truthy(t224903) ? t224903 : Value(array()); })); t224902.next();) { Value n3_87588 = t224902.now();
if (truthy(call(on13_87556, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t224906 = ({ const Value t224904[] = {who4_87579, element(files_87583, n3_87588), f15519(n3_87588, all6_87584), ({ const Value t224905 = get(d_87582, NM(1552), SITE(143358)); truthy(t224905) ? t224905 : Value(24000.0); })}; call(take3_87560, undefined, t224904, uint32_t(4)); }); ({ const Value t224907[] = {Value(function(w15521, "", 1, {files_87583, n3_87588}, 2))}; invoke(t224906, NM(2313), SITE(143359), t224907, uint32_t(1)); }); })});
}
}
(void)({ const Value t224910 = ({ const Value t224908 = files_87583; ({ const Value t224909[] = {Value(1.0)}; invoke(t224908, NM(187), SITE(143360), t224909, uint32_t(1)); }); }); ({ const Value t224911[] = {Value(function(w15522, "", 2, {d_87582, more7_87559, who4_87579, all6_87584}, 2))}; invoke(t224910, NM(12), SITE(143361), t224911, uint32_t(1)); }); });
co_return undefined;
}
Value w15518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 135840
Value w15526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_87603 = c[0]; Box* g_87604 = box(c[1]); 
Value V3_87605 = element(get(self, NM(141), SITE(143371)), who4_87603);
if (!truthy(V3_87605)) {
return null;
}
if (truthy(({ const Value t224928 = g_87604->v; ({ const Value t224929[] = {TX(2624)}; invoke(t224928, NM(241), SITE(143372), t224929, uint32_t(1)); }); }))) {
{
const Value t224932 = listOf(({ const Value t224930 = g_87604->v; ({ const Value t224931[] = {TX(2624)}; invoke(t224930, NM(45), SITE(143373), t224931, uint32_t(1)); }); })); Value grp_87616 = element(t224932, 0.0); Value c2_87617 = ({ Value t224934; t224934 = ({ const Value t224935 = element(V3_87605, grp_87616); if (t224935.none()) goto L224933; ({ const Value t224936[] = {Value(function(w15527, "", 1, {Value(reinterpret_cast<uint64_t>(g_87604), 0)}, 2))}; invoke(t224935, NM(326), SITE(143374), t224936, uint32_t(1)); }); }); L224933: t224934; });
if (truthy(c2_87617)) {
return c2_87617;
}
(void)(g_87604->v = grp_87616);
}
}
Value l_87606 = element(V3_87605, g_87604->v);
if (!truthy(l_87606)) {
return (truthy(({ Value t224940 = G.ELSE_4047; element(t224940, g_87604->v); })) ? ({ const Value t224937 = self; ({ const Value t224938[] = {who4_87603, ({ Value t224939 = G.ELSE_4047; element(t224939, g_87604->v); })}; invoke(t224937, NM(887), SITE(143375), t224938, uint32_t(2)); }); }) : null);
}
Value lim9_87607 = ({ Value t224941 = G.LIMIT_4046; element(t224941, get(get(self, NM(150), SITE(143376)), NM(1010), SITE(143377))); }); Value tame_87608 = ({ const Value t224942 = l_87606; ({ const Value t224943[] = {Value(function(w15528, "", 1, {lim9_87607}, 2))}; invoke(t224942, NM(4), SITE(143378), t224943, uint32_t(1)); }); });
(void)(l_87606 = (truthy(lengthOf(tame_87608, SITE(143380))) ? tame_87608 : listed({({ const Value t224944 = l_87606; ({ const Value t224945[] = {Value(function(w15529, "", 2, {}, 2))}; invoke(t224944, NM(473), SITE(143379), t224945, uint32_t(1)); }); })})));
Value past_87609 = ({ const Value t224947 = get(self, NM(2963), SITE(143381)); const Value t224948 = add(who4_87603, g_87604->v); Value t224946 = element(t224947, t224948); if (!truthy(t224946)) { t224946 = Value(array()); put(t224947, t224948, t224946); } t224946; }); double keep4_87610 = std::floor((num(lengthOf(l_87606, SITE(143382))) * 0.7)); Value fresh4_87611 = ({ const Value t224949 = l_87606; ({ const Value t224950[] = {Value(function(w15530, "", 1, {past_87609, Value(keep4_87610)}, 2))}; invoke(t224949, NM(4), SITE(143383), t224950, uint32_t(1)); }); }); Value pool4_87612 = (truthy(lengthOf(fresh4_87611, SITE(143384))) ? fresh4_87611 : l_87606); Value w_87613 = ({ const Value t224951 = pool4_87612; ({ const Value t224952[] = {Value(function(w15531, "", 1, {self}, 2))}; invoke(t224951, NM(41), SITE(143385), t224952, uint32_t(1)); }); });
double r_87614 = ({ Value t224956 = ({ const Value t224953 = self; invoke(t224953, NM(1274), SITE(143386), nullptr, uint32_t(0)); }); (num(t224956) * num(({ const Value t224954 = w_87613; ({ const Value t224955[] = {Value(function(w15532, "", 2, {}, 2)), Value(0.0)}; invoke(t224954, NM(473), SITE(143387), t224955, uint32_t(2)); }); }))); }); double k_87615 = 0.0;
while ((({ double t224957 = k_87615; (t224957 < (num(lengthOf(pool4_87612, SITE(143388))) - 1.0)); }) && ((r_87614 = ({ double t224958 = r_87614; (t224958 - num(element(w_87613, k_87615))); })) > 0.0))) {
(k_87615 = (k_87615 + 1.0));
}
(void)({ const Value t224959 = past_87609; ({ const Value t224960[] = {get(element(pool4_87612, k_87615), NM(1), SITE(143389))}; invoke(t224959, NM(942), SITE(143390), t224960, uint32_t(1)); }); });
(void)({ const double t224961 = Jmin(num(lengthOf(past_87609, SITE(143391))), 40.0); set(past_87609, NM(7), Value(t224961), SITE(143392)); t224961; });
return element(pool4_87612, k_87615);
}
// hush 135940
Value w15562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t225179 = get(self, NM(155), SITE(143574)); ({ const Value t225180[] = {TX(13631)}; invoke(t225179, NM(2174), SITE(143575), t225180, uint32_t(1)); }); });
(void)({ const double t225181 = 0.0; set(self, NM(903), Value(t225181), SITE(143576)); t225181; });
return undefined;
}
// way 135954
Value w15566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_87708 = c[0]; Value f3_87709 = c[1]; 
if (truthy(({ const Value t225196 = get(f3_87709, NM(726), SITE(143583)); !truthy(t225196) ? t225196 : Value(!equal(who4_87708, TX(1621))); }))) {
return Value(array());
}
for (Walk t225197(get(f3_87709, NM(2501), SITE(143584))); t225197.next();) { Value l_87710 = t225197.now();
{
Value c2_87711 = ({ const Value t225198 = l_87710; ({ const Value t225199[] = {Value(function(w15567, "", 1, {who4_87708, self}, 2))}; invoke(t225198, NM(41), SITE(143585), t225199, uint32_t(1)); }); });
if (truthy(({ const Value t225200 = c2_87711; ({ const Value t225201[] = {Value(function(w15568, "", 1, {}, 2))}; invoke(t225200, NM(268), SITE(143586), t225201, uint32_t(1)); }); }))) {
return (truthy(get(f3_87709, NM(726), SITE(143588))) ? ({ const Value t225202 = c2_87711; ({ const Value t225203[] = {Value(function(w15569, "", 1, {}, 2))}; invoke(t225202, NM(41), SITE(143587), t225203, uint32_t(1)); }); }) : c2_87711);
}
}
}
return Value(array());
}
// function 136227
Value w15586(const Call& c) { (void)c;     Value a2_87780 = c[0]; 
return get(a2_87780, NM(2410), SITE(143946));
}
// line8 136616
Value f15610(Value l_87969, Value n3_87970, Value c2_87971, double lw_87972, Value x_87937, Value P14_87952) { 
(void)({ const Value t226037 = c2_87971; set(x_87937, NM(131), t226037, SITE(144325)); t226037; });
(void)({ const double t226038 = lw_87972; set(x_87937, NM(135), Value(t226038), SITE(144326)); t226038; });
(void)({ const Value t226039 = TX(70); set(x_87937, NM(129), t226039, SITE(144327)); t226039; });
(void)({ const Value t226040 = x_87937; invoke(t226040, NM(132), SITE(144328), nullptr, uint32_t(0)); });
bool on13_87973 = false;
for (Walk t226041(l_87969); t226041.next();) { const Value t226042 = listOf(t226041.now()); Value r_87974 = element(t226042, 0.0); Value q2_87975 = element(t226042, 1.0);
{
Value p_87976 = ({ const Value t226043[] = {r_87974, (truthy(n3_87970) ? Value(f15609(q2_87975, r_87974)) : q2_87975), n3_87970}; call(P14_87952, undefined, t226043, uint32_t(3)); });
if (on13_87973) { (void)({ const Value t226044 = x_87937; ({ Arr* t226045 = array(1); spread(t226045, p_87976); const Value t226045r = invoke(t226044, NM(138), SITE(144329), t226045->a, uint32_t(t226045->n)); keep(t226045); t226045r; }); });
 } else { (void)({ const Value t226046 = x_87937; ({ Arr* t226047 = array(1); spread(t226047, p_87976); const Value t226047r = invoke(t226046, NM(139), SITE(144330), t226047->a, uint32_t(t226047->n)); keep(t226047); t226047r; }); });
 }
(void)(on13_87973 = true);
}
}
(void)({ const Value t226048 = x_87937; invoke(t226048, NM(136), SITE(144331), nullptr, uint32_t(0)); });
return undefined;
}
// mouth 136810
Value f15624(Value a3_88067, double y2_88068, double d_88069, Value x_88047, Value k_88049, double r_88058) { Globals& G = *now_; 
(void)({ const Value t226266 = x_88047; invoke(t226266, NM(54), SITE(144525), nullptr, uint32_t(0)); });
(void)({ const Value t226267 = x_88047; ({ const Value t226268[] = {a3_88067, Value(y2_88068)}; invoke(t226267, NM(153), SITE(144526), t226268, uint32_t(2)); }); });
(void)({ const Value t226269 = x_88047; ({ const Value t226270[] = {Value(d_88069)}; invoke(t226269, NM(526), SITE(144527), t226270, uint32_t(1)); }); });
(void)({ const Value t226271 = TX(3602); set(x_88047, NM(49), t226271, SITE(144528)); t226271; });
(void)({ const Value t226272 = G.INK8_4055; set(x_88047, NM(131), t226272, SITE(144529)); t226272; });
(void)({ const double t226273 = 1.0; set(x_88047, NM(135), Value(t226273), SITE(144530)); t226273; });
(void)({ const Value t226274 = x_88047; invoke(t226274, NM(132), SITE(144531), nullptr, uint32_t(0)); });
(void)({ const Value t226275 = x_88047; ({ const Value t226276[] = {Value(0.0), Value(((-0.15) * num(k_88049)))}; invoke(t226275, NM(139), SITE(144532), t226276, uint32_t(2)); }); });
(void)({ const Value t226277 = x_88047; ({ const Value t226278[] = {Value(((-0.2) * num(k_88049))), Value(((-r_88058) / 2.0))}; invoke(t226277, NM(138), SITE(144533), t226278, uint32_t(2)); }); });
(void)({ const Value t226279 = x_88047; ({ const Value t226280[] = {Value(((-0.2) * num(k_88049))), Value((r_88058 / 2.0))}; invoke(t226279, NM(138), SITE(144534), t226280, uint32_t(2)); }); });
(void)({ const Value t226281 = x_88047; ({ const Value t226282[] = {Value(0.0), Value((0.15 * num(k_88049)))}; invoke(t226281, NM(138), SITE(144535), t226282, uint32_t(2)); }); });
(void)({ const Value t226283 = x_88047; invoke(t226283, NM(137), SITE(144536), nullptr, uint32_t(0)); });
(void)({ const Value t226284 = x_88047; invoke(t226284, NM(134), SITE(144537), nullptr, uint32_t(0)); });
(void)({ const Value t226285 = x_88047; invoke(t226285, NM(136), SITE(144538), nullptr, uint32_t(0)); });
(void)({ const Value t226286 = TX(13678); set(x_88047, NM(49), t226286, SITE(144539)); t226286; });
(void)({ const Value t226287 = x_88047; invoke(t226287, NM(132), SITE(144540), nullptr, uint32_t(0)); });
(void)({ const Value t226288 = x_88047; ({ const Value t226289[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_88049))), Value((0.15 * num(k_88049))), Value(0.0), Value(0.0), Value(G.TAU63_4053)}; invoke(t226288, NM(133), SITE(144541), t226289, uint32_t(7)); }); });
(void)({ const Value t226290 = x_88047; invoke(t226290, NM(134), SITE(144542), nullptr, uint32_t(0)); });
(void)({ const Value t226291 = x_88047; invoke(t226291, NM(61), SITE(144543), nullptr, uint32_t(0)); });
return undefined;
}
// function 137870
Value w15698(const Call& c) { (void)c;     Value l_88573 = c[0]; 
return get(l_88573, NM(18), SITE(145832));
}
// dials 142515
Value w16210(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89758 = c[0]; Value c2_89759 = c[1]; 
Value l_89760 = ({ const Value t231362[] = {c2_89759}; call(G.tuneLimits_4335, undefined, t231362, uint32_t(1)); }); Value o_89761 = Value(array());
for (Walk t231363(listed({listed({TX(4233), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4550)}), listed({TX(4510), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(4685)})})); t231363.next();) { const Value t231364 = listOf(t231363.now()); Value k_89762 = element(t231364, 0.0); Value list4_89763 = element(t231364, 1.0); Value name_89764 = element(t231364, 2.0);
if (({ Value t231365 = element(element(l_89760, k_89762), 1.0); less(t231365, Value((equal(k_89762, TX(4233)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t231366(list4_89763); t231366.next();) { Value v_89765 = t231366.now();
if (!equal(({ const Value t231370 = ({ Value t231368; t231368 = ({ const Value t231369 = get(c2_89759, NM(150), SITE(149285)); if (t231369.none()) goto L231367; element(t231369, k_89762); }); L231367: t231368; }); !t231370.none() ? t231370 : Value((equal(k_89762, TX(4233)) ? 0.0 : 1.0)); }), v_89765)) {
(void)({ const Value t231371 = o_89761; ({ const Value t231372[] = {({ const Value t231373[] = {glue({name_89764, TX(183), ((equal(k_89762, TX(4233)) && !truthy(v_89765)) ? TX(2987) : add(Value(Jround((num(v_89765) * 100.0))), TX(4425)))}), listed({TX(2555), get(c2_89759, NM(1), SITE(149286)), k_89762, v_89765}), made(SHAPE(638), {(equal(k_89762, TX(4233)) ? (less(v_89765, Value(0.2), 1) ? TX(14126) : (truthy(v_89765) ? TX(14127) : TX(26))) : (less(v_89765, Value(1.1), 1) ? TX(14128) : TX(26)))})}; call(G.ch_4359, undefined, t231373, uint32_t(3)); })}; invoke(t231371, NM(5), SITE(149287), t231372, uint32_t(1)); }); });
}
}
}
}
}
return o_89761;
}
// place4 142560
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89766 = c[0]; 
for (Walk t231374(listed({TX(3299), TX(3082), TX(13868)})); t231374.next();) { Value c2_89767 = t231374.now();
{
Value l_89768 = f4407(s2_89766, c2_89767); Value k_89769 = ({ const Value t231375 = l_89768; ({ const Value t231376[] = {Value(function(w16212, "", 1, {}, 2))}; invoke(t231375, NM(475), SITE(149288), t231376, uint32_t(1)); }); });
if (less(k_89769, Value(0.0), 3)) {
return glue({({ const Value t231377[] = {add(k_89769, Value(1.0))}; call(G.nth_4340, undefined, t231377, uint32_t(1)); }), TX(3206), get(element(G.CLASSES_4187, c2_89767), NM(18), SITE(149289))});
}
}
}
return TX(26);
}
// function 142646
Value w16236(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89798 = c.fn->held_()[0];  Value o_89812 = c[0]; Value k_89813 = c[1]; 
return ({ const Value t231545[] = {({ const Value t231546[] = {get(o_89812, NM(1752), SITE(149515))}; call(G.cap2_4214, undefined, t231546, uint32_t(1)); }), listed({TX(14177), k_89813}), made(SHAPE(2257), {get(o_89812, NM(603), SITE(149516)), glue({get(o_89812, NM(60), SITE(149517)), TX(14021), get(o_89812, NM(837), SITE(149518)), TX(14178), ({ const Value t231547[] = {Value(({ Value t231548 = get(o_89812, NM(828), SITE(149519)); (num(t231548) - num(get(o_89812, NM(603), SITE(149520)))); }))}; call(G.money_4150, undefined, t231547, uint32_t(1)); }), TX(14179)}), (less(lengthOf(get(s2_89798, NM(1817), SITE(149521)), SITE(149522)), Value(2.0), 3) ? TX(14017) : TX(26))})}; call(G.ch_4359, undefined, t231545, uint32_t(3)); });
}
// function 142649
Value w16238(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89798 = c.fn->held_()[0]; const Value refs_89802 = c.fn->held_()[1];  Value x_89819 = c[0]; 
return ({ const Value t231549[] = {get(get(x_89819, NM(524), SITE(149525)), NM(18), SITE(149526)), listed({TX(3372), get(x_89819, NM(107), SITE(149527))}), made(SHAPE(2258), {({ const Value t231551 = glue({get(get(x_89819, NM(524), SITE(149528)), NM(60), SITE(149529)), TX(183), ({ const Value t231550[] = {get(x_89819, NM(524), SITE(149530)), s2_89798}; call(G.paid_4364, undefined, t231550, uint32_t(2)); })}); invoke(t231551, NM(1025), SITE(149531), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t231552 = global(NM(39), SITE(149532)); ({ Arr* t231553 = array(1); spread(t231553, ({ Arr* t231554 = array(2); spread(t231554, ({ const Value t231559 = ({ const Value t231557 = ({ const Value t231555 = refs_89802; ({ const Value t231556[] = {Value(function(w16239, "", 1, {s2_89798, x_89819}, 2))}; invoke(t231555, NM(41), SITE(149533), t231556, uint32_t(1)); }); }); ({ const Value t231558[] = {Value(function(w16240, "", 1, {}, 2))}; invoke(t231557, NM(4), SITE(149534), t231558, uint32_t(1)); }); }); ({ const Value t231560[] = {Value(function(w16241, "", 1, {}, 2))}; invoke(t231559, NM(41), SITE(149535), t231560, uint32_t(1)); }); })); t231554->push(Value((truthy(get(get(x_89819, NM(524), SITE(149536)), NM(878), SITE(149537))) ? 0.0 : 1000000000.0))); Value{t231554}; })); const Value t231553r = invoke(t231552, NM(251), SITE(149538), t231553->a, uint32_t(t231553->n)); keep(t231553); t231553r; }); })), 1000000000.0))})}; call(G.go_4360, undefined, t231549, uint32_t(3)); });
}
// season 142731
Value w16281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89915 = c[0]; 
Value o_89916 = get(s2_89915, NM(454), SITE(149989)); Value k_89917 = ({ const Value t232004 = ({ const Value t232002 = ({ const Value t232000 = global(NM(2), SITE(149990)); ({ const Value t232001[] = {get(o_89916, NM(1839), SITE(149991))}; invoke(t232000, NM(3), SITE(149992), t232001, uint32_t(1)); }); }); ({ const Value t232003[] = {Value(function(w16282, "", 1, {}, 2))}; invoke(t232002, NM(4), SITE(149993), t232003, uint32_t(1)); }); }); ({ const Value t232005[] = {Value(function(w16283, "", 2, {}, 2))}; invoke(t232004, NM(21), SITE(149994), t232005, uint32_t(1)); }); }); Value c2_89918 = element(get(s2_89915, NM(1363), SITE(149995)), 0.0);
return made(SHAPE(2286), {TX(13705), (truthy(lengthOf(get(o_89916, NM(1829), SITE(149996)), SITE(149997))) ? TX(14344) : TX(26)), (truthy(get(o_89916, NM(2015), SITE(149999))) ? TX(14345) : glue({TX(14346), get(o_89916, NM(368), SITE(149998))})), ({ Value t232010 = (truthy(get(o_89916, NM(2015), SITE(150000))) ? TX(14347) : TX(26)); add(t232010, ({ const Value t232008 = ({ const Value t232006 = get(o_89916, NM(205), SITE(150001)); ({ const Value t232007[] = {Value(function(w16284, "", 1, {o_89916}, 2))}; invoke(t232006, NM(4), SITE(150002), t232007, uint32_t(1)); }); }); ({ const Value t232009[] = {TX(183)}; invoke(t232008, NM(42), SITE(150003), t232009, uint32_t(1)); }); })); }), ({ Arr* t232011 = array(2); spread(t232011, ({ const Value t232012 = k_89917; ({ const Value t232013[] = {Value(function(w16285, "", 1, {}, 2))}; invoke(t232012, NM(41), SITE(150004), t232013, uint32_t(1)); }); })); t232011->push(listed({TX(14348), ({ const Value t232014[] = {({ const Value t232015[] = {({ const Value t232016 = k_89917; ({ const Value t232017[] = {Value(function(w16286, "", 1, {}, 2))}; invoke(t232016, NM(41), SITE(150005), t232017, uint32_t(1)); }); })}; call(G.sum3_4149, undefined, t232015, uint32_t(1)); })}; call(G.money_4150, undefined, t232014, uint32_t(1)); })})); Value{t232011}; }), listed({made(SHAPE(636), {TX(14349), TX(14350), listed({({ const Value t232018[] = {TX(14351), listed({TX(3775), TX(608)}), made(SHAPE(2287), {Value(G.WINTERPAY_4201), Value(true)})}; call(G.ch_4359, undefined, t232018, uint32_t(3)); }), ({ const Value t232019[] = {TX(14352), listed({TX(3775), TX(14353)}), made(SHAPE(641), {(truthy(({ const Value t232025 = get(s2_89915, NM(1363), SITE(150009)); ({ const Value t232026[] = {Value(function(w16287, "", 1, {}, 2))}; invoke(t232025, NM(8), SITE(150010), t232026, uint32_t(1)); }); })) ? ({ const Value t232020[] = {element(({ const Value t232023 = ({ const Value t232021 = get(s2_89915, NM(1363), SITE(150006)); ({ const Value t232022[] = {Value(function(w16288, "", 1, {}, 2))}; invoke(t232021, NM(4), SITE(150007), t232022, uint32_t(1)); }); }); ({ const Value t232024[] = {Value(function(w16289, "", 2, {}, 2))}; invoke(t232023, NM(21), SITE(150008), t232024, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4345, undefined, t232020, uint32_t(1)); }) : Value(0.0)), TX(14354), (truthy(({ const Value t232027 = get(s2_89915, NM(1363), SITE(150011)); ({ const Value t232028[] = {Value(function(w16290, "", 1, {}, 2))}; invoke(t232027, NM(8), SITE(150012), t232028, uint32_t(1)); }); })) ? TX(26) : TX(3326))})}; call(G.ch_4359, undefined, t232019, uint32_t(3)); }), ({ const Value t232029[] = {TX(14355), listed({TX(3775), TX(146)}), made(SHAPE(641), {Value(G.SOUTH3_4202), glue({TX(14356), Value(Jround((num(get(({ const Value t232030[] = {s2_89915}; call(G.southern_4346, undefined, t232030, uint32_t(1)); }), NM(571), SITE(150013))) * 100.0))), TX(14357), ({ const Value t232031[] = {get(({ const Value t232032[] = {s2_89915}; call(G.southern_4346, undefined, t232032, uint32_t(1)); }), NM(828), SITE(150014))}; call(G.money_4150, undefined, t232031, uint32_t(1)); }), TX(14358)}), (truthy(({ const Value t232033 = get(s2_89915, NM(1363), SITE(150015)); ({ const Value t232034[] = {Value(function(w16291, "", 1, {}, 2))}; invoke(t232033, NM(8), SITE(150016), t232034, uint32_t(1)); }); })) ? TX(26) : TX(3329))})}; call(G.ch_4359, undefined, t232029, uint32_t(3)); })})})})});
}
// function 142773
Value w16322(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89935 = c.fn->held_()[0];  Value k2_89982 = c[0]; 
return ({ const Value t232361[] = {({ const Value t232362[] = {c2_89935, k2_89982}; call(G.ofWorth_4269, undefined, t232362, uint32_t(2)); })}; call(G.money_4150, undefined, t232361, uint32_t(1)); });
}
// startWord 142829
Value w16365(const Call& c) { (void)c;     Value rt_90053 = c[0]; Value pro2_90054 = c[1]; 
Value s2_90055 = ({ const Value t232621 = Value(std::fabs(num(rt_90053))); ({ const Value t232622[] = {Value(2.0)}; invoke(t232621, NM(145), SITE(150626), t232622, uint32_t(1)); }); }); Value when_90056 = (truthy(pro2_90054) ? TX(14541) : TX(14542));
return (less(rt_90053, Value((-0.25)), 0) ? glue({s2_90055, TX(14543), when_90056, TX(2624)}) : (less(rt_90053, Value((-0.05)), 0) ? glue({s2_90055, TX(14544)}) : (less(rt_90053, Value(0.0), 0) ? TX(14545) : (less(rt_90053, Value(0.06), 0) ? TX(14546) : (less(rt_90053, Value(0.2), 0) ? TX(26) : (less(rt_90053, Value(0.4), 0) ? glue({TX(14547), when_90056, TX(14548)}) : (less(rt_90053, Value(1.2), 0) ? glue({TX(14549), s2_90055, TX(14550), when_90056, TX(2624)}) : glue({s2_90055, TX(14551), when_90056, TX(2624)}))))))));
}
// function 142889
Value w16379(const Call& c) { Globals& G = *now_; (void)c;   const Value more7_90082 = c.fn->held_()[0];  Value l_90088 = c[0]; 
return Value(({ Value t232712 = ({ const Value t232711[] = {get(l_90088, NM(1), SITE(150747))}; call(G.landOf3_4275, undefined, t232711, uint32_t(1)); }); equal(t232712, get(more7_90082, NM(62), SITE(150748))); }));
}
// title 143065
Value w16404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_90172 = get(get(get(self, NM(3285), SITE(151089)), NM(616), SITE(151090)), NM(2158), SITE(151091));
return (truthy(get(r_90172, NM(385), SITE(151115))) ? (truthy(({ Value t232954; t232954 = ({ const Value t232955 = get(r_90172, NM(1577), SITE(151097)); if (t232955.none()) goto L232953; get(t232955, NM(1829), SITE(151098)); }); L232953: t232954; })) ? glue({get(get(r_90172, NM(1577), SITE(151092)), NM(1829), SITE(151093)), TX(2585), ({ const Value t232951 = G.U_107; ({ const Value t232952[] = {TX(2610), get(get(r_90172, NM(1577), SITE(151094)), NM(1463), SITE(151095)), Value(1.0)}; invoke(t232951, NM(81), SITE(151096), t232952, uint32_t(3)); }); }), TX(14562)}) : TX(14563)) : (truthy(get(get(r_90172, NM(304), SITE(151113)), NM(1968), SITE(151114))) ? glue({TX(14564), get(get(get(r_90172, NM(304), SITE(151099)), NM(1968), SITE(151100)), NM(18), SITE(151101)), (truthy(get(get(r_90172, NM(304), SITE(151109)), NM(59), SITE(151110))) ? ({ const Value t232956 = self; ({ const Value t232957[] = {get(r_90172, NM(304), SITE(151102))}; invoke(t232956, NM(431), SITE(151103), t232957, uint32_t(1)); }); }) : (truthy(get(get(r_90172, NM(304), SITE(151107)), NM(1921), SITE(151108))) ? glue({TX(14565), ({ const Value t232958 = get(get(r_90172, NM(304), SITE(151104)), NM(1921), SITE(151105)); ({ const Value t232959[] = {Value(2.0)}; invoke(t232958, NM(145), SITE(151106), t232959, uint32_t(1)); }); })}) : TX(26)))}) : add(({ const Value t232960[] = {made(SHAPE(2323), {made(SHAPE(2324), {get(get(r_90172, NM(304), SITE(151111)), NM(9), SITE(151112))})})}; call(G.dayOf3_4351, undefined, t232960, uint32_t(1)); }), TX(14566))));
}
// function 143767
Value w16471(const Call& c) { Globals& G = *now_; (void)c;   const double u_90295 = num(c.fn->held_()[0]);  Value p_90298 = c[0]; 
if ((u_90295 < 0.52)) {
(void)({ const Value t233269 = p_90298; ({ const Value t233270[] = {Value(0.0), Value((0.16 - ((4.9 * u_90295) * u_90295))), Value(0.008), Value(0.014), TX(14604), Value(0.0)}; invoke(t233269, NM(586), SITE(151497), t233270, uint32_t(6)); }); });
} else {
if ((u_90295 < 1.1)) {
{
double f3_90299 = ((u_90295 - 0.52) / 0.58);
(void)({ const Value t233271 = p_90298; ({ const Value t233272[] = {Value(0.0), Value(((-G.DEEP4_4388) + 0.2)), Value((0.12 * f3_90299)), Value((0.02 * f3_90299)), Value(0.0), glue({TX(14605), Value((0.6 * (1.0 - f3_90299))), TX(74)})}; invoke(t233271, NM(586), SITE(151498), t233272, uint32_t(6)); }); });
}
}
}
return undefined;
}
// lathe 144376
Value w16571(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4464;
}
// function 144401
Value w16588(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90547 = c[0]; 
(void)({ const Value t233866 = p2_90547; ({ const Value t233867[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t233866, NM(281), SITE(152062), t233867, uint32_t(3)); }); });
(void)({ const Value t233868[] = {p2_90547}; call(G.creeper_3729, undefined, t233868, uint32_t(1)); });
return undefined;
}
// highFor 144496
Value w16595(const Call& c) { (void)c;     Value G14_90564 = c[0]; Value t233886 = c[1]; if (t233886.undef()) t233886 = get(G14_90564, NM(176), SITE(152069)); Value H5_90565 = t233886; 
return Value(Jmax(0.42, ({ Value t233887 = add(H5_90565, Value(0.27)); (num(t233887) - num(get(G14_90564, NM(503), SITE(152070)))); })));
}
// function 144684
Value w16611(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90616 = c[0]; 
return ({ const Value t234089[] = {p2_90616}; call(G.star2_4467, undefined, t234089, uint32_t(1)); });
}
// function 145180
Value w16662(const Call& c) { (void)c;   const double a2_90749 = num(c.fn->held_()[0]);  Value q2_90761 = c[0]; Value r_90762 = c[1]; 
return Value(({ double t234462 = std::sin(num(add(Value(a2_90749), r_90762))); (t234462 - std::sin(num(add(Value(a2_90749), q2_90761)))); }));
}
// side5 145345
Value w16687(const Call& c) { (void)c;     Value G14_90850 = c[0]; 
return Value((truthy(get(G14_90850, NM(525), SITE(152603))) ? (-1.0) : 1.0));
}
// has 145590
Value w16764(const Call& c) { Globals& G = *now_; (void)c;      
return G.has7_4546;
}
// function 146019
Value w16809(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91018 = c[0]; 
if (!truthy(get(get(c2_91018, NM(81), SITE(152942)), NM(2102), SITE(152943)))) {
return undefined;
}
{ Box* n3_91019 = box(Value(0.0));
for (bool t235114 = false;; t235114 = true) { if (t235114) { n3_91019 = box(n3_91019->v); (n3_91019->v = Value((num(n3_91019->v) + 1.0)));
 } if (!less(n3_91019->v, Value(3.0), 0)) break;
{
Value u_91020 = ({ const Value t235115[] = {Value(({ double t235116 = (num(get(get(c2_91018, NM(81), SITE(152944)), NM(2102), SITE(152945))) * 1.6); (t235116 - (num(n3_91019->v) * 0.3)); }))}; call(G.clamp35_4509, undefined, t235115, uint32_t(1)); }); double a2_91021 = ({ double t235117 = (num(element(get(get(c2_91018, NM(601), SITE(152946)), NM(417), SITE(152947)), 0.0)) - 0.42); (t235117 - (num(n3_91019->v) * 0.42)); });
if (less(u_91020, Value(0.0), 1)) {
(void)({ const Value t235118 = get(c2_91018, NM(571), SITE(152948)); ({ const Value t235119[] = {({ const Value t235120 = c2_91018; ({ const Value t235121[] = {Value(a2_91021)}; invoke(t235120, NM(76), SITE(152949), t235121, uint32_t(1)); }); }), Value(({ Value t235125 = get(get(c2_91018, NM(2067), SITE(152950)), NM(799), SITE(152951)); (num(t235125) - ({ double t235124 = ({ double t235123 = (0.62 + (0.3 * num(u_91020))); (t235123 + (0.012 * std::sin(({ double t235122 = (num(get(c2_91018, NM(93), SITE(152952))) * 2.3); (t235122 + (num(n3_91019->v) * 2.0)); })))); }); (t235124 * num(get(get(c2_91018, NM(2067), SITE(152953)), NM(107), SITE(152954)))); })); })), Value(function(w16810, "", 1, {u_91020, Value(reinterpret_cast<uint64_t>(n3_91019), 0)}, 2))}; invoke(t235118, NM(6), SITE(152955), t235119, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 146092
Value w16822(const Call& c) { (void)c;   const Value u_91064 = c.fn->held_()[0]; const Value c2_91062 = c.fn->held_()[1]; Box* n3_91063 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_91065 = c[0]; 
return ({ const Value t235226 = p_91065; ({ const Value t235227[] = {Value(({ double t235229 = (num(u_91064) * 0.5); (t235229 + (0.05 * std::sin(num(({ Value t235228 = get(c2_91062, NM(93), SITE(153069)); add(t235228, Value((num(n3_91063->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_91064) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_91064))))}; invoke(t235226, NM(280), SITE(153070), t235227, uint32_t(5)); }); });
}
// function 146152
Value w16839(const Call& c) { (void)c;     Value c2_91104 = c[0]; 
return Value(!truthy(get(c2_91104, NM(1842), SITE(153137))));
}
// function 146714
Value w16873(const Call& c) { (void)c;   const Value q2_91203 = c.fn->held_()[0]; const Value c2_91202 = c.fn->held_()[1]; const Value d_91187 = c.fn->held_()[2];  Value p3_91204 = c[0]; 
return ({ const Value t235709 = p3_91204; ({ const Value t235710[] = {q2_91203, f16869(c2_91202, d_91187), Value(0.0)}; invoke(t235709, NM(755), SITE(153345), t235710, uint32_t(3)); }); });
}
// play 147656
Value w17062(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91691 = c.fn->held_()[0];  Value c2_91692 = c[0]; 
return ({ const Value t237069 = made(SHAPE(804), {G.seizes_6094, G.folds2_6095, G.cooks_6098, G.leaves3_6100}); const Value t237070 = element(t237069, get(d_91691, NM(107), SITE(154250))); ({ const Value t237071[] = {c2_91692, d_91691}; call(t237070, t237069, t237071, uint32_t(2)); }); });
}
// stream4 148724
Value w17115(const Call& c) { (void)c;     Value x_91839 = c[0]; Value X_91840 = c[1]; Value Y_91841 = c[2]; Value k_91842 = c[3]; Value t_91843 = c[4]; Value high4_91844 = c[5]; 
(void)({ const Value t237302 = TX(70); set(x_91839, NM(130), t237302, SITE(154400)); t237302; });
{ double i_91845 = 0.0;
for (; (i_91845 < 26.0); (i_91845 = (i_91845 + 1.0))) {
{
const Value t237304 = listOf(f46(t_91843, Value(5.0), Value(i_91845), Value(7.0))); Value u_91846 = element(t237304, 0.0); Value r_91847 = element(t237304, 1.0); double v_91848 = (1.1 + (1.5 * num(({ const Value t237305[] = {Value(1.0)}; call(r_91847, undefined, t237305, uint32_t(1)); })))); double h4_91849 = (0.1 + (0.5 * num(({ const Value t237306[] = {Value(2.0)}; call(r_91847, undefined, t237306, uint32_t(1)); })))); double a2_91850 = ((v_91848 * num(u_91846)) * 0.75); double b_91851 = ({ double t237307 = ((h4_91849 * num(u_91846)) * 0.6); (t237307 - (((1.1 * num(u_91846)) * num(u_91846)) * 0.5)); });
if ((b_91851 < (-num(high4_91844)))) {
continue;
}
(void)({ const Value t237308 = glue({TX(1465), Value(double(i32((225.0 - (95.0 * num(u_91846)))) | i32(0.0))), TX(25), Value(double(i32((150.0 - (110.0 * num(u_91846)))) | i32(0.0))), TX(25), Value((1.0 - num(u_91846))), TX(74)}); set(x_91839, NM(131), t237308, SITE(154401)); t237308; });
(void)({ const double t237309 = Jmax(1.0, (0.009 * num(k_91842))); set(x_91839, NM(135), Value(t237309), SITE(154402)); t237309; });
(void)({ const Value t237310 = x_91839; invoke(t237310, NM(132), SITE(154403), nullptr, uint32_t(0)); });
(void)({ const Value t237311 = x_91839; ({ const Value t237312[] = {add(X_91840, Value((a2_91850 * num(k_91842)))), Value((num(Y_91841) - (b_91851 * num(k_91842))))}; invoke(t237311, NM(139), SITE(154404), t237312, uint32_t(2)); }); });
(void)({ const Value t237313 = x_91839; ({ const Value t237314[] = {add(X_91840, Value(((a2_91850 + (0.09 * v_91848)) * num(k_91842)))), Value((num(Y_91841) - ((b_91851 + ((h4_91849 - (1.8 * num(u_91846))) * 0.05)) * num(k_91842))))}; invoke(t237313, NM(138), SITE(154405), t237314, uint32_t(2)); }); });
(void)({ const Value t237315 = x_91839; invoke(t237315, NM(136), SITE(154406), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at 148809
Value w17127(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91862 = c.fn->held_()[0];  Value t_91876 = c[0]; 
return ({ const Value t237346 = a2_91862; ({ const Value t237347[] = {Value(({ double t237348 = G.HALF7_4655; Jmax(t237348, num(add(t_91876, Value(G.HALF7_4655)))); }))}; invoke(t237346, NM(6), SITE(154428), t237347, uint32_t(1)); }); });
}
// function 149374
Value w17213(const Call& c) { (void)c;   const Value f3_92095 = c.fn->held_()[0];  Value p2_92098 = c[0]; 
return ({ const Value t237859 = p2_92098; ({ const Value t237860[] = {Value(0.0), Value(0.0), Value(function(w17214, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_92095)) * 5.0)))}; invoke(t237859, NM(404), SITE(154836), t237860, uint32_t(4)); }); });
}
// HOST 150233
Value w17342(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92435 = c[0]; 
return (truthy(element(G.OWN9_4621, room7_92435)) ? get(element(G.OWN9_4621, room7_92435), NM(2052), SITE(155749)) : room7_92435);
}
// function 150494
Value w17383(const Call& c) { (void)c;     Value q2_92529 = c[0]; 
return Value(!truthy(({ const Value t239380 = listed({TX(622), TX(3507), TX(3615), TX(1131)}); ({ const Value t239381[] = {get(q2_92529, NM(1), SITE(156260))}; invoke(t239380, NM(241), SITE(156261), t239381, uint32_t(1)); }); })));
}
// constructor 151671
Value w17588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_93097 = c[0]; Value el2_93098 = c[1]; Value snd_93099 = c[2]; 
(void)({ const Value t240911 = app_93097; set(self, NM(3285), t240911, SITE(157700)); t240911; });
(void)({ const Value t240912 = el2_93098; set(self, NM(290), t240912, SITE(157701)); t240912; });
(void)({ const Value t240913 = snd_93099; set(self, NM(870), t240913, SITE(157702)); t240913; });
Value b_93100 = ({ const Value t240916 = ({ const Value t240914 = global(NM(30), SITE(157703)); ({ const Value t240915[] = {TX(15238)}; invoke(t240914, NM(591), SITE(157704), t240915, uint32_t(1)); }); }); set(self, NM(204), t240916, SITE(157705)); t240916; });
(void)({ const Value t240917 = TX(15239); set(b_93100, NM(2209), t240917, SITE(157706)); t240917; });
(void)({ const Value t240918 = TX(15240); set(b_93100, NM(2213), t240918, SITE(157707)); t240918; });
(void)({ const Value t240921 = ({ const Value t240919 = b_93100; ({ const Value t240920[] = {TX(2250)}; invoke(t240919, NM(2231), SITE(157708), t240920, uint32_t(1)); }); }); set(self, NM(1956), t240921, SITE(157709)); t240921; });
(void)({ const Value t240925 = ({ const Value t240922[] = {({ const Value t240923 = b_93100; ({ const Value t240924[] = {TX(303)}; invoke(t240923, NM(2231), SITE(157710), t240924, uint32_t(1)); }); }), made(SHAPE(2460), {Value(function(w17589, "now", 0, {self}, 2)), Value(function(w17590, "sound", 0, {snd_93099}, 2)), Value(function(w17591, "hold", 0, {snd_93099}, 2)), Value(function(w17592, "tick", 1, {snd_93099}, 2))})}; construct(G.Film_4768, t240922, uint32_t(2)); }); set(self, NM(484), t240925, SITE(157711)); t240925; });
(void)({ Value t240927 = get(self, NM(484), SITE(157712)); ({ const Value t240926 = Value(function(w17593, "", 1, {app_93097, self}, 2)); set(t240927, NM(3715), t240926, SITE(157713)); t240926; }); });
(void)({ const Value t240928 = b_93100; ({ const Value t240929[] = {TX(4123), Value(function(w17594, "", 1, {self}, 2))}; invoke(t240928, NM(2214), SITE(157714), t240929, uint32_t(2)); }); });
return self;
}
// function 152055
Value w17644(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93315 = c[0]; 
return ({ const Value t241509[] = {p2_93315, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(3781), TX(3566)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(2401)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(15323), TX(15324)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(13040)})})}; call(G.tins_3761, undefined, t241509, uint32_t(2)); });
}
// label 152700
Value w17735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_93640 = ({ Value t242404; t242404 = ({ const Value t242405 = get(self, NM(2013), SITE(158630)); if (t242405.none()) goto L242403; ({ const Value t242406[] = {Value(function(w17736, "", 1, {self}, 2))}; invoke(t242405, NM(326), SITE(158631), t242406, uint32_t(1)); }); }); L242403: t242404; }); bool key7_93641 = ({ const bool t242411 = !!truthy(({ Value t242408; t242408 = get(({ const Value t242409 = get(self, NM(3285), SITE(158632)); const Value t242410 = get(t242409, NM(3747), SITE(158633)); if (t242410.none()) goto L242407; call(t242410, t242409, nullptr, uint32_t(0)); }), NM(415), SITE(158634)); L242407: t242408; })); set(self, NM(415), Value(t242411), SITE(158635)); t242411; });
for (Keys t242412(get(self, NM(3734), SITE(158636))); t242412.next();) { Value id_93643 = t242412.now();
{
(void)({ const Value t242413 = element(get(self, NM(3734), SITE(158637)), id_93643); ({ const Value t242414[] = {TX(4461), Value(toStr(Value(equal(id_93643, get(self, NM(171), SITE(158638))))))}; invoke(t242413, NM(2216), SITE(158639), t242414, uint32_t(2)); }); });
(void)({ const Value t242415 = get(element(get(self, NM(3734), SITE(158640)), id_93643), NM(43), SITE(158641)); ({ const Value t242416[] = {TX(2241), Value(equal(id_93643, ({ const Value t242417 = get(self, NM(171), SITE(158642)); truthy(t242417) ? t242417 : get(self, NM(1276), SITE(158643)); })))}; invoke(t242415, NM(44), SITE(158644), t242416, uint32_t(2)); }); });
}
}
(void)({ const Value t242418 = get(get(self, NM(204), SITE(158645)), NM(43), SITE(158646)); ({ const Value t242419[] = {TX(15437), Value(!!truthy(get(self, NM(171), SITE(158647))))}; invoke(t242418, NM(44), SITE(158648), t242419, uint32_t(2)); }); });
(void)({ const Value t242420 = get(get(self, NM(204), SITE(158649)), NM(43), SITE(158650)); ({ const Value t242421[] = {TX(15170), Value(((!!truthy(get(self, NM(171), SITE(158651))) && !truthy(get(self, NM(497), SITE(158652)))) && ({ Value t242423 = get(self, NM(93), SITE(158653)); less(t242423, ({ Value t242422 = G.END_4842; element(t242422, get(self, NM(171), SITE(158654))); }), 0); })))}; invoke(t242420, NM(44), SITE(158655), t242421, uint32_t(2)); }); });
(void)({ Value t242431 = get(self, NM(1956), SITE(158660)); ({ const Value t242430 = (truthy(s2_93640) ? glue({TX(15438), ({ const Value t242429 = ({ Value t242425; t242425 = ({ const Value t242426 = get(self, NM(3285), SITE(158656)); const Value t242427 = get(t242426, NM(1625), SITE(158657)); if (t242427.none()) goto L242424; ({ const Value t242428[] = {get(s2_93640, NM(60), SITE(158658))}; call(t242427, t242426, t242428, uint32_t(1)); }); }); L242424: t242425; }); !t242429.none() ? t242429 : get(s2_93640, NM(60), SITE(158659)); }), TX(15439), (key7_93641 ? TX(15440) : TX(15441)), TX(15442)}) : glue({TX(15443), (key7_93641 ? TX(15440) : TX(15441)), TX(15444)})); set(t242431, NM(2213), t242430, SITE(158661)); t242430; }); });
return undefined;
}
// walk3 154304
Value w17936(const Call& c) { Globals& G = *now_; (void)c;     Value p_94554 = c[0]; Value t_94555 = c[1]; Value who4_94556 = c[2]; Value way2_94557 = c[3]; Value t244715 = c[4]; if (t244715.undef()) t244715 = Value(object()); Value o_94558 = t244715; 
double i_94559 = 0.0;
while ((({ double t244716 = i_94559; (t244716 < (num(lengthOf(way2_94557, SITE(160459))) - 2.0)); }) && less(element(element(way2_94557, (i_94559 + 1.0)), 0.0), t_94555, 2))) {
(i_94559 = (i_94559 + 1.0));
}
const Value t244717 = listOf(listed({element(way2_94557, i_94559), element(way2_94557, (i_94559 + 1.0))})); Value a2_94560 = element(t244717, 0.0); Value b_94561 = element(t244717, 1.0); Value u_94562 = ({ const Value t244718[] = {Value(({ double t244720 = (num(t_94555) - num(element(a2_94560, 0.0))); (t244720 / Jmax(0.001, ({ Value t244719 = element(b_94561, 0.0); (num(t244719) - num(element(a2_94560, 0.0))); }))); }))}; call(G.clamp49_4905, undefined, t244718, uint32_t(1)); }); Value x_94563 = ({ const Value t244721[] = {element(a2_94560, 1.0), element(b_94561, 1.0), u_94562}; call(G.mix38_4906, undefined, t244721, uint32_t(3)); }); bool on13_94564 = ((less(u_94562, Value(0.0), 1) && less(u_94562, Value(1.0), 0)) && (std::fabs(({ Value t244722 = element(a2_94560, 1.0); (num(t244722) - num(element(b_94561, 1.0))); })) > 0.05)); Value dir_94565 = ((((std::fabs(({ Value t244725 = element(a2_94560, 1.0); (num(t244725) - num(element(b_94561, 1.0))); })) > 0.05) && (on13_94564 || less(u_94562, Value(1.0), 3))) && !truthy(({ const bool t244726 = less(u_94562, Value(1.0), 3); !t244726 ? Value(t244726) : get(o_94558, NM(85), SITE(160461)); }))) ? Value(Jsign(({ Value t244723 = element(b_94561, 1.0); (num(t244723) - num(element(a2_94560, 1.0))); }))) : ({ const Value t244724 = get(o_94558, NM(85), SITE(160460)); truthy(t244724) ? t244724 : Value(1.0); }));
(void)({ const Value t244727[] = {p_94554, x_94563, who4_94556, ({ Obj* t244728 = object(4); t244728->put(NM(93), t_94555); copyInto(t244728, o_94558); t244728->put(NM(85), dir_94565); copyInto(t244728, (on13_94564 ? made(SHAPE(2486), {Value(((num(x_94563) * 4.8) * num(dir_94565))), Value((truthy(get(o_94558, NM(10), SITE(160462))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t244728}; })}; call(G.man2_4914, undefined, t244727, uint32_t(4)); });
return x_94563;
}
// left 155514
Value f18134(Value p2_95160, double W6_95151, double H5_95152) { Globals& G = *now_; 
return ({ const Value t246324[] = {p2_95160, Value(W6_95151), Value(H5_95152), Value(10.0), Value(function(w18135, "", 1, {Value(W6_95151), Value(H5_95152)}, 2))}; call(G.page3_4935, undefined, t246324, uint32_t(5)); });
}
Value w18134(const Call& c) { (void)c; const double W6_95151 = num(c.fn->held_()[0]); const double H5_95152 = num(c.fn->held_()[1]); return Value(f18134(c[0], W6_95151, H5_95152)); }
// draw 156013
Value w18219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_95316 = c[0]; 
Value y_95317 = (truthy(stay_95316) ? ({ Value t246979; t246979 = ({ const Value t246982 = ({ const Value t246980 = get(self, NM(290), SITE(161727)); ({ const Value t246981[] = {TX(15947)}; invoke(t246980, NM(2231), SITE(161728), t246981, uint32_t(1)); }); }); if (t246982.none()) goto L246978; get(t246982, NM(2232), SITE(161729)); }); L246978: t246979; }) : Value(0.0));
(void)({ const Value t246983 = Value(array()); set(self, NM(83), t246983, SITE(161730)); t246983; });
Value s2_95318 = get(self, NM(81), SITE(161731));
Value p_95319 = undefined;
if (!truthy(s2_95318)) {
{
(void)({ const Value t246984 = null; set(self, NM(1476), t246984, SITE(161732)); t246984; });
(void)({ const Value t246985 = get(self, NM(331), SITE(161733)); invoke(t246985, NM(901), SITE(161734), nullptr, uint32_t(0)); });
(void)({ const Value t246986 = get(get(self, NM(290), SITE(161735)), NM(43), SITE(161736)); ({ const Value t246987[] = {TX(1117)}; invoke(t246986, NM(2239), SITE(161737), t246987, uint32_t(1)); }); });
(void)({ const Value t246988 = get(get(self, NM(290), SITE(161738)), NM(43), SITE(161739)); ({ const Value t246989[] = {TX(15948)}; invoke(t246988, NM(432), SITE(161740), t246989, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(3760), SITE(161741)), NM(204), SITE(161742)), NM(1746), SITE(161743)))) {
(void)({ const Value t246990 = get(self, NM(290), SITE(161744)); ({ const Value t246991[] = {get(get(self, NM(3760), SITE(161745)), NM(204), SITE(161746))}; invoke(t246990, NM(3768), SITE(161747), t246991, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(484), SITE(161748)), NM(171), SITE(161749)))) {
(void)({ const Value t246992 = get(self, NM(290), SITE(161750)); ({ const Value t246993[] = {get(get(self, NM(484), SITE(161751)), NM(204), SITE(161752))}; invoke(t246992, NM(2208), SITE(161753), t246993, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t246994 = get(get(self, NM(290), SITE(161754)), NM(43), SITE(161755)); ({ const Value t246995[] = {TX(15948)}; invoke(t246994, NM(2239), SITE(161756), t246995, uint32_t(1)); }); });
{
Value v_95321 = ({ const Value t246997 = ({ Arr* t246996 = array(2); t246996->push(s2_95318); spread(t246996, get(self, NM(6), SITE(161757))); const Value t246996r = call(G.view9_6044, undefined, t246996->a, uint32_t(t246996->n)); keep(t246996); t246996r; }); set(self, NM(141), t246997, SITE(161758)); t246997; });
if (!equal(get(v_95321, NM(1845), SITE(161759)), TX(3064))) {
(void)({ const Value t246998 = null; set(self, NM(1921), t246998, SITE(161760)); t246998; });
}
(void)(p_95319 = ({ const Value t247001 = ({ const Value t247000 = element(self, ({ Value t246999 = made(SHAPE(2541), {TX(3799), TX(3372), TX(3064), TX(494), TX(2571), TX(13705), TX(3365), TX(644)}); element(t246999, get(v_95321, NM(1845), SITE(161761))); })); truthy(t247000) ? t247000 : get(self, NM(73), SITE(161762)); }); ({ const Value t247002[] = {self, v_95321}; invoke(t247001, NM(272), SITE(161763), t247002, uint32_t(2)); }); }));
}
Value word3_95320 = (truthy(get(self, NM(1476), SITE(161765))) ? glue({TX(15949), ({ const Value t247003[] = {get(self, NM(1476), SITE(161764))}; call(G.h3_4949, undefined, t247003, uint32_t(1)); }), TX(4445)}) : TX(26));
(void)({ const Value t247004 = null; set(self, NM(1476), t247004, SITE(161766)); t247004; });
(void)({ Value t247012 = get(self, NM(290), SITE(161781)); ({ const Value t247011 = glue({TX(15950), (truthy(get(p_95319, NM(508), SITE(161767))) ? TX(26) : TX(3799)), TX(4410), (truthy(get(p_95319, NM(508), SITE(161771))) ? glue({TX(15951), ({ const Value t247005 = global(NM(2315), SITE(161768)); ({ const Value t247006[] = {get(p_95319, NM(508), SITE(161769))}; invoke(t247005, NM(2316), SITE(161770), t247006, uint32_t(1)); }); }), TX(15952)}) : TX(26)), TX(4385), (truthy(get(p_95319, NM(1301), SITE(161774))) ? glue({TX(15953), ({ const Value t247007[] = {get(p_95319, NM(1829), SITE(161772))}; call(G.h3_4949, undefined, t247007, uint32_t(1)); }), TX(15954)}) : ({ const Value t247008[] = {get(p_95319, NM(1829), SITE(161773))}; call(G.h3_4949, undefined, t247008, uint32_t(1)); })), (truthy(get(p_95319, NM(1477), SITE(161776))) ? glue({TX(15955), ({ const Value t247009[] = {get(p_95319, NM(1477), SITE(161775))}; call(G.h3_4949, undefined, t247009, uint32_t(1)); }), TX(15956)}) : TX(26)), TX(14572), (truthy(s2_95318) ? ({ const Value t247010 = self; invoke(t247010, NM(1882), SITE(161777), nullptr, uint32_t(0)); }) : TX(26)), TX(15957), word3_95320, get(p_95319, NM(31), SITE(161778)), TX(15958), (truthy(get(p_95319, NM(161), SITE(161780))) ? glue({TX(15959), get(p_95319, NM(161), SITE(161779)), TX(4396)}) : TX(26))}); set(t247012, NM(2213), t247011, SITE(161782)); t247011; }); });
{
Value t_95322 = ({ const Value t247013 = get(self, NM(290), SITE(161783)); ({ const Value t247014[] = {TX(15960)}; invoke(t247013, NM(2231), SITE(161784), t247014, uint32_t(1)); }); });
if (truthy(t_95322)) {
{
(void)({ const Value t247015 = t_95322; ({ const Value t247016[] = {get(get(self, NM(3758), SITE(161785)), NM(204), SITE(161786))}; invoke(t247015, NM(2403), SITE(161787), t247016, uint32_t(1)); }); });
(void)({ const Value t247017 = get(self, NM(3758), SITE(161788)); ({ const Value t247018[] = {Value(true)}; invoke(t247017, NM(2147), SITE(161789), t247018, uint32_t(1)); }); });
}
}
}
{
Value t_95323 = ({ const Value t247019 = get(self, NM(290), SITE(161790)); ({ const Value t247020[] = {TX(15961)}; invoke(t247019, NM(2231), SITE(161791), t247020, uint32_t(1)); }); });
if (truthy(t_95323)) {
(void)({ const Value t247021 = t_95323; ({ const Value t247022[] = {get(get(self, NM(82), SITE(161792)), NM(204), SITE(161793))}; invoke(t247021, NM(2403), SITE(161794), t247022, uint32_t(1)); }); });
}
}
{
Value t_95324 = ({ const Value t247023 = get(self, NM(290), SITE(161795)); ({ const Value t247024[] = {TX(15962)}; invoke(t247023, NM(2231), SITE(161796), t247024, uint32_t(1)); }); });
if (truthy(t_95324)) {
(void)({ const Value t247025 = t_95324; ({ const Value t247026[] = {get(get(self, NM(907), SITE(161797)), NM(204), SITE(161798))}; invoke(t247025, NM(2403), SITE(161799), t247026, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(484), SITE(161800)), NM(171), SITE(161801)))) {
(void)({ const Value t247027 = get(self, NM(290), SITE(161802)); ({ const Value t247028[] = {get(get(self, NM(484), SITE(161803)), NM(204), SITE(161804))}; invoke(t247027, NM(2208), SITE(161805), t247028, uint32_t(1)); }); });
}
if (truthy(get(p_95319, NM(331), SITE(161806)))) {
(void)({ const Value t247031 = ({ const Value t247029 = get(self, NM(290), SITE(161807)); ({ const Value t247030[] = {TX(15963)}; invoke(t247029, NM(2231), SITE(161808), t247030, uint32_t(1)); }); }); ({ const Value t247032[] = {get(get(self, NM(331), SITE(161809)), NM(204), SITE(161810))}; invoke(t247031, NM(1290), SITE(161811), t247032, uint32_t(1)); }); });
} else {
(void)({ const Value t247033 = get(self, NM(331), SITE(161812)); invoke(t247033, NM(901), SITE(161813), nullptr, uint32_t(0)); });
}
(void)({ const Value t247034 = get(get(self, NM(290), SITE(161814)), NM(43), SITE(161815)); ({ const Value t247035[] = {TX(1117), Value(!!truthy(get(p_95319, NM(331), SITE(161816))))}; invoke(t247034, NM(44), SITE(161817), t247035, uint32_t(2)); }); });
(void)({ Value t247040 = ({ const Value t247037 = get(self, NM(290), SITE(161818)); ({ const Value t247038[] = {TX(15947)}; invoke(t247037, NM(2231), SITE(161819), t247038, uint32_t(1)); }); }); ({ const Value t247039 = ({ const Value t247036 = y_95317; truthy(t247036) ? t247036 : Value(0.0); }); set(t247040, NM(2232), t247039, SITE(161820)); t247039; }); });
(void)({ const Value t247041 = self; invoke(t247041, NM(3712), SITE(161821), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(469), SITE(161822)))) {
(void)({ const Value t247042 = self; invoke(t247042, NM(857), SITE(161823), nullptr, uint32_t(0)); });
}
return undefined;
}
// wall 156257
Value w18316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95542 = get(self, NM(81), SITE(162490)); Value o_95543 = get(s2_95542, NM(454), SITE(162491)); Value raced_95544 = ({ const Value t247687 = ({ Arr* t247681 = array(1); spread(t247681, ({ const Value t247682[] = {({ const Value t247685 = ({ const Value t247683 = global(NM(2), SITE(162492)); ({ const Value t247684[] = {get(s2_95542, NM(1895), SITE(162493))}; invoke(t247683, NM(1114), SITE(162494), t247684, uint32_t(1)); }); }); ({ const Value t247686[] = {Value(function(w18317, "", 1, {}, 2))}; invoke(t247685, NM(447), SITE(162495), t247686, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162496)), t247682, uint32_t(1)); })); Value{t247681}; }); ({ const Value t247688[] = {Value(function(w18319, "", 2, {}, 2))}; invoke(t247687, NM(21), SITE(162497), t247688, uint32_t(1)); }); }); bool won_95545 = less(lengthOf(get(o_95543, NM(1829), SITE(162498)), SITE(162499)), Value(0.0), 1);
(void)({ const Value t247689 = get(self, NM(82), SITE(162500)); ({ const Value t247690[] = {made(SHAPE(2554), {glue({get(s2_95542, NM(72), SITE(162501)), TX(183), get(o_95543, NM(368), SITE(162502)), TX(183), raced_95544, TX(183), get(o_95543, NM(1829), SITE(162503))}), raced_95544, (won_95545 ? lengthOf(get(s2_95542, NM(1902), SITE(162504)), SITE(162505)) : Value(0.0)), glue({TX(16129), (truthy(lengthOf(raced_95544, SITE(162507))) ? glue({TX(16130), lengthOf(raced_95544, SITE(162506)), TX(16131)}) : TX(16132)), TX(16133), (won_95545 ? TX(16134) : TX(26))})})}; invoke(t247689, NM(421), SITE(162508), t247690, uint32_t(1)); }); });
return TX(16135);
}
// tuneOf 156401
Value w18353(const Call& c) { Globals& G = *now_; (void)c;     Value i_95601 = c[0]; 
Value f3_95602 = ({ const Value t247917[] = {element(G.cars5_4962, i_95601)}; call(G.freshTune_4987, undefined, t247917, uint32_t(1)); });
if (truthy(get(G.S36_4984, NM(2158), SITE(162733)))) {
return (equal(i_95601, get(G.S36_4984, NM(78), SITE(162735))) ? ({ const Value t247918 = G.runs3_5158; ({ const Value t247919[] = {f3_95602}; invoke(t247918, NM(1983), SITE(162734), t247919, uint32_t(1)); }); }) : f3_95602);
}
Value t_95603 = ({ Obj* t247920 = object(2); copyInto(t247920, f3_95602); copyInto(t247920, (truthy(get(get(G.S36_4984, NM(2184), SITE(162740)), NM(1983), SITE(162741))) ? ({ const Value t247921 = G.store4_3941; ({ const Value t247922[] = {add(TX(13443), i_95601), Value(object())}; invoke(t247921, NM(147), SITE(162736), t247922, uint32_t(2)); }); }) : made(SHAPE(2202), {({ const Value t247928 = ({ Value t247924; t247924 = ({ const Value t247927 = ({ const Value t247925 = G.store4_3941; ({ const Value t247926[] = {add(TX(13443), i_95601), Value(object())}; invoke(t247925, NM(147), SITE(162737), t247926, uint32_t(2)); }); }); if (t247927.none()) goto L247923; get(t247927, NM(414), SITE(162738)); }); L247923: t247924; }); !t247928.none() ? t247928 : get(f3_95602, NM(414), SITE(162739)); })}))); Value{t247920}; });
if (!truthy(get(get(G.S36_4984, NM(2184), SITE(162742)), NM(414), SITE(162743)))) {
(void)({ const Value t247929 = get(f3_95602, NM(414), SITE(162744)); set(t_95603, NM(414), t247929, SITE(162745)); t247929; });
}
return t_95603;
}
// function 157287
Value w18445(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248480 = G.tour_5152; ({ const Value t248481[] = {TX(2289), Value(({ Value t248482 = add(get(get(G.tour_5152, NM(150), SITE(163236)), NM(62), SITE(163237)), Value(1.0)); Jmod(num(t248482), num(lengthOf(G.LANDS4_4098, SITE(163238)))); }))}; invoke(t248480, NM(421), SITE(163239), t248481, uint32_t(2)); }); });
(void)({ const Value t248483 = G.tour_5152; invoke(t248483, NM(425), SITE(163240), nullptr, uint32_t(0)); });
(void)({ const Value t248484[] = {({ Value t248487 = add(({ Value t248485 = G.LANDS4_4098; element(t248485, get(get(G.tour_5152, NM(150), SITE(163241)), NM(62), SITE(163242))); }), TX(2585)); add(t248487, ({ Value t248486 = G.LINES5_4099; element(t248486, get(get(G.tour_5152, NM(150), SITE(163243)), NM(62), SITE(163244))); })); }), TX(26), Value(4000.0)}; call(G.say3_6180, undefined, t248484, uint32_t(3)); });
if (equal(G.sheet8_5110, TX(2610))) {
(void)f5419(TX(2610), Value(true));
}
return undefined;
}
// function 157301
Value w18450(const Call& c) { (void)c;      
return undefined;
}
// function 157309
Value w18453(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248496 = get(G.body2_4958, NM(43), SITE(163250)); ({ const Value t248497[] = {TX(4429)}; invoke(t248496, NM(2239), SITE(163251), t248497, uint32_t(1)); }); });
}
// function 157587
Value w18504(const Call& c) { Globals& G = *now_; (void)c;     Value d_95752 = c[0]; 
return glue({TX(16333), get(d_95752, NM(1), SITE(163484)), TX(4447), (truthy(get(d_95752, NM(907), SITE(163485))) ? TX(2241) : TX(26)), TX(16003), ({ const Value t248716[] = {get(d_95752, NM(18), SITE(163486))}; call(G.esc_5121, undefined, t248716, uint32_t(1)); }), TX(13794), (truthy(get(d_95752, NM(3296), SITE(163494))) ? ({ const Value t248717[] = {({ const Value t248722 = ({ Value t248719; t248719 = ({ const Value t248721 = ({ const Value t248720[] = {get(d_95752, NM(3296), SITE(163487))}; call(G.summary2_4944, undefined, t248720, uint32_t(1)); }); if (t248721.none()) goto L248718; get(t248721, NM(195), SITE(163488)); }); L248718: t248719; }); truthy(t248722) ? t248722 : TX(26); })}; call(G.esc_5121, undefined, t248717, uint32_t(1)); }) : (truthy(get(d_95752, NM(907), SITE(163493))) ? TX(16334) : add(TX(16335), (truthy(get(d_95752, NM(6), SITE(163492))) ? ({ const Value t248724 = ({ const Value t248723[] = {get(d_95752, NM(6), SITE(163489))}; construct(global(NM(486), SITE(163490)), t248723, uint32_t(1)); }); ({ const Value t248725[] = {TX(1610), made(SHAPE(2561), {TX(16336), TX(16337)})}; invoke(t248724, NM(3785), SITE(163491), t248725, uint32_t(2)); }); }) : TX(14067))))), TX(16020)});
}
// function 157647
Value w18539(const Call& c) { Globals& G = *now_; (void)c;     Value p_95807 = c[0]; Value i_95808 = c[1]; 
return ({ const Value t248989[] = {p_95807, i_95808, TX(35)}; call(G.padPart_5128, undefined, t248989, uint32_t(3)); });
}
// function 158130
Value w18618(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_95892 = c.fn->held_()[0];  Value k_95893 = c[0]; Value v_95894 = c[1]; Value over18_95895 = c[2]; 
return (truthy(({ const bool t249436 = G.shut2_4994; !t249436 ? Value(t249436) : ({ const Value t249435 = ({ const Value t249424 = G.CAR3_5155; ({ const Value t249425[] = {k_95893}; invoke(t249424, NM(10), SITE(164136), t249425, uint32_t(1)); }); }); truthy(t249435) ? t249435 : Value((equal(k_95893, TX(2555)) && ((equal(({ Value t249427; t249427 = ({ const Value t249428 = v_95894; if (t249428.none()) goto L249426; get(t249428, NM(107), SITE(164137)); }); L249426: t249427; }), Value(6.0)) || equal(({ Value t249430; t249430 = ({ const Value t249431 = v_95894; if (t249431.none()) goto L249429; get(t249431, NM(107), SITE(164138)); }); L249429: t249430; }), Value(70.0))) || equal(({ Value t249433; t249433 = ({ const Value t249434 = v_95894; if (t249434.none()) goto L249432; get(t249434, NM(107), SITE(164139)); }); L249432: t249433; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t249423[] = {k_95893, v_95894, over18_95895}; call(send2_95892, undefined, t249423, uint32_t(3)); }));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w30, "townfolk.js:43 function"},
{(const void*)w127, "germanykit.js:65 fill"},
{(const void*)f187, "germanydom.js:35 narrow"},
{(const void*)f323, "road.js:32 next3"},
{(const void*)w342, "road.js:49 function"},
{(const void*)f469, "figure.js:151 put5"},
{(const void*)f482, "figure.js:154 disc"}, {(const void*)w482, "figure.js:154 disc"},
{(const void*)w486, "figure.js:163 function"},
{(const void*)w517, "figure.js:193 case"},
{(const void*)f605, "fauna.js:183 head5"},
{(const void*)w621, "fauna.js:199 function"},
{(const void*)w623, "fauna.js:216 function"},
{(const void*)w656, "wildkin.js:56 function"},
{(const void*)f774, "restplace.js:23 run9"},
{(const void*)w837, "stationlocal.js:57 function"},
{(const void*)g1070, "stationwild.js:32 function"}, {(const void*)w1070, "stationwild.js:32 function"},
{(const void*)w1096, "stationwild.js:43 function"},
{(const void*)w1158, "stationwild.js:64 function"},
{(const void*)g1228, "stationrest.js:67 function"}, {(const void*)w1228, "stationrest.js:67 function"},
{(const void*)f1412, "stationlife.js:228 draw"},
{(const void*)w1454, "carforms.js:384 function"},
{(const void*)f1472, "bodylight.js:54 pic2"},
{(const void*)w1508, "carart.js:1217 function"},
{(const void*)f1529, "carart.js:1242 ray"},
{(const void*)w1553, "carart.js:1300 function"},
{(const void*)f1619, "roadcut.js:11 cutface"},
{(const void*)f1632, "roadcut.js:22 Yb"},
{(const void*)w1715, "roadpaint.js:66 function"},
{(const void*)f1923, "roadview.js:354 pave2"},
{(const void*)f1997, "roadview.js:488 dim6"}, {(const void*)w1997, "roadview.js:488 dim6"},
{(const void*)w2068, "roadview.js:639 function"},
{(const void*)w2122, "roadview.js:172 get"},
{(const void*)w2238, "alpsland.js:67 r"},
{(const void*)f2319, "nevadaland.js:50 mirror4"},
{(const void*)f2362, "nevadaland.js:130 podium"},
{(const void*)f2421, "nevadacity.js:148 halo3"},
{(const void*)f2429, "nevadacity.js:155 foot7"},
{(const void*)f2446, "africahouses.js:16 q2"},
{(const void*)w2495, "africaview.js:109 function"},
{(const void*)f2523, "stalls.js:41 basket"},
{(const void*)f2553, "asiaview.js:83 h4"},
{(const void*)w2632, "asiaplaces.js:33 function"},
{(const void*)f2735, "asiabazaar.js:44 q2"},
{(const void*)w2769, "floridaview.js:302 function"},
{(const void*)f2797, "floridaplaces.js:48 sloughs"},
{(const void*)f2815, "floridaplaces.js:83 either3"},
{(const void*)w2820, "floridaplaces.js:98 function"},
{(const void*)f2844, "floridacity.js:38 r"},
{(const void*)f2900, "mooncity.js:38 r"},
{(const void*)w2968, "mooncity.js:115 function"},
{(const void*)f3001, "mooncity.js:147 rockAt"},
{(const void*)f3022, "mooncity.js:180 t"},
{(const void*)w3038, "mooncity.js:193 function"},
{(const void*)f3157, "mooncars.js:28 extra"},
{(const void*)w3191, "dreamview.js:55 function"},
{(const void*)f3271, "japantokyo.js:45 plan2"},
{(const void*)w3407, "japantowns.js:41 function"},
{(const void*)w3540, "mend.js:19 function"},
{(const void*)f3603, "form3.js:123 bb"}, {(const void*)w3603, "form3.js:123 bb"},
{(const void*)f3634, "form3.js:105 cuts"},
{(const void*)f3666, "form3.js:151 box10"},
{(const void*)f3807, "meet.js:80 Q"},
{(const void*)f3894, "solid.js:34 X"},
{(const void*)w3905, "solid.js:43 function"},
{(const void*)f3943, "solid.js:67 us_"},
{(const void*)f4014, "solid.js:121 top2"},
{(const void*)w4159, "shopwrecks.js:31 function"},
{(const void*)w4263, "builder.js:28 function"},
{(const void*)f4323, "builder.js:18 worthOf"},
{(const void*)f4397, "career.js:235 needs"}, {(const void*)w4397, "career.js:235 needs"},
{(const void*)w4403, "career.js:256 theirRun"},
{(const void*)w4421, "career.js:334 function"},
{(const void*)w4546, "career.js:784 function"},
{(const void*)f4631, "shoprudy.js:18 still5"}, {(const void*)w4631, "shoprudy.js:18 still5"},
{(const void*)w4680, "shoprudy.js:50 function"},
{(const void*)f4692, "shopmarta.js:10 put5"},
{(const void*)w4742, "shopunder.js:49 function"},
{(const void*)w4970, "shopshed.js:134 shedStar"},
{(const void*)w4973, "shopshed.js:138 function"},
{(const void*)w5045, "shopshed.js:233 function"},
{(const void*)w5079, "shopshed.js:263 function"},
{(const void*)w5165, "shopacts.js:39 function"},
{(const void*)w5286, "shopdeal.js:77 function"},
{(const void*)w5296, "shopdeal.js:97 at"},
{(const void*)w5298, "shopdeal.js:100 function"},
{(const void*)f5303, "shopdeal.js:111 filmOf2"},
{(const void*)w5304, "shopdeal.js:112 function"},
{(const void*)w5352, "shopbig.js:54 function"},
{(const void*)f5398, "main.js:162 card2"},
{(const void*)f5427, "main.js:404 fuelOn"},
{(const void*)w5448, "main.js:569 function"},
{(const void*)w5502, "report.js:45 send"},
{(const void*)w5539, "roadshape.js:22 lanesOf"},
{(const void*)w5549, "motion.js:18 calmer"},
{(const void*)w5553, "motion.js:26 place"},
{(const void*)w5585, "units.js:17 set"},
{(const void*)w5595, "tune.js:18 dynoGrid"},
{(const void*)w5637, "draw.js:120 function"},
{(const void*)w5766, "dials2.js:156 max"},
{(const void*)w5870, "dials2.js:405 function"},
{(const void*)w5945, "dials.js:121 back"},
{(const void*)w5975, "dials.js:197 live"},
{(const void*)w6075, "dials.js:375 live"},
{(const void*)w6099, "dials.js:399 function"},
{(const void*)f6364, "germanydom.js:67 rib"},
{(const void*)w6387, "alpsview.js:33 function"},
{(const void*)w6466, "alpsview.js:145 dogsled"},
{(const void*)w6742, "germanylittles.js:111 breakdown"},
{(const void*)w6766, "europe.js:62 species"},
{(const void*)w6828, "roadhorn.js:20 quick"},
{(const void*)w6989, "roadhand.js:42 place"},
{(const void*)w7030, "traffic.js:41 look"},
{(const void*)w7077, "figure.js:26 cough"},
{(const void*)w7124, "figure.js:74 cuffed"},
{(const void*)w7242, "roadbeasts.js:40 veil"},
{(const void*)f7259, "roadside.js:48 x"},
{(const void*)w7278, "roadside.js:83 spot"},
{(const void*)w7291, "roadyard.js:12 inner"},
{(const void*)w7307, "roadyard.js:64 function"},
{(const void*)w7377, "roadstop.js:109 r"},
{(const void*)g7576, "stationplays.js:121 function"}, {(const void*)w7576, "stationplays.js:121 function"},
{(const void*)w7696, "stationlife.js:166 function"},
{(const void*)w7730, "stationlife.js:198 function"},
{(const void*)w7767, "stationlife.js:241 oval"},
{(const void*)w7818, "stationlife.js:260 flash"},
{(const void*)f7859, "africabeasts.js:121 a2"},
{(const void*)w8014, "roadage.js:40 times"},
{(const void*)w8040, "roadage.js:67 looks"},
{(const void*)w8080, "roadage.js:117 function"},
{(const void*)w8177, "cloudpaint.js:175 deck"},
{(const void*)w8268, "wild.js:33 step"},
{(const void*)w8383, "weatherview.js:110 function"},
{(const void*)w8432, "light.js:148 window_"},
{(const void*)w8482, "roadview.js:97 boulder"},
{(const void*)w8506, "roadview.js:118 function"},
{(const void*)w8556, "alpssights.js:59 function"},
{(const void*)f8587, "alpsvillage.js:5 mat5"}, {(const void*)w8587, "alpsvillage.js:5 mat5"},
{(const void*)w8630, "alpsvillage.js:72 apres"},
{(const void*)w8671, "alpsland.js:34 function"},
{(const void*)f8677, "alpsland.js:61 r"}, {(const void*)w8677, "alpsland.js:61 r"},
{(const void*)w8710, "alpsregions.js:44 function"},
{(const void*)w8999, "nevadaland.js:71 share"},
{(const void*)w9029, "nevadaland.js:149 kindOf2"},
{(const void*)w9055, "nevadaregions.js:47 function"},
{(const void*)w9082, "lap.js:9 broad"},
{(const void*)w9241, "nevadalittles.js:16 doer"},
{(const void*)w9290, "nevadalittles.js:82 newlyweds"},
{(const void*)w9469, "africaplants.js:4 stick2"},
{(const void*)w9554, "africalittles.js:27 van"},
{(const void*)w9567, "africalittles.js:37 each"},
{(const void*)w9608, "africalittles.js:65 function"},
{(const void*)w9786, "africamarket.js:13 greens"},
{(const void*)w9822, "africamarket.js:40 function"},
{(const void*)w9847, "asiaview.js:9 function"},
{(const void*)w9883, "asiaview.js:51 reed2"},
{(const void*)w9966, "asiaview.js:315 kmstone"},
{(const void*)w9971, "asiaview.js:321 pupils"},
{(const void*)w9999, "asiaview.js:369 liondance"},
{(const void*)f10207, "africaplaces.js:176 teeth"},
{(const void*)w10299, "africa.js:114 species"},
{(const void*)w10568, "floridaview.js:238 function"},
{(const void*)w10621, "floridaview.js:294 pondfountain"},
{(const void*)w10732, "floridaplaces.js:209 function"},
{(const void*)w10824, "floridacity.js:9 function"},
{(const void*)w10904, "florida.js:103 species"},
{(const void*)w11028, "moontown.js:39 market"},
{(const void*)w11192, "moonlockview.js:12 spanIn"},
{(const void*)w11224, "moonlockview.js:118 F"},
{(const void*)w11259, "moonsights.js:52 cablelayer"},
{(const void*)f11279, "moonstation.js:62 H5"}, {(const void*)w11279, "moonstation.js:62 H5"},
{(const void*)w11314, "dreamview.js:52 veil2"},
{(const void*)w11315, "dreamview.js:52 behind5"},
{(const void*)w11334, "dreamview.js:114 habitat"},
{(const void*)f11351, "dreamview.js:139 g"},
{(const void*)w11362, "dreamview.js:157 bouldertrack"},
{(const void*)w11386, "dream.js:34 species"},
{(const void*)w11476, "japankit.js:185 fadeAt"},
{(const void*)w11515, "japantokyo.js:155 function"},
{(const void*)w11528, "japantowns.js:7 lattice2"},
{(const void*)w11532, "japantowns.js:12 function"},
{(const void*)w11558, "japanplaces.js:20 shinkansen"},
{(const void*)w11615, "japanplaces.js:75 stagehall"},
{(const void*)w11631, "japanplaces.js:93 tetra"},
{(const void*)w11635, "japanplaces.js:98 surf"},
{(const void*)w11638, "japanroad.js:3 plain6"},
{(const void*)w11717, "japanlittles.js:93 postbox"},
{(const void*)w11739, "japanlittles.js:117 surfers"},
{(const void*)w11879, "stamps.js:28 go4"},
{(const void*)w11922, "rails.js:25 build"},
{(const void*)f11939, "rails.js:61 place6"},
{(const void*)w11963, "stop.js:8 tar4"},
{(const void*)f12092, "moon.js:82 y"},
{(const void*)w12156, "moon.js:138 ground"},
{(const void*)w12357, "loose.js:4 mix6"},
{(const void*)w12389, "scene.js:25 function"},
{(const void*)w12395, "scene.js:31 mild"},
{(const void*)w12563, "scene.js:213 function"},
{(const void*)w12610, "sky.js:50 move"},
{(const void*)w12641, "pen.js:28 function"},
{(const void*)w12704, "traffic.js:93 over"},
{(const void*)w12788, "traffic.js:260 nose"},
{(const void*)w12825, "traffic.js:295 function"},
{(const void*)w12961, "traffic.js:552 rear"},
{(const void*)w13004, "traffic.js:630 beacon2"},
{(const void*)w13025, "traffic.js:654 nose"},
{(const void*)w13143, "young.js:12 function"},
{(const void*)w13156, "young.js:22 function"},
{(const void*)w13169, "young.js:36 back3"},
{(const void*)w13272, "street.js:149 dash"},
{(const void*)w13279, "street.js:216 rear"},
{(const void*)w13280, "street.js:230 front"},
{(const void*)w13306, "street.js:464 dash"},
{(const void*)f13318, "icons.js:3 t"},
{(const void*)w13333, "icons.js:19 glassRound"},
{(const void*)w13386, "icons.js:589 rear"},
{(const void*)w13535, "hoods.js:24 plain9"},
{(const void*)w13736, "folk.js:27 draw"},
{(const void*)w13778, "others.js:58 beam2"},
{(const void*)w13799, "view.js:4 unit"},
{(const void*)w13880, "clocks.js:16 v"},
{(const void*)w13938, "clocks.js:215 function"},
{(const void*)w14023, "room.js:48 function"},
{(const void*)w14081, "eight.js:85 function"},
{(const void*)w14101, "cars3.js:2 crank4"},
{(const void*)w14170, "glass.js:21 function"},
{(const void*)w14186, "shopwrecks.js:1 net"},
{(const void*)w14220, "shopthings.js:1 engine"},
{(const void*)w14273, "shopthings.js:31 arc"},
{(const void*)w14315, "shopthings.js:103 function"},
{(const void*)w14441, "scene.js:131 dust"},
{(const void*)w14574, "scene.js:593 function"},
{(const void*)w14582, "scene.js:603 arm"},
{(const void*)w14717, "order.js:5 function"},
{(const void*)w14724, "profile.js:2 write"},
{(const void*)w14785, "garage.js:67 function"},
{(const void*)w14836, "crowd.js:137 doused"},
{(const void*)w14865, "crowd.js:228 may"},
{(const void*)w14903, "crowd.js:278 function"},
{(const void*)w14914, "crowd.js:310 function"},
{(const void*)w14950, "surroundlife.js:38 function"},
{(const void*)w14987, "surroundlife.js:77 function"},
{(const void*)w15153, "surround.js:42 function"},
{(const void*)w15234, "surround.js:126 function"},
{(const void*)w15301, "surround.js:186 wave"},
{(const void*)w15365, "surround.js:288 function"},
{(const void*)g15518, "announcer.js:36 open10"}, {(const void*)w15518, "announcer.js:36 open10"},
{(const void*)w15526, "announcer.js:43 pick"},
{(const void*)w15562, "announcer.js:77 hush"},
{(const void*)w15566, "announcer.js:87 way"},
{(const void*)w15586, "stage.js:60 function"},
{(const void*)f15610, "stage.js:117 line8"},
{(const void*)f15624, "stage.js:141 mouth"},
{(const void*)w15698, "tour.js:5 function"},
{(const void*)w16210, "career.js:820 dials"},
{(const void*)w16211, "career.js:833 place4"},
{(const void*)w16236, "career.js:875 function"},
{(const void*)w16238, "career.js:876 function"},
{(const void*)w16281, "career.js:916 season"},
{(const void*)w16322, "career.js:933 function"},
{(const void*)w16365, "careerrun.js:11 startWord"},
{(const void*)w16379, "careerrun.js:35 function"},
{(const void*)w16404, "careerrun.js:84 title"},
{(const void*)w16471, "shoprudy.js:74 function"},
{(const void*)w16571, "shopollie.js:1 lathe"},
{(const void*)w16588, "shopunder.js:8 function"},
{(const void*)w16595, "shopunder.js:43 highFor"},
{(const void*)w16611, "shopollie.js:36 function"},
{(const void*)w16662, "shopollie.js:108 function"},
{(const void*)w16687, "shopollie.js:138 side5"},
{(const void*)w16764, "shophome.js:1 has"},
{(const void*)w16809, "shopdrive.js:60 function"},
{(const void*)w16822, "shopdrive.js:65 function"},
{(const void*)w16839, "shophome.js:8 function"},
{(const void*)w16873, "shophome.js:80 function"},
{(const void*)w17062, "shopshed.js:114 play"},
{(const void*)w17115, "shopacts.js:127 stream4"},
{(const void*)w17127, "shopacts.js:169 at"},
{(const void*)w17213, "shoplife.js:38 function"},
{(const void*)w17342, "shop.js:9 HOST"},
{(const void*)w17383, "shop.js:57 function"},
{(const void*)w17588, "shopfilm.js:35 constructor"},
{(const void*)w17644, "firstplaces.js:68 function"},
{(const void*)w17735, "firstevening.js:55 label"},
{(const void*)w17936, "weekcard.js:26 walk3"},
{(const void*)f18134, "weekcard.js:184 left"}, {(const void*)w18134, "weekcard.js:184 left"},
{(const void*)w18219, "careerview.js:126 draw"},
{(const void*)w18316, "careerview.js:234 wall"},
{(const void*)w18353, "main.js:38 tuneOf"},
{(const void*)w18445, "main.js:244 function"},
{(const void*)w18450, "main.js:245 function"},
{(const void*)w18453, "main.js:245 function"},
{(const void*)w18504, "main.js:301 function"},
{(const void*)w18539, "main.js:330 function"},
{(const void*)w18618, "main.js:411 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
