#include "game.hpp"
// closePath 11009
Value w124(const Call& c) { (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1];   
(void)(cur_8435->v = null);
(void)({ const Value t1226 = get(own9_8432, NM(185), SITE(849)); ({ const Value t1227[] = {self}; invoke(t1226, NM(237), SITE(850), t1227, uint32_t(1)); }); });
return undefined;
}
// roof 11189
Value w151(const Call& c) { (void)c;   const Value snow2_8585 = c.fn->held_()[0]; const Value mat5_8580 = c.fn->held_()[1];  Value q2_8630 = c[0]; 
return ({ const Value t1391 = snow2_8585; truthy(t1391) ? t1391 : ({ const Value t1389 = ({ const Value t1388 = get(mat5_8580, NM(292), SITE(945)); truthy(t1388) ? t1388 : mat5_8580; }); ({ const Value t1390[] = {q2_8630}; call(t1389, undefined, t1390, uint32_t(1)); }); }); });
}
// H6 16290
Value f272(Value X_9732, Value world_9718) { 
return ({ const Value t3784 = world_9718; ({ const Value t3785[] = {X_9732}; invoke(t3784, NM(42), SITE(2479), t3785, uint32_t(1)); }); });
}
// function 18303
Value w301(const Call& c) { (void)c;     Value v_9965 = c[0]; 
return Value(Jmin(240.0, num(add(v_9965, Value(26.0)))));
}
// again4 20651
Value f360(Value what_10406, Value x2_10407, Value put__10229) { 
return ({ const Value t5201 = put__10229; ({ const Value t5202[] = {Value(function(w361, "", 1, {what_10406, x2_10407}, 2))}; invoke(t5201, NM(56), SITE(3293), t5202, uint32_t(1)); }); });
}
// keep4 20338
Value f394(Value map_10526, Value k_10527, Value make6_10528, double max12_10529) { 
Value v_10530 = ({ const Value t5311 = map_10526; ({ const Value t5312[] = {k_10527}; invoke(t5311, NM(197), SITE(3402), t5312, uint32_t(1)); }); });
if (!truthy(v_10530)) {
{
if (less(get(map_10526, NM(198), SITE(3403)), Value(max12_10529), 3)) {
(void)({ const Value t5313 = map_10526; ({ const Value t5314[] = {get(({ const Value t5316 = ({ const Value t5315 = map_10526; invoke(t5315, NM(469), SITE(3404), nullptr, uint32_t(0)); }); invoke(t5316, NM(526), SITE(3405), nullptr, uint32_t(0)); }), NM(527), SITE(3406))}; invoke(t5313, NM(528), SITE(3407), t5314, uint32_t(1)); }); });
}
(void)({ const Value t5317 = map_10526; ({ const Value t5318[] = {k_10527, (v_10530 = ({ const Value t5319[] = {k_10527}; call(make6_10528, undefined, t5319, uint32_t(1)); }))}; invoke(t5317, NM(200), SITE(3408), t5318, uint32_t(2)); }); });
}
}
return v_10530;
}
// step4 20956
Value f464(Value s2_10731, Value t_10732, Value at15_10166, Box* find2_10146, Box* sky2_10161, Box* windAt_10164, Box* land2_10107, Box* self2_10172, Box* here3_10145, Box* seed2_10105, Box* of3_10160, Box* day0_10113, Box* journeys9_10115, Box* JOURNEYS_10109, Box* N8_10123, Box* chapters_10117, Box* build9_10141, Box* blend4_10150, Box* REG_10108, Box* EDGE6_10149) { if (missing(t_10732)) t_10732 = Value(12.0); 
Value a2_10733 = f392(s2_10731, t_10732, find2_10146, sky2_10161, windAt_10164, land2_10107, self2_10172, here3_10145, seed2_10105, of3_10160, day0_10113, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141, blend4_10150, REG_10108, EDGE6_10149);
return listed({get(a2_10733, NM(418), SITE(3640)), get(a2_10733, NM(42), SITE(3641)), get(a2_10733, NM(135), SITE(3642)), ({ const Value t5609 = get(a2_10733, NM(539), SITE(3643)); !t5609.none() ? t5609 : get(a2_10733, NM(520), SITE(3644)); }), get(a2_10733, NM(302), SITE(3645))});
}
Value w464(const Call& c) { (void)c; const Value at15_10166 = c.fn->held_()[0]; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_10161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_10164 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_10172 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_10160 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_10113 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_10150 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f464(c[0], c[1], at15_10166, find2_10146, sky2_10161, windAt_10164, land2_10107, self2_10172, here3_10145, seed2_10105, of3_10160, day0_10113, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141, blend4_10150, REG_10108, EDGE6_10149)); }
// q2 21011
double f480(Value a2_10805) { Globals& G = *now_; 
return ({ double t5655 = Jmod(num(a2_10805), 360.0); (t5655 * G.RAD2_799); });
}
// plate6 22553
Value f534(Value q2_11325, double W9_11283, double H6_11284, double s2_11279, double x02_11281, Value high4_11282) { 
Value c2_11326 = ({ const Value t6521 = global(NM(5), SITE(4100)); ({ const Value t6522[] = {TX(19)}; invoke(t6521, NM(41), SITE(4101), t6522, uint32_t(1)); }); });
(void)({ const double t6523 = W9_11283; set(c2_11326, NM(29), Value(t6523), SITE(4102)); t6523; });
(void)({ const double t6524 = H6_11284; set(c2_11326, NM(42), Value(t6524), SITE(4103)); t6524; });
Value x_11327 = ({ const Value t6525 = c2_11326; ({ const Value t6526[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t6525, NM(43), SITE(4104), t6526, uint32_t(2)); }); });
if (!truthy(q2_11325)) {
return ({ const Value t6527[] = {Value(((W9_11283 * H6_11284) * 4.0))}; construct(global(NM(591), SITE(4105)), t6527, uint32_t(1)); });
}
(void)({ const Value t6528 = x_11327; ({ const Value t6529[] = {Value(s2_11279), Value(0.0), Value(0.0), Value((-s2_11279)), Value(((-x02_11281) * s2_11279)), Value((num(high4_11282) * s2_11279))}; invoke(t6528, NM(568), SITE(4106), t6529, uint32_t(6)); }); });
(void)({ const Value t6530 = TX(291); set(x_11327, NM(27), t6530, SITE(4107)); t6530; });
(void)({ const Value t6531 = x_11327; ({ const Value t6532[] = {q2_11325}; invoke(t6531, NM(182), SITE(4108), t6532, uint32_t(1)); }); });
return get(({ const Value t6533 = x_11327; ({ const Value t6534[] = {Value(0.0), Value(0.0), Value(W9_11283), Value(H6_11284)}; invoke(t6533, NM(592), SITE(4109), t6534, uint32_t(4)); }); }), NM(587), SITE(4110));
}
// picture 23102
Value f543(Value p_11455, double w_11456, Value h4_11457) { Globals& G = *now_; 
Value key7_11458 = glue({get(p_11455, NM(595), SITE(4156)), TX(231), Value(double(i32(w_11456) | i32(0.0))), TX(231), Value(double(i32(num(h4_11457)) | i32(0.0)))});
Value c2_11459 = ({ const Value t6650 = G.pics_929; ({ const Value t6651[] = {key7_11458}; invoke(t6650, NM(197), SITE(4157), t6651, uint32_t(1)); }); });
if (!truthy(c2_11459)) {
{
(void)(c2_11459 = ({ const Value t6652 = global(NM(5), SITE(4158)); ({ const Value t6653[] = {TX(19)}; invoke(t6652, NM(41), SITE(4159), t6653, uint32_t(1)); }); }));
double k_11460 = 2.0;
(void)({ const double t6654 = (w_11456 * k_11460); set(c2_11459, NM(29), Value(t6654), SITE(4160)); t6654; });
(void)({ Value t6656 = c2_11459; ({ const double t6655 = (num(h4_11457) * k_11460); set(t6656, NM(42), Value(t6655), SITE(4161)); t6655; }); });
Box* s2_11461 = box(Value(7.0));
Value r_11462 = Value(function(w544, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_11461), 0)}, 2));
(void)({ const Value t6657 = G.DRAWS_916; const Value t6658 = element(t6657, get(p_11455, NM(595), SITE(4162))); ({ const Value t6659[] = {({ const Value t6660 = c2_11459; ({ const Value t6661[] = {TX(20)}; invoke(t6660, NM(43), SITE(4163), t6661, uint32_t(1)); }); }), get(c2_11459, NM(29), SITE(4164)), get(c2_11459, NM(42), SITE(4165)), r_11462}; call(t6658, t6657, t6659, uint32_t(4)); }); });
if (less(get(G.pics_929, NM(198), SITE(4166)), Value(6.0), 1)) {
(void)({ const Value t6662 = G.pics_929; ({ const Value t6663[] = {get(({ const Value t6665 = ({ const Value t6664 = G.pics_929; invoke(t6664, NM(469), SITE(4167), nullptr, uint32_t(0)); }); invoke(t6665, NM(526), SITE(4168), nullptr, uint32_t(0)); }), NM(527), SITE(4169))}; invoke(t6662, NM(528), SITE(4170), t6663, uint32_t(1)); }); });
}
(void)({ const Value t6666 = G.pics_929; ({ const Value t6667[] = {key7_11458, c2_11459}; invoke(t6666, NM(200), SITE(4171), t6667, uint32_t(2)); }); });
}
}
return c2_11459;
}
// line9 23364
Value f559(double dy_11581, Value c2_11570, Value l_11576, Value n3_11578) { 
(void)({ const Value t6958 = c2_11570; invoke(t6958, NM(180), SITE(4381), nullptr, uint32_t(0)); });
(void)({ const Value t6959 = c2_11570; ({ const Value t6960[] = {element(element(l_11576, 0.0), 0.0), add(element(element(l_11576, 0.0), 1.0), Value(dy_11581))}; invoke(t6959, NM(187), SITE(4382), t6960, uint32_t(2)); }); });
{ double i_11582 = 1.0;
for (; ({ double t6962 = i_11582; (t6962 < (num(n3_11578) - 1.0)); }); (i_11582 = (i_11582 + 1.0))) {
(void)({ const Value t6963 = c2_11570; ({ const Value t6964[] = {element(element(l_11576, i_11582), 0.0), add(element(element(l_11576, i_11582), 1.0), Value(dy_11581)), Value((num(({ Value t6965 = element(element(l_11576, i_11582), 0.0); add(t6965, element(element(l_11576, (i_11582 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t6966 = element(element(l_11576, i_11582), 1.0); add(t6966, element(element(l_11576, (i_11582 + 1.0)), 1.0)); })) / 2.0) + dy_11581))}; invoke(t6963, NM(243), SITE(4383), t6964, uint32_t(4)); }); });
} }
(void)({ const Value t6967 = c2_11570; ({ const Value t6968[] = {element(element(l_11576, (num(n3_11578) - 1.0)), 0.0), add(element(element(l_11576, (num(n3_11578) - 1.0)), 1.0), Value(dy_11581))}; invoke(t6967, NM(186), SITE(4384), t6968, uint32_t(2)); }); });
return undefined;
}
// wheels2 27425
Value f679(Value a2_12015, Value wheel6_12074, Value P15_12026, Value lv_12022, Value d_12016, Value o_12014, Value ctx_12009, Value base10_12037, double fin_12023) { 
(void)({ const Value t9277 = get(a2_12015, NM(588), SITE(6109)); ({ const Value t9278[] = {wheel6_12074}; invoke(t9277, NM(21), SITE(6110), t9278, uint32_t(1)); }); });
if (truthy(({ const Value t9280 = ({ const bool t9279 = (!truthy(P15_12026) || !truthy(lv_12022)); t9279 ? Value(t9279) : get(a2_12015, NM(399), SITE(6111)); }); truthy(t9280) ? t9280 : get(d_12016, NM(242), SITE(6112)); }))) {
return undefined;
}
(void)({ const Value t9281 = get(a2_12015, NM(588), SITE(6113)); ({ const Value t9282[] = {Value(function(w680, "", 2, {o_12014, ctx_12009, base10_12037, Value(fin_12023)}, 2))}; invoke(t9281, NM(21), SITE(6114), t9282, uint32_t(1)); }); });
return undefined;
}
// every 29215
Value f736(Value w_12850, Value X_12851, Value kind3_12852) { Globals& G = *now_; 
Value p_12853 = ({ const Value t10434 = w_12850; ({ const Value t10435[] = {X_12851, Value(12.0)}; invoke(t10434, NM(54), SITE(7039), t10435, uint32_t(2)); }); }); double r_12854 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_12853, NM(513), SITE(7040))))));
{ const Value t10436 = kind3_12852; int t10437 = -1; if (t10437 < 0 && equal(t10436, TX(641))) t10437 = 0; if (t10437 < 0 && equal(t10436, TX(642))) t10437 = 1; if (t10437 < 0 && equal(t10436, TX(643))) t10437 = 2; if (t10437 < 0 && equal(t10436, TX(644))) t10437 = 3; if (t10437 < 0 && equal(t10436, TX(98))) t10437 = 4; if (t10437 < 0 && equal(t10436, TX(518))) t10437 = 5; if (t10437 < 0 && equal(t10436, TX(645))) t10437 = 6; if (t10437 < 0) t10437 = 7; switch (t10437) {
case 0: {
return Value(((r_12854 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r_12854 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t10438(G.TIGHT_1094); t10438.next();) { const Value t10439 = listOf(t10438.now()); Value a2_12855 = element(t10439, 0.0); Value e_12856 = element(t10439, 1.0);
if (less(Value(r_12854), a2_12855, 2)) {
return e_12856;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_12853, NM(439), SITE(7041)), TX(206)) ? 50.0 : ((r_12854 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r_12854 < 30.0) ? (10.0 / 3.0) : (((r_12854 < 100.0) || (std::fabs(num(get(p_12853, NM(418), SITE(7042)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r_12854 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r_12854 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r_12854 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// area5 33399
Value f778(Value p_13250, Value col_13251, Value ink2_13252, Value c2_13159, bool big3_13172, Value line9_13169, double w_13166, Value got_13186) { if (missing(ink2_13252)) ink2_13252 = Value(true); 
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11343 = c2_13159; invoke(t11343, NM(180), SITE(7734), nullptr, uint32_t(0)); });
(void)({ const Value t11344 = p_13250; ({ const Value t11345[] = {Value(function(w779, "", 2, {c2_13159}, 2))}; invoke(t11344, NM(21), SITE(7735), t11345, uint32_t(1)); }); });
(void)({ const Value t11346 = c2_13159; invoke(t11346, NM(185), SITE(7736), nullptr, uint32_t(0)); });
(void)({ const Value t11347 = col_13251; set(c2_13159, NM(27), t11347, SITE(7737)); t11347; });
(void)({ const Value t11348 = c2_13159; invoke(t11348, NM(182), SITE(7738), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11349 = ink2_13252; !truthy(t11349) ? t11349 : Value(big3_13172); }))) {
{
(void)({ const Value t11350 = line9_13169; set(c2_13159, NM(179), t11350, SITE(7739)); t11350; });
(void)({ const double t11351 = (0.8 * w_13166); set(c2_13159, NM(183), Value(t11351), SITE(7740)); t11351; });
(void)({ const Value t11352 = c2_13159; invoke(t11352, NM(184), SITE(7741), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w778(const Call& c) { (void)c; const Value c2_13159 = c.fn->held_()[0]; const bool big3_13172 = truthy(c.fn->held_()[1]); const Value line9_13169 = c.fn->held_()[2]; const double w_13166 = num(c.fn->held_()[3]); const Value got_13186 = c.fn->held_()[4]; return Value(f778(c[0], c[1], c[2], c2_13159, big3_13172, line9_13169, w_13166, got_13186)); }
// lid 33817
Value w799(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value c2_13324 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5]; const Value line9_13328 = c.fn->held_()[6]; const Value area5_13330 = c.fn->held_()[7];   
Value X_13357 = add(x_13335, Value(0.02)); double Y_13358 = (num(y_13336) - 0.15); Value q2_13359 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f796(listed({listed({X_13357, Value((Y_13358 + 0.06))}), listed({x_13335, y_13336})}), 0.014, undefined, line9_13328, c2_13324, w_13325);
(void)({ const Value t11732 = c2_13324; invoke(t11732, NM(180), SITE(8026), nullptr, uint32_t(0)); });
(void)({ const Value t11733 = q2_13359; ({ const Value t11734[] = {Value(function(w800, "", 2, {q2_13359, c2_13324, X_13357, Value(Y_13358)}, 2))}; invoke(t11733, NM(21), SITE(8027), t11734, uint32_t(1)); }); });
(void)({ const Value t11735 = c2_13324; ({ const Value t11736[] = {add(X_13357, element(element(q2_13359, 0.0), 0.0)), add(Value(Y_13358), element(element(q2_13359, 0.0), 1.0)), add(X_13357, Value((num(({ Value t11737 = element(element(q2_13359, 0.0), 0.0); add(t11737, element(element(q2_13359, 1.0), 0.0)); })) / 2.0))), Value((Y_13358 + (num(({ Value t11738 = element(element(q2_13359, 0.0), 1.0); add(t11738, element(element(q2_13359, 1.0), 1.0)); })) / 2.0)))}; invoke(t11735, NM(243), SITE(8028), t11736, uint32_t(4)); }); });
(void)({ const Value t11741 = ({ const Value t11739[] = {({ const Value t11740 = get(o_13333, NM(826), SITE(8029)); truthy(t11740) ? t11740 : TX(388); })}; call(tint4_13327, undefined, t11739, uint32_t(1)); }); set(c2_13324, NM(27), t11741, SITE(8030)); t11741; });
(void)({ const Value t11742 = c2_13324; invoke(t11742, NM(182), SITE(8031), nullptr, uint32_t(0)); });
if (less(w_13325, Value(0.12), 0)) {
{
(void)({ const Value t11743 = line9_13328; set(c2_13324, NM(179), t11743, SITE(8032)); t11743; });
(void)({ const double t11744 = (0.7 * num(w_13325)); set(c2_13324, NM(183), Value(t11744), SITE(8033)); t11744; });
(void)({ const Value t11745 = c2_13324; invoke(t11745, NM(184), SITE(8034), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11746[] = {listed({listed({add(X_13357, Value(0.04)), Value((Y_13358 + 0.06))}), listed({add(X_13357, Value(0.115)), Value((Y_13358 + 0.068))}), listed({add(X_13357, Value(0.142)), Value((Y_13358 - 0.03))}), listed({add(X_13357, Value(0.05)), Value((Y_13358 - 0.03))})}), ({ const Value t11747[] = {TX(673)}; call(tint4_13327, undefined, t11747, uint32_t(1)); }), Value(false)}; call(area5_13330, undefined, t11746, uint32_t(3)); });
return undefined;
}
// book 33967
Value w834(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value it_13337 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11911 = (num(x_13335) - 0.02); f795(Value(t11911), Value((num(y_13336) - 0.04)), 0.14, 0.18, it_13337, undefined, area5_13330); });
}
// st5 34614
Value f902(Value l_13579, double w_13580, double w2_13581, bool near13_13432, double m3_13425, Box* c2_13416, bool close3_13433, Value q2_13422, Value rings4_13575) { Globals& G = *now_; if (missing(w2_13581)) w2_13581 = (w_13580 * 0.35); 
double n3_13582 = (near13_13432 ? 7.0 : 4.0); Value pts3_13584 = Value(array()); Value ws_13585 = Value(array());
{ double i_13588 = 0.0;
for (; (i_13588 <= n3_13582); (i_13588 = (i_13588 + 1.0))) {
{
(void)({ const Value t12764 = pts3_13584; ({ const Value t12765[] = {f903((i_13588 / n3_13582), l_13579)}; invoke(t12764, NM(2), SITE(8417), t12765, uint32_t(1)); }); });
(void)({ const Value t12766 = ws_13585; ({ const Value t12767[] = {Value((num(({ const Value t12768[] = {({ const Value t12769[] = {Value(w_13580), Value(w2_13581), Value((i_13588 / n3_13582))}; call(G.mix3_257, undefined, t12769, uint32_t(3)); }), Value((0.9 / m3_13425))}; call(G.max3_1217, undefined, t12768, uint32_t(2)); })) / 2.0))}; invoke(t12766, NM(2), SITE(8418), t12767, uint32_t(1)); }); });
}
} }
(void)f892(c2_13416->v, pts3_13584, ws_13585);
if ((((close3_13433 && !truthy(get(q2_13422, NM(913), SITE(8419)))) && !equal(get(q2_13422, NM(939), SITE(8420)), TX(812))) && !equal(get(q2_13422, NM(939), SITE(8421)), TX(781)))) {
{ double i_13589 = 1.0;
for (; (i_13589 < 8.0); (i_13589 = (i_13589 + 1.0))) {
{
double t_13590 = (i_13589 / 9.0); Value p_13591 = f903(t_13590, l_13579); double r_13592 = (num(({ const Value t12771[] = {Value(w_13580), Value(w2_13581), Value(t_13590)}; call(G.mix3_257, undefined, t12771, uint32_t(3)); })) * 0.42);
(void)({ const Value t12772 = rings4_13575; ({ const Value t12773[] = {listed({Value((num(element(p_13591, 0.0)) - r_13592)), Value((num(element(p_13591, 1.0)) - (r_13592 * 0.4))), add(element(p_13591, 0.0), Value(r_13592)), add(element(p_13591, 1.0), Value((r_13592 * 0.4)))})}; invoke(t12772, NM(2), SITE(8422), t12773, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// at15 35077
Value f926(double t_13710, Value crest2_13485) { 
double u_13711 = (1.0 - t_13710);
return listed({Value(({ double t13217 = ({ double t13216 = ((u_13711 * u_13711) * num(element(crest2_13485, 0.0))); (t13216 + (((2.0 * u_13711) * t_13710) * num(element(crest2_13485, 2.0)))); }); (t13217 + ((t_13710 * t_13710) * num(element(crest2_13485, 4.0)))); })), Value(({ double t13219 = ({ double t13218 = ((u_13711 * u_13711) * num(element(crest2_13485, 1.0))); (t13218 + (((2.0 * u_13711) * t_13710) * num(element(crest2_13485, 3.0)))); }); (t13219 + ((t_13710 * t_13710) * num(element(crest2_13485, 5.0)))); }))});
}
// function 38906
Value w1060(const Call& c) { (void)c;   const Value far7_14808 = c.fn->held_()[0]; const Value i_14791 = c.fn->held_()[1];  Value X_14829 = c[0]; 
return Value((num(f1056(X_14829, i_14791)) - 0.2));
}
// pumps 39065
Value f1090(Value K_14975, Value i_14976, Value B13_14977, Value T5_14978, Value look7_14979, Value me_14980) { Globals& G = *now_; 
const Value t17193 = K_14975; needObject(t17193); Value c2_14981 = get(t17193, NM(160), SITE(11217)); Value css12_14982 = get(t17193, NM(263), SITE(11218)); Value L3_14983 = get(t17193, NM(192), SITE(11219)); const Value t17195 = listOf(({ const Value t17194 = get(look7_14979, NM(1027), SITE(11220)); truthy(t17194) ? t17194 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T5_14978, NM(1011), SITE(11221))}); })); Value body3_14984 = element(t17195, 0.0); Value cap4_14985 = element(t17195, 1.0); Value stripe_14986 = ({ const Value t17197 = ({ const Value t17196[] = {get(K_14975, NM(150), SITE(11222)), i_14976}; call(G.capColour_652, undefined, t17196, uint32_t(2)); }); truthy(t17197) ? t17197 : cap4_14985; }); Value m3_14987 = get(B13_14977, NM(265), SITE(11223));
(void)({ const Value t17198 = B13_14977; ({ const Value t17199[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t17200 = T5_14978; ({ const Value t17201[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t17200, NM(794), SITE(11224), t17201, uint32_t(1)); }); }), Value(true)}; invoke(t17198, NM(245), SITE(11225), t17199, uint32_t(6)); }); });
Value rk_14988 = ({ const Value t17202[] = {get(get(get(K_14975, NM(150), SITE(11226)), NM(79), SITE(11227)), NM(50), SITE(11228)), i_14976}; call(G.kindOf_641, undefined, t17202, uint32_t(2)); }); Value S37_14989 = element(G.SLABS_606, rk_14988);
if (truthy(S37_14989)) {
(void)f1050(B13_14977, T5_14978, S37_14989);
}
Value own9_14990 = (truthy(S37_14989) ? Value(array()) : element(made(SHAPE(136), {listed({get(G.FLYING_626, NM(679), SITE(11229))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_14988));
if (truthy(own9_14990)) {
{
for (Walk t17203(own9_14990); t17203.next();) { Value x_14991 = t17203.now();
{
if (equal(rk_14988, TX(149))) {
(void)({ const Value t17204 = B13_14977; ({ const Value t17205[] = {({ const Value t17210 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t17206 = G.FLYING_626; ({ const Value t17207[] = {Value(12.0)}; invoke(t17206, NM(203), SITE(11230), t17207, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t17208 = G.FLYING_626; ({ const Value t17209[] = {Value(12.0)}; invoke(t17208, NM(203), SITE(11231), t17209, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t17211[] = {Value(function(w1091, "", 1, {x_14991}, 2))}; invoke(t17210, NM(16), SITE(11232), t17211, uint32_t(1)); }); }), ({ const Value t17212 = T5_14978; ({ const Value t17213[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t17212, NM(794), SITE(11233), t17213, uint32_t(1)); }); })}; invoke(t17204, NM(307), SITE(11234), t17205, uint32_t(2)); }); });
} else {
(void)({ const Value t17214 = B13_14977; ({ const Value t17215[] = {Value((num(x_14991) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_14988, TX(139)) ? 4.42 : (num(({ const Value t17216 = G.FAMILY_628; ({ const Value t17217[] = {Value(11.8)}; invoke(t17216, NM(203), SITE(11235), t17217, uint32_t(1)); }); })) - 0.14))), ({ const Value t17218 = T5_14978; ({ const Value t17219[] = {(equal(rk_14988, TX(139)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t17218, NM(794), SITE(11236), t17219, uint32_t(1)); }); })}; invoke(t17214, NM(245), SITE(11237), t17215, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_14988, TX(144))) {
for (Walk t17220(listed({Value((-num(get(G.PLANE_643, NM(1031), SITE(11238))))), get(G.PLANE_643, NM(1031), SITE(11239))})); t17220.next();) { Value x_14994 = t17220.now();
(void)({ const Value t17221 = B13_14977; ({ const Value t17222[] = {Value((num(x_14994) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_643, NM(1019), SITE(11240))) - 0.14)), ({ const Value t17223 = T5_14978; ({ const Value t17224[] = {G.PLASTER_661}; invoke(t17223, NM(794), SITE(11241), t17224, uint32_t(1)); }); })}; invoke(t17221, NM(245), SITE(11242), t17222, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_14990) && !truthy(get(look7_14979, NM(305), SITE(11243)))) && !equal(rk_14988, TX(144)))) {
for (Walk t17225(({ const Value t17226 = get(look7_14979, NM(1021), SITE(11244)); truthy(t17226) ? t17226 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t17225.next();) { Value x_14995 = t17225.now();
{
double X_14996 = ({ double t17227 = (num(x_14995) * 0.99); (t17227 + (3.3 * (equal(x_14995, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_14988, TX(145)) && less(x_14995, Value(0.0), 0))) {
continue;
}
double w_14997 = (equal(rk_14988, TX(978)) ? 0.34 : 0.26);
(void)({ const Value t17228 = B13_14977; ({ const Value t17229[] = {Value((X_14996 - (w_14997 / 2.0))), Value(0.14), Value(w_14997), Value((equal(rk_14988, TX(145)) ? (num(({ const Value t17230 = G.SWEPT_642; ({ const Value t17231[] = {Value(X_14996), Value(14.0)}; invoke(t17230, NM(203), SITE(11245), t17231, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t17232 = T5_14978; ({ const Value t17233[] = {(equal(rk_14988, TX(978)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t17234 = get(look7_14979, NM(1031), SITE(11246)); truthy(t17234) ? t17234 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t17232, NM(794), SITE(11247), t17233, uint32_t(1)); }); })}; invoke(t17228, NM(245), SITE(11248), t17229, uint32_t(5)); }); });
}
}
}
{ double q2_14998 = 0.0;
for (; ({ double t17236 = q2_14998; less(Value(t17236), get(G.STOP_813, NM(1022), SITE(11249)), 0); }); (q2_14998 = (q2_14998 + 1.0))) {
{
double x_14999 = ({ double t17238 = ({ double t17237 = q2_14998; (t17237 - ((num(get(G.STOP_813, NM(1022), SITE(11250))) - 1.0) / 2.0)); }); (t17238 * num(get(G.STOP_813, NM(330), SITE(11251)))); }); Value on13_15000 = ({ const Value t17241 = ({ const Value t17240 = me_14980; !truthy(t17240) ? t17240 : Value(({ Value t17239 = get(me_14980, NM(1032), SITE(11252)); equal(t17239, Value(q2_14998)); })); }); !truthy(t17241) ? t17241 : Value((((equal(get(me_14980, NM(550), SITE(11253)), TX(27)) || equal(get(me_14980, NM(550), SITE(11254)), TX(979))) || equal(get(me_14980, NM(550), SITE(11255)), TX(107))) || equal(get(me_14980, NM(550), SITE(11256)), TX(980)))); }); Value at15_15001 = ({ const Value t17242 = on13_15000; !truthy(t17242) ? t17242 : Value(!equal(get(me_14980, NM(550), SITE(11257)), TX(27))); });
if (equal(rk_14988, TX(981))) {
(void)f1052(K_14975, B13_14977, T5_14978, x_14999, q2_14998, at15_15001);
} else {
if (truthy(element(G.OLDPUMP_607, rk_14988))) {
(void)({ const Value t17243[] = {K_14975, B13_14977, T5_14978, Value(x_14999), element(G.OLDPUMP_607, rk_14988), Value(q2_14998)}; call(G.oldPump_6593, undefined, t17243, uint32_t(6)); });
} else {
if (truthy(({ const Value t17244 = get(look7_14979, NM(1033), SITE(11258)); !truthy(t17244) ? t17244 : Value(!truthy(S37_14989)); }))) {
{
(void)({ const Value t17245 = look7_14979; ({ const Value t17246[] = {K_14975, i_14976, B13_14977, T5_14978, Value(x_14999), on13_15000, at15_15001}; invoke(t17245, NM(1033), SITE(11259), t17246, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t17247 = B13_14977; ({ const Value t17248[] = {Value((x_14999 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t17249 = T5_14978; ({ const Value t17250[] = {body3_14984}; invoke(t17249, NM(794), SITE(11260), t17250, uint32_t(1)); }); })}; invoke(t17247, NM(245), SITE(11261), t17248, uint32_t(5)); }); });
(void)({ const Value t17251 = B13_14977; ({ const Value t17252[] = {Value((x_14999 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t17253[] = {({ const Value t17254 = T5_14978; ({ const Value t17255[] = {stripe_14986}; invoke(t17254, NM(794), SITE(11262), t17255, uint32_t(1)); }); })}; call(css12_14982, undefined, t17253, uint32_t(1)); }), Value(false)}; invoke(t17251, NM(245), SITE(11263), t17252, uint32_t(6)); }); });
(void)({ const Value t17256 = B13_14977; ({ const Value t17257[] = {Value((x_14999 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t17258[] = {({ const Value t17259 = K_14975; ({ const Value t17260[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t17261 = L3_14983; ({ const Value t17262[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t17261, NM(132), SITE(11264), t17262, uint32_t(4)); }); })}; invoke(t17259, NM(264), SITE(11265), t17260, uint32_t(3)); }); }), Value(0.9)}; call(css12_14982, undefined, t17258, uint32_t(2)); }), Value(false)}; invoke(t17256, NM(245), SITE(11266), t17257, uint32_t(6)); }); });
(void)({ const Value t17263 = B13_14977; ({ const Value t17264[] = {Value((x_14999 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t17265[] = {({ const Value t17266 = T5_14978; ({ const Value t17267[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t17266, NM(794), SITE(11267), t17267, uint32_t(1)); }); })}; call(css12_14982, undefined, t17265, uint32_t(1)); }), Value(false)}; invoke(t17263, NM(245), SITE(11268), t17264, uint32_t(6)); }); });
(void)({ const Value t17268 = B13_14977; ({ const Value t17269[] = {Value((x_14999 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t17270[] = {({ const Value t17271 = T5_14978; ({ const Value t17272[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t17271, NM(794), SITE(11269), t17272, uint32_t(1)); }); })}; call(css12_14982, undefined, t17270, uint32_t(1)); }), Value(false)}; invoke(t17268, NM(245), SITE(11270), t17269, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t17278 = ({ const Value t17274 = ({ const bool t17273 = !truthy(get(look7_14979, NM(1033), SITE(11271))); t17273 ? Value(t17273) : S37_14989; }); !truthy(t17274) ? t17274 : Value(!equal(rk_14988, TX(981))); }); !truthy(t17278) ? t17278 : ({ const Value t17277 = ({ const Value t17276 = ({ const Value t17275 = me_14980; !truthy(t17275) ? t17275 : Value(!equal(get(me_14980, NM(550), SITE(11272)), TX(107))); }); !truthy(t17276) ? t17276 : Value(!equal(get(me_14980, NM(550), SITE(11273)), TX(980))); }); truthy(t17277) ? t17277 : Value(!truthy(on13_15000)); }); }))) {
(void)({ const Value t17279 = B13_14977; ({ const Value t17280[] = {listed({listed({listed({Value((x_14999 + 0.42)), Value(1.35)}), listed({Value((x_14999 + 0.62)), Value(0.5)}), listed({Value((x_14999 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t17279, NM(276), SITE(11274), t17280, uint32_t(3)); }); });
}
double shown3_15002 = (1.0 - num(({ const Value t17281[] = {({ const Value t17282 = get(get(K_14975, NM(152), SITE(11275)), NM(218), SITE(11276)); truthy(t17282) ? t17282 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_259, undefined, t17281, uint32_t(3)); })));
if ((shown3_15002 < 0.02)) {
continue;
}
(void)({ const Value t17283 = c2_14981; invoke(t17283, NM(35), SITE(11277), nullptr, uint32_t(0)); });
(void)({ const Value t17284 = c2_14981; const Value t17286 = get(t17284, NM(30), SITE(11278)); const double t17287 = (num(t17286) * shown3_15002); set(t17284, NM(30), Value(t17287), SITE(11279)); t17287; });
(void)({ const Value t17288 = c2_14981; invoke(t17288, NM(180), SITE(11280), nullptr, uint32_t(0)); });
(void)({ const Value t17289 = c2_14981; ({ const Value t17290[] = {({ const Value t17291 = B13_14977; ({ const Value t17292[] = {Value(x_14999)}; invoke(t17291, NM(114), SITE(11281), t17292, uint32_t(1)); }); }), ({ const Value t17293 = B13_14977; ({ const Value t17294[] = {Value(2.32), Value(x_14999)}; invoke(t17293, NM(271), SITE(11282), t17294, uint32_t(2)); }); }), Value((0.33 * num(m3_14987))), Value(0.0), Value(7.0)}; invoke(t17289, NM(196), SITE(11283), t17290, uint32_t(5)); }); });
(void)({ const Value t17300 = (truthy(at15_15001) ? ({ const Value t17295[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_14982, undefined, t17295, uint32_t(1)); }) : (truthy(on13_15000) ? ({ const Value t17296[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_14982, undefined, t17296, uint32_t(1)); }) : ({ const Value t17297[] = {({ const Value t17298 = K_14975; ({ const Value t17299[] = {get(L3_14983, NM(79), SITE(11284)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t17298, NM(264), SITE(11285), t17299, uint32_t(3)); }); })}; call(css12_14982, undefined, t17297, uint32_t(1)); }))); set(c2_14981, NM(27), t17300, SITE(11286)); t17300; });
(void)({ const Value t17301 = c2_14981; invoke(t17301, NM(182), SITE(11287), nullptr, uint32_t(0)); });
(void)({ const Value t17302 = get(T5_14978, NM(269), SITE(11288)); set(c2_14981, NM(179), t17302, SITE(11289)); t17302; });
(void)({ const double t17303 = 0.9; set(c2_14981, NM(183), Value(t17303), SITE(11290)); t17303; });
(void)({ const Value t17304 = c2_14981; invoke(t17304, NM(184), SITE(11291), nullptr, uint32_t(0)); });
(void)({ const Value t17305 = B13_14977; ({ const Value t17306[] = {Value(toStr(Value((q2_14998 + 1.0)))), Value(x_14999), Value((2.32 - 0.15)), Value(0.5), ({ const Value t17307[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_14982, undefined, t17307, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t17305, NM(39), SITE(11292), t17306, uint32_t(7)); }); });
(void)({ const Value t17308 = c2_14981; invoke(t17308, NM(40), SITE(11293), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 39791
Value w1129(const Call& c) { (void)c;   const Value P15_15106 = c.fn->held_()[0];  Value B13_15159 = c[0]; 
{ double q2_15160 = 0.0;
for (; (q2_15160 < 14.0); (q2_15160 = (q2_15160 + 1.0))) {
(void)({ const Value t17641 = B13_15159; ({ const Value t17642[] = {Value(((-16.0) + (q2_15160 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t17643[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_15106, undefined, t17643, uint32_t(1)); })}; invoke(t17641, NM(245), SITE(11522), t17642, uint32_t(5)); }); });
} }
(void)({ const Value t17644 = B13_15159; ({ const Value t17645[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t17646[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_15106, undefined, t17646, uint32_t(1)); })}; invoke(t17644, NM(245), SITE(11523), t17645, uint32_t(5)); }); });
(void)({ const Value t17647 = B13_15159; ({ const Value t17648[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t17649[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_15106, undefined, t17649, uint32_t(1)); })}; invoke(t17647, NM(245), SITE(11524), t17648, uint32_t(5)); }); });
return undefined;
}
// function 42609
Value w1498(const Call& c) { (void)c;     Value a2_16063 = c[0]; 
return ({ const Value t23352 = TX(361); set(a2_16063, NM(144), t23352, SITE(15293)); t23352; });
}
// R5 43385
Value f1585(Value id_16326, double r_16327, Value o_16328, Value f3_16329, Value P15_16318) { 
return f1584(id_16326, r_16327, ({ Obj* t24874 = object(2); t24874->put(NM(54), TX(42)); copyInto(t24874, o_16328); Value{t24874}; }), f3_16329, P15_16318);
}
// function 43690
Value w1623(const Call& c) { (void)c;   const Value p_16433 = c.fn->held_()[0];  Value a2_16434 = c[0]; Value i_16435 = c[1]; 
return ({ const Value t25650 = a2_16434; ({ const Value t25651[] = {p_16433, Value((3.6 + (num(i_16435) * 0.15))), made(SHAPE(231), {Value(1.0)})}; invoke(t25650, NM(1066), SITE(16731), t25651, uint32_t(3)); }); });
}
// rider2 44022
static Sleeper g1646(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16524 = c[0]; Value car3_16525 = c[1]; Value i_16526 = c[2]; Value driver3_16527 = c[3]; 
(void)(co_await Each{({ const Value t26148 = S37_16524; ({ const Value t26149[] = {({ Value t26154 = ({ const Value t26150 = S37_16524; ({ const Value t26151[] = {Value(2.0), Value(9.0)}; invoke(t26150, NM(146), SITE(17079), t26151, uint32_t(2)); }); }); add(t26154, Value((num(i_16526) * num(({ const Value t26152 = S37_16524; ({ const Value t26153[] = {Value(4.0), Value(12.0)}; invoke(t26152, NM(146), SITE(17080), t26153, uint32_t(2)); }); }))))); })}; invoke(t26148, NM(1001), SITE(17081), t26149, uint32_t(1)); }); })});
Value a2_16528 = ({ const Value t26155 = car3_16525; ({ const Value t26156[] = {({ const Value t26157 = S37_16524; ({ const Value t26158[] = {TX(1219), TX(996), TX(1042), TX(1276), TX(1045), TX(1276), TX(40), TX(995)}; invoke(t26157, NM(1063), SITE(17082), t26158, uint32_t(8)); }); }), Value((0.5 + (num(i_16526) * 0.4)))}; invoke(t26155, NM(581), SITE(17083), t26156, uint32_t(2)); }); }); bool kid3_16529 = less(get(a2_16528, NM(164), SITE(17084)), Value(0.8), 0); Value z_16530 = ({ Value t26163 = get(car3_16525, NM(115), SITE(17085)); add(t26163, (less(get(car3_16525, NM(139), SITE(17088)), Value(18.0), 1) ? Value((-num(({ const Value t26159 = S37_16524; ({ const Value t26160[] = {Value(0.2), Value(0.8)}; invoke(t26159, NM(146), SITE(17086), t26160, uint32_t(2)); }); })))) : ({ const Value t26161 = S37_16524; ({ const Value t26162[] = {Value(0.2), Value(0.8)}; invoke(t26161, NM(146), SITE(17087), t26162, uint32_t(2)); }); }))); });
Value x_16531 = ({ Value t26166 = get(car3_16525, NM(7), SITE(17089)); add(t26166, ({ const Value t26164 = S37_16524; ({ const Value t26165[] = {Value((-3.5)), Value(3.5)}; invoke(t26164, NM(146), SITE(17090), t26165, uint32_t(2)); }); })); }); Value k_16532 = (kid3_16529 ? ({ const Value t26167 = S37_16524; ({ const Value t26168[] = {TX(1467), TX(1621), TX(1277), TX(1622), TX(1623), TX(210)}; invoke(t26167, NM(1063), SITE(17091), t26168, uint32_t(6)); }); }) : ({ const Value t26169 = S37_16524; ({ const Value t26170[] = {TX(1467), TX(68), TX(1055), TX(1087), TX(946), TX(1624), TX(1541), TX(999), TX(1622), TX(1625), TX(210)}; invoke(t26169, NM(1063), SITE(17092), t26170, uint32_t(11)); }); }));
if (equal(k_16532, TX(1467))) {
{
(void)(co_await Each{({ const Value t26171 = a2_16528; ({ const Value t26172[] = {({ const Value t26173 = S37_16524; ({ const Value t26174[] = {Value(10.0), Value(30.0)}; invoke(t26173, NM(146), SITE(17093), t26174, uint32_t(2)); }); })}; invoke(t26171, NM(388), SITE(17094), t26172, uint32_t(1)); }); })});
const Value t26176 = listOf(({ const Value t26175[] = {S37_16524}; call(G.snack_1501, undefined, t26175, uint32_t(1)); })); Value has10_16533 = element(t26176, 0.0); Value pose3_16534 = element(t26176, 1.0);
(void)({ const Value t26177 = has10_16533; set(a2_16528, NM(58), t26177, SITE(17095)); t26177; });
(void)(co_await Each{({ const Value t26178 = a2_16528; ({ const Value t26179[] = {x_16531, z_16530, Value(object())}; invoke(t26178, NM(1062), SITE(17096), t26179, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26180 = a2_16528; ({ const Value t26181[] = {pose3_16534, ({ const Value t26182 = S37_16524; ({ const Value t26183[] = {Value(6.0), Value(18.0)}; invoke(t26182, NM(146), SITE(17097), t26183, uint32_t(2)); }); }), made(SHAPE(238), {({ const Value t26184 = S37_16524; ({ const Value t26185[] = {TX(683), TX(761), TX(739), TX(769)}; invoke(t26184, NM(1063), SITE(17098), t26185, uint32_t(4)); }); })})}; invoke(t26180, NM(1066), SITE(17099), t26181, uint32_t(3)); }); })});
(void)({ const Value t26186 = ({ 0.0; undefined; }); set(a2_16528, NM(58), t26186, SITE(17100)); t26186; });
}
} else {
if (equal(k_16532, TX(1621))) {
{
(void)(co_await Each{({ const Value t26187 = a2_16528; ({ const Value t26188[] = {x_16531, z_16530}; invoke(t26187, NM(1062), SITE(17101), t26188, uint32_t(2)); }); })});
{ double n3_16535 = 0.0;
for (; (n3_16535 < 4.0); (n3_16535 = (n3_16535 + 1.0))) {
{
(void)(co_await Each{({ const Value t26190 = a2_16528; ({ const Value t26191[] = {TX(1282), ({ const Value t26192 = S37_16524; ({ const Value t26193[] = {Value(1.5), Value(4.0)}; invoke(t26192, NM(146), SITE(17102), t26193, uint32_t(2)); }); })}; invoke(t26190, NM(1066), SITE(17103), t26191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26194 = a2_16528; ({ const Value t26195[] = {add(x_16531, ({ const Value t26196 = S37_16524; ({ const Value t26197[] = {Value((-1.5)), Value(1.5)}; invoke(t26196, NM(146), SITE(17104), t26197, uint32_t(2)); }); })), z_16530, made(SHAPE(240), {({ const Value t26198 = S37_16524; ({ const Value t26199[] = {Value(0.5)}; invoke(t26198, NM(254), SITE(17105), t26199, uint32_t(1)); }); })})}; invoke(t26194, NM(1062), SITE(17106), t26195, uint32_t(3)); }); })});
if (truthy(({ const Value t26200 = S37_16524; ({ const Value t26201[] = {Value(0.2)}; invoke(t26200, NM(254), SITE(17107), t26201, uint32_t(1)); }); }))) {
(void)({ const Value t26202 = S37_16524; ({ const Value t26203[] = {TX(1290), Value((-20.0)), a2_16528}; invoke(t26202, NM(1048), SITE(17108), t26203, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_16532, TX(1277))) {
{
(void)(co_await Each{({ const Value t26204 = a2_16528; ({ const Value t26205[] = {x_16531, z_16530}; invoke(t26204, NM(1062), SITE(17109), t26205, uint32_t(2)); }); })});
Value b_16536 = ({ const Value t26206 = S37_16524; ({ const Value t26207[] = {TX(1277), add(get(a2_16528, NM(7), SITE(17110)), Value(0.4)), z_16530}; invoke(t26206, NM(684), SITE(17111), t26207, uint32_t(3)); }); });
{ double n3_16537 = 0.0;
for (; (n3_16537 < 5.0); (n3_16537 = (n3_16537 + 1.0))) {
{
(void)({ const double t26209 = 0.0; set(b_16536, NM(664), Value(t26209), SITE(17112)); t26209; });
(void)({ const Value t26210 = S37_16524; ({ const Value t26211[] = {TX(1277), Value((-24.0)), b_16536}; invoke(t26210, NM(1048), SITE(17113), t26211, uint32_t(3)); }); });
Value to2_16538 = ({ Value t26214 = get(a2_16528, NM(7), SITE(17114)); add(t26214, ({ const Value t26212 = S37_16524; ({ const Value t26213[] = {Value((-2.0)), Value(2.0)}; invoke(t26212, NM(146), SITE(17115), t26213, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26215 = a2_16528; ({ const Value t26216[] = {TX(1089), Value(0.8)}; invoke(t26215, NM(1066), SITE(17116), t26216, uint32_t(2)); }); })});
(void)({ const Value t26217 = to2_16538; set(b_16536, NM(7), t26217, SITE(17117)); t26217; });
(void)(co_await Each{({ const Value t26218 = a2_16528; ({ const Value t26219[] = {Value((num(to2_16538) - 0.4)), z_16530, made(SHAPE(240), {Value(true)})}; invoke(t26218, NM(1062), SITE(17118), t26219, uint32_t(3)); }); })});
}
} }
(void)({ const bool t26220 = true; set(b_16536, NM(1070), Value(t26220), SITE(17119)); t26220; });
}
} else {
if (equal(k_16532, TX(1622))) {
{
(void)(co_await Each{({ const Value t26221 = a2_16528; ({ const Value t26222[] = {TX(1031), Value(1.2)}; invoke(t26221, NM(1066), SITE(17120), t26222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26223 = a2_16528; ({ const Value t26224[] = {({ const Value t26225 = get(get(S37_16524, NM(1071), SITE(17121)), NM(1005), SITE(17122)); !t26225.none() ? t26225 : x_16531; }), get(G.Z_1493, NM(367), SITE(17123)), made(SHAPE(240), {Value(true)})}; invoke(t26223, NM(1062), SITE(17124), t26224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26226 = a2_16528; ({ const Value t26227[] = {({ const Value t26228 = S37_16524; ({ const Value t26229[] = {Value(20.0), Value(45.0)}; invoke(t26228, NM(146), SITE(17125), t26229, uint32_t(2)); }); }), made(SHAPE(321), {Value(true)})}; invoke(t26226, NM(388), SITE(17126), t26227, uint32_t(2)); }); })});
}
} else {
if (equal(k_16532, TX(1623))) {
{
(void)(co_await Each{({ const Value t26230 = a2_16528; ({ const Value t26231[] = {x_16531, ((less(get(car3_16525, NM(139), SITE(17129)), Value(18.0), 1) && equal(get(get(S37_16524, NM(1071), SITE(17130)), NM(57), SITE(17131)), TX(42))) ? get(G.Z_1493, NM(142), SITE(17127)) : get(G.Z_1493, NM(1115), SITE(17128)))}; invoke(t26230, NM(1062), SITE(17132), t26231, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26232 = a2_16528; ({ const Value t26233[] = {TX(955), ({ const Value t26234 = S37_16524; ({ const Value t26235[] = {Value(12.0), Value(35.0)}; invoke(t26234, NM(146), SITE(17133), t26235, uint32_t(2)); }); }), made(SHAPE(140), {TX(68)})}; invoke(t26232, NM(1066), SITE(17134), t26233, uint32_t(3)); }); })});
}
} else {
if (equal(k_16532, TX(1087))) {
{
(void)(co_await Each{({ const Value t26236 = a2_16528; ({ const Value t26237[] = {add(element(get(S37_16524, NM(348), SITE(17135)), 0.0), Value(2.0)), add(get(G.Z_1493, NM(1115), SITE(17136)), Value(0.3))}; invoke(t26236, NM(1062), SITE(17137), t26237, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26238[] = {S37_16524, a2_16528, ({ const Value t26239 = S37_16524; ({ const Value t26240[] = {Value(12.0), Value(26.0)}; invoke(t26239, NM(146), SITE(17138), t26240, uint32_t(2)); }); })}; call(G.smoker_6631, undefined, t26238, uint32_t(3)); })});
}
} else {
if (equal(k_16532, TX(946))) {
{
(void)(co_await Each{({ const Value t26241 = a2_16528; ({ const Value t26242[] = {x_16531, z_16530}; invoke(t26241, NM(1062), SITE(17139), t26242, uint32_t(2)); }); })});
if (truthy(({ const Value t26245 = ({ const Value t26243 = S37_16524; ({ const Value t26244[] = {Value(0.5)}; invoke(t26243, NM(254), SITE(17140), t26244, uint32_t(1)); }); }); !truthy(t26245) ? t26245 : get(S37_16524, NM(994), SITE(17141)); }))) {
{
(void)(co_await Each{({ const Value t26246 = a2_16528; ({ const Value t26247[] = {({ Value t26250 = get(get(S37_16524, NM(994), SITE(17142)), NM(7), SITE(17143)); add(t26250, ({ const Value t26248 = S37_16524; ({ const Value t26249[] = {Value((-1.0)), Value(1.0)}; invoke(t26248, NM(146), SITE(17144), t26249, uint32_t(2)); }); })); }), Value((num(get(get(S37_16524, NM(994), SITE(17145)), NM(139), SITE(17146))) - 1.8))}; invoke(t26246, NM(1062), SITE(17147), t26247, uint32_t(2)); }); })});
(void)({ const double t26253 = (truthy(({ const Value t26251 = S37_16524; ({ const Value t26252[] = {Value(0.5)}; invoke(t26251, NM(254), SITE(17148), t26252, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_16528, NM(145), Value(t26253), SITE(17149)); t26253; });
}
}
(void)(co_await Each{({ const Value t26254 = a2_16528; ({ const Value t26255[] = {TX(946), ({ const Value t26256 = S37_16524; ({ const Value t26257[] = {Value(2.0), Value(4.0)}; invoke(t26256, NM(146), SITE(17150), t26257, uint32_t(2)); }); }), made(SHAPE(140), {TX(950)})}; invoke(t26254, NM(1066), SITE(17151), t26255, uint32_t(3)); }); })});
(void)({ const Value t26258 = S37_16524; ({ const Value t26259[] = {TX(1542), Value((-26.0)), a2_16528}; invoke(t26258, NM(1048), SITE(17152), t26259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26260 = a2_16528; ({ const Value t26261[] = {TX(1323), ({ const Value t26262 = S37_16524; ({ const Value t26263[] = {Value(2.0), Value(5.0)}; invoke(t26262, NM(146), SITE(17153), t26263, uint32_t(2)); }); }), made(SHAPE(140), {TX(68)})}; invoke(t26260, NM(1066), SITE(17154), t26261, uint32_t(3)); }); })});
}
} else {
if (equal(k_16532, TX(1624))) {
{
(void)(co_await Each{({ const Value t26264 = a2_16528; ({ const Value t26265[] = {Value((num(get(car3_16525, NM(653), SITE(17155))) - 0.5)), get(car3_16525, NM(115), SITE(17156))}; invoke(t26264, NM(1062), SITE(17157), t26265, uint32_t(2)); }); })});
(void)({ const double t26266 = 1.0; set(a2_16528, NM(145), Value(t26266), SITE(17158)); t26266; });
(void)(co_await Each{({ const Value t26267 = a2_16528; ({ const Value t26268[] = {TX(212), ({ const Value t26269 = S37_16524; ({ const Value t26270[] = {Value(4.0), Value(9.0)}; invoke(t26269, NM(146), SITE(17159), t26270, uint32_t(2)); }); })}; invoke(t26267, NM(1066), SITE(17160), t26268, uint32_t(2)); }); })});
Value c2_16539 = ({ const Value t26271 = S37_16524; ({ const Value t26272[] = {({ const Value t26273 = S37_16524; ({ const Value t26274[] = {TX(183), TX(60), TX(1626), TX(654)}; invoke(t26273, NM(1063), SITE(17161), t26274, uint32_t(4)); }); }), Value((num(get(car3_16525, NM(653), SITE(17162))) - 1.0)), Value((num(get(car3_16525, NM(115), SITE(17163))) - 0.1))}; invoke(t26271, NM(684), SITE(17164), t26272, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26275 = a2_16528; ({ const Value t26276[] = {TX(1086), Value(2.0)}; invoke(t26275, NM(1066), SITE(17165), t26276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26277 = a2_16528; ({ const Value t26278[] = {TX(1111), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t26277, NM(1066), SITE(17166), t26278, uint32_t(3)); }); })});
(void)({ const bool t26279 = true; set(c2_16539, NM(1070), Value(t26279), SITE(17167)); t26279; });
(void)(co_await Each{({ const Value t26280 = a2_16528; ({ const Value t26281[] = {TX(212), Value(2.5), made(SHAPE(231), {Value(1.0)})}; invoke(t26280, NM(1066), SITE(17168), t26281, uint32_t(3)); }); })});
(void)({ const Value t26282 = S37_16524; ({ const Value t26283[] = {TX(1627), Value((-15.0)), a2_16528}; invoke(t26282, NM(1048), SITE(17169), t26283, uint32_t(3)); }); });
}
} else {
if (equal(k_16532, TX(1541))) {
{
(void)(co_await Each{({ const Value t26284 = a2_16528; ({ const Value t26285[] = {x_16531, z_16530}; invoke(t26284, NM(1062), SITE(17170), t26285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26286 = a2_16528; ({ const Value t26287[] = {TX(1258), ({ const Value t26288 = S37_16524; ({ const Value t26289[] = {Value(6.0), Value(14.0)}; invoke(t26288, NM(146), SITE(17171), t26289, uint32_t(2)); }); }), made(SHAPE(140), {TX(1541)})}; invoke(t26286, NM(1066), SITE(17172), t26287, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26290 = a2_16528; ({ const Value t26291[] = {TX(800), Value(2.0)}; invoke(t26290, NM(1066), SITE(17173), t26291, uint32_t(2)); }); })});
if (truthy(({ const Value t26292 = S37_16524; ({ const Value t26293[] = {Value(0.4)}; invoke(t26292, NM(254), SITE(17174), t26293, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26294 = a2_16528; ({ const Value t26295[] = {TX(1114), Value(2.5)}; invoke(t26294, NM(1066), SITE(17175), t26295, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_16532, TX(999))) {
{
(void)(co_await Each{({ const Value t26296 = a2_16528; ({ const Value t26297[] = {x_16531, z_16530}; invoke(t26296, NM(1062), SITE(17176), t26297, uint32_t(2)); }); })});
const Value t26299 = listOf(({ const Value t26298[] = {S37_16524}; call(G.snack_1501, undefined, t26298, uint32_t(1)); })); Value has10_16540 = element(t26299, 0.0); Value pose3_16541 = element(t26299, 1.0);
(void)(co_await Each{({ const Value t26300 = a2_16528; ({ const Value t26301[] = {pose3_16541, ({ const Value t26302 = S37_16524; ({ const Value t26303[] = {Value(10.0), Value(25.0)}; invoke(t26302, NM(146), SITE(17177), t26303, uint32_t(2)); }); }), made(SHAPE(140), {has10_16540})}; invoke(t26300, NM(1066), SITE(17178), t26301, uint32_t(3)); }); })});
}
} else {
if (equal(k_16532, TX(1625))) {
{
(void)(co_await Each{({ const Value t26304 = a2_16528; ({ const Value t26305[] = {x_16531, z_16530}; invoke(t26304, NM(1062), SITE(17179), t26305, uint32_t(2)); }); })});
for (Walk t26306(listed({({ const Value t26307 = S37_16524; ({ const Value t26308[] = {TX(572), TX(1367), TX(1372)}; invoke(t26307, NM(1063), SITE(17180), t26308, uint32_t(3)); }); }), TX(1055), TX(1385)})); t26306.next();) { Value p_16542 = t26306.now();
(void)(co_await Each{({ const Value t26309 = a2_16528; ({ const Value t26310[] = {p_16542, Value(3.3)}; invoke(t26309, NM(1066), SITE(17181), t26310, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t26311 = equal(k_16532, TX(210)); !t26311 ? Value(t26311) : get(S37_16524, NM(994), SITE(17182)); }))) {
{
(void)(co_await Each{({ const Value t26312 = a2_16528; ({ const Value t26313[] = {({ Value t26316 = get(get(S37_16524, NM(994), SITE(17183)), NM(7), SITE(17184)); add(t26316, ({ const Value t26314 = S37_16524; ({ const Value t26315[] = {Value((-1.6)), Value(1.6)}; invoke(t26314, NM(146), SITE(17185), t26315, uint32_t(2)); }); })); }), ({ Value t26319 = get(get(S37_16524, NM(994), SITE(17186)), NM(139), SITE(17187)); add(t26319, Value((truthy(({ const Value t26317 = S37_16524; ({ const Value t26318[] = {Value(0.5)}; invoke(t26317, NM(254), SITE(17188), t26318, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t26312, NM(1062), SITE(17189), t26313, uint32_t(2)); }); })});
(void)({ const Value t26320 = a2_16528; ({ const Value t26321[] = {get(S37_16524, NM(994), SITE(17190))}; invoke(t26320, NM(122), SITE(17191), t26321, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26322 = a2_16528; ({ const Value t26323[] = {({ const Value t26324 = S37_16524; ({ const Value t26325[] = {TX(1086), TX(800), TX(1138), TX(946)}; invoke(t26324, NM(1063), SITE(17192), t26325, uint32_t(4)); }); }), ({ const Value t26326 = S37_16524; ({ const Value t26327[] = {Value(2.0), Value(5.0)}; invoke(t26326, NM(146), SITE(17193), t26327, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t26322, NM(1066), SITE(17194), t26323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26328[] = {S37_16524, a2_16528, ({ const Value t26329 = S37_16524; ({ const Value t26330[] = {Value(3.0), Value(9.0)}; invoke(t26329, NM(146), SITE(17195), t26330, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t26328, uint32_t(3)); })});
}
} else {
if (equal(k_16532, TX(1055))) {
{
(void)(co_await Each{({ const Value t26331 = a2_16528; ({ const Value t26332[] = {x_16531, z_16530}; invoke(t26331, NM(1062), SITE(17196), t26332, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26333 = a2_16528; ({ const Value t26334[] = {TX(1055), Value(3.4)}; invoke(t26333, NM(1066), SITE(17197), t26334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26335 = a2_16528; ({ const Value t26336[] = {TX(1385), Value(3.0)}; invoke(t26335, NM(1066), SITE(17198), t26336, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26337[] = {S37_16524, a2_16528, ({ const Value t26338 = S37_16524; ({ const Value t26339[] = {Value(6.0), Value(20.0)}; invoke(t26338, NM(146), SITE(17199), t26339, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t26337, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t26340 = a2_16528; ({ const Value t26341[] = {x_16531, z_16530}; invoke(t26340, NM(1062), SITE(17200), t26341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26342[] = {S37_16524, a2_16528, ({ const Value t26343 = S37_16524; ({ const Value t26344[] = {Value(12.0), Value(40.0)}; invoke(t26343, NM(146), SITE(17201), t26344, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t26342, uint32_t(3)); })});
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
}
(void)(co_await Each{({ const Value t26345 = car3_16525; ({ const Value t26346[] = {a2_16528, Value(0.5)}; invoke(t26345, NM(1073), SITE(17202), t26346, uint32_t(2)); }); })});
co_return undefined;
}
Value w1646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48186
Value w1757(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16980 = c.fn->held_()[0]; const double ph_16991 = num(c.fn->held_()[1]); const double S37_16990 = num(c.fn->held_()[2]); const Value k_16981 = c.fn->held_()[3]; const Value duty_16992 = c.fn->held_()[4]; const bool moving_16987 = truthy(c.fn->held_()[5]); const Value run9_16988 = c.fn->held_()[6]; const Value legs_16996 = c.fn->held_()[7]; const Value gait_16989 = c.fn->held_()[8]; const Value lift6_16994 = c.fn->held_()[9];  const Value t28038 = listOf(c[0]); Value X_17008 = element(t28038, 0.0); Value H6_17009 = element(t28038, 1.0); Value T5_17010 = element(t28038, 2.0); Value t_17011 = element(t28038, 3.0); Value i_17012 = c[1]; 
if (truthy(get(q2_16980, NM(1140), SITE(18479)))) {
{
double u2_17019 = (ph_16991 + (truthy(i_17012) ? 0.5 : 0.0)); double A4_17020 = (((S37_16990 / num(k_16981)) * num(duty_16992)) / 2.0); const Value t28040 = listOf((moving_16987 ? ({ const Value t28039[] = {Value(u2_17019), duty_16992, Value(A4_17020), Value((num(H6_17009) * (truthy(run9_16988) ? 0.42 : 0.2)))}; call(G.foot2_1574, undefined, t28039, uint32_t(4)); }) : listed({Value((truthy(i_17012) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_17021 = element(t28040, 0.0); Value up7_17022 = element(t28040, 1.0); double kx2_17023 = ({ Value t28041 = add(X_17008, Value((num(fx3_17021) * 0.35))); (num(t28041) - (num(H6_17009) * (0.1 + (less(up7_17022, Value(0.0), 1) ? ((0.55 * num(up7_17022)) / num(H6_17009)) : 0.0)))); }); double ky2_17024 = ({ Value t28043 = add(up7_17022, Value((num(H6_17009) * 0.34))); Jmax(num(t28043), ({ double t28042 = (num(H6_17009) * 0.5); (t28042 + (num(up7_17022) * 0.35)); })); });
(void)({ const Value t28044 = legs_16996; ({ const Value t28045[] = {listed({i_17012, listed({listed({Value((num(X_17008) - 0.02)), add(H6_17009, Value(0.04)), T5_17010}), listed({({ Value t28046 = add(X_17008, Value(((kx2_17023 - num(X_17008)) * 0.45))); add(t28046, Value((num(H6_17009) * 0.07))); }), Value((num(add(H6_17009, Value(ky2_17024))) / 2.0)), Value((num(T5_17010) * 0.6))}), listed({Value(kx2_17023), Value(ky2_17024), Value((num(t_17011) * 1.25))}), listed({add(X_17008, fx3_17021), add(up7_17022, Value(0.03)), t_17011}), listed({({ Value t28047 = add(X_17008, fx3_17021); add(t28047, Value((truthy(get(q2_16980, NM(34), SITE(18480))) ? 0.16 : 0.07))); }), add(up7_17022, Value(0.012)), Value((num(t_17011) * 0.5))})})})}; invoke(t28044, NM(2), SITE(18481), t28045, uint32_t(1)); }); });
return undefined;
}
}
Value u_17013 = add(Value(ph_16991), element(element(G.STEP4_1567, gait_16989), i_17012)); bool hind_17014 = less(i_17012, Value(2.0), 0); double A3_17015 = ({ double t28048 = (((S37_16990 / num(k_16981)) * num(duty_16992)) / 2.0); Jmin(t28048, (num(H6_17009) * (truthy(run9_16988) ? 0.62 : 0.42))); }); const Value t28052 = listOf(((moving_16987 && less(lift6_16994, Value(0.02), 0)) ? ({ const Value t28049[] = {u_17013, duty_16992, Value(A3_17015), Value((num(H6_17009) * (truthy(run9_16988) ? 0.34 : (truthy(get(q2_16980, NM(1141), SITE(18482))) ? 0.1 : 0.16))))}; call(G.foot2_1574, undefined, t28049, uint32_t(4)); }) : listed({Value((hind_17014 ? ({ double t28050 = ((-0.05) * num(H6_17009)); (t28050 - (num(lift6_16994) * 0.1)); }) : ({ double t28051 = (0.03 * num(H6_17009)); (t28051 + (num(lift6_16994) * 0.06)); }))), Value(0.0)}))); Value fx2_17016 = element(t28052, 0.0); Value up6_17017 = element(t28052, 1.0); double b_17018 = (num(up6_17017) / num(H6_17009));
if (truthy(get(q2_16980, NM(1141), SITE(18483)))) {
{
(void)({ const Value t28053 = legs_16996; ({ const Value t28054[] = {listed({i_17012, listed({listed({X_17008, H6_17009, T5_17010}), listed({({ Value t28056 = ({ Value t28055 = add(X_17008, Value((num(fx2_17016) * 0.5))); add(t28055, Value(((hind_17014 ? 0.03 : (-0.02)) * num(H6_17009)))); }); add(t28056, Value(((b_17018 * (hind_17014 ? 0.1 : 0.5)) * num(H6_17009)))); }), Value(({ double t28057 = (num(H6_17009) * 0.52); (t28057 + (num(up6_17017) * 0.6)); })), Value((num(add(T5_17010, t_17011)) / 2.0))}), listed({add(X_17008, fx2_17016), add(up6_17017, Value((0.1 * num(H6_17009)))), t_17011}), listed({add(add(X_17008, fx2_17016), Value(0.02)), up6_17017, Value((num(t_17011) * 1.12))})})})}; invoke(t28053, NM(2), SITE(18484), t28054, uint32_t(1)); }); });
return undefined;
}
}
if (hind_17014) {
(void)({ const Value t28058 = legs_16996; ({ const Value t28059[] = {listed({i_17012, listed({listed({X_17008, H6_17009, T5_17010}), listed({({ Value t28060 = add(X_17008, Value((num(fx2_17016) * 0.4))); add(t28060, Value((num(H6_17009) * 0.05))); }), Value(({ double t28061 = (num(H6_17009) * 0.7); (t28061 + (num(up6_17017) * 0.3)); })), Value((num(T5_17010) * 0.72))}), listed({Value(({ Value t28062 = add(X_17008, Value((num(fx2_17016) * 0.72))); (num(t28062) - (num(H6_17009) * (0.09 + (0.3 * b_17018)))); })), Value(({ double t28063 = (num(H6_17009) * 0.44); (t28063 + (num(up6_17017) * 0.75)); })), Value((num(t_17011) * 1.5))}), listed({Value(({ Value t28064 = add(X_17008, fx2_17016); (num(t28064) - ((num(H6_17009) * 0.02) * b_17018)); })), add(up6_17017, Value((num(H6_17009) * 0.1))), t_17011}), listed({add(add(X_17008, fx2_17016), Value(0.03)), up6_17017, Value((num(t_17011) * 1.25))})})})}; invoke(t28058, NM(2), SITE(18485), t28059, uint32_t(1)); }); });
} else {
(void)({ const Value t28065 = legs_16996; ({ const Value t28066[] = {listed({i_17012, listed({listed({X_17008, H6_17009, T5_17010}), listed({({ Value t28067 = add(X_17008, Value((num(fx2_17016) * 0.42))); add(t28067, Value(((num(H6_17009) * 0.5) * b_17018))); }), Value(({ double t28068 = (num(H6_17009) * 0.5); (t28068 + (num(up6_17017) * 0.62)); })), Value((num(t_17011) * 1.5))}), listed({Value(({ Value t28069 = add(X_17008, fx2_17016); (num(t28069) - ((num(H6_17009) * 0.16) * b_17018)); })), add(up6_17017, Value((num(H6_17009) * 0.11))), t_17011}), listed({add(add(X_17008, fx2_17016), Value(0.03)), up6_17017, Value((num(t_17011) * 1.25))})})})}; invoke(t28065, NM(2), SITE(18486), t28066, uint32_t(1)); }); });
}
return undefined;
}
// drawPost 48822
Value f1779(Value K_17130, Value kind3_17131, Value x_17132, double y_17133, double m3_17134, Value far7_17135, double g_17136, double smear_17137, Value mo_17138) { Globals& G = *now_; 
const Value t28445 = K_17130; needObject(t28445); Value c2_17139 = get(t28445, NM(160), SITE(18914)); Value css12_17140 = get(t28445, NM(263), SITE(18915)); Value mixc17_17141 = get(t28445, NM(264), SITE(18916)); Value L3_17142 = get(t28445, NM(192), SITE(18917)); Value paint4_17143 = Value(function(w1780, "paint4", 1, {mixc17_17141, kind3_17131, L3_17142, Value(g_17136)}, 2));
if (equal(kind3_17131, TX(645))) {
{
Value shines_17157 = Value(function(w1781, "shines", 1, {mixc17_17141, L3_17142, Value(g_17136)}, 2));
(void)f1783(K_17130, x_17132, y_17133, m3_17134, paint4_17143, shines_17157, smear_17137);
return undefined;
}
}
Value P15_17144 = ({ const Value t28446 = element(G.POST_1100, kind3_17131); truthy(t28446) ? t28446 : get(G.POST_1100, NM(1164), SITE(18918)); }); Value w0_17145 = get(P15_17144, NM(4), SITE(18919)); double W9_17146 = ({ double t28450 = ((num(w0_17145) * m3_17134) + ((smear_17137 * m3_17134) * 0.22)); (t28450 + (truthy(({ const Value t28449 = mo_17138; !truthy(t28449) ? t28449 : Value(!truthy(far7_17135)); })) ? (0.3 * num(({ const Value t28447 = mo_17138; ({ const Value t28448[] = {Value(m3_17134)}; invoke(t28447, NM(572), SITE(18920), t28448, uint32_t(1)); }); }))) : 0.0)); }); double thin2_17147 = ({ double t28452 = Jpow(((num(w0_17145) * m3_17134) / W9_17146), 0.5); (t28452 * (truthy(({ const Value t28451 = mo_17138; !truthy(t28451) ? t28451 : Value(!truthy(far7_17135)); })) ? (1.0 - (0.5 * num(get(mo_17138, NM(208), SITE(18921))))) : 1.0)); }); double H6_17148 = (num(get(P15_17144, NM(455), SITE(18922))) * m3_17134); Value eye4_17149 = (truthy(far7_17135) ? get(P15_17144, NM(363), SITE(18923)) : get(P15_17144, NM(125), SITE(18924)));
(void)({ const Value t28454 = ({ const Value t28453[] = {f1780(get(P15_17144, NM(6), SITE(18925)), undefined, mixc17_17141, kind3_17131, L3_17142, g_17136), Value((0.95 * thin2_17147))}; call(css12_17140, undefined, t28453, uint32_t(2)); }); set(c2_17139, NM(27), t28454, SITE(18926)); t28454; });
(void)({ const Value t28455 = c2_17139; ({ const Value t28456[] = {Value((num(x_17132) - (W9_17146 / 2.0))), Value((y_17133 - H6_17148)), Value(W9_17146), Value(H6_17148)}; invoke(t28455, NM(46), SITE(18927), t28456, uint32_t(4)); }); });
if (truthy(get(P15_17144, NM(667), SITE(18928)))) {
{
const Value t28457 = listOf(get(P15_17144, NM(667), SITE(18929))); Value a2_17159 = element(t28457, 0.0); Value b_17160 = element(t28457, 1.0); double t_17161 = (({ double t28458 = (num(get(P15_17144, NM(1165), SITE(18930))) * m3_17134); (t28458 * (truthy(far7_17135) ? 0.5 : (-0.5))); }) * 0.6); double l_17162 = (num(x_17132) - (W9_17146 / 2.0)); Value r_17163 = add(x_17132, Value((W9_17146 / 2.0)));
(void)({ const Value t28460 = ({ const Value t28459[] = {f1780(get(P15_17144, NM(194), SITE(18931)), Value(0.4), mixc17_17141, kind3_17131, L3_17142, g_17136), Value((0.9 * thin2_17147))}; call(css12_17140, undefined, t28459, uint32_t(2)); }); set(c2_17139, NM(27), t28460, SITE(18932)); t28460; });
(void)({ const Value t28461 = c2_17139; invoke(t28461, NM(180), SITE(18933), nullptr, uint32_t(0)); });
(void)({ const Value t28462 = c2_17139; ({ const Value t28463[] = {Value(l_17162), Value(((y_17133 - (num(a2_17159) * m3_17134)) - t_17161))}; invoke(t28462, NM(187), SITE(18934), t28463, uint32_t(2)); }); });
(void)({ const Value t28464 = c2_17139; ({ const Value t28465[] = {r_17163, Value(((y_17133 - (num(a2_17159) * m3_17134)) + t_17161))}; invoke(t28464, NM(186), SITE(18935), t28465, uint32_t(2)); }); });
(void)({ const Value t28466 = c2_17139; ({ const Value t28467[] = {r_17163, Value(((y_17133 - (num(b_17160) * m3_17134)) + t_17161))}; invoke(t28466, NM(186), SITE(18936), t28467, uint32_t(2)); }); });
(void)({ const Value t28468 = c2_17139; ({ const Value t28469[] = {Value(l_17162), Value(((y_17133 - (num(b_17160) * m3_17134)) - t_17161))}; invoke(t28468, NM(186), SITE(18937), t28469, uint32_t(2)); }); });
(void)({ const Value t28470 = c2_17139; invoke(t28470, NM(185), SITE(18938), nullptr, uint32_t(0)); });
(void)({ const Value t28471 = c2_17139; invoke(t28471, NM(182), SITE(18939), nullptr, uint32_t(0)); });
}
}
double ey_17151 = (y_17133 - (num(get(P15_17144, NM(954), SITE(18940))) * m3_17134));
if (truthy(eye4_17149)) {
{
if (truthy(get(P15_17144, NM(15), SITE(18941)))) {
{
double R5_17166 = Jmax(1.3, (num(get(P15_17144, NM(15), SITE(18942))) * m3_17134));
(void)({ const Value t28472 = f1782(eye4_17149, 0.98, css12_17140, g_17136, mixc17_17141, L3_17142, thin2_17147); set(c2_17139, NM(27), t28472, SITE(18943)); t28472; });
(void)({ const Value t28473 = c2_17139; invoke(t28473, NM(180), SITE(18944), nullptr, uint32_t(0)); });
(void)({ const Value t28474 = c2_17139; ({ const Value t28475[] = {x_17132, Value(ey_17151), Value((R5_17166 + ((W9_17146 - (num(w0_17145) * m3_17134)) / 2.0))), Value(R5_17166), Value(0.0), Value(0.0), Value(G.TAU23_1590)}; invoke(t28474, NM(181), SITE(18945), t28475, uint32_t(7)); }); });
(void)({ const Value t28476 = c2_17139; invoke(t28476, NM(182), SITE(18946), nullptr, uint32_t(0)); });
(void)({ const Value t28478 = ({ const Value t28477[] = {f1780(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc17_17141, kind3_17131, L3_17142, g_17136), Value((0.5 * thin2_17147))}; call(css12_17140, undefined, t28477, uint32_t(2)); }); set(c2_17139, NM(179), t28478, SITE(18947)); t28478; });
(void)({ const double t28479 = 0.6; set(c2_17139, NM(183), Value(t28479), SITE(18948)); t28479; });
(void)({ const Value t28480 = c2_17139; invoke(t28480, NM(184), SITE(18949), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_17131, TX(641))) {
{
double w_17167 = Jmax(W9_17146, (0.1 * m3_17134));
(void)({ const Value t28481 = f1782(eye4_17149, 0.95, css12_17140, g_17136, mixc17_17141, L3_17142, thin2_17147); set(c2_17139, NM(27), t28481, SITE(18950)); t28481; });
(void)({ const Value t28482 = c2_17139; ({ const Value t28483[] = {Value((num(x_17132) - (w_17167 / 2.0))), Value((y_17133 - (1.18 * m3_17134))), Value(w_17167), Value((0.12 * m3_17134))}; invoke(t28482, NM(46), SITE(18951), t28483, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t28486 = ({ const Value t28485 = ({ const Value t28484 = far7_17135; !truthy(t28484) ? t28484 : Value(!equal(kind3_17131, TX(642))); }); !truthy(t28485) ? t28485 : Value(!equal(kind3_17131, TX(643))); }); !truthy(t28486) ? t28486 : Value(!equal(kind3_17131, TX(518))); }))) {
{
(void)({ const Value t28487 = f1782(eye4_17149, 0.9, css12_17140, g_17136, mixc17_17141, L3_17142, thin2_17147); set(c2_17139, NM(27), t28487, SITE(18952)); t28487; });
for (Walk t28488(listed({Value(0.035), Value((-0.075))})); t28488.next();) { Value d_17168 = t28488.now();
(void)({ const Value t28489 = c2_17139; ({ const Value t28490[] = {Value((num(x_17132) - (W9_17146 * 0.24))), Value((ey_17151 + (num(d_17168) * m3_17134))), Value((W9_17146 * 0.48)), Value((0.055 * m3_17134))}; invoke(t28489, NM(46), SITE(18953), t28490, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t28491 = f1782(eye4_17149, 0.9, css12_17140, g_17136, mixc17_17141, L3_17142, thin2_17147); set(c2_17139, NM(27), t28491, SITE(18954)); t28491; });
(void)({ const Value t28492 = c2_17139; ({ const Value t28493[] = {Value((num(x_17132) - (W9_17146 * 0.3))), Value((ey_17151 - (0.085 * m3_17134))), Value((W9_17146 * 0.6)), Value((0.17 * m3_17134))}; invoke(t28492, NM(46), SITE(18955), t28493, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_17152 = ({ const Value t28494[] = {Value(((g_17136 - 0.25) / 0.6))}; call(G.clamp4_256, undefined, t28494, uint32_t(1)); }); Value glow4_17153 = ({ const Value t28495 = eye4_17149; truthy(t28495) ? t28495 : (equal(kind3_17131, TX(98)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_1591); }); Value col_17154 = (truthy(({ const Value t28496 = eye4_17149; !truthy(t28496) ? t28496 : Value(less(element(eye4_17149, 1.0), Value(200.0), 1)); })) ? G.LAMP2_1591 : glow4_17153);
if (less(ring7_17152, Value(0.0), 1)) {
{
(void)({ const Value t28498 = ({ const Value t28497[] = {col_17154, Value(((0.05 * num(ring7_17152)) * thin2_17147))}; call(css12_17140, undefined, t28497, uint32_t(2)); }); set(c2_17139, NM(27), t28498, SITE(18956)); t28498; });
(void)({ const Value t28499 = c2_17139; invoke(t28499, NM(180), SITE(18957), nullptr, uint32_t(0)); });
(void)({ const Value t28500 = c2_17139; ({ const Value t28501[] = {x_17132, Value(ey_17151), Value(5.0), Value(0.0), Value(G.TAU23_1590)}; invoke(t28500, NM(196), SITE(18958), t28501, uint32_t(5)); }); });
(void)({ const Value t28502 = c2_17139; invoke(t28502, NM(182), SITE(18959), nullptr, uint32_t(0)); });
(void)({ Value t28504; t28504 = ({ const Value t28505 = mo_17138; if (t28505.none()) goto L28503; ({ const Value t28506[] = {K_17130, x_17132, Value(ey_17151), Value(m3_17134), col_17154, ring7_17152}; invoke(t28505, NM(287), SITE(18960), t28506, uint32_t(6)); }); }); L28503: t28504; });
}
}
return undefined;
}
// anvil 49918
Value w1798(const Call& c) { Globals& G = *now_; (void)c;     Value body3_17421 = c[0]; Value W9_17422 = c[1]; Value seed2_17423 = c[2]; Value ph_17424 = c[3]; Value p_17425 = c[4]; const Value t28885 = c[5]; needObject(t28885); Value cx_17426 = get(t28885, NM(7), SITE(19083)); Value wa_17427 = get(t28885, NM(1172), SITE(19084)); Value k_17428 = get(t28885, NM(164), SITE(19085)); Value foot8_17429 = get(t28885, NM(209), SITE(19086)); 
Value r_17430 = ({ const Value t28886[] = {seed2_17423, Value(32.0)}; call(G.dice3_1638, undefined, t28886, uint32_t(2)); }); Value age2_17431 = ({ const Value t28890 = ({ Value t28888; t28888 = ({ const Value t28889 = p_17425; if (t28889.none()) goto L28887; get(t28889, NM(1173), SITE(19087)); }); L28887: t28888; }); !t28890.none() ? t28890 : Value(1.0); }); Value s1_17432 = ({ const Value t28891[] = {seed2_17423, Value(21.0)}; call(G.hash_260, undefined, t28891, uint32_t(2)); }); Value s2_17433 = ({ const Value t28892[] = {seed2_17423, Value(22.0)}; call(G.hash_260, undefined, t28892, uint32_t(2)); }); Value ice_17434 = ({ const Value t28893[] = {age2_17431, Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t28893, uint32_t(3)); }); Value gone2_17435 = ({ const Value t28894[] = {age2_17431, Value(1.25), Value(1.9)}; call(G.ease_259, undefined, t28894, uint32_t(3)); }); double al_17436 = ({ double t28896 = (num(cx_17426) - (num(W9_17422) * 0.05)); Jmin(t28896, (num(W9_17422) * num(({ const Value t28895[] = {Value(0.4), Value(0.54)}; call(r_17430, undefined, t28895, uint32_t(2)); })))); }); double ar_17437 = ({ double t28898 = ((num(W9_17422) * 0.94) - num(cx_17426)); Jmin(t28898, (num(wa_17427) * num(({ const Value t28897[] = {Value(1.5), Value(2.1)}; call(r_17430, undefined, t28897, uint32_t(2)); })))); }); Value top0_17438 = ({ const Value t28899[] = {Value(0.885), Value(0.915)}; call(r_17430, undefined, t28899, uint32_t(2)); }); double dome3_17439 = ({ Value t28901 = ({ const Value t28900[] = {Value(0.018), Value(0.05)}; call(r_17430, undefined, t28900, uint32_t(2)); }); (num(t28901) * (1.0 - num(gone2_17435))); }); Value droop_17440 = ({ const Value t28902[] = {Value(0.02), Value(0.06)}; call(r_17430, undefined, t28902, uint32_t(2)); }); Value thin2_17441 = ({ const Value t28903[] = {Value(0.03), Value(0.05)}; call(r_17430, undefined, t28903, uint32_t(2)); }); double rain2_17442 = ({ Value t28908 = ({ const Value t28907 = ({ Value t28905; t28905 = ({ const Value t28906 = p_17425; if (t28906.none()) goto L28904; get(t28906, NM(134), SITE(19088)); }); L28904: t28905; }); !t28907.none() ? t28907 : Value(1.0); }); (num(t28908) * (1.0 - (0.5 * num(gone2_17435)))); }); double rx_17443 = (num(cx_17426) - (num(wa_17427) * num(({ const Value t28909[] = {Value(0.1), Value(0.5)}; call(r_17430, undefined, t28909, uint32_t(2)); })))); double rw_17444 = (num(wa_17427) * num(({ const Value t28910[] = {Value(0.6), Value(0.95)}; call(r_17430, undefined, t28910, uint32_t(2)); })));
return Value(function(w1799, "", 3, {body3_17421, cx_17426, Value(ar_17437), Value(al_17436), ice_17434, s1_17432, s2_17433, k_17428, gone2_17435, ph_17424, wa_17427, top0_17438, Value(dome3_17439), thin2_17441, droop_17440, foot8_17429, Value(rain2_17442), Value(rx_17443), Value(rw_17444)}, 2));
}
// halo 51288
Value f1829(Value K_18013, double a2_18014) { Globals& G = *now_; 
const Value t29972 = K_18013; needObject(t29972); Value c2_18015 = get(t29972, NM(160), SITE(19625)); Value css12_18016 = get(t29972, NM(263), SITE(19626)); Value L3_18017 = get(t29972, NM(192), SITE(19627)); Value yh_18018 = get(t29972, NM(776), SITE(19628)); Value f3_18019 = get(t29972, NM(202), SITE(19629)); Value sunX_18020 = get(t29972, NM(784), SITE(19630)); Value sunEl_18021 = get(t29972, NM(349), SITE(19631)); Value sky2_18022 = get(t29972, NM(347), SITE(19632)); Value w_18023 = get(t29972, NM(4), SITE(19633)); Value box10_18024 = get(t29972, NM(113), SITE(19634)); double on13_18025 = ({ double t29977 = ({ double t29975 = (a2_18014 * num(({ const Value t29973[] = {sunEl_18021, Value(2.0), Value(9.0)}; call(G.ease_259, undefined, t29973, uint32_t(3)); }))); (t29975 * (1.0 - num(({ const Value t29974[] = {sunEl_18021, Value(50.0), Value(62.0)}; call(G.ease_259, undefined, t29974, uint32_t(3)); })))); }); (t29977 * (1.0 - (0.4 * num(({ const Value t29976[] = {get(get(K_18013, NM(151), SITE(19635)), NM(207), SITE(19636)), Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t29976, uint32_t(3)); }))))); });
if ((on13_18025 < 0.02)) {
return undefined;
}
double Y_18026 = (num(yh_18018) - (num(f3_18019) * std::tan(Jmin(1.2, num(get(get(sky2_18022, NM(292), SITE(19637)), NM(350), SITE(19638))))))); double R5_18027 = ({ double t29978 = (num(f3_18019) * std::tan((22.0 * G.RAD4_1669))); (t29978 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_18022, NM(292), SITE(19639)), NM(350), SITE(19640))))))); });
if (((({ Value t29979 = add(sunX_18020, Value((R5_18027 * 1.2))); less(t29979, get(box10_18024, NM(7), SITE(19641)), 0); }) || ({ double t29980 = (num(sunX_18020) - (R5_18027 * 1.2)); less(Value(t29980), add(get(box10_18024, NM(7), SITE(19642)), w_18023), 1); })) || less(Value((Y_18026 + (R5_18027 * 1.2))), get(box10_18024, NM(8), SITE(19643)), 0))) {
return undefined;
}
Value g_18028 = ({ const Value t29981 = c2_18015; ({ const Value t29982[] = {sunX_18020, Value(Y_18026), Value((R5_18027 * 0.62)), sunX_18020, Value(Y_18026), Value((R5_18027 * 1.3))}; invoke(t29981, NM(44), SITE(19644), t29982, uint32_t(6)); }); }); Value q2_18029 = ({ const Value t29983 = K_18013; ({ const Value t29984[] = {({ const Value t29985 = L3_18017; ({ const Value t29986[] = {Value(0.0), Value(25.0)}; invoke(t29985, NM(347), SITE(19645), t29986, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t29983, NM(264), SITE(19646), t29984, uint32_t(3)); }); });
for (Walk t29987(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t29989 = K_18013; ({ const Value t29990[] = {q2_18029, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t29989, NM(264), SITE(19647), t29990, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_18029, Value(0.24)}), listed({Value(0.68), q2_18029, Value(0.11)}), listed({Value(1.0), q2_18029, Value(0.0)})})); t29987.next();) { const Value t29988 = listOf(t29987.now()); Value u_18030 = element(t29988, 0.0); Value col_18031 = element(t29988, 1.0); Value v_18032 = element(t29988, 2.0);
(void)({ const Value t29991 = g_18028; ({ const Value t29992[] = {u_18030, ({ const Value t29993[] = {col_18031, Value((num(v_18032) * on13_18025))}; call(css12_18016, undefined, t29993, uint32_t(2)); })}; invoke(t29991, NM(45), SITE(19648), t29992, uint32_t(2)); }); });
}
(void)({ const Value t29994 = g_18028; set(c2_18015, NM(27), t29994, SITE(19649)); t29994; });
(void)({ const Value t29995 = c2_18015; invoke(t29995, NM(180), SITE(19650), nullptr, uint32_t(0)); });
(void)({ const Value t29996 = c2_18015; ({ const Value t29997[] = {sunX_18020, Value(Y_18026), Value((R5_18027 * 1.3)), Value(0.0), Value(G.TAU26_1668)}; invoke(t29996, NM(196), SITE(19651), t29997, uint32_t(5)); }); });
(void)({ const Value t29998 = c2_18015; ({ const Value t29999[] = {sunX_18020, Value(Y_18026), Value((R5_18027 * 0.62)), Value(G.TAU26_1668), Value(0.0), Value(true)}; invoke(t29998, NM(196), SITE(19652), t29999, uint32_t(6)); }); });
(void)({ const Value t30000 = c2_18015; invoke(t30000, NM(182), SITE(19653), nullptr, uint32_t(0)); });
return undefined;
}
// function 56092
Value w1942(const Call& c) { (void)c;   const Value X_18855 = c.fn->held_()[0];  Value q2_18856 = c[0]; 
return Value((less(X_18855, get(q2_18856, NM(126), SITE(20660)), 3) && less(X_18855, get(q2_18856, NM(127), SITE(20661)), 0)));
}
// light5 56315
Value f1970(Value q2_19070, Value mixc17_19032, Value L3_19033) { 
return ({ const Value t31974[] = {get(L3_19033, NM(49), SITE(20853)), ({ const Value t31975 = L3_19033; ({ const Value t31976[] = {q2_19070}; invoke(t31975, NM(297), SITE(20854), t31976, uint32_t(1)); }); }), Value(0.75)}; call(mixc17_19032, undefined, t31974, uint32_t(3)); });
}
// glowOver 59424
Value f2128(double sun_20567, double all6_20568, Box* c2_19900, Value box10_19901, Box* right_19935, Box* w_19905, Box* sunX_19942, Box* L3_19957) { Globals& G = *now_; 
Value g_20569 = ({ const Value t35558 = c2_19900->v; ({ const Value t35559[] = {get(box10_19901, NM(7), SITE(22934)), Value(0.0), right_19935->v, Value(0.0)}; invoke(t35558, NM(295), SITE(22935), t35559, uint32_t(4)); }); });
{ double i_20570 = 0.0;
for (; (i_20570 <= 6.0); (i_20570 = (i_20570 + 1.0))) {
{
double u_20571 = (i_20570 / 6.0); double d_20572 = ({ double t35562 = (num(({ Value t35561 = get(box10_19901, NM(7), SITE(22936)); add(t35561, Value((num(w_19905->v) * u_20571))); })) - num(sunX_19942->v)); (t35562 / (num(w_19905->v) * 0.42)); }); double n3_20573 = (std::exp(((-d_20572) * d_20572)) * num(get(L3_19957->v, NM(1363), SITE(22937))));
(void)({ const Value t35563 = g_20569; ({ const Value t35564[] = {Value(u_20571), ({ const Value t35565[] = {({ const Value t35566[] = {({ const Value t35567 = L3_19957->v; ({ const Value t35568[] = {Value(u_20571)}; invoke(t35567, NM(374), SITE(22938), t35568, uint32_t(1)); }); }), get(L3_19957->v, NM(262), SITE(22939)), Value((0.7 * n3_20573))}; call(G.mixc2_1897, undefined, t35566, uint32_t(3)); }), Value(((all6_20568 * num(get(L3_19957->v, NM(783), SITE(22940)))) + (sun_20567 * n3_20573)))}; call(G.css2_1896, undefined, t35565, uint32_t(2)); })}; invoke(t35563, NM(45), SITE(22941), t35564, uint32_t(2)); }); });
}
} }
return g_20569;
}
// herd 61071
Value f2252(Value q2_21516, Value name_21517, Value more8_21518, Box* L3_19957, Box* c2_19900, Box* WX_19958, Box* here3_19928, Box* time_19915, Box* s2_19923, Box* v_19910, Box* land2_19918, Box* animal_20113, Box* lampK_19967, Box* glare2_19974, Box* PX_19936, Box* PY_19937, Box* f3_19921, Box* dz_19913, Box* note2_20005, Value box10_19901, Box* right_19935, Value world_19902, Box* tone3_20000, Box* airy2_19998, Box* line9_19996, Box* carX_19931, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* white2_19951, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; if (missing(more8_21518)) more8_21518 = Value(object()); 
const Value t38194 = q2_21516; needObject(t38194); Value r_21519 = get(t38194, NM(158), SITE(24443)); Value z_21520 = get(t38194, NM(139), SITE(24444)); double up__21521 = ((equal(name_21517, TX(1903)) || equal(name_21517, TX(1904))) ? 1.0 : (1.0 - num(({ const Value t38195[] = {get(L3_19957->v, NM(378), SITE(24445)), ({ const Value t38196[] = {Value(12.0)}; call(r_21519, undefined, t38196, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1932, undefined, t38195, uint32_t(5)); }))));
if ((up__21521 <= 0.0)) {
return undefined;
}
(void)({ const double t38197 = up__21521; set(c2_19900->v, NM(30), Value(t38197), SITE(24446)); t38197; });
Value k2_21522 = ({ const Value t38198 = element(G.HERD_2013, name_21517); truthy(t38198) ? t38198 : name_21517; }); bool few2_21523 = (((equal(name_21517, TX(1903)) || equal(name_21517, TX(1905))) || equal(name_21517, TX(809))) || equal(name_21517, TX(1904))); Value n3_21524 = ({ const Value t38203 = get(more8_21518, NM(146), SITE(24447)); truthy(t38203) ? t38203 : Value((few2_21523 ? double(i32((2.0 + (num(({ const Value t38199[] = {Value(1.0)}; call(r_21519, undefined, t38199, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_21517, TX(1309)) ? double(i32((1.0 + (num(({ const Value t38200[] = {Value(1.0)}; call(r_21519, undefined, t38200, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_21517, TX(1906)) ? double(i32((5.0 + (num(({ const Value t38201[] = {Value(1.0)}; call(r_21519, undefined, t38201, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t38202[] = {Value(1.0)}; call(r_21519, undefined, t38202, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_21525 = ({ const Value t38205 = ({ const Value t38204 = get(more8_21518, NM(1483), SITE(24448)); truthy(t38204) ? t38204 : element(G.HIDE_2014, name_21517); }); truthy(t38205) ? t38205 : get(G.HIDE_2014, NM(1484), SITE(24449)); }); Value wide4_21526 = ({ const Value t38206 = get(more8_21518, NM(326), SITE(24450)); truthy(t38206) ? t38206 : Value((few2_21523 ? 14.0 : (equal(name_21517, TX(1906)) ? 5.0 : ((equal(name_21517, TX(1907)) || equal(name_21517, TX(1908))) ? 9.0 : 24.0)))); }); Value one9_21527 = element(hide_21525, double(i32(({ Value t38208 = ({ const Value t38207[] = {Value(2.0)}; call(r_21519, undefined, t38207, uint32_t(1)); }); (num(t38208) * num(lengthOf(hide_21525, SITE(24451)))); })) | i32(0.0))); Value base10_21528 = get(element(G.BEASTS_1298, k2_21522), NM(455), SITE(24452)); Value HD_21529 = ({ const Value t38211 = WX_19958->v; !truthy(t38211) ? t38211 : ({ const Value t38209 = WX_19958->v; ({ const Value t38210[] = {here3_19928->v}; invoke(t38209, NM(1485), SITE(24453), t38210, uint32_t(1)); }); }); });
{ Box* j_21530 = box(Value(0.0));
for (bool t38212 = false;; t38212 = true) { if (t38212) { j_21530 = box(j_21530->v); (j_21530->v = Value((num(j_21530->v) + 1.0)));
 } if (!less(j_21530->v, n3_21524, 0)) break;
{
double T6_21532 = (26.0 + (30.0 * num(f2253(4.0, j_21530, q2_21516)))); double u_21533 = Jmod(({ double t38213 = (num(time_19915->v) / T6_21532); (t38213 + (num(f2253(5.0, j_21530, q2_21516)) * 2.0)); }), 2.0); double half6_21534 = Jmod(u_21533, 1.0); Value step4_21535 = ({ const Value t38214[] = {Value(half6_21534), Value(0.78), Value(0.97)}; call(G.ease_259, undefined, t38214, uint32_t(3)); }); double D__21536 = (1.1 * Jmax(0.5, num(base10_21528))); double to2_21537 = ((u_21533 < 1.0) ? 1.0 : (-1.0)); double X13_21538 = (num(({ Value t38217 = ({ Value t38216 = get(q2_21516, NM(78), SITE(24454)); add(t38216, Value(({ double t38215 = (((num(f2253(0.0, j_21530, q2_21516)) - 0.5) * 2.0) * num(wide4_21526)); (t38215 * (truthy(HD_21529) ? (1.0 - (0.74 * num(get(HD_21529, NM(169), SITE(24455))))) : 1.0)); }))); }); add(t38217, Value(((num(((u_21533 < 1.0) ? step4_21535 : Value((1.0 - num(step4_21535))))) * D__21536) * 2.0))); })) - D__21536); bool walk6_21539 = ((half6_21534 > 0.78) && (half6_21534 < 0.97)); bool wary_21540 = (((few2_21523 && (std::fabs((X13_21538 - num(s2_19923->v))) < 90.0)) && less(v_19910->v, Value(8.0), 1)) || ((({ double t38219 = (num(time_19915->v) - num(({ const Value t38218 = get(land2_19918->v, NM(1371), SITE(24456)); !t38218.none() ? t38218 : Value((-99.0)); }))); (t38219 > (0.3 * num(f2253(0.0, j_21530, q2_21516)))); }) && ({ double t38221 = (num(time_19915->v) - num(({ const Value t38220 = get(land2_19918->v, NM(1371), SITE(24457)); !t38220.none() ? t38220 : Value((-99.0)); }))); (t38221 < (4.0 + (4.0 * num(f2253(3.0, j_21530, q2_21516))))); })) && (std::fabs((X13_21538 - num(s2_19923->v))) < 130.0))); Value col_21541 = (less(f2253(6.0, j_21530, q2_21516), Value(0.65), 0) ? one9_21527 : element(hide_21525, double(i32(({ Value t38222 = f2253(7.0, j_21530, q2_21516); (num(t38222) * num(lengthOf(hide_21525, SITE(24458)))); })) | i32(0.0))));
(void)({ Value t38236 = (truthy(({ const Value t38225 = ({ const Value t38224 = j_21530->v; !truthy(t38224) ? t38224 : Value(equal(k2_21522, TX(781))); }); !truthy(t38225) ? t38225 : Value(less(f2253(8.0, j_21530, q2_21516), Value(0.16), 0)); })) ? TX(1909) : (truthy(({ const bool t38223 = equal(k2_21522, TX(1911)); !t38223 ? Value(t38223) : j_21530->v; })) ? TX(1910) : k2_21522)); f2248(t38236, Value(X13_21538), z_21520, made(SHAPE(428), {(truthy(({ const Value t38228 = ({ const Value t38227 = HD_21529; !truthy(t38227) ? t38227 : Value(({ Value t38226 = get(HD_21529, NM(169), SITE(24460)); less(t38226, Value((0.35 + (0.3 * num(f2253(12.0, j_21530, q2_21516))))), 1); })); }); !truthy(t38228) ? t38228 : Value(!walk6_21539); })) ? get(HD_21529, NM(1486), SITE(24459)) : Value((to2_21537 * ((less(f2253(1.0, j_21530, q2_21516), Value(0.5), 0) && !walk6_21539) ? (-1.0) : 1.0)))), (walk6_21539 ? Value((({ double t38229 = ((num(step4_21535) * D__21536) * 2.0); (t38229 / (num(base10_21528) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_21539 || wary_21540) ? 0.0 : ({ double t38233 = (truthy(HD_21529) ? (0.42 * num(get(HD_21529, NM(169), SITE(24461)))) : 0.0); Jmax(t38233, ({ double t38232 = (truthy(HD_21529) ? (1.0 - num(get(HD_21529, NM(169), SITE(24462)))) : 1.0); (t38232 * num(({ const Value t38230[] = {Value(std::sin(({ double t38231 = (num(time_19915->v) * (0.1 + (0.08 * num(f2253(9.0, j_21530, q2_21516))))); (t38231 + (num(f2253(3.0, j_21530, q2_21516)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_259, undefined, t38230, uint32_t(3)); }))); })); }))), element(col_21541, 0.0), element(col_21541, 1.0), ({ double t38234 = (num(time_19915->v) * num(add(Value(1.0), f2253(2.0, j_21530, q2_21516)))); add(Value(t38234), j_21530->v); }), ({ const Value t38235 = get(more8_21518, NM(937), SITE(24463)); !truthy(t38235) ? t38235 : Value(less(f2253(10.0, j_21530, q2_21516), Value(0.6), 0)); })}), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, airy2_19998, time_19915, line9_19996, WX_19958, here3_19928, carX_19931, s2_19923, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
if ((equal(name_21517, TX(1903)) && ((num(lampK_19967->v) * num(glare2_19974->v)) > 0.02))) {
{
const Value t38239 = listOf(listed({f2364(Value(X13_21538), z_21520, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t38237 = land2_19918->v; ({ const Value t38238[] = {Value(X13_21538), z_21520}; invoke(t38237, NM(54), SITE(24464), t38238, uint32_t(2)); }); }), z_21520, yh_19933, H0_19930, f3_19921, dz_19913))})); Value x12_21543 = element(t38239, 0.0); Value y12_21544 = element(t38239, 1.0); double m3_21545 = (num(f3_19921->v) / num(add(z_21520, dz_19913->v)));
(void)({ Value t38242 = c2_19900->v; ({ const Value t38241 = ({ const Value t38240[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_19967->v)) * num(glare2_19974->v)))}; call(G.css2_1896, undefined, t38240, uint32_t(2)); }); set(t38242, NM(27), t38241, SITE(24465)); t38241; }); });
(void)({ const Value t38243 = c2_19900->v; ({ const Value t38244[] = {add(x12_21543, Value((0.8 * m3_21545))), Value((num(y12_21544) - (1.5 * m3_21545))), Value(1.3), Value(1.3)}; invoke(t38243, NM(46), SITE(24466), t38244, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2252(const Call& c) { (void)c; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_19901 = c.fn->held_()[16]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_19902 = c.fn->held_()[18]; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19903 = c.fn->held_()[25]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2252(c[0], c[1], c[2], L3_19957, c2_19900, WX_19958, here3_19928, time_19915, s2_19923, v_19910, land2_19918, animal_20113, lampK_19967, glare2_19974, PX_19936, PY_19937, f3_19921, dz_19913, note2_20005, box10_19901, right_19935, world_19902, tone3_20000, airy2_19998, line9_19996, carX_19931, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); }
// function 61477
Value w2277(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21660 = c.fn->held_()[2]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19902 = c.fn->held_()[4]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21659 = c.fn->held_()[11]; const double m3_21663 = num(c.fn->held_()[12]);  Value X_21671 = c[0]; Value i_21672 = c[1]; 
const Value t38606 = listOf(f2275(X_21671, PX_19936, zf_21660, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); Value x_21673 = element(t38606, 0.0); Value y_21674 = element(t38606, 1.0);
(void)({ const Value t38607 = c2_19900->v; const Value t38608 = element(t38607, (truthy(i_21672) ? TX(116) : TX(117))); ({ const Value t38609[] = {x_21673, Value((num(y_21674) - f2276(X_21671, g_21659, m3_21663)))}; call(t38608, t38607, t38609, uint32_t(2)); }); });
return undefined;
}
// veh 62092
Value f2326(Value o_22021_p, Value z_22022, Value H6_22023, Value beam2_22024, Box* note2_20005, Box* c2_19900, Box* rests_19904, Box* f3_19921, Box* dz_19913, Value world_19902, Box* tone3_20000, Box* L3_19957, Box* airy2_19998, Box* pale2_19995, Box* time_19915, Box* PX_19936, Box* PY_19937, Box* mo_19907, Box* need3_19965, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Box* facing_19944, Box* sunX_19942, Box* w_19905, Box* near13_20044, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* land2_19918, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* line9_19996, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; Box* o_22021 = box(o_22021_p); 
if (truthy(note2_20005->v)) {
return ({ ({ const Value t39548 = note2_20005->v; ({ const Value t39549[] = {listed({TX(1932), get(o_22021->v, NM(78), SITE(25251)), z_22022, o_22021->v, get(c2_19900->v, NM(30), SITE(25252))})}; invoke(t39548, NM(2), SITE(25253), t39549, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t39550 = rests_19904->v; !truthy(t39550) ? t39550 : Value(!truthy(get(o_22021->v, NM(188), SITE(25254)))); }))) {
(void)(o_22021->v = ({ Obj* t39551 = object(2); copyInto(t39551, o_22021->v); t39551->put(NM(145), rests_19904->v); Value{t39551}; }));
}
(void)({ const Value t39552[] = {Value(function(w2327, "", 0, {Value(reinterpret_cast<uint64_t>(o_22021), 0), z_22022, H6_22023, beam2_22024, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), world_19902, Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))}; call(G.plain_506, undefined, t39552, uint32_t(1)); });
return undefined;
}
Value w2326(const Call& c) { (void)c; Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_19904 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19902 = c.fn->held_()[5]; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st4_19903 = c.fn->held_()[23]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box10_19901 = c.fn->held_()[30]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2326(c[0], c[1], c[2], c[3], note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007)); }
// now4 58322
Value f2377(Value q2_22350, Box* doy_19946) { 
return (equal(Value(kindOf(q2_22350)), TX(125)) ? ({ const Value t40312[] = {doy_19946->v}; call(q2_22350, undefined, t40312, uint32_t(1)); }) : q2_22350);
}
Value w2377(const Call& c) { (void)c; Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2377(c[0], doy_19946)); }
// function 58377
Value w2400(const Call& c) { (void)c;   const Value st4_19903 = c.fn->held_()[0]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19901 = c.fn->held_()[9]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19902 = c.fn->held_()[11]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_22397 = c.fn->held_()[79]; const Value mk_22398 = c.fn->held_()[80];  Value K_22401 = c[0]; 
return f2399(({ const Value t40379 = K_22401; truthy(t40379) ? t40379 : f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); }), paint4_22397, mk_22398);
}
// function 58851
Value w2419(const Call& c) { (void)c;     Value b_22510 = c[0]; 
return Value(less(get(b_22510, NM(218), SITE(25842)), Value(400.0), 1));
}
// function 62763
Value w2503(const Call& c) { (void)c;   const Value stops2_22895 = c.fn->held_()[0]; const double per_22877 = num(c.fn->held_()[1]);  Value q2_22942 = c[0]; Value i_22943 = c[1]; 
Value o_22944 = element(stops2_22895, add(i_22943, Value(1.0))); double d_22945 = (truthy(o_22944) ? (11.5 - (({ Value t41147 = get(o_22944, NM(78), SITE(26319)); (num(t41147) - num(get(q2_22942, NM(78), SITE(26320)))); }) / per_22877)) : 0.0);
if ((d_22945 > 0.0)) {
{
(void)({ const Value t41148 = q2_22942; const Value t41150 = get(t41148, NM(1543), SITE(26321)); const double t41151 = (num(t41150) - (d_22945 / 2.0)); set(t41148, NM(1543), Value(t41151), SITE(26322)); t41151; });
(void)({ const Value t41152 = o_22944; const Value t41154 = get(t41152, NM(1543), SITE(26323)); const Value t41155 = add(t41154, Value((d_22945 / 2.0))); set(t41152, NM(1543), t41155, SITE(26324)); t41155; });
}
}
return undefined;
}
// function 68337
Value w2675(const Call& c) { Globals& G = *now_; (void)c;   const Value i_24048 = c.fn->held_()[0];  Value K3_24093 = c[0]; Value P16_24094 = c[1]; 
return ({ const Value t43555 = P16_24094; ({ const Value t43556[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t43557 = K3_24093; ({ const Value t43558[] = {({ const Value t43559 = K3_24093; ({ const Value t43560[] = {({ const Value t43561 = get(K3_24093, NM(192), SITE(27778)); ({ const Value t43562[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t43561, NM(297), SITE(27779), t43562, uint32_t(1)); }); }), ({ const Value t43563[] = {K3_24093, Value(double(i32(num(i_24048)) & i32(7.0))), Value(11.0)}; call(G.hue2_2251, undefined, t43563, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_24093, NM(192), SITE(27780)), NM(224), SITE(27781))))))}; invoke(t43559, NM(264), SITE(27782), t43560, uint32_t(3)); }); })}; invoke(t43557, NM(263), SITE(27783), t43558, uint32_t(1)); }); })}; invoke(t43555, NM(113), SITE(27784), t43556, uint32_t(5)); }); });
}
// function 72829
Value w2713(const Call& c) { (void)c;     Value a2_24370 = c[0]; Value b_24371 = c[1]; 
return Value(({ Value t44233 = lengthOf(b_24371, SITE(28167)); (num(t44233) - num(lengthOf(a2_24370, SITE(28168)))); }));
}
// stand3 75875
Value f2812(Value K_25066, Value X_25067, Value z_25068, double i_25069, Value o_25070) { Globals& G = *now_; if (missing(o_25070)) o_25070 = Value(object()); 
double m3_25071 = ({ Value t45705 = get(K_25066, NM(202), SITE(29109)); (num(t45705) / num(add(z_25068, get(K_25066, NM(314), SITE(29110))))); }); Value y_25072 = ({ const Value t45712 = get(o_25070, NM(8), SITE(29111)); !t45712.none() ? t45712 : add(({ const Value t45706 = K_25066; ({ const Value t45707[] = {(less(z_25068, Value(52.0), 0) ? ({ const Value t45708 = get(K_25066, NM(150), SITE(29112)); ({ const Value t45709[] = {X_25067}; invoke(t45708, NM(42), SITE(29113), t45709, uint32_t(1)); }); }) : ({ const Value t45710 = get(K_25066, NM(79), SITE(29114)); ({ const Value t45711[] = {X_25067, z_25068}; invoke(t45710, NM(54), SITE(29115), t45711, uint32_t(2)); }); })), z_25068}; invoke(t45706, NM(324), SITE(29116), t45707, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_25073 = ({ const Value t45713 = K_25066; ({ const Value t45714[] = {get(K_25066, NM(49), SITE(29117)), Value((0.72 * (1.0 - num(({ const Value t45715 = K_25066; ({ const Value t45716[] = {z_25068}; invoke(t45715, NM(319), SITE(29118), t45716, uint32_t(1)); }); })))))}; invoke(t45713, NM(263), SITE(29119), t45714, uint32_t(2)); }); }); Value P15_25074 = ({ const Value t45717[] = {K_25066, ({ const Value t45718 = K_25066; ({ const Value t45719[] = {X_25067, z_25068}; invoke(t45718, NM(323), SITE(29120), t45719, uint32_t(2)); }); }), y_25072, Value(m3_25071), ink2_25073, ({ const Value t45720 = get(o_25070, NM(145), SITE(29121)); truthy(t45720) ? t45720 : Value(1.0); })}; call(G.pen4_2165, undefined, t45717, uint32_t(6)); }); Value mat5_25075 = (less(z_25068, Value(100.0), 0) ? ({ const Value t45721[] = {K_25066}; call(G.near5_2163, undefined, t45721, uint32_t(1)); }) : Value(function(w2813, "", 1, {K_25066, z_25068}, 2))); Value r_25076 = Value(function(w2814, "r", 1, {Value(i_25069)}, 2)); Value L3_25077 = get(K_25066, NM(192), SITE(29122)); Value area5_25078 = get(P15_25074, NM(275), SITE(29123));
(void)({ const Value t45722 = Value(function(w2815, "", 2, {area5_25078, P15_25074, Value(m3_25071)}, 2)); set(P15_25074, NM(275), t45722, SITE(29124)); t45722; });
double out10_25079 = (1.0 - num(({ const Value t45723 = L3_25077; ({ const Value t45724[] = {f2814(Value(90.0), i_25069), ({ const Value t45725 = get(o_25070, NM(410), SITE(29125)); !t45725.none() ? t45725 : Value((-3.0)); }), Value((num(({ const Value t45726 = get(o_25070, NM(410), SITE(29126)); !t45726.none() ? t45726 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t45723, NM(132), SITE(29127), t45724, uint32_t(4)); }); }))); Value S37_25080 = made(SHAPE(467), {K_25066, P15_25074, mat5_25075, r_25076, X_25067, z_25068, Value(i_25069), Value(m3_25071), Value(out10_25079), get(L3_25077, NM(224), SITE(29128)), ink2_25073, ({ const Value t45727[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_25075, undefined, t45727, uint32_t(1)); }), Value((m3_25071 > 4.5)), Value(function(w2816, "pick", 2, {r_25076, Value(i_25069)}, 2))});
(void)({ const Value t45728 = Value(function(w2817, "", 1, {Value(out10_25079), K_25066}, 2)); set(S37_25080, NM(585), t45728, SITE(29129)); t45728; });
(void)({ const Value t45729 = Value(function(w2818, "", 1, {K_25066, Value(i_25069), o_25070, S37_25080, X_25067, z_25068}, 2)); set(S37_25080, NM(157), t45729, SITE(29130)); t45729; });
(void)({ const Value t45730 = Value(function(w2819, "", 2, {L3_25077, Value(out10_25079), P15_25074, K_25066, Value(m3_25071)}, 2)); set(S37_25080, NM(1584), t45730, SITE(29131)); t45730; });
(void)({ const double t45731 = Jmax(1.0, (0.07 * m3_25071)); set(S37_25080, NM(679), Value(t45731), SITE(29132)); t45731; });
return S37_25080;
}
// r 77247
Value f2892(double n3_25624, Value sd_25588, Value k_25621) { Globals& G = *now_; 
return ({ const Value t46862[] = {sd_25588, Value((1920.0 + n3_25624)), k_25621}; call(G.hash_260, undefined, t46862, uint32_t(3)); });
}
// r 79312
Value f2939(Value e_26074, Value sd_26053, Value z_26041, Box* i_26065) { Globals& G = *now_; 
return ({ const Value t47798[] = {sd_26053, add(add(Value(2310.0), z_26041), e_26074), i_26065->v}; call(G.hash_260, undefined, t47798, uint32_t(3)); });
}
Value w2939(const Call& c) { (void)c; const Value sd_26053 = c.fn->held_()[0]; const Value z_26041 = c.fn->held_()[1]; Box* i_26065 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2939(c[0], sd_26053, z_26041, i_26065)); }
// f3 81094
double f2995(double j_26575, Value D10_26547, Value sd_26542, Value n3_26529, Value i0_26531, Value dx_26534, Value z_26530, Value S37_26548) { Globals& G = *now_; 
return (less(element(D10_26547, j_26575), Value(40.0), 1) ? ({ double t48895 = (Jmax(0.0, (num(({ const Value t48893[] = {sd_26542, add(Value(2520.0), n3_26529), Value(({ double t48894 = (num(add(i0_26531, Value(j_26575))) * num(dx_26534)); (t48894 / (num(z_26530) * 0.021)); }))}; call(G.noise_261, undefined, t48893, uint32_t(3)); })) - 0.22)) * 46.0); (t48895 * num(element(S37_26548, j_26575))); }) : 0.0);
}
// blanketman 82138
Value f3033(Value K_26894, Value X_26895, Value z_26896, Value i_26897, Value dir_26898, Value walk6_26899) { Globals& G = *now_; if (missing(dir_26898)) dir_26898 = Value(1.0); 
(void)({ const Value t49574 = K_26894; ({ const Value t49575[] = {X_26895, z_26896, ({ Obj* t49576 = object(3); copyInto(t49576, ({ const Value t49577 = K_26894; ({ const Value t49578[] = {i_26897}; invoke(t49577, NM(379), SITE(31272), t49578, uint32_t(1)); }); })); t49576->put(NM(145), dir_26898); t49576->put(NM(142), walk6_26899); Value{t49576}; })}; invoke(t49574, NM(157), SITE(31273), t49575, uint32_t(3)); }); });
Value q2_26900 = ({ Value t49579 = G.WOOL_2654; element(t49579, Jmod(double(i32(num(i_26897)) & i32(255.0)), 5.0)); }); Value P15_26901 = ({ const Value t49580[] = {K_26894, X_26895, z_26896, dir_26898, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_26900}; call(G.cloth_2652, undefined, t49580, uint32_t(6)); });
if (less(get(P15_26901, NM(265), SITE(31274)), Value(4.0), 1)) {
(void)({ const Value t49581 = P15_26901; ({ const Value t49582[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t49583 = K_26894; ({ const Value t49584[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t49583, NM(263), SITE(31275), t49584, uint32_t(2)); }); }), Value(1.0)}; invoke(t49581, NM(276), SITE(31276), t49582, uint32_t(3)); }); });
}
(void)({ const Value t49585[] = {K_26894, P15_26901, Value(0.02), Value(1.7)}; call(G.strawhat_2653, undefined, t49585, uint32_t(4)); });
return undefined;
}
// function 91178
Value w3170(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_28198 = c.fn->held_()[0];  Value e_28201 = c[0]; 
return ({ Obj* t52549 = object(3); copyInto(t52549, e_28201); t52549->put(NM(896), ({ const Value t52550[] = {Value(((num(get(e_28201, NM(54), SITE(33004))) - num(s2_28198)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_256, undefined, t52550, uint32_t(3)); })); t52549->put(NM(1049), Value(({ Value t52551 = get(e_28201, NM(1049), SITE(33005)); (num(t52551) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_28201, NM(54), SITE(33006))) - num(s2_28198)))) / 8.0)))); }))); Value{t52549}; });
}
// scene 92533
Value f3176(Value K_28255, Value Q6_28256, Value U2_28257, Value what_28258, double X_28259, double z_28260, Value r_28261, Value i_28262, Value kiosk2_28263) { Globals& G = *now_; 
double m3_28264 = ({ Value t52643 = get(K_28255, NM(202), SITE(33068)); (num(t52643) / num(add(Value(z_28260), get(K_28255, NM(314), SITE(33069))))); }); Value P15_28265 = ({ const Value t52644[] = {K_28255, ({ const Value t52645 = K_28255; ({ const Value t52646[] = {Value(X_28259), Value(z_28260)}; invoke(t52645, NM(323), SITE(33070), t52646, uint32_t(2)); }); }), ({ const Value t52647 = K_28255; ({ const Value t52648[] = {add(({ const Value t52649 = Q6_28256; ({ const Value t52650[] = {Value(X_28259)}; invoke(t52649, NM(392), SITE(33071), t52650, uint32_t(1)); }); }), Value(0.3)), Value(z_28260)}; invoke(t52647, NM(324), SITE(33072), t52648, uint32_t(2)); }); }), Value(m3_28264), ({ const Value t52651 = K_28255; ({ const Value t52652[] = {({ const Value t52653 = K_28255; ({ const Value t52654[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_28255, NM(192), SITE(33073)), NM(224), SITE(33074))}; invoke(t52653, NM(264), SITE(33075), t52654, uint32_t(3)); }); }), Value(0.6)}; invoke(t52651, NM(263), SITE(33076), t52652, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t52644, uint32_t(5)); });
(void)({ const double t52655 = 0.8; set(get(K_28255, NM(160), SITE(33077)), NM(183), Value(t52655), SITE(33078)); t52655; });
Value col_28267 = Value(function(w3178, "col", 1, {K_28255}, 2));
Value E2_28268 = made(SHAPE(490), {K_28255, Q6_28256, U2_28257, Value(X_28259), Value(z_28260), r_28261, i_28262, get(K_28255, NM(154), SITE(33079)), get(U2_28257, NM(1067), SITE(33080)), Value((less(get(K_28255, NM(133), SITE(33081)), Value(6.8), 1) && less(get(K_28255, NM(133), SITE(33082)), Value(21.2), 0))), Value(m3_28264), P15_28265, col_28267, Value(function(w3180, "who", 2, {K_28255, Value(X_28259), Value(z_28260), Q6_28256, i_28262}, 2)), Value(function(w3181, "fig", 3, {K_28255, Value(z_28260), Q6_28256, i_28262}, 2)), Value(function(w3182, "put", 5, {U2_28257, Value(X_28259), Value(z_28260)}, 2)), Value(function(w3184, "tree", 5, {U2_28257, Value(X_28259), Value(z_28260)}, 2)), Value(function(w3185, "kiosk", 1, {U2_28257, Value(X_28259), Value(z_28260), kiosk2_28263}, 2))});
(void)({ const Value t52656 = G.ITEMS_3009; const Value t52657 = element(t52656, what_28258); ({ const Value t52658[] = {E2_28268}; call(t52657, t52656, t52658, uint32_t(1)); }); });
return undefined;
}
// r 92731
Value f3200(double n3_28416, Value Q6_28404, double z_28405, Box* i_28411) { Globals& G = *now_; 
return ({ const Value t52944[] = {get(Q6_28404, NM(137), SITE(33286)), Value((7140.0 + n3_28416)), Value(double(i32(z_28405) | i32(0.0))), i_28411->v}; call(G.hash_260, undefined, t52944, uint32_t(4)); });
}
// function 93224
Value w3246(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28680 = c.fn->held_()[0]; const Value seen2_28688 = c.fn->held_()[1]; const Value at15_28692 = c.fn->held_()[2]; const Value K_28678 = c.fn->held_()[3]; const Value Q6_28679 = c.fn->held_()[4]; const Value U2_28693 = c.fn->held_()[5]; const Value thing2_28690 = c.fn->held_()[6]; const Value busy3_28685 = c.fn->held_()[7]; const Value time_28683 = c.fn->held_()[8]; const Value c2_28681 = c.fn->held_()[9]; const Value row7_28691 = c.fn->held_()[10];  Value i_28764 = c[0]; Value r_28765 = c[1]; 
double X_28766 = (num(({ Value t53774 = add(i_28764, Value(0.5)); add(t53774, Value((0.5 * (num(({ const Value t53773[] = {Value(1.0)}; call(r_28765, undefined, t53773, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_28767 = ({ const Value t53775[] = {Value(0.0)}; call(r_28765, undefined, t53775, uint32_t(1)); }); double z_28768 = (52.0 + (3.0 * num(({ const Value t53776[] = {Value(2.0)}; call(r_28765, undefined, t53776, uint32_t(1)); })))); double sd_28769 = std::floor((num(({ const Value t53777[] = {Value(3.0)}; call(r_28765, undefined, t53777, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_28680, NM(467), SITE(33821)))) {
{
double g_28770 = Jmod((Jmod(num(i_28764), 24.0) + 24.0), 24.0); double C6_28771 = (num(add(i_28764, Value(0.5))) * 9.0);
if (truthy(({ const Value t53779 = ({ const Value t53778 = get(st4_28680, NM(34), SITE(33822)); !truthy(t53778) ? t53778 : Value((g_28770 > 9.0)); }); !truthy(t53779) ? t53779 : Value((g_28770 < 13.0)); }))) {
{
if (((g_28770 == 11.0) && f3234(Value(C6_28771), Value(54.0), Value(16.0), K_28678, Q6_28679))) {
(void)f3243(Value(54.0), Value(function(w3247, "", 0, {K_28678, Q6_28679, U2_28693, st4_28680, Value(C6_28771), r_28765, i_28764}, 2)), row7_28691);
}
return undefined;
}
}
if (truthy(double(i32(num(i_28764)) & i32(1.0)))) {
{
Value own9_28772 = ({ const Value t53780[] = {st4_28680, get(Q6_28679, NM(137), SITE(33823)), i_28764}; call(G.landmark_3012, undefined, t53780, uint32_t(3)); });
if (truthy(({ const Value t53782 = ({ const Value t53781 = own9_28772; truthy(t53781) ? t53781 : Value(less(q2_28767, get(st4_28680, NM(61), SITE(33824)), 0)); }); !truthy(t53782) ? t53782 : Value(f3234(Value(C6_28771), Value(z_28768), Value(6.0), K_28678, Q6_28679)); }))) {
{
Value it_28773 = ({ const Value t53785 = own9_28772; truthy(t53785) ? t53785 : ({ const Value t53783[] = {st4_28680, ({ const Value t53784[] = {Value(4.0)}; call(r_28765, undefined, t53784, uint32_t(1)); })}; call(G.pickItem_3013, undefined, t53783, uint32_t(2)); }); });
(void)f3243(Value(z_28768), Value(function(w3248, "", 0, {K_28678, Q6_28679, U2_28693, it_28773, Value(C6_28771), Value(z_28768), r_28765, i_28764}, 2)), row7_28691);
return undefined;
}
}
}
}
}
}
if (!f3234(Value(X_28766), Value(z_28768), undefined, K_28678, Q6_28679)) {
return undefined;
}
if (less(q2_28767, get(st4_28680, NM(250), SITE(33825)), 0)) {
(void)f3243(Value(z_28768), Value(function(w3249, "", 0, {st4_28680, thing2_28690, Value(X_28766), Value(z_28768), Value(sd_28769), seen2_28688, K_28678, Q6_28679}, 2)), row7_28691);
} else {
if ((less(q2_28767, add(get(st4_28680, NM(250), SITE(33826)), Value(0.1)), 0) && !equal(get(Q6_28679, NM(57), SITE(33827)), TX(1868)))) {
(void)f3243(Value(z_28768), Value(function(w3250, "", 0, {thing2_28690, Value(X_28766), Value(z_28768), Value(sd_28769), seen2_28688, K_28678, Q6_28679}, 2)), row7_28691);
} else {
if (truthy(({ const bool t53786 = less(q2_28767, add(get(st4_28680, NM(250), SITE(33828)), Value(0.18)), 0); !t53786 ? Value(t53786) : get(st4_28680, NM(1556), SITE(33829)); }))) {
(void)f3243(Value(z_28768), Value(function(w3251, "", 0, {Value(X_28766), K_28678, Q6_28679, Value(z_28768), r_28765, busy3_28685}, 2)), row7_28691);
} else {
if (truthy(({ const bool t53787 = less(q2_28767, add(get(st4_28680, NM(250), SITE(33830)), Value(0.24)), 0); !t53787 ? Value(t53787) : get(st4_28680, NM(1556), SITE(33831)); }))) {
(void)f3243(Value(z_28768), Value(function(w3252, "", 0, {thing2_28690, Value(X_28766), Value(z_28768), Value(sd_28769), seen2_28688, K_28678, Q6_28679}, 2)), row7_28691);
} else {
if (truthy(({ const bool t53788 = less(q2_28767, add(get(st4_28680, NM(250), SITE(33832)), Value(0.27)), 0); !t53788 ? Value(t53788) : get(st4_28680, NM(1037), SITE(33833)); }))) {
(void)f3243(Value(z_28768), Value(function(w3253, "", 0, {thing2_28690, Value(X_28766), Value(z_28768), busy3_28685, time_28683, r_28765, K_28678, seen2_28688, Q6_28679}, 2)), row7_28691);
} else {
if (truthy(({ const bool t53789 = less(q2_28767, add(get(st4_28680, NM(250), SITE(33834)), Value(0.3)), 0); !t53789 ? Value(t53789) : get(st4_28680, NM(1037), SITE(33835)); }))) {
(void)f3243(Value(z_28768), Value(function(w3254, "", 0, {thing2_28690, Value(X_28766), Value(z_28768), K_28678, c2_28681, time_28683, Q6_28679, seen2_28688}, 2)), row7_28691);
}
}
}
}
}
}
if ((less(({ const Value t53790[] = {Value(20.0)}; call(r_28765, undefined, t53790, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_28679, NM(57), SITE(33836)), TX(1868)))) {
(void)f3243(Value(43.0), Value(function(w3255, "", 0, {seen2_28688, Value(X_28766), thing2_28690, r_28765, busy3_28685, K_28678, i_28764, Q6_28679}, 2)), row7_28691);
}
return undefined;
}
// hauliers 93548
Value f3297(Value K_28977, Value Q6_28978, double z_28979, double d_28980, double v_28981, double G17_28982) { Globals& G = *now_; 
double off3_28983 = ((d_28980 * v_28981) * num(get(K_28977, NM(154), SITE(34109)))); const Value t54353 = listOf(({ const Value t54352[] = {K_28977, Value(z_28979), Value(9.0)}; call(G.span3_3019, undefined, t54352, uint32_t(3)); })); Value x02_28984 = element(t54353, 0.0); Value x12_28985 = element(t54353, 1.0);
if (truthy(get(K_28977, NM(1632), SITE(34110)))) {
{
{ double i_28986 = std::floor((num(x02_28984) / G17_28982));
for (; ({ double t54355 = i_28986; (t54355 <= std::ceil((num(x12_28985) / G17_28982))); }); (i_28986 = (i_28986 + 1.0))) {
if (((less(({ const Value t54356[] = {Value(double(i32(num(add(get(Q6_28978, NM(137), SITE(34111)), Value(z_28979)))) | i32(0.0))), Value(7391.0), Value(i_28986)}; call(G.hash_260, undefined, t54356, uint32_t(3)); }), Value(0.62), 0) && ({ double t54359 = (i_28986 * G17_28982); less(Value(t54359), add(({ const Value t54357 = Q6_28978; ({ const Value t54358[] = {Value(z_28979)}; invoke(t54357, NM(126), SITE(34112), t54358, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t54362 = (i_28986 * G17_28982); (t54362 < (num(({ const Value t54360 = Q6_28978; ({ const Value t54361[] = {Value(z_28979)}; invoke(t54360, NM(127), SITE(34113), t54361, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t54363[] = {K_28977, Q6_28978, add(TX(2219), Value(d_28980)), Value(function(w3298, "", 2, {Value(z_28979), Value(d_28980)}, 2)), Value((i_28986 * G17_28982)), Value(z_28979), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_3052, undefined, t54363, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_28989 = (std::floor(((num(x02_28984) - off3_28983) / G17_28982)) - 1.0);
for (; ({ double t54365 = i_28989; (t54365 <= std::ceil(((num(x12_28985) - off3_28983) / G17_28982))); }); (i_28989 = (i_28989 + 1.0))) {
{
if (less(({ const Value t54366[] = {Value(double(i32(num(add(get(Q6_28978, NM(137), SITE(34114)), Value(z_28979)))) | i32(0.0))), Value(7391.0), Value(i_28989)}; call(G.hash_260, undefined, t54366, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_28990 = ((i_28989 * G17_28982) + off3_28983);
if ((less(Value(X_28990), add(({ const Value t54367 = Q6_28978; ({ const Value t54368[] = {Value(z_28979)}; invoke(t54367, NM(126), SITE(34115), t54368, uint32_t(1)); }); }), Value(20.0)), 0) || (X_28990 > (num(({ const Value t54369 = Q6_28978; ({ const Value t54370[] = {Value(z_28979)}; invoke(t54369, NM(127), SITE(34116), t54370, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_28991 = ({ Value t54371 = get(K_28977, NM(202), SITE(34117)); (num(t54371) / num(add(Value(z_28979), get(K_28977, NM(314), SITE(34118))))); }); Value P15_28992 = ({ const Value t54372[] = {K_28977, ({ const Value t54373 = K_28977; ({ const Value t54374[] = {Value(X_28990), Value(z_28979)}; invoke(t54373, NM(323), SITE(34119), t54374, uint32_t(2)); }); }), ({ const Value t54375 = K_28977; ({ const Value t54376[] = {add(({ const Value t54377 = Q6_28978; ({ const Value t54378[] = {Value(X_28990)}; invoke(t54377, NM(392), SITE(34120), t54378, uint32_t(1)); }); }), Value(0.3)), Value(z_28979)}; invoke(t54375, NM(324), SITE(34121), t54376, uint32_t(2)); }); }), Value(m3_28991), ({ const Value t54379 = K_28977; ({ const Value t54380[] = {get(K_28977, NM(49), SITE(34122)), Value(0.7)}; invoke(t54379, NM(263), SITE(34123), t54380, uint32_t(2)); }); }), Value(d_28980)}; call(G.pen5_2513, undefined, t54372, uint32_t(6)); }); double roll4_28994 = ((X_28990 / 1.05) * d_28980);
(void)({ Value t54384 = get(K_28977, NM(160), SITE(34125)); ({ const Value t54383 = ({ const Value t54381 = K_28977; ({ const Value t54382[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t54381, NM(263), SITE(34124), t54382, uint32_t(2)); }); }); set(t54384, NM(27), t54383, SITE(34126)); t54383; }); });
(void)({ const Value t54385 = get(K_28977, NM(160), SITE(34127)); invoke(t54385, NM(180), SITE(34128), nullptr, uint32_t(0)); });
(void)({ const Value t54386 = get(K_28977, NM(160), SITE(34129)); ({ const Value t54387[] = {({ const Value t54388 = P15_28992; ({ const Value t54389[] = {Value(0.0)}; invoke(t54388, NM(114), SITE(34130), t54389, uint32_t(1)); }); }), ({ const Value t54390 = P15_28992; ({ const Value t54391[] = {Value(0.0)}; invoke(t54390, NM(271), SITE(34131), t54391, uint32_t(1)); }); }), Value((5.0 * m3_28991)), Value((0.35 * m3_28991)), Value(0.0), Value(0.0), Value(G.TAU48_3015)}; invoke(t54386, NM(181), SITE(34132), t54387, uint32_t(7)); }); });
(void)({ const Value t54392 = get(K_28977, NM(160), SITE(34133)); invoke(t54392, NM(182), SITE(34134), nullptr, uint32_t(0)); });
(void)({ const Value t54393 = P15_28992; ({ const Value t54394[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3299(listed({Value(222.0), Value(162.0), Value(48.0)}), K_28977)}; invoke(t54393, NM(275), SITE(34135), t54394, uint32_t(2)); }); });
(void)({ const Value t54395 = P15_28992; ({ const Value t54396[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3299(listed({Value(134.0), Value(122.0), Value(114.0)}), K_28977)}; invoke(t54395, NM(513), SITE(34136), t54396, uint32_t(2)); }); });
(void)({ const Value t54397 = P15_28992; ({ const Value t54398[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3299(listed({Value(60.0), Value(64.0), Value(70.0)}), K_28977), Value(true)}; invoke(t54397, NM(113), SITE(34137), t54398, uint32_t(6)); }); });
(void)({ const Value t54399 = P15_28992; ({ const Value t54400[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3299(listed({Value(222.0), Value(162.0), Value(48.0)}), K_28977)}; invoke(t54399, NM(275), SITE(34138), t54400, uint32_t(2)); }); });
(void)({ const Value t54401 = P15_28992; ({ const Value t54402[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t54403 = K_28977; ({ const Value t54404[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t54403, NM(263), SITE(34139), t54404, uint32_t(2)); }); })}; invoke(t54401, NM(275), SITE(34140), t54402, uint32_t(2)); }); });
(void)({ const Value t54405 = P15_28992; ({ const Value t54406[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3299(listed({Value(214.0), Value(120.0), Value(50.0)}), K_28977), Value(true)}; invoke(t54405, NM(113), SITE(34141), t54406, uint32_t(6)); }); });
(void)({ const Value t54407 = P15_28992; ({ const Value t54408[] = {Value(2.56), Value(3.0), Value(0.15), f3299(listed({Value(188.0), Value(146.0), Value(112.0)}), K_28977), Value(true)}; invoke(t54407, NM(262), SITE(34142), t54408, uint32_t(5)); }); });
(void)({ const Value t54409 = P15_28992; ({ const Value t54410[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3299(listed({Value(232.0), Value(210.0), Value(70.0)}), K_28977), Value(true)}; invoke(t54409, NM(275), SITE(34143), t54410, uint32_t(3)); }); });
for (Walk t54411(listed({Value((-3.1)), Value(2.9)})); t54411.next();) { Value x_28996 = t54411.now();
{
(void)({ const Value t54412 = P15_28992; ({ const Value t54413[] = {x_28996, Value(1.05), Value(1.05), f3299(listed({Value(34.0), Value(36.0), Value(40.0)}), K_28977), Value(true)}; invoke(t54412, NM(262), SITE(34144), t54413, uint32_t(5)); }); });
(void)({ const Value t54414 = P15_28992; ({ const Value t54415[] = {x_28996, Value(1.05), Value(0.5), f3299(listed({Value(170.0), Value(150.0), Value(90.0)}), K_28977), Value(true)}; invoke(t54414, NM(262), SITE(34145), t54415, uint32_t(5)); }); });
(void)({ const Value t54416 = P15_28992; ({ const Value t54417[] = {listed({listed({listed({x_28996, Value(1.05)}), listed({add(x_28996, Value((0.45 * std::cos(roll4_28994)))), Value((1.05 - (0.45 * std::sin(roll4_28994))))})})}), f3299(listed({Value(60.0), Value(60.0), Value(60.0)}), K_28977), Value(1.4)}; invoke(t54416, NM(276), SITE(34146), t54417, uint32_t(3)); }); });
}
}
(void)({ const Value t54418[] = {K_28977, ({ const Value t54419 = P15_28992; ({ const Value t54420[] = {Value(4.6)}; invoke(t54419, NM(114), SITE(34147), t54420, uint32_t(1)); }); }), ({ const Value t54421 = P15_28992; ({ const Value t54422[] = {Value(2.0)}; invoke(t54421, NM(271), SITE(34148), t54422, uint32_t(1)); }); }), Value((2.4 * m3_28991)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_2514, undefined, t54418, uint32_t(6)); });
(void)({ const Value t54423 = TX(2218); set(get(K_28977, NM(160), SITE(34149)), NM(27), t54423, SITE(34150)); t54423; });
(void)({ const Value t54424 = get(K_28977, NM(160), SITE(34151)); ({ const Value t54425[] = {Value((num(({ const Value t54426 = P15_28992; ({ const Value t54427[] = {Value(4.55)}; invoke(t54426, NM(114), SITE(34152), t54427, uint32_t(1)); }); })) - 1.0)), ({ const Value t54428 = P15_28992; ({ const Value t54429[] = {Value(2.15)}; invoke(t54428, NM(271), SITE(34153), t54429, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_28991))}; invoke(t54424, NM(46), SITE(34154), t54425, uint32_t(4)); }); });
if ((Jmod((num(get(K_28977, NM(154), SITE(34155))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t54430[] = {K_28977, ({ const Value t54431 = P15_28992; ({ const Value t54432[] = {Value(2.4)}; invoke(t54431, NM(114), SITE(34156), t54432, uint32_t(1)); }); }), ({ const Value t54433 = P15_28992; ({ const Value t54434[] = {Value(3.9)}; invoke(t54433, NM(271), SITE(34157), t54434, uint32_t(1)); }); }), Value((1.8 * m3_28991)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_2514, undefined, t54430, uint32_t(6)); });
}
(void)({ const Value t54435[] = {K_28977, P15_28992, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_28991), Value(i_28989), Value(4.0)}; call(G.dusty_3054, undefined, t54435, uint32_t(8)); });
}
} }
return undefined;
}
// r 97274
Value f3511(Value n3_30605, Value world_30581, Box* i_30600) { Globals& G = *now_; 
return ({ const Value t57902[] = {get(world_30581, NM(137), SITE(36333)), add(Value(3700.0), n3_30605), i_30600->v}; call(G.hash_260, undefined, t57902, uint32_t(3)); });
}
Value w3511(const Call& c) { (void)c; const Value world_30581 = c.fn->held_()[0]; Box* i_30600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3511(c[0], world_30581, i_30600)); }
// function 98959
Value w3598(const Call& c) { (void)c;   const Value K_31273 = c.fn->held_()[0];  Value __31304 = c[0]; Value e_31305 = c[1]; 
return Value(Jmod(num(add(e_31305, Value(std::floor((num(get(K_31273, NM(154), SITE(37247))) * 3.0))))), 3.0));
}
// at15 104947
Value f3835(Value a2_33098, double b_33099, Value y_33100, Value q2_33065, Value v_33077, Value side7_33056, Box* y02_33079, Value out10_33042) { 
return listed({({ Value t63855 = ({ Value t63854 = get(q2_33065, NM(7), SITE(39343)); add(t63854, Value(({ Value t63853 = get(q2_33065, NM(160), SITE(39344)); (num(t63853) * num(add(v_33077, Value((num(side7_33056) * b_33099))))); }))); }); add(t63855, Value((num(get(q2_33065, NM(146), SITE(39345))) * num(a2_33098)))); }), add(Value(({ Value t63856 = y02_33079->v; (num(t63856) - num(get(out10_33042, NM(8), SITE(39346)))); })), y_33100), Value(({ Value t63859 = ({ Value t63858 = get(q2_33065, NM(139), SITE(39347)); add(t63858, Value(({ Value t63857 = get(q2_33065, NM(146), SITE(39348)); (num(t63857) * num(add(v_33077, Value((num(side7_33056) * b_33099))))); }))); }); (num(t63859) - (num(get(q2_33065, NM(160), SITE(39349))) * num(a2_33098))); }))});
}
// function 105147
Value w3853(const Call& c) { (void)c;   const Value r_33282 = c.fn->held_()[0]; Box* m3_33341 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33263 = c.fn->held_()[2]; Box* i_33281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33277 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33279 = c.fn->held_()[5];  Value e_33343 = c[0]; 
return f3852(add(e_33343, Value((40.0 * num(m3_33341->v)))), sd_33263, i_33281, j_33277, side7_33279);
}
// r 105187
Value f3857(Value e_33396, Value sd_33365, Box* i_33378, Box* j_33374, Value side7_33376) { Globals& G = *now_; 
return ({ const Value t64395[] = {sd_33365, add(Value(1690.0), e_33396), ({ double t64396 = (num(i_33378->v) * 128.0); add(Value(t64396), j_33374->v); }), side7_33376}; call(G.hash_260, undefined, t64395, uint32_t(4)); });
}
Value w3857(const Call& c) { (void)c; const Value sd_33365 = c.fn->held_()[0]; Box* i_33378 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33374 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33376 = c.fn->held_()[3]; return Value(f3857(c[0], sd_33365, i_33378, j_33374, side7_33376)); }
// beds2 105750
Value f3979(Value sc_34052, Value L3_34053, Value l_34054, Value o_34055, Value W9_34056, Value own9_34057) { Globals& G = *now_; 
Value Q6_34058 = (truthy(get(sc_34052, NM(351), SITE(40539))) ? null : ({ const Value t65522[] = {sc_34052, get(element(l_34054, 0.0), NM(78), SITE(40538))}; call(G.steep2_3565, undefined, t65522, uint32_t(2)); }));
(void)({ double t65525 = (truthy(({ const Value t65523 = Q6_34058; !truthy(t65523) ? t65523 : Value(equal(get(Q6_34058, NM(164), SITE(40547)), Value(21.0))); })) ? (truthy(get(Q6_34058, NM(1120), SITE(40546))) ? (equal(get(get(get(sc_34052, NM(4), SITE(40540)), NM(79), SITE(40541)), NM(50), SITE(40542)), TX(35)) ? 27.0 : 25.0) : (equal(get(get(get(sc_34052, NM(4), SITE(40543)), NM(79), SITE(40544)), NM(50), SITE(40545)), TX(35)) ? 26.0 : 24.0)) : 0.0); Value t65526 = ({ const Value t65524 = own9_34057; truthy(t65524) ? t65524 : Value(function(w3980, "", 1, {sc_34052}, 2)); }); Value t65527 = Value(function(w3981, "", 1, {sc_34052}, 2)); f3933(L3_34053, l_34054, t65525, t65526, W9_34056, t65527, Value(function(w3982, "", 1, {}, 2))); });
return undefined;
}
// to2 105835
double f4004(Value p_34203, double bx3_34144, double bz_34145) { 
return ({ double t65741 = (num(element(p_34203, 0.0)) * bx3_34144); (t65741 + (num(element(p_34203, 2.0)) * bz_34145)); });
}
// pumps2 106174
bool f4018(Value T5_34309, Value L3_34310, Value k_34311, Value dock_34312, double n3_34313) { Globals& G = *now_; 
const Value t65874 = T5_34309; needObject(t65874); Value box10_34314 = get(t65874, NM(113), SITE(40834)); Value a2_34315 = get(t65874, NM(126), SITE(40835)); Value q2_34316 = element(G.OLDPUMP_607, k_34311);
if (equal(k_34311, TX(981))) {
{
for (Walk t65875(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t65875.next();) { const Value t65876 = listOf(t65875.now()); Value u_34325 = element(t65876, 0.0); Value e_34326 = element(t65876, 1.0);
{
Value s2_34327 = add(dock_34312, u_34325); double h4_34328 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t65877[] = {Value(n3_34313), e_34326, Value(7.0)}; call(G.hash_260, undefined, t65877, uint32_t(3)); }))))));
(void)({ double t65878 = G.P13_3567; f4016(L3_34310, a2_34315, s2_34327, t65878, 0.33, 0.15, 1.06, element(G.DRUMS_608, e_34326), 3.0, Value(1.0), MISSING); });
(void)({ double t65879 = G.P13_3567; Value t65880 = (truthy(e_34326) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4016(L3_34310, a2_34315, s2_34327, t65879, 0.15, 1.06, h4_34328, t65880, G.UNDER2_3570, undefined, MISSING); });
(void)({ double t65881 = G.P13_3567; f4016(L3_34310, a2_34315, s2_34327, t65881, 0.15, h4_34328, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t65882 = G.P13_3567; f4016(L3_34310, a2_34315, s2_34327, t65882, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_34316)) {
return false;
}
const Value t65883 = listOf(q2_34316); Value b_34317 = element(t65883, 0.0); Value c2_34318 = element(t65883, 1.0); double x02_34319 = (num(dock_34312) - 0.36); Value x12_34320 = add(dock_34312, Value(0.36)); double u0_34321 = (num(dock_34312) - 0.2); Value u1_34322 = add(dock_34312, Value(0.2)); double o0_34323 = (G.P13_3567 - 0.25); double o1_34324 = (G.P13_3567 + 0.25);
(void)({ const Value t65884[] = {Value(x02_34319), x12_34320, Value(o0_34323), Value(o1_34324), Value(0.15), Value(1.4), b_34317}; call(box10_34314, undefined, t65884, uint32_t(7)); });
(void)({ const Value t65885[] = {Value((num(dock_34312) - 0.375)), add(dock_34312, Value(0.375)), Value((G.P13_3567 - 0.265)), Value((G.P13_3567 + 0.265)), Value(0.5), Value(0.8), c2_34318}; call(box10_34314, undefined, t65885, uint32_t(7)); });
(void)({ const Value t65886 = L3_34310; ({ const Value t65887[] = {({ const Value t65888[] = {Value(x02_34319), Value(o0_34323), Value(1.4)}; call(a2_34315, undefined, t65888, uint32_t(3)); }), ({ const Value t65889[] = {Value(x02_34319), Value(o1_34324), Value(1.4)}; call(a2_34315, undefined, t65889, uint32_t(3)); }), ({ const Value t65890[] = {Value(u0_34321), Value((G.P13_3567 + 0.16)), Value(1.68)}; call(a2_34315, undefined, t65890, uint32_t(3)); }), ({ const Value t65891[] = {Value(u0_34321), Value((G.P13_3567 - 0.16)), Value(1.68)}; call(a2_34315, undefined, t65891, uint32_t(3)); }), ({ const Value t65892[] = {b_34317, Value(0.92)}; call(G.dim4_3568, undefined, t65892, uint32_t(2)); }), Value(3.0)}; invoke(t65886, NM(1663), SITE(40836), t65887, uint32_t(6)); }); });
(void)({ const Value t65893 = L3_34310; ({ const Value t65894[] = {({ const Value t65895[] = {x12_34320, Value(o1_34324), Value(1.4)}; call(a2_34315, undefined, t65895, uint32_t(3)); }), ({ const Value t65896[] = {x12_34320, Value(o0_34323), Value(1.4)}; call(a2_34315, undefined, t65896, uint32_t(3)); }), ({ const Value t65897[] = {u1_34322, Value((G.P13_3567 - 0.16)), Value(1.68)}; call(a2_34315, undefined, t65897, uint32_t(3)); }), ({ const Value t65898[] = {u1_34322, Value((G.P13_3567 + 0.16)), Value(1.68)}; call(a2_34315, undefined, t65898, uint32_t(3)); }), ({ const Value t65899[] = {b_34317, Value(0.75)}; call(G.dim4_3568, undefined, t65899, uint32_t(2)); }), Value(3.0)}; invoke(t65893, NM(1663), SITE(40837), t65894, uint32_t(6)); }); });
(void)({ const Value t65900 = L3_34310; ({ const Value t65901[] = {({ const Value t65902[] = {x12_34320, Value(o0_34323), Value(1.4)}; call(a2_34315, undefined, t65902, uint32_t(3)); }), ({ const Value t65903[] = {Value(x02_34319), Value(o0_34323), Value(1.4)}; call(a2_34315, undefined, t65903, uint32_t(3)); }), ({ const Value t65904[] = {Value(u0_34321), Value((G.P13_3567 - 0.16)), Value(1.68)}; call(a2_34315, undefined, t65904, uint32_t(3)); }), ({ const Value t65905[] = {u1_34322, Value((G.P13_3567 - 0.16)), Value(1.68)}; call(a2_34315, undefined, t65905, uint32_t(3)); }), ({ const Value t65906[] = {b_34317, Value(0.85)}; call(G.dim4_3568, undefined, t65906, uint32_t(2)); }), Value(3.0)}; invoke(t65900, NM(1663), SITE(40838), t65901, uint32_t(6)); }); });
(void)({ const Value t65907 = L3_34310; ({ const Value t65908[] = {({ const Value t65909[] = {Value(x02_34319), Value(o1_34324), Value(1.4)}; call(a2_34315, undefined, t65909, uint32_t(3)); }), ({ const Value t65910[] = {x12_34320, Value(o1_34324), Value(1.4)}; call(a2_34315, undefined, t65910, uint32_t(3)); }), ({ const Value t65911[] = {u1_34322, Value((G.P13_3567 + 0.16)), Value(1.68)}; call(a2_34315, undefined, t65911, uint32_t(3)); }), ({ const Value t65912[] = {Value(u0_34321), Value((G.P13_3567 + 0.16)), Value(1.68)}; call(a2_34315, undefined, t65912, uint32_t(3)); }), ({ const Value t65913[] = {b_34317, Value(0.95)}; call(G.dim4_3568, undefined, t65913, uint32_t(2)); }), Value(3.0)}; invoke(t65907, NM(1663), SITE(40839), t65908, uint32_t(6)); }); });
for (Walk t65914(listed({Value((-1.0)), Value(1.0)})); t65914.next();) { Value e_34329 = t65914.now();
{

(void)f4021((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_34329, a2_34315, dock_34312, L3_34310);
(void)f4021((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_34329, a2_34315, dock_34312, L3_34310);
(void)f4021(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_34329, a2_34315, dock_34312, L3_34310);
(void)f4021(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_34329, a2_34315, dock_34312, L3_34310);
Value H6_34332 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_34346 = 1.0;
for (; ({ double t65916 = n4_34346; less(Value(t65916), lengthOf(H6_34332, SITE(40840)), 0); }); (n4_34346 = (n4_34346 + 1.0))) {
{
const Value t65917 = listOf(element(H6_34332, (n4_34346 - 1.0))); Value p_34347 = element(t65917, 0.0); Value r_34348 = element(t65917, 1.0); const Value t65918 = listOf(element(H6_34332, n4_34346)); Value t_34349 = element(t65918, 0.0); Value w_34350 = element(t65918, 1.0); double g_34351 = ({ double t65919 = (num(t_34349) - num(p_34347)); Jhypot(t65919, (num(w_34350) - num(r_34348))); }); double u_34352 = (((num(w_34350) - num(r_34348)) / g_34351) * 0.02); double v_34353 = (((-(num(t_34349) - num(p_34347))) / g_34351) * 0.02);
(void)({ Value t65920 = listed({listed({Value((num(p_34347) - u_34352)), Value((num(r_34348) - v_34353))}), listed({add(p_34347, Value(u_34352)), add(r_34348, Value(v_34353))}), listed({add(t_34349, Value(u_34352)), add(w_34350, Value(v_34353))}), listed({Value((num(t_34349) - u_34352)), Value((num(w_34350) - v_34353))})}); f4019(t65920, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_34329, a2_34315, dock_34312, L3_34310); });
(void)({ Value t65921 = listed({listed({add(p_34347, Value(u_34352)), add(r_34348, Value(v_34353))}), listed({Value((num(p_34347) - u_34352)), Value((num(r_34348) - v_34353))}), listed({Value((num(t_34349) - u_34352)), Value((num(w_34350) - v_34353))}), listed({add(t_34349, Value(u_34352)), add(w_34350, Value(v_34353))})}); f4019(t65921, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_34329, a2_34315, dock_34312, L3_34310); });
}
} }
}
}
(void)({ double t65922 = G.P13_3567; Value t65923 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4016(L3_34310, a2_34315, dock_34312, t65922, 0.11, 1.68, 1.86, t65923, G.UNDER2_3570, Value(0.0), 0.23); });
(void)({ double t65924 = G.P13_3567; Value t65925 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4016(L3_34310, a2_34315, dock_34312, t65924, 0.23, 1.86, 2.08, t65925, G.UNDER2_3570, Value(1.0), 0.1); });
return true;
}
// free4 107421
bool f4105(Value e_35048, Value s2_35049, Value list5_34785) { 
return !truthy(({ const Value t67165 = list5_34785; ({ const Value t67166[] = {Value(function(w4106, "", 1, {e_35048, s2_35049}, 2))}; invoke(t67165, NM(56), SITE(41483), t67166, uint32_t(1)); }); }));
}
// edge5 110247
double f4212(Value X_35815, Value sd_35807) { Globals& G = *now_; 
return ({ double t68181 = ({ double t68178 = ({ double t68175 = G.OUT3_3713; (t68175 - (230.0 * Jpow(num(({ const Value t68174[] = {sd_35807, Value(2001.0), Value((num(X_35815) / 1150.0))}; call(G.ridge7_3722, undefined, t68174, uint32_t(3)); })), 2.0))); }); (t68178 + (460.0 * num(({ const Value t68176[] = {({ const Value t68177[] = {sd_35807, Value(2003.0), Value((num(X_35815) / 1700.0))}; call(G.noise_261, undefined, t68177, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_259, undefined, t68176, uint32_t(3)); })))); }); (t68181 + (380.0 * num(({ const Value t68179[] = {({ const Value t68180[] = {sd_35807, Value(2008.0), Value((num(X_35815) / 5200.0))}; call(G.noise_261, undefined, t68180, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_259, undefined, t68179, uint32_t(3)); })))); });
}
// function 113264
Value w4406(const Call& c) { (void)c;   const Value r_37075 = c.fn->held_()[0];  Value o_37077 = c[0]; 
return Value((({ Value t70461 = element(o_37077, 0.0); equal(t70461, element(r_37075, 0.0)); }) && ({ Value t70462 = element(o_37077, 1.0); equal(t70462, element(r_37075, 1.0)); })));
}
// function 114000
Value w4475(const Call& c) { (void)c;     Value a2_37529 = c[0]; Value b_37530 = c[1]; 
return Value(({ Value t71198 = element(b_37530, 0.0); (num(t71198) - num(element(a2_37529, 0.0))); }));
}
// wires 114659
Value w4513(const Call& c) { (void)c;      
return null;
}
// lights2 115010
Value f4553(Value A3_38018, Value st4_38019) { Globals& G = *now_; 
Value q2_38020 = get(st4_38019, NM(123), SITE(44937)); Value w_38021 = get(A3_38018, NM(4), SITE(44938)); Value m3_38022 = get(w_38021, NM(123), SITE(44939));
if ((!truthy(q2_38020) || !truthy(m3_38022))) {
return undefined;
}
double X_38023 = (num(({ Value t72185 = get(m3_38022, NM(78), SITE(44940)); add(t72185, Value(G.TREE2_3898)); })) - 0.16); Value amber_38026 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_38027 = ({ const Value t72186 = get(q2_38020, NM(291), SITE(44941)); truthy(t72186) ? t72186 : Value(0.0); }); bool foul_38028 = less(get(q2_38020, NM(1818), SITE(44942)), Value(0.0), 1);
Value mine5_38029 = ({ const Value t72187[] = {get(q2_38020, NM(1819), SITE(44943)), get(q2_38020, NM(1820), SITE(44944)), get(q2_38020, NM(1818), SITE(44945))}; call(G.beams2_3839, undefined, t72187, uint32_t(3)); }); Value theirs_38030 = ({ const Value t72189 = get(q2_38020, NM(1821), SITE(44946)); !truthy(t72189) ? t72189 : ({ const Value t72188[] = {get(get(q2_38020, NM(1821), SITE(44947)), NM(1819), SITE(44948)), get(q2_38020, NM(1820), SITE(44949))}; call(G.beams2_3839, undefined, t72188, uint32_t(2)); }); }); Value E2_38031 = (truthy(get(q2_38020, NM(1821), SITE(44950))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_38032 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t72190(listed({listed({Value(0.145), mine5_38029}), listed({Value((-0.145)), theirs_38030})})); t72190.next();) { const Value t72191 = listOf(t72190.now()); Value e_38039 = element(t72191, 0.0); Value l_38040 = element(t72191, 1.0);
if (truthy(l_38040)) {
{
if (truthy(get(l_38040, NM(1801), SITE(44951)))) {
(void)f4555(e_38039, 0.0, pale2_38032, A3_38018, X_38023);
}
if (truthy(get(l_38040, NM(1530), SITE(44952)))) {
(void)f4555(e_38039, 1.0, pale2_38032, A3_38018, X_38023);
}
}
}
}
{ double i_38041 = 1.0;
for (; (i_38041 < 4.0); (i_38041 = (i_38041 + 1.0))) {
if ((truthy(get(q2_38020, NM(1802), SITE(44953))) ? equal(n3_38027, Value(3.0)) : equal(n3_38027, Value(i_38041)))) {
for (Walk t72193(E2_38031); t72193.next();) { Value e_38042 = t72193.now();
(void)f4555(e_38042, (i_38041 + 1.0), amber_38026, A3_38018, X_38023);
}
}
} }
if (less(n3_38027, Value(4.0), 3)) {
{
if (truthy(theirs_38030)) {
(void)f4555(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_38018, X_38023);
}
if (!foul_38028) {
(void)f4555(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_38018, X_38023);
}
}
}
if (truthy(get(mine5_38029, NM(511), SITE(44954)))) {
(void)f4555(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_38018, X_38023);
}
return undefined;
}
Value w4553(const Call& c) { (void)c;  return Value(f4553(c[0], c[1])); }
// function 115532
Value w4633(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_38455 = c.fn->held_()[0]; const Value l_38468 = c.fn->held_()[1]; const double i2_38516 = num(c.fn->held_()[2]); const double z_38464 = num(c.fn->held_()[3]);  Value v_38517 = c[0]; 
return Value((num(v_38517) * (1.0 + (0.1 * num(({ const Value t72972[] = {sd_38455, Value(1620.0), Value((num(get(element(l_38468, i2_38516), NM(78), SITE(45516))) / 33.0)), Value((z_38464 / 9.0))}; call(G.noise2_262, undefined, t72972, uint32_t(4)); }))))));
}
// r 115593
Value f4656(double e_38657, Value sd_38545, bool swamp2_38649, Value n3_38648, double j_38651) { Globals& G = *now_; 
return ({ const Value t73135[] = {sd_38545, Value((((swamp2_38649 ? 1750.0 : 1730.0) + e_38657) + (num(n3_38648) * 7.0))), Value(j_38651)}; call(G.hash_260, undefined, t73135, uint32_t(3)); });
}
// plain8 118897
Value f4731(double w_39051, double h4_39052, double belt2_39053, Value box10_39054) { 
double W9_39055 = (w_39051 / 2.0); Value sec7_39056 = (truthy(box10_39054) ? listed({listed({Value((W9_39055 * 0.8)), Value(26.0)}), listed({Value((W9_39055 * 0.97)), Value(34.0)}), listed({Value(W9_39055), Value(60.0)}), listed({Value(W9_39055), Value((h4_39052 * 0.93))}), listed({Value((W9_39055 * 0.97)), Value((h4_39052 * 0.98))}), listed({Value((W9_39055 * 0.8)), Value(h4_39052)}), listed({Value(0.0), Value(h4_39052)})}) : listed({listed({Value((W9_39055 * 0.78)), Value(16.0)}), listed({Value((W9_39055 * 0.92)), Value(22.0)}), listed({Value(W9_39055), Value(45.0)}), listed({Value((W9_39055 * 0.99)), Value((belt2_39053 * 0.85))}), listed({Value((W9_39055 * 0.93)), Value(belt2_39053)}), listed({Value((W9_39055 * 0.74)), Value((h4_39052 * 0.93))}), listed({Value((W9_39055 * 0.6)), Value((h4_39052 * 0.985))}), listed({Value((W9_39055 * 0.3)), Value(h4_39052)}), listed({Value(0.0), Value(h4_39052)})}));
Value glass3_39058 = glue({TX(260), Value(((-W9_39055) * 0.68)), TX(1), Value((belt2_39053 + 2.0)), TX(241), Value(((-W9_39055) * 0.56)), TX(1), Value((h4_39052 * 0.93)), TX(241), Value((W9_39055 * 0.56)), TX(1), Value((h4_39052 * 0.93)), TX(241), Value((W9_39055 * 0.68)), TX(1), Value((belt2_39053 + 2.0)), TX(262)}); double low9_39059 = Jmin(belt2_39053, 100.0);
return made(SHAPE(684), {Value(w_39051), Value(h4_39052), Value(belt2_39053), sec7_39056, (truthy(box10_39054) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4737, "rear", 1, {box10_39054, glass3_39058, Value(h4_39052), Value(W9_39055), Value(low9_39059), sec7_39056}, 0)), Value(function(w4738, "front", 1, {box10_39054, Value(W9_39055), Value(h4_39052), glass3_39058, Value(low9_39059), sec7_39056}, 0))});
}
// function 118997
Value w4750(const Call& c) { (void)c;   const Value pipes_39097 = c.fn->held_()[0]; const Value t_39163 = c.fn->held_()[1];  Value x2_39164 = c[0]; Value y2_39165 = c[1]; Value r4_39166 = c[2]; Value t74567 = c[3]; if (t74567.undef()) t74567 = r4_39166; Value ry_39167 = t74567; Value t74568 = c[4]; if (t74568.undef()) t74568 = Value(true); Value both_39168 = t74568; 
(void)({ const Value t74569 = pipes_39097; ({ const Value t74570[] = {listed({x2_39164, y2_39165, r4_39166, ry_39167, both_39168})}; invoke(t74569, NM(2), SITE(46419), t74570, uint32_t(1)); }); });
(void)({ const Value t74571[] = {x2_39164, y2_39165, r4_39166, ry_39167, both_39168}; call(t_39163, undefined, t74571, uint32_t(5)); });
return undefined;
}
// P15 119439
Value f4842(double t_39641, double x_39642, Value sx_39633, Value r_39631, Value a2_39616) { 
return listed({Value((num(sx_39633) * x_39642)), add(r_39631, Value((num(r_39631) * std::sin(t_39641)))), ({ Value t75002 = get(a2_39616, NM(7), SITE(46612)); add(t75002, Value((num(r_39631) * std::cos(t_39641)))); })});
}
// tex3 119449
Value f4845(Value v_39666, double kS_39083, double S37_39075, double sideY_39084, double TT_39077) { 
return ({ Value t75006 = element(v_39666, 2.0); f4768(t75006, element(v_39666, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); });
}
Value w4845(const Call& c) { (void)c; const double kS_39083 = num(c.fn->held_()[0]); const double S37_39075 = num(c.fn->held_()[1]); const double sideY_39084 = num(c.fn->held_()[2]); const double TT_39077 = num(c.fn->held_()[3]); return Value(f4845(c[0], kS_39083, S37_39075, sideY_39084, TT_39077)); }
// function 138799
Value w5005(const Call& c) { (void)c;   const double cr_40582 = num(c.fn->held_()[0]); Box* Y_40586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_40583 = num(c.fn->held_()[2]);  Value q2_40592 = c[0]; Value i_40593 = c[1]; 
return Value(({ double t76579 = (num(q2_40592) * cr_40582); (t76579 + (num(element(Y_40586->v, i_40593)) * sr_40583)); }));
}
// function 139831
Value w5021(const Call& c) { (void)c;     Value a2_40837 = c[0]; Value b2_40838 = c[1]; 
return Value(({ Value t77112 = get(b2_40838, NM(248), SITE(47758)); (num(t77112) - num(get(a2_40837, NM(248), SITE(47759)))); }));
}
// draw 142929
Value w5046(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_40988 = c.fn->held_()[0]; const Value far7_40989 = c.fn->held_()[1]; const Value q2_40986 = c.fn->held_()[2]; const Value P15_40984 = c.fn->held_()[3];  Value tall2_41003 = c[0]; 
(void)({ const Value t77438 = tall2_41003; set(near13_40988, NM(305), t77438, SITE(48004)); t77438; });
if (truthy(far7_40989)) {
(void)({ const Value t77439 = tall2_41003; set(far7_40989, NM(305), t77439, SITE(48005)); t77439; });
}
(void)({ Value t77441; t77441 = ({ const Value t77442 = q2_40986; const Value t77443 = get(t77442, NM(343), SITE(48006)); if (t77443.none()) goto L77440; ({ const Value t77444[] = {P15_40984, near13_40988, far7_40989}; call(t77443, t77442, t77444, uint32_t(3)); }); }); L77440: t77441; });
if (truthy(far7_40989)) {
(void)({ const Value t77445[] = {far7_40989, q2_40986, P15_40984, Value(true)}; call(G.wall4_4591, undefined, t77445, uint32_t(4)); });
}
(void)({ const Value t77446[] = {near13_40988, q2_40986, P15_40984, Value(false)}; call(G.wall4_4591, undefined, t77446, uint32_t(4)); });
return undefined;
}
// fork 143520
Value f5049(Value x_41017, Value box10_41018, Value q2_41019) { Globals& G = *now_; 
Value B13_41020 = ({ Value t77461 = G.BIKES3_4628; element(t77461, get(q2_41019, NM(1072), SITE(48013))); });
if (!truthy(B13_41020)) {
return undefined;
}
const Value t77462 = q2_41019; needObject(t77462); Value f3_41021 = get(t77462, NM(202), SITE(48014)); Value hy2_41022 = get(t77462, NM(772), SITE(48015)); Value cx_41023 = ({ Value t77463 = get(box10_41018, NM(7), SITE(48016)); add(t77463, Value((num(get(box10_41018, NM(4), SITE(48017))) / 2.0))); }); double turn6_41024 = (num(({ const Value t77464[] = {({ const Value t77465 = get(q2_41019, NM(391), SITE(48018)); truthy(t77465) ? t77465 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4627, undefined, t77464, uint32_t(3)); })) * 0.12); Value P15_41025 = Value(function(w5050, "P15", 3, {B13_41020, Value(turn6_41024), cx_41023, f3_41021, box10_41018, hy2_41022}, 2));


(void)({ const Value t77466 = x_41017; invoke(t77466, NM(35), SITE(48019), nullptr, uint32_t(0)); });
(void)({ const Value t77468 = ({ const Value t77467 = get(q2_41019, NM(648), SITE(48020)); !t77467.none() ? t77467 : Value(1.0); }); set(x_41017, NM(30), t77468, SITE(48021)); t77468; });
(void)({ const Value t77469 = x_41017; invoke(t77469, NM(180), SITE(48022), nullptr, uint32_t(0)); });
(void)({ const Value t77470 = x_41017; ({ const Value t77471[] = {get(box10_41018, NM(7), SITE(48023)), get(box10_41018, NM(8), SITE(48024)), get(box10_41018, NM(4), SITE(48025)), get(box10_41018, NM(203), SITE(48026))}; invoke(t77470, NM(245), SITE(48027), t77471, uint32_t(4)); }); });
(void)({ const Value t77472 = x_41017; invoke(t77472, NM(317), SITE(48028), nullptr, uint32_t(0)); });
(void)({ const Value t77473 = TX(91); set(x_41017, NM(177), t77473, SITE(48029)); t77473; });
double crown3_41030 = 90.0; double best2_41031 = 1000000000.0;
{ double a2_41060 = 40.0;
for (; (a2_41060 < 110.0); (void)(a2_41060 = (a2_41060 + 2.0))) {
{
const Value t77476 = listOf(({ Value t77475 = get(B13_41020, NM(158), SITE(48030)); f5055(t77475, a2_41060, B13_41020); })); Value h4_41061 = element(t77476, 0.0); Value z_41062 = element(t77476, 1.0); double y_41063 = ((num(get(B13_41020, NM(664), SITE(48031))) - num(h4_41061)) / num(z_41062));
if ((y_41063 < best2_41031)) {
{
(void)(best2_41031 = y_41063);
(void)(crown3_41030 = a2_41060);
}
}
}
} }
(void)({ Value t77477 = get(B13_41020, NM(158), SITE(48032)); Value t77478 = get(B13_41020, NM(4), SITE(48033)); double t77479 = crown3_41030; f5056(t77477, t77478, t77479, 178.0, f5051(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_41019), MISSING, MISSING, x_41017, P15_41025, B13_41020); });
(void)({ Value t77480 = get(B13_41020, NM(158), SITE(48034)); Value t77481 = get(B13_41020, NM(4), SITE(48035)); double t77482 = crown3_41030; Value t77483 = f5051(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_41019); f5056(t77480, t77481, t77482, 178.0, t77483, 1.0, (num(get(B13_41020, NM(4), SITE(48036))) * 0.62), x_41017, P15_41025, B13_41020); });
(void)({ Value t77484 = get(B13_41020, NM(158), SITE(48037)); Value t77485 = get(B13_41020, NM(4), SITE(48038)); double t77486 = crown3_41030; Value t77487 = f5051(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_41019); f5056(t77484, t77485, t77486, 178.0, t77487, (-1.0), (num(get(B13_41020, NM(4), SITE(48039))) * 0.62), x_41017, P15_41025, B13_41020); });
{
double gap3_41064 = (truthy(get(B13_41020, NM(1904), SITE(48040))) ? 0.062 : 0.04); Value sharp_41065 = ({ const Value t77488[] = {Value((1.25 - (std::fabs(num(get(q2_41019, NM(188), SITE(48041)))) / 7.0)))}; call(G.clamp17_4627, undefined, t77488, uint32_t(1)); }); double step4_41066 = (((gap3_41064 / num(get(B13_41020, NM(158), SITE(48042)))) * 180.0) / M_PI); double o_41067 = Jmod(((({ double t77489 = Jmod(num(get(q2_41019, NM(78), SITE(48043))), (gap3_41064 * 10000.0)); (t77489 / num(get(B13_41020, NM(158), SITE(48044)))); }) * 180.0) / M_PI), step4_41066);
if (less(sharp_41065, Value(0.02), 1)) {
{
(void)({ const Value t77491 = ({ Value t77490 = (truthy(get(B13_41020, NM(1904), SITE(48045))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5051(t77490, (0.85 * num(sharp_41065)), q2_41019); }); set(x_41017, NM(179), t77491, SITE(48046)); t77491; });
{ double a2_41068 = ((crown3_41030 + step4_41066) - Jmod((Jmod(o_41067, step4_41066) + step4_41066), step4_41066));
for (; (a2_41068 < 176.0); (void)(a2_41068 = (a2_41068 + step4_41066))) {
{
double w_41069 = (num(get(B13_41020, NM(4), SITE(48047))) * 0.9); double c2_41070 = (num(get(B13_41020, NM(4), SITE(48048))) * 0.16); const Value t77494 = listOf(({ Value t77493 = get(B13_41020, NM(158), SITE(48049)); f5055(t77493, a2_41068, B13_41020); })); Value h4_41071 = element(t77494, 0.0); Value z_41072 = element(t77494, 1.0); const Value t77496 = listOf(({ Value t77495 = get(B13_41020, NM(158), SITE(48050)); f5055(t77495, (a2_41068 - (step4_41066 * 0.8)), B13_41020); })); Value h22_41073 = element(t77496, 0.0); Value z2_41074 = element(t77496, 1.0);
(void)({ const double t77497 = Jmax(1.0, (((truthy(get(B13_41020, NM(1904), SITE(48051))) ? 0.02 : 0.008) / num(z_41072)) * num(f3_41021))); set(x_41017, NM(183), Value(t77497), SITE(48052)); t77497; });
(void)({ const Value t77498 = x_41017; invoke(t77498, NM(180), SITE(48053), nullptr, uint32_t(0)); });
for (Walk t77499(listed({Value((-1.0)), Value(1.0)})); t77499.next();) { Value e_41075 = t77499.now();
{
(void)({ const Value t77500 = x_41017; ({ Arr* t77501 = array(1); spread(t77501, ({ const Value t77502[] = {Value((num(e_41075) * w_41069)), h4_41071, z_41072}; call(P15_41025, undefined, t77502, uint32_t(3)); })); const Value t77501r = invoke(t77500, NM(187), SITE(48054), t77501->a, uint32_t(t77501->n)); keep(t77501); t77501r; }); });
(void)({ const Value t77503 = x_41017; ({ Arr* t77504 = array(1); spread(t77504, ({ const Value t77505[] = {Value((num(e_41075) * c2_41070)), h22_41073, z2_41074}; call(P15_41025, undefined, t77505, uint32_t(3)); })); const Value t77504r = invoke(t77503, NM(186), SITE(48055), t77504->a, uint32_t(t77504->n)); keep(t77504); t77504r; }); });
}
}
(void)({ const Value t77506 = x_41017; invoke(t77506, NM(184), SITE(48056), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t77507 = get(B13_41020, NM(158), SITE(48057)); double t77508 = (num(get(B13_41020, NM(4), SITE(48058))) * 0.12); double t77509 = crown3_41030; f5056(t77507, Value(t77508), t77509, 178.0, f5051(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_41019), MISSING, MISSING, x_41017, P15_41025, B13_41020); });
}
if (truthy(get(q2_41019, NM(159), SITE(48059)))) {
{
Value w_41076 = (truthy(get(B13_41020, NM(459), SITE(48062))) ? element(get(B13_41020, NM(459), SITE(48060)), 2.0) : get(B13_41020, NM(4), SITE(48061))); const Value t77510 = listOf(f5055(get(B13_41020, NM(158), SITE(48063)), 176.0, B13_41020)); Value h4_41077 = element(t77510, 0.0); Value z_41078 = element(t77510, 1.0); Value l_41079 = ({ const Value t77511[] = {Value((-num(w_41076))), h4_41077, z_41078}; call(P15_41025, undefined, t77511, uint32_t(3)); }); Value r_41080 = ({ const Value t77512[] = {w_41076, h4_41077, z_41078}; call(P15_41025, undefined, t77512, uint32_t(3)); }); Value y12_41081 = ({ Value t77513 = get(box10_41018, NM(8), SITE(48064)); add(t77513, get(box10_41018, NM(203), SITE(48065))); }); double y02_41082 = (({ Value t77514 = element(l_41079, 1.0); Jmin(num(t77514), num(element(r_41080, 1.0))); }) - 14.0); double m3_41083 = (({ Value t77515 = element(r_41080, 0.0); (num(t77515) - num(element(l_41079, 0.0))); }) * 0.22); Value g_41084 = ({ const Value t77516 = x_41017; ({ const Value t77517[] = {Value(0.0), Value(y02_41082), Value(0.0), Value((y02_41082 + 120.0))}; invoke(t77516, NM(295), SITE(48066), t77517, uint32_t(4)); }); });
(void)({ const Value t77518 = g_41084; ({ const Value t77519[] = {Value(0.0), f5051(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_41019)}; invoke(t77518, NM(45), SITE(48067), t77519, uint32_t(2)); }); });
(void)({ const Value t77520 = g_41084; ({ const Value t77521[] = {Value(1.0), f5051(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_41019)}; invoke(t77520, NM(45), SITE(48068), t77521, uint32_t(2)); }); });
(void)({ const Value t77522 = x_41017; invoke(t77522, NM(180), SITE(48069), nullptr, uint32_t(0)); });
(void)({ const Value t77523 = x_41017; ({ const Value t77524[] = {element(l_41079, 0.0), Value(y02_41082)}; invoke(t77523, NM(187), SITE(48070), t77524, uint32_t(2)); }); });
(void)({ const Value t77525 = x_41017; ({ const Value t77526[] = {element(r_41080, 0.0), Value(y02_41082)}; invoke(t77525, NM(186), SITE(48071), t77526, uint32_t(2)); }); });
(void)({ const Value t77527 = x_41017; ({ const Value t77528[] = {add(element(r_41080, 0.0), Value(m3_41083)), y12_41081}; invoke(t77527, NM(186), SITE(48072), t77528, uint32_t(2)); }); });
(void)({ const Value t77529 = x_41017; ({ const Value t77530[] = {Value((num(element(l_41079, 0.0)) - m3_41083)), y12_41081}; invoke(t77529, NM(186), SITE(48073), t77530, uint32_t(2)); }); });
(void)({ const Value t77531 = x_41017; invoke(t77531, NM(185), SITE(48074), nullptr, uint32_t(0)); });
(void)({ const Value t77532 = g_41084; set(x_41017, NM(27), t77532, SITE(48075)); t77532; });
(void)({ const Value t77533 = x_41017; invoke(t77533, NM(182), SITE(48076), nullptr, uint32_t(0)); });
}
}
Value body3_41032 = get(q2_41019, NM(6), SITE(48077));
if (truthy(get(B13_41020, NM(1904), SITE(48078)))) {
{
Value L3_41085 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_41088 = f5057((-1.0), L3_41085, P15_41025); Value ri_41089 = ({ const Value t77534 = f5057(1.0, L3_41085, P15_41025); invoke(t77534, NM(222), SITE(48079), nullptr, uint32_t(0)); }); Value n0_41090 = ({ const Value t77535[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_41025, undefined, t77535, uint32_t(3)); }); Value n12_41091 = ({ const Value t77536[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_41025, undefined, t77536, uint32_t(3)); });
(void)({ const Value t77537 = x_41017; invoke(t77537, NM(180), SITE(48080), nullptr, uint32_t(0)); });
(void)({ const Value t77538 = x_41017; ({ Arr* t77539 = array(1); spread(t77539, element(le_41088, 0.0)); const Value t77539r = invoke(t77538, NM(187), SITE(48081), t77539->a, uint32_t(t77539->n)); keep(t77539); t77539r; }); });
(void)f5059(le_41088, x_41017);
(void)({ const Value t77540 = x_41017; ({ Arr* t77541 = array(3); spread(t77541, n0_41090); spread(t77541, n12_41091); spread(t77541, element(ri_41089, 0.0)); const Value t77541r = invoke(t77540, NM(244), SITE(48082), t77541->a, uint32_t(t77541->n)); keep(t77541); t77541r; }); });
(void)f5059(ri_41089, x_41017);
(void)({ const Value t77542 = x_41017; invoke(t77542, NM(185), SITE(48083), nullptr, uint32_t(0)); });
Value y02_41092 = element(({ const Value t77543[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_41025, undefined, t77543, uint32_t(3)); }), 1.0); Value y12_41093 = element(({ const Value t77544[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_41025, undefined, t77544, uint32_t(3)); }), 1.0); Value g_41094 = ({ const Value t77545 = x_41017; ({ const Value t77546[] = {Value(0.0), y02_41092, Value(0.0), y12_41093}; invoke(t77545, NM(295), SITE(48084), t77546, uint32_t(4)); }); });
(void)({ const Value t77547 = g_41094; ({ const Value t77548[] = {Value(0.0), f5051(f5053(body3_41032, Value(1.06)), MISSING, q2_41019)}; invoke(t77547, NM(45), SITE(48085), t77548, uint32_t(2)); }); });
(void)({ const Value t77549 = g_41094; ({ const Value t77550[] = {Value(0.5), f5051(f5053(body3_41032, Value(0.92)), MISSING, q2_41019)}; invoke(t77549, NM(45), SITE(48086), t77550, uint32_t(2)); }); });
(void)({ const Value t77551 = g_41094; ({ const Value t77552[] = {Value(1.0), f5051(f5053(body3_41032, Value(0.7)), MISSING, q2_41019)}; invoke(t77551, NM(45), SITE(48087), t77552, uint32_t(2)); }); });
(void)({ const Value t77553 = g_41094; set(x_41017, NM(27), t77553, SITE(48088)); t77553; });
(void)({ const Value t77554 = x_41017; invoke(t77554, NM(182), SITE(48089), nullptr, uint32_t(0)); });
(void)({ const Value t77555 = f5051(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_41019); set(x_41017, NM(179), t77555, SITE(48090)); t77555; });
(void)({ const double t77556 = 1.2; set(x_41017, NM(183), Value(t77556), SITE(48091)); t77556; });
(void)({ const Value t77557 = x_41017; invoke(t77557, NM(184), SITE(48092), nullptr, uint32_t(0)); });
(void)({ const Value t77558 = f5051(f5053(body3_41032, Value(0.55)), 0.8, q2_41019); set(x_41017, NM(179), t77558, SITE(48093)); t77558; });
(void)({ const double t77559 = 1.0; set(x_41017, NM(183), Value(t77559), SITE(48094)); t77559; });
for (Walk t77560(listed({Value((-1.0)), Value(1.0)})); t77560.next();) { Value e_41101 = t77560.now();
{
(void)({ const Value t77561 = x_41017; invoke(t77561, NM(180), SITE(48095), nullptr, uint32_t(0)); });
for (Walk t77562(L3_41085); t77562.next();) { const Value t77563 = listOf(t77562.now()); Value z_41102 = element(t77563, 0.0); Value w_41103 = element(t77563, 1.0); Value h4_41104 = element(t77563, 2.0);
(void)({ const Value t77564 = x_41017; ({ Arr* t77565 = array(1); spread(t77565, ({ const Value t77566[] = {Value(((num(e_41101) * num(w_41103)) * 0.5)), h4_41104, z_41102}; call(P15_41025, undefined, t77566, uint32_t(3)); })); const Value t77565r = invoke(t77564, NM(186), SITE(48096), t77565->a, uint32_t(t77565->n)); keep(t77565); t77565r; }); });
}
(void)({ const Value t77567 = x_41017; invoke(t77567, NM(184), SITE(48097), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t77568 = listOf(get(B13_41020, NM(459), SITE(48098))); Value a1_41105 = element(t77568, 1.0); Value w_41106 = element(t77568, 2.0); Value up6_41107 = element(t77568, 3.0); Value r_41108 = add(get(B13_41020, NM(158), SITE(48099)), up6_41107); Value base10_41109 = (truthy(({ const Value t77571 = get(B13_41020, NM(289), SITE(48101)); !truthy(t77571) ? t77571 : Value(less(({ Value t77570 = ({ Value t77569 = element(body3_41032, 0.0); add(t77569, element(body3_41032, 1.0)); }); add(t77570, element(body3_41032, 2.0)); }), Value(60.0), 0)); })) ? get(B13_41020, NM(289), SITE(48100)) : body3_41032);
double a0_41110 = 90.0; double m3_41111 = 1000000000.0;
{ double a2_41119 = 40.0;
for (; (a2_41119 < 120.0); (void)(a2_41119 = (a2_41119 + 1.0))) {
{
const Value t77573 = listOf(f5055(r_41108, a2_41119, B13_41020)); Value h4_41120 = element(t77573, 0.0); Value z_41121 = element(t77573, 1.0); double y_41122 = ((num(get(B13_41020, NM(664), SITE(48102))) - num(h4_41120)) / num(z_41121));
if ((y_41122 < m3_41111)) {
{
(void)(m3_41111 = y_41122);
(void)(a0_41110 = a2_41119);
}
}
}
} }
Value L3_41112 = Value(array()); Value R5_41113 = Value(array());
{ double a2_41123 = a0_41110;
for (; less(Value(a2_41123), a1_41105, 2); (void)(a2_41123 = (a2_41123 + 3.0))) {
{
const Value t77575 = listOf(f5055(r_41108, a2_41123, B13_41020)); Value h4_41124 = element(t77575, 0.0); Value z_41125 = element(t77575, 1.0);
(void)({ const Value t77576 = L3_41112; ({ const Value t77577[] = {({ const Value t77578[] = {Value((-num(w_41106))), Value((num(h4_41124) - 0.022)), z_41125}; call(P15_41025, undefined, t77578, uint32_t(3)); })}; invoke(t77576, NM(2), SITE(48103), t77577, uint32_t(1)); }); });
(void)({ const Value t77579 = R5_41113; ({ const Value t77580[] = {({ const Value t77581[] = {w_41106, Value((num(h4_41124) - 0.022)), z_41125}; call(P15_41025, undefined, t77581, uint32_t(3)); })}; invoke(t77579, NM(2), SITE(48104), t77580, uint32_t(1)); }); });
}
} }
double wide4_41114 = (num(element(element(R5_41113, double(i32(num(lengthOf(R5_41113, SITE(48105)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_41023)); Value g_41115 = ({ const Value t77582 = x_41017; ({ const Value t77583[] = {Value((num(cx_41023) - wide4_41114)), Value(0.0), add(cx_41023, Value(wide4_41114)), Value(0.0)}; invoke(t77582, NM(295), SITE(48106), t77583, uint32_t(4)); }); });
for (Walk t77584(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t77584.next();) { const Value t77585 = listOf(t77584.now()); Value t_41126 = element(t77585, 0.0); Value k_41127 = element(t77585, 1.0);
(void)({ const Value t77586 = g_41115; ({ const Value t77587[] = {t_41126, f5051(f5053(base10_41109, k_41127), MISSING, q2_41019)}; invoke(t77586, NM(45), SITE(48107), t77587, uint32_t(2)); }); });
}
Value tip2_41116 = ({ Arr* t77588 = array(2); t77588->push(Value(0.0)); spread(t77588, f5055(r_41108, a0_41110, B13_41020)); const Value t77588r = call(P15_41025, undefined, t77588->a, uint32_t(t77588->n)); keep(t77588); t77588r; }); Value e_41117 = element(R5_41113, 0.0);
(void)({ const Value t77589 = x_41017; invoke(t77589, NM(180), SITE(48108), nullptr, uint32_t(0)); });
(void)({ const Value t77590 = x_41017; ({ Arr* t77591 = array(1); spread(t77591, element(L3_41112, (num(lengthOf(L3_41112, SITE(48109))) - 1.0))); const Value t77591r = invoke(t77590, NM(187), SITE(48110), t77591->a, uint32_t(t77591->n)); keep(t77591); t77591r; }); });
{ double n3_41128 = (num(lengthOf(L3_41112, SITE(48111))) - 1.0);
for (; (n3_41128 >= 0.0); (n3_41128 = (n3_41128 - 1.0))) {
(void)({ const Value t77593 = x_41017; ({ Arr* t77594 = array(1); spread(t77594, element(L3_41112, n3_41128)); const Value t77594r = invoke(t77593, NM(186), SITE(48112), t77594->a, uint32_t(t77594->n)); keep(t77594); t77594r; }); });
} }
(void)({ const Value t77595 = x_41017; ({ Arr* t77596 = array(5); t77596->push(({ Value t77598 = element(element(L3_41112, 0.0), 0.0); add(t77598, Value((({ Value t77597 = element(tip2_41116, 0.0); (num(t77597) - num(element(element(L3_41112, 0.0), 0.0))); }) * 0.1))); })); t77596->push(({ Value t77600 = element(tip2_41116, 1.0); add(t77600, Value((({ Value t77599 = element(e_41117, 1.0); (num(t77599) - num(element(tip2_41116, 1.0))); }) * 0.25))); })); t77596->push(Value(({ Value t77602 = element(tip2_41116, 0.0); (num(t77602) - (({ Value t77601 = element(e_41117, 0.0); (num(t77601) - num(element(tip2_41116, 0.0))); }) * 0.55)); }))); t77596->push(element(tip2_41116, 1.0)); spread(t77596, tip2_41116); const Value t77596r = invoke(t77595, NM(244), SITE(48113), t77596->a, uint32_t(t77596->n)); keep(t77596); t77596r; }); });
(void)({ const Value t77603 = x_41017; ({ Arr* t77604 = array(5); t77604->push(({ Value t77606 = element(tip2_41116, 0.0); add(t77606, Value((({ Value t77605 = element(e_41117, 0.0); (num(t77605) - num(element(tip2_41116, 0.0))); }) * 0.55))); })); t77604->push(element(tip2_41116, 1.0)); t77604->push(Value(({ Value t77608 = element(e_41117, 0.0); (num(t77608) - (({ Value t77607 = element(e_41117, 0.0); (num(t77607) - num(element(tip2_41116, 0.0))); }) * 0.1)); }))); t77604->push(({ Value t77610 = element(tip2_41116, 1.0); add(t77610, Value((({ Value t77609 = element(e_41117, 1.0); (num(t77609) - num(element(tip2_41116, 1.0))); }) * 0.25))); })); spread(t77604, e_41117); const Value t77604r = invoke(t77603, NM(244), SITE(48114), t77604->a, uint32_t(t77604->n)); keep(t77604); t77604r; }); });
for (Walk t77611(R5_41113); t77611.next();) { Value q3_41129 = t77611.now();
(void)({ const Value t77612 = x_41017; ({ Arr* t77613 = array(1); spread(t77613, q3_41129); const Value t77613r = invoke(t77612, NM(186), SITE(48115), t77613->a, uint32_t(t77613->n)); keep(t77613); t77613r; }); });
}
(void)({ const Value t77614 = x_41017; invoke(t77614, NM(185), SITE(48116), nullptr, uint32_t(0)); });
(void)({ const Value t77615 = g_41115; set(x_41017, NM(27), t77615, SITE(48117)); t77615; });
(void)({ const Value t77616 = x_41017; invoke(t77616, NM(182), SITE(48118), nullptr, uint32_t(0)); });
(void)({ const Value t77617 = f5051(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_41019); set(x_41017, NM(179), t77617, SITE(48119)); t77617; });
(void)({ const double t77618 = 1.2; set(x_41017, NM(183), Value(t77618), SITE(48120)); t77618; });
(void)({ const Value t77619 = x_41017; invoke(t77619, NM(184), SITE(48121), nullptr, uint32_t(0)); });
Value sh3_41118 = ({ const Value t77620 = x_41017; ({ const Value t77621[] = {Value(0.0), element(tip2_41116, 1.0), Value(0.0), ({ Value t77624 = element(tip2_41116, 1.0); add(t77624, Value((({ Value t77623 = ({ Value t77622 = get(box10_41018, NM(8), SITE(48122)); add(t77622, get(box10_41018, NM(203), SITE(48123))); }); (num(t77623) - num(element(tip2_41116, 1.0))); }) * 0.6))); })}; invoke(t77620, NM(295), SITE(48124), t77621, uint32_t(4)); }); });
(void)({ const Value t77625 = sh3_41118; ({ const Value t77626[] = {Value(0.0), TX(2689)}; invoke(t77625, NM(45), SITE(48125), t77626, uint32_t(2)); }); });
(void)({ const Value t77627 = sh3_41118; ({ const Value t77628[] = {Value(0.35), TX(2690)}; invoke(t77627, NM(45), SITE(48126), t77628, uint32_t(2)); }); });
(void)({ const Value t77629 = sh3_41118; ({ const Value t77630[] = {Value(1.0), TX(2691)}; invoke(t77629, NM(45), SITE(48127), t77630, uint32_t(2)); }); });
(void)({ const Value t77631 = sh3_41118; set(x_41017, NM(27), t77631, SITE(48128)); t77631; });
(void)({ const Value t77632 = x_41017; invoke(t77632, NM(182), SITE(48129), nullptr, uint32_t(0)); });
(void)({ const Value t77633 = f5051(f5053(base10_41109, Value(0.45)), 0.7, q2_41019); set(x_41017, NM(179), t77633, SITE(48130)); t77633; });
(void)({ const double t77634 = 1.0; set(x_41017, NM(183), Value(t77634), SITE(48131)); t77634; });
for (Walk t77635(listed({Value((-1.0)), Value(1.0)})); t77635.next();) { Value s2_41130 = t77635.now();
{
(void)({ const Value t77636 = x_41017; invoke(t77636, NM(180), SITE(48132), nullptr, uint32_t(0)); });
{ double a2_41131 = (a0_41110 + 3.0);
for (; less(Value(a2_41131), a1_41105, 2); (void)(a2_41131 = (a2_41131 + 3.0))) {
{
const Value t77638 = listOf(f5055(r_41108, a2_41131, B13_41020)); Value h4_41132 = element(t77638, 0.0); Value z_41133 = element(t77638, 1.0);
(void)({ const Value t77639 = x_41017; ({ Arr* t77640 = array(1); spread(t77640, ({ const Value t77641[] = {Value(((num(s2_41130) * num(w_41106)) * 0.86)), Value((num(h4_41132) - 0.014)), z_41133}; call(P15_41025, undefined, t77641, uint32_t(3)); })); const Value t77640r = invoke(t77639, NM(186), SITE(48133), t77640->a, uint32_t(t77640->n)); keep(t77640); t77640r; }); });
}
} }
(void)({ const Value t77642 = x_41017; invoke(t77642, NM(184), SITE(48134), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t77643 = x_41017; invoke(t77643, NM(40), SITE(48135), nullptr, uint32_t(0)); });
return undefined;
}
// face5 147174
Value f5078(Value l_41334, double v_41335, Value x_41304, Value P15_41319, Value light5_41310, Value c2_41318) { Globals& G = *now_; 
(void)({ const Value t78132 = x_41304; invoke(t78132, NM(180), SITE(48418), nullptr, uint32_t(0)); });
(void)({ const Value t78133 = l_41334; ({ const Value t78134[] = {Value(function(w5079, "", 2, {x_41304, P15_41319}, 2))}; invoke(t78133, NM(21), SITE(48419), t78134, uint32_t(1)); }); });
(void)({ const Value t78135 = x_41304; invoke(t78135, NM(185), SITE(48420), nullptr, uint32_t(0)); });
(void)({ const Value t78137 = ({ const Value t78136[] = {f5075(v_41335, light5_41310, c2_41318)}; call(G.css8_4731, undefined, t78136, uint32_t(1)); }); set(x_41304, NM(27), t78137, SITE(48421)); t78137; });
(void)({ const Value t78138 = x_41304; invoke(t78138, NM(182), SITE(48422), nullptr, uint32_t(0)); });
(void)({ const Value t78140 = ({ const Value t78139[] = {f5075(v_41335, light5_41310, c2_41318)}; call(G.css8_4731, undefined, t78139, uint32_t(1)); }); set(x_41304, NM(179), t78140, SITE(48423)); t78140; });
(void)({ const double t78141 = 1.0; set(x_41304, NM(183), Value(t78141), SITE(48424)); t78141; });
(void)({ const Value t78142 = x_41304; invoke(t78142, NM(184), SITE(48425), nullptr, uint32_t(0)); });
return undefined;
}
// up6 148353
Value f5103(Value k_41462) { 
return Value(function(w5104, "", 2, {k_41462}, 2));
}
// function 163816
Value w5593(const Call& c) { (void)c;     Value p2_43300 = c[0]; 
return ({ const Value t83859 = p2_43300; ({ const Value t83860[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3847), Value(0.0)}; invoke(t83859, NM(158), SITE(53626), t83860, uint32_t(6)); }); });
}
// function 163959
Value w5610(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p3_43388 = c[0]; 
(void)({ const Value t84022 = p3_43388; ({ const Value t84023[] = {Value((-0.21)), Value((truthy(get(s2_43345, NM(2249), SITE(53731))) ? 0.0 : (-0.62))), Value(function(w5611, "", 1, {s2_43345}, 2))}; invoke(t84022, NM(458), SITE(53732), t84023, uint32_t(3)); }); });
return undefined;
}
// function 164002
Value w5626(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43410 = c[0]; 
return ({ const Value t84084[] = {p2_43410}; call(G.bench_1796, undefined, t84084, uint32_t(1)); });
}
// function 164575
Value w5675(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43569 = c[0]; 
return ({ const Value t84419 = p2_43569; ({ const Value t84420[] = {get(G.FIRES_1781, NM(2261), SITE(54012)), Value(0.42), Value(0.9), Value(0.045), TX(3981)}; invoke(t84419, NM(153), SITE(54013), t84420, uint32_t(5)); }); });
}
// function 166131
Value w5797(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_44033 = c.fn->held_()[0];  Value p2_44046 = c[0]; 
(void)({ const Value t85486 = p2_44046; ({ const Value t85487[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t85486, NM(240), SITE(54604), t85487, uint32_t(5)); }); });
(void)({ const Value t85488 = p2_44046; ({ const Value t85489[] = {Value(0.0), Value(0.0), Value(0.14), TX(4170), Value(0.0)}; invoke(t85488, NM(143), SITE(54605), t85489, uint32_t(5)); }); });
(void)({ const Value t85490 = p2_44046; ({ const Value t85491[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t85492[] = {up6_44033}; call(G.css11_5479, undefined, t85492, uint32_t(1)); }), Value(0.0)}; invoke(t85490, NM(143), SITE(54606), t85491, uint32_t(5)); }); });
return undefined;
}
// function 166242
Value w5817(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44103 = c[0]; 
(void)({ const Value t85694 = p2_44103; ({ const Value t85695[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t85694, NM(341), SITE(54705), t85695, uint32_t(3)); }); });
(void)({ const Value t85696 = p2_44103; ({ const Value t85697[] = {TX(4191), ({ const Value t85698 = p2_44103; ({ const Value t85699[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t85700[] = {TX(4192)}; call(dim15_44032, undefined, t85700, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t85701[] = {TX(4193)}; call(dim15_44032, undefined, t85701, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t85702[] = {TX(4051)}; call(dim15_44032, undefined, t85702, uint32_t(1)); })})}; invoke(t85698, NM(266), SITE(54706), t85699, uint32_t(7)); }); })}; invoke(t85696, NM(248), SITE(54707), t85697, uint32_t(2)); }); });
(void)({ const Value t85703 = p2_44103; ({ const Value t85704[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t85705[] = {TX(1783)}; call(dim15_44032, undefined, t85705, uint32_t(1)); })}; invoke(t85703, NM(158), SITE(54708), t85704, uint32_t(5)); }); });
return undefined;
}
// function 168406
Value w5998(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44617 = c.fn->held_()[0];  Value q2_44624 = c[0]; 
return ({ const Value t87247[] = {t_44617, q2_44624, add(q2_44624, Value(0.35))}; call(G.on6_5544, undefined, t87247, uint32_t(3)); });
}
// at 168467
Value w6026(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44705 = c.fn->held_()[0]; const bool v_44703 = truthy(c.fn->held_()[1]); const Value d_44700 = c.fn->held_()[2]; const Value G17_44702 = c.fn->held_()[3]; const Value z_44706 = c.fn->held_()[4]; const Value X_44704 = c.fn->held_()[5];  Value t_44707 = c[0]; 
Value k_44708 = ({ const Value t87360 = r_44705; ({ const Value t87361[] = {t_44707}; invoke(t87360, NM(54), SITE(55618), t87361, uint32_t(1)); }); });
if (v_44703) {
(void)({ const double t87362 = 1.0; set(k_44708, NM(823), Value(t87362), SITE(55619)); t87362; });
}
return ({ Obj* t87363 = object(2); copyInto(t87363, ({ const Value t87364[] = {d_44700, G17_44702, t_44707}; call(G.dead_5571, undefined, t87364, uint32_t(3)); })); t87363->put(NM(2265), listed({({ const Value t87365 = z_44706; ({ const Value t87366[] = {t_44707}; invoke(t87365, NM(54), SITE(55620), t87366, uint32_t(1)); }); }), k_44708, made(SHAPE(965), {TX(2952), Value((num(X_44704) - 0.05)), Value(1.0), TX(1273), t_44707})})); Value{t87363}; });
}
// at 168996
Value w6147(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_45159 = truthy(c.fn->held_()[0]); const Value c2_45153 = c.fn->held_()[1]; const Value mx_45158 = c.fn->held_()[2]; const Value ex_45156 = c.fn->held_()[3]; const double y_45157 = num(c.fn->held_()[4]); const Value what_45154 = c.fn->held_()[5]; const Value G17_45155 = c.fn->held_()[6];  Value t_45161 = c[0]; 
double out10_45162 = ({ Value t88220 = ({ const Value t88218[] = {t_45161, Value(0.9), Value(1.5)}; call(G.S21_5601, undefined, t88218, uint32_t(3)); }); (num(t88220) * (big3_45159 ? 1.0 : (1.0 - num(({ const Value t88219[] = {t_45161, Value(3.0), Value(3.6)}; call(G.S21_5601, undefined, t88219, uint32_t(3)); }))))); }); Value m3_45163 = ({ Value t88221 = get(c2_45153, NM(696), SITE(56174)); Value t88222 = listed({listed({Value(0.0), mx_45158, TX(4564), made(SHAPE(140), {TX(4002)})}), listed({Value(0.9), mx_45158, TX(4004)}), listed({Value((big3_45159 ? 9.0 : 3.6)), mx_45158, TX(4564), made(SHAPE(140), {TX(4002)})})}); f5679(t_45161, t88221, t88222, made(SHAPE(231), {Value((-1.0))})); }); Value hx7_45164 = ({ const Value t88223[] = {add(ex_45156, Value(0.06)), Value((num(mx_45158) - 0.36)), Value(out10_45162)}; call(G.mix27_5597, undefined, t88223, uint32_t(3)); }); Value hy2_45165 = ({ const Value t88224[] = {Value(y_45157), Value((big3_45159 ? 0.3 : 0.74)), Value(out10_45162)}; call(G.mix27_5597, undefined, t88224, uint32_t(3)); });
if (truthy(({ const Value t88225[] = {t_45161, Value(0.9), Value((big3_45159 ? 9.0 : 3.6))}; call(G.on8_5602, undefined, t88225, uint32_t(3)); }))) {
(void)({ Value t88226 = add(hx7_45164, Value(0.08)); f5680(m3_45163, t88226, hy2_45165, made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ Value t88228 = add(ex_45156, Value(0.14)); f5680(m3_45163, t88228, Value(((y_45157 + 0.04) + (0.035 * num(({ const Value t88227[] = {t_45161, Value((less(t_45161, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_5378, undefined, t88227, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1013), {made(SHAPE(1016), {Value((big3_45159 && (out10_45162 > 0.02)))}), listed({m3_45163}), listed({Value(function(w6148, "", 1, {what_45154, ex_45156, t_45161, Value(out10_45162), Value(big3_45159), hx7_45164, G17_45155, hy2_45165}, 2))})});
}
// view 171857
Value w6288(const Call& c) { (void)c;   const double cut3_45736 = num(c.fn->held_()[0]); const Value e_45733 = c.fn->held_()[1]; const Value G17_45732 = c.fn->held_()[2]; const Value a2_45734 = c.fn->held_()[3];  Value t_45738 = c[0]; 
return (less(t_45738, Value(cut3_45736), 0) ? listed({add(get(e_45733, NM(7), SITE(56900)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G17_45732, NM(665), SITE(56901)), a2_45734), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 174450
Value w6340(const Call& c) { (void)c;   const Value P15_45945 = c.fn->held_()[0]; Box* t_45947 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t89635 = listOf(c[0]); Value a2_45955 = element(t89635, 0.0); Value x_45956 = element(t89635, 1.0); Value i_45957 = c[1]; 
return ({ const Value t89636 = get(P15_45945, NM(2194), SITE(57184)); ({ const Value t89637[] = {listed({add(t_45947->v, a2_45955), TX(1316), Value((1.0 - (Jmod(num(i_45957), 2.0) * 2.0))), Value((0.3 + (num(x_45956) * 0.05))), Value(0.9)})}; invoke(t89636, NM(2), SITE(57185), t89637, uint32_t(1)); }); });
}
// text 182767
Value f6441(Value el2_46306, Value s2_46307) { 
if (!equal(get(get(el2_46306, NM(80), SITE(58623)), NM(78), SITE(58624)), s2_46307)) {
{
(void)({ const Value t91066 = s2_46307; set(get(el2_46306, NM(80), SITE(58625)), NM(78), t91066, SITE(58626)); t91066; });
(void)({ const Value t91067 = s2_46307; set(el2_46306, NM(84), t91067, SITE(58627)); t91067; });
(void)({ const Value t91068 = el2_46306; ({ const Value t91069[] = {({ const Value t91070 = global(NM(5), SITE(58628)); ({ const Value t91071[] = {TX(2459)}; invoke(t91070, NM(41), SITE(58629), t91071, uint32_t(1)); }); })}; invoke(t91068, NM(2415), SITE(58630), t91069, uint32_t(1)); }); });
}
}
return undefined;
}
// contains 10
Value w6467(const Call& c) { (void)c;      
return Value(false);
}
// plan 538
Value w6539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t92444 = get(self, NM(78), SITE(60177)); needObject(t92444); Value w_46572 = get(t92444, NM(4), SITE(60178)); Value h4_46573 = get(t92444, NM(203), SITE(60179)); double cols3_46574 = Jmax(1.0, Jmin(4.0, std::floor((num(w_46572) / 158.0)))); Value items_46575 = ({ const Value t92445 = get(self, NM(266), SITE(60180)); ({ const Value t92446[] = {Value(function(w6540, "", 1, {}, 2))}; invoke(t92445, NM(501), SITE(60181), t92446, uint32_t(1)); }); });
Value total2_46576 = ({ const Value t92447 = items_46575; ({ const Value t92448[] = {Value(function(w6542, "", 2, {}, 2)), Value(0.0)}; invoke(t92447, NM(470), SITE(60182), t92448, uint32_t(2)); }); });
Box* row7_46577 = box(Value(Jmin(40.0, (num(h4_46573) / (num(total2_46576) / cols3_46574))))); Value out10_46578 = undefined;
{ for (; less(row7_46577->v, Value(22.0), 1); (void)(row7_46577->v = Value((num(row7_46577->v) - 0.5)))) {
{
double fit4_46584 = (num(h4_46573) / num(row7_46577->v));
double col_46585 = 0.0; double y_46586 = 0.0;
(void)(out10_46578 = Value(array()));
for (Walk t92450(items_46575); t92450.next();) { Value it_46587 = t92450.now();
{
double k_46588 = (truthy(get(it_46587, NM(146), SITE(60183))) ? 0.72 : 1.0);
if ((({ double t92451 = (y_46586 + k_46588); (t92451 + (truthy(get(it_46587, NM(146), SITE(60184))) ? 1.0 : 0.0)); }) > (fit4_46584 + 0.02))) {
{
(col_46585 = (col_46585 + 1.0));
(void)(y_46586 = 0.0);
}
}
if ((col_46585 >= cols3_46574)) {
break;
}
(void)({ const Value t92452 = out10_46578; ({ const Value t92453[] = {({ Obj* t92454 = object(3); copyInto(t92454, it_46587); t92454->put(NM(194), Value(col_46585)); t92454->put(NM(8), Value(({ double t92455 = y_46586; (t92455 * num(row7_46577->v)); }))); Value{t92454}; })}; invoke(t92452, NM(2), SITE(60185), t92453, uint32_t(1)); }); });
(void)(y_46586 = (y_46586 + k_46588));
}
}
if (({ Value t92456 = lengthOf(out10_46578, SITE(60186)); equal(t92456, lengthOf(items_46575, SITE(60187))); })) {
break;
}
}
} }
if (({ Value t92460 = ({ Value t92458; t92458 = ({ const Value t92459 = out10_46578; if (t92459.none()) goto L92457; lengthOf(t92459, SITE(60188)); }); L92457: t92458; }); !equal(t92460, lengthOf(items_46575, SITE(60189))); })) {
{
Value l_46589 = ({ const Value t92461 = items_46575; ({ const Value t92462[] = {Value(function(w6543, "", 1, {}, 2))}; invoke(t92461, NM(53), SITE(60190), t92462, uint32_t(1)); }); });
double n3_46590 = Jmax(1.0, std::floor((num(w_46572) / 112.0))); double room8_46591 = (n3_46590 * Jmax(1.0, std::floor((num(h4_46573) / 19.0))));
if (less(lengthOf(l_46589, SITE(60191)), Value(room8_46591), 1)) {
{
Value twice_46594 = ({ const Value t92465 = ({ const Value t92463 = l_46589; ({ const Value t92464[] = {Value(function(w6544, "", 1, {self}, 2))}; invoke(t92463, NM(53), SITE(60192), t92464, uint32_t(1)); }); }); ({ const Value t92466[] = {Value(0.0), Value((num(lengthOf(l_46589, SITE(60193))) - room8_46591))}; invoke(t92465, NM(232), SITE(60194), t92466, uint32_t(2)); }); });
(void)(l_46589 = ({ const Value t92469 = ({ const Value t92467 = l_46589; ({ const Value t92468[] = {Value(function(w6545, "", 1, {twice_46594}, 2))}; invoke(t92467, NM(53), SITE(60195), t92468, uint32_t(1)); }); }); ({ const Value t92470[] = {Value(0.0), Value(room8_46591)}; invoke(t92469, NM(232), SITE(60196), t92470, uint32_t(2)); }); }));
}
}
double rows4_46592 = std::ceil((num(lengthOf(l_46589, SITE(60197))) / n3_46590));
(void)(row7_46577->v = Value((num(h4_46573) / rows4_46592)));
return made(SHAPE(1129), {Value(n3_46590), Value((num(w_46572) / n3_46590)), row7_46577->v, ({ const Value t92471 = l_46589; ({ const Value t92472[] = {Value(function(w6546, "", 2, {Value(rows4_46592), Value(reinterpret_cast<uint64_t>(row7_46577), 0)}, 2))}; invoke(t92471, NM(16), SITE(60198), t92472, uint32_t(1)); }); })});
}
}
return made(SHAPE(1129), {Value(cols3_46574), Value((num(w_46572) / cols3_46574)), row7_46577->v, out10_46578});
}
// function 539
Value w6540(const Call& c) { (void)c;     const Value t92473 = listOf(c[0]); Value n3_46579 = element(t92473, 0.0); Value l_46580 = element(t92473, 1.0); 
return ({ Arr* t92474 = array(2); t92474->push(made(SHAPE(1003), {n3_46579})); spread(t92474, ({ const Value t92475 = l_46580; ({ const Value t92476[] = {Value(function(w6541, "", 1, {}, 2))}; invoke(t92475, NM(16), SITE(60199), t92476, uint32_t(1)); }); })); Value{t92474}; });
}
// live 2030
Value w6731(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value water5_47197 = c.fn->held_()[3]; const Value oilP2_47195 = c.fn->held_()[4]; const Value volt2_47200 = c.fn->held_()[5]; const Value U2_47203 = c.fn->held_()[6]; const Value num22_47201 = c.fn->held_()[7]; const Value SANS3_47206 = c.fn->held_()[8]; const Value TOP13_47214 = c.fn->held_()[9]; const Value bodyOf3_47204 = c.fn->held_()[10];  Value p_47537 = c[0]; Value S37_47538 = c[1]; Value D10_47539 = c[2]; Value v_47540 = c[3]; 
Value t_47541 = get(v_47540, NM(153), SITE(61845)); Value R5_47542 = TX(5486); Value I2_47543 = TX(5487);
(void)({ const Value t94598 = p_47537; ({ const Value t94599[] = {Value((-105.0)), Value((-36.0)), ({ const Value t94600[] = {Value((320.0 - (100.0 * num(({ const Value t94601[] = {Value((1.0 - num(({ const Value t94602[] = {t_47541, D10_47539}; call(fuel2_47198, undefined, t94602, uint32_t(2)); }))))}; call(clamp54_47194, undefined, t94601, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94600, uint32_t(1)); }), TX(1266), Value(35.0), Value(2.0), R5_47542, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94598, NM(681), SITE(61846), t94599, uint32_t(9)); }); });
(void)({ const Value t94603 = p_47537; ({ const Value t94604[] = {Value((-105.0)), Value((-36.0)), ({ const Value t94605[] = {Value((140.0 - (100.0 * num(({ const Value t94606[] = {({ const Value t94607[] = {t_47541}; call(water5_47197, undefined, t94607, uint32_t(1)); })}; call(clamp54_47194, undefined, t94606, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94605, uint32_t(1)); }), TX(1266), Value(35.0), Value(2.0), R5_47542, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94603, NM(681), SITE(61847), t94604, uint32_t(9)); }); });
(void)({ const Value t94608 = p_47537; ({ const Value t94609[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1796)}; invoke(t94608, NM(262), SITE(61848), t94609, uint32_t(4)); }); });
(void)({ const Value t94610 = p_47537; ({ const Value t94611[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4596)}; invoke(t94610, NM(48), SITE(61849), t94611, uint32_t(5)); }); });
(void)({ const Value t94612 = p_47537; ({ const Value t94613[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t94614[] = {t_47541}; call(oilP2_47195, undefined, t94614, uint32_t(1)); }), R5_47542}; invoke(t94612, NM(2588), SITE(61850), t94613, uint32_t(7)); }); });
(void)({ const Value t94615 = p_47537; ({ const Value t94616[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t94617[] = {t_47541}; call(volt2_47200, undefined, t94617, uint32_t(1)); }), R5_47542}; invoke(t94615, NM(2588), SITE(61851), t94616, uint32_t(7)); }); });
if (truthy(get(v_47540, NM(132), SITE(61852)))) {
(void)({ const Value t94618 = p_47537; ({ const Value t94619[] = {Value(toStr(Value(Jround(num(({ const Value t94620 = U2_47203; ({ const Value t94621[] = {TX(5037), ({ const Value t94622 = get(t_47541, NM(2392), SITE(61853)); !t94622.none() ? t94622 : Value(20.0); })}; invoke(t94620, NM(329), SITE(61854), t94621, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5225), TX(5488), made(SHAPE(1167), {Value(3.0), Value(32.0)})}; invoke(t94618, NM(2589), SITE(61855), t94619, uint32_t(7)); }); });
}
(void)({ const Value t94623[] = {p_47537, get(v_47540, NM(1045), SITE(61856)), Value(105.0), Value((-7.0)), Value(13.5), I2_47543, Value(34.0)}; call(num22_47201, undefined, t94623, uint32_t(7)); });
(void)({ const Value t94624 = p_47537; ({ const Value t94625[] = {get(v_47540, NM(38), SITE(61857)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t94626 = v_47540; ({ const Value t94627[] = {I2_47543, TX(5489)}; invoke(t94626, NM(269), SITE(61858), t94627, uint32_t(2)); }); }), ({ Obj* t94628 = object(2); copyInto(t94628, SANS3_47206); t94628->put(NM(2433), Value(20.0)); Value{t94628}; })}; invoke(t94624, NM(2582), SITE(61859), t94625, uint32_t(6)); }); });
for (Walk t94629(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t94631[] = {Value(((-128.0) + (256.0 * num(f6685(v_47540, f6681(D10_47539, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94631, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t94632 = p_47537; ({ const Value t94633[] = {S37_47538, get(v_47540, NM(0), SITE(61860))}; invoke(t94632, NM(1425), SITE(61861), t94633, uint32_t(2)); }); }), Value(54.0)})})); t94629.next();) { const Value t94630 = listOf(t94629.now()); Value x_47544 = element(t94630, 0.0); Value y_47545 = element(t94630, 1.0); Value w_47546 = element(t94630, 2.0); Value L3_47547 = element(t94630, 3.0);
{
(void)({ const Value t94634 = p_47537; ({ const Value t94635[] = {x_47544, y_47545, w_47546, TX(5273), L3_47547, Value(4.0), R5_47542, Value(0.0)}; invoke(t94634, NM(681), SITE(61862), t94635, uint32_t(8)); }); });
(void)({ const Value t94636 = p_47537; ({ const Value t94637[] = {x_47544, y_47545, Value((truthy(x_47544) ? 7.4 : 10.0)), TX(1796)}; invoke(t94636, NM(262), SITE(61863), t94637, uint32_t(4)); }); });
(void)({ const Value t94638 = p_47537; ({ const Value t94639[] = {x_47544, y_47545, Value((truthy(x_47544) ? 7.4 : 10.0)), Value(1.0), TX(4596)}; invoke(t94638, NM(48), SITE(61864), t94639, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2495
Value w6767(const Call& c) { (void)c;   const Value p_47801 = c.fn->held_()[0];  const Value t95291 = listOf(c[0]); Value c2_47813 = element(t95291, 0.0); Value on13_47814 = element(t95291, 1.0); Value i_47815 = c[1]; 
return ({ const Value t95292 = p_47801; ({ const Value t95293[] = {Value(((-24.0) + (num(i_47815) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_47814) ? c2_47813 : TX(477))}; invoke(t95292, NM(262), SITE(62262), t95293, uint32_t(4)); }); });
}
// W9 4319
double f6888(Value c2_48633, Value t_48616, Value r_48617, Value w_48615, Box* h4_48610) { 
return ({ Value t97168 = (equal(c2_48633, TX(2873)) ? t_48616 : ((equal(c2_48633, TX(4667)) && less(r_48617, Value(0.5), 1)) ? Value((num(w_48615) * 0.62)) : w_48615)); (num(t97168) * num(h4_48610->v)); });
}
// win 4514
Value w6904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48767 = restArgs(c, 0); 
if (!truthy(get(self, NM(2181), SITE(63487)))) {
(void)({ const Value t97357 = self; ({ Arr* t97358 = array(1); spread(t97358, q2_48767); const Value t97358r = invoke(t97357, NM(113), SITE(63488), t97358->a, uint32_t(t97358->n)); keep(t97358); t97358r; }); });
}
return undefined;
}
// point 4754
Value w6931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48941 = c[0]; Value py2_48942 = c[1]; Value r_48943 = c[2]; Value a0_48944 = c[3]; Value a1_48945 = c[4]; Value f3_48946 = c[5]; Value c2_48947 = c[6]; Value t97695 = c[7]; if (t97695.undef()) t97695 = Value(0.09); Value w_48948 = t97695; Value t97696 = c[8]; if (t97696.undef()) t97696 = Value(object()); Value o_48949 = t97696; 
(void)({ const Value t97697 = self; ({ const Value t97698[] = {px3_48941, py2_48942, ({ const Value t97699[] = {({ const Value t97700[] = {a0_48944, a1_48945, ({ const Value t97701[] = {f3_48946, Value((-0.02)), Value(1.02)}; call(G.clamp2_128, undefined, t97701, uint32_t(3)); })}; call(G.mix_130, undefined, t97700, uint32_t(3)); })}; call(G.clk_129, undefined, t97699, uint32_t(1)); }), ({ const Value t97702 = get(o_48949, NM(164), SITE(63726)); truthy(t97702) ? t97702 : TX(5273); }), Value((num(r_48943) * 0.76)), Value(((num(r_48943) * num(w_48948)) * 1.5)), c2_48947, Value((num(r_48943) * 0.16)), made(SHAPE(1177), {Value(less(r_48943, Value(24.0), 0))})}; invoke(t97697, NM(681), SITE(63727), t97698, uint32_t(9)); }); });
(void)({ const Value t97703 = self; ({ const Value t97704[] = {px3_48941, py2_48942, Value((num(r_48943) * 0.13)), ({ const Value t97705 = get(o_48949, NM(633), SITE(63728)); truthy(t97705) ? t97705 : TX(5404); })}; invoke(t97703, NM(262), SITE(63729), t97704, uint32_t(4)); }); });
return undefined;
}
// press 4864
Value w6962(const Call& c) { (void)c;     Value t_49050 = c[0]; Value D10_49051 = c[1]; 
return Value((equal(get(get(D10_49051, NM(1072), SITE(63831)), NM(2099), SITE(63832)), TX(1203)) ? (num(({ const Value t97861 = get(t_49050, NM(16), SITE(63827)); truthy(t97861) ? t97861 : Value(0.0); })) / 1.1) : ({ Value t97863 = add(({ const Value t97862 = get(t_49050, NM(1994), SITE(63828)); truthy(t97862) ? t97862 : Value(0.0); }), Value(0.4)); (num(t97863) / ((num(get(get(D10_49051, NM(1072), SITE(63829)), NM(1994), SITE(63830))) * 1.6) + 0.4)); })));
}
// back 5960
Value w7043(const Call& c) { Globals& G = *now_; (void)c;     Value p_49513 = c[0]; Value S37_49514 = c[1]; Value D10_49515 = c[2]; 
(void)({ const Value t99516 = p_49513; ({ const Value t99517[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t99518 = p_49513; ({ const Value t99519[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6202), TX(6203), TX(6204)}; invoke(t99518, NM(618), SITE(64863), t99519, uint32_t(7)); }); }), TX(6205), Value(1.2)}; invoke(t99516, NM(113), SITE(64864), t99517, uint32_t(8)); }); });
(void)({ const Value t99520 = p_49513; ({ const Value t99521[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6206)}; invoke(t99520, NM(245), SITE(64865), t99521, uint32_t(5)); }); });
(void)({ const Value t99522 = p_49513; ({ const Value t99523[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6206)}; invoke(t99522, NM(245), SITE(64866), t99523, uint32_t(5)); }); });
for (Walk t99524(listed({Value((-1.0)), Value(1.0)})); t99524.next();) { Value m3_49516 = t99524.now();
{ double i_49517 = 0.0;
for (; (i_49517 < 10.0); (i_49517 = (i_49517 + 1.0))) {
{
(void)({ const Value t99526 = p_49513; ({ const Value t99527[] = {Value(((num(m3_49516) * 119.0) - 16.0)), Value(((-45.0) + (i_49517 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6207)}; invoke(t99526, NM(113), SITE(64867), t99527, uint32_t(6)); }); });
(void)({ const Value t99528 = p_49513; ({ const Value t99529[] = {Value(((num(m3_49516) * 119.0) - 15.0)), Value(((-41.0) + (i_49517 * 9.6))), Value(30.0), Value(1.0), TX(6208)}; invoke(t99528, NM(245), SITE(64868), t99529, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t99530 = p_49513; ({ const Value t99531[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t99532 = p_49513; ({ const Value t99533[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t99532, NM(601), SITE(64869), t99533, uint32_t(3)); }); })}; invoke(t99530, NM(262), SITE(64870), t99531, uint32_t(4)); }); });
(void)({ const Value t99534 = p_49513; ({ const Value t99535[] = {Value(0.0), Value(0.0), Value(91.0), TX(6209)}; invoke(t99534, NM(262), SITE(64871), t99535, uint32_t(4)); }); });
(void)({ const Value t99536 = p_49513; ({ const Value t99537[] = {Value(0.0), Value(0.0), Value(89.0), TX(6210), TX(6211)}; invoke(t99536, NM(838), SITE(64872), t99537, uint32_t(5)); }); });
(void)({ const Value t99538 = p_49513; ({ const Value t99539[] = {S37_49514, Value(87.0), made(SHAPE(1206), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6212), Value(0.0), TX(6212)}), TX(6213)})}; invoke(t99538, NM(2583), SITE(64873), t99539, uint32_t(3)); }); });
(void)({ const Value t99540 = p_49513; ({ const Value t99541[] = {S37_49514, get(S37_49514, NM(24), SITE(64874)), get(S37_49514, NM(251), SITE(64875)), Value(87.6), Value(2.6), TX(6213)}; invoke(t99540, NM(1047), SITE(64876), t99541, uint32_t(6)); }); });
(void)({ const Value t99542 = p_49513; ({ const Value t99543[] = {S37_49514, Value(65.0), Value(15.0), TX(6212), made(SHAPE(1178), {G.THIN_155})}; invoke(t99542, NM(2584), SITE(64877), t99543, uint32_t(5)); }); });
(void)({ const Value t99544 = p_49513; ({ const Value t99545[] = {Value(0.0), Value(0.0), Value(46.0), TX(6214)}; invoke(t99544, NM(262), SITE(64878), t99545, uint32_t(4)); }); });
(void)({ const Value t99546 = p_49513; ({ const Value t99547[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6215)}; invoke(t99546, NM(48), SITE(64879), t99547, uint32_t(5)); }); });
(void)({ const Value t99548 = p_49513; ({ const Value t99549[] = {add(TX(6216), get(S37_49514, NM(2585), SITE(64880))), Value(2.0), Value(61.0), Value(7.6), TX(6217), made(SHAPE(1208), {TX(5716), Value(500.0), Value(52.0)})}; invoke(t99548, NM(109), SITE(64881), t99549, uint32_t(6)); }); });
(void)({ const Value t99550 = p_49513; ({ const Value t99551[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6218), TX(6219)}; invoke(t99550, NM(299), SITE(64882), t99551, uint32_t(7)); }); });
(void)({ const Value t99552 = p_49513; ({ const Value t99553[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6220), TX(6219)}; invoke(t99552, NM(299), SITE(64883), t99553, uint32_t(7)); }); });
return undefined;
}
// Y 6087
Value w7056(const Call& c) { (void)c;     Value f3_49561 = c[0]; 
return Value((60.0 - (104.0 * num(f3_49561))));
}
// live 6232
Value w7072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49628 = c[0]; Value S37_49629 = c[1]; Value D10_49630 = c[2]; Value v_49631 = c[3]; 
(void)({ const Value t99901 = p_49628; ({ const Value t99902[] = {get(v_49631, NM(1045), SITE(65117)), Value(78.0), Value(30.5), Value(13.0), TX(6277), ({ Obj* t99903 = object(2); copyInto(t99903, G.SANS_158); t99903->put(NM(2433), Value(37.0)); Value{t99903}; })}; invoke(t99901, NM(2582), SITE(65118), t99902, uint32_t(6)); }); });
(void)({ const Value t99904 = p_49628; ({ const Value t99905[] = {get(v_49631, NM(2590), SITE(65119)), Value(78.0), Value(48.0), Value(7.6), TX(6279), made(SHAPE(1166), {Value(30.0)})}; invoke(t99904, NM(39), SITE(65120), t99905, uint32_t(6)); }); });
(void)({ const Value t99906 = p_49628; ({ const Value t99907[] = {get(v_49631, NM(38), SITE(65121)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t99908 = v_49631; ({ const Value t99909[] = {TX(6277), TX(6281)}; invoke(t99908, NM(269), SITE(65122), t99909, uint32_t(2)); }); }), ({ Obj* t99910 = object(2); copyInto(t99910, G.SANS_158); t99910->put(NM(2433), Value(24.0)); Value{t99910}; })}; invoke(t99906, NM(2582), SITE(65123), t99907, uint32_t(6)); }); });
(void)({ const Value t99911 = p_49628; ({ const Value t99912[] = {Value(78.0), Value(0.0), ({ const Value t99913 = p_49628; ({ const Value t99914[] = {get(self, NM(561), SITE(65124)), Value(({ Value t99915 = get(v_49631, NM(1907), SITE(65125)); (num(t99915) * num(get(G.U_21, NM(164), SITE(65126)))); }))}; invoke(t99913, NM(1425), SITE(65127), t99914, uint32_t(2)); }); }), TX(5273), Value(61.0), Value(5.0), TX(5298), Value(10.0)}; invoke(t99911, NM(681), SITE(65128), t99912, uint32_t(8)); }); });
(void)({ const Value t99916 = p_49628; ({ const Value t99917[] = {Value(78.0), Value(0.0), Value(11.0), TX(5314)}; invoke(t99916, NM(262), SITE(65129), t99917, uint32_t(4)); }); });
(void)({ const Value t99918 = p_49628; ({ const Value t99919[] = {Value((-78.0)), Value(0.0), ({ const Value t99920 = p_49628; ({ const Value t99921[] = {S37_49629, get(v_49631, NM(0), SITE(65130))}; invoke(t99920, NM(1425), SITE(65131), t99921, uint32_t(2)); }); }), TX(5273), Value(61.0), Value(5.0), TX(5298), Value(10.0)}; invoke(t99918, NM(681), SITE(65132), t99919, uint32_t(8)); }); });
(void)({ const Value t99922 = p_49628; ({ const Value t99923[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5314)}; invoke(t99922, NM(262), SITE(65133), t99923, uint32_t(4)); }); });
return undefined;
}
// arc 6743
Value w7134(const Call& c) { (void)c;     Value p_49871 = c[0]; Value S37_49872 = c[1]; Value col_49873 = c[2]; 
{ double i_49874 = 0.0;
for (; (i_49874 < 48.0); (i_49874 = (i_49874 + 1.0))) {
{
Value c2_49875 = ({ const Value t100648[] = {Value(({ double t100649 = ((i_49874 + 0.5) / 48.0); (t100649 * num(get(S37_49872, NM(251), SITE(65628)))); }))}; call(col_49873, undefined, t100648, uint32_t(1)); });
if (truthy(c2_49875)) {
(void)({ const Value t100650 = p_49871; ({ const Value t100651[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_49875, add(({ const Value t100652 = p_49871; ({ const Value t100653[] = {S37_49872, Value(({ double t100654 = (i_49874 / 48.0); (t100654 * num(get(S37_49872, NM(251), SITE(65629)))); }))}; invoke(t100652, NM(1425), SITE(65630), t100653, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t100655 = p_49871; ({ const Value t100656[] = {S37_49872, Value(({ double t100657 = ((i_49874 + 1.0) / 48.0); (t100657 * num(get(S37_49872, NM(251), SITE(65631)))); }))}; invoke(t100655, NM(1425), SITE(65632), t100656, uint32_t(2)); }); })) - 0.009))}; invoke(t100650, NM(48), SITE(65633), t100651, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// state 7238
Value w7176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50150 = c[0]; Value t_50151 = c[1]; Value L3_50152 = c[2]; Value left_50153 = c[3]; 
bool slides_50154 = (std::fabs(num(get(t_50151, NM(2072), SITE(66403)))) > 0.3); double turns_50155 = std::fabs(num(get(t_50151, NM(2623), SITE(66404))));
Value s2_50156 = (!truthy(get(t_50151, NM(1434), SITE(66428))) ? null : (truthy(get(t_50151, NM(2460), SITE(66427))) ? listed({TX(6420), get(G.C_30, NM(32), SITE(66405))}) : (!truthy(get(t_50151, NM(2391), SITE(66426))) ? listed({TX(6421), get(G.C_30, NM(32), SITE(66406))}) : (truthy(get(t_50151, NM(2149), SITE(66425))) ? listed({TX(6422), get(G.C_30, NM(24), SITE(66407))}) : (truthy(get(t_50151, NM(2001), SITE(66424))) ? listed({TX(6423), get(G.C_30, NM(24), SITE(66408))}) : (truthy(get(t_50151, NM(1724), SITE(66423))) ? listed({TX(6424), get(G.C_30, NM(32), SITE(66409))}) : (truthy(get(t_50151, NM(2413), SITE(66422))) ? listed({TX(6425), TX(6426)}) : (truthy(get(t_50151, NM(1923), SITE(66421))) ? listed({TX(6427), get(G.C_30, NM(24), SITE(66410))}) : (((slides_50154 && (turns_50155 > 6.0)) && (turns_50155 > std::fabs(num(get(t_50151, NM(1907), SITE(66420)))))) ? listed({TX(6428), get(G.C_30, NM(32), SITE(66411))}) : (((slides_50154 && (std::fabs(num(get(t_50151, NM(1907), SITE(66418)))) > 5.0)) && (turns_50155 < std::fabs(num(get(t_50151, NM(1907), SITE(66419)))))) ? listed({TX(6429), get(G.C_30, NM(32), SITE(66412))}) : (truthy(get(t_50151, NM(2611), SITE(66417))) ? listed({TX(6430), get(G.C_30, NM(572), SITE(66413))}) : (((less(get(t_50151, NM(681), SITE(66415)), Value(0.05), 1) && less(get(t_50151, NM(1907), SITE(66416)), Value(3.0), 1)) && !truthy(left_50153)) ? listed({TX(6431), get(G.C_30, NM(24), SITE(66414))}) : null))))))))))));
if (!truthy(s2_50156)) {
return undefined;
}
double room8_50157 = (({ Value t101336 = get(self, NM(2551), SITE(66429)); (num(t101336) - num(get(self, NM(1341), SITE(66430)))); }) - 12.0);
double q2_50159 = f7177(element(s2_50156, 0.0), x_50150, room8_50157);
if ((q2_50159 < 9.9)) {
{
Value k_50161 = ({ Value t101337 = G.SHORT2_171; element(t101337, element(s2_50156, 0.0)); });
if ((!truthy(k_50161) || ((q2_50159 = f7177(k_50161, x_50150, room8_50157)) < 9.9))) {
return undefined;
}
(void)({ const Value t101338 = k_50161; put(s2_50156, Value(0.0), t101338); t101338; });
}
}
(void)({ const Value t101340 = ({ const Value t101339[] = {Value(q2_50159), Value(600.0)}; call(G.F_31, undefined, t101339, uint32_t(2)); }); set(x_50150, NM(26), t101340, SITE(66431)); t101340; });
(void)({ const Value t101341 = (truthy(left_50153) ? TX(13) : TX(11)); set(x_50150, NM(31), t101341, SITE(66432)); t101341; });
(void)({ const Value t101342 = TX(2506); set(x_50150, NM(1803), t101342, SITE(66433)); t101342; });
(void)({ const Value t101344 = ((({ Value t101343 = element(s2_50156, 1.0); equal(t101343, get(G.C_30, NM(24), SITE(66434))); }) && less(get(x_50150, NM(25), SITE(66435)), Value(0.0), 1)) ? G.BLUSH_51 : element(s2_50156, 1.0)); set(x_50150, NM(27), t101344, SITE(66436)); t101344; });
(void)({ const Value t101345[] = {x_50150, element(s2_50156, 0.0), (truthy(left_50153) ? add(get(self, NM(1341), SITE(66437)), Value(6.0)) : Value((num(({ Value t101346 = get(self, NM(1341), SITE(66438)); add(t101346, get(self, NM(2551), SITE(66439))); })) / 2.0))), Value((num(get(L3_50152, NM(1949), SITE(66440))) - 3.0)), Value(2.0)}; call(G.ink_50, undefined, t101345, uint32_t(5)); });
(void)({ const Value t101347 = TX(13); set(x_50150, NM(31), t101347, SITE(66441)); t101347; });
return undefined;
}
// clamp3 7319
Value w7181(const Call& c) { (void)c;     Value x_50198 = c[0]; Value t101418 = c[1]; if (t101418.undef()) t101418 = Value(0.0); Value a2_50199 = t101418; Value t101419 = c[2]; if (t101419.undef()) t101419 = Value(1.0); Value b_50200 = t101419; 
return (less(x_50198, a2_50199, 0) ? a2_50199 : (less(x_50198, b_50200, 1) ? b_50200 : x_50198));
}
// V 7369
Value w7201(const Call& c) { (void)c;     Value x_50233 = c[0]; Value y_50234 = c[1]; Value r_50235 = c[2]; Value o_50236 = c[3]; 
return ({ Obj* t101474 = object(5); t101474->put(NM(164), TX(5200)); t101474->put(NM(7), x_50233); t101474->put(NM(8), y_50234); t101474->put(NM(158), r_50235); copyInto(t101474, o_50236); Value{t101474}; });
}
// function 8626
Value w7350(const Call& c) { (void)c;     Value q2_50888 = c[0]; 
return Value(!equal(q2_50888, TX(2)));
}
// function 8649
Value w7353(const Call& c) { (void)c;     Value v_50903 = c[0]; 
return Value(less(v_50903, Value(21.5), 1));
}
// function 8813
Value w7381(const Call& c) { (void)c;   const Value b_50968 = c.fn->held_()[0]; const Value k_50969 = c.fn->held_()[1];  Value v_50970 = c[0]; Value i_50971 = c[1]; 
return add(v_50970, Value(((num(element(b_50968, i_50971)) - num(v_50970)) * num(k_50969))));
}
// usual 8973
Value w7406(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51074 = c[0]; Value R5_51075 = c[1]; Value road6_51076 = c[2]; 
Value q2_51077 = ({ const Value t103479[] = {land2_51074, R5_51075, road6_51076}; call(G.wantOf_282, undefined, t103479, uint32_t(3)); });
for (Keys t103480(q2_51077); t103480.next();) { Value k_51078 = t103480.now();
if (truthy(({ const bool t103481 = less(element(q2_51077, k_51078), Value(1.0), 3); !t103481 ? Value(t103481) : element(G.SHAPES_268, k_51078); }))) {
return ((equal(road6_51076, TX(61)) && equal(k_51078, TX(6548))) ? TX(2188) : k_51078);
}
}
return ((equal(road6_51076, TX(61)) && equal(get(land2_51074, NM(50), SITE(68364)), TX(64))) ? TX(3684) : ({ const Value t103482 = element(G.USUAL_278, road6_51076); truthy(t103482) ? t103482 : TX(3684); }));
}
// lamp 9376
Value w7436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51273 = c[0]; Value x_51274 = c[1]; Value y_51275 = c[2]; Value m3_51276 = c[3]; Value col_51277 = c[4]; Value t103930 = c[5]; if (t103930.undef()) t103930 = Value(1.0); Value a2_51278 = t103930; 
if (!truthy(get(self, NM(1496), SITE(68730)))) {
return undefined;
}
double l_51279 = Jmin(60.0, ((({ double t103931 = std::fabs(num(get(K_51273, NM(1442), SITE(68731)))); (t103931 * num(get(self, NM(1496), SITE(68732)))); }) * num(m3_51276)) * 0.45));
if ((l_51279 > 4.0)) {
for (Walk t103932(listed({Value((-1.0)), Value(1.0)})); t103932.next();) { Value d_51280 = t103932.now();
(void)({ const Value t103933 = self; ({ const Value t103934[] = {get(K_51273, NM(160), SITE(68733)), get(K_51273, NM(263), SITE(68734)), x_51274, y_51275, Value((num(d_51280) * l_51279)), col_51277, Value(({ double t103935 = (0.3 * num(a2_51278)); (t103935 * num(get(get(K_51273, NM(192), SITE(68735)), NM(224), SITE(68736)))); })), Value(1.8)}; invoke(t103933, NM(49), SITE(68737), t103934, uint32_t(8)); }); });
}
}
return undefined;
}
// whirlUp 9413
Value w7439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51314 = c[0]; Value X_51315 = c[1]; Value v_51316 = c[2]; Value rate_51317 = c[3]; Value z_51318 = c[4]; Value wide4_51319 = c[5]; 
if ((less(lengthOf(get(self, NM(204), SITE(68781)), SITE(68782)), Value(44.0), 1) || !truthy(get(self, NM(1496), SITE(68783))))) {
return undefined;
}
Value R5_51320 = ({ Value t103984 = get(K_51314, NM(400), SITE(68784)); element(t103984, get(K_51314, NM(401), SITE(68785))); }); double many4_51321 = ({ double t103991 = ({ double t103989 = ({ Value t103988 = ({ const Value t103985 = get(R5_51320, NM(250), SITE(68786)); truthy(t103985) ? t103985 : Value(0.0); }); (num(t103988) * num(({ const Value t103986[] = {Value(({ double t103987 = (num(get(K_51314, NM(309), SITE(68787))) * 1.6); (t103987 + (0.16 * (1.0 - num(get(K_51314, NM(305), SITE(68788)))))); }))}; call(G.clamp4_256, undefined, t103986, uint32_t(1)); }))); }); (t103989 * (1.0 - num(get(K_51314, NM(358), SITE(68789))))); }); (t103991 * (1.0 - num(({ const Value t103990[] = {Value((num(get(get(K_51314, NM(151), SITE(68790)), NM(520), SITE(68791))) * 2.0))}; call(G.clamp4_256, undefined, t103990, uint32_t(1)); })))); });
if (truthy(({ const Value t103996 = ({ const bool t103992 = (many4_51321 < 0.04); t103992 ? Value(t103992) : get(get(K_51314, NM(151), SITE(68792)), NM(482), SITE(68793)); }); truthy(t103996) ? t103996 : Value(({ Value t103995 = call(G.rnd_316, undefined, nullptr, uint32_t(0)); less(t103995, Value(({ double t103994 = ((num(rate_51317) * many4_51321) * 0.016); (t103994 * num(({ const Value t103993[] = {Value((std::fabs(num(v_51316)) / 30.0))}; call(G.clamp4_256, undefined, t103993, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t103997 = get(self, NM(204), SITE(68794)); ({ const Value t103998[] = {made(SHAPE(1277), {X_51315, Value((0.1 + (0.35 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))))), add(z_51318, Value((((num(call(G.rnd_316, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_51319)))), Value((num(v_51316) * (0.25 + (0.4 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t104000 = (2.6 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))); (t104000 * num(({ const Value t103999[] = {Value((std::fabs(num(v_51316)) / 30.0))}; call(G.clamp4_256, undefined, t103999, uint32_t(1)); }))); }))), Value((num(call(G.rnd_316, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_316, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t103997, NM(2), SITE(68795), t103998, uint32_t(1)); }); });
return undefined;
}
// peopleAt 9660
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value w_51503 = c[0]; Value X_51504 = c[1]; 
return ({ const Value t104276[] = {get(get(w_51503, NM(79), SITE(68995)), NM(50), SITE(68996)), ({ const Value t104277[] = {w_51503, X_51504}; call(G.typeAt_337, undefined, t104277, uint32_t(2)); })}; call(G.peopleOf_333, undefined, t104276, uint32_t(2)); });
}
// r 11949
Value f7587(double n3_51924, Value sd_51917, Value i_51914, Value t_51915) { Globals& G = *now_; 
return ({ const Value t104863[] = {sd_51917, Value((2600.0 + n3_51924)), i_51914, t_51915}; call(G.hash_260, undefined, t104863, uint32_t(4)); });
}
// function 11970
Value w7589(const Call& c) { (void)c;   const Value b_51932 = c.fn->held_()[0];  Value q2_51942 = c[0]; 
return ({ Value t104888 = get(b_51932, NM(78), SITE(69457)); add(t104888, Value((num(q2_51942) * num(get(b_51932, NM(371), SITE(69458)))))); });
}
// function 12347
Value w7616(const Call& c) { (void)c;   const Value c2_52030 = c.fn->held_()[0]; const Value X_52031 = c.fn->held_()[1]; const Value Y_52032 = c.fn->held_()[2]; const Value x_52025 = c.fn->held_()[3]; const Value m3_52027 = c.fn->held_()[4]; const Value dir_52029 = c.fn->held_()[5]; const Value y_52026 = c.fn->held_()[6];  const Value t105096 = listOf(c[0]); Value a2_52046 = element(t105096, 0.0); Value b_52047 = element(t105096, 1.0); Value i_52048 = c[1]; 
return ({ const Value t105097 = c2_52030; const Value t105098 = element(t105097, (truthy(i_52048) ? TX(116) : TX(117))); ({ const Value t105099[] = {f7611(a2_52046, x_52025, m3_52027, dir_52029), Value(f7612(b_52047, y_52026, m3_52027))}; call(t105098, t105097, t105099, uint32_t(2)); }); });
}
// squares 13547
Value w7726(const Call& c) { Globals& G = *now_; (void)c;     Value K_52706 = c[0]; 
for (Walk t106779(get(K_52706, NM(218), SITE(70696))); t106779.next();) { Value i_52707 = t106779.now();
if (equal(get(i_52707, NM(57), SITE(70697)), TX(204))) {
{
if (equal(get(i_52707, NM(116), SITE(70698)), TX(130))) {
(void)({ const Value t106780[] = {K_52706, i_52707, Value(63.0), Value(150.0)}; call(G.before_594, undefined, t106780, uint32_t(4)); });
} else {
if (equal(get(i_52707, NM(116), SITE(70699)), TX(6577))) {
(void)({ const Value t106781[] = {K_52706, i_52707, Value(63.0), Value(142.0), Value(function(w7727, "", 1, {K_52706, i_52707}, 2))}; call(G.before_594, undefined, t106781, uint32_t(5)); });
} else {
if (equal(get(i_52707, NM(116), SITE(70700)), TX(6578))) {
(void)({ const Value t106782[] = {K_52706, i_52707, Value(63.0), Value(118.0), Value(function(w7729, "", 1, {i_52707, K_52706}, 2))}; call(G.before_594, undefined, t106782, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 13994
Value w7762(const Call& c) { (void)c;   const Value i_52936 = c.fn->held_()[0];  const Value t107408 = listOf(c[0]); Value s2_52938 = element(t107408, 1.0); 
return ({ const Value t107409 = s2_52938; ({ const Value t107410[] = {get(i_52936, NM(404), SITE(71125))}; invoke(t107409, NM(58), SITE(71126), t107410, uint32_t(1)); }); });
}
// function 14112
Value w7805(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_53001 = c.fn->held_()[0]; const Value F7_52995 = c.fn->held_()[1]; const Value B13_52990 = c.fn->held_()[2]; const Value u_53034 = c.fn->held_()[3]; const Value hi_53000 = c.fn->held_()[4]; const Value lo_52999 = c.fn->held_()[5];  Value x_53035 = c[0]; Value n3_53036 = c[1]; 
return ({ const Value t107642 = c2_53001; const Value t107643 = element(t107642, (truthy(n3_53036) ? TX(116) : TX(117))); ({ const Value t107644[] = {({ const Value t107645[] = {({ const Value t107646 = F7_52995; ({ const Value t107647[] = {x_53035}; invoke(t107646, NM(114), SITE(71264), t107647, uint32_t(1)); }); }), ({ const Value t107648 = B13_52990; ({ const Value t107649[] = {x_53035}; invoke(t107648, NM(114), SITE(71265), t107649, uint32_t(1)); }); }), u_53034}; call(G.mix3_257, undefined, t107645, uint32_t(3)); }), ({ const Value t107650[] = {({ const Value t107651 = F7_52995; ({ const Value t107652[] = {element(element(hi_53000, n3_53036), 1.0)}; invoke(t107651, NM(271), SITE(71266), t107652, uint32_t(1)); }); }), ({ const Value t107653 = B13_52990; ({ const Value t107654[] = {element(element(lo_52999, n3_53036), 1.0)}; invoke(t107653, NM(271), SITE(71267), t107654, uint32_t(1)); }); }), u_53034}; call(G.mix3_257, undefined, t107650, uint32_t(3)); })}; call(t107643, t107642, t107644, uint32_t(2)); }); });
}
// refuge 14827
Value w7876(const Call& c) { Globals& G = *now_; (void)c;     Value K_53391 = c[0]; Value i_53392 = c[1]; Value T5_53393 = c[2]; 
const Value t108611 = K_53391; needObject(t108611); Value c2_53394 = get(t108611, NM(160), SITE(71874)); const Value t108612 = T5_53393; needObject(t108612); Value m3_53395 = get(t108612, NM(265), SITE(71875)); Value X_53396 = get(t108612, NM(114), SITE(71876)); Value y_53397 = get(t108612, NM(8), SITE(71877)); Value mat5_53398 = get(t108612, NM(270), SITE(71878)); double w_53399 = 17.0;
(void)({ const Value t108613 = get(T5_53393, NM(49), SITE(71879)); set(c2_53394, NM(179), t108613, SITE(71880)); t108613; });
(void)({ const double t108614 = 0.8; set(c2_53394, NM(183), Value(t108614), SITE(71881)); t108614; });

(void)({ Value t108616 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_53399), Value(0.0)}), listed({Value((w_53399 + 4.0)), Value((-4.0))})}); f7877(t108616, ({ const Value t108615[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_53398, undefined, t108615, uint32_t(1)); }), c2_53394, X_53396, m3_53395, y_53397); });
(void)({ Value t108618 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_53399), Value(7.5)}), listed({Value(w_53399), Value(0.0)})}); f7877(t108618, ({ const Value t108617[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_53398, undefined, t108617, uint32_t(1)); }), c2_53394, X_53396, m3_53395, y_53397); });
(void)({ Value t108621 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_53399 - 2.0)), Value(11.5)}), listed({Value((w_53399 + 1.0)), Value(7.3)})}); f7877(t108621, (less(get(K_53391, NM(358), SITE(71882)), Value(0.3), 1) ? ({ const Value t108619[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53398, undefined, t108619, uint32_t(1)); }) : ({ const Value t108620[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_53398, undefined, t108620, uint32_t(1)); })), c2_53394, X_53396, m3_53395, y_53397); });
{ double f3_53406 = 0.0;
for (; (f3_53406 < 2.0); (f3_53406 = (f3_53406 + 1.0))) {
{ double e_53407 = 0.0;
for (; (e_53407 < 6.0); (e_53407 = (e_53407 + 1.0))) {
{
(void)({ const Value t108635 = ({ const Value t108624 = K_53391; ({ const Value t108625[] = {({ const Value t108626[] = {K_53391, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t108627 = get(K_53391, NM(192), SITE(71883)); ({ const Value t108628[] = {({ const Value t108629 = T5_53393; ({ const Value t108630[] = {Value(4.0), Value(({ double t108631 = (e_53407 * 2.0); (t108631 + f3_53406); }))}; invoke(t108629, NM(158), SITE(71884), t108630, uint32_t(2)); }); }), ({ const Value t108632 = T5_53393; ({ const Value t108633[] = {Value(14.0), Value(({ double t108634 = (e_53407 * 2.0); (t108634 + f3_53406); }))}; invoke(t108632, NM(158), SITE(71885), t108633, uint32_t(2)); }); })}; invoke(t108627, NM(299), SITE(71886), t108628, uint32_t(2)); }); }))))}; call(G.lamp_685, undefined, t108626, uint32_t(3)); })}; invoke(t108624, NM(263), SITE(71887), t108625, uint32_t(1)); }); }); set(c2_53394, NM(27), t108635, SITE(71888)); t108635; });
(void)({ const Value t108636 = c2_53394; ({ const Value t108637[] = {add(X_53396, Value(((1.4 + (e_53407 * 2.7)) * num(m3_53395)))), Value((num(y_53397) - ((2.6 + (f3_53406 * 3.2)) * num(m3_53395)))), Value(Jmax(1.0, (1.1 * num(m3_53395)))), Value(Jmax(1.0, (1.3 * num(m3_53395))))}; invoke(t108636, NM(46), SITE(71889), t108637, uint32_t(4)); }); });
if (less(m3_53395, Value(1.0), 1)) {
{
(void)({ const Value t108639 = ({ const Value t108638[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_53398, undefined, t108638, uint32_t(1)); }); set(c2_53394, NM(27), t108639, SITE(71890)); t108639; });
(void)({ const Value t108640 = c2_53394; ({ const Value t108641[] = {add(X_53396, Value(((0.9 + (e_53407 * 2.7)) * num(m3_53395)))), Value((num(y_53397) - ((2.6 + (f3_53406 * 3.2)) * num(m3_53395)))), Value((0.45 * num(m3_53395))), Value((1.3 * num(m3_53395)))}; invoke(t108640, NM(46), SITE(71891), t108641, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t108643 = ({ const Value t108642[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_53398, undefined, t108642, uint32_t(1)); }); set(c2_53394, NM(27), t108643, SITE(71892)); t108643; });
if (less(m3_53395, Value(0.7), 1)) {
(void)({ const Value t108644 = c2_53394; ({ const Value t108645[] = {add(X_53396, Value((7.9 * num(m3_53395)))), Value((num(y_53397) - (2.3 * num(m3_53395)))), Value((1.3 * num(m3_53395))), Value((2.3 * num(m3_53395)))}; invoke(t108644, NM(46), SITE(71893), t108645, uint32_t(4)); }); });
}
(void)({ Value t108646 = add(X_53396, Value(((w_53399 + 2.5) * num(m3_53395)))); f249(K_53391, t108646, y_53397, Value(Jmax(num(m3_53395), 0.8)), 8.0, get(i_53392, NM(137), SITE(71894))); });
return undefined;
}
// function 17562
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value K_54752 = c[0]; Value i_54753 = c[1]; Value T5_54754 = c[2]; 
if (less(({ const Value t112829 = get(K_54752, NM(79), SITE(74724)); ({ const Value t112830[] = {get(i_54753, NM(78), SITE(74725)), get(i_54753, NM(139), SITE(74726))}; invoke(t112829, NM(54), SITE(74727), t112830, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_54755 = f139(K_54752, T5_54754, made(SHAPE(850), {({ const Value t112831 = K_54752; ({ const Value t112832[] = {Value(0.8), get(T5_54754, NM(265), SITE(74728))}; invoke(t112831, NM(34), SITE(74729), t112832, uint32_t(2)); }); })})); Value w_54756 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_54757 = ({ const Value t112833 = get(K_54752, NM(192), SITE(74730)); ({ const Value t112834[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t112833, NM(132), SITE(74731), t112834, uint32_t(4)); }); });
(void)({ const Value t112835 = P15_54755; ({ const Value t112836[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t112835, NM(113), SITE(74732), t112836, uint32_t(5)); }); });
(void)({ const Value t112837 = P15_54755; ({ const Value t112838[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t112837, NM(113), SITE(74733), t112838, uint32_t(5)); }); });
(void)({ const Value t112839 = P15_54755; ({ const Value t112840[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t112839, NM(113), SITE(74734), t112840, uint32_t(5)); }); });
(void)({ const Value t112841 = P15_54755; ({ const Value t112842[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_54756, Value(5.4)}; invoke(t112841, NM(285), SITE(74735), t112842, uint32_t(6)); }); });
(void)({ const Value t112843 = P15_54755; ({ const Value t112844[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t112843, NM(113), SITE(74736), t112844, uint32_t(5)); }); });
(void)({ const Value t112845 = P15_54755; ({ const Value t112846[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t112847 = K_54752; ({ const Value t112848[] = {({ const Value t112849 = K_54752; ({ const Value t112850[] = {({ const Value t112851 = get(K_54752, NM(192), SITE(74737)); ({ const Value t112852[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t112851, NM(297), SITE(74738), t112852, uint32_t(1)); }); }), G.WARM4_460, on13_54757}; invoke(t112849, NM(264), SITE(74739), t112850, uint32_t(3)); }); })}; invoke(t112847, NM(263), SITE(74740), t112848, uint32_t(1)); }); })}; invoke(t112845, NM(113), SITE(74741), t112846, uint32_t(5)); }); });
(void)({ const Value t112853 = P15_54755; ({ const Value t112854[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t112853, NM(275), SITE(74742), t112854, uint32_t(2)); }); });
(void)({ const Value t112855 = P15_54755; ({ const Value t112856[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_464, Value(1.0)}; invoke(t112855, NM(96), SITE(74743), t112856, uint32_t(8)); }); });
(void)({ const Value t112857 = P15_54755; ({ const Value t112858[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_54753, NM(137), SITE(74744))}; invoke(t112857, NM(284), SITE(74745), t112858, uint32_t(9)); }); });
if (less(on13_54757, Value(0.02), 1)) {
{
Value a2_54758 = ({ double t112860 = (({ Value t112859 = get(K_54752, NM(154), SITE(74746)); (num(t112859) * G.TAU7_458); }) / 12.0); add(Value(t112860), get(i_54753, NM(137), SITE(74747))); });
for (Walk t112861(listed({Value(0.0), Value(M_PI)})); t112861.next();) { Value q2_54759 = t112861.now();
{
double u_54760 = std::cos(num(add(a2_54758, q2_54759))); double len2_54761 = ((150.0 * std::fabs(u_54760)) + 6.0); Value x_54762 = ({ const Value t112862 = P15_54755; ({ const Value t112863[] = {Value(7.7)}; invoke(t112862, NM(114), SITE(74748), t112863, uint32_t(1)); }); }); Value y_54763 = ({ const Value t112864 = P15_54755; ({ const Value t112865[] = {Value(29.4)}; invoke(t112864, NM(271), SITE(74749), t112865, uint32_t(1)); }); }); Value g_54764 = ({ const Value t112866 = get(K_54752, NM(160), SITE(74750)); ({ const Value t112867[] = {x_54762, Value(0.0), add(x_54762, Value((Jsign(u_54760) * len2_54761))), Value(0.0)}; invoke(t112866, NM(295), SITE(74751), t112867, uint32_t(4)); }); });
(void)({ const Value t112868 = g_54764; ({ const Value t112869[] = {Value(0.0), ({ const Value t112870 = K_54752; ({ const Value t112871[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_54757)))}; invoke(t112870, NM(263), SITE(74752), t112871, uint32_t(2)); }); })}; invoke(t112868, NM(45), SITE(74753), t112869, uint32_t(2)); }); });
(void)({ const Value t112872 = g_54764; ({ const Value t112873[] = {Value(1.0), ({ const Value t112874 = K_54752; ({ const Value t112875[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t112874, NM(263), SITE(74754), t112875, uint32_t(2)); }); })}; invoke(t112872, NM(45), SITE(74755), t112873, uint32_t(2)); }); });
(void)({ const Value t112876 = g_54764; set(get(K_54752, NM(160), SITE(74756)), NM(27), t112876, SITE(74757)); t112876; });
(void)({ const Value t112877 = get(K_54752, NM(160), SITE(74758)); invoke(t112877, NM(180), SITE(74759), nullptr, uint32_t(0)); });
(void)({ const Value t112878 = get(K_54752, NM(160), SITE(74760)); ({ const Value t112879[] = {x_54762, y_54763}; invoke(t112878, NM(187), SITE(74761), t112879, uint32_t(2)); }); });
(void)({ const Value t112880 = get(K_54752, NM(160), SITE(74762)); ({ const Value t112881[] = {add(x_54762, Value((Jsign(u_54760) * len2_54761))), Value((num(y_54763) - 5.0))}; invoke(t112880, NM(186), SITE(74763), t112881, uint32_t(2)); }); });
(void)({ const Value t112882 = get(K_54752, NM(160), SITE(74764)); ({ const Value t112883[] = {add(x_54762, Value((Jsign(u_54760) * len2_54761))), add(y_54763, Value(5.0))}; invoke(t112882, NM(186), SITE(74765), t112883, uint32_t(2)); }); });
(void)({ const Value t112884 = get(K_54752, NM(160), SITE(74766)); invoke(t112884, NM(182), SITE(74767), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t112885 = P15_54755; ({ const Value t112886[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t112885, NM(289), SITE(74768), t112886, uint32_t(6)); }); });
}
}
return undefined;
}
// tr 17978
Value f8088(double b0_55052, double b1_55053, double w_55042, Value c2_55033, Value p_55039, Value m3_55037) { 

(void)({ const Value t113639 = c2_55033; invoke(t113639, NM(180), SITE(75210), nullptr, uint32_t(0)); });
(void)({ const Value t113640 = c2_55033; ({ const Value t113641[] = {Value(({ Value t113642 = get(p_55039, NM(7), SITE(75211)); (num(t113642) - f8089(b0_55052, w_55042)); })), Value(({ Value t113643 = get(p_55039, NM(8), SITE(75212)); (num(t113643) - (b0_55052 * num(m3_55037))); }))}; invoke(t113640, NM(187), SITE(75213), t113641, uint32_t(2)); }); });
(void)({ const Value t113644 = c2_55033; ({ const Value t113645[] = {Value(({ Value t113646 = get(p_55039, NM(7), SITE(75214)); (num(t113646) - f8089(b1_55053, w_55042)); })), Value(({ Value t113647 = get(p_55039, NM(8), SITE(75215)); (num(t113647) - (b1_55053 * num(m3_55037))); }))}; invoke(t113644, NM(186), SITE(75216), t113645, uint32_t(2)); }); });
(void)({ const Value t113648 = c2_55033; ({ const Value t113649[] = {({ Value t113650 = get(p_55039, NM(7), SITE(75217)); add(t113650, Value(f8089(b1_55053, w_55042))); }), Value(({ Value t113651 = get(p_55039, NM(8), SITE(75218)); (num(t113651) - (b1_55053 * num(m3_55037))); }))}; invoke(t113648, NM(186), SITE(75219), t113649, uint32_t(2)); }); });
(void)({ const Value t113652 = c2_55033; ({ const Value t113653[] = {({ Value t113654 = get(p_55039, NM(7), SITE(75220)); add(t113654, Value(f8089(b0_55052, w_55042))); }), Value(({ Value t113655 = get(p_55039, NM(8), SITE(75221)); (num(t113655) - (b0_55052 * num(m3_55037))); }))}; invoke(t113652, NM(186), SITE(75222), t113653, uint32_t(2)); }); });
(void)({ const Value t113656 = c2_55033; invoke(t113656, NM(185), SITE(75223), nullptr, uint32_t(0)); });
(void)({ const Value t113657 = c2_55033; invoke(t113657, NM(182), SITE(75224), nullptr, uint32_t(0)); });
return undefined;
}
// fleamarket 19619
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value K_55677 = c[0]; Value q2_55678 = c[1]; Value T5_55679 = c[2]; 
Value P15_55680 = f139(K_55677, T5_55679, undefined);
{ double e_55681 = 0.0;
for (; (e_55681 < 4.0); (e_55681 = (e_55681 + 1.0))) {
{
double a2_55682 = ((e_55681 - 1.5) * 4.0);
(void)({ const Value t115006[] = {P15_55680, Value((a2_55682 - 1.4)), Value(2.8)}; call(G.table_787, undefined, t115006, uint32_t(3)); });
{ double u_55683 = 0.0;
for (; (u_55683 < 6.0); (u_55683 = (u_55683 + 1.0))) {
(void)({ const Value t115008 = P15_55680; ({ const Value t115009[] = {Value(((a2_55682 - 1.3) + (u_55683 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t115010[] = {get(q2_55678, NM(141), SITE(76077)), Value(e_55681), Value(u_55683)}; call(G.hash_260, undefined, t115010, uint32_t(3)); }))))), ({ Value t115012 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t115012, double(i32((num(({ const Value t115011[] = {get(q2_55678, NM(141), SITE(76078)), Value(u_55683), Value(e_55681)}; call(G.hash_260, undefined, t115011, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t115008, NM(113), SITE(76079), t115009, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_55681) & i32(1.0)))) {
(void)({ const Value t115013[] = {P15_55680, Value(a2_55682), Value(2.6), Value(1.5), ({ Value t115014 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t115014, double(i32(e_55681) >> (u32(1.0) & 31))); })}; call(G.umbrella_786, undefined, t115013, uint32_t(5)); });
}
(void)({ const Value t115015 = P15_55680; ({ const Value t115016[] = {listed({listed({listed({Value((a2_55682 + 1.8)), Value(0.0)}), listed({Value((a2_55682 + 1.8)), Value(1.7)}), listed({Value((a2_55682 + 3.0)), Value(1.7)}), listed({Value((a2_55682 + 3.0)), Value(0.0)})})}), get(P15_55680, NM(269), SITE(76080)), Value(0.9)}; invoke(t115015, NM(276), SITE(76081), t115016, uint32_t(3)); }); });
{ double u_55684 = 0.0;
for (; (u_55684 < 4.0); (u_55684 = (u_55684 + 1.0))) {
(void)({ const Value t115018 = P15_55680; ({ const Value t115019[] = {Value(((a2_55682 + 1.9) + (u_55684 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t115020 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t115020, u_55684); }), Value(false)}; invoke(t115018, NM(113), SITE(76082), t115019, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t115021[] = {K_55677}; call(G.out_781, undefined, t115021, uint32_t(1)); }))) {
{ double e_55685 = 0.0;
for (; (e_55685 < 7.0); (e_55685 = (e_55685 + 1.0))) {
(void)({ const Value t115023[] = {K_55677, q2_55678, Value(((-7.0) + (e_55685 * 2.3))), made(SHAPE(235), {Value((truthy(double(i32(e_55685) & i32(1.0))) ? 1.0 : (-1.0))), ((e_55685 == 3.0) ? TX(81) : ({ 0.0; undefined; }))}), Value(e_55685)}; call(G.one2_783, undefined, t115023, uint32_t(5)); });
} }
}
return undefined;
}
// has3 21392
Value w8328(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_56117 = c[0]; 
return Value(!!truthy(element(G.PICS_870, kind3_56117)));
}
// moveTo 26110
Value w8406(const Call& c) { (void)c;   Box* ox_56457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56453 = c.fn->held_()[2]; const Value B13_56455 = c.fn->held_()[3]; const Value P15_56456 = c.fn->held_()[4];  Value x_56474 = c[0]; Value y_56475 = c[1]; 
(void)({ Value t116597 = add(x_56474, ox_56457->v); f8405(t116597, add(y_56475, oy_56458->v), B13_56455, P15_56456); });
(void)({ const Value t116598 = p_56453; ({ const Value t116599[] = {add(x_56474, ox_56457->v), add(y_56475, oy_56458->v)}; invoke(t116598, NM(187), SITE(76860), t116599, uint32_t(2)); }); });
return undefined;
}
// arc 26125
Value w8410(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_56457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56453 = c.fn->held_()[2]; const Value B13_56455 = c.fn->held_()[3]; const Value P15_56456 = c.fn->held_()[4];  Value x_56484 = c[0]; Value y_56485 = c[1]; Value r_56486 = c[2]; Value a3_56487 = c[3]; Value b2_56488 = c[4]; Value cc_56489 = c[5]; 
double d_56490 = (num(b2_56488) - num(a3_56487));
if (truthy(({ const Value t116607 = cc_56489; !truthy(t116607) ? t116607 : Value((d_56490 > 0.0)); }))) {
(void)(d_56490 = ({ double t116608 = d_56490; (t116608 - G.TAU12_942); }));
}
if ((!truthy(cc_56489) && (d_56490 < 0.0))) {
(void)(d_56490 = ({ double t116609 = d_56490; (t116609 + G.TAU12_942); }));
}
{ double i_56491 = 0.0;
for (; (i_56491 <= 8.0); (i_56491 = (i_56491 + 1.0))) {
(void)({ Value t116615 = ({ Value t116612 = add(x_56484, ox_56457->v); add(t116612, Value((num(r_56486) * std::cos(num(add(a3_56487, Value((({ double t116611 = d_56490; (t116611 * i_56491); }) / 8.0)))))))); }); f8405(t116615, ({ Value t116614 = add(y_56485, oy_56458->v); add(t116614, Value((num(r_56486) * std::sin(num(add(a3_56487, Value((({ double t116613 = d_56490; (t116613 * i_56491); }) / 8.0)))))))); }), B13_56455, P15_56456); });
} }
(void)({ const Value t116616 = p_56453; ({ const Value t116617[] = {add(x_56484, ox_56457->v), add(y_56485, oy_56458->v), r_56486, a3_56487, b2_56488, cc_56489}; invoke(t116616, NM(196), SITE(76864), t116617, uint32_t(6)); }); });
return undefined;
}
// at15 30645
Value f8687(Value k_57600, Value L3_57593, Value o_57580, Value m3_57595, Value e_57588, Value W9_57583) { 
return ({ Arr* t119318 = array(2); spread(t119318, L3_57593); t119318->push(({ Obj* t119319 = object(4); t119319->put(NM(726), o_57580); copyInto(t119319, ({ const Value t119320[] = {k_57600}; call(m3_57595, undefined, t119320, uint32_t(1)); })); t119319->put(NM(1175), get(e_57588, NM(1175), SITE(79419))); t119319->put(NM(1176), W9_57583); Value{t119319}; })); Value{t119318}; });
}
// y 30696
Value w8694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_57604 = c[0]; Value t119372 = c[1]; if (t119372.undef()) t119372 = get(get(self, NM(562), SITE(79466)), NM(496), SITE(79467)); Value q2_57605 = t119372; 
return Value(({ Value t119374 = ({ const Value t119373[] = {q2_57605, out10_57604}; call(G.oursAt_273, undefined, t119373, uint32_t(2)); }); (num(t119374) / G.LANE_264); }));
}
// comes 31435
Value w8746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57976 = c[0]; Value c2_57977 = c[1]; 
Value T5_57978 = get(self, NM(562), SITE(80630)); double gap3_57979 = ({ double t120445 = ({ double t120443 = ({ Value t120442 = get(({ const Value t120440 = self; ({ const Value t120441[] = {c2_57977, get(o_57976, NM(145), SITE(80631))}; invoke(t120440, NM(1311), SITE(80632), t120441, uint32_t(2)); }); }), NM(78), SITE(80633)); (num(t120442) - num(get(o_57976, NM(78), SITE(80634)))); }); (t120443 * num(get(o_57976, NM(145), SITE(80635)))); }); (t120445 + (num(({ Value t120444 = get(o_57976, NM(59), SITE(80636)); add(t120444, get(c2_57977, NM(59), SITE(80637))); })) / 2.0)); }); double t_57980 = (gap3_57979 / Jmax(2.0, ({ Value t120446 = get(o_57976, NM(188), SITE(80638)); (num(t120446) - num(get(c2_57977, NM(188), SITE(80639)))); })));
if ((({ double t120450 = ({ double t120448 = ({ Value t120447 = get(c2_57977, NM(78), SITE(80640)); (num(t120447) - num(get(o_57976, NM(78), SITE(80641)))); }); (t120448 * num(get(o_57976, NM(145), SITE(80642)))); }); (t120450 - (num(({ Value t120449 = get(o_57976, NM(59), SITE(80643)); add(t120449, get(c2_57977, NM(59), SITE(80644))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t120451(get(T5_57978, NM(204), SITE(80645))); t120451.next();) { Value q2_57986 = t120451.now();
if ((((({ Value t120452 = get(q2_57986, NM(145), SITE(80646)); !equal(t120452, get(o_57976, NM(145), SITE(80647))); }) && !truthy(get(q2_57986, NM(553), SITE(80648)))) && !truthy(({ const Value t120453[] = {q2_57986}; call(G.slow_1155, undefined, t120453, uint32_t(1)); }))) && ({ Value t120454 = get(q2_57986, NM(78), SITE(80649)); Value t120455 = get(q2_57986, NM(188), SITE(80650)); f8747(t120454, t120455, get(q2_57986, NM(59), SITE(80651)), o_57976, t_57980); }))) {
return Value(true);
}
}
return Value((((!equal(o_57976, T5_57978) && less(get(o_57976, NM(145), SITE(80652)), Value(0.0), 0)) && !equal(get(T5_57978, NM(2862), SITE(80653)), null)) && ({ Value t120456 = get(T5_57978, NM(78), SITE(80654)); double t120457 = Jmax(0.0, num(get(T5_57978, NM(188), SITE(80655)))); f8747(t120456, Value(t120457), get(T5_57978, NM(59), SITE(80656)), o_57976, t_57980); })));
}
// third 32145
Value w8809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58296 = c[0]; Value v_58297 = c[1]; 
bool over23_58298 = less(get(self, NM(581), SITE(81817)), Value(1.6), 1);
bool slow5_58299 = false; bool block7_58300 = false;
for (Walk t121504(get(self, NM(204), SITE(81818))); t121504.next();) { Value q2_58301 = t121504.now();
{
if (truthy(({ const bool t121505 = less(get(q2_58301, NM(145), SITE(81819)), Value(0.0), 0); t121505 ? Value(t121505) : get(q2_58301, NM(553), SITE(81820)); }))) {
continue;
}
double d_58302 = (num(get(q2_58301, NM(78), SITE(81821))) - num(s2_58296)); double g_58303 = (std::fabs(d_58302) - (num(({ Value t121506 = get(q2_58301, NM(59), SITE(81822)); add(t121506, get(self, NM(59), SITE(81823))); })) / 2.0)); double dv3_58304 = ((d_58302 > 0.0) ? (num(v_58297) - num(get(q2_58301, NM(188), SITE(81824)))) : (num(get(q2_58301, NM(188), SITE(81825))) - num(v_58297)));
if (((less(get(q2_58301, NM(54), SITE(81826)), Value(0.5), 1) && less(get(q2_58301, NM(54), SITE(81827)), Value(1.5), 0)) || equal(get(q2_58301, NM(549), SITE(81828)), Value(1.0)))) {
{
if (((((d_58302 > 0.0) && (dv3_58304 > 0.4)) && (g_58303 < Jmax(13.0, (dv3_58304 * 2.8)))) || (less(get(self, NM(581), SITE(81829)), Value(1.2), 1) && (g_58303 < (3.0 + ((d_58302 < 0.0) ? (0.06 * num(v_58297)) : 0.0)))))) {
(void)(slow5_58299 = true);
}
}
}
if ((less(get(q2_58301, NM(54), SITE(81830)), Value(1.45), 1) || equal(get(q2_58301, NM(549), SITE(81831)), Value(2.0)))) {
{
if ((over23_58298 ? (((d_58302 > 0.0) && (dv3_58304 > 0.0)) && ((g_58303 / dv3_58304) < 1.2)) : ((g_58303 < 2.5) || ((dv3_58304 > 0.0) && ((g_58303 / dv3_58304) < ((d_58302 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_58300 = true);
}
}
}
}
}
return Value(((slow5_58299 && !block7_58300) ? 2.0 : 1.0));
}
// function 32561
Value w8816(const Call& c) { (void)c;   const Value o_58442 = c.fn->held_()[0]; const Value s2_58444 = c.fn->held_()[1];  Value q3_58461 = c[0]; 
return ({ const Value t122382 = ({ const bool t122381 = ((!equal(q3_58461, o_58442) && less(get(q3_58461, NM(145), SITE(82885)), Value(0.0), 1)) && !truthy(get(q3_58461, NM(553), SITE(82886)))); !t122381 ? Value(t122381) : get(q3_58461, NM(549), SITE(82887)); }); !truthy(t122382) ? t122382 : Value((std::fabs((num(get(q3_58461, NM(78), SITE(82888))) - num(s2_58444))) < 60.0)); });
}
// slap 33242
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value t_58691 = c[0]; 
Value u_58692 = ({ const Value t122772[] = {t_58691, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1203, undefined, t122772, uint32_t(4)); });
return made(SHAPE(1444), {({ const Value t122773[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_58692}; call(G.mid2_1204, undefined, t122773, uint32_t(3)); }), ({ const Value t122774[] = {G.E_1206, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_58692)))}; call(G.mid2_1204, undefined, t122774, uint32_t(3)); }), Value((0.1 * num(u_58692)))});
}
// seedOf 34389
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value o_58818 = c[0]; 
return Value((truthy(({ const Value t122992 = ({ const Value t122990 = global(NM(597), SITE(83178)); ({ const Value t122991[] = {Value(num(get(o_58818, NM(50), SITE(83179))))}; invoke(t122990, NM(1258), SITE(83180), t122991, uint32_t(1)); }); }); !truthy(t122992) ? t122992 : Value(!equal(get(o_58818, NM(50), SITE(83181)), null)); })) ? Jmod(num(({ const Value t122981[] = {({ const Value t122982[] = {get(o_58818, NM(50), SITE(83174))}; call(G.abs2_1218, undefined, t122982, uint32_t(1)); })}; call(G.floor_1222, undefined, t122981, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t122983[] = {({ double t122989 = (num(({ const Value t122984 = get(o_58818, NM(164), SITE(83175)); truthy(t122984) ? t122984 : Value(1.0); })) * 7919.0); add(Value(t122989), ({ const Value t122987 = ({ const Value t122985[] = {({ const Value t122986 = get(o_58818, NM(182), SITE(83176)); truthy(t122986) ? t122986 : TX(583); })}; call(G.rgb4_1226, undefined, t122985, uint32_t(1)); }); ({ const Value t122988[] = {Value(function(w8979, "", 2, {}, 2)), Value(0.0)}; invoke(t122987, NM(470), SITE(83177), t122988, uint32_t(2)); }); })); })}; call(G.floor_1222, undefined, t122983, uint32_t(1)); })), 9973.0)));
}
// want 37369
Value w9034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59048 = c[0]; Value side7_59049 = c[1]; 
Value w_59050 = get(self, NM(4), SITE(83408)); const Value t123365 = listOf(({ const Value t123363 = w_59050; ({ const Value t123364[] = {X_59048}; invoke(t123363, NM(427), SITE(83409), t123364, uint32_t(1)); }); })); Value a2_59051 = element(t123365, 0.0); Value b_59052 = element(t123365, 1.0); Value t_59053 = element(t123365, 2.0); Value R5_59054 = ({ Value t123366 = get(get(w_59050, NM(79), SITE(83410)), NM(419), SITE(83411)); element(t123366, (less(t_59053, Value(0.5), 0) ? a2_59051 : b_59052)); }); Value q2_59055 = ({ const Value t123367 = w_59050; ({ const Value t123368[] = {X_59048}; invoke(t123367, NM(147), SITE(83412), t123368, uint32_t(1)); }); }); Value H6_59056 = ({ const Value t123369 = w_59050; ({ const Value t123370[] = {X_59048}; invoke(t123369, NM(42), SITE(83413), t123370, uint32_t(1)); }); }); Value out10_59057 = (truthy(({ const bool t123373 = less(get(q2_59055, NM(535), SITE(83416)), Value(0.6), 1); t123373 ? Value(t123373) : get(R5_59054, NM(459), SITE(83417)); })) ? Value(3.8) : ({ const Value t123372 = ({ Value t123371 = made(SHAPE(1485), {Value(8.0), Value(9.0)}); element(t123371, get(get(w_59050, NM(79), SITE(83414)), NM(50), SITE(83415))); }); !t123372.none() ? t123372 : Value(5.0); }));
if (truthy(({ const Value t123374 = get(self, NM(351), SITE(83418)); !truthy(t123374) ? t123374 : Value(!truthy(get(R5_59054, NM(459), SITE(83419)))); }))) {
return Value(false);
}
if (truthy(({ const Value t123377 = ({ const Value t123376 = ({ const bool t123375 = equal(get(get(w_59050, NM(79), SITE(83420)), NM(50), SITE(83421)), TX(146)); !t123375 ? Value(t123375) : get(R5_59054, NM(122), SITE(83422)); }); !truthy(t123376) ? t123376 : Value(!truthy(get(R5_59054, NM(441), SITE(83423)))); }); !truthy(t123377) ? t123377 : Value(!equal(get(q2_59055, NM(50), SITE(83424)), TX(1684))); }))) {
return Value(false);
}
if (truthy(({ const Value t123381 = ({ const Value t123378 = self; ({ const Value t123379[] = {X_59048, side7_59049}; invoke(t123378, NM(520), SITE(83425), t123379, uint32_t(2)); }); }); !truthy(t123381) ? t123381 : Value((!equal(get(get(w_59050, NM(79), SITE(83426)), NM(50), SITE(83427)), TX(34)) || less(({ const Value t123380[] = {get(w_59050, NM(137), SITE(83428)), add(Value(90.0), side7_59049), Value((num(X_59048) / 900.0))}; call(G.noise_261, undefined, t123380, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_59058 = Value(function(w9035, "g", 1, {H6_59056, X_59048, side7_59049, self}, 2)); Value d_59059 = ({ const Value t123382[] = {Value(60.0)}; call(g_59058, undefined, t123382, uint32_t(1)); });
if (less(d_59059, out10_59057, 1)) {
{
Value a3_59062 = ({ const Value t123383[] = {Value(53.0)}; call(g_59058, undefined, t123383, uint32_t(1)); }); Value b2_59063 = ({ const Value t123384[] = {Value(56.0)}; call(g_59058, undefined, t123384, uint32_t(1)); });
if ((({ double t123386 = (num(a3_59062) / 15.0); double t123387 = ((num(b2_59063) - num(a3_59062)) / 3.0); double t123388 = ((num(d_59059) - num(b2_59063)) / 4.0); Jmax(Jmax(Jmax(t123386, t123387), t123388), ((num(({ const Value t123385[] = {Value(68.0)}; call(g_59058, undefined, t123385, uint32_t(1)); })) - num(d_59059)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t123390 = ({ const Value t123389[] = {Value(95.0)}; call(g_59058, undefined, t123389, uint32_t(1)); }); less(t123390, Value((5.0 * num(out10_59057))), 1); })) {
return Value(true);
}
for (Walk t123391(({ const Value t123392 = w_59050; ({ const Value t123393[] = {Value((num(X_59048) - 60.0)), add(X_59048, Value(60.0)), TX(65)}; invoke(t123392, NM(75), SITE(83429), t123393, uint32_t(3)); }); })); t123391.next();) { Value i_59064 = t123391.now();
if ((less(X_59048, Value((num(get(i_59064, NM(78), SITE(83430))) - 50.0)), 1) && less(X_59048, add(get(i_59064, NM(76), SITE(83431)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_59060 = ({ const Value t123395 = ({ Value t123394 = made(SHAPE(1486), {Value(0.72), Value(0.66), Value(0.7)}); element(t123394, get(get(w_59050, NM(79), SITE(83432)), NM(50), SITE(83433))); }); !t123395.none() ? t123395 : Value(0.5); });
return Value(((less(get(q2_59055, NM(535), SITE(83434)), Value(0.6), 1) && !equal(get(q2_59055, NM(50), SITE(83435)), TX(1684))) && less(({ const Value t123396[] = {get(w_59050, NM(137), SITE(83436)), add(Value(88.0), side7_59049), Value((num(X_59048) / 640.0))}; call(G.noise_261, undefined, t123396, uint32_t(3)); }), rare4_59060, 1)));
}
// tight 37589
Value w9080(const Call& c) { Globals& G = *now_; (void)c;     Value len2_59236 = c[0]; 
return ({ const Value t123759[] = {Value(1.9), Value((0.92 * num(len2_59236)))}; call(G.max5_1344, undefined, t123759, uint32_t(2)); });
}
// function 39339
Value w9221(const Call& c) { (void)c;   const Value x_59829 = c.fn->held_()[0];  const Value t125681 = listOf(c[0]); Value s2_59831 = element(t125681, 0.0); 
return Value(less(s2_59831, x_59829, 1));
}
// function 39598
Value w9244(const Call& c) { (void)c;   const Value K_59959 = c.fn->held_()[0]; const Value g_59961 = c.fn->held_()[1]; const Value z_59962 = c.fn->held_()[2];   
return ({ const Value t126179 = K_59959; ({ const Value t126180[] = {g_59961, z_59962}; invoke(t126179, NM(1512), SITE(85493), t126180, uint32_t(2)); }); });
}
// steps 39985
Value w9257(const Call& c) { (void)c;     Value who3_60003 = c[0]; Value list5_60004 = c[1]; Value t126263 = c[2]; if (t126263.undef()) t126263 = Value(object()); Value o_60005 = t126263; 
return Value(function(w9258, "", 1, {who3_60003, o_60005, list5_60004}, 0));
}
// function 40128
Value w9278(const Call& c) { (void)c;     Value q2_60071 = c[0]; 
return get(q2_60071, NM(1004), SITE(85840));
}
// function 42696
Value w9304(const Call& c) { (void)c;     Value a2_60141 = c[0]; 
(void)({ const Value t126969 = ({ const Value t126968 = TX(1497); set(a2_60141, NM(144), t126968, SITE(86066)); t126968; }); set(a2_60141, NM(487), t126969, SITE(86067)); t126969; });
return undefined;
}
// function 44151
static Sleeper g9323(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60183 = c[0]; 
Value a2_60184 = ({ const Value t127063 = S37_60183; ({ const Value t127064[] = {TX(1008), TX(250)}; invoke(t127063, NM(1064), SITE(86148), t127064, uint32_t(2)); }); });
(void)({ const Value t127065 = TX(949); set(a2_60184, NM(58), t127065, SITE(86149)); t127065; });
(void)(co_await Each{({ const Value t127066 = a2_60184; ({ const Value t127067[] = {get(S37_60183, NM(7), SITE(86150)), get(S37_60183, NM(139), SITE(86151))}; invoke(t127066, NM(1062), SITE(86152), t127067, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127068 = a2_60184; ({ const Value t127069[] = {TX(998), ({ const Value t127070 = S37_60183; ({ const Value t127071[] = {Value(14.0), Value(40.0)}; invoke(t127070, NM(146), SITE(86153), t127071, uint32_t(2)); }); })}; invoke(t127068, NM(1066), SITE(86154), t127069, uint32_t(2)); }); })});
if (truthy(({ const Value t127072 = S37_60183; ({ const Value t127073[] = {Value(0.4)}; invoke(t127072, NM(254), SITE(86155), t127073, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127074[] = {S37_60183, a2_60184, Value(8.0)}; call(G.idle_6632, undefined, t127074, uint32_t(3)); })});
}
(void)({ const Value t127075 = ({ 0.0; undefined; }); set(a2_60184, NM(58), t127075, SITE(86156)); t127075; });
if (truthy(({ const Value t127076 = S37_60183; ({ const Value t127077[] = {Value(0.5)}; invoke(t127076, NM(254), SITE(86157), t127077, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127078 = a2_60184; invoke(t127078, NM(476), SITE(86158), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t127079 = a2_60184; invoke(t127079, NM(581), SITE(86159), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w9323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44453
static Sleeper g9345(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60258 = c[0]; 
Value s2_60259 = ({ const Value t127613 = S37_60258; ({ const Value t127614[] = {TX(13), TX(9)}; invoke(t127613, NM(1063), SITE(86552), t127614, uint32_t(2)); }); }); Value a2_60260 = ({ const Value t127615 = S37_60258; ({ const Value t127616[] = {({ const Value t127617 = S37_60258; ({ const Value t127618[] = {TX(996), TX(1219), TX(1042)}; invoke(t127617, NM(1063), SITE(86553), t127618, uint32_t(3)); }); }), s2_60259}; invoke(t127615, NM(1064), SITE(86554), t127616, uint32_t(2)); }); });
(void)({ const double t127619 = 1.0; set(a2_60260, NM(94), Value(t127619), SITE(86555)); t127619; });
(void)({ const double t127620 = 1.0; set(a2_60260, NM(101), Value(t127620), SITE(86556)); t127620; });
(void)({ const Value t127623 = ({ const Value t127621 = S37_60258; ({ const Value t127622[] = {TX(1294), TX(1295), TX(2265)}; invoke(t127621, NM(1063), SITE(86557), t127622, uint32_t(3)); }); }); set(a2_60260, NM(92), t127623, SITE(86558)); t127623; });
(void)({ const Value t127624 = S37_60258; ({ const Value t127625[] = {TX(1494), Value((-26.0)), a2_60260}; invoke(t127624, NM(1048), SITE(86559), t127625, uint32_t(3)); }); });
if (truthy(({ const Value t127626 = S37_60258; ({ const Value t127627[] = {Value(0.5)}; invoke(t127626, NM(254), SITE(86560), t127627, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127628 = a2_60260; ({ const Value t127629[] = {get(S37_60258, NM(7), SITE(86561)), get(S37_60258, NM(139), SITE(86562)), made(SHAPE(229), {Value(2.8)})}; invoke(t127628, NM(1062), SITE(86563), t127629, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127630 = a2_60260; ({ const Value t127631[] = {({ const Value t127632 = S37_60258; ({ const Value t127633[] = {TX(1372), TX(838), TX(1055), TX(1089)}; invoke(t127632, NM(1063), SITE(86564), t127633, uint32_t(4)); }); }), ({ const Value t127634 = S37_60258; ({ const Value t127635[] = {Value(3.0), Value(6.0)}; invoke(t127634, NM(146), SITE(86565), t127635, uint32_t(2)); }); })}; invoke(t127630, NM(1066), SITE(86566), t127631, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127636 = a2_60260; ({ const Value t127637[] = {TX(1086), Value(3.0)}; invoke(t127636, NM(1066), SITE(86567), t127637, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t127638 = a2_60260; ({ const Value t127639[] = {Value((equal(s2_60259, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(229), {Value(2.8)})}; invoke(t127638, NM(581), SITE(86568), t127639, uint32_t(2)); }); })});
co_return undefined;
}
Value w9345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45019
static Sleeper g9400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60414 = c[0]; 
Value c2_60415 = ({ const Value t128803 = S37_60414; ({ const Value t128804[] = {TX(1599), null, made(SHAPE(254), {add(get(S37_60414, NM(7), SITE(87380)), Value(0.7)), Value((num(get(S37_60414, NM(139), SITE(87381))) - 0.05)), Value((-1.0))})}; invoke(t128803, NM(1065), SITE(87382), t128804, uint32_t(3)); }); }); Value a2_60416 = ({ const Value t128805 = S37_60414; ({ const Value t128806[] = {TX(1008), ({ const Value t128807 = S37_60414; ({ const Value t128808[] = {TX(13), TX(9)}; invoke(t128807, NM(1063), SITE(87383), t128808, uint32_t(2)); }); })}; invoke(t128805, NM(1064), SITE(87384), t128806, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128809 = a2_60416; ({ const Value t128810[] = {Value((num(get(S37_60414, NM(7), SITE(87385))) - 0.5)), get(S37_60414, NM(139), SITE(87386))}; invoke(t128809, NM(1062), SITE(87387), t128810, uint32_t(2)); }); })});
(void)({ const double t128811 = 1.0; set(a2_60416, NM(145), Value(t128811), SITE(87388)); t128811; });
(void)(co_await Each{({ const Value t128812 = a2_60416; ({ const Value t128813[] = {TX(1112), ({ const Value t128814 = S37_60414; ({ const Value t128815[] = {Value(5.0), Value(10.0)}; invoke(t128814, NM(146), SITE(87389), t128815, uint32_t(2)); }); })}; invoke(t128812, NM(1066), SITE(87390), t128813, uint32_t(2)); }); })});
(void)({ const Value t128816 = S37_60414; ({ const Value t128817[] = {TX(6984), Value((-22.0)), c2_60415}; invoke(t128816, NM(1048), SITE(87391), t128817, uint32_t(3)); }); });
(void)({ const double t128818 = 0.5; set(c2_60415, NM(916), Value(t128818), SITE(87392)); t128818; });
(void)(co_await Each{({ const Value t128819 = a2_60416; ({ const Value t128820[] = {TX(1112), Value(4.0)}; invoke(t128819, NM(1066), SITE(87393), t128820, uint32_t(2)); }); })});
if (truthy(({ const Value t128821 = S37_60414; ({ const Value t128822[] = {Value(0.25)}; invoke(t128821, NM(254), SITE(87394), t128822, uint32_t(1)); }); }))) {
{
(void)({ const Value t128823 = S37_60414; ({ const Value t128824[] = {TX(1463), Value((-18.0)), c2_60415}; invoke(t128823, NM(1048), SITE(87395), t128824, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128825 = a2_60416; ({ const Value t128826[] = {TX(1259), Value(1.4)}; invoke(t128825, NM(1066), SITE(87396), t128826, uint32_t(2)); }); })});
}
}
(void)({ const Value t128827 = TX(1243); set(c2_60415, NM(1087), t128827, SITE(87397)); t128827; });
(void)({ const Value t128828 = S37_60414; ({ const Value t128829[] = {({ const Value t128830 = Value(function(w9401, "", 0, {c2_60415, S37_60414}, 0)); call(t128830, undefined, nullptr, uint32_t(0)); })}; invoke(t128828, NM(343), SITE(87398), t128829, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128831 = a2_60416; invoke(t128831, NM(581), SITE(87399), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// near3 46423
Value w9493(const Call& c) { Globals& G = *now_; (void)c;     Value g_60719 = c[0]; Value s2_60720 = c[1]; Value z_60721 = c[2]; Value w_60722 = c[3]; Value more8_60723 = c[4]; 
double X_60724 = (num(s2_60720) - num(get(g_60719, NM(78), SITE(88302)))); double Y_60725 = ({ double t129946 = (30.0 - num(z_60721)); (t129946 - num(get(g_60719, NM(706), SITE(88303)))); }); Value a2_60726 = ({ const Value t129947 = get(g_60719, NM(767), SITE(88304)); truthy(t129947) ? t129947 : Value(0.0); }); double c2_60727 = std::cos(num(a2_60726)); double q2_60728 = std::sin(num(a2_60726));
return Value((less(({ const Value t129948[] = {Value(((Y_60725 * c2_60727) - (X_60724 * q2_60728)))}; call(G.abs7_1532, undefined, t129948, uint32_t(1)); }), w_60722, 0) && ({ Value t129950 = ({ const Value t129949[] = {Value(((X_60724 * c2_60727) + (Y_60725 * q2_60728)))}; call(G.abs7_1532, undefined, t129949, uint32_t(1)); }); less(t129950, add(Value((num(get(g_60719, NM(59), SITE(88305))) / 2.0)), more8_60723), 0); })));
}
// alone 46865
Value w9578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61004 = c[0]; Value a2_61005 = c[1]; 
Value P15_61006 = get(self, NM(1071), SITE(89088));
if (!truthy(P15_61006)) {
return undefined;
}
(void)({ Value t130749 = ({ Obj* t130736 = object(2); copyInto(t130736, K_61004); t130736->put(NM(1015), self); Value{t130736}; }); Value t130750 = ({ const Value t130737 = K_61004; ({ const Value t130738[] = {({ Value t130739 = get(P15_61006, NM(78), SITE(89089)); add(t130739, get(a2_61005, NM(7), SITE(89090))); }), get(a2_61005, NM(139), SITE(89091))}; invoke(t130737, NM(323), SITE(89092), t130738, uint32_t(2)); }); }); Value t130751 = ({ const Value t130740 = K_61004; ({ const Value t130741[] = {({ Value t130746 = ({ const Value t130742 = get(K_61004, NM(150), SITE(89093)); ({ const Value t130743[] = {({ Value t130744 = get(P15_61006, NM(78), SITE(89094)); add(t130744, get(a2_61005, NM(7), SITE(89095))); })}; invoke(t130742, NM(42), SITE(89096), t130743, uint32_t(1)); }); }); add(t130746, ({ const Value t130745 = get(a2_61005, NM(664), SITE(89097)); truthy(t130745) ? t130745 : Value(0.0); })); }), get(a2_61005, NM(139), SITE(89098))}; invoke(t130740, NM(324), SITE(89099), t130741, uint32_t(2)); }); }); f1747(t130749, a2_61005, t130750, t130751, ({ Value t130748 = get(K_61004, NM(202), SITE(89100)); (num(t130748) / num(({ Value t130747 = get(a2_61005, NM(139), SITE(89101)); add(t130747, get(K_61004, NM(314), SITE(89102))); }))); })); });
return undefined;
}
// ladder 47167
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value K_61357 = c[0]; Value a2_61358 = c[1]; Value x_61359 = c[2]; Value y_61360 = c[3]; Value m3_61361 = c[4]; Value t_61362 = c[5]; 
Value P15_61363 = ({ const Value t131193[] = {K_61357, a2_61358, x_61359, y_61360, m3_61361}; call(G.pen2_1554, undefined, t131193, uint32_t(5)); }); Value q2_61364 = ({ const Value t131194[] = {TX(1389)}; call(t_61362, undefined, t131194, uint32_t(1)); });
(void)({ const Value t131195 = P15_61363; ({ const Value t131196[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_61364, Value(0.05)}; invoke(t131195, NM(49), SITE(89328), t131196, uint32_t(3)); }); });
(void)({ const Value t131197 = P15_61363; ({ const Value t131198[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_61364, Value(0.05)}; invoke(t131197, NM(49), SITE(89329), t131198, uint32_t(3)); }); });
{ double i_61365 = 1.0;
for (; (i_61365 < 10.0); (i_61365 = (i_61365 + 1.0))) {
(void)({ const Value t131200 = P15_61363; ({ const Value t131201[] = {listed({listed({Value(((-0.5) + (i_61365 * 0.06))), Value((i_61365 * 0.32))}), listed({Value(((-0.2) + (i_61365 * 0.055))), Value((i_61365 * 0.32))})}), q2_61364}; invoke(t131200, NM(49), SITE(89330), t131201, uint32_t(2)); }); });
} }
return undefined;
}
// tyre 47183
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value K_61383 = c[0]; Value a2_61384 = c[1]; Value x_61385 = c[2]; Value y_61386 = c[3]; Value m3_61387 = c[4]; Value t_61388 = c[5]; Value line9_61389 = c[6]; 
Value P15_61390 = ({ const Value t131219[] = {K_61383, a2_61384, x_61385, y_61386, m3_61387, line9_61389}; call(G.pen2_1554, undefined, t131219, uint32_t(6)); });
(void)({ const Value t131220 = P15_61390; ({ const Value t131221[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t131222[] = {TX(766)}; call(t_61388, undefined, t131222, uint32_t(1)); })}; invoke(t131220, NM(262), SITE(89336), t131221, uint32_t(4)); }); });
(void)({ const Value t131223 = P15_61390; ({ const Value t131224[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t131225[] = {TX(90)}; call(t_61388, undefined, t131225, uint32_t(1)); }), Value(false)}; invoke(t131223, NM(262), SITE(89337), t131224, uint32_t(5)); }); });
return undefined;
}
// function 48167
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     const Value t132243 = listOf(c[0]); Value w_61727 = element(t132243, 0.0); Value h4_61728 = element(t132243, 1.0); Value p_61729 = element(t132243, 2.0); Value col_61730 = element(t132243, 3.0); Value T5_61731 = element(t132243, 4.0); 
return listed({w_61727, h4_61728, ({ const Value t132244[] = {p_61729}; call(G.P9_1566, undefined, t132244, uint32_t(1)); }), col_61730, T5_61731});
}
// function 48599
Value w9702(const Call& c) { (void)c;   const Value e_61772 = c.fn->held_()[0];  Value q2_61784 = c[0]; 
return ({ const bool t132338 = !truthy(element(q2_61784, 2.0)); t132338 ? Value(t132338) : ({ const Value t132335 = q2_61784; const Value t132336 = element(t132335, Value(2.0)); ({ const Value t132337[] = {e_61772}; call(t132336, t132335, t132337, uint32_t(1)); }); }); });
}
// function 48755
Value w9716(const Call& c) { (void)c;   const Value K_61878 = c.fn->held_()[0]; const double X_61881 = num(c.fn->held_()[1]); const Value g_61880 = c.fn->held_()[2];   
return f1777(K_61878, X_61881, g_61880);
}
// drainer 48989
Value w9755(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1822;
}
// pegboard 49011
Value w9777(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1799;
}
// fall 50092
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62793 = c[0]; Value seed2_62794 = c[1]; Value ph_62795 = c[2]; 
Value r_62796 = ({ const Value t134042[] = {seed2_62794, Value(20.0)}; call(G.dice3_1638, undefined, t134042, uint32_t(2)); }); double d_62797 = ({ call(r_62796, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_62798 = (num(W9_62793) * num(((d_62797 > 0.0) ? ({ const Value t134043[] = {Value(0.5), Value(0.62)}; call(r_62796, undefined, t134043, uint32_t(2)); }) : ({ const Value t134044[] = {Value(0.38), Value(0.5)}; call(r_62796, undefined, t134044, uint32_t(2)); })))); double wide4_62799 = (num(W9_62793) * num(({ const Value t134045[] = {Value(0.16), Value(0.23)}; call(r_62796, undefined, t134045, uint32_t(2)); }))); Value top3_62800 = ({ const Value t134046[] = {Value(0.72), Value(0.84)}; call(r_62796, undefined, t134046, uint32_t(2)); }); Value long4_62801 = ({ const Value t134047[] = {Value(0.46), Value(0.62)}; call(r_62796, undefined, t134047, uint32_t(2)); }); Value slant_62802 = ({ const Value t134048[] = {Value(0.5), Value(0.95)}; call(r_62796, undefined, t134048, uint32_t(2)); }); Value s2_62803 = ({ const Value t134049[] = {Value(0.0), Value(9.0)}; call(r_62796, undefined, t134049, uint32_t(2)); });
return Value(function(w9945, "", 2, {s2_62803, ph_62795, top3_62800, long4_62801, Value(x02_62798), Value(d_62797), slant_62802, Value(wide4_62799)}, 2));
}
// cc 50135
Value w9952(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62861 = c[0]; Value ph_62862 = c[1]; Value r_62863 = c[2]; 
Value a2_62864 = ({ const Value t134120[] = {Value((-0.6)), Value(0.6)}; call(r_62863, undefined, t134120, uint32_t(2)); }); double ca_62865 = std::cos(num(a2_62864)); double sa_62866 = std::sin(num(a2_62864)); Value k_62867 = ({ const Value t134121[] = {Value(9.0), Value(12.0)}; call(r_62863, undefined, t134121, uint32_t(2)); }); Value s0_62868 = ({ const Value t134122[] = {s2_62861, Value(7.0)}; call(G.hash_260, undefined, t134122, uint32_t(2)); }); Value s1_62869 = ({ const Value t134123[] = {s2_62861, Value(8.0)}; call(G.hash_260, undefined, t134123, uint32_t(2)); });
return Value(function(w9953, "", 3, {s0_62868, s1_62869, ph_62862, Value(ca_62865), Value(sa_62866), k_62867}, 2));
}
// state 52264
Value w10073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63504 = c[0]; 
const Value t135914 = o_63504; needObject(t135914); Value t135915 = get(t135914, NM(1217), SITE(92406)); if (t135915.undef()) t135915 = Value(0.0); Value storm_63505 = t135915; Value t135916 = get(t135914, NM(1382), SITE(92407)); if (t135916.undef()) t135916 = Value(0.0); Value twister_63506 = t135916; Value t135917 = get(t135914, NM(134), SITE(92408)); if (t135917.undef()) t135917 = Value(0.0); Value rain2_63507 = t135917; Value t135918 = get(t135914, NM(1036), SITE(92409)); if (t135918.undef()) t135918 = Value(0.0); Value snowy7_63508 = t135918;
return made(SHAPE(1616), {({ const Value t135919[] = {Value(Jmax(num(storm_63505), (0.95 * num(({ const Value t135920[] = {twister_63506, Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t135920, uint32_t(3)); })))))}; call(G.clamp4_256, undefined, t135919, uint32_t(1)); }), Value((num(rain2_63507) * (1.0 - num(snowy7_63508)))), Value((num(rain2_63507) * num(snowy7_63508))), Value(less(get(o_63504, NM(135), SITE(92410)), Value(3.0), 0))});
}
// function 55332
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65345 = c[0]; 
for (Walk t140230(listed({Value((-0.8)), Value(0.8)})); t140230.next();) { Value a2_65346 = t140230.now();
(void)({ const Value t140231 = p3_65345; ({ const Value t140232[] = {listed({listed({a2_65346, Value(0.0)}), listed({a2_65346, Value(0.9)})}), TX(1723), Value(0.04)}; invoke(t140231, NM(204), SITE(95630), t140232, uint32_t(3)); }); });
}
(void)({ const Value t140233 = p3_65345; ({ const Value t140234[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1796), G.INK5_1829, Value(0.02)}; invoke(t140233, NM(158), SITE(95631), t140234, uint32_t(7)); }); });
(void)({ const Value t140235 = p3_65345; ({ const Value t140236[] = {TX(7374), Value(0.0), Value(0.7), Value(0.36), TX(7375)}; invoke(t140235, NM(153), SITE(95632), t140236, uint32_t(5)); }); });
return undefined;
}
// soilOf2 55435
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value land2_65372 = c[0]; Value region2_65373 = c[1]; 
return ({ Value t140299; t140299 = ({ const Value t140300 = element(G.SOIL_1863, land2_65372); if (t140300.none()) goto L140298; element(t140300, region2_65373); }); L140298: t140299; });
}
// function 55990
Value w10401(const Call& c) { (void)c;     Value v_65512 = c[0]; 
return Value((num(v_65512) * 0.9));
}
// draw 57341
Value w10466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_65798 = c[0]; Value key7_65799 = c[1]; Value x_65800 = c[2]; Value y_65801 = c[3]; Value m3_65802 = c[4]; Value box10_65803 = c[5]; Value turn6_65804 = c[6]; Value paint4_65805 = c[7]; Value again4_65806 = c[8]; Value t141067 = c[9]; if (t141067.undef()) t141067 = Value(1000000000.0); Value high4_65807 = t141067; 
if (truthy(({ const Value t141070 = ({ const Value t141068 = get(self, NM(2125), SITE(96160)); ({ const Value t141069[] = {key7_65799}; invoke(t141068, NM(58), SITE(96161), t141069, uint32_t(1)); }); }); truthy(t141070) ? t141070 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_65805, undefined, nullptr, uint32_t(0));
}
Value e_65808 = ({ const Value t141071 = get(self, NM(265), SITE(96162)); ({ const Value t141072[] = {key7_65799}; invoke(t141071, NM(197), SITE(96163), t141072, uint32_t(1)); }); });
if (truthy(({ const Value t141074 = e_65808; !truthy(t141074) ? t141074 : Value(({ Value t141073 = get(get(e_65808, NM(350), SITE(96164)), NM(312), SITE(96165)); !equal(t141073, (equal(get(c2_65798, NM(339), SITE(96167)), Value(true)) ? get(c2_65798, NM(312), SITE(96166)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t141075 = self; ({ const Value t141076[] = {key7_65799, e_65808}; invoke(t141075, NM(1057), SITE(96168), t141076, uint32_t(2)); }); });
(void)(e_65808 = null);
}
}
if (truthy(e_65808)) {
{
(void)({ Value t141078 = e_65808; ({ const Value t141077 = get(self, NM(146), SITE(96169)); set(t141078, NM(2956), t141077, SITE(96170)); t141077; }); });
(void)({ const Value t141079 = m3_65802; set(e_65808, NM(3036), t141079, SITE(96171)); t141079; });
if ((({ Value t141080 = get(e_65808, NM(664), SITE(96172)); less(t141080, element(box10_65803, 1.0), 0); }) && less(get(e_65808, NM(664), SITE(96173)), high4_65807, 0))) {
{
(void)({ const Value t141081 = self; ({ const Value t141082[] = {key7_65799, e_65808}; invoke(t141081, NM(1057), SITE(96174), t141082, uint32_t(2)); }); });
(void)(e_65808 = null);
}
}
}
}
if (!truthy(e_65808)) {
{
Value d_65810 = get(self, NM(248), SITE(96175)); double up6_65811 = ({ Value t141083 = element(box10_65803, 1.0); Jmin(num(t141083), num(add(high4_65807, Value((60.0 / num(m3_65802)))))); }); double ox_65812 = (std::ceil((((-num(element(box10_65803, 0.0))) * num(m3_65802)) * num(d_65810))) + 3.0); double oy_65813 = (std::ceil(((up6_65811 * num(m3_65802)) * num(d_65810))) + 3.0); double W9_65814 = ((ox_65812 + std::ceil(((num(element(box10_65803, 2.0)) * num(m3_65802)) * num(d_65810)))) + 3.0); double H6_65815 = ((oy_65813 + std::ceil(((num(element(box10_65803, 3.0)) * num(m3_65802)) * num(d_65810)))) + 3.0);
if ((((!((W9_65814 > 0.0) && (H6_65815 > 0.0)) || ((W9_65814 * H6_65815) > G.BIG4_1954)) || less(get(self, NM(12), SITE(96176)), Value(0.0), 2)) || ({ Value t141084 = add(get(self, NM(3035), SITE(96177)), Value(((W9_65814 * H6_65815) * 4.0))); less(t141084, Value(G.MOST9_1953), 1); }))) {
return call(paint4_65805, undefined, nullptr, uint32_t(0));
}
Value el2_65816 = (equal(get(c2_65798, NM(339), SITE(96182)), Value(true)) ? ({ const Value t141085 = get(c2_65798, NM(312), SITE(96178)); ({ const Value t141086[] = {Value(W9_65814), Value(H6_65815)}; invoke(t141085, NM(1203), SITE(96179), t141086, uint32_t(2)); }); }) : ({ const Value t141087 = global(NM(5), SITE(96180)); ({ const Value t141088[] = {TX(19)}; invoke(t141087, NM(41), SITE(96181), t141088, uint32_t(1)); }); }));
(void)({ const double t141089 = W9_65814; set(el2_65816, NM(29), Value(t141089), SITE(96183)); t141089; });
(void)({ const double t141090 = H6_65815; set(el2_65816, NM(42), Value(t141090), SITE(96184)); t141090; });
Value X_65817 = ({ const Value t141091 = el2_65816; ({ const Value t141092[] = {TX(20)}; invoke(t141091, NM(43), SITE(96185), t141092, uint32_t(1)); }); });
if (!truthy(X_65817)) {
return call(paint4_65805, undefined, nullptr, uint32_t(0));
}
(void)(e_65808 = made(SHAPE(1638), {el2_65816, X_65817, Value(up6_65811), Value(W9_65814), Value(H6_65815), Value(ox_65812), Value(oy_65813), m3_65802, m3_65802, m3_65802, null, null, get(self, NM(146), SITE(96186))}));
if (truthy(({ const Value t141093 = self; ({ const Value t141094[] = {e_65808, x_65800, y_65801, turn6_65804, paint4_65805}; invoke(t141093, NM(182), SITE(96187), t141094, uint32_t(5)); }); }))) {
{
(void)({ const Value t141095 = get(self, NM(2125), SITE(96188)); ({ const Value t141096[] = {key7_65799}; invoke(t141095, NM(241), SITE(96189), t141096, uint32_t(1)); }); });
(void)({ const double t141098 = ({ const double t141097 = 0.0; set(el2_65816, NM(42), Value(t141097), SITE(96190)); t141097; }); set(el2_65816, NM(29), Value(t141098), SITE(96191)); t141098; });
return call(paint4_65805, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t141099 = get(self, NM(265), SITE(96192)); ({ const Value t141100[] = {key7_65799, e_65808}; invoke(t141099, NM(200), SITE(96193), t141100, uint32_t(2)); }); });
(void)({ const Value t141101 = self; const Value t141103 = get(t141101, NM(3035), SITE(96194)); const Value t141104 = add(t141103, Value(((W9_65814 * H6_65815) * 4.0))); set(t141101, NM(3035), t141104, SITE(96195)); t141104; });
}
} else {
if (truthy(({ const bool t141108 = (less(get(self, NM(12), SITE(96196)), Value(0.0), 1) && ({ Value t141105 = get(e_65808, NM(54), SITE(96197)); !equal(t141105, get(self, NM(146), SITE(96198))); })); !t141108 ? Value(t141108) : ({ const Value t141106 = self; ({ const Value t141107[] = {e_65808}; invoke(t141106, NM(87), SITE(96199), t141107, uint32_t(1)); }); }); }))) {
{
double q3_65818 = (num(m3_65802) / num(get(e_65808, NM(3037), SITE(96200))));
if (((q3_65818 > 1.008) || (q3_65818 < 0.97))) {
{
(void)({ const Value t141109 = self; ({ const Value t141110[] = {key7_65799, e_65808}; invoke(t141109, NM(1057), SITE(96201), t141110, uint32_t(2)); }); });
return ({ const Value t141111 = self; ({ const Value t141112[] = {c2_65798, key7_65799, x_65800, y_65801, m3_65802, box10_65803, turn6_65804, paint4_65805, again4_65806, high4_65807}; invoke(t141111, NM(334), SITE(96202), t141112, uint32_t(10)); }); });
}
}
(void)({ const Value t141113 = m3_65802; set(e_65808, NM(265), t141113, SITE(96203)); t141113; });
(void)({ const Value t141114 = get(e_65808, NM(114), SITE(96204)); ({ const Value t141115[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t141114, NM(568), SITE(96205), t141115, uint32_t(6)); }); });
(void)({ const Value t141116 = get(e_65808, NM(114), SITE(96206)); ({ const Value t141117[] = {Value(0.0), Value(0.0), get(e_65808, NM(924), SITE(96207)), get(e_65808, NM(221), SITE(96208))}; invoke(t141116, NM(1835), SITE(96209), t141117, uint32_t(4)); }); });
(void)({ const Value t141118 = self; ({ const Value t141119[] = {e_65808, x_65800, y_65801, turn6_65804, paint4_65805}; invoke(t141118, NM(182), SITE(96210), t141119, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_65808, NM(530), SITE(96211)), NM(1019), SITE(96212)), SITE(96213)))) {
(void)({ const Value t141120[] = {get(get(e_65808, NM(530), SITE(96214)), NM(1019), SITE(96215))}; call(again4_65806, undefined, t141120, uint32_t(1)); });
}
double q2_65809 = ({ double t141121 = (num(m3_65802) / num(get(e_65808, NM(265), SITE(96216)))); (t141121 / num(get(self, NM(248), SITE(96217)))); });
(void)({ const Value t141122 = c2_65798; ({ const Value t141123[] = {get(e_65808, NM(350), SITE(96218)), Value((num(x_65800) - (num(get(e_65808, NM(1767), SITE(96219))) * q2_65809))), Value((num(y_65801) - (num(get(e_65808, NM(1769), SITE(96220))) * q2_65809))), Value((num(get(e_65808, NM(924), SITE(96221))) * q2_65809)), Value((num(get(e_65808, NM(221), SITE(96222))) * q2_65809))}; invoke(t141122, NM(47), SITE(96223), t141123, uint32_t(5)); }); });
({ const Value t141124 = self; const Value t141126 = get(t141124, NM(355), SITE(96224)); const double t141127 = (num(t141126) + 1.0); set(t141124, NM(355), Value(t141127), SITE(96225)); t141127; });
if (truthy(lengthOf(get(e_65808, NM(530), SITE(96226)), SITE(96227)))) {
(void)({ const Value t141128[] = {get(e_65808, NM(530), SITE(96228))}; call(again4_65806, undefined, t141128, uint32_t(1)); });
}
return undefined;
}
// cuts 57953
Value w10500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66071 = c[0]; Value b_66072 = c[1]; 
Value w_66073 = get(self, NM(4), SITE(96599)); double G17_66074 = 420.0; Value out10_66075 = Value(array());
{ double i_66076 = (std::floor((num(a2_66071) / G17_66074)) - 1.0);
for (; ({ double t141703 = i_66076; (t141703 <= (std::floor((num(b_66072) / G17_66074)) + 1.0)); }); (i_66076 = (i_66076 + 1.0))) {
{
Value q2_66077 = ({ const Value t141705 = self; Value t141704 = get(t141705, NM(128), SITE(96600)); if (!truthy(t141704)) { t141704 = construct(global(NM(423), SITE(96602)), nullptr, uint32_t(0)); set(t141705, NM(128), t141704, SITE(96601)); } t141704; });
Value c2_66078 = ({ const Value t141706 = q2_66077; ({ const Value t141707[] = {Value(i_66076)}; invoke(t141706, NM(197), SITE(96603), t141707, uint32_t(1)); }); });
if (({ Value t141708 = c2_66078; equal(t141708, ({ 0.0; undefined; })); })) {
{
double X_66079 = ((i_66076 + 0.5) * G17_66074); Value r_66080 = ({ const Value t141709 = w_66073; ({ const Value t141710[] = {Value(X_66079), Value(12.0)}; invoke(t141709, NM(54), SITE(96604), t141710, uint32_t(2)); }); }); Value R5_66081 = ({ Value t141711 = get(self, NM(400), SITE(96605)); element(t141711, get(r_66080, NM(404), SITE(96606))); }); Value p_66082 = ({ const Value t141712 = get(R5_66081, NM(1394), SITE(96607)); truthy(t141712) ? t141712 : Value(0.0); }); double half6_66083 = (60.0 + (135.0 * num(({ const Value t141713[] = {get(w_66073, NM(137), SITE(96608)), Value(981.0), Value(i_66076)}; call(G.hash_260, undefined, t141713, uint32_t(3)); }))));
(void)(c2_66078 = null);
if (less(({ const Value t141714[] = {get(w_66073, NM(137), SITE(96609)), Value(980.0), Value(i_66076)}; call(G.hash_260, undefined, t141714, uint32_t(3)); }), p_66082, 0)) {
{
(void)(c2_66078 = made(SHAPE(1641), {Value((X_66079 - half6_66083)), Value((X_66079 + half6_66083)), Value(({ double t141716 = (truthy(get(R5_66081, NM(3047), SITE(96610))) ? 4.5 : 3.5); (t141716 + (5.5 * Jpow(num(({ const Value t141715[] = {get(w_66073, NM(137), SITE(96611)), Value(982.0), Value(i_66076)}; call(G.hash_260, undefined, t141715, uint32_t(3)); })), 2.0))); })), get(r_66080, NM(404), SITE(96612)), Value(((num(({ const Value t141717[] = {get(w_66073, NM(137), SITE(96613)), Value(983.0), Value(i_66076)}; call(G.hash_260, undefined, t141717, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t141718[] = {get(w_66073, NM(137), SITE(96614)), Value(984.0), Value(i_66076)}; call(G.hash_260, undefined, t141718, uint32_t(3)); }), Value(0.5), 0)), Value(i_66076)}));
for (Walk t141719(({ const Value t141720 = w_66073; ({ const Value t141721[] = {Value((num(get(c2_66078, NM(126), SITE(96615))) - 90.0)), add(get(c2_66078, NM(127), SITE(96616)), Value(90.0))}; invoke(t141720, NM(75), SITE(96617), t141721, uint32_t(2)); }); })); t141719.next();) { Value o_66084 = t141719.now();
if (truthy(({ const bool t141726 = ((((equal(get(o_66084, NM(57), SITE(96618)), TX(65)) || equal(get(o_66084, NM(57), SITE(96619)), TX(49))) || equal(get(o_66084, NM(57), SITE(96620)), TX(48))) || equal(get(o_66084, NM(57), SITE(96621)), TX(41))) || equal(get(o_66084, NM(57), SITE(96622)), TX(61))); t141726 ? Value(t141726) : ({ const Value t141725 = ({ const bool t141724 = equal(get(o_66084, NM(57), SITE(96623)), TX(204)); !t141724 ? Value(t141724) : ({ const Value t141723 = ({ const Value t141722 = get(R5_66081, NM(488), SITE(96624)); truthy(t141722) ? t141722 : get(R5_66081, NM(812), SITE(96625)); }); truthy(t141723) ? t141723 : Value(less(get(o_66084, NM(139), SITE(96626)), Value(260.0), 0)); }); }); !truthy(t141725) ? t141725 : Value((std::fabs((num(get(o_66084, NM(78), SITE(96627))) - X_66079)) < (half6_66083 + 60.0))); }); }))) {
(void)(c2_66078 = null);
}
}
}
}
if (truthy(({ const Value t141731 = c2_66078; !truthy(t141731) ? t141731 : ({ const Value t141729 = ({ const Value t141727 = get(self, NM(360), SITE(96628)); ({ const Value t141728[] = {Value((num(get(c2_66078, NM(126), SITE(96629))) - 200.0)), add(get(c2_66078, NM(127), SITE(96630)), Value(200.0))}; invoke(t141727, NM(75), SITE(96631), t141728, uint32_t(2)); }); }); ({ const Value t141730[] = {Value(function(w10501, "", 1, {Value(X_66079), Value(half6_66083)}, 2))}; invoke(t141729, NM(56), SITE(96632), t141730, uint32_t(1)); }); }); }))) {
(void)(c2_66078 = null);
}
if (less(get(q2_66077, NM(198), SITE(96633)), Value(60.0), 1)) {
(void)({ const Value t141732 = q2_66077; invoke(t141732, NM(199), SITE(96634), nullptr, uint32_t(0)); });
}
(void)({ const Value t141733 = q2_66077; ({ const Value t141734[] = {Value(i_66076), c2_66078}; invoke(t141733, NM(200), SITE(96635), t141734, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t141736 = ({ const Value t141735 = c2_66078; !truthy(t141735) ? t141735 : Value(less(get(c2_66078, NM(127), SITE(96636)), a2_66071, 1)); }); !truthy(t141736) ? t141736 : Value(less(get(c2_66078, NM(126), SITE(96637)), b_66072, 0)); }))) {
(void)({ const Value t141737 = out10_66075; ({ const Value t141738[] = {c2_66078}; invoke(t141737, NM(2), SITE(96638), t141738, uint32_t(1)); }); });
}
}
} }
return out10_66075;
}
// pine 58057
Value w10510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66155 = c[0]; 
double b_66156 = (0.06 * (num(({ const Value t141835[] = {s2_66155, Value(1.0)}; call(G.hash_260, undefined, t141835, uint32_t(2)); })) - 0.3)); Value l_66157 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_66156)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_66156)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t141836 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_66156)), Value(0.66)}), listed({Value((0.018 + b_66156)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_66157, NM(230), t141836, SITE(96673)); t141836; });
return l_66157;
}
// tower2 63000
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_66407 = c[0]; Value P15_66408 = c[1]; Value a2_66409 = c[2]; Value w_66410 = c[3]; Value h4_66411 = c[4]; Value s2_66412 = c[5]; Value t142298 = c[6]; if (t142298.undef()) t142298 = G.PALE2_2037; Value col_66413 = t142298; Value t142299 = c[7]; if (t142299.undef()) t142299 = Value((-14.0)); Value low9_66414 = t142299; 
double n3_66415 = 9.0; Value L3_66416 = Value(array()); Value R_2_66417 = Value(array());
{ double e_66422 = 0.0;
for (; (e_66422 <= n3_66415); (e_66422 = (e_66422 + 1.0))) {
{
double u_66423 = (e_66422 / n3_66415); double t_66424 = (1.0 - (0.42 * Jpow(u_66423, 1.6)));
(void)({ const Value t142301 = L3_66416; ({ const Value t142302[] = {listed({Value((num(a2_66409) - (num(w_66410) * ((0.5 * t_66424) + (0.07 * (num(({ const Value t142303[] = {s2_66412, Value(e_66422)}; call(G.hash_260, undefined, t142303, uint32_t(2)); })) - 0.4)))))), Value((num(h4_66411) * u_66423))})}; invoke(t142301, NM(2), SITE(96908), t142302, uint32_t(1)); }); });
(void)({ const Value t142304 = R_2_66417; ({ const Value t142305[] = {listed({add(a2_66409, Value((num(w_66410) * ((0.5 * t_66424) + (0.07 * (num(({ const Value t142306[] = {s2_66412, Value(e_66422), Value(1.0)}; call(G.hash_260, undefined, t142306, uint32_t(3)); })) - 0.4)))))), Value((num(h4_66411) * u_66423))})}; invoke(t142304, NM(2), SITE(96909), t142305, uint32_t(1)); }); });
}
} }
Value top3_66418 = listed({listed({Value((num(a2_66409) - (num(w_66410) * 0.2))), Value((num(h4_66411) * 1.03))}), listed({Value((num(a2_66409) - (num(w_66410) * 0.06))), Value((num(h4_66411) * (1.06 + (0.06 * num(({ const Value t142307[] = {s2_66412, Value(7.0)}; call(G.hash_260, undefined, t142307, uint32_t(2)); }))))))}), listed({add(a2_66409, Value((num(w_66410) * 0.08))), Value((num(h4_66411) * 1.02))}), listed({add(a2_66409, Value((num(w_66410) * 0.2))), Value((num(h4_66411) * 1.045))})});
(void)({ const Value t142308 = P15_66408; ({ const Value t142309[] = {({ Arr* t142310 = array(5); t142310->push(listed({Value((num(a2_66409) - (num(w_66410) * 0.62))), low9_66414})); spread(t142310, L3_66416); spread(t142310, top3_66418); spread(t142310, ({ const Value t142311 = R_2_66417; invoke(t142311, NM(222), SITE(96910), nullptr, uint32_t(0)); })); t142310->push(listed({add(a2_66409, Value((num(w_66410) * 0.64))), low9_66414})); Value{t142310}; }), ({ const Value t142312 = K_66407; ({ const Value t142313[] = {col_66413, Value(0.22)}; invoke(t142312, NM(310), SITE(96911), t142313, uint32_t(2)); }); })}; invoke(t142308, NM(275), SITE(96912), t142309, uint32_t(2)); }); });
(void)({ const Value t142314 = P15_66408; ({ const Value t142315[] = {({ Arr* t142316 = array(5); t142316->push(listed({add(a2_66409, Value((num(w_66410) * 0.06))), Value((num(h4_66411) * 1.02))})); spread(t142316, ({ const Value t142317 = R_2_66417; ({ const Value t142318[] = {Value(function(w10557, "", 1, {}, 2))}; invoke(t142317, NM(16), SITE(96913), t142318, uint32_t(1)); }); })); t142316->push(listed({add(a2_66409, Value((num(w_66410) * 0.64))), low9_66414})); t142316->push(listed({add(a2_66409, Value((num(w_66410) * 0.1))), low9_66414})); t142316->push(listed({add(a2_66409, Value((num(w_66410) * 0.16))), Value((num(h4_66411) * 0.4))})); Value{t142316}; }), Value(0.2)}; invoke(t142314, NM(280), SITE(96914), t142315, uint32_t(2)); }); });
Value q2_66419 = Value(array());
{ double e_66427 = 1.0;
for (; (e_66427 < 8.0); (e_66427 = (e_66427 + 1.0))) {
{
double u_66428 = (e_66427 / 8.0); double k_66429 = (0.4 * (1.0 - (0.4 * u_66428)));
(void)({ const Value t142320 = q2_66419; ({ const Value t142321[] = {listed({listed({Value((num(a2_66409) - (num(w_66410) * k_66429))), Value((num(h4_66411) * u_66428))}), listed({Value((num(a2_66409) - ((num(w_66410) * k_66429) * 0.2))), Value((num(h4_66411) * (u_66428 + 0.012)))}), listed({add(a2_66409, Value(({ double t142323 = (num(w_66410) * k_66429); (t142323 * num(({ const Value t142322[] = {s2_66412, Value(e_66427), Value(3.0)}; call(G.hash_260, undefined, t142322, uint32_t(3)); }))); }))), Value((num(h4_66411) * (u_66428 - 0.01)))})})}; invoke(t142320, NM(2), SITE(96915), t142321, uint32_t(1)); }); });
}
} }
(void)({ const Value t142324 = P15_66408; ({ const Value t142325[] = {q2_66419, ({ const Value t142326 = K_66407; ({ const Value t142327[] = {(less(get(K_66407, NM(358), SITE(96916)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t142326, NM(263), SITE(96917), t142327, uint32_t(2)); }); }), Value(0.9)}; invoke(t142324, NM(276), SITE(96918), t142325, uint32_t(3)); }); });
Value v_66420 = Value(array());
{ double e_66430 = 0.0;
for (; (e_66430 < 5.0); (e_66430 = (e_66430 + 1.0))) {
{
Value x_66431 = add(a2_66409, Value(((num(w_66410) * (num(({ const Value t142329[] = {s2_66412, Value(e_66430), Value(5.0)}; call(G.hash_260, undefined, t142329, uint32_t(3)); })) - 0.5)) * 0.7))); double y_66432 = (num(h4_66411) * (0.35 + (0.55 * num(({ const Value t142330[] = {s2_66412, Value(e_66430), Value(6.0)}; call(G.hash_260, undefined, t142330, uint32_t(3)); })))));
(void)({ const Value t142331 = v_66420; ({ const Value t142332[] = {listed({listed({x_66431, Value(y_66432)}), listed({add(x_66431, Value((num(w_66410) * 0.03))), Value((y_66432 - (num(h4_66411) * 0.16)))}), listed({Value((num(x_66431) - (num(w_66410) * 0.01))), Value((y_66432 - (num(h4_66411) * 0.3)))})})}; invoke(t142331, NM(2), SITE(96919), t142332, uint32_t(1)); }); });
}
} }
(void)({ const Value t142333 = P15_66408; ({ const Value t142334[] = {v_66420, ({ const Value t142335 = K_66407; ({ const Value t142336[] = {G.BLACK2_461, Value(0.3)}; invoke(t142335, NM(263), SITE(96920), t142336, uint32_t(2)); }); }), Value(0.8)}; invoke(t142333, NM(276), SITE(96921), t142334, uint32_t(3)); }); });
Value f3_66421 = ({ const Value t142337 = get(get(K_66407, NM(192), SITE(96922)), NM(779), SITE(96923)); truthy(t142337) ? t142337 : Value(0.0); });
if (less(f3_66421, Value(0.05), 1)) {
{
(void)({ const Value t142338 = P15_66408; ({ const Value t142339[] = {({ Arr* t142340 = array(5); t142340->push(listed({Value((num(a2_66409) - (num(w_66410) * 0.5))), Value((num(h4_66411) * 0.2))})); spread(t142340, ({ const Value t142341 = L3_66416; ({ const Value t142342[] = {Value(2.0)}; invoke(t142341, NM(232), SITE(96924), t142342, uint32_t(1)); }); })); spread(t142340, top3_66418); t142340->push(listed({add(a2_66409, Value((num(w_66410) * 0.3))), Value((num(h4_66411) * 0.9))})); t142340->push(listed({add(a2_66409, Value((num(w_66410) * 0.1))), Value((num(h4_66411) * 0.2))})); Value{t142340}; })}; invoke(t142338, NM(274), SITE(96925), t142339, uint32_t(1)); }); });
(void)({ Value t142346 = get(K_66407, NM(160), SITE(96927)); ({ const Value t142345 = ({ const Value t142343 = K_66407; ({ const Value t142344[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_66421)))}; invoke(t142343, NM(263), SITE(96926), t142344, uint32_t(2)); }); }); set(t142346, NM(27), t142345, SITE(96928)); t142345; }); });
(void)({ const Value t142347 = get(K_66407, NM(160), SITE(96929)); invoke(t142347, NM(182), SITE(96930), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 63799
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66930 = c[0]; Value l_66931 = c[1]; Value T5_66932 = c[2]; 
Value q2_66933 = ({ const Value t143771 = l_66931; ({ const Value t143772[] = {Value(function(w10627, "", 1, {K2_66930}, 2))}; invoke(t143771, NM(53), SITE(97828), t143772, uint32_t(1)); }); });
if (truthy(lengthOf(q2_66933, SITE(97829)))) {
(void)({ const Value t143773[] = {K2_66930, q2_66933, T5_66932}; call(G.terrace2_2062, undefined, t143773, uint32_t(3)); });
}
return undefined;
}
// ropeOf 63805
Value w10628(const Call& c) { Globals& G = *now_; (void)c;     Value K_66935 = c[0]; Value i_66936 = c[1]; 
double dir_66937 = (truthy(double(i32(num(get(i_66936, NM(137), SITE(97831)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_66938 = Value(function(w10629, "X", 1, {i_66936, Value(dir_66937)}, 2)); Value l_66939 = ({ Arr* t143775 = array(3); t143775->push(listed({Value(4.0), add(({ const Value t143776 = get(K_66935, NM(150), SITE(97832)); ({ const Value t143777[] = {f10629(Value(4.0), i_66936, dir_66937)}; invoke(t143776, NM(42), SITE(97833), t143777, uint32_t(1)); }); }), Value(15.5))})); spread(t143775, ({ const Value t143778 = G.TOWERS_2067; ({ const Value t143779[] = {Value(function(w10630, "", 1, {K_66935, X_66938, i_66936, Value(dir_66937)}, 2))}; invoke(t143778, NM(16), SITE(97834), t143779, uint32_t(1)); }); })); t143775->push(listed({Value(940.0), add(({ const Value t143780 = get(K_66935, NM(79), SITE(97835)); ({ const Value t143781[] = {f10629(Value(940.0), i_66936, dir_66937), Value(940.0)}; invoke(t143780, NM(54), SITE(97836), t143781, uint32_t(2)); }); }), Value(9.0))})); Value{t143775}; });
return made(SHAPE(1649), {X_66938, Value(dir_66937), l_66939, Value(function(w10631, "y", 1, {l_66939}, 0))});
}
// high4 64316
double f10699(double i_67281, double e_67282, Value d_67270, Value sd_67221, Value i0_67215, double m3_67224) { Globals& G = *now_; 
return (({ double t144625 = Jmin(1.0, (num(element(d_67270, i_67281)) * 5.0)); (t144625 * (5.0 + (8.0 * num(({ const Value t144624[] = {sd_67221, Value(1706.0), add(i0_67215, Value(i_67281)), Value(e_67282)}; call(G.hash_260, undefined, t144624, uint32_t(4)); }))))); }) * m3_67224);
}
// snowy2 64544
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value e_67361 = c[0]; 
return ({ const bool t144770 = less(get(e_67361, NM(358), SITE(98428)), Value(0.5), 1); !t144770 ? Value(t144770) : ({ const Value t144769[] = {e_67361}; call(G.day2_2114, undefined, t144769, uint32_t(1)); }); });
}
// umbrella2 64816
Value w10749(const Call& c) { (void)c;     Value P15_67412 = c[0]; Value a2_67413 = c[1]; Value h4_67414 = c[2]; Value w_67415 = c[3]; Value q2_67416 = c[4]; 
(void)({ const Value t144808 = P15_67412; ({ const Value t144809[] = {listed({listed({listed({a2_67413, Value(0.0)}), listed({a2_67413, h4_67414})})}), get(P15_67412, NM(269), SITE(98491)), Value(1.0)}; invoke(t144808, NM(276), SITE(98492), t144809, uint32_t(3)); }); });
(void)({ const Value t144810 = P15_67412; ({ const Value t144811[] = {listed({listed({Value((num(a2_67413) - num(w_67415))), Value((num(h4_67414) - 0.5))}), listed({Value((num(a2_67413) - (num(w_67415) * 0.5))), Value((num(h4_67414) - 0.05))}), listed({a2_67413, add(h4_67414, Value(0.15))}), listed({add(a2_67413, Value((num(w_67415) * 0.5))), Value((num(h4_67414) - 0.05))}), listed({add(a2_67413, w_67415), Value((num(h4_67414) - 0.5))})}), q2_67416}; invoke(t144810, NM(275), SITE(98493), t144811, uint32_t(2)); }); });
return undefined;
}
// function 65687
Value w10829(const Call& c) { (void)c;   const Value k_67790 = c.fn->held_()[0]; const Value dx_67788 = c.fn->held_()[1]; const Value n3_67792 = c.fn->held_()[2];  Value v_67793 = c[0]; Value i_67794 = c[1]; 
if (((equal(k_67790, TX(1970)) || (equal(k_67790, TX(6920)) && (Jmod(num(i_67794), 7.0) == 5.0))) || (((equal(k_67790, TX(260)) || equal(k_67790, TX(1973))) || equal(k_67790, TX(462))) && !truthy(double(i32(num(i_67794)) & i32(1.0)))))) {
(void)({ const double t145687 = num(({ const Value t145685 = add(v_67793, dx_67788); ({ const Value t145686[] = {Value(3.0)}; invoke(t145685, NM(195), SITE(99005), t145686, uint32_t(1)); }); })); put(n3_67792, i_67794, Value(t145687)); t145687; });
}
return undefined;
}
// function 66802
Value w10916(const Call& c) { (void)c;   const Value c2_68271 = c.fn->held_()[0]; const Value P15_68274 = c.fn->held_()[1];  Value p_68282 = c[0]; Value e_68283 = c[1]; 
return ({ const Value t147095 = c2_68271; const Value t147096 = element(t147095, (truthy(e_68283) ? TX(116) : TX(117))); ({ const Value t147097[] = {({ const Value t147098 = P15_68274; ({ const Value t147099[] = {element(p_68282, 0.0)}; invoke(t147098, NM(114), SITE(99803), t147099, uint32_t(1)); }); }), ({ const Value t147100 = P15_68274; ({ const Value t147101[] = {element(p_68282, 1.0)}; invoke(t147100, NM(271), SITE(99804), t147101, uint32_t(1)); }); })}; call(t147096, t147095, t147097, uint32_t(2)); }); });
}
// golden 67531
Value w10998(const Call& c) { (void)c;     Value a2_68719 = c[0]; Value b_68720 = c[1]; 
return Value(function(w10999, "", 1, {a2_68719, b_68720}, 2));
}
// has5 67588
Value w11012(const Call& c) { (void)c;     Value K_68806 = c[0]; Value k_68807 = c[1]; 
return ({ const Value t148467 = element(({ Value t148465 = get(K_68806, NM(400), SITE(100720)); element(t148465, get(K_68806, NM(401), SITE(100721))); }), k_68807); truthy(t148467) ? t148467 : element(({ Value t148466 = get(K_68806, NM(400), SITE(100722)); element(t148466, get(K_68806, NM(403), SITE(100723))); }), k_68807); });
}
// species 68741
Value w11089(const Call& c) { (void)c;     Value r_69049 = c[0]; 
return (less(r_69049, Value(0.74), 0) ? listed({TX(7870), Value(17.0), Value(34.0)}) : (less(r_69049, Value(0.86), 0) ? listed({TX(119), Value(12.0), Value(24.0)}) : listed({TX(124), Value(0.8), Value(3.6)})));
}
// function 70117
Value w11199(const Call& c) { (void)c;   const double a2_69645 = num(c.fn->held_()[0]);  Value b_69646 = c[0]; 
return listed({listed({add(Value(a2_69645), b_69646), Value(0.4)}), listed({add(Value(a2_69645), b_69646), Value(4.0)})});
}
// function 71694
Value w11372(const Call& c) { (void)c;   const Value P15_70643 = c.fn->held_()[0]; const double h4_70644 = num(c.fn->held_()[1]); const Value T5_70640 = c.fn->held_()[2]; const double up6_70645 = num(c.fn->held_()[3]);   
(void)({ const Value t152865 = P15_70643; ({ const Value t152866[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_70644))}), listed({Value((-0.2)), Value((0.15 + h4_70644))}), listed({Value((-0.19)), Value((0.27 + h4_70644))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T5_70640, NM(265), SITE(103387))))))}; invoke(t152865, NM(276), SITE(103388), t152866, uint32_t(3)); }); });
(void)({ const Value t152867 = P15_70643; ({ const Value t152868[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_70644))}), listed({Value((-0.15)), Value((0.09 + h4_70644))}), listed({Value((-0.06)), Value((0.15 + h4_70644))}), listed({Value(0.05), Value(((0.15 + h4_70644) + up6_70645))}), listed({Value(0.1), Value((0.1 + h4_70644))}), listed({Value(0.09), Value((0.01 + h4_70644))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t152867, NM(275), SITE(103389), t152868, uint32_t(2)); }); });
(void)({ const Value t152869 = P15_70643; ({ const Value t152870[] = {listed({listed({Value(0.03), Value(((0.12 + h4_70644) + up6_70645))}), listed({Value(0.05), Value(((0.2 + h4_70644) + up6_70645))}), listed({Value(0.11), Value(((0.2 + h4_70644) + up6_70645))}), listed({Value(0.18), Value(((0.13 + h4_70644) + up6_70645))}), listed({Value(0.1), Value(((0.09 + h4_70644) + up6_70645))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t152869, NM(275), SITE(103390), t152870, uint32_t(2)); }); });
(void)({ const Value t152871 = P15_70643; ({ const Value t152872[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_70644))}), listed({Value(0.04), Value(((0.13 + h4_70644) + up6_70645))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t152871, NM(276), SITE(103391), t152872, uint32_t(3)); }); });
return undefined;
}
// function 71732
Value w11377(const Call& c) { (void)c;     const Value t152919 = listOf(c[0]); Value a2_70661 = element(t152919, 0.0); Value b_70662 = element(t152919, 1.0); 
return listed({Value(({ double t152920 = (num(a2_70661) * 0.95); (t152920 - (num(b_70662) * 0.3)); })), Value(({ double t152921 = (4.8 + (num(b_70662) * 0.95)); (t152921 + (num(a2_70661) * 0.3)); }))});
}
// boardwalk 71897
Value w11395(const Call& c) { Globals& G = *now_; (void)c;     Value K_70764 = c[0]; Value q2_70765 = c[1]; Value T5_70766 = c[2]; 
Value P15_70767 = f139(K_70764, T5_70766, undefined); Value l_70768 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t153163 = P15_70767; ({ const Value t153164[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t153163, NM(113), SITE(103566), t153164, uint32_t(5)); }); });
{ double a2_70769 = (-9.0);
for (; (a2_70769 <= 9.0); (void)(a2_70769 = (a2_70769 + 2.25))) {
(void)({ const Value t153166 = l_70768; ({ const Value t153167[] = {listed({listed({Value(a2_70769), Value(0.0)}), listed({Value(a2_70769), Value(1.15)})})}; invoke(t153166, NM(2), SITE(103567), t153167, uint32_t(1)); }); });
} }
(void)({ const Value t153168 = P15_70767; ({ const Value t153169[] = {l_70768, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t153168, NM(276), SITE(103568), t153169, uint32_t(3)); }); });
if ((less(get(get(K_70764, NM(151), SITE(103569)), NM(134), SITE(103570)), Value(0.3), 0) && less(get(get(K_70764, NM(192), SITE(103571)), NM(378), SITE(103572)), Value((-4.0)), 1))) {
(void)({ const Value t153170 = K_70764; ({ const Value t153171[] = {({ Obj* t153172 = object(1); copyInto(t153172, q2_70765); Value{t153172}; }), Value(7.0), Value(0.8), ({ const Value t153173 = K_70764; ({ const Value t153174[] = {get(q2_70765, NM(141), SITE(103573))}; invoke(t153173, NM(379), SITE(103574), t153174, uint32_t(1)); }); }), Value(0.0), ({ const Value t153175 = K_70764; ({ const Value t153176[] = {add(get(q2_70765, NM(141), SITE(103575)), Value(2.0))}; invoke(t153175, NM(379), SITE(103576), t153176, uint32_t(1)); }); })}; invoke(t153170, NM(1515), SITE(103577), t153171, uint32_t(6)); }); });
}
(void)({ const Value t153177[] = {P15_70767, TX(8015), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2349, undefined, t153177, uint32_t(7)); });
return undefined;
}
// tractorold 72008
Value w11410(const Call& c) { (void)c;     Value K_70853 = c[0]; Value q2_70854 = c[1]; Value T5_70855 = c[2]; 
Value P15_70856 = f139(K_70853, T5_70855, made(SHAPE(231), {Value((less(({ const Value t153366 = T5_70855; ({ const Value t153367[] = {Value(1.0)}; invoke(t153366, NM(158), SITE(103691), t153367, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_70857 = ({ Value t153368 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t153368, Jmod(std::fabs(num(get(q2_70854, NM(141), SITE(103692)))), 3.0)); });
(void)({ const Value t153369 = T5_70855; ({ const Value t153370[] = {get(T5_70855, NM(7), SITE(103693)), get(T5_70855, NM(8), SITE(103694)), Value(1.8)}; invoke(t153369, NM(341), SITE(103695), t153370, uint32_t(3)); }); });
(void)({ const Value t153371 = P15_70856; ({ const Value t153372[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_70857}; invoke(t153371, NM(113), SITE(103696), t153372, uint32_t(5)); }); });
(void)({ const Value t153373 = P15_70856; ({ const Value t153374[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_70856, NM(269), SITE(103697)), Value(1.6)}; invoke(t153373, NM(276), SITE(103698), t153374, uint32_t(3)); }); });
(void)({ const Value t153375 = P15_70856; ({ const Value t153376[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_70856, NM(269), SITE(103699)), Value(2.2)}; invoke(t153375, NM(276), SITE(103700), t153376, uint32_t(3)); }); });
(void)({ const Value t153377 = P15_70856; ({ const Value t153378[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_70857}; invoke(t153377, NM(113), SITE(103701), t153378, uint32_t(5)); }); });
(void)({ const Value t153379 = P15_70856; ({ const Value t153380[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t153379, NM(262), SITE(103702), t153380, uint32_t(4)); }); });
(void)({ const Value t153381 = P15_70856; ({ const Value t153382[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_70857}; invoke(t153381, NM(262), SITE(103703), t153382, uint32_t(4)); }); });
(void)({ const Value t153383 = P15_70856; ({ const Value t153384[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t153383, NM(262), SITE(103704), t153384, uint32_t(4)); }); });
(void)({ const Value t153385 = P15_70856; ({ const Value t153386[] = {Value(1.3), Value(0.42), Value(0.2), c2_70857}; invoke(t153385, NM(262), SITE(103705), t153386, uint32_t(4)); }); });
return undefined;
}
// raft 72737
Value f11478(double a2_71327, Value q2_71328, Value P15_71325) { 
(void)({ const Value t154730 = P15_71325; ({ const Value t154731[] = {listed({listed({Value((a2_71327 - 3.0)), Value(0.1)}), listed({Value((a2_71327 - 3.2)), Value(0.7)}), listed({Value((a2_71327 - 2.6)), Value(1.0)}), listed({Value((a2_71327 + 2.6)), Value(1.0)}), listed({Value((a2_71327 + 3.3)), Value(0.8)}), listed({Value((a2_71327 + 3.0)), Value(0.1)})}), q2_71328}; invoke(t154730, NM(275), SITE(104530), t154731, uint32_t(2)); }); });
(void)({ const Value t154732 = P15_71325; ({ const Value t154733[] = {listed({listed({listed({Value((a2_71327 - 2.8)), Value(0.55)}), listed({Value((a2_71327 + 2.9)), Value(0.55)})})}), ({ const Value t154734 = q2_71328; ({ const Value t154735[] = {Value(function(w11479, "", 1, {}, 2))}; invoke(t154734, NM(16), SITE(104531), t154735, uint32_t(1)); }); }), Value(1.0)}; invoke(t154732, NM(276), SITE(104532), t154733, uint32_t(3)); }); });
(void)({ const Value t154736 = P15_71325; ({ const Value t154737[] = {Value((a2_71327 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t154736, NM(113), SITE(104533), t154737, uint32_t(5)); }); });
(void)({ const Value t154738 = P15_71325; ({ const Value t154739[] = {Value((a2_71327 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t154738, NM(113), SITE(104534), t154739, uint32_t(5)); }); });
(void)({ const Value t154740 = P15_71325; ({ const Value t154741[] = {listed({listed({listed({Value((a2_71327 - 1.8)), Value(1.1)}), listed({Value((a2_71327 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_71327 + 1.4)), Value(1.1)}), listed({Value((a2_71327 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t154740, NM(276), SITE(104535), t154741, uint32_t(3)); }); });
return undefined;
}
// hot 73033
Value w11489(const Call& c) { (void)c;     Value e_71365 = c[0]; 
return Value((((less(get(e_71365, NM(224), SITE(104591)), Value(0.3), 0) && less(get(e_71365, NM(349), SITE(104592)), Value(22.0), 1)) && less(get(get(e_71365, NM(151), SITE(104593)), NM(135), SITE(104594)), Value(17.0), 1)) && less(get(get(e_71365, NM(151), SITE(104595)), NM(520), SITE(104596)), Value(0.2), 0)));
}
// kudus 74091
Value w11620(const Call& c) { Globals& G = *now_; (void)c;     Value K_71890 = c[0]; Value q2_71891 = c[1]; Value T5_71892 = c[2]; 
(void)({ Value t155491 = ({ const Value t155490[] = {T5_71892, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2437, undefined, t155490, uint32_t(4)); }); f2758(K_71890, q2_71891, T5_71892, TX(8093), t155491, 14.0, made(SHAPE(1791), {Value(function(w11621, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// crocs 74141
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value K_71939 = c[0]; Value q2_71940 = c[1]; Value T5_71941 = c[2]; 
Value lv_71942 = ({ const Value t155579 = ({ Value t155572; t155572 = ({ const Value t155574 = get(({ Value t155573 = get(K_71939, NM(400), SITE(104917)); element(t155573, get(K_71939, NM(401), SITE(104918))); }), NM(448), SITE(104919)); if (t155574.none()) goto L155571; get(t155574, NM(449), SITE(104920)); }); L155571: t155572; }); !t155579.none() ? t155579 : ({ Value t155576; t155576 = ({ const Value t155578 = get(({ Value t155577 = get(K_71939, NM(400), SITE(104921)); element(t155577, get(K_71939, NM(403), SITE(104922))); }), NM(448), SITE(104923)); if (t155578.none()) goto L155575; get(t155578, NM(449), SITE(104924)); }); L155575: t155576; }); });
if (equal(lv_71942, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_71943 = ({ const Value t155580[] = {T5_71941, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155580, uint32_t(4)); }); Value y_71944 = ({ const Value t155581 = K_71939; ({ const Value t155582[] = {lv_71942, get(q2_71940, NM(139), SITE(104925))}; invoke(t155581, NM(324), SITE(104926), t155582, uint32_t(2)); }); }); double m3_71945 = ({ Value t155584 = get(K_71939, NM(202), SITE(104927)); (num(t155584) / num(({ Value t155583 = get(q2_71940, NM(139), SITE(104928)); add(t155583, get(K_71939, NM(314), SITE(104929))); }))); }); Value P15_71946 = ({ const Value t155585[] = {K_71939, ({ const Value t155586 = K_71939; ({ const Value t155587[] = {get(q2_71940, NM(78), SITE(104930)), get(q2_71940, NM(139), SITE(104931))}; invoke(t155586, NM(323), SITE(104932), t155587, uint32_t(2)); }); }), y_71944, Value(m3_71945), get(T5_71941, NM(269), SITE(104933))}; call(G.pen4_2165, undefined, t155585, uint32_t(5)); }); double L3_71947 = (5.0 + (5.5 * num(n3_71943)));
(void)({ const Value t155588 = P15_71946; ({ const Value t155589[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_71947 * 0.4)), Value(0.34)}), listed({Value((L3_71947 * 0.8)), Value(0.16)}), listed({Value(L3_71947), Value((-0.1))})}), ({ const Value t155590 = T5_71941; ({ const Value t155591[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t155590, NM(182), SITE(104934), t155591, uint32_t(1)); }); })}; invoke(t155588, NM(275), SITE(104935), t155589, uint32_t(2)); }); });
{ double j_71948 = 0.0;
for (; less(Value(j_71948), n3_71943, 0); (j_71948 = (j_71948 + 1.0))) {
(void)({ const Value t155593 = K_71939; ({ const Value t155594[] = {TX(8101), ({ Value t155595 = add(get(q2_71940, NM(78), SITE(104936)), Value(0.4)); add(t155595, Value((j_71948 * 5.5))); }), get(q2_71940, NM(139), SITE(104937)), made(SHAPE(1799), {Value((less(({ const Value t155596 = T5_71941; ({ const Value t155597[] = {Value((8.0 + j_71948))}; invoke(t155596, NM(158), SITE(104938), t155597, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_71944) - (0.28 * m3_71945)))})}; invoke(t155593, NM(1087), SITE(104939), t155594, uint32_t(4)); }); });
} }
return undefined;
}
// function 74189
Value w11642(const Call& c) { Globals& G = *now_; (void)c;   const Value k_71992 = c.fn->held_()[0]; const Value T5_71986 = c.fn->held_()[1];  Value P15_71993 = c[0]; 
if (less(k_71992, Value(0.3), 0)) {
{
(void)({ const Value t155687[] = {P15_71993, ({ const Value t155688 = T5_71986; ({ const Value t155689[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155688, NM(182), SITE(104989), t155689, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2442, undefined, t155687, uint32_t(3)); });
(void)({ const Value t155690 = P15_71993; ({ const Value t155691[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t155692 = T5_71986; ({ const Value t155693[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155692, NM(182), SITE(104990), t155693, uint32_t(1)); }); })}; invoke(t155690, NM(113), SITE(104991), t155691, uint32_t(5)); }); });
}
} else {
if (less(k_71992, Value(0.55), 0)) {
{
{ double e_71994 = 0.0;
for (; (e_71994 < 3.0); (e_71994 = (e_71994 + 1.0))) {
(void)({ const Value t155695 = P15_71993; ({ const Value t155696[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_71994 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_71994 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_71994 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_71994 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_71994 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_71994 * 0.2)))})}), ({ const Value t155697 = T5_71986; ({ const Value t155698[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t155697, NM(182), SITE(104992), t155698, uint32_t(1)); }); })}; invoke(t155695, NM(275), SITE(104993), t155696, uint32_t(2)); }); });
} }
}
} else {
if (less(k_71992, Value(0.75), 0)) {
(void)({ const Value t155699 = P15_71993; ({ const Value t155700[] = {({ const Value t155701 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t155702[] = {Value(function(w11643, "", 1, {}, 2))}; invoke(t155701, NM(16), SITE(104994), t155702, uint32_t(1)); }); }), ({ const Value t155703 = T5_71986; ({ const Value t155704[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t155703, NM(182), SITE(104995), t155704, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_71993, NM(265), SITE(104996))))))}; invoke(t155699, NM(276), SITE(104997), t155700, uint32_t(3)); }); });
}
}
}
return undefined;
}
// X 75816
double f11788(Value e_72835, Value i_72825, Value w_72827, double n3_72830) { 
return ({ double t158475 = (num(get(i_72825, NM(78), SITE(106843))) - num(w_72827)); (t158475 + (((2.0 * num(w_72827)) * num(e_72835)) / n3_72830)); });
}
// function 76516
Value w11888(const Call& c) { (void)c;   const Value K_73135 = c.fn->held_()[0];  Value q2_73136 = c[0]; 
return ({ const Value t159360 = K_73135; ({ const Value t159361[] = {({ const Value t159362 = K_73135; ({ const Value t159363[] = {({ const Value t159364 = get(K_73135, NM(192), SITE(107372)); ({ const Value t159365[] = {q2_73136}; invoke(t159364, NM(297), SITE(107373), t159365, uint32_t(1)); }); }), get(get(K_73135, NM(192), SITE(107374)), NM(79), SITE(107375)), Value(0.14)}; invoke(t159362, NM(264), SITE(107376), t159363, uint32_t(3)); }); })}; invoke(t159360, NM(263), SITE(107377), t159361, uint32_t(1)); }); });
}
// cone4 77457
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K_73448 = c[0]; Value x_73449 = c[1]; Value y_73450 = c[2]; Value m3_73451 = c[3]; Value t159906 = c[4]; if (t159906.undef()) t159906 = Value(1.74); Value up6_73452 = t159906; Value t159907 = c[5]; if (t159907.undef()) t159907 = Value(0.27); Value w_73453 = t159907; Value t159908 = c[6]; if (t159908.undef()) t159908 = Value(53.0); Value z_73454 = t159908; 
if ((less(m3_73451, Value(2.6), 3) && equal(({ const Value t159909[] = {get(K_73448, NM(150), SITE(107618)), get(K_73448, NM(78), SITE(107619))}; call(G.peopleAt_338, undefined, t159909, uint32_t(2)); }), TX(1150)))) {
(void)({ const Value t159910[] = {K_73448, x_73449, y_73450, m3_73451, up6_73452, w_73453, z_73454}; call(G.hat2_2559, undefined, t159910, uint32_t(7)); });
}
return undefined;
}
// bikes 78385
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value K_74132 = c[0]; Value q2_74133 = c[1]; Value T5_74134 = c[2]; 
const Value t162004 = T5_74134; needObject(t162004); Value r_74135 = get(t162004, NM(158), SITE(108992)); double n3_74136 = (3.0 + double(i32((num(({ const Value t162005[] = {Value(1.0)}; call(r_74135, undefined, t162005, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_74137 = double(i32((num(({ const Value t162006[] = {Value(6.0)}; call(r_74135, undefined, t162006, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_74138 = 0.0;
for (; (e_74138 < n3_74136); (e_74138 = (e_74138 + 1.0))) {
if ((n3_74136 > 3.0)) {
{
const Value t162011 = listOf(({ const Value t162008[] = {K_74132, ({ Value t162009 = get(q2_74133, NM(78), SITE(108993)); add(t162009, Value(((e_74138 - (n3_74136 / 2.0)) * 0.95))); }), ({ Value t162010 = get(q2_74133, NM(139), SITE(108994)); add(t162010, Value((double(i32(e_74138) & i32(1.0)) * 0.2))); })}; call(G.foot4_2560, undefined, t162008, uint32_t(3)); })); Value x_74139 = element(t162011, 0.0); Value y_74140 = element(t162011, 1.0); Value m3_74141 = element(t162011, 2.0);
(void)({ const Value t162012[] = {({ const Value t162013[] = {K_74132, x_74139, y_74140, m3_74141, get(T5_74134, NM(269), SITE(108995))}; call(G.pen5_2513, undefined, t162013, uint32_t(5)); }), Value((k_74137 + e_74138)), get(T5_74134, NM(182), SITE(108996))}; call(G.rear_2575, undefined, t162012, uint32_t(3)); });
}
} else {
(void)({ const Value t162014[] = {K_74132, ({ Value t162015 = get(q2_74133, NM(78), SITE(108997)); add(t162015, Value(((e_74138 - (n3_74136 / 2.0)) * 2.1))); }), get(q2_74133, NM(139), SITE(108998)), Value((k_74137 + e_74138)), Value((less(({ const Value t162016[] = {Value(2.0)}; call(r_74135, undefined, t162016, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2576, undefined, t162014, uint32_t(5)); });
}
} }
if (less(({ const Value t162017[] = {Value(3.0)}; call(r_74135, undefined, t162017, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t162018 = K_74132; ({ const Value t162019[] = {Value(((num(get(q2_74133, NM(78), SITE(108999))) - (n3_74136 / 2.0)) - 1.0)), get(q2_74133, NM(139), SITE(109000)), ({ Obj* t162020 = object(3); copyInto(t162020, ({ const Value t162021 = K_74132; ({ const Value t162022[] = {get(q2_74133, NM(141), SITE(109001))}; invoke(t162021, NM(379), SITE(109002), t162022, uint32_t(1)); }); })); t162020->put(NM(144), (less(({ const Value t162023[] = {Value(4.0)}; call(r_74135, undefined, t162023, uint32_t(1)); }), Value(0.5), 0) ? TX(68) : TX(70))); t162020->put(NM(145), Value(1.0)); Value{t162020}; })}; invoke(t162018, NM(157), SITE(109003), t162019, uint32_t(3)); }); });
}
if (less(({ const Value t162024[] = {Value(5.0)}; call(r_74135, undefined, t162024, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162025 = K_74132; ({ const Value t162026[] = {add(add(get(q2_74133, NM(78), SITE(109004)), Value((n3_74136 / 2.0))), Value(1.0)), get(q2_74133, NM(139), SITE(109005)), ({ Obj* t162027 = object(4); copyInto(t162027, ({ const Value t162028 = K_74132; ({ const Value t162029[] = {add(get(q2_74133, NM(141), SITE(109006)), Value(4.0))}; invoke(t162028, NM(379), SITE(109007), t162029, uint32_t(1)); }); })); t162027->put(NM(144), TX(70)); t162027->put(NM(145), Value((-1.0))); t162027->put(NM(58), TX(949)); Value{t162027}; })}; invoke(t162025, NM(157), SITE(109008), t162026, uint32_t(3)); }); });
}
return undefined;
}
// splitgate 80084
Value w12120(const Call& c) { Globals& G = *now_; (void)c;     Value K_74804 = c[0]; Value i_74805 = c[1]; Value T5_74806 = c[2]; 
Value P15_74807 = ({ const Value t163870[] = {K_74804, T5_74806, Value(1.0), Value(1.0)}; call(G.P0_2589, undefined, t163870, uint32_t(4)); }); const Value t163871 = T5_74806; needObject(t163871); Value r_74808 = get(t163871, NM(158), SITE(110222)); Value st4_74809 = ({ const Value t163872 = T5_74806; ({ const Value t163873[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t163872, NM(270), SITE(110223), t163873, uint32_t(1)); }); }); Value rim4_74810 = ({ const Value t163874 = T5_74806; ({ const Value t163875[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t163874, NM(270), SITE(110224), t163875, uint32_t(1)); }); }); Value black2_74811 = ({ const Value t163876 = T5_74806; ({ const Value t163877[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t163876, NM(270), SITE(110225), t163877, uint32_t(1)); }); }); double n3_74812 = (3.0 + (2.0 * double(i32((num(({ const Value t163878[] = {Value(1.0)}; call(r_74808, undefined, t163878, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t163879 = P15_74807; ({ const Value t163880[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_74809}; invoke(t163879, NM(113), SITE(110226), t163880, uint32_t(5)); }); });
(void)({ const Value t163881 = P15_74807; ({ const Value t163882[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_74810}; invoke(t163881, NM(113), SITE(110227), t163882, uint32_t(5)); }); });
{ double e_74813 = 0.0;
for (; (e_74813 < 8.0); (e_74813 = (e_74813 + 1.0))) {
(void)({ const Value t163884 = P15_74807; ({ const Value t163885[] = {Value(((-23.0) + (e_74813 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_74809}; invoke(t163884, NM(113), SITE(110228), t163885, uint32_t(5)); }); });
} }
for (Walk t163886(listed({listed({Value((-13.0)), Value(n3_74812), Value(0.9)}), listed({Value(13.4), Value((n3_74812 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t163886.next();) { const Value t163887 = listOf(t163886.now()); Value a2_74814 = element(t163887, 0.0); Value k_74815 = element(t163887, 1.0); Value h4_74816 = element(t163887, 2.0);
{
(void)({ const Value t163888 = P15_74807; ({ const Value t163889[] = {Value((num(a2_74814) - (1.8 * num(h4_74816)))), Value(2.3), Value((3.6 * num(h4_74816))), Value((2.4 * num(h4_74816))), ({ const Value t163890 = T5_74806; ({ const Value t163891[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t163890, NM(270), SITE(110229), t163891, uint32_t(1)); }); })}; invoke(t163888, NM(113), SITE(110230), t163889, uint32_t(5)); }); });
double y_74817 = (2.3 + (2.4 * num(h4_74816))); double w_74818 = (3.6 * num(h4_74816));
{ double e_74819 = 0.0;
for (; less(Value(e_74819), k_74815, 0); (e_74819 = (e_74819 + 1.0))) {
{
(void)({ const Value t163893 = P15_74807; ({ const Value t163894[] = {listed({listed({Value((num(a2_74814) - w_74818)), Value(y_74817)}), listed({Value((num(a2_74814) - (w_74818 * 0.7))), Value((y_74817 + 0.5)), Value((num(a2_74814) - (w_74818 * 0.4))), Value(({ double t163895 = y_74817; (t163895 + (1.15 * num(h4_74816))); }))}), listed({add(a2_74814, Value((w_74818 * 0.4))), Value(({ double t163896 = y_74817; (t163896 + (1.15 * num(h4_74816))); }))}), listed({add(a2_74814, Value((w_74818 * 0.7))), Value((y_74817 + 0.5)), add(a2_74814, Value(w_74818)), Value(y_74817)})}), black2_74811}; invoke(t163893, NM(513), SITE(110231), t163894, uint32_t(2)); }); });
(void)(y_74817 = ({ double t163897 = y_74817; (t163897 + (1.7 * num(h4_74816))); }));
(void)(w_74818 = (w_74818 * 0.84));
(void)({ const Value t163898 = P15_74807; ({ const Value t163899[] = {Value((num(a2_74814) - (w_74818 * 0.3))), Value(({ double t163900 = y_74817; (t163900 - (0.6 * num(h4_74816))); })), Value((w_74818 * 0.6)), Value((0.65 * num(h4_74816))), ({ const Value t163901 = T5_74806; ({ const Value t163902[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t163901, NM(270), SITE(110232), t163902, uint32_t(1)); }); }), Value(false)}; invoke(t163898, NM(113), SITE(110233), t163899, uint32_t(6)); }); });
}
} }
(void)({ const Value t163903 = P15_74807; ({ const Value t163904[] = {listed({listed({listed({a2_74814, Value((y_74817 - 0.4))}), listed({a2_74814, Value((y_74817 + 0.8))})})}), ({ const Value t163905 = T5_74806; ({ const Value t163906[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t163905, NM(270), SITE(110234), t163906, uint32_t(1)); }); }), Value(1.4)}; invoke(t163903, NM(276), SITE(110235), t163904, uint32_t(3)); }); });
}
}
for (Walk t163907(listed({Value((-1.0)), Value(1.0)})); t163907.next();) { Value d_74820 = t163907.now();
{
Value g_74821 = ({ const Value t163908 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t163909[] = {Value(function(w12121, "", 1, {d_74820}, 2))}; invoke(t163908, NM(16), SITE(110236), t163909, uint32_t(1)); }); });
(void)({ const Value t163910 = P15_74807; ({ const Value t163911[] = {g_74821, st4_74809}; invoke(t163910, NM(275), SITE(110237), t163911, uint32_t(2)); }); });
(void)({ const Value t163912 = P15_74807; ({ const Value t163913[] = {listed({listed({listed({Value((num(d_74820) * 1.1)), Value(7.9)}), listed({Value((num(d_74820) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_74820) * 1.1)), Value(6.4)}), listed({Value((num(d_74820) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_74820) * 1.1)), Value(4.7)}), listed({Value((num(d_74820) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_74820) * 1.1)), Value(2.8)}), listed({Value((num(d_74820) * 4.7)), Value(2.8)})})}), rim4_74810, Value(Jmax(1.0, (0.16 * num(get(T5_74806, NM(265), SITE(110238))))))}; invoke(t163912, NM(276), SITE(110239), t163913, uint32_t(3)); }); });
(void)({ const Value t163914 = P15_74807; ({ const Value t163915[] = {listed({listed({listed({Value((num(d_74820) * 7.6)), Value(0.0)}), listed({Value((num(d_74820) * 7.6)), Value(5.0)})})}), ({ const Value t163916 = T5_74806; ({ const Value t163917[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t163916, NM(270), SITE(110240), t163917, uint32_t(1)); }); }), Value(1.1)}; invoke(t163914, NM(276), SITE(110241), t163915, uint32_t(3)); }); });
(void)({ const Value t163918 = P15_74807; ({ const Value t163919[] = {listed({listed({Value(((num(d_74820) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_74820) * 7.6)), Value(5.7)}), listed({Value(((num(d_74820) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t163920 = T5_74806; ({ const Value t163921[] = {(less(d_74820, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t163920, NM(270), SITE(110242), t163921, uint32_t(1)); }); })}; invoke(t163918, NM(275), SITE(110243), t163919, uint32_t(2)); }); });
}
}
(void)({ const Value t163922 = P15_74807; ({ const Value t163923[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t163924 = T5_74806; ({ const Value t163925[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t163924, NM(270), SITE(110244), t163925, uint32_t(1)); }); })}; invoke(t163922, NM(275), SITE(110245), t163923, uint32_t(2)); }); });
if (less(get(T5_74806, NM(265), SITE(110246)), Value(3.0), 1)) {
{
(void)({ const Value t163926 = K_74804; ({ const Value t163927[] = {Value((num(get(i_74805, NM(78), SITE(110247))) - 1.0)), Value((num(get(i_74805, NM(139), SITE(110248))) - 1.5)), ({ Obj* t163928 = object(4); copyInto(t163928, ({ const Value t163929 = K_74804; ({ const Value t163930[] = {get(i_74805, NM(137), SITE(110249))}; invoke(t163929, NM(379), SITE(110250), t163930, uint32_t(1)); }); })); t163928->put(NM(92), TX(8235)); t163928->put(NM(98), TX(8236)); t163928->put(NM(145), Value(1.0)); Value{t163928}; })}; invoke(t163926, NM(157), SITE(110251), t163927, uint32_t(3)); }); });
(void)({ const Value t163931 = K_74804; ({ const Value t163932[] = {add(get(i_74805, NM(78), SITE(110252)), Value(7.0)), Value((num(get(i_74805, NM(139), SITE(110253))) - 1.5)), ({ Obj* t163933 = object(3); copyInto(t163933, ({ const Value t163934 = K_74804; ({ const Value t163935[] = {add(get(i_74805, NM(137), SITE(110254)), Value(1.0))}; invoke(t163934, NM(379), SITE(110255), t163935, uint32_t(1)); }); })); t163933->put(NM(145), Value((-1.0))); t163933->put(NM(58), TX(950)); Value{t163933}; })}; invoke(t163931, NM(157), SITE(110256), t163932, uint32_t(3)); }); });
}
}
if (less(get(get(K_74804, NM(192), SITE(110257)), NM(224), SITE(110258)), Value(0.01), 1)) {
(void)({ const Value t163936[] = {K_74804, P15_74807, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM15_2586, Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t163936, uint32_t(6)); });
}
return undefined;
}
// tukrank 80826
Value w12184(const Call& c) { Globals& G = *now_; (void)c;     Value K_75355 = c[0]; Value q2_75356 = c[1]; Value T5_75357 = c[2]; 
double n3_75358 = (3.0 + double(i32((num(({ const Value t165517 = T5_75357; ({ const Value t165518[] = {Value(1.0)}; invoke(t165517, NM(158), SITE(111221), t165518, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_75359 = 0.0;
for (; (e_75359 < n3_75358); (e_75359 = (e_75359 + 1.0))) {
(void)({ const Value t165520 = K_75355; ({ const Value t165521[] = {made(SHAPE(504), {TX(2077), ({ Value t165522 = get(q2_75356, NM(141), SITE(111222)); add(t165522, Value(e_75359)); }), ({ Value t165523 = get(q2_75356, NM(78), SITE(111223)); add(t165523, Value(((e_75359 - (n3_75358 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t165525 = listed({TX(8180), TX(8192), TX(8193), TX(8191), TX(8246)}); element(t165525, Jmod(double(i32(num(({ Value t165524 = get(q2_75356, NM(141), SITE(111224)); add(t165524, Value(e_75359)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_75356, NM(139), SITE(111225)), ({ const Value t165526[] = {K_75355, q2_75356}; call(G.verge3_2615, undefined, t165526, uint32_t(2)); })}; invoke(t165520, NM(1513), SITE(111226), t165521, uint32_t(3)); }); });
} }
(void)({ const Value t165527 = K_75355; ({ const Value t165528[] = {Value(((num(get(q2_75356, NM(78), SITE(111227))) - (n3_75358 * 2.4)) - 1.0)), get(q2_75356, NM(139), SITE(111228)), ({ Obj* t165529 = object(4); copyInto(t165529, ({ const Value t165530 = K_75355; ({ const Value t165531[] = {get(q2_75356, NM(141), SITE(111229))}; invoke(t165530, NM(379), SITE(111230), t165531, uint32_t(1)); }); })); t165529->put(NM(144), TX(1197)); t165529->put(NM(718), TX(1375)); t165529->put(NM(145), Value(1.0)); Value{t165529}; })}; invoke(t165527, NM(157), SITE(111231), t165528, uint32_t(3)); }); });
(void)({ const Value t165532 = K_75355; ({ const Value t165533[] = {Value(((num(get(q2_75356, NM(78), SITE(111232))) - (n3_75358 * 2.4)) - 2.6)), get(q2_75356, NM(139), SITE(111233)), ({ Obj* t165534 = object(3); copyInto(t165534, ({ const Value t165535 = K_75355; ({ const Value t165536[] = {add(get(q2_75356, NM(141), SITE(111234)), Value(1.0))}; invoke(t165535, NM(379), SITE(111235), t165536, uint32_t(1)); }); })); t165534->put(NM(144), TX(68)); t165534->put(NM(145), Value(1.0)); Value{t165534}; })}; invoke(t165532, NM(157), SITE(111236), t165533, uint32_t(3)); }); });
return undefined;
}
// S8 80887
Value w12189(const Call& c) { (void)c;     Value w_75411 = c[0]; Value d_75412 = c[1]; Value h4_75413 = c[2]; Value at15_75414 = c[3]; Value m3_75415 = restArgs(c, 4); 
return made(SHAPE(1850), {listed({w_75411, d_75412, h4_75413}), at15_75414, m3_75415});
}
// cloth 82113
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value K_76025 = c[0]; Value X_76026 = c[1]; Value z_76027 = c[2]; Value dir_76028 = c[3]; Value l_76029 = c[4]; Value col_76030 = c[5]; Value ink2_76031 = c[6]; 
const Value t167478 = listOf(({ const Value t167477[] = {K_76025, X_76026, z_76027}; call(G.foot4_2560, undefined, t167477, uint32_t(3)); })); Value x_76032 = element(t167478, 0.0); Value y_76033 = element(t167478, 1.0); Value m3_76034 = element(t167478, 2.0); Value P15_76035 = ({ const Value t167479[] = {K_76025, x_76032, y_76033, m3_76034, ({ const Value t167480 = ink2_76031; truthy(t167480) ? t167480 : get(K_76025, NM(269), SITE(112334)); }), dir_76028}; call(G.pen5_2513, undefined, t167479, uint32_t(6)); });
(void)({ const double t167481 = 0.8; set(get(K_76025, NM(160), SITE(112335)), NM(183), Value(t167481), SITE(112336)); t167481; });
(void)({ const Value t167482 = P15_76035; ({ const Value t167483[] = {l_76029, ({ const Value t167484 = K_76025; ({ const Value t167485[] = {({ const Value t167486 = K_76025; ({ const Value t167487[] = {({ const Value t167488 = K_76025; ({ const Value t167489[] = {z_76027, ({ const Value t167490 = get(K_76025, NM(192), SITE(112337)); ({ const Value t167491[] = {col_76030}; invoke(t167490, NM(297), SITE(112338), t167491, uint32_t(1)); }); })}; invoke(t167488, NM(313), SITE(112339), t167489, uint32_t(2)); }); }), get(get(K_76025, NM(192), SITE(112340)), NM(79), SITE(112341)), Value((0.3 * num(get(get(K_76025, NM(192), SITE(112342)), NM(224), SITE(112343)))))}; invoke(t167486, NM(264), SITE(112344), t167487, uint32_t(3)); }); })}; invoke(t167484, NM(263), SITE(112345), t167485, uint32_t(1)); }); })}; invoke(t167482, NM(275), SITE(112346), t167483, uint32_t(2)); }); });
return P15_76035;
}
// function 82460
Value w12340(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76362 = c.fn->held_()[0]; const Value b_76363 = c.fn->held_()[1]; const Value most2_76364 = c.fn->held_()[2];  Value d_76365 = c[0]; 
return ({ const Value t168139[] = {a2_76362, b_76363, Value((num(({ const Value t168140[] = {d_76365}; call(G.rainNorth_2682, undefined, t168140, uint32_t(1)); })) * num(most2_76364)))}; call(G.rgb6_2662, undefined, t168139, uint32_t(3)); });
}
// species 84652
Value w12493(const Call& c) { (void)c;     Value r_76772 = c[0]; 
return (less(r_76772, Value(0.4), 0) ? listed({TX(7665), Value(7.0), Value(13.0)}) : (less(r_76772, Value(0.7), 0) ? listed({TX(1368), Value(2.6), Value(4.4)}) : listed({TX(8377), Value(7.0), Value(13.0)})));
}
// baldcypress 85172
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76890 = c[0]; 
Value bark2_76891 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_76892 = listed({bark2_76891});
{ double i_76894 = 0.0;
for (; (i_76894 < 9.0); (i_76894 = (i_76894 + 1.0))) {
{
double y_76895 = (0.42 + ((0.5 * i_76894) / 8.0)); double d_76896 = (truthy(double(i32(i_76894) & i32(1.0))) ? 1.0 : (-1.0)); double w_76897 = ({ double t169224 = (0.17 - ((0.1 * i_76894) / 8.0)); (t169224 * (0.6 + (0.6 * num(({ const Value t169223[] = {s2_76890, Value(i_76894)}; call(G.hash_260, undefined, t169223, uint32_t(2)); }))))); });
(void)({ const Value t169225 = m3_76892; ({ const Value t169226[] = {({ const Value t169227[] = {Value(0.0), Value((y_76895 - 0.02)), Value((d_76896 * w_76897)), Value((y_76895 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2524, undefined, t169227, uint32_t(6)); })}; invoke(t169225, NM(2), SITE(113354), t169226, uint32_t(1)); }); });
(void)({ const Value t169228 = m3_76892; ({ const Value t169229[] = {({ const Value t169230[] = {Value(({ double t169231 = (num(s2_76890) * 9.0); (t169231 + i_76894); })), Value(((d_76896 * w_76897) * 0.8)), Value((y_76895 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2527, undefined, t169230, uint32_t(7)); })}; invoke(t169228, NM(2), SITE(113355), t169229, uint32_t(1)); }); });
if (less(({ const Value t169232[] = {s2_76890, Value(i_76894), Value(4.0)}; call(G.hash_260, undefined, t169232, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t169233 = m3_76892; ({ const Value t169234[] = {listed({listed({Value((((d_76896 * w_76897) * 0.7) - 0.01)), Value((y_76895 + 0.01))}), listed({Value(((d_76896 * w_76897) * 0.7)), Value((y_76895 - 0.1))}), listed({Value((((d_76896 * w_76897) * 0.7) + 0.01)), Value((y_76895 + 0.01))})})}; invoke(t169233, NM(2), SITE(113356), t169234, uint32_t(1)); }); });
}
}
} }
for (Walk t169235(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t169235.next();) { Value x_76898 = t169235.now();
(void)({ const Value t169236 = m3_76892; ({ const Value t169237[] = {listed({listed({Value((num(x_76898) - 0.012)), Value(0.0)}), listed({Value((num(x_76898) - 0.004)), Value(0.05)}), listed({add(x_76898, Value(0.005)), Value(0.05)}), listed({add(x_76898, Value(0.012)), Value(0.0)})})}; invoke(t169236, NM(2), SITE(113357), t169237, uint32_t(1)); }); });
}
Value g_76893 = ({ const Value t169238[] = {m3_76892}; call(G.many3_2523, undefined, t169238, uint32_t(1)); });
(void)({ const Value t169239 = bark2_76891; set(g_76893, NM(230), t169239, SITE(113358)); t169239; });
(void)({ const double t169240 = 14.0; set(g_76893, NM(1459), Value(t169240), SITE(113359)); t169240; });
(void)({ const Value t169241 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_76893, NM(363), t169241, SITE(113360)); t169241; });
return g_76893;
}
// lounger 86505
Value w12618(const Call& c) { (void)c;     Value P15_77568 = c[0]; Value a2_77569 = c[1]; Value col_77570 = c[2]; Value up6_77571 = c[3]; 
(void)({ const Value t171431 = P15_77568; ({ const Value t171432[] = {listed({listed({listed({Value((num(a2_77569) - 0.9)), Value(0.28)}), listed({add(a2_77569, Value(0.3)), Value(0.3)}), listed({add(a2_77569, Value(0.9)), Value((truthy(up6_77571) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_77569) - 0.7)), Value(0.0)}), listed({Value((num(a2_77569) - 0.7)), Value(0.28)})}), listed({listed({add(a2_77569, Value(0.3)), Value(0.0)}), listed({add(a2_77569, Value(0.3)), Value(0.3)})})}), col_77570, Value(Jmax(1.1, (0.1 * num(get(P15_77568, NM(265), SITE(114603))))))}; invoke(t171431, NM(276), SITE(114604), t171432, uint32_t(3)); }); });
return undefined;
}
// strollers 86588
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K_77640 = c[0]; Value q2_77641 = c[1]; Value T5_77642 = c[2]; 
const Value t171619 = T5_77642; needObject(t171619); Value r_77643 = get(t171619, NM(158), SITE(114711)); const Value t171623 = listOf(({ const Value t171620[] = {({ Value t171622 = get(K_77640, NM(154), SITE(114712)); add(t171622, Value((num(({ const Value t171621[] = {Value(2.0)}; call(r_77643, undefined, t171621, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2791, undefined, t171620, uint32_t(3)); })); Value at15_77644 = element(t171623, 0.0); Value dir_77645 = element(t171623, 1.0); double u_77646 = (num(at15_77644) * num(dir_77645)); double k_77647 = double(i32(num(get(q2_77641, NM(141), SITE(114713)))) & i32(63.0)); bool onsand_77648 = less(get(q2_77641, NM(139), SITE(114714)), Value(60.0), 1);
if (onsand_77648) {
{
(void)({ const Value t171624[] = {K_77640, ({ Value t171625 = get(q2_77641, NM(78), SITE(114715)); add(t171625, Value((num(dir_77645) * u_77646))); }), get(q2_77641, NM(139), SITE(114716)), Value(k_77647), made(SHAPE(1297), {dir_77645, Value((((num(get(K_77640, NM(154), SITE(114717))) * 1.15) + k_77647) * 4.6))})}; call(G.swim_2765, undefined, t171624, uint32_t(5)); });
(void)({ const Value t171626[] = {K_77640, ({ Value t171627 = add(get(q2_77641, NM(78), SITE(114718)), Value(0.8)); add(t171627, Value((num(dir_77645) * u_77646))); }), Value((num(get(q2_77641, NM(139), SITE(114719))) - 0.2)), Value((k_77647 + 5.0)), made(SHAPE(1875), {dir_77645, Value(0.97), Value(((((num(get(K_77640, NM(154), SITE(114720))) * 1.15) + k_77647) + 5.0) * 4.6))})}; call(G.swim_2765, undefined, t171626, uint32_t(5)); });
}
} else {
{
(void)({ const Value t171628[] = {K_77640, get(q2_77641, NM(78), SITE(114721)), get(q2_77641, NM(139), SITE(114722)), Value(k_77647), dir_77645, Value(u_77646)}; call(G.walk2_2764, undefined, t171628, uint32_t(6)); });
(void)({ const Value t171629[] = {K_77640, add(get(q2_77641, NM(78), SITE(114723)), Value(0.8)), Value((num(get(q2_77641, NM(139), SITE(114724))) - 0.2)), Value((k_77647 + 5.0)), dir_77645, Value(u_77646), made(SHAPE(1834), {Value(2.0), TX(8263)})}; call(G.walk2_2764, undefined, t171629, uint32_t(7)); });
}
}
if (less(({ const Value t171630[] = {Value(3.0)}; call(r_77643, undefined, t171630, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t171631 = K_77640; ({ const Value t171632[] = {TX(841), ({ Value t171633 = get(q2_77641, NM(78), SITE(114725)); add(t171633, Value((num(dir_77645) * (u_77646 + 1.8)))); }), Value((num(get(q2_77641, NM(139), SITE(114726))) - 0.3)), made(SHAPE(1671), {dir_77645, Value((num(get(K_77640, NM(154), SITE(114727))) * 8.0)), element(listed({TX(2056), TX(8461), TX(7896)}), Jmod(k_77647, 3.0))})}; invoke(t171631, NM(1087), SITE(114728), t171632, uint32_t(4)); }); });
}
return undefined;
}
// tarpon 86770
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value K_77799 = c[0]; Value q2_77800 = c[1]; Value T5_77801 = c[2]; 
double t_77802 = Jmod(num(({ double t172017 = (num(get(K_77799, NM(154), SITE(115005))) * 0.16); add(Value(t172017), ({ const Value t172015 = T5_77801; ({ const Value t172016[] = {Value(1.0)}; invoke(t172015, NM(158), SITE(115006), t172016, uint32_t(1)); }); })); })), 1.0); double u_77803 = (t_77802 / 0.13);
if ((u_77803 > 1.0)) {
return undefined;
}
Value z_77804 = get(q2_77800, NM(139), SITE(115007)); double m3_77805 = ({ Value t172018 = get(K_77799, NM(202), SITE(115008)); (num(t172018) / num(add(z_77804, get(K_77799, NM(314), SITE(115009))))); }); const Value t172019 = K_77799; needObject(t172019); Value c2_77806 = get(t172019, NM(160), SITE(115010)); Value x_77807 = ({ const Value t172020 = K_77799; ({ const Value t172021[] = {add(get(q2_77800, NM(78), SITE(115011)), Value((u_77803 * 2.0))), z_77804}; invoke(t172020, NM(323), SITE(115012), t172021, uint32_t(2)); }); }); Value y_77808 = ({ const Value t172022 = K_77799; ({ const Value t172023[] = {Value(0.0), z_77804}; invoke(t172022, NM(324), SITE(115013), t172023, uint32_t(2)); }); });
(void)({ const Value t172024 = c2_77806; invoke(t172024, NM(35), SITE(115014), nullptr, uint32_t(0)); });
(void)({ const Value t172025 = c2_77806; invoke(t172025, NM(180), SITE(115015), nullptr, uint32_t(0)); });
(void)({ const Value t172026 = c2_77806; ({ const Value t172027[] = {Value((num(x_77807) - 60.0)), Value((num(y_77808) - 90.0)), Value(120.0), Value(90.0)}; invoke(t172026, NM(245), SITE(115016), t172027, uint32_t(4)); }); });
(void)({ const Value t172028 = c2_77806; invoke(t172028, NM(317), SITE(115017), nullptr, uint32_t(0)); });
(void)({ const Value t172029 = c2_77806; ({ const Value t172030[] = {x_77807, Value((num(y_77808) - (((std::sin((M_PI * u_77803)) * 1.7) - 0.3) * m3_77805)))}; invoke(t172029, NM(201), SITE(115018), t172030, uint32_t(2)); }); });
(void)({ const Value t172031 = c2_77806; ({ const Value t172032[] = {Value(((-1.1) * std::cos((M_PI * u_77803))))}; invoke(t172031, NM(650), SITE(115019), t172032, uint32_t(1)); }); });
Value P15_77809 = ({ const Value t172033[] = {K_77799, Value(0.0), Value(0.0), Value(m3_77805), get(T5_77801, NM(269), SITE(115020))}; call(G.pen5_2513, undefined, t172033, uint32_t(5)); });
(void)({ const Value t172034 = P15_77809; ({ const Value t172035[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t172036 = T5_77801; ({ const Value t172037[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t172036, NM(182), SITE(115021), t172037, uint32_t(1)); }); })}; invoke(t172034, NM(513), SITE(115022), t172035, uint32_t(2)); }); });
(void)({ const Value t172038 = c2_77806; invoke(t172038, NM(40), SITE(115023), nullptr, uint32_t(0)); });
(void)({ Value t172042 = get(K_77799, NM(160), SITE(115027)); ({ const Value t172041 = ({ const Value t172039 = K_77799; ({ const Value t172040[] = {G.WHITE16_2747, Value((0.5 * num(get(get(K_77799, NM(192), SITE(115024)), NM(293), SITE(115025)))))}; invoke(t172039, NM(263), SITE(115026), t172040, uint32_t(2)); }); }); set(t172042, NM(27), t172041, SITE(115028)); t172041; }); });
(void)({ const Value t172043 = get(K_77799, NM(160), SITE(115029)); ({ const Value t172044[] = {Value((num(x_77807) - m3_77805)), Value((num(y_77808) - 1.0)), Value((2.0 * m3_77805)), Value(1.4)}; invoke(t172043, NM(46), SITE(115030), t172044, uint32_t(4)); }); });
return undefined;
}
// mailbox 86850
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value K_77856 = c[0]; Value q2_77857 = c[1]; Value T5_77858 = c[2]; 
Value P15_77859 = ({ const Value t172200[] = {K_77856, T5_77858}; call(G.small6_2759, undefined, t172200, uint32_t(2)); }); Value f3_77860 = get(T5_77858, NM(182), SITE(115127)); double k_77861 = (truthy(({ const Value t172207 = get(({ Value t172205 = get(K_77856, NM(400), SITE(115130)); element(t172205, get(K_77856, NM(401), SITE(115131))); }), NM(488), SITE(115132)); truthy(t172207) ? t172207 : get(({ Value t172206 = get(K_77856, NM(400), SITE(115133)); element(t172206, get(K_77856, NM(401), SITE(115134))); }), NM(3115), SITE(115135)); })) ? double(i32((num(({ const Value t172201 = T5_77858; ({ const Value t172202[] = {Value(1.0)}; invoke(t172201, NM(158), SITE(115128), t172202, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t172203 = T5_77858; ({ const Value t172204[] = {Value(1.0)}; invoke(t172203, NM(158), SITE(115129), t172204, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t172208 = P15_77859; ({ const Value t172209[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t172210[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_77860, undefined, t172210, uint32_t(1)); }), Value(1.8)}; invoke(t172208, NM(276), SITE(115136), t172209, uint32_t(3)); }); });
if ((k_77861 == 0.0)) {
{
Value g_77862 = ({ const Value t172211[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_77860, undefined, t172211, uint32_t(1)); });
(void)({ const Value t172212 = P15_77859; ({ const Value t172213[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_77862}; invoke(t172212, NM(275), SITE(115137), t172213, uint32_t(2)); }); });
(void)({ const Value t172214 = P15_77859; ({ const Value t172215[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_77862}; invoke(t172214, NM(513), SITE(115138), t172215, uint32_t(2)); }); });
(void)({ const Value t172216 = P15_77859; ({ const Value t172217[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t172218 = K_77856; ({ const Value t172219[] = {G.BLACK14_2749}; invoke(t172218, NM(263), SITE(115139), t172219, uint32_t(1)); }); }), Value(false)}; invoke(t172216, NM(262), SITE(115140), t172217, uint32_t(5)); }); });
}
} else {
if ((k_77861 == 1.0)) {
{
(void)({ const Value t172220 = P15_77859; ({ const Value t172221[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t172222[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_77860, undefined, t172222, uint32_t(1)); })}; invoke(t172220, NM(262), SITE(115141), t172221, uint32_t(4)); }); });
(void)({ const Value t172223 = P15_77859; ({ const Value t172224[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t172225[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_77860, undefined, t172225, uint32_t(1)); })}; invoke(t172223, NM(275), SITE(115142), t172224, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t172226 = P15_77859; ({ const Value t172227[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t172228[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_77860, undefined, t172228, uint32_t(1)); })}; invoke(t172226, NM(513), SITE(115143), t172227, uint32_t(2)); }); });
(void)({ const Value t172229 = P15_77859; ({ const Value t172230[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t172231[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_77860, undefined, t172231, uint32_t(1)); }), Value(false)}; invoke(t172229, NM(113), SITE(115144), t172230, uint32_t(6)); }); });
}
}
}
return undefined;
}
// panther 86947
Value w12669(const Call& c) { Globals& G = *now_; (void)c;     Value K_77939 = c[0]; Value q2_77940 = c[1]; Value T5_77941 = c[2]; 
const Value t172439 = listOf(({ const Value t172435[] = {({ Value t172438 = get(K_77939, NM(154), SITE(115289)); add(t172438, Value((60.0 * num(({ const Value t172436 = T5_77941; ({ const Value t172437[] = {Value(1.0)}; invoke(t172436, NM(158), SITE(115290), t172437, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2791, undefined, t172435, uint32_t(3)); })); Value at15_77942 = element(t172439, 0.0); Value dir_77943 = element(t172439, 1.0);
(void)({ const Value t172440 = K_77939; ({ const Value t172441[] = {TX(8496), add(get(q2_77940, NM(78), SITE(115291)), at15_77942), get(q2_77940, NM(139), SITE(115292)), made(SHAPE(1884), {dir_77943, Value((num(get(K_77939, NM(154), SITE(115293))) * 5.0)), TX(8497), Value(0.2)})}; invoke(t172440, NM(1087), SITE(115294), t172441, uint32_t(4)); }); });
return undefined;
}
// trainingtrack 88631
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value K_78606 = c[0]; Value i_78607 = c[1]; Value T5_78608 = c[2]; 
Value P15_78609 = ({ const Value t174391[] = {K_78606, T5_78608}; call(G.P04_2822, undefined, t174391, uint32_t(2)); }); const Value t174392 = T5_78608; needObject(t174392); Value mat5_78610 = get(t174392, NM(270), SITE(116405)); Value r_78611 = get(t174392, NM(158), SITE(116406));
(void)({ const Value t174393 = P15_78609; ({ const Value t174394[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t174395[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_78610, undefined, t174395, uint32_t(1)); }), Value(false)}; invoke(t174393, NM(275), SITE(116407), t174394, uint32_t(3)); }); });
Value w_78612 = ({ const Value t174396[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_78610, undefined, t174396, uint32_t(1)); });
(void)({ const Value t174397 = P15_78609; ({ const Value t174398[] = {({ Arr* t174399 = array(2); t174399->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t174399, ({ const Value t174400[] = {P15_78609, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2862, undefined, t174400, uint32_t(6)); })); Value{t174399}; }), w_78612, Value(1.1)}; invoke(t174397, NM(276), SITE(116408), t174398, uint32_t(3)); }); });
{ double e_78614 = 0.0;
for (; (e_78614 < 5.0); (e_78614 = (e_78614 + 1.0))) {
{
double x_78615 = ((-80.0) + (e_78614 * 40.0));
(void)({ const Value t174402 = P15_78609; ({ const Value t174403[] = {Value((x_78615 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_78612}; invoke(t174402, NM(113), SITE(116409), t174403, uint32_t(5)); }); });
(void)({ const Value t174404 = P15_78609; ({ const Value t174405[] = {Value((x_78615 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t174406[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_78610, undefined, t174406, uint32_t(1)); }), Value(false)}; invoke(t174404, NM(113), SITE(116410), t174405, uint32_t(6)); }); });
(void)({ const Value t174407 = P15_78609; ({ const Value t174408[] = {Value((x_78615 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t174409[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_78610, undefined, t174409, uint32_t(1)); }), Value(false)}; invoke(t174407, NM(113), SITE(116411), t174408, uint32_t(6)); }); });
}
} }
(void)({ const Value t174410 = P15_78609; ({ const Value t174411[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t174412[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_78610, undefined, t174412, uint32_t(1)); })}; invoke(t174410, NM(113), SITE(116412), t174411, uint32_t(5)); }); });
(void)({ const Value t174413 = P15_78609; ({ const Value t174414[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_78612, Value(1.3)}; invoke(t174413, NM(276), SITE(116413), t174414, uint32_t(3)); }); });
(void)({ const Value t174415 = P15_78609; ({ const Value t174416[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t174417[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_78610, undefined, t174417, uint32_t(1)); })}; invoke(t174415, NM(275), SITE(116414), t174416, uint32_t(2)); }); });
{ double e_78616 = 0.0;
for (; (e_78616 < 3.0); (e_78616 = (e_78616 + 1.0))) {
(void)({ const Value t174419[] = {K_78606, P15_78609, Value(((-12.4) + (e_78616 * 2.6))), Value(5.4), ({ const Value t174420[] = {({ Value t174422 = G.SHADE_2754; element(t174422, Jmod(num(({ Value t174421 = get(i_78607, NM(137), SITE(116415)); add(t174421, Value(e_78616)); })), 6.0)); })}; call(mat5_78610, undefined, t174420, uint32_t(1)); }), ({ const Value t174423[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78610, undefined, t174423, uint32_t(1)); }), Value(0.0)}; call(G.body_2832, undefined, t174419, uint32_t(7)); });
} }
bool early2_78613 = (less(get(get(K_78606, NM(152), SITE(116416)), NM(153), SITE(116417)), Value(6.0), 1) && less(get(get(K_78606, NM(152), SITE(116418)), NM(153), SITE(116419)), Value(12.5), 0));
if ((early2_78613 || (less(get(get(K_78606, NM(152), SITE(116420)), NM(153), SITE(116421)), Value(17.0), 0) && less(get(get(K_78606, NM(152), SITE(116422)), NM(153), SITE(116423)), Value(14.0), 1)))) {
{
Value t_78617 = ({ Value t174425 = get(K_78606, NM(154), SITE(116424)); add(t174425, Value((num(({ const Value t174424[] = {Value(1.0)}; call(r_78611, undefined, t174424, uint32_t(1)); })) * 50.0))); });
{ double e_78618 = 2.0;
for (; (e_78618 >= 0.0); (e_78618 = (e_78618 - 1.0))) {
{
const Value t174428 = listOf(({ const Value t174427[] = {Value((num(t_78617) - (e_78618 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2311, undefined, t174427, uint32_t(4)); })); Value u_78619 = element(t174428, 0.0); Value off3_78620 = element(t174428, 1.0); Value h4_78621 = element(t174428, 2.0);
(void)({ Value t174433 = add(get(i_78607, NM(78), SITE(116425)), u_78619); double t174434 = ({ double t174430 = ({ double t174429 = (num(get(i_78607, NM(139), SITE(116426))) - 3.0); (t174429 - (e_78618 * 1.1)); }); (t174430 + (num(off3_78620) * 0.4)); }); Value t174435 = ({ Value t174431 = get(i_78607, NM(137), SITE(116427)); add(t174431, Value(e_78618)); }); double t174436 = (less(h4_78621, Value(0.0), 0) ? (-1.0) : 1.0); f3135(K_78606, t174433, Value(t174434), t174435, t174436, ({ double t174432 = ((num(t_78617) * 12.0) * 0.55); (t174432 + e_78618); }), T5_78608, true); });
}
} }
}
}
(void)({ const Value t174437 = P15_78609; ({ const Value t174438[] = {({ Arr* t174439 = array(2); t174439->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t174439, ({ const Value t174440[] = {P15_78609, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2862, undefined, t174440, uint32_t(6)); })); Value{t174439}; }), w_78612, Value(1.1)}; invoke(t174437, NM(276), SITE(116428), t174438, uint32_t(3)); }); });
return undefined;
}
// padrow 89109
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value K_78963 = c[0]; Value i_78964 = c[1]; Value T5_78965 = c[2]; 
Value P15_78966 = ({ const Value t175576[] = {K_78963, T5_78965}; call(G.P04_2822, undefined, t175576, uint32_t(2)); }); const Value t175577 = T5_78965; needObject(t175577); Value mat5_78967 = get(t175577, NM(270), SITE(117010)); Value m3_78968 = get(t175577, NM(265), SITE(117011)); Value r_78969 = get(t175577, NM(158), SITE(117012)); Value st4_78970 = ({ const Value t175578[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_78967, undefined, t175578, uint32_t(1)); }); Value con_78971 = ({ const Value t175579[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_78967, undefined, t175579, uint32_t(1)); });
for (Walk t175580(listed({Value((-150.0)), Value(60.0)})); t175580.next();) { Value x_78972 = t175580.now();
{
(void)({ const Value t175581 = P15_78966; ({ const Value t175582[] = {listed({listed({Value((num(x_78972) - 70.0)), Value(0.0)}), listed({Value((num(x_78972) - 30.0)), Value(11.0)}), listed({add(x_78972, Value(30.0)), Value(11.0)}), listed({add(x_78972, Value(56.0)), Value(0.0)})}), con_78971}; invoke(t175581, NM(275), SITE(117013), t175582, uint32_t(2)); }); });
(void)({ const Value t175583 = P15_78966; ({ const Value t175584[] = {listed({listed({listed({Value((num(x_78972) - 34.0)), Value(6.0)}), listed({Value((num(x_78972) - 34.0)), Value(150.0)})}), listed({listed({add(x_78972, Value(34.0)), Value(6.0)}), listed({add(x_78972, Value(34.0)), Value(150.0)})}), listed({listed({x_78972, Value((150.0 * 0.6))}), listed({x_78972, Value(11.0)})})}), st4_78970, Value(Jmax(1.1, (1.3 * num(m3_78968))))}; invoke(t175583, NM(276), SITE(117014), t175584, uint32_t(3)); }); });
(void)({ const Value t175585 = P15_78966; ({ const Value t175586[] = {listed({listed({listed({Value((num(x_78972) - 34.0)), Value(150.0)}), listed({x_78972, Value((160.0 * 0.75))}), listed({add(x_78972, Value(34.0)), Value(150.0)})})}), st4_78970, Value(0.7)}; invoke(t175585, NM(276), SITE(117015), t175586, uint32_t(3)); }); });
(void)({ const Value t175587 = P15_78966; ({ const Value t175588[] = {({ Arr* t175589 = array(3); t175589->push(listed({listed({Value((num(x_78972) - 12.0)), Value(11.0)}), listed({Value((num(x_78972) - 12.0)), Value(92.0)})})); t175589->push(listed({listed({Value((num(x_78972) - 4.0)), Value(11.0)}), listed({Value((num(x_78972) - 4.0)), Value(92.0)})})); spread(t175589, ({ const Value t175590 = global(NM(175), SITE(117016)); ({ const Value t175591[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12825, "", 2, {x_78972}, 2))}; invoke(t175590, NM(131), SITE(117017), t175591, uint32_t(2)); }); })); Value{t175589}; }), st4_78970, Value(Jmax(1.0, (0.9 * num(m3_78968))))}; invoke(t175587, NM(276), SITE(117018), t175588, uint32_t(3)); }); });
if (({ bool t175592 = less(x_78972, Value(0.0), 0); (t175592 == !!truthy(double(i32(num(get(i_78964, NM(137), SITE(117019)))) & i32(1.0)))); })) {
{
(void)({ const Value t175593 = P15_78966; ({ const Value t175594[] = {listed({listed({add(x_78972, Value(1.0)), Value(12.0)}), listed({add(x_78972, Value(1.0)), Value(66.0)}), listed({add(x_78972, Value(3.0)), Value(74.0)}), listed({add(x_78972, Value(5.0)), Value(66.0)}), listed({add(x_78972, Value(5.0)), Value(12.0)})}), ({ const Value t175595[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78967, undefined, t175595, uint32_t(1)); })}; invoke(t175593, NM(275), SITE(117020), t175594, uint32_t(2)); }); });
(void)({ const Value t175596 = P15_78966; ({ const Value t175597[] = {add(x_78972, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t175598[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_78967, undefined, t175598, uint32_t(1)); }), Value(false)}; invoke(t175596, NM(113), SITE(117021), t175597, uint32_t(6)); }); });
}
}
(void)({ const Value t175599 = P15_78966; ({ const Value t175600[] = {listed({listed({listed({add(x_78972, Value(62.0)), Value(0.0)}), listed({add(x_78972, Value(62.0)), Value(74.0)})}), listed({listed({add(x_78972, Value(74.0)), Value(0.0)}), listed({add(x_78972, Value(74.0)), Value(74.0)})})}), st4_78970, Value(Jmax(1.0, num(m3_78968)))}; invoke(t175599, NM(276), SITE(117022), t175600, uint32_t(3)); }); });
(void)({ const Value t175601 = P15_78966; ({ const Value t175602[] = {listed({listed({add(x_78972, Value(56.0)), Value(76.0)}), listed({add(x_78972, Value(58.0)), Value(92.0), add(x_78972, Value(68.0)), Value(92.0)}), listed({add(x_78972, Value(78.0)), Value(92.0), add(x_78972, Value(80.0)), Value(76.0)}), listed({add(x_78972, Value(68.0)), Value(70.0), add(x_78972, Value(56.0)), Value(76.0)})}), ({ const Value t175603[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_78967, undefined, t175603, uint32_t(1)); })}; invoke(t175601, NM(513), SITE(117023), t175602, uint32_t(2)); }); });
if (less(get(get(K_78963, NM(192), SITE(117024)), NM(224), SITE(117025)), Value(0.01), 1)) {
(void)({ const Value t175604[] = {K_78963, ({ const Value t175605 = P15_78966; ({ const Value t175606[] = {x_78972}; invoke(t175605, NM(114), SITE(117026), t175606, uint32_t(1)); }); }), ({ const Value t175607 = P15_78966; ({ const Value t175608[] = {Value(40.0)}; invoke(t175607, NM(271), SITE(117027), t175608, uint32_t(1)); }); }), Value((70.0 * num(m3_78968))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_78963, NM(192), SITE(117028)), NM(224), SITE(117029)))))}; call(G.glow3_2514, undefined, t175604, uint32_t(6)); });
}
(void)({ const Value t175609[] = {K_78963, P15_78966, listed({listed({Value((num(x_78972) - 34.0)), Value(150.0)}), listed({add(x_78972, Value(34.0)), Value(150.0)}), listed({add(x_78972, Value(68.0)), Value(92.0)})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t175609, uint32_t(4)); });
}
}
return undefined;
}
// ink 91340
Value w13030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t177369 = c[0]; if (t177369.undef()) t177369 = Value(0.34); Value a2_79752 = t177369; 
(void)({ Value t177372 = get(self, NM(160), SITE(118141)); ({ const Value t177371 = ({ const Value t177370[] = {(truthy(get(self, NM(146), SITE(118140))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_79752}; call(G.css3_2960, undefined, t177370, uint32_t(2)); }); set(t177372, NM(179), t177371, SITE(118142)); t177371; }); });
(void)({ Value t177374 = get(self, NM(160), SITE(118144)); ({ const double t177373 = (0.8 * num(get(self, NM(1881), SITE(118143)))); set(t177374, NM(183), Value(t177373), SITE(118145)); t177373; }); });
return undefined;
}
// sail 91578
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79884 = c[0]; Value w_79885 = c[1]; Value h4_79886 = c[2]; Value sd_79887 = c[3]; 
double s2_79888 = (truthy(double(i32(num(sd_79887)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_79891 = Value(array()); double n3_79892 = 14.0;
{ double i_79896 = 0.0;
for (; (i_79896 <= n3_79892); (i_79896 = (i_79896 + 1.0))) {
(void)({ const Value t177614 = l_79891; ({ const Value t177615[] = {listed({Value((s2_79888 * f13055((i_79896 / n3_79892), w_79885))), Value(((num(h4_79886) * i_79896) / n3_79892))})}; invoke(t177614, NM(2), SITE(118274), t177615, uint32_t(1)); }); });
} }
{ double i_79897 = n3_79892;
for (; (i_79897 >= 0.0); (i_79897 = (i_79897 - 1.0))) {
(void)({ const Value t177617 = l_79891; ({ const Value t177618[] = {listed({Value((s2_79888 * f13056((i_79897 / n3_79892), w_79885))), Value(((num(h4_79886) * i_79897) / n3_79892))})}; invoke(t177617, NM(2), SITE(118275), t177618, uint32_t(1)); }); });
} }
(void)({ const Value t177619 = B13_79884; ({ const Value t177620[] = {l_79891, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t177619, NM(275), SITE(118276), t177620, uint32_t(2)); }); });
Value c2_79893 = get(B13_79884, NM(160), SITE(118277));
(void)({ const Value t177621 = c2_79893; invoke(t177621, NM(35), SITE(118278), nullptr, uint32_t(0)); });
(void)({ const Value t177622 = B13_79884; ({ const Value t177623[] = {l_79891}; invoke(t177622, NM(274), SITE(118279), t177623, uint32_t(1)); }); });
(void)({ const Value t177624 = c2_79893; invoke(t177624, NM(185), SITE(118280), nullptr, uint32_t(0)); });
(void)({ const Value t177625 = c2_79893; invoke(t177625, NM(317), SITE(118281), nullptr, uint32_t(0)); });
(void)({ const Value t177626 = B13_79884; ({ const Value t177627[] = {Value(((-num(w_79885)) / 2.0)), Value((num(w_79885) / 2.0)), Value(3.0), Value((num(h4_79886) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_79887, Value(0.56), (truthy(Jmod(num(sd_79887), 3.0)) ? G.WARM20_2962 : G.TEAL_2965)}; invoke(t177626, NM(1643), SITE(118282), t177627, uint32_t(11)); }); });
{ double y_79898 = (-num(w_79885));
for (; ({ double t177630 = y_79898; less(Value(t177630), add(h4_79886, w_79885), 0); }); (void)(y_79898 = ({ double t177628 = y_79898; (t177628 + (num(w_79885) * 0.62)); }))) {
{
(void)({ const Value t177631 = B13_79884; ({ const Value t177632[] = {listed({listed({Value(((-num(w_79885)) / 2.0)), Value(y_79898)}), listed({Value((num(w_79885) / 2.0)), Value(({ double t177633 = y_79898; (t177633 + (num(w_79885) * 0.8)); }))})}), element(G.STONE3_2969, 2.0), Value(0.8), Value(0.9)}; invoke(t177631, NM(49), SITE(118283), t177632, uint32_t(4)); }); });
(void)({ const Value t177634 = B13_79884; ({ const Value t177635[] = {listed({listed({Value((num(w_79885) / 2.0)), Value(y_79898)}), listed({Value(((-num(w_79885)) / 2.0)), Value(({ double t177636 = y_79898; (t177636 + (num(w_79885) * 0.8)); }))})}), element(G.STONE3_2969, 2.0), Value(0.8), Value(0.9)}; invoke(t177634, NM(49), SITE(118284), t177635, uint32_t(4)); }); });
}
} }
(void)({ const Value t177637 = c2_79893; invoke(t177637, NM(40), SITE(118285), nullptr, uint32_t(0)); });
(void)({ const Value t177638 = B13_79884; ({ const Value t177639[] = {({ const Value t177640 = l_79891; ({ const Value t177641[] = {Value(0.0), Value((n3_79892 + 1.0))}; invoke(t177640, NM(232), SITE(118286), t177641, uint32_t(2)); }); }), element(G.STONE3_2969, 2.0), Value(1.1)}; invoke(t177638, NM(49), SITE(118287), t177639, uint32_t(3)); }); });
(void)({ const Value t177642 = B13_79884; ({ const Value t177643[] = {({ const Value t177644 = l_79891; ({ const Value t177645[] = {Value((n3_79892 + 1.0))}; invoke(t177644, NM(232), SITE(118288), t177645, uint32_t(1)); }); }), element(G.STONE3_2969, 2.0), Value(1.1)}; invoke(t177642, NM(49), SITE(118289), t177643, uint32_t(3)); }); });
return undefined;
}
// charHall 91807
Value w13080(const Call& c) { Globals& G = *now_; (void)c;     Value w_80062 = c[0]; Value t_80063 = c[1]; Value h4_80064 = c[2]; 
return (equal(get(h4_80064, NM(57), SITE(118407)), TX(188)) ? ({ const Value t177950[] = {w_80062, t_80063}; call(G.charOf_2985, undefined, t177950, uint32_t(2)); }) : (equal(get(h4_80064, NM(57), SITE(118406)), TX(213)) ? (less(({ const Value t177951[] = {get(h4_80064, NM(137), SITE(118404)), Value(7901.0)}; call(G.hash_260, undefined, t177951, uint32_t(2)); }), Value(0.5), 0) ? TX(218) : TX(8635)) : get(h4_80064, NM(57), SITE(118405))));
}
// nameAt 91838
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value l_80096 = c[0]; Value n3_80097 = c[1]; 
double b_80098 = std::floor((num(n3_80097) / 22.0)); double p_80099 = (num(n3_80097) - (b_80098 * 22.0)); double u_80100 = ((p_80099 < 11.0) ? 0.0 : 1.0); double at15_80101 = (1.0 + std::floor((10.0 * num(({ const Value t178007[] = {Value(7910.0), Value(b_80098), Value(u_80100)}; call(G.hash_260, undefined, t178007, uint32_t(3)); }))))); double off3_80102 = std::floor((11.0 * num(({ const Value t178008[] = {Value(7911.0), Value(b_80098), Value(u_80100)}; call(G.hash_260, undefined, t178008, uint32_t(3)); }))));
return element(l_80096, ((u_80100 * 11.0) + Jmod((((p_80099 - (u_80100 * 11.0)) * at15_80101) + off3_80102), 11.0)));
}
// angler 92455
Value w13161(const Call& c) { (void)c;     Value E2_80444 = c[0]; 
for (Walk t178892(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t178892.next();) { const Value t178893 = listOf(t178892.now()); Value k_80445 = element(t178893, 0.0); Value x_80446 = element(t178893, 1.0);
{
if ((less(({ const Value t178894 = E2_80444; ({ const Value t178895[] = {add(Value(5.0), k_80445)}; invoke(t178894, NM(158), SITE(118911), t178895, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_80444, NM(1067), SITE(118912)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t178896 = get(E2_80444, NM(794), SITE(118913)); ({ const Value t178897[] = {Value((num(x_80446) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178898 = E2_80444; ({ const Value t178899[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t178898, NM(194), SITE(118914), t178899, uint32_t(1)); }); }), Value(true)}; invoke(t178896, NM(113), SITE(118915), t178897, uint32_t(6)); }); });
(void)({ const Value t178900 = E2_80444; ({ const Value t178901[] = {k_80445, x_80446, made(SHAPE(1924), {TX(1197), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t178900, NM(696), SITE(118916), t178901, uint32_t(3)); }); });
(void)({ const Value t178902 = get(E2_80444, NM(794), SITE(118917)); ({ const Value t178903[] = {listed({listed({listed({add(x_80446, Value(0.35)), Value(1.0)}), listed({add(x_80446, Value(2.4)), Value(2.6)})})}), ({ const Value t178904 = E2_80444; ({ const Value t178905[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t178904, NM(194), SITE(118918), t178905, uint32_t(1)); }); }), Value(1.2)}; invoke(t178902, NM(276), SITE(118919), t178903, uint32_t(3)); }); });
}
}
return undefined;
}
// sun 92463
Value w13162(const Call& c) { (void)c;     Value E2_80447 = c[0]; 
(void)({ const Value t178906 = E2_80447; ({ const Value t178907[] = {TX(1377), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_80447, NM(141), SITE(118920)))), 3.0))}; invoke(t178906, NM(477), SITE(118921), t178907, uint32_t(6)); }); });
if ((!truthy(get(E2_80447, NM(293), SITE(118922))) || less(get(E2_80447, NM(1067), SITE(118923)), Value(0.3), 0))) {
return undefined;
}
for (Walk t178908(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t178908.next();) { const Value t178909 = listOf(t178908.now()); Value k_80448 = element(t178909, 0.0); Value x_80449 = element(t178909, 1.0);
{
(void)({ const Value t178910 = get(E2_80447, NM(794), SITE(118924)); ({ const Value t178911[] = {Value((num(x_80449) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t178912 = E2_80447; ({ const Value t178913[] = {({ Value t178914 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t178914, ((Jmod(num(add(k_80448, get(E2_80447, NM(141), SITE(118926)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_80448, get(E2_80447, NM(141), SITE(118925)))), 3.0))); })}; invoke(t178912, NM(194), SITE(118927), t178913, uint32_t(1)); }); }), Value(false)}; invoke(t178910, NM(113), SITE(118928), t178911, uint32_t(6)); }); });
(void)({ const Value t178915 = E2_80447; ({ const Value t178916[] = {k_80448, x_80449, made(SHAPE(1925), {(truthy(double(i32(num(k_80448)) & i32(1.0))) ? TX(1274) : TX(1258)), Value(1.0), Value(1.0), Value(1.0), ({ Value t178917 = listed({TX(2206), TX(8682), TX(7030)}); element(t178917, Jmod(std::fabs(num(get(E2_80447, NM(141), SITE(118929)))), 3.0)); }), ({ Value t178918 = listed({TX(2206), TX(8682), TX(7030)}); element(t178918, Jmod(std::fabs(num(add(get(E2_80447, NM(141), SITE(118930)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_80448)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t178915, NM(696), SITE(118931), t178916, uint32_t(3)); }); });
}
}
return undefined;
}
// function 93432
Value w13228(const Call& c) { (void)c;   const Value K_80620 = c.fn->held_()[0]; const Value U2_80622 = c.fn->held_()[1];  Value q2_80626 = c[0]; 
return ({ const Value t179218 = K_80620; ({ const Value t179219[] = {({ const Value t179220 = U2_80622; ({ const Value t179221[] = {q2_80626}; invoke(t179220, NM(794), SITE(119152), t179221, uint32_t(1)); }); })}; invoke(t179218, NM(263), SITE(119153), t179219, uint32_t(1)); }); });
}
// mural 94945
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80781 = c[0]; Value w_80782 = c[1]; Value h4_80783 = c[2]; Value sd_80784 = c[3]; 
(void)({ const Value t179557[] = {B13_80781, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3101, undefined, t179557, uint32_t(3)); });
{ Box* i_80785 = box(Value(0.0));
for (bool t179558 = false;; t179558 = true) { if (t179558) { i_80785 = box(i_80785->v); (i_80785->v = Value((num(i_80785->v) + 1.0)));
 } if (!less(i_80785->v, Value(5.0), 0)) break;
{
double x_80786 = ((-5.1) + (num(i_80785->v) * 2.1)); double y_80787 = (1.9 + (0.3 * num(({ const Value t179559[] = {sd_80784, i_80785->v}; call(G.hash_260, undefined, t179559, uint32_t(2)); }))));
(void)({ const Value t179560 = B13_80781; ({ const Value t179561[] = {Value((x_80786 - 0.06)), Value((y_80787 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t179560, NM(113), SITE(119336), t179561, uint32_t(6)); }); });
(void)({ const Value t179562 = B13_80781; ({ const Value t179563[] = {Value(x_80786), Value(y_80787), Value(1.74), Value(1.38), ({ Value t179564 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t179564, Jmod(num(add(sd_80784, i_80785->v)), 5.0)); }), Value(0.0)}; invoke(t179562, NM(113), SITE(119337), t179563, uint32_t(6)); }); });
double t_80789 = Jmod(num(add(sd_80784, i_80785->v)), 5.0); Value bright3_80790 = ({ Value t179565 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t179565, std::floor((5.0 * num(f13276(1.0, sd_80784, i_80785))))); });
if (((t_80789 == 0.0) || (t_80789 == 3.0))) {
{
(void)({ const Value t179566 = B13_80781; ({ const Value t179567[] = {Value((x_80786 + 1.3)), Value((y_80787 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t179566, NM(262), SITE(119338), t179567, uint32_t(4)); }); });
(void)({ const Value t179568 = B13_80781; ({ const Value t179569[] = {listed({listed({Value(x_80786), Value(y_80787)}), listed({Value(x_80786), Value((y_80787 + 0.3))}), listed({Value((x_80786 + 1.74)), Value((y_80787 + 0.24))}), listed({Value((x_80786 + 1.74)), Value(y_80787)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t179568, NM(275), SITE(119339), t179569, uint32_t(3)); }); });
(void)({ const Value t179570 = B13_80781; ({ const Value t179571[] = {listed({listed({Value((x_80786 + 0.4)), Value((y_80787 + 0.3))}), listed({Value((x_80786 + 0.4)), Value((y_80787 + 0.8))}), listed({Value((x_80786 + 0.55)), Value((y_80787 + 1.1))}), listed({Value((x_80786 + 0.7)), Value((y_80787 + 0.8))}), listed({Value((x_80786 + 0.7)), Value((y_80787 + 0.3))})}), bright3_80790, Value(0.0)}; invoke(t179570, NM(275), SITE(119340), t179571, uint32_t(3)); }); });
}
} else {
if ((t_80789 == 1.0)) {
{
(void)({ const Value t179572 = B13_80781; ({ const Value t179573[] = {listed({listed({Value(x_80786), Value(y_80787)}), listed({Value(x_80786), Value((y_80787 + 0.3))}), listed({Value((x_80786 + 1.74)), Value((y_80787 + 0.3))}), listed({Value((x_80786 + 1.74)), Value(y_80787)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t179572, NM(275), SITE(119341), t179573, uint32_t(3)); }); });
(void)({ const Value t179574 = B13_80781; ({ const Value t179575[] = {Value((x_80786 + 0.3)), Value((y_80787 + 0.3)), Value(0.6), Value(0.4), bright3_80790, Value(0.0)}; invoke(t179574, NM(113), SITE(119342), t179575, uint32_t(6)); }); });
(void)({ const Value t179576 = B13_80781; ({ const Value t179577[] = {listed({listed({Value((x_80786 + 0.2)), Value((y_80787 + 0.7))}), listed({Value((x_80786 + 0.6)), Value((y_80787 + 1.05))}), listed({Value((x_80786 + 1.0)), Value((y_80787 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t179576, NM(275), SITE(119343), t179577, uint32_t(3)); }); });
(void)({ const Value t179578 = B13_80781; ({ const Value t179579[] = {Value((x_80786 + 1.4)), Value((y_80787 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t179578, NM(262), SITE(119344), t179579, uint32_t(4)); }); });
}
} else {
if ((t_80789 == 2.0)) {
{
(void)({ const Value t179580 = B13_80781; ({ const Value t179581[] = {Value((x_80786 + 0.3)), Value((y_80787 + 0.3)), Value(1.1), Value(0.3), bright3_80790, Value(0.0)}; invoke(t179580, NM(113), SITE(119345), t179581, uint32_t(6)); }); });
(void)({ const Value t179582 = B13_80781; ({ const Value t179583[] = {Value((x_80786 + 0.55)), Value((y_80787 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t179582, NM(262), SITE(119346), t179583, uint32_t(4)); }); });
(void)({ const Value t179584 = B13_80781; ({ const Value t179585[] = {Value((x_80786 + 1.15)), Value((y_80787 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t179584, NM(262), SITE(119347), t179585, uint32_t(4)); }); });
(void)({ const Value t179586 = B13_80781; ({ const Value t179587[] = {Value((x_80786 + 0.6)), Value((y_80787 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t179586, NM(113), SITE(119348), t179587, uint32_t(6)); }); });
}
} else {
{
for (Walk t179588(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t179588.next();) { const Value t179589 = listOf(t179588.now()); Value e_80792 = element(t179589, 0.0); Value k_80793 = element(t179589, 1.0);
{
(void)({ const Value t179590 = B13_80781; ({ const Value t179591[] = {listed({listed({add(Value(x_80786), e_80792), Value((y_80787 + 0.1))}), listed({add(Value(x_80786), e_80792), add(Value((y_80787 + 0.1)), k_80793)})}), bright3_80790, Value(0.1)}; invoke(t179590, NM(49), SITE(119349), t179591, uint32_t(3)); }); });
(void)({ const Value t179592 = B13_80781; ({ const Value t179593[] = {add(Value(x_80786), e_80792), add(Value((y_80787 + 0.2)), k_80793), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t179592, NM(262), SITE(119350), t179593, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t179594 = B13_80781; ({ const Value t179595[] = {add(add(TX(8702), Value((1.0 + Jmod(num(sd_80784), 4.0)))), TX(1439)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179594, NM(39), SITE(119351), t179595, uint32_t(5)); }); });
(void)({ const Value t179596 = B13_80781; ({ const Value t179597[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_80784, Value(1.0)), Value(0.8)}; invoke(t179596, NM(72), SITE(119352), t179597, uint32_t(6)); }); });
(void)({ const Value t179598 = B13_80781; ({ const Value t179599[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179598, NM(113), SITE(119353), t179599, uint32_t(5)); }); });
for (Walk t179600(listed({Value((-1.8)), Value(1.7)})); t179600.next();) { Value x_80794 = t179600.now();
(void)({ const Value t179601 = B13_80781; ({ const Value t179602[] = {x_80794, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179601, NM(113), SITE(119354), t179602, uint32_t(5)); }); });
}
(void)({ const Value t179603[] = {B13_80781, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3100, undefined, t179603, uint32_t(2)); });
return undefined;
}
// PX 95431
Value w13290(const Call& c) { (void)c;   const Value X_80855 = c.fn->held_()[0]; const Value S37_80854 = c.fn->held_()[1];  Value x_80857 = c[0]; 
return Value(((num(x_80857) - num(X_80855)) * num(S37_80854)));
}
// cablelayer 95809
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value K_81074 = c[0]; Value q2_81075 = c[1]; Value T5_81076 = c[2]; 
Value P15_81077 = ({ const Value t180360[] = {K_81074, T5_81076}; call(G.small8_3177, undefined, t180360, uint32_t(2)); }); Value f3_81078 = get(T5_81076, NM(182), SITE(119815));
(void)({ const Value t180361 = T5_81076; ({ const Value t180362[] = {get(T5_81076, NM(7), SITE(119816)), get(T5_81076, NM(8), SITE(119817)), Value(2.0)}; invoke(t180361, NM(341), SITE(119818), t180362, uint32_t(3)); }); });
(void)({ const Value t180363 = P15_81077; ({ const Value t180364[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t180363, NM(276), SITE(119819), t180364, uint32_t(3)); }); });
(void)({ const Value t180365 = P15_81077; ({ const Value t180366[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t180367[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_81078, undefined, t180367, uint32_t(1)); }), Value(true)}; invoke(t180365, NM(262), SITE(119820), t180366, uint32_t(5)); }); });
(void)({ const Value t180368 = P15_81077; ({ const Value t180369[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t180370[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_81078, undefined, t180370, uint32_t(1)); }), Value(true)}; invoke(t180368, NM(262), SITE(119821), t180369, uint32_t(5)); }); });
(void)({ const Value t180371 = P15_81077; ({ const Value t180372[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t180371, NM(276), SITE(119822), t180372, uint32_t(3)); }); });
(void)({ const Value t180373[] = {K_81074, Value(({ double t180375 = (num(get(q2_81075, NM(78), SITE(119823))) - 3.4); (t180375 - (0.8 * std::sin(num(({ double t180374 = (num(get(K_81074, NM(154), SITE(119824))) * 0.2); add(Value(t180374), get(q2_81075, NM(141), SITE(119825))); }))))); })), get(q2_81075, NM(139), SITE(119826)), made(SHAPE(1940), {Value((-1.0)), TX(951), ({ Value t180376 = G.HUE2_3185; element(t180376, double(i32(num(get(q2_81075, NM(141), SITE(119827)))) & i32(3.0))); })})}; call(G.who_3186, undefined, t180373, uint32_t(4)); });
(void)({ const Value t180377[] = {K_81074, add(get(q2_81075, NM(78), SITE(119828)), Value(2.2)), get(q2_81075, NM(139), SITE(119829)), made(SHAPE(1941), {Value((-1.0)), element(G.HUE2_3185, 2.0)})}; call(G.who_3186, undefined, t180377, uint32_t(4)); });
return undefined;
}
// greenhouse 97011
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K_81574 = c[0]; Value i_81575 = c[1]; Value T5_81576 = c[2]; 
Value P15_81577 = ({ const Value t181761[] = {K_81574, i_81575, T5_81576}; call(G.begin2_3176, undefined, t181761, uint32_t(3)); }); Value mat5_81578 = ({ const Value t181762[] = {K_81574, T5_81576}; call(G.matOf_3193, undefined, t181762, uint32_t(2)); }); Value k_81579 = get(get(K_81574, NM(192), SITE(120606)), NM(224), SITE(120607));
for (Walk t181763(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t181763.next();) { const Value t181764 = listOf(t181763.now()); Value x_81580 = element(t181764, 0.0); Value R5_81581 = element(t181764, 1.0);
(void)f3495(K_81574, P15_81577, x_81580, R5_81581, made(SHAPE(1953), {mat5_81578, add(get(i_81575, NM(137), SITE(120608)), x_81580), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t181765 = P15_81577; ({ const Value t181766[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t181767[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_81578, undefined, t181767, uint32_t(1)); })}; invoke(t181765, NM(113), SITE(120609), t181766, uint32_t(5)); }); });
(void)({ const Value t181768 = P15_81577; ({ const Value t181769[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t181770[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81578, undefined, t181770, uint32_t(1)); }), Value(true)}; invoke(t181768, NM(262), SITE(120610), t181769, uint32_t(5)); }); });
(void)({ const Value t181771 = P15_81577; ({ const Value t181772[] = {TX(8722), Value(30.0), Value(1.6), Value(1.3), ({ const Value t181773 = K_81574; ({ const Value t181774[] = {({ const Value t181775 = K_81574; ({ const Value t181776[] = {({ const Value t181777 = mat5_81578; ({ const Value t181778[] = {G.WHITE23_3166}; invoke(t181777, NM(1664), SITE(120611), t181778, uint32_t(1)); }); }), G.MINT2_3172, Value((0.7 * num(k_81579)))}; invoke(t181775, NM(264), SITE(120612), t181776, uint32_t(3)); }); }), Value(0.95)}; invoke(t181773, NM(263), SITE(120613), t181774, uint32_t(2)); }); })}; invoke(t181771, NM(39), SITE(120614), t181772, uint32_t(5)); }); });
(void)({ const Value t181779[] = {K_81574, add(get(i_81575, NM(78), SITE(120615)), Value(24.0)), Value((num(get(i_81575, NM(139), SITE(120616))) - 2.0)), made(SHAPE(1940), {Value((-1.0)), TX(951), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3186, undefined, t181779, uint32_t(4)); });
return undefined;
}
// fireworks 97685
Value w13475(const Call& c) { (void)c;     Value d_81857 = c[0]; 
return Value((less(d_81857, Value(200.0), 1) && less(d_81857, Value(244.0), 0)));
}
// bare 97689
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value d_81861 = c[0]; 
return Value(({ double t182373 = (1.0 - num(({ const Value t182371[] = {d_81861, Value(84.0), Value(108.0)}; call(G.ease_259, undefined, t182371, uint32_t(3)); }))); Jmax(t182373, num(({ const Value t182372[] = {d_81861, Value(340.0), Value(352.0)}; call(G.ease_259, undefined, t182372, uint32_t(3)); }))); }));
}
// g 101558
double f13703(double x_83308) { 
return (((66.0 * std::exp((-Jpow(((x_83308 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_83308 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// busstop 102031
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K_83560 = c[0]; Value q2_83561 = c[1]; Value T5_83562 = c[2]; 
Value P15_83563 = ({ const Value t186235[] = {K_83560, T5_83562}; call(G.at8_3388, undefined, t186235, uint32_t(2)); }); Value f3_83564 = ({ const Value t186236[] = {K_83560}; call(G.near6_2510, undefined, t186236, uint32_t(1)); }); bool hut8_83565 = (less(({ const Value t186237 = T5_83562; ({ const Value t186238[] = {Value(1.0)}; invoke(t186237, NM(158), SITE(122909), t186238, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_83561, NM(139), SITE(122910)), Value(52.0), 0));
(void)({ const Value t186239 = P15_83563; ({ const Value t186240[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t186241[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_83564, undefined, t186241, uint32_t(1)); })}; invoke(t186239, NM(275), SITE(122911), t186240, uint32_t(2)); }); });
(void)({ const Value t186242 = P15_83563; ({ const Value t186243[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t186244[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_83564, undefined, t186244, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_83563, NM(265), SITE(122912))))))}; invoke(t186242, NM(276), SITE(122913), t186243, uint32_t(3)); }); });
(void)({ const Value t186245 = P15_83563; ({ const Value t186246[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t186247[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_83564, undefined, t186247, uint32_t(1)); })}; invoke(t186245, NM(262), SITE(122914), t186246, uint32_t(4)); }); });
(void)({ const Value t186248 = P15_83563; ({ const Value t186249[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t186250[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_83564, undefined, t186250, uint32_t(1)); }), Value(false)}; invoke(t186248, NM(262), SITE(122915), t186249, uint32_t(5)); }); });
(void)({ const Value t186251 = P15_83563; ({ const Value t186252[] = {TX(8803), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t186253[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_83564, undefined, t186253, uint32_t(1)); })}; invoke(t186251, NM(39), SITE(122916), t186252, uint32_t(5)); }); });
(void)({ const Value t186254 = P15_83563; ({ const Value t186255[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t186256[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_83564, undefined, t186256, uint32_t(1)); })}; invoke(t186254, NM(113), SITE(122917), t186255, uint32_t(5)); }); });
if (hut8_83565) {
{
(void)({ const Value t186257 = P15_83563; ({ const Value t186258[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t186259[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_83564, undefined, t186259, uint32_t(1)); })}; invoke(t186257, NM(113), SITE(122918), t186258, uint32_t(5)); }); });
(void)({ const Value t186260 = P15_83563; ({ const Value t186261[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t186262[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_83564, undefined, t186262, uint32_t(1)); }), Value(false)}; invoke(t186260, NM(113), SITE(122919), t186261, uint32_t(6)); }); });
(void)({ const Value t186263 = P15_83563; ({ const Value t186264[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t186265[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_83564, undefined, t186265, uint32_t(1)); })}; invoke(t186263, NM(113), SITE(122920), t186264, uint32_t(5)); }); });
(void)({ const Value t186266 = P15_83563; ({ const Value t186267[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t186268[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_83564, undefined, t186268, uint32_t(1)); })}; invoke(t186266, NM(275), SITE(122921), t186267, uint32_t(2)); }); });
}
} else {
(void)({ const Value t186269 = P15_83563; ({ const Value t186270[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t186271[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_83564, undefined, t186271, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_83563, NM(265), SITE(122922))))))}; invoke(t186269, NM(276), SITE(122923), t186270, uint32_t(3)); }); });
}
Value t_83566 = ({ const Value t186272[] = {K_83560}; call(G.hourOf_3231, undefined, t186272, uint32_t(1)); });
if (((less(t_83566, Value(5.5), 1) && less(t_83566, Value(22.0), 0)) && less(({ const Value t186273 = T5_83562; ({ const Value t186274[] = {Value(2.0)}; invoke(t186273, NM(158), SITE(122924), t186274, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t186275 = K_83560; ({ const Value t186276[] = {add(get(q2_83561, NM(78), SITE(122925)), Value(0.4)), Value((num(get(q2_83561, NM(139), SITE(122926))) - 0.1)), ({ Obj* t186277 = object(3); copyInto(t186277, ({ const Value t186278 = K_83560; ({ const Value t186279[] = {get(q2_83561, NM(141), SITE(122927))}; invoke(t186278, NM(379), SITE(122928), t186279, uint32_t(1)); }); })); t186277->put(NM(144), TX(1197)); t186277->put(NM(145), Value((-1.0))); Value{t186277}; })}; invoke(t186275, NM(157), SITE(122929), t186276, uint32_t(3)); }); });
}
return undefined;
}
// hasa 102203
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value K_83681 = c[0]; Value q2_83682 = c[1]; Value T5_83683 = c[2]; 
Value P15_83684 = ({ const Value t186662[] = {K_83681, T5_83683}; call(G.at8_3388, undefined, t186662, uint32_t(2)); }); Value f3_83685 = ({ const Value t186663[] = {K_83681}; call(G.near6_2510, undefined, t186663, uint32_t(1)); }); double n3_83686 = 5.0;
{ double e_83687 = 0.0;
for (; (e_83687 <= n3_83686); (e_83687 = (e_83687 + 1.0))) {
{
double a2_83688 = ((-6.0) + (e_83687 * 2.4));
(void)({ const Value t186665 = P15_83684; ({ const Value t186666[] = {listed({listed({listed({Value((a2_83688 - 0.3)), Value(0.0)}), listed({Value(a2_83688), Value(1.7)})}), listed({listed({Value((a2_83688 + 0.3)), Value(0.0)}), listed({Value(a2_83688), Value(1.7)})})}), ({ const Value t186667[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_83685, undefined, t186667, uint32_t(1)); }), Value(1.2)}; invoke(t186665, NM(276), SITE(123166), t186666, uint32_t(3)); }); });
}
} }
(void)({ const Value t186668 = P15_83684; ({ const Value t186669[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t186670[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_83685, undefined, t186670, uint32_t(1)); }), Value(1.4)}; invoke(t186668, NM(276), SITE(123167), t186669, uint32_t(3)); }); });
{ double e_83689 = 0.0;
for (; (e_83689 < 30.0); (e_83689 = (e_83689 + 1.0))) {
{
double a2_83690 = ((-6.0) + (e_83689 * 0.4));
(void)({ const Value t186672 = P15_83684; ({ const Value t186673[] = {listed({listed({Value(a2_83690), Value(1.6)}), listed({Value((a2_83690 + 0.38)), Value(1.6)}), listed({Value((a2_83690 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t186674[] = {get(q2_83682, NM(141), SITE(123168)), Value(e_83689)}; call(G.hash_260, undefined, t186674, uint32_t(2)); })))))}), listed({Value((a2_83690 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t186675[] = {get(q2_83682, NM(141), SITE(123169)), Value((e_83689 + 40.0))}; call(G.hash_260, undefined, t186675, uint32_t(2)); })))))})}), ({ const Value t186676[] = {({ const Value t186677[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t186678[] = {get(q2_83682, NM(141), SITE(123170)), Value(e_83689), Value(3.0)}; call(G.hash_260, undefined, t186678, uint32_t(3)); })}; call(G.rgb7_3237, undefined, t186677, uint32_t(3)); })}; call(f3_83685, undefined, t186676, uint32_t(1)); }), Value((less(get(P15_83684, NM(265), SITE(123171)), Value(7.0), 1) && (Jmod(e_83689, 3.0) == 0.0)))}; invoke(t186672, NM(275), SITE(123172), t186673, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 103141
Value w13868(const Call& c) { (void)c;   const Value P15_84333 = c.fn->held_()[0]; const Value K_84328 = c.fn->held_()[1]; const Value T5_84331 = c.fn->held_()[2];  const Value t188531 = listOf(c[0]); Value t_84339 = element(t188531, 0.0); Value p_84340 = element(t188531, 1.0); Value q2_84341 = element(t188531, 2.0); Value lit7_84342 = element(t188531, 3.0); Value e_84343 = c[1]; 
double y_84344 = (4.9 - (num(e_84343) * 1.14));
(void)({ const Value t188532 = P15_84333; ({ const Value t188533[] = {Value((-1.7)), Value(y_84344), Value(3.4), Value(1.06), f13866(listed({Value(24.0), Value(26.0), Value(30.0)}), K_84328, T5_84331)}; invoke(t188532, NM(113), SITE(124225), t188533, uint32_t(5)); }); });
(void)({ const Value t188534 = P15_84333; ({ const Value t188535[] = {t_84339, Value((-1.55)), Value((y_84344 + 0.34)), Value(0.32), ({ const Value t188536 = K_84328; ({ const Value t188537[] = {q2_84341, Value(1.0)}; invoke(t188536, NM(263), SITE(124226), t188537, uint32_t(2)); }); }), TX(13)}; invoke(t188534, NM(39), SITE(124227), t188535, uint32_t(6)); }); });
(void)({ const Value t188538 = P15_84333; ({ const Value t188539[] = {f13867(p_84340), Value(1.55), Value((y_84344 + 0.18)), Value(0.78), ({ const Value t188540 = K_84328; ({ const Value t188541[] = {lit7_84342, Value(0.98)}; invoke(t188540, NM(263), SITE(124228), t188541, uint32_t(2)); }); }), TX(9)}; invoke(t188538, NM(39), SITE(124229), t188539, uint32_t(6)); }); });
return undefined;
}
// hue3 104379
Value w13961(const Call& c) { (void)c;   const Value K_84706 = c.fn->held_()[0]; const Value at15_84633 = c.fn->held_()[1];  Value q2_84709 = c[0]; 
return ({ const Value t189090 = K_84706; ({ const Value t189091[] = {({ const Value t189092 = K_84706; ({ const Value t189093[] = {get(at15_84633, NM(139), SITE(124580)), ({ const Value t189094 = get(K_84706, NM(192), SITE(124581)); ({ const Value t189095[] = {q2_84709}; invoke(t189094, NM(297), SITE(124582), t189095, uint32_t(1)); }); })}; invoke(t189092, NM(313), SITE(124583), t189093, uint32_t(2)); }); }), get(get(K_84706, NM(192), SITE(124584)), NM(79), SITE(124585)), Value((0.5 * (1.0 - num(get(get(K_84706, NM(192), SITE(124586)), NM(293), SITE(124587))))))}; invoke(t189090, NM(264), SITE(124588), t189091, uint32_t(3)); }); });
}
// function 104599
Value w13989(const Call& c) { (void)c;     Value o_84817 = c[0]; 
return o_84817;
}
// function 105209
Value w14015(const Call& c) { (void)c;   const Value side7_84888 = c.fn->held_()[0]; const Value X_84886 = c.fn->held_()[1]; const Value D10_84887 = c.fn->held_()[2];  Value q2_84889 = c[0]; 
return Value((((equal(element(q2_84889, 2.0), side7_84888) && (std::fabs((num(X_84886) - num(element(q2_84889, 0.0)))) < 6.0)) && less(D10_84887, add(element(q2_84889, 1.0), Value(7.0)), 0)) && (less(D10_84887, Value((num(element(q2_84889, 1.0)) - 7.0)), 1) || less(element(q2_84889, 1.0), Value(30.0), 0))));
}
// R_ 105624
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84954 = c[0]; Value K_84955 = c[1]; 
return ({ const Value t189469 = K_84955; Value t189468 = get(t189469, NM(644), SITE(124915)); if (t189468.none()) { t189468 = ({ const Value t189470[] = {({ const Value t189471 = sc_84954; ({ const Value t189472[] = {get(K_84955, NM(365), SITE(124917)), Value(0.7)}; invoke(t189471, NM(310), SITE(124918), t189472, uint32_t(2)); }); }), get(K_84955, NM(659), SITE(124919))}; call(G.dim3_3536, undefined, t189470, uint32_t(2)); }); set(t189469, NM(644), t189468, SITE(124916)); } t189468; });
}
// E_ 105627
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84960 = c[0]; Value K_84961 = c[1]; 
return ({ const Value t189489 = K_84961; Value t189488 = get(t189489, NM(453), SITE(124932)); if (t189488.none()) { t189488 = (less(get(K_84961, NM(158), SITE(124935)), Value(0.02), 1) ? ({ const Value t189490[] = {({ const Value t189491[] = {sc_84960, K_84961}; call(G.S_2_3556, undefined, t189491, uint32_t(2)); }), ({ const Value t189492[] = {sc_84960, K_84961}; call(G.R__3554, undefined, t189492, uint32_t(2)); }), get(K_84961, NM(158), SITE(124934))}; call(G.mixc6_3535, undefined, t189490, uint32_t(3)); }) : ({ const Value t189493[] = {sc_84960, K_84961}; call(G.S_2_3556, undefined, t189493, uint32_t(2)); })); set(t189489, NM(453), t189488, SITE(124933)); } t189488; });
}
// frost 106693
Value f14130(Value q2_85514, Value c2_85507) { 
return ({ const Value t190430 = c2_85507; ({ const Value t190431[] = {q2_85514}; invoke(t190430, NM(310), SITE(125431), t190431, uint32_t(1)); }); });
}
// h4 107528
Value f14174(Value v_85813) { Globals& G = *now_; 
return ({ const Value t190667 = element(G.HUE3_3659, v_85813); truthy(t190667) ? t190667 : get(G.HUE3_3659, NM(1745), SITE(125605)); });
}
// function 110972
Value w14417(const Call& c) { (void)c;   Box* k_87227 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_87228 = c[0]; 
(void)(k_87227->v = made(SHAPE(2034), {get(K_87228, NM(304), SITE(127383)), get(K_87228, NM(307), SITE(127384)), get(K_87228, NM(1411), SITE(127385)), get(K_87228, NM(305), SITE(127386)), get(K_87228, NM(309), SITE(127387))}));
return Value(1.0);
}
// function 111255
Value w14486(const Call& c) { (void)c;     Value f3_87499 = c[0]; 
return add(get(f3_87499, NM(1714), SITE(127717)), Value(1.36));
}
// ro 111445
Value f14524(Value f3_87760) { 
return add(get(f3_87760, NM(1714), SITE(127874)), Value(1.55));
}
Value w14524(const Call& c) { (void)c;  return Value(f14524(c[0])); }
// function 111679
Value w14586(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88099 = c[0]; 
return add(({ const Value t195288[] = {f3_88099}; call(o_88084, undefined, t195288, uint32_t(1)); }), Value(e_88088));
}
// function 111920
Value w14652(const Call& c) { (void)c;     Value d_88386 = c[0]; 
return Value(!equal(get(d_88386, NM(292), SITE(128450)), Value(false)));
}
// constructor 112151
Value w14677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_88539 = c[0]; Value id_88540 = c[1]; Value q2_88541 = c[2]; 
(void)({ const Value t195927[] = {M7_88539, id_88540, q2_88541}; superCall(self, c.fn, t195927, uint32_t(3), fresh); });
(void)({ const double t195928 = (G.SHEET2_3765 / 2.0); set(self, NM(3226), Value(t195928), SITE(128750)); t195928; });
return self;
}
// function 112163
Value w14680(const Call& c) { Globals& G = *now_; (void)c;   Box* i_88555 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_88556 = c[0]; 
return ({ const Value t195945[] = {i_88555->v, B13_88556}; call(G.lockHull_3117, undefined, t195945, uint32_t(2)); });
}
// here3 112179
bool f14689(Value s2_88599, double a2_88569, double b_88570) { 
return (less(s2_88599, Value(a2_88569), 3) && less(s2_88599, Value(b_88570), 0));
}
// mix8 113660
Value w14767(const Call& c) { (void)c;     Value a2_88818 = c[0]; Value b_88819 = c[1]; Value t_88820 = c[2]; 
return add(a2_88818, Value(((num(b_88819) - num(a2_88818)) * num(t_88820))));
}
// function 115331
Value w14824(const Call& c) { (void)c;   const Value sc_89065 = c.fn->held_()[0]; const Value out10_89066 = c.fn->held_()[1];  Value X_89071 = c[0]; 
return ({ const Value t196991 = sc_89065; ({ const Value t196992[] = {X_89071, out10_89066}; invoke(t196991, NM(194), SITE(129499), t196992, uint32_t(2)); }); });
}
// function 116302
Value w14923(const Call& c) { (void)c;     Value q2_89573 = c[0]; 
return Value((!truthy(get(q2_89573, NM(399), SITE(130360))) && less(get(q2_89573, NM(480), SITE(130361)), Value(14.0), 1)));
}
// frost 116366
Value w14935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89655 = c[0]; Value t198177 = c[1]; if (t198177.undef()) t198177 = Value(1.0); Value k_89656 = t198177; 
return (less(get(self, NM(358), SITE(130435)), Value(0.01), 1) ? ({ const Value t198178[] = {c2_89655, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(358), SITE(130434))) * 0.88) * num(k_89656)))}; call(G.mixc11_3969, undefined, t198178, uint32_t(3)); }) : c2_89655);
}
// function 116929
Value w15042(const Call& c) { (void)c;   Box* X_90164 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_90166 = c[0]; 
return Value((({ Value t199317 = X_90164->v; less(t199317, Value((num(get(i_90166, NM(78), SITE(131457))) - 5.0)), 1); }) && ({ Value t199318 = X_90164->v; less(t199318, add(get(i_90166, NM(76), SITE(131458)), Value(5.0)), 0); })));
}
// wooded 117144
Value w15091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90410 = c[0]; Value S03_90411 = c[1]; Value S110_90412 = c[2]; Value tun_90413 = c[3]; Value all6_90414 = c[4]; Value RGN_90415 = c[5]; Value rl2_90416 = c[6]; 
Value w_90417 = get(self, NM(4), SITE(131797)); Value st4_90418 = get(self, NM(152), SITE(131798)); Value sd_90419 = get(w_90417, NM(137), SITE(131799)); Value g_90420 = ({ const Value t199697 = st4_90418; ({ const Value t199698[] = {Value(9.0), add(S03_90411, Value(50.0))}; invoke(t199697, NM(1705), SITE(131800), t199698, uint32_t(2)); }); });
if (!truthy(g_90420)) {
return undefined;
}
bool cedar_90421 = equal(get(get(w_90417, NM(79), SITE(131801)), NM(50), SITE(131802)), TX(146)); bool green4_90422 = (equal(get(get(w_90417, NM(79), SITE(131803)), NM(50), SITE(131804)), TX(43)) || equal(get(get(w_90417, NM(79), SITE(131805)), NM(50), SITE(131806)), TX(36))); Value thick_90423 = (cedar_90421 ? Value(0.85) : (green4_90422 ? Value((0.3 + (0.5 * num(({ const Value t199699[] = {({ const Value t199700[] = {add(S03_90411, Value(50.0))}; call(RGN_90415, undefined, t199700, uint32_t(1)); })}; call(G.clamp4_256, undefined, t199699, uint32_t(1)); }))))) : ({ const Value t199701[] = {Value((0.05 + (num(({ const Value t199702[] = {add(S03_90411, Value(50.0))}; call(RGN_90415, undefined, t199702, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_256, undefined, t199701, uint32_t(3)); })));
for (Walk t199703(tun_90413); t199703.next();) { Value t_90424 = t199703.now();
{ Box* i_90425 = box(Value(std::ceil((({ double t199705 = Jmax(num(S03_90411), (num(get(t_90424, NM(78), SITE(131807))) - 12.0)); (t199705 - num(get(t_90424, NM(78), SITE(131808)))); }) / 8.0))));
for (bool t199704 = false;; t199704 = true) { if (t199704) { i_90425 = box(i_90425->v); (i_90425->v = Value((num(i_90425->v) + 1.0)));
 } if (!({ Value t199707 = ({ Value t199706 = get(t_90424, NM(78), SITE(131809)); add(t199706, Value((num(i_90425->v) * 8.0))); }); less(t199707, Value(Jmin(num(S110_90412), num(add(get(t_90424, NM(76), SITE(131810)), Value(12.0))))), 0); })) break;
{ Box* k_90426 = box(Value((-15.0)));
for (bool t199708 = false;; t199708 = true) { if (t199708) { k_90426 = box(k_90426->v); (k_90426->v = Value((num(k_90426->v) + 1.0)));
 } if (!less(k_90426->v, Value(15.0), 2)) break;
{
Value X_90428 = ({ Value t199710 = get(t_90424, NM(78), SITE(131811)); add(t199710, Value((num(({ Value t199709 = i_90425->v; add(t199709, Value((0.8 * (num(f15092(0.0, sd_90419, i_90425, k_90426, t_90424)) - 0.5)))); })) * 8.0))); }); double lat2_90429 = ((num(({ Value t199711 = k_90426->v; add(t199711, Value((0.8 * (num(f15092(1.0, sd_90419, i_90425, k_90426, t_90424)) - 0.5)))); })) * 10.5) - 3.0); double side7_90430 = ((lat2_90429 < 0.0) ? (-1.0) : 1.0);
if (((less(X_90428, S03_90411, 0) || less(X_90428, S110_90412, 3)) || less(({ const Value t199712 = get(out10_90410, NM(1706), SITE(131812)); truthy(t199712) ? t199712 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_90431 = ({ double t199713 = (num(X_90428) - num(get(t_90424, NM(78), SITE(131813)))); Jmin(t199713, (num(get(t_90424, NM(76), SITE(131814))) - num(X_90428))); });
if (((e_90431 > 170.0) || ({ Value t199715 = f15092(2.0, sd_90419, i_90425, k_90426, t_90424); less(t199715, Value((num(thick_90423) * (0.55 + (0.9 * num(({ const Value t199714[] = {sd_90419, Value(1230.0), Value(((num(X_90428) / 40.0) + (lat2_90429 / 55.0)))}; call(G.noise_261, undefined, t199714, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_90432 = ({ const Value t199716 = self; ({ const Value t199717[] = {X_90428, out10_90410}; invoke(t199716, NM(194), SITE(131815), t199717, uint32_t(2)); }); }); Value edge5_90433 = ((side7_90430 < 0.0) ? get(p_90432, NM(1698), SITE(131816)) : get(p_90432, NM(1699), SITE(131817))); double o_90434 = std::fabs(lat2_90429);
if (truthy(({ const bool t199721 = ((less(Value(o_90434), add(edge5_90433, Value(7.0)), 0) && (e_90431 < 7.0)) || ((e_90431 < 1.0) && less(Value(o_90434), add(edge5_90433, Value(12.0)), 0))); t199721 ? Value(t199721) : ({ const Value t199720 = lengthOf(rl2_90416, SITE(131818)); !truthy(t199720) ? t199720 : Value(less(({ const Value t199718 = get(self, NM(625), SITE(131819)); ({ const Value t199719[] = {rl2_90416, X_90428, Value((30.0 - lat2_90429))}; invoke(t199718, NM(199), SITE(131820), t199719, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_90435 = ({ Value t199726 = (less(Value(o_90434), add(edge5_90433, Value(0.6)), 0) ? ({ const Value t199722 = self; ({ const Value t199723[] = {p_90432, X_90428}; invoke(t199722, NM(511), SITE(131821), t199723, uint32_t(2)); }); }) : ({ const Value t199724 = self; ({ const Value t199725[] = {p_90432, Value(side7_90430), Value(o_90434), X_90428}; invoke(t199724, NM(1203), SITE(131822), t199725, uint32_t(4)); }); })); (num(t199726) - (less(Value(o_90434), add(edge5_90433, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_90435), add(get(p_90432, NM(221), SITE(131823)), Value(2.0)), 0) || ((side7_90430 < 0.0) && !equal(({ const Value t199727 = self; ({ const Value t199728[] = {X_90428, ({ const Value t199729 = self; ({ const Value t199730[] = {p_90432, Value(lat2_90429)}; invoke(t199729, NM(1707), SITE(131824), t199730, uint32_t(2)); }); }), Value(h4_90435)}; invoke(t199727, NM(1509), SITE(131825), t199728, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_90436 = less(f15092(4.0, sd_90419, i_90425, k_90426, t_90424), Value(0.4), 0); Value q0_90437 = (cedar_90421 ? made(SHAPE(2086), {(leafy_90436 ? (less(f15092(5.0, sd_90419, i_90425, k_90426, t_90424), Value(0.7), 0) ? TX(8728) : TX(2332)) : TX(2401)), f15092(6.0, sd_90419, i_90425, k_90426, t_90424), Value(double(i32(num(k_90426->v)) & i32(1.0))), Value((leafy_90436 ? (9.0 + (5.0 * num(f15092(7.0, sd_90419, i_90425, k_90426, t_90424)))) : (14.0 + (7.0 * num(f15092(7.0, sd_90419, i_90425, k_90426, t_90424))))))}) : ({ const Value t199736 = ({ const Value t199731[] = {Value(({ double t199732 = Jround((num(X_90428) / 9.0)); (t199732 + (num(k_90426->v) * 31.0)); }))}; call(g_90420, undefined, t199731, uint32_t(1)); }); truthy(t199736) ? t199736 : ({ const bool t199735 = green4_90422; !t199735 ? Value(t199735) : ({ const Value t199733[] = {Value((({ double t199734 = Jround((num(X_90428) / 9.0)); (t199734 + (num(k_90426->v) * 31.0)); }) + 977.0))}; call(g_90420, undefined, t199733, uint32_t(1)); }); }); }));
if (!truthy(q0_90437)) {
continue;
}
Value q2_90438 = ({ const Value t199737 = st4_90418; ({ const Value t199738[] = {get(q0_90437, NM(65), SITE(131826)), Value(std::floor((num(get(q0_90437, NM(1063), SITE(131827))) * 4.0))), Value(double(i32(num(get(q0_90437, NM(382), SITE(131828)))) & i32(1.0))), ({ Value t199740 = (less(get(self, NM(358), SITE(131829)), Value(0.25), 1) ? TX(2175) : TX(2)); add(t199740, ({ const Value t199739 = get(st4_90418, NM(1384), SITE(131830)); truthy(t199739) ? t199739 : TX(2); })); })}; invoke(t199737, NM(291), SITE(131831), t199738, uint32_t(4)); }); }); double T5_90439 = ({ Value t199741 = get(q0_90437, NM(455), SITE(131832)); (num(t199741) * (0.75 + (0.4 * num(f15092(3.0, sd_90419, i_90425, k_90426, t_90424))))); }); double half6_90440 = ((T5_90439 * 0.5) / num(get(q2_90438, NM(198), SITE(131833)))); Value lb_90441 = ({ const Value t199742[] = {p_90432, Value(lat2_90429)}; call(G.bow2_3475, undefined, t199742, uint32_t(2)); }); Value x_90442 = ({ Value t199743 = get(p_90432, NM(7), SITE(131834)); add(t199743, Value((num(get(p_90432, NM(160), SITE(131835))) * num(lb_90441)))); }); Value z_90443 = ({ Value t199744 = get(p_90432, NM(139), SITE(131836)); add(t199744, Value((num(get(p_90432, NM(146), SITE(131837))) * num(lb_90441)))); }); double y02_90444 = (({ double t199745 = (h4_90435 - num(get(out10_90410, NM(8), SITE(131838)))); (t199745 - ((T5_90439 * 0.06) / num(get(q2_90438, NM(198), SITE(131839))))); }) - 0.3); double y12_90445 = (y02_90444 + (T5_90439 / num(get(q2_90438, NM(198), SITE(131840))))); Value u0_90446 = add(get(q2_90438, NM(569), SITE(131841)), Value(0.001)); Value u1_90447 = add(get(q2_90438, NM(569), SITE(131842)), Value(0.124)); Value v0_90448 = add(get(q2_90438, NM(188), SITE(131843)), Value(0.124)); Value v1_90449 = add(get(q2_90438, NM(188), SITE(131844)), Value(0.001)); Value a2_90450 = listed({Value((num(x_90442) - (num(get(p_90432, NM(160), SITE(131845))) * half6_90440))), Value(y02_90444), Value((num(z_90443) - (num(get(p_90432, NM(146), SITE(131846))) * half6_90440)))}); Value b_90451 = listed({add(x_90442, Value((num(get(p_90432, NM(160), SITE(131847))) * half6_90440))), Value(y02_90444), add(z_90443, Value((num(get(p_90432, NM(146), SITE(131848))) * half6_90440)))});
(void)({ const Value t199747 = add(({ const Value t199746 = get(out10_90410, NM(1706), SITE(131849)); truthy(t199746) ? t199746 : Value(0.0); }), Value(1.0)); set(out10_90410, NM(1706), t199747, SITE(131850)); t199747; });
(void)({ const Value t199748 = all6_90414; ({ const Value t199749[] = {listed({X_90428, ({ Arr* t199750 = array(24); spread(t199750, a2_90450); t199750->push(u0_90446); t199750->push(v0_90448); spread(t199750, b_90451); t199750->push(u1_90447); t199750->push(v0_90448); t199750->push(element(b_90451, 0.0)); t199750->push(Value(y12_90445)); t199750->push(element(b_90451, 2.0)); t199750->push(u1_90447); t199750->push(v1_90449); spread(t199750, a2_90450); t199750->push(u0_90446); t199750->push(v0_90448); t199750->push(element(b_90451, 0.0)); t199750->push(Value(y12_90445)); t199750->push(element(b_90451, 2.0)); t199750->push(u1_90447); t199750->push(v1_90449); t199750->push(element(a2_90450, 0.0)); t199750->push(Value(y12_90445)); t199750->push(element(a2_90450, 2.0)); t199750->push(u0_90446); t199750->push(v1_90449); Value{t199750}; })})}; invoke(t199748, NM(2), SITE(131851), t199749, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// row 117805
Value w15172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91061 = c[0]; Value out10_91062 = c[1]; Value solid3_91063 = c[2]; 
Value c2_91064 = get(i_91061, NM(1730), SITE(133301)); Value V5_91065 = Value(array()); double n3_91066 = 5.0; double W9_91067 = 50.0; Value off3_91068 = ({ const Value t201024 = get(i_91061, NM(706), SITE(133302)); truthy(t201024) ? t201024 : Value(11.0); }); Value kw_91069 = ({ const Value t201025 = get(i_91061, NM(1019), SITE(133303)); truthy(t201025) ? t201025 : Value(3.0); }); Value bodies7_91070 = solid3_91063;
Value u_91072 = Value(function(w15174, "u", 1, {c2_91064}, 2)); Value L3_91073 = ({ const Value t201026[] = {Value(120.0)}; construct(G.Heap_3984, t201026, uint32_t(1)); });
if (!truthy(bodies7_91070)) {
{ double j_91076 = 0.0;
for (; (j_91076 < n3_91066); (j_91076 = (j_91076 + 1.0))) {
{
Value a2_91077 = ({ const Value t201028 = self; ({ const Value t201029[] = {({ Value t201030 = get(i_91061, NM(114), SITE(133304)); add(t201030, Value(((W9_91067 * j_91076) / n3_91066))); }), out10_91062}; invoke(t201028, NM(194), SITE(133305), t201029, uint32_t(2)); }); }); Value b_91078 = ({ const Value t201031 = self; ({ const Value t201032[] = {({ Value t201033 = get(i_91061, NM(114), SITE(133306)); add(t201033, Value(((W9_91067 * (j_91076 + 1.0)) / n3_91066))); }), out10_91062}; invoke(t201031, NM(194), SITE(133307), t201032, uint32_t(2)); }); }); double ma_91079 = ((-25.0) + ((W9_91067 * j_91076) / n3_91066)); double mb_91080 = ((-25.0) + ((W9_91067 * (j_91076 + 1.0)) / n3_91066)); double ua_91081 = (less(get(i_91061, NM(115), SITE(133308)), Value(0.0), 0) ? f15174(Value(ma_91079), c2_91064) : f15174(Value((-ma_91079)), c2_91064)); double ub_91082 = (less(get(i_91061, NM(115), SITE(133309)), Value(0.0), 0) ? f15174(Value(mb_91080), c2_91064) : f15174(Value((-mb_91080)), c2_91064));
if (truthy(({ const bool t201039 = ((Jmax(ua_91081, ub_91082) < 0.0) || (Jmin(ua_91081, ub_91082) > 1.0)); t201039 ? Value(t201039) : ({ const Value t201038 = get(i_91061, NM(128), SITE(133310)); !truthy(t201038) ? t201038 : Value(({ double t201037 = std::fabs((less(get(i_91061, NM(115), SITE(133315)), Value(0.0), 0) ? (((ma_91079 + mb_91080) / 2.0) - (num(({ Value t201034 = element(get(i_91061, NM(128), SITE(133311)), 0.0); add(t201034, element(get(i_91061, NM(128), SITE(133312)), 1.0)); })) / 2.0)) : (((ma_91079 + mb_91080) / 2.0) + (num(({ Value t201035 = element(get(i_91061, NM(128), SITE(133313)), 0.0); add(t201035, element(get(i_91061, NM(128), SITE(133314)), 1.0)); })) / 2.0)))); (t201037 > (({ Value t201036 = element(get(i_91061, NM(128), SITE(133316)), 1.0); (num(t201036) - num(element(get(i_91061, NM(128), SITE(133317)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t201040 = V5_91065; ({ Arr* t201041 = array(18); spread(t201041, f15175(a2_91077, get(c2_91064, NM(257), SITE(133318)), out10_91062, i_91061, off3_91068)); t201041->push(Value(ua_91081)); t201041->push(Value(1.0)); spread(t201041, f15175(b_91078, get(c2_91064, NM(257), SITE(133319)), out10_91062, i_91061, off3_91068)); t201041->push(Value(ub_91082)); t201041->push(Value(1.0)); spread(t201041, f15175(b_91078, get(c2_91064, NM(258), SITE(133320)), out10_91062, i_91061, off3_91068)); t201041->push(Value(ub_91082)); t201041->push(Value(0.0)); spread(t201041, f15175(a2_91077, get(c2_91064, NM(257), SITE(133321)), out10_91062, i_91061, off3_91068)); t201041->push(Value(ua_91081)); t201041->push(Value(1.0)); spread(t201041, f15175(b_91078, get(c2_91064, NM(258), SITE(133322)), out10_91062, i_91061, off3_91068)); t201041->push(Value(ub_91082)); t201041->push(Value(0.0)); spread(t201041, f15175(a2_91077, get(c2_91064, NM(258), SITE(133323)), out10_91062, i_91061, off3_91068)); t201041->push(Value(ua_91081)); t201041->push(Value(0.0)); const Value t201041r = invoke(t201040, NM(2), SITE(133324), t201041->a, uint32_t(t201041->n)); keep(t201041); t201041r; }); });
double w_91084 = ({ Value t201046 = ({ const Value t201042 = self; ({ const Value t201043[] = {a2_91077, f15173(a2_91077, i_91061, off3_91068)}; invoke(t201042, NM(2245), SITE(133325), t201043, uint32_t(2)); }); }); Jmin(num(t201046), num(({ const Value t201044 = self; ({ const Value t201045[] = {b_91078, f15173(b_91078, i_91061, off3_91068)}; invoke(t201044, NM(2245), SITE(133326), t201045, uint32_t(2)); }); }))); });
if ((w_91084 < (-0.04))) {
{
Value A3_91087 = f15175(a2_91077, Value(0.0), out10_91062, i_91061, off3_91068); Value B13_91088 = f15175(b_91078, Value(0.0), out10_91062, i_91061, off3_91068);
(void)({ const Value t201047 = self; ({ const Value t201048[] = {V5_91065, element(A3_91087, 0.0), element(A3_91087, 2.0), Value(ua_91081), element(B13_91088, 0.0), element(B13_91088, 2.0), Value(ub_91082), element(A3_91087, 1.0), ({ Value t201049 = element(A3_91087, 1.0); add(t201049, get(c2_91064, NM(257), SITE(133327))); }), Value((w_91084 - 0.2)), c2_91064}; invoke(t201047, NM(98), SITE(133328), t201048, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_91070)) {
{
Value sg_91089 = get(i_91061, NM(115), SITE(133329)); Value q2_91090 = ({ const Value t201050 = self; ({ const Value t201051[] = {add(get(i_91061, NM(114), SITE(133330)), Value(25.0)), out10_91062}; invoke(t201050, NM(194), SITE(133331), t201051, uint32_t(2)); }); }); Value g_91091 = ({ const Value t201052[] = {Value((({ Value t201057 = ({ const Value t201053 = get(self, NM(4), SITE(133332)); ({ const Value t201054[] = {add(get(i_91061, NM(114), SITE(133333)), Value(31.0))}; invoke(t201053, NM(42), SITE(133334), t201054, uint32_t(1)); }); }); (num(t201057) - num(({ const Value t201055 = get(self, NM(4), SITE(133335)); ({ const Value t201056[] = {add(get(i_91061, NM(114), SITE(133336)), Value(19.0))}; invoke(t201055, NM(42), SITE(133337), t201056, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t201052, uint32_t(3)); });
(void)({ const Value t201058 = self; ({ const Value t201059[] = {i_91061, Value(function(w15176, "", 2, {i_91061, sg_91089, out10_91062, off3_91068, self}, 2)), Value(25.0), listed({Value((num(get(q2_91090, NM(146), SITE(133338))) * num(g_91091))), Value(((-num(get(q2_91090, NM(160), SITE(133339)))) * num(g_91091)))}), Value(10.0), u_91072}; invoke(t201058, NM(3302), SITE(133340), t201059, uint32_t(6)); }); });
}
}
if (truthy(bodies7_91070)) {
return undefined;
}
if (truthy(lengthOf(V5_91065, SITE(133341)))) {
(void)({ const Value t201063 = ({ const Value t201060 = get(self, NM(339), SITE(133342)); ({ const Value t201061[] = {TX(2495), ({ const Value t201062[] = {V5_91065}; construct(global(NM(540), SITE(133343)), t201062, uint32_t(1)); })}; invoke(t201060, NM(1797), SITE(133344), t201061, uint32_t(2)); }); }); set(i_91061, NM(265), t201063, SITE(133345)); t201063; });
}
if (truthy(get(i_91061, NM(801), SITE(133346)))) {
return undefined;
}
for (Walk t201064(({ const Value t201066 = get(c2_91064, NM(367), SITE(133347)); truthy(t201066) ? t201066 : Value(array()); })); t201064.next();) { const Value t201065 = listOf(t201064.now()); Value m3_91096 = element(t201065, 0.0); Value h4_91097 = element(t201065, 1.0); Value q2_91098 = element(t201065, 2.0); Value s2_91099 = element(t201065, 3.0); Value q0_91100 = element(t201065, 4.0);
{
bool face5_91101 = (less(get(i_91061, NM(115), SITE(133348)), Value(0.0), 0) ? less(s2_91099, Value(0.0), 1) : less(s2_91099, Value(0.0), 0)); Value X_91102 = ({ Value t201067 = add(get(i_91061, NM(114), SITE(133349)), Value(25.0)); add(t201067, (less(get(i_91061, NM(115), SITE(133350)), Value(0.0), 0) ? m3_91096 : Value((-num(m3_91096))))); });
if (((!face5_91101 || less(X_91102, get(i_91061, NM(114), SITE(133351)), 0)) || less(X_91102, add(get(i_91061, NM(114), SITE(133352)), Value(50.0)), 1))) {
continue;
}
Value p_91103 = ({ const Value t201068 = self; ({ const Value t201069[] = {X_91102, out10_91062}; invoke(t201068, NM(194), SITE(133353), t201069, uint32_t(2)); }); }); Value o_91104 = f15173(p_91103, i_91061, off3_91068); Value o2_91105 = add(o_91104, Value((num(get(i_91061, NM(115), SITE(133354))) * 10.0))); Value eave_91109 = (less(h4_91097, Value(4.0), 1) ? Value((num(h4_91097) - 0.35)) : h4_91097);
if (less(h4_91097, Value(4.0), 1)) {
{
(void)f15179(Value((-0.5)), Value(2.9), f15178(({ const Value t201070 = q0_91100; truthy(t201070) ? t201070 : q2_91098; }), 0.82), i_91061, L3_91073, o2_91105, o_91104, kw_91069, p_91103, out10_91062);
(void)f15179(Value(2.9), eave_91109, f15178(q2_91098, 0.82), i_91061, L3_91073, o2_91105, o_91104, kw_91069, p_91103, out10_91062);
(void)f15179(eave_91109, h4_91097, f15178(q2_91098, 0.5), i_91061, L3_91073, o2_91105, o_91104, kw_91069, p_91103, out10_91062);
}
} else {
(void)f15179(Value((-0.5)), h4_91097, f15178(q2_91098, 0.82), i_91061, L3_91073, o2_91105, o_91104, kw_91069, p_91103, out10_91062);
}
if (less(h4_91097, Value(5.0), 1)) {
{
Value P15_91117 = ({ const Value t201071 = self; ({ const Value t201072[] = {Value((num(X_91102) - 0.05)), out10_91062}; invoke(t201071, NM(194), SITE(133355), t201072, uint32_t(2)); }); }); Value O2_91118 = f15173(P15_91117, i_91061, off3_91068); Value W22_91119 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_91124 = 1.0;
for (; less(Value(((f3_91124 * 3.0) + 2.4)), h4_91097, 0); (f3_91124 = (f3_91124 + 1.0))) {
for (Walk t201074(listed({Value(2.2), Value(6.2)})); t201074.next();) { Value v_91125 = t201074.now();
if (less(({ const Value t201075[] = {Value(double(i32(num(X_91102)) | i32(0.0))), Value(f3_91124), v_91125}; call(G.hash_260, undefined, t201075, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_91061, NM(115), SITE(133356)), Value(0.0), 0)) { (void)({ const Value t201076 = L3_91073; ({ const Value t201077[] = {({ Value t201078 = add(v_91125, Value(1.3)); f15180(t201078, ((f3_91124 * 3.0) + 0.6), P15_91117, O2_91118, i_91061, out10_91062); }), f15180(v_91125, ((f3_91124 * 3.0) + 0.6), P15_91117, O2_91118, i_91061, out10_91062), f15180(v_91125, ((f3_91124 * 3.0) + 2.0), P15_91117, O2_91118, i_91061, out10_91062), ({ Value t201079 = add(v_91125, Value(1.3)); f15180(t201079, ((f3_91124 * 3.0) + 2.0), P15_91117, O2_91118, i_91061, out10_91062); }), W22_91119, kw_91069}; invoke(t201076, NM(1663), SITE(133357), t201077, uint32_t(6)); }); });
 } else { (void)({ const Value t201080 = L3_91073; ({ const Value t201081[] = {f15180(v_91125, ((f3_91124 * 3.0) + 0.6), P15_91117, O2_91118, i_91061, out10_91062), ({ Value t201082 = add(v_91125, Value(1.3)); f15180(t201082, ((f3_91124 * 3.0) + 0.6), P15_91117, O2_91118, i_91061, out10_91062); }), ({ Value t201083 = add(v_91125, Value(1.3)); f15180(t201083, ((f3_91124 * 3.0) + 2.0), P15_91117, O2_91118, i_91061, out10_91062); }), f15180(v_91125, ((f3_91124 * 3.0) + 2.0), P15_91117, O2_91118, i_91061, out10_91062), W22_91119, kw_91069}; invoke(t201080, NM(1663), SITE(133358), t201081, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_91073, NM(146), SITE(133359)))) {
(void)({ const Value t201087 = ({ const Value t201084 = get(self, NM(339), SITE(133360)); ({ const Value t201085[] = {TX(1847), ({ const Value t201086 = L3_91073; invoke(t201086, NM(587), SITE(133361), nullptr, uint32_t(0)); })}; invoke(t201084, NM(1797), SITE(133362), t201085, uint32_t(2)); }); }); set(i_91061, NM(283), t201087, SITE(133363)); t201087; });
}
return undefined;
}
// rear 118473
Value w15244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91421 = c[0]; Value lo_91422 = c[1]; Value hi_91423 = c[2]; Value both_91424 = c[3]; 
if (truthy(({ const Value t202056 = both_91424; !truthy(t202056) ? t202056 : get(get(self, NM(143), SITE(134364)), NM(2360), SITE(134365)); }))) {
{
const Value t202058 = listOf(({ const Value t202057[] = {d_91421}; call(G.span6_4010, undefined, t202057, uint32_t(1)); })); Value x02_91429 = element(t202058, 0.0); Value x12_91430 = element(t202058, 1.0);
for (Walk t202059(listed({Value(1.0), Value((-1.0))})); t202059.next();) { Value s2_91431 = t202059.now();
(void)({ const Value t202060 = get(get(self, NM(143), SITE(134366)), NM(2360), SITE(134367)); ({ const Value t202061[] = {made(SHAPE(2120), {(less(s2_91431, Value(0.0), 1) ? d_91421 : null), d_91421, Value(((num(s2_91431) * num(add(x02_91429, x12_91430))) / 2.0)), add(lo_91422, Value(((num(hi_91423) - num(lo_91422)) * 0.45))), Value((num(x12_91430) - num(x02_91429))), s2_91431, Value(true), Value(!!truthy(get(get(self, NM(143), SITE(134368)), NM(987), SITE(134369))))})}; invoke(t202060, NM(2), SITE(134370), t202061, uint32_t(1)); }); });
}
}
}
Value B13_91425 = get(get(self, NM(143), SITE(134371)), NM(1422), SITE(134372)); Value p_91426 = ({ Value t202063 = ({ const Value t202062[] = {d_91421}; call(G.path3_4003, undefined, t202062, uint32_t(1)); }); element(t202063, (truthy(both_91424) ? 1.0 : 0.0)); });
if (truthy(({ const bool t202064 = !truthy(B13_91425); t202064 ? Value(t202064) : get(B13_91425, NM(458), SITE(134373)); }))) {
{
(void)({ const Value t202065 = self; ({ const Value t202066[] = {p_91426, ({ const Value t202067 = get(self, NM(160), SITE(134374)); ({ const Value t202068[] = {Value(0.0), lo_91422, Value(0.0), hi_91423}; invoke(t202067, NM(295), SITE(134375), t202068, uint32_t(4)); }); }), (truthy(B13_91425) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t202065, NM(3336), SITE(134376), t202066, uint32_t(3)); }); });
return undefined;
}
}
Value g_91428 = ({ const Value t202069 = get(self, NM(160), SITE(134377)); ({ const Value t202070[] = {Value(0.0), lo_91422, Value(0.0), hi_91423}; invoke(t202069, NM(295), SITE(134378), t202070, uint32_t(4)); }); });
for (Walk t202071(listed({listed({Value(0.0), ({ const Value t202073 = get(B13_91425, NM(79), SITE(134379)); ({ const Value t202074[] = {Value(function(w15247, "", 1, {}, 2))}; invoke(t202073, NM(16), SITE(134380), t202074, uint32_t(1)); }); })}), listed({Value(0.38), get(B13_91425, NM(79), SITE(134381))}), listed({Value(0.44), ({ const Value t202075 = get(B13_91425, NM(79), SITE(134382)); ({ const Value t202076[] = {Value(function(w15248, "", 2, {B13_91425}, 2))}; invoke(t202075, NM(16), SITE(134383), t202076, uint32_t(1)); }); })}), listed({Value(0.46), get(B13_91425, NM(303), SITE(134384))}), listed({Value(1.0), get(B13_91425, NM(347), SITE(134385))})})); t202071.next();) { const Value t202072 = listOf(t202071.now()); Value t_91437 = element(t202072, 0.0); Value c2_91438 = element(t202072, 1.0);
(void)({ const Value t202077 = g_91428; ({ const Value t202078[] = {t_91437, f15245(c2_91438)}; invoke(t202077, NM(45), SITE(134386), t202078, uint32_t(2)); }); });
}
(void)({ const Value t202079 = g_91428; set(get(self, NM(160), SITE(134387)), NM(27), t202079, SITE(134388)); t202079; });
(void)({ const Value t202080 = get(self, NM(160), SITE(134389)); ({ const Value t202081[] = {p_91426}; invoke(t202080, NM(182), SITE(134390), t202081, uint32_t(1)); }); });
return undefined;
}
// back 120039
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91664 = c[0]; 
(void)({ const Value t202458[] = {P15_91664, TX(9008)}; call(G.line5_4048, undefined, t202458, uint32_t(2)); });
(void)({ const Value t202459 = P15_91664; ({ const Value t202460[] = {({ const Value t202461[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx2_4025, undefined, t202461, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t202459, NM(202), SITE(134543), t202460, uint32_t(3)); }); });
(void)({ const Value t202462[] = {P15_91664, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(9009), Value(true), Value(3.0)}; call(G.lam_7252, undefined, t202462, uint32_t(5)); });
(void)({ const Value t202463 = P15_91664; ({ const Value t202464[] = {TX(362), ({ const Value t202465[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx2_4025, undefined, t202465, uint32_t(5)); })}; invoke(t202463, NM(287), SITE(134544), t202464, uint32_t(2)); }); });
(void)({ const Value t202466 = P15_91664; ({ const Value t202467[] = {({ const Value t202468[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx2_4025, undefined, t202468, uint32_t(5)); }), TX(2581)}; invoke(t202466, NM(202), SITE(134545), t202467, uint32_t(2)); }); });
return undefined;
}
// lid 122003
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92001 = c[0]; 
(void)({ const Value t204559 = P15_92001; ({ const Value t204560[] = {({ const Value t204561[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx2_4025, undefined, t204561, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t204559, NM(202), SITE(135139), t204560, uint32_t(2)); }); });
return undefined;
}
// regolith 124221
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92433 = c[0]; Value w_92434 = c[1]; Value y_92435 = c[2]; Value h4_92436 = c[3]; 
Value d_92437 = glue({TX(260), Value((-num(w_92434))), TX(1), y_92435, TX(2599), Value(((-num(w_92434)) * 0.8)), TX(1), add(y_92435, Value((num(h4_92436) * 0.62))), TX(231), Value(((-num(w_92434)) * 0.42)), TX(1), add(y_92435, Value((num(h4_92436) * 0.8))), TX(231), Value(((-num(w_92434)) * 0.12)), TX(1), add(y_92435, h4_92436), TX(2599), Value((num(w_92434) * 0.2)), TX(1), add(y_92435, Value((num(h4_92436) * 1.02))), TX(231), Value((num(w_92434) * 0.52)), TX(1), add(y_92435, Value((num(h4_92436) * 0.78))), TX(231), Value((num(w_92434) * 0.7)), TX(1), add(y_92435, Value((num(h4_92436) * 0.52))), TX(2599), Value((num(w_92434) * 0.84)), TX(1), add(y_92435, Value((num(h4_92436) * 0.36))), TX(231), Value((num(w_92434) * 0.94)), TX(1), add(y_92435, Value((num(h4_92436) * 0.2))), TX(231), w_92434, TX(1), y_92435, TX(262)});
(void)({ const Value t207048 = P15_92433; ({ const Value t207049[] = {d_92437, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t207048, NM(202), SITE(136003), t207049, uint32_t(2)); }); });
(void)({ const Value t207050[] = {P15_92433, d_92437, Value(function(w15611, "", 0, {w_92434, y_92435, h4_92436, P15_92433}, 2))}; call(G.inside9_4032, undefined, t207050, uint32_t(3)); });
(void)({ const Value t207051 = P15_92433; ({ const Value t207052[] = {d_92437, y_92435, add(y_92435, h4_92436), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t207051, NM(266), SITE(136004), t207052, uint32_t(4)); }); });
return undefined;
}
// back 124261
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92446 = c[0]; 
(void)({ const Value t207077[] = {P15_92446, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_4149, undefined, t207077, uint32_t(5)); });
Value d_92447 = ({ const Value t207078[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx2_4025, undefined, t207078, uint32_t(5)); });
(void)({ const Value t207079 = P15_92446; ({ const Value t207080[] = {d_92447, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t207079, NM(202), SITE(136013), t207080, uint32_t(2)); }); });
(void)({ const Value t207081 = P15_92446; ({ const Value t207082[] = {d_92447, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207081, NM(266), SITE(136014), t207082, uint32_t(4)); }); });
(void)({ const Value t207083 = P15_92446; ({ const Value t207084[] = {d_92447, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t207083, NM(204), SITE(136015), t207084, uint32_t(4)); }); });
(void)({ const Value t207085 = P15_92446; ({ const Value t207086[] = {({ const Value t207087[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx2_4025, undefined, t207087, uint32_t(5)); }), Value(0.6), TX(242), Value(0.5)}; invoke(t207085, NM(204), SITE(136016), t207086, uint32_t(4)); }); });
(void)({ const Value t207088[] = {P15_92446, ({ const Value t207089[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov2_4026, undefined, t207089, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_4068, undefined, t207088, uint32_t(5)); });
(void)({ const Value t207090 = P15_92446; ({ const Value t207091[] = {({ const Value t207092[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov2_4026, undefined, t207092, uint32_t(3)); }), Value(3.0), TX(2602), Value(1.0)}; invoke(t207090, NM(204), SITE(136017), t207091, uint32_t(4)); }); });
(void)({ const Value t207093 = P15_92446; ({ const Value t207094[] = {TX(9307), Value(2.0), TX(2602), Value(1.0)}; invoke(t207093, NM(204), SITE(136018), t207094, uint32_t(4)); }); });
(void)({ const Value t207095 = P15_92446; ({ const Value t207096[] = {({ const Value t207097[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov2_4026, undefined, t207097, uint32_t(3)); }), TX(2602)}; invoke(t207095, NM(127), SITE(136019), t207096, uint32_t(2)); }); });
(void)({ const Value t207098 = P15_92446; ({ const Value t207099[] = {({ const Value t207100[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov2_4026, undefined, t207100, uint32_t(3)); }), TX(2602)}; invoke(t207098, NM(127), SITE(136020), t207099, uint32_t(2)); }); });
(void)({ const Value t207101[] = {P15_92446, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_4069, undefined, t207101, uint32_t(6)); });
(void)({ const Value t207102[] = {P15_92446, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9308), Value(false), Value(2.0)}; call(G.lam_7252, undefined, t207102, uint32_t(5)); });
(void)({ const Value t207103[] = {P15_92446, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_4088, undefined, t207103, uint32_t(6)); });
(void)({ const Value t207104 = P15_92446; ({ const Value t207105[] = {({ const Value t207106[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx2_4025, undefined, t207106, uint32_t(5)); }), TX(2603), Value(0.7)}; invoke(t207104, NM(202), SITE(136021), t207105, uint32_t(3)); }); });
(void)({ const Value t207107 = P15_92446; ({ const Value t207108[] = {({ const Value t207109[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx2_4025, undefined, t207109, uint32_t(5)); }), Value(0.7), TX(242), Value(0.7)}; invoke(t207107, NM(204), SITE(136022), t207108, uint32_t(4)); }); });
return undefined;
}
// LIT4 127002
Value w15764(const Call& c) { (void)c;     Value P15_93209 = c[0]; 
return Value((equal(get(get(P15_93209, NM(143), SITE(137739)), NM(225), SITE(137740)), TX(9000)) || less(({ Value t212189; t212189 = ({ const Value t212190 = get(get(P15_93209, NM(143), SITE(137741)), NM(225), SITE(137742)); if (t212190.none()) goto L212188; get(t212190, NM(479), SITE(137743)); }); L212188: t212189; }), Value(0.25), 1)));
}
// bonnet 127482
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93345 = c[0]; 
Value b_93346 = ({ const Value t213159[] = {TX(10418)}; call(G.shut_4183, undefined, t213159, uint32_t(1)); });
(void)({ const Value t213160 = P15_93345; ({ const Value t213161[] = {b_93346, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t213160, NM(266), SITE(138082), t213161, uint32_t(4)); }); });
(void)({ const Value t213162 = P15_93345; ({ const Value t213163[] = {({ const Value t213164[] = {TX(10419)}; call(G.run4_4184, undefined, t213164, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t213162, NM(204), SITE(138083), t213163, uint32_t(4)); }); });
(void)({ const Value t213165 = P15_93345; ({ const Value t213166[] = {({ const Value t213167[] = {TX(10420)}; call(G.run4_4184, undefined, t213167, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t213165, NM(204), SITE(138084), t213166, uint32_t(4)); }); });
(void)({ const Value t213168 = P15_93345; ({ const Value t213169[] = {({ const Value t213170[] = {TX(10421)}; call(G.run4_4184, undefined, t213170, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t213168, NM(204), SITE(138085), t213169, uint32_t(4)); }); });
for (Walk t213171(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t213171.next();) { Value y_93347 = t213171.now();
(void)({ const Value t213172 = P15_93345; ({ const Value t213173[] = {glue({TX(10422), y_93347, TX(10423)}), Value(0.45), TX(242), Value(0.8)}; invoke(t213172, NM(204), SITE(138086), t213173, uint32_t(4)); }); });
}
return undefined;
}
// dash 127953
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93416 = c[0]; 
(void)({ const Value t214191 = P15_93416; ({ const Value t214192[] = {({ const Value t214193[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_4186, undefined, t214193, uint32_t(5)); }), TX(242)}; invoke(t214191, NM(202), SITE(138422), t214192, uint32_t(2)); }); });
(void)({ const Value t214194 = P15_93416; ({ const Value t214195[] = {({ const Value t214196[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_4186, undefined, t214196, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214194, NM(266), SITE(138423), t214195, uint32_t(4)); }); });
(void)({ const Value t214197 = P15_93416; ({ const Value t214198[] = {({ const Value t214199[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4186, undefined, t214199, uint32_t(4)); }), TX(242)}; invoke(t214197, NM(202), SITE(138424), t214198, uint32_t(2)); }); });
Value d_93417 = ({ const Value t214200[] = {TX(10630)}; call(G.shut_4183, undefined, t214200, uint32_t(1)); });
(void)({ const Value t214201 = P15_93416; ({ const Value t214202[] = {d_93417, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t214201, NM(202), SITE(138425), t214202, uint32_t(2)); }); });
(void)({ const Value t214203 = P15_93416; ({ const Value t214204[] = {d_93417, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t214203, NM(266), SITE(138426), t214204, uint32_t(4)); }); });
(void)({ const Value t214205 = P15_93416; ({ const Value t214206[] = {({ const Value t214207[] = {TX(10631)}; call(G.shut_4183, undefined, t214207, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t214205, NM(266), SITE(138427), t214206, uint32_t(4)); }); });
(void)({ const Value t214208 = P15_93416; ({ const Value t214209[] = {({ const Value t214210[] = {TX(10632)}; call(G.run4_4184, undefined, t214210, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t214208, NM(204), SITE(138428), t214209, uint32_t(4)); }); });
(void)({ const Value t214211 = P15_93416; ({ const Value t214212[] = {({ const Value t214213[] = {TX(10633)}; call(G.run4_4184, undefined, t214213, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t214211, NM(204), SITE(138429), t214212, uint32_t(4)); }); });
(void)({ const Value t214214 = P15_93416; ({ const Value t214215[] = {({ const Value t214216[] = {TX(10634)}; call(G.shut_4183, undefined, t214216, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t214214, NM(266), SITE(138430), t214215, uint32_t(4)); }); });
(void)({ const Value t214217 = P15_93416; ({ const Value t214218[] = {({ const Value t214219[] = {TX(10635)}; call(G.shut_4183, undefined, t214219, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t214217, NM(202), SITE(138431), t214218, uint32_t(2)); }); });
(void)({ const Value t214220 = P15_93416; ({ const Value t214221[] = {({ const Value t214222[] = {TX(10636)}; call(G.run4_4184, undefined, t214222, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t214220, NM(204), SITE(138432), t214221, uint32_t(4)); }); });
(void)({ const Value t214223 = P15_93416; ({ const Value t214224[] = {({ const Value t214225[] = {TX(10637)}; call(G.shut_4183, undefined, t214225, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t214223, NM(266), SITE(138433), t214224, uint32_t(4)); }); });
(void)({ const Value t214226[] = {P15_93416, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4194, undefined, t214226, uint32_t(7)); });
(void)({ const Value t214227[] = {P15_93416, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4194, undefined, t214227, uint32_t(7)); });
for (Walk t214228(listed({Value(39.0), Value(51.4)})); t214228.next();) { Value x_93418 = t214228.now();
{
(void)({ const Value t214229 = P15_93416; ({ const Value t214230[] = {({ const Value t214231[] = {x_93418, Value((-37.2)), Value(3.6)}; call(G.ov3_4185, undefined, t214231, uint32_t(3)); }), TX(242)}; invoke(t214229, NM(202), SITE(138434), t214230, uint32_t(2)); }); });
(void)({ const Value t214232 = P15_93416; ({ const Value t214233[] = {({ const Value t214234[] = {x_93418, Value((-37.2)), Value(3.6)}; call(G.ov3_4185, undefined, t214234, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.7)}; invoke(t214232, NM(204), SITE(138435), t214233, uint32_t(4)); }); });
(void)({ const Value t214235 = P15_93416; ({ const Value t214236[] = {glue({TX(260), Value((num(x_93418) - 2.0)), TX(10638)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t214235, NM(204), SITE(138436), t214236, uint32_t(4)); }); });
}
}
(void)({ const Value t214237 = P15_93416; ({ const Value t214238[] = {({ const Value t214239[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_4186, undefined, t214239, uint32_t(5)); }), TX(242)}; invoke(t214237, NM(202), SITE(138437), t214238, uint32_t(2)); }); });
for (Walk t214240(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t214240.next();) { Value x_93419 = t214240.now();
(void)({ const Value t214241 = P15_93416; ({ const Value t214242[] = {({ const Value t214243[] = {x_93419, Value((-44.2)), Value(1.5)}; call(G.ov3_4185, undefined, t214243, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t214241, NM(202), SITE(138438), t214242, uint32_t(2)); }); });
}
(void)({ const Value t214244 = P15_93416; ({ const Value t214245[] = {({ const Value t214246[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_4186, undefined, t214246, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214244, NM(202), SITE(138439), t214245, uint32_t(2)); }); });
(void)({ const Value t214247[] = {P15_93416, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_4194, undefined, t214247, uint32_t(7)); });
return undefined;
}
// draw 130465
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93932 = c[0]; 
(void)({ const Value t218730 = P15_93932; ({ const Value t218731[] = {({ const Value t218732[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_4234, undefined, t218732, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t218730, NM(204), SITE(140058), t218731, uint32_t(4)); }); });
(void)({ const Value t218733 = P15_93932; ({ const Value t218734[] = {({ const Value t218735[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4234, undefined, t218735, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t218733, NM(204), SITE(140059), t218734, uint32_t(4)); }); });
for (Walk t218736(listed({Value(1.0), Value((-1.0))})); t218736.next();) { Value s2_93933 = t218736.now();
{
Value S37_93934 = glue({TX(260), Value((num(s2_93933) * 3.0)), TX(11524), Value((num(s2_93933) * 7.0)), TX(11525), Value((num(s2_93933) * 12.0)), TX(11526), Value((num(s2_93933) * 18.4)), TX(11527), Value((num(s2_93933) * 18.8)), TX(11528), Value((num(s2_93933) * 12.0)), TX(11529), Value((num(s2_93933) * 7.0)), TX(11530), Value((num(s2_93933) * 3.0)), TX(11531)});
(void)({ const Value t218737 = P15_93932; ({ const Value t218738[] = {S37_93934, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t218737, NM(202), SITE(140060), t218738, uint32_t(2)); }); });
(void)({ const Value t218739 = P15_93932; ({ const Value t218740[] = {glue({TX(260), Value((num(s2_93933) * 4.0)), TX(11532), Value((num(s2_93933) * 8.0)), TX(11533), Value((num(s2_93933) * 12.0)), TX(11534), Value((num(s2_93933) * 17.6)), TX(11535)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t218739, NM(204), SITE(140061), t218740, uint32_t(4)); }); });
(void)({ const Value t218741 = P15_93932; ({ const Value t218742[] = {S37_93934, Value(0.3), TX(242), Value(0.7)}; invoke(t218741, NM(204), SITE(140062), t218742, uint32_t(4)); }); });
}
}
(void)({ const Value t218743 = P15_93932; ({ const Value t218744[] = {({ const Value t218745[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4234, undefined, t218745, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t218743, NM(202), SITE(140063), t218744, uint32_t(2)); }); });
(void)({ const Value t218746 = P15_93932; ({ const Value t218747[] = {({ const Value t218748[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4234, undefined, t218748, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t218746, NM(204), SITE(140064), t218747, uint32_t(4)); }); });
(void)({ const Value t218749 = P15_93932; ({ const Value t218750[] = {({ const Value t218751[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_4234, undefined, t218751, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.7)}; invoke(t218749, NM(204), SITE(140065), t218750, uint32_t(4)); }); });
(void)({ const Value t218752 = P15_93932; ({ const Value t218753[] = {({ const Value t218754[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_4234, undefined, t218754, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t218752, NM(266), SITE(140066), t218753, uint32_t(4)); }); });
return undefined;
}
// function 130869
Value w15930(const Call& c) { (void)c;     Value __94088 = c[0]; Value x_94089 = c[1]; Value y_94090 = c[2]; 
return glue({Value((-num(x_94089))), TX(1), y_94090});
}
// glassRound 130883
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94102 = c[0]; Value x_94103 = c[1]; Value y_94104 = c[2]; Value r_94105 = c[3]; Value kind3_94106 = c[4]; Value t219441 = c[5]; if (t219441.undef()) t219441 = TX(363); Value ring7_94107 = t219441; 
(void)({ const Value t219442 = P15_94102; ({ const Value t219443[] = {({ const Value t219444[] = {x_94103, y_94104, Value((num(r_94105) * 1.2))}; call(G.el_4267, undefined, t219444, uint32_t(3)); }), TX(242)}; invoke(t219442, NM(127), SITE(140356), t219443, uint32_t(2)); }); });
(void)({ const Value t219445 = P15_94102; ({ const Value t219446[] = {({ const Value t219447[] = {x_94103, y_94104, Value((num(r_94105) * 1.12))}; call(G.el_4267, undefined, t219447, uint32_t(3)); }), ring7_94107}; invoke(t219445, NM(127), SITE(140357), t219446, uint32_t(2)); }); });
(void)({ const Value t219448 = P15_94102; ({ const Value t219449[] = {({ const Value t219450[] = {x_94103, y_94104, Value((num(r_94105) * 1.12))}; call(G.el_4267, undefined, t219450, uint32_t(3)); }), Value((num(y_94104) - num(r_94105))), add(y_94104, r_94105), listed({listed({Value(0.0), TX(2602), Value(0.7)}), listed({Value(0.6), ring7_94107, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t219448, NM(1869), SITE(140358), t219449, uint32_t(4)); }); });
if (truthy(kind3_94106)) {
(void)({ const Value t219451 = P15_94102; ({ const Value t219452[] = {kind3_94106, ({ const Value t219453[] = {x_94103, y_94104, r_94105}; call(G.el_4267, undefined, t219453, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t219451, NM(287), SITE(140359), t219452, uint32_t(3)); }); });
} else {
(void)({ const Value t219454 = P15_94102; ({ const Value t219455[] = {({ const Value t219456[] = {x_94103, y_94104, r_94105}; call(G.el_4267, undefined, t219456, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t219454, NM(127), SITE(140360), t219455, uint32_t(2)); }); });
}
if (truthy(({ const Value t219458 = kind3_94106; !truthy(t219458) ? t219458 : ({ const Value t219457[] = {P15_94102, kind3_94106}; call(G.on2_4270, undefined, t219457, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t219459 = P15_94102; ({ const Value t219460[] = {({ const Value t219461[] = {x_94103, y_94104, r_94105}; call(G.el_4267, undefined, t219461, uint32_t(3)); }), Value((num(y_94104) - num(r_94105))), add(y_94104, r_94105), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t219459, NM(1869), SITE(140361), t219460, uint32_t(4)); }); });
(void)({ const Value t219462 = P15_94102; ({ const Value t219463[] = {({ const Value t219464[] = {x_94103, Value((num(y_94104) - (num(r_94105) * 0.06))), Value((num(r_94105) * 0.42))}; call(G.el_4267, undefined, t219464, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t219462, NM(127), SITE(140362), t219463, uint32_t(3)); }); });
(void)({ const Value t219465 = P15_94102; ({ const Value t219466[] = {({ const Value t219467[] = {x_94103, y_94104, Value((num(r_94105) * 0.17))}; call(G.el_4267, undefined, t219467, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t219465, NM(127), SITE(140363), t219466, uint32_t(3)); }); });
{ double i_94108 = (-3.0);
for (; (i_94108 < 4.0); (i_94108 = (i_94108 + 1.0))) {
{
double h4_94109 = ((num(r_94105) * std::sqrt((1.0 - Jpow((i_94108 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t219469 = P15_94102; ({ const Value t219470[] = {glue({TX(260), add(x_94103, Value(((i_94108 * num(r_94105)) / 4.0))), TX(1), Value((num(y_94104) - h4_94109)), TX(241), add(x_94103, Value(((i_94108 * num(r_94105)) / 4.0))), TX(1), add(y_94104, Value(h4_94109))}), Value((num(r_94105) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t219469, NM(570), SITE(140364), t219470, uint32_t(4)); }); });
}
} }
(void)({ const Value t219471 = P15_94102; ({ const Value t219472[] = {glue({TX(260), Value((num(x_94103) - (num(r_94105) * 0.72))), TX(1), add(y_94104, Value((num(r_94105) * 0.2))), TX(261), Value((num(x_94103) - (num(r_94105) * 0.5))), TX(1), add(y_94104, Value((num(r_94105) * 0.74))), TX(231), add(x_94103, Value((num(r_94105) * 0.1))), TX(1), add(y_94104, Value((num(r_94105) * 0.82))), TX(261), Value((num(x_94103) - (num(r_94105) * 0.3))), TX(1), add(y_94104, Value((num(r_94105) * 0.5))), TX(231), Value((num(x_94103) - (num(r_94105) * 0.72))), TX(1), add(y_94104, Value((num(r_94105) * 0.2))), TX(262)}), TX(263), Value(0.5)}; invoke(t219471, NM(127), SITE(140365), t219472, uint32_t(3)); }); });
return undefined;
}
// rim3 130910
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94123 = c[0]; Value r_94124 = c[1]; Value t_94125 = c[2]; Value t219497 = c[3]; if (t219497.undef()) t219497 = TX(10898); Value col_94126 = t219497; Value t219498 = c[4]; if (t219498.undef()) t219498 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit7_94127 = t219498; 
Value e_94128 = ({ const Value t219499[] = {Value(0.0), Value(0.0), r_94124}; call(G.el_4267, undefined, t219499, uint32_t(3)); });
(void)({ const Value t219500 = P15_94123; ({ const Value t219501[] = {e_94128, t_94125, col_94126, Value(1.0)}; invoke(t219500, NM(204), SITE(140373), t219501, uint32_t(4)); }); });
(void)({ const Value t219502 = P15_94123; ({ const Value t219503[] = {({ const Value t219504[] = {Value(0.0), Value(0.0), Value((num(r_94124) - (num(t_94125) * 0.32)))}; call(G.el_4267, undefined, t219504, uint32_t(3)); }), Value((num(t_94125) * 0.3)), TX(242), Value(0.5)}; invoke(t219502, NM(204), SITE(140374), t219503, uint32_t(4)); }); });
(void)({ const Value t219505 = P15_94123; ({ const Value t219506[] = {glue({TX(260), Value(((-num(r_94124)) * 0.82)), TX(1), Value(({ double t219507 = (num(r_94124) * 0.57); (t219507 + (num(t_94125) * 0.2)); })), TX(6762), add(r_94124, Value((num(t_94125) * 0.2))), TX(1), add(r_94124, Value((num(t_94125) * 0.2))), TX(6921), Value((num(r_94124) * 0.82)), TX(1), Value(({ double t219508 = (num(r_94124) * 0.57); (t219508 + (num(t_94125) * 0.2)); }))}), Value((num(t_94125) * 0.22)), lit7_94127, Value(0.55)}; invoke(t219505, NM(204), SITE(140375), t219506, uint32_t(4)); }); });
return undefined;
}
// bonnet 131051
Value w15944(const Call& c) { (void)c;     Value P15_94166 = c[0]; 
Value d_94167 = TX(11722);
(void)({ const Value t219748 = P15_94166; ({ const Value t219749[] = {d_94167, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t219748, NM(266), SITE(140468), t219749, uint32_t(4)); }); });
(void)({ const Value t219750 = P15_94166; ({ const Value t219751[] = {TX(11723), Value(0.5), TX(2576), Value(0.5)}; invoke(t219750, NM(204), SITE(140469), t219751, uint32_t(4)); }); });
(void)({ const Value t219752 = P15_94166; ({ const Value t219753[] = {TX(11724), Value(0.5), TX(2576), Value(0.5)}; invoke(t219752, NM(204), SITE(140470), t219753, uint32_t(4)); }); });
return undefined;
}
// front 131440
Value w15956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94216 = c[0]; 
(void)({ const Value t220453 = P15_94216; ({ const Value t220454[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t220453, NM(719), SITE(140735), t220454, uint32_t(3)); }); });
(void)({ const Value t220455 = P15_94216; ({ const Value t220456[] = {TX(11868), TX(242)}; invoke(t220455, NM(202), SITE(140736), t220456, uint32_t(2)); }); });
Value O2_94217 = ({ const Value t220457[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_4264, undefined, t220457, uint32_t(1)); });
(void)({ const Value t220458[] = {P15_94216, O2_94217, Value(80.0), Value(121.0), made(SHAPE(2124), {Value(0.4)})}; call(G.shell3_4268, undefined, t220458, uint32_t(5)); });
(void)({ const Value t220459[] = {P15_94216, ({ const Value t220460[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_4264, undefined, t220460, uint32_t(1)); }), ({ const Value t220461[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_4264, undefined, t220461, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane8_4269, undefined, t220459, uint32_t(5)); });
(void)({ const Value t220462 = P15_94216; ({ const Value t220463[] = {TX(11869), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t220462, NM(127), SITE(140737), t220463, uint32_t(2)); }); });
(void)({ const Value t220464 = P15_94216; ({ const Value t220465[] = {TX(11870), Value(0.8), TX(363), Value(0.85)}; invoke(t220464, NM(570), SITE(140738), t220465, uint32_t(4)); }); });
(void)({ const Value t220466 = P15_94216; ({ const Value t220467[] = {TX(11871), Value(0.8), TX(363), Value(0.7)}; invoke(t220466, NM(204), SITE(140739), t220467, uint32_t(4)); }); });
(void)({ const Value t220468 = P15_94216; ({ const Value t220469[] = {TX(11872), TX(242)}; invoke(t220468, NM(127), SITE(140740), t220469, uint32_t(2)); }); });
(void)({ const Value t220470 = P15_94216; ({ const Value t220471[] = {TX(11873), Value(0.7), TX(2602)}; invoke(t220470, NM(204), SITE(140741), t220471, uint32_t(3)); }); });
(void)({ const Value t220472 = P15_94216; ({ const Value t220473[] = {TX(11874), Value(0.7), TX(2602)}; invoke(t220472, NM(204), SITE(140742), t220473, uint32_t(3)); }); });
(void)({ const Value t220474 = P15_94216; ({ const Value t220475[] = {({ const Value t220476[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_4264, undefined, t220476, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.18)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t220474, NM(266), SITE(140743), t220475, uint32_t(4)); }); });
(void)({ const Value t220477[] = {P15_94216, TX(11875), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(0.45), TX(1850), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.2)})})}; call(G.side4_4272, undefined, t220477, uint32_t(5)); });
(void)({ const Value t220478 = P15_94216; ({ const Value t220479[] = {TX(11876), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t220478, NM(1869), SITE(140744), t220479, uint32_t(4)); }); });
(void)({ const Value t220480 = P15_94216; ({ const Value t220481[] = {TX(11877), Value(0.4), TX(2576), Value(0.7)}; invoke(t220480, NM(204), SITE(140745), t220481, uint32_t(4)); }); });
(void)({ const Value t220482 = P15_94216; ({ const Value t220483[] = {TX(11878), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t220482, NM(266), SITE(140746), t220483, uint32_t(4)); }); });
(void)({ const Value t220484 = P15_94216; ({ const Value t220485[] = {TX(11878), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1850), Value(0.1)}), listed({Value(0.14), TX(1850), Value(0.4)}), listed({Value(0.4), TX(1850), Value(0.0)}), listed({Value(0.6), TX(1850), Value(0.0)}), listed({Value(0.86), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.1)})})}; invoke(t220484, NM(1868), SITE(140747), t220485, uint32_t(4)); }); });
(void)({ const Value t220486 = P15_94216; ({ const Value t220487[] = {({ const Value t220488[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_4267, undefined, t220488, uint32_t(4)); }), TX(363)}; invoke(t220486, NM(127), SITE(140748), t220487, uint32_t(2)); }); });
(void)({ const Value t220489 = P15_94216; ({ const Value t220490[] = {TX(11879), Value(0.5), TX(363), Value(0.9)}; invoke(t220489, NM(570), SITE(140749), t220490, uint32_t(4)); }); });
for (Walk t220491(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t220491.next();) { const Value t220492 = listOf(t220491.now()); Value x_94218 = element(t220492, 0.0); Value y_94219 = element(t220492, 1.0);
{
(void)({ const Value t220493 = P15_94216; ({ const Value t220494[] = {glue({TX(260), Value((num(x_94218) - 9.0)), TX(1), add(y_94219, Value(2.6)), TX(241), add(x_94218, Value(9.0)), TX(1), add(y_94219, Value(2.6)), TX(2599), add(x_94218, Value(9.0)), TX(1), Value((num(y_94219) - 3.6)), TX(231), Value((num(x_94218) - 9.0)), TX(1), Value((num(y_94219) - 3.6)), TX(231), Value((num(x_94218) - 9.0)), TX(1), add(y_94219, Value(2.6))}), Value(0.35), TX(2576), Value(0.65)}; invoke(t220493, NM(204), SITE(140750), t220494, uint32_t(4)); }); });
(void)({ const Value t220495 = P15_94216; ({ const Value t220496[] = {({ const Value t220497[] = {x_94218, Value((num(y_94219) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_4267, undefined, t220497, uint32_t(4)); }), TX(363)}; invoke(t220495, NM(202), SITE(140751), t220496, uint32_t(2)); }); });
}
}
(void)({ const Value t220498 = P15_94216; ({ const Value t220499[] = {TX(11880), Value(0.35), TX(2576), Value(0.6)}; invoke(t220498, NM(204), SITE(140752), t220499, uint32_t(4)); }); });
(void)({ const Value t220500 = P15_94216; ({ const Value t220501[] = {({ const Value t220502[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_4267, undefined, t220502, uint32_t(4)); }), TX(363)}; invoke(t220500, NM(202), SITE(140753), t220501, uint32_t(2)); }); });
(void)({ const Value t220503 = P15_94216; ({ const Value t220504[] = {({ const Value t220505[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_4267, undefined, t220505, uint32_t(4)); }), TX(242), Value(0.9)}; invoke(t220503, NM(127), SITE(140754), t220504, uint32_t(3)); }); });
(void)({ const Value t220506 = P15_94216; ({ const Value t220507[] = {({ const Value t220508[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4267, undefined, t220508, uint32_t(4)); }), TX(363)}; invoke(t220506, NM(127), SITE(140755), t220507, uint32_t(2)); }); });
(void)({ const Value t220509 = P15_94216; ({ const Value t220510[] = {({ const Value t220511[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4267, undefined, t220511, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2602), Value(0.9)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t220509, NM(1869), SITE(140756), t220510, uint32_t(4)); }); });
(void)({ const Value t220512 = P15_94216; ({ const Value t220513[] = {({ const Value t220514[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4267, undefined, t220514, uint32_t(4)); }), TX(356)}; invoke(t220512, NM(127), SITE(140757), t220513, uint32_t(2)); }); });
(void)({ const Value t220515 = P15_94216; ({ const Value t220516[] = {({ const Value t220517[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4267, undefined, t220517, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(289), Value(0.25)}), listed({Value(0.35), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t220515, NM(1869), SITE(140758), t220516, uint32_t(4)); }); });
(void)({ const Value t220518[] = {P15_94216, Value(61.2), Value(58.8), Value(8.2), TX(212)}; call(G.glassRound_4274, undefined, t220518, uint32_t(5)); });
(void)({ const Value t220519 = P15_94216; ({ const Value t220520[] = {TX(11881), TX(263), Value(0.4)}; invoke(t220519, NM(127), SITE(140759), t220520, uint32_t(3)); }); });
(void)({ const Value t220521 = P15_94216; ({ const Value t220522[] = {({ const Value t220523[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4267, undefined, t220523, uint32_t(4)); }), TX(363)}; invoke(t220521, NM(202), SITE(140760), t220522, uint32_t(2)); }); });
(void)({ const Value t220524 = P15_94216; ({ const Value t220525[] = {({ const Value t220526[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4267, undefined, t220526, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t220524, NM(266), SITE(140761), t220525, uint32_t(4)); }); });
(void)({ const Value t220527 = P15_94216; ({ const Value t220528[] = {({ const Value t220529[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_4267, undefined, t220529, uint32_t(4)); }), TX(242)}; invoke(t220527, NM(202), SITE(140762), t220528, uint32_t(2)); }); });
{ double x_94220 = (-23.6);
for (; (x_94220 < 25.0); (void)(x_94220 = (x_94220 + 1.9))) {
{
double h4_94221 = ((6.0 * std::sqrt((1.0 - Jpow((x_94220 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t220531 = P15_94216; ({ const Value t220532[] = {glue({TX(260), Value(x_94220), TX(1), Value((39.8 - h4_94221)), TX(241), Value(x_94220), TX(1), Value((39.8 + h4_94221))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t220531, NM(204), SITE(140763), t220532, uint32_t(4)); }); });
}
} }
for (Walk t220533(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t220533.next();) { Value y_94222 = t220533.now();
{
double h4_94223 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_94222) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t220534 = P15_94216; ({ const Value t220535[] = {glue({TX(260), Value((-h4_94223)), TX(1), y_94222, TX(241), Value(h4_94223), TX(1), y_94222}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t220534, NM(204), SITE(140764), t220535, uint32_t(4)); }); });
}
}
(void)({ const Value t220536 = P15_94216; ({ const Value t220537[] = {({ const Value t220538[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_4266, undefined, t220538, uint32_t(5)); }), TX(242)}; invoke(t220536, NM(127), SITE(140765), t220537, uint32_t(2)); }); });
(void)({ const Value t220539 = P15_94216; ({ const Value t220540[] = {({ const Value t220541[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_4266, undefined, t220541, uint32_t(5)); }), TX(363)}; invoke(t220539, NM(127), SITE(140766), t220540, uint32_t(2)); }); });
(void)({ const Value t220542 = P15_94216; ({ const Value t220543[] = {({ const Value t220544[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_4266, undefined, t220544, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t220542, NM(127), SITE(140767), t220543, uint32_t(2)); }); });
{ double x_94224 = 37.4;
for (; (x_94224 < 48.6); (void)(x_94224 = (x_94224 + 1.5))) {
(void)({ const Value t220546 = P15_94216; ({ const Value t220547[] = {glue({TX(260), Value(x_94224), TX(11882), Value(x_94224), TX(11883)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t220546, NM(570), SITE(140768), t220547, uint32_t(4)); }); });
} }
(void)({ const Value t220548 = P15_94216; ({ const Value t220549[] = {({ const Value t220550[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_4267, undefined, t220550, uint32_t(3)); }), TX(242)}; invoke(t220548, NM(127), SITE(140769), t220549, uint32_t(2)); }); });
(void)({ const Value t220551 = P15_94216; ({ const Value t220552[] = {TX(11884), Value(0.4), TX(289), Value(0.5)}; invoke(t220551, NM(570), SITE(140770), t220552, uint32_t(4)); }); });
(void)({ const Value t220553 = P15_94216; ({ const Value t220554[] = {({ const Value t220555[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_4267, undefined, t220555, uint32_t(3)); }), TX(242)}; invoke(t220553, NM(127), SITE(140771), t220554, uint32_t(2)); }); });
(void)({ const Value t220556 = P15_94216; ({ const Value t220557[] = {({ const Value t220558[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_4267, undefined, t220558, uint32_t(3)); }), TX(363)}; invoke(t220556, NM(127), SITE(140772), t220557, uint32_t(2)); }); });
(void)({ const Value t220559 = P15_94216; ({ const Value t220560[] = {TX(1937), ({ const Value t220561[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_4267, undefined, t220561, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t220559, NM(287), SITE(140773), t220560, uint32_t(3)); }); });
(void)({ const Value t220562 = P15_94216; ({ const Value t220563[] = {TX(11885), TX(242)}; invoke(t220562, NM(202), SITE(140774), t220563, uint32_t(2)); }); });
(void)({ const Value t220564 = P15_94216; ({ const Value t220565[] = {TX(11886), TX(242), Value(0.85)}; invoke(t220564, NM(202), SITE(140775), t220565, uint32_t(3)); }); });
return undefined;
}
// dash 134919
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95100 = c[0]; 
(void)({ const Value t226557 = P15_95100; ({ const Value t226558[] = {({ const Value t226559[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_4186, undefined, t226559, uint32_t(5)); }), TX(242)}; invoke(t226557, NM(202), SITE(143065), t226558, uint32_t(2)); }); });
(void)({ const Value t226560 = P15_95100; ({ const Value t226561[] = {({ const Value t226562[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_4186, undefined, t226562, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226560, NM(266), SITE(143066), t226561, uint32_t(4)); }); });
(void)({ const Value t226563 = P15_95100; ({ const Value t226564[] = {({ const Value t226565[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_4186, undefined, t226565, uint32_t(4)); }), TX(242)}; invoke(t226563, NM(202), SITE(143067), t226564, uint32_t(2)); }); });
Value d_95101 = ({ const Value t226566[] = {TX(13085)}; call(G.shut_4183, undefined, t226566, uint32_t(1)); });
(void)({ const Value t226567 = P15_95100; ({ const Value t226568[] = {d_95101, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t226567, NM(202), SITE(143068), t226568, uint32_t(2)); }); });
(void)({ const Value t226569 = P15_95100; ({ const Value t226570[] = {d_95101, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t226569, NM(266), SITE(143069), t226570, uint32_t(4)); }); });
(void)({ const Value t226571 = P15_95100; ({ const Value t226572[] = {({ const Value t226573[] = {TX(13086)}; call(G.shut_4183, undefined, t226573, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t226571, NM(202), SITE(143070), t226572, uint32_t(2)); }); });
(void)({ const Value t226574 = P15_95100; ({ const Value t226575[] = {({ const Value t226576[] = {TX(13087)}; call(G.shut_4183, undefined, t226576, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t226574, NM(266), SITE(143071), t226575, uint32_t(4)); }); });
(void)({ const Value t226577 = P15_95100; ({ const Value t226578[] = {({ const Value t226579[] = {TX(13088)}; call(G.shut_4183, undefined, t226579, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t226577, NM(266), SITE(143072), t226578, uint32_t(4)); }); });
{ double k_95103 = 0.0;
for (; (k_95103 < 6.0); (k_95103 = (k_95103 + 1.0))) {
{
double y_95104 = ((-21.8) - (k_95103 * 2.6)); Value e_95105 = ({ Value t226581 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t226581, k_95103); });
(void)({ const Value t226582 = P15_95100; ({ const Value t226583[] = {glue({TX(13089), Value(y_95104), TX(241), e_95105, TX(1), Value((y_95104 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t226582, NM(204), SITE(143073), t226583, uint32_t(4)); }); });
(void)({ const Value t226584 = P15_95100; ({ const Value t226585[] = {glue({TX(13089), Value((y_95104 - 0.9)), TX(241), e_95105, TX(1), Value((y_95104 - 1.4))}), Value(0.5), TX(242), Value(0.9)}; invoke(t226584, NM(204), SITE(143074), t226585, uint32_t(4)); }); });
}
} }
(void)({ const Value t226586 = P15_95100; ({ const Value t226587[] = {TX(13090), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t226586, NM(204), SITE(143075), t226587, uint32_t(4)); }); });
(void)({ const Value t226588 = P15_95100; ({ const Value t226589[] = {({ const Value t226590[] = {TX(13091)}; call(G.run4_4184, undefined, t226590, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t226588, NM(204), SITE(143076), t226589, uint32_t(4)); }); });
(void)({ const Value t226591 = P15_95100; ({ const Value t226592[] = {({ const Value t226593[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_4186, undefined, t226593, uint32_t(5)); }), TX(242)}; invoke(t226591, NM(202), SITE(143077), t226592, uint32_t(2)); }); });
(void)({ const Value t226594[] = {P15_95100, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t226594, uint32_t(7)); });
(void)({ const Value t226595 = P15_95100; ({ const Value t226596[] = {({ const Value t226597[] = {TX(13092)}; call(G.run4_4184, undefined, t226597, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t226595, NM(204), SITE(143078), t226596, uint32_t(4)); }); });
(void)({ const Value t226598 = P15_95100; ({ const Value t226599[] = {({ const Value t226600[] = {TX(13093)}; call(G.shut_4183, undefined, t226600, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t226598, NM(266), SITE(143079), t226599, uint32_t(4)); }); });
(void)({ const Value t226601 = P15_95100; ({ const Value t226602[] = {({ const Value t226603[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_4186, undefined, t226603, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226601, NM(202), SITE(143080), t226602, uint32_t(2)); }); });
(void)({ const Value t226604 = P15_95100; ({ const Value t226605[] = {({ const Value t226606[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov3_4185, undefined, t226606, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t226604, NM(202), SITE(143081), t226605, uint32_t(2)); }); });
(void)({ const Value t226607 = P15_95100; ({ const Value t226608[] = {({ const Value t226609[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov3_4185, undefined, t226609, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t226607, NM(202), SITE(143082), t226608, uint32_t(2)); }); });
(void)({ const Value t226610 = P15_95100; ({ const Value t226611[] = {TX(13094), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t226610, NM(204), SITE(143083), t226611, uint32_t(4)); }); });
(void)({ const Value t226612 = P15_95100; ({ const Value t226613[] = {({ const Value t226614[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_4186, undefined, t226614, uint32_t(5)); }), TX(2619)}; invoke(t226612, NM(202), SITE(143084), t226613, uint32_t(2)); }); });
for (Walk t226615(listed({Value(60.0), Value(64.4), Value(80.0)})); t226615.next();) { Value x_95106 = t226615.now();
(void)({ const Value t226616 = P15_95100; ({ const Value t226617[] = {({ const Value t226618[] = {x_95106, Value((-41.6)), Value(1.4)}; call(G.ov3_4185, undefined, t226618, uint32_t(3)); }), TX(242)}; invoke(t226616, NM(202), SITE(143085), t226617, uint32_t(2)); }); });
}
(void)({ const Value t226619 = P15_95100; ({ const Value t226620[] = {({ const Value t226621[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_4186, undefined, t226621, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t226619, NM(202), SITE(143086), t226620, uint32_t(3)); }); });
for (Walk t226622(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t226622.next();) { const Value t226623 = listOf(t226622.now()); Value x_95107 = element(t226623, 0.0); Value c3_95108 = element(t226623, 1.0);
{
(void)({ const Value t226624 = P15_95100; ({ const Value t226625[] = {({ const Value t226626[] = {x_95107, Value((-45.0)), Value(1.9)}; call(G.ov3_4185, undefined, t226626, uint32_t(3)); }), TX(242)}; invoke(t226624, NM(202), SITE(143087), t226625, uint32_t(2)); }); });
(void)({ const Value t226627 = P15_95100; ({ const Value t226628[] = {({ const Value t226629[] = {x_95107, Value((-45.0)), Value(1.4)}; call(G.ov3_4185, undefined, t226629, uint32_t(3)); }), c3_95108}; invoke(t226627, NM(202), SITE(143088), t226628, uint32_t(2)); }); });
}
}
Value c2_95102 = ({ const Value t226630[] = {TX(13095)}; call(G.shut_4183, undefined, t226630, uint32_t(1)); });
(void)({ const Value t226631 = P15_95100; ({ const Value t226632[] = {c2_95102, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t226631, NM(202), SITE(143089), t226632, uint32_t(2)); }); });
(void)({ const Value t226633 = P15_95100; ({ const Value t226634[] = {c2_95102, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t226633, NM(266), SITE(143090), t226634, uint32_t(4)); }); });
(void)({ const Value t226635 = P15_95100; ({ const Value t226636[] = {({ const Value t226637[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_4186, undefined, t226637, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t226635, NM(202), SITE(143091), t226636, uint32_t(2)); }); });
(void)({ const Value t226638 = P15_95100; ({ const Value t226639[] = {({ const Value t226640[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4186, undefined, t226640, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t226638, NM(202), SITE(143092), t226639, uint32_t(3)); }); });
for (Walk t226641(listed({Value(44.4), Value(60.0)})); t226641.next();) { Value x_95109 = t226641.now();
(void)({ const Value t226642 = P15_95100; ({ const Value t226643[] = {({ const Value t226644[] = {x_95109, Value((-55.2)), Value(1.4)}; call(G.ov3_4185, undefined, t226644, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t226642, NM(202), SITE(143093), t226643, uint32_t(2)); }); });
}
(void)({ const Value t226645 = P15_95100; ({ const Value t226646[] = {({ const Value t226647[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_4186, undefined, t226647, uint32_t(5)); }), TX(242)}; invoke(t226645, NM(202), SITE(143094), t226646, uint32_t(2)); }); });
(void)({ const Value t226648 = P15_95100; ({ const Value t226649[] = {({ const Value t226650[] = {TX(13096)}; call(G.shut_4183, undefined, t226650, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t226648, NM(266), SITE(143095), t226649, uint32_t(4)); }); });
(void)({ const Value t226651 = P15_95100; ({ const Value t226652[] = {TX(13097), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t226651, NM(204), SITE(143096), t226652, uint32_t(4)); }); });
(void)({ const Value t226653 = P15_95100; ({ const Value t226654[] = {({ const Value t226655[] = {TX(13098)}; call(G.shut_4183, undefined, t226655, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t226653, NM(266), SITE(143097), t226654, uint32_t(4)); }); });
return undefined;
}
// function 136190
Value w16141(const Call& c) { (void)c;     Value q2_95474 = c[0]; 
return element(q2_95474, 1.0);
}
// draw 136262
Value w16153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95547 = c[0]; Value L3_95548 = c[1]; Value X_95549 = c[2]; 
const Value t229129 = listOf(({ const Value t229128[] = {P15_95547, L3_95548, X_95549, made(SHAPE(2154), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_4355, undefined, t229128, uint32_t(4)); })); Value x_95550 = element(t229129, 0.0); Value y_95551 = element(t229129, 1.0);
(void)({ const Value t229130[] = {P15_95547, ({ const Value t229131[] = {Value((num(x_95550) * 0.8)), Value(0.0), Value((num(x_95550) * 0.62)), y_95551}; call(G.between4_4366, undefined, t229131, uint32_t(4)); }), Value(0.0), y_95551, Value(0.05)}; call(G.raise_4358, undefined, t229130, uint32_t(5)); });
(void)({ const Value t229132[] = {P15_95547, ({ const Value t229133[] = {Value((num(x_95550) * 0.8)), Value(0.0), Value((num(x_95550) * 0.62)), y_95551, Value((-2.0))}; call(G.two7_4364, undefined, t229133, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_4357, undefined, t229132, uint32_t(4)); });
(void)({ const Value t229134[] = {P15_95547, ({ const Value t229135[] = {Value((num(x_95550) * 0.86)), Value(0.0), Value((num(x_95550) * 0.68)), y_95551, Value((-2.0))}; call(G.two7_4364, undefined, t229135, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim13_4354, undefined, t229134, uint32_t(4)); });
(void)({ const Value t229136[] = {P15_95547, ({ const Value t229137[] = {Value((num(x_95550) * 1.32)), Value(0.0), Value((num(x_95550) * 1.24)), Value((num(y_95551) - 6.0)), Value(3.0)}; call(G.two7_4364, undefined, t229137, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4357, undefined, t229136, uint32_t(4)); });
(void)({ const Value t229138[] = {P15_95547, Value((num(x_95550) * 1.36)), Value((num(x_95550) * 1.3)), Value(0.0), add(L3_95548, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229138, uint32_t(8)); });
(void)({ const Value t229139[] = {P15_95547, Value((num(x_95550) * 0.34)), Value(3.0)}; call(G.jets_4363, undefined, t229139, uint32_t(3)); });
return undefined;
}
// draw 136397
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95634 = c[0]; Value L3_95635 = c[1]; Value X_95636 = c[2]; 
const Value t229338 = listOf(({ const Value t229337[] = {P15_95634, L3_95635, X_95636, made(SHAPE(2154), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_4355, undefined, t229337, uint32_t(4)); })); Value x_95637 = element(t229338, 0.0); Value y_95638 = element(t229338, 1.0);
(void)({ const Value t229339[] = {P15_95634, glue({TX(2598), ({ const Value t229340[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229340, uint32_t(1)); }), TX(2599), ({ const Value t229341[] = {Value((num(x_95637) * 0.62))}; call(G.N5_4351, undefined, t229341, uint32_t(1)); }), TX(1), ({ const Value t229342[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229342, uint32_t(1)); }), TX(231), ({ const Value t229343[] = {Value((num(x_95637) * 0.56))}; call(G.N5_4351, undefined, t229343, uint32_t(1)); }), TX(1), ({ const Value t229344[] = {Value((num(y_95638) * 0.9))}; call(G.N5_4351, undefined, t229344, uint32_t(1)); }), TX(2627), ({ const Value t229345[] = {Value((num(y_95638) * 0.94))}; call(G.N5_4351, undefined, t229345, uint32_t(1)); }), TX(2599), ({ const Value t229346[] = {Value(((-num(x_95637)) * 0.56))}; call(G.N5_4351, undefined, t229346, uint32_t(1)); }), TX(1), ({ const Value t229347[] = {Value((num(y_95638) * 0.9))}; call(G.N5_4351, undefined, t229347, uint32_t(1)); }), TX(231), ({ const Value t229348[] = {Value(((-num(x_95637)) * 0.62))}; call(G.N5_4351, undefined, t229348, uint32_t(1)); }), TX(1), ({ const Value t229349[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229349, uint32_t(1)); }), TX(2627), ({ const Value t229350[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229350, uint32_t(1)); }), TX(262)}), Value(0.0), y_95638, Value(0.15)}; call(G.raise_4358, undefined, t229339, uint32_t(5)); });
(void)({ const Value t229351[] = {P15_95634, Value(0.0), Value(0.0), Value((num(y_95638) * 0.14)), Value((num(y_95638) * 0.96)), Value(5.0), Value((num(x_95637) * 0.5)), made(SHAPE(2162), {Value(26.0), Value(34.0)})}; call(G.wing2_4353, undefined, t229351, uint32_t(8)); });
(void)({ const Value t229352[] = {P15_95634, Value((num(x_95637) * 1.42)), Value((num(x_95637) * 1.4)), Value(0.0), add(L3_95635, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2150), {Value(4.0)})}; call(G.wing2_4353, undefined, t229352, uint32_t(8)); });
if (!truthy(get(get(P15_95634, NM(143), SITE(143989)), NM(409), SITE(143990)))) {
(void)({ const Value t229353[] = {P15_95634, glue({TX(2598), ({ const Value t229354[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229354, uint32_t(1)); }), TX(2599), ({ const Value t229355[] = {Value((num(x_95637) * 0.62))}; call(G.N5_4351, undefined, t229355, uint32_t(1)); }), TX(1), ({ const Value t229356[] = {Value((num(y_95638) * 0.18))}; call(G.N5_4351, undefined, t229356, uint32_t(1)); }), TX(231), ({ const Value t229357[] = {Value((num(x_95637) * 0.56))}; call(G.N5_4351, undefined, t229357, uint32_t(1)); }), TX(1), ({ const Value t229358[] = {Value((num(y_95638) * 0.9))}; call(G.N5_4351, undefined, t229358, uint32_t(1)); }), TX(2627), ({ const Value t229359[] = {Value((num(y_95638) * 0.94))}; call(G.N5_4351, undefined, t229359, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_4357, undefined, t229353, uint32_t(4)); });
}

(void)({ const Value t229360 = P15_95634; ({ const Value t229361[] = {f16171(0.0, 8.0, L3_95635), TX(242), Value(0.9)}; invoke(t229360, NM(202), SITE(143991), t229361, uint32_t(3)); }); });
(void)({ const Value t229362 = P15_95634; ({ const Value t229363[] = {f16171(21.0, 8.0, L3_95635), TX(242), Value(0.9)}; invoke(t229362, NM(127), SITE(143992), t229363, uint32_t(3)); }); });
(void)({ const Value t229364 = P15_95634; ({ const Value t229365[] = {f16171(0.0, 8.0, L3_95635), Value(0.7), TX(363), Value(0.8)}; invoke(t229364, NM(204), SITE(143993), t229365, uint32_t(4)); }); });
(void)({ const Value t229366 = P15_95634; ({ const Value t229367[] = {f16171(21.0, 8.0, L3_95635), Value(0.7), TX(363), Value(0.8)}; invoke(t229366, NM(570), SITE(143994), t229367, uint32_t(4)); }); });
(void)({ const Value t229368[] = {P15_95634, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2165), {Value(1.2), Value(1.6)})}; call(G.hole3_4359, undefined, t229368, uint32_t(3)); });
(void)({ const Value t229369 = P15_95634; ({ const Value t229370[] = {TX(13487), Value(0.8), TX(2602), Value(1.0)}; invoke(t229369, NM(570), SITE(143995), t229370, uint32_t(4)); }); });
return undefined;
}
// draw 136620
Value w16200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95793 = c[0]; Value L3_95794 = c[1]; Value X_95795 = c[2]; 
Value q2_95796 = ({ const Value t229726[] = {Value((num(L3_95794) * 0.5))}; call(X_95795, undefined, t229726, uint32_t(1)); });
(void)({ const Value t229727 = P15_95793; ({ const Value t229728[] = {({ const Value t229729[] = {Value(((-num(q2_95796)) * 0.05)), Value((num(L3_95794) * 0.36)), Value((num(q2_95796) * 0.05)), Value((num(L3_95794) * 0.56)), Value(3.0)}; call(G.box8_4361, undefined, t229729, uint32_t(5)); }), Value((num(L3_95794) * 0.34)), Value((num(L3_95794) * 0.56)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t229727, NM(266), SITE(144038), t229728, uint32_t(4)); }); });
(void)({ const Value t229730 = P15_95793; ({ const Value t229731[] = {glue({TX(260), ({ const Value t229732[] = {Value(((-num(q2_95796)) * 0.5))}; call(G.N5_4351, undefined, t229732, uint32_t(1)); }), TX(1), ({ const Value t229733[] = {Value((num(L3_95794) * 0.3))}; call(G.N5_4351, undefined, t229733, uint32_t(1)); }), TX(241), ({ const Value t229734[] = {Value((num(q2_95796) * 0.5))}; call(G.N5_4351, undefined, t229734, uint32_t(1)); }), TX(1), ({ const Value t229735[] = {Value((num(L3_95794) * 0.3))}; call(G.N5_4351, undefined, t229735, uint32_t(1)); })}), Value(0.5), TX(242), Value(0.5)}; invoke(t229730, NM(204), SITE(144039), t229731, uint32_t(4)); }); });
for (Walk t229736(listed({Value((-1.0)), Value(1.0)})); t229736.next();) { Value s2_95797 = t229736.now();
{
(void)({ const Value t229737 = P15_95793; ({ const Value t229738[] = {({ const Value t229739[] = {Value((less(s2_95797, Value(0.0), 1) ? (num(q2_95796) * 0.6) : ((-num(q2_95796)) * 0.98))), Value(0.0), Value((less(s2_95797, Value(0.0), 1) ? (num(q2_95796) * 0.98) : ((-num(q2_95796)) * 0.6))), Value((num(L3_95794) * 0.84)), Value(9.0)}; call(G.box8_4361, undefined, t229739, uint32_t(5)); }), Value(0.0), Value((num(L3_95794) * 0.84)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(0.5), TX(263), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.04)})})}; invoke(t229737, NM(266), SITE(144040), t229738, uint32_t(4)); }); });
(void)({ const Value t229740 = P15_95793; ({ const Value t229741[] = {glue({TX(260), ({ const Value t229742[] = {Value(((num(s2_95797) * num(q2_95796)) * 0.56))}; call(G.N5_4351, undefined, t229742, uint32_t(1)); }), TX(1), ({ const Value t229743[] = {Value((num(L3_95794) * 0.06))}; call(G.N5_4351, undefined, t229743, uint32_t(1)); }), TX(261), ({ const Value t229744[] = {Value(((num(s2_95797) * num(q2_95796)) * 0.52))}; call(G.N5_4351, undefined, t229744, uint32_t(1)); }), TX(1), ({ const Value t229745[] = {Value((num(L3_95794) * 0.5))}; call(G.N5_4351, undefined, t229745, uint32_t(1)); }), TX(231), ({ const Value t229746[] = {Value(((num(s2_95797) * num(q2_95796)) * 0.44))}; call(G.N5_4351, undefined, t229746, uint32_t(1)); }), TX(1), ({ const Value t229747[] = {Value((num(L3_95794) * 0.86))}; call(G.N5_4351, undefined, t229747, uint32_t(1)); })}), Value(3.4), TX(242), Value(0.12)}; invoke(t229740, NM(204), SITE(144041), t229741, uint32_t(4)); }); });
}
}
return undefined;
}
// car 137250
Value w16300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96187 = c[0]; 
(void)({ const Value t230472 = ({ const Value t230471 = self; Value t230470 = get(t230471, NM(1431), SITE(144582)); if (!truthy(t230470)) { t230470 = Value(array()); set(t230471, NM(1431), t230470, SITE(144583)); } t230470; }); ({ const Value t230473[] = {q2_96187}; invoke(t230472, NM(2), SITE(144584), t230473, uint32_t(1)); }); });
return undefined;
}
// constructor 137294
Value w16308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96197 = c[0]; Value world_96198 = c[1]; Value t230497 = c[2]; if (t230497.undef()) t230497 = Value(object()); const Value t230498 = t230497; needObject(t230498); Value t230499 = get(t230498, NM(3358), SITE(144603)); if (t230499.undef()) t230499 = Value(false); Value local2_96199 = t230499; 
(void)({ const Value t230500 = gl_96197; set(self, NM(339), t230500, SITE(144604)); t230500; });
(void)({ const Value t230501 = world_96198; set(self, NM(4), t230501, SITE(144605)); t230501; });
(void)({ const Value t230502 = construct(global(NM(423), SITE(144606)), nullptr, uint32_t(0)); set(self, NM(143), t230502, SITE(144607)); t230502; });
(void)({ const Value t230503 = Value(array()); set(self, NM(726), t230503, SITE(144608)); t230503; });
(void)({ const Value t230504 = Value(array()); set(self, NM(1678), t230504, SITE(144609)); t230504; });
(void)({ const Value t230505 = construct(global(NM(423), SITE(144610)), nullptr, uint32_t(0)); set(self, NM(1431), t230505, SITE(144611)); t230505; });
(void)({ const Value t230506 = construct(global(NM(423), SITE(144612)), nullptr, uint32_t(0)); set(self, NM(218), t230506, SITE(144613)); t230506; });
(void)({ const Value t230507 = construct(global(NM(423), SITE(144614)), nullptr, uint32_t(0)); set(self, NM(326), t230507, SITE(144615)); t230507; });
(void)({ const Value t230508 = construct(global(NM(423), SITE(144616)), nullptr, uint32_t(0)); set(self, NM(785), t230508, SITE(144617)); t230508; });
(void)({ const Value t230509 = construct(global(NM(423), SITE(144618)), nullptr, uint32_t(0)); set(self, NM(363), t230509, SITE(144619)); t230509; });
(void)({ const double t230510 = 0.0; set(self, NM(1889), Value(t230510), SITE(144620)); t230510; });
(void)({ const Value t230511 = null; set(self, NM(2705), t230511, SITE(144621)); t230511; });
(void)({ const Value t230512 = null; set(self, NM(347), t230512, SITE(144622)); t230512; });
(void)({ const Value t230513 = made(SHAPE(437), {Value(function(w16309, "get", 1, {self}, 2))}); set(self, NM(1358), t230513, SITE(144623)); t230513; });
(void)({ const double t230514 = 0.0; set(self, NM(3359), Value(t230514), SITE(144624)); t230514; });
Value set8_96200 = made(SHAPE(2194), {get(world_96198, NM(137), SITE(144625)), get(get(world_96198, NM(79), SITE(144626)), NM(50), SITE(144627)), get(world_96198, NM(377), SITE(144628)), get(world_96198, NM(422), SITE(144629)), get(world_96198, NM(123), SITE(144630))});
if (((!truthy(local2_96199) && !equal(Value(kindOf(globalOr(NM(3355)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1948)))), TX(0)))) {
{ try {
(void)({ const Value t230516[] = {G.tired_4398}; call(global(NM(1250), SITE(144631)), undefined, t230516, uint32_t(1)); });
(void)({ const Value t230518 = ({ const Value t230517 = G.spare2_4395; truthy(t230517) ? t230517 : call(G.born_4394, undefined, nullptr, uint32_t(0)); }); set(self, NM(164), t230518, SITE(144632)); t230518; });
(void)(G.spare2_4395 = null);
(void)({ const double t230519 = (G.calls_4397 = (G.calls_4397 + 1.0)); set(set8_96200, NM(146), Value(t230519), SITE(144633)); t230519; });
(void)({ const Value t230520[] = {get(self, NM(164), SITE(144634)), get(set8_96200, NM(146), SITE(144635)), get(self, NM(726), SITE(144636))}; call(G.hear_4399, undefined, t230520, uint32_t(3)); });
(void)({ Value t230522 = get(self, NM(164), SITE(144637)); ({ const Value t230521 = Value(function(w16310, "", 1, {self}, 2)); set(t230522, NM(3360), t230521, SITE(144638)); t230521; }); });
(void)({ const Value t230523 = get(self, NM(164), SITE(144639)); ({ const Value t230524[] = {made(SHAPE(1051), {set8_96200})}; invoke(t230523, NM(2655), SITE(144640), t230524, uint32_t(1)); }); });
(void)({ const Value t230526 = ({ const Value t230525 = G.spare22_4396; truthy(t230525) ? t230525 : call(G.born_4394, undefined, nullptr, uint32_t(0)); }); set(self, NM(664), t230526, SITE(144641)); t230526; });
(void)(G.spare22_4396 = null);
(void)({ const Value t230527[] = {get(self, NM(664), SITE(144642)), get(set8_96200, NM(146), SITE(144643)), get(self, NM(726), SITE(144644)), Value(true)}; call(G.hear_4399, undefined, t230527, uint32_t(4)); });
(void)({ Value t230529 = get(self, NM(664), SITE(144645)); ({ const Value t230528 = Value(function(w16311, "", 0, {self}, 2)); set(t230529, NM(3360), t230528, SITE(144646)); t230528; }); });
(void)({ const Value t230530 = get(self, NM(664), SITE(144647)); ({ const Value t230531[] = {made(SHAPE(1051), {({ Obj* t230532 = object(2); copyInto(t230532, set8_96200); t230532->put(NM(347), Value(true)); Value{t230532}; })})}; invoke(t230530, NM(2655), SITE(144648), t230531, uint32_t(1)); }); });
}
 catch (Thrown& t230515) { (void)t230515; 
(void)({ Value t230534; t230534 = ({ const Value t230535 = get(self, NM(664), SITE(144649)); if (t230535.none()) goto L230533; invoke(t230535, NM(3357), SITE(144650), nullptr, uint32_t(0)); }); L230533: t230534; });
(void)({ const Value t230536 = null; set(self, NM(664), t230536, SITE(144651)); t230536; });
if (truthy(({ const Value t230537 = get(self, NM(164), SITE(144652)); !truthy(t230537) ? t230537 : Value(!truthy(get(self, NM(726), SITE(144653)))); }))) {
(void)({ const Value t230538 = null; set(self, NM(164), t230538, SITE(144654)); t230538; });
}
} }
}
if (!truthy(get(self, NM(164), SITE(144655)))) {
(void)({ const Value t230539 = self; invoke(t230539, NM(476), SITE(144656), nullptr, uint32_t(0)); });
}
return self;
}
// side7 137852
Value f16377(double a2_96498, double b_96499, Value y03_96500, Value y13_96501, Value c2_96502, Value q2_96503, double o_96504, Value k_96484, Value L3_96469, double near13_96477, Value W9_96480, Value C6_96474, Value U2_96472, Value V5_96473) { if (missing(q2_96503)) q2_96503 = k_96484; if (missing(o_96504)) o_96504 = 0.0; 
return ({ const Value t231280 = L3_96469; ({ const Value t231281[] = {f16376(a2_96498, y03_96500, Value((near13_96477 * num(add(W9_96480, Value(o_96504))))), C6_96474, U2_96472, V5_96473), f16376(b_96499, y03_96500, Value((near13_96477 * num(add(W9_96480, Value(o_96504))))), C6_96474, U2_96472, V5_96473), f16376(b_96499, y13_96501, Value((near13_96477 * num(add(W9_96480, Value(o_96504))))), C6_96474, U2_96472, V5_96473), f16376(a2_96498, y13_96501, Value((near13_96477 * num(add(W9_96480, Value(o_96504))))), C6_96474, U2_96472, V5_96473), c2_96502, q2_96503}; invoke(t231280, NM(1663), SITE(145310), t231281, uint32_t(6)); }); });
}
// function 138321
Value w16420(const Call& c) { (void)c;   const Value eye4_96792 = c.fn->held_()[0];  Value v_96794 = c[0]; Value i_96795 = c[1]; 
return Value((num(v_96794) - num(element(eye4_96792, i_96795))));
}
// constructor 139680
Value w16500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233514 = ({ const Value t233513[] = {Value(60000.0)}; construct(global(NM(540), SITE(147271)), t233513, uint32_t(1)); }); set(self, NM(126), t233514, SITE(147272)); t233514; });
(void)({ const double t233515 = 0.0; set(self, NM(146), Value(t233515), SITE(147273)); t233515; });
(void)({ const Value t233516 = construct(global(NM(423), SITE(147274)), nullptr, uint32_t(0)); set(self, NM(572), t233516, SITE(147275)); t233516; });
return self;
}
// matrix 140246
Value w16546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_97554 = c[0]; 
double k__97555 = ({ double t233964 = (0.3 * num(({ const Value t233962 = get(L3_97554, NM(783), SITE(147607)); truthy(t233962) ? t233962 : Value(0.0); }))); (t233964 * (1.0 - (0.8 * num(({ const Value t233963 = get(L3_97554, NM(664), SITE(147608)); truthy(t233963) ? t233963 : Value(0.0); }))))); }); Value S37_97556 = (truthy(get(L3_97554, NM(240), SITE(147612))) ? ({ const Value t233965 = get(L3_97554, NM(303), SITE(147609)); ({ const Value t233966[] = {Value(function(w16547, "", 2, {L3_97554}, 2))}; invoke(t233965, NM(16), SITE(147610), t233966, uint32_t(1)); }); }) : get(L3_97554, NM(303), SITE(147611))); Value z_97558 = f16548(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_97554, k__97555, S37_97556); Value m3_97559 = ({ const Value t233968 = self; Value t233967 = get(t233968, NM(225), SITE(147613)); if (!truthy(t233967)) { t233967 = ({ const Value t233969[] = {Value(16.0)}; construct(global(NM(540), SITE(147615)), t233969, uint32_t(1)); }); set(t233968, NM(225), t233967, SITE(147614)); } t233967; });
(void)({ const Value t233970 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t233971[] = {Value(function(w16550, "", 2, {z_97558, m3_97559, L3_97554, Value(k__97555), S37_97556}, 2))}; invoke(t233970, NM(21), SITE(147616), t233971, uint32_t(1)); }); });
{ double k_97569 = 0.0;
for (; (k_97569 < 3.0); (k_97569 = (k_97569 + 1.0))) {
(void)({ double t233974 = (12.0 + k_97569); ({ const double t233973 = (num(element(z_97558, k_97569)) / 255.0); put(m3_97559, Value(t233974), Value(t233973)); t233973; }); });
} }
(void)({ const double t233975 = 1.0; put(m3_97559, Value(15.0), Value(t233975)); t233975; });
return m3_97559;
}
// door 142276
Value w16746(const Call& c) { (void)c;     Value D10_98631 = c[0]; 
(void)({ const Value t237384 = D10_98631; ({ const Value t237385[] = {TX(13727), Value(0.45), TX(242), Value(0.75)}; invoke(t237384, NM(204), SITE(150022), t237385, uint32_t(4)); }); });
for (Walk t237386(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t237386.next();) { Value h4_98632 = t237386.now();
{
(void)({ const Value t237387 = D10_98631; ({ const Value t237388[] = {listed({listed({Value(8.0), h4_98632}), listed({Value(60.0), h4_98632})}), Value(0.4), TX(242), Value(0.6)}; invoke(t237387, NM(204), SITE(150023), t237388, uint32_t(4)); }); });
(void)({ const Value t237389 = D10_98631; ({ const Value t237390[] = {listed({listed({Value(8.0), add(h4_98632, Value(0.5))}), listed({Value(60.0), add(h4_98632, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t237389, NM(204), SITE(150024), t237390, uint32_t(4)); }); });
}
}
(void)({ const Value t237391 = D10_98631; ({ const Value t237392[] = {({ const Value t237393 = D10_98631; ({ const Value t237394[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t237393, NM(113), SITE(150025), t237394, uint32_t(5)); }); }), TX(242)}; invoke(t237391, NM(202), SITE(150026), t237392, uint32_t(2)); }); });
(void)({ const Value t237395 = D10_98631; ({ const Value t237396[] = {({ const Value t237397 = D10_98631; ({ const Value t237398[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t237397, NM(113), SITE(150027), t237398, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t237395, NM(202), SITE(150028), t237396, uint32_t(4)); }); });
(void)({ const Value t237399 = D10_98631; ({ const Value t237400[] = {TX(13728), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237399, NM(202), SITE(150029), t237400, uint32_t(4)); }); });
(void)({ const Value t237401 = D10_98631; ({ const Value t237402[] = {TX(13729), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t237401, NM(204), SITE(150030), t237402, uint32_t(5)); }); });
(void)({ const Value t237403 = D10_98631; ({ const Value t237404[] = {TX(13730), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t237403, NM(202), SITE(150031), t237404, uint32_t(4)); }); });
(void)({ const Value t237405 = D10_98631; ({ const Value t237406[] = {TX(13731), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t237405, NM(204), SITE(150032), t237406, uint32_t(5)); }); });
return undefined;
}
// constructor 143043
Value w16801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_98795 = c[0]; Value o_98796 = c[1]; Value f3_98797 = c[2]; 
(void)({ const Value t238250[] = {c2_98795, o_98796}; superCall(self, c.fn, t238250, uint32_t(2), fresh); });
(void)({ const Value t238251 = f3_98797; set(self, NM(313), t238251, SITE(150465)); t238251; });
return self;
}
// function 146531
Value w17048(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_100280 = c[0]; Value j_100281 = c[1]; 
Value own9_100282 = (truthy(({ const Value t242648 = get(self, NM(60), SITE(154135)); !truthy(t242648) ? t242648 : Value((equal(j_100281, Value(0.0)) || equal(j_100281, Value(5.0)))); })) ? get(self, NM(60), SITE(154134)) : element(m3_100280, 0.0)); Value t_100283 = (truthy(get(self, NM(313), SITE(154137))) ? ({ const Value t242649 = self; ({ const Value t242650[] = {own9_100282}; invoke(t242649, NM(313), SITE(154136), t242650, uint32_t(1)); }); }) : own9_100282);
return ((equal(element(t_100283, 0.0), TX(533)) && less(lengthOf(t_100283, SITE(154140)), Value(6.0), 1)) ? add(TX(533), ({ const Value t242653 = ({ const Value t242651 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t242652[] = {Value(function(w17049, "", 1, {t_100283}, 2))}; invoke(t242651, NM(16), SITE(154138), t242652, uint32_t(1)); }); }); ({ const Value t242654[] = {TX(2)}; invoke(t242653, NM(17), SITE(154139), t242654, uint32_t(1)); }); })) : own9_100282);
}
// full 147351
Value w17109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t243747 = ({ const Value t243745 = ({ const Value t243744 = ({ const Value t243743 = get(G.CHIP_43, NM(132), SITE(155130)); !truthy(t243743) ? t243743 : Value(less(get(self, NM(164), SITE(155131)), Value(1.0), 3)); }); !truthy(t243744) ? t243744 : Value(!!truthy(get(self, NM(1425), SITE(155132)))); }); !truthy(t243745) ? t243745 : Value(!truthy(get(self, NM(2210), SITE(155133)))); }); !truthy(t243747) ? t243747 : ({ const Value t243746 = self; invoke(t243746, NM(1445), SITE(155134), nullptr, uint32_t(0)); }); });
}
// ahead 147464
Value w17130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100838 = c[0]; Value box10_100839 = c[1]; Value st4_100840 = c[2]; Value q2_100841 = c[3]; 
if (truthy(({ const Value t243893 = get(q2_100841, NM(1380), SITE(155278)); !truthy(t243893) ? t243893 : ({ const Value t243892 = ({ Value t243887; t243887 = ({ const Value t243888 = get(q2_100841, NM(1478), SITE(155279)); if (t243888.none()) goto L243886; get(t243888, NM(1317), SITE(155280)); }); L243886: t243887; }); truthy(t243892) ? t243892 : Value(((equal(get(q2_100841, NM(1380), SITE(155281)), Value(1.0)) && equal(({ Value t243890; t243890 = ({ const Value t243891 = get(q2_100841, NM(1478), SITE(155282)); if (t243891.none()) goto L243889; get(t243891, NM(57), SITE(155283)); }); L243889: t243890; }), TX(2706))) && equal(get(get(get(q2_100841, NM(1478), SITE(155284)), NM(160), SITE(155285)), NM(57), SITE(155286)), TX(1555)))); }); }))) {
(void)(q2_100841 = ({ Obj* t243894 = object(2); copyInto(t243894, q2_100841); t243894->put(NM(1380), Value(0.0)); Value{t243894}; }));
}
(void)({ const double t243895 = 0.0; set(self, NM(1941), Value(t243895), SITE(155287)); t243895; });
Value t_100842 = get(self, NM(153), SITE(155288)); Value now4_100843 = ({ const Value t243896 = G.TICK_240; invoke(t243896, NM(577), SITE(155289), nullptr, uint32_t(0)); }); Value dt_100844 = ({ const Value t243897[] = {Value(((num(now4_100843) - num(get(self, NM(1311), SITE(155290)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_4735, undefined, t243897, uint32_t(3)); });
(void)({ const Value t243898 = now4_100843; set(self, NM(1311), t243898, SITE(155291)); t243898; });
if (truthy(get(self, NM(2210), SITE(155292)))) {
return null;
}
if (truthy(({ const Value t243902 = get(self, NM(1425), SITE(155293)); !truthy(t243902) ? t243902 : ({ const bool t243901 = ({ Value t243899 = get(get(self, NM(1425), SITE(155294)), NM(4), SITE(155295)); !equal(t243899, get(t_100842, NM(150), SITE(155296))); }); t243901 ? Value(t243901) : ({ const Value t243900 = get(get(self, NM(1425), SITE(155297)), NM(339), SITE(155298)); invoke(t243900, NM(705), SITE(155299), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t243903 = get(get(self, NM(1425), SITE(155300)), NM(339), SITE(155301)); invoke(t243903, NM(705), SITE(155302), nullptr, uint32_t(0)); }))) {
(void)({ const Value t243904 = self; ({ const Value t243905[] = {now4_100843}; invoke(t243904, NM(705), SITE(155303), t243905, uint32_t(1)); }); });
}
(void)({ const Value t243906 = self; invoke(t243906, NM(76), SITE(155304), nullptr, uint32_t(0)); });
(void)({ const Value t243907 = now4_100843; set(self, NM(1595), t243907, SITE(155305)); t243907; });
}
}
if (truthy(({ const Value t243908 = get(self, NM(1595), SITE(155306)); !truthy(t243908) ? t243908 : Value(((num(now4_100843) - num(get(self, NM(1595), SITE(155307)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t243909 = false; set(self, NM(2094), Value(t243909), SITE(155308)); t243909; });
Value want_100845 = ({ const Value t243910 = self; invoke(t243910, NM(1445), SITE(155309), nullptr, uint32_t(0)); });
if (!truthy(want_100845)) {
{
(void)({ const double t243911 = 0.0; set(self, NM(164), Value(t243911), SITE(155310)); t243911; });
(void)({ const Value t243912 = self; invoke(t243912, NM(919), SITE(155311), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1425), SITE(155312)))) {
{
{ try {
(void)({ const Value t243915 = ({ const Value t243914[] = {get(t_100842, NM(150), SITE(155313))}; construct(G.Ahead_4557, t243914, uint32_t(1)); }); set(self, NM(1425), t243915, SITE(155314)); t243915; });
}
 catch (Thrown& t243913) { (void)t243913; Value e2_100863 = t243913.v;
(void)({ const Value t243916 = global(NM(2352), SITE(155315)); ({ const Value t243917[] = {TX(13909), get(e2_100863, NM(2667), SITE(155316))}; invoke(t243916, NM(32), SITE(155317), t243917, uint32_t(2)); }); });
(void)({ const Value t243918 = TX(13910); set(self, NM(2210), t243918, SITE(155318)); t243918; });
return null;
} }
}
}
(void)({ const Value t243919 = get(self, NM(512), SITE(155319)); ({ const Value t243920[] = {({ const Value t243921 = G.TICK_240; invoke(t243921, NM(54), SITE(155320), nullptr, uint32_t(0)); })}; invoke(t243919, NM(424), SITE(155321), t243920, uint32_t(1)); }); });
Value bare6_100846 = ({ const Value t243923 = ({ const Value t243922 = get(self, NM(554), SITE(155322)); !truthy(t243922) ? t243922 : Value(!equal(get(x_100838, NM(339), SITE(155323)), Value(true))); }); !truthy(t243923) ? t243923 : Value(!!truthy(get(get(x_100838, NM(1535), SITE(155324)), NM(3623), SITE(155325)))); });
Value i_100847 = ({ const Value t243925 = ({ const Value t243924[] = {get(st4_100840, NM(57), SITE(155326))}; call(G.bodyOf_119, undefined, t243924, uint32_t(1)); }); set(self, NM(1072), t243925, SITE(155327)); t243925; }); Value A3_100848 = element(G.ART_971, i_100847); Value p_100849 = ({ const Value t243926[] = {get(st4_100840, NM(57), SITE(155328))}; call(G.worn_924, undefined, t243926, uint32_t(1)); }); Value id_100850 = ({ Value t243936 = ({ Value t243934 = ({ Value t243931 = ({ Value t243930 = add(({ Value t243928 = add(TX(959), i_100847); add(t243928, (truthy(({ Value t243927 = G.OUT2_1851; element(t243927, get(st4_100840, NM(57), SITE(155330))); })) ? add(TX(2564), get(st4_100840, NM(57), SITE(155329))) : TX(2))); }), TX(129)); add(t243930, ({ const Value t243929 = get(p_100849, NM(146), SITE(155331)); truthy(t243929) ? t243929 : TX(2); })); }); add(t243931, get(p_100849, NM(160), SITE(155332))); }); add(t243934, ({ const Value t243933 = ({ const Value t243932 = get(p_100849, NM(13), SITE(155333)); truthy(t243932) ? t243932 : get(p_100849, NM(529), SITE(155334)); }); truthy(t243933) ? t243933 : TX(2); })); }); add(t243936, (truthy(({ const Value t243935 = get(A3_100848, NM(657), SITE(155335)); !truthy(t243935) ? t243935 : get(st4_100840, NM(123), SITE(155336)); })) ? TX(325) : TX(2))); }); Value len2_100851 = lengthOf(A3_100848, SITE(155337));
if (({ Value t243937 = get(self, NM(3624), SITE(155338)); !equal(t243937, get(p_100849, NM(160), SITE(155339))); })) {
{
(void)({ const Value t243938 = get(p_100849, NM(160), SITE(155340)); set(self, NM(3624), t243938, SITE(155341)); t243938; });
Value n3_100864 = ({ const Value t243939[] = {({ const Value t243940 = get(p_100849, NM(160), SITE(155343)); ({ const Value t243941[] = {Value(1.0)}; invoke(t243940, NM(232), SITE(155344), t243941, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(687), SITE(155342)), undefined, t243939, uint32_t(2)); });
(void)({ const double t243946 = ({ Value t243945 = ({ const Value t243942 = element(G.NOSE_4740, i_100847); truthy(t243942) ? t243942 : Value(0.0); }); Jmax(num(t243945), (({ double t243944 = ({ double t243943 = (double(i32(num(n3_100864)) >> (u32(16.0) & 31)) * 0.3); (t243943 + (double(i32(double(i32(num(n3_100864)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t243944 + (double(i32(num(n3_100864)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1160), Value(t243946), SITE(155345)); t243946; });
}
}
(void)({ const Value t243947 = id_100850; set(self, NM(214), t243947, SITE(155346)); t243947; });
(void)({ const Value t243948 = get(st4_100840, NM(78), SITE(155347)); set(self, NM(3615), t243948, SITE(155348)); t243948; });
double dpr2_100852 = ({ Value t243951 = get(get(self, NM(512), SITE(155349)), NM(3), SITE(155350)); Jmin(num(t243951), ({ Value t243950 = get(get(x_100838, NM(1535), SITE(155351)), NM(29), SITE(155352)); (num(t243950) / Jmax(1.0, num(({ const Value t243949 = get(get(x_100838, NM(1535), SITE(155353)), NM(3625), SITE(155354)); truthy(t243949) ? t243949 : get(box10_100839, NM(4), SITE(155355)); })))); })); });
(void)({ const Value t243952 = null; set(self, NM(189), t243952, SITE(155356)); t243952; });
(void)({ const Value t243955 = (less(get(self, NM(164), SITE(155360)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_100841, NM(499), SITE(155357))))) : ({ const Value t243953[] = {({ Value t243954 = get(self, NM(408), SITE(155358)); add(t243954, Value((num((truthy(get(q2_100841, NM(499), SITE(155359))) ? dt_100844 : Value((-num(dt_100844))))) / 0.6))); })}; call(G.clamp21_4735, undefined, t243953, uint32_t(1)); })); set(self, NM(408), t243955, SITE(155361)); t243955; });
Value near13_100853 = (truthy(get(q2_100841, NM(1380), SITE(155363))) ? Value(0.0) : ({ const Value t243956 = get(q2_100841, NM(218), SITE(155362)); truthy(t243956) ? t243956 : Value(0.0); })); Value l0_100854 = (truthy(get(q2_100841, NM(1380), SITE(155365))) ? Value(0.0) : ({ const Value t243957 = get(q2_100841, NM(3626), SITE(155364)); truthy(t243957) ? t243957 : Value(0.0); })); Value e_100855 = ({ const Value t243958[] = {Value(((std::fabs(num(({ const Value t243959 = get(st4_100840, NM(188), SITE(155366)); truthy(t243959) ? t243959 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_4735, undefined, t243958, uint32_t(1)); });
(void)({ const Value t243960 = l0_100854; set(get(get(self, NM(1425), SITE(155367)), NM(347), SITE(155368)), NM(119), t243960, SITE(155369)); t243960; });
Value r_100856 = ({ const Value t243961 = get(self, NM(1425), SITE(155370)); ({ const Value t243962[] = {x_100838, box10_100839, ({ Obj* t243963 = object(18); copyInto(t243963, st4_100840); copyInto(t243963, (truthy(l0_100854) ? made(SHAPE(1236), {Value(({ double t243965 = (num(l0_100854) * (1.0 - ({ double t243964 = ((0.15 * num(e_100855)) * num(e_100855)); (t243964 * (3.0 - (2.0 * num(e_100855)))); }))); (t243965 * (1.0 + (0.28 * num(near13_100853)))); }))}) : Value(object()))); t243963->put(NM(2661), Value(dpr2_100852)); t243963->put(NM(305), bare6_100846); t243963->put(NM(942), Value(1.0)); t243963->put(NM(218), near13_100853); t243963->put(NM(954), ((equal(get(q2_100841, NM(1380), SITE(155372)), Value(2.0)) && !truthy(({ Value t243969; t243969 = ({ const Value t243970 = element(G.ENDS2_4370, i_100847); if (t243970.none()) goto L243968; get(t243970, NM(1489), SITE(155373)); }); L243968: t243969; }))) ? TX(2468) : ({ const Value t243967 = ({ Value t243966 = G.EYE5_4736; element(t243966, get(q2_100841, NM(1380), SITE(155371))); }); truthy(t243967) ? t243967 : TX(638); }))); t243963->put(NM(718), ({ Value t243974 = ({ const Value t243971[] = {i_100847}; call(G.seat2_4603, undefined, t243971, uint32_t(1)); }); add(t243974, Value((equal(get(q2_100841, NM(1380), SITE(155374)), Value(2.0)) ? (num(({ const Value t243972[] = {i_100847, box10_100839, ({ const Value t243973[] = {box10_100839}; call(G.scaleOf_4737, undefined, t243973, uint32_t(1)); })}; call(G.aside4_4598, undefined, t243972, uint32_t(3)); })) / 100.0) : 0.0))); })); t243963->put(NM(455), ({ const Value t243975[] = {Value((num(get(A3_100848, NM(42), SITE(155375))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_4735, undefined, t243975, uint32_t(3)); })); t243963->put(NM(3426), ({ const Value t243976[] = {i_100847}; call(G.lensOf_4629, undefined, t243976, uint32_t(1)); })); t243963->put(NM(59), len2_100851); t243963->put(NM(1478), get(q2_100841, NM(1478), SITE(155376))); t243963->put(NM(3447), get(q2_100841, NM(3447), SITE(155377))); t243963->put(NM(3425), ({ const Value t243981 = (truthy(get(q2_100841, NM(326), SITE(155380))) ? ({ const Value t243977 = self; ({ const Value t243978[] = {i_100847, box10_100839, q2_100841}; invoke(t243977, NM(326), SITE(155378), t243978, uint32_t(3)); }); }) : ({ const Value t243979 = self; ({ const Value t243980[] = {i_100847, box10_100839, q2_100841}; invoke(t243979, NM(449), SITE(155379), t243980, uint32_t(3)); }); })); set(self, NM(303), t243981, SITE(155381)); t243981; })); t243963->put(NM(653), Value(({ double t243988 = Jmax(0.0, ((num(len2_100851) / 2.0) - 2.2)); (t243988 + ({ double t243987 = (truthy(get(q2_100841, NM(326), SITE(155382))) ? 15.0 : 10.5); (t243987 * num(({ const Value t243986 = ({ Value t243983; t243983 = ({ const Value t243985 = ({ const Value t243984 = get(st4_100840, NM(123), SITE(155383)); if (t243984.none()) goto L243982; get(t243984, NM(1837), SITE(155384)); }); if (t243985.none()) goto L243982; get(t243985, NM(554), SITE(155385)); }); L243982: t243983; }); truthy(t243986) ? t243986 : Value(0.0); }))); })); }))); t243963->put(NM(802), Value(({ double t243994 = (truthy(get(q2_100841, NM(326), SITE(155386))) ? 3.4 : 3.0); (t243994 * num(({ const Value t243993 = ({ Value t243990; t243990 = ({ const Value t243992 = ({ const Value t243991 = get(st4_100840, NM(123), SITE(155387)); if (t243991.none()) goto L243989; get(t243991, NM(1837), SITE(155388)); }); if (t243992.none()) goto L243989; get(t243992, NM(554), SITE(155389)); }); L243989: t243990; }); truthy(t243993) ? t243993 : Value(0.0); }))); }))); t243963->put(NM(648), (less(get(self, NM(164), SITE(155392)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(164), SITE(155391)), Value(0.0), 2) ? Value(0.001) : get(self, NM(164), SITE(155390))))); t243963->put(NM(1072), made(SHAPE(2296), {get(q2_100841, NM(1478), SITE(155393)), Value(less(({ const Value t243998 = ({ Value t243996; t243996 = ({ const Value t243997 = get(st4_100840, NM(123), SITE(155394)); if (t243997.none()) goto L243995; get(t243997, NM(1820), SITE(155395)); }); L243995: t243996; }); !t243998.none() ? t243998 : Value(2.0); }), Value(1.0), 1)), id_100850, i_100847, made(SHAPE(2297), {i_100847, Value(!!truthy(get(st4_100840, NM(123), SITE(155396)))), get(st4_100840, NM(57), SITE(155397)), ({ Obj* t243999 = object(1); copyInto(t243999, p_100849); Value{t243999}; }), Value(true)}), Value(!!truthy(get(st4_100840, NM(1486), SITE(155398)))), ({ const Value t244000 = get(q2_100841, NM(225), SITE(155399)); truthy(t244000) ? t244000 : Value(0.0); }), ({ const Value t244004 = ({ Value t244002; t244002 = ({ const Value t244003 = get(st4_100840, NM(288), SITE(155400)); if (t244003.none()) goto L244001; get(t244003, NM(666), SITE(155401)); }); L244001: t244002; }); truthy(t244004) ? t244004 : Value(0.0); }), ({ Value t244006; t244006 = ({ const Value t244007 = get(st4_100840, NM(288), SITE(155402)); if (t244007.none()) goto L244005; get(t244007, NM(653), SITE(155403)); }); L244005: t244006; }), get(st4_100840, NM(983), SITE(155404)), get(q2_100841, NM(2291), SITE(155405))})); Value{t243963}; })}; invoke(t243961, NM(334), SITE(155406), t243962, uint32_t(3)); }); });
(void)({ const bool t244008 = !!truthy(r_100856); set(self, NM(2094), Value(t244008), SITE(155407)); t244008; });
if (truthy(get(self, NM(2153), SITE(155408)))) {
(void)({ const bool t244009 = true; set(self, NM(3614), Value(t244009), SITE(155409)); t244009; });
}
if (truthy(bare6_100846)) {
(void)({ const Value t244010 = self; ({ const Value t244011[] = {get(x_100838, NM(1535), SITE(155410)), box10_100839}; invoke(t244010, NM(664), SITE(155411), t244011, uint32_t(2)); }); });
}
if ((!truthy(r_100856) || (less(get(self, NM(164), SITE(155412)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1425), SITE(155413)), NM(1121), SITE(155414)), NM(994), SITE(155415)))))) {
return null;
}
Value whole3_100857 = (truthy(get(box10_100839, NM(665), SITE(155418))) ? ({ Obj* t244012 = object(2); copyInto(t244012, box10_100839); t244012->put(NM(203), ({ Value t244013 = get(box10_100839, NM(203), SITE(155416)); add(t244013, get(box10_100839, NM(665), SITE(155417))); })); Value{t244012}; }) : box10_100839);
double cool_100858 = ({ Value t244014 = get(t_100842, NM(150), SITE(155419)); f24(t244014, get(st4_100840, NM(78), SITE(155420))); }); double kin4_100859 = ({ Value t244015 = get(t_100842, NM(150), SITE(155421)); f25(t244015, get(st4_100840, NM(78), SITE(155422))); }); Value soon2_100860 = ({ const bool t244020 = (kin4_100859 > 0.0); t244020 ? Value(t244020) : ({ const Value t244018 = ({ const Value t244016 = get(t_100842, NM(150), SITE(155423)); ({ const Value t244017[] = {Value((num(get(st4_100840, NM(78), SITE(155424))) - 60.0)), add(get(st4_100840, NM(78), SITE(155425)), Value(420.0)), TX(48)}; invoke(t244016, NM(75), SITE(155426), t244017, uint32_t(3)); }); }); ({ const Value t244019[] = {Value(function(w17131, "", 1, {st4_100840}, 2))}; invoke(t244018, NM(56), SITE(155427), t244019, uint32_t(1)); }); }); }); Value lampLit_100861 = ({ const Value t244022 = self; Value t244021 = get(t244022, NM(3627), SITE(155428)); if (!truthy(t244021)) { t244021 = made(SHAPE(1628), {Value(function(w17132, "paint", 1, {}, 2))}); set(t244022, NM(3627), t244021, SITE(155429)); } t244021; }); Value tone3_100862 = Value(function(w17134, "tone3", 1, {r_100856, Value(kin4_100859)}, 2));
(void)({ const double t244023 = 1.0; set(lampLit_100861, NM(224), Value(t244023), SITE(155430)); t244023; });
(void)({ const double t244024 = cool_100858; set(lampLit_100861, NM(2189), Value(t244024), SITE(155431)); t244024; });
if (less(get(self, NM(164), SITE(155432)), Value(1.0), 3)) {
(void)({ Value t244031 = made(SHAPE(2298), {x_100838, G.css2_1896, G.mixc2_1897, whole3_100857, get(r_100856, NM(242), SITE(155433)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2076(t244031, (({ Value t244030 = ({ const Value t244027 = ({ const Value t244026 = self; Value t244025 = get(t244026, NM(954), SITE(155434)); if (!truthy(t244025)) { t244025 = construct(G.Eye_1940, nullptr, uint32_t(0)); set(t244026, NM(954), t244025, SITE(155435)); } t244025; }); ({ const Value t244028[] = {Value(kin4_100859), get(st4_100840, NM(78), SITE(155436)), get(t_100842, NM(154), SITE(155437))}; invoke(t244027, NM(424), SITE(155438), t244028, uint32_t(3)); }); }); (num(t244030) * num(({ const Value t244029 = get(get(r_100856, NM(242), SITE(155439)), NM(293), SITE(155440)); truthy(t244029) ? t244029 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t244033 = equal(get(q2_100841, NM(1380), SITE(155441)), Value(1.0)); !t244033 ? Value(t244033) : ({ const Value t244032[] = {i_100847}; call(G.lensOf_4629, undefined, t244032, uint32_t(1)); }); }))) {
{
Value O2_100873 = get(get(self, NM(1425), SITE(155442)), NM(1121), SITE(155443)); Value v_100874 = ({ const Value t244034 = get(st4_100840, NM(188), SITE(155444)); truthy(t244034) ? t244034 : Value(0.0); }); Value h4_100875 = ({ const Value t244035 = get(p_100849, NM(160), SITE(155445)); ({ const Value t244036[] = {TX(533), TX(2)}; invoke(t244035, NM(1573), SITE(155446), t244036, uint32_t(2)); }); }); Value body3_100876 = ({ const Value t244037 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t244038[] = {Value(function(w17136, "", 1, {h4_100875}, 2))}; invoke(t244037, NM(16), SITE(155447), t244038, uint32_t(1)); }); });
(void)f5049(x_100838, whole3_100857, made(SHAPE(2299), {Value(!!truthy(get(box10_100839, NM(665), SITE(155448)))), i_100847, get(r_100856, NM(202), SITE(155449)), get(r_100856, NM(772), SITE(155450)), get(st4_100840, NM(78), SITE(155451)), v_100874, body3_100876, tone3_100862, Value(({ double t244040 = (({ double t244039 = (((truthy(get(get(self, NM(1425), SITE(155452)), NM(12), SITE(155453))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t244039 * num(get(O2_100873, NM(565), SITE(155454)))); }) / 0.0048); (t244040 / Jmax(90.0, (num(v_100874) * num(v_100874)))); })), (less(get(self, NM(164), SITE(155456)), Value(1.0), 3) ? Value(1.0) : get(self, NM(164), SITE(155455)))}));
}
}
if (truthy(({ const bool t244044 = equal(get(q2_100841, NM(1380), SITE(155457)), Value(2.0)); !t244044 ? Value(t244044) : ({ Value t244042; t244042 = ({ const Value t244043 = element(G.ENDS2_4370, i_100847); if (t244043.none()) goto L244041; get(t244043, NM(1489), SITE(155458)); }); L244041: t244042; }); }))) {
{
Value O2_100878 = get(get(self, NM(1425), SITE(155459)), NM(1121), SITE(155460)); double v_100879 = std::fabs(num(({ const Value t244045 = get(st4_100840, NM(188), SITE(155461)); truthy(t244045) ? t244045 : Value(0.0); }))); Value k_100880 = ({ const Value t244046[] = {box10_100839}; call(G.scaleOf_4737, undefined, t244046, uint32_t(1)); }); Value H6_100881 = get(r_100856, NM(151), SITE(155462)); Value open11_100882 = ({ const Value t244048 = ({ const Value t244047 = get(element(G.ENDS2_4370, i_100847), NM(573), SITE(155463)); truthy(t244047) ? t244047 : get(get(element(G.ENDS2_4370, i_100847), NM(1489), SITE(155464)), NM(399), SITE(155465)); }); truthy(t244048) ? t244048 : get(A3_100848, NM(399), SITE(155466)); }); Value J4_100883 = get(get(self, NM(1425), SITE(155467)), NM(2967), SITE(155468)); Value T5_100884 = ({ Value t244050; t244050 = ({ const Value t244051 = J4_100883; if (t244051.none()) goto L244049; get(t244051, NM(1489), SITE(155469)); }); L244049: t244050; }); Value w_100885 = get(q2_100841, NM(1478), SITE(155470)); Value cx_100886 = ({ Value t244052 = get(box10_100839, NM(7), SITE(155471)); add(t244052, Value((num(get(box10_100839, NM(4), SITE(155472))) / 2.0))); }); double ax2_100887 = (num(cx_100886) - (num(({ const Value t244053[] = {i_100847, box10_100839, k_100880}; call(G.aside4_4598, undefined, t244053, uint32_t(3)); })) * num(k_100880))); Value cy_100888 = ({ Value t244054 = get(box10_100839, NM(8), SITE(155473)); add(t244054, get(r_100856, NM(772), SITE(155474))); }); double m3_100889 = (truthy(get(get(self, NM(1425), SITE(155475)), NM(12), SITE(155476))) ? (-1.0) : 1.0); Value hit3_100890 = (truthy(({ const Value t244055 = T5_100884; !truthy(t244055) ? t244055 : Value(equal(get(w_100885, NM(57), SITE(155477)), TX(2706))); })) ? made(SHAPE(2300), {k_100880, Value(ax2_100887), cy_100888}) : null); Value side7_100891 = ({ const Value t244057 = ({ Value t244056 = made(SHAPE(693), {Value((-1.0)), Value(1.0)}); element(t244056, get(get(element(G.ENDS2_4370, i_100847), NM(1489), SITE(155478)), NM(115), SITE(155479))); }); truthy(t244057) ? t244057 : Value(0.0); });
(void)({ const Value t244058 = x_100838; invoke(t244058, NM(35), SITE(155480), nullptr, uint32_t(0)); });
if (truthy(T5_100884)) {
{
double f3_100892 = (70.0 * num(k_100880)); double dx_100893 = ((m3_100889 * num(get(T5_100884, NM(7), SITE(155481)))) * f3_100892); double dy_100894 = ({ double t244061 = ((-num(get(T5_100884, NM(8), SITE(155482)))) * f3_100892); (t244061 + ({ double t244060 = Jpow(num(({ const Value t244059 = get(J4_100883, NM(1070), SITE(155483)); truthy(t244059) ? t244059 : Value(0.0); })), 2.0); (t244060 * num(get(box10_100839, NM(203), SITE(155484)))); })); }); double z_100895 = ({ double t244063 = (1.0 / (1.0 - num(({ const Value t244062[] = {Value((num(get(T5_100884, NM(218), SITE(155485))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_4735, undefined, t244062, uint32_t(3)); })))); Jmax(t244063, (1.0 + ((2.0 * std::fabs(dx_100893)) / num(get(box10_100839, NM(4), SITE(155486)))))); });
(void)({ const Value t244064 = x_100838; invoke(t244064, NM(180), SITE(155487), nullptr, uint32_t(0)); });
(void)({ const Value t244065 = x_100838; ({ const Value t244066[] = {get(box10_100839, NM(7), SITE(155488)), get(box10_100839, NM(8), SITE(155489)), get(box10_100839, NM(4), SITE(155490)), get(whole3_100857, NM(203), SITE(155491))}; invoke(t244065, NM(245), SITE(155492), t244066, uint32_t(4)); }); });
(void)({ const Value t244067 = x_100838; invoke(t244067, NM(317), SITE(155493), nullptr, uint32_t(0)); });
(void)({ const Value t244068 = x_100838; ({ const Value t244069[] = {add(cx_100886, Value(dx_100893)), add(cy_100888, Value(dy_100894))}; invoke(t244068, NM(201), SITE(155494), t244069, uint32_t(2)); }); });
(void)({ const Value t244070 = x_100838; ({ const Value t244071[] = {Value(z_100895), Value(z_100895)}; invoke(t244070, NM(176), SITE(155495), t244071, uint32_t(2)); }); });
(void)({ const Value t244072 = x_100838; ({ const Value t244073[] = {Value((-num(cx_100886))), Value((-num(cy_100888)))}; invoke(t244072, NM(201), SITE(155496), t244073, uint32_t(2)); }); });
if (!truthy(get(J4_100883, NM(1070), SITE(155497)))) {
{
(void)({ const Value t244074 = TX(5585); set(x_100838, NM(27), t244074, SITE(155498)); t244074; });
(void)({ const Value t244075 = x_100838; ({ const Value t244076[] = {get(box10_100839, NM(7), SITE(155499)), Value((num(({ Value t244077 = get(box10_100839, NM(8), SITE(155500)); add(t244077, get(whole3_100857, NM(203), SITE(155501))); })) - 1.0)), get(box10_100839, NM(4), SITE(155502)), get(whole3_100857, NM(203), SITE(155503))}; invoke(t244075, NM(46), SITE(155504), t244076, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t244079 = ({ const Value t244078 = hit3_100890; !truthy(t244078) ? t244078 : Value(!truthy(get(element(G.ENDS2_4370, i_100847), NM(573), SITE(155505)))); }); !truthy(t244079) ? t244079 : get(get(element(G.ENDS2_4370, i_100847), NM(1489), SITE(155506)), NM(2289), SITE(155507)); }))) {
(void)({ const Value t244080[] = {x_100838, w_100885, ({ Obj* t244081 = object(3); copyInto(t244081, hit3_100890); t244081->put(NM(620), Value(((-num(side7_100891)) * 24.0))); t244081->put(NM(242), get(r_100856, NM(242), SITE(155508))); Value{t244081}; })}; call(G.sheet7_7318, undefined, t244080, uint32_t(3)); });
}
}
}
if ((!truthy(open11_100882) && less(get(self, NM(164), SITE(155509)), Value(1.0), 3))) {
(void)({ const Value t244082 = get(self, NM(296), SITE(155510)); ({ const Value t244083[] = {x_100838, whole3_100857, made(SHAPE(2301), {k_100880, Value((ax2_100887 - num(get(box10_100839, NM(7), SITE(155511))))), get(r_100856, NM(772), SITE(155512)), dt_100844, Value(v_100879), Value((truthy(({ const Value t244087 = get(H6_100881, NM(482), SITE(155515)); truthy(t244087) ? t244087 : get(H6_100881, NM(279), SITE(155516)); })) ? 0.0 : ({ Value t244086 = ({ const Value t244084 = get(H6_100881, NM(134), SITE(155513)); truthy(t244084) ? t244084 : Value(0.0); }); (num(t244086) * (1.0 - num(({ const Value t244085 = get(H6_100881, NM(1036), SITE(155514)); truthy(t244085) ? t244085 : Value(0.0); })))); }))), Value((truthy(({ const Value t244091 = get(H6_100881, NM(482), SITE(155519)); truthy(t244091) ? t244091 : get(H6_100881, NM(279), SITE(155520)); })) ? 0.0 : ({ Value t244090 = ({ const Value t244088 = get(H6_100881, NM(134), SITE(155517)); truthy(t244088) ? t244088 : Value(0.0); }); (num(t244090) * num(({ const Value t244089 = get(H6_100881, NM(1036), SITE(155518)); truthy(t244089) ? t244089 : Value(0.0); }))); }))), get(get(element(G.ENDS2_4370, i_100847), NM(1489), SITE(155521)), NM(115), SITE(155522)), get(r_100856, NM(242), SITE(155523)), get(get(r_100856, NM(242), SITE(155524)), NM(224), SITE(155525))})}; invoke(t244082, NM(334), SITE(155526), t244083, uint32_t(3)); }); });
}
if (truthy(({ const Value t244092 = hit3_100890; !truthy(t244092) ? t244092 : Value(!truthy(open11_100882)); }))) {
(void)({ const Value t244093[] = {x_100838, w_100885, ({ Obj* t244094 = object(3); copyInto(t244094, hit3_100890); t244094->put(NM(224), get(get(r_100856, NM(242), SITE(155527)), NM(224), SITE(155528))); t244094->put(NM(115), ({ const Value t244095 = side7_100891; truthy(t244095) ? t244095 : Value((-1.0)); })); Value{t244094}; })}; call(G.pane9_7319, undefined, t244093, uint32_t(3)); });
}
(void)({ const Value t244096 = get(self, NM(1489), SITE(155529)); ({ const Value t244097[] = {x_100838, box10_100839, made(SHAPE(2302), {get(st4_100840, NM(57), SITE(155530)), Value(!truthy(get(q2_100841, NM(2050), SITE(155531)))), i_100847, get(q2_100841, NM(2285), SITE(155532)), ({ Value t244099; t244099 = ({ const Value t244101 = ({ const Value t244100 = get(q2_100841, NM(2285), SITE(155533)); if (t244100.none()) goto L244098; get(t244100, NM(2195), SITE(155534)); }); if (t244101.none()) goto L244098; get(t244101, NM(1923), SITE(155535)); }); L244098: t244099; }), get(q2_100841, NM(153), SITE(155536)), Value(Jmax(0.001, num(dt_100844))), p_100849, get(r_100856, NM(242), SITE(155537)), get(r_100856, NM(1422), SITE(155538)), Value(kin4_100859), soon2_100860, lampLit_100861, ({ const Value t244102 = get(q2_100841, NM(225), SITE(155539)); truthy(t244102) ? t244102 : Value(0.0); }), get(st4_100840, NM(153), SITE(155540)), Value(dpr2_100852), ({ double t244109 = ({ double t244104 = (truthy(get(get(self, NM(1425), SITE(155541)), NM(12), SITE(155542))) ? (-1.0) : 1.0); (t244104 * num(({ const Value t244103[] = {Value(((((2.7 * 24.0) * num(get(O2_100878, NM(565), SITE(155543)))) / 0.0048) / Jmax(90.0, (v_100879 * v_100879)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_4735, undefined, t244103, uint32_t(3)); }))); }); add(Value(t244109), ({ const Value t244108 = ({ Value t244106; t244106 = ({ const Value t244107 = T5_100884; if (t244107.none()) goto L244105; get(t244107, NM(391), SITE(155544)); }); L244105: t244106; }); truthy(t244108) ? t244108 : Value(0.0); })); }), get(r_100856, NM(772), SITE(155545)), get(self, NM(189), SITE(155546)), k_100880, (({ Value t244112 = get(box10_100839, NM(4), SITE(155548)); less(t244112, get(box10_100839, NM(203), SITE(155549)), 1); }) ? ({ const Value t244110 = G.Cab_4613; ({ const Value t244111[] = {i_100847, box10_100839, k_100880, q2_100841}; invoke(t244110, NM(3622), SITE(155547), t244111, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(164), SITE(155551)), Value(1.0), 3) ? Value(1.0) : get(self, NM(164), SITE(155550)))})}; invoke(t244096, NM(334), SITE(155552), t244097, uint32_t(3)); }); });
if (truthy(({ const Value t244113 = hit3_100890; !truthy(t244113) ? t244113 : Value(!truthy(open11_100882)); }))) {
{
Value C6_100896 = get(element(G.ENDS2_4370, i_100847), NM(1489), SITE(155553));
(void)({ const Value t244114[] = {x_100838, w_100885, made(SHAPE(2303), {k_100880, Value((ax2_100887 + (num(get(get(C6_100896, NM(719), SITE(155554)), NM(7), SITE(155555))) * num(k_100880)))), Value(({ Value t244118 = ({ Value t244115 = get(box10_100839, NM(8), SITE(155556)); add(t244115, get(get(self, NM(1489), SITE(155557)), NM(772), SITE(155558))); }); (num(t244118) - (num(({ const Value t244116 = G.Cab_4613; ({ const Value t244117[] = {i_100847}; invoke(t244116, NM(3491), SITE(155559), t244117, uint32_t(1)); }); })) * num(k_100880))); })), get(r_100856, NM(242), SITE(155560))})}; call(G.bag_7320, undefined, t244114, uint32_t(3)); });
}
}
(void)({ const Value t244119 = x_100838; invoke(t244119, NM(40), SITE(155561), nullptr, uint32_t(0)); });
}
}
(void)({ const double t244120 = 1.0; set(self, NM(164), Value(t244120), SITE(155562)); t244120; });
if (truthy(({ const bool t244121 = less(get(self, NM(164), SITE(155563)), Value(1.0), 3); !t244121 ? Value(t244121) : want_100845; }))) {
{
(void)({ const Value t244123 = add(({ const Value t244122 = get(self, NM(96), SITE(155564)); truthy(t244122) ? t244122 : Value(0.0); }), dt_100844); set(self, NM(96), t244123, SITE(155565)); t244123; });
if (less(get(self, NM(96), SITE(155566)), Value(5.0), 1)) {
{
(void)({ const double t244124 = (-20.0); set(self, NM(96), Value(t244124), SITE(155567)); t244124; });
(void)({ Value t244126; t244126 = ({ const Value t244129 = get(({ const Value t244127[] = {({ const Value t244128 = get(t_100842, NM(119), SITE(155568)); truthy(t244128) ? t244128 : get(t_100842, NM(150), SITE(155569)); })}; call(G.liveOf_2010, undefined, t244127, uint32_t(1)); }), NM(1386), SITE(155570)); if (t244129.none()) goto L244125; invoke(t244129, NM(199), SITE(155571), nullptr, uint32_t(0)); }); L244125: t244126; });
}
}
}
} else {
(void)({ const double t244130 = 0.0; set(self, NM(96), Value(t244130), SITE(155572)); t244130; });
}
return r_100856;
}
// function 147635
Value w17151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t244216 = listOf(c[0]); Value r_100916 = element(t244216, 0.0); Value m3_100917 = element(t244216, 1.0); Value c2_100918 = element(t244216, 2.0); 
(void)({ const Value t244217 = null; set(self, NM(2766), t244217, SITE(155673)); t244217; });
if (!truthy(({ const Value t244218 = r_100916; invoke(t244218, NM(3631), SITE(155674), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t244220 = get(self, NM(3629), SITE(155675)); ({ const Value t244219 = G.CANNOT_247; set(t244220, NM(3630), t244219, SITE(155676)); t244219; }); });
return undefined;
}
}
(void)({ const Value t244221 = get(m3_100917, NM(123), SITE(155677)); set(self, NM(123), t244221, SITE(155678)); t244221; });
(void)({ const Value t244222 = get(c2_100918, NM(3632), SITE(155679)); set(self, NM(3632), t244222, SITE(155680)); t244222; });
(void)({ const Value t244223 = made(SHAPE(2307), {null, null, Value(false), Value(0.0)}); set(self, NM(121), t244223, SITE(155681)); t244223; });
(void)({ const Value t244225 = ({ const Value t244224[] = {get(self, NM(121), SITE(155682))}; construct(get(r_100916, NM(3633), SITE(155683)), t244224, uint32_t(1)); }); set(self, NM(1512), t244225, SITE(155684)); t244225; });
return undefined;
}
// m3 147708
Value f17159(Value a2_100965, Value b_100966, double e_100963) { 
return add(a2_100965, Value(((num(b_100966) - num(a2_100965)) * e_100963)));
}
// unhurt 149547
Value w17331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246563 = c[0]; if (t246563.undef()) t246563 = Value(object()); const Value t246564 = t246563; needObject(t246564); Value t246565 = get(t246564, NM(3574), SITE(157986)); if (t246565.undef()) t246565 = Value(false); Value hurt_101536 = t246565; Value t246566 = get(t246564, NM(709), SITE(157987)); if (t246566.undef()) t246566 = Value(false); Value seen2_101537 = t246566; 
Value n3_101538 = get(self, NM(577), SITE(157988));
if (truthy(({ const Value t246567 = hurt_101536; truthy(t246567) ? t246567 : get(n3_101538, NM(2126), SITE(157989)); }))) {
return undefined;
}
if (truthy(({ const Value t246570 = get(n3_101538, NM(1002), SITE(157990)); !truthy(t246570) ? t246570 : Value(({ double t246569 = ({ Value t246568 = get(self, NM(153), SITE(157991)); (num(t246568) - num(get(n3_101538, NM(1002), SITE(157992)))); }); (t246569 < G.CALM4_4818); })); }))) {
{
(void)({ const Value t246572 = n3_101538; Value t246571 = get(t246572, NM(3721), SITE(157993)); if (t246571.none()) { t246571 = ({ Value t246575 = add(({ Value t246573 = get(n3_101538, NM(1002), SITE(157995)); add(t246573, Value(G.CALM4_4818)); }), Value(0.1)); add(t246575, Value((0.6 * num(({ const Value t246574 = self; invoke(t246574, NM(1305), SITE(157996), nullptr, uint32_t(0)); }))))); }); set(t246572, NM(3721), t246571, SITE(157994)); } t246571; });
return undefined;
}
}
(void)({ const Value t246576 = null; set(n3_101538, NM(3721), t246576, SITE(157997)); t246576; });
Value bad_101539 = ({ const Value t246578 = ({ const bool t246577 = less(get(self, NM(2216), SITE(157998)), Value(0.0), 1); t246577 ? Value(t246577) : get(n3_101538, NM(1095), SITE(157999)); }); truthy(t246578) ? t246578 : get(n3_101538, NM(1241), SITE(158000)); });
(void)({ const bool t246579 = true; set(n3_101538, NM(2126), Value(t246579), SITE(158001)); t246579; });
(void)({ const Value t246580 = null; set(n3_101538, NM(3722), t246580, SITE(158002)); t246580; });
Value was_101540 = get(self, NM(2216), SITE(158003));
(void)({ const double t246581 = 0.0; set(self, NM(2216), Value(t246581), SITE(158004)); t246581; });
(void)({ const Value t246582 = self; ({ const Value t246583[] = {Value(0.35)}; invoke(t246582, NM(3451), SITE(158005), t246583, uint32_t(1)); }); });
if (!truthy(bad_101539)) {
return ({ const Value t246584 = self; ({ const Value t246585[] = {Value(0.4), Value(1.0), TX(1306), made(SHAPE(2339), {Value(0.2)})}; invoke(t246584, NM(3706), SITE(158006), t246585, uint32_t(4)); }); });
}
(void)({ const Value t246586 = self; ({ const Value t246587[] = {Value((truthy(({ const Value t246588 = was_101540; truthy(t246588) ? t246588 : get(n3_101538, NM(1002), SITE(158007)); })) ? 3.0 : 2.0)), listed({TX(14126), TX(1306), TX(14126)}), made(SHAPE(2344), {Value(0.8), Value(0.3)})}; invoke(t246586, NM(2841), SITE(158008), t246587, uint32_t(3)); }); });
if (truthy(({ const Value t246589 = get(n3_101538, NM(1002), SITE(158009)); truthy(t246589) ? t246589 : get(n3_101538, NM(1241), SITE(158010)); }))) {
(void)({ const Value t246590 = self; ({ const Value t246591[] = {Value(0.8), Value(3.0), TX(14127), made(SHAPE(2341), {add(Value(0.8), ({ const Value t246592 = self; invoke(t246592, NM(1305), SITE(158011), nullptr, uint32_t(0)); }))})}; invoke(t246590, NM(3706), SITE(158012), t246591, uint32_t(4)); }); });
}
(void)({ const Value t246593 = self; ({ const Value t246594[] = {Value(0.7), Value(2.0), listed({TX(1113), TX(1306)}), made(SHAPE(2344), {Value(0.7), Value(2.2)})}; invoke(t246593, NM(3706), SITE(158013), t246594, uint32_t(4)); }); });
(void)({ const Value t246595 = self; ({ const Value t246596[] = {Value((0.25 + (num(get(self, NM(595), SITE(158014))) * 0.5))), Value(2.0), listed({TX(1550), TX(14112)}), made(SHAPE(2341), {Value(3.4)})}; invoke(t246595, NM(3706), SITE(158015), t246596, uint32_t(4)); }); });
return undefined;
}
// function 149814
Value w17367(const Call& c) { (void)c;   const Value out10_101659 = c.fn->held_()[0];  Value v3_101671 = c[0]; 
return Value(!truthy(({ const Value t247129 = out10_101659; ({ const Value t247130[] = {Value(function(w17368, "", 1, {v3_101671}, 2))}; invoke(t247129, NM(56), SITE(158535), t247130, uint32_t(1)); }); })));
}
// function 149874
Value w17377(const Call& c) { (void)c;     const Value t247204 = listOf(c[0]); Value id_101693 = element(t247204, 0.0); Value group8_101694 = element(t247204, 1.0); Value size2_101695 = element(t247204, 2.0); Value wild3_101696 = element(t247204, 3.0); Value len2_101697 = element(t247204, 4.0); Value kB_101698 = element(t247204, 5.0); Value loop2_101699 = element(t247204, 6.0); Value who3_101700 = element(t247204, 7.0); Value say6_101701 = element(t247204, 8.0); 
return made(SHAPE(2357), {id_101693, group8_101694, size2_101695, wild3_101696, len2_101697, kB_101698, loop2_101699, who3_101700, say6_101701});
}
// function 150340
Value w17579(const Call& c) { Globals& G = *now_; (void)c;     Value e_101977 = c[0]; 
return Value(({ double t248885 = ({ double t248882 = ({ Value t248880 = ({ Value t248879 = ({ const Value t248876[] = {e_101977, TX(131), TX(6699), TX(188)}; call(G.at13_4830, undefined, t248876, uint32_t(4)); }); add(t248879, ({ const Value t248877 = e_101977; ({ const Value t248878[] = {TX(6577), Value(3000.0)}; invoke(t248877, NM(2268), SITE(159608), t248878, uint32_t(2)); }); })); }); (num(t248880) * (equal(get(e_101977, NM(1981), SITE(159609)), Value(6.0)) ? 1.0 : 0.0)); }); (t248882 * num(({ const Value t248881[] = {e_101977, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4831, undefined, t248881, uint32_t(4)); }))); }); (t248885 * (1.0 - num(({ const Value t248883 = e_101977; ({ const Value t248884[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t248883, NM(422), SITE(159610), t248884, uint32_t(3)); }); })))); }));
}
// function 150375
Value w17612(const Call& c) { Globals& G = *now_; (void)c;     Value e_102013 = c[0]; 
return ({ const Value t249035[] = {get(e_102013, NM(135), SITE(159699)), Value(2.0), Value(6.0)}; call(G.up3_4828, undefined, t249035, uint32_t(3)); });
}
// function 150514
Value w17691(const Call& c) { (void)c;     Value e_102097 = c[0]; 
return Value(({ double t249502 = ({ double t249501 = ({ Value t249498 = ({ const Value t249494 = e_102097; ({ const Value t249495[] = {TX(97), TX(1982), TX(1831)}; invoke(t249494, NM(54), SITE(159926), t249495, uint32_t(3)); }); }); (num(t249498) * (truthy(({ const Value t249496 = e_102097; ({ const Value t249497[] = {TX(1828)}; invoke(t249496, NM(54), SITE(159927), t249497, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249501 * num(({ const Value t249499 = e_102097; ({ const Value t249500[] = {Value(1.0), Value(6.0)}; invoke(t249499, NM(405), SITE(159928), t249500, uint32_t(2)); }); }))); }); (t249502 * (truthy(get(e_102097, NM(1794), SITE(159929))) ? 0.9 : 1.1)); }));
}
// function 150525
Value w17702(const Call& c) { (void)c;     Value e_102108 = c[0]; 
return Value((({ Value t249563 = ({ Value t249559 = get(e_102108, NM(352), SITE(159959)); add(t249559, Value((0.5 * num(get(e_102108, NM(3773), SITE(159960)))))); }); (num(t249563) * num(({ Value t249562 = ({ const Value t249560 = e_102108; ({ const Value t249561[] = {TX(97), TX(1982)}; invoke(t249560, NM(54), SITE(159961), t249561, uint32_t(2)); }); }); add(t249562, Value((0.5 * double(equal(get(e_102108, NM(404), SITE(159962)), TX(14159)))))); }))); }) * 0.55));
}
// function 150545
Value w17721(const Call& c) { (void)c;     Value e_102127 = c[0]; 
return Value((({ Value t249670 = ({ const Value t249666 = e_102127; ({ const Value t249667[] = {TX(214), TX(61), TX(3405), TX(233)}; invoke(t249666, NM(54), SITE(160029), t249667, uint32_t(4)); }); }); (num(t249670) * ({ double t249669 = ({ double t249668 = (0.9 * num(get(e_102127, NM(293), SITE(160030)))); (t249668 + (0.7 * num(get(e_102127, NM(3774), SITE(160031))))); }); (t249669 + (0.25 * num(get(e_102127, NM(352), SITE(160032))))); })); }) * 0.8));
}
// bedOn 152132
static Sleeper g17951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_102862 = c[0]; 
Value id_102863 = k_102862; Value c2_102864 = get(self, NM(2070), SITE(162719)); Value b_102865 = ({ Value t252647 = get(self, NM(316), SITE(162721)); Value t252648 = k_102862; ({ const Value t252646 = made(SHAPE(2417), {k_102862, get(self, NM(153), SITE(162720))}); put(t252647, t252648, t252646); t252646; }); }); Value dr_102866 = ({ Value t252650; t252650 = ({ const Value t252652 = ({ Value t252651 = get(self, NM(1445), SITE(162722)); element(t252651, k_102862); }); if (t252652.none()) goto L252649; get(t252652, NM(248), SITE(162723)); }); L252649: t252650; });
if (truthy(dr_102866)) {
(void)(k_102862 = (equal(get(dr_102866, NM(164), SITE(162725)), TX(3852)) ? null : get(dr_102866, NM(164), SITE(162724))));
} else {
if (!truthy(({ Value t252653 = get(self, NM(3687), SITE(162726)); element(t252653, k_102862); }))) {
(void)(k_102862 = element(({ const Value t252654 = self; ({ const Value t252655[] = {k_102862}; invoke(t252654, NM(2890), SITE(162727), t252655, uint32_t(1)); }); }), 0.0));
}
}
Value tune_102867 = (equal(({ Value t252661; t252661 = ({ const Value t252662 = dr_102866; if (t252662.none()) goto L252660; get(t252662, NM(164), SITE(162732)); }); L252660: t252661; }), TX(3852)) ? ({ const Value t252658 = ({ const Value t252656 = global(NM(51), SITE(162728)); ({ const Value t252657[] = {get(self, NM(3816), SITE(162729))}; invoke(t252656, NM(469), SITE(162730), t252657, uint32_t(1)); }); }); ({ const Value t252659[] = {Value(function(w17952, "", 1, {self}, 2))}; invoke(t252658, NM(53), SITE(162731), t252659, uint32_t(1)); }); }) : null); Value m3_102868 = (truthy(tune_102867) ? made(SHAPE(2418), {listed({Value(1.0), Value(80.0)})}) : ({ Value t252663 = get(self, NM(3687), SITE(162733)); element(t252663, k_102862); }));
if (truthy(({ const bool t252665 = !truthy(m3_102868); t252665 ? Value(t252665) : ({ const Value t252664 = tune_102867; !truthy(t252664) ? t252664 : Value(!truthy(lengthOf(tune_102867, SITE(162734)))); }); }))) {
{
(void)({ const Value t252666 = add(get(self, NM(153), SITE(162735)), Value(60.0)); set(b_102865, NM(1595), t252666, SITE(162736)); t252666; });
co_return undefined;
}
}
Value buf2_102869 = (co_await Wait{({ const Value t252667 = self; ({ const Value t252668[] = {(truthy(tune_102867) ? add(TX(14242), element(tune_102867, ({ double t252669 = std::fabs(Jround(num(get(dr_102866, NM(7), SITE(162737))))); Jmod(t252669, num(lengthOf(tune_102867, SITE(162738)))); }))) : k_102862)}; invoke(t252667, NM(3757), SITE(162739), t252668, uint32_t(1)); }); })});
(void)({ id_102863; undefined; });
if (truthy(({ const Value t252670 = get(b_102865, NM(2210), SITE(162740)); truthy(t252670) ? t252670 : Value(!equal(c2_102864, get(self, NM(2070), SITE(162741)))); }))) {
co_return undefined;
}
if (!truthy(buf2_102869)) {
{
(void)({ const Value t252671 = add(get(self, NM(153), SITE(162742)), Value(20.0)); set(b_102865, NM(1595), t252671, SITE(162743)); t252671; });
co_return undefined;
}
}
if (truthy(({ const Value t252674 = dr_102866; truthy(t252674) ? t252674 : ({ const Value t252672 = get(get(self, NM(3820), SITE(162744)), NM(3778), SITE(162745)); ({ const Value t252673[] = {Value(function(w17953, "", 1, {b_102865}, 2))}; invoke(t252672, NM(56), SITE(162746), t252673, uint32_t(1)); }); }); }))) {
co_return ({ const Value t252675 = self; ({ const Value t252676[] = {b_102865, buf2_102869, ({ const Value t252677 = get(m3_102868, NM(1079), SITE(162747)); truthy(t252677) ? t252677 : listed({Value(0.02), Value((num(get(buf2_102869, NM(3762), SITE(162748))) - 0.02))}); }), dr_102866}; invoke(t252675, NM(326), SITE(162749), t252676, uint32_t(4)); }); });
}
Value s2_102870 = ({ const Value t252678 = c2_102864; invoke(t252678, NM(3758), SITE(162750), nullptr, uint32_t(0)); }); Value g_102871 = ({ const Value t252679 = c2_102864; invoke(t252679, NM(3753), SITE(162751), nullptr, uint32_t(0)); }); const Value t252680 = listOf(get(m3_102868, NM(1079), SITE(162752))); Value i_102872 = element(t252680, 0.0); Value o_102873 = element(t252680, 1.0);
(void)({ const Value t252681 = buf2_102869; set(s2_102870, NM(1695), t252681, SITE(162753)); t252681; });
(void)({ const bool t252682 = true; set(s2_102870, NM(1079), Value(t252682), SITE(162754)); t252682; });
(void)({ const Value t252683 = i_102872; set(s2_102870, NM(3767), t252683, SITE(162755)); t252683; });
(void)({ const Value t252684 = o_102873; set(s2_102870, NM(3768), t252684, SITE(162756)); t252684; });
(void)({ const double t252685 = 0.0; set(get(g_102871, NM(790), SITE(162757)), NM(527), Value(t252685), SITE(162758)); t252685; });
Value end_102874 = s2_102870;
if (truthy(get(self, NM(1061), SITE(162759)))) {
{
(void)(end_102874 = ({ const Value t252686 = c2_102864; invoke(t252686, NM(3754), SITE(162760), nullptr, uint32_t(0)); }));
(void)({ const Value t252687 = TX(14135); set(end_102874, NM(120), t252687, SITE(162761)); t252687; });
(void)({ const double t252688 = 420.0; set(get(end_102874, NM(3755), SITE(162762)), NM(527), Value(t252688), SITE(162763)); t252688; });
(void)({ const Value t252689 = s2_102870; ({ const Value t252690[] = {end_102874}; invoke(t252689, NM(3745), SITE(162764), t252690, uint32_t(1)); }); });
}
}
(void)({ const Value t252691 = end_102874; ({ const Value t252692[] = {g_102871}; invoke(t252691, NM(3745), SITE(162765), t252692, uint32_t(1)); }); });
(void)({ const Value t252693 = g_102871; ({ const Value t252694[] = {get(self, NM(2230), SITE(162766))}; invoke(t252693, NM(3745), SITE(162767), t252694, uint32_t(1)); }); });
(void)({ const Value t252695 = Value(function(w17954, "", 0, {g_102871, s2_102870}, 2)); set(s2_102870, NM(3765), t252695, SITE(162768)); t252695; });
(void)({ const Value t252696 = s2_102870; ({ const Value t252697[] = {Value(0.0), add(i_102872, Value(({ Value t252699 = ({ const Value t252698 = self; invoke(t252698, NM(1305), SITE(162769), nullptr, uint32_t(0)); }); (num(t252699) * (num(o_102873) - num(i_102872))); })))}; invoke(t252696, NM(1074), SITE(162770), t252697, uint32_t(2)); }); });
(void)({ const Value t252700 = s2_102870; set(b_102865, NM(993), t252700, SITE(162771)); t252700; });
(void)({ const Value t252701 = g_102871; set(b_102865, NM(790), t252701, SITE(162772)); t252701; });
co_return undefined;
}
Value w17951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152801
Value w18046(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t253684 = listOf(c[0]); Value q2_103207 = element(t253684, 0.0); Value n3_103208 = element(t253684, 1.0); 
return listed({q2_103207, (truthy(element(q2_103207, 4.0)) ? ({ const Value t253685 = self; invoke(t253685, NM(1305), SITE(163618), nullptr, uint32_t(0)); }) : add(n3_103208, Value((num(({ const Value t253686 = self; invoke(t253686, NM(1305), SITE(163619), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 152914
Value w18082(const Call& c) { (void)c;     Value c2_103301 = c[0]; 
return get(c2_103301, NM(39), SITE(163820));
}
// function 152997
Value w18111(const Call& c) { (void)c;     Value x_103372 = c[0]; 
return (equal(Value(kindOf(x_103372)), TX(1839)) ? x_103372 : ({ Obj* t254130 = object(2); copyInto(t254130, x_103372); t254130->put(NM(2399), Value(0.63)); Value{t254130}; }));
}
// function 153674
Value w18155(const Call& c) { (void)c;     Value q2_103641 = c[0]; Value n3_103642 = c[1]; 
return listed({Value((num(n3_103642) * 100.0)), q2_103641});
}
// function 154904
Value w18283(const Call& c) { (void)c;     Value p_104389 = c[0]; Value q2_104390 = c[1]; 
return Value(({ Value t256987 = get(p_104389, NM(139), SITE(166389)); (num(t256987) - num(get(q2_104390, NM(139), SITE(166390)))); }));
}
// goTo 155805
Value w18357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_104787 = c[0]; 
Value g_104788 = ({ Value t258047; t258047 = ({ const Value t258049 = ({ Value t258048 = G.GO3_4967; element(t258048, get(get(self, NM(200), SITE(167405)), NM(79), SITE(167406))); }); if (t258049.none()) goto L258046; ({ const Value t258050[] = {Value(function(w18358, "", 1, {type_104787}, 2))}; invoke(t258049, NM(381), SITE(167407), t258050, uint32_t(1)); }); }); L258046: t258047; });
if (!truthy(g_104788)) {
return Value(false);
}
if (!truthy(get(self, NM(150), SITE(167408)))) {
(void)({ const Value t258051 = self; invoke(t258051, NM(399), SITE(167409), nullptr, uint32_t(0)); });
}
Value w_104789 = get(self, NM(150), SITE(167410)); Value s0_104790 = ({ const Value t258052 = w_104789; ({ const Value t258053[] = {type_104787, add(get(self, NM(1819), SITE(167411)), Value(400.0))}; invoke(t258052, NM(429), SITE(167412), t258053, uint32_t(2)); }); });
if (looseEqual(s0_104790, null)) {
return Value(false);
}
Value l_104791 = ({ const Value t258054 = w_104789; ({ const Value t258055[] = {Value((num(s0_104790) - 500.0)), add(s0_104790, Value(4000.0))}; invoke(t258054, NM(75), SITE(167413), t258055, uint32_t(2)); }); }); Value door4_104792 = element(({ const Value t258058 = ({ const Value t258056 = l_104791; ({ const Value t258057[] = {Value(function(w18359, "", 1, {s0_104790, type_104787}, 2))}; invoke(t258056, NM(53), SITE(167414), t258057, uint32_t(1)); }); }); ({ const Value t258059[] = {Value(function(w18360, "", 2, {}, 2))}; invoke(t258058, NM(68), SITE(167415), t258059, uint32_t(1)); }); }), 0.0); Value edge5_104793 = (truthy(door4_104792) ? Value(({ Value t258060 = get(door4_104792, NM(78), SITE(167416)); (num(t258060) - (equal(get(door4_104792, NM(57), SITE(167417)), TX(61)) ? 90.0 : 130.0)); })) : add(s0_104790, Value(400.0)));
Value p_104794 = edge5_104793; Value best2_104795 = Value(1000000000.0);
{ double n3_104800 = 0.0;
for (; (n3_104800 < 24.0); (n3_104800 = (n3_104800 + 1.0))) {
{
Value q2_104801 = add(edge5_104793, Value((truthy(door4_104792) ? ((-n3_104800) * 25.0) : (n3_104800 * 50.0)))); Value bad_104802 = ({ Value t258067 = ({ Value t258066 = ({ const Value t258062 = l_104791; ({ const Value t258063[] = {Value(function(w18361, "", 2, {door4_104792, q2_104801}, 2)), Value(0.0)}; invoke(t258062, NM(470), SITE(167418), t258063, uint32_t(2)); }); }); add(t258066, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t258064 = w_104789; ({ const Value t258065[] = {q2_104801, Value(12.0)}; invoke(t258064, NM(54), SITE(167419), t258065, uint32_t(2)); }); }), NM(418), SITE(167420)))) - 0.06)) * 10.0))); }); add(t258067, Value((n3_104800 / 40.0))); });
if (less(bad_104802, best2_104795, 0)) {
{
(void)(best2_104795 = bad_104802);
(void)(p_104794 = q2_104801);
}
}
}
} }
(void)({ const double t258068 = Jmax(1200.0, num(p_104794)); set(self, NM(1819), Value(t258068), SITE(167421)); t258068; });
(void)({ const Value t258069 = listed({get(self, NM(1819), SITE(167422)), element(g_104788, 1.0), get(get(self, NM(200), SITE(167423)), NM(79), SITE(167424))}); set(self, NM(3906), t258069, SITE(167425)); t258069; });
(void)({ const Value t258070 = self; ({ const Value t258071[] = {Value(true)}; invoke(t258070, NM(35), SITE(167426), t258071, uint32_t(1)); }); });
(void)({ const Value t258072 = null; set(self, NM(150), t258072, SITE(167427)); t258072; });
return element(g_104788, 1.0);
}
// W0 156769
Value f18462(Value top__105085, Value L3_105219, double tight2_105220) { 
return ({ double t259887 = (truthy(top__105085) ? 36.0 : 0.0); add(Value(t259887), ({ const Value t259885 = L3_105219; ({ const Value t259886[] = {Value(function(w18463, "", 2, {Value(tight2_105220)}, 2)), Value(0.0)}; invoke(t259885, NM(470), SITE(169738), t259886, uint32_t(2)); }); })); });
}
// function 157328
Value w18515(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105468 = c.fn->held_()[0];  Value n3_105476 = c[0]; 
return ({ const Value t260362[] = {n3_105476, ({ Value t260365 = get(o_105468, NM(1046), SITE(170087)); element(t260365, ({ const Value t260363 = G.INDEX_4995; ({ const Value t260364[] = {n3_105476}; invoke(t260363, NM(383), SITE(170088), t260364, uint32_t(1)); }); })); })}; call(G.pic2_5000, undefined, t260362, uint32_t(2)); });
}
// constructor 158104
Value w18604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_105794 = c[0]; 
(void)({ const Value t261240 = pad3_105794; set(self, NM(894), t261240, SITE(170902)); t261240; });
(void)({ const double t261241 = 1.0; set(self, NM(1434), Value(t261241), SITE(170903)); t261241; });
(void)({ const Value t261242 = Value(array()); set(self, NM(1900), t261242, SITE(170904)); t261242; });
(void)({ const double t261243 = 0.0; set(self, NM(562), Value(t261243), SITE(170905)); t261243; });
(void)({ const double t261245 = ({ const double t261244 = 0.0; set(self, NM(4), Value(t261244), SITE(170906)); t261244; }); set(self, NM(78), Value(t261245), SITE(170907)); t261245; });
(void)({ const Value t261246 = listed({Value(0.0), Value(0.0)}); set(self, NM(2162), t261246, SITE(170908)); t261246; });
(void)({ const Value t261247 = null; set(self, NM(38), t261247, SITE(170909)); t261247; });
(void)({ const double t261248 = 0.0; set(self, NM(96), Value(t261248), SITE(170910)); t261248; });
(void)({ const double t261249 = 0.0; set(self, NM(164), Value(t261249), SITE(170911)); t261249; });
return self;
}
// none 159072
Value w18697(const Call& c) { (void)c;     Value x_105918 = c[0]; 
(void)({ const double t261439 = 1.0; set(get(x_105918, NM(202), SITE(171111)), NM(449), Value(t261439), SITE(171112)); t261439; });
return TX(14839);
}
// act 159547
Value w18833(const Call& c) { Globals& G = *now_; (void)c;     Value x_106048 = c[0]; Value k_106049 = c[1]; Value D10_106050 = c[2]; 
if (!truthy(get(get(get(x_106048, NM(78), SITE(171268)), NM(2062), SITE(171269)), NM(76), SITE(171270)))) {
(void)({ const Value t261546 = TX(3037); set(get(get(x_106048, NM(78), SITE(171271)), NM(2062), SITE(171272)), NM(76), t261546, SITE(171273)); t261546; });
}
if (equal(k_106049, TX(15383))) {
{
(void)({ const double t261547 = 0.0; set(get(x_106048, NM(202), SITE(171274)), NM(1806), Value(t261547), SITE(171275)); t261547; });
(void)({ const Value t261548 = D10_106050; ({ const Value t261549[] = {get(x_106048, NM(78), SITE(171276)), TX(14628)}; invoke(t261548, NM(3998), SITE(171277), t261549, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t261550[] = {x_106048}; call(G.moved_5036, undefined, t261550, uint32_t(1)); }))) {
(void)({ const Value t261551 = D10_106050; ({ const Value t261552[] = {get(x_106048, NM(78), SITE(171278))}; invoke(t261551, NM(2578), SITE(171279), t261552, uint32_t(1)); }); });
}
return undefined;
}
// coatFor 160289
Value w18974(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_106248 = c[0]; Value i_106249 = c[1]; Value id_106250 = c[2]; 
Value q2_106251 = ({ const Value t261781[] = {seed2_106248, id_106250, Value(1.0)}; call(G.die_5147, undefined, t261781, uint32_t(3)); }); Value r_106252 = ({ const Value t261782[] = {seed2_106248, id_106250, Value(2.0)}; call(G.die_5147, undefined, t261782, uint32_t(3)); }); Value l_106253 = ({ const Value t261786 = ({ Value t261784; t261784 = ({ const Value t261785 = element(G.PAINTS_912, i_106249); if (t261785.none()) goto L261783; lengthOf(t261785, SITE(171519)); }); L261783: t261784; }); truthy(t261786) ? t261786 : Value(1.0); });
return (less(q2_106251, Value(0.86), 0) ? Value(std::floor(({ double t261787 = (((num(r_106252) * num(r_106252)) * 0.55) * num(l_106253)); (t261787 + ((num(r_106252) * 0.45) * num(l_106253))); }))) : (less(q2_106251, Value(0.97), 0) ? get(({ Value t261788 = G.PLAIN2_917; element(t261788, std::floor((num(r_106252) * num(lengthOf(G.PLAIN2_917, SITE(171520)))))); }), NM(160), SITE(171521)) : (less(r_106252, Value(0.7), 0) ? TX(2830) : TX(15564))));
}
// function 160410
Value w19012(const Call& c) { (void)c;   const Value id_106329 = c.fn->held_()[0];  Value l_106330 = c[0]; 
return Value(equal(get(l_106330, NM(146), SITE(171638)), id_106329));
}
// function 160735
Value w19061(const Call& c) { (void)c;     Value q2_106409 = c[0]; 
return Value(less(get(q2_106409, NM(8), SITE(171744)), Value(2000.0), 0));
}
// ok 160915
Value w19117(const Call& c) { (void)c;      
return Value(true);
}
// title 160917
Value w19125(const Call& c) { (void)c;      
return TX(15623);
}
// title 160919
Value w19132(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106483 = c[0]; 
return glue({TX(15628), ({ const Value t262227[] = {({ Value t262229; t262229 = ({ const Value t262232 = ({ const Value t262230 = get(s2_106483, NM(1431), SITE(171849)); ({ const Value t262231[] = {Value(function(w19133, "", 1, {s2_106483}, 2))}; invoke(t262230, NM(381), SITE(171850), t262231, uint32_t(1)); }); }); if (t262232.none()) goto L262228; get(t262232, NM(141), SITE(171851)); }); L262228: t262229; })}; call(G.ride5_5085, undefined, t262227, uint32_t(1)); })});
}
// function 161857
Value w19283(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106821 = c.fn->held_()[0];  const Value t263516 = listOf(c[0]); Value k_106822 = element(t263516, 0.0); Value v_106823 = element(t263516, 1.0); 
return (equal(k_106822, TX(3673)) ? glue({TX(15879), get(f5419(s2_106821), NM(2102), SITE(172836)), TX(2736), ({ const Value t263517[] = {({ const Value t263518[] = {s2_106821}; call(G.shiftPay_5172, undefined, t263518, uint32_t(1)); })}; call(G.money_5059, undefined, t263517, uint32_t(1)); })}) : glue({({ const Value t263519[] = {k_106822}; call(G.cap3_5133, undefined, t263519, uint32_t(1)); }), TX(231), ({ const Value t263520[] = {v_106823}; call(G.plus_5138, undefined, t263520, uint32_t(1)); })}));
}
// riskOf 161909
Value w19297(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106847 = c[0]; Value car3_106848 = c[1]; 
return ({ const Value t263566[] = {Value(Jmax(250.0, ({ double t263567 = f5342(car3_106848); (t263567 * (0.1 + (0.05 * num(get(s2_106847, NM(2106), SITE(172879)))))); })))}; call(G.round52_5060, undefined, t263566, uint32_t(1)); });
}
// function 161967
Value w19301(const Call& c) { Globals& G = *now_; (void)c;     Value i_106855 = c[0]; 
return element(G.T4_5075, i_106855);
}
// southern 162767
Value w19322(const Call& c) { (void)c;     Value s2_106902 = c[0]; 
return made(SHAPE(2567), {Value(Jpow(({ Value t263672 = add(get(get(s2_106902, NM(1993), SITE(172967)), NM(2086), SITE(172968)), Value(2.0)); (num(t263672) / num(add(get(get(s2_106902, NM(1993), SITE(172969)), NM(1103), SITE(172970)), Value(5.0)))); }), 1.5)), ({ Value t263674 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t263674, ({ const Value t263673 = get(get(s2_106902, NM(2006), SITE(172971)), NM(2200), SITE(172972)); truthy(t263673) ? t263673 : Value(0.0); })); })});
}
// suits3 162911
Value w19338(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106939 = c[0]; Value q2_106940 = c[1]; 
return Value((truthy(get(c2_106939, NM(2030), SITE(173056))) ? 1000000.0 : (truthy(({ const Value t263756 = get(q2_106940, NM(2131), SITE(173054)); truthy(t263756) ? t263756 : get(q2_106940, NM(572), SITE(173055)); })) ? ({ double t263754 = ({ Value t263750 = get(c2_106939, NM(1917), SITE(173046)); Value t263751 = get(c2_106939, NM(1924), SITE(173047)); Value t263752 = get(c2_106939, NM(1999), SITE(173048)); Jmin(Jmin(Jmin(Jmin(num(t263750), num(t263751)), num(t263752)), (num(get(get(c2_106939, NM(1755), SITE(173049)), NM(12), SITE(173050))) * 2.0)), 85.0); }); (t263754 + (num(({ const Value t263753 = get(c2_106939, NM(2051), SITE(173051)); truthy(t263753) ? t263753 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t263755[] = {c2_106939, get(q2_106940, NM(1374), SITE(173052)), get(q2_106940, NM(392), SITE(173053))}; call(G.expected_5167, undefined, t263755, uint32_t(3)); })) * 10.0)))));
}
// function 163077
Value w19397(const Call& c) { (void)c;   const Value look7_107051 = c.fn->held_()[0];  const Value t264382 = listOf(c[0]); Value k_107069 = element(t264382, 0.0); Value n3_107070 = element(t264382, 1.0); 
return listed({n3_107070, ({ const Value t264383 = look7_107051; ({ const Value t264384[] = {Value(function(w19398, "", 1, {k_107069}, 2))}; invoke(t264383, NM(56), SITE(173723), t264384, uint32_t(1)); }); })});
}
// function 163092
Value w19419(const Call& c) { Globals& G = *now_; (void)c;     Value k2_107114 = c[0]; 
return ({ const Value t264770[] = {get(element(G.GEAR_5175, k2_107114), NM(65), SITE(174063)), listed({TX(2703), k2_107114}), made(SHAPE(2583), {get(element(G.GEAR_5175, k2_107114), NM(508), SITE(174064)), ({ const Value t264771 = get(element(G.GEAR_5175, k2_107114), NM(2036), SITE(174065)); truthy(t264771) ? t264771 : Value(0.0); }), glue({TX(16001), get(element(G.GEAR_5175, k2_107114), NM(2133), SITE(174066)), TX(2873)})})}; call(G.ch_5316, undefined, t264770, uint32_t(3)); });
}
// function 163117
Value w19437(const Call& c) { (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value f3_107141 = c[0]; 
return Value(!equal(f3_107141, get(c2_107101, NM(2002), SITE(174135))));
}
// function 163181
Value w19483(const Call& c) { Globals& G = *now_; (void)c;     const Value t265120 = listOf(c[0]); Value k_107220 = element(t265120, 0.0); Value v_107221 = element(t265120, 1.0); 
return listed({({ const Value t265121[] = {k_107220}; call(G.cap3_5133, undefined, t265121, uint32_t(1)); }), ({ const Value t265122[] = {v_107221}; call(G.money_5059, undefined, t265122, uint32_t(1)); })});
}
// out 163213
Value w19492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107233 = c[0]; Value id_107234 = c[1]; Value w_107235 = c[2]; 
Value m3_107236 = element(get(s2_107233, NM(2029), SITE(174494)), id_107234);
if (truthy(m3_107236)) {
(void)({ const double t265143 = ({ Value t265142 = get(m3_107236, NM(581), SITE(174495)); Jmax(num(t265142), num((truthy(w_107235) ? add(add(({ const Value t265140[] = {s2_107233}; call(G.stamp2_5173, undefined, t265140, uint32_t(1)); }), Value(1.0)), w_107235) : Value((({ Value t265141 = get(s2_107233, NM(422), SITE(174496)); (num(t265141) * G.WEEKS_5053); }) + 1.0))))); }); set(m3_107236, NM(581), Value(t265143), SITE(174497)); t265143; });
}
return undefined;
}
// function 164176
Value w19608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107490 = c.fn->held_()[0];  Value p_107491 = c[0]; 
(void)({ const Value t265858[] = {p_107491, (truthy(get(get(c2_107490, NM(78), SITE(175381)), NM(407), SITE(175382))) ? made(SHAPE(1490), {Value(1.0)}) : made(SHAPE(1242), {listed({TX(16422), TX(16423)})}))}; call(G.basket_1813, undefined, t265858, uint32_t(2)); });
if (!truthy(get(get(c2_107490, NM(78), SITE(175383)), NM(4042), SITE(175384)))) {
(void)({ const Value t265859 = p_107491; ({ const Value t265860[] = {Value(0.02), Value(0.1), Value(function(w19609, "", 1, {c2_107490}, 2))}; invoke(t265859, NM(458), SITE(175385), t265860, uint32_t(3)); }); });
}
(void)({ const Value t265861 = p_107491; ({ const Value t265862[] = {TX(16424), TX(16425)}; invoke(t265861, NM(248), SITE(175386), t265862, uint32_t(2)); }); });
if (truthy(get(get(c2_107490, NM(78), SITE(175387)), NM(511), SITE(175388)))) {
{ Box* n3_107493 = box(Value(0.0));
for (bool t265863 = false;; t265863 = true) { if (t265863) { n3_107493 = box(n3_107493->v); (n3_107493->v = Value((num(n3_107493->v) + 1.0)));
 } if (!less(n3_107493->v, Value(34.0), 0)) break;
{
double q2_107494 = Jmod((num(n3_107493->v) * 0.618), 1.0); double u_107495 = Jmod(((num(n3_107493->v) * 0.377) + 0.1), 1.0); double e_107496 = (0.2 + ((0.5 * q2_107494) * q2_107494));
(void)({ const Value t265864 = p_107491; ({ const Value t265865[] = {Value((0.5 + (0.4 * u_107495))), Value(function(w19610, "", 1, {Value(e_107496), Value(u_107495), Value(q2_107494), Value(reinterpret_cast<uint64_t>(n3_107493), 0), c2_107490}, 2))}; invoke(t265864, NM(1126), SITE(175389), t265865, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_107490, NM(78), SITE(175390)), NM(4042), SITE(175391))) && !truthy(get(get(c2_107490, NM(78), SITE(175392)), NM(4043), SITE(175393))))) {
{
double f3_107498 = Jmod((num(get(c2_107490, NM(153), SITE(175394))) * 0.45), 1.0);
if ((Jmod(num(get(c2_107490, NM(153), SITE(175395))), 14.0) < 11.0)) {
(void)({ const Value t265866 = p_107491; ({ const Value t265867[] = {TX(326), Value((0.74 + (f3_107498 * 0.1))), Value((0.24 + (f3_107498 * 0.25))), Value((0.09 + (f3_107498 * 0.05))), glue({TX(16426), Value((0.8 * (1.0 - f3_107498))), TX(22)})}; invoke(t265866, NM(153), SITE(175396), t265867, uint32_t(5)); }); });
}
}
}
return undefined;
}
// inside 164415
Value w19641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107610 = c[0]; Value v_107611 = c[1]; Value k_107612 = c[2]; Value s2_107613 = c[3]; 
Value d_107614 = get(({ Value t266190 = G.ART_971; element(t266190, get(self, NM(141), SITE(175716))); }), NM(296), SITE(175717)); Value a2_107615 = ({ Value t266191 = G.ART_971; element(t266191, get(self, NM(141), SITE(175718))); });
if (!truthy(d_107614)) {
return undefined;
}
(void)({ const Value t266192 = x_107610; invoke(t266192, NM(35), SITE(175719), nullptr, uint32_t(0)); });
(void)({ const Value t266193 = x_107610; ({ const Value t266194[] = {({ const Value t266195 = v_107611; ({ const Value t266196[] = {get(get(self, NM(1183), SITE(175720)), NM(255), SITE(175721))}; invoke(t266195, NM(114), SITE(175722), t266196, uint32_t(1)); }); }), get(v_107611, NM(8), SITE(175723))}; invoke(t266193, NM(201), SITE(175724), t266194, uint32_t(2)); }); });
(void)({ const Value t266197 = x_107610; ({ const Value t266198[] = {Value((num(k_107612) / 100.0)), Value(((-num(k_107612)) / 100.0))}; invoke(t266197, NM(176), SITE(175725), t266198, uint32_t(2)); }); });
Value q2_107616 = ({ const Value t266199[] = {({ Value t266201; t266201 = ({ const Value t266203 = ({ const Value t266202[] = {get(self, NM(141), SITE(175726))}; call(G.panes2_973, undefined, t266202, uint32_t(1)); }); if (t266203.none()) goto L266200; get(t266203, NM(274), SITE(175727)); }); L266200: t266201; })}; construct(global(NM(397), SITE(175728)), t266199, uint32_t(1)); }); Value lf_107617 = get(get(self, NM(1183), SITE(175729)), NM(999), SITE(175730));
if (truthy(({ const Value t266208 = ({ const Value t266207 = get(s2_107613, NM(1005), SITE(175731)); !truthy(t266207) ? t266207 : ({ Value t266205; t266205 = ({ const Value t266206 = lf_107617; if (t266206.none()) goto L266204; get(t266206, NM(204), SITE(175732)); }); L266204: t266205; }); }); !truthy(t266208) ? t266208 : get(lf_107617, NM(158), SITE(175733)); }))) {
(void)({ const Value t266209 = q2_107616; ({ const Value t266210[] = {({ const Value t266211[] = {add(add(TX(260), ({ const Value t266217 = ({ const Value t266215 = ({ Arr* t266212 = array(2); spread(t266212, get(lf_107617, NM(204), SITE(175734))); spread(t266212, ({ const Value t266214 = ({ Arr* t266213 = array(1); spread(t266213, get(lf_107617, NM(158), SITE(175735))); Value{t266213}; }); invoke(t266214, NM(222), SITE(175736), nullptr, uint32_t(0)); })); Value{t266212}; }); ({ const Value t266216[] = {Value(function(w19642, "", 1, {}, 2))}; invoke(t266215, NM(16), SITE(175737), t266216, uint32_t(1)); }); }); ({ const Value t266218[] = {TX(1973)}; invoke(t266217, NM(17), SITE(175738), t266218, uint32_t(1)); }); })), TX(3766))}; construct(global(NM(397), SITE(175739)), t266211, uint32_t(1)); })}; invoke(t266209, NM(2747), SITE(175740), t266210, uint32_t(1)); }); });
}
(void)({ const Value t266219 = x_107610; invoke(t266219, NM(35), SITE(175741), nullptr, uint32_t(0)); });
(void)({ const Value t266220 = x_107610; ({ const Value t266221[] = {q2_107616}; invoke(t266220, NM(317), SITE(175742), t266221, uint32_t(1)); }); });
double sx_107618 = ({ double t266229 = ((num(get(get(a2_107615, NM(718), SITE(175743)), NM(7), SITE(175744))) * 100.0) - 42.0); Jmax(t266229, (truthy(({ Value t266227; t266227 = ({ const Value t266228 = lf_107617; if (t266228.none()) goto L266226; get(t266228, NM(204), SITE(175749)); }); L266226: t266227; })) ? ((num(({ const Value t266222 = global(NM(14), SITE(175745)); ({ Arr* t266223 = array(1); spread(t266223, ({ const Value t266224 = get(lf_107617, NM(204), SITE(175746)); ({ const Value t266225[] = {Value(function(w19644, "", 1, {}, 2))}; invoke(t266224, NM(16), SITE(175747), t266225, uint32_t(1)); }); })); const Value t266223r = invoke(t266222, NM(252), SITE(175748), t266223->a, uint32_t(t266223->n)); keep(t266223); t266223r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_107619 = (num(get(a2_107615, NM(42), SITE(175750))) * 100.0); Value g_107620 = ({ const Value t266230 = get(s2_107613, NM(240), SITE(175751)); truthy(t266230) ? t266230 : Value(0.0); }); Value dk_107621 = (less(g_107620, Value(0.3), 1) ? TX(456) : null);
if (less(g_107620, Value(0.01), 1)) {
{
(void)({ const Value t266231 = glue({TX(16446), Value((0.55 * num(g_107620))), TX(22)}); set(x_107610, NM(27), t266231, SITE(175752)); t266231; });
(void)({ const Value t266232 = x_107610; ({ const Value t266233[] = {Value((sx_107618 - 200.0)), Value(0.0), Value(420.0), Value((hi_107619 + 20.0))}; invoke(t266232, NM(46), SITE(175753), t266233, uint32_t(4)); }); });
Value G17_107625 = ({ const Value t266234 = x_107610; ({ const Value t266235[] = {Value((sx_107618 + 6.0)), Value((hi_107619 * 0.66)), Value(0.0), Value((sx_107618 + 6.0)), Value((hi_107619 * 0.66)), Value(95.0)}; invoke(t266234, NM(44), SITE(175754), t266235, uint32_t(6)); }); });
(void)({ const Value t266236 = G17_107625; ({ const Value t266237[] = {Value(0.0), glue({TX(468), g_107620, TX(22)})}; invoke(t266236, NM(45), SITE(175755), t266237, uint32_t(2)); }); });
(void)({ const Value t266238 = G17_107625; ({ const Value t266239[] = {Value(0.25), glue({TX(16447), Value((0.8 * num(g_107620))), TX(22)})}; invoke(t266238, NM(45), SITE(175756), t266239, uint32_t(2)); }); });
(void)({ const Value t266240 = G17_107625; ({ const Value t266241[] = {Value(1.0), TX(16448)}; invoke(t266240, NM(45), SITE(175757), t266241, uint32_t(2)); }); });
(void)({ const Value t266242 = G17_107625; set(x_107610, NM(27), t266242, SITE(175758)); t266242; });
(void)({ const Value t266243 = x_107610; ({ const Value t266244[] = {Value((sx_107618 - 120.0)), Value(0.0), Value(260.0), Value((hi_107619 + 20.0))}; invoke(t266243, NM(46), SITE(175759), t266244, uint32_t(4)); }); });
}
}
if (truthy(get(s2_107613, NM(741), SITE(175760)))) {
{
(void)({ const Value t266245 = TX(91); set(x_107610, NM(178), t266245, SITE(175761)); t266245; });

Value u_107627 = (equal(get(s2_107613, NM(741), SITE(175763)), Value(true)) ? Value(1.0) : get(s2_107613, NM(741), SITE(175762)));
(void)({ Value t266247 = listed({listed({Value(sx_107618), Value(30.0)}), listed({Value((sx_107618 + 3.0)), Value((hi_107619 - 11.0))})}); f19645(t266247, ({ const Value t266246[] = {Value((num(u_107627) * 2.0))}; call(G.clamp33_5359, undefined, t266246, uint32_t(1)); }), dk_107621, x_107610); });
(void)({ Value t266249 = listed({listed({Value((sx_107618 + 2.0)), Value((hi_107619 - 14.0))}), listed({Value((sx_107618 - 62.0)), Value((hi_107619 * 0.5))})}); f19645(t266249, ({ const Value t266248[] = {Value(((num(u_107627) * 2.0) - 1.0))}; call(G.clamp33_5359, undefined, t266248, uint32_t(1)); }), dk_107621, x_107610); });
if (truthy(get(s2_107613, NM(2128), SITE(175764)))) {
{
(void)({ Value t266251 = listed({listed({Value((sx_107618 + 3.0)), Value((hi_107619 - 11.0))}), listed({Value((sx_107618 + 78.0)), Value((hi_107619 - 13.0))})}); f19645(t266251, ({ const Value t266250[] = {Value(((num(u_107627) * 2.0) - 0.6))}; call(G.clamp33_5359, undefined, t266250, uint32_t(1)); }), dk_107621, x_107610); });
(void)({ Value t266253 = listed({listed({Value((sx_107618 + 78.0)), Value((hi_107619 - 13.0))}), listed({Value((sx_107618 + 128.0)), Value((hi_107619 * 0.62))})}); f19645(t266253, ({ const Value t266252[] = {Value(((num(u_107627) * 2.0) - 1.0))}; call(G.clamp33_5359, undefined, t266252, uint32_t(1)); }), dk_107621, x_107610); });
}
}
}
}
(void)({ const Value t266254 = x_107610; invoke(t266254, NM(40), SITE(175765), nullptr, uint32_t(0)); });
(void)({ const Value t266255 = x_107610; invoke(t266255, NM(40), SITE(175766), nullptr, uint32_t(0)); });
return undefined;
}
// act 164812
Value w19707(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_7451;
}
// mixc15 165504
Value w19782(const Call& c) { (void)c;     Value a2_107918 = c[0]; Value b_107919 = c[1]; Value u_107920 = c[2]; 
return ({ const Value t266967 = a2_107918; ({ const Value t266968[] = {Value(function(w19783, "", 2, {b_107919, u_107920}, 2))}; invoke(t266967, NM(16), SITE(176273), t266968, uint32_t(1)); }); });
}
// function 165600
Value w19796(const Call& c) { (void)c;     Value c2_107956 = c[0]; 
return ({ const Value t267066 = c2_107956; ({ const Value t267067[] = {TX(4017), Value(function(w19797, "", 1, {c2_107956}, 2))}; invoke(t267066, NM(2286), SITE(176357), t267067, uint32_t(2)); }); });
}
// HIGH 166054
Value w19923(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5474);
}
// function 166465
Value w19955(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108239 = c[0]; 
if (!truthy(get(get(c2_108239, NM(78), SITE(176919)), NM(2312), SITE(176920)))) {
return undefined;
}
{ Box* n3_108240 = box(Value(0.0));
for (bool t267762 = false;; t267762 = true) { if (t267762) { n3_108240 = box(n3_108240->v); (n3_108240->v = Value((num(n3_108240->v) + 1.0)));
 } if (!less(n3_108240->v, Value(3.0), 0)) break;
{
Value u_108241 = ({ const Value t267763[] = {Value(({ double t267764 = (num(get(get(c2_108239, NM(78), SITE(176921)), NM(2312), SITE(176922))) * 1.6); (t267764 - (num(n3_108240->v) * 0.3)); }))}; call(G.clamp38_5470, undefined, t267763, uint32_t(1)); }); double a2_108242 = ({ double t267765 = (num(element(get(get(c2_108239, NM(794), SITE(176923)), NM(473), SITE(176924)), 0.0)) - 0.42); (t267765 - (num(n3_108240->v) * 0.42)); });
if (less(u_108241, Value(0.0), 1)) {
(void)({ const Value t267766 = get(c2_108239, NM(254), SITE(176925)); ({ const Value t267767[] = {({ const Value t267768 = c2_108239; ({ const Value t267769[] = {Value(a2_108242)}; invoke(t267768, NM(114), SITE(176926), t267769, uint32_t(1)); }); }), Value(({ Value t267773 = get(get(c2_108239, NM(561), SITE(176927)), NM(119), SITE(176928)); (num(t267773) - ({ double t267772 = ({ double t267771 = (0.62 + (0.3 * num(u_108241))); (t267771 + (0.012 * std::sin(({ double t267770 = (num(get(c2_108239, NM(153), SITE(176929))) * 2.3); (t267770 + (num(n3_108240->v) * 2.0)); })))); }); (t267772 * num(get(get(c2_108239, NM(561), SITE(176930)), NM(164), SITE(176931)))); })); })), Value(function(w19956, "", 1, {u_108241, Value(reinterpret_cast<uint64_t>(n3_108240), 0)}, 2))}; invoke(t267766, NM(54), SITE(176932), t267767, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 167546
Value w20112(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168046
Value w20180(const Call& c) { (void)c;   const Value what_108840 = c.fn->held_()[0];  Value p3_108846 = c[0]; 
return ({ const Value t269582[] = {p3_108846}; call(what_108840, undefined, t269582, uint32_t(1)); });
}
// function 168072
Value w20188(const Call& c) { (void)c;   const Value G17_108865 = c.fn->held_()[0];  Value q2_108875 = c[0]; 
return Value((({ Value t269646 = element(q2_108875, 0.0); less(t269646, get(G17_108865, NM(716), SITE(178187)), 0); }) && less(element(q2_108875, 1.0), Value(0.6), 1)));
}
// close2 168681
Value w20246(const Call& c) { (void)c;     Value G17_109006 = c[0]; 
return Value(({ double t269878 = (Jmax(3.9, num(get(G17_109006, NM(59), SITE(178312)))) + 4.5); (t269878 / (({ Value t269877 = get(G17_109006, NM(59), SITE(178313)); Jmax(num(t269877), (num(get(G17_109006, NM(455), SITE(178314))) * 1.72)); }) + 1.75)); }));
}
// function 169255
Value w20265(const Call& c) { Globals& G = *now_; (void)c;     Value t_109084 = c[0]; 
return Value((num(t_109084) - G.HALF8_5616));
}
// function 169669
Value w20314(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109179 = c.fn->held_()[0]; const bool sit2_109183 = truthy(c.fn->held_()[1]); const Value u_109181 = c.fn->held_()[2];  Value p2_109185 = c[0]; 
(void)({ const Value t270160 = p2_109185; ({ const Value t270161[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270160, NM(341), SITE(178531), t270161, uint32_t(3)); }); });
(void)({ const Value t270162[] = {p2_109185, made(SHAPE(2710), {t_109179, (sit2_109183 ? TX(1197) : TX(71)), Value(((less(u_109181, Value(0.0), 1) && less(u_109181, Value(1.0), 0)) ? (num(t_109179) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_109179), 3.0) < 1.5))})}; call(G.dog_1814, undefined, t270162, uint32_t(2)); });
return undefined;
}
// function 169707
Value w20322(const Call& c) { (void)c;   const double x_109211 = num(c.fn->held_()[0]); const Value r_109200 = c.fn->held_()[1]; const Value G17_109199 = c.fn->held_()[2]; const Value a2_109201 = c.fn->held_()[3]; const Value c2_109197 = c.fn->held_()[4];  Value p_109213 = c[0]; 
(void)({ const Value t270229 = p_109213; ({ const Value t270230[] = {Value(x_109211), Value(0.0), Value(function(w20323, "", 1, {}, 2))}; invoke(t270229, NM(458), SITE(178592), t270230, uint32_t(3)); }); });
(void)({ const Value t270231 = p_109213; ({ const Value t270232[] = {Value(x_109211), r_109200, Value(function(w20324, "", 1, {G17_109199, Value(x_109211), a2_109201, r_109200, c2_109197}, 2))}; invoke(t270231, NM(458), SITE(178593), t270232, uint32_t(3)); }); });
return undefined;
}
// quiet3 170279
Value w20442(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t271088[] = {G.soon_5651}; call(global(NM(1250), SITE(179315)), undefined, t271088, uint32_t(1)); });
(void)(G.until_5650 = Value(0.0));
(void)({ const Value t271089 = G.voice2_5649; invoke(t271089, NM(1085), SITE(179316), nullptr, uint32_t(0)); });
return undefined;
}
// function 170944
Value w20530(const Call& c) { Globals& G = *now_; (void)c;   const Value l_109748 = c.fn->held_()[0]; const Value V5_109747 = c.fn->held_()[1];  Value m3_109753 = c[0]; Value n3_109754 = c[1]; 
return ({ const Value t272040 = l_109748; ({ const Value t272041[] = {made(SHAPE(2659), {add(TX(2189), n3_109754), ({ const Value t272042 = V5_109747; ({ const Value t272043[] = {Value((num(m3_109753) - 0.6))}; invoke(t272042, NM(114), SITE(180257), t272043, uint32_t(1)); }); }), Value(({ Value t272045 = get(V5_109747, NM(119), SITE(180258)); (num(t272045) - ({ double t272044 = (G.HIGH5_5350 - 0.25); (t272044 * num(get(V5_109747, NM(164), SITE(180259)))); })); })), Value((1.2 * num(get(V5_109747, NM(164), SITE(180260))))), Value((0.25 * num(get(V5_109747, NM(164), SITE(180261)))))})}; invoke(t272040, NM(2), SITE(180262), t272041, uint32_t(1)); }); });
}
// function 171417
Value w20626(const Call& c) { (void)c;   const Value id_110036 = c.fn->held_()[0];  Value q2_110047 = c[0]; 
return Value(({ Value t272995 = get(q2_110047, NM(50), SITE(181208)); equal(t272995, Value(num(id_110036))); }));
}
// frame 171472
Value w20640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110083 = c[0]; 
Value s2_110084 = get(self, NM(388), SITE(181308)); Value n3_110085 = ({ const Value t273112 = ({ Value t273109; t273109 = ({ const Value t273110 = get(self, NM(3636), SITE(181309)); const Value t273111 = get(t273110, NM(2435), SITE(181310)); if (t273111.none()) goto L273108; call(t273111, t273110, nullptr, uint32_t(0)); }); L273108: t273109; }); !t273112.none() ? t273112 : Value(2.0); });
if (truthy(({ const Value t273118 = ({ const bool t273113 = !truthy(get(get(self, NM(113), SITE(181311)), NM(1933), SITE(181312))); t273113 ? Value(t273113) : get(global(NM(5), SITE(181313)), NM(1093), SITE(181314)); }); truthy(t273118) ? t273118 : ({ Value t273115; t273115 = ({ const Value t273116 = get(self, NM(3636), SITE(181315)); const Value t273117 = get(t273116, NM(2937), SITE(181316)); if (t273117.none()) goto L273114; call(t273117, t273116, nullptr, uint32_t(0)); }); L273114: t273115; }); }))) {
return undefined;
}
(void)({ const Value t273119 = get(self, NM(1048), SITE(181317)); ({ const Value t273120[] = {get(s2_110084, NM(446), SITE(181318))}; invoke(t273119, NM(399), SITE(181319), t273120, uint32_t(1)); }); });
if (!equal(n3_110085, get(s2_110084, NM(2435), SITE(181320)))) {
{
(void)({ const Value t273121 = n3_110085; set(s2_110084, NM(2435), t273121, SITE(181321)); t273121; });
(void)({ const bool t273122 = true; set(self, NM(1313), Value(t273122), SITE(181322)); t273122; });
}
}
if (!truthy(n3_110085)) {
{
Value at15_110087 = ({ const Value t273123 = listed({get(get(self, NM(160), SITE(181323)), NM(3625), SITE(181324)), get(get(self, NM(160), SITE(181325)), NM(3671), SITE(181326))}); invoke(t273123, NM(17), SITE(181327), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1313), SITE(181328))) && equal(at15_110087, get(self, NM(198), SITE(181329))))) {
return undefined;
}
(void)({ const Value t273124 = at15_110087; set(self, NM(198), t273124, SITE(181330)); t273124; });
(void)({ const Value t273125 = s2_110084; ({ const Value t273126[] = {Value(0.000001)}; invoke(t273125, NM(424), SITE(181331), t273126, uint32_t(1)); }); });
(void)({ const Value t273127 = s2_110084; invoke(t273127, NM(3429), SITE(181332), nullptr, uint32_t(0)); });
(void)({ const Value t273128 = s2_110084; invoke(t273128, NM(334), SITE(181333), nullptr, uint32_t(0)); });
(void)({ const bool t273129 = false; set(self, NM(1313), Value(t273129), SITE(181334)); t273129; });
return undefined;
}
}
Value wait_110086 = ({ const Value t273131 = add(({ const Value t273130 = get(self, NM(1001), SITE(181335)); truthy(t273130) ? t273130 : Value(0.0); }), dt_110083); set(self, NM(1001), t273131, SITE(181336)); t273131; });
if ((!truthy(get(self, NM(1313), SITE(181337))) && less(wait_110086, Value((truthy(({ const Value t273134 = ({ const Value t273133 = ({ const Value t273132 = get(s2_110084, NM(362), SITE(181338)); truthy(t273132) ? t273132 : get(s2_110084, NM(2190), SITE(181339)); }); truthy(t273133) ? t273133 : get(s2_110084, NM(2117), SITE(181340)); }); truthy(t273134) ? t273134 : Value(!truthy(get(get(s2_110084, NM(1380), SITE(181341)), NM(553), SITE(181342)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t273135 = 0.0; set(self, NM(1001), Value(t273135), SITE(181343)); t273135; });
(void)({ const bool t273136 = false; set(self, NM(1313), Value(t273136), SITE(181344)); t273136; });
(void)({ const Value t273137 = s2_110084; ({ const Value t273138[] = {wait_110086}; invoke(t273137, NM(424), SITE(181345), t273138, uint32_t(1)); }); });
(void)({ const Value t273139 = s2_110084; invoke(t273139, NM(334), SITE(181346), nullptr, uint32_t(0)); });
if (({ bool t273142 = !!truthy(get(s2_110084, NM(362), SITE(181347))); !equal(Value(t273142), ({ const Value t273140 = get(get(self, NM(113), SITE(181348)), NM(18), SITE(181349)); ({ const Value t273141[] = {TX(16989)}; invoke(t273140, NM(2414), SITE(181350), t273141, uint32_t(1)); }); })); })) {
(void)({ const Value t273143 = self; invoke(t273143, NM(2032), SITE(181351), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 171730
Value w20686(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110211 = c[0]; 
return ({ const Value t273328 = p3_110211; ({ const Value t273329[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5699, G.INK15_5686, Value(0.005)}; invoke(t273328, NM(158), SITE(181506), t273329, uint32_t(7)); }); });
}
// puff2 171829
Value w20699(const Call& c) { (void)c;     Value x_110230 = c[0]; Value X_110231 = c[1]; Value Y_110232 = c[2]; Value r_110233 = c[3]; Value col_110234 = c[4]; Value a2_110235 = c[5]; 
Value G17_110236 = ({ const Value t273348 = x_110230; ({ const Value t273349[] = {X_110231, Y_110232, Value(0.0), X_110231, Y_110232, Value(Jmax(1.0, num(r_110233)))}; invoke(t273348, NM(44), SITE(181526), t273349, uint32_t(6)); }); });
(void)({ const Value t273350 = G17_110236; ({ const Value t273351[] = {Value(0.0), glue({TX(94), element(col_110234, 0.0), TX(1), element(col_110234, 1.0), TX(1), element(col_110234, 2.0), TX(1), a2_110235, TX(22)})}; invoke(t273350, NM(45), SITE(181527), t273351, uint32_t(2)); }); });
(void)({ const Value t273352 = G17_110236; ({ const Value t273353[] = {Value(1.0), glue({TX(94), element(col_110234, 0.0), TX(1), element(col_110234, 1.0), TX(1), element(col_110234, 2.0), TX(1707)})}; invoke(t273352, NM(45), SITE(181528), t273353, uint32_t(2)); }); });
(void)({ const Value t273354 = G17_110236; set(x_110230, NM(27), t273354, SITE(181529)); t273354; });
(void)({ const Value t273355 = x_110230; ({ const Value t273356[] = {Value((num(X_110231) - num(r_110233))), Value((num(Y_110232) - num(r_110233))), Value((2.0 * num(r_110233))), Value((2.0 * num(r_110233)))}; invoke(t273355, NM(46), SITE(181530), t273356, uint32_t(4)); }); });
return undefined;
}
// planks2 172271
Value w20768(const Call& c) { (void)c;     Value p_110395 = c[0]; Value a2_110396 = c[1]; Value b_110397 = c[2]; Value w_110398 = c[3]; Value h4_110399 = c[4]; Value step4_110400 = c[5]; Value col_110401 = c[6]; Value R5_110402 = c[7]; Value t273814 = c[8]; if (t273814.undef()) t273814 = Value(0.22); Value dark5_110403 = t273814; 
(void)({ const Value t273815 = p_110395; ({ const Value t273816[] = {a2_110396, b_110397, w_110398, h4_110399, col_110401, Value(0.0)}; invoke(t273815, NM(158), SITE(181893), t273816, uint32_t(6)); }); });
{ Value q2_110404 = a2_110396;
for (; ({ Value t273818 = q2_110404; less(t273818, Value((num(add(a2_110396, w_110398)) - 0.01)), 0); }); (void)(q2_110404 = add(q2_110404, step4_110400))) {
{
double e_110405 = Jmin(num(step4_110400), ({ Value t273819 = add(a2_110396, w_110398); (num(t273819) - num(q2_110404)); }));
(void)({ const Value t273820 = p_110395; ({ const Value t273821[] = {q2_110404, b_110397, Value(e_110405), h4_110399, glue({TX(17060), ({ const Value t273822 = Value((num(call(R5_110402, undefined, nullptr, uint32_t(0))) * num(dark5_110403))); ({ const Value t273823[] = {Value(3.0)}; invoke(t273822, NM(195), SITE(181894), t273823, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t273820, NM(158), SITE(181895), t273821, uint32_t(6)); }); });
(void)({ const Value t273824 = p_110395; ({ const Value t273825[] = {listed({listed({q2_110404, b_110397}), listed({q2_110404, add(b_110397, h4_110399)})}), TX(17061), Value(0.014)}; invoke(t273824, NM(204), SITE(181896), t273825, uint32_t(3)); }); });
if (less(call(R5_110402, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t273826 = p_110395; ({ const Value t273827[] = {listed({listed({add(q2_110404, Value((e_110405 * 0.5))), add(b_110397, Value((num(h4_110399) * num(call(R5_110402, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t273828 = q2_110404; add(t273828, Value((e_110405 * (0.45 + (0.1 * num(call(R5_110402, undefined, nullptr, uint32_t(0)))))))); }), add(b_110397, Value((num(h4_110399) * num(call(R5_110402, undefined, nullptr, uint32_t(0))))))})}), TX(17062), Value(0.01)}; invoke(t273826, NM(204), SITE(181897), t273827, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 174333
Value w21034(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111555 = num(c.fn->held_()[0]); const Value tip2_111554 = c.fn->held_()[1]; const double H6_111556 = num(c.fn->held_()[2]); const double r_111557 = num(c.fn->held_()[3]); const Value q2_111547 = c.fn->held_()[4]; const Value arm3_111548 = c.fn->held_()[5];  Value p2_111560 = c[0]; 
return ({ const Value t276840 = p2_111560; ({ const Value t276841[] = {Value(((-W9_111555) * num(tip2_111554))), Value(0.0), Value(function(w21035, "", 1, {Value(W9_111555), Value(H6_111556), Value(r_111557), q2_111547, tip2_111554, arm3_111548, self}, 2))}; invoke(t276840, NM(458), SITE(184115), t276841, uint32_t(3)); }); });
}
// function 174553
Value w21061(const Call& c) { (void)c;   const Value z_111646 = c.fn->held_()[0]; const Value top3_111651 = c.fn->held_()[1];  Value o2_111657 = c[0]; 
return Value(less(({ Value t277126 = ({ Value t277125 = element(z_111646, o2_111657); add(t277125, element(z_111646, add(o2_111657, Value(1.0)))); }); add(t277126, element(z_111646, add(o2_111657, Value(2.0)))); }), top3_111651, 3));
}
// shine 174730
Value w21080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_111781 = c[0]; 
return (less(u_111781, Value(0.0), 0) ? Value(0.0) : ({ const Value t277392 = global(NM(14), SITE(184490)); ({ Arr* t277393 = array(2); t277393->push(Value(0.0)); spread(t277393, ({ const Value t277394 = G.FIRE_5864; ({ const Value t277395[] = {Value(function(w21081, "", 1, {u_111781}, 2))}; invoke(t277394, NM(16), SITE(184491), t277395, uint32_t(1)); }); })); const Value t277393r = invoke(t277392, NM(251), SITE(184492), t277393->a, uint32_t(t277393->n)); keep(t277393); t277393r; }); }));
}
// lines4 174938
Value w21112(const Call& c) { Globals& G = *now_; (void)c;     Value p_111946 = c[0]; Value a2_111947 = c[1]; Value y_111948 = c[2]; Value w_111949 = c[3]; Value n3_111950 = c[4]; Value t277701 = c[5]; if (t277701.undef()) t277701 = TX(17521); Value c2_111951 = t277701; 
{ double i_111952 = 0.0;
for (; less(Value(i_111952), n3_111950, 0); (i_111952 = (i_111952 + 1.0))) {
(void)({ const Value t277703 = p_111946; ({ const Value t277704[] = {a2_111947, Value((num(y_111948) - (i_111952 * 0.0095))), Value((num(w_111949) * (({ double t277706 = i_111952; (t277706 == (num(n3_111950) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t277705[] = {Value(i_111952), Value(double(i32((num(a2_111947) * 99.0)) | i32(0.0)))}; call(G.hash_260, undefined, t277705, uint32_t(2)); }))))))), Value(0.0034), c2_111951, Value(0.0)}; invoke(t277703, NM(158), SITE(184605), t277704, uint32_t(6)); }); });
} }
return undefined;
}
// sheeted 174941
Value w21113(const Call& c) { Globals& G = *now_; (void)c;     Value me_111953 = c[0]; Value q2_111954 = c[1]; Value k_111955 = c[2]; 
Value key7_111956 = add(add(TX(17522), get(q2_111954, NM(141), SITE(184606))), k_111955);
if (truthy(element(me_111953, key7_111956))) {
return element(me_111953, key7_111956);
}
double w_111957 = std::ceil((num(add(({ const Value t277707[] = {q2_111954}; call(G.long3_5880, undefined, t277707, uint32_t(1)); }), Value(0.6))) * num(k_111955))); double h4_111958 = std::ceil((2.4 * num(k_111955))); Value c2_111959 = ({ const Value t277708 = global(NM(51), SITE(184607)); ({ const Value t277709[] = {({ const Value t277710 = global(NM(5), SITE(184608)); ({ const Value t277711[] = {TX(19)}; invoke(t277710, NM(41), SITE(184609), t277711, uint32_t(1)); }); }), made(SHAPE(658), {Value(w_111957), Value(h4_111958)})}; invoke(t277708, NM(454), SITE(184610), t277709, uint32_t(2)); }); }); Value x_111960 = ({ const Value t277712 = c2_111959; ({ const Value t277713[] = {TX(20)}; invoke(t277712, NM(43), SITE(184611), t277713, uint32_t(1)); }); }); Value p_111961 = ({ const Value t277714[] = {x_111960, k_111955}; construct(G.Pen8_5866, t277714, uint32_t(2)); });

(void)f21114(p_111961, w_111957, h4_111958, k_111955, q2_111954);
(void)({ const Value t277715 = TX(6854); set(x_111960, NM(238), t277715, SITE(184612)); t277715; });
(void)({ const Value t277716 = TX(17523); set(x_111960, NM(27), t277716, SITE(184613)); t277716; });
(void)({ const Value t277717 = x_111960; ({ const Value t277718[] = {Value(0.0), Value(0.0), Value(w_111957), Value(h4_111958)}; invoke(t277717, NM(46), SITE(184614), t277718, uint32_t(4)); }); });
(void)({ const Value t277719 = TX(111); set(x_111960, NM(238), t277719, SITE(184615)); t277719; });
Value g_111963 = ({ const Value t277720 = x_111960; ({ const Value t277721[] = {Value(0.0), Value((h4_111958 * 0.2)), Value(0.0), Value(h4_111958)}; invoke(t277720, NM(295), SITE(184616), t277721, uint32_t(4)); }); });
(void)({ const Value t277722 = g_111963; ({ const Value t277723[] = {Value(0.0), TX(17524)}; invoke(t277722, NM(45), SITE(184617), t277723, uint32_t(2)); }); });
(void)({ const Value t277724 = g_111963; ({ const Value t277725[] = {Value(0.5), TX(17525)}; invoke(t277724, NM(45), SITE(184618), t277725, uint32_t(2)); }); });
(void)({ const Value t277726 = g_111963; ({ const Value t277727[] = {Value(1.0), TX(17526)}; invoke(t277726, NM(45), SITE(184619), t277727, uint32_t(2)); }); });
(void)({ const Value t277728 = g_111963; set(x_111960, NM(27), t277728, SITE(184620)); t277728; });
(void)({ const Value t277729 = x_111960; ({ const Value t277730[] = {Value(0.0), Value(0.0), Value(w_111957), Value(h4_111958)}; invoke(t277729, NM(46), SITE(184621), t277730, uint32_t(4)); }); });
(void)({ const Value t277731 = p_111961; ({ const Value t277732[] = {Value(0.0), Value(h4_111958), Value(function(w21116, "", 1, {Value(w_111957), k_111955}, 2))}; invoke(t277731, NM(54), SITE(184622), t277732, uint32_t(3)); }); });
(void)({ const Value t277733 = TX(110); set(x_111960, NM(238), t277733, SITE(184623)); t277733; });
Value o_111964 = ({ const Value t277734 = global(NM(51), SITE(184624)); ({ const Value t277735[] = {({ const Value t277736 = global(NM(5), SITE(184625)); ({ const Value t277737[] = {TX(19)}; invoke(t277736, NM(41), SITE(184626), t277737, uint32_t(1)); }); }), made(SHAPE(658), {Value(w_111957), Value(h4_111958)})}; invoke(t277734, NM(454), SITE(184627), t277735, uint32_t(2)); }); }); Value y_111965 = ({ const Value t277738 = o_111964; ({ const Value t277739[] = {TX(20)}; invoke(t277738, NM(43), SITE(184628), t277739, uint32_t(1)); }); });
{ double i_111972 = 0.0;
for (; (i_111972 < 12.0); (i_111972 = (i_111972 + 1.0))) {
(void)({ const Value t277741 = y_111965; ({ const Value t277742[] = {c2_111959, Value((std::cos((({ double t277743 = i_111972; (t277743 * num(G.TAU85_5867)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t277744 = i_111972; (t277744 * num(G.TAU85_5867)); }) / 12.0)) * 1.7))}; invoke(t277741, NM(47), SITE(184629), t277742, uint32_t(3)); }); });
} }
(void)({ const Value t277745 = TX(6854); set(y_111965, NM(238), t277745, SITE(184630)); t277745; });
(void)({ const Value t277746 = G.INK21_5868; set(y_111965, NM(27), t277746, SITE(184631)); t277746; });
(void)({ const Value t277747 = y_111965; ({ const Value t277748[] = {Value(0.0), Value(0.0), Value(w_111957), Value(h4_111958)}; invoke(t277747, NM(46), SITE(184632), t277748, uint32_t(4)); }); });
(void)({ const Value t277749 = TX(110); set(y_111965, NM(238), t277749, SITE(184633)); t277749; });
(void)({ const Value t277750 = y_111965; ({ const Value t277751[] = {c2_111959, Value(0.0), Value(0.0)}; invoke(t277750, NM(47), SITE(184634), t277751, uint32_t(3)); }); });
return ({ const Value t277752 = o_111964; put(me_111953, key7_111956, t277752); t277752; });
}
// live 175182
Value w21141(const Call& c) { Globals& G = *now_; (void)c;     Value p_112046 = c[0]; Value t_112047 = c[1]; 
double f3_112048 = ({ double t278009 = (0.05 * num(({ const Value t278008[] = {Value((num(t_112047) * 2.3))}; call(G.sin9_5873, undefined, t278008, uint32_t(1)); }))); (t278009 * (less(t_112047, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t278010 = p_112046; ({ const Value t278011[] = {Value(2.13), Value(0.96), Value(function(w21142, "", 1, {Value(f3_112048)}, 2)), Value((-0.02))}; invoke(t278010, NM(458), SITE(184736), t278011, uint32_t(4)); }); });
(void)({ const Value t278012[] = {p_112046, t_112047, TX(2952), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t278013 = object(3); t278013->put(NM(145), Value((-1.0))); t278013->put(NM(144), (less(t_112047, Value(4.0), 0) ? TX(70) : TX(800))); copyInto(t278013, (less(t_112047, Value(4.0), 1) ? made(SHAPE(927), {made(SHAPE(2663), {listed({({ const Value t278014[] = {Value(0.1), Value(0.5), ({ const Value t278015[] = {t_112047, Value(4.0), Value(4.5)}; call(G.st3_5825, undefined, t278015, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278014, uint32_t(3)); }), ({ const Value t278016[] = {Value((-0.4)), Value((-0.22)), ({ const Value t278017[] = {t_112047, Value(4.0), Value(4.5)}; call(G.st3_5825, undefined, t278017, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278016, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t278013}; })}; call(G.walk4_5879, undefined, t278012, uint32_t(5)); });
return undefined;
}
// function 176138
Value w21309(const Call& c) { (void)c;   const Value E2_112450 = c.fn->held_()[0]; const Value W9_112451 = c.fn->held_()[1]; const double h4_112457 = num(c.fn->held_()[2]);  Value p2_112468 = c[0]; 
return ({ const Value t279220 = E2_112450; ({ const Value t279221[] = {p2_112468, W9_112451, Value(h4_112457)}; invoke(t279220, NM(653), SITE(185272), t279221, uint32_t(3)); }); });
}
// function 176948
Value w21414(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112846 = c[0]; 
{ double i_112847 = 0.0;
for (; (i_112847 < 30.0); (i_112847 = (i_112847 + 1.0))) {
{
(void)({ const Value t280100 = p2_112846; ({ const Value t280101[] = {listed({listed({Value((i_112847 * 0.075)), Value(0.025)}), listed({Value(((i_112847 * 0.075) + 0.055)), Value(0.025)})}), TX(4114), Value(0.009)}; invoke(t280100, NM(285), SITE(185712), t280101, uint32_t(3)); }); });
(void)({ const Value t280102 = p2_112846; ({ const Value t280103[] = {Value(((i_112847 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1723), Value(0.005)}; invoke(t280102, NM(143), SITE(185713), t280103, uint32_t(6)); }); });
}
} }
for (Walk t280104(listed({Value(0.42), Value(1.17), Value(1.92)})); t280104.next();) { Value x_112848 = t280104.now();
(void)({ const Value t280105 = p2_112846; ({ const Value t280106[] = {listed({listed({x_112848, Value(0.02)}), listed({add(x_112848, Value(0.03)), Value((-0.03))}), listed({x_112848, Value((-0.045))}), listed({Value((num(x_112848) - 0.03)), Value((-0.03))})}), TX(17811), G.INK22_5923, Value(0.002)}; invoke(t280105, NM(254), SITE(185714), t280106, uint32_t(4)); }); });
}
return undefined;
}
// over 178087
Value w21616(const Call& c) { (void)c;     Value p_113403 = c[0]; Value t_113404 = c[1]; Value q3_113405 = c[2]; 
return ({ const Value t281694 = p_113403; ({ const Value t281695[] = {Value(1.36), Value((num(get(q3_113405, NM(221), SITE(186411))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t281694, NM(240), SITE(186412), t281695, uint32_t(5)); }); });
}
// function 178351
Value w21672(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113583 = c[0]; 
(void)({ const Value t282119 = p2_113583; ({ const Value t282120[] = {TX(18223), TX(3792), G.INK22_5923, Value(0.003)}; invoke(t282119, NM(248), SITE(186618), t282120, uint32_t(4)); }); });
{ double i_113584 = 0.0;
for (; (i_113584 < 4.0); (i_113584 = (i_113584 + 1.0))) {
(void)({ const Value t282122 = p2_113583; ({ const Value t282123[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_113584 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_113584 * 0.022)))})}), TX(18224), Value(0.004)}; invoke(t282122, NM(204), SITE(186619), t282123, uint32_t(3)); }); });
} }
return undefined;
}
// function 178389
Value w21681(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113607 = c[0]; 
(void)({ const Value t282164[] = {p2_113607, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5976, undefined, t282164, uint32_t(4)); });
(void)({ const Value t282165[] = {p2_113607, TX(17858), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5967, undefined, t282165, uint32_t(5)); });
(void)({ const Value t282166[] = {p2_113607, TX(17859), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5967, undefined, t282166, uint32_t(5)); });
(void)({ const Value t282167[] = {p2_113607, TX(17860), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5967, undefined, t282167, uint32_t(5)); });
(void)({ const Value t282168[] = {p2_113607, TX(17861), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5967, undefined, t282168, uint32_t(5)); });
(void)({ const Value t282169 = p2_113607; ({ const Value t282170[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18229), Value(0.003)}; invoke(t282169, NM(204), SITE(186640), t282170, uint32_t(3)); }); });
(void)({ const Value t282171 = p2_113607; ({ const Value t282172[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18229), Value(0.003)}; invoke(t282171, NM(204), SITE(186641), t282172, uint32_t(3)); }); });
(void)({ const Value t282173[] = {p2_113607, TX(17862), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5967, undefined, t282173, uint32_t(5)); });
(void)({ const Value t282174[] = {p2_113607, TX(17863), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5967, undefined, t282174, uint32_t(5)); });
(void)({ const Value t282175 = p2_113607; ({ const Value t282176[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17484), Value(0.002)}; invoke(t282175, NM(204), SITE(186642), t282176, uint32_t(3)); }); });
(void)({ const Value t282177 = p2_113607; ({ const Value t282178[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17484), Value(0.002)}; invoke(t282177, NM(204), SITE(186643), t282178, uint32_t(3)); }); });
return undefined;
}
// function 179256
Value w21828(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_113943 = c[0]; 
return Value(({ Value t283459 = get(l2_113943, NM(50), SITE(187825)); equal(t283459, Value(num(element(get(self, NM(54), SITE(187826)), 1.0)))); }));
}
// garageCars 179798
Value w22004(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t284747 = array(2); spread(t284747, G.cars5_6017); spread(t284747, ({ const Value t284748[] = {({ const Value t284749 = call(G.built2_6018, undefined, nullptr, uint32_t(0)); ({ const Value t284750[] = {Value(function(w22005, "", 1, {}, 2))}; invoke(t284749, NM(16), SITE(189159), t284750, uint32_t(1)); }); })}; construct(global(NM(483), SITE(189160)), t284748, uint32_t(1)); })); Value{t284747}; });
}
// function 180090
Value w22035(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t284893 = equal(get(G.S36_6039, NM(1158), SITE(189333)), TX(39)); !t284893 ? Value(t284893) : ({ Value t284891; t284891 = ({ const Value t284892 = G.place8_6042; if (t284892.none()) goto L284890; get(t284892, NM(151), SITE(189334)); }); L284890: t284891; }); })) ? get(G.place8_6042, NM(2120), SITE(189332)) : null);
}
// oldBest 180172
Value w22040(const Call& c) { Globals& G = *now_; (void)c;     Value i_114366 = c[0]; 
return ({ const Value t284902 = G.store4_4778; ({ const Value t284903[] = {({ const Value t284904[] = {i_114366, TX(18619)}; call(G.bestKey_6045, undefined, t284904, uint32_t(2)); }), null}; invoke(t284902, NM(197), SITE(189345), t284903, uint32_t(2)); }); });
}
// function 180259
Value w22049(const Call& c) { (void)c;     Value q2_114384 = c[0]; 
return Value(equal(element(q2_114384, 0.0), Value(3.0)));
}
// nosOn 180650
Value w22067(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_6039, NM(1072), SITE(189654)), NM(2195), SITE(189655)), NM(2129), SITE(189656)), Value(0.0), 1) && !truthy(call(G.off2_6176, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_6039, NM(1158), SITE(189657)), TX(39)) && equal(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// starts 180832
Value w22089(const Call& c) { Globals& G = *now_; (void)c;      
Value t_114459 = get(G.host3_6020, NM(577), SITE(189839)); double v_114460 = std::fabs(num(({ const Value t285446 = get(t_114459, NM(1907), SITE(189840)); truthy(t285446) ? t285446 : Value(0.0); })));
return Value(((equal(get(t_114459, NM(38), SITE(189841)), Value(1.0)) && !((num(get(t_114459, NM(2623), SITE(189842))) - v_114460) > 8.0)) && ((v_114460 < 3.0) || (equal(get(G.S36_6039, NM(1158), SITE(189843)), TX(39)) && (equal(get(t_114459, NM(1820), SITE(189844)), Value(0.0)) || (equal(get(t_114459, NM(1820), SITE(189845)), Value(1.0)) && less(get(t_114459, NM(72), SITE(189846)), Value(0.0), 0)))))));
}
// function 181003
Value w22113(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285540[] = {Value(false)}; call(G.horn2_6158, undefined, t285540, uint32_t(1)); });
}
// function 181234
Value w22163(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114504 = c.fn->held_()[0];   
return ({ const Value t285739 = G.tour_6330; ({ const Value t285740[] = {Value((truthy(i_114504) ? 1.0 : (-1.0)))}; invoke(t285739, NM(2453), SITE(190121), t285740, uint32_t(1)); }); });
}
// function 181245
Value w22168(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114505 = c.fn->held_()[0];   
(void)(G.woke_6207 = ({ const Value t285747 = global(NM(576), SITE(190128)); invoke(t285747, NM(577), SITE(190129), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t285750 = equal(q2_114505, TX(13930)); !t285750 ? Value(t285750) : ({ const Value t285748 = get(G.body2_6013, NM(18), SITE(190130)); ({ const Value t285749[] = {TX(4821)}; invoke(t285748, NM(2414), SITE(190131), t285749, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6208, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 181703
Value w22279(const Call& c) { (void)c;     Value k_114675 = c[0]; 
return element(k_114675, 1.0);
}
// again3 182535
Value w22454(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t287284 = get(G.body2_6013, NM(18), SITE(191431)); ({ const Value t287285[] = {TX(5001)}; invoke(t287284, NM(2414), SITE(191432), t287285, uint32_t(1)); }); }))) {
(void)({ const Value t287287 = ({ const Value t287286[] = {TX(4979)}; call(G.__6012, undefined, t287286, uint32_t(1)); }); invoke(t287287, NM(4152), SITE(191433), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_6039, NM(1158), SITE(191434)), TX(39))) {
(void)f6401();
}
}
return undefined;
}
// function 182562
Value w22463(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287307 = G.tour_6330; ({ const Value t287308[] = {Value((-1.0))}; invoke(t287307, NM(2453), SITE(191448), t287308, uint32_t(1)); }); });
}
// function 182579
Value w22483(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
(void)f6409(Value(false));
return undefined;
}
// function 183237
Value w22519(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4401, undefined, nullptr, uint32_t(0));
for (Walk t287497(listed({get(G.tour_6330, NM(150), SITE(191632)), get(G.tour_6330, NM(119), SITE(191633))})); t287497.next();) { Value w_114915 = t287497.now();
if (truthy(w_114915)) {
(void)({ Value t287499; t287499 = ({ const Value t287501 = get(({ const Value t287500[] = {w_114915}; call(G.liveOf_2010, undefined, t287500, uint32_t(1)); }), NM(1386), SITE(191634)); if (t287501.none()) goto L287498; invoke(t287501, NM(199), SITE(191635), nullptr, uint32_t(0)); }); L287498: t287499; });
}
}
return undefined;
}
// function 183506
Value w22531(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287565 = get(G.S36_6039, NM(2406), SITE(191727)); !truthy(t287565) ? t287565 : ({ const Value t287564 = G.host3_6020; invoke(t287564, NM(1499), SITE(191728), nullptr, uint32_t(0)); }); });
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w124, "mould.js:34 closePath"},
{(const void*)w151, "germanykit.js:16 roof"},
{(const void*)f272, "alpsview.js:184 H6"},
{(const void*)w301, "germanyland.js:114 function"},
{(const void*)f360, "road.js:142 again4"},
{(const void*)f394, "road.js:20 keep4"},
{(const void*)f464, "road.js:215 step4"}, {(const void*)w464, "road.js:215 step4"},
{(const void*)f480, "road.js:234 q2"},
{(const void*)f534, "bodylight.js:23 plate6"},
{(const void*)f543, "paint.js:106 picture"},
{(const void*)f559, "carpipes.js:43 line9"},
{(const void*)f679, "carart.js:1466 wheels2"},
{(const void*)f736, "roadkit.js:38 every"},
{(const void*)f778, "figure.js:159 area5"}, {(const void*)w778, "figure.js:159 area5"},
{(const void*)w799, "figure.js:204 lid"},
{(const void*)w834, "figure.js:211 book"},
{(const void*)f902, "fauna.js:159 st5"},
{(const void*)f926, "fauna.js:213 at15"},
{(const void*)w1060, "roadstop.js:20 function"},
{(const void*)f1090, "roadstop.js:63 pumps"},
{(const void*)w1129, "restplace.js:50 function"},
{(const void*)w1498, "stationwild.js:65 function"},
{(const void*)f1585, "stationmoonrest.js:13 R5"},
{(const void*)w1623, "stationmoonrest.js:41 function"},
{(const void*)g1646, "stationplays.js:48 rider2"}, {(const void*)w1646, "stationplays.js:48 rider2"},
{(const void*)w1757, "africabeasts.js:87 function"},
{(const void*)f1779, "roadposts.js:5 drawPost"},
{(const void*)w1798, "cloudpaint.js:98 anvil"},
{(const void*)f1829, "clouds.js:227 halo"},
{(const void*)w1942, "roadpaint.js:22 function"},
{(const void*)f1970, "roadpaint.js:59 light5"},
{(const void*)f2128, "roadview.js:390 glowOver"},
{(const void*)f2252, "roadview.js:596 herd"}, {(const void*)w2252, "roadview.js:596 herd"},
{(const void*)w2277, "roadview.js:671 function"},
{(const void*)f2326, "roadview.js:760 veh"}, {(const void*)w2326, "roadview.js:760 veh"},
{(const void*)f2377, "roadview.js:203 now4"}, {(const void*)w2377, "roadview.js:203 now4"},
{(const void*)w2400, "roadview.js:217 function"},
{(const void*)w2419, "roadview.js:303 function"},
{(const void*)w2503, "roadview.js:884 function"},
{(const void*)w2675, "nevadaland.js:164 function"},
{(const void*)w2713, "nevadacity.js:132 function"},
{(const void*)f2812, "stalls.js:26 stand3"},
{(const void*)f2892, "asiaview.js:146 r"},
{(const void*)f2939, "asiaplaces.js:52 r"}, {(const void*)w2939, "asiaplaces.js:52 r"},
{(const void*)f2995, "africaplaces.js:46 f3"},
{(const void*)f3033, "africaplaces.js:199 blanketman"},
{(const void*)w3170, "moonlock.js:80 function"},
{(const void*)f3176, "moontown.js:137 scene"},
{(const void*)f3200, "mooncity.js:38 r"},
{(const void*)w3246, "mooncity.js:107 function"},
{(const void*)f3297, "mooncity.js:143 hauliers"},
{(const void*)f3511, "dreamview.js:171 r"}, {(const void*)w3511, "dreamview.js:171 r"},
{(const void*)w3598, "japantokyo.js:101 function"},
{(const void*)f3835, "coarse.js:86 at15"},
{(const void*)w3853, "gorge.js:46 function"},
{(const void*)f3857, "gorge.js:56 r"}, {(const void*)w3857, "gorge.js:56 r"},
{(const void*)f3979, "earth.js:88 beds2"},
{(const void*)f4004, "earth.js:124 to2"},
{(const void*)f4018, "roofs.js:94 pumps2"},
{(const void*)f4105, "borewall.js:55 free4"},
{(const void*)f4212, "canyon.js:23 edge5"},
{(const void*)w4406, "form3.js:203 function"},
{(const void*)w4475, "loose.js:34 function"},
{(const void*)w4513, "meet.js:10 wires"},
{(const void*)f4553, "meet.js:92 lights2"}, {(const void*)w4553, "meet.js:92 lights2"},
{(const void*)w4633, "cliffs.js:17 function"},
{(const void*)f4656, "wetland.js:20 r"},
{(const void*)f4731, "solid.js:22 plain8"},
{(const void*)w4750, "solid.js:37 function"},
{(const void*)f4842, "solid.js:94 P15"},
{(const void*)f4845, "solid.js:96 tex3"}, {(const void*)w4845, "solid.js:96 tex3"},
{(const void*)w5005, "gl.js:323 function"},
{(const void*)w5021, "rear.js:27 function"},
{(const void*)w5046, "sides.js:11 draw"},
{(const void*)f5049, "fork.js:12 fork"},
{(const void*)f5078, "crash.js:131 face5"},
{(const void*)f5103, "order.js:10 up6"},
{(const void*)w5593, "shopyard.js:19 function"},
{(const void*)w5610, "shoprudy.js:31 function"},
{(const void*)w5626, "shoprudy.js:39 function"},
{(const void*)w5675, "shopmarta.js:23 function"},
{(const void*)w5797, "shopdrive.js:31 function"},
{(const void*)w5817, "shopdrive.js:40 function"},
{(const void*)w5998, "shopshed.js:219 function"},
{(const void*)w6026, "shopshed.js:247 at"},
{(const void*)w6147, "shopacts.js:54 at"},
{(const void*)w6288, "shopbig.js:15 view"},
{(const void*)w6340, "lastweek.js:19 function"},
{(const void*)f6441, "main.js:576 text"},
{(const void*)w6467, "shim.js:2 contains"},
{(const void*)w6539, "draw.js:119 plan"},
{(const void*)w6540, "draw.js:120 function"},
{(const void*)w6731, "dials2.js:122 live"},
{(const void*)w6767, "dials2.js:220 function"},
{(const void*)f6888, "dials.js:46 W9"},
{(const void*)w6904, "dials.js:82 win"},
{(const void*)w6931, "dials.js:125 point"},
{(const void*)w6962, "dials.js:151 press"},
{(const void*)w7043, "dials.js:357 back"},
{(const void*)w7056, "dials.js:381 Y"},
{(const void*)w7072, "dials.js:402 live"},
{(const void*)w7134, "dials.js:463 arc"},
{(const void*)w7176, "dials.js:597 state"},
{(const void*)w7181, "clocks.js:6 clamp3"},
{(const void*)w7201, "clocks.js:27 V"},
{(const void*)w7350, "report.js:37 function"},
{(const void*)w7353, "report.js:42 function"},
{(const void*)w7381, "ready.js:26 function"},
{(const void*)w7406, "roadshape.js:41 usual"},
{(const void*)w7436, "motion.js:103 lamp"},
{(const void*)w7439, "motion.js:111 whirlUp"},
{(const void*)w7458, "peoples.js:15 peopleAt"},
{(const void*)f7587, "water.js:52 r"},
{(const void*)w7589, "water.js:57 function"},
{(const void*)w7616, "germanyview.js:6 function"},
{(const void*)w7726, "germanydom.js:58 squares"},
{(const void*)w7762, "pumproofs.js:23 function"},
{(const void*)w7805, "pumproofs.js:69 function"},
{(const void*)w7876, "alpsview.js:41 refuge"},
{(const void*)w8049, "germanysights.js:139 function"},
{(const void*)f8088, "germanyland.js:37 tr"},
{(const void*)w8223, "germanylittles.js:87 fleamarket"},
{(const void*)w8328, "loads.js:35 has3"},
{(const void*)w8406, "carart.js:1268 moveTo"},
{(const void*)w8410, "carart.js:1269 arc"},
{(const void*)f8687, "roadroom.js:67 at15"},
{(const void*)w8694, "roadhand.js:15 y"},
{(const void*)w8746, "roadround.js:30 comes"},
{(const void*)w8809, "traffic.js:147 third"},
{(const void*)w8816, "traffic.js:217 function"},
{(const void*)w8936, "figure.js:114 slap"},
{(const void*)w8978, "fauna.js:114 seedOf"},
{(const void*)w9034, "roadside.js:37 want"},
{(const void*)w9080, "roadyard.js:31 tight"},
{(const void*)w9221, "roadstop.js:130 function"},
{(const void*)w9244, "roadstop.js:185 function"},
{(const void*)w9257, "stationlocal.js:6 steps"},
{(const void*)w9278, "stationlocal.js:27 function"},
{(const void*)w9304, "stationrest.js:30 function"},
{(const void*)g9323, "stationplays.js:75 function"}, {(const void*)w9323, "stationplays.js:75 function"},
{(const void*)g9345, "stationplays.js:91 function"}, {(const void*)w9345, "stationplays.js:91 function"},
{(const void*)g9400, "stationplays.js:123 function"}, {(const void*)w9400, "stationplays.js:123 function"},
{(const void*)w9493, "stationlife.js:123 near3"},
{(const void*)w9578, "stationlife.js:222 alone"},
{(const void*)w9635, "stationlife.js:263 ladder"},
{(const void*)w9638, "stationlife.js:263 tyre"},
{(const void*)w9688, "africabeasts.js:78 function"},
{(const void*)w9702, "roadherd.js:22 function"},
{(const void*)w9716, "roadherd.js:63 function"},
{(const void*)w9755, "shopthings.js:1 drainer"},
{(const void*)w9777, "shopthings.js:1 pegboard"},
{(const void*)w9944, "cloudpaint.js:147 fall"},
{(const void*)w9952, "cloudpaint.js:163 cc"},
{(const void*)w10073, "wild.js:29 state"},
{(const void*)w10366, "shopwrecks.js:110 function"},
{(const void*)w10379, "roadcut.js:9 soilOf2"},
{(const void*)w10401, "roaddust.js:52 function"},
{(const void*)w10466, "stills.js:24 draw"},
{(const void*)w10500, "roadview.js:126 cuts"},
{(const void*)w10510, "roadview.js:139 pine"},
{(const void*)w10556, "alpssights.js:24 tower2"},
{(const void*)w10626, "alpsvillage.js:16 draw"},
{(const void*)w10628, "alpsvillage.js:18 ropeOf"},
{(const void*)f10699, "alpsland.js:41 high4"},
{(const void*)w10720, "alpsregions.js:5 snowy2"},
{(const void*)w10749, "alpslittles.js:5 umbrella2"},
{(const void*)w10829, "tow.js:6 function"},
{(const void*)w10916, "nevadaview.js:228 function"},
{(const void*)w10998, "nevadaland.js:6 golden"},
{(const void*)w11012, "nevadaland.js:23 has5"},
{(const void*)w11089, "nevadaregions.js:45 species"},
{(const void*)w11199, "nevadasights.js:88 function"},
{(const void*)w11372, "nevadalittles.js:129 function"},
{(const void*)w11377, "nevadalittles.js:134 function"},
{(const void*)w11395, "nevadalittles.js:156 boardwalk"},
{(const void*)w11410, "nevadalittles.js:174 tractorold"},
{(const void*)f11478, "nevadacity.js:114 raft"},
{(const void*)w11489, "nevada.js:4 hot"},
{(const void*)w11620, "africalittles.js:44 kudus"},
{(const void*)w11634, "africalittles.js:54 crocs"},
{(const void*)w11642, "africalittles.js:60 function"},
{(const void*)f11788, "stalls.js:9 X"},
{(const void*)w11888, "asiaview.js:9 function"},
{(const void*)w11958, "asiaview.js:187 cone4"},
{(const void*)w12028, "asiaview.js:324 bikes"},
{(const void*)w12120, "asiaplaces.js:176 splitgate"},
{(const void*)w12184, "asiaplaces.js:248 tukrank"},
{(const void*)w12189, "asiaplaces.js:260 S8"},
{(const void*)w12282, "africaplaces.js:195 cloth"},
{(const void*)w12340, "africa.js:32 function"},
{(const void*)w12493, "asia.js:79 species"},
{(const void*)w12523, "floridaview.js:24 baldcypress"},
{(const void*)w12618, "floridaview.js:222 lounger"},
{(const void*)w12627, "floridaview.js:231 strollers"},
{(const void*)w12647, "floridaview.js:252 tarpon"},
{(const void*)w12656, "floridaview.js:261 mailbox"},
{(const void*)w12669, "floridaview.js:275 panther"},
{(const void*)w12776, "floridaplaces.js:190 trainingtrack"},
{(const void*)w12824, "floridaplaces.js:233 padrow"},
{(const void*)w13030, "moonstamp.js:13 ink"},
{(const void*)w13054, "moonstamp.js:60 sail"},
{(const void*)w13080, "moontown.js:11 charHall"},
{(const void*)w13089, "moontown.js:19 nameAt"},
{(const void*)w13161, "moontown.js:112 angler"},
{(const void*)w13162, "moontown.js:113 sun"},
{(const void*)w13228, "mooncity.js:134 function"},
{(const void*)w13275, "moonlockview.js:28 mural"},
{(const void*)w13290, "moonlockview.js:118 PX"},
{(const void*)w13327, "moonsights.js:52 cablelayer"},
{(const void*)w13412, "dreamview.js:125 greenhouse"},
{(const void*)w13475, "japankit.js:16 fireworks"},
{(const void*)w13479, "japankit.js:17 bare"},
{(const void*)f13703, "japanplaces.js:85 g"},
{(const void*)w13748, "japanlittles.js:54 busstop"},
{(const void*)w13766, "japanlittles.js:70 hasa"},
{(const void*)w13868, "japancars.js:44 function"},
{(const void*)w13961, "stamps.js:24 hue3"},
{(const void*)w13989, "stamps.js:57 function"},
{(const void*)w14015, "gorge.js:63 function"},
{(const void*)w14035, "earth.js:50 R_"},
{(const void*)w14038, "earth.js:51 E_"},
{(const void*)f14130, "rails.js:28 frost"},
{(const void*)f14174, "fans.js:25 h4"},
{(const void*)w14417, "close.js:41 function"},
{(const void*)w14486, "moon.js:76 function"},
{(const void*)f14524, "moon.js:115 ro"}, {(const void*)w14524, "moon.js:115 ro"},
{(const void*)w14586, "moon.js:155 function"},
{(const void*)w14652, "moon.js:190 function"},
{(const void*)w14677, "moon.js:232 constructor"},
{(const void*)w14680, "moon.js:235 function"},
{(const void*)f14689, "moon.js:238 here3"},
{(const void*)w14767, "lineup.js:5 mix8"},
{(const void*)w14824, "tokyo.js:12 function"},
{(const void*)w14923, "scene.js:156 function"},
{(const void*)w14935, "scene.js:175 frost"},
{(const void*)w15042, "scene.js:268 function"},
{(const void*)w15091, "scene.js:313 wooded"},
{(const void*)w15172, "scene.js:435 row"},
{(const void*)w15244, "pen.js:33 rear"},
{(const void*)w15305, "traffic.js:77 back"},
{(const void*)w15452, "traffic.js:354 lid"},
{(const void*)w15610, "traffic.js:633 regolith"},
{(const void*)w15615, "traffic.js:639 back"},
{(const void*)w15764, "young.js:29 LIT4"},
{(const void*)w15784, "young.js:185 bonnet"},
{(const void*)w15800, "young.js:362 dash"},
{(const void*)w15902, "street.js:422 draw"},
{(const void*)w15930, "icons.js:15 function"},
{(const void*)w15933, "icons.js:19 glassRound"},
{(const void*)w15936, "icons.js:27 rim3"},
{(const void*)w15944, "icons.js:102 bonnet"},
{(const void*)w15956, "icons.js:271 front"},
{(const void*)w16087, "cars2.js:246 dash"},
{(const void*)w16141, "hoods.js:16 function"},
{(const void*)w16153, "hoods.js:36 draw"},
{(const void*)w16170, "hoods.js:64 draw"},
{(const void*)w16200, "hoods.js:99 draw"},
{(const void*)w16300, "maker.js:38 car"},
{(const void*)w16308, "mirror.js:10 constructor"},
{(const void*)f16377, "moonview.js:19 side7"},
{(const void*)w16420, "folk.js:26 function"},
{(const void*)w16500, "fall.js:32 constructor"},
{(const void*)w16546, "view.js:20 matrix"},
{(const void*)w16746, "icons.js:16 door"},
{(const void*)w16801, "cab.js:28 constructor"},
{(const void*)w17048, "scene.js:677 function"},
{(const void*)w17109, "ride.js:20 full"},
{(const void*)w17130, "ride.js:57 ahead"},
{(const void*)w17151, "strip.js:23 function"},
{(const void*)f17159, "strip.js:38 m3"},
{(const void*)w17331, "crowd.js:148 unhurt"},
{(const void*)w17367, "crowd.js:244 function"},
{(const void*)w17377, "crowd.js:256 function"},
{(const void*)w17579, "surroundlife.js:185 function"},
{(const void*)w17612, "surroundlife.js:208 function"},
{(const void*)w17691, "surround.js:92 function"},
{(const void*)w17702, "surround.js:103 function"},
{(const void*)w17721, "surround.js:123 function"},
{(const void*)g17951, "station.js:205 bedOn"}, {(const void*)w17951, "station.js:205 bedOn"},
{(const void*)w18046, "announcer.js:70 function"},
{(const void*)w18082, "announcer.js:103 function"},
{(const void*)w18111, "announcer.js:128 function"},
{(const void*)w18155, "stage.js:119 function"},
{(const void*)w18283, "venue.js:158 function"},
{(const void*)w18357, "tour.js:24 goTo"},
{(const void*)f18462, "tour.js:235 W0"},
{(const void*)w18515, "hello.js:25 function"},
{(const void*)w18604, "rumble.js:7 constructor"},
{(const void*)w18697, "story.js:151 none"},
{(const void*)w18833, "story.js:385 act"},
{(const void*)w18974, "career.js:210 coatFor"},
{(const void*)w19012, "career.js:274 function"},
{(const void*)w19061, "career.js:407 function"},
{(const void*)w19117, "career.js:492 ok"},
{(const void*)w19125, "career.js:494 title"},
{(const void*)w19132, "career.js:496 title"},
{(const void*)w19283, "career.js:647 function"},
{(const void*)w19297, "career.js:671 riskOf"},
{(const void*)w19301, "career.js:692 function"},
{(const void*)w19322, "career.js:883 southern"},
{(const void*)w19338, "career.js:918 suits3"},
{(const void*)w19397, "career.js:1004 function"},
{(const void*)w19419, "career.js:1009 function"},
{(const void*)w19437, "career.js:1020 function"},
{(const void*)w19483, "career.js:1048 function"},
{(const void*)w19492, "career.js:1064 out"},
{(const void*)w19608, "shoprudy.js:71 function"},
{(const void*)w19641, "shopcar.js:39 inside"},
{(const void*)w19707, "shopollie.js:1 act"},
{(const void*)w19782, "shopollie.js:87 mixc15"},
{(const void*)w19796, "shopollie.js:104 function"},
{(const void*)w19923, "shopdrive.js:1 HIGH"},
{(const void*)w19955, "shopdrive.js:61 function"},
{(const void*)w20112, "shophome.js:146 function"},
{(const void*)w20180, "shopshed.js:94 function"},
{(const void*)w20188, "shopshed.js:101 function"},
{(const void*)w20246, "shoppaint.js:6 close2"},
{(const void*)w20265, "shopacts.js:169 function"},
{(const void*)w20314, "shoplife.js:25 function"},
{(const void*)w20322, "shoplife.js:28 function"},
{(const void*)w20442, "shopvoice.js:81 quiet3"},
{(const void*)w20530, "shop.js:57 function"},
{(const void*)w20626, "shopview.js:37 function"},
{(const void*)w20640, "shopview.js:53 frame"},
{(const void*)w20686, "shopdeal.js:83 function"},
{(const void*)w20699, "shopbig.js:5 puff2"},
{(const void*)w20768, "firstplaces.js:14 planks2"},
{(const void*)w21034, "tin.js:109 function"},
{(const void*)w21061, "lastweek.js:54 function"},
{(const void*)w21080, "lastweek.js:91 shine"},
{(const void*)w21112, "weekcard.js:56 lines4"},
{(const void*)w21113, "weekcard.js:58 sheeted"},
{(const void*)w21141, "weekcard.js:95 live"},
{(const void*)w21309, "weekcard.js:210 function"},
{(const void*)w21414, "storyart.js:94 function"},
{(const void*)w21616, "storyart.js:194 over"},
{(const void*)w21672, "storyart.js:213 function"},
{(const void*)w21681, "storyart.js:216 function"},
{(const void*)w21828, "careerview.js:107 function"},
{(const void*)w22004, "main.js:21 garageCars"},
{(const void*)w22035, "main.js:90 function"},
{(const void*)w22040, "main.js:110 oldBest"},
{(const void*)w22049, "main.js:129 function"},
{(const void*)w22067, "main.js:219 nosOn"},
{(const void*)w22089, "main.js:253 starts"},
{(const void*)w22113, "main.js:270 function"},
{(const void*)w22163, "main.js:301 function"},
{(const void*)w22168, "main.js:301 function"},
{(const void*)w22279, "main.js:406 function"},
{(const void*)w22454, "main.js:549 again3"},
{(const void*)w22463, "main.js:552 function"},
{(const void*)w22483, "main.js:552 function"},
{(const void*)w22519, "main.js:681 function"},
{(const void*)w22531, "main.js:724 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
