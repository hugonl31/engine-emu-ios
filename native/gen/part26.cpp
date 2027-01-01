#include "game.hpp"
// stretches 9585
Value f44(Value land2_8970, Value R6_8971, Value road7_8972, Value seed2_8973, Value id_8974, Value L5_8975, Value items_8976) { Globals& G = *now_; 
Value first4_8977 = ({ const Value t583[] = {land2_8970, R6_8971, road7_8972}; call(G.usual_307, undefined, t583, uint32_t(3)); }); Value out10_8978 = listed({made(SHAPE(4), {Value(0.0), first4_8977})}); Value q2_8979 = ({ const Value t587 = ({ const Value t584 = global(NM(50), SITE(275)); ({ const Value t585[] = {({ const Value t586[] = {land2_8970, R6_8971, road7_8972}; call(G.wantOf_306, undefined, t586, uint32_t(3)); })}; invoke(t584, NM(71), SITE(276), t585, uint32_t(1)); }); }); ({ const Value t588[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t587, NM(70), SITE(277), t588, uint32_t(1)); }); }); Value cell3_8980 = element(G.CELL_303, road7_8972);
if (((!truthy(lengthOf(q2_8979, SITE(278))) || !truthy(cell3_8980)) || less(L5_8975, Value(5000.0), 0))) {
return out10_8978;
}

{ Box* k_8989 = box(Value(0.0));
for (bool t589 = false;; t589 = true) { if (t589) { k_8989 = box(k_8989->v); (k_8989->v = Value((num(k_8989->v) + 1.0)));
 } if (!({ double t590 = (num(add(k_8989->v, Value(0.5))) * num(cell3_8980)); (t590 < (num(L5_8975) - 1500.0)); })) break;
{

Value u_8991 = f49(Value(0.0), seed2_8973, id_8974, k_8989); Value what_8992 = null;
for (Walk t591(q2_8979); t591.next();) { const Value t592 = listOf(t591.now()); Value name_8996 = element(t592, 0.0); Value p_8997 = element(t592, 1.0);
if (less((u_8991 = Value(({ Value t593 = u_8991; (num(t593) - (num(p_8997) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_8992 = name_8996);
break;
}
}
}
if (!truthy(what_8992)) {
continue;
}
double from4_8993 = Jmax(1400.0, ({ double t594 = ((num(k_8989->v) * num(cell3_8980)) + 300.0); (t594 + (900.0 * num(f49(Value(1.0), seed2_8973, id_8974, k_8989)))); })); double to2_8994 = ({ double t596 = (num(L5_8975) - 1400.0); Jmin(t596, ({ double t595 = (num(k_8989->v) * num(cell3_8980)); (t595 + (num(cell3_8980) * (0.72 + (0.24 * num(f49(Value(2.0), seed2_8973, id_8974, k_8989)))))); })); });
if (((to2_8994 - from4_8993) < 1500.0)) {
continue;
}
if (equal(what_8992, TX(37))) {
{
Value x_8998 = Value(from4_8993); bool side8_8999 = less(f49(Value(3.0), seed2_8973, id_8974, k_8989), Value(0.5), 0);
Value l_9000 = Value(array());
while (less(x_8998, Value((to2_8994 - 900.0)), 0)) {
{
double e_9001 = Jmin(to2_8994, num(({ Value t597 = add(x_8998, Value(1500.0)); add(t597, Value((600.0 * num(f49(add(Value(4.0), lengthOf(l_9000, SITE(279))), seed2_8973, id_8974, k_8989))))); })));
(void)({ const Value t598 = l_9000; ({ const Value t599[] = {listed({x_8998, Value((((to2_8994 - e_9001) < 900.0) ? to2_8994 : e_9001)), (side8_8999 ? TX(37) : TX(38))})}; invoke(t598, NM(2), SITE(280), t599, uint32_t(1)); }); });
(void)(side8_8999 = !side8_8999);
(void)(x_8998 = element(({ const Value t600 = l_9000; ({ const Value t601[] = {Value((-1.0))}; invoke(t600, NM(81), SITE(281), t601, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t602(l_9000); t602.next();) { const Value t603 = listOf(t602.now()); Value a2_9002 = element(t603, 0.0); Value b_9003 = element(t603, 1.0); Value n3_9004 = element(t603, 2.0);
if (!f46(a2_9002, b_9003, true, items_8976)) {
{
(void)({ const double t604 = 0.0; set(l_9000, NM(82), Value(t604), SITE(282)); t604; });
break;
}
} else {
(void)({ n3_9004; undefined; });
}
}
for (Walk t605(l_9000); t605.next();) { const Value t606 = listOf(t605.now()); Value a2_9005 = element(t606, 0.0); Value n3_9006 = element(t606, 2.0);
(void)({ const Value t607 = out10_8978; ({ const Value t608[] = {made(SHAPE(4), {a2_9005, n3_9006})}; invoke(t607, NM(2), SITE(283), t608, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_9000, SITE(284)))) {
(void)({ const Value t609 = out10_8978; ({ const Value t610[] = {made(SHAPE(4), {element(({ const Value t611 = l_9000; ({ const Value t612[] = {Value((-1.0))}; invoke(t611, NM(81), SITE(285), t612, uint32_t(1)); }); }), 1.0), first4_8977})}; invoke(t609, NM(2), SITE(286), t610, uint32_t(1)); }); });
}
}
} else {
if (f46(Value(from4_8993), Value(to2_8994), (!equal(what_8992, TX(39)) && !equal(what_8992, TX(40))), items_8976)) {
(void)({ const Value t613 = out10_8978; ({ const Value t614[] = {made(SHAPE(4), {Value(from4_8993), what_8992}), made(SHAPE(4), {Value(to2_8994), first4_8977})}; invoke(t613, NM(2), SITE(287), t614, uint32_t(2)); }); });
}
}
}
} }
return out10_8978;
}
// function 11386
Value w88(const Call& c) { (void)c;   const Value r4_9267 = c.fn->held_()[0];  Value q2_9273 = c[0]; 
return ({ Arr* t983 = array(2); spread(t983, q2_9273); t983->push(add(r4_9267, Value(1.5))); Value{t983}; });
}
// f3 23555
Value f253(Value s2_10456, Value r4_10457, Value w_10458) { 
double c2_10459 = std::cos(num(get(s2_10456, NM(174), SITE(1812)))); double d_10460 = std::sin(num(get(s2_10456, NM(174), SITE(1813))));
return listed({Value(({ double t3517 = (num(r4_10457) * c2_10459); (t3517 - (num(w_10458) * d_10460)); })), Value(({ double t3518 = (num(r4_10457) * d_10460); (t3518 + (num(w_10458) * c2_10459)); }))});
}
// function 24085
Value w305(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_10722 = c.fn->held_()[0]; const Value topL_10753 = c.fn->held_()[1]; const Value footL_10754 = c.fn->held_()[2]; const Value fill_10742 = c.fn->held_()[3]; const Value pale2_10745 = c.fn->held_()[4]; const Value lum2_10743 = c.fn->held_()[5];   
Value g_10801 = ({ const Value t4331 = ctx_10722; ({ const Value t4332[] = {Value(0.0), topL_10753, Value(0.0), footL_10754}; invoke(t4331, NM(301), SITE(2415), t4332, uint32_t(4)); }); }); Value own9_10802 = ({ const Value t4333[] = {fill_10742, pale2_10745, Value(0.1)}; call(G.mix4_712, undefined, t4333, uint32_t(3)); });
(void)({ const Value t4334 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t4335[] = {Value(function(w306, "", 2, {g_10801, lum2_10743, fill_10742, pale2_10745, own9_10802}, 2))}; invoke(t4334, NM(21), SITE(2416), t4335, uint32_t(1)); }); });
return g_10801;
}
// roof2 37326
Value f375(Value P15_11233, Value i_11234, double room9_11235, Value side8_11236) { 
double e_11237 = 47.4; double s2_11238 = (equal(side8_11236, TX(9)) ? 1.0 : (-1.0)); double y_11239 = (e_11237 + 2.6);
if ((room9_11235 < (e_11237 - 1.0))) {
return undefined;
}

(void)({ const Value t5802 = P15_11233; ({ const Value t5803[] = {glue({TX(474), Value((e_11237 - 0.5)), TX(475), Value((e_11237 + 0.4)), TX(476), Value((e_11237 + 0.6)), TX(477), Value((e_11237 + 0.6)), TX(478), Value((e_11237 + 0.6)), TX(479), Value((e_11237 + 0.4)), TX(480), Value((e_11237 - 0.5)), TX(91)}), Value((e_11237 - 1.0)), Value((e_11237 + 34.0)), listed({listed({Value(0.0), TX(119)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t5802, NM(127), SITE(3491), t5803, uint32_t(4)); }); });
for (Walk t5804(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t5804.next();) { const Value t5805 = listOf(t5804.now()); Value a2_11243 = element(t5805, 0.0); Value b_11244 = element(t5805, 1.0);
{
Value v_11245 = f376(a2_11243, b_11244, s2_11238, y_11239);
(void)({ const Value t5806 = P15_11233; ({ const Value t5807[] = {v_11245, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t5806, NM(116), SITE(3492), t5807, uint32_t(2)); }); });
(void)({ const Value t5808 = P15_11233; ({ const Value t5809[] = {v_11245, Value(y_11239), Value((y_11239 + 14.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t5808, NM(127), SITE(3493), t5809, uint32_t(4)); }); });
(void)({ const Value t5810 = P15_11233; ({ const Value t5811[] = {v_11245, Value(0.5), TX(70), Value(0.75)}; invoke(t5810, NM(117), SITE(3494), t5811, uint32_t(4)); }); });
(void)({ const Value t5812 = P15_11233; ({ const Value t5813[] = {glue({TX(89), Value(((num(a2_11243) - 3.0) * s2_11238)), TX(1), Value((y_11239 + 1.5)), TX(69), Value((num(add(b_11244, Value(3.0))) * s2_11238)), TX(1), Value((y_11239 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t5812, NM(117), SITE(3495), t5813, uint32_t(4)); }); });
(void)({ const Value t5814 = P15_11233; ({ const Value t5815[] = {glue({TX(89), Value(((num(a2_11243) - 6.0) * s2_11238)), TX(1), Value((y_11239 + 13.4)), TX(69), Value((num(add(b_11244, Value(6.0))) * s2_11238)), TX(1), Value((y_11239 + 13.4))}), Value(0.9), TX(70), Value(0.6)}; invoke(t5814, NM(117), SITE(3496), t5815, uint32_t(4)); }); });
}
}
return undefined;
}
// fillText 39542
Value w471(const Call& c) { (void)c; Value self = c.self;  const Value out10_11746 = c.fn->held_()[0]; const Value X_11743 = c.fn->held_()[1]; const Value Y_11744 = c.fn->held_()[2]; const Value own9_11747 = c.fn->held_()[3]; Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_11850 = c[0]; Value x_11851 = c[1]; Value y_11852 = c[2]; 
Value q2_11853 = f453(self, x_11851, y_11852, M7_11748);
Value e_11854 = f453(self, x_11851, add(y_11852, ({ const Value t6683 = ({ const Value t6679[] = {element(({ const Value t6682 = ({ const Value t6680 = regex(TX(535), ""); ({ const Value t6681[] = {get(self, NM(26), SITE(4181))}; invoke(t6680, NM(553), SITE(4182), t6681, uint32_t(1)); }); }); truthy(t6682) ? t6682 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(352), SITE(4180)), undefined, t6679, uint32_t(1)); }); truthy(t6683) ? t6683 : Value(10.0); })), M7_11748);
(void)({ const Value t6686 = ({ const Value t6685 = out10_11746; Value t6684 = get(t6685, NM(554), SITE(4183)); if (!truthy(t6684)) { t6684 = Value(array()); set(t6685, NM(554), t6684, SITE(4184)); } t6684; }); ({ const Value t6687[] = {listed({({ const Value t6688[] = {element(q2_11853, 0.0)}; call(X_11743, undefined, t6688, uint32_t(1)); }), ({ const Value t6689[] = {element(q2_11853, 1.0)}; call(Y_11744, undefined, t6689, uint32_t(1)); }), Value(std::fabs(({ Value t6692 = ({ const Value t6690[] = {element(e_11854, 1.0)}; call(Y_11744, undefined, t6690, uint32_t(1)); }); (num(t6692) - num(({ const Value t6691[] = {element(q2_11853, 1.0)}; call(Y_11744, undefined, t6691, uint32_t(1)); }))); })))})}; invoke(t6686, NM(2), SITE(4185), t6687, uint32_t(1)); }); });
(void)({ const Value t6693 = get(own9_11747, NM(33), SITE(4186)); ({ const Value t6694[] = {self, argumentsOf(c)}; invoke(t6693, NM(547), SITE(4187), t6694, uint32_t(2)); }); });
return undefined;
}
// function 40918
Value w544(const Call& c) { (void)c;     Value p_12527 = c[0]; 
return element(p_12527, 4.0);
}
// has10 40957
bool f549(double i_12561, Value N8_12546, Value land2_12552, Value i0_12545, Value dx_12548, Value world_12553) { 
return ((less(Value(i_12561), N8_12546, 0) && less(({ const Value t7961 = land2_12552; ({ const Value t7962[] = {Value((num(add(i0_12545, Value(i_12561))) * num(dx_12548)))}; invoke(t7961, NM(90), SITE(4989), t7962, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t7963 = world_12553; ({ const Value t7964[] = {Value((num(add(i0_12545, Value(i_12561))) * num(dx_12548))), Value(function(w550, "", 1, {}, 2))}; invoke(t7963, NM(267), SITE(4990), t7964, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 42621
Value w581(const Call& c) { (void)c;     Value x_12777 = c[0]; 
double y_12778 = (less(x_12777, Value((-1.2)), 0) ? (num(add(x_12777, Value(4.5))) * 0.636) : (less(x_12777, Value(1.2), 1) ? ((4.5 - num(x_12777)) * 0.636) : 2.1));
return listed({listed({x_12777, Value(y_12778)}), listed({x_12777, Value((y_12778 + 0.95))})});
}
// q2 42683
Value f587(Value l_12839, Value f3_12840, Value s2_12841, Value c2_12806, Value x_12802, Value m3_12804, Value y_12803) { if (missing(s2_12841)) s2_12841 = Value(true); 
(void)({ const Value t8642 = c2_12806; invoke(t8642, NM(119), SITE(5389), nullptr, uint32_t(0)); });
(void)({ const Value t8643 = l_12839; ({ const Value t8644[] = {Value(function(w588, "", 2, {c2_12806, x_12802, m3_12804, y_12803}, 2))}; invoke(t8643, NM(21), SITE(5390), t8644, uint32_t(1)); }); });
(void)({ const Value t8645 = c2_12806; invoke(t8645, NM(277), SITE(5391), nullptr, uint32_t(0)); });
(void)({ const Value t8646 = f3_12840; set(c2_12806, NM(27), t8646, SITE(5392)); t8646; });
(void)({ const Value t8647 = c2_12806; invoke(t8647, NM(204), SITE(5393), nullptr, uint32_t(0)); });
if (truthy(s2_12841)) {
(void)({ const Value t8648 = c2_12806; invoke(t8648, NM(291), SITE(5394), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 46434
Value w635(const Call& c) { (void)c;     Value v_13243 = c[0]; 
return Value((num(v_13243) * 0.78));
}
// road 48535
Value f669(Value seed2_13433_p, Value opt_13434) { Globals& G = *now_; if (missing(seed2_13433_p)) seed2_13433_p = Value(1.0); Box* seed2_13433 = box(seed2_13433_p); if (missing(opt_13434)) opt_13434 = Value(object()); 
Box* land2_13435 = box();
Box* REG_13436 = box();
Box* JOURNEYS_13437 = box();
Box* NAMES14_13438 = box();
Box* day0_13441 = box();
Box* journeys9_13443 = box();
Box* levels_13444 = box();
Box* chapters_13445 = box();
Box* N8_13451 = box();
Box* wished_13457 = box();
Box* owners_13460 = box();
Box* here3_13473 = box();
Box* find2_13474 = box();
Box* EDGE8_13477 = box();
Box* blend4_13478 = box();
Box* of4_13488 = box();
Box* sky3_13489 = box();
Box* windAt_13492 = box();
Box* self2_13500 = box();
Box* build9_13469 = box();
build9_13469->v = Value(function(w670, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), opt_13434, Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13438), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(levels_13444), 0), Value(reinterpret_cast<uint64_t>(wished_13457), 0), Value(reinterpret_cast<uint64_t>(owners_13460), 0)}, 0));
Value at19_13494 = Value(function(w739, "at19", 1, {Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(sky3_13489), 0), Value(reinterpret_cast<uint64_t>(windAt_13492), 0), Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(self2_13500), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(of4_13488), 0), Value(reinterpret_cast<uint64_t>(day0_13441), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0), Value(reinterpret_cast<uint64_t>(blend4_13478), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13477), 0)}, 0));
(void)(seed2_13433->v = Value(double(i32(std::floor(num(seed2_13433->v))) | i32(0.0))));
land2_13435->v = ({ const Value t9932 = get(opt_13434, NM(104), SITE(6172)); truthy(t9932) ? t9932 : G.europe_1458; }); REG_13436->v = get(land2_13435->v, NM(675), SITE(6173)); JOURNEYS_13437->v = get(land2_13435->v, NM(676), SITE(6174)); NAMES14_13438->v = get(land2_13435->v, NM(659), SITE(6175));
(void)({ const Value t9933[] = {land2_13435->v}; call(G.known_305, undefined, t9933, uint32_t(1)); });
double lat2_13440 = ({ Value t9936 = ({ const Value t9935 = ({ const Value t9934 = get(opt_13434, NM(677), SITE(6176)); !t9934.none() ? t9934 : get(land2_13435->v, NM(677), SITE(6177)); }); !t9935.none() ? t9935 : Value(47.0); }); (num(t9936) * G.RAD4_1466); }); day0_13441->v = ({ const Value t9937 = get(opt_13434, NM(576), SITE(6178)); !t9937.none() ? t9937 : Value(285.0); }); Value year_13442 = ({ const Value t9938 = get(opt_13434, NM(678), SITE(6179)); !t9938.none() ? t9938 : Value(2026.0); });
journeys9_13443->v = construct(global(NM(679), SITE(6180)), nullptr, uint32_t(0)); levels_13444->v = construct(global(NM(679), SITE(6181)), nullptr, uint32_t(0)); chapters_13445->v = construct(global(NM(679), SITE(6182)), nullptr, uint32_t(0));




N8_13451->v = Value(16.0);


wished_13457->v = Value(function(w756, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0)}, 2));


owners_13460->v = construct(global(NM(679), SITE(6183)), nullptr, uint32_t(0));






here3_13473->v = null;
find2_13474->v = Value(function(w783, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));

Value height_13476 = Value(function(w785, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));
EDGE8_13477->v = Value(2500.0);
blend4_13478->v = Value(function(w786, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13477), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));

Value across4_13481 = Value(function(w789, "across4", 1, {Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0), Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2));
Value tops2_13482 = Value(function(w790, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));
Value laneEnds_13483 = Value(function(w791, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0), Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2));
Value regionOf_13484 = Value(function(w794, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));
Value made5_13485 = Value(function(w795, "made5", 1, {Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));
Value lanes2_13486 = Value(function(w796, "lanes2", 1, {across4_13481, Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0), Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2));
Value blind_13487 = Value(function(w797, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));
of4_13488->v = Value(function(w798, "of4", 2, {Value(reinterpret_cast<uint64_t>(blend4_13478), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13477), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));
sky3_13489->v = Value(function(w799, "sky3", 2, {Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(of4_13488), 0), Value(reinterpret_cast<uint64_t>(day0_13441), 0), Value(reinterpret_cast<uint64_t>(blend4_13478), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13477), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));


windAt_13492->v = Value(function(w808, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of4_13488), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(blend4_13478), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13477), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));

Value step5_13495 = Value(function(w811, "step5", 1, {at19_13494, Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(sky3_13489), 0), Value(reinterpret_cast<uint64_t>(windAt_13492), 0), Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(self2_13500), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(of4_13488), 0), Value(reinterpret_cast<uint64_t>(day0_13441), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0), Value(reinterpret_cast<uint64_t>(blend4_13478), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13477), 0)}, 2));

Value list5_13497 = Value(function(w813, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));
Value ahead3_13498 = Value(function(w816, "ahead3", 2, {list5_13497, Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));
Value profile2_13499 = Value(function(w818, "profile2", 3, {height_13476, Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2));
self2_13500->v = made(SHAPE(101), {seed2_13433->v, land2_13435->v, Value((truthy(get(opt_13434, NM(680), SITE(6184))) ? 1.0 : 0.0)), Value(lat2_13440), day0_13441->v, year_13442, at19_13494, step5_13495, height_13476, list5_13497, ahead3_13498, profile2_13499, blend4_13478->v, lanes2_13486, of4_13488->v, find2_13474->v, Value(function(w819, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0)}, 2)), across4_13481, blind_13487, tops2_13482, made5_13485, laneEnds_13483, regionOf_13484, Value(function(w820, "z", 2, {across4_13481, Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0), Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2)), Value(function(w821, "lanesEach", 1, {across4_13481, Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0), Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2)), Value(function(w822, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2)), windAt_13492->v, sky3_13489->v, Value(function(w824, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13473), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(N8_13451), 0), Value(reinterpret_cast<uint64_t>(chapters_13445), 0), Value(reinterpret_cast<uint64_t>(build9_13469), 0)}, 2)), Value(function(w825, "sky", 1, {year_13442, Value(reinterpret_cast<uint64_t>(day0_13441), 0), Value(lat2_13440)}, 2))});
return self2_13500->v;
}
// function 48563
Value w748(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13873 = c.fn->held_()[1];  const Value t10758 = listOf(c[0]); Value km_13879 = element(t10758, 1.0); Value i_13880 = c[1]; 
return Value((num(km_13879) * num(({ const Value t10759[] = {Value(0.78), Value(1.28), ({ const Value t10760[] = {seed2_13433->v, Value(21.0), j_13873, i_13880}; call(G.hash_268, undefined, t10760, uint32_t(4)); })}; call(G.mix3_265, undefined, t10759, uint32_t(3)); }))));
}
// ride2 49469
Value f836(Value o_14253, Value to2_14254, double acc_14255, double top3_14256, Value kind3_14257, Value dt_14258) { Globals& G = *now_; 
if (({ Value t11184 = get(o_14253, NM(787), SITE(7040)); equal(t11184, ({ 0.0; undefined; })); })) {
(void)({ const double t11186 = ({ const double t11185 = 0.0; set(o_14253, NM(278), Value(t11185), SITE(7041)); t11185; }); set(o_14253, NM(787), Value(t11186), SITE(7042)); t11186; });
}
(void)({ const Value t11188 = o_14253; Value t11187 = get(t11188, NM(788), SITE(7043)); if (t11187.none()) { t11187 = Value(0.0); set(t11188, NM(788), t11187, SITE(7044)); } t11187; });
if (!less(dt_14258, Value(0.0), 1)) {
return undefined;
}
{
double most2_14267 = (0.13 * num(({ const Value t11189 = get(o_14253, NM(296), SITE(7045)); !t11189.none() ? t11189 : Value(14.0); })));
if ((std::fabs(num(({ const Value t11190 = get(o_14253, NM(786), SITE(7046)); truthy(t11190) ? t11190 : Value(0.0); }))) > most2_14267)) {
{
(void)({ const double t11191 = (Jsign(num(get(o_14253, NM(786), SITE(7047)))) * most2_14267); set(o_14253, NM(786), Value(t11191), SITE(7048)); t11191; });
(void)({ const Value t11192 = null; set(o_14253, NM(747), t11192, SITE(7049)); t11192; });
}
}
}
Value C7_14259 = get(o_14253, NM(747), SITE(7050));
if (truthy(({ const Value t11199 = ({ const Value t11197 = ({ const Value t11196 = ({ const Value t11193 = C7_14259; !truthy(t11193) ? t11193 : Value(!truthy(get(C7_14259, NM(485), SITE(7051)))); }); !truthy(t11196) ? t11196 : Value((({ Value t11195 = get(C7_14259, NM(789), SITE(7052)); (num(t11195) * num(({ const Value t11194 = get(o_14253, NM(786), SITE(7053)); truthy(t11194) ? t11194 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t11197) ? t11197 : Value((std::fabs(num(get(C7_14259, NM(789), SITE(7054)))) > 0.0001)); }); !truthy(t11199) ? t11199 : Value((std::fabs(({ Value t11198 = get(C7_14259, NM(7), SITE(7055)); (num(t11198) - num(get(o_14253, NM(81), SITE(7056)))); })) > 1e-7)); }))) {
(void)({ const double t11200 = 0.4; set(o_14253, NM(656), Value(t11200), SITE(7057)); t11200; });
} else {
if (less(get(o_14253, NM(656), SITE(7058)), Value(0.0), 1)) {
(void)({ const Value t11201 = o_14253; const Value t11203 = get(t11201, NM(656), SITE(7059)); const double t11204 = (num(t11203) - num(dt_14258)); set(t11201, NM(656), Value(t11204), SITE(7060)); t11204; });
}
}
if (less(get(o_14253, NM(656), SITE(7061)), Value(0.0), 1)) {
(void)(to2_14254 = ({ 0.0; undefined; }));
}
bool free4_14260 = ({ Value t11205 = to2_14254; equal(t11205, ({ 0.0; undefined; })); });
if (truthy(({ const Value t11220 = ({ const Value t11217 = ({ const Value t11215 = ({ const Value t11211 = ({ const Value t11209 = ({ const Value t11207 = ({ const bool t11206 = !truthy(C7_14259); t11206 ? Value(t11206) : get(C7_14259, NM(485), SITE(7062)); }); truthy(t11207) ? t11207 : Value(!equal(get(C7_14259, NM(735), SITE(7063)), Value(free4_14260))); }); truthy(t11209) ? t11209 : Value((!free4_14260 && (std::fabs(({ Value t11208 = get(C7_14259, NM(428), SITE(7064)); (num(t11208) - num(to2_14254)); })) > 0.004))); }); truthy(t11211) ? t11211 : Value(({ Value t11210 = kind3_14257; less(t11210, get(C7_14259, NM(83), SITE(7065)), 1); })); }); truthy(t11215) ? t11215 : Value(((!free4_14260 && (({ Value t11212 = get(C7_14259, NM(790), SITE(7066)); (num(t11212) - num(get(C7_14259, NM(174), SITE(7067)))); }) > 0.5)) && (({ double t11213 = top3_14256; (t11213 > (num(get(C7_14259, NM(13), SITE(7068))) * 1.25)); }) || ({ double t11214 = acc_14255; (t11214 > (num(get(C7_14259, NM(791), SITE(7069))) * 1.25)); })))); }); truthy(t11217) ? t11217 : Value((std::fabs(({ Value t11216 = get(C7_14259, NM(7), SITE(7070)); (num(t11216) - num(get(o_14253, NM(81), SITE(7071)))); })) > 0.000001)); }); truthy(t11220) ? t11220 : Value((std::fabs(({ Value t11219 = get(C7_14259, NM(789), SITE(7072)); (num(t11219) - num(({ const Value t11218 = get(o_14253, NM(786), SITE(7073)); truthy(t11218) ? t11218 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_14268 = (free4_14260 ? ({ Value t11222 = get(o_14253, NM(81), SITE(7074)); add(t11222, Value((num(({ const Value t11221 = get(o_14253, NM(786), SITE(7075)); truthy(t11221) ? t11221 : Value(0.0); })) * 0.4))); }) : to2_14254); double d_14269 = ({ double t11223 = (num(goal_14268) - num(get(o_14253, NM(81), SITE(7076)))); (t11223 * G.LANE2_1520); });
if (((((std::fabs(d_14269) < 0.004) && (std::fabs(num(({ const Value t11224 = get(o_14253, NM(786), SITE(7077)); truthy(t11224) ? t11224 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_14253, NM(787), SITE(7078)))) < 0.002)) && (std::fabs(num(get(o_14253, NM(278), SITE(7079)))) < 0.01))) {
{
(void)({ const Value t11225 = goal_14268; set(o_14253, NM(81), t11225, SITE(7080)); t11225; });
(void)({ const double t11229 = ({ const double t11228 = ({ const double t11227 = ({ const double t11226 = 0.0; set(o_14253, NM(788), Value(t11226), SITE(7081)); t11226; }); set(o_14253, NM(278), Value(t11227), SITE(7082)); t11227; }); set(o_14253, NM(787), Value(t11228), SITE(7083)); t11228; }); set(o_14253, NM(786), Value(t11229), SITE(7084)); t11229; });
(void)({ const Value t11230 = null; set(o_14253, NM(747), t11230, SITE(7085)); t11230; });
return undefined;
}
}
if (truthy(({ const Value t11232 = C7_14259; !truthy(t11232) ? t11232 : Value(({ Value t11231 = get(C7_14259, NM(83), SITE(7086)); less(t11231, kind3_14257, 1); })); }))) {
{
(void)(kind3_14257 = get(C7_14259, NM(83), SITE(7087)));
(void)(acc_14255 = ({ double t11233 = acc_14255; Jmax(t11233, num(get(C7_14259, NM(791), SITE(7088)))); }));
(void)(top3_14256 = ({ double t11234 = top3_14256; Jmax(t11234, num(get(C7_14259, NM(13), SITE(7089)))); }));
}
}
(void)(C7_14259 = ({ const Value t11237 = ({ double t11235 = acc_14255; double t11236 = top3_14256; f835(o_14253, d_14269, Value(t11235), t11236, kind3_14257); }); set(o_14253, NM(747), t11237, SITE(7090)); t11237; }));
(void)({ Value t11239 = C7_14259; ({ const double t11238 = acc_14255; set(t11239, NM(791), Value(t11238), SITE(7091)); t11238; }); });
(void)({ Value t11241 = C7_14259; ({ const double t11240 = top3_14256; set(t11241, NM(13), Value(t11240), SITE(7092)); t11240; }); });
(void)({ Value t11243 = C7_14259; ({ const Value t11242 = to2_14254; set(t11243, NM(428), t11242, SITE(7093)); t11242; }); });
(void)({ const Value t11244 = goal_14268; set(C7_14259, NM(792), t11244, SITE(7094)); t11244; });
(void)({ const bool t11245 = free4_14260; set(C7_14259, NM(735), Value(t11245), SITE(7095)); t11245; });
(void)({ Value t11247 = C7_14259; ({ const Value t11246 = kind3_14257; set(t11247, NM(83), t11246, SITE(7096)); t11246; }); });
(void)({ Value t11249 = C7_14259; ({ const Value t11248 = get(o_14253, NM(81), SITE(7097)); set(t11249, NM(321), t11248, SITE(7098)); t11248; }); });
(void)({ const double t11250 = 0.0; set(C7_14259, NM(174), Value(t11250), SITE(7099)); t11250; });
}
}
Value p0_14261 = get(o_14253, NM(787), SITE(7100)); Value w0_14262 = ({ const Value t11251 = get(o_14253, NM(788), SITE(7101)); truthy(t11251) ? t11251 : Value(0.0); }); Value x02_14263 = get(o_14253, NM(81), SITE(7102)); Value v0_14264 = ({ const Value t11252 = get(o_14253, NM(786), SITE(7103)); truthy(t11252) ? t11252 : Value(0.0); });
(void)({ const Value t11253 = C7_14259; const Value t11255 = get(t11253, NM(174), SITE(7104)); const Value t11256 = add(t11255, dt_14258); set(t11253, NM(174), t11256, SITE(7105)); t11256; });
if (({ Value t11257 = get(C7_14259, NM(174), SITE(7106)); less(t11257, get(C7_14259, NM(790), SITE(7107)), 3); })) {
{
(void)({ const Value t11258 = get(C7_14259, NM(792), SITE(7108)); set(o_14253, NM(81), t11258, SITE(7109)); t11258; });
(void)({ const double t11261 = ({ const double t11260 = ({ const double t11259 = 0.0; set(o_14253, NM(278), Value(t11259), SITE(7110)); t11259; }); set(o_14253, NM(787), Value(t11260), SITE(7111)); t11260; }); set(o_14253, NM(786), Value(t11261), SITE(7112)); t11261; });
}
} else {
{
const Value t11264 = listOf(({ const Value t11262[] = {C7_14259, Value(({ Value t11263 = get(C7_14259, NM(174), SITE(7113)); (num(t11263) / num(get(C7_14259, NM(790), SITE(7114)))); }))}; call(G.at4_1531, undefined, t11262, uint32_t(2)); })); Value x_14270 = element(t11264, 0.0); Value v_14271 = element(t11264, 1.0); Value a2_14272 = element(t11264, 2.0); Value j_14273 = element(t11264, 3.0);
(void)({ const Value t11266 = ({ Value t11265 = get(C7_14259, NM(321), SITE(7115)); add(t11265, Value((num(x_14270) / G.LANE2_1520))); }); set(o_14253, NM(81), t11266, SITE(7116)); t11266; });
(void)({ const double t11267 = (num(v_14271) / G.LANE2_1520); set(o_14253, NM(786), Value(t11267), SITE(7117)); t11267; });
(void)({ const double t11268 = std::atan((num(a2_14272) / G.G3_1519)); set(o_14253, NM(787), Value(t11268), SITE(7118)); t11268; });
(void)({ const Value t11270 = ({ const Value t11269[] = {a2_14272, j_14273}; call(G.tipOf_1532, undefined, t11269, uint32_t(2)); }); set(o_14253, NM(278), t11270, SITE(7119)); t11270; });
}
}
double w_14265 = ((num(get(o_14253, NM(787), SITE(7120))) - num(p0_14261)) / num(dt_14258)); Value k_14266 = ({ const Value t11271[] = {({ const Value t11272[] = {Value(w_14265), Value((num(w0_14262) - (G.HAND2_1526 * num(dt_14258)))), add(w0_14262, Value((G.HAND2_1526 * num(dt_14258))))}; call(G.clamp4_264, undefined, t11272, uint32_t(3)); }), Value((-G.MAX_1525)), Value(G.MAX_1525)}; call(G.clamp4_264, undefined, t11271, uint32_t(3)); });
(void)({ const Value t11273 = k_14266; set(o_14253, NM(788), t11273, SITE(7121)); t11273; });
if ((std::fabs((num(k_14266) - w_14265)) > 0.02)) {
{
(void)({ const Value t11274 = k_14266; set(o_14253, NM(278), t11274, SITE(7122)); t11274; });
(void)({ const Value t11275 = add(p0_14261, Value((num(k_14266) * num(dt_14258)))); set(o_14253, NM(787), t11275, SITE(7123)); t11275; });
(void)({ const Value t11278 = add(v0_14264, Value((({ double t11277 = ({ double t11276 = G.G3_1519; (t11276 * std::tan(num(get(o_14253, NM(787), SITE(7124))))); }); (t11277 / G.LANE2_1520); }) * num(dt_14258)))); set(o_14253, NM(786), t11278, SITE(7125)); t11278; });
(void)({ const Value t11279 = add(x02_14263, Value(((num(add(v0_14264, get(o_14253, NM(786), SITE(7126)))) / 2.0) * num(dt_14258)))); set(o_14253, NM(81), t11279, SITE(7127)); t11279; });
(void)({ const bool t11280 = true; set(C7_14259, NM(485), Value(t11280), SITE(7128)); t11280; });
return undefined;
}
}
(void)({ Value t11282 = C7_14259; ({ const Value t11281 = get(o_14253, NM(81), SITE(7129)); set(t11282, NM(7), t11281, SITE(7130)); t11281; }); });
(void)({ Value t11284 = C7_14259; ({ const Value t11283 = get(o_14253, NM(786), SITE(7131)); set(t11284, NM(789), t11283, SITE(7132)); t11283; }); });
return undefined;
}
// function 56848
Value w937(const Call& c) { (void)c;     Value q2_15237 = c[0]; 
return element(q2_15237, 2.0);
}
// function 56891
Value w947(const Call& c) { (void)c;   const Value c2_15162 = c.fn->held_()[0];  Value q2_15256 = c[0]; Value i_15257 = c[1]; 
return ({ const Value t13481 = c2_15162; const Value t13482 = element(t13481, (truthy(i_15257) ? TX(257) : TX(258))); ({ const Value t13483[] = {element(q2_15256, 0.0), element(q2_15256, 1.0)}; call(t13482, t13481, t13483, uint32_t(2)); }); });
}
// thing 57283
Value f962(Value K2_15322, Value name_15323, Value R6_15324, bool far8_15325, Value L5_15326) { 
const Value t13828 = K2_15322; needObject(t13828); Value c2_15327 = get(t13828, NM(186), SITE(9055)); Value w_15328 = get(t13828, NM(4), SITE(9056)); Value t_15329 = get(t13828, NM(174), SITE(9057)); Value tint4_15330 = get(t13828, NM(168), SITE(9058)); Value line10_15331 = get(t13828, NM(49), SITE(9059)); Value bone2_15332 = get(t13828, NM(883), SITE(9060)); Value area6_15333 = get(t13828, NM(562), SITE(9061)); Value disc2_15334 = get(t13828, NM(349), SITE(9062)); Value S44_15335 = get(t13828, NM(846), SITE(9063)); Value o_15336 = get(t13828, NM(171), SITE(9064)); Value time_15337 = get(t13828, NM(502), SITE(9065)); const Value t13829 = listOf(R6_15324); Value x_15338 = element(t13829, 0.0); Value y_15339 = element(t13829, 1.0); Value it_15340 = ({ const Value t13830[] = {({ const Value t13831 = get(o_15336, NM(512), SITE(9066)); truthy(t13831) ? t13831 : TX(797); })}; call(tint4_15330, undefined, t13830, uint32_t(1)); });

Value T6_15344 = element(({ Obj* t13832 = object(92); t13832->put(NM(160), Value(function(w967, "lid", 0, {x_15338, y_15339, c2_15327, tint4_15330, o_15336, w_15328, line10_15331, area6_15333}, 2))); t13832->put(NM(903), Value(function(w969, "carton", 0, {x_15338, y_15339, it_15340, tint4_15330, area6_15333, S44_15335, c2_15327, w_15328, line10_15331}, 2))); t13832->put(NM(904), Value(function(w970, "pouch", 0, {area6_15333, x_15338, y_15339, it_15340, S44_15335, tint4_15330, c2_15327, w_15328, line10_15331}, 2))); t13832->put(NM(905), Value(function(w971, "foil", 0, {area6_15333, x_15338, y_15339, tint4_15330, it_15340, S44_15335, c2_15327, w_15328, line10_15331}, 2))); t13832->put(NM(906), Value(function(w972, "cup", 0, {x_15338, y_15339, tint4_15330, o_15336, area6_15333}, 2))); t13832->put(NM(907), Value(function(w973, "can", 0, {x_15338, y_15339, it_15340, area6_15333}, 2))); t13832->put(NM(908), Value(function(w974, "bottle", 0, {x_15338, y_15339, tint4_15330, o_15336, t_15329, c2_15327, w_15328, time_15337, S44_15335, area6_15333}, 2))); t13832->put(NM(909), Value(function(w975, "beer", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(471), Value(function(w976, "cone", 0, {area6_15333, x_15338, y_15339, tint4_15330, disc2_15334, o_15336}, 2))); t13832->put(NM(910), Value(function(w977, "bread", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(911), Value(function(w978, "pretzel", 0, {tint4_15330, c2_15327, x_15338, y_15339}, 2))); t13832->put(NM(912), Value(function(w979, "banana", 0, {tint4_15330, c2_15327, x_15338, y_15339}, 2))); t13832->put(NM(913), Value(function(w980, "melon", 0, {area6_15333, x_15338, y_15339, tint4_15330}, 2))); t13832->put(NM(914), Value(function(w981, "bowl", 0, {area6_15333, x_15338, y_15339, tint4_15330}, 2))); t13832->put(NM(915), Value(function(w982, "corn", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(916), Value(function(w983, "cig", 0, {x_15338, y_15339, tint4_15330, c2_15327, time_15337, disc2_15334, line10_15331, w_15328}, 2))); t13832->put(NM(917), Value(function(w984, "phone", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(918), Value(function(w985, "camera", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(919), Value(function(w986, "binoc", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(508), Value(function(w987, "bag", 0, {x_15338, y_15339, tint4_15330, o_15336, area6_15333, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(920), Value(function(w988, "case", 0, {x_15338, y_15339, tint4_15330, o_15336, area6_15333, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(921), Value(function(w989, "gascan", 0, {x_15338, y_15339, tint4_15330, area6_15333, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(922), Value(function(w990, "bucket", 0, {area6_15333, x_15338, y_15339, tint4_15330, o_15336, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(923), Value(function(w991, "ext", 0, {x_15338, y_15339, area6_15333, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(924), Value(function(w992, "broom", 0, {x_15338, y_15339, tint4_15330, area6_15333, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(925), Value(function(w993, "shovel", 0, {x_15338, y_15339, tint4_15330, area6_15333, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(926), Value(function(w994, "rake", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(927), Value(function(w995, "squeegee", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(928), Value(function(w996, "rag", 0, {area6_15333, x_15338, y_15339, tint4_15330, o_15336}, 2))); t13832->put(NM(929), Value(function(w997, "hose", 0, {x_15338, y_15339, tint4_15330, c2_15327, w_15328, time_15337, line10_15331}, 2))); t13832->put(NM(930), Value(function(w998, "nozzle", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(511), Value(function(w999, "umbrella", 0, {x_15338, y_15339, S44_15335, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(16), Value(function(w1000, "map", 0, {area6_15333, x_15338, y_15339, tint4_15330}, 2))); t13832->put(NM(931), Value(function(w1001, "paper", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(932), Value(function(w1002, "book", 0, {x_15338, y_15339, it_15340, area6_15333}, 2))); t13832->put(NM(933), Value(function(w1003, "pistol", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(934), Value(function(w1004, "loot", 0, {disc2_15334, x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(935), Value(function(w1005, "cash", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(936), Value(function(w1006, "sticks", 0, {L5_15326, x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(937), Value(function(w1007, "skis", 0, {S44_15335, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(938), Value(function(w1008, "stick", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(939), Value(function(w1009, "cane", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(261), Value(function(w1010, "ball", 0, {disc2_15334, x_15338, y_15339, tint4_15330, o_15336}, 2))); t13832->put(NM(940), Value(function(w1011, "bigball", 0, {disc2_15334, x_15338, y_15339, it_15340}, 2))); t13832->put(NM(941), Value(function(w1012, "club", 0, {K2_15322, x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(942), Value(function(w1013, "balloon", 0, {time_15337, x_15338, y_15339, c2_15327, it_15340, tint4_15330, line10_15331, w_15328}, 2))); t13832->put(NM(943), Value(function(w1014, "flowers", 0, {x_15338, y_15339, tint4_15330, disc2_15334, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(944), Value(function(w1015, "fish", 0, {c2_15327, x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(945), Value(function(w1016, "rod", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(946), Value(function(w1017, "handfan", 0, {area6_15333, x_15338, y_15339, it_15340}, 2))); t13832->put(NM(947), Value(function(w1018, "hammer", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(948), Value(function(w1019, "wrench", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(949), Value(function(w1020, "ratchet", 0, {x_15338, y_15339, tint4_15330, disc2_15334, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(950), Value(function(w1021, "grinder", 0, {bone2_15332, x_15338, y_15339, tint4_15330, disc2_15334, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(951), Value(function(w1022, "torch", 0, {x_15338, y_15339, tint4_15330, c2_15327, area6_15333, line10_15331, w_15328}, 2))); t13832->put(NM(952), Value(function(w1023, "jack", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(953), Value(function(w1024, "knife", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(954), Value(function(w1025, "cuffs", 0, {disc2_15334, x_15338, y_15339, tint4_15330}, 2))); t13832->put(NM(955), Value(function(w1026, "ticket", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(956), Value(function(w1027, "mic", 0, {x_15338, y_15339, tint4_15330, disc2_15334, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(297), Value(function(w1028, "hat", 0, {area6_15333, x_15338, y_15339, tint4_15330, o_15336}, 2))); t13832->put(NM(957), Value(function(w1029, "tray", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(958), Value(function(w1030, "basket", 0, {area6_15333, x_15338, y_15339, tint4_15330, disc2_15334}, 2))); t13832->put(NM(959), Value(function(w1031, "guitar", 0, {S44_15335, L5_15326, tint4_15330, disc2_15334, o_15336, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(960), Value(function(w1032, "accordion", 0, {S44_15335, L5_15326, tint4_15330, area6_15333}, 2))); t13832->put(NM(961), Value(function(w1033, "fiddle", 0, {S44_15335, L5_15326, tint4_15330, disc2_15334, x_15338, y_15339, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(962), Value(function(w1034, "trumpet", 0, {S44_15335, tint4_15330, area6_15333, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(963), Value(function(w1035, "flute", 0, {S44_15335, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(964), Value(function(w1036, "harp", 0, {S44_15335, tint4_15330, area6_15333}, 2))); t13832->put(NM(965), Value(function(w1037, "gun", 0, {x_15338, y_15339, tint4_15330, it_15340, line10_15331, c2_15327, w_15328, area6_15333}, 2))); t13832->put(NM(966), Value(function(w1038, "spraygun", 0, {x_15338, y_15339, tint4_15330, area6_15333, it_15340, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(967), Value(function(w1039, "stinger", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(146), Value(function(w1040, "bar", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(968), Value(function(w1041, "probe", 0, {x_15338, y_15339, tint4_15330, disc2_15334, it_15340, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(969), Value(function(w1042, "pad", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(970), Value(function(w1043, "plug", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(971), Value(function(w1044, "pan", 0, {tint4_15330, area6_15333, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(972), Value(function(w1045, "gongs", 0, {tint4_15330, disc2_15334, line10_15331, c2_15327, w_15328, area6_15333}, 2))); t13832->put(NM(153), Value(function(w1046, "pipe", 0, {x_15338, y_15339, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(964), Value(function(w1047, "harp", 0, {x_15338, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(973), Value(function(w1048, "drum", 0, {area6_15333, tint4_15330}, 2))); t13832->put(NM(476), Value(function(w1049, "box", 0, {S44_15335, y_15339, tint4_15330, o_15336, area6_15333}, 2))); t13832->put(NM(974), Value(function(w1050, "crate", 0, {S44_15335, y_15339, tint4_15330, disc2_15334, o_15336, area6_15333}, 2))); t13832->put(NM(975), Value(function(w1051, "baby", 0, {bone2_15332, x_15338, y_15339, tint4_15330, o_15336, disc2_15334}, 2))); t13832->put(NM(976), Value(function(w1052, "case2", 0, {S44_15335, y_15339, tint4_15330, area6_15333}, 2))); t13832->put(NM(977), Value(function(w1053, "sack", 0, {c2_15327, S44_15335, tint4_15330, w_15328, line10_15331}, 2))); t13832->put(NM(937), Value(function(w1054, "skis", 0, {x_15338, y_15339, it_15340, tint4_15330, line10_15331, c2_15327, w_15328}, 2))); t13832->put(NM(978), Value(function(w1055, "surf", 0, {c2_15327, x_15338, y_15339, it_15340, line10_15331, w_15328}, 2))); t13832->put(NM(979), Value(function(w1056, "tyre", 0, {disc2_15334, x_15338, y_15339, tint4_15330}, 2))); t13832->put(NM(980), Value(function(w1057, "headload", 0, {area6_15333, S44_15335, tint4_15330, disc2_15334}, 2))); t13832->put(NM(981), Value(function(w1058, "jerry", 0, {S44_15335, tint4_15330, area6_15333}, 2))); t13832->put(NM(982), Value(function(w1059, "balls", 0, {time_15337, disc2_15334, S44_15335, tint4_15330}, 2))); Value{t13832}; }), name_15323);
(void)({ Value t13834; t13834 = ({ const Value t13835 = T6_15344; if (t13835.none()) goto L13833; call(t13835, undefined, nullptr, uint32_t(0)); }); L13833: t13834; });
return undefined;
}
// gun 57585
Value w1037(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value it_15340 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6]; const Value area6_15333 = c.fn->held_()[7];   
(void)({ Value t14193 = listed({listed({Value((num(x_15338) - 0.01)), Value((num(y_15339) - 0.1))}), listed({add(x_15338, Value(0.02)), add(y_15339, Value(0.01))})}); f964(t14193, 0.045, ({ const Value t14192[] = {TX(514)}; call(tint4_15330, undefined, t14192, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)f963(Value((num(x_15338) - 0.04)), y_15339, 0.17, 0.085, it_15340, undefined, area6_15333);
(void)({ Value t14195 = listed({listed({add(x_15338, Value(0.13)), add(y_15339, Value(0.042))}), listed({add(x_15338, Value(0.2)), add(y_15339, Value(0.042))})}); f964(t14195, 0.03, ({ const Value t14194[] = {TX(851)}; call(tint4_15330, undefined, t14194, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// veil 59656
Value w1119(const Call& c) { (void)c;   const bool fine2_15971 = truthy(c.fn->held_()[0]); Box* c2_15958 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_15980 = c[0]; Value t16667 = c[1]; if (t16667.undef()) t16667 = Value(0.26); Value low9_15981 = t16667; Value t16668 = c[2]; if (t16668.undef()) t16668 = Value(0.0); Value hi_15982 = t16668; 
if (!fine2_15971) {
return undefined;
}
Value g_15983 = ({ const Value t16669 = c2_15958->v; ({ const Value t16670[] = {Value(0.0), top3_15980, Value(0.0), Value(0.0)}; invoke(t16669, NM(301), SITE(10593), t16670, uint32_t(4)); }); });
(void)({ const Value t16671 = g_15983; ({ const Value t16672[] = {Value(0.0), glue({TX(1018), hi_15982, TX(22)})}; invoke(t16671, NM(45), SITE(10594), t16672, uint32_t(2)); }); });
(void)({ const Value t16673 = g_15983; ({ const Value t16674[] = {Value(0.34), TX(953)}; invoke(t16673, NM(45), SITE(10595), t16674, uint32_t(2)); }); });
(void)({ const Value t16675 = g_15983; ({ const Value t16676[] = {Value(0.45), TX(917)}; invoke(t16675, NM(45), SITE(10596), t16676, uint32_t(2)); }); });
(void)({ const Value t16677 = g_15983; ({ const Value t16678[] = {Value(1.0), glue({TX(1019), low9_15981, TX(22)})}; invoke(t16677, NM(45), SITE(10597), t16678, uint32_t(2)); }); });
(void)({ const Value t16679 = g_15983; set(c2_15958->v, NM(27), t16679, SITE(10598)); t16679; });
(void)({ const Value t16680 = c2_15958->v; invoke(t16680, NM(204), SITE(10599), nullptr, uint32_t(0)); });
return undefined;
}
// glow 62604
Value w1251(const Call& c) { (void)c;   const Value css12_16953 = c.fn->held_()[0]; const Value L5_16955 = c.fn->held_()[1];  Value t19296 = c[0]; if (t19296.undef()) t19296 = Value(1.0); Value al_16968 = t19296; 
return ({ const Value t19297[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_16955, NM(65), SITE(12256))))) * num(al_16968)))}; call(css12_16953, undefined, t19297, uint32_t(2)); });
}
// price 62680
Value f1260(Value K2_17007, Value i_17008, Value B14_17009, Value T6_17010, Value x_17011) { 
(void)({ const Value t19441 = B14_17009; ({ const Value t19442[] = {Value((num(x_17011) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19443 = T6_17010; ({ const Value t19444[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19443, NM(876), SITE(12347), t19444, uint32_t(1)); }); })}; invoke(t19441, NM(120), SITE(12348), t19442, uint32_t(5)); }); });
(void)({ const Value t19445 = B14_17009; ({ const Value t19446[] = {add(x_17011, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19447 = T6_17010; ({ const Value t19448[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19447, NM(876), SITE(12349), t19448, uint32_t(1)); }); })}; invoke(t19445, NM(120), SITE(12350), t19446, uint32_t(5)); }); });
(void)({ const Value t19449 = B14_17009; ({ const Value t19450[] = {Value((num(x_17011) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t19451 = T6_17010; ({ const Value t19452[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t19451, NM(876), SITE(12351), t19452, uint32_t(1)); }); })}; invoke(t19449, NM(120), SITE(12352), t19450, uint32_t(5)); }); });
(void)({ const Value t19453 = B14_17009; ({ const Value t19454[] = {Value((num(x_17011) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t19455 = K2_17007; ({ const Value t19456[] = {({ const Value t19457 = T6_17010; ({ const Value t19458[] = {get(T6_17010, NM(1079), SITE(12353))}; invoke(t19457, NM(876), SITE(12354), t19458, uint32_t(1)); }); })}; invoke(t19455, NM(555), SITE(12355), t19456, uint32_t(1)); }); }), Value(false)}; invoke(t19453, NM(120), SITE(12356), t19454, uint32_t(6)); }); });
bool m3_17012 = equal(get(get(K2_17007, NM(268), SITE(12357)), NM(1077), SITE(12358)), TX(1106)); Value l_17013 = listed({get(i_17008, NM(743), SITE(12359)), add(get(i_17008, NM(743), SITE(12360)), Value(0.09)), Value((num(get(i_17008, NM(743), SITE(12361))) - 0.08))});
(void)({ const Value t19459 = l_17013; ({ const Value t19460[] = {Value(function(w1261, "", 2, {B14_17009, K2_17007, i_17008, Value(m3_17012), x_17011}, 2))}; invoke(t19459, NM(21), SITE(12362), t19460, uint32_t(1)); }); });
return undefined;
}
Value w1260(const Call& c) { (void)c;  return Value(f1260(c[0], c[1], c[2], c[3], c[4])); }
// function 63323
Value w1279(const Call& c) { (void)c;   const Value c2_17100 = c.fn->held_()[0]; const Value draw5_17122 = c.fn->held_()[1]; const Value B14_17123 = c.fn->held_()[2];   
(void)({ const Value t19680 = c2_17100; invoke(t19680, NM(35), SITE(12538), nullptr, uint32_t(0)); });
(void)({ const Value t19681[] = {B14_17123}; call(draw5_17122, undefined, t19681, uint32_t(1)); });
(void)({ const Value t19682 = c2_17100; invoke(t19682, NM(40), SITE(12539), nullptr, uint32_t(0)); });
return undefined;
}
// function 64203
Value w1392(const Call& c) { (void)c;     Value a2_17478 = c[0]; 
return ({ const Value t21159 = a2_17478; ({ const Value t21160[] = {TX(1179), Value(2.0)}; invoke(t21159, NM(1131), SITE(13375), t21160, uint32_t(2)); }); });
}
// function 65084
static Sleeper g1539(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17781 = c[0]; 
Value a2_17782 = ({ const Value t23120 = S44_17781; ({ const Value t23121[] = {({ Obj* t23122 = object(3); copyInto(t23122, ({ const Value t23123 = S44_17781; ({ const Value t23124[] = {TX(1165)}; invoke(t23123, NM(425), SITE(14681), t23124, uint32_t(1)); }); })); t23122->put(NM(460), TX(1283)); t23122->put(NM(258), TX(1571)); Value{t23122}; }), TX(13)}; invoke(t23120, NM(1129), SITE(14682), t23121, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23125 = a2_17782; ({ const Value t23126[] = {get(S44_17781, NM(7), SITE(14683)), get(S44_17781, NM(493), SITE(14684))}; invoke(t23125, NM(1127), SITE(14685), t23126, uint32_t(2)); }); })});
Value l_17783 = ({ const Value t23127[] = {S44_17781, listed({TX(1399), TX(1342), TX(1168)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_2136, undefined, t23127, uint32_t(5)); });
(void)({ const Value t23128 = S44_17781; ({ const Value t23129[] = {({ const Value t23130 = a2_17782; ({ const Value t23131[] = {TX(1572), Value(16.0), made(SHAPE(181), {TX(1573)})}; invoke(t23130, NM(1131), SITE(14686), t23131, uint32_t(3)); }); })}; invoke(t23128, NM(453), SITE(14687), t23129, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23132 = S44_17781; ({ Arr* t23133 = array(1); spread(t23133, ({ const Value t23134 = l_17783; ({ const Value t23135[] = {Value(function(w1540, "", 2, {S44_17781}, 2))}; invoke(t23134, NM(16), SITE(14688), t23135, uint32_t(1)); }); })); const Value t23133r = invoke(t23132, NM(292), SITE(14689), t23133->a, uint32_t(t23133->n)); keep(t23133); t23133r; }); })});
(void)({ const Value t23136 = l_17783; ({ const Value t23137[] = {Value(function(w1541, "", 1, {}, 2))}; invoke(t23136, NM(21), SITE(14690), t23137, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23138 = S44_17781; ({ Arr* t23139 = array(1); spread(t23139, ({ const Value t23140 = l_17783; ({ const Value t23141[] = {Value(function(w1542, "", 1, {S44_17781}, 2))}; invoke(t23140, NM(16), SITE(14691), t23141, uint32_t(1)); }); })); const Value t23139r = invoke(t23138, NM(292), SITE(14692), t23139->a, uint32_t(t23139->n)); keep(t23139); t23139r; }); })});
(void)({ const Value t23142 = ({ 0.0; undefined; }); set(a2_17782, NM(84), t23142, SITE(14693)); t23142; });
(void)({ const Value t23143 = S44_17781; ({ const Value t23144[] = {TX(1573), get(S44_17781, NM(7), SITE(14694)), get(S44_17781, NM(493), SITE(14695))}; invoke(t23143, NM(411), SITE(14696), t23144, uint32_t(3)); }); });
(void)({ const Value t23145 = S44_17781; ({ const Value t23146[] = {TX(1421), Value((-20.0)), a2_17782}; invoke(t23145, NM(1113), SITE(14697), t23146, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23147 = S44_17781; ({ Arr* t23148 = array(2); t23148->push(({ const Value t23149 = a2_17782; ({ const Value t23150[] = {TX(1382), Value(2.0)}; invoke(t23149, NM(1131), SITE(14698), t23150, uint32_t(2)); }); })); spread(t23148, ({ const Value t23151 = l_17783; ({ const Value t23152[] = {Value(function(w1543, "", 1, {}, 2))}; invoke(t23151, NM(16), SITE(14699), t23152, uint32_t(1)); }); })); const Value t23148r = invoke(t23147, NM(292), SITE(14700), t23148->a, uint32_t(t23148->n)); keep(t23148); t23148r; }); })});
(void)({ const Value t23153 = S44_17781; ({ const Value t23154[] = {TX(1412), Value((-16.0)), element(l_17783, 0.0)}; invoke(t23153, NM(1113), SITE(14701), t23154, uint32_t(3)); }); });
(void)({ const Value t23157 = ({ const Value t23155 = get(S44_17781, NM(117), SITE(14702)); ({ const Value t23156[] = {Value(function(w1544, "", 1, {}, 2))}; invoke(t23155, NM(70), SITE(14703), t23156, uint32_t(1)); }); }); ({ const Value t23158[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t23157, NM(21), SITE(14704), t23158, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23159 = a2_17782; ({ const Value t23160[] = {TX(1364), Value(2.4)}; invoke(t23159, NM(1131), SITE(14705), t23160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23161 = S44_17781; ({ Arr* t23162 = array(2); t23162->push(({ const Value t23163 = a2_17782; ({ const Value t23164[] = {Value((-1.0))}; invoke(t23163, NM(143), SITE(14706), t23164, uint32_t(1)); }); })); spread(t23162, ({ const Value t23165 = l_17783; ({ const Value t23166[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t23165, NM(16), SITE(14707), t23166, uint32_t(1)); }); })); const Value t23162r = invoke(t23161, NM(292), SITE(14708), t23162->a, uint32_t(t23162->n)); keep(t23162); t23162r; }); })});
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65097
Value w1544(const Call& c) { (void)c;     Value q2_17789 = c[0]; 
return Value(equal(get(q2_17789, NM(1143), SITE(14716)), TX(1573)));
}
// function 65206
static Sleeper g1557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17823 = c[0]; 
Value l_17824 = ({ const Value t23423 = S44_17823; ({ const Value t23424[] = {TX(1578), get(S44_17823, NM(7), SITE(14885)), get(S44_17823, NM(493), SITE(14886))}; invoke(t23423, NM(411), SITE(14887), t23424, uint32_t(3)); }); }); Value a2_17825 = ({ const Value t23425 = S44_17823; ({ const Value t23426[] = {({ Obj* t23427 = object(6); copyInto(t23427, ({ const Value t23428 = S44_17823; ({ const Value t23429[] = {TX(1126)}; invoke(t23428, NM(425), SITE(14888), t23429, uint32_t(1)); }); })); t23427->put(NM(890), Value(0.0)); t23427->put(NM(297), Value(1.0)); t23427->put(NM(469), TX(519)); t23427->put(NM(460), TX(519)); t23427->put(NM(258), TX(519)); Value{t23427}; }), TX(13)}; invoke(t23425, NM(1129), SITE(14889), t23426, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23430 = a2_17825; ({ const Value t23431[] = {Value((num(get(S44_17823, NM(7), SITE(14890))) - 0.3)), get(S44_17823, NM(493), SITE(14891))}; invoke(t23430, NM(1127), SITE(14892), t23431, uint32_t(2)); }); })});
double t_17826 = 0.0;
while ((t_17826 < 1.0)) {
{
(void)(t_17826 = ({ double t23432 = t_17826; (t23432 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23433 = (1.6 * t_17826); set(a2_17825, NM(145), Value(t23433), SITE(14893)); t23433; });
(void)({ const Value t23434 = TX(1375); set(a2_17825, NM(361), t23434, SITE(14894)); t23434; });
}
}
(void)({ const Value t23435 = TX(1077); set(a2_17825, NM(84), t23435, SITE(14895)); t23435; });
{ double i_17827 = 0.0;
for (; (i_17827 < 4.0); (i_17827 = (i_17827 + 1.0))) {
(void)(co_await Each{({ const Value t23437 = a2_17825; ({ const Value t23438[] = {TX(1138), ({ const Value t23439 = S44_17823; ({ const Value t23440[] = {Value(4.0), Value(7.0)}; invoke(t23439, NM(126), SITE(14896), t23440, uint32_t(2)); }); }), made(SHAPE(322), {Value(1.0), Value(true)})}; invoke(t23437, NM(1131), SITE(14897), t23438, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t23441 = S44_17823; ({ const Value t23442[] = {Value(0.5)}; invoke(t23441, NM(124), SITE(14898), t23442, uint32_t(1)); }); }))) {
{
Value b_17828 = ({ const Value t23443 = S44_17823; ({ const Value t23444[] = {TX(1436), add(get(S44_17823, NM(7), SITE(14899)), Value(0.6)), Value((num(get(S44_17823, NM(493), SITE(14900))) - 0.1))}; invoke(t23443, NM(411), SITE(14901), t23444, uint32_t(3)); }); });
(void)({ const Value t23445 = S44_17823; ({ const Value t23446[] = {TX(1421), Value((-12.0)), b_17828}; invoke(t23445, NM(1113), SITE(14902), t23446, uint32_t(3)); }); });
(void)({ const Value t23447 = S44_17823; ({ const Value t23448[] = {TX(1449), add(get(S44_17823, NM(7), SITE(14903)), Value(0.8)), Value((num(get(S44_17823, NM(493), SITE(14904))) - 0.1)), Value(120.0), made(SHAPE(286), {Value(0.7)})}; invoke(t23447, NM(1140), SITE(14905), t23448, uint32_t(5)); }); });
(void)({ const Value t23449 = ({ 0.0; undefined; }); set(a2_17825, NM(84), t23449, SITE(14906)); t23449; });
(void)(co_await Each{({ const Value t23450 = a2_17825; ({ const Value t23451[] = {TX(1382), Value(2.4), made(SHAPE(323), {Value(true)})}; invoke(t23450, NM(1131), SITE(14907), t23451, uint32_t(3)); }); })});
(void)({ const bool t23452 = true; set(b_17828, NM(1135), Value(t23452), SITE(14908)); t23452; });
}
}
(void)({ const Value t23453 = ({ 0.0; undefined; }); set(a2_17825, NM(84), t23453, SITE(14909)); t23453; });
while ((t_17826 > 0.0)) {
{
(void)(t_17826 = ({ double t23454 = t_17826; (t23454 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23455 = Jmax(0.0, (1.6 * t_17826)); set(a2_17825, NM(145), Value(t23455), SITE(14910)); t23455; });
}
}
(void)({ const double t23456 = 0.0; set(a2_17825, NM(145), Value(t23456), SITE(14911)); t23456; });
(void)(co_await Each{({ const Value t23457 = a2_17825; ({ const Value t23458[] = {TX(1209), Value(3.0)}; invoke(t23457, NM(1131), SITE(14912), t23458, uint32_t(2)); }); })});
(void)({ const bool t23459 = true; set(l_17824, NM(1135), Value(t23459), SITE(14913)); t23459; });
(void)(co_await Each{({ const Value t23460 = a2_17825; ({ const Value t23461[] = {Value((-1.0))}; invoke(t23460, NM(143), SITE(14914), t23461, uint32_t(1)); }); })});
co_return undefined;
}
Value w1557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65510
Value w1597(const Call& c) { (void)c;   const Value outside5_17894 = c.fn->held_()[0];   
return get(outside5_17894, NM(1072), SITE(15378));
}
// function 65782
Value w1611(const Call& c) { (void)c;     Value a2_17964 = c[0]; 
(void)({ const Value t24662 = TX(597); set(a2_17964, NM(84), t24662, SITE(15750)); t24662; });
(void)({ const Value t24663 = TX(840); set(a2_17964, NM(512), t24663, SITE(15751)); t24663; });
return undefined;
}
// function 66671
static Sleeper g1726(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18227 = c[0]; 
Value a2_18228 = ({ const Value t26390 = S44_18227; ({ const Value t26391[] = {({ const Value t26392 = S44_18227; ({ const Value t26393[] = {TX(1119), TX(1165), TX(1135)}; invoke(t26392, NM(1128), SITE(16894), t26393, uint32_t(3)); }); }), TX(9)}; invoke(t26390, NM(1129), SITE(16895), t26391, uint32_t(2)); }); });
(void)({ const Value t26394 = TX(597); set(a2_18228, NM(84), t26394, SITE(16896)); t26394; });
(void)(co_await Each{({ const Value t26395 = a2_18228; ({ const Value t26396[] = {get(S44_18227, NM(7), SITE(16897)), get(S44_18227, NM(493), SITE(16898))}; invoke(t26395, NM(1127), SITE(16899), t26396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26397 = a2_18228; ({ const Value t26398[] = {TX(117), Value(2.0)}; invoke(t26397, NM(1131), SITE(16900), t26398, uint32_t(2)); }); })});
(void)({ const Value t26399 = ({ 0.0; undefined; }); set(a2_18228, NM(84), t26399, SITE(16901)); t26399; });
Value c2_18229 = ({ const Value t26400 = S44_18227; ({ const Value t26401[] = {TX(1460), get(S44_18227, NM(7), SITE(16902)), add(get(S44_18227, NM(493), SITE(16903)), Value(0.04))}; invoke(t26400, NM(411), SITE(16904), t26401, uint32_t(3)); }); }); Value g_18230 = ({ const Value t26402 = S44_18227; ({ const Value t26403[] = {TX(1677), add(get(S44_18227, NM(7), SITE(16905)), Value(1.0)), get(S44_18227, NM(493), SITE(16906))}; invoke(t26402, NM(411), SITE(16907), t26403, uint32_t(3)); }); }); Value k_18231 = ({ const Value t26404 = S44_18227; ({ const Value t26405[] = {TX(1210), add(get(S44_18227, NM(7), SITE(16908)), Value(1.0)), Value((num(get(S44_18227, NM(493), SITE(16909))) - 0.04)), made(SHAPE(319), {Value(0.8), Value(0.16)})}; invoke(t26404, NM(411), SITE(16910), t26405, uint32_t(4)); }); });
(void)({ const double t26406 = 1.0; set(a2_18228, NM(370), Value(t26406), SITE(16911)); t26406; });
(void)({ const Value t26407 = TX(1320); set(a2_18228, NM(723), t26407, SITE(16912)); t26407; });
{ double i_18232 = 0.0;
for (; ({ double t26411 = i_18232; less(Value(t26411), ({ const Value t26409 = S44_18227; ({ const Value t26410[] = {Value(5.0), Value(7.0)}; invoke(t26409, NM(1128), SITE(16913), t26410, uint32_t(2)); }); }), 0); }); (i_18232 = (i_18232 + 1.0))) {
(void)(co_await Each{({ const Value t26412 = a2_18228; ({ const Value t26413[] = {({ const Value t26414 = S44_18227; ({ const Value t26415[] = {TX(1320), TX(1619), TX(1463), TX(1320)}; invoke(t26414, NM(1128), SITE(16914), t26415, uint32_t(4)); }); }), ({ const Value t26416 = S44_18227; ({ const Value t26417[] = {Value(5.0), Value(10.0)}; invoke(t26416, NM(126), SITE(16915), t26417, uint32_t(2)); }); }), made(SHAPE(184), {({ const Value t26418 = S44_18227; ({ const Value t26419[] = {TX(1074), ({ 0.0; undefined; }), TX(1123)}; invoke(t26418, NM(1128), SITE(16916), t26419, uint32_t(3)); }); }), TX(1620)})}; invoke(t26412, NM(1131), SITE(16917), t26413, uint32_t(3)); }); })});
} }
(void)({ const double t26420 = 0.0; set(a2_18228, NM(723), Value(t26420), SITE(16918)); t26420; });
(void)({ const bool t26421 = true; set(k_18231, NM(1135), Value(t26421), SITE(16919)); t26421; });
(void)(co_await Each{({ const Value t26422 = a2_18228; ({ const Value t26423[] = {TX(117), Value(3.0)}; invoke(t26422, NM(1131), SITE(16920), t26423, uint32_t(2)); }); })});
(void)({ const bool t26425 = ({ const bool t26424 = true; set(g_18230, NM(1135), Value(t26424), SITE(16921)); t26424; }); set(c2_18229, NM(1135), Value(t26425), SITE(16922)); t26425; });
(void)(co_await Each{({ const Value t26426 = a2_18228; ({ const Value t26427[] = {Value(1.0)}; invoke(t26426, NM(143), SITE(16923), t26427, uint32_t(1)); }); })});
co_return undefined;
}
Value w1726(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1726(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66775
static Sleeper g1732(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18254 = c[0]; 
Value a2_18255 = ({ const Value t26618 = S44_18254; ({ const Value t26619[] = {TX(1342), TX(13)}; invoke(t26618, NM(1129), SITE(17052), t26619, uint32_t(2)); }); }); Value b_18256 = ({ const Value t26620 = S44_18254; ({ const Value t26621[] = {TX(1119), TX(13)}; invoke(t26620, NM(1129), SITE(17053), t26621, uint32_t(2)); }); });
(void)({ const double t26622 = 0.0; set(b_18256, NM(884), Value(t26622), SITE(17054)); t26622; });
(void)({ const double t26623 = 0.0; set(b_18256, NM(900), Value(t26623), SITE(17055)); t26623; });
(void)(co_await Each{({ const Value t26624 = S44_18254; ({ const Value t26625[] = {({ const Value t26626 = a2_18255; ({ const Value t26627[] = {Value((num(get(S44_18254, NM(7), SITE(17056))) - 0.7)), get(S44_18254, NM(493), SITE(17057))}; invoke(t26626, NM(1127), SITE(17058), t26627, uint32_t(2)); }); }), ({ const Value t26628 = b_18256; ({ const Value t26629[] = {get(S44_18254, NM(7), SITE(17059)), get(S44_18254, NM(493), SITE(17060))}; invoke(t26628, NM(1127), SITE(17061), t26629, uint32_t(2)); }); })}; invoke(t26624, NM(292), SITE(17062), t26625, uint32_t(2)); }); })});
Value c2_18257 = ({ const Value t26630 = S44_18254; ({ const Value t26631[] = {TX(1497), get(S44_18254, NM(7), SITE(17063)), add(get(S44_18254, NM(493), SITE(17064)), Value(0.03))}; invoke(t26630, NM(411), SITE(17065), t26631, uint32_t(3)); }); });
(void)({ const double t26632 = 1.0; set(b_18256, NM(370), Value(t26632), SITE(17066)); t26632; });
(void)({ const Value t26634 = ({ const Value t26633 = TX(1320); set(b_18256, NM(361), t26633, SITE(17067)); t26633; }); set(b_18256, NM(723), t26634, SITE(17068)); t26634; });
(void)({ const Value t26635 = TX(1682); set(b_18256, NM(891), t26635, SITE(17069)); t26635; });
{ double i_18258 = 0.0;
for (; (i_18258 < 5.0); (i_18258 = (i_18258 + 1.0))) {
{
(void)({ const Value t26637 = S44_18254; ({ const Value t26638[] = {TX(1683), Value((-26.0)), a2_18255}; invoke(t26637, NM(1113), SITE(17070), t26638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26639 = a2_18255; ({ const Value t26640[] = {TX(1138), ({ const Value t26641 = S44_18254; ({ const Value t26642[] = {Value(4.0), Value(7.0)}; invoke(t26641, NM(126), SITE(17071), t26642, uint32_t(2)); }); }), made(SHAPE(272), {Value(1.0)})}; invoke(t26639, NM(1131), SITE(17072), t26640, uint32_t(3)); }); })});
if ((i_18258 == 3.0)) {
{
(void)(co_await Each{({ const Value t26643 = a2_18255; ({ const Value t26644[] = {TX(1382), Value(1.6)}; invoke(t26643, NM(1131), SITE(17073), t26644, uint32_t(2)); }); })});
(void)({ const double t26645 = 1.0; set(b_18256, NM(900), Value(t26645), SITE(17074)); t26645; });
}
}
}
} }
(void)({ const double t26646 = 0.0; set(b_18256, NM(723), Value(t26646), SITE(17075)); t26646; });
(void)({ const Value t26647 = TX(500); set(b_18256, NM(361), t26647, SITE(17076)); t26647; });
(void)({ const bool t26648 = true; set(c2_18257, NM(1135), Value(t26648), SITE(17077)); t26648; });
(void)(co_await Each{({ const Value t26649 = b_18256; ({ const Value t26650[] = {TX(1442), Value(3.0)}; invoke(t26649, NM(1131), SITE(17078), t26650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26651 = S44_18254; ({ const Value t26652[] = {({ const Value t26653 = a2_18255; ({ const Value t26654[] = {TX(1237), Value(2.0)}; invoke(t26653, NM(1131), SITE(17079), t26654, uint32_t(2)); }); }), ({ const Value t26655 = b_18256; ({ const Value t26656[] = {TX(1382), Value(2.0)}; invoke(t26655, NM(1131), SITE(17080), t26656, uint32_t(2)); }); })}; invoke(t26651, NM(292), SITE(17081), t26652, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26657 = S44_18254; ({ const Value t26658[] = {({ const Value t26659 = a2_18255; ({ const Value t26660[] = {Value((-1.0))}; invoke(t26659, NM(143), SITE(17082), t26660, uint32_t(1)); }); }), ({ const Value t26661 = b_18256; ({ const Value t26662[] = {Value((-1.0))}; invoke(t26661, NM(143), SITE(17083), t26662, uint32_t(1)); }); })}; invoke(t26657, NM(292), SITE(17084), t26658, uint32_t(2)); }); })});
co_return undefined;
}
Value w1732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 69291
Value w1904(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18809 = c[0]; Value a2_18810 = c[1]; Value x_18811 = c[2]; Value z_18812 = c[3]; Value t29662 = c[4]; if (t29662.undef()) t29662 = Value(object()); const Value t29663 = t29662; needObject(t29663); Value t29664 = get(t29663, NM(780), SITE(19045)); if (t29664.undef()) t29664 = Value(false); Value still13_18813 = t29664; Value t29665 = get(t29663, NM(1185), SITE(19046)); if (t29665.undef()) t29665 = Value(true); Value solid3_18814 = t29665; Value t29666 = get(t29663, NM(1186), SITE(19047)); if (t29666.undef()) t29666 = Value(true); Value others_18815 = t29666; 
const Value t29668 = listOf(({ const Value t29667 = f1891(a2_18810); truthy(t29667) ? t29667 : listed({Value(0.2), Value(0.15)}); })); Value w_18816 = element(t29668, 0.0); Value d_18817 = element(t29668, 1.0);
if (truthy(solid3_18814)) {
{
for (Walk t29669(({ const Value t29670 = L5_18809; invoke(t29670, NM(1187), SITE(19048), nullptr, uint32_t(0)); })); t29669.next();) { Value s2_18818 = t29669.now();
if ((({ Value t29673 = ({ const Value t29671[] = {Value((num(x_18811) - num(get(s2_18818, NM(7), SITE(19049)))))}; call(G.abs7_2170, undefined, t29671, uint32_t(1)); }); less(t29673, ({ Value t29672 = get(s2_18818, NM(4), SITE(19050)); add(t29672, Value((num(w_18816) * 0.8))); }), 0); }) && ({ Value t29676 = ({ const Value t29674[] = {Value((num(z_18812) - num(get(s2_18818, NM(493), SITE(19051)))))}; call(G.abs7_2170, undefined, t29674, uint32_t(1)); }); less(t29676, ({ Value t29675 = get(s2_18818, NM(550), SITE(19052)); add(t29675, Value((num(d_18817) * 0.8))); }), 0); }))) {
return s2_18818;
}
}
}
}
if (!truthy(others_18815)) {
return null;
}
for (Walk t29677(f1903(L5_18809)); t29677.next();) { Value b_18819 = t29677.now();
if ((((((!equal(get(b_18819, NM(60), SITE(19053)), a2_18810) && !truthy(({ const Value t29679 = still13_18813; !truthy(t29679) ? t29679 : Value(({ Value t29678 = get(get(b_18819, NM(60), SITE(19054)), NM(496), SITE(19055)); !equal(t29678, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_18819, NM(60), SITE(19056)), NM(1163), SITE(19057)), a2_18810)) && ({ Value t29680 = get(a2_18810, NM(1163), SITE(19058)); !equal(t29680, get(b_18819, NM(60), SITE(19059))); })) && !truthy(({ const Value t29681[] = {a2_18810, get(b_18819, NM(60), SITE(19060))}; call(G.own5_2182, undefined, t29681, uint32_t(2)); }))) && less(({ const Value t29682[] = {x_18811, z_18812, b_18819, get(get(b_18819, NM(60), SITE(19061)), NM(7), SITE(19062)), get(get(b_18819, NM(60), SITE(19063)), NM(493), SITE(19064)), ({ Value t29683 = add(w_18816, get(b_18819, NM(4), SITE(19065))); add(t29683, Value(G.AIR5_2181)); }), ({ Value t29684 = add(d_18817, get(b_18819, NM(550), SITE(19066))); add(t29684, Value(G.AIR5_2181)); })}; call(G.deep_2183, undefined, t29682, uint32_t(7)); }), Value(1.0), 0))) {
return b_18819;
}
}
return null;
}
// tone 70505
Value w1919(const Call& c) { (void)c;   const Value tint4_18915 = c.fn->held_()[0];  Value v_18922 = c[0]; 
return ({ const Value t29947[] = {add(TX(1788), ({ const Value t29950 = ({ const Value t29948 = v_18922; ({ const Value t29949[] = {Value(function(w1920, "", 1, {}, 2))}; invoke(t29948, NM(16), SITE(19291), t29949, uint32_t(1)); }); }); ({ const Value t29951[] = {TX(2)}; invoke(t29950, NM(17), SITE(19292), t29951, uint32_t(1)); }); }))}; call(tint4_18915, undefined, t29947, uint32_t(1)); });
}
// function 75439
Value w2012(const Call& c) { (void)c;   const Value stop2_20239 = c.fn->held_()[0];   
return ({ const Value t32498 = stop2_20239; invoke(t32498, NM(1330), SITE(21038), nullptr, uint32_t(0)); });
}
// function 76588
Value w2031(const Call& c) { (void)c;     Value a2_20356 = c[0]; Value b_20357 = c[1]; 
return (({ Value t32690 = element(b_20357, 0.0); less(t32690, add(element(a2_20356, 0.0), Value(0.001)), 1); }) ? b_20357 : a2_20356);
}
// function 79117
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20563 = c.fn->held_()[0]; const Value c2_20542 = c.fn->held_()[1]; const Value m3_20553 = c.fn->held_()[2]; const Value PX_20546 = c.fn->held_()[3]; const Value z_20552 = c.fn->held_()[4]; const Value PY_20547 = c.fn->held_()[5]; const Value world_20548 = c.fn->held_()[6];  Value X_20732 = c[0]; Value t_20733 = c[1]; Value i_20734 = c[2]; 
double l_20735 = (0.25 + (0.9 * Jpow(num(({ const Value t33601[] = {sd_20563, Value(1052.0), i_20734}; call(G.hash_268, undefined, t33601, uint32_t(3)); })), 2.0))); double g_20736 = (num(({ const Value t33602[] = {sd_20563, Value(1053.0), i_20734}; call(G.hash_268, undefined, t33602, uint32_t(3)); })) - 0.5); const Value t33603 = listOf(f2083(X_20732, Value((num(t_20733) - 0.2)), PX_20546, z_20552, m3_20553, PY_20547, world_20548)); Value x_20737 = element(t33603, 0.0); Value y_20738 = element(t33603, 1.0);
(void)({ const Value t33604 = c2_20542; ({ const Value t33605[] = {x_20737, y_20738}; invoke(t33604, NM(326), SITE(21568), t33605, uint32_t(2)); }); });
(void)({ const Value t33606 = c2_20542; ({ const Value t33607[] = {add(x_20737, Value(((g_20736 * 0.9) * num(m3_20553)))), add(y_20738, Value(((l_20735 * 0.4) * num(m3_20553)))), add(x_20737, Value((((g_20736 * 0.6) * l_20735) * num(m3_20553)))), add(y_20738, Value((l_20735 * num(m3_20553))))}; invoke(t33606, NM(327), SITE(21569), t33607, uint32_t(4)); }); });
if (truthy(double(i32(num(i_20734)) & i32(1.0)))) {
{
(void)({ const Value t33608 = c2_20542; ({ const Value t33609[] = {add(x_20737, Value(((g_20736 * 0.5) * num(m3_20553)))), add(y_20738, Value(((l_20735 * 0.35) * num(m3_20553))))}; invoke(t33608, NM(326), SITE(21570), t33609, uint32_t(2)); }); });
(void)({ const Value t33610 = c2_20542; ({ const Value t33611[] = {add(x_20737, Value((((g_20736 * 0.5) - 0.22) * num(m3_20553)))), add(y_20738, Value(((l_20735 * 0.75) * num(m3_20553))))}; invoke(t33610, NM(276), SITE(21571), t33611, uint32_t(2)); }); });
}
}
return undefined;
}
// bare6 79237
Value f2101(Value p_20860, Value x_20861, Value y_20862, Value k_20863, double d_20864, double g_20865, Value c2_20773) { 
double w_20866 = (((0.8 + (1.7 * num(get(p_20860, NM(632), SITE(21676))))) * num(k_20863)) * g_20865); double h4_20867 = (w_20866 * 0.2);
(void)({ const Value t33767 = c2_20773; ({ const Value t33768[] = {Value((num(x_20861) - w_20866)), add(y_20862, Value(d_20864))}; invoke(t33767, NM(326), SITE(21677), t33768, uint32_t(2)); }); });
(void)({ const Value t33769 = c2_20773; ({ const Value t33770[] = {Value((num(x_20861) - (w_20866 * 0.5))), Value((num(add(y_20862, Value(d_20864))) - h4_20867))}; invoke(t33769, NM(276), SITE(21678), t33770, uint32_t(2)); }); });
(void)({ const Value t33771 = c2_20773; ({ const Value t33772[] = {add(x_20861, Value((w_20866 * 0.2))), Value((num(add(y_20862, Value(d_20864))) - (h4_20867 * 0.8)))}; invoke(t33771, NM(276), SITE(21679), t33772, uint32_t(2)); }); });
(void)({ const Value t33773 = c2_20773; ({ const Value t33774[] = {add(x_20861, Value((w_20866 * 0.95))), Value((num(add(y_20862, Value(d_20864))) - (h4_20867 * 0.1)))}; invoke(t33773, NM(276), SITE(21680), t33774, uint32_t(2)); }); });
(void)({ const Value t33775 = c2_20773; ({ const Value t33776[] = {add(x_20861, Value((w_20866 * 0.5))), add(add(y_20862, Value(d_20864)), Value((h4_20867 * 0.8)))}; invoke(t33775, NM(276), SITE(21681), t33776, uint32_t(2)); }); });
(void)({ const Value t33777 = c2_20773; ({ const Value t33778[] = {Value((num(x_20861) - (w_20866 * 0.35))), add(add(y_20862, Value(d_20864)), Value(h4_20867))}; invoke(t33777, NM(276), SITE(21682), t33778, uint32_t(2)); }); });
(void)({ const Value t33779 = c2_20773; invoke(t33779, NM(277), SITE(21683), nullptr, uint32_t(0)); });
return undefined;
}
// light5 79913
Value f2149(Value q2_21192, Value mixc18_21154, Value L5_21155) { 
return ({ const Value t34365[] = {get(L5_21155, NM(49), SITE(22141)), ({ const Value t34366 = L5_21155; ({ const Value t34367[] = {q2_21192}; invoke(t34366, NM(193), SITE(22142), t34367, uint32_t(1)); }); }), Value(0.75)}; call(mixc18_21154, undefined, t34365, uint32_t(3)); });
}
// strong 79915
double f2152(Value p_21195) { 
return (0.36 + (0.64 * num(p_21195)));
}
// glint 81100
Value f2253(Value K2_21962, Value x_21963, double y_21964, double m3_21965, Value a2_21966) { 
const Value t35680 = K2_21962; needObject(t35680); Value c2_21967 = get(t35680, NM(186), SITE(22733)); Value css12_21968 = get(t35680, NM(555), SITE(22734)); Value LAMP11_21969 = get(t35680, NM(1443), SITE(22735)); Value WHITE36_21970 = get(t35680, NM(1225), SITE(22736)); double dim15_21971 = (1.0 - (0.6 * num(({ const Value t35681 = get(K2_21962, NM(1444), SITE(22737)); truthy(t35681) ? t35681 : Value(0.0); })))); double r4_21972 = ((1.5 * m3_21965) * (0.6 + (0.4 * dim15_21971))); Value g_21973 = ({ const Value t35682 = c2_21967; ({ const Value t35683[] = {x_21963, Value(y_21964), Value(0.0), x_21963, Value(y_21964), Value(r4_21972)}; invoke(t35682, NM(44), SITE(22738), t35683, uint32_t(6)); }); });
(void)({ const Value t35684 = g_21973; ({ const Value t35685[] = {Value(0.0), ({ const Value t35686[] = {WHITE36_21970, Value((0.95 * num(a2_21966)))}; call(css12_21968, undefined, t35686, uint32_t(2)); })}; invoke(t35684, NM(45), SITE(22739), t35685, uint32_t(2)); }); });
(void)({ const Value t35687 = g_21973; ({ const Value t35688[] = {Value(0.14), ({ const Value t35689[] = {LAMP11_21969, Value(((0.6 * num(a2_21966)) * dim15_21971))}; call(css12_21968, undefined, t35689, uint32_t(2)); })}; invoke(t35687, NM(45), SITE(22740), t35688, uint32_t(2)); }); });
(void)({ const Value t35690 = g_21973; ({ const Value t35691[] = {Value(0.5), ({ const Value t35692[] = {LAMP11_21969, Value(((0.12 * num(a2_21966)) * dim15_21971))}; call(css12_21968, undefined, t35692, uint32_t(2)); })}; invoke(t35690, NM(45), SITE(22741), t35691, uint32_t(2)); }); });
(void)({ const Value t35693 = g_21973; ({ const Value t35694[] = {Value(1.0), ({ const Value t35695[] = {LAMP11_21969, Value(0.0)}; call(css12_21968, undefined, t35695, uint32_t(2)); })}; invoke(t35693, NM(45), SITE(22742), t35694, uint32_t(2)); }); });
(void)({ const Value t35696 = g_21973; set(c2_21967, NM(27), t35696, SITE(22743)); t35696; });
(void)({ const Value t35697 = c2_21967; ({ const Value t35698[] = {Value((num(x_21963) - r4_21972)), Value((y_21964 - r4_21972)), Value((2.0 * r4_21972)), Value((2.0 * r4_21972))}; invoke(t35697, NM(46), SITE(22744), t35698, uint32_t(4)); }); });
return undefined;
}
// function 83441
Value w2340(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38621 = c2_22022->v; invoke(t38621, NM(204), SITE(24589), nullptr, uint32_t(0)); });
}
// face7 85010
Value f2459(Value q2_23883, Box* f3_22043, Box* dz_22035, Box* X0_22158, Box* X1_22159, Box* along4_22254, Box* smear_22124, Box* L5_22080, Value world_22024, Box* RG_22036, Box* frost_22113, Box* PX_22058, Box* PY_22059, Box* c2_22022, Box* LEAFS2_22108, Box* ground8_22116, Value box11_22023, Value h4_22028, Box* line10_22119, Box* white2_22074, Box* snowy7_22112, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* inTunnel_22140, Box* right2_22057, Box* land2_22040, Box* v_22032, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* pale2_22118, Box* here3_22050, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* dry6_22114, Box* rock3_22117, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; 
Value z_23884 = add(f2615(Value((num(({ Value t41092 = get(q2_23883, NM(60), SITE(26028)); add(t41092, get(q2_23883, NM(129), SITE(26029))); })) / 2.0)), world_22024), Value(2.3)); double m3_23885 = (num(f3_22043->v) / num(add(z_23884, dz_22035->v))); double a2_23886 = ({ Value t41093 = get(q2_23883, NM(60), SITE(26030)); Jmax(num(t41093), (num(X0_22158->v) - 6.0)); }); double b_23887 = ({ Value t41094 = get(q2_23883, NM(129), SITE(26031)); Jmin(num(t41094), num(add(X1_22159->v, Value(6.0)))); }); Value XS_23888 = f2458(Value(a2_23886), Value(b_23887), Value(1.3)); double nn_23889 = (num(lengthOf(XS_23888, SITE(26032))) - 1.0); double blur3_23890 = (num(smear_22124->v) * m3_23885); double crisp_23891 = (1.0 - num(({ const Value t41095[] = {Value((blur3_23890 / 26.0))}; call(G.clamp4_264, undefined, t41095, uint32_t(1)); }))); Value r4_23892 = ({ const Value t41096 = L5_22080->v; ({ const Value t41097[] = {({ const Value t41099 = ({ const Value t41098[] = {get(get(world_22024, NM(104), SITE(26033)), NM(80), SITE(26034)), get(q2_23883, NM(83), SITE(26035))}; call(G.soilOf2_2518, undefined, t41098, uint32_t(2)); }); truthy(t41099) ? t41099 : get(element(RG_22036->v, get(q2_23883, NM(83), SITE(26036))), NM(619), SITE(26037)); })}; invoke(t41096, NM(193), SITE(26038), t41097, uint32_t(1)); }); }); Value col_23893 = f2588(r4_23892, Value(0.3), snowy7_22112, white2_22074); Value top3_23895 = Value(function(w2461, "top3", 1, {q2_23883, world_22024}, 2)); Value pts3_23896 = Value(array());
for (Walk t41100(XS_23888); t41100.next();) { Value X_23901 = t41100.now();
{
(void)({ const Value t41101 = pts3_23896; ({ const Value t41102[] = {listed({f2571(X_23901, z_23884, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(({ const Value t41103 = world_22024; ({ const Value t41104[] = {X_23901}; invoke(t41103, NM(42), SITE(26039), t41104, uint32_t(1)); }); }), z_23884, yh_22055, H0_22052, f3_22043, dz_22035)), Value((f2461(X_23901, q2_23883, world_22024) * m3_23885)), X_23901})}; invoke(t41101, NM(2), SITE(26040), t41102, uint32_t(1)); }); });
}
}
(void)({ const Value t41105 = c2_22022->v; invoke(t41105, NM(119), SITE(26041), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_22036->v, get(q2_23883, NM(83), SITE(26042))), NM(1387), SITE(26043)))) {
{ double i_23902 = std::floor((a2_23886 / 3.1));
for (; (i_23902 < (b_23887 / 3.1)); (i_23902 = (i_23902 + 1.0))) {
{
Value R6_23903 = ({ const Value t41107[] = {get(world_22024, NM(492), SITE(26044)), Value(999.0), Value(i_23902)}; call(G.hash_268, undefined, t41107, uint32_t(3)); });
if (less(R6_23903, Value(0.5), 1)) {
continue;
}
double X_23904 = (({ double t41108 = i_23902; (t41108 + (2.0 * num(R6_23903))); }) * 3.1); Value x_23905 = f2571(Value(X_23904), z_23884, carX_22053, s2_22045, f3_22043, dz_22035); double y_23906 = ({ double t41113 = ({ double t41111 = f2572(({ const Value t41109 = world_22024; ({ const Value t41110[] = {Value(X_23904)}; invoke(t41109, NM(42), SITE(26045), t41110, uint32_t(1)); }); }), z_23884, yh_22055, H0_22052, f3_22043, dz_22035); (t41111 - (f2461(Value(X_23904), q2_23883, world_22024) * m3_23885)); }); (t41113 + (({ double t41112 = (0.1 + (0.22 * num(R6_23903))); (t41112 * (0.7 + (2.0 * num(R6_23903)))); }) * m3_23885)); });
(void)({ const Value t41114[] = {c2_22022->v, ({ Value t41116 = ({ Value t41115 = G.SHAPES2_2661; element(t41115, (truthy(get(element(RG_22036->v, get(q2_23883, NM(83), SITE(26047))), NM(744), SITE(26048))) ? (truthy(get(G.SHAPES2_2661, NM(1572), SITE(26046))) ? TX(26) : TX(2014)) : TX(24))); }); element(t41116, double(i32(i_23902) & i32(3.0))); }), x_23905, Value(y_23906), Value(((0.7 + (2.0 * num(R6_23903))) * m3_23885)), Value((1.0 + (blur3_23890 / 40.0)))}; call(G.poly_2672, undefined, t41114, uint32_t(6)); });
}
} }
}
(void)({ Value t41122 = c2_22022->v; ({ const Value t41121 = ({ const Value t41117[] = {f2588(({ const Value t41118 = L5_22080->v; ({ const Value t41119[] = {element(LEAFS2_22108->v, (truthy(({ const Value t41120 = get(element(RG_22036->v, get(q2_23883, NM(83), SITE(26049))), NM(744), SITE(26050)); !truthy(t41120) ? t41120 : get(LEAFS2_22108->v, NM(1572), SITE(26051)); })) ? TX(26) : TX(24)))}; invoke(t41118, NM(193), SITE(26052), t41119, uint32_t(1)); }); }), Value(0.92), snowy7_22112, white2_22074)}; call(G.css2_2554, undefined, t41117, uint32_t(1)); }); set(t41122, NM(27), t41121, SITE(26053)); t41121; }); });
(void)({ const Value t41123 = c2_22022->v; invoke(t41123, NM(204), SITE(26054), nullptr, uint32_t(0)); });
(void)({ const Value t41124 = c2_22022->v; invoke(t41124, NM(119), SITE(26055), nullptr, uint32_t(0)); });
(void)({ const Value t41125 = pts3_23896; ({ const Value t41126[] = {Value(function(w2462, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; invoke(t41125, NM(21), SITE(26056), t41126, uint32_t(1)); }); });
{ double i_23909 = nn_23889;
for (; (i_23909 >= 0.0); (i_23909 = (i_23909 - 1.0))) {
(void)({ const Value t41128 = c2_22022->v; ({ const Value t41129[] = {element(element(pts3_23896, i_23909), 0.0), add(element(element(pts3_23896, i_23909), 1.0), Value(2.0))}; invoke(t41128, NM(276), SITE(26057), t41129, uint32_t(2)); }); });
} }
(void)({ const Value t41130 = c2_22022->v; invoke(t41130, NM(277), SITE(26058), nullptr, uint32_t(0)); });
(void)({ Value t41133 = c2_22022->v; ({ const Value t41132 = ({ const Value t41131[] = {col_23893}; call(G.css2_2554, undefined, t41131, uint32_t(1)); }); set(t41133, NM(27), t41132, SITE(26059)); t41132; }); });
(void)({ const Value t41134[] = {Value(function(w2463, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.row_1084, undefined, t41134, uint32_t(1)); });
Value sno_23897 = ({ const Value t41135[] = {get(L5_22080->v, NM(104), SITE(26060)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41136 = (0.2 + (0.16 * num(get(L5_22080->v, NM(606), SITE(26061))))); (t41136 + (0.64 * num(get(L5_22080->v, NM(576), SITE(26062))))); }))}; call(G.mixc3_2555, undefined, t41135, uint32_t(3)); });
(void)({ const Value t41137 = c2_22022->v; invoke(t41137, NM(35), SITE(26063), nullptr, uint32_t(0)); });
(void)({ const Value t41138 = c2_22022->v; invoke(t41138, NM(121), SITE(26064), nullptr, uint32_t(0)); });
(void)({ Value t41139 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); f2064(t41139, q2_23883, made(SHAPE(483), {pts3_23896, z_23884, Value(m3_23885), Value(a2_23886), Value(b_23887), top3_23895, col_23893, ground8_22116->v, sno_23897, Value(crisp_23891), Value(blur3_23890)})); });
if (truthy(({ const Value t41140 = get(q2_23883, NM(1392), SITE(26065)); !truthy(t41140) ? t41140 : Value((crisp_23891 > 0.15)); }))) {
{
Value na_23910 = ({ const Value t41141[] = {get(q2_23883, NM(60), SITE(26066)), get(q2_23883, NM(129), SITE(26067)), Value(0.28)}; call(G.mix3_265, undefined, t41141, uint32_t(3)); }); Value nb_23911 = ({ const Value t41142[] = {get(q2_23883, NM(60), SITE(26068)), get(q2_23883, NM(129), SITE(26069)), Value((0.28 + (0.3 * num(({ const Value t41143[] = {get(q2_23883, NM(495), SITE(26070)), Value(5.0)}; call(G.hash_268, undefined, t41143, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t41142, uint32_t(3)); });
(void)({ const Value t41144 = c2_22022->v; invoke(t41144, NM(119), SITE(26071), nullptr, uint32_t(0)); });
(void)({ const Value t41145 = c2_22022->v; ({ const Value t41146[] = {f2571(na_23910, z_23884, carX_22053, s2_22045, f3_22043, dz_22035), Value(0.0)}; invoke(t41145, NM(326), SITE(26072), t41146, uint32_t(2)); }); });
{ double X_23914 = Jmax(num(na_23910), a2_23886);
for (; (X_23914 < Jmin(num(nb_23911), b_23887)); (void)(X_23914 = (X_23914 + 0.8))) {
for (Walk t41148(listed({Value((-1.0)), Value(1.0)})); t41148.next();) { Value d_23915 = t41148.now();
{
double y02_23916 = f2572(({ const Value t41149 = world_22024; ({ const Value t41150[] = {Value(X_23914)}; invoke(t41149, NM(42), SITE(26073), t41150, uint32_t(1)); }); }), z_23884, yh_22055, H0_22052, f3_22043, dz_22035);
(void)({ const Value t41151 = c2_22022->v; ({ const Value t41152[] = {f2571(Value(X_23914), z_23884, carX_22053, s2_22045, f3_22043, dz_22035), Value(y02_23916)}; invoke(t41151, NM(326), SITE(26074), t41152, uint32_t(2)); }); });
(void)({ const Value t41153 = c2_22022->v; ({ const Value t41154[] = {f2571(Value(({ double t41155 = X_23914; (t41155 + (num(d_23915) * 6.0)); })), z_23884, carX_22053, s2_22045, f3_22043, dz_22035), Value((y02_23916 - (9.0 * m3_23885)))}; invoke(t41153, NM(276), SITE(26075), t41154, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41156 = c2_22022->v; invoke(t41156, NM(35), SITE(26076), nullptr, uint32_t(0)); });
Value xa_23912 = f2571(na_23910, z_23884, carX_22053, s2_22045, f3_22043, dz_22035); Value xb_23913 = f2571(nb_23911, z_23884, carX_22053, s2_22045, f3_22043, dz_22035);
(void)({ const Value t41157 = c2_22022->v; invoke(t41157, NM(119), SITE(26077), nullptr, uint32_t(0)); });
(void)({ const Value t41158 = c2_22022->v; ({ const Value t41159[] = {xa_23912, get(box11_22023, NM(8), SITE(26078)), Value((num(xb_23913) - num(xa_23912))), h4_22028}; invoke(t41158, NM(120), SITE(26079), t41159, uint32_t(4)); }); });
(void)({ const Value t41160 = c2_22022->v; invoke(t41160, NM(121), SITE(26080), nullptr, uint32_t(0)); });
(void)({ const Value t41161 = c2_22022->v; invoke(t41161, NM(119), SITE(26081), nullptr, uint32_t(0)); });
{ double X_23917 = std::floor((Jmax(num(na_23910), a2_23886) - 7.0));
for (; (X_23917 < (Jmin(num(nb_23911), b_23887) + 7.0)); (void)(X_23917 = (X_23917 + 0.9))) {
for (Walk t41163(listed({Value((-1.0)), Value(1.0)})); t41163.next();) { Value d_23918 = t41163.now();
{
double y02_23919 = (f2572(({ const Value t41164 = world_22024; ({ const Value t41165[] = {Value(X_23917)}; invoke(t41164, NM(42), SITE(26082), t41165, uint32_t(1)); }); }), z_23884, yh_22055, H0_22052, f3_22043, dz_22035) - (0.3 * m3_23885));
(void)({ const Value t41166 = c2_22022->v; ({ const Value t41167[] = {f2571(Value(X_23917), z_23884, carX_22053, s2_22045, f3_22043, dz_22035), Value(y02_23919)}; invoke(t41166, NM(326), SITE(26083), t41167, uint32_t(2)); }); });
(void)({ const Value t41168 = c2_22022->v; ({ const Value t41169[] = {f2571(Value(({ double t41170 = X_23917; (t41170 + (num(d_23918) * 7.0)); })), z_23884, carX_22053, s2_22045, f3_22043, dz_22035), Value((y02_23919 - (11.0 * m3_23885)))}; invoke(t41168, NM(276), SITE(26084), t41169, uint32_t(2)); }); });
}
}
} }
(void)({ Value t41174 = c2_22022->v; ({ const Value t41173 = ({ const Value t41171[] = {({ const Value t41172[] = {line10_22119->v, G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t41172, uint32_t(3)); }), Value((0.26 * crisp_23891))}; call(G.css2_2554, undefined, t41171, uint32_t(2)); }); set(t41174, NM(289), t41173, SITE(26085)); t41173; }); });
(void)({ const double t41175 = 0.7; set(c2_22022->v, NM(290), Value(t41175), SITE(26086)); t41175; });
(void)({ const Value t41176 = c2_22022->v; invoke(t41176, NM(291), SITE(26087), nullptr, uint32_t(0)); });
(void)({ const Value t41177 = c2_22022->v; invoke(t41177, NM(40), SITE(26088), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41178 = c2_22022->v; invoke(t41178, NM(40), SITE(26089), nullptr, uint32_t(0)); });
if (less(white2_22074->v, Value(0.4), 1)) {
{
(void)({ const Value t41179 = c2_22022->v; invoke(t41179, NM(119), SITE(26090), nullptr, uint32_t(0)); });
(void)({ const Value t41180 = pts3_23896; ({ const Value t41181[] = {Value(function(w2464, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; invoke(t41180, NM(21), SITE(26091), t41181, uint32_t(1)); }); });
(void)({ const Value t41182 = TX(225); set(c2_22022->v, NM(303), t41182, SITE(26092)); t41182; });
(void)({ Value t41187 = c2_22022->v; ({ const Value t41186 = ({ const Value t41183[] = {({ const Value t41184[] = {get(L5_22080->v, NM(104), SITE(26093)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41185 = (0.2 + (0.16 * num(get(L5_22080->v, NM(606), SITE(26094))))); (t41185 + (0.64 * num(get(L5_22080->v, NM(576), SITE(26095))))); }))}; call(G.mixc3_2555, undefined, t41184, uint32_t(3)); })}; call(G.css2_2554, undefined, t41183, uint32_t(1)); }); set(t41187, NM(289), t41186, SITE(26096)); t41186; }); });
(void)({ Value t41189 = c2_22022->v; ({ const double t41188 = ((0.95 * m3_23885) * num(white2_22074->v)); set(t41189, NM(290), Value(t41188), SITE(26097)); t41188; }); });
(void)({ const Value t41190 = c2_22022->v; invoke(t41190, NM(291), SITE(26098), nullptr, uint32_t(0)); });
(void)({ const Value t41191 = TX(1789); set(c2_22022->v, NM(303), t41191, SITE(26099)); t41191; });
}
}
if ((crisp_23891 > 0.02)) {
{
Value dry7_23922 = ({ const Value t41192 = get(element(RG_22036->v, get(q2_23883, NM(83), SITE(26100))), NM(744), SITE(26101)); truthy(t41192) ? t41192 : get(element(RG_22036->v, get(q2_23883, NM(83), SITE(26102))), NM(1387), SITE(26103)); });
for (Walk t41193(listed({listed({Value(0.0), ({ const Value t41195[] = {ground8_22116->v, G.BLACK8_2634, Value(0.16)}; call(G.mixc3_2555, undefined, t41195, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t41196[] = {ground8_22116->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L5_22080->v, NM(576), SITE(26104)))))}; call(G.mixc3_2555, undefined, t41196, uint32_t(3)); }), Value(1.0)})})); t41193.next();) { const Value t41194 = listOf(t41193.now()); Value k2_23923 = element(t41194, 0.0); Value tint4_23924 = element(t41194, 1.0); Value al_23925 = element(t41194, 2.0);
{
(void)({ const Value t41197 = c2_22022->v; invoke(t41197, NM(119), SITE(26105), nullptr, uint32_t(0)); });
{ double i_23926 = std::floor((a2_23886 / 0.7));
for (; (i_23926 < (b_23887 / 0.7)); (i_23926 = (i_23926 + 1.0))) {
{
Value R6_23927 = ({ const Value t41199[] = {get(world_22024, NM(492), SITE(26106)), Value(1003.0), Value(i_23926)}; call(G.hash_268, undefined, t41199, uint32_t(3)); });
if ((less(R6_23927, Value((truthy(dry7_23922) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_23926) & i32(1.0))), k2_23923))) {
continue;
}
double X_23928 = (num(({ double t41201 = i_23926; add(Value(t41201), ({ const Value t41200[] = {get(world_22024, NM(492), SITE(26107)), Value(1004.0), Value(i_23926)}; call(G.hash_268, undefined, t41200, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_23928), add(get(q2_23883, NM(60), SITE(26108)), Value(1.0)), 0) || (X_23928 > (num(get(q2_23883, NM(129), SITE(26109))) - 1.0)))) {
continue;
}
Value x_23929 = f2571(Value(X_23928), z_23884, carX_22053, s2_22045, f3_22043, dz_22035); double y_23930 = (({ double t41204 = f2572(({ const Value t41202 = world_22024; ({ const Value t41203[] = {Value(X_23928)}; invoke(t41202, NM(42), SITE(26110), t41203, uint32_t(1)); }); }), z_23884, yh_22055, H0_22052, f3_22043, dz_22035); (t41204 - (f2461(Value(X_23928), q2_23883, world_22024) * m3_23885)); }) + 1.6); double H_3_23931 = ((0.16 + ({ double t41205 = (0.5 * num(R6_23927)); (t41205 * (truthy(dry7_23922) ? 0.8 : 1.0)); })) * m3_23885); double W9_23932 = (((0.16 + (0.3 * num(({ const Value t41206[] = {get(world_22024, NM(492), SITE(26111)), Value(1005.0), Value(i_23926)}; call(G.hash_268, undefined, t41206, uint32_t(3)); })))) * m3_23885) + (blur3_23890 * 0.3));
(void)({ const Value t41207 = c2_22022->v; ({ const Value t41208[] = {Value((num(x_23929) - W9_23932)), Value(y_23930)}; invoke(t41207, NM(326), SITE(26112), t41208, uint32_t(2)); }); });
(void)({ const Value t41209 = c2_22022->v; ({ const Value t41210[] = {Value((num(x_23929) - (W9_23932 * 0.55))), Value((y_23930 - (H_3_23931 * 0.55)))}; invoke(t41209, NM(276), SITE(26113), t41210, uint32_t(2)); }); });
(void)({ const Value t41211 = c2_22022->v; ({ const Value t41212[] = {Value((num(x_23929) - (W9_23932 * 0.3))), Value((y_23930 - (H_3_23931 * 0.3)))}; invoke(t41211, NM(276), SITE(26114), t41212, uint32_t(2)); }); });
(void)({ const Value t41213 = c2_22022->v; ({ const Value t41214[] = {add(x_23929, Value((W9_23932 * 0.08))), Value((y_23930 - H_3_23931))}; invoke(t41213, NM(276), SITE(26115), t41214, uint32_t(2)); }); });
(void)({ const Value t41215 = c2_22022->v; ({ const Value t41216[] = {add(x_23929, Value((W9_23932 * 0.3))), Value((y_23930 - (H_3_23931 * 0.42)))}; invoke(t41215, NM(276), SITE(26116), t41216, uint32_t(2)); }); });
(void)({ const Value t41217 = c2_22022->v; ({ const Value t41218[] = {add(x_23929, Value((W9_23932 * 0.7))), Value((y_23930 - (H_3_23931 * 0.62)))}; invoke(t41217, NM(276), SITE(26117), t41218, uint32_t(2)); }); });
(void)({ const Value t41219 = c2_22022->v; ({ const Value t41220[] = {add(x_23929, Value(W9_23932)), Value(y_23930)}; invoke(t41219, NM(276), SITE(26118), t41220, uint32_t(2)); }); });
}
} }
(void)({ Value t41223 = c2_22022->v; ({ const Value t41222 = ({ const Value t41221[] = {tint4_23924, al_23925}; call(G.css2_2554, undefined, t41221, uint32_t(2)); }); set(t41223, NM(27), t41222, SITE(26119)); t41222; }); });
(void)({ const Value t41224 = c2_22022->v; invoke(t41224, NM(204), SITE(26120), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t41225 = c2_22022->v; invoke(t41225, NM(119), SITE(26121), nullptr, uint32_t(0)); });
{ double i_23933 = std::floor((a2_23886 / 1.7));
for (; (i_23933 < (b_23887 / 1.7)); (i_23933 = (i_23933 + 1.0))) {
{
Value R6_23934 = ({ const Value t41227[] = {get(world_22024, NM(492), SITE(26122)), Value(1001.0), Value(i_23933)}; call(G.hash_268, undefined, t41227, uint32_t(3)); });
if (less(R6_23934, Value(0.4), 1)) {
continue;
}
double X_23935 = (({ double t41228 = i_23933; (t41228 + (num(R6_23934) / 0.4)); }) * 1.7); Value x_23936 = f2571(Value(X_23935), Value((num(z_23884) - 0.8)), carX_22053, s2_22045, f3_22043, dz_22035); double y_23937 = ({ Value t41231 = ({ const Value t41229 = world_22024; ({ const Value t41230[] = {Value(X_23935)}; invoke(t41229, NM(42), SITE(26123), t41230, uint32_t(1)); }); }); f2572(t41231, Value((num(z_23884) - 0.8)), yh_22055, H0_22052, f3_22043, dz_22035); }); double u_23938 = ((0.2 + (0.9 * num(R6_23934))) * m3_23885);
(void)({ const Value t41232 = c2_22022->v; ({ const Value t41233[] = {Value((num(x_23936) - u_23938)), Value(y_23937)}; invoke(t41232, NM(326), SITE(26124), t41233, uint32_t(2)); }); });
(void)({ const Value t41234 = c2_22022->v; ({ const Value t41235[] = {Value((num(x_23936) - (u_23938 * 0.6))), Value((y_23937 - (u_23938 * 0.8)))}; invoke(t41234, NM(276), SITE(26125), t41235, uint32_t(2)); }); });
(void)({ const Value t41236 = c2_22022->v; ({ const Value t41237[] = {add(x_23936, Value((u_23938 * 0.4))), Value((y_23937 - (u_23938 * 0.9)))}; invoke(t41236, NM(276), SITE(26126), t41237, uint32_t(2)); }); });
(void)({ const Value t41238 = c2_22022->v; ({ const Value t41239[] = {add(add(x_23936, Value(u_23938)), Value((blur3_23890 * 0.2))), Value(y_23937)}; invoke(t41238, NM(276), SITE(26127), t41239, uint32_t(2)); }); });
}
} }
(void)({ Value t41243 = c2_22022->v; ({ const Value t41242 = ({ const Value t41240[] = {({ const Value t41241[] = {col_23893, G.BLACK8_2634, Value(0.24)}; call(G.mixc3_2555, undefined, t41241, uint32_t(3)); })}; call(G.css2_2554, undefined, t41240, uint32_t(1)); }); set(t41243, NM(27), t41242, SITE(26128)); t41242; }); });
(void)({ const Value t41244 = c2_22022->v; invoke(t41244, NM(204), SITE(26129), nullptr, uint32_t(0)); });
(void)({ const Value t41245 = c2_22022->v; invoke(t41245, NM(35), SITE(26130), nullptr, uint32_t(0)); });
(void)({ const Value t41246 = c2_22022->v; ({ const Value t41247[] = {Value(((-0.05) * m3_23885)), Value(((-0.07) * m3_23885))}; invoke(t41246, NM(187), SITE(26131), t41247, uint32_t(2)); }); });
(void)({ const Value t41248 = c2_22022->v; invoke(t41248, NM(121), SITE(26132), nullptr, uint32_t(0)); });
(void)({ Value t41252 = c2_22022->v; ({ const Value t41251 = ({ const Value t41249[] = {({ const Value t41250[] = {col_23893, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L5_22080->v, NM(576), SITE(26133)))))}; call(G.mixc3_2555, undefined, t41250, uint32_t(3)); })}; call(G.css2_2554, undefined, t41249, uint32_t(1)); }); set(t41252, NM(27), t41251, SITE(26134)); t41251; }); });
(void)({ const Value t41253 = c2_22022->v; invoke(t41253, NM(204), SITE(26135), nullptr, uint32_t(0)); });
(void)({ const Value t41254 = c2_22022->v; invoke(t41254, NM(40), SITE(26136), nullptr, uint32_t(0)); });
return undefined;
}
// function 85686
Value w2508(const Call& c) { (void)c;   const Value X_24172 = c.fn->held_()[0];  Value i_24177 = c[0]; 
return Value((((equal(get(i_24177, NM(83), SITE(26459)), TX(495)) || equal(get(i_24177, NM(83), SITE(26460)), TX(62))) && less(X_24172, get(i_24177, NM(103), SITE(26461)), 1)) && less(X_24172, get(i_24177, NM(101), SITE(26462)), 0)));
}
// picnic2 85881
Value f2519(double x_24272, Value y_24273, Value a2_24274, Box* c2_22022) { Globals& G = *now_; 
(void)({ Value t42145 = c2_22022->v; ({ const Value t42144 = ({ const Value t42143[] = {G.WHITE10_2631, a2_24274}; call(G.css2_2554, undefined, t42143, uint32_t(2)); }); set(t42145, NM(289), t42144, SITE(26664)); t42144; }); });
(void)({ const double t42146 = 1.2; set(c2_22022->v, NM(290), Value(t42146), SITE(26665)); t42146; });
(void)({ const Value t42147 = c2_22022->v; invoke(t42147, NM(119), SITE(26666), nullptr, uint32_t(0)); });
(void)({ const Value t42148 = c2_22022->v; ({ const Value t42149[] = {Value((x_24272 - 4.0)), Value((num(y_24273) - 2.0))}; invoke(t42148, NM(326), SITE(26667), t42149, uint32_t(2)); }); });
(void)({ const Value t42150 = c2_22022->v; ({ const Value t42151[] = {Value((x_24272 + 4.0)), Value((num(y_24273) - 2.0))}; invoke(t42150, NM(276), SITE(26668), t42151, uint32_t(2)); }); });
(void)({ const Value t42152 = c2_22022->v; ({ const Value t42153[] = {Value((x_24272 - 6.0)), add(y_24273, Value(1.4))}; invoke(t42152, NM(326), SITE(26669), t42153, uint32_t(2)); }); });
(void)({ const Value t42154 = c2_22022->v; ({ const Value t42155[] = {Value((x_24272 + 6.0)), add(y_24273, Value(1.4))}; invoke(t42154, NM(276), SITE(26670), t42155, uint32_t(2)); }); });
(void)({ const Value t42156 = c2_22022->v; ({ const Value t42157[] = {Value((x_24272 - 2.4)), Value((num(y_24273) - 2.0))}; invoke(t42156, NM(326), SITE(26671), t42157, uint32_t(2)); }); });
(void)({ const Value t42158 = c2_22022->v; ({ const Value t42159[] = {Value((x_24272 - 4.4)), add(y_24273, Value(5.0))}; invoke(t42158, NM(276), SITE(26672), t42159, uint32_t(2)); }); });
(void)({ const Value t42160 = c2_22022->v; ({ const Value t42161[] = {Value((x_24272 + 2.4)), Value((num(y_24273) - 2.0))}; invoke(t42160, NM(326), SITE(26673), t42161, uint32_t(2)); }); });
(void)({ const Value t42162 = c2_22022->v; ({ const Value t42163[] = {Value((x_24272 + 4.4)), add(y_24273, Value(5.0))}; invoke(t42162, NM(276), SITE(26674), t42163, uint32_t(2)); }); });
(void)({ const Value t42164 = c2_22022->v; invoke(t42164, NM(291), SITE(26675), nullptr, uint32_t(0)); });
return undefined;
}
// function 85998
Value w2529(const Call& c) { (void)c;   Box* o_24337 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24338 = c.fn->held_()[1]; const Value H7_24339 = c.fn->held_()[2]; const Value beam2_24340 = c.fn->held_()[3]; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22024 = c.fn->held_()[6]; Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22029 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_22088 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* LIT6_22165 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* facing_22067 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st6_22025 = c.fn->held_()[26]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value box11_22023 = c.fn->held_()[33]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[88].b);   
return f2530(o_24337->v, z_24338, H7_24339, beam2_24340, f3_22043, dz_22035, world_22024, tone3_22123, L5_22080, airy2_22121, pale2_22118, time_22037, c2_22022, PX_22058, PY_22059, mo_22029, need3_22088, LIT6_22165, near15_22174, carX_22053, s2_22045, yh_22055, H0_22052, facing_22067, sunX_22064, w_22027, st6_22025, keep4_22134, big4_22127, turn8_22039, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130);
}
// function 81927
Value w2573(const Call& c) { Globals& G = *now_; (void)c;     Value d_24651 = c[0]; 
return Value((num(d_24651) - ({ double t43070 = G.TAU35_2617; (t43070 * Jround((num(d_24651) / G.TAU35_2617))); })));
}
// function 85272
Value w2671(const Call& c) { (void)c;     Value a2_25060 = c[0]; Value b_25061 = c[1]; 
return add(a2_25060, b_25061);
}
// x 86140
Value f2688(Value X_25121, Value z_25122, Box* PX_22058, Value box11_22023, Box* right2_22057, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035) { Globals& G = *now_; 
return ({ const Value t43563[] = {f2571(X_25121, z_25122, carX_22053, s2_22045, f3_22043, dz_22035), Value((num(get(box11_22023, NM(7), SITE(27497))) - 9.0)), add(right2_22057->v, Value(9.0))}; call(G.clamp4_264, undefined, t43563, uint32_t(3)); });
}
// crust 91635
Value f2832(Value K2_26011) { Globals& G = *now_; 
const Value t45524 = K2_26011; needObject(t45524); Value c2_26012 = get(t45524, NM(186), SITE(28843)); Value css12_26013 = get(t45524, NM(555), SITE(28844)); Value L5_26014 = get(t45524, NM(207), SITE(28845)); Value mixc18_26015 = get(t45524, NM(556), SITE(28846)); Value sd_26016 = get(get(K2_26011, NM(500), SITE(28847)), NM(492), SITE(28848)); Value zs_26017 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on14_26018 = ({ const Value t45525[] = {K2_26011, TX(2097)}; call(G.share3_2893, undefined, t45525, uint32_t(2)); }); Value land2_26019 = get(K2_26011, NM(104), SITE(28849)); Value edge7_26020 = ({ const Value t45526[] = {({ const Value t45527 = L5_26014; ({ const Value t45528[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t45527, NM(193), SITE(28850), t45528, uint32_t(1)); }); }), get(L5_26014, NM(104), SITE(28851)), Value(0.3)}; call(mixc18_26015, undefined, t45526, uint32_t(3)); }); Value l_26021 = Value(array());

{ double e_26027 = 0.0;
for (; (e_26027 < 13.0); (e_26027 = (e_26027 + 1.0))) {
{
Value z_26028 = element(zs_26017, e_26027); double G22_26029 = (5.6 + (num(z_26028) * 0.034)); double m3_26030 = ({ Value t45530 = get(K2_26011, NM(116), SITE(28852)); (num(t45530) / num(add(z_26028, get(K2_26011, NM(587), SITE(28853))))); }); Value xl_26031 = ({ const Value t45531 = K2_26011; ({ const Value t45532[] = {get(K2_26011, NM(103), SITE(28854)), z_26028}; invoke(t45531, NM(592), SITE(28855), t45532, uint32_t(2)); }); }); double j0_26032 = (std::floor((({ Value t45533 = get(K2_26011, NM(103), SITE(28856)); (num(t45533) - (((num(xl_26031) - num(get(get(K2_26011, NM(476), SITE(28857)), NM(7), SITE(28858)))) + 20.0) / m3_26030)); }) / G22_26029)) - 1.0); double j1_26033 = (std::ceil((num(({ Value t45534 = get(K2_26011, NM(103), SITE(28859)); add(t45534, Value(((num(add(get(K2_26011, NM(595), SITE(28860)), Value(20.0))) - num(xl_26031)) / m3_26030))); })) / G22_26029)) + 1.0);
(void)({ const Value t45535 = c2_26012; invoke(t45535, NM(119), SITE(28861), nullptr, uint32_t(0)); });
double any2_26035 = 0.0;
{ double j_26038 = j0_26032;
for (; (j_26038 <= j1_26033); (j_26038 = (j_26038 + 1.0))) {
{
const Value t45538 = listOf(({ double t45537 = e_26027; f2833(t45537, j_26038, z_26028, sd_26016, zs_26017); })); Value X_26039 = element(t45538, 0.0); Value z1_26040 = element(t45538, 1.0);
if ((less(({ const Value t45539[] = {X_26039}; call(on14_26018, undefined, t45539, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_26039) - num(get(K2_26011, NM(103), SITE(28862))))) > 1500.0))) {
continue;
}
const Value t45541 = listOf(({ double t45540 = e_26027; f2833(t45540, (j_26038 + 1.0), z_26028, sd_26016, zs_26017); })); Value Xb_26041 = element(t45541, 0.0); Value zb_26042 = element(t45541, 1.0); double G23_26043 = (5.6 + (num(element(zs_26017, (e_26027 + 1.0))) * 0.034)); double k_26044 = Jround(({ double t45542 = (num(X_26039) / G23_26043); (t45542 - (0.5 * double(i32((e_26027 + 1.0)) & i32(1.0)))); })); const Value t45544 = listOf(({ double t45543 = (e_26027 + 1.0); f2833(t45543, k_26044, element(zs_26017, (e_26027 + 1.0)), sd_26016, zs_26017); })); Value Xc_26045 = element(t45544, 0.0); Value zc_26046 = element(t45544, 1.0); Value x_26047 = ({ const Value t45545 = K2_26011; ({ const Value t45546[] = {X_26039, z1_26040}; invoke(t45545, NM(592), SITE(28863), t45546, uint32_t(2)); }); }); Value yy_26048 = f2834(X_26039, z1_26040, K2_26011, land2_26019);
(void)({ const Value t45547 = c2_26012; ({ const Value t45548[] = {({ const Value t45549 = K2_26011; ({ const Value t45550[] = {Xb_26041, zb_26042}; invoke(t45549, NM(592), SITE(28864), t45550, uint32_t(2)); }); }), f2834(Xb_26041, zb_26042, K2_26011, land2_26019)}; invoke(t45547, NM(326), SITE(28865), t45548, uint32_t(2)); }); });
(void)({ const Value t45551 = c2_26012; ({ const Value t45552[] = {x_26047, yy_26048}; invoke(t45551, NM(276), SITE(28866), t45552, uint32_t(2)); }); });
if ((e_26027 < 12.0)) {
(void)({ const Value t45553 = c2_26012; ({ const Value t45554[] = {({ const Value t45555 = K2_26011; ({ const Value t45556[] = {Xc_26045, zc_26046}; invoke(t45555, NM(592), SITE(28867), t45556, uint32_t(2)); }); }), f2834(Xc_26045, zc_26046, K2_26011, land2_26019)}; invoke(t45553, NM(276), SITE(28868), t45554, uint32_t(2)); }); });
}
(void)(any2_26035 = 1.0);
}
} }
if (!truthy(any2_26035)) {
continue;
}
(void)({ const Value t45559 = ({ const Value t45557[] = {edge7_26020, Value(({ double t45558 = (0.5 * (1.0 - (e_26027 / 17.0))); (t45558 * (1.0 - (num(get(K2_26011, NM(645), SITE(28869))) * 0.5))); }))}; call(css12_26013, undefined, t45557, uint32_t(2)); }); set(c2_26012, NM(289), t45559, SITE(28870)); t45559; });
(void)({ const double t45560 = Jmax(0.7, (0.12 * m3_26030)); set(c2_26012, NM(290), Value(t45560), SITE(28871)); t45560; });
(void)({ const Value t45561 = c2_26012; invoke(t45561, NM(291), SITE(28872), nullptr, uint32_t(0)); });
}
} }
(void)({ l_26021; undefined; });
return undefined;
}
// kraalRing 97745
Value f2975(Value K2_26999, Value P15_27000, Value mat5_27001, double x_27002, double r4_27003, Value s2_27004) { 
Value wood5_27005 = ({ const Value t47620[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_27001, undefined, t47620, uint32_t(1)); });
return made(SHAPE(519), {Value(function(w2977, "back", 0, {Value(x_27002), Value(r4_27003), s2_27004, P15_27000, wood5_27005}, 2)), Value(function(w2978, "front", 0, {Value(x_27002), Value(r4_27003), s2_27004, P15_27000, wood5_27005}, 2))});
}
// r4 97928
Value f2982(Value e_27089, Value q2_27064, Box* j_27071) { Globals& G = *now_; 
return ({ const Value t47790[] = {get(q2_27064, NM(495), SITE(30184)), add(Value(340.0), e_27089), j_27071->v}; call(G.hash_268, undefined, t47790, uint32_t(3)); });
}
Value w2982(const Call& c) { (void)c; const Value q2_27064 = c.fn->held_()[0]; Box* j_27071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2982(c[0], q2_27064, j_27071)); }
// path4 101278
Value f3105(Value c2_27993, Value top3_28006, Value y12_28009) { 
(void)({ const Value t49735 = c2_27993; invoke(t49735, NM(119), SITE(31370), nullptr, uint32_t(0)); });
(void)({ const Value t49736 = c2_27993; ({ const Value t49737[] = {element(element(top3_28006, 0.0), 0.0), y12_28009}; invoke(t49736, NM(326), SITE(31371), t49737, uint32_t(2)); }); });
for (Walk t49738(top3_28006); t49738.next();) { const Value t49739 = listOf(t49738.now()); Value x_28022 = element(t49739, 0.0); Value y_28023 = element(t49739, 1.0);
(void)({ const Value t49740 = c2_27993; ({ const Value t49741[] = {x_28022, y_28023}; invoke(t49740, NM(276), SITE(31372), t49741, uint32_t(2)); }); });
}
(void)({ const Value t49742 = c2_27993; ({ const Value t49743[] = {element(({ const Value t49744 = top3_28006; ({ const Value t49745[] = {Value((-1.0))}; invoke(t49744, NM(81), SITE(31373), t49745, uint32_t(1)); }); }), 0.0), y12_28009}; invoke(t49742, NM(276), SITE(31374), t49743, uint32_t(2)); }); });
(void)({ const Value t49746 = c2_27993; invoke(t49746, NM(277), SITE(31375), nullptr, uint32_t(0)); });
return undefined;
}
// ranks 103420
Value f3165(Value K2_28540, Value z_28541, Value i0_28542, Value N8_28543, Value x02_28544, Value dx_28545, Value SP_28546, Value Y_28547) { Globals& G = *now_; 
const Value t50861 = K2_28540; needObject(t50861); Value c2_28548 = get(t50861, NM(186), SITE(32021)); Value L5_28549 = get(t50861, NM(207), SITE(32022)); Value css12_28550 = get(t50861, NM(555), SITE(32023)); Value mixc18_28551 = get(t50861, NM(556), SITE(32024)); Value tone3_28552 = get(t50861, NM(372), SITE(32025)); Value world_28553 = get(t50861, NM(500), SITE(32026)); Value PX_28554 = get(t50861, NM(592), SITE(32027)); Value PY_28555 = get(t50861, NM(593), SITE(32028)); Value sd_28556 = get(world_28553, NM(492), SITE(32029)); Value sets2_28557 = element(made(SHAPE(531), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_28541);

for (Walk t50862(sets2_28557); t50862.next();) { Value zz_28568 = t50862.now();
{
double m3_28569 = ({ Value t50863 = get(K2_28540, NM(116), SITE(32030)); (num(t50863) / num(add(zz_28568, get(K2_28540, NM(587), SITE(32031))))); }); double G22_28570 = 6.6; double a2_28571 = (std::floor((num(({ Value t50866 = get(K2_28540, NM(103), SITE(32032)); add(t50866, Value((({ Value t50865 = get(get(K2_28540, NM(476), SITE(32033)), NM(7), SITE(32034)); (num(t50865) - num(({ const Value t50864[] = {get(K2_28540, NM(103), SITE(32035)), zz_28568}; call(PX_28554, undefined, t50864, uint32_t(2)); }))); }) / m3_28569))); })) / G22_28570)) - 1.0); double b_28572 = (std::ceil((num(({ Value t50869 = get(K2_28540, NM(103), SITE(32036)); add(t50869, Value((({ Value t50868 = get(K2_28540, NM(595), SITE(32037)); (num(t50868) - num(({ const Value t50867[] = {get(K2_28540, NM(103), SITE(32038)), zz_28568}; call(PX_28554, undefined, t50867, uint32_t(2)); }))); }) / m3_28569))); })) / G22_28570)) + 1.0); Value crowns2_28573 = Value(array()); Value palms2_28574 = Value(array()); Value bark2_28575 = Value(array()); Value cups2_28576 = Value(array());
{ double i_28581 = a2_28571;
for (; (i_28581 <= b_28572); (i_28581 = (i_28581 + 1.0))) {
{
double X_28582 = ({ double t50871 = (i_28581 * G22_28570); (t50871 + Jmod((num(zz_28568) * 1.7), G22_28570)); });
if (!truthy(f3168(X_28582, world_28553, sd_28556, K2_28540, z_28541))) {
continue;
}
Value x_28583 = ({ const Value t50872[] = {Value(X_28582), zz_28568}; call(PX_28554, undefined, t50872, uint32_t(2)); }); Value y_28584 = (equal(zz_28568, z_28541) ? f3166(X_28582, dx_28545, i0_28542, N8_28543, Y_28547) : ({ Value t50880 = f3166(X_28582, dx_28545, i0_28542, N8_28543, Y_28547); add(t50880, Value(({ Value t50879 = ({ const Value t50873[] = {({ const Value t50874 = get(K2_28540, NM(500), SITE(32039)); ({ const Value t50875[] = {Value(X_28582)}; invoke(t50874, NM(42), SITE(32040), t50875, uint32_t(1)); }); }), zz_28568}; call(PY_28555, undefined, t50873, uint32_t(2)); }); (num(t50879) - num(({ const Value t50876[] = {({ const Value t50877 = get(K2_28540, NM(500), SITE(32041)); ({ const Value t50878[] = {Value(X_28582)}; invoke(t50877, NM(42), SITE(32042), t50878, uint32_t(1)); }); }), z_28541}; call(PY_28555, undefined, t50876, uint32_t(2)); }))); }))); })); double k_28585 = f3167(X_28582, sd_28556); double t_28586 = (0.92 + (0.16 * num(({ const Value t50881[] = {sd_28556, Value(2322.0), Value(i_28581), Value(double(i32(num(zz_28568)) | i32(0.0)))}; call(G.hash_268, undefined, t50881, uint32_t(4)); }))));
(void)({ const Value t50882 = ((k_28585 == 1.0) ? crowns2_28573 : palms2_28574); ({ const Value t50883[] = {listed({x_28583, y_28584, Value(t_28586), Value(i_28581)})}; invoke(t50882, NM(2), SITE(32043), t50883, uint32_t(1)); }); });
if ((k_28585 == 1.0)) {
{
(void)({ const Value t50884 = bark2_28575; ({ const Value t50885[] = {listed({x_28583, y_28584, Value(t_28586)})}; invoke(t50884, NM(2), SITE(32044), t50885, uint32_t(1)); }); });
if (less(({ const Value t50886[] = {sd_28556, Value(2323.0), Value(i_28581)}; call(G.hash_268, undefined, t50886, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t50887 = cups2_28576; ({ const Value t50888[] = {listed({x_28583, y_28584})}; invoke(t50887, NM(2), SITE(32045), t50888, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_28577 = ({ double t50889 = (equal(z_28541, Value(150.0)) ? 0.5 : (equal(z_28541, Value(95.0)) ? 0.3 : 0.12)); (t50889 + (0.3 * (1.0 - num(get(L5_28549, NM(576), SITE(32046)))))); }); Value leaf4_28578 = ({ const Value t50890[] = {({ const Value t50891[] = {({ const Value t50892[] = {z_28541, ({ const Value t50893 = L5_28549; ({ const Value t50894[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t50893, NM(193), SITE(32047), t50894, uint32_t(1)); }); })}; call(tone3_28552, undefined, t50892, uint32_t(2)); }), get(L5_28549, NM(104), SITE(32048)), Value(deep4_28577)}; call(mixc18_28551, undefined, t50891, uint32_t(3)); })}; call(css12_28550, undefined, t50890, uint32_t(1)); }); Value stem2_28579 = ({ const Value t50895[] = {({ const Value t50896[] = {({ const Value t50897[] = {z_28541, ({ const Value t50898 = L5_28549; ({ const Value t50899[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t50898, NM(193), SITE(32049), t50899, uint32_t(1)); }); })}; call(tone3_28552, undefined, t50897, uint32_t(2)); }), get(L5_28549, NM(104), SITE(32050)), Value(deep4_28577)}; call(mixc18_28551, undefined, t50896, uint32_t(3)); })}; call(css12_28550, undefined, t50895, uint32_t(1)); }); Value frondy_28580 = ({ const Value t50900[] = {({ const Value t50901[] = {({ const Value t50902[] = {z_28541, ({ const Value t50903 = L5_28549; ({ const Value t50904[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t50903, NM(193), SITE(32051), t50904, uint32_t(1)); }); })}; call(tone3_28552, undefined, t50902, uint32_t(2)); }), get(L5_28549, NM(104), SITE(32052)), Value(deep4_28577)}; call(mixc18_28551, undefined, t50901, uint32_t(3)); })}; call(css12_28550, undefined, t50900, uint32_t(1)); });
if (truthy(lengthOf(crowns2_28573, SITE(32053)))) {
{
(void)({ const Value t50905 = c2_28548; invoke(t50905, NM(119), SITE(32054), nullptr, uint32_t(0)); });
for (Walk t50906(bark2_28575); t50906.next();) { const Value t50907 = listOf(t50906.now()); Value x_28587 = element(t50907, 0.0); Value y_28588 = element(t50907, 1.0); Value t_28589 = element(t50907, 2.0);
{
(void)({ const Value t50908 = c2_28548; ({ const Value t50909[] = {Value((num(x_28587) - (0.17 * m3_28569))), add(y_28588, Value(1.0))}; invoke(t50908, NM(326), SITE(32055), t50909, uint32_t(2)); }); });
(void)({ const Value t50910 = c2_28548; ({ const Value t50911[] = {Value((num(x_28587) - (0.1 * m3_28569))), Value((num(y_28588) - ((9.0 * m3_28569) * num(t_28589))))}; invoke(t50910, NM(276), SITE(32056), t50911, uint32_t(2)); }); });
(void)({ const Value t50912 = c2_28548; ({ const Value t50913[] = {add(x_28587, Value((0.1 * m3_28569))), Value((num(y_28588) - ((9.0 * m3_28569) * num(t_28589))))}; invoke(t50912, NM(276), SITE(32057), t50913, uint32_t(2)); }); });
(void)({ const Value t50914 = c2_28548; ({ const Value t50915[] = {add(x_28587, Value((0.19 * m3_28569))), add(y_28588, Value(1.0))}; invoke(t50914, NM(276), SITE(32058), t50915, uint32_t(2)); }); });
(void)({ const Value t50916 = c2_28548; ({ const Value t50917[] = {x_28587, Value((num(y_28588) - (6.4 * m3_28569)))}; invoke(t50916, NM(326), SITE(32059), t50917, uint32_t(2)); }); });
(void)({ const Value t50918 = c2_28548; ({ const Value t50919[] = {Value((num(x_28587) - (1.7 * m3_28569))), Value((num(y_28588) - (9.6 * m3_28569)))}; invoke(t50918, NM(276), SITE(32060), t50919, uint32_t(2)); }); });
(void)({ const Value t50920 = c2_28548; ({ const Value t50921[] = {Value((num(x_28587) - (1.5 * m3_28569))), Value((num(y_28588) - (9.7 * m3_28569)))}; invoke(t50920, NM(276), SITE(32061), t50921, uint32_t(2)); }); });
(void)({ const Value t50922 = c2_28548; ({ const Value t50923[] = {add(x_28587, Value((0.1 * m3_28569))), Value((num(y_28588) - (6.8 * m3_28569)))}; invoke(t50922, NM(276), SITE(32062), t50923, uint32_t(2)); }); });
(void)({ const Value t50924 = c2_28548; ({ const Value t50925[] = {x_28587, Value((num(y_28588) - (6.9 * m3_28569)))}; invoke(t50924, NM(326), SITE(32063), t50925, uint32_t(2)); }); });
(void)({ const Value t50926 = c2_28548; ({ const Value t50927[] = {add(x_28587, Value((1.6 * m3_28569))), Value((num(y_28588) - (10.0 * m3_28569)))}; invoke(t50926, NM(276), SITE(32064), t50927, uint32_t(2)); }); });
(void)({ const Value t50928 = c2_28548; ({ const Value t50929[] = {add(x_28587, Value((1.8 * m3_28569))), Value((num(y_28588) - (9.9 * m3_28569)))}; invoke(t50928, NM(276), SITE(32065), t50929, uint32_t(2)); }); });
(void)({ const Value t50930 = c2_28548; ({ const Value t50931[] = {add(x_28587, Value((0.1 * m3_28569))), Value((num(y_28588) - (6.3 * m3_28569)))}; invoke(t50930, NM(276), SITE(32066), t50931, uint32_t(2)); }); });
}
}
(void)({ const Value t50932 = stem2_28579; set(c2_28548, NM(27), t50932, SITE(32067)); t50932; });
(void)({ const Value t50933 = c2_28548; invoke(t50933, NM(204), SITE(32068), nullptr, uint32_t(0)); });
(void)({ const Value t50934 = c2_28548; invoke(t50934, NM(119), SITE(32069), nullptr, uint32_t(0)); });
for (Walk t50935(crowns2_28573); t50935.next();) { const Value t50936 = listOf(t50935.now()); Value x_28590 = element(t50936, 0.0); Value y_28591 = element(t50936, 1.0); Value t_28592 = element(t50936, 2.0); Value i_28593 = element(t50936, 3.0);
{ double e_28594 = 0.0;
for (; (e_28594 < 5.0); (e_28594 = (e_28594 + 1.0))) {
{
Value px3_28595 = ({ Value t50939 = add(x_28590, Value((((e_28594 - 2.0) * 1.7) * m3_28569))); add(t50939, Value(((0.8 * m3_28569) * (num(({ const Value t50938[] = {sd_28556, i_28593, Value(e_28594)}; call(G.hash_268, undefined, t50938, uint32_t(3)); })) - 0.5)))); }); double py2_28596 = (num(y_28591) - ((({ double t50941 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28594 - 2.0)) / 2.0)))); (t50941 + (0.8 * num(({ const Value t50940[] = {sd_28556, i_28593, Value(e_28594), Value(3.0)}; call(G.hash_268, undefined, t50940, uint32_t(4)); })))); }) * m3_28569) * num(t_28592))); double w_28597 = ((1.7 + (0.5 * num(({ const Value t50942[] = {sd_28556, i_28593, Value(e_28594), Value(5.0)}; call(G.hash_268, undefined, t50942, uint32_t(4)); })))) * m3_28569);
(void)({ const Value t50943 = c2_28548; ({ const Value t50944[] = {add(px3_28595, Value(w_28597)), Value(py2_28596)}; invoke(t50943, NM(326), SITE(32070), t50944, uint32_t(2)); }); });
(void)({ const Value t50945 = c2_28548; ({ const Value t50946[] = {px3_28595, Value(py2_28596), Value(w_28597), Value((1.45 * m3_28569)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t50945, NM(324), SITE(32071), t50946, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t50947 = leaf4_28578; set(c2_28548, NM(27), t50947, SITE(32072)); t50947; });
(void)({ const Value t50948 = c2_28548; invoke(t50948, NM(204), SITE(32073), nullptr, uint32_t(0)); });
if (less(z_28541, Value(150.0), 0)) {
{
(void)({ const Value t50949 = c2_28548; invoke(t50949, NM(119), SITE(32074), nullptr, uint32_t(0)); });
for (Walk t50950(crowns2_28573); t50950.next();) { const Value t50951 = listOf(t50950.now()); Value x_28598 = element(t50951, 0.0); Value y_28599 = element(t50951, 1.0); Value t_28600 = element(t50951, 2.0); Value i_28601 = element(t50951, 3.0);
{ double e_28602 = 0.0;
for (; (e_28602 < 5.0); (e_28602 = (e_28602 + 1.0))) {
{
Value px3_28603 = ({ Value t50954 = add(x_28598, Value((((e_28602 - 2.0) * 1.7) * m3_28569))); add(t50954, Value(((0.8 * m3_28569) * (num(({ const Value t50953[] = {sd_28556, i_28601, Value(e_28602)}; call(G.hash_268, undefined, t50953, uint32_t(3)); })) - 0.5)))); }); double py2_28604 = (num(y_28599) - ((({ double t50956 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28602 - 2.0)) / 2.0)))); (t50956 + (0.8 * num(({ const Value t50955[] = {sd_28556, i_28601, Value(e_28602), Value(3.0)}; call(G.hash_268, undefined, t50955, uint32_t(4)); })))); }) * m3_28569) * num(t_28600))); double w_28605 = ((1.7 + (0.5 * num(({ const Value t50957[] = {sd_28556, i_28601, Value(e_28602), Value(5.0)}; call(G.hash_268, undefined, t50957, uint32_t(4)); })))) * m3_28569);
(void)({ const Value t50958 = c2_28548; ({ const Value t50959[] = {Value((num(px3_28603) - (w_28605 * 0.7))), Value((py2_28604 - (1.03 * m3_28569)))}; invoke(t50958, NM(326), SITE(32075), t50959, uint32_t(2)); }); });
(void)({ const Value t50960 = c2_28548; ({ const Value t50961[] = {px3_28603, Value(py2_28604), Value(w_28605), Value((1.45 * m3_28569)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t50960, NM(324), SITE(32076), t50961, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t50963 = ({ const Value t50962[] = {get(K2_28540, NM(49), SITE(32077)), Value(0.3)}; call(css12_28550, undefined, t50962, uint32_t(2)); }); set(c2_28548, NM(289), t50963, SITE(32078)); t50963; });
(void)({ const double t50964 = 0.7; set(c2_28548, NM(290), Value(t50964), SITE(32079)); t50964; });
(void)({ const Value t50965 = c2_28548; invoke(t50965, NM(291), SITE(32080), nullptr, uint32_t(0)); });
}
}
if (equal(z_28541, Value(68.0))) {
{
(void)({ const Value t50966 = c2_28548; invoke(t50966, NM(119), SITE(32081), nullptr, uint32_t(0)); });
for (Walk t50967(cups2_28576); t50967.next();) { const Value t50968 = listOf(t50967.now()); Value x_28606 = element(t50968, 0.0); Value y_28607 = element(t50968, 1.0);
(void)({ const Value t50969 = c2_28548; ({ const Value t50970[] = {add(x_28606, Value((0.1 * m3_28569))), Value((num(y_28607) - (1.35 * m3_28569))), Value((0.26 * m3_28569)), Value((0.2 * m3_28569))}; invoke(t50969, NM(120), SITE(32082), t50970, uint32_t(4)); }); });
}
(void)({ const Value t50974 = ({ const Value t50971[] = {({ const Value t50972 = L5_28549; ({ const Value t50973[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t50972, NM(193), SITE(32083), t50973, uint32_t(1)); }); }), Value(0.9)}; call(css12_28550, undefined, t50971, uint32_t(2)); }); set(c2_28548, NM(27), t50974, SITE(32084)); t50974; });
(void)({ const Value t50975 = c2_28548; invoke(t50975, NM(204), SITE(32085), nullptr, uint32_t(0)); });
(void)({ const Value t50976 = c2_28548; invoke(t50976, NM(119), SITE(32086), nullptr, uint32_t(0)); });
for (Walk t50977(cups2_28576); t50977.next();) { const Value t50978 = listOf(t50977.now()); Value x_28608 = element(t50978, 0.0); Value y_28609 = element(t50978, 1.0);
{
(void)({ const Value t50979 = c2_28548; ({ const Value t50980[] = {Value((num(x_28608) - (0.14 * m3_28569))), Value((num(y_28609) - (1.9 * m3_28569)))}; invoke(t50979, NM(326), SITE(32087), t50980, uint32_t(2)); }); });
(void)({ const Value t50981 = c2_28548; ({ const Value t50982[] = {add(x_28608, Value((0.14 * m3_28569))), Value((num(y_28609) - (1.4 * m3_28569)))}; invoke(t50981, NM(276), SITE(32088), t50982, uint32_t(2)); }); });
}
}
(void)({ const Value t50986 = ({ const Value t50983[] = {({ const Value t50984 = L5_28549; ({ const Value t50985[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t50984, NM(193), SITE(32089), t50985, uint32_t(1)); }); }), Value(0.8)}; call(css12_28550, undefined, t50983, uint32_t(2)); }); set(c2_28548, NM(289), t50986, SITE(32090)); t50986; });
(void)({ const double t50987 = 0.9; set(c2_28548, NM(290), Value(t50987), SITE(32091)); t50987; });
(void)({ const Value t50988 = c2_28548; invoke(t50988, NM(291), SITE(32092), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_28574, SITE(32093)))) {
{
Value SH3_28610 = get(get(K2_28540, NM(580), SITE(32094)), NM(1693), SITE(32095));
for (Walk t50989(palms2_28574); t50989.next();) { const Value t50990 = listOf(t50989.now()); Value x_28611 = element(t50990, 0.0); Value y_28612 = element(t50990, 1.0); Value t_28613 = element(t50990, 2.0); Value i_28614 = element(t50990, 3.0);
if (truthy(({ const double t50991 = Jmod(num(i_28614), 9.0); !truthy(t50991) ? Value(t50991) : Value((Jmod(num(add(i_28614, Value(double(i32(num(zz_28568)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_28615 = element(SH3_28610, Jmod((Jmod(num(i_28614), 6.0) + 6.0), 6.0)); Value q2_28616 = (truthy(({ const bool t50992 = less(z_28541, Value(68.0), 1); !t50992 ? Value(t50992) : get(g_28615, NM(58), SITE(32097)); })) ? get(g_28615, NM(58), SITE(32096)) : g_28615); double H7_28617 = ((10.4 * m3_28569) * num(t_28613));
(void)({ const Value t50993 = c2_28548; invoke(t50993, NM(119), SITE(32098), nullptr, uint32_t(0)); });
(void)({ const Value t50994 = K2_28540; ({ const Value t50995[] = {c2_28548, q2_28616, x_28611, add(y_28612, Value(1.0)), Value(H7_28617)}; invoke(t50994, NM(581), SITE(32099), t50995, uint32_t(5)); }); });
(void)({ const Value t50996 = frondy_28580; set(c2_28548, NM(27), t50996, SITE(32100)); t50996; });
(void)({ const Value t50997 = c2_28548; invoke(t50997, NM(204), SITE(32101), nullptr, uint32_t(0)); });
(void)({ const Value t50999 = ({ const Value t50998[] = {get(K2_28540, NM(49), SITE(32102)), Value((equal(z_28541, Value(68.0)) ? 0.34 : 0.16))}; call(css12_28550, undefined, t50998, uint32_t(2)); }); set(c2_28548, NM(289), t50999, SITE(32103)); t50999; });
(void)({ const double t51000 = 0.6; set(c2_28548, NM(290), Value(t51000), SITE(32104)); t51000; });
(void)({ const Value t51001 = c2_28548; invoke(t51001, NM(291), SITE(32105), nullptr, uint32_t(0)); });
if (truthy(get(g_28615, NM(52), SITE(32106)))) {
{
(void)({ const Value t51002 = c2_28548; invoke(t51002, NM(119), SITE(32107), nullptr, uint32_t(0)); });
(void)({ const Value t51003 = K2_28540; ({ const Value t51004[] = {c2_28548, get(g_28615, NM(52), SITE(32108)), x_28611, add(y_28612, Value(1.0)), Value(H7_28617)}; invoke(t51003, NM(581), SITE(32109), t51004, uint32_t(5)); }); });
(void)({ const Value t51010 = ({ const Value t51005[] = {({ const Value t51006[] = {({ const Value t51007[] = {z_28541, ({ const Value t51008 = L5_28549; ({ const Value t51009[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t51008, NM(193), SITE(32110), t51009, uint32_t(1)); }); })}; call(tone3_28552, undefined, t51007, uint32_t(2)); }), get(L5_28549, NM(104), SITE(32111)), Value((deep4_28577 * 0.6))}; call(mixc18_28551, undefined, t51006, uint32_t(3)); })}; call(css12_28550, undefined, t51005, uint32_t(1)); }); set(c2_28548, NM(27), t51010, SITE(32112)); t51010; });
if (equal(z_28541, Value(68.0))) {
(void)({ const Value t51011 = c2_28548; invoke(t51011, NM(204), SITE(32113), nullptr, uint32_t(0)); });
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
return undefined;
}
// over16 111903
Value f3335(Value K2_30163, Value n3_30164, Value z_30165, Value i0_30166, Value N8_30167, Value x02_30168, Value dx_30169, Value SP_30170, Value Y_30171) { Globals& G = *now_; 
(void)({ const Value t54180 = G.view6_3470; ({ const Value t54181[] = {K2_30163, n3_30164, z_30165, i0_30166, N8_30167, x02_30168, dx_30169, SP_30170, Y_30171}; invoke(t54180, NM(159), SITE(33876), t54181, uint32_t(9)); }); });
Value A3_30172 = ({ Value t54182 = get(K2_30163, NM(646), SITE(33877)); element(t54182, get(K2_30163, NM(647), SITE(33878))); }); Value B14_30173 = ({ Value t54183 = get(K2_30163, NM(646), SITE(33879)); element(t54183, get(K2_30163, NM(649), SITE(33880))); });
if (truthy(({ const bool t54184 = (equal(z_30165, Value(95.0)) || equal(z_30165, Value(68.0))); !t54184 ? Value(t54184) : f3336(TX(2252), A3_30172, B14_30173); }))) {
(void)f3121(K2_30163, z_30165, i0_30166, N8_30167, x02_30168, dx_30169, SP_30170, Y_30171, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t54185 = element(G.WET_3515, z_30165); !truthy(t54185) ? t54185 : f3336(TX(2248), A3_30172, B14_30173); }))) {
(void)f3320(K2_30163, n3_30164, z_30165, i0_30166, N8_30167, dx_30169);
}
if (truthy(({ const bool t54186 = equal(z_30165, Value(68.0)); !t54186 ? Value(t54186) : f3336(TX(2249), A3_30172, B14_30173); }))) {
(void)f3323(K2_30163);
}
if (truthy(({ const Value t54187 = element(G.CANE_3516, z_30165); !truthy(t54187) ? t54187 : f3336(TX(2250), A3_30172, B14_30173); }))) {
(void)f3327(K2_30163, n3_30164, z_30165, i0_30166, N8_30167, x02_30168, dx_30169, SP_30170, Y_30171);
}
if (truthy(({ const bool t54188 = ((equal(z_30165, Value(68.0)) || equal(z_30165, Value(150.0))) || equal(z_30165, Value(260.0))); !t54188 ? Value(t54188) : f3336(TX(2251), A3_30172, B14_30173); }))) {
(void)f3333(K2_30163, n3_30164, z_30165, i0_30166, N8_30167, x02_30168, dx_30169, SP_30170, Y_30171);
}
if (truthy(({ const bool t54189 = (((equal(z_30165, Value(1800.0)) || equal(z_30165, Value(900.0))) || equal(z_30165, Value(480.0))) || equal(z_30165, Value(260.0))); !t54189 ? Value(t54189) : f3336(TX(1991), A3_30172, B14_30173); }))) {
(void)({ const Value t54190[] = {K2_30163, z_30165, i0_30166, N8_30167, x02_30168, dx_30169, SP_30170, Y_30171}; call(G.skyline3_7706, undefined, t54190, uint32_t(8)); });
}
return undefined;
}
Value w3335(const Call& c) { (void)c;  return Value(f3335(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 120796
Value w3721(const Call& c) { (void)c;   const Value x_32952 = c.fn->held_()[0]; const Value u_32973 = c.fn->held_()[1]; const Value R6_32953 = c.fn->held_()[2]; const Value h4_32959 = c.fn->held_()[3];  Value __32974 = c[0]; Value i_32975 = c[1]; 
double a2_32976 = (((num(i_32975) / 8.0) * M_PI) / 2.0);
return listed({add(x_32952, Value(((num(u_32973) * num(R6_32953)) * std::cos(a2_32976)))), Value(((std::sin(a2_32976) * num(R6_32953)) * num(h4_32959)))});
}
// paint4 122222
Value f3750(Value c2_33119, double al_33137, Value x_33130, double u_33131, Value base11_33134, Value css12_33121, Value rock3_33139, Value mixc18_33122, Value L5_33120, Value d_33133, Value snow2_33140, Value far8_33126, Value K2_33118) { Globals& G = *now_; 
(void)({ const Value t61149 = c2_33119; invoke(t61149, NM(35), SITE(38124), nullptr, uint32_t(0)); });
(void)({ const Value t61150 = c2_33119; const Value t61152 = get(t61150, NM(30), SITE(38125)); const double t61153 = (num(t61152) * al_33137); set(t61150, NM(30), Value(t61153), SITE(38126)); t61153; });
double R6_33153 = 24.0; double n3_33154 = 90.0;
(void)({ const Value t61154 = c2_33119; invoke(t61154, NM(119), SITE(38127), nullptr, uint32_t(0)); });
{ double i_33160 = 0.0;
for (; (i_33160 <= n3_33154); (i_33160 = (i_33160 + 1.0))) {
(void)({ const Value t61156 = c2_33119; const Value t61157 = element(t61156, (truthy(i_33160) ? TX(257) : TX(258))); ({ const Value t61158[] = {add(x_33130, Value((f3751(i_33160, n3_33154, R6_33153) * u_33131))), Value(f3748((f3749(Value(f3751(i_33160, n3_33154, R6_33153)), far8_33126) - 380.0), base11_33134, u_33131))}; call(t61157, t61156, t61158, uint32_t(2)); }); });
} }
(void)({ const Value t61159 = c2_33119; ({ const Value t61160[] = {add(x_33130, Value((R6_33153 * u_33131))), add(base11_33134, Value(40.0))}; invoke(t61159, NM(276), SITE(38128), t61160, uint32_t(2)); }); });
(void)({ const Value t61161 = c2_33119; ({ const Value t61162[] = {Value((num(x_33130) - (R6_33153 * u_33131))), add(base11_33134, Value(40.0))}; invoke(t61161, NM(276), SITE(38129), t61162, uint32_t(2)); }); });
(void)({ const Value t61163 = c2_33119; invoke(t61163, NM(277), SITE(38130), nullptr, uint32_t(0)); });
Value g_33156 = ({ const Value t61164 = c2_33119; ({ const Value t61165[] = {Value(0.0), Value(f3748(3400.0, base11_33134, u_33131)), Value(0.0), add(base11_33134, Value(6.0))}; invoke(t61164, NM(301), SITE(38131), t61165, uint32_t(4)); }); });
(void)({ const Value t61166 = g_33156; ({ const Value t61167[] = {Value(0.0), ({ const Value t61168[] = {rock3_33139}; call(css12_33121, undefined, t61168, uint32_t(1)); })}; invoke(t61166, NM(45), SITE(38132), t61167, uint32_t(2)); }); });
(void)({ const Value t61169 = g_33156; ({ const Value t61170[] = {Value(0.6), ({ const Value t61171[] = {({ const Value t61172[] = {rock3_33139, get(L5_33120, NM(579), SITE(38133)), Value(0.12)}; call(mixc18_33122, undefined, t61172, uint32_t(3)); })}; call(css12_33121, undefined, t61171, uint32_t(1)); })}; invoke(t61169, NM(45), SITE(38134), t61170, uint32_t(2)); }); });
(void)({ const Value t61173 = g_33156; ({ const Value t61174[] = {Value(1.0), ({ const Value t61175[] = {({ const Value t61176[] = {rock3_33139, get(L5_33120, NM(579), SITE(38135)), Value(0.55)}; call(mixc18_33122, undefined, t61176, uint32_t(3)); })}; call(css12_33121, undefined, t61175, uint32_t(1)); })}; invoke(t61173, NM(45), SITE(38136), t61174, uint32_t(2)); }); });
(void)({ const Value t61177 = g_33156; set(c2_33119, NM(27), t61177, SITE(38137)); t61177; });
(void)({ const Value t61178 = c2_33119; invoke(t61178, NM(204), SITE(38138), nullptr, uint32_t(0)); });
Value line10_33157 = ({ const Value t61179[] = {d_33133}; call(G.snowOn2_3948, undefined, t61179, uint32_t(1)); });
if (less(line10_33157, Value(3780.0), 0)) {
{
(void)({ const Value t61180 = c2_33119; invoke(t61180, NM(119), SITE(38139), nullptr, uint32_t(0)); });
Value l_33161 = Value(array());
{ double i_33162 = 0.0;
for (; (i_33162 <= n3_33154); (i_33162 = (i_33162 + 1.0))) {
{
double r4_33163 = f3751(i_33162, n3_33154, R6_33153);
if (({ double t61182 = f3749(Value(r4_33163), far8_33126); (t61182 > (num(line10_33157) - 260.0)); })) {
(void)({ const Value t61183 = l_33161; ({ const Value t61184[] = {Value(r4_33163)}; invoke(t61183, NM(2), SITE(38140), t61184, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_33161, SITE(38141)), Value(2.0), 1)) {
{
(void)({ const Value t61185 = l_33161; ({ const Value t61186[] = {Value(function(w3752, "", 2, {c2_33119, x_33130, Value(u_33131), far8_33126, base11_33134}, 2))}; invoke(t61185, NM(21), SITE(38142), t61186, uint32_t(1)); }); });
Value a2_33164 = element(l_33161, 0.0); Value b_33165 = ({ const Value t61187 = l_33161; ({ const Value t61188[] = {Value((-1.0))}; invoke(t61187, NM(81), SITE(38143), t61188, uint32_t(1)); }); }); double k_33166 = 46.0;
{ double i_33169 = k_33166;
for (; (i_33169 >= 0.0); (i_33169 = (i_33169 - 1.0))) {
{
Value r4_33170 = ({ const Value t61190[] = {a2_33164, b_33165, Value((i_33169 / k_33166))}; call(G.mix3_265, undefined, t61190, uint32_t(3)); }); double t_33171 = (truthy(double(i32(i_33169) & i32(1.0))) ? 1.0 : 0.0); double h4_33172 = ({ double t61194 = f3749(r4_33170, far8_33126); Jmin(t61194, num(({ Value t61193 = add(line10_33157, Value(((truthy(t_33171) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t61191[] = {Value(9.0), Value(i_33169)}; call(G.hash_268, undefined, t61191, uint32_t(2)); }))))))); add(t61193, Value((160.0 * num(({ const Value t61192[] = {Value(3.0), Value(8.0), Value((num(r4_33170) * 2.0))}; call(G.noise_269, undefined, t61192, uint32_t(3)); }))))); }))); });
(void)({ const Value t61195 = c2_33119; ({ const Value t61196[] = {add(x_33130, Value(({ double t61198 = (num(r4_33170) * u_33131); (t61198 * num(({ const Value t61197[] = {Value(0.9), Value(1.0), Value(t_33171)}; call(G.mix3_265, undefined, t61197, uint32_t(3)); }))); }))), Value(f3748((h4_33172 - 380.0), base11_33134, u_33131))}; invoke(t61195, NM(276), SITE(38144), t61196, uint32_t(2)); }); });
}
} }
(void)({ const Value t61199 = c2_33119; invoke(t61199, NM(277), SITE(38145), nullptr, uint32_t(0)); });
(void)({ const Value t61201 = ({ const Value t61200[] = {snow2_33140}; call(css12_33121, undefined, t61200, uint32_t(1)); }); set(c2_33119, NM(27), t61201, SITE(38146)); t61201; });
(void)({ const Value t61202 = c2_33119; invoke(t61202, NM(204), SITE(38147), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far8_33126)) {
{
(void)({ const Value t61203[] = {({ const Value t61204[] = {K2_33118}; call(G.sunSide_1153, undefined, t61204, uint32_t(1)); }), Value(function(w3753, "", 2, {c2_33119, x_33130, Value(u_33131), base11_33134, css12_33121, mixc18_33122, rock3_33139, L5_33120, far8_33126}, 2))}; call(G.halves_1154, undefined, t61203, uint32_t(2)); });
(void)({ const Value t61205 = c2_33119; invoke(t61205, NM(119), SITE(38148), nullptr, uint32_t(0)); });
{ double i_33177 = 0.0;
for (; (i_33177 < 13.0); (i_33177 = (i_33177 + 1.0))) {
{
double q2_33178 = (((i_33177 / 12.0) * 2.0) - 1.0); double r0_33179 = (q2_33178 * 0.9); double r12_33180 = (q2_33178 * (2.4 + (1.4 * num(({ const Value t61207[] = {Value(4.0), Value(i_33177)}; call(G.hash_268, undefined, t61207, uint32_t(2)); }))))); double h0_33181 = ({ double t61209 = ((f3749(Value(r0_33179), far8_33126) - 380.0) - 250.0); (t61209 - (300.0 * num(({ const Value t61208[] = {Value(5.0), Value(i_33177)}; call(G.hash_268, undefined, t61208, uint32_t(2)); })))); });
(void)({ const Value t61210 = c2_33119; ({ const Value t61211[] = {add(x_33130, Value((r0_33179 * u_33131))), Value(f3748(Jmin(h0_33181, (f3749(Value(r0_33179), far8_33126) - 420.0)), base11_33134, u_33131))}; invoke(t61210, NM(326), SITE(38149), t61211, uint32_t(2)); }); });
(void)({ const Value t61212 = c2_33119; ({ const Value t61213[] = {add(x_33130, Value((r12_33180 * u_33131))), Value(f3748(({ double t61215 = (f3749(Value(r12_33180), far8_33126) - 520.0); Jmin(t61215, ((h0_33181 - 700.0) - (500.0 * num(({ const Value t61214[] = {Value(6.0), Value(i_33177)}; call(G.hash_268, undefined, t61214, uint32_t(2)); }))))); }), base11_33134, u_33131))}; invoke(t61212, NM(276), SITE(38150), t61213, uint32_t(2)); }); });
}
} }
(void)({ const Value t61218 = ({ const Value t61216[] = {({ const Value t61217[] = {rock3_33139, get(L5_33120, NM(13), SITE(38151)), Value(0.5)}; call(mixc18_33122, undefined, t61217, uint32_t(3)); }), Value(0.22)}; call(css12_33121, undefined, t61216, uint32_t(2)); }); set(c2_33119, NM(289), t61218, SITE(38152)); t61218; });
(void)({ const double t61219 = 0.9; set(c2_33119, NM(290), Value(t61219), SITE(38153)); t61219; });
(void)({ const Value t61220 = c2_33119; invoke(t61220, NM(291), SITE(38154), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61221 = c2_33119; invoke(t61221, NM(40), SITE(38155), nullptr, uint32_t(0)); });
return undefined;
}
// function 123398
Value w3862(const Call& c) { (void)c;   const Value K2_33986 = c.fn->held_()[0];  Value q2_34005 = c[0]; 
return ({ const Value t63151 = get(K2_33986, NM(500), SITE(39132)); ({ const Value t63152[] = {q2_34005}; invoke(t63151, NM(42), SITE(39133), t63152, uint32_t(1)); }); });
}
// traincar 123605
Value f3885(Value K2_34167, Value x_34168, Value y_34169, double m3_34170, Value q2_34171, Value dir_34172, double end2_34173, double e_34174, Value o_34175) { Globals& G = *now_; if (missing(o_34175)) o_34175 = Value(object()); 
const Value t63561 = K2_34167; needObject(t63561); Value c2_34176 = get(t63561, NM(186), SITE(39316)); Value L5_34177 = get(t63561, NM(207), SITE(39317)); Value css12_34178 = get(t63561, NM(555), SITE(39318)); Value P15_34179 = ({ const Value t63562[] = {K2_34167, x_34168, y_34169, Value(m3_34170), ({ const Value t63563[] = {get(K2_34167, NM(49), SITE(39319)), Value(0.55)}; call(css12_34178, undefined, t63563, uint32_t(2)); })}; call(G.pen6_3895, undefined, t63562, uint32_t(5)); }); Value f3_34180 = ({ const Value t63564[] = {K2_34167}; call(G.near6_3171, undefined, t63564, uint32_t(1)); }); double h4_34181 = 3.62; double w_34182 = 9.85;
(void)({ const Value t63565 = P15_34179; ({ const Value t63566[] = {Value((-w_34182)), Value(0.55), Value((2.0 * w_34182)), Value((h4_34181 - 0.75)), ({ const Value t63567[] = {({ const Value t63568 = get(o_34175, NM(6), SITE(39320)); truthy(t63568) ? t63568 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_34180, undefined, t63567, uint32_t(1)); })}; invoke(t63565, NM(476), SITE(39321), t63566, uint32_t(5)); }); });
(void)({ const Value t63569 = P15_34179; ({ const Value t63570[] = {Value((-w_34182)), Value(((h4_34181 - 0.75) + 0.5)), Value((2.0 * w_34182)), Value(0.28), ({ const Value t63571[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_34180, undefined, t63571, uint32_t(1)); }), Value(false)}; invoke(t63569, NM(476), SITE(39322), t63570, uint32_t(6)); }); });
if (!equal(get(o_34175, NM(417), SITE(39323)), Value(false))) {
(void)({ const Value t63572 = P15_34179; ({ const Value t63573[] = {Value((-w_34182)), Value(2.95), Value((2.0 * w_34182)), Value(0.34), ({ const Value t63574[] = {q2_34171}; call(f3_34180, undefined, t63574, uint32_t(1)); }), Value(false)}; invoke(t63572, NM(476), SITE(39324), t63573, uint32_t(6)); }); });
}
(void)({ const Value t63575 = P15_34179; ({ const Value t63576[] = {Value(((-w_34182) + 0.5)), Value(0.1), Value(((2.0 * w_34182) - 1.0)), Value(0.5), ({ const Value t63577[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_34180, undefined, t63577, uint32_t(1)); }), Value(false)}; invoke(t63575, NM(476), SITE(39325), t63576, uint32_t(6)); }); });
Value g_34183 = ({ const Value t63578[] = {({ const Value t63579 = K2_34167; ({ const Value t63580[] = {({ const Value t63581 = L5_34177; ({ const Value t63582[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t63581, NM(193), SITE(39326), t63582, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t63583[] = {K2_34167}; call(G.eve3_3904, undefined, t63583, uint32_t(1)); }))))}; invoke(t63579, NM(556), SITE(39327), t63580, uint32_t(3)); }); })}; call(css12_34178, undefined, t63578, uint32_t(1)); });
(void)({ const Value t63584 = c2_34176; invoke(t63584, NM(119), SITE(39328), nullptr, uint32_t(0)); });
{ double j_34184 = 0.0;
for (; (j_34184 < 4.0); (j_34184 = (j_34184 + 1.0))) {
{
double a2_34185 = (((-w_34182) + 1.6) + (j_34184 * 4.95));
(void)({ const Value t63586 = c2_34176; ({ const Value t63587[] = {({ const Value t63588 = P15_34179; ({ const Value t63589[] = {Value((a2_34185 + 1.9))}; invoke(t63588, NM(477), SITE(39329), t63589, uint32_t(1)); }); }), ({ const Value t63590 = P15_34179; ({ const Value t63591[] = {Value(2.72)}; invoke(t63590, NM(560), SITE(39330), t63591, uint32_t(1)); }); }), Value((2.0 * m3_34170)), Value((1.05 * m3_34170))}; invoke(t63586, NM(120), SITE(39331), t63587, uint32_t(4)); }); });
}
} }
(void)({ const Value t63592 = g_34183; set(c2_34176, NM(27), t63592, SITE(39332)); t63592; });
(void)({ const Value t63593 = c2_34176; invoke(t63593, NM(204), SITE(39333), nullptr, uint32_t(0)); });
(void)({ const Value t63594 = c2_34176; invoke(t63594, NM(119), SITE(39334), nullptr, uint32_t(0)); });
{ double j_34186 = 0.0;
for (; (j_34186 < 4.0); (j_34186 = (j_34186 + 1.0))) {
{
double a2_34187 = (((-w_34182) + 1.5) + (j_34186 * 4.95));
(void)({ const Value t63596 = c2_34176; ({ const Value t63597[] = {({ const Value t63598 = P15_34179; ({ const Value t63599[] = {Value(a2_34187)}; invoke(t63598, NM(477), SITE(39335), t63599, uint32_t(1)); }); }), ({ const Value t63600 = P15_34179; ({ const Value t63601[] = {Value(2.75)}; invoke(t63600, NM(560), SITE(39336), t63601, uint32_t(1)); }); }), Value((0.62 * m3_34170)), Value((1.1 * m3_34170))}; invoke(t63596, NM(120), SITE(39337), t63597, uint32_t(4)); }); });
(void)({ const Value t63602 = c2_34176; ({ const Value t63603[] = {({ const Value t63604 = P15_34179; ({ const Value t63605[] = {Value((a2_34187 + 0.7))}; invoke(t63604, NM(477), SITE(39338), t63605, uint32_t(1)); }); }), ({ const Value t63606 = P15_34179; ({ const Value t63607[] = {Value(2.75)}; invoke(t63606, NM(560), SITE(39339), t63607, uint32_t(1)); }); }), Value((0.62 * m3_34170)), Value((1.1 * m3_34170))}; invoke(t63602, NM(120), SITE(39340), t63603, uint32_t(4)); }); });
}
} }
(void)({ const Value t63608 = c2_34176; invoke(t63608, NM(204), SITE(39341), nullptr, uint32_t(0)); });
if ((m3_34170 > 4.0)) {
{
Value l_34188 = Value(array());
{ double j_34189 = 0.0;
for (; (j_34189 < 4.0); (j_34189 = (j_34189 + 1.0))) {
{
double a2_34190 = (((-w_34182) + 1.42) + (j_34189 * 4.95));
(void)({ const Value t63610 = P15_34179; ({ const Value t63611[] = {Value(a2_34190), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_34175, NM(417), SITE(39342)), Value(false)) ? ({ const Value t63612[] = {q2_34171}; call(f3_34180, undefined, t63612, uint32_t(1)); }) : TX(308))}; invoke(t63610, NM(476), SITE(39343), t63611, uint32_t(5)); }); });
if (!equal(get(o_34175, NM(417), SITE(39344)), Value(false))) {
(void)({ const Value t63613 = P15_34179; ({ const Value t63614[] = {Value(a2_34190), Value(0.7), Value(1.48), Value(0.85), ({ const Value t63615[] = {q2_34171}; call(f3_34180, undefined, t63615, uint32_t(1)); }), Value(false)}; invoke(t63613, NM(476), SITE(39345), t63614, uint32_t(6)); }); });
}
(void)({ const Value t63616 = l_34188; ({ const Value t63617[] = {listed({listed({Value((a2_34190 + 0.74)), Value(0.7)}), listed({Value((a2_34190 + 0.74)), Value(2.9)})})}; invoke(t63616, NM(2), SITE(39346), t63617, uint32_t(1)); }); });
}
} }
(void)({ const Value t63618 = P15_34179; ({ const Value t63619[] = {l_34188, ({ const Value t63620[] = {get(K2_34167, NM(49), SITE(39347)), Value(0.4)}; call(css12_34178, undefined, t63620, uint32_t(2)); }), Value(0.7)}; invoke(t63618, NM(210), SITE(39348), t63619, uint32_t(3)); }); });
}
}
if (truthy(end2_34173)) {
{
double d_34191 = (end2_34173 * num(dir_34172));
(void)({ const Value t63621 = P15_34179; ({ const Value t63622[] = {listed({listed({Value((d_34191 * w_34182)), Value(0.5)}), listed({Value((d_34191 * (w_34182 + 0.1))), Value((h4_34181 - 0.3))}), listed({Value((d_34191 * (w_34182 - 1.0))), Value((h4_34181 - 0.3))}), listed({Value((d_34191 * (w_34182 - 1.0))), Value(0.5)})}), ({ const Value t63623[] = {q2_34171}; call(f3_34180, undefined, t63623, uint32_t(1)); })}; invoke(t63621, NM(562), SITE(39349), t63622, uint32_t(2)); }); });
(void)({ const Value t63624 = P15_34179; ({ const Value t63625[] = {listed({listed({Value((d_34191 * (w_34182 + 0.08))), Value(1.6)}), listed({Value((d_34191 * (w_34182 + 0.08))), Value(3.0)}), listed({Value((d_34191 * (w_34182 - 0.8))), Value(3.0)}), listed({Value((d_34191 * (w_34182 - 0.8))), Value(1.6)})}), ({ const Value t63626[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_34180, undefined, t63626, uint32_t(1)); })}; invoke(t63624, NM(562), SITE(39350), t63625, uint32_t(2)); }); });
if (less(({ const Value t63627[] = {K2_34167}; call(G.eve3_3904, undefined, t63627, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t63628[] = {K2_34167, ({ const Value t63629 = P15_34179; ({ const Value t63630[] = {Value((d_34191 * w_34182))}; invoke(t63629, NM(477), SITE(39351), t63630, uint32_t(1)); }); }), ({ const Value t63631 = P15_34179; ({ const Value t63632[] = {Value(1.2)}; invoke(t63631, NM(560), SITE(39352), t63632, uint32_t(1)); }); }), Value((((end2_34173 > 0.0) ? 5.0 : 2.0) * m3_34170)), ((end2_34173 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED17_3888), Value((0.7 * num(({ const Value t63633[] = {K2_34167}; call(G.eve3_3904, undefined, t63633, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63628, uint32_t(6)); });
}
}
}
if ((Jmod(e_34174, 3.0) == 1.0)) {
(void)({ const Value t63634 = P15_34179; ({ const Value t63635[] = {listed({listed({listed({Value((-1.4)), Value(h4_34181)}), listed({Value(0.0), Value((h4_34181 + 1.3))}), listed({Value(1.4), Value(h4_34181)})}), listed({listed({Value((-0.9)), Value((h4_34181 + 1.3))}), listed({Value(0.9), Value((h4_34181 + 1.3))})})}), ({ const Value t63636[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_34180, undefined, t63636, uint32_t(1)); }), Value(1.2)}; invoke(t63634, NM(210), SITE(39353), t63635, uint32_t(3)); }); });
}
return undefined;
}
// overCity 123829
Value f3913(Value K2_34349, Value n3_34350, Value z_34351, Value i0_34352, Value N8_34353, Value x02_34354, Value dx_34355, Value SP_34356, Value Y_34357) { 
Value A3_34358 = ({ Value t63967 = get(K2_34349, NM(646), SITE(39563)); element(t63967, get(K2_34349, NM(647), SITE(39564))); }); Value B14_34359 = ({ Value t63968 = get(K2_34349, NM(646), SITE(39565)); element(t63968, get(K2_34349, NM(649), SITE(39566))); });
if (truthy(({ const bool t63972 = !truthy(get(K2_34349, NM(660), SITE(39567))); !t63972 ? Value(t63972) : ({ const Value t63971 = ({ const bool t63969 = equal(z_34351, Value(900.0)); !t63969 ? Value(t63969) : f3914(TX(2452), A3_34358, B14_34359); }); truthy(t63971) ? t63971 : ({ const bool t63970 = equal(z_34351, Value(1800.0)); !t63970 ? Value(t63970) : f3914(TX(2453), A3_34358, B14_34359); }); }); }))) {
for (Walk t63973(listed({Value((num(get(K2_34349, NM(103), SITE(39568))) - 2000.0)), get(K2_34349, NM(103), SITE(39569)), add(get(K2_34349, NM(103), SITE(39570)), Value(2000.0))})); t63973.next();) { Value X_34362 = t63973.now();
{
Value q2_34363 = ({ const Value t63974 = get(K2_34349, NM(500), SITE(39571)); ({ const Value t63975[] = {X_34362}; invoke(t63974, NM(480), SITE(39572), t63975, uint32_t(1)); }); });
if ((!equal(X_34362, get(K2_34349, NM(103), SITE(39573))) && equal(q2_34363, ({ const Value t63976 = get(K2_34349, NM(500), SITE(39574)); ({ const Value t63977[] = {get(K2_34349, NM(103), SITE(39575))}; invoke(t63976, NM(480), SITE(39576), t63977, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t63978 = get(get(q2_34363, NM(329), SITE(39577)), NM(1759), SITE(39578)); !truthy(t63978) ? t63978 : Value(equal(z_34351, Value(900.0))); }))) {
(void)f3809(K2_34349, (num(({ Value t63979 = get(q2_34363, NM(486), SITE(39579)); add(t63979, get(q2_34363, NM(101), SITE(39580))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t63980 = get(get(q2_34363, NM(329), SITE(39581)), NM(1769), SITE(39582)); !truthy(t63980) ? t63980 : Value(equal(z_34351, Value(1800.0))); }))) {
(void)f3812(K2_34349, (num(({ Value t63981 = get(q2_34363, NM(486), SITE(39583)); add(t63981, get(q2_34363, NM(101), SITE(39584))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t63983 = (!truthy(get(K2_34349, NM(660), SITE(39585))) && equal(z_34351, Value(1800.0))); !t63983 ? Value(t63983) : ({ const Value t63982 = f3914(TX(1991), A3_34358, B14_34359); truthy(t63982) ? t63982 : f3914(TX(2391), A3_34358, B14_34359); }); }))) {
(void)f3899(K2_34349, ({ const Value t63984 = get(K2_34349, NM(500), SITE(39586)); ({ const Value t63985[] = {get(K2_34349, NM(103), SITE(39587)), Value(function(w3915, "", 1, {}, 2))}; invoke(t63984, NM(267), SITE(39588), t63985, uint32_t(2)); }); }));
}
if (truthy(({ const Value t63987 = ({ const Value t63986 = f3914(TX(1991), A3_34358, B14_34359); !truthy(t63986) ? t63986 : Value(less(z_34351, Value(900.0), 2)); }); !truthy(t63987) ? t63987 : Value(less(z_34351, Value(150.0), 3)); }))) {
(void)f3801(K2_34349, z_34351, i0_34352, N8_34353, x02_34354, dx_34355, SP_34356, Y_34357, undefined);
}
if (truthy(({ const Value t63989 = ({ const Value t63988 = f3914(TX(2391), A3_34358, B14_34359); !truthy(t63988) ? t63988 : Value(less(z_34351, Value(900.0), 3)); }); !truthy(t63989) ? t63989 : Value(less(z_34351, Value(3600.0), 2)); }))) {
{
(void)f3801(K2_34349, z_34351, i0_34352, N8_34353, x02_34354, dx_34355, SP_34356, Y_34357, TX(2391));
if ((equal(z_34351, Value(900.0)) && !truthy(get(K2_34349, NM(660), SITE(39589))))) {
for (Walk t63990(listed({Value((num(get(K2_34349, NM(103), SITE(39590))) - 1200.0)), get(K2_34349, NM(103), SITE(39591)), add(get(K2_34349, NM(103), SITE(39592)), Value(1200.0))})); t63990.next();) { Value X_34365 = t63990.now();
{
Value q2_34366 = ({ const Value t63991 = get(K2_34349, NM(500), SITE(39593)); ({ const Value t63992[] = {X_34365}; invoke(t63991, NM(480), SITE(39594), t63992, uint32_t(1)); }); });
if ((!equal(X_34365, get(K2_34349, NM(103), SITE(39595))) && equal(q2_34366, ({ const Value t63993 = get(K2_34349, NM(500), SITE(39596)); ({ const Value t63994[] = {get(K2_34349, NM(103), SITE(39597))}; invoke(t63993, NM(480), SITE(39598), t63994, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_34366, NM(329), SITE(39599)), NM(1770), SITE(39600)))) {
(void)f3814(K2_34349, ({ Value t63996 = get(q2_34366, NM(486), SITE(39601)); add(t63996, Value((({ Value t63995 = get(q2_34366, NM(101), SITE(39602)); (num(t63995) - num(get(q2_34366, NM(486), SITE(39603)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3913(const Call& c) { (void)c;  return Value(f3913(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// lampfall 125895
Value f4001(Value K2_35090) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66139 = get(K2_35090, NM(646), SITE(40595)); element(t66139, get(K2_35090, NM(647), SITE(40596))); }), NM(1244), SITE(40597))) && !truthy(get(({ Value t66140 = get(K2_35090, NM(646), SITE(40598)); element(t66140, get(K2_35090, NM(649), SITE(40599))); }), NM(1244), SITE(40600))))) {
return undefined;
}
Value n3_35091 = ({ const Value t66141[] = {K2_35090}; call(G.eve3_3904, undefined, t66141, uint32_t(1)); });
if (less(n3_35091, Value(0.04), 0)) {
return undefined;
}
const Value t66142 = K2_35090; needObject(t66142); Value c2_35092 = get(t66142, NM(186), SITE(40601)); Value f3_35093 = get(t66142, NM(116), SITE(40602)); Value dz_35094 = get(t66142, NM(587), SITE(40603)); Value PX_35095 = get(t66142, NM(592), SITE(40604)); Value PY_35096 = get(t66142, NM(593), SITE(40605)); Value world_35097 = get(t66142, NM(500), SITE(40606)); Value sm_35098 = ({ const Value t66143[] = {get(K2_35090, NM(645), SITE(40607)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t66143, uint32_t(3)); });
(void)({ const Value t66144 = c2_35092; invoke(t66144, NM(35), SITE(40608), nullptr, uint32_t(0)); });
(void)({ const Value t66145 = TX(742); set(c2_35092, NM(517), t66145, SITE(40609)); t66145; });
for (Walk t66146(({ double t66147 = (num(get(K2_35090, NM(498), SITE(40610))) - 30.0); f930(world_35097, Value(t66147), add(get(K2_35090, NM(499), SITE(40611)), Value(30.0)), undefined); })); t66146.next();) { Value e_35099 = t66146.now();
{
Value q2_35100 = ({ const Value t66148 = world_35097; ({ const Value t66149[] = {get(e_35099, NM(103), SITE(40612))}; invoke(t66148, NM(497), SITE(40613), t66149, uint32_t(1)); }); }); Value edge7_35101 = (less(get(e_35099, NM(271), SITE(40614)), Value(0.0), 0) ? ({ const Value t66150[] = {q2_35100}; call(G.farOf_299, undefined, t66150, uint32_t(1)); }) : ({ const Value t66151[] = {q2_35100}; call(G.nearOf_298, undefined, t66151, uint32_t(1)); })); Value z_35102 = add(edge7_35101, Value(({ Value t66153 = get(e_35099, NM(271), SITE(40615)); (num(t66153) * (({ Value t66152 = get(G.MAST_1801, NM(270), SITE(40616)); (num(t66152) - num(get(G.MAST_1801, NM(442), SITE(40617)))); }) + 1.4)); }))); double m3_35103 = (num(f3_35093) / num(add(z_35102, dz_35094))); Value H7_35104 = ({ const Value t66154 = world_35097; ({ const Value t66155[] = {get(e_35099, NM(103), SITE(40618))}; invoke(t66154, NM(42), SITE(40619), t66155, uint32_t(1)); }); }); Value x_35105 = ({ const Value t66156[] = {get(e_35099, NM(103), SITE(40620)), z_35102}; call(PX_35095, undefined, t66156, uint32_t(2)); }); Value y_35106 = ({ const Value t66157[] = {H7_35104, z_35102}; call(PY_35096, undefined, t66157, uint32_t(2)); }); double R6_35107 = (10.0 * m3_35103); Value col_35108 = (truthy(get(e_35099, NM(613), SITE(40621))) ? G.PALE2_1805 : G.SODIUM_1804);
(void)({ const Value t66158 = c2_35092; invoke(t66158, NM(35), SITE(40622), nullptr, uint32_t(0)); });
(void)({ const Value t66159 = c2_35092; invoke(t66159, NM(119), SITE(40623), nullptr, uint32_t(0)); });
double a2_35110 = (std::floor(((num(get(e_35099, NM(103), SITE(40624))) - 20.0) / 10.0)) * 10.0);
{ double X_35116 = a2_35110;
for (; (X_35116 <= (a2_35110 + 50.0)); (void)(X_35116 = (X_35116 + 10.0))) {
(void)({ const Value t66161 = c2_35092; ({ const Value t66162[] = {({ const Value t66163[] = {Value(X_35116), ({ const Value t66164[] = {q2_35100}; call(G.farOf_299, undefined, t66164, uint32_t(1)); })}; call(PX_35095, undefined, t66163, uint32_t(2)); }), ({ const Value t66165[] = {({ const Value t66166 = world_35097; ({ const Value t66167[] = {Value(X_35116)}; invoke(t66166, NM(42), SITE(40625), t66167, uint32_t(1)); }); }), ({ const Value t66168[] = {q2_35100}; call(G.farOf_299, undefined, t66168, uint32_t(1)); })}; call(PY_35096, undefined, t66165, uint32_t(2)); })}; invoke(t66161, NM(276), SITE(40626), t66162, uint32_t(2)); }); });
} }
{ double X_35117 = (a2_35110 + 50.0);
for (; (X_35117 >= a2_35110); (void)(X_35117 = (X_35117 - 10.0))) {
(void)({ const Value t66170 = c2_35092; ({ const Value t66171[] = {({ const Value t66172[] = {Value(X_35117), ({ const Value t66173[] = {q2_35100}; call(G.nearOf_298, undefined, t66173, uint32_t(1)); })}; call(PX_35095, undefined, t66172, uint32_t(2)); }), ({ const Value t66174[] = {({ const Value t66175 = world_35097; ({ const Value t66176[] = {Value(X_35117)}; invoke(t66175, NM(42), SITE(40627), t66176, uint32_t(1)); }); }), ({ const Value t66177[] = {q2_35100}; call(G.nearOf_298, undefined, t66177, uint32_t(1)); })}; call(PY_35096, undefined, t66174, uint32_t(2)); })}; invoke(t66170, NM(276), SITE(40628), t66171, uint32_t(2)); }); });
} }
(void)({ const Value t66178 = c2_35092; invoke(t66178, NM(277), SITE(40629), nullptr, uint32_t(0)); });
(void)({ const Value t66179 = c2_35092; invoke(t66179, NM(121), SITE(40630), nullptr, uint32_t(0)); });
(void)({ double t66180 = (1.0 + (0.25 * num(sm_35098))); f4002(x_35105, y_35106, t66180, 0.42, (less(get(e_35099, NM(271), SITE(40631)), Value(0.0), 0) ? 0.34 : 0.2), c2_35092, K2_35090, R6_35107, col_35108, n3_35091); });
(void)({ const Value t66181 = c2_35092; invoke(t66181, NM(40), SITE(40632), nullptr, uint32_t(0)); });
if (less(get(e_35099, NM(271), SITE(40633)), Value(0.0), 0)) {
{
Value zw_35118 = add(edge7_35101, get(G.WALL_1802, NM(442), SITE(40634))); double mw_35119 = (num(f3_35093) / num(add(zw_35118, dz_35094))); Value up6_35120 = (truthy(({ const Value t66182[] = {world_35097, get(e_35099, NM(103), SITE(40637))}; call(G.noiseAt_1811, undefined, t66182, uint32_t(2)); })) ? get(G.WALL_1802, NM(1415), SITE(40635)) : get(G.WALL_1802, NM(227), SITE(40636)));
(void)({ const Value t66183 = c2_35092; invoke(t66183, NM(35), SITE(40638), nullptr, uint32_t(0)); });
(void)({ const Value t66184 = c2_35092; invoke(t66184, NM(119), SITE(40639), nullptr, uint32_t(0)); });
(void)({ const Value t66185 = c2_35092; ({ const Value t66186[] = {Value((num(({ const Value t66187[] = {get(e_35099, NM(103), SITE(40640)), zw_35118}; call(PX_35095, undefined, t66187, uint32_t(2)); })) - (12.0 * mw_35119))), ({ const Value t66188[] = {add(H7_35104, up6_35120), zw_35118}; call(PY_35096, undefined, t66188, uint32_t(2)); }), Value((24.0 * mw_35119)), Value((num(up6_35120) * mw_35119))}; invoke(t66185, NM(120), SITE(40641), t66186, uint32_t(4)); }); });
(void)({ const Value t66189 = c2_35092; invoke(t66189, NM(121), SITE(40642), nullptr, uint32_t(0)); });
(void)({ Value t66192 = ({ const Value t66190[] = {get(e_35099, NM(103), SITE(40643)), zw_35118}; call(PX_35095, undefined, t66190, uint32_t(2)); }); Value t66193 = ({ const Value t66191[] = {add(add(H7_35104, up6_35120), Value(1.0)), zw_35118}; call(PY_35096, undefined, t66191, uint32_t(2)); }); f4002(t66192, t66193, (0.9 + (0.2 * num(sm_35098))), 0.5, 0.5, c2_35092, K2_35090, R6_35107, col_35108, n3_35091); });
(void)({ const Value t66194 = c2_35092; invoke(t66194, NM(40), SITE(40644), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66195 = c2_35092; invoke(t66195, NM(40), SITE(40645), nullptr, uint32_t(0)); });
return undefined;
}
// function 129451
Value w4088(const Call& c) { (void)c;     Value v_35845 = c[0]; Value i_35846 = c[1]; 
return Value((num(v_35845) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_35846))));
}
// function 129738
Value w4129(const Call& c) { (void)c;   const Value o_36116 = c.fn->held_()[0];   
return get(o_36116, NM(891), SITE(41799));
}
// function 129806
Value w4150(const Call& c) { (void)c;   const Value A3_36156 = c.fn->held_()[0];  Value e_36171 = c[0]; 
double v_36172 = f4123(A3_36156, e_36171); bool is_36173 = (!!truthy(get(get(e_36171, NM(1195), SITE(41875)), NM(586), SITE(41876))) && ({ Value t68040 = get(get(get(e_36171, NM(1195), SITE(41877)), NM(586), SITE(41878)), NM(80), SITE(41879)); equal(t68040, get(A3_36156, NM(80), SITE(41880))); }));
return Value((is_36173 ? Jmax(v_36172, 0.3) : Jmin(v_36172, (-0.3))));
}
// function 130223
Value w4239(const Call& c) { (void)c;   const double X_36781 = num(c.fn->held_()[0]);  Value q2_36798 = c[0]; 
return Value((less(Value(X_36781), get(q2_36798, NM(103), SITE(42584)), 1) && less(Value(X_36781), get(q2_36798, NM(101), SITE(42585)), 0)));
}
// function 130299
Value w4256(const Call& c) { (void)c;   const Value u_36886 = c.fn->held_()[0];  Value e_36893 = c[0]; 
return Value(less(u_36886, element(e_36893, 1.0), 0));
}
// function 130508
Value w4295(const Call& c) { (void)c;   const Value sd_37137 = c.fn->held_()[0]; const Value P15_37142 = c.fn->held_()[1]; Box* i_37157 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37158 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37173 = c[0]; 
return f4290(add(Value(20.0), e_37173), sd_37137, P15_37142, i_37157, j_37158);
}
// one11 131907
Value f4376(double x02_37814, Value x12_37815, double k0_37816, Value B14_37761, Value i_37810, Value at19_37767, Value y02_37808, Value y12_37809, Value wall6_37766, double sd_37765, Value L5_37755) { Globals& G = *now_; 
double n3_37817 = Jmax(1.0, Jround(({ double t70714 = std::fabs((num(x12_37815) - x02_37814)); (t70714 / num(get(B14_37761, NM(1104), SITE(43650)))); }))); Value cuts2_37818 = listed({Value(0.0)});
{ double k_37819 = (truthy(double(i32(num(i_37810)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_37819 < n3_37817); (k_37819 = (k_37819 + 1.0))) {
(void)({ const Value t70716 = cuts2_37818; ({ const Value t70717[] = {Value((k_37819 / n3_37817))}; invoke(t70716, NM(2), SITE(43651), t70717, uint32_t(1)); }); });
} }
(void)({ const Value t70718 = cuts2_37818; ({ const Value t70719[] = {Value(1.0)}; invoke(t70718, NM(2), SITE(43652), t70719, uint32_t(1)); }); });
{ double k_37820 = 0.0;
for (; ({ double t70721 = (k_37820 + 1.0); less(Value(t70721), lengthOf(cuts2_37818, SITE(43653)), 0); }); (k_37820 = (k_37820 + 1.0))) {
(void)({ Value t70731 = ({ const Value t70722[] = {({ const Value t70723[] = {Value(x02_37814), x12_37815, element(cuts2_37818, k_37820)}; call(G.mix3_265, undefined, t70723, uint32_t(3)); }), y02_37808}; call(at19_37767, undefined, t70722, uint32_t(2)); }); Value t70732 = ({ const Value t70724[] = {({ const Value t70725[] = {Value(x02_37814), x12_37815, element(cuts2_37818, (k_37820 + 1.0))}; call(G.mix3_265, undefined, t70725, uint32_t(3)); }), y02_37808}; call(at19_37767, undefined, t70724, uint32_t(2)); }); Value t70733 = ({ const Value t70726[] = {({ const Value t70727[] = {Value(x02_37814), x12_37815, element(cuts2_37818, (k_37820 + 1.0))}; call(G.mix3_265, undefined, t70727, uint32_t(3)); }), y12_37809}; call(at19_37767, undefined, t70726, uint32_t(2)); }); Value t70734 = ({ const Value t70728[] = {({ const Value t70729[] = {Value(x02_37814), x12_37815, element(cuts2_37818, k_37820)}; call(G.mix3_265, undefined, t70729, uint32_t(3)); }), y12_37809}; call(at19_37767, undefined, t70728, uint32_t(2)); }); f4373(t70731, t70732, t70733, t70734, ({ double t70730 = (k_37820 + k0_37816); f4372(wall6_37766, i_37810, t70730, (num(add(y02_37808, y12_37809)) / 2.0), B14_37761, sd_37765); }), L5_37755); });
} }
return undefined;
}
// fan 132368
Value f4422(Value c2_38261, double n3_38262, double frame5_38263_p, Value tone3_38264, Value set8_38265) { Globals& G = *now_; Box* frame5_38263 = box(Value(frame5_38263_p)); if (missing(tone3_38264)) tone3_38264 = Value(function(w4423, "tone3", 1, {}, 2)); if (missing(set8_38265)) set8_38265 = null; 
Value q2_38267 = (truthy(({ const Value t71349 = set8_38265; !truthy(t71349) ? t71349 : element(G.MIX2_4370, set8_38265); })) ? ({ const Value t71348[] = {set8_38265, Value(n3_38262)}; call(G.of2_4372, undefined, t71348, uint32_t(2)); }) : null); Value HAS__38268 = (truthy(q2_38267) ? get(q2_38267, NM(84), SITE(43956)) : element(G.HAS2_4366, n3_38262));
if ((equal(frame5_38263->v, Value(3.0)) && (equal(HAS__38268, TX(250)) || equal(HAS__38268, TX(76))))) {
(void)(frame5_38263->v = Value(1.0));
}
Value worn0_38269 = (truthy(q2_38267) ? get(q2_38267, NM(729), SITE(43957)) : TX(2577)); Value does_38270 = (truthy(q2_38267) ? get(q2_38267, NM(1833), SITE(43958)) : ({ const Value t71350 = element(G.HOME5_4375, n3_38262); truthy(t71350) ? t71350 : TX(1413); }));
Value skins_38274 = (truthy(q2_38267) ? get(q2_38267, NM(123), SITE(43959)) : G.SKIN6_4362); Value skin4_38275 = (truthy(q2_38267) ? element(skins_38274, ({ double t71351 = double(i32((num(f4427(1.0, n3_38262)) * 97.0)) | i32(0.0)); Jmod(t71351, num(lengthOf(skins_38274, SITE(43960)))); })) : ({ Value t71352 = G.SKIN6_4362; element(t71352, double(i32((num(f4427(1.0, n3_38262)) * 5.0)) | i32(0.0))); })); bool dark5_38276 = less(element(skin4_38275, 0.0), Value(190.0), 0); Value hair_38277 = (truthy(({ Value t71358; t71358 = ({ const Value t71359 = q2_38267; if (t71359.none()) goto L71357; get(t71359, NM(456), SITE(43963)); }); L71357: t71358; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t71356 = G.HAIR4_4363; element(t71356, (truthy(q2_38267) ? ((dark5_38276 || ({ Value t71354 = get(q2_38267, NM(123), SITE(43961)); equal(t71354, get(G.FROM_4369, NM(1408), SITE(43962))); })) ? Value((less(f4427(2.0, n3_38262), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t71353 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t71353, double(i32((num(f4427(2.0, n3_38262)) * 5.0)) | i32(0.0))); })) : (less(element(skin4_38275, 0.0), Value(160.0), 0) ? ({ Value t71355 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t71355, double(i32((num(f4427(2.0, n3_38262)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4427(2.0, n3_38262)) * 6.0)) | i32(0.0)))))); })); Value top3_38278 = (truthy(q2_38267) ? get(q2_38267, NM(60), SITE(43964)) : element(G.TOP7_4365, n3_38262)); Value legs_38279 = (equal(worn0_38269, TX(2578)) ? skin4_38275 : (truthy(q2_38267) ? get(q2_38267, NM(129), SITE(43965)) : ({ Value t71360 = G.LEGS6_4364; element(t71360, double(i32((num(f4427(3.0, n3_38262)) * 4.0)) | i32(0.0))); }))); bool up6_38280 = (less(frame5_38263->v, Value(0.0), 1) && !equal(does_38270, TX(2579))); Value has10_38281 = HAS__38268; double big4_38282 = (truthy(({ Value t71363; t71363 = ({ const Value t71364 = q2_38267; if (t71364.none()) goto L71362; get(t71364, NM(455), SITE(43966)); }); L71362: t71363; })) ? 0.74 : ({ double t71361 = (0.94 + (0.1 * num(f4427(4.0, n3_38262)))); (t71361 * (equal(has10_38281, TX(2580)) ? 0.9 : 1.0)); })); Value L5_38283 = Value(array()); bool fem_38284 = (truthy(q2_38267) ? (!!truthy(({ Value t71365 = G.FEM_4374; element(t71365, get(q2_38267, NM(729), SITE(43967))); })) || ((!truthy(get(q2_38267, NM(456), SITE(43968))) && !truthy(get(q2_38267, NM(255), SITE(43969)))) && less(f4427(5.0, n3_38262), Value(0.3), 0))) : less(f4427(5.0, n3_38262), Value(0.42), 0)); double d_38285 = (equal(frame5_38263->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_38286 = (truthy(q2_38267) ? get(q2_38267, NM(729), SITE(43970)) : TX(2577));
double hip_38290 = (up6_38280 ? 0.86 : 0.46); double sh4_38291 = (hip_38290 + 0.54); double head6_38292 = (sh4_38291 + 0.23); double lean6_38293 = (up6_38280 ? ((0.05 * d_38285) * (less(frame5_38263->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_38295 = (equal(worn4_38286, TX(2581)) ? skin4_38275 : top3_38278);
Value hand7_38296 = Value(array());
if ((equal(has10_38281, TX(250)) && up6_38280)) {
{
double x02_38327 = ((0.27 * d_38285) + lean6_38293); double y02_38328 = (head6_38292 + 0.1); double y12_38329 = (head6_38292 + 0.5); Value q0_38330 = (truthy(q2_38267) ? get(q2_38267, NM(220), SITE(43971)) : element(G.CLOTH6_4367, n3_38262));
(void)({ Value t71366 = listed({listed({Value((x02_38327 * 0.8)), Value((y02_38328 - 0.1))}), listed({Value(x02_38327), Value(y12_38329)})}); f4428(t71366, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L5_38283); });

if (equal(q0_38330, TX(2582))) {
{ double i_38334 = 0.0;
for (; (i_38334 < 4.0); (i_38334 = (i_38334 + 1.0))) {
{ double j_38335 = 0.0;
for (; (j_38335 < 3.0); (j_38335 = (j_38335 + 1.0))) {
(void)({ Value t71374 = listed({({ double t71369 = (i_38334 / 4.0); f4433(t71369, (j_38335 / 3.0), x02_38327, d_38285, y12_38329, frame5_38263); }), ({ double t71370 = ((i_38334 + 1.0) / 4.0); f4433(t71370, (j_38335 / 3.0), x02_38327, d_38285, y12_38329, frame5_38263); }), ({ double t71371 = ((i_38334 + 1.0) / 4.0); f4433(t71371, ((j_38335 + 1.0) / 3.0), x02_38327, d_38285, y12_38329, frame5_38263); }), ({ double t71372 = (i_38334 / 4.0); f4433(t71372, ((j_38335 + 1.0) / 3.0), x02_38327, d_38285, y12_38329, frame5_38263); })}); f4430(t71374, (truthy(Jmod(({ double t71373 = i_38334; (t71373 + j_38335); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L5_38283); });
} }
} }
} else {
(void)f4430(listed({f4433(0.0, 0.0, x02_38327, d_38285, y12_38329, frame5_38263), f4433(0.33, 0.0, x02_38327, d_38285, y12_38329, frame5_38263), f4433(0.66, 0.0, x02_38327, d_38285, y12_38329, frame5_38263), f4433(1.0, 0.0, x02_38327, d_38285, y12_38329, frame5_38263), f4433(1.0, 1.0, x02_38327, d_38285, y12_38329, frame5_38263), f4433(0.66, 1.0, x02_38327, d_38285, y12_38329, frame5_38263), f4433(0.33, 1.0, x02_38327, d_38285, y12_38329, frame5_38263), f4433(0.0, 1.0, x02_38327, d_38285, y12_38329, frame5_38263)}), q0_38330, L5_38283);
}
}
}
if (equal(has10_38281, TX(2583))) {
{
double x02_38336 = 0.12; double y02_38337 = (head6_38292 + 0.2); double r4_38338 = 0.42; Value col_38339 = get(q2_38267, NM(129), SITE(43972));
(void)({ Value t71375 = listed({listed({Value(0.24), Value((hip_38290 + 0.32))}), listed({Value((x02_38336 + 0.03)), Value((y02_38337 + 0.24))})}); f4428(t71375, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L5_38283); });
{ double i_38340 = 0.0;
for (; (i_38340 < 6.0); (i_38340 = (i_38340 + 1.0))) {
{
double a2_38341 = (i_38340 / 6.0); double b_38342 = ((i_38340 + 1.0) / 6.0);
(void)({ Value t71377 = listed({f4434(a2_38341, (0.12 - (0.1 * double(i32(i_38340) & i32(1.0)))), x02_38336, r4_38338, y02_38337), f4434(b_38342, (0.12 - (0.1 * double(i32(i_38340) & i32(1.0)))), x02_38336, r4_38338, y02_38337), f4434(b_38342, 1.0, x02_38336, r4_38338, y02_38337), f4434(a2_38341, 1.0, x02_38336, r4_38338, y02_38337)}); f4430(t71377, (truthy(double(i32(i_38340) & i32(1.0))) ? col_38339 : f4425(col_38339, 0.84)), L5_38283); });
}
} }
}
}
if (up6_38280) {
{
for (Walk t71378(listed({Value((-1.0)), Value(1.0)})); t71378.next();) { Value s2_38346 = t71378.now();
{
(void)f4428(listed({listed({Value((num(s2_38346) * 0.09)), Value(hip_38290)}), listed({Value((num(s2_38346) * 0.1)), Value(((equal(worn4_38286, TX(2584)) || equal(worn4_38286, TX(765))) ? 0.42 : 0.04))})}), 0.15, legs_38279, L5_38283);
if ((equal(worn4_38286, TX(2584)) || equal(worn4_38286, TX(765)))) {
(void)f4428(listed({listed({Value((num(s2_38346) * 0.1)), Value(0.4)}), listed({Value((num(s2_38346) * 0.1)), Value(0.06)})}), 0.09, skin4_38275, L5_38283);
}
(void)({ Value t71380 = listed({listed({Value((num(s2_38346) * 0.11)), Value(0.03)}), listed({Value((num(s2_38346) * 0.14)), Value(0.03)})}); f4428(t71380, 0.09, (truthy(({ const Value t71379 = q2_38267; !truthy(t71379) ? t71379 : Value(dark5_38276); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L5_38283); });
}
}
}
} else {
for (Walk t71381(listed({Value((-1.0)), Value(1.0)})); t71381.next();) { Value s2_38347 = t71381.now();
(void)f4428(listed({listed({Value((num(s2_38347) * 0.1)), Value((hip_38290 - 0.02))}), listed({Value((num(s2_38347) * 0.12)), Value(0.04)})}), 0.16, legs_38279, L5_38283);
}
}
if (equal(worn4_38286, TX(2584))) {
(void)f4430(listed({listed({Value((-0.2)), Value((hip_38290 + 0.02))}), listed({Value(0.2), Value((hip_38290 + 0.02))}), listed({Value(0.22), Value((up6_38280 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_38280 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_38280 ? 0.46 : 0.14))})}), legs_38279, L5_38283);
}
if (truthy(element(G.LONG6_4373, worn4_38286))) {
{
Value k_38348 = (equal(worn4_38286, TX(2585)) ? top3_38278 : (equal(worn4_38286, TX(2578)) ? top3_38278 : legs_38279)); double w0_38349 = (equal(worn4_38286, TX(2578)) ? 0.3 : 0.24); double y02_38350 = ((equal(worn4_38286, TX(2578)) && up6_38280) ? 0.4 : 0.05);
(void)f4430(listed({listed({Value((-0.18)), Value((hip_38290 + 0.06))}), listed({Value(0.18), Value((hip_38290 + 0.06))}), listed({Value(w0_38349), Value(y02_38350)}), listed({Value((-w0_38349)), Value(y02_38350)})}), k_38348, L5_38283);
if (!equal(worn4_38286, TX(2578))) {
{
(void)({ Value t71382 = listed({listed({Value(((-w0_38349) + 0.005)), Value((y02_38350 + 0.09))}), listed({Value((w0_38349 - 0.005)), Value((y02_38350 + 0.09))}), listed({Value(w0_38349), Value(y02_38350)}), listed({Value((-w0_38349)), Value(y02_38350)})}); f4430(t71382, f4425((equal(worn4_38286, TX(2586)) ? get(q2_38267, NM(60), SITE(43973)) : get(q2_38267, NM(129), SITE(43974))), 0.95), L5_38283); });
if ((equal(worn4_38286, TX(2586)) || equal(worn4_38286, TX(2587)))) {
{
for (Walk t71383(listed({Value(0.36), Value(0.62)})); t71383.next();) { Value y_38351 = t71383.now();
if (less(y_38351, Value(hip_38290), 0)) {
(void)({ Value t71384 = listed({listed({Value(((-0.19) - (0.04 * (hip_38290 - num(y_38351))))), Value(((num(y_38351) * hip_38290) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_38290 - num(y_38351))))), Value(((num(y_38351) * hip_38290) / 0.86))})}); f4428(t71384, 0.025, (equal(worn4_38286, TX(2586)) ? get(G.HUE3_4368, NM(1834), SITE(43975)) : get(q2_38267, NM(60), SITE(43976))), L5_38283); });
}
}
}
}
}
} else {
(void)({ Value t71385 = listed({listed({Value((-0.17)), Value((hip_38290 + 0.1))}), listed({Value(0.17), Value((hip_38290 + 0.1))})}); f4428(t71385, 0.05, get(q2_38267, NM(129), SITE(43977)), L5_38283); });
}
if ((y02_38350 > 0.2)) {
for (Walk t71386(listed({Value((-1.0)), Value(1.0)})); t71386.next();) { Value s2_38352 = t71386.now();
(void)f4428(listed({listed({Value((num(s2_38352) * 0.1)), Value(y02_38350)}), listed({Value((num(s2_38352) * 0.11)), Value(0.06)})}), 0.08, skin4_38275, L5_38283);
}
}
}
}
Value blouse_38298 = (equal(worn4_38286, TX(2585)) ? get(q2_38267, NM(129), SITE(43978)) : (equal(worn4_38286, TX(2586)) ? get(q2_38267, NM(60), SITE(43979)) : top3_38278));
(void)f4430(listed({listed({Value((-0.17)), Value((hip_38290 - 0.05))}), listed({Value(0.17), Value((hip_38290 - 0.05))}), listed({Value((0.22 + f4431(sh4_38291, lean6_38293, hip_38290))), Value(sh4_38291)}), listed({Value((0.1 + f4431(sh4_38291, lean6_38293, hip_38290))), Value((sh4_38291 + 0.06))}), listed({Value(((-0.1) + f4431(sh4_38291, lean6_38293, hip_38290))), Value((sh4_38291 + 0.06))}), listed({Value(((-0.22) + f4431(sh4_38291, lean6_38293, hip_38290))), Value(sh4_38291)})}), blouse_38298, L5_38283);
if ((equal(worn4_38286, TX(2588)) || equal(worn4_38286, TX(2589)))) {
{
double y_38353 = (up6_38280 ? (hip_38290 - 0.36) : 0.16);
(void)f4430(listed({listed({Value((-0.17)), Value((hip_38290 + 0.04))}), listed({Value(0.17), Value((hip_38290 + 0.04))}), listed({Value(0.22), Value(y_38353)}), listed({Value((-0.22)), Value(y_38353)})}), top3_38278, L5_38283);
(void)({ Value t71387 = listed({listed({Value(0.0), Value((sh4_38291 + 0.02))}), listed({Value(0.0), Value((sh4_38291 - 0.2))})}); f4428(t71387, 0.022, f4425(top3_38278, 0.7), L5_38283); });
}
}
if (equal(worn4_38286, TX(2590))) {
{
(void)({ Value t71388 = listed({listed({Value(0.0), Value((sh4_38291 + 0.02))}), listed({Value(0.0), Value((hip_38290 - 0.02))})}); f4428(t71388, 0.024, f4425(top3_38278, 0.55), L5_38283); });
(void)({ Value t71389 = listed({listed({Value((-0.17)), Value((hip_38290 + 0.02))}), listed({Value(0.17), Value((hip_38290 + 0.02))})}); f4428(t71389, 0.05, f4425(top3_38278, 0.8), L5_38283); });
}
}
if (equal(worn4_38286, TX(2591))) {
{
(void)({ Value t71390 = listed({listed({Value((-0.15)), Value((sh4_38291 - 0.02))}), listed({Value(0.15), Value((sh4_38291 - 0.02))}), listed({Value(0.17), Value((sh4_38291 + 0.1))}), listed({Value((-0.17)), Value((sh4_38291 + 0.1))})}); f4430(t71390, f4425(top3_38278, 0.8), L5_38283); });
(void)({ Value t71391 = listed({listed({Value((-0.1)), Value((hip_38290 + 0.14))}), listed({Value(0.1), Value((hip_38290 + 0.14))})}); f4428(t71391, 0.1, f4425(top3_38278, 0.86), L5_38283); });
}
}
if (equal(worn4_38286, TX(765))) {
{
(void)({ Value t71392 = listed({listed({Value(0.0), Value(sh4_38291)}), listed({Value(0.0), Value((hip_38290 + 0.22))})}); f4428(t71392, 0.05, get(q2_38267, NM(129), SITE(43980)), L5_38283); });
}
}
if (truthy(({ const Value t71394 = ({ const bool t71393 = equal(worn4_38286, TX(2577)); !t71393 ? Value(t71393) : q2_38267; }); !truthy(t71394) ? t71394 : Value(less(f4427(8.0, n3_38262), Value(0.5), 0)); }))) {
(void)({ Value t71395 = listed({listed({Value(0.0), Value((sh4_38291 + 0.02))}), listed({Value(0.0), Value(hip_38290)})}); f4428(t71395, 0.018, f4425(top3_38278, 0.72), L5_38283); });
}
if (equal(worn4_38286, TX(2585))) {
{
(void)f4430(listed({listed({Value(0.18), Value(hip_38290)}), listed({Value(0.05), Value((hip_38290 - 0.02))}), listed({Value(((-0.21) + f4431(sh4_38291, lean6_38293, hip_38290))), Value((sh4_38291 - 0.04))}), listed({Value(((-0.17) + f4431(sh4_38291, lean6_38293, hip_38290))), Value((sh4_38291 + 0.05))}), listed({Value(((-0.05) + f4431(sh4_38291, lean6_38293, hip_38290))), Value((sh4_38291 + 0.05))})}), top3_38278, L5_38283);
(void)({ Value t71396 = listed({listed({Value(0.12), Value(hip_38290)}), listed({Value(((-0.12) + f4431(sh4_38291, lean6_38293, hip_38290))), Value((sh4_38291 + 0.02))})}); f4428(t71396, 0.025, get(q2_38267, NM(129), SITE(43981)), L5_38283); });
}
}
if (equal(worn4_38286, TX(2589))) {
{
(void)({ Value t71397 = listed({listed({Value((-0.13)), Value((sh4_38291 - 0.3))}), listed({Value((-0.12)), Value(sh4_38291)}), listed({Value(0.0), Value((sh4_38291 - 0.08))}), listed({Value(0.12), Value(sh4_38291)}), listed({Value(0.13), Value((sh4_38291 - 0.3))})}); f4428(t71397, 0.055, get(q2_38267, NM(129), SITE(43982)), L5_38283); });
}
}
if (equal(has10_38281, TX(2583))) {
{
(void)f4432(1.0, 0.29, (sh4_38291 - 0.22), 0.22, (hip_38290 + 0.36), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432((-1.0), (-0.27), (sh4_38291 - 0.3), (-0.1), (hip_38290 + 0.04), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
} else {
if (equal(has10_38281, TX(2580))) {
{
(void)f4432((-1.0), (-0.27), (sh4_38291 - 0.1), (-0.12), (sh4_38291 + 0.02), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432(1.0, 0.27, (sh4_38291 - 0.1), 0.12, (sh4_38291 + 0.02), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
} else {
if (!up6_38280) {
{
if (equal(has10_38281, TX(2592))) {
{
(void)f4432((-1.0), (-0.24), (sh4_38291 - 0.28), (-0.06), (sh4_38291 - 0.02), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432(1.0, 0.24, (sh4_38291 - 0.28), 0.06, (sh4_38291 - 0.02), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
} else {
if ((equal(has10_38281, TX(199)) || equal(has10_38281, TX(1958)))) {
{
(void)f4432((-1.0), (-0.27), (sh4_38291 - 0.3), (-0.1), (hip_38290 + 0.04), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432(1.0, 0.27, (sh4_38291 - 0.26), 0.11, (sh4_38291 - 0.1), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
const Value t71398 = listOf(element(hand7_38296, 1.0)); Value x_38354 = element(t71398, 0.0); Value y_38355 = element(t71398, 1.0);
if (equal(has10_38281, TX(199))) {
(void)({ Value t71399 = listed({listed({Value((num(x_38354) - 0.045)), add(y_38355, Value(0.03))}), listed({add(x_38354, Value(0.045)), add(y_38355, Value(0.03))}), listed({add(x_38354, Value(0.05)), add(y_38355, Value(0.13))}), listed({Value((num(x_38354) - 0.05)), add(y_38355, Value(0.13))})}); f4430(t71399, listed({Value(176.0), Value(112.0), Value(62.0)}), L5_38283); });
} else {
(void)({ Value t71400 = listed({listed({Value((num(x_38354) - 0.02)), y_38355}), listed({add(x_38354, Value(0.02)), y_38355}), listed({add(x_38354, Value(0.16)), add(y_38355, Value(0.16))}), listed({x_38354, add(y_38355, Value(0.22))}), listed({Value((num(x_38354) - 0.16)), add(y_38355, Value(0.16))})}); f4430(t71400, get(q2_38267, NM(129), SITE(43983)), L5_38283); });
}
}
} else {
if (truthy(({ const bool t71401 = less(f4427(9.0, n3_38262), Value(0.3), 0); !t71401 ? Value(t71401) : q2_38267; }))) {
{
(void)f4428(listed({listed({Value((-0.19)), Value((sh4_38291 - 0.06))}), listed({Value((-0.25)), Value((sh4_38291 - 0.28))}), listed({Value(0.1), Value((sh4_38291 - 0.24))})}), 0.1, sleeve2_38295, L5_38283);
(void)({ Value t71402 = listed({listed({Value(0.19), Value((sh4_38291 - 0.06))}), listed({Value(0.25), Value((sh4_38291 - 0.3))}), listed({Value((-0.08)), Value((sh4_38291 - 0.2))})}); f4428(t71402, 0.1, f4425(sleeve2_38295, 0.92), L5_38283); });
}
} else {
{
(void)f4432((-1.0), (-0.27), (sh4_38291 - 0.3), (-0.1), (hip_38290 + 0.04), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432(1.0, 0.27, (sh4_38291 - 0.3), 0.1, (hip_38290 + 0.04), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
}
}
}
}
} else {
if ((equal(does_38270, TX(2593)) && !((equal(has10_38281, TX(250)) || equal(has10_38281, TX(295))) || equal(has10_38281, TX(76))))) {
{
double o_38356 = (less(f4427(10.0, n3_38262), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4432(o_38356, ((o_38356 * 0.3) + (0.04 * d_38285)), (sh4_38291 + 0.13), ((o_38356 * 0.25) + (0.1 * d_38285)), (head6_38292 + 0.24), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432((-o_38356), ((-o_38356) * 0.28), (sh4_38291 - 0.26), ((-o_38356) * 0.13), (equal(frame5_38263->v, Value(3.0)) ? (sh4_38291 - 0.06) : (hip_38290 + 0.08)), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
} else {
if ((equal(does_38270, TX(925)) && less(frame5_38263->v, Value(3.0), 0))) {
{
(void)f4432(1.0, 0.3, (sh4_38291 + 0.0), 0.47, ((sh4_38291 + 0.06) + (0.03 * d_38285)), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432((-1.0), (-0.28), (sh4_38291 - 0.26), (-0.14), (hip_38290 + 0.06), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
} else {
if ((equal(frame5_38263->v, Value(3.0)) || equal(does_38270, TX(1428)))) {
{
if (equal(has10_38281, TX(295))) {
{
(void)f4432((-1.0), (-0.32), (sh4_38291 + 0.12), (-0.3), (head6_38292 + 0.24), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432(1.0, 0.32, (sh4_38291 + 0.12), 0.3, (head6_38292 + 0.24), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
} else {
{
double w_38357 = (equal(frame5_38263->v, Value(1.0)) ? 0.13 : 0.05); double y_38358 = ((equal(does_38270, TX(1428)) && less(frame5_38263->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4432((-1.0), (-0.3), (sh4_38291 - 0.14), (-w_38357), (sh4_38291 + y_38358), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432(1.0, 0.3, (sh4_38291 - 0.14), w_38357, (sh4_38291 + y_38358), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
}
}
} else {
if (equal(has10_38281, TX(295))) {
{
(void)f4432((-1.0), ((-0.3) + (0.05 * d_38285)), (sh4_38291 + 0.14), ((-0.3) + (0.09 * d_38285)), (head6_38292 + 0.2), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432(1.0, (0.3 + (0.05 * d_38285)), (sh4_38291 + 0.14), (0.3 + (0.09 * d_38285)), (head6_38292 + 0.2), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
} else {
if ((equal(has10_38281, TX(250)) || equal(has10_38281, TX(76)))) {
{
(void)f4432(d_38285, (0.3 * d_38285), (sh4_38291 + 0.12), ((0.23 * d_38285) + lean6_38293), (head6_38292 + 0.14), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432((-d_38285), ((-0.29) * d_38285), (sh4_38291 - 0.24), ((-0.22) * d_38285), (hip_38290 + 0.1), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
} else {
{
double k_38359 = (truthy(({ Value t71404; t71404 = ({ const Value t71405 = q2_38267; if (t71405.none()) goto L71403; get(t71405, NM(455), SITE(43984)); }); L71403: t71404; })) ? 0.8 : 1.0);
(void)f4432((-1.0), ((-0.31) + (0.05 * d_38285)), (sh4_38291 + (0.16 * k_38359)), ((-0.27) + (0.12 * d_38285)), (head6_38292 + (0.26 * k_38359)), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
(void)f4432(1.0, (0.31 + (0.05 * d_38285)), (sh4_38291 + (0.16 * k_38359)), (0.27 + (0.12 * d_38285)), (head6_38292 + (0.26 * k_38359)), sh4_38291, sleeve2_38295, worn4_38286, top3_38278, skin4_38275, hand7_38296, lean6_38293, hip_38290, L5_38283, n3_38262);
}
}
}
}
}
}
}
}
}
if ((equal(has10_38281, TX(295)) && up6_38280)) {
{
const Value t71406 = listOf(hand7_38296); Value a2_38360 = element(t71406, 0.0); Value b_38361 = element(t71406, 1.0); Value q1_38362 = element(G.CLOTH6_4367, n3_38262);
{ double i_38363 = 0.0;
for (; (i_38363 < 6.0); (i_38363 = (i_38363 + 1.0))) {
{
double u_38364 = (i_38363 / 6.0); double v_38365 = ((i_38363 + 1.0) / 6.0);
(void)({ Value t71408 = listed({listed({f4436(u_38364, a2_38360, b_38361), Value((f4435(u_38364, a2_38360, b_38361) + 0.06))}), listed({f4436(v_38365, a2_38360, b_38361), Value((f4435(v_38365, a2_38360, b_38361) + 0.06))}), listed({f4436(v_38365, a2_38360, b_38361), Value((f4435(v_38365, a2_38360, b_38361) - 0.06))}), listed({f4436(u_38364, a2_38360, b_38361), Value((f4435(u_38364, a2_38360, b_38361) - 0.06))})}); f4430(t71408, (truthy(Jmod(i_38363, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_38362), L5_38283); });
}
} }
}
} else {
if (equal(has10_38281, TX(295))) {
(void)({ Value t71409 = listed({listed({Value((-0.09)), Value((sh4_38291 + 0.05))}), listed({Value(0.0), Value((sh4_38291 - 0.02))}), listed({Value(0.09), Value((sh4_38291 + 0.05))})}); f4428(t71409, 0.08, element(G.CLOTH6_4367, n3_38262), L5_38283); });
}
}
if (equal(has10_38281, TX(2580))) {
{
double y_38370 = (sh4_38291 + 0.1); Value t_38371 = element(listed({get(q2_38267, NM(129), SITE(43985)), get(G.HUE3_4368, NM(1835), SITE(43986)), get(G.HUE3_4368, NM(1027), SITE(43987))}), Jmod(n3_38262, 3.0)); double w_38372 = (less(frame5_38263->v, Value(0.0), 1) ? 1.0 : 0.0); double H7_38373 = (head6_38292 + 0.29);
(void)f4430(listed({listed({Value((-0.12)), Value(y_38370)}), listed({Value(0.12), Value(y_38370)}), listed({Value(0.13), Value((H7_38373 - 0.1))}), listed({Value((-0.13)), Value((H7_38373 - 0.1))})}), t_38371, L5_38283);
for (Walk t71410(listed({Value((-1.0)), Value(1.0)})); t71410.next();) { Value e_38374 = t71410.now();
{
double hy2_38375 = (truthy(w_38372) ? ((H7_38373 + 0.15) + ((0.05 * num(e_38374)) * d_38285)) : (less(e_38374, Value(0.0), 1) ? (head6_38292 + 0.08) : (H7_38373 - 0.02)));
(void)f4428(listed({listed({Value((num(e_38374) * 0.11)), Value((H7_38373 - 0.13))}), listed({Value((num(e_38374) * 0.22)), Value((H7_38373 - (truthy(w_38372) ? 0.04 : 0.16)))}), listed({Value((num(e_38374) * (truthy(w_38372) ? 0.21 : (less(e_38374, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_38375)})}), 0.06, skin4_38275, L5_38283);
}
}
(void)f4429(0.0, H7_38373, 0.09, 0.105, skin4_38275, L5_38283);
(void)({ Value t71411 = listed({listed({Value((-0.1)), Value(H7_38373)}), listed({Value((-0.085)), Value((H7_38373 + 0.09))}), listed({Value(0.0), Value((H7_38373 + 0.13))}), listed({Value(0.085), Value((H7_38373 + 0.09))}), listed({Value(0.1), Value(H7_38373)}), listed({Value(0.06), Value((H7_38373 + 0.05))}), listed({Value((-0.06)), Value((H7_38373 + 0.05))})}); f4430(t71411, element(G.HAIR4_4363, (truthy(Jmod(n3_38262, 2.0)) ? 3.0 : 0.0)), L5_38283); });
}
}
double hx7_38299 = (f4431(head6_38292, lean6_38293, hip_38290) * 1.1); Value hat3_38300 = ({ Value t71413; t71413 = ({ const Value t71414 = q2_38267; if (t71414.none()) goto L71412; get(t71414, NM(255), SITE(43988)); }); L71412: t71413; }); Value on14_38301 = ({ Value t71416; t71416 = ({ const Value t71417 = q2_38267; if (t71417.none()) goto L71415; get(t71417, NM(220), SITE(43989)); }); L71415: t71416; });
if ((equal(hat3_38300, TX(2594)) || equal(hat3_38300, TX(2595)))) {
{
(void)f4429(hx7_38299, (head6_38292 + 0.02), 0.155, 0.185, on14_38301, L5_38283);
(void)f4430(listed({listed({Value((hx7_38299 - 0.15)), Value(head6_38292)}), listed({Value((hx7_38299 + 0.15)), Value(head6_38292)}), listed({Value((0.2 + f4431(sh4_38291, lean6_38293, hip_38290))), Value((sh4_38291 - 0.03))}), listed({Value(((-0.2) + f4431(sh4_38291, lean6_38293, hip_38290))), Value((sh4_38291 - 0.03))})}), on14_38301, L5_38283);
}
} else {
if (fem_38284) {
(void)f4429(hx7_38299, (head6_38292 - 0.03), 0.135, 0.165, hair_38277, L5_38283);
}
}
(void)f4428(listed({listed({Value(f4431(sh4_38291, lean6_38293, hip_38290)), Value((sh4_38291 + 0.02))}), listed({Value(hx7_38299), Value((head6_38292 - 0.06))})}), 0.09, skin4_38275, L5_38283);
(void)f4429(hx7_38299, head6_38292, 0.105, 0.13, skin4_38275, L5_38283);
(void)({ Value t71418 = listed({listed({Value((hx7_38299 - 0.115)), Value(head6_38292)}), listed({Value((hx7_38299 - 0.11)), Value((head6_38292 + 0.09))}), listed({Value((hx7_38299 - 0.05)), Value((head6_38292 + 0.15))}), listed({Value((hx7_38299 + 0.05)), Value((head6_38292 + 0.15))}), listed({Value((hx7_38299 + 0.11)), Value((head6_38292 + 0.09))}), listed({Value((hx7_38299 + 0.115)), Value(head6_38292)}), listed({Value((hx7_38299 + 0.08)), Value((head6_38292 + 0.055))}), listed({Value((hx7_38299 - 0.08)), Value((head6_38292 + 0.055))})}); f4430(t71418, (equal(hat3_38300, TX(2595)) ? on14_38301 : hair_38277), L5_38283); });
if (truthy(({ const Value t71422 = ({ const Value t71421 = ({ const Value t71420 = ({ const Value t71419 = q2_38267; !truthy(t71419) ? t71419 : Value(!fem_38284); }); !truthy(t71420) ? t71420 : Value(!truthy(get(q2_38267, NM(455), SITE(43990)))); }); !truthy(t71421) ? t71421 : Value(dark5_38276); }); !truthy(t71422) ? t71422 : Value(less(f4427(11.0, n3_38262), Value(0.55), 0)); }))) {
(void)f4428(listed({listed({Value((hx7_38299 - 0.045)), Value((head6_38292 - 0.035))}), listed({Value((hx7_38299 + 0.045)), Value((head6_38292 - 0.035))})}), 0.024, hair_38277, L5_38283);
}
if (truthy(({ const Value t71426 = ({ Value t71424; t71424 = ({ const Value t71425 = q2_38267; if (t71425.none()) goto L71423; get(t71425, NM(456), SITE(43991)); }); L71423: t71424; }); !truthy(t71426) ? t71426 : Value(!fem_38284); }))) {
(void)f4430(listed({listed({Value((hx7_38299 - 0.07)), Value((head6_38292 - 0.07))}), listed({Value((hx7_38299 + 0.07)), Value((head6_38292 - 0.07))}), listed({Value((hx7_38299 + 0.04)), Value((head6_38292 - 0.14))}), listed({Value((hx7_38299 - 0.04)), Value((head6_38292 - 0.14))})}), hair_38277, L5_38283);
}
if (equal(hat3_38300, TX(2596))) {
{
(void)f4429(hx7_38299, (head6_38292 + 0.115), 0.15, 0.1, on14_38301, L5_38283);
(void)({ Value t71427 = listed({listed({Value((hx7_38299 - 0.12)), Value((head6_38292 + 0.07))}), listed({Value((hx7_38299 + 0.02)), Value((head6_38292 + 0.15))}), listed({Value((hx7_38299 + 0.12)), Value((head6_38292 + 0.16))})}); f4428(t71427, 0.03, f4425(on14_38301, 0.84), L5_38283); });
(void)({ Value t71428 = listed({listed({Value((hx7_38299 + 0.12)), Value((head6_38292 + 0.07))}), listed({Value((hx7_38299 - 0.03)), Value((head6_38292 + 0.13))}), listed({Value((hx7_38299 - 0.11)), Value((head6_38292 + 0.16))})}); f4428(t71428, 0.03, f4425(on14_38301, 0.92), L5_38283); });
}
} else {
if (equal(hat3_38300, TX(2594))) {
(void)f4430(listed({listed({Value((hx7_38299 - 0.125)), Value((head6_38292 - 0.02))}), listed({Value((hx7_38299 - 0.12)), Value((head6_38292 + 0.1))}), listed({Value((hx7_38299 - 0.05)), Value((head6_38292 + 0.17))}), listed({Value((hx7_38299 + 0.05)), Value((head6_38292 + 0.17))}), listed({Value((hx7_38299 + 0.12)), Value((head6_38292 + 0.1))}), listed({Value((hx7_38299 + 0.125)), Value((head6_38292 - 0.02))}), listed({Value((hx7_38299 + 0.09)), Value((head6_38292 + 0.085))}), listed({Value((hx7_38299 - 0.09)), Value((head6_38292 + 0.085))})}), on14_38301, L5_38283);
} else {
if (equal(hat3_38300, TX(2587))) {
{
(void)f4430(listed({listed({Value((hx7_38299 - 0.125)), Value((head6_38292 + 0.05))}), listed({Value((hx7_38299 - 0.13)), Value((head6_38292 + 0.14))}), listed({Value((hx7_38299 - 0.04)), Value((head6_38292 + 0.22))}), listed({Value((hx7_38299 + 0.06)), Value((head6_38292 + 0.21))}), listed({Value((hx7_38299 + 0.13)), Value((head6_38292 + 0.13))}), listed({Value((hx7_38299 + 0.125)), Value((head6_38292 + 0.05))})}), on14_38301, L5_38283);
(void)({ Value t71429 = listed({listed({Value((hx7_38299 - 0.12)), Value((head6_38292 + 0.07))}), listed({Value((hx7_38299 + 0.12)), Value((head6_38292 + 0.09))})}); f4428(t71429, 0.03, f4425(on14_38301, 0.8), L5_38283); });
}
} else {
if (equal(hat3_38300, TX(2597))) {
{
(void)f4430(listed({listed({Value((hx7_38299 - 0.12)), Value((head6_38292 + 0.04))}), listed({Value((hx7_38299 - 0.11)), Value((head6_38292 + 0.14))}), listed({Value(hx7_38299), Value((head6_38292 + 0.2))}), listed({Value((hx7_38299 + 0.11)), Value((head6_38292 + 0.14))}), listed({Value((hx7_38299 + 0.12)), Value((head6_38292 + 0.04))})}), on14_38301, L5_38283);
(void)({ Value t71430 = listed({listed({Value((hx7_38299 - 0.11)), Value((head6_38292 + 0.055))}), listed({Value((hx7_38299 + 0.11)), Value((head6_38292 + 0.055))})}); f4428(t71430, 0.045, f4425(on14_38301, 0.84), L5_38283); });
}
} else {
if (equal(hat3_38300, TX(2397))) {
(void)f4428(listed({listed({Value((hx7_38299 - 0.11)), Value((head6_38292 + 0.07))}), listed({Value((hx7_38299 + 0.11)), Value((head6_38292 + 0.07))})}), 0.04, on14_38301, L5_38283);
} else {
if ((equal(hat3_38300, TX(88)) || equal(hat3_38300, TX(2598)))) {
{
double w_38376 = (equal(hat3_38300, TX(2598)) ? 0.25 : 0.2);
if ((equal(hat3_38300, TX(2598)) && equal(element(element(G.MIX2_4370, set8_38265), 0.0), TX(2599)))) {
(void)f4430(listed({listed({Value((hx7_38299 - w_38376)), Value((head6_38292 + 0.04))}), listed({Value(hx7_38299), Value((head6_38292 + 0.22))}), listed({Value((hx7_38299 + w_38376)), Value((head6_38292 + 0.04))})}), on14_38301, L5_38283);
} else {
{
(void)f4430(listed({listed({Value((hx7_38299 - 0.11)), Value((head6_38292 + 0.07))}), listed({Value((hx7_38299 - 0.09)), Value((head6_38292 + 0.18))}), listed({Value((hx7_38299 + 0.09)), Value((head6_38292 + 0.18))}), listed({Value((hx7_38299 + 0.11)), Value((head6_38292 + 0.07))})}), on14_38301, L5_38283);
(void)({ Value t71431 = listed({listed({Value((hx7_38299 - w_38376)), Value((head6_38292 + 0.065))}), listed({Value((hx7_38299 + w_38376)), Value((head6_38292 + 0.065))})}); f4428(t71431, 0.04, f4425(on14_38301, 0.94), L5_38283); });
(void)({ Value t71432 = listed({listed({Value((hx7_38299 - 0.1)), Value((head6_38292 + 0.095))}), listed({Value((hx7_38299 + 0.1)), Value((head6_38292 + 0.095))})}); f4428(t71432, 0.025, f4425(on14_38301, 0.6), L5_38283); });
}
}
}
}
}
}
}
}
}
bool cap5_38302 = (truthy(q2_38267) ? equal(hat3_38300, TX(267)) : (equal(has10_38281, TX(76)) ? (!up6_38280 || equal(frame5_38263->v, Value(3.0))) : less(f4427(7.0, n3_38262), Value(0.34), 0)));
if (cap5_38302) {
{
Value k_38377 = (truthy(q2_38267) ? on14_38301 : element(G.TOP7_4365, Jmod(((n3_38262 * 5.0) + 3.0), 16.0)));
(void)f4430(listed({listed({Value((hx7_38299 - 0.12)), Value((head6_38292 + 0.05))}), listed({Value((hx7_38299 - 0.1)), Value((head6_38292 + 0.14))}), listed({Value(hx7_38299), Value((head6_38292 + 0.18))}), listed({Value((hx7_38299 + 0.1)), Value((head6_38292 + 0.14))}), listed({Value((hx7_38299 + 0.12)), Value((head6_38292 + 0.05))})}), k_38377, L5_38283);
(void)f4428(listed({listed({Value((hx7_38299 - 0.1)), Value((head6_38292 + 0.055))}), listed({Value((hx7_38299 + 0.1)), Value((head6_38292 + 0.055))})}), 0.035, k_38377, L5_38283);
}
}
if (((equal(has10_38281, TX(76)) && up6_38280) && less(frame5_38263->v, Value(3.0), 0))) {
{
const Value t71433 = listOf(element(hand7_38296, 0.0)); Value x_38378 = element(t71433, 0.0); Value y_38379 = element(t71433, 1.0);
(void)({ Value t71434 = listed({listed({Value((num(x_38378) - 0.1)), add(y_38379, Value(0.02))}), listed({Value((num(x_38378) - 0.08)), add(y_38379, Value(0.12))}), listed({add(x_38378, Value(0.06)), add(y_38379, Value(0.13))}), listed({add(x_38378, Value(0.1)), add(y_38379, Value(0.02))})}); f4430(t71434, element(G.TOP7_4365, Jmod(((n3_38262 * 5.0) + 3.0), 16.0)), L5_38283); });
}
}
if (truthy(({ const bool t71436 = equal(has10_38281, TX(2592)); !t71436 ? Value(t71436) : ({ const bool t71435 = !up6_38280; t71435 ? Value(t71435) : q2_38267; }); }))) {
{
const Value t71437 = listOf(hand7_38296); Value a2_38380 = element(t71437, 0.0); Value b_38381 = element(t71437, 1.0);
if (!up6_38280) {
(void)({ Value t71438 = listed({listed({Value((-0.08)), element(a2_38380, 1.0)}), listed({Value(0.08), element(b_38381, 1.0)}), listed({Value(0.08), add(element(a2_38380, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_38380, 1.0), Value(0.09))})}); f4430(t71438, listed({Value(28.0), Value(30.0), Value(34.0)}), L5_38283); });
}
}
} else {
if ((!equal(hat3_38300, TX(2594)) || up6_38280)) {
(void)f4429(hx7_38299, (head6_38292 - 0.055), 0.03, (up6_38280 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L5_38283);
}
}
if (equal(has10_38281, TX(2580))) {
for (Walk t71439(listed({Value((-1.0)), Value(1.0)})); t71439.next();) { Value e_38382 = t71439.now();
{
(void)({ Value t71440 = listed({listed({Value((num(e_38382) * 0.1)), Value((sh4_38291 + 0.1))}), listed({Value((num(e_38382) * 0.13)), Value((sh4_38291 - 0.16))})}); f4428(t71440, 0.08, get(G.HUE3_4368, NM(1836), SITE(43992)), L5_38283); });
(void)f4428(listed({listed({Value((num(e_38382) * 0.13)), Value((sh4_38291 - 0.16))}), listed({Value((num(e_38382) * 0.12)), Value((sh4_38291 - 0.22))})}), 0.07, skin4_38275, L5_38283);
}
}
}
(void)({ const Value t71441 = c2_38261; invoke(t71441, NM(35), SITE(43993), nullptr, uint32_t(0)); });
(void)({ const Value t71442 = c2_38261; ({ const Value t71443[] = {Value(big4_38282), Value(big4_38282)}; invoke(t71442, NM(188), SITE(43994), t71443, uint32_t(2)); }); });
(void)({ const Value t71445 = ({ const Value t71444 = TX(225); set(c2_38261, NM(303), t71444, SITE(43995)); t71444; }); set(c2_38261, NM(325), t71445, SITE(43996)); t71445; });
for (Walk t71446(listed({Value(0.0), Value(1.0)})); t71446.next();) { Value pass2_38383 = t71446.now();
for (Walk t71447(L5_38283); t71447.next();) { const Value t71448 = listOf(t71447.now()); Value k_38384 = element(t71448, 0.0); Value p_38385 = element(t71448, 1.0); Value w_38386 = element(t71448, 2.0); Value col_38387 = element(t71448, 3.0);
{
(void)({ const Value t71450 = ({ const Value t71449 = (truthy(pass2_38383) ? f4424(col_38387, tone3_38264) : f4424(G.INK7_4360, tone3_38264)); set(c2_38261, NM(289), t71449, SITE(43997)); t71449; }); set(c2_38261, NM(27), t71450, SITE(43998)); t71450; });
double g_38388 = (truthy(pass2_38383) ? 0.0 : 0.034);
(void)({ const Value t71451 = c2_38261; invoke(t71451, NM(119), SITE(43999), nullptr, uint32_t(0)); });
if (equal(k_38384, Value(1.0))) {
{
(void)({ const Value t71452 = c2_38261; ({ const Value t71453[] = {element(p_38385, 0.0), element(p_38385, 1.0), add(element(p_38385, 2.0), Value((g_38388 / 2.0))), add(element(p_38385, 3.0), Value((g_38388 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU56_4361)}; invoke(t71452, NM(324), SITE(44000), t71453, uint32_t(7)); }); });
(void)({ const Value t71454 = c2_38261; invoke(t71454, NM(204), SITE(44001), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71455 = p_38385; ({ const Value t71456[] = {Value(function(w4437, "", 2, {c2_38261}, 2))}; invoke(t71455, NM(21), SITE(44002), t71456, uint32_t(1)); }); });
if (equal(k_38384, Value(0.0))) {
{
(void)({ const Value t71457 = add(w_38386, Value(g_38388)); set(c2_38261, NM(290), t71457, SITE(44003)); t71457; });
(void)({ const Value t71458 = c2_38261; invoke(t71458, NM(291), SITE(44004), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71459 = c2_38261; invoke(t71459, NM(277), SITE(44005), nullptr, uint32_t(0)); });
(void)({ const Value t71460 = c2_38261; invoke(t71460, NM(204), SITE(44006), nullptr, uint32_t(0)); });
if (truthy(g_38388)) {
{
(void)({ const double t71461 = g_38388; set(c2_38261, NM(290), Value(t71461), SITE(44007)); t71461; });
(void)({ const Value t71462 = c2_38261; invoke(t71462, NM(291), SITE(44008), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t71463 = c2_38261; invoke(t71463, NM(40), SITE(44009), nullptr, uint32_t(0)); });
return undefined;
}
// edge7 135082
double f4524(Value X_38956, Value sd_38948) { Globals& G = *now_; 
return ({ double t72364 = ({ double t72361 = ({ double t72358 = G.OUT3_4422; (t72358 - (230.0 * Jpow(num(({ const Value t72357[] = {sd_38948, Value(2001.0), Value((num(X_38956) / 1150.0))}; call(G.ridge7_4431, undefined, t72357, uint32_t(3)); })), 2.0))); }); (t72361 + (460.0 * num(({ const Value t72359[] = {({ const Value t72360[] = {sd_38948, Value(2003.0), Value((num(X_38956) / 1700.0))}; call(G.noise_269, undefined, t72360, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_267, undefined, t72359, uint32_t(3)); })))); }); (t72364 + (380.0 * num(({ const Value t72362[] = {({ const Value t72363[] = {sd_38948, Value(2008.0), Value((num(X_38956) / 5200.0))}; call(G.noise_269, undefined, t72363, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_267, undefined, t72362, uint32_t(3)); })))); });
}
// frost 135417
Value f4558(Value q2_39360, Value sc_39329) { 
return ({ const Value t73055 = sc_39329; ({ const Value t73056[] = {q2_39360}; invoke(t73055, NM(584), SITE(44669), t73056, uint32_t(1)); }); });
}
// hw 137682
double f4633(Value x_39755, Value s2_39678, Box* D11_39691) { Globals& G = *now_; 
Value u_39756 = ({ const Value t74101[] = {Value(({ double t74102 = (num(x_39755) - num(get(s2_39678, NM(321), SITE(45810)))); (t74102 / num(get(s2_39678, NM(4), SITE(45811)))); }))}; call(G.clamp4_264, undefined, t74101, uint32_t(1)); });
return ({ double t74103 = (num(D11_39691->v) / 2.0); (t74103 * Jmin(1.0, (Jpow((Jmin(num(u_39756), ((1.0 - num(u_39756)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// n3 137726
Value f4650(Value t_39841, double sl_39835, Box* ex_39685, Box* eb_39686) { 
return f4651(Value(std::sin(num(t_39841))), sl_39835, (-std::cos(num(t_39841))), ex_39685, eb_39686);
}
// function 138040
Value w4709(const Call& c) { (void)c;   const Value card5_40128 = c.fn->held_()[0]; const double k_40134 = num(c.fn->held_()[1]); const double q2_40140 = num(c.fn->held_()[2]); const double ny_40142 = num(c.fn->held_()[3]); const double nx_40141 = num(c.fn->held_()[4]); const Value on14_40143 = c.fn->held_()[5]; const Value tr_40144 = c.fn->held_()[6];  const Value t74651 = listOf(c[0]); Value a2_40158 = element(t74651, 0.0); Value b_40159 = element(t74651, 1.0); Value u_40160 = element(t74651, 2.0); Value v_40161 = element(t74651, 3.0); Value i_40162 = c[1]; 
if (less(i_40162, Value(250.0), 1)) {
return undefined;
}

{ double y_40167 = Jmax(0.0, (f4711(v_40161, card5_40128, k_40134, q2_40140) - 1.0));
for (; ({ double t74653 = y_40167; (t74653 < Jmin(ny_40142, (f4711(u_40160, card5_40128, k_40134, q2_40140) + 1.0))); }); (y_40167 = (y_40167 + 1.0))) {
{ double x_40168 = Jmax(0.0, f4710(a2_40158, card5_40128, k_40134, q2_40140));
for (; ({ double t74655 = x_40168; (t74655 < Jmin(nx_40141, (f4710(b_40159, card5_40128, k_40134, q2_40140) + 1.0))); }); (x_40168 = (x_40168 + 1.0))) {
if (truthy(element(on14_40143, ({ double t74656 = (y_40167 * nx_40141); (t74656 + x_40168); })))) {
(void)({ double t74659 = ({ double t74657 = (y_40167 * nx_40141); (t74657 + x_40168); }); ({ const Value t74658 = add(i_40162, Value(1.0)); put(tr_40144, Value(t74659), t74658); t74658; }); });
}
} }
} }
return undefined;
}
// clusters 138211
Value f4722(Value f3_40251) { 
Value g_40252 = ({ const Value t74695 = get(f3_40251, NM(117), SITE(46277)); ({ const Value t74696[] = {Value(function(w4723, "", 1, {}, 2))}; invoke(t74695, NM(70), SITE(46278), t74696, uint32_t(1)); }); });
(void)({ const Value t74697 = g_40252; ({ const Value t74698[] = {Value(function(w4724, "", 2, {}, 2))}; invoke(t74697, NM(21), SITE(46279), t74698, uint32_t(1)); }); });
{ double r4_40257 = 0.0;
for (; (r4_40257 < 4.0); (r4_40257 = (r4_40257 + 1.0))) {
for (Walk t74700(g_40252); t74700.next();) { Value s2_40258 = t74700.now();
for (Walk t74701(g_40252); t74701.next();) { Value q2_40259 = t74701.now();
if (((({ Value t74702 = get(s2_40258, NM(1310), SITE(46280)); !equal(t74702, get(q2_40259, NM(1310), SITE(46281))); }) && (({ double t74705 = ({ Value t74703 = get(s2_40258, NM(322), SITE(46282)); Jmin(num(t74703), num(get(q2_40259, NM(322), SITE(46283)))); }); (t74705 - ({ Value t74704 = get(s2_40258, NM(321), SITE(46284)); Jmax(num(t74704), num(get(q2_40259, NM(321), SITE(46285)))); })); }) > (-0.6))) && (({ double t74710 = ({ Value t74708 = ({ Value t74706 = get(s2_40258, NM(129), SITE(46286)); add(t74706, get(s2_40258, NM(1074), SITE(46287))); }); Jmin(num(t74708), num(({ Value t74707 = get(q2_40259, NM(129), SITE(46288)); add(t74707, get(q2_40259, NM(1074), SITE(46289))); }))); }); (t74710 - ({ Value t74709 = get(s2_40258, NM(129), SITE(46290)); Jmax(num(t74709), num(get(q2_40259, NM(129), SITE(46291)))); })); }) > (-0.9)))) {
{
double n3_40260 = ({ Value t74711 = get(s2_40258, NM(1310), SITE(46292)); Jmin(num(t74711), num(get(q2_40259, NM(1310), SITE(46293)))); });
(void)({ const double t74713 = ({ const double t74712 = n3_40260; set(q2_40259, NM(1310), Value(t74712), SITE(46294)); t74712; }); set(s2_40258, NM(1310), Value(t74713), SITE(46295)); t74713; });
}
}
}
}
} }

for (Walk t74714(get(f3_40251, NM(117), SITE(46296))); t74714.next();) { Value s2_40263 = t74714.now();
(void)({ const Value t74715 = f4725(s2_40263); set(s2_40263, NM(1310), t74715, SITE(46297)); t74715; });
}
return undefined;
}
// level2 139520
Value f4816(Value X_40864, Value m3_40857) { Globals& G = *now_; 
return ({ const Value t75837[] = {Value((less(X_40864, get(m3_40857, NM(103), SITE(47212)), 0) ? ((num(get(m3_40857, NM(103), SITE(47209))) - 500.0) - num(X_40864)) : (({ double t75838 = (num(X_40864) - num(get(m3_40857, NM(103), SITE(47210)))); (t75838 - num(get(m3_40857, NM(101), SITE(47211)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t75837, uint32_t(3)); });
}
// lights2 139889
Value f4866(Value A3_41175, Value st6_41176) { Globals& G = *now_; 
Value q2_41177 = get(st6_41176, NM(482), SITE(47451)); Value w_41178 = get(A3_41175, NM(4), SITE(47452)); Value m3_41179 = get(w_41178, NM(482), SITE(47453));
if ((!truthy(q2_41177) || !truthy(m3_41179))) {
return undefined;
}
double X_41180 = (num(({ Value t76427 = get(m3_41179, NM(103), SITE(47454)); add(t76427, Value(G.TREE2_4607)); })) - 0.16); Value amber_41183 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_41184 = ({ const Value t76428 = get(q2_41177, NM(574), SITE(47455)); truthy(t76428) ? t76428 : Value(0.0); }); bool foul_41185 = less(get(q2_41177, NM(1910), SITE(47456)), Value(0.0), 1);
Value mine7_41186 = ({ const Value t76429[] = {get(q2_41177, NM(1911), SITE(47457)), get(q2_41177, NM(1912), SITE(47458)), get(q2_41177, NM(1910), SITE(47459))}; call(G.beams2_4548, undefined, t76429, uint32_t(3)); }); Value theirs2_41187 = ({ const Value t76431 = get(q2_41177, NM(1913), SITE(47460)); !truthy(t76431) ? t76431 : ({ const Value t76430[] = {get(get(q2_41177, NM(1913), SITE(47461)), NM(1911), SITE(47462)), get(q2_41177, NM(1912), SITE(47463))}; call(G.beams2_4548, undefined, t76430, uint32_t(2)); }); }); Value E2_41188 = (truthy(get(q2_41177, NM(1913), SITE(47464))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_41189 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t76432(listed({listed({Value(0.145), mine7_41186}), listed({Value((-0.145)), theirs2_41187})})); t76432.next();) { const Value t76433 = listOf(t76432.now()); Value e_41196 = element(t76433, 0.0); Value l_41197 = element(t76433, 1.0);
if (truthy(l_41197)) {
{
if (truthy(get(l_41197, NM(1893), SITE(47465)))) {
(void)f4868(e_41196, 0.0, pale2_41189, A3_41175, X_41180);
}
if (truthy(get(l_41197, NM(1613), SITE(47466)))) {
(void)f4868(e_41196, 1.0, pale2_41189, A3_41175, X_41180);
}
}
}
}
{ double i_41198 = 1.0;
for (; (i_41198 < 4.0); (i_41198 = (i_41198 + 1.0))) {
if ((truthy(get(q2_41177, NM(1894), SITE(47467))) ? equal(n3_41184, Value(3.0)) : equal(n3_41184, Value(i_41198)))) {
for (Walk t76435(E2_41188); t76435.next();) { Value e_41199 = t76435.now();
(void)f4868(e_41199, (i_41198 + 1.0), amber_41183, A3_41175, X_41180);
}
}
} }
if (less(n3_41184, Value(4.0), 3)) {
{
if (truthy(theirs2_41187)) {
(void)f4868(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41175, X_41180);
}
if (!foul_41185) {
(void)f4868(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41175, X_41180);
}
}
}
if (truthy(get(mine7_41186, NM(159), SITE(47468)))) {
(void)f4868(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_41175, X_41180);
}
return undefined;
}
Value w4866(const Call& c) { (void)c;  return Value(f4866(c[0], c[1])); }
// state4 140418
double f4934(double i_41665, double i0_41652, double i1_41653, Value list5_41651, double G22_41647) { Globals& G = *now_; 
return (((i_41665 < i0_41652) || (i_41665 >= i1_41653)) ? 0.0 : (truthy(({ const Value t77246[] = {list5_41651, Value(((i_41665 + 0.5) * G22_41647)), Value(13.0)}; call(G.clear_1032, undefined, t77246, uint32_t(3)); })) ? 2.0 : 1.0));
}
// function 140591
Value w4961(const Call& c) { (void)c;   const Value name_41818 = c.fn->held_()[0];  Value R6_41822 = c[0]; 
return Value((truthy(element(R6_41822, name_41818)) ? 1.0 : 0.0));
}
// q2 140657
Value f4987(Value p_41971, Value z_41972, Value at19_41901, Value sc_41898) { 
return ({ const Value t77619[] = {p_41971, Value((30.0 - num(z_41972))), f4985(p_41971, sc_41898)}; call(at19_41901, undefined, t77619, uint32_t(3)); });
}
// at19 143816
Value f5002(Value l_42079, Value y_42080, Value base11_42066, double N8_42070) { Globals& G = *now_; 
Value i_42081 = ({ const Value t77682[] = {Value((num(y_42080) - num(base11_42066))), Value(0.0), Value((N8_42070 - 1.0))}; call(G.clamp4_264, undefined, t77682, uint32_t(3)); }); double a2_42082 = std::floor(num(i_42081));
return ({ const Value t77683[] = {element(l_42079, a2_42082), element(l_42079, Jmin((N8_42070 - 1.0), (a2_42082 + 1.0))), Value((num(i_42081) - a2_42082))}; call(G.mix3_265, undefined, t77683, uint32_t(3)); });
}
// function 144453
Value w5118(const Call& c) { (void)c;   const Value O2_42716 = c.fn->held_()[0]; const Value len3_42475 = c.fn->held_()[1];  Value __42759 = c[0]; Value i_42760 = c[1]; 
return element(({ const Value t79285 = O2_42716; ({ const Value t79286[] = {Value((num(len3_42475) * (0.36 + (num(i_42760) * 0.012))))}; invoke(t79285, NM(81), SITE(49226), t79286, uint32_t(1)); }); }), 1.0);
}
// pipe6 144512
bool f5131(double z_42812, double y_42813, Value pz_42736, Value py2_42737) { 
return (less(Value(z_42812), pz_42736, 0) && less(Value(y_42813), py2_42737, 0));
}
// function 144885
Value w5216(const Call& c) { (void)c;     Value v_43292 = c[0]; 
return Value((num(v_43292) * 0.001));
}
// function 145333
Value w5276(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43575 = c.fn->held_()[0]; const Value K2_43578 = c.fn->held_()[1]; const Value more8_43580 = c.fn->held_()[2]; const Value names6_43579 = c.fn->held_()[3]; const Value two11_43582 = c.fn->held_()[4]; const Value body3_43581 = c.fn->held_()[5]; const Value gl_43574 = c.fn->held_()[6]; const Value out10_43576 = c.fn->held_()[7];  Value p_43595 = c[0]; Value n3_43596 = c[1]; 
Value side8_43597 = f5048(made(SHAPE(781), {get(q2_43575, NM(83), SITE(49566)), get(q2_43575, NM(148), SITE(49567)), get(q2_43575, NM(373), SITE(49568)), get(q2_43575, NM(1949), SITE(49569)), (less(lengthOf(get(K2_43578, NM(798), SITE(49570)), SITE(49571)), Value(1.0), 1) ? n3_43596 : ({ 0.0; undefined; })), more8_43580})); double h4_43598 = (num(get(p_43595, NM(227), SITE(49572))) * 100.0); Value E2_43599 = ({ const Value t80004 = ({ Value t80003 = G.KINDS_471; element(t80003, element(names6_43579, n3_43596)); }); truthy(t80004) ? t80004 : f5075(((h4_43598 > 220.0) ? 245.0 : 180.0), h4_43598, ((h4_43598 > 220.0) ? 200.0 : 95.0), Value((h4_43598 > 220.0))); });
(void)({ const Value t80009 = ({ const bool t80008 = !!truthy(get(side8_43597, NM(294), SITE(49573))); !t80008 ? Value(t80008) : ({ const Value t80005 = regex(TX(2759), ""); ({ const Value t80006[] = {({ const Value t80007 = element(names6_43579, n3_43596); truthy(t80007) ? t80007 : TX(2); })}; invoke(t80005, NM(72), SITE(49574), t80006, uint32_t(1)); }); }); }); set(side8_43597, NM(294), t80009, SITE(49575)); t80009; });
(void)({ Value t80013 = (truthy(({ const Value t80011 = ({ const Value t80010 = n3_43596; !truthy(t80010) ? t80010 : two11_43582; }); !truthy(t80011) ? t80011 : Value(!truthy(get(p_43595, NM(284), SITE(49576)))); })) ? two11_43582 : body3_43581); Value t80014 = (truthy(n3_43596) ? null : two11_43582); f5275(side8_43597, E2_43599, t80013, t80014, more8_43580, (num(({ Value t80012 = get(p_43595, NM(166), SITE(49577)); add(t80012, get(p_43595, NM(158), SITE(49578))); })) / 2.0), n3_43596, gl_43574, q2_43575, out10_43576); });
return undefined;
}
// function 148407
Value w5334(const Call& c) { (void)c;     Value c3_44034 = c[0]; 
return Value((num(c3_44034) * 0.92));
}
// function 150852
Value w5351(const Call& c) { (void)c;   const Value P15_44125 = c.fn->held_()[0]; const double e_44195 = num(c.fn->held_()[1]);  const Value t81292 = listOf(c[0]); Value z_44196 = element(t81292, 0.0); Value w_44197 = element(t81292, 1.0); Value h4_44198 = element(t81292, 2.0); 
return ({ const Value t81293[] = {Value((e_44195 * num(w_44197))), Value((num(h4_44198) - 0.012)), z_44196}; call(P15_44125, undefined, t81293, uint32_t(3)); });
}
// function 154424
Value w5375(const Call& c) { (void)c;   const Value x_44404 = c.fn->held_()[0]; const Value P15_44419 = c.fn->held_()[1];  const Value t81777 = listOf(c[0]); Value X_44443 = element(t81777, 0.0); Value Y_44444 = element(t81777, 1.0); Value n3_44445 = c[1]; 
return ({ const Value t81778 = x_44404; const Value t81779 = element(t81778, (truthy(n3_44445) ? TX(257) : TX(258))); ({ Arr* t81780 = array(1); spread(t81780, ({ const Value t81781[] = {X_44443, Value((num(Y_44444) - 0.5))}; call(P15_44419, undefined, t81781, uint32_t(2)); })); const Value t81780r = call(t81779, t81778, t81780->a, uint32_t(t81780->n)); keep(t81780); t81780r; }); });
}
// function 155649
Value w5402(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_44571 = c.fn->held_()[0];  Value c2_44572 = c[0]; 
return Value(equal(({ const Value t82063[] = {c2_44572}; call(G.headOf2_5134, undefined, t82063, uint32_t(1)); }), head6_44571));
}
// function 156214
Value w5413(const Call& c) { (void)c;   const double top3_44632 = num(c.fn->held_()[0]);  Value own9_44645 = c[0]; 
return Value(function(w5414, "", 2, {own9_44645, Value(top3_44632)}, 2));
}
// function 161790
Value w5458(const Call& c) { (void)c;   const Value was_44997 = c.fn->held_()[0];  Value q3_45004 = c[0]; 
return Value(({ Value t82802 = get(q3_45004, NM(1625), SITE(51530)); !equal(t82802, ({ Value t82800; t82800 = ({ const Value t82801 = was_44997; if (t82801.none()) goto L82799; get(t82801, NM(1625), SITE(51531)); }); L82799: t82800; })); }));
}
// nearest 169274
Value f5530(Value from4_45410, Value list5_45411, Value dir_45412) { 
Value a2_45413 = ({ const Value t83563 = from4_45410; invoke(t83563, NM(11), SITE(52157), nullptr, uint32_t(0)); }); double ax2_45414 = (num(({ Value t83564 = get(a2_45413, NM(12), SITE(52158)); add(t83564, get(a2_45413, NM(595), SITE(52159))); })) / 2.0); double ay2_45415 = (num(({ Value t83565 = get(a2_45413, NM(13), SITE(52160)); add(t83565, get(a2_45413, NM(2081), SITE(52161))); })) / 2.0);
Value best2_45416 = null; double cost_45417 = 1000000000.0;
for (Walk t83566(list5_45411); t83566.next();) { Value e_45418 = t83566.now();
{
if (equal(e_45418, from4_45410)) {
continue;
}
Value b_45419 = ({ const Value t83567 = e_45418; invoke(t83567, NM(11), SITE(52162), nullptr, uint32_t(0)); }); double dx_45420 = ((num(({ Value t83568 = get(b_45419, NM(12), SITE(52163)); add(t83568, get(b_45419, NM(595), SITE(52164))); })) / 2.0) - ax2_45414); double dy_45421 = ((num(({ Value t83569 = get(b_45419, NM(13), SITE(52165)); add(t83569, get(b_45419, NM(2081), SITE(52166))); })) / 2.0) - ay2_45415); double gap3_45422 = (equal(dir_45412, TX(286)) ? ({ Value t83570 = get(a2_45413, NM(13), SITE(52167)); (num(t83570) - num(get(b_45419, NM(2081), SITE(52168)))); }) : (equal(dir_45412, TX(3002)) ? ({ Value t83571 = get(b_45419, NM(13), SITE(52169)); (num(t83571) - num(get(a2_45413, NM(2081), SITE(52170)))); }) : (equal(dir_45412, TX(13)) ? ({ Value t83572 = get(a2_45413, NM(12), SITE(52171)); (num(t83572) - num(get(b_45419, NM(595), SITE(52172)))); }) : ({ Value t83573 = get(b_45419, NM(12), SITE(52173)); (num(t83573) - num(get(a2_45413, NM(595), SITE(52174)))); }))));
if (((gap3_45422 < (-3.0)) && !(((((equal(dir_45412, TX(286)) ? (-dy_45421) : (equal(dir_45412, TX(3002)) ? dy_45421 : 0.0)) > 6.0) && (({ double t83576 = ({ Value t83574 = get(a2_45413, NM(595), SITE(52175)); Jmin(num(t83574), num(get(b_45419, NM(595), SITE(52176)))); }); (t83576 - ({ Value t83575 = get(a2_45413, NM(12), SITE(52177)); Jmax(num(t83575), num(get(b_45419, NM(12), SITE(52178)))); })); }) > 20.0)) && !truthy(({ const Value t83577 = from4_45410; ({ const Value t83578[] = {e_45418}; invoke(t83577, NM(2082), SITE(52179), t83578, uint32_t(1)); }); }))) && !truthy(({ const Value t83579 = e_45418; ({ const Value t83580[] = {from4_45410}; invoke(t83579, NM(2082), SITE(52180), t83580, uint32_t(1)); }); }))))) {
continue;
}
double side8_45423 = ((equal(dir_45412, TX(286)) || equal(dir_45412, TX(3002))) ? ((Jmax(0.0, ({ double t83583 = ({ Value t83581 = get(a2_45413, NM(12), SITE(52181)); Jmax(num(t83581), num(get(b_45419, NM(12), SITE(52182)))); }); (t83583 - ({ Value t83582 = get(a2_45413, NM(595), SITE(52183)); Jmin(num(t83582), num(get(b_45419, NM(595), SITE(52184)))); })); })) * 2.0) + (std::fabs(dx_45420) * 0.2)) : ((Jmax(0.0, ({ double t83586 = ({ Value t83584 = get(a2_45413, NM(13), SITE(52185)); Jmax(num(t83584), num(get(b_45419, NM(13), SITE(52186)))); }); (t83586 - ({ Value t83585 = get(a2_45413, NM(2081), SITE(52187)); Jmin(num(t83585), num(get(b_45419, NM(2081), SITE(52188)))); })); })) * 6.0) + (std::fabs(dy_45421) * 0.3))); double c2_45424 = (Jmax(0.0, gap3_45422) + side8_45423);
if ((c2_45424 < cost_45417)) {
{
(void)(cost_45417 = c2_45424);
(void)(best2_45416 = e_45418);
}
}
}
}
return best2_45416;
}
Value w5530(const Call& c) { (void)c;  return Value(f5530(c[0], c[1], c[2])); }
// function 170595
Value w5540(const Call& c) { (void)c;     Value l_45465 = c[0]; 
return get(l_45465, NM(1137), SITE(52332));
}
// plan9 171051
Value f5579(Value s2_45678, Value c2_45679, Value k_45680, Value base11_45681, Box* ready7_45493, Box* ch2_45498, Box* cap5_45509, Box* cond2_45500, Box* ours3_45502, Box* sec7_45514, Box* par_45515, Box* money2_45511, Box* stamp3_45491, Box* needs2_45516, Value K2_45478, Box* GEAR2_45482) { Globals& G = *now_; 
Value q2_45682 = element(G.KITS_130, k_45680); Value mine7_45683 = ({ const Value t84099 = f5591(s2_45678); ({ const Value t84100[] = {Value(function(w5580, "", 1, {k_45680}, 2))}; invoke(t84099, NM(70), SITE(52779), t84100, uint32_t(1)); }); }); Value off3_45684 = (truthy(f5595(s2_45678, c2_45679, stamp3_45491)) ? (truthy(get(c2_45679, NM(2174), SITE(52783))) ? TX(3098) : (({ Value t84104 = ({ Value t84102; t84102 = ({ const Value t84103 = get(s2_45678, NM(2175), SITE(52780)); if (t84103.none()) goto L84101; get(t84103, NM(220), SITE(52781)); }); L84101: t84102; }); equal(t84104, get(c2_45679, NM(80), SITE(52782))); }) ? TX(3115) : TX(2))) : TX(3085)); Value donors_45685 = ({ const Value t84105 = get(s2_45678, NM(1508), SITE(52784)); ({ const Value t84106[] = {Value(function(w5581, "", 1, {c2_45679, q2_45682, Value(reinterpret_cast<uint64_t>(ready7_45493), 0), s2_45678}, 2))}; invoke(t84105, NM(70), SITE(52785), t84106, uint32_t(1)); }); }); Value g_45686 = get(base11_45681, NM(2171), SITE(52786));
if (truthy(lengthOf(mine7_45683, SITE(52787)))) {
(void)({ const Value t84107 = g_45686; ({ const Value t84108[] = {made(SHAPE(848), {TX(3116), TX(3117), ({ const Value t84109 = mine7_45683; ({ const Value t84110[] = {Value(function(w5582, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45498), 0), c2_45679, Value(reinterpret_cast<uint64_t>(cap5_45509), 0), q2_45682, Value(reinterpret_cast<uint64_t>(cond2_45500), 0), off3_45684}, 2))}; invoke(t84109, NM(16), SITE(52788), t84110, uint32_t(1)); }); })})}; invoke(t84107, NM(2), SITE(52789), t84108, uint32_t(1)); }); });
}
(void)({ const Value t84111 = g_45686; ({ const Value t84112[] = {made(SHAPE(848), {(truthy(lengthOf(mine7_45683, SITE(52790))) ? TX(3118) : TX(3119)), (truthy(lengthOf(mine7_45683, SITE(52791))) ? TX(2) : TX(3120)), ({ Arr* t84113 = array(2); spread(t84113, ({ const Value t84114 = listed({TX(3121), TX(3122)}); ({ const Value t84115[] = {Value(function(w5583, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45498), 0), q2_45682, c2_45679, k_45680, s2_45678, off3_45684}, 2))}; invoke(t84114, NM(16), SITE(52792), t84115, uint32_t(1)); }); })); spread(t84113, ({ const Value t84116 = donors_45685; ({ const Value t84117[] = {Value(function(w5584, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45498), 0), Value(reinterpret_cast<uint64_t>(ours3_45502), 0), c2_45679, k_45680, q2_45682, s2_45678, off3_45684}, 2))}; invoke(t84116, NM(16), SITE(52793), t84117, uint32_t(1)); }); })); Value{t84113}; })})}; invoke(t84111, NM(2), SITE(52794), t84112, uint32_t(1)); }); });
(void)({ const Value t84118 = g_45686; ({ const Value t84119[] = {({ Value t84120 = Value(array()); f5654(k_45680, t84120, (truthy(lengthOf(mine7_45683, SITE(52795))) ? TX(3020) : TX(2)), Value(false), money2_45511); })}; invoke(t84118, NM(2), SITE(52796), t84119, uint32_t(1)); }); });
return ({ Obj* t84121 = object(6); copyInto(t84121, base11_45681); t84121->put(NM(673), Value(0.0)); t84121->put(NM(107), get(q2_45682, NM(91), SITE(52797))); t84121->put(NM(39), ({ const Value t84122 = glue({get(q2_45682, NM(39), SITE(52798)), TX(67), f5656(s2_45678, c2_45679, get(q2_45682, NM(1136), SITE(52799)), needs2_45516, par_45515, K2_45478, sec7_45514, GEAR2_45482)}); invoke(t84122, NM(328), SITE(52800), nullptr, uint32_t(0)); })); t84121->put(NM(158), listed({TX(1563), Value(toStr(get(c2_45679, NM(80), SITE(52801))))})); t84121->put(NM(1997), listed({listed({TX(3092), glue({({ const Value t84123[] = {({ const Value t84124[] = {get(c2_45679, NM(495), SITE(52802))}; call(par_45515->v, undefined, t84124, uint32_t(1)); })}; call(sec7_45514->v, undefined, t84123, uint32_t(1)); }), TX(2837)})}), listed({TX(3123), glue({({ const Value t84125[] = {({ const Value t84126[] = {get(q2_45682, NM(1136), SITE(52803))}; call(par_45515->v, undefined, t84126, uint32_t(1)); })}; call(sec7_45514->v, undefined, t84125, uint32_t(1)); }), TX(2837)})}), listed({TX(3124), Value(toStr(({ const Value t84127[] = {k_45680}; call(G.eveningsOf_5661, undefined, t84127, uint32_t(1)); })))}), listed({TX(3125), ({ const Value t84128[] = {({ const Value t84129[] = {k_45680}; call(G.partsOf2_5660, undefined, t84129, uint32_t(1)); })}; call(money2_45511->v, undefined, t84128, uint32_t(1)); })})})); Value{t84121}; });
}
// function 172482
Value w5753(const Call& c) { (void)c;   const Value D11_46039 = c.fn->held_()[0]; const Value s2_46213 = c.fn->held_()[1];  Value v_46217 = c[0]; 
return ({ const Value t85400 = D11_46039; ({ const Value t85401[] = {s2_46213, v_46217}; invoke(t85400, NM(2258), SITE(54065), t85401, uint32_t(2)); }); });
}
// newCareer 172730
Value w5764(const Call& c) { Globals& G = *now_; (void)c;     Value t85482 = c[0]; if (t85482.undef()) t85482 = Value(1.0); Value seed2_46245 = t85482; Value t85483 = c[1]; if (t85483.undef()) t85483 = Value(object()); const Value t85484 = t85483; needObject(t85484); Value t85485 = get(t85484, NM(702), SITE(54167)); if (t85485.undef()) t85485 = Value(2.0); Value level2_46246 = t85485; Value t85486 = get(t85484, NM(91), SITE(54168)); if (t85486.undef()) t85486 = TX(2); Value name_46247 = t85486; Value t85487 = get(t85484, NM(1285), SITE(54169)); if (t85487.undef()) t85487 = TX(3343); Value begin4_46248 = t85487; Value t85488 = get(t85484, NM(1139), SITE(54170)); if (t85488.undef()) t85488 = ({ const Value t85489 = element(made(SHAPE(905), {Value(3600.0), Value(8000.0)}), begin4_46248); truthy(t85489) ? t85489 : Value(5000.0); }); Value start3_46249 = t85488; Value t85490 = get(t85484, NM(817), SITE(54171)); if (t85490.undef()) t85490 = Value(5.0); Value fame_46250 = t85490; 
Value s2_46251 = made(SHAPE(906), {Value(G.VERSION_5702), seed2_46245, Value(double(i32((num(seed2_46245) * 2654435761.0)) | i32(0.0))), name_46247, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_46249, fame_46250, Value(25.0), level2_46246, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), call(G.tunedNow_5656, undefined, nullptr, uint32_t(0)), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(907), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t85491(({ const Value t85493 = global(NM(50), SITE(54172)); ({ const Value t85494[] = {G.RIVALS_5773}; invoke(t85493, NM(71), SITE(54173), t85494, uint32_t(1)); }); })); t85491.next();) { const Value t85492 = listOf(t85491.now()); Value id_46255 = element(t85492, 0.0); Value r4_46256 = element(t85492, 1.0);
(void)({ Value t85496 = get(s2_46251, NM(2166), SITE(54175)); ({ const Value t85495 = made(SHAPE(908), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r4_46256, NM(2233), SITE(54174)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t85496, id_46255, t85495); t85495; }); });
}
Value f3_46252 = ({ const Value t85497[] = {s2_46251, G.FIRST5_5776}; call(G.shuffle_5717, undefined, t85497, uint32_t(2)); }); Value l_46253 = ({ const Value t85498[] = {s2_46251, G.LAST_5777}; call(G.shuffle_5717, undefined, t85498, uint32_t(2)); });
Box* n3_46254 = box(Value(0.0));
for (Walk t85499(({ const Value t85500 = global(NM(50), SITE(54176)); ({ const Value t85501[] = {G.CLASSES_5756}; invoke(t85500, NM(112), SITE(54177), t85501, uint32_t(1)); }); })); t85499.next();) { Value c2_46257 = t85499.now();
(void)({ Value t85505 = get(s2_46251, NM(2160), SITE(54180)); ({ const Value t85504 = ({ const Value t85502 = global(NM(122), SITE(54178)); ({ const Value t85503[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w5765, "", 2, {c2_46257, Value(reinterpret_cast<uint64_t>(n3_46254), 0), f3_46252, l_46253, s2_46251}, 2))}; invoke(t85502, NM(123), SITE(54179), t85503, uint32_t(2)); }); }); put(t85505, c2_46257, t85504); t85504; }); });
}
(void)({ const Value t85508 = ({ const Value t85506 = global(NM(50), SITE(54181)); ({ const Value t85507[] = {G.CLASSES_5756}; invoke(t85506, NM(112), SITE(54182), t85507, uint32_t(1)); }); }); ({ const Value t85509[] = {Value(function(w5766, "", 1, {s2_46251}, 2))}; invoke(t85508, NM(21), SITE(54183), t85509, uint32_t(1)); }); });
(void)({ const Value t85510 = listed({f5817(s2_46251, Value(19.0), undefined), f5817(s2_46251, Value(14.0), undefined), f5817(s2_46251, Value(22.0), Value(0.2)), (equal(begin4_46248, TX(3344)) ? f5819(f5817(s2_46251, Value(9.0), Value(0.6)), 7400.0) : f5817(s2_46251, Value(9.0), Value(0.15))), f5817(s2_46251, Value(61.0), undefined)}); set(s2_46251, NM(1310), t85510, SITE(54184)); t85510; });
if (equal(begin4_46248, TX(3345))) {
{
Value c2_46263 = f5769(s2_46251, Value(19.0), Value(0.75));
(void)({ const Value t85511 = global(NM(50), SITE(54185)); ({ const Value t85512[] = {c2_46263, made(SHAPE(909), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(910), {TX(619), Value(64.0)}), listed({made(SHAPE(836), {TX(1210), Value(false)})})})}; invoke(t85511, NM(55), SITE(54186), t85512, uint32_t(2)); }); });
(void)({ const Value t85513 = get(s2_46251, NM(1508), SITE(54187)); ({ const Value t85514[] = {c2_46263}; invoke(t85513, NM(2), SITE(54188), t85514, uint32_t(1)); }); });
}
}
if (equal(begin4_46248, TX(3344))) {
(void)({ const Value t85515 = made(SHAPE(911), {Value(3400.0), Value(3000.0)}); set(s2_46251, NM(2175), t85515, SITE(54189)); t85515; });
}
(void)f5826(s2_46251);
(void)({ const Value t85516[] = {s2_46251, (equal(begin4_46248, TX(3345)) ? TX(3346) : (equal(begin4_46248, TX(3344)) ? TX(3347) : ({ const Value t85517[] = {s2_46251, TX(265), listed({TX(3348), TX(3349), TX(3350)})}; call(G.say3_5718, undefined, t85517, uint32_t(3)); })))}; call(G.note_5786, undefined, t85516, uint32_t(2)); });
return s2_46251;
}
// ladderWithout 172965
Value f5786(Value s2_46354, Value cls_46355) { Globals& G = *now_; 
Value l_46356 = ({ const Value t85795[] = {s2_46354, f5780(s2_46354, cls_46355)}; call(G.shuffle_5717, undefined, t85795, uint32_t(2)); }); double n3_46357 = 0.0;
Value got_46358 = Value(object());
(void)({ const Value t85796 = l_46356; ({ const Value t85797[] = {Value(function(w5787, "", 1, {got_46358}, 2))}; invoke(t85796, NM(21), SITE(54404), t85797, uint32_t(1)); }); });
while (less(lengthOf(l_46356, SITE(54405)), Value(1.0), 1)) {
{
Value next3_46360 = Value(array());
{ double k_46361 = 0.0;
for (; ({ double t85799 = k_46361; less(Value(t85799), lengthOf(l_46356, SITE(54406)), 0); }); (void)(k_46361 = (k_46361 + 2.0))) {
{
Value w_46362 = (truthy(({ Value t85804 = l_46356; element(t85804, (k_46361 + 1.0)); })) ? ({ const Value t85800[] = {s2_46354, ({ Value t85801 = l_46356; element(t85801, k_46361); }), ({ Value t85802 = l_46356; element(t85802, (k_46361 + 1.0)); }), Value(true)}; call(G.beats_5830, undefined, t85800, uint32_t(4)); }) : ({ Value t85803 = l_46356; element(t85803, k_46361); }));
(void)({ const Value t85805 = got_46358; const Value t85806 = w_46362; const Value t85807 = element(t85805, t85806); const Value t85808 = add(t85807, Value(10.0)); put(t85805, t85806, t85808); t85808; });
(void)({ const Value t85809 = next3_46360; ({ const Value t85810[] = {w_46362}; invoke(t85809, NM(2), SITE(54407), t85810, uint32_t(1)); }); });
if (equal(lengthOf(l_46356, SITE(54408)), Value(2.0))) {
{
(void)({ const Value t85811 = got_46358; const Value t85812 = w_46362; const Value t85813 = element(t85811, t85812); const Value t85814 = add(t85813, Value(5.0)); put(t85811, t85812, t85814); t85814; });
(void)({ const Value t85815 = got_46358; const Value t85816 = (equal(w_46362, ({ Value t85821 = l_46356; element(t85821, k_46361); })) ? ({ Value t85819 = l_46356; element(t85819, (k_46361 + 1.0)); }) : ({ Value t85820 = l_46356; element(t85820, k_46361); })); const Value t85817 = element(t85815, t85816); const Value t85818 = add(t85817, Value(2.0)); put(t85815, t85816, t85818); t85818; });
}
}
}
} }
(void)(l_46356 = next3_46360);
(n3_46357 = (n3_46357 + 1.0));
}
}
for (Keys t85822(got_46358); t85822.next();) { Value id_46363 = t85822.now();
(void)({ const Value t85823[] = {s2_46354, cls_46355, id_46363, element(got_46358, id_46363)}; call(G.score_5831, undefined, t85823, uint32_t(4)); });
}
return element(l_46356, 0.0);
}
// pjob 173110
Value w5804(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46388 = c.fn->held_()[0];   
return (equal(get(get(q2_46388, NM(632), SITE(54530)), NM(152), SITE(54531)), TX(2743)) ? glue({get(get(q2_46388, NM(632), SITE(54517)), NM(425), SITE(54518)), TX(3411), ({ const Value t85965[] = {get(get(q2_46388, NM(632), SITE(54519)), NM(495), SITE(54520))}; call(G.a_5738, undefined, t85965, uint32_t(1)); }), TX(3412), ({ const Value t85966[] = {get(get(q2_46388, NM(632), SITE(54521)), NM(1075), SITE(54522))}; call(G.money_5709, undefined, t85966, uint32_t(1)); }), TX(3413)}) : glue({get(({ Value t85967 = G.RIVALS_5773; element(t85967, get(get(q2_46388, NM(632), SITE(54523)), NM(1913), SITE(54524))); }), NM(126), SITE(54525)), TX(3414), get(get(q2_46388, NM(632), SITE(54526)), NM(478), SITE(54527)), TX(3415), ({ const Value t85968[] = {get(get(q2_46388, NM(632), SITE(54528)), NM(1075), SITE(54529))}; call(G.money_5709, undefined, t85968, uint32_t(1)); }), TX(2883)}));
}
// function 173508
Value w5855(const Call& c) { (void)c;   const Value what_46589 = c.fn->held_()[0];  Value x_46599 = c[0]; 
return Value(equal(get(x_46599, NM(116), SITE(55138)), what_46589));
}
// function 176388
Value w6017(const Call& c) { (void)c;   const Value d_47150 = c.fn->held_()[0];  Value q2_47159 = c[0]; 
return Value((num(q2_47159) * (0.2 + (0.8 * num(d_47150)))));
}
// geo 177081
Value f6084(Value i_47364, Value sc_47365) { Globals& G = *now_; 
Value A3_47366 = element(G.ART2_708, i_47364); Value first4_47367 = element(get(A3_47366, NM(236), SITE(57660)), 0.0); Value end2_47368 = ({ const Value t89405 = get(A3_47366, NM(236), SITE(57661)); ({ const Value t89406[] = {Value((-1.0))}; invoke(t89405, NM(81), SITE(57662), t89406, uint32_t(1)); }); }); Value c2_47369 = get(sc_47365, NM(186), SITE(57663)); Value wb_47370 = get(sc_47365, NM(435), SITE(57664)); bool rear2_47371 = ({ Value t89407 = get(c2_47369, NM(2134), SITE(57665)); less(t89407, Value((num(wb_47370) * 0.45)), 0); }); const Value t89411 = listOf(({ const Value t89410 = ({ Value t89409 = G.ENGINES_2421; element(t89409, ({ const Value t89408[] = {i_47364}; call(G.engineOf_128, undefined, t89408, uint32_t(1)); })); }); truthy(t89410) ? t89410 : listed({Value(4.0), TX(1825)}); })); Value n3_47372 = element(t89411, 0.0); Value kind3_47373 = element(t89411, 1.0); Value across4_47374 = element(t89411, 2.0); const Value t89413 = listOf(({ const Value t89412[] = {i_47364}; call(G.engineSize_2425, undefined, t89412, uint32_t(1)); })); Value W9_47375 = element(t89413, 0.0); Value H7_47376 = element(t89413, 1.0); Value D11_47377 = ({ Value t89415 = G.DOORS_4999; element(t89415, ({ const Value t89414[] = {i_47364}; call(G.bodyOf_127, undefined, t89414, uint32_t(1)); })); }); Value sill3_47378 = ({ const Value t89416[] = {({ const Value t89421 = ({ const Value t89420 = ({ Value t89418; t89418 = ({ const Value t89419 = get(sc_47365, NM(1067), SITE(57666)); if (t89419.none()) goto L89417; get(t89419, NM(796), SITE(57667)); }); L89417: t89418; }); !t89420.none() ? t89420 : get(c2_47369, NM(796), SITE(57668)); }); !t89421.none() ? t89421 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp42_6011, undefined, t89416, uint32_t(3)); }); bool side8_47379 = ((!!truthy(across4_47374) && equal(kind3_47373, TX(1825))) || !!truthy(across4_47374));
Value D22_47380 = ({ const Value t89422 = D11_47377; !truthy(t89422) ? t89422 : (rear2_47371 ? get(D11_47377, NM(408), SITE(57669)) : get(D11_47377, NM(164), SITE(57670))); }); Value L5_47381 = (truthy(D22_47380) ? ({ const Value t89425 = ({ const Value t89423 = D22_47380; ({ const Value t89424[] = {TX(67)}; invoke(t89423, NM(20), SITE(57671), t89424, uint32_t(1)); }); }); ({ const Value t89426[] = {Value(function(w6085, "", 1, {}, 2))}; invoke(t89425, NM(16), SITE(57672), t89426, uint32_t(1)); }); }) : null); Value lid6_47382 = (truthy(({ const Value t89431 = L5_47381; !truthy(t89431) ? t89431 : Value(less(lengthOf(L5_47381, SITE(57677)), Value(2.0), 1)); })) ? listed({({ const Value t89427 = global(NM(14), SITE(57673)); ({ Arr* t89428 = array(1); spread(t89428, L5_47381); const Value t89428r = invoke(t89427, NM(134), SITE(57674), t89428->a, uint32_t(t89428->n)); keep(t89428); t89428r; }); }), ({ const Value t89429 = global(NM(14), SITE(57675)); ({ Arr* t89430 = array(1); spread(t89430, L5_47381); const Value t89430r = invoke(t89429, NM(130), SITE(57676), t89430->a, uint32_t(t89430->n)); keep(t89430); t89430r; }); })}) : null);
Value box11_47383 = (side8_47379 ? Value((num(get(c2_47369, NM(2134), SITE(57678))) - 0.02)) : (rear2_47371 ? (less(get(c2_47369, NM(2134), SITE(57681)), Value(0.0), 0) ? add(({ Value t89432 = get(c2_47369, NM(2134), SITE(57679)); add(t89432, Value((num(W9_47375) / 2.0))); }), Value(0.36)) : Value((({ Value t89433 = get(c2_47369, NM(2134), SITE(57680)); (num(t89433) - (num(W9_47375) / 2.0)); }) - 0.36))) : Value((({ Value t89434 = get(c2_47369, NM(2134), SITE(57682)); (num(t89434) - (num(W9_47375) / 2.0)); }) - 0.36))));
return made(SHAPE(999), {i_47364, get(c2_47369, NM(2134), SITE(57683)), Value(rear2_47371), Value(side8_47379), W9_47375, H7_47376, ({ const Value t89442 = ({ const Value t89440 = ({ const Value t89438 = ({ const Value t89435 = G.BELOW_6013; ({ const Value t89436[] = {({ const Value t89437[] = {i_47364}; call(G.bodyOf_127, undefined, t89437, uint32_t(1)); })}; invoke(t89435, NM(84), SITE(57684), t89436, uint32_t(1)); }); }); truthy(t89438) ? t89438 : Value(!truthy(lid6_47382)); }); truthy(t89440) ? t89440 : Value(({ Value t89439 = get(c2_47369, NM(2134), SITE(57685)); less(t89439, Value((num(element(lid6_47382, 0.0)) - 0.12)), 0); })); }); truthy(t89442) ? t89442 : Value(({ Value t89441 = get(c2_47369, NM(2134), SITE(57686)); less(t89441, add(element(lid6_47382, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_47365, NM(83), SITE(57687)), TX(772)) || equal(get(sc_47365, NM(83), SITE(57688)), TX(4197))) || equal(get(sc_47365, NM(83), SITE(57689)), TX(1613)))), get(c2_47369, NM(83), SITE(57690)), Value((equal(get(sc_47365, NM(83), SITE(57691)), TX(2743)) || equal(get(sc_47365, NM(83), SITE(57692)), TX(769)))), Value((num(({ Value t89443 = get(A3_47366, NM(394), SITE(57693)); add(t89443, get(A3_47366, NM(166), SITE(57694))); })) / 2.0)), get(A3_47366, NM(394), SITE(57695)), get(A3_47366, NM(166), SITE(57696)), lengthOf(A3_47366, SITE(57697)), get(A3_47366, NM(42), SITE(57698)), wb_47370, sill3_47378, box11_47383, Value(((rear2_47371 && less(get(c2_47369, NM(2134), SITE(57699)), Value(0.0), 0)) ? (-1.0) : 1.0)), end2_47368, first4_47367, Value((num(lengthOf(get(A3_47366, NM(236), SITE(57700)), SITE(57701))) - 1.0)), listed({add(({ Value t89444 = get(first4_47367, NM(7), SITE(57702)); add(t89444, get(first4_47367, NM(61), SITE(57703))); }), Value(0.22)), Value((({ Value t89445 = get(end2_47368, NM(7), SITE(57704)); (num(t89445) - num(get(end2_47368, NM(61), SITE(57705)))); }) - 0.2))}), Value(less(get(c2_47369, NM(2136), SITE(57706)), Value(0.0), 1)), (truthy(({ const Value t89452 = D11_47377; !truthy(t89452) ? t89452 : (rear2_47371 ? get(D11_47377, NM(408), SITE(57714)) : get(D11_47377, NM(164), SITE(57715))); })) ? ({ const Value t89446 = global(NM(14), SITE(57707)); ({ Arr* t89447 = array(1); spread(t89447, ({ const Value t89450 = ({ const Value t89448 = (rear2_47371 ? get(D11_47377, NM(408), SITE(57708)) : get(D11_47377, NM(164), SITE(57709))); ({ const Value t89449[] = {TX(67)}; invoke(t89448, NM(20), SITE(57710), t89449, uint32_t(1)); }); }); ({ const Value t89451[] = {Value(function(w6086, "", 1, {}, 2))}; invoke(t89450, NM(16), SITE(57711), t89451, uint32_t(1)); }); })); const Value t89447r = invoke(t89446, NM(130), SITE(57712), t89447->a, uint32_t(t89447->n)); keep(t89447); t89447r; }); }) : Value((num(get(A3_47366, NM(42), SITE(57713))) * 0.7))), (truthy(get(sc_47365, NM(1067), SITE(57720))) ? listed({get(get(sc_47365, NM(1067), SITE(57716)), NM(321), SITE(57717)), get(get(sc_47365, NM(1067), SITE(57718)), NM(322), SITE(57719))}) : null), ({ const Value t89453 = get(sc_47365, NM(1067), SITE(57721)); truthy(t89453) ? t89453 : null; })});
}
// hang3 177906
Value f6160(Value id_47687, Value f3_47688, Value p_47638, Value X_47633, Value B14_47637, Value k_47632, Value P15_47630) { 
Value q3_47689 = f6159(id_47687, P15_47630);
if (truthy(q3_47689)) {
(void)({ const Value t90050 = p_47638; ({ const Value t90051[] = {({ const Value t90052[] = {get(q3_47689, NM(7), SITE(58086))}; call(X_47633, undefined, t90052, uint32_t(1)); }), Value((num(B14_47637) - (num(get(q3_47689, NM(8), SITE(58087))) * num(k_47632)))), f3_47688}; invoke(t90050, NM(81), SITE(58088), t90051, uint32_t(3)); }); });
}
return undefined;
}
// function 178756
Value w6227(const Call& c) { (void)c;   const double L5_47921 = num(c.fn->held_()[0]); const Value dim15_47918 = c.fn->held_()[1]; const bool sn_47922 = truthy(c.fn->held_()[2]); const Value d_47917 = c.fn->held_()[3]; const Value R6_47915 = c.fn->held_()[4]; const Value hz_47923 = c.fn->held_()[5];  Value p2_47933 = c[0]; 
Value roofs_47934 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4410)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4411)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4412)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4410)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4411)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4412)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4410)})});
for (Walk t90667(roofs_47934); t90667.next();) { const Value t90668 = listOf(t90667.now()); Value a2_47936 = element(t90668, 0.0); Value b_47937 = element(t90668, 1.0); Value z_47938 = element(t90668, 2.0); Value c2_47939 = element(t90668, 3.0);
if (less(a2_47936, Value(L5_47921), 0)) {
{
(void)({ const Value t90669 = p2_47933; ({ const Value t90670[] = {a2_47936, Value(0.0), b_47937, Value((num(z_47938) * 0.62)), ({ const Value t90671[] = {c2_47939}; call(dim15_47918, undefined, t90671, uint32_t(1)); }), Value(0.0)}; invoke(t90669, NM(61), SITE(58429), t90670, uint32_t(6)); }); });
(void)({ const Value t90672 = p2_47933; ({ const Value t90673[] = {listed({listed({Value((num(a2_47936) - 0.1)), Value((num(z_47938) * 0.62))}), listed({add(a2_47936, Value((num(b_47937) * 0.5))), z_47938}), listed({add(add(a2_47936, b_47937), Value(0.1)), Value((num(z_47938) * 0.62))})}), ({ const Value t90674[] = {(sn_47922 ? TX(4413) : TX(4414))}; call(dim15_47918, undefined, t90674, uint32_t(1)); }), Value(0.0)}; invoke(t90672, NM(124), SITE(58430), t90673, uint32_t(3)); }); });
{ double n3_47940 = 0.0;
for (; (n3_47940 < 2.0); (n3_47940 = (n3_47940 + 1.0))) {
(void)({ const Value t90676 = p2_47933; ({ const Value t90677[] = {({ Value t90679 = add(a2_47936, Value(0.2)); add(t90679, Value(({ double t90678 = n3_47940; (t90678 * (num(b_47937) - 0.65)); }))); }), Value((num(z_47938) * 0.3)), Value(0.22), Value(0.26), ((less(d_47917, Value(0.5), 0) && less(call(R6_47915, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(4084) : ({ const Value t90680[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_47918, undefined, t90680, uint32_t(1)); })), Value(0.0)}; invoke(t90676, NM(61), SITE(58431), t90677, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_47935 = (equal(hz_47923, TX(4371)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_47923, TX(4372)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_47923, TX(4369)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_47941 = 0.0;
for (; (a2_47941 < L5_47921); (void)(a2_47941 = (a2_47941 + 0.16))) {
{
double y_47942 = ({ double t90682 = (0.88 + (0.05 * std::sin((a2_47941 * 9.0)))); (t90682 + (0.04 * num(call(R6_47915, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t90683 = p2_47933; ({ const Value t90684[] = {Value(a2_47941), Value((y_47942 - 0.1)), Value(0.14), ({ const Value t90685[] = {({ const Value t90686 = leaf4_47935; ({ const Value t90687[] = {Value(function(w6228, "", 1, {R6_47915}, 2))}; invoke(t90686, NM(16), SITE(58432), t90687, uint32_t(1)); }); })}; call(dim15_47918, undefined, t90685, uint32_t(1)); }), Value(0.0)}; invoke(t90683, NM(171), SITE(58433), t90684, uint32_t(5)); }); });
}
} }
(void)({ const Value t90688 = p2_47933; ({ const Value t90689[] = {Value(0.0), Value(0.0), Value(L5_47921), Value(0.82), ({ const Value t90690[] = {({ const Value t90691 = leaf4_47935; ({ const Value t90692[] = {Value(function(w6229, "", 1, {}, 2))}; invoke(t90691, NM(16), SITE(58434), t90692, uint32_t(1)); }); })}; call(dim15_47918, undefined, t90690, uint32_t(1)); }), Value(0.0)}; invoke(t90688, NM(61), SITE(58435), t90689, uint32_t(6)); }); });
{ double n3_47945 = 0.0;
for (; (n3_47945 < (L5_47921 * 12.0)); (n3_47945 = (n3_47945 + 1.0))) {
(void)({ const Value t90694 = p2_47933; ({ const Value t90695[] = {Value((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * L5_47921)), Value((0.1 + (num(call(R6_47915, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R6_47915, undefined, nullptr, uint32_t(0)))))), ({ const Value t90696[] = {({ const Value t90697 = leaf4_47935; ({ const Value t90698[] = {Value(function(w6230, "", 1, {R6_47915}, 2))}; invoke(t90697, NM(16), SITE(58436), t90698, uint32_t(1)); }); })}; call(dim15_47918, undefined, t90696, uint32_t(1)); }), Value(0.0)}; invoke(t90694, NM(171), SITE(58437), t90695, uint32_t(5)); }); });
} }
if (sn_47922) {
{ double a2_47947 = 0.0;
for (; (a2_47947 < L5_47921); (void)(a2_47947 = (a2_47947 + 0.16))) {
(void)({ const Value t90700 = p2_47933; ({ const Value t90701[] = {Value(a2_47947), Value((0.86 + (0.05 * std::sin((a2_47947 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t90702[] = {TX(4380)}; call(dim15_47918, undefined, t90702, uint32_t(1)); }), Value(0.0)}; invoke(t90700, NM(549), SITE(58438), t90701, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 179955
Value w6329(const Call& c) { (void)c;   const Value p2_48205 = c.fn->held_()[0];  const Value t91717 = listOf(c[0]); Value a2_48206 = element(t91717, 0.0); Value b_48207 = element(t91717, 1.0); Value h4_48208 = element(t91717, 2.0); 
(void)({ const Value t91718 = p2_48205; ({ const Value t91719[] = {Value((num(b_48207) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_48206, Value(0.0)}; invoke(t91718, NM(61), SITE(58968), t91719, uint32_t(6)); }); });
(void)({ const Value t91720 = p2_48205; ({ const Value t91721[] = {b_48207, Value(0.15), Value(0.022), TX(4577), Value(0.0)}; invoke(t91720, NM(171), SITE(58969), t91721, uint32_t(5)); }); });
(void)({ const Value t91722 = p2_48205; ({ const Value t91723[] = {Value((num(b_48207) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_48208, Value(0.0)}; invoke(t91722, NM(61), SITE(58970), t91723, uint32_t(6)); }); });
return undefined;
}
// function 180219
Value w6345(const Call& c) { (void)c;     Value p3_48254 = c[0]; 
return ({ const Value t91848 = p3_48254; ({ const Value t91849[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4657), Value(0.005)}; invoke(t91848, NM(117), SITE(59028), t91849, uint32_t(3)); }); });
}
// at 180866
Value w6395(const Call& c) { Globals& G = *now_; (void)c;   const Value y_48384 = c.fn->held_()[0]; const Value t0_48387 = c.fn->held_()[1]; const Value w_48383 = c.fn->held_()[2]; const Value c3_48390 = c.fn->held_()[3]; const bool v_48385 = truthy(c.fn->held_()[4]); const Value d_48380 = c.fn->held_()[5]; const Value G22_48382 = c.fn->held_()[6]; const double hx7_48393 = num(c.fn->held_()[7]); const double hy2_48394 = num(c.fn->held_()[8]); const Value l_48392 = c.fn->held_()[9]; const Value c22_48389 = c.fn->held_()[10];  Value t_48396 = c[0]; 
Value m3_48397 = ({ const Value t92264 = y_48384; ({ const Value t92265[] = {t_48396}; invoke(t92264, NM(81), SITE(59242), t92265, uint32_t(1)); }); });
if ((({ Value t92266 = get(m3_48397, NM(496), SITE(59243)); equal(t92266, ({ 0.0; undefined; })); }) && less(t_48396, t0_48387, 1))) {
{
(void)({ const double t92267 = 0.0; set(m3_48397, NM(493), Value(t92267), SITE(59244)); t92267; });
if (less(t_48396, add(t0_48387, Value(0.9)), 0)) {
(void)({ Value t92268 = add(element(w_48383, 0.0), Value(0.04)); f6109(m3_48397, t92268, add(element(w_48383, 1.0), Value(0.04)), undefined); });
}
if (less(t_48396, c3_48390, 1)) {
{
(void)({ const Value t92269 = (v_48385 ? TX(1442) : TX(1382)); set(m3_48397, NM(361), t92269, SITE(59245)); t92269; });
}
}
}
}
return made(SHAPE(1049), {({ const Value t92270[] = {d_48380}; call(G.low7_6217, undefined, t92270, uint32_t(1)); }), listed({m3_48397}), listed({({ const Value t92271[] = {d_48380, G22_48382, get(({ const Value t92272[] = {d_48380}; call(G.low7_6217, undefined, t92272, uint32_t(1)); }), NM(380), SITE(59246))}; call(G.ghost_6220, undefined, t92271, uint32_t(3)); })}), listed({Value(function(w6396, "", 1, {t_48396, t0_48387, G22_48382, c3_48390, Value(hx7_48393), Value(hy2_48394), l_48392, c22_48389, d_48380}, 2))})});
}
// function 180983
Value w6418(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48457 = truthy(c.fn->held_()[0]); const Value t_48466 = c.fn->held_()[1]; const Value G22_48456 = c.fn->held_()[2];  Value p_48474 = c[0]; 
if ((v_48457 && less(t_48466, Value(5.4), 1))) {
{
(void)({ const Value t92374[] = {p_48474, Value((num(get(G22_48456, NM(2134), SITE(59324))) - 0.52)), ({ const Value t92375[] = {t_48466, Value(5.4), Value(8.5)}; call(G.S37_6195, undefined, t92375, uint32_t(3)); }), t_48466}; call(G.glitter_6226, undefined, t92374, uint32_t(4)); });
double f3_48475 = Jmod((num(t_48466) * 1.1), 1.0);
(void)({ const Value t92376 = p_48474; ({ const Value t92377[] = {Value((num(get(G22_48456, NM(2134), SITE(59325))) - 0.51)), ({ const Value t92378[] = {Value(0.21), Value(0.015), Value((f3_48475 * f3_48475))}; call(G.mix24_6190, undefined, t92378, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4705), Value(0.0)}; invoke(t92376, NM(549), SITE(59326), t92377, uint32_t(6)); }); });
}
}
return undefined;
}
// view 181126
Value w6468(const Call& c) { Globals& G = *now_; (void)c;   const double half__48630 = num(c.fn->held_()[0]); const Value P15_48626 = c.fn->held_()[1];  Value t_48634 = c[0]; 
return (less(t_48634, Value(half__48630), 0) ? listed({({ const Value t92613[] = {Value((num(get(P15_48626, NM(186), SITE(59506))) - 0.5)), Value((num(get(P15_48626, NM(186), SITE(59507))) - 0.3)), ({ const Value t92614[] = {t_48634, Value(1.0), Value(4.0)}; call(G.S37_6195, undefined, t92614, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92613, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_48626, NM(186), SITE(59508)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 181136
Value w6474(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48635 = c.fn->held_()[0]; const Value up6_48639 = c.fn->held_()[1]; const bool off3_48640 = truthy(c.fn->held_()[2]);  Value p2_48647 = c[0]; 
return ({ const Value t92638[] = {p2_48647, t_48635, up6_48639, Value(off3_48640), Value(function(w6475, "", 1, {}, 2))}; call(G.loader_6209, undefined, t92638, uint32_t(5)); });
}
// lamp7 181415
Value f6540(Value p_48888, Value X_48889, double y_48890, Value hot3_48891, Value G22_48892) { 
(void)({ const Value t93057 = p_48888; ({ const Value t93058[] = {X_48889, Value(0.0), Value(function(w6541, "", 1, {}, 2))}; invoke(t93057, NM(664), SITE(59825), t93058, uint32_t(3)); }); });
(void)({ const Value t93059 = p_48888; ({ const Value t93060[] = {listed({listed({Value((num(X_48889) - 0.42)), Value(0.075)}), listed({add(X_48889, Value(0.34)), Value(0.075)})}), TX(4205), Value(0.05)}; invoke(t93059, NM(570), SITE(59826), t93060, uint32_t(3)); }); });
for (Walk t93061(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t93061.next();) { Value q2_48894 = t93061.now();
(void)({ const Value t93062 = p_48888; ({ const Value t93063[] = {add(X_48889, q2_48894), Value(0.035), Value(0.035), TX(825)}; invoke(t93062, NM(171), SITE(59827), t93063, uint32_t(4)); }); });
}
(void)({ const Value t93064 = p_48888; ({ const Value t93065[] = {listed({listed({X_48889, Value(0.08)}), listed({X_48889, Value((y_48890 + 0.34))})}), TX(4723), Value(0.055)}; invoke(t93064, NM(570), SITE(59828), t93065, uint32_t(3)); }); });
(void)({ const Value t93066 = p_48888; ({ const Value t93067[] = {Value((num(X_48889) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1833), Value(1.0), Value(0.015)}; invoke(t93066, NM(61), SITE(59829), t93067, uint32_t(7)); }); });
(void)({ const Value t93068 = p_48888; ({ const Value t93069[] = {add(X_48889, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_48891, Value(0.5), 1) ? TX(4781) : TX(436)), Value(0.5)}; invoke(t93068, NM(171), SITE(59830), t93069, uint32_t(5)); }); });
(void)({ const Value t93070 = p_48888; ({ const Value t93071[] = {listed({listed({add(X_48889, Value(0.16)), Value((y_48890 + 0.26))}), listed({X_48889, Value((y_48890 + 0.3))}), listed({Value((num(X_48889) - 0.95)), Value((y_48890 + 0.18))})}), TX(4205), Value(0.04)}; invoke(t93070, NM(570), SITE(59831), t93071, uint32_t(3)); }); });
(void)({ const Value t93072 = p_48888; ({ const Value t93073[] = {listed({listed({X_48889, Value((y_48890 - 0.12))}), listed({Value((num(X_48889) - 0.42)), Value((y_48890 + 0.2))})}), TX(435), Value(0.022)}; invoke(t93072, NM(570), SITE(59832), t93073, uint32_t(3)); }); });
(void)({ const Value t93074 = p_48888; ({ const Value t93075[] = {listed({listed({Value((num(X_48889) - 1.05)), Value((y_48890 + 0.19))}), listed({Value((num(X_48889) - 1.05)), Value((y_48890 + 0.06))})}), TX(1840), Value(0.035)}; invoke(t93074, NM(570), SITE(59833), t93075, uint32_t(3)); }); });
(void)({ const Value t93076 = p_48888; ({ const Value t93077[] = {listed({listed({Value((num(X_48889) - 1.6)), Value((y_48890 + 0.09))}), listed({Value((num(X_48889) - 0.5)), Value((y_48890 + 0.09))}), listed({Value((num(X_48889) - 0.44)), Value((y_48890 - 0.03))}), listed({Value((num(X_48889) - 1.66)), Value((y_48890 - 0.03))})}), TX(4782)}; invoke(t93076, NM(124), SITE(59834), t93077, uint32_t(2)); }); });
(void)({ const Value t93078 = p_48888; ({ const Value t93079[] = {Value((num(X_48889) - 1.62)), Value((y_48890 - 0.055)), Value(1.14), Value(0.035), (less(hot3_48891, Value(0.05), 1) ? glue({TX(4783), Value(double(i32((120.0 + (90.0 * num(hot3_48891)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_48891)))) | i32(0.0))), TX(22)}) : TX(4784)), Value(0.6)}; invoke(t93078, NM(61), SITE(59835), t93079, uint32_t(6)); }); });
{ double n3_48895 = 0.0;
for (; (n3_48895 < 6.0); (n3_48895 = (n3_48895 + 1.0))) {
(void)({ const Value t93081 = p_48888; ({ const Value t93082[] = {listed({listed({Value(({ double t93083 = (num(X_48889) - 1.52); (t93083 + (n3_48895 * 0.19)); })), Value((y_48890 - 0.06))}), listed({Value(({ double t93084 = (num(X_48889) - 1.52); (t93084 + (n3_48895 * 0.19)); })), Value((y_48890 - 0.02))})}), TX(4785), Value(0.01)}; invoke(t93081, NM(117), SITE(59836), t93082, uint32_t(3)); }); });
} }
return undefined;
}
// function 181620
Value w6577(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49040 = c.fn->held_()[0]; const Value ex_49042 = c.fn->held_()[1]; const Value t_49047 = c.fn->held_()[2]; const double out10_49048 = num(c.fn->held_()[3]); const bool big4_49045 = truthy(c.fn->held_()[4]); const Value hx7_49050 = c.fn->held_()[5]; const Value G22_49041 = c.fn->held_()[6]; const Value hy2_49051 = c.fn->held_()[7];  Value p_49052 = c[0]; 
if (equal(what_49040, TX(4239))) {
{
(void)({ const Value t93403 = p_49052; ({ const Value t93404[] = {Value((num(ex_49042) - 0.2)), Value(0.0), Value(function(w6578, "", 1, {t_49047}, 2))}; invoke(t93403, NM(664), SITE(59997), t93404, uint32_t(3)); }); });
if (truthy(({ const Value t93405[] = {t_49047, Value(1.0), Value(3.4)}; call(G.on9_6254, undefined, t93405, uint32_t(3)); }))) {
(void)({ const Value t93406 = p_49052; ({ const Value t93407[] = {listed({listed({add(ex_49042, Value(0.02)), Value(0.17)}), listed({add(ex_49042, Value(0.02)), Value(0.1)})}), TX(4244), Value(0.016)}; invoke(t93406, NM(117), SITE(59998), t93407, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_49048 <= 0.02)) {
return undefined;
}
if (big4_49045) {
{
(void)({ const Value t93408 = p_49052; ({ const Value t93409[] = {add(hx7_49050, Value((0.75 * num(({ const Value t93410[] = {t_49047, Value(2.0), Value(4.0)}; call(G.S39_6253, undefined, t93410, uint32_t(3)); }))))), Value(0.0), Value(function(w6579, "", 1, {G22_49041}, 2))}; invoke(t93408, NM(664), SITE(59999), t93409, uint32_t(3)); }); });
}
} else {
(void)({ const Value t93411 = p_49052; ({ const Value t93412[] = {hx7_49050, hy2_49051, Value(function(w6581, "", 1, {what_49040, t_49047}, 2))}; invoke(t93411, NM(664), SITE(60000), t93412, uint32_t(3)); }); });
}
return undefined;
}
// function 181686
Value w6595(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49092 = c.fn->held_()[0]; const double down5_49104 = num(c.fn->held_()[1]);  Value p3_49113 = c[0]; 
return ({ const Value t93499[] = {p3_49113, made(SHAPE(1005), {get(G22_49092, NM(497), SITE(60057)), Value((down5_49104 > 0.5))})}; call(G.gearbox_2426, undefined, t93499, uint32_t(2)); });
}
// function 184336
Value w6685(const Call& c) { (void)c;   const double w_49515 = num(c.fn->held_()[0]);  Value p2_49517 = c[0]; 
(void)({ const Value t94216 = p2_49517; ({ const Value t94217[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_49515)), TX(448), Value(0.0)}; invoke(t94216, NM(61), SITE(60542), t94217, uint32_t(6)); }); });
if ((w_49515 > 0.3)) {
{
(void)({ const Value t94218 = p2_49517; ({ const Value t94219[] = {Value(0.2), Value((0.9 * w_49515)), Value(1.2), Value(0.05), TX(1840), Value(0.0)}; invoke(t94218, NM(61), SITE(60543), t94219, uint32_t(6)); }); });
{ double n3_49518 = 0.0;
for (; (n3_49518 < 5.0); (n3_49518 = (n3_49518 + 1.0))) {
(void)({ const Value t94221 = p2_49517; ({ const Value t94222[] = {Value((0.26 + (n3_49518 * 0.22))), Value(((0.9 * w_49515) + 0.05)), Value(0.1), Value((0.16 * w_49515)), ({ Value t94223 = listed({TX(4447), TX(4161), TX(4448), TX(1834), TX(4179)}); element(t94223, n3_49518); }), Value(0.0)}; invoke(t94221, NM(61), SITE(60544), t94222, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t94224 = p2_49517; ({ const Value t94225[] = {Value(0.0), Value((2.03 * w_49515)), Value(1.66), Value(0.05), TX(4454), Value(0.0)}; invoke(t94224, NM(61), SITE(60545), t94225, uint32_t(6)); }); });
return undefined;
}
// function 184437
Value w6710(const Call& c) { (void)c;   const Value c2_49603 = c.fn->held_()[0];  Value q2_49604 = c[0]; 
return Value(({ Value t94414 = get(q2_49604, NM(80), SITE(60698)); equal(t94414, get(c2_49603, NM(80), SITE(60699))); }));
}
// start2 184471
Value f6712(Value c2_49607, Value d_49608) { Globals& G = *now_; 
Value a2_49609 = f6640(TX(3019), ({ Obj* t94415 = object(8); copyInto(t94415, c2_49607); t94415->put(NM(425), ({ const Value t94416[] = {get(d_49608, NM(673), SITE(60701))}; call(G.HOST_6326, undefined, t94416, uint32_t(1)); })); t94415->put(NM(673), get(d_49608, NM(673), SITE(60702))); t94415->put(NM(1223), get(d_49608, NM(1223), SITE(60703))); t94415->put(NM(2419), get(d_49608, NM(2419), SITE(60704))); t94415->put(NM(2420), get(d_49608, NM(2420), SITE(60705))); t94415->put(NM(295), Value(1.0)); t94415->put(NM(1512), get(d_49608, NM(1512), SITE(60706))); Value{t94415}; })); Value said2_49610 = Value(object());
return ({ Obj* t94417 = object(4); copyInto(t94417, a2_49609); t94417->put(NM(1512), get(d_49608, NM(1512), SITE(60707))); t94417->put(NM(210), ({ const Value t94420 = ({ const Value t94418 = get(a2_49609, NM(210), SITE(60708)); ({ const Value t94419[] = {Value(function(w6713, "", 1, {said2_49610, d_49608}, 2))}; invoke(t94418, NM(16), SITE(60709), t94419, uint32_t(1)); }); }); ({ const Value t94421[] = {Value(function(w6715, "", 1, {d_49608}, 2))}; invoke(t94420, NM(70), SITE(60710), t94421, uint32_t(1)); }); })); t94417->put(NM(1150), Value((num(get(a2_49609, NM(85), SITE(60711))) - 0.05))); Value{t94417}; });
}
// el2 10
Value f6926(Value no_50405) { 
return made(SHAPE(1252), {Value(object()), made(SHAPE(1253), {Value(function(w6927, "contains", 0, {}, 2)), no_50405, no_50405}), Value(object()), no_50405, no_50405, no_50405, Value(function(w6928, "getContext", 0, {}, 2))});
}
Value w6926(const Call& c) { (void)c; const Value no_50405 = c.fn->held_()[0]; return Value(f6926(no_50405)); }
// under 31
Value w6945(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_234;
}
// constructor 337
Value w6974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50485 = c[0]; Value onSize_50486 = c[1]; Value t97924 = c[2]; if (t97924.undef()) t97924 = G.LIVE_52; Value live3_50487 = t97924; 
(void)({ const Value t97925 = el2_50485; set(self, NM(605), t97925, SITE(64287)); t97925; });
(void)({ const Value t97926 = live3_50487; set(self, NM(1015), t97926, SITE(64288)); t97926; });
(void)({ const Value t97929 = ({ const Value t97927 = el2_50485; ({ const Value t97928[] = {TX(20), live3_50487}; invoke(t97927, NM(43), SITE(64289), t97928, uint32_t(2)); }); }); set(self, NM(7), t97929, SITE(64290)); t97929; });
(void)({ const double t97932 = ({ const double t97931 = ({ const double t97930 = 0.0; set(self, NM(394), Value(t97930), SITE(64291)); t97930; }); set(self, NM(140), Value(t97931), SITE(64292)); t97931; }); set(self, NM(4), Value(t97932), SITE(64293)); t97932; });
(void)({ const Value t97933 = onSize_50486; set(self, NM(2683), t97933, SITE(64294)); t97933; });
(void)({ const Value t97935 = ({ const Value t97934[] = {Value(function(w6975, "", 0, {self}, 2))}; construct(global(NM(2684), SITE(64295)), t97934, uint32_t(1)); }); set(self, NM(287), t97935, SITE(64296)); t97935; });
(void)({ const Value t97936 = get(self, NM(287), SITE(64297)); ({ const Value t97937[] = {el2_50485}; invoke(t97936, NM(2685), SITE(64298), t97937, uint32_t(1)); }); });
(void)({ const Value t97938 = self; invoke(t97938, NM(1960), SITE(64299), nullptr, uint32_t(0)); });
return self;
}
// peaks 464
Value w6983(const Call& c) { (void)c;     Value d_50517 = c[0]; 
return ({ const Value t98053 = listed({Value(0.0), Value(1.0)}); ({ const Value t98054[] = {Value(function(w6984, "", 1, {d_50517}, 2))}; invoke(t98053, NM(16), SITE(64452), t98054, uint32_t(1)); }); });
}
// function 744
Value w7031(const Call& c) { (void)c;     Value c2_50666 = c[0]; 
return listed({element(c2_50666, 0.0), c2_50666});
}
// max 3471
Value w7322(const Call& c) { (void)c;     Value r4_52416 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r4_52416) * 1.1) / 1000.0)) * 1000.0)));
}
// back 3584
Value w7334(const Call& c) { (void)c;   const Value figured_51248 = c.fn->held_()[0]; const Value SOFT11_51236 = c.fn->held_()[1]; const Value U2_51229 = c.fn->held_()[2]; const double PI42_51244 = num(c.fn->held_()[3]); const Value TOP17_51240 = c.fn->held_()[4]; const Value bodyOf3_51230 = c.fn->held_()[5];  Value p_52512 = c[0]; Value S44_52513 = c[1]; Value D11_52514 = c[2]; 
Value W9_52515 = TX(5481); Value x_52516 = get(p_52512, NM(7), SITE(67611));
(void)({ const Value t102674 = p_52512; ({ const Value t102675[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t102676 = p_52512; ({ const Value t102677[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(6107), TX(6080), TX(1894)}; invoke(t102676, NM(335), SITE(67612), t102677, uint32_t(7)); }); }), TX(5799), Value(1.4)}; invoke(t102674, NM(581), SITE(67613), t102675, uint32_t(5)); }); });
(void)({ const Value t102678 = p_52512; ({ const Value t102679[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t102680 = p_52512; ({ const Value t102681[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(6108), TX(6109), TX(6110)}; invoke(t102680, NM(335), SITE(67614), t102681, uint32_t(7)); }); }), TX(6111), Value(1.2)}; invoke(t102678, NM(581), SITE(67615), t102679, uint32_t(5)); }); });
(void)({ const Value t102682 = p_52512; ({ const Value t102683[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4420)}; invoke(t102682, NM(120), SITE(67616), t102683, uint32_t(5)); }); });
(void)({ const Value t102684 = p_52512; ({ const Value t102685[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t102686 = p_52512; ({ const Value t102687[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(6112), TX(6113), TX(6114)}; invoke(t102686, NM(335), SITE(67617), t102687, uint32_t(7)); }); })}; invoke(t102684, NM(349), SITE(67618), t102685, uint32_t(4)); }); });
(void)({ const Value t102688 = p_52512; ({ const Value t102689[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(6111)}; invoke(t102688, NM(48), SITE(67619), t102689, uint32_t(5)); }); });
(void)({ const Value t102690 = p_52512; ({ const Value t102691[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5544)}; invoke(t102690, NM(349), SITE(67620), t102691, uint32_t(4)); }); });
(void)({ const Value t102692 = p_52512; ({ const Value t102693[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(408), TX(5791)}; invoke(t102692, NM(914), SITE(67621), t102693, uint32_t(5)); }); });
(void)({ const Value t102694 = p_52512; ({ const Value t102695[] = {Value(72.0), Value(8.0), Value(61.0), TX(5544)}; invoke(t102694, NM(349), SITE(67622), t102695, uint32_t(4)); }); });
(void)({ const Value t102696 = p_52512; ({ const Value t102697[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t102698 = p_52512; ({ const Value t102699[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t102698, NM(312), SITE(67623), t102699, uint32_t(3)); }); })}; invoke(t102696, NM(48), SITE(67624), t102697, uint32_t(5)); }); });
(void)({ const Value t102700 = p_52512; ({ const Value t102701[] = {Value(72.0), Value(8.0), Value(58.0), TX(408), TX(5791)}; invoke(t102700, NM(914), SITE(67625), t102701, uint32_t(5)); }); });
Value km_52517 = f7154(D11_52514, TOP17_51240, bodyOf3_51230);
(void)({ const Value t102702[] = {p_52512, Value((-64.0)), Value(8.0), Value(61.0), km_52517, made(SHAPE(1335), {Value((-132.0)), Value(132.0), Value(11.5), SOFT11_51236, Value((less(km_52517, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_51248, undefined, t102702, uint32_t(6)); });
(void)({ const Value t102703 = p_52512; ({ const Value t102704[] = {get(U2_51229, NM(126), SITE(67626)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_52515}; invoke(t102703, NM(440), SITE(67627), t102704, uint32_t(5)); }); });
(void)({ const Value t102705 = p_52512; ({ const Value t102706[] = {S44_52513, Value(54.0), made(SHAPE(1298), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_52515, W9_52515, W9_52515})})}; invoke(t102705, NM(2733), SITE(67628), t102706, uint32_t(3)); }); });
(void)({ const Value t102707 = p_52512; ({ const Value t102708[] = {S44_52513, get(S44_52513, NM(24), SITE(67629)), get(S44_52513, NM(130), SITE(67630)), Value(47.0), Value(2.6), TX(6066)}; invoke(t102707, NM(1112), SITE(67631), t102708, uint32_t(6)); }); });
(void)({ const Value t102709 = p_52512; ({ const Value t102710[] = {S44_52513, Value(36.0), Value(11.5), W9_52515, made(SHAPE(1311), {SOFT11_51236})}; invoke(t102709, NM(2734), SITE(67632), t102710, uint32_t(5)); }); });
(void)({ const Value t102711 = p_52512; ({ const Value t102712[] = {TX(5941), Value(72.0), Value((-10.0)), Value(7.2), W9_52515}; invoke(t102711, NM(440), SITE(67633), t102712, uint32_t(5)); }); });
(void)({ const Value t102713 = p_52512; ({ const Value t102714[] = {add(TX(5534), get(S44_52513, NM(2735), SITE(67634))), Value(72.0), Value(30.0), Value(7.0), TX(6115)}; invoke(t102713, NM(440), SITE(67635), t102714, uint32_t(5)); }); });
(void)({ const Value t102715 = x_52516; invoke(t102715, NM(35), SITE(67636), nullptr, uint32_t(0)); });
(void)({ const Value t102716 = x_52516; ({ const Value t102717[] = {Value((-64.0)), Value(63.0)}; invoke(t102716, NM(187), SITE(67637), t102717, uint32_t(2)); }); });
(void)({ const Value t102718 = x_52516; ({ const Value t102719[] = {Value(PI42_51244)}; invoke(t102718, NM(279), SITE(67638), t102719, uint32_t(1)); }); });
(void)({ const Value t102720 = p_52512; ({ const Value t102721[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_52515}; invoke(t102720, NM(476), SITE(67639), t102721, uint32_t(6)); }); });
(void)({ const Value t102722 = x_52516; invoke(t102722, NM(40), SITE(67640), nullptr, uint32_t(0)); });
(void)({ const Value t102723 = p_52512; ({ const Value t102724[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5527), TX(5690)}; invoke(t102723, NM(476), SITE(67641), t102724, uint32_t(7)); }); });
(void)({ const Value t102725 = p_52512; ({ const Value t102726[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5690)}; invoke(t102725, NM(476), SITE(67642), t102726, uint32_t(6)); }); });
{ double i_52518 = 1.0;
for (; (i_52518 < 5.0); (i_52518 = (i_52518 + 1.0))) {
(void)({ const Value t102728 = p_52512; ({ const Value t102729[] = {TX(6116), Value(1.0), Value(137.0), Value((70.0 - (i_52518 * 17.0))), Value(142.0), Value((70.0 - (i_52518 * 17.0)))}; invoke(t102728, NM(49), SITE(67643), t102729, uint32_t(6)); }); });
} }
for (Walk t102730(listed({Value((-146.0))})); t102730.next();) { Value X_52519 = t102730.now();
{
(void)({ const Value t102731 = p_52512; ({ const Value t102732[] = {X_52519, Value(52.0), Value(9.6), TX(5527)}; invoke(t102731, NM(349), SITE(67644), t102732, uint32_t(4)); }); });
(void)({ const Value t102733 = p_52512; ({ const Value t102734[] = {X_52519, Value(52.0), Value(8.6), ({ const Value t102735 = p_52512; ({ const Value t102736[] = {X_52519, Value(43.0), X_52519, Value(61.0), TX(6117), TX(6118)}; invoke(t102735, NM(335), SITE(67645), t102736, uint32_t(6)); }); })}; invoke(t102733, NM(349), SITE(67646), t102734, uint32_t(4)); }); });
(void)({ const Value t102737 = p_52512; ({ const Value t102738[] = {X_52519, Value(52.0), Value(4.6), TX(6119)}; invoke(t102737, NM(349), SITE(67647), t102738, uint32_t(4)); }); });
}
}
return undefined;
}
// chrome 4699
Value w7387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52852 = c[0]; Value py2_52853 = c[1]; Value r4_52854 = c[2]; 
if (truthy(get(self, NM(607), SITE(68044)))) {
return TX(5798);
}
Value g_52855 = ({ const Value t103338 = get(self, NM(7), SITE(68045)); ({ const Value t103339[] = {Value((num(px3_52852) - (num(r4_52854) * 0.6))), Value((num(py2_52853) - num(r4_52854))), add(px3_52852, Value((num(r4_52854) * 0.6))), add(py2_52853, r4_52854)}; invoke(t103338, NM(301), SITE(68046), t103339, uint32_t(4)); }); });
(void)({ const Value t103340 = listed({listed({Value(0.0), TX(2892)}), listed({Value(0.2), TX(6149)}), listed({Value(0.42), TX(6150)}), listed({Value(0.55), TX(6008)}), listed({Value(0.74), TX(6151)}), listed({Value(1.0), TX(5999)})}); ({ const Value t103341[] = {Value(function(w7388, "", 1, {g_52855}, 2))}; invoke(t103340, NM(21), SITE(68047), t103341, uint32_t(1)); }); });
return g_52855;
}
// X 5273
Value w7464(const Call& c) { (void)c;     Value f3_53216 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_53216))));
}
// pos 5705
Value w7491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53383 = c[0]; Value r4_53384 = c[1]; 
Value f3_53385 = ({ const Value t104894[] = {Value((num(r4_53384) / num(get(S44_53383, NM(130), SITE(69047)))))}; call(G.clamp2_136, undefined, t104894, uint32_t(1)); });
return listed({({ const Value t104895 = self; ({ const Value t104896[] = {f3_53385}; invoke(t104895, NM(477), SITE(69048), t104896, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t104897 = self; ({ const Value t104898[] = {f3_53385}; invoke(t104897, NM(145), SITE(69049), t104898, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// function 6440
Value w7559(const Call& c) { (void)c;   const Value p_53714 = c.fn->held_()[0]; const Value f3_53718 = c.fn->held_()[1]; const Value v_53717 = c.fn->held_()[2];  Value i_53721 = c[0]; Value q2_53722 = c[1]; 
return ({ const Value t105953 = p_53714; ({ const Value t105954[] = {Value(104.0), Value((80.0 - (num(i_53721) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t105955 = less(q2_53722, f3_53718, 0); t105955 ? Value(t105955) : get(v_53717, NM(72), SITE(69721)); })) ? TX(6571) : TX(6568))}; invoke(t105953, NM(120), SITE(69722), t105954, uint32_t(5)); }); });
}
// back 6653
Value w7589(const Call& c) { Globals& G = *now_; (void)c;     Value p_53829 = c[0]; Value S44_53830 = c[1]; 
(void)({ const Value t106251 = p_53829; ({ const Value t106252[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t106253 = p_53829; ({ const Value t106254[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6076), TX(5847)}; invoke(t106253, NM(335), SITE(69928), t106254, uint32_t(6)); }); }), TX(6215), Value(1.4)}; invoke(t106251, NM(476), SITE(69929), t106252, uint32_t(8)); }); });
(void)({ const Value t106255 = p_53829; ({ const Value t106256[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t106257 = p_53829; ({ const Value t106258[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t106257, NM(312), SITE(69930), t106258, uint32_t(3)); }); })}; invoke(t106255, NM(476), SITE(69931), t106256, uint32_t(6)); }); });
(void)({ const Value t106259 = p_53829; ({ const Value t106260[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5517)}; invoke(t106259, NM(476), SITE(69932), t106260, uint32_t(6)); }); });
for (Walk t106261(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t106261.next();) { const Value t106262 = listOf(t106261.now()); Value y_53831 = element(t106262, 0.0); Value h4_53832 = element(t106262, 1.0);
{
(void)({ const Value t106263 = p_53829; ({ const Value t106264[] = {Value(38.0), y_53831, Value(70.0), h4_53832, Value(8.0), ({ const Value t106265 = p_53829; ({ const Value t106266[] = {Value(73.0), add(y_53831, Value(20.0)), Value(40.0)}; invoke(t106265, NM(312), SITE(69933), t106266, uint32_t(3)); }); })}; invoke(t106263, NM(476), SITE(69934), t106264, uint32_t(6)); }); });
(void)({ const Value t106267 = p_53829; ({ const Value t106268[] = {Value(42.0), add(y_53831, Value(4.0)), Value(62.0), Value((num(h4_53832) - 8.0)), Value(5.0), TX(5544)}; invoke(t106267, NM(476), SITE(69935), t106268, uint32_t(6)); }); });
}
}
(void)({ const Value t106269 = p_53829; ({ const Value t106270[] = {TX(5732), Value(73.0), Value((-31.0)), Value(7.4), TX(6149), made(SHAPE(1372), {TX(5979), Value(5.0)})}; invoke(t106269, NM(440), SITE(69936), t106270, uint32_t(6)); }); });
(void)({ const Value t106271 = p_53829; ({ const Value t106272[] = {add(TX(5781), get(S44_53830, NM(2735), SITE(69937))), Value(73.0), Value(53.0), Value(8.0), TX(6634), made(SHAPE(1362), {TX(5979), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t106271, NM(440), SITE(69938), t106272, uint32_t(6)); }); });
(void)({ const Value t106273 = p_53829; ({ const Value t106274[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5856)}; invoke(t106273, NM(120), SITE(69939), t106274, uint32_t(5)); }); });
(void)({ const Value t106275 = p_53829; ({ const Value t106276[] = {Value((Jround((num(get(S44_53830, NM(24), SITE(69940))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6635), ({ Obj* t106277 = object(2); copyInto(t106277, G.SANS_166); t106277->put(NM(1960), Value(60.0)); Value{t106277}; })}; invoke(t106275, NM(2732), SITE(69941), t106276, uint32_t(6)); }); });
return undefined;
}
// function 7190
Value w7638(const Call& c) { (void)c;     Value l_54103 = c[0]; 
return ({ Value t107076; t107076 = ({ const Value t107077 = l_54103; if (t107077.none()) goto L107075; lengthOf(t107077, SITE(70704)); }); L107075: t107076; });
}
// on 7590
Value w7691(const Call& c) { Globals& G = *now_; (void)c;     Value p_54361 = c[0]; Value v_54362 = c[1]; 
(void)({ const Value t107515 = p_54361; ({ const Value t107516[] = {TX(650), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_54362, NM(710), SITE(71137)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107515, NM(1622), SITE(71138), t107516, uint32_t(5)); }); });
(void)({ const Value t107517 = p_54361; ({ const Value t107518[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6720)}; invoke(t107517, NM(120), SITE(71139), t107518, uint32_t(5)); }); });
(void)({ const Value t107519 = p_54361; ({ const Value t107520[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t107521[] = {get(v_54362, NM(710), SITE(71140))}; call(G.clamp3_188, undefined, t107521, uint32_t(1)); })))), Value(0.84), (less(get(v_54362, NM(710), SITE(71141)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107519, NM(120), SITE(71142), t107520, uint32_t(5)); }); });
return undefined;
}
// r1 8584
Value w7797(const Call& c) { (void)c;     Value v_54893 = c[0]; 
return Value((Jround((num(v_54893) * 10.0)) / 10.0));
}
// rear 11093
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56042 = c[0]; 
Value d_56043 = ({ const Value t110967[] = {Value((-66.0)), Value(38.0), Value(66.0), Value(98.0)}; call(G.bx2_415, undefined, t110967, uint32_t(4)); });
(void)({ const Value t110968 = P15_56042; ({ const Value t110969[] = {d_56043, TX(120)}; invoke(t110968, NM(116), SITE(73884), t110969, uint32_t(2)); }); });
(void)({ const Value t110970[] = {P15_56042, d_56043, Value(38.0), Value(98.0)}; call(G.shade_440, undefined, t110970, uint32_t(4)); });
(void)({ const Value t110971 = P15_56042; ({ const Value t110972[] = {({ const Value t110973[] = {Value((-48.0)), Value(44.0), Value(48.0), Value(92.0)}; call(G.bx2_415, undefined, t110973, uint32_t(4)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t110971, NM(117), SITE(73885), t110972, uint32_t(4)); }); });
(void)({ const Value t110974 = P15_56042; ({ const Value t110975[] = {({ const Value t110976[] = {Value((-66.0)), Value(92.0), Value(66.0), Value(97.0)}; call(G.bx2_415, undefined, t110976, uint32_t(4)); }), G.GOLD__426}; invoke(t110974, NM(116), SITE(73886), t110975, uint32_t(2)); }); });
(void)({ const Value t110977 = P15_56042; ({ const Value t110978[] = {({ const Value t110979[] = {Value((-44.0)), Value(72.0), Value(44.0), Value(86.0)}; call(G.bx2_415, undefined, t110979, uint32_t(4)); }), G.GOLD__426, Value(0.9)}; invoke(t110977, NM(116), SITE(73887), t110978, uint32_t(3)); }); });
{ double x_56044 = (-40.0);
for (; (x_56044 < 44.0); (void)(x_56044 = (x_56044 + 10.0))) {
(void)({ const Value t110981 = P15_56042; ({ const Value t110982[] = {glue({TX(89), Value(x_56044), TX(6919), Value((x_56044 + 5.0)), TX(150), Value((x_56044 + 10.0)), TX(6920)}), Value(1.0), TX(120), Value(1.0)}; invoke(t110981, NM(117), SITE(73888), t110982, uint32_t(4)); }); });
} }
(void)({ const Value t110983[] = {P15_56042, Value(51.0), Value(60.0), Value(11.0), Value(26.0)}; call(G.lamps_438, undefined, t110983, uint32_t(5)); });
(void)({ const Value t110984 = P15_56042; ({ const Value t110985[] = {Value(0.0), Value(57.0), Value(34.0), Value(17.0)}; invoke(t110984, NM(136), SITE(73889), t110985, uint32_t(4)); }); });
return undefined;
}
// function 11128
Value w8046(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56047 = c.fn->held_()[0];  Value s2_56054 = c[0]; 
(void)({ const Value t111034[] = {K2_56047, listed({Value(90.0), Value(100.0), Value((num(s2_56054) * 53.0))}), listed({Value(70.0), Value(180.0), Value((num(s2_56054) * 55.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111034, uint32_t(5)); });
(void)({ const Value t111035[] = {K2_56047, listed({Value((-40.0)), Value(44.0), Value((num(s2_56054) * 63.0))}), listed({Value((-40.0)), Value(180.0), Value((num(s2_56054) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111035, uint32_t(5)); });
(void)({ const Value t111036[] = {K2_56047, listed({Value((-143.0)), Value(96.0), Value((num(s2_56054) * 63.0))}), listed({Value((-143.0)), Value(180.0), Value((num(s2_56054) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111036, uint32_t(5)); });
(void)({ const Value t111037[] = {K2_56047, listed({Value((-143.0)), Value(112.0), Value((num(s2_56054) * 63.0))}), listed({Value((-40.0)), Value(112.0), Value((num(s2_56054) * 63.0))}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111037, uint32_t(5)); });
return undefined;
}
// pipe 11429
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56186 = c[0]; Value x_56187 = c[1]; Value y_56188 = c[2]; Value t111369 = c[3]; if (t111369.undef()) t111369 = Value(2.6); Value r4_56189 = t111369; 
(void)({ const Value t111370 = P15_56186; ({ const Value t111371[] = {({ const Value t111372[] = {x_56187, y_56188, r4_56189}; call(G.ov3_446, undefined, t111372, uint32_t(3)); }), TX(152)}; invoke(t111370, NM(116), SITE(73995), t111371, uint32_t(2)); }); });
(void)({ const Value t111373 = P15_56186; ({ const Value t111374[] = {({ const Value t111375[] = {x_56187, y_56188, Value((num(r4_56189) * 0.74))}; call(G.ov3_446, undefined, t111375, uint32_t(3)); }), TX(70)}; invoke(t111373, NM(116), SITE(73996), t111374, uint32_t(2)); }); });
(void)({ const Value t111376 = P15_56186; ({ const Value t111377[] = {({ const Value t111378[] = {x_56187, y_56188, r4_56189}; call(G.ov3_446, undefined, t111378, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t111376, NM(117), SITE(73997), t111377, uint32_t(4)); }); });
return undefined;
}
// face 11989
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56283 = c[0]; 
if (equal(get(get(P15_56283, NM(171), SITE(74119)), NM(813), SITE(74120)), TX(725))) {
(void)({ const Value t111795[] = {P15_56283, G.PATROL_484}; call(G.livery_478, undefined, t111795, uint32_t(2)); });
}
return undefined;
}
// function 12701
Value w8178(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56418 = c.fn->held_()[0];   
(void)({ const Value t112653 = P15_56418; ({ const Value t112654[] = {({ const Value t112655[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx3_445, undefined, t112655, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t112653, NM(116), SITE(74365), t112654, uint32_t(2)); }); });
(void)({ const Value t112656 = P15_56418; ({ const Value t112657[] = {({ const Value t112658[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t112658, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112656, NM(116), SITE(74366), t112657, uint32_t(3)); }); });
return undefined;
}
// back 13666
Value w8255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56578 = c[0]; 
(void)f125(P15_56578, MISSING);
(void)({ const Value t113663 = P15_56578; ({ const Value t113664[] = {({ const Value t113665[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx3_445, undefined, t113665, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t113663, NM(116), SITE(74649), t113664, uint32_t(2)); }); });
(void)({ const Value t113666 = P15_56578; ({ const Value t113667[] = {({ const Value t113668[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx3_445, undefined, t113668, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t113666, NM(116), SITE(74650), t113667, uint32_t(2)); }); });
(void)({ const Value t113669 = P15_56578; ({ const Value t113670[] = {({ const Value t113671[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113671, uint32_t(5)); }), TX(129)}; invoke(t113669, NM(129), SITE(74651), t113670, uint32_t(2)); }); });
(void)f118(P15_56578, 132.0, undefined);
(void)({ const Value t113672[] = {P15_56578, Value(116.0), Value(126.0)}; call(G.tops_524, undefined, t113672, uint32_t(3)); });
return undefined;
}
// nose 14406
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56711 = c[0]; 
(void)({ const Value t114291 = P15_56711; ({ const Value t114292[] = {({ const Value t114293[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114293, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t114291, NM(127), SITE(74852), t114292, uint32_t(4)); }); });
(void)({ const Value t114294 = P15_56711; ({ const Value t114295[] = {({ const Value t114296[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114296, uint32_t(7)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t114294, NM(117), SITE(74853), t114295, uint32_t(4)); }); });
for (Walk t114297(listed({Value(36.0)})); t114297.next();) { Value x_56712 = t114297.now();
(void)({ const Value t114298[] = {P15_56711, ({ const Value t114299[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx3_445, undefined, t114299, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one_488, undefined, t114298, uint32_t(5)); });
}
(void)f135(P15_56711, TX(120), undefined);
return undefined;
}
// slim2 14557
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56746 = c[0]; Value x_56747 = c[1]; Value y_56748 = c[2]; Value t114492 = c[3]; if (t114492.undef()) t114492 = Value(34.0); Value r4_56749 = t114492; Value t114493 = c[4]; if (t114493.undef()) t114493 = TX(154); Value col_56750 = t114493; 
(void)({ const Value t114494 = P15_56746; ({ const Value t114495[] = {({ const Value t114496[] = {Value((num(x_56747) - 2.2)), y_56748, add(x_56747, Value(2.2)), add(y_56748, Value((2.0 * num(r4_56749)))), Value(2.0)}; call(G.bx3_445, undefined, t114496, uint32_t(5)); }), col_56750}; invoke(t114494, NM(116), SITE(74911), t114495, uint32_t(2)); }); });
return undefined;
}
// rear 17685
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57434 = c[0]; 
Value B14_57435 = ({ const Value t119459[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119459, uint32_t(2)); });
(void)({ const Value t119460 = P15_57434; ({ const Value t119461[] = {({ const Value t119462[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box3_580, undefined, t119462, uint32_t(5)); }), TX(281)}; invoke(t119460, NM(129), SITE(76628), t119461, uint32_t(2)); }); });
(void)({ const Value t119463 = P15_57434; ({ const Value t119464[] = {({ const Value t119465[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring_579, undefined, t119465, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119463, NM(116), SITE(76629), t119464, uint32_t(2)); }); });
(void)({ const Value t119466 = P15_57434; ({ const Value t119467[] = {B14_57435}; invoke(t119466, NM(116), SITE(76630), t119467, uint32_t(1)); }); });
(void)({ const Value t119468[] = {P15_57434, B14_57435, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round3_581, undefined, t119468, uint32_t(6)); });
(void)({ const Value t119469 = P15_57434; ({ const Value t119470[] = {({ const Value t119471[] = {TX(7891)}; call(G.s_576, undefined, t119471, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119469, NM(135), SITE(76631), t119470, uint32_t(4)); }); });
(void)({ const Value t119472 = P15_57434; ({ const Value t119473[] = {({ const Value t119474[] = {TX(7892)}; call(G.s_576, undefined, t119474, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.04)})})}; invoke(t119472, NM(135), SITE(76632), t119473, uint32_t(4)); }); });
(void)({ const Value t119475 = P15_57434; ({ const Value t119476[] = {({ const Value t119477[] = {TX(7893)}; call(G.m_577, undefined, t119477, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119475, NM(127), SITE(76633), t119476, uint32_t(4)); }); });
(void)({ const Value t119478 = P15_57434; ({ const Value t119479[] = {({ const Value t119480[] = {TX(7894)}; call(G.s_576, undefined, t119480, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119478, NM(128), SITE(76634), t119479, uint32_t(4)); }); });
(void)({ const Value t119481 = P15_57434; ({ const Value t119482[] = {({ const Value t119483[] = {TX(7895)}; call(G.s_576, undefined, t119483, uint32_t(1)); })}; invoke(t119481, NM(129), SITE(76635), t119482, uint32_t(1)); }); });
(void)({ const Value t119484 = P15_57434; ({ const Value t119485[] = {({ const Value t119486[] = {TX(7895)}; call(G.s_576, undefined, t119486, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119484, NM(135), SITE(76636), t119485, uint32_t(4)); }); });
(void)({ const Value t119487 = P15_57434; ({ const Value t119488[] = {({ const Value t119489[] = {TX(7895)}; call(G.s_576, undefined, t119489, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119487, NM(128), SITE(76637), t119488, uint32_t(4)); }); });
(void)({ const Value t119490 = P15_57434; ({ const Value t119491[] = {({ const Value t119492[] = {TX(7896)}; call(G.s_576, undefined, t119492, uint32_t(1)); })}; invoke(t119490, NM(129), SITE(76638), t119491, uint32_t(1)); }); });
(void)({ const Value t119493 = P15_57434; ({ const Value t119494[] = {({ const Value t119495[] = {TX(7896)}; call(G.s_576, undefined, t119495, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t119493, NM(128), SITE(76639), t119494, uint32_t(4)); }); });
(void)({ const Value t119496 = P15_57434; ({ const Value t119497[] = {TX(7897), Value(0.8), TX(281), Value(1.0)}; invoke(t119496, NM(128), SITE(76640), t119497, uint32_t(4)); }); });
(void)({ const Value t119498 = P15_57434; ({ const Value t119499[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t119498, NM(153), SITE(76641), t119499, uint32_t(4)); }); });
(void)({ const Value t119500 = P15_57434; ({ const Value t119501[] = {({ const Value t119502[] = {TX(7898)}; call(G.m_577, undefined, t119502, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t119500, NM(116), SITE(76642), t119501, uint32_t(2)); }); });
(void)({ const Value t119503 = P15_57434; ({ const Value t119504[] = {({ const Value t119505[] = {TX(7898)}; call(G.m_577, undefined, t119505, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119503, NM(127), SITE(76643), t119504, uint32_t(4)); }); });
for (Walk t119506(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t119506.next();) { const Value t119507 = listOf(t119506.now()); Value a2_57439 = element(t119507, 0.0); Value b_57440 = element(t119507, 1.0); Value c2_57441 = element(t119507, 2.0); Value d_57442 = element(t119507, 3.0); Value w_57443 = element(t119507, 4.0);
{
(void)({ const Value t119508 = P15_57434; ({ const Value t119509[] = {glue({TX(89), a2_57439, TX(1), b_57440, TX(69), c2_57441, TX(1), d_57442}), w_57443, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t119508, NM(128), SITE(76644), t119509, uint32_t(4)); }); });
(void)({ const Value t119510 = P15_57434; ({ const Value t119511[] = {glue({TX(89), a2_57439, TX(1), add(b_57440, Value((num(w_57443) * 0.25))), TX(69), c2_57441, TX(1), add(d_57442, Value((num(w_57443) * 0.25)))}), Value((num(w_57443) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t119510, NM(128), SITE(76645), t119511, uint32_t(4)); }); });
}
}
(void)({ const Value t119512 = P15_57434; ({ const Value t119513[] = {({ const Value t119514[] = {TX(7899)}; call(G.m_577, undefined, t119514, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119512, NM(116), SITE(76646), t119513, uint32_t(2)); }); });
(void)({ const Value t119515 = P15_57434; ({ const Value t119516[] = {({ const Value t119517[] = {TX(7900)}; call(G.m_577, undefined, t119517, uint32_t(1)); }), TX(70)}; invoke(t119515, NM(116), SITE(76647), t119516, uint32_t(2)); }); });
(void)({ const Value t119518 = P15_57434; ({ const Value t119519[] = {({ const Value t119520[] = {TX(7901)}; call(G.s_576, undefined, t119520, uint32_t(1)); }), TX(70)}; invoke(t119518, NM(129), SITE(76648), t119519, uint32_t(2)); }); });
for (Walk t119521(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t119521.next();) { const Value t119522 = listOf(t119521.now()); Value x_57444 = element(t119522, 0.0); Value y_57445 = element(t119522, 1.0);
{
(void)({ const Value t119523 = P15_57434; ({ const Value t119524[] = {glue({TX(89), x_57444, TX(1), Value((less(x_57444, Value(10.0), 0) ? 6.0 : 13.0)), TX(69), x_57444, TX(1), y_57445}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119523, NM(128), SITE(76649), t119524, uint32_t(4)); }); });
}
}
(void)({ const Value t119525 = P15_57434; ({ const Value t119526[] = {({ const Value t119527[] = {TX(7902)}; call(G.s_576, undefined, t119527, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119525, NM(117), SITE(76650), t119526, uint32_t(4)); }); });
(void)({ const Value t119528 = P15_57434; ({ const Value t119529[] = {({ const Value t119530[] = {TX(7903)}; call(G.m_577, undefined, t119530, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119528, NM(116), SITE(76651), t119529, uint32_t(2)); }); });
(void)({ const Value t119531 = P15_57434; ({ const Value t119532[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119531, NM(150), SITE(76652), t119532, uint32_t(3)); }); });
(void)({ const Value t119533 = P15_57434; ({ const Value t119534[] = {({ const Value t119535[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119535, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119533, NM(135), SITE(76653), t119534, uint32_t(4)); }); });
(void)({ const Value t119536 = P15_57434; ({ const Value t119537[] = {({ const Value t119538[] = {TX(7904)}; call(G.m_577, undefined, t119538, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119536, NM(116), SITE(76654), t119537, uint32_t(2)); }); });
(void)({ const Value t119539 = P15_57434; ({ const Value t119540[] = {({ const Value t119541[] = {TX(7904)}; call(G.m_577, undefined, t119541, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t119539, NM(127), SITE(76655), t119540, uint32_t(4)); }); });
Value E2_57436 = ({ const Value t119542[] = {TX(7905)}; call(G.s_576, undefined, t119542, uint32_t(1)); }); Value F6_57437 = ({ const Value t119543[] = {TX(7906)}; call(G.m_577, undefined, t119543, uint32_t(1)); }); Value G22_57438 = ({ const Value t119544[] = {TX(7907)}; call(G.m_577, undefined, t119544, uint32_t(1)); });
if (!truthy(get(get(P15_57434, NM(171), SITE(76656)), NM(1185), SITE(76657)))) {
{
(void)({ const Value t119545 = P15_57434; ({ const Value t119546[] = {G22_57438, TX(92)}; invoke(t119545, NM(116), SITE(76658), t119546, uint32_t(2)); }); });
(void)({ const Value t119547 = P15_57434; ({ const Value t119548[] = {G22_57438, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.22)})})}; invoke(t119547, NM(127), SITE(76659), t119548, uint32_t(4)); }); });
(void)({ const Value t119549 = P15_57434; ({ const Value t119550[] = {({ const Value t119551[] = {TX(7908)}; call(G.m_577, undefined, t119551, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119549, NM(116), SITE(76660), t119550, uint32_t(2)); }); });
(void)({ const Value t119552 = P15_57434; ({ const Value t119553[] = {F6_57437, TX(92)}; invoke(t119552, NM(116), SITE(76661), t119553, uint32_t(2)); }); });
(void)({ const Value t119554 = P15_57434; ({ const Value t119555[] = {F6_57437, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t119554, NM(127), SITE(76662), t119555, uint32_t(4)); }); });
(void)({ const Value t119556 = P15_57434; ({ const Value t119557[] = {TX(7909), Value(0.4), TX(123), Value(0.6)}; invoke(t119556, NM(117), SITE(76663), t119557, uint32_t(4)); }); });
(void)({ const Value t119558 = P15_57434; ({ const Value t119559[] = {E2_57436}; invoke(t119558, NM(129), SITE(76664), t119559, uint32_t(1)); }); });
(void)({ const Value t119560 = P15_57434; ({ const Value t119561[] = {E2_57436, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119560, NM(135), SITE(76665), t119561, uint32_t(4)); }); });
(void)({ const Value t119562 = P15_57434; ({ const Value t119563[] = {E2_57436, Value(0.3), TX(123), Value(0.7)}; invoke(t119562, NM(128), SITE(76666), t119563, uint32_t(4)); }); });
}
}
(void)({ const Value t119564 = P15_57434; ({ const Value t119565[] = {({ const Value t119566[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box3_580, undefined, t119566, uint32_t(5)); }), TX(70)}; invoke(t119564, NM(116), SITE(76667), t119565, uint32_t(2)); }); });
(void)({ const Value t119567 = P15_57434; ({ const Value t119568[] = {TX(287), ({ const Value t119569[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119569, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t119567, NM(133), SITE(76668), t119568, uint32_t(3)); }); });
{ double y_57446 = 47.2;
for (; (y_57446 < 51.0); (void)(y_57446 = (y_57446 + 1.1))) {
{ double x_57447 = (-4.0);
for (; (x_57447 < 4.2); (void)(x_57447 = (x_57447 + 1.1))) {
(void)({ const Value t119572 = P15_57434; ({ const Value t119573[] = {({ const Value t119574[] = {Value(x_57447), Value(y_57446), Value(0.32)}; call(G.ring_579, undefined, t119574, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t119572, NM(116), SITE(76669), t119573, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119575 = P15_57434; ({ const Value t119576[] = {({ const Value t119577[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box3_580, undefined, t119577, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119575, NM(116), SITE(76670), t119576, uint32_t(2)); }); });
return undefined;
}
// bonnet 18054
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57537 = c[0]; 
Value d_57538 = ({ const Value t120164[] = {TX(8019)}; call(G.s_576, undefined, t120164, uint32_t(1)); });
(void)({ const Value t120165 = P15_57537; ({ const Value t120166[] = {d_57538}; invoke(t120165, NM(116), SITE(76886), t120166, uint32_t(1)); }); });
(void)({ const Value t120167 = P15_57537; ({ const Value t120168[] = {d_57538, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120167, NM(127), SITE(76887), t120168, uint32_t(4)); }); });
(void)({ const Value t120169 = P15_57537; ({ const Value t120170[] = {({ const Value t120171[] = {TX(8020)}; call(G.s_576, undefined, t120171, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120169, NM(117), SITE(76888), t120170, uint32_t(4)); }); });
(void)({ const Value t120172 = P15_57537; ({ const Value t120173[] = {({ const Value t120174[] = {TX(8021)}; call(G.s_576, undefined, t120174, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120172, NM(117), SITE(76889), t120173, uint32_t(4)); }); });
(void)({ const Value t120175 = P15_57537; ({ const Value t120176[] = {({ const Value t120177[] = {TX(8022)}; call(G.s_576, undefined, t120177, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120175, NM(116), SITE(76890), t120176, uint32_t(3)); }); });
(void)({ const Value t120178 = P15_57537; ({ const Value t120179[] = {({ const Value t120180[] = {TX(8023)}; call(G.s_576, undefined, t120180, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120178, NM(116), SITE(76891), t120179, uint32_t(3)); }); });
return undefined;
}
// vent6 18305
Value f8523(double x_57610, double y_57611, double r4_57612, Value P15_57601) { Globals& G = *now_; 
(void)({ const Value t120789 = P15_57601; ({ const Value t120790[] = {({ const Value t120791[] = {Value(x_57610), Value(y_57611), Value((r4_57612 + 1.2))}; call(G.ring_579, undefined, t120791, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t120789, NM(116), SITE(77098), t120790, uint32_t(2)); }); });
(void)({ const Value t120792 = P15_57601; ({ const Value t120793[] = {({ const Value t120794[] = {Value(x_57610), Value(y_57611), Value((r4_57612 + 0.9))}; call(G.ring_579, undefined, t120794, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t120792, NM(117), SITE(77099), t120793, uint32_t(4)); }); });
(void)({ const Value t120795 = P15_57601; ({ const Value t120796[] = {({ const Value t120797[] = {Value(x_57610), Value(y_57611), Value((r4_57612 + 0.1))}; call(G.ring_579, undefined, t120797, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t120795, NM(116), SITE(77100), t120796, uint32_t(2)); }); });
(void)({ const Value t120798 = P15_57601; ({ const Value t120799[] = {({ const Value t120800[] = {Value(x_57610), Value(y_57611), Value((r4_57612 - 0.7))}; call(G.ring_579, undefined, t120800, uint32_t(3)); }), TX(152)}; invoke(t120798, NM(116), SITE(77101), t120799, uint32_t(2)); }); });
(void)({ const Value t120801 = P15_57601; ({ const Value t120802[] = {({ const Value t120803[] = {Value(x_57610), Value(y_57611), Value((r4_57612 - 1.4))}; call(G.ring_579, undefined, t120803, uint32_t(3)); }), TX(70)}; invoke(t120801, NM(116), SITE(77102), t120802, uint32_t(2)); }); });
{ double q2_57613 = 0.0;
for (; (q2_57613 < 5.0); (q2_57613 = (q2_57613 + 1.0))) {
{
double a2_57614 = (((q2_57613 * M_PI) * 0.4) + 0.3);
(void)({ const Value t120805 = P15_57601; ({ const Value t120806[] = {glue({TX(89), Value(x_57610), TX(1), Value(y_57611), TX(69), Value((x_57610 + (std::cos(a2_57614) * (r4_57612 - 1.6)))), TX(1), Value((y_57611 + (std::sin(a2_57614) * (r4_57612 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t120805, NM(117), SITE(77103), t120806, uint32_t(4)); }); });
}
} }
return undefined;
}
// archOf 23994
Value w8654(const Call& c) { Globals& G = *now_; (void)c;     Value i_58039 = c[0]; 
Value m3_58040 = ({ const Value t121682 = Value(toStr(({ const Value t121681 = ({ Value t121679; t121679 = ({ const Value t121680 = element(G.D_685, i_58039); if (t121680.none()) goto L121678; get(t121680, NM(143), SITE(77595)); }); L121678: t121679; }); truthy(t121681) ? t121681 : TX(2); }))); ({ const Value t121683[] = {regex(TX(8172), "")}; invoke(t121682, NM(309), SITE(77596), t121683, uint32_t(1)); }); });
return (truthy(m3_58040) ? made(SHAPE(1456), {Value((num(element(m3_58040, 1.0)) / 100.0)), Value((num(({ const Value t121684 = element(m3_58040, 2.0); truthy(t121684) ? t121684 : Value(0.0); })) / 100.0)), Value((num(({ const Value t121685 = element(m3_58040, 3.0); truthy(t121685) ? t121685 : Value(0.0); })) / 100.0))}) : null);
}
// function 24028
Value w8676(const Call& c) { (void)c;     Value t_58081 = c[0]; 
return ({ const Value t121801[] = {element(({ const Value t121802 = t_58081; ({ const Value t121803[] = {TX(1)}; invoke(t121802, NM(20), SITE(77669), t121803, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(77668)), undefined, t121801, uint32_t(1)); });
}
// function 25434
Value w8706(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58163 = c[0]; 
return ({ const Value t121955[] = {({ const Value t121956[] = {s2_58163}; call(G.list_734, undefined, t121956, uint32_t(1)); }), Value(true)}; call(G.curve_735, undefined, t121955, uint32_t(2)); });
}
// rear 26766
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58468 = c[0]; 
(void)({ const Value t124743 = P15_58468; ({ const Value t124744[] = {({ const Value t124745[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box4_742, undefined, t124745, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124743, NM(127), SITE(78636), t124744, uint32_t(4)); }); });
(void)({ const Value t124746 = P15_58468; ({ const Value t124747[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t124746, NM(150), SITE(78637), t124747, uint32_t(3)); }); });
(void)({ const Value t124748 = P15_58468; ({ const Value t124749[] = {({ const Value t124750[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box4_742, undefined, t124750, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t124748, NM(127), SITE(78638), t124749, uint32_t(4)); }); });
(void)({ const Value t124751 = P15_58468; ({ const Value t124752[] = {({ const Value t124753[] = {TX(8717)}; call(G.shut_739, undefined, t124753, uint32_t(1)); }), TX(128)}; invoke(t124751, NM(116), SITE(78639), t124752, uint32_t(2)); }); });
(void)({ const Value t124754 = P15_58468; ({ const Value t124755[] = {({ const Value t124756[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov4_741, undefined, t124756, uint32_t(4)); }), TX(70)}; invoke(t124754, NM(116), SITE(78640), t124755, uint32_t(2)); }); });
Value b_58469 = ({ const Value t124757[] = {TX(8718)}; call(G.half_737, undefined, t124757, uint32_t(1)); });
(void)({ const Value t124758[] = {P15_58468, b_58469, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint_744, undefined, t124758, uint32_t(6)); });
(void)({ const Value t124759 = P15_58468; ({ const Value t124760[] = {({ const Value t124761[] = {TX(8719)}; call(G.half_737, undefined, t124761, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t124759, NM(127), SITE(78641), t124760, uint32_t(4)); }); });
(void)({ const Value t124762 = P15_58468; ({ const Value t124763[] = {({ const Value t124764[] = {TX(8720)}; call(G.arch_738, undefined, t124764, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t124762, NM(117), SITE(78642), t124763, uint32_t(4)); }); });
(void)({ const Value t124765 = P15_58468; ({ const Value t124766[] = {({ const Value t124767[] = {TX(8721)}; call(G.arch_738, undefined, t124767, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t124765, NM(117), SITE(78643), t124766, uint32_t(4)); }); });
(void)({ const Value t124768[] = {P15_58468, ({ const Value t124769[] = {TX(8722)}; call(G.half_737, undefined, t124769, uint32_t(1)); }), ({ const Value t124770[] = {TX(8723)}; call(G.half_737, undefined, t124770, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t124768, uint32_t(5)); });
(void)({ const Value t124771 = P15_58468; ({ const Value t124772[] = {({ const Value t124773[] = {TX(8724)}; call(G.arch_738, undefined, t124773, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124771, NM(117), SITE(78644), t124772, uint32_t(4)); }); });
(void)({ const Value t124774 = P15_58468; ({ const Value t124775[] = {({ const Value t124776[] = {TX(8725)}; call(G.half_737, undefined, t124776, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t124774, NM(127), SITE(78645), t124775, uint32_t(4)); }); });
(void)({ const Value t124777 = P15_58468; ({ const Value t124778[] = {({ const Value t124779[] = {TX(8726)}; call(G.run2_740, undefined, t124779, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124777, NM(128), SITE(78646), t124778, uint32_t(4)); }); });
(void)({ const Value t124780 = P15_58468; ({ const Value t124781[] = {({ const Value t124782[] = {TX(8727)}; call(G.half_737, undefined, t124782, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(1971), Value(0.35)})})}; invoke(t124780, NM(127), SITE(78647), t124781, uint32_t(4)); }); });
(void)({ const Value t124783 = P15_58468; ({ const Value t124784[] = {({ const Value t124785[] = {TX(8728)}; call(G.arch_738, undefined, t124785, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124783, NM(117), SITE(78648), t124784, uint32_t(4)); }); });
(void)({ const Value t124786 = P15_58468; ({ const Value t124787[] = {({ const Value t124788[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov4_741, undefined, t124788, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t124786, NM(127), SITE(78649), t124787, uint32_t(4)); }); });
(void)({ const Value t124789 = P15_58468; ({ const Value t124790[] = {({ const Value t124791[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov4_741, undefined, t124791, uint32_t(3)); }), TX(70)}; invoke(t124789, NM(116), SITE(78650), t124790, uint32_t(2)); }); });
(void)({ const Value t124792 = P15_58468; ({ const Value t124793[] = {({ const Value t124794[] = {TX(8729)}; call(G.shut_739, undefined, t124794, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t124792, NM(129), SITE(78651), t124793, uint32_t(2)); }); });
(void)({ const Value t124795 = P15_58468; ({ const Value t124796[] = {({ const Value t124797[] = {TX(8730)}; call(G.shut_739, undefined, t124797, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t124795, NM(135), SITE(78652), t124796, uint32_t(4)); }); });
(void)({ const Value t124798 = P15_58468; ({ const Value t124799[] = {TX(143), ({ const Value t124800[] = {TX(8731)}; call(G.shut_739, undefined, t124800, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t124798, NM(133), SITE(78653), t124799, uint32_t(3)); }); });
(void)({ const Value t124801 = P15_58468; ({ const Value t124802[] = {TX(60), ({ const Value t124803[] = {TX(8732)}; call(G.shut_739, undefined, t124803, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t124801, NM(133), SITE(78654), t124802, uint32_t(3)); }); });
(void)({ const Value t124804 = P15_58468; ({ const Value t124805[] = {TX(279), ({ const Value t124806[] = {TX(8733)}; call(G.shut_739, undefined, t124806, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t124804, NM(133), SITE(78655), t124805, uint32_t(3)); }); });
(void)({ const Value t124807 = P15_58468; ({ const Value t124808[] = {({ const Value t124809[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t124809, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t124807, NM(129), SITE(78656), t124808, uint32_t(3)); }); });
(void)({ const Value t124810 = P15_58468; ({ const Value t124811[] = {({ const Value t124812[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box4_742, undefined, t124812, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t124810, NM(129), SITE(78657), t124811, uint32_t(2)); }); });
(void)({ const Value t124813 = P15_58468; ({ const Value t124814[] = {({ const Value t124815[] = {TX(8734)}; call(G.shut_739, undefined, t124815, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t124813, NM(135), SITE(78658), t124814, uint32_t(4)); }); });
(void)({ const Value t124816 = P15_58468; ({ const Value t124817[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t124816, NM(136), SITE(78659), t124817, uint32_t(4)); }); });
(void)({ const Value t124818 = P15_58468; ({ const Value t124819[] = {({ const Value t124820[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box4_742, undefined, t124820, uint32_t(5)); }), TX(70)}; invoke(t124818, NM(116), SITE(78660), t124819, uint32_t(2)); }); });
(void)({ const Value t124821 = P15_58468; ({ const Value t124822[] = {({ const Value t124823[] = {TX(8735)}; call(G.arch_738, undefined, t124823, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124821, NM(117), SITE(78661), t124822, uint32_t(4)); }); });
Value u_58470 = ({ const Value t124824[] = {TX(8736)}; call(G.half_737, undefined, t124824, uint32_t(1)); });
(void)({ const Value t124825 = P15_58468; ({ const Value t124826[] = {u_58470, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t124825, NM(127), SITE(78662), t124826, uint32_t(4)); }); });
(void)({ const Value t124827 = P15_58468; ({ const Value t124828[] = {u_58470, Value(0.4), TX(70), Value(0.7)}; invoke(t124827, NM(117), SITE(78663), t124828, uint32_t(4)); }); });
(void)({ const Value t124829 = P15_58468; ({ const Value t124830[] = {({ const Value t124831[] = {TX(8737)}; call(G.arch_738, undefined, t124831, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124829, NM(117), SITE(78664), t124830, uint32_t(4)); }); });
(void)({ const Value t124832 = P15_58468; ({ const Value t124833[] = {({ const Value t124834[] = {TX(8738)}; call(G.run2_740, undefined, t124834, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t124832, NM(128), SITE(78665), t124833, uint32_t(4)); }); });
return undefined;
}
// function 29622
Value w8907(const Call& c) { (void)c;     const Value t128984 = listOf(c[0]); Value q2_59134 = element(t128984, 0.0); Value a2_59135 = element(t128984, 1.0); 
return listed({q2_59134, (less(a2_59135, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59135)))});
}
// on 29788
Value w8922(const Call& c) { (void)c;     Value P15_59221 = c[0]; Value kind3_59222 = c[1]; 
return Value((equal(get(get(P15_59221, NM(171), SITE(80333)), NM(66), SITE(80334)), TX(8183)) || less(({ const Value t129171 = ({ Value t129169; t129169 = ({ const Value t129170 = get(get(P15_59221, NM(171), SITE(80335)), NM(66), SITE(80336)); if (t129170.none()) goto L129168; element(t129170, kind3_59222); }); L129168: t129169; }); truthy(t129171) ? t129171 : Value(0.0); }), Value(0.3), 1)));
}
// front 30042
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59310 = c[0]; 
(void)({ const Value t129614 = P15_59310; ({ const Value t129615[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t129614, NM(150), SITE(80504), t129615, uint32_t(3)); }); });
(void)({ const Value t129616 = P15_59310; ({ const Value t129617[] = {TX(9622), TX(70)}; invoke(t129616, NM(116), SITE(80505), t129617, uint32_t(2)); }); });
Value O2_59311 = ({ const Value t129618[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull2_835, undefined, t129618, uint32_t(1)); });
(void)({ const Value t129619[] = {P15_59310, O2_59311, Value(85.0), Value(141.5), made(SHAPE(1469), {Value(0.34)})}; call(G.shell2_839, undefined, t129619, uint32_t(5)); });
(void)({ const Value t129620[] = {P15_59310, ({ const Value t129621[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull2_835, undefined, t129621, uint32_t(1)); }), ({ const Value t129622[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull2_835, undefined, t129622, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane4_840, undefined, t129620, uint32_t(5)); });
(void)({ const Value t129623 = P15_59310; ({ const Value t129624[] = {TX(9623), Value(1.0), TX(70)}; invoke(t129623, NM(117), SITE(80506), t129624, uint32_t(3)); }); });
(void)({ const Value t129625 = P15_59310; ({ const Value t129626[] = {TX(9624), Value(1.0), TX(70)}; invoke(t129625, NM(117), SITE(80507), t129626, uint32_t(3)); }); });
(void)({ const Value t129627 = P15_59310; ({ const Value t129628[] = {({ const Value t129629[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull2_835, undefined, t129629, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t129627, NM(127), SITE(80508), t129628, uint32_t(4)); }); });
(void)({ const Value t129630 = P15_59310; ({ const Value t129631[] = {TX(9625), Value(0.55), TX(123), Value(0.8)}; invoke(t129630, NM(128), SITE(80509), t129631, uint32_t(4)); }); });
(void)({ const Value t129632 = P15_59310; ({ const Value t129633[] = {TX(9626), Value(0.5), TX(123), Value(0.4)}; invoke(t129632, NM(128), SITE(80510), t129633, uint32_t(4)); }); });
(void)({ const Value t129634 = P15_59310; ({ const Value t129635[] = {TX(9627), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129634, NM(135), SITE(80511), t129635, uint32_t(4)); }); });
(void)({ const Value t129636 = P15_59310; ({ const Value t129637[] = {({ const Value t129638[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129638, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129636, NM(116), SITE(80512), t129637, uint32_t(3)); }); });
(void)({ const Value t129639 = P15_59310; ({ const Value t129640[] = {({ const Value t129641[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129641, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129639, NM(116), SITE(80513), t129640, uint32_t(3)); }); });
(void)({ const Value t129642 = P15_59310; ({ const Value t129643[] = {({ const Value t129644[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull2_835, undefined, t129644, uint32_t(1)); }), TX(70)}; invoke(t129642, NM(116), SITE(80514), t129643, uint32_t(2)); }); });
{ double y_59312 = 55.8;
for (; (y_59312 < 73.6); (void)(y_59312 = (y_59312 + 2.0))) {
(void)({ const Value t129646 = P15_59310; ({ const Value t129647[] = {glue({TX(9576), Value(y_59312), TX(69), Value((((y_59312 > 57.0) && (y_59312 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_59312)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t129646, NM(128), SITE(80515), t129647, uint32_t(4)); }); });
} }
(void)({ const Value t129648[] = {P15_59310, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_845, undefined, t129648, uint32_t(4)); });
(void)({ const Value t129649[] = {P15_59310, Value(62.0), Value(63.0), Value(8.3), TX(117)}; call(G.glassRound_845, undefined, t129649, uint32_t(5)); });
(void)({ const Value t129650 = P15_59310; ({ const Value t129651[] = {({ const Value t129652[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129652, uint32_t(5)); }), TX(116)}; invoke(t129650, NM(129), SITE(80516), t129651, uint32_t(2)); }); });
(void)({ const Value t129653 = P15_59310; ({ const Value t129654[] = {({ const Value t129655[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129655, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129653, NM(135), SITE(80517), t129654, uint32_t(4)); }); });
(void)({ const Value t129656 = P15_59310; ({ const Value t129657[] = {({ const Value t129658[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_837, undefined, t129658, uint32_t(5)); }), TX(70)}; invoke(t129656, NM(129), SITE(80518), t129657, uint32_t(2)); }); });
for (Walk t129659(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t129659.next();) { Value x_59313 = t129659.now();
(void)({ const Value t129660 = P15_59310; ({ const Value t129661[] = {glue({TX(89), x_59313, TX(9628), x_59313, TX(9629)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129660, NM(128), SITE(80519), t129661, uint32_t(4)); }); });
}
(void)({ const Value t129662 = P15_59310; ({ const Value t129663[] = {({ const Value t129664[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull2_835, undefined, t129664, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t129662, NM(127), SITE(80520), t129663, uint32_t(4)); }); });
(void)({ const Value t129665 = P15_59310; ({ const Value t129666[] = {TX(9630), Value(0.5), TX(70), Value(0.8)}; invoke(t129665, NM(128), SITE(80521), t129666, uint32_t(4)); }); });
(void)({ const Value t129667 = P15_59310; ({ const Value t129668[] = {({ const Value t129669[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull2_835, undefined, t129669, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t129667, NM(127), SITE(80522), t129668, uint32_t(4)); }); });
(void)({ const Value t129670 = P15_59310; ({ const Value t129671[] = {TX(9631), TX(70)}; invoke(t129670, NM(129), SITE(80523), t129671, uint32_t(2)); }); });
(void)({ const Value t129672 = P15_59310; ({ const Value t129673[] = {TX(143), TX(9632)}; invoke(t129672, NM(133), SITE(80524), t129673, uint32_t(2)); }); });
for (Walk t129674(listed({Value(36.8), Value(38.5), Value(40.2)})); t129674.next();) { Value y_59314 = t129674.now();
(void)({ const Value t129675 = P15_59310; ({ const Value t129676[] = {glue({TX(9633), y_59314, TX(8038), y_59314}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129675, NM(128), SITE(80525), t129676, uint32_t(4)); }); });
}
(void)({ const Value t129677 = P15_59310; ({ const Value t129678[] = {({ const Value t129679[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_837, undefined, t129679, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129677, NM(129), SITE(80526), t129678, uint32_t(2)); }); });
{ double x_59315 = 41.0;
for (; (x_59315 < 54.0); (void)(x_59315 = (x_59315 + 1.8))) {
(void)({ const Value t129681 = P15_59310; ({ const Value t129682[] = {glue({TX(89), Value(x_59315), TX(9634), Value(x_59315), TX(9635)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129681, NM(128), SITE(80527), t129682, uint32_t(4)); }); });
} }
(void)({ const Value t129683 = P15_59310; ({ const Value t129684[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t129683, NM(136), SITE(80528), t129684, uint32_t(4)); }); });
(void)({ const Value t129685 = P15_59310; ({ const Value t129686[] = {({ const Value t129687[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull2_835, undefined, t129687, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t129685, NM(127), SITE(80529), t129686, uint32_t(4)); }); });
(void)({ const Value t129688 = P15_59310; ({ const Value t129689[] = {({ const Value t129690[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129690, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129688, NM(129), SITE(80530), t129689, uint32_t(3)); }); });
(void)({ const Value t129691 = P15_59310; ({ const Value t129692[] = {({ const Value t129693[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129693, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129691, NM(116), SITE(80531), t129692, uint32_t(3)); }); });
for (Walk t129694(listed({Value(24.4), Value(26.0)})); t129694.next();) { Value y_59316 = t129694.now();
(void)({ const Value t129695 = P15_59310; ({ const Value t129696[] = {glue({TX(9636), y_59316, TX(9637), y_59316}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t129695, NM(117), SITE(80532), t129696, uint32_t(4)); }); });
}
return undefined;
}
// front 30356
Value w8950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59352 = c[0]; 
(void)({ const Value t130196 = P15_59352; ({ const Value t130197[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t130196, NM(150), SITE(80723), t130197, uint32_t(3)); }); });
(void)({ const Value t130198 = P15_59352; ({ const Value t130199[] = {TX(9732), TX(70)}; invoke(t130198, NM(116), SITE(80724), t130199, uint32_t(2)); }); });
Value O2_59353 = ({ const Value t130200[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull2_835, undefined, t130200, uint32_t(1)); });
(void)({ const Value t130201[] = {P15_59352, O2_59353, Value(80.0), Value(121.0), made(SHAPE(1416), {Value(0.4)})}; call(G.shell2_839, undefined, t130201, uint32_t(5)); });
(void)({ const Value t130202[] = {P15_59352, ({ const Value t130203[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull2_835, undefined, t130203, uint32_t(1)); }), ({ const Value t130204[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull2_835, undefined, t130204, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane4_840, undefined, t130202, uint32_t(5)); });
(void)({ const Value t130205 = P15_59352; ({ const Value t130206[] = {TX(9733), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t130205, NM(129), SITE(80725), t130206, uint32_t(2)); }); });
(void)({ const Value t130207 = P15_59352; ({ const Value t130208[] = {TX(9734), Value(0.8), TX(116), Value(0.85)}; invoke(t130207, NM(128), SITE(80726), t130208, uint32_t(4)); }); });
(void)({ const Value t130209 = P15_59352; ({ const Value t130210[] = {TX(9735), Value(0.8), TX(116), Value(0.7)}; invoke(t130209, NM(117), SITE(80727), t130210, uint32_t(4)); }); });
(void)({ const Value t130211 = P15_59352; ({ const Value t130212[] = {TX(9736), TX(70)}; invoke(t130211, NM(129), SITE(80728), t130212, uint32_t(2)); }); });
(void)({ const Value t130213 = P15_59352; ({ const Value t130214[] = {TX(9737), Value(0.7), TX(128)}; invoke(t130213, NM(117), SITE(80729), t130214, uint32_t(3)); }); });
(void)({ const Value t130215 = P15_59352; ({ const Value t130216[] = {TX(9738), Value(0.7), TX(128)}; invoke(t130215, NM(117), SITE(80730), t130216, uint32_t(3)); }); });
(void)({ const Value t130217 = P15_59352; ({ const Value t130218[] = {({ const Value t130219[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull2_835, undefined, t130219, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130217, NM(127), SITE(80731), t130218, uint32_t(4)); }); });
(void)({ const Value t130220[] = {P15_59352, TX(9739), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.45), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.2)})})}; call(G.side3_843, undefined, t130220, uint32_t(5)); });
(void)({ const Value t130221 = P15_59352; ({ const Value t130222[] = {TX(9740), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130221, NM(135), SITE(80732), t130222, uint32_t(4)); }); });
(void)({ const Value t130223 = P15_59352; ({ const Value t130224[] = {TX(9741), Value(0.4), TX(123), Value(0.7)}; invoke(t130223, NM(117), SITE(80733), t130224, uint32_t(4)); }); });
(void)({ const Value t130225 = P15_59352; ({ const Value t130226[] = {TX(9742), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130225, NM(127), SITE(80734), t130226, uint32_t(4)); }); });
(void)({ const Value t130227 = P15_59352; ({ const Value t130228[] = {TX(9742), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(0.14), TX(1971), Value(0.4)}), listed({Value(0.4), TX(1971), Value(0.0)}), listed({Value(0.6), TX(1971), Value(0.0)}), listed({Value(0.86), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t130227, NM(131), SITE(80735), t130228, uint32_t(4)); }); });
(void)({ const Value t130229 = P15_59352; ({ const Value t130230[] = {({ const Value t130231[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_838, undefined, t130231, uint32_t(4)); }), TX(116)}; invoke(t130229, NM(129), SITE(80736), t130230, uint32_t(2)); }); });
(void)({ const Value t130232 = P15_59352; ({ const Value t130233[] = {TX(9743), Value(0.5), TX(116), Value(0.9)}; invoke(t130232, NM(128), SITE(80737), t130233, uint32_t(4)); }); });
for (Walk t130234(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t130234.next();) { const Value t130235 = listOf(t130234.now()); Value x_59354 = element(t130235, 0.0); Value y_59355 = element(t130235, 1.0);
{
(void)({ const Value t130236 = P15_59352; ({ const Value t130237[] = {glue({TX(89), Value((num(x_59354) - 9.0)), TX(1), add(y_59355, Value(2.6)), TX(69), add(x_59354, Value(9.0)), TX(1), add(y_59355, Value(2.6)), TX(124), add(x_59354, Value(9.0)), TX(1), Value((num(y_59355) - 3.6)), TX(67), Value((num(x_59354) - 9.0)), TX(1), Value((num(y_59355) - 3.6)), TX(67), Value((num(x_59354) - 9.0)), TX(1), add(y_59355, Value(2.6))}), Value(0.35), TX(123), Value(0.65)}; invoke(t130236, NM(117), SITE(80738), t130237, uint32_t(4)); }); });
(void)({ const Value t130238 = P15_59352; ({ const Value t130239[] = {({ const Value t130240[] = {x_59354, Value((num(y_59355) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_838, undefined, t130240, uint32_t(4)); }), TX(116)}; invoke(t130238, NM(116), SITE(80739), t130239, uint32_t(2)); }); });
}
}
(void)({ const Value t130241 = P15_59352; ({ const Value t130242[] = {TX(9744), Value(0.35), TX(123), Value(0.6)}; invoke(t130241, NM(117), SITE(80740), t130242, uint32_t(4)); }); });
(void)({ const Value t130243 = P15_59352; ({ const Value t130244[] = {({ const Value t130245[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_838, undefined, t130245, uint32_t(4)); }), TX(116)}; invoke(t130243, NM(116), SITE(80741), t130244, uint32_t(2)); }); });
(void)({ const Value t130246 = P15_59352; ({ const Value t130247[] = {({ const Value t130248[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_838, undefined, t130248, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t130246, NM(129), SITE(80742), t130247, uint32_t(3)); }); });
(void)({ const Value t130249 = P15_59352; ({ const Value t130250[] = {({ const Value t130251[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130251, uint32_t(4)); }), TX(116)}; invoke(t130249, NM(129), SITE(80743), t130250, uint32_t(2)); }); });
(void)({ const Value t130252 = P15_59352; ({ const Value t130253[] = {({ const Value t130254[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130254, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130252, NM(135), SITE(80744), t130253, uint32_t(4)); }); });
(void)({ const Value t130255 = P15_59352; ({ const Value t130256[] = {({ const Value t130257[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130257, uint32_t(4)); }), TX(281)}; invoke(t130255, NM(129), SITE(80745), t130256, uint32_t(2)); }); });
(void)({ const Value t130258 = P15_59352; ({ const Value t130259[] = {({ const Value t130260[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130260, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(113), Value(0.25)}), listed({Value(0.35), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t130258, NM(135), SITE(80746), t130259, uint32_t(4)); }); });
(void)({ const Value t130261[] = {P15_59352, Value(61.2), Value(58.8), Value(8.2), TX(117)}; call(G.glassRound_845, undefined, t130261, uint32_t(5)); });
(void)({ const Value t130262 = P15_59352; ({ const Value t130263[] = {TX(9745), TX(92), Value(0.4)}; invoke(t130262, NM(129), SITE(80747), t130263, uint32_t(3)); }); });
(void)({ const Value t130264 = P15_59352; ({ const Value t130265[] = {({ const Value t130266[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130266, uint32_t(4)); }), TX(116)}; invoke(t130264, NM(116), SITE(80748), t130265, uint32_t(2)); }); });
(void)({ const Value t130267 = P15_59352; ({ const Value t130268[] = {({ const Value t130269[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130269, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130267, NM(127), SITE(80749), t130268, uint32_t(4)); }); });
(void)({ const Value t130270 = P15_59352; ({ const Value t130271[] = {({ const Value t130272[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_838, undefined, t130272, uint32_t(4)); }), TX(70)}; invoke(t130270, NM(116), SITE(80750), t130271, uint32_t(2)); }); });
{ double x_59356 = (-23.6);
for (; (x_59356 < 25.0); (void)(x_59356 = (x_59356 + 1.9))) {
{
double h4_59357 = ((6.0 * std::sqrt((1.0 - Jpow((x_59356 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t130274 = P15_59352; ({ const Value t130275[] = {glue({TX(89), Value(x_59356), TX(1), Value((39.8 - h4_59357)), TX(69), Value(x_59356), TX(1), Value((39.8 + h4_59357))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130274, NM(117), SITE(80751), t130275, uint32_t(4)); }); });
}
} }
for (Walk t130276(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t130276.next();) { Value y_59358 = t130276.now();
{
double h4_59359 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_59358) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t130277 = P15_59352; ({ const Value t130278[] = {glue({TX(89), Value((-h4_59359)), TX(1), y_59358, TX(69), Value(h4_59359), TX(1), y_59358}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130277, NM(117), SITE(80752), t130278, uint32_t(4)); }); });
}
}
(void)({ const Value t130279 = P15_59352; ({ const Value t130280[] = {({ const Value t130281[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_837, undefined, t130281, uint32_t(5)); }), TX(70)}; invoke(t130279, NM(129), SITE(80753), t130280, uint32_t(2)); }); });
(void)({ const Value t130282 = P15_59352; ({ const Value t130283[] = {({ const Value t130284[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_837, undefined, t130284, uint32_t(5)); }), TX(116)}; invoke(t130282, NM(129), SITE(80754), t130283, uint32_t(2)); }); });
(void)({ const Value t130285 = P15_59352; ({ const Value t130286[] = {({ const Value t130287[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_837, undefined, t130287, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t130285, NM(129), SITE(80755), t130286, uint32_t(2)); }); });
{ double x_59360 = 37.4;
for (; (x_59360 < 48.6); (void)(x_59360 = (x_59360 + 1.5))) {
(void)({ const Value t130289 = P15_59352; ({ const Value t130290[] = {glue({TX(89), Value(x_59360), TX(9746), Value(x_59360), TX(9747)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t130289, NM(128), SITE(80756), t130290, uint32_t(4)); }); });
} }
(void)({ const Value t130291 = P15_59352; ({ const Value t130292[] = {({ const Value t130293[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_838, undefined, t130293, uint32_t(3)); }), TX(70)}; invoke(t130291, NM(129), SITE(80757), t130292, uint32_t(2)); }); });
(void)({ const Value t130294 = P15_59352; ({ const Value t130295[] = {TX(9748), Value(0.4), TX(113), Value(0.5)}; invoke(t130294, NM(128), SITE(80758), t130295, uint32_t(4)); }); });
(void)({ const Value t130296 = P15_59352; ({ const Value t130297[] = {({ const Value t130298[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_838, undefined, t130298, uint32_t(3)); }), TX(70)}; invoke(t130296, NM(129), SITE(80759), t130297, uint32_t(2)); }); });
(void)({ const Value t130299 = P15_59352; ({ const Value t130300[] = {({ const Value t130301[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_838, undefined, t130301, uint32_t(3)); }), TX(116)}; invoke(t130299, NM(129), SITE(80760), t130300, uint32_t(2)); }); });
(void)({ const Value t130302 = P15_59352; ({ const Value t130303[] = {TX(143), ({ const Value t130304[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_838, undefined, t130304, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t130302, NM(133), SITE(80761), t130303, uint32_t(3)); }); });
(void)({ const Value t130305 = P15_59352; ({ const Value t130306[] = {TX(9749), TX(70)}; invoke(t130305, NM(116), SITE(80762), t130306, uint32_t(2)); }); });
(void)({ const Value t130307 = P15_59352; ({ const Value t130308[] = {TX(9750), TX(70), Value(0.85)}; invoke(t130307, NM(116), SITE(80763), t130308, uint32_t(3)); }); });
return undefined;
}
// F6 31639
Value f9006(double d_59706) { Globals& G = *now_; 
return ({ const Value t132337[] = {glue({TX(122), Value((67.4 - d_59706)), TX(10136), Value((67.4 - d_59706)), TX(10137), Value((67.2 - d_59706)), TX(10138), Value((65.4 - d_59706)), TX(10139), Value((65.2 - d_59706)), TX(10140), Value((65.4 - d_59706)), TX(124), Value((86.0 + d_59706)), TX(1), Value((65.6 - d_59706)), TX(67), Value((88.6 + d_59706)), TX(10141), Value((89.0 + d_59706)), TX(6919), Value((89.2 + d_59706)), TX(10142), Value((89.0 + d_59706)), TX(1), Value((82.6 + d_59706)), TX(67), Value((87.4 + d_59706)), TX(1), Value((83.6 + d_59706)), TX(10143), Value((83.7 + d_59706)), TX(9214), Value((84.3 + d_59706)), TX(7112), Value((84.4 + d_59706)), TX(160), Value((84.4 + d_59706))})}; call(G.sym_803, undefined, t132337, uint32_t(1)); });
}
// function 34433
Value w9101(const Call& c) { (void)c;     Value v_60384 = c[0]; 
return Value((num(v_60384) * 0.5));
}
// function 35756
Value w9252(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61196 = c[0]; 
return listed({Value(({ Value t139885 = element(p_61196, 0.0); (num(t139885) * num(get(self, NM(103), SITE(84190)))); })), element(p_61196, 1.0)});
}
// door 36419
Value w9294(const Call& c) { (void)c;     Value D11_61371 = c[0]; 
(void)({ const Value t140703 = D11_61371; ({ const Value t140704[] = {TX(11438), Value(0.4), TX(70), Value(0.7)}; invoke(t140703, NM(117), SITE(84610), t140704, uint32_t(4)); }); });
(void)({ const Value t140705 = D11_61371; ({ const Value t140706[] = {TX(11439), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t140705, NM(116), SITE(84611), t140706, uint32_t(2)); }); });
(void)({ const Value t140707 = D11_61371; ({ const Value t140708[] = {TX(11439), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140707, NM(127), SITE(84612), t140708, uint32_t(2)); }); });
(void)({ const Value t140709 = D11_61371; ({ const Value t140710[] = {TX(11439), Value(0.4), TX(70), Value(0.75)}; invoke(t140709, NM(48), SITE(84613), t140710, uint32_t(4)); }); });
(void)({ const Value t140711 = D11_61371; ({ const Value t140712[] = {TX(11440), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t140711, NM(116), SITE(84614), t140712, uint32_t(4)); }); });
(void)({ const Value t140713 = D11_61371; ({ const Value t140714[] = {TX(11441), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t140713, NM(116), SITE(84615), t140714, uint32_t(4)); }); });
(void)({ const Value t140715 = D11_61371; ({ const Value t140716[] = {TX(11442), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t140715, NM(117), SITE(84616), t140716, uint32_t(5)); }); });
(void)({ const Value t140717 = D11_61371; ({ const Value t140718[] = {TX(11443), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t140717, NM(117), SITE(84617), t140718, uint32_t(5)); }); });
(void)({ const Value t140719 = D11_61371; ({ const Value t140720[] = {({ const Value t140721 = D11_61371; ({ const Value t140722[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t140721, NM(15), SITE(84618), t140722, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t140719, NM(116), SITE(84619), t140720, uint32_t(2)); }); });
for (Walk t140723(listed({Value(2.0), Value(3.6)})); t140723.next();) { Value r4_61372 = t140723.now();
(void)({ const Value t140724 = D11_61371; ({ const Value t140725[] = {({ const Value t140726 = D11_61371; ({ const Value t140727[] = {Value(15.0), Value(24.6), r4_61372}; invoke(t140726, NM(15), SITE(84620), t140727, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t140724, NM(48), SITE(84621), t140725, uint32_t(4)); }); });
}
(void)({ const Value t140728 = D11_61371; ({ const Value t140729[] = {TX(11444), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t140728, NM(116), SITE(84622), t140729, uint32_t(2)); }); });
(void)({ const Value t140730 = D11_61371; ({ const Value t140731[] = {TX(11444), Value(0.35), TX(70), Value(0.8)}; invoke(t140730, NM(48), SITE(84623), t140731, uint32_t(4)); }); });
return undefined;
}
// strokes 37795
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value word5_61713 = c[0]; 
if (equal(word5_61713, TX(1119))) {
return made(SHAPE(1507), {Value(1.5), G.MAN2_1021});
}
Value l_61714 = Value(array());
double x_61715 = 0.0;
for (Walk t142101(word5_61713); t142101.next();) { Value ch2_61716 = t142101.now();
{
for (Walk t142102(({ const Value t142103 = element(G.LET_1020, ch2_61716); truthy(t142103) ? t142103 : Value(array()); })); t142102.next();) { Value q2_61717 = t142102.now();
(void)({ const Value t142104 = l_61714; ({ const Value t142105[] = {listed({({ Value t142106 = element(q2_61717, 0.0); add(t142106, Value(x_61715)); }), element(q2_61717, 1.0), ({ Value t142107 = element(q2_61717, 2.0); add(t142107, Value(x_61715)); }), element(q2_61717, 3.0), Value(0.14)})}; invoke(t142104, NM(2), SITE(85313), t142105, uint32_t(1)); }); });
}
(void)(x_61715 = (x_61715 + 0.72));
}
}
return made(SHAPE(1507), {Value((x_61715 - 0.1)), l_61714});
}
// restore 38364
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
if (truthy(lengthOf(G.stack2_1065, SITE(85452)))) {
{
(void)(G.ky_1064 = ({ const Value t142254 = G.stack2_1065; invoke(t142254, NM(79), SITE(85453), nullptr, uint32_t(0)); }));
(void)(G.kx_1063 = ({ const Value t142255 = G.stack2_1065; invoke(t142255, NM(79), SITE(85454), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t142256 = get(G.P_1053, NM(40), SITE(85455)); ({ const Value t142257[] = {self}; invoke(t142256, NM(516), SITE(85456), t142257, uint32_t(1)); }); });
return undefined;
}
// high4 38672
Value w9476(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62016 = c[0]; 
return ({ const Value t142662 = self; ({ const Value t142663[] = {X_62016}; invoke(t142662, NM(227), SITE(85735), t142663, uint32_t(1)); }); });
}
// line10 38673
Value f9479(Value a2_62019, Value b_62020, Value d_62021, Value up6_62022, bool on14_62023_p, Value zb_61982, Value edge7_61996, Value c2_61989, Value PX_61994, Value PY_61995, Value high4_61997, Value dX_61998, Value X0_62000, Value O2_61999) { Box* on14_62023 = box(Value(on14_62023_p)); 
double s2_62025 = (less(b_62020, a2_62019, 1) ? 1.0 : (-1.0));
(void)f9480(a2_62019, zb_61982, edge7_61996, d_62021, c2_61989, on14_62023, PX_61994, PY_61995, high4_61997, up6_62022);
double j_62026 = (less(d_62021, Value(4.0), 1) ? 4.0 : 1.0); double g_62027 = (j_62026 * num(dX_61998)); Value o_62028 = (less(d_62021, Value(4.0), 1) ? Value((std::floor((num(X0_62000) / g_62027)) * g_62027)) : O2_61999);
{ double i_62031 = ((s2_62025 > 0.0) ? (std::floor(((num(a2_62019) - num(o_62028)) / g_62027)) + 1.0) : (std::ceil(((num(a2_62019) - num(o_62028)) / g_62027)) - 1.0));
for (; ((s2_62025 > 0.0) ? less(add(o_62028, Value((i_62031 * g_62027))), b_62020, 0) : less(add(o_62028, Value((i_62031 * g_62027))), b_62020, 1)); (void)(i_62031 = (i_62031 + s2_62025))) {
(void)f9480(add(o_62028, Value((i_62031 * g_62027))), zb_61982, edge7_61996, d_62021, c2_61989, on14_62023, PX_61994, PY_61995, high4_61997, up6_62022);
} }
(void)f9480(b_62020, zb_61982, edge7_61996, d_62021, c2_61989, on14_62023, PX_61994, PY_61995, high4_61997, up6_62022);
return undefined;
}
// band7 38684
Value f9481(Value a2_62032, Value b_62033, Value d0_62034, Value d1_62035, Value u0_62036, Value u1_62037, Value X0_62000, Value Xe_62001, Value c2_61989, Value zb_61982, Value edge7_61996, Value PX_61994, Value PY_61995, Value high4_61997, Value dX_61998, Value O2_61999) { if (missing(u0_62036)) u0_62036 = Value(0.0); if (missing(u1_62037)) u1_62037 = Value(0.0); 
(void)(a2_62032 = Value(Jmax(num(a2_62032), num(X0_62000))));
(void)(b_62033 = Value(Jmin(num(b_62033), num(Xe_62001))));
if ((({ Value t142677 = b_62033; (num(t142677) - num(a2_62032)); }) < 0.05)) {
return undefined;
}
(void)({ Value t142678 = a2_62032; f9479(t142678, b_62033, d0_62034, u0_62036, false, zb_61982, edge7_61996, c2_61989, PX_61994, PY_61995, high4_61997, dX_61998, X0_62000, O2_61999); });
(void)({ Value t142679 = b_62033; f9479(t142679, a2_62032, d1_62035, u1_62037, true, zb_61982, edge7_61996, c2_61989, PX_61994, PY_61995, high4_61997, dX_61998, X0_62000, O2_61999); });
(void)({ const Value t142680 = c2_61989; invoke(t142680, NM(277), SITE(85737), nullptr, uint32_t(0)); });
return undefined;
}
Value w9481(const Call& c) { (void)c; const Value X0_62000 = c.fn->held_()[0]; const Value Xe_62001 = c.fn->held_()[1]; const Value c2_61989 = c.fn->held_()[2]; const Value zb_61982 = c.fn->held_()[3]; const Value edge7_61996 = c.fn->held_()[4]; const Value PX_61994 = c.fn->held_()[5]; const Value PY_61995 = c.fn->held_()[6]; const Value high4_61997 = c.fn->held_()[7]; const Value dX_61998 = c.fn->held_()[8]; const Value O2_61999 = c.fn->held_()[9]; return Value(f9481(c[0], c[1], c[2], c[3], c[4], c[5], X0_62000, Xe_62001, c2_61989, zb_61982, edge7_61996, PX_61994, PY_61995, high4_61997, dX_61998, O2_61999)); }
// Y 40461
double f9586(Value b_62516, Value y_62508, Value m3_62509) { 
return (num(y_62508) - (num(b_62516) * num(m3_62509)));
}
Value w9586(const Call& c) { (void)c; const Value y_62508 = c.fn->held_()[0]; const Value m3_62509 = c.fn->held_()[1]; return Value(f9586(c[0], y_62508, m3_62509)); }
// stall 40688
Value w9601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62664 = c[0]; Value i_62665 = c[1]; Value T6_62666 = c[2]; 
const Value t143840 = T6_62666; needObject(t143840); Value r4_62667 = get(t143840, NM(61), SITE(86638)); Value m3_62668 = get(T6_62666, NM(302), SITE(86639)); Value P15_62669 = ({ const Value t143841[] = {K2_62664, get(T6_62666, NM(477), SITE(86640)), add(get(T6_62666, NM(8), SITE(86641)), Value(1.0)), m3_62668, get(T6_62666, NM(49), SITE(86642))}; call(G.pen_1193, undefined, t143841, uint32_t(5)); }); Value wood5_62670 = ({ const Value t143842 = T6_62666; ({ const Value t143843[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t143842, NM(559), SITE(86643), t143843, uint32_t(1)); }); }); double w_62671 = (17.0 + (5.0 * num(({ const Value t143844[] = {Value(1.0)}; call(r4_62667, undefined, t143844, uint32_t(1)); }))));
(void)({ Value t143846 = get(K2_62664, NM(186), SITE(86644)); ({ const double t143845 = (less(m3_62668, Value(2.5), 1) ? 1.0 : 0.8); set(t143846, NM(290), Value(t143845), SITE(86645)); t143845; }); });
(void)({ const Value t143847 = P15_62669; ({ const Value t143848[] = {Value(0.0), Value((-0.3)), Value(w_62671), Value(2.2), wood5_62670}; invoke(t143847, NM(476), SITE(86646), t143848, uint32_t(5)); }); });
if (less(m3_62668, Value(2.0), 1)) {
{
Value l_62672 = Value(array());
{ double a2_62673 = 0.8;
for (; (a2_62673 < w_62671); (void)(a2_62673 = (a2_62673 + 0.8))) {
(void)({ const Value t143850 = l_62672; ({ const Value t143851[] = {listed({listed({Value(a2_62673), Value(0.0)}), listed({Value(a2_62673), Value(1.7)})})}; invoke(t143850, NM(2), SITE(86647), t143851, uint32_t(1)); }); });
} }
(void)({ const Value t143852 = P15_62669; ({ const Value t143853[] = {l_62672, ({ const Value t143854 = K2_62664; ({ const Value t143855[] = {G.BLACK5_1191, Value(0.22)}; invoke(t143854, NM(555), SITE(86648), t143855, uint32_t(2)); }); }), Value(0.6)}; invoke(t143852, NM(210), SITE(86649), t143853, uint32_t(3)); }); });
}
}
(void)({ const Value t143856 = P15_62669; ({ const Value t143857[] = {Value((w_62671 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t143858 = T6_62666; ({ const Value t143859[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t143858, NM(559), SITE(86650), t143859, uint32_t(1)); }); })}; invoke(t143856, NM(476), SITE(86651), t143857, uint32_t(5)); }); });
(void)({ const Value t143860[] = {K2_62664, P15_62669, Value((-0.8)), Value((w_62671 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K2_62664, NM(613), SITE(86654)), Value(0.4), 1) ? ({ const Value t143861 = T6_62666; ({ const Value t143862[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143861, NM(559), SITE(86652), t143862, uint32_t(1)); }); }) : ({ const Value t143863 = T6_62666; ({ const Value t143864[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t143863, NM(559), SITE(86653), t143864, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_1195, undefined, t143860, uint32_t(9)); });
(void)({ const Value t143865 = P15_62669; ({ const Value t143866[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_62671 - 2.4)), Value(7.9)}), listed({Value((w_62671 - 2.6)), Value(7.2)})}), ({ const Value t143867 = T6_62666; ({ const Value t143868[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t143867, NM(559), SITE(86655), t143868, uint32_t(1)); }); })}; invoke(t143865, NM(562), SITE(86656), t143866, uint32_t(2)); }); });
if (less(({ const Value t143869[] = {Value(2.0)}; call(r4_62667, undefined, t143869, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_62674 = 0.0;
for (; (e_62674 < 9.0); (e_62674 = (e_62674 + 1.0))) {
(void)({ const Value t143871 = P15_62669; ({ const Value t143872[] = {listed({listed({listed({Value(((w_62671 + 2.0) + (e_62674 * 1.8))), Value(0.0)}), listed({Value(((w_62671 + 2.0) + (e_62674 * 1.8))), Value(1.1)})})}), get(T6_62666, NM(49), SITE(86657)), Value(0.9)}; invoke(t143871, NM(210), SITE(86658), t143872, uint32_t(3)); }); });
} }
}
return undefined;
}
// fill 40811
Value w9622(const Call& c) { (void)c;   const Value K2_62760 = c.fn->held_()[0];  Value q2_62801 = c[0]; 
return ({ const Value t144253 = K2_62760; ({ const Value t144254[] = {({ const Value t144255 = K2_62760; ({ const Value t144256[] = {({ const Value t144257 = get(K2_62760, NM(207), SITE(86930)); ({ const Value t144258[] = {q2_62801}; invoke(t144257, NM(193), SITE(86931), t144258, uint32_t(1)); }); }), get(get(K2_62760, NM(207), SITE(86932)), NM(104), SITE(86933)), Value((0.35 * num(get(get(K2_62760, NM(207), SITE(86934)), NM(65), SITE(86935)))))}; invoke(t144255, NM(556), SITE(86936), t144256, uint32_t(3)); }); })}; invoke(t144253, NM(555), SITE(86937), t144254, uint32_t(1)); }); });
}
// draw 41271
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62994 = c[0]; Value r4_62995 = c[1]; Value s2_62996 = c[2]; 
(void)({ const Value t144649 = P15_62994; ({ const Value t144650[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_1209}; invoke(t144649, NM(476), SITE(87135), t144650, uint32_t(5)); }); });
(void)({ const Value t144651 = P15_62994; ({ const Value t144652[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t144653 = P15_62994; ({ const Value t144654[] = {G.SLATE2_1215}; invoke(t144653, NM(565), SITE(87136), t144654, uint32_t(1)); }); })}; invoke(t144651, NM(562), SITE(87137), t144652, uint32_t(2)); }); });
(void)({ const Value t144655[] = {P15_62994, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_62996}; call(G.win_1219, undefined, t144655, uint32_t(8)); });
(void)({ const Value t144656[] = {P15_62994, Value(42.0), Value(8.0), Value(9.0), G.SAND_1209, G.SLATE2_1215, add(s2_62996, Value(1.0))}; call(G.apse_1222, undefined, t144656, uint32_t(7)); });
(void)({ const Value t144657 = P15_62994; ({ const Value t144658[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_1209}; invoke(t144657, NM(476), SITE(87138), t144658, uint32_t(5)); }); });
for (Walk t144659(listed({Value(12.0), Value(21.0)})); t144659.next();) { Value b_62997 = t144659.now();
(void)({ const Value t144660 = P15_62994; ({ const Value t144661[] = {listed({listed({listed({Value(0.0), b_62997}), listed({Value(17.0), b_62997})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_62994, NM(302), SITE(87139))))))}; invoke(t144660, NM(210), SITE(87140), t144661, uint32_t(3)); }); });
}
(void)({ const Value t144662 = P15_62994; ({ const Value t144663[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_62996, made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144662, NM(569), SITE(87141), t144663, uint32_t(10)); }); });
(void)({ const Value t144664 = P15_62994; ({ const Value t144665[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_62996, Value(2.0)), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144664, NM(569), SITE(87142), t144665, uint32_t(10)); }); });
(void)({ const Value t144666 = P15_62994; ({ const Value t144667[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t144666, NM(476), SITE(87143), t144667, uint32_t(5)); }); });
(void)({ const Value t144668 = P15_62994; ({ const Value t144669[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t144670 = P15_62994; ({ const Value t144671[] = {G.SLATE2_1215}; invoke(t144670, NM(565), SITE(87144), t144671, uint32_t(1)); }); })}; invoke(t144668, NM(562), SITE(87145), t144669, uint32_t(2)); }); });
(void)({ const Value t144672 = P15_62994; ({ const Value t144673[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_1209}; invoke(t144672, NM(476), SITE(87146), t144673, uint32_t(5)); }); });
(void)({ const Value t144674[] = {P15_62994, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_1215, Value(0.3)}; call(G.tri_1218, undefined, t144674, uint32_t(7)); });
(void)({ const Value t144675[] = {P15_62994, Value(8.5), Value(46.6)}; call(G.cross2_1220, undefined, t144675, uint32_t(3)); });
return undefined;
}
// rib 41728
Value f9711(Value X_63242, Value col_63243, double w_63244, Value cut3_63226, double N8_63228, Value H7_63216, Value c2_63211, double z0_63214, Value B14_63213, Value K2_63207) { Globals& G = *now_; 
{ double a2_63245 = 0.0;
for (; (a2_63245 < 3.0); (a2_63245 = (a2_63245 + 1.0))) {
{
Value u0_63246 = element(cut3_63226, a2_63245); Value u1_63247 = element(cut3_63226, (a2_63245 + 1.0)); double rise_63248 = ((a2_63245 == 1.0) ? 15.0 : 11.0); Value up6_63249 = Value(array()); Value lo_63250 = Value(array()); Value bars7_63251 = Value(array());
{ double e_63252 = 0.0;
for (; (e_63252 <= N8_63228); (e_63252 = (e_63252 + 1.0))) {
{
double v_63253 = (e_63252 / N8_63228); Value z_63254 = f9710(({ const Value t145296[] = {u0_63246, u1_63247, Value(v_63253)}; call(G.mix3_265, undefined, t145296, uint32_t(3)); }), z0_63214, B14_63213); double h4_63255 = (((4.0 * v_63253) * (1.0 - v_63253)) * rise_63248);
(void)({ const Value t145297 = up6_63249; ({ const Value t145298[] = {f9707(X_63242, add(add(H7_63216, Value(h4_63255)), Value(1.6)), z_63254, K2_63207)}; invoke(t145297, NM(2), SITE(87550), t145298, uint32_t(1)); }); });
(void)({ const Value t145299 = lo_63250; ({ const Value t145300[] = {f9707(X_63242, Value((num(add(H7_63216, Value((h4_63255 * 0.9)))) - 0.2)), z_63254, K2_63207)}; invoke(t145299, NM(2), SITE(87551), t145300, uint32_t(1)); }); });
if (truthy(({ const double t145301 = e_63252; !truthy(t145301) ? Value(t145301) : Value((e_63252 < N8_63228)); }))) {
(void)({ const Value t145302 = bars7_63251; ({ const Value t145303[] = {listed({f9707(X_63242, H7_63216, z_63254, K2_63207), f9707(X_63242, add(H7_63216, Value(h4_63255)), z_63254, K2_63207)})}; invoke(t145302, NM(2), SITE(87552), t145303, uint32_t(1)); }); });
}
}
} }
(void)f9708(({ Arr* t145304 = array(2); spread(t145304, up6_63249); spread(t145304, ({ const Value t145305 = lo_63250; invoke(t145305, NM(59), SITE(87553), nullptr, uint32_t(0)); })); Value{t145304}; }), col_63243, undefined, c2_63211, K2_63207);
(void)({ const Value t145306 = c2_63211; invoke(t145306, NM(119), SITE(87554), nullptr, uint32_t(0)); });
for (Walk t145307(bars7_63251); t145307.next();) { const Value t145308 = listOf(t145307.now()); Value s2_63256 = element(t145308, 0.0); Value t_63257 = element(t145308, 1.0);
{
(void)({ const Value t145309 = c2_63211; ({ Arr* t145310 = array(1); spread(t145310, s2_63256); const Value t145310r = invoke(t145309, NM(326), SITE(87555), t145310->a, uint32_t(t145310->n)); keep(t145310); t145310r; }); });
(void)({ const Value t145311 = c2_63211; ({ Arr* t145312 = array(1); spread(t145312, t_63257); const Value t145312r = invoke(t145311, NM(276), SITE(87556), t145312->a, uint32_t(t145312->n)); keep(t145312); t145312r; }); });
}
}
(void)({ const Value t145313 = col_63243; set(c2_63211, NM(289), t145313, SITE(87557)); t145313; });
(void)({ const double t145314 = w_63244; set(c2_63211, NM(290), Value(t145314), SITE(87558)); t145314; });
(void)({ const Value t145315 = c2_63211; invoke(t145315, NM(291), SITE(87559), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// oldmarket 41920
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63374 = c[0]; Value i_63375 = c[1]; Value T6_63376 = c[2]; 
Value P15_63377 = f477(K2_63374, T6_63376, undefined); Value doy_63378 = ({ const Value t145589[] = {K2_63374}; call(G.doyOf_1165, undefined, t145589, uint32_t(1)); });
double a2_63379 = (-31.0);
{ double e_63383 = 0.0;
for (; (e_63383 < 8.0); (e_63383 = (e_63383 + 1.0))) {
{
double w_63384 = (6.6 + (2.0 * num(({ const Value t145591[] = {get(i_63375, NM(492), SITE(87721)), Value(e_63383), Value(1.0)}; call(G.hash_268, undefined, t145591, uint32_t(3)); }))));
(void)({ double t145596 = a2_63379; double t145597 = (14.0 + (4.5 * num(({ const Value t145592[] = {get(i_63375, NM(492), SITE(87722)), Value(e_63383), Value(2.0)}; call(G.hash_268, undefined, t145592, uint32_t(3)); })))); Value t145598 = ({ Value t145594 = G.TINTS_1249; element(t145594, Jmod(num(({ double t145593 = (e_63383 * 4.0); add(Value(t145593), get(i_63375, NM(492), SITE(87723))); })), 9.0)); }); double t145599 = double(i32(num(({ Value t145595 = get(i_63375, NM(492), SITE(87724)); add(t145595, Value((e_63383 * 5.0))); }))) & i32(4095.0)); f570(P15_63377, t145596, w_63384, t145597, t145598, t145599, get(P15_63377, NM(302), SITE(87725))); });
(void)({ const Value t145600 = P15_63377; ({ const Value t145601[] = {Value((a2_63379 + 0.5)), Value(0.1), Value((w_63384 - 1.0)), Value(2.7), ({ const Value t145602 = K2_63374; ({ const Value t145603[] = {({ const Value t145604 = K2_63374; ({ const Value t145605[] = {({ const Value t145606 = get(K2_63374, NM(207), SITE(87726)); ({ const Value t145607[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t145606, NM(193), SITE(87727), t145607, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145608 = get(K2_63374, NM(207), SITE(87728)); ({ const Value t145609[] = {Value((0.3 + (0.05 * e_63383))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t145608, NM(220), SITE(87729), t145609, uint32_t(4)); }); }))))}; invoke(t145604, NM(556), SITE(87730), t145605, uint32_t(3)); }); })}; invoke(t145602, NM(555), SITE(87731), t145603, uint32_t(1)); }); })}; invoke(t145600, NM(476), SITE(87732), t145601, uint32_t(5)); }); });
(void)({ const Value t145610 = P15_63377; ({ const Value t145611[] = {Value((a2_63379 + 0.2)), Value(2.7), Value((w_63384 - 0.4)), Value(1.15), ({ Value t145612 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t145612, Jmod(e_63383, 4.0)); })}; invoke(t145610, NM(476), SITE(87733), t145611, uint32_t(5)); }); });
(void)({ const Value t145613 = P15_63377; ({ const Value t145614[] = {({ Value t145616 = listed({TX(11625), TX(11626), TX(11627), TX(11628), TX(593), TX(11629), TX(11630), TX(11631)}); element(t145616, Jmod(num(({ double t145615 = e_63383; add(Value(t145615), get(i_63375, NM(492), SITE(87734))); })), 8.0)); }), Value((a2_63379 + (w_63384 / 2.0))), Value(2.88), Value(1.06)}; invoke(t145613, NM(39), SITE(87735), t145614, uint32_t(4)); }); });
(void)(a2_63379 = (a2_63379 + w_63384));
}
} }
double fz_63380 = (num(get(i_63375, NM(493), SITE(87736))) - 4.0); Value F6_63381 = f477(K2_63374, ({ Obj* t145617 = object(4); copyInto(t145617, T6_63376); t145617->put(NM(477), ({ const Value t145618 = K2_63374; ({ const Value t145619[] = {add(get(i_63375, NM(103), SITE(87737)), Value(2.0)), Value(fz_63380)}; invoke(t145618, NM(592), SITE(87738), t145619, uint32_t(2)); }); })); t145617->put(NM(8), add(({ const Value t145620 = K2_63374; ({ const Value t145621[] = {({ const Value t145622 = get(K2_63374, NM(500), SITE(87739)); ({ const Value t145623[] = {get(i_63375, NM(103), SITE(87740))}; invoke(t145622, NM(42), SITE(87741), t145623, uint32_t(1)); }); }), Value(fz_63380)}; invoke(t145620, NM(593), SITE(87742), t145621, uint32_t(2)); }); }), Value(1.0))); t145617->put(NM(302), Value(({ Value t145624 = get(K2_63374, NM(116), SITE(87743)); (num(t145624) / num(add(Value(fz_63380), get(K2_63374, NM(587), SITE(87744))))); }))); Value{t145617}; }), undefined);
(void)({ const Value t145625 = F6_63381; ({ const Value t145626[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t145625, NM(476), SITE(87745), t145626, uint32_t(5)); }); });
(void)({ const Value t145627 = F6_63381; ({ const Value t145628[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t145627, NM(570), SITE(87746), t145628, uint32_t(5)); }); });
(void)({ const Value t145629 = F6_63381; ({ const Value t145630[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t145629, NM(349), SITE(87747), t145630, uint32_t(4)); }); });
if (less(get(get(K2_63374, NM(501), SITE(87748)), NM(490), SITE(87749)), Value(2.0), 1)) {
for (Walk t145631(listed({Value((-1.0)), Value(1.0)})); t145631.next();) { Value d_63385 = t145631.now();
{
(void)({ const Value t145632 = get(F6_63381, NM(186), SITE(87750)); invoke(t145632, NM(119), SITE(87751), nullptr, uint32_t(0)); });
(void)({ const Value t145633 = get(F6_63381, NM(186), SITE(87752)); ({ const Value t145634[] = {({ const Value t145635 = F6_63381; ({ const Value t145636[] = {Value((num(d_63385) * 0.4))}; invoke(t145635, NM(477), SITE(87753), t145636, uint32_t(1)); }); }), ({ const Value t145637 = F6_63381; ({ const Value t145638[] = {Value(3.4)}; invoke(t145637, NM(560), SITE(87754), t145638, uint32_t(1)); }); })}; invoke(t145633, NM(326), SITE(87755), t145634, uint32_t(2)); }); });
(void)({ const Value t145639 = get(F6_63381, NM(186), SITE(87756)); ({ const Value t145640[] = {({ const Value t145641 = F6_63381; ({ const Value t145642[] = {Value((num(d_63385) * 1.6))}; invoke(t145641, NM(477), SITE(87757), t145642, uint32_t(1)); }); }), ({ const Value t145643 = F6_63381; ({ const Value t145644[] = {Value(3.8)}; invoke(t145643, NM(560), SITE(87758), t145644, uint32_t(1)); }); }), ({ const Value t145645 = F6_63381; ({ const Value t145646[] = {Value((num(d_63385) * 1.9))}; invoke(t145645, NM(477), SITE(87759), t145646, uint32_t(1)); }); }), ({ const Value t145647 = F6_63381; ({ const Value t145648[] = {Value(0.9)}; invoke(t145647, NM(560), SITE(87760), t145648, uint32_t(1)); }); })}; invoke(t145639, NM(327), SITE(87761), t145640, uint32_t(4)); }); });
(void)({ Value t145654 = get(F6_63381, NM(186), SITE(87766)); ({ const Value t145653 = ({ const Value t145649 = K2_63374; ({ const Value t145650[] = {({ const Value t145651 = K2_63374; ({ const Value t145652[] = {get(get(K2_63374, NM(207), SITE(87762)), NM(579), SITE(87763)), G.WHITE3_1156, Value(0.5)}; invoke(t145651, NM(556), SITE(87764), t145652, uint32_t(3)); }); }), Value(0.7)}; invoke(t145649, NM(555), SITE(87765), t145650, uint32_t(2)); }); }); set(t145654, NM(289), t145653, SITE(87767)); t145653; }); });
(void)({ const double t145655 = 1.1; set(get(F6_63381, NM(186), SITE(87768)), NM(290), Value(t145655), SITE(87769)); t145655; });
(void)({ const Value t145656 = get(F6_63381, NM(186), SITE(87770)); invoke(t145656, NM(291), SITE(87771), nullptr, uint32_t(0)); });
}
}
}
bool mad_63382 = (less(doy_63378, Value(38.0), 1) && less(doy_63378, Value(62.0), 0));
if (mad_63382) {
{ double e_63386 = 0.0;
for (; (e_63386 < 18.0); (e_63386 = (e_63386 + 1.0))) {
{
double u_63387 = ({ double t145658 = (num(get(K2_63374, NM(502), SITE(87772))) * 0.8); (t145658 + e_63386); });
(void)({ const Value t145659 = K2_63374; ({ const Value t145660[] = {Value(({ double t145661 = (num(get(i_63375, NM(103), SITE(87773))) - 24.0); (t145661 + (e_63386 * 2.8)); })), Value((fz_63380 - (0.6 * Jmod(e_63386, 2.0)))), made(SHAPE(1531), {({ Value t145662 = listed({TX(11632), TX(11633), TX(11634), TX(11635), TX(11636), TX(11637)}); element(t145662, Jmod(e_63386, 6.0)); }), ({ Value t145663 = listed({TX(11634), TX(11632), TX(11633)}); element(t145663, Jmod(e_63386, 3.0)); }), TX(11638), Value((((Jmod(e_63386, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_63386, 3.0) + 1.0))), ({ Value t145664 = listed({TX(11633), TX(11634), TX(11632)}); element(t145664, Jmod((e_63386 + 1.0), 3.0)); }), ((std::sin(u_63387) > 0.0) ? TX(1413) : TX(500)), Value((truthy(double(i32(e_63386) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t145659, NM(505), SITE(87774), t145660, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K2_63374, NM(501), SITE(87775)), NM(490), SITE(87776)), Value(9.0), 1) && less(get(get(K2_63374, NM(501), SITE(87777)), NM(489), SITE(87778)), Value(0.2), 0)) && less(get(get(K2_63374, NM(207), SITE(87779)), NM(630), SITE(87780)), Value((-14.0)), 1))) {
{ double e_63388 = 0.0;
for (; (e_63388 < 5.0); (e_63388 = (e_63388 + 1.0))) {
{
Value x_63389 = ({ Value t145666 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t145666, e_63388); }); Value U2_63390 = F6_63381;
(void)({ const Value t145667 = U2_63390; ({ const Value t145668[] = {listed({listed({listed({Value((num(x_63389) - 2.0)), Value(0.0)}), listed({Value((num(x_63389) - 2.0)), Value(2.5)})})}), get(P15_63377, NM(190), SITE(87781)), Value(1.1)}; invoke(t145667, NM(210), SITE(87782), t145668, uint32_t(3)); }); });
(void)({ const Value t145669 = U2_63390; ({ const Value t145670[] = {listed({listed({Value((num(x_63389) - 3.6)), Value(2.2)}), listed({Value((num(x_63389) - 2.0)), Value(3.0)}), listed({Value((num(x_63389) - 0.4)), Value(2.2)})}), ({ Value t145671 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t145671, Jmod(e_63388, 3.0)); })}; invoke(t145669, NM(562), SITE(87783), t145670, uint32_t(2)); }); });
(void)({ const Value t145672 = U2_63390; ({ const Value t145673[] = {Value((num(x_63389) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t145672, NM(476), SITE(87784), t145673, uint32_t(5)); }); });
(void)({ const Value t145674[] = {K2_63374, ({ Obj* t145675 = object(2); copyInto(t145675, i_63375); t145675->put(NM(103), add(add(get(i_63375, NM(103), SITE(87785)), Value(2.0)), x_63389)); Value{t145675}; }), Value((fz_63380 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1532), {TX(1320), TX(1497), Value(1.0), TX(1074)})}), listed({Value((-1.0)), made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))}), Value(7.0)})})}; call(G.people_1255, undefined, t145674, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t145676[] = {K2_63374, i_63375, Value(fz_63380), listed({listed({Value((-12.0)), made(SHAPE(1530), {Value(1.0), Value((num(get(K2_63374, NM(502), SITE(87786))) * 5.0))})}), listed({Value(8.0), made(SHAPE(635), {TX(500)})}), listed({Value(14.0), made(SHAPE(635), {TX(498)})})})}; call(G.people_1255, undefined, t145676, uint32_t(4)); });
}
}
(void)({ const Value t145677 = P15_63377; ({ const Value t145678[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_1157, Value(0.28)}; invoke(t145677, NM(572), SITE(87787), t145678, uint32_t(5)); }); });
(void)({ const Value t145679 = P15_63377; ({ const Value t145680[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_1157, Value(0.28)}; invoke(t145679, NM(572), SITE(87788), t145680, uint32_t(5)); }); });
return undefined;
}
// species 42021
Value w9721(const Call& c) { (void)c;     Value r4_63394 = c[0]; 
return (less(r4_63394, Value(0.8), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// function 42123
Value w9736(const Call& c) { (void)c;   const Value i_63418 = c.fn->held_()[0];  const Value t145728 = listOf(c[0]); Value s2_63420 = element(t145728, 1.0); 
return ({ const Value t145729 = s2_63420; ({ const Value t145730[] = {get(i_63418, NM(650), SITE(87856))}; invoke(t145729, NM(84), SITE(87857), t145730, uint32_t(1)); }); });
}
// near 42136
Value w9743(const Call& c) { Globals& G = *now_; (void)c;     Value x_63428 = c[0]; 
return ({ const Value t145765[] = {Value(5.4), Value(7.0), Value((num(add(x_63428, Value(19.0))) / 35.0))}; call(G.mix3_265, undefined, t145765, uint32_t(3)); });
}
// function 42157
Value w9755(const Call& c) { Globals& G = *now_; (void)c;     Value x_63448 = c[0]; 
return add(({ Value t145803 = get(G.PLANE_1305, NM(176), SITE(87897)); add(t145803, ({ const Value t145801 = G.PLANE_1305; ({ const Value t145802[] = {x_63448}; invoke(t145801, NM(1205), SITE(87898), t145802, uint32_t(1)); }); })); }), Value(0.02));
}
// q2 42960
Value f9851(Value l_63883, Value f3_63884, Value c2_63876, Value X_63878, Value m3_63877, Value y_63879) { 
(void)({ const Value t146967 = c2_63876; invoke(t146967, NM(119), SITE(88626), nullptr, uint32_t(0)); });
(void)({ const Value t146968 = l_63883; ({ const Value t146969[] = {Value(function(w9852, "", 2, {c2_63876, X_63878, m3_63877, y_63879}, 2))}; invoke(t146968, NM(21), SITE(88627), t146969, uint32_t(1)); }); });
(void)({ const Value t146970 = c2_63876; invoke(t146970, NM(277), SITE(88628), nullptr, uint32_t(0)); });
(void)({ const Value t146971 = f3_63884; set(c2_63876, NM(27), t146971, SITE(88629)); t146971; });
(void)({ const Value t146972 = c2_63876; invoke(t146972, NM(204), SITE(88630), nullptr, uint32_t(0)); });
(void)({ const Value t146973 = c2_63876; invoke(t146973, NM(291), SITE(88631), nullptr, uint32_t(0)); });
return undefined;
}
// function 43255
Value w9894(const Call& c) { (void)c;   const Value foot8_64103 = c.fn->held_()[0]; const double h4_64099 = num(c.fn->held_()[1]); const Value i_64090 = c.fn->held_()[2]; const Value K2_64089 = c.fn->held_()[3]; const double w_64100 = num(c.fn->held_()[4]);  Value a2_64123 = c[0]; 
return Value(({ double t147634 = f9888(a2_64123, h4_64099, i_64090); Jmax(t147634, f9890(a2_64123, i_64090, K2_64089, w_64100)); }));
}
// tvskyline 45197
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64944 = c[0]; Value i_64945 = c[1]; Value T6_64946 = c[2]; 
Value g_64947 = ({ const Value t150236 = K2_64944; ({ const Value t150237[] = {Value(0.2), get(T6_64946, NM(302), SITE(90914))}; invoke(t150236, NM(34), SITE(90915), t150237, uint32_t(2)); }); }); Value P15_64948 = f477(K2_64944, T6_64946, made(SHAPE(963), {g_64947})); Value glass3_64949 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_64950 = 0.0;
for (; (e_64950 < 26.0); (e_64950 = (e_64950 + 1.0))) {
{
double a2_64951 = ({ double t150241 = ((e_64950 - 13.0) * 34.0); (t150241 + (14.0 * num(({ const Value t150239 = T6_64946; ({ const Value t150240[] = {Value(1.0), Value(e_64950)}; invoke(t150239, NM(61), SITE(90916), t150240, uint32_t(2)); }); })))); }); Value k_64952 = ({ const Value t150242 = T6_64946; ({ const Value t150243[] = {Value(2.0), Value(e_64950)}; invoke(t150242, NM(61), SITE(90917), t150243, uint32_t(2)); }); }); double h4_64953 = (less(k_64952, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t150244 = T6_64946; ({ const Value t150245[] = {Value(3.0), Value(e_64950)}; invoke(t150244, NM(61), SITE(90918), t150245, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t150246 = T6_64946; ({ const Value t150247[] = {Value(3.0), Value(e_64950)}; invoke(t150246, NM(61), SITE(90919), t150247, uint32_t(2)); }); }))))); double w_64954 = (less(k_64952, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t150248 = T6_64946; ({ const Value t150249[] = {Value(4.0), Value(e_64950)}; invoke(t150248, NM(61), SITE(90920), t150249, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t150250 = P15_64948; ({ const Value t150251[] = {Value(a2_64951), Value((-3.0)), Value(w_64954), Value(h4_64953), (less(k_64952, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t150250, NM(476), SITE(90921), t150251, uint32_t(5)); }); });
if (less(k_64952, Value(0.35), 3)) {
(void)({ const Value t150252 = P15_64948; ({ const Value t150253[] = {listed({listed({Value(a2_64951), Value((h4_64953 - 3.0))}), listed({Value((a2_64951 + 3.0)), Value((h4_64953 + 2.0))}), listed({Value(((a2_64951 + w_64954) - 3.0)), Value((h4_64953 + 2.0))}), listed({Value((a2_64951 + w_64954)), Value((h4_64953 - 3.0))})}), ({ const Value t150254 = P15_64948; ({ const Value t150255[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t150254, NM(565), SITE(90922), t150255, uint32_t(1)); }); })}; invoke(t150252, NM(562), SITE(90923), t150253, uint32_t(2)); }); });
}
(void)({ const Value t150256 = P15_64948; ({ const Value t150257[] = {Value((a2_64951 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_64954 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_64953 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t150258 = get(i_64945, NM(492), SITE(90924)); add(t150258, Value(e_64950)); }), made(SHAPE(1526), {Value(0.85)})}; invoke(t150256, NM(569), SITE(90925), t150257, uint32_t(10)); }); });
}
} }
(void)({ const Value t150259 = P15_64948; ({ const Value t150260[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t150259, NM(570), SITE(90926), t150260, uint32_t(6)); }); });
(void)({ const Value t150261 = P15_64948; ({ const Value t150262[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t150261, NM(349), SITE(90927), t150262, uint32_t(4)); }); });
(void)({ const Value t150263 = P15_64948; ({ const Value t150264[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t150263, NM(215), SITE(90928), t150264, uint32_t(2)); }); });
(void)({ const Value t150265 = P15_64948; ({ const Value t150266[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_64945, NM(492), SITE(90929)), made(SHAPE(513), {Value(1.0)})}; invoke(t150265, NM(569), SITE(90930), t150266, uint32_t(10)); }); });
(void)({ const Value t150267 = P15_64948; ({ const Value t150268[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t150267, NM(570), SITE(90931), t150268, uint32_t(6)); }); });
for (Walk t150269(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t150269.next();) { const Value t150270 = listOf(t150269.now()); Value b_64955 = element(t150270, 0.0); Value q2_64956 = element(t150270, 1.0);
(void)({ const Value t150271 = P15_64948; ({ const Value t150272[] = {Value((-56.4)), b_64955, Value(1.8), Value(14.0), q2_64956, Value(false)}; invoke(t150271, NM(476), SITE(90932), t150272, uint32_t(6)); }); });
}
(void)({ const Value t150273 = P15_64948; ({ const Value t150274[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150273, NM(133), SITE(90933), t150274, uint32_t(4)); }); });
(void)({ const Value t150275 = P15_64948; ({ const Value t150276[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150275, NM(133), SITE(90934), t150276, uint32_t(4)); }); });
(void)({ const Value t150277 = P15_64948; ({ const Value t150278[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t150277, NM(476), SITE(90935), t150278, uint32_t(5)); }); });
(void)({ const Value t150279 = P15_64948; ({ const Value t150280[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_64945, NM(492), SITE(90936)), Value(60.0)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t150279, NM(569), SITE(90937), t150280, uint32_t(10)); }); });
(void)({ const Value t150281 = P15_64948; ({ const Value t150282[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t150283 = K2_64944; ({ const Value t150284[] = {({ const Value t150285 = K2_64944; ({ const Value t150286[] = {({ const Value t150287 = get(K2_64944, NM(207), SITE(90938)); ({ const Value t150288[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t150287, NM(193), SITE(90939), t150288, uint32_t(1)); }); }), G.WARM4_1157, Value((0.4 * num(({ const Value t150289 = get(K2_64944, NM(207), SITE(90940)); ({ const Value t150290[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t150289, NM(220), SITE(90941), t150290, uint32_t(4)); }); }))))}; invoke(t150285, NM(556), SITE(90942), t150286, uint32_t(3)); }); })}; invoke(t150283, NM(555), SITE(90943), t150284, uint32_t(1)); }); })}; invoke(t150281, NM(562), SITE(90944), t150282, uint32_t(2)); }); });
(void)({ const Value t150291 = P15_64948; ({ const Value t150292[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_64948, NM(190), SITE(90945)), Value(0.8)}; invoke(t150291, NM(210), SITE(90946), t150292, uint32_t(3)); }); });
for (Walk t150293(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t150293.next();) { Value a2_64957 = t150293.now();
{
(void)({ const Value t150294 = P15_64948; ({ const Value t150295[] = {listed({listed({Value((num(a2_64957) - 1.0)), Value(0.0)}), listed({Value((num(a2_64957) - 1.0)), Value(74.0)})}), listed({listed({add(a2_64957, Value(1.0)), Value(0.0)}), listed({add(a2_64957, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t150294, NM(571), SITE(90947), t150295, uint32_t(5)); }); });
(void)({ const Value t150296 = P15_64948; ({ const Value t150297[] = {listed({listed({listed({Value((num(a2_64957) - 16.0)), Value(74.0)}), listed({add(a2_64957, Value(50.0)), Value(74.0)})}), listed({listed({a2_64957, Value(80.0)}), listed({add(a2_64957, Value(44.0)), Value(74.0)})}), listed({listed({a2_64957, Value(80.0)}), listed({Value((num(a2_64957) - 14.0)), Value(74.0)})}), listed({listed({a2_64957, Value(74.0)}), listed({a2_64957, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t150296, NM(210), SITE(90948), t150297, uint32_t(3)); }); });
(void)({ const Value t150298 = P15_64948; ({ const Value t150299[] = {a2_64957, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150298, NM(133), SITE(90949), t150299, uint32_t(4)); }); });
}
}
(void)({ const Value t150300 = P15_64948; ({ const Value t150301[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_64949}; invoke(t150300, NM(476), SITE(90950), t150301, uint32_t(5)); }); });
(void)({ const Value t150302 = P15_64948; ({ const Value t150303[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_64945, NM(492), SITE(90951)), Value(90.0)), made(SHAPE(1526), {Value(0.9)})}; invoke(t150302, NM(569), SITE(90952), t150303, uint32_t(10)); }); });
return undefined;
}
// port 45907
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value X_65374 = c[0]; Value z_65375 = c[1]; Value base11_65376 = c[2]; Value k_65377 = c[3]; Value sd_65378 = c[4]; Value w_65379 = c[5]; 
Value V5_65380 = get(G.LEVEL2_1385, NM(662), SITE(91730)); Value B14_65381 = ({ const Value t151625[] = {w_65379, X_65374}; call(G.far3_1205, undefined, t151625, uint32_t(2)); }); Value q2_65382 = ({ const Value t151626[] = {sd_65378, add(Value(1440.0), k_65377), Value((num(X_65374) / ((num(z_65375) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151626, uint32_t(3)); });
if (less(z_65375, Value(62.0), 0)) {
return Value((num(base11_65376) - 0.8));
}
if (less(z_65375, Value(80.0), 0)) {
return Value(({ Value t151627 = add(V5_65380, Value(2.6)); Jmax(num(t151627), (num(base11_65376) - 5.0)); }));
}
if (((less(z_65375, Value(262.0), 0) && less(z_65375, B14_65381, 0)) || (less(z_65375, Value(300.0), 0) && less(B14_65381, Value(262.0), 1)))) {
return Value((num(V5_65380) - 4.0));
}
if (less(z_65375, Value(1000.0), 0)) {
return ({ Value t151628 = add(V5_65380, Value(5.6)); add(t151628, Value((0.5 * num(q2_65382)))); });
}
return ({ Value t151632 = ({ Value t151631 = add(V5_65380, Value(8.0)); add(t151631, Value(({ double t151630 = (less(z_65375, Value(3000.0), 1) ? 26.0 : 9.0); (t151630 * num(add(Value(0.5), ({ const Value t151629[] = {sd_65378, add(Value(1441.0), k_65377), Value((num(X_65374) / ((num(z_65375) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t151629, uint32_t(3)); })))); }))); }); add(t151632, Value((2.0 * num(q2_65382)))); });
}
// function 49819
Value w10306(const Call& c) { (void)c;   const Value a2_66569 = c.fn->held_()[0]; const Value b_66570 = c.fn->held_()[1]; const Value n3_66571 = c.fn->held_()[2]; const Value y_66572 = c.fn->held_()[3];  Value __66573 = c[0]; Value i_66574 = c[1]; 
return listed({add(a2_66569, Value(({ double t154196 = ((num(b_66570) - num(a2_66569)) * num(i_66574)); (t154196 / (num(n3_66571) - 1.0)); }))), y_66572});
}
// now4 50720
bool f10361(Value l_66736, Value was_66733, double ttc_66732) { 
return (less(was_66733, l_66736, 1) && less(Value(ttc_66732), l_66736, 2));
}
// see 50763
Value w10363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66745 = c[0]; Value lane3_66746 = c[1]; 
Value T6_66747 = get(self, NM(790), SITE(93622)); Value q2_66748 = ({ Obj* t154647 = object(2); copyInto(t154647, G.DARK7_1622); copyInto(t154647, get(get(self, NM(1253), SITE(93623)), NM(65), SITE(93624))); Value{t154647}; }); bool day17_66749 = !truthy(get(T6_66747, NM(393), SITE(93625))); Value used_66750 = (truthy(lane3_66746) ? Value(1.0) : ({ const Value t154648[] = {Value(std::exp(((30.0 - num(get(T6_66747, NM(2024), SITE(93626)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t154648, uint32_t(3)); })); double p_66751 = (num((less(get(o_66745, NM(370), SITE(93628)), Value(0.0), 1) ? Value(0.95) : get(q2_66748, NM(2954), SITE(93627)))) * num(used_66750));
(void)({ const double t154649 = 0.0; set(o_66745, NM(2953), Value(t154649), SITE(93629)); t154649; });
if (less(({ const Value t154650 = self; invoke(t154650, NM(1383), SITE(93630), nullptr, uint32_t(0)); }), Value(p_66751), 1)) {
return undefined;
}
Value r4_66752 = ({ const Value t154651 = self; invoke(t154651, NM(1383), SITE(93631), nullptr, uint32_t(0)); });
bool f3_66753 = less(r4_66752, (day17_66749 ? Value(0.4) : get(q2_66748, NM(399), SITE(93632))), 0);
if (truthy(({ const bool t154657 = (less(r4_66752, Value((1.0 - num((day17_66749 ? Value(0.8) : get(q2_66748, NM(2943), SITE(93633)))))), 1) && ({ Value t154652 = get(T6_66747, NM(502), SITE(93634)); less(t154652, get(self, NM(761), SITE(93635)), 1); })); !t154657 ? Value(t154657) : ({ const Value t154653 = self; ({ const Value t154654[] = {o_66745, ({ const Value t154655[] = {get(q2_66748, NM(2075), SITE(93636)), ({ const Value t154656 = self; invoke(t154656, NM(1383), SITE(93637), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154655, uint32_t(2)); }), (day17_66749 ? TX(11816) : TX(281))}; invoke(t154653, NM(2943), SITE(93638), t154654, uint32_t(3)); }); }); }))) {
{
(void)({ const double t154658 = 1.0; set(o_66745, NM(2953), Value(t154658), SITE(93639)); t154658; });
(void)({ const Value t154661 = ({ Value t154660 = add(get(T6_66747, NM(502), SITE(93640)), Value(0.6)); add(t154660, Value((1.6 * num(({ const Value t154659 = self; invoke(t154659, NM(1383), SITE(93641), nullptr, uint32_t(0)); }))))); }); set(self, NM(761), t154661, SITE(93642)); t154661; });
}
} else {
(void)(f3_66753 = true);
}
if (f3_66753) {
(void)({ const double t154663 = (0.9 + (0.6 * num(({ const Value t154662 = self; invoke(t154662, NM(1383), SITE(93643), nullptr, uint32_t(0)); })))); set(o_66745, NM(66), Value(t154663), SITE(93644)); t154663; });
}
return undefined;
}
// hunt 51429
Value w10406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66913 = c[0]; Value v_66914 = c[1]; Value here3_66915 = c[2]; Value st6_66916 = c[3]; 
Value T6_66917 = get(self, NM(790), SITE(94108)); Value Q6_66918 = get(T6_66917, NM(790), SITE(94109)); Value P15_66919 = get(Q6_66918, NM(2961), SITE(94110)); Value S44_66920 = get(Q6_66918, NM(2980), SITE(94111)); Value e_66921 = ({ const Value t155096 = self; ({ const Value t155097[] = {S44_66920}; invoke(t155096, NM(1137), SITE(94112), t155097, uint32_t(1)); }); }); Value k0_66922 = element(e_66921, 0.0);
if ((equal(k0_66922, Value(12.0)) || equal(k0_66922, Value(1.0)))) {
return Value(false);
}
double top3_66923 = ((({ Value t155098 = get(P15_66919, NM(13), SITE(94113)); Jmin(num(t155098), num(element(element(G.CAN_1626, k0_66922), 1.0))); }) / 3.6) * 0.97); double lim9_66924 = (num(get(here3_66915, NM(733), SITE(94114))) / 3.6); Value moto2_66925 = get(T6_66917, NM(346), SITE(94115)); bool ours3_66926 = (({ Value t155100 = ({ const Value t155099 = self; invoke(t155099, NM(1383), SITE(94116), nullptr, uint32_t(0)); }); less(t155100, get(get(Q6_66918, NM(2971), SITE(94117)), NM(760), SITE(94118)), 1); }) && less(add(v_66914, Value(15.0)), Value(top3_66923), 0)); double base11_66927 = (truthy(moto2_66925) ? ({ double t155104 = ({ const double t155101 = lim9_66924; truthy(t155101) ? t155101 : 47.0; }); (t155104 * num(({ const Value t155102 = self; ({ const Value t155103[] = {Value(1.42), Value(1.62)}; invoke(t155102, NM(664), SITE(94119), t155103, uint32_t(2)); }); }))); }) : ({ Value t155109 = ({ const Value t155105 = T6_66917; ({ const Value t155106[] = {here3_66915}; invoke(t155105, NM(746), SITE(94120), t155106, uint32_t(1)); }); }); (num(t155109) * num(({ const Value t155107 = self; ({ const Value t155108[] = {Value(1.45), Value(1.6)}; invoke(t155107, NM(664), SITE(94121), t155108, uint32_t(2)); }); }))); })); Value V5_66928 = ({ const Value t155110[] = {Value((ours3_66926 ? Jmax(base11_66927, num(add(v_66914, ({ const Value t155111 = self; ({ const Value t155112[] = {Value(14.0), Value(20.0)}; invoke(t155111, NM(664), SITE(94122), t155112, uint32_t(2)); }); })))) : base11_66927)), Value(30.0), Value(top3_66923)}; call(G.clamp4_264, undefined, t155110, uint32_t(3)); }); double dir_66929 = (ours3_66926 ? 1.0 : (-1.0));
Value D11_66930 = (ours3_66926 ? ({ const Value t155113[] = {Value(((num(V5_66928) - num(v_66914)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_264, undefined, t155113, uint32_t(3)); }) : ({ const Value t155114[] = {Value((num(add(V5_66928, v_66914)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_264, undefined, t155114, uint32_t(3)); })); Value at19_66931 = (ours3_66926 ? Value((num(s2_66913) - num(D11_66930))) : add(s2_66913, D11_66930)); double n3_66932 = (({ Value t155117 = ({ const Value t155115 = self; invoke(t155115, NM(1383), SITE(94123), nullptr, uint32_t(0)); }); less(t155117, ({ const Value t155116 = get(P15_66919, NM(760), SITE(94124)); !t155116.none() ? t155116 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_66933 = listed({Value(0.0), ({ const Value t155118 = self; ({ const Value t155119[] = {Value(30.0), Value(42.0)}; invoke(t155118, NM(664), SITE(94125), t155119, uint32_t(2)); }); })});
(void)({ const Value t155120 = gaps_66933; ({ const Value t155121[] = {({ Value t155124 = element(gaps_66933, 1.0); add(t155124, ({ const Value t155122 = self; ({ const Value t155123[] = {Value(24.0), Value(34.0)}; invoke(t155122, NM(664), SITE(94126), t155123, uint32_t(2)); }); })); })}; invoke(t155120, NM(2), SITE(94127), t155121, uint32_t(1)); }); });
{ double i_66938 = (num(lengthOf(get(T6_66917, NM(117), SITE(94128)), SITE(94129))) - 1.0);
for (; (i_66938 >= 0.0); (i_66938 = (i_66938 - 1.0))) {
{
Value o_66939 = ({ Value t155126 = get(T6_66917, NM(117), SITE(94130)); element(t155126, i_66938); }); double x_66940 = (num(get(o_66939, NM(103), SITE(94131))) - num(s2_66913));
if ((!truthy(get(o_66939, NM(845), SITE(94132))) && (((equal(get(o_66939, NM(370), SITE(94133)), Value(dir_66929)) && (std::fabs(x_66940) > 130.0)) && ((std::fabs((num(get(o_66939, NM(103), SITE(94134))) - num(at19_66931))) < 190.0) || (!ours3_66926 && !truthy(moto2_66925)))) || (((!truthy(moto2_66925) && ours3_66926) && less(get(o_66939, NM(370), SITE(94135)), Value(0.0), 0)) && (x_66940 > 200.0))))) {
(void)({ const Value t155127 = get(T6_66917, NM(117), SITE(94136)); ({ const Value t155128[] = {Value(i_66938), Value(1.0)}; invoke(t155127, NM(526), SITE(94137), t155128, uint32_t(2)); }); });
}
}
} }
Value L5_66934 = Value(array());
Value a2_66936 = f10407(k0_66922, at19_66931, Value(function(w10409, "", 1, {k0_66922, e_66921, S44_66920, self}, 2)), T6_66917, dir_66929, moto2_66925, st6_66916, L5_66934, V5_66928);
bool ok2_66937 = !!truthy(a2_66936);
{ double i_66947 = 1.0;
for (; (ok2_66937 && (i_66947 <= n3_66932)); (i_66947 = (i_66947 + 1.0))) {
(void)(ok2_66937 = !!truthy(({ Value t155131 = element(({ Value t155130 = get(P15_66919, NM(1508), SITE(94138)); element(t155130, (i_66947 - 1.0)); }), 0.0); double t155132 = (num(at19_66931) - (dir_66929 * num(element(gaps_66933, i_66947)))); f10407(t155131, Value(t155132), Value(function(w10410, "", 1, {P15_66919, self}, 2)), T6_66917, dir_66929, moto2_66925, st6_66916, L5_66934, V5_66928); })));
} }
if (!ok2_66937) {
{
for (Walk t155133(L5_66934); t155133.next();) { Value o_66949 = t155133.now();
(void)({ const Value t155134 = get(T6_66917, NM(117), SITE(94139)); ({ const Value t155135[] = {({ const Value t155136 = get(T6_66917, NM(117), SITE(94140)); ({ const Value t155137[] = {o_66949}; invoke(t155136, NM(229), SITE(94141), t155137, uint32_t(1)); }); }), Value(1.0)}; invoke(t155134, NM(526), SITE(94142), t155135, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t155138 = made(SHAPE(1622), {L5_66934, Value(dir_66929), V5_66928, Value(top3_66923), Value(0.0), Value(0.0)}); set(self, NM(2971), t155138, SITE(94143)); t155138; });
({ const Value t155139 = get(self, NM(1972), SITE(94144)); const Value t155141 = get(t155139, NM(2971), SITE(94145)); const double t155142 = (num(t155141) + 1.0); set(t155139, NM(2971), Value(t155142), SITE(94146)); t155142; });
return Value(true);
}
// function 51618
Value w10437(const Call& c) { (void)c;   const Value T6_67037 = c.fn->held_()[0];  Value a2_67048 = c[0]; Value b_67049 = c[1]; 
return Value(({ double t155461 = f10434(a2_67048, T6_67037); (t155461 - f10434(b_67049, T6_67037)); }));
}
// ridden 52461
Value w10509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67432 = c[0]; Value d_67433 = c[1]; Value dz_67434 = c[2]; Value a2_67435 = c[3]; 
double m3_67436 = (num(dz_67434) * num(get(o_67432, NM(370), SITE(95524))));
return ((std::fabs(m3_67436) < 0.02) ? Value(0.0) : add(f839(f838(o_67432, m3_67436, a2_67435, ({ Value t156427 = ({ const Value t156424 = self; ({ const Value t156425[] = {o_67432}; invoke(t156424, NM(1715), SITE(95525), t156425, uint32_t(1)); }); }); Jmin(num(t156427), num(({ const Value t156426[] = {o_67432}; call(G.slide_1707, undefined, t156426, uint32_t(1)); }))); })), d_67433, m3_67436), Value(0.06)));
}
// lean 54431
Value w10671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68390 = c[0]; Value to2_68391 = c[1]; 
for (Walk t159214(get(self, NM(117), SITE(98376))); t159214.next();) { Value q2_68392 = t159214.now();
if ((({ Value t159215 = get(q2_68392, NM(370), SITE(98377)); !equal(t159215, get(o_68390, NM(370), SITE(98378))); }) && !truthy(get(q2_68392, NM(780), SITE(98379))))) {
{
double d_68393 = ({ double t159219 = ({ double t159217 = ({ Value t159216 = get(q2_68392, NM(103), SITE(98380)); (num(t159216) - num(get(o_68390, NM(103), SITE(98381)))); }); (t159217 * num(get(o_68390, NM(370), SITE(98382)))); }); (t159219 - (num(({ Value t159218 = get(q2_68392, NM(85), SITE(98383)); add(t159218, get(o_68390, NM(85), SITE(98384))); })) / 2.0)); });
if (((d_68393 < (({ double t159220 = (-num(get(q2_68392, NM(85), SITE(98385)))); (t159220 - num(get(o_68390, NM(85), SITE(98386)))); }) - 2.0)) || (d_68393 > (({ Value t159222 = ({ Value t159221 = get(q2_68392, NM(296), SITE(98387)); add(t159221, get(o_68390, NM(296), SITE(98388))); }); (num(t159222) * (truthy(get(o_68390, NM(834), SITE(98389))) ? 5.0 : 3.2)); }) + 6.0)))) {
continue;
}
double y_68394 = ({ double t159233 = ({ double t159232 = (({ double t159231 = ({ double t159229 = std::fabs(({ Value t159227 = ({ const Value t159223 = get(self, NM(4), SITE(98390)); ({ const Value t159224[] = {get(q2_68392, NM(103), SITE(98391)), get(q2_68392, NM(81), SITE(98392)), get(q2_68392, NM(370), SITE(98393))}; invoke(t159223, NM(493), SITE(98394), t159224, uint32_t(3)); }); }); (num(t159227) - num(({ const Value t159225 = get(self, NM(4), SITE(98395)); ({ const Value t159226[] = {get(o_68390, NM(103), SITE(98396)), Value(0.0), get(o_68390, NM(370), SITE(98397))}; invoke(t159225, NM(493), SITE(98398), t159226, uint32_t(3)); }); }))); })); (t159229 - num(({ const Value t159228[] = {q2_68392}; call(G.halfOf_1700, undefined, t159228, uint32_t(1)); }))); }); (t159231 - num(({ const Value t159230[] = {o_68390}; call(G.halfOf_1700, undefined, t159230, uint32_t(1)); }))); }) - 0.35); (t159232 - (less(get(o_68390, NM(85), SITE(98399)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t159233 - (less(get(q2_68392, NM(85), SITE(98400)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_68391 = Value(({ Value t159236 = to2_68391; Jmin(num(t159236), ((y_68394 / 3.7) - num(({ const Value t159234 = self; ({ const Value t159235[] = {q2_68392}; invoke(t159234, NM(2436), SITE(98401), t159235, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_68391)));
}
// back 55909
Value w10736(const Call& c) { Globals& G = *now_; (void)c;     Value z_68877 = c[0]; Value b_68878 = c[1]; Value shops_68879 = c[2]; 
return ((less(z_68877, b_68878, 1) && ({ double t160914 = (num(shops_68879) - num(b_68878)); (t160914 > G.NEAR3_1799); })) ? add(b_68878, Value(({ double t160913 = ({ double t160912 = (num(z_68877) - num(b_68878)); (t160912 * G.NEAR3_1799); }); (t160913 / (num(shops_68879) - num(b_68878))); }))) : z_68877);
}
// pit3 56223
Value w10799(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_69021 = c.fn->held_()[0]; const Value out10_69022 = c.fn->held_()[1]; const Value area6_69031 = c.fn->held_()[2];  Value k_69103 = c[0]; Value X_69104 = c[1]; Value o_69105 = c[2]; Value B14_69106 = c[3]; Value t161378 = c[4]; if (t161378.undef()) t161378 = Value(object()); Value more8_69107 = t161378; 
const Value t161379 = listOf(f928(B14_69106)); Value len3_69108 = element(t161379, 0.0); Value wide4_69109 = element(t161379, 1.0); Value q2_69110 = ({ Obj* t161380 = object(15); t161380->put(NM(152), k_69103); t161380->put(NM(495), Value(({ double t161381 = (num(j_69021) * 16.0); (t161381 + Jmod(num(lengthOf(out10_69022, SITE(100855))), 16.0)); }))); t161380->put(NM(103), X_69104); t161380->put(NM(7), Value((-num(o_69105)))); t161380->put(NM(85), len3_69108); t161380->put(NM(4), wide4_69109); t161380->put(NM(365), B14_69106); t161380->put(NM(129), B14_69106); t161380->put(NM(280), Value((-1.0))); t161380->put(NM(1320), Value(0.5)); t161380->put(NM(492), Value((40.0 * num(({ const Value t161382 = self; ({ const Value t161383[] = {Value(212.0), j_69021, lengthOf(out10_69022, SITE(100856))}; invoke(t161382, NM(140), SITE(100857), t161383, uint32_t(3)); }); }))))); t161380->put(NM(485), Value(0.0)); t161380->put(NM(64), Value(0.0)); t161380->put(NM(549), Value(0.0)); copyInto(t161380, more8_69107); Value{t161380}; }); Value f3_69111 = (equal(k_69103, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_69103, Value(1.0)) ? get(q2_69110, NM(549), SITE(100858)) : (equal(k_69103, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_69110, NM(549), SITE(100859)))))) : ({ const Value t161387 = ({ Value t161386 = ({ const Value t161384 = self; ({ const Value t161385[] = {X_69104}; invoke(t161384, NM(1530), SITE(100860), t161385, uint32_t(1)); }); }); element(t161386, (num(k_69103) - 3.0)); }); ({ const Value t161388[] = {Value(function(w10800, "", 1, {q2_69110}, 2))}; invoke(t161387, NM(16), SITE(100861), t161388, uint32_t(1)); }); }))));
(void)({ Value t161391 = ({ const Value t161389 = f929(q2_69110, MISSING); ({ const Value t161390[] = {Value(function(w10801, "", 1, {X_69104, o_69105}, 2))}; invoke(t161389, NM(16), SITE(100862), t161390, uint32_t(1)); }); }); f10788(t161391, f3_69111, made(SHAPE(1682), {Value((less(k_69103, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_69103, Value(1.0)) ? 1.0 : 0.0)), q2_69110}), out10_69022); });
return undefined;
}
// lim 56535
Value w10859(const Call& c) { (void)c;     Value x_69445 = c[0]; Value t161968 = c[1]; if (t161968.undef()) t161968 = Value(0.0); Value a2_69446 = t161968; Value t161969 = c[2]; if (t161969.undef()) t161969 = Value(1.0); Value b_69447 = t161969; 
return (less(x_69445, a2_69446, 0) ? a2_69446 : (less(x_69445, b_69447, 1) ? b_69447 : x_69445));
}
// drink 56562
Value w10876(const Call& c) { Globals& G = *now_; (void)c;     Value t_69475 = c[0]; 
Value u_69476 = ({ const Value t162011[] = {t_69475, Value(5.0), Value(1.4)}; call(G.tog_1853, undefined, t162011, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t162012[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_69476}; call(G.mid2_1854, undefined, t162012, uint32_t(3)); }), G.E_1856, Value(((-0.35) * num(u_69476)))});
}
// reach_ 57860
Value w11004(const Call& c) { (void)c;     Value q2_69688 = c[0]; Value run9_69689 = c[1]; Value duty_69690 = c[2]; 
return Value(({ double t162388 = ({ Value t162387 = get(q2_69688, NM(681), SITE(101100)); (num(t162387) * (truthy(run9_69689) ? 1.4 : 1.25)); }); (t162388 * num(add(duty_69690, Value(0.36)))); }));
}
// v 62052
double f11196(double u_70453, double t_70443, Value n3_70450) { 
return (0.1 * std::sin(num(add(Value((t_70443 + (u_70453 * 2.4))), n3_70450))));
}
// function 62229
Value w11213(const Call& c) { (void)c;   const Value k_70565 = c.fn->held_()[0];  Value v_70566 = c[0]; 
return Value((num(v_70566) * num(k_70565)));
}
// shop 62773
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70693 = c[0]; Value i_70694 = c[1]; Value B14_70695 = c[2]; Value T6_70696 = c[3]; 
(void)({ const Value t164926 = B14_70695; ({ const Value t164927[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t164928 = T6_70696; ({ const Value t164929[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t164928, NM(876), SITE(102680), t164929, uint32_t(1)); }); })}; invoke(t164926, NM(120), SITE(102681), t164927, uint32_t(5)); }); });
(void)({ const Value t164930 = B14_70695; ({ const Value t164931[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t164932 = T6_70696; ({ const Value t164933[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t164932, NM(876), SITE(102682), t164933, uint32_t(1)); }); })}; invoke(t164930, NM(120), SITE(102683), t164931, uint32_t(5)); }); });
(void)({ const Value t164934 = T6_70696; ({ const Value t164935[] = {B14_70695}; invoke(t164934, NM(673), SITE(102684), t164935, uint32_t(1)); }); });
(void)({ const Value t164936 = B14_70695; ({ const Value t164937[] = {TX(551), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t164938 = K2_70693; ({ const Value t164939[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t164938, NM(555), SITE(102685), t164939, uint32_t(2)); }); })}; invoke(t164936, NM(39), SITE(102686), t164937, uint32_t(5)); }); });
(void)({ const Value t164940[] = {B14_70695, T6_70696, listed({listed({TX(5115), Value((-8.8))}), listed({TX(1090), Value(5.1)}), listed({TX(1734), Value(7.95)}), listed({TX(11908), Value(8.6)}), listed({TX(11909), Value(12.9)})})}; call(G.front2_2085, undefined, t164940, uint32_t(3)); });
return undefined;
}
// roof 62800
Value w11243(const Call& c) { (void)c;     Value K2_70707 = c[0]; Value i_70708 = c[1]; Value B14_70709 = c[2]; Value T6_70710 = c[3]; 
(void)({ const Value t164996 = B14_70709; ({ const Value t164997[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t164998 = T6_70710; ({ const Value t164999[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t164998, NM(876), SITE(102713), t164999, uint32_t(1)); }); })}; invoke(t164996, NM(581), SITE(102714), t164997, uint32_t(2)); }); });
return undefined;
}
// function 63678
static Sleeper g11319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_71006 = c.fn->held_()[0]; Value S44_71007 = c[0]; 
Value a2_71008 = ({ const Value t166136 = S44_71007; ({ const Value t166137[] = {({ Obj* t166138 = object(2); copyInto(t166138, ({ const Value t166139 = S44_71007; ({ const Value t166140[] = {({ const Value t166141 = get(o_71006, NM(425), SITE(103839)); truthy(t166141) ? t166141 : TX(1119); })}; invoke(t166139, NM(425), SITE(103840), t166140, uint32_t(1)); }); })); copyInto(t166138, get(o_71006, NM(256), SITE(103841))); Value{t166138}; }), TX(13)}; invoke(t166136, NM(1129), SITE(103842), t166137, uint32_t(2)); }); });
(void)({ const Value t166142 = get(o_71006, NM(84), SITE(103843)); set(a2_71008, NM(84), t166142, SITE(103844)); t166142; });
bool st6_71009 = !equal(get(o_71006, NM(801), SITE(103845)), Value(false));
(void)(co_await Each{({ const Value t166143 = a2_71008; ({ const Value t166144[] = {get(S44_71007, NM(7), SITE(103846)), get(S44_71007, NM(493), SITE(103847))}; invoke(t166143, NM(1127), SITE(103848), t166144, uint32_t(2)); }); })});
Value t_71010 = ({ const bool t166147 = st6_71009; !t166147 ? Value(t166147) : ({ const Value t166145 = S44_71007; ({ const Value t166146[] = {TX(1497), get(S44_71007, NM(7), SITE(103849)), add(get(S44_71007, NM(493), SITE(103850)), Value(0.05))}; invoke(t166145, NM(411), SITE(103851), t166146, uint32_t(3)); }); }); }); Value h4_71011 = ({ const Value t166148 = S44_71007; ({ const Value t166149[] = {({ const Value t166150 = get(o_71006, NM(476), SITE(103852)); truthy(t166150) ? t166150 : TX(88); }), add(get(S44_71007, NM(7), SITE(103853)), Value(0.8)), Value((num(get(S44_71007, NM(493), SITE(103854))) - 0.08)), made(SHAPE(1766), {Value(0.0)})}; invoke(t166148, NM(411), SITE(103855), t166149, uint32_t(4)); }); });
(void)({ const double t166151 = 1.0; set(a2_71008, NM(370), Value(t166151), SITE(103856)); t166151; });
(void)({ const Value t166153 = ({ const Value t166152 = get(o_71006, NM(361), SITE(103857)); set(a2_71008, NM(361), t166152, SITE(103858)); t166152; }); set(a2_71008, NM(723), t166153, SITE(103859)); t166153; });
Value off3_71012 = ({ const Value t166154 = S44_71007; ({ const Value t166155[] = {get(o_71006, NM(1113), SITE(103860)), a2_71008, ({ const Value t166156 = get(o_71006, NM(1114), SITE(103861)); truthy(t166156) ? t166156 : Value((-12.0)); })}; invoke(t166154, NM(1144), SITE(103862), t166155, uint32_t(3)); }); }); Value more8_71013 = Value(array()); Value T6_71014 = ({ const Value t166157 = S44_71007; ({ const Value t166158[] = {({ const Value t166159 = get(o_71006, NM(123), SITE(103863)); truthy(t166159) ? t166159 : Value(45.0); }), ({ const Value t166160 = get(o_71006, NM(428), SITE(103864)); truthy(t166160) ? t166160 : Value(95.0); })}; invoke(t166157, NM(126), SITE(103865), t166158, uint32_t(2)); }); }); Value t0_71015 = get(S44_71007, NM(174), SITE(103866));
double n3_71016 = 0.0;
while (less(Value((num(get(S44_71007, NM(174), SITE(103867))) - num(t0_71015))), T6_71014, 0)) {
{
(void)(co_await Each{({ const Value t166161 = S44_71007; ({ const Value t166162[] = {({ const Value t166163 = S44_71007; ({ const Value t166164[] = {Value(3.0), Value(9.0)}; invoke(t166163, NM(126), SITE(103868), t166164, uint32_t(2)); }); })}; invoke(t166161, NM(1069), SITE(103869), t166162, uint32_t(1)); }); })});
if (truthy(({ const bool t166169 = less(lengthOf(({ const Value t166165 = more8_71013; ({ const Value t166166[] = {Value(function(w11320, "", 1, {}, 2))}; invoke(t166165, NM(70), SITE(103870), t166166, uint32_t(1)); }); }), SITE(103871)), Value(3.0), 0); !t166169 ? Value(t166169) : ({ const Value t166167 = S44_71007; ({ const Value t166168[] = {Value(0.75)}; invoke(t166167, NM(124), SITE(103872), t166168, uint32_t(1)); }); }); }))) {
{
double i_71018 = (n3_71016 = (n3_71016 + 1.0));
(void)({ const Value t166170 = more8_71013; ({ const Value t166171[] = {({ const Value t166172 = S44_71007; ({ const Value t166173[] = {({ const Value t166174 = Value(function(w11321, "", 0, {S44_71007, Value(i_71018), o_71006, h4_71011}, 0)); call(t166174, undefined, nullptr, uint32_t(0)); })}; invoke(t166172, NM(453), SITE(103873), t166173, uint32_t(1)); }); })}; invoke(t166170, NM(2), SITE(103874), t166171, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_71012, undefined, nullptr, uint32_t(0));
(void)({ const double t166175 = 0.0; set(a2_71008, NM(723), Value(t166175), SITE(103875)); t166175; });
(void)({ const Value t166176 = TX(500); set(a2_71008, NM(361), t166176, SITE(103876)); t166176; });
if (truthy(({ const Value t166177 = more8_71013; ({ const Value t166178[] = {Value(function(w11322, "", 1, {}, 2))}; invoke(t166177, NM(73), SITE(103877), t166178, uint32_t(1)); }); }))) {
(void)({ const Value t166179 = S44_71007; ({ const Value t166180[] = {TX(1419), Value((-16.0)), a2_71008}; invoke(t166179, NM(1113), SITE(103878), t166180, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166181 = a2_71008; ({ const Value t166182[] = {TX(1364), Value(2.4)}; invoke(t166181, NM(1131), SITE(103879), t166182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166183 = S44_71007; ({ const Value t166184[] = {Value(function(w11323, "", 0, {more8_71013}, 2)), Value(45.0)}; invoke(t166183, NM(1142), SITE(103880), t166184, uint32_t(2)); }); })});
(void)({ const bool t166185 = true; set(h4_71011, NM(1135), Value(t166185), SITE(103881)); t166185; });
if (truthy(t_71010)) {
(void)({ const bool t166186 = true; set(t_71010, NM(1135), Value(t166186), SITE(103882)); t166186; });
}
(void)(co_await Each{({ const Value t166187 = a2_71008; ({ const Value t166188[] = {TX(1234), Value(1.4)}; invoke(t166187, NM(1131), SITE(103883), t166188, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166189 = a2_71008; invoke(t166189, NM(143), SITE(103884), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snack 67477
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71129 = c[0]; 
Value L5_71130 = get(get(S44_71129, NM(219), SITE(104199)), NM(104), SITE(104200)); Value l_71131 = ({ Arr* t166621 = array(1); spread(t166621, G.FOOD_2158); Value{t166621}; });
if (less(get(get(S44_71129, NM(219), SITE(104201)), NM(490), SITE(104202)), Value(10.0), 0)) {
(void)({ const Value t166622 = l_71131; ({ const Value t166623[] = {Value(4.0), Value(1.0)}; invoke(t166622, NM(526), SITE(104203), t166623, uint32_t(2)); }); });
}
if ((equal(L5_71130, TX(49)) || equal(L5_71130, TX(56)))) {
(void)({ const Value t166624 = l_71131; ({ const Value t166625[] = {listed({TX(1130), TX(1122)}), listed({TX(1148), TX(1121)})}; invoke(t166624, NM(2), SITE(104204), t166625, uint32_t(2)); }); });
}
if (equal(L5_71130, TX(509))) {
(void)({ const Value t166626 = l_71131; ({ const Value t166627[] = {listed({TX(1279), TX(1122)}), listed({TX(1136), TX(1122)}), listed({TX(1286), TX(1122)})}; invoke(t166626, NM(2), SITE(104205), t166627, uint32_t(3)); }); });
}
if (equal(L5_71130, TX(560))) {
(void)({ const Value t166628 = l_71131; ({ const Value t166629[] = {listed({TX(1279), TX(1122)}), listed({TX(998), TX(1409)}), listed({TX(1286), TX(1122)})}; invoke(t166628, NM(2), SITE(104206), t166629, uint32_t(3)); }); });
}
if (equal(L5_71130, TX(493))) {
(void)({ const Value t166630 = l_71131; ({ const Value t166631[] = {listed({TX(1136), TX(1122)}), listed({TX(1286), TX(1122)})}; invoke(t166630, NM(2), SITE(104207), t166631, uint32_t(2)); }); });
}
if (equal(L5_71130, TX(47))) {
(void)({ const Value t166632 = l_71131; ({ const Value t166633[] = {listed({TX(998), TX(1409)}), listed({TX(1286), TX(1122)})}; invoke(t166632, NM(2), SITE(104208), t166633, uint32_t(2)); }); });
}
return ({ const Value t166634 = S44_71129; ({ const Value t166635[] = {l_71131}; invoke(t166634, NM(1128), SITE(104209), t166635, uint32_t(1)); }); });
}
// function 67754
static Sleeper g11371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71138 = c[0]; 
Value a2_71139 = ({ const Value t166676 = S44_71138; ({ const Value t166677[] = {TX(1131)}; invoke(t166676, NM(1129), SITE(104237), t166677, uint32_t(1)); }); }); Value x_71140 = get(S44_71138, NM(7), SITE(104238));
(void)({ const Value t166678 = TX(498); set(a2_71139, NM(84), t166678, SITE(104239)); t166678; });
(void)({ const Value t166679 = TX(1183); set(a2_71139, NM(723), t166679, SITE(104240)); t166679; });
(void)(co_await Each{({ const Value t166680 = a2_71139; ({ const Value t166681[] = {x_71140, get(S44_71138, NM(493), SITE(104241))}; invoke(t166680, NM(1127), SITE(104242), t166681, uint32_t(2)); }); })});
{ double i_71141 = 0.0;
for (; ({ double t166685 = i_71141; less(Value(t166685), ({ const Value t166683 = S44_71138; ({ const Value t166684[] = {Value(3.0), Value(8.0)}; invoke(t166683, NM(126), SITE(104243), t166684, uint32_t(2)); }); }), 0); }); (i_71141 = (i_71141 + 1.0))) {
{
(void)({ const bool t166686 = true; set(a2_71139, NM(400), Value(t166686), SITE(104244)); t166686; });
(void)(co_await Each{({ const Value t166687 = a2_71139; ({ const Value t166688[] = {add(x_71140, ({ const Value t166689 = S44_71138; ({ const Value t166690[] = {Value((-1.8)), Value(1.8)}; invoke(t166689, NM(126), SITE(104245), t166690, uint32_t(2)); }); })), get(S44_71138, NM(493), SITE(104246)), made(SHAPE(292), {Value(0.7), Value(true)})}; invoke(t166687, NM(1127), SITE(104247), t166688, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166691 = a2_71139; ({ const Value t166692[] = {({ const Value t166693 = S44_71138; ({ const Value t166694[] = {TX(1183), TX(1183), TX(497)}; invoke(t166693, NM(1128), SITE(104248), t166694, uint32_t(3)); }); }), ({ const Value t166695 = S44_71138; ({ const Value t166696[] = {Value(2.0), Value(6.0)}; invoke(t166695, NM(126), SITE(104249), t166696, uint32_t(2)); }); })}; invoke(t166691, NM(1131), SITE(104250), t166692, uint32_t(2)); }); })});
if (truthy(({ const Value t166697 = S44_71138; ({ const Value t166698[] = {Value(0.15)}; invoke(t166697, NM(124), SITE(104251), t166698, uint32_t(1)); }); }))) {
{
(void)({ const Value t166699 = a2_71139; ({ const Value t166700[] = {(truthy(get(a2_71139, NM(454), SITE(104252))) ? TX(1488) : TX(1180)), Value((-20.0))}; invoke(t166699, NM(1173), SITE(104253), t166700, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t166701 = S44_71138; ({ const Value t166702[] = {Value(0.3)}; invoke(t166701, NM(124), SITE(104254), t166702, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166703 = a2_71139; ({ const Value t166704[] = {TX(1379), Value(4.0)}; invoke(t166703, NM(1131), SITE(104255), t166704, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166705 = a2_71139; ({ const Value t166706[] = {TX(1382), Value(2.0)}; invoke(t166705, NM(1131), SITE(104256), t166706, uint32_t(2)); }); })});
}
}
(void)({ const Value t166707 = ({ 0.0; undefined; }); set(a2_71139, NM(84), t166707, SITE(104257)); t166707; });
(void)({ const double t166708 = 0.0; set(a2_71139, NM(723), Value(t166708), SITE(104258)); t166708; });
(void)(co_await Each{({ const Value t166709 = a2_71139; invoke(t166709, NM(143), SITE(104259), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68350
static Sleeper g11416(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71280 = c[0]; 
Value n3_71281 = ({ const Value t167864 = S44_71280; ({ const Value t167865[] = {Value(2.0), Value(3.0)}; invoke(t167864, NM(1128), SITE(105086), t167865, uint32_t(2)); }); }); Value l_71282 = Value(array());
{ double i_71283 = 0.0;
for (; less(Value(i_71283), n3_71281, 0); (i_71283 = (i_71283 + 1.0))) {
{
Value a2_71284 = ({ const Value t167867 = S44_71280; ({ const Value t167868[] = {({ const Value t167869 = S44_71280; ({ const Value t167870[] = {TX(1165), TX(1342), TX(1119)}; invoke(t167869, NM(1128), SITE(105087), t167870, uint32_t(3)); }); }), TX(13)}; invoke(t167867, NM(1129), SITE(105088), t167868, uint32_t(2)); }); });
(void)({ const Value t167871 = a2_71284; const Value t167873 = get(t167871, NM(7), SITE(105089)); const double t167874 = (num(t167873) - (i_71283 * 0.8)); set(t167871, NM(7), Value(t167874), SITE(105090)); t167874; });
(void)({ const Value t167875 = l_71282; ({ const Value t167876[] = {a2_71284}; invoke(t167875, NM(2), SITE(105091), t167876, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t167877 = S44_71280; ({ Arr* t167878 = array(1); spread(t167878, ({ const Value t167879 = l_71282; ({ const Value t167880[] = {Value(function(w11417, "", 2, {S44_71280}, 2))}; invoke(t167879, NM(16), SITE(105092), t167880, uint32_t(1)); }); })); const Value t167878r = invoke(t167877, NM(292), SITE(105093), t167878->a, uint32_t(t167878->n)); keep(t167878); t167878r; }); })});
(void)({ const Value t167881 = l_71282; ({ const Value t167882[] = {Value(function(w11418, "", 1, {}, 2))}; invoke(t167881, NM(21), SITE(105094), t167882, uint32_t(1)); }); });
{ double i_71288 = 0.0;
for (; (i_71288 < 3.0); (i_71288 = (i_71288 + 1.0))) {
{
(void)(co_await Each{({ const Value t167884 = S44_71280; ({ Arr* t167885 = array(2); t167885->push(({ const Value t167886 = element(l_71282, 0.0); ({ const Value t167887[] = {TX(1445), Value(2.6), made(SHAPE(181), {TX(498)})}; invoke(t167886, NM(1131), SITE(105095), t167887, uint32_t(3)); }); })); spread(t167885, ({ const Value t167890 = ({ const Value t167888 = l_71282; ({ const Value t167889[] = {Value(1.0)}; invoke(t167888, NM(74), SITE(105096), t167889, uint32_t(1)); }); }); ({ const Value t167891[] = {Value(function(w11419, "", 1, {S44_71280}, 2))}; invoke(t167890, NM(16), SITE(105097), t167891, uint32_t(1)); }); })); const Value t167885r = invoke(t167884, NM(292), SITE(105098), t167885->a, uint32_t(t167885->n)); keep(t167885); t167885r; }); })});
if (truthy(({ const Value t167892 = S44_71280; ({ const Value t167893[] = {Value(0.5)}; invoke(t167892, NM(124), SITE(105099), t167893, uint32_t(1)); }); }))) {
(void)({ const Value t167894 = S44_71280; ({ const Value t167895[] = {TX(1388), Value((-20.0)), element(l_71282, 0.0)}; invoke(t167894, NM(1113), SITE(105100), t167895, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t167896 = element(l_71282, 0.0); ({ const Value t167897[] = {TX(498), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t167896, NM(1131), SITE(105101), t167897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167898 = S44_71280; ({ Arr* t167899 = array(1); spread(t167899, ({ const Value t167900 = l_71282; ({ const Value t167901[] = {Value(function(w11420, "", 1, {}, 2))}; invoke(t167900, NM(16), SITE(105102), t167901, uint32_t(1)); }); })); const Value t167899r = invoke(t167898, NM(292), SITE(105103), t167899->a, uint32_t(t167899->n)); keep(t167899); t167899r; }); })});
co_return undefined;
}
Value w11416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68721
static Sleeper g11460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71397 = c[0]; 
Value s2_71398 = ({ const Value t168630 = S44_71397; ({ const Value t168631[] = {TX(13), TX(9)}; invoke(t168630, NM(1128), SITE(105617), t168631, uint32_t(2)); }); }); Value a2_71399 = ({ const Value t168632 = S44_71397; ({ const Value t168633[] = {({ const Value t168634 = S44_71397; ({ const Value t168635[] = {TX(1368), TX(1342), TX(1119)}; invoke(t168634, NM(1128), SITE(105618), t168635, uint32_t(3)); }); }), s2_71398}; invoke(t168632, NM(1129), SITE(105619), t168633, uint32_t(2)); }); });
(void)({ const Value t168636 = TX(597); set(a2_71399, NM(84), t168636, SITE(105620)); t168636; });
(void)({ const Value t168639 = ({ const Value t168637 = S44_71397; ({ const Value t168638[] = {TX(1311), TX(513), TX(11933)}; invoke(t168637, NM(1128), SITE(105621), t168638, uint32_t(3)); }); }); set(a2_71399, NM(512), t168639, SITE(105622)); t168639; });
(void)(co_await Each{({ const Value t168640 = a2_71399; ({ const Value t168641[] = {get(S44_71397, NM(7), SITE(105623)), get(S44_71397, NM(493), SITE(105624))}; invoke(t168640, NM(1127), SITE(105625), t168641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168642 = a2_71399; ({ const Value t168643[] = {TX(498), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t168642, NM(1131), SITE(105626), t168643, uint32_t(3)); }); })});
if (truthy(({ const Value t168644 = S44_71397; ({ const Value t168645[] = {Value(0.3)}; invoke(t168644, NM(124), SITE(105627), t168645, uint32_t(1)); }); }))) {
{
Value c2_71400 = ({ const Value t168646 = S44_71397; ({ const Value t168647[] = {TX(597), add(get(S44_71397, NM(7), SITE(105628)), Value(0.4)), get(S44_71397, NM(493), SITE(105629))}; invoke(t168646, NM(411), SITE(105630), t168647, uint32_t(3)); }); });
(void)({ const Value t168648 = S44_71397; ({ const Value t168649[] = {TX(1438), Value((-18.0)), c2_71400}; invoke(t168648, NM(1113), SITE(105631), t168649, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168650 = a2_71399; ({ const Value t168651[] = {TX(1382), Value(1.6), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t168650, NM(1131), SITE(105632), t168651, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168652 = a2_71399; ({ const Value t168653[] = {TX(1235), Value(4.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t168652, NM(1131), SITE(105633), t168653, uint32_t(3)); }); })});
(void)({ const bool t168654 = true; set(c2_71400, NM(1135), Value(t168654), SITE(105634)); t168654; });
}
}
(void)(co_await Each{({ const Value t168655 = a2_71399; ({ const Value t168656[] = {Value((equal(s2_71398, TX(13)) ? 1.0 : (-1.0)))}; invoke(t168655, NM(143), SITE(105635), t168656, uint32_t(1)); }); })});
co_return undefined;
}
Value w11460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// end 70151
Value w11555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71729 = c[0]; 
if (equal(S44_71729, get(self, NM(1891), SITE(106642)))) {
(void)({ const Value t169761 = null; set(self, NM(1891), t169761, SITE(106643)); t169761; });
}
for (Walk t169762(({ const Value t169763 = get(self, NM(1663), SITE(106644)); truthy(t169763) ? t169763 : Value(array()); })); t169762.next();) { Value t_71731 = t169762.now();
if (equal(get(t_71731, NM(1625), SITE(106645)), S44_71729)) {
(void)({ const Value t169764 = null; set(t_71731, NM(1625), t169764, SITE(106646)); t169764; });
}
}
Value i_71730 = ({ const Value t169765 = get(self, NM(3146), SITE(106647)); ({ const Value t169766[] = {S44_71729}; invoke(t169765, NM(229), SITE(106648), t169766, uint32_t(1)); }); });
if (less(i_71730, Value(0.0), 3)) {
(void)({ const Value t169767 = get(self, NM(3146), SITE(106649)); ({ const Value t169768[] = {i_71730, Value(1.0)}; invoke(t169767, NM(526), SITE(106650), t169768, uint32_t(2)); }); });
}
for (Walk t169769(get(S44_71729, NM(1508), SITE(106651))); t169769.next();) { Value g_71732 = t169769.now();
if (truthy(get(g_71732, NM(761), SITE(106652)))) {
{
(void)({ const bool t169770 = false; set(g_71732, NM(761), Value(t169770), SITE(106653)); t169770; });
(void)({ const Value t169773 = ({ const Value t169771[] = {({ const Value t169772 = get(g_71732, NM(101), SITE(106654)); !t169772.none() ? t169772 : Value(0.0); }), get(g_71732, NM(174), SITE(106655))}; call(G.min9_2188, undefined, t169771, uint32_t(2)); }); set(g_71732, NM(101), t169773, SITE(106656)); t169773; });
}
}
}
for (Walk t169774(({ Arr* t169775 = array(1); spread(t169775, get(self, NM(3143), SITE(106657))); Value{t169775}; })); t169774.next();) { Value q2_71733 = t169774.now();
if (equal(get(q2_71733, NM(2202), SITE(106658)), S44_71729)) {
(void)({ const Value t169776 = get(self, NM(3143), SITE(106659)); ({ const Value t169777[] = {q2_71733}; invoke(t169776, NM(115), SITE(106660), t169777, uint32_t(1)); }); });
}
}
(void)({ Value t169779; t169779 = ({ const Value t169780 = self; const Value t169781 = get(t169780, NM(2089), SITE(106661)); if (t169781.none()) goto L169778; ({ const Value t169782[] = {made(SHAPE(1797), {get(self, NM(174), SITE(106662)), get(get(S44_71729, NM(1103), SITE(106663)), NM(80), SITE(106664)), get(S44_71729, NM(174), SITE(106665))})}; call(t169781, t169780, t169782, uint32_t(1)); }); }); L169778: t169779; });
return undefined;
}
// function 70389
Value w11608(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71896 = c.fn->held_()[0]; const Value P15_71898 = c.fn->held_()[1]; const Value z_71897 = c.fn->held_()[2];  Value g_71899 = c[0]; 
return ({ const bool t170189 = less(get(g_71899, NM(174), SITE(107084)), Value(0.0), 3); !t170189 ? Value(t170189) : ({ const Value t170187[] = {g_71899, add(x_71896, P15_71898), z_71897, Value(((num(({ const Value t170188[] = {g_71899}; call(G.width_2015, undefined, t170188, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_2206, undefined, t170187, uint32_t(5)); }); });
}
// one 70448
Value w11621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71950 = c[0]; 
Value P15_71951 = get(self, NM(1136), SITE(107159));
return Value(function(w11622, "", 1, {P15_71951, a2_71950}, 2));
}
// come 71053
Value w11713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72554 = c[0]; Value seen4_72555 = c[1]; 
Value R6_72556 = ({ Value t171280 = get(get(get(self, NM(4), SITE(107727)), NM(104), SITE(107728)), NM(675), SITE(107729)); element(t171280, element(({ const Value t171278 = get(self, NM(4), SITE(107730)); ({ const Value t171279[] = {get(st6_72554, NM(103), SITE(107731))}; invoke(t171278, NM(684), SITE(107732), t171279, uint32_t(1)); }); }), 0.0)); }); Value list5_72557 = ({ const Value t171283 = ({ const Value t171282 = ({ const Value t171281 = get(R6_72556, NM(756), SITE(107733)); truthy(t171281) ? t171281 : get(get(get(self, NM(4), SITE(107734)), NM(104), SITE(107735)), NM(756), SITE(107736)); }); truthy(t171282) ? t171282 : listed({listed({TX(11643), Value(1.0)})}); }); ({ const Value t171284[] = {Value(function(w11714, "", 1, {st6_72554, self}, 2))}; invoke(t171283, NM(70), SITE(107737), t171284, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_72557, SITE(107738))) || less(lengthOf(get(self, NM(117), SITE(107739)), SITE(107740)), Value(3.0), 1))) {
return undefined;
}
double a2_72558 = ({ Value t171288 = ({ const Value t171285 = self; invoke(t171285, NM(1383), SITE(107741), nullptr, uint32_t(0)); }); (num(t171288) * num(({ const Value t171286 = list5_72557; ({ const Value t171287[] = {Value(function(w11715, "", 2, {}, 2)), Value(0.0)}; invoke(t171286, NM(132), SITE(107742), t171287, uint32_t(2)); }); }))); }); Value k_72559 = element(element(list5_72557, 0.0), 0.0);
for (Walk t171289(list5_72557); t171289.next();) { Value r4_72574 = t171289.now();
if (((a2_72558 = ({ double t171290 = a2_72558; (t171290 - num(element(r4_72574, 1.0))); })) <= 0.0)) {
{
(void)(k_72559 = element(r4_72574, 0.0));
break;
}
}
}
(void)({ const Value t171291 = get(self, NM(1286), SITE(107743)); ({ const Value t171292[] = {k_72559}; invoke(t171291, NM(2), SITE(107744), t171292, uint32_t(1)); }); });
if (({ Value t171295 = lengthOf(get(self, NM(1286), SITE(107745)), SITE(107746)); less(t171295, Value(Jmin(3.0, (num(lengthOf(({ const Value t171294 = ({ const Value t171293 = get(R6_72556, NM(756), SITE(107747)); truthy(t171293) ? t171293 : get(get(get(self, NM(4), SITE(107748)), NM(104), SITE(107749)), NM(756), SITE(107750)); }); truthy(t171294) ? t171294 : Value(array()); }), SITE(107751))) - 1.0))), 1); })) {
(void)({ const Value t171296 = get(self, NM(1286), SITE(107752)); invoke(t171296, NM(224), SITE(107753), nullptr, uint32_t(0)); });
}
Value K2_72560 = ({ Value t171297 = G.KIND8_2216; element(t171297, k_72559); }); Value z_72561 = ({ Arr* t171298 = array(2); spread(t171298, get(K2_72560, NM(493), SITE(107754))); t171298->push(({ const Value t171299 = self; invoke(t171299, NM(1383), SITE(107755), nullptr, uint32_t(0)); })); const Value t171298r = call(G.mix3_265, undefined, t171298->a, uint32_t(t171298->n)); keep(t171298); t171298r; }); Value v_72562 = ({ Arr* t171300 = array(2); spread(t171300, get(K2_72560, NM(296), SITE(107756))); t171300->push(({ const Value t171301 = self; invoke(t171301, NM(1383), SITE(107757), nullptr, uint32_t(0)); })); const Value t171300r = call(G.mix3_265, undefined, t171300->a, uint32_t(t171300->n)); keep(t171300); t171300r; }); double n3_72563 = Jround(num(({ Arr* t171302 = array(2); spread(t171302, get(K2_72560, NM(126), SITE(107758))); t171302->push(Value(Jpow(num(({ const Value t171303 = self; invoke(t171303, NM(1383), SITE(107759), nullptr, uint32_t(0)); })), 1.5))); const Value t171302r = call(G.mix3_265, undefined, t171302->a, uint32_t(t171302->n)); keep(t171302); t171302r; }))); Value pad3_72564 = add(({ Value t171306 = ({ const Value t171304 = get(K2_72560, NM(722), SITE(107760)); truthy(t171304) ? t171304 : Value(6.0); }); add(t171306, Value((truthy(({ const Value t171305 = get(K2_72560, NM(1040), SITE(107761)); truthy(t171305) ? t171305 : get(K2_72560, NM(49), SITE(107762)); })) ? (n3_72563 * 2.4) : 0.0))); }), Value(8.0)); double dir_72565 = (less(({ const Value t171307 = self; invoke(t171307, NM(1383), SITE(107763), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_72566 = ({ double t171310 = ({ double t171309 = (num(v_72562) * dir_72565); (t171309 - (num(({ const Value t171308 = get(st6_72554, NM(578), SITE(107764)); truthy(t171308) ? t171308 : Value(0.0); })) / 0.72)); }); (t171310 - num(get(st6_72554, NM(296), SITE(107765)))); }); double side8_72567 = ((std::fabs(rel_72566) < 2.0) ? (less(get(st6_72554, NM(296), SITE(107766)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_72566 < 0.0) ? 1.0 : (-1.0)));
Value g_72568 = made(SHAPE(1811), {k_72559, K2_72560, z_72561, v_72562, Value(n3_72563), pad3_72564, Value(dir_72565), (truthy(seen4_72555) ? ({ Value t171313 = get(st6_72554, NM(103), SITE(107767)); add(t171313, Value((num(({ const Value t171311[] = {Value((-num(get(st6_72554, NM(12), SITE(107768))))), get(st6_72554, NM(595), SITE(107769)), Value((0.15 + (0.75 * num(({ const Value t171312 = self; invoke(t171312, NM(1383), SITE(107770), nullptr, uint32_t(0)); })))))}; call(G.mix3_265, undefined, t171311, uint32_t(3)); })) * num(z_72561)))); }) : ({ Value t171314 = get(st6_72554, NM(103), SITE(107771)); add(t171314, ((side8_72567 > 0.0) ? add(Value((num(get(st6_72554, NM(595), SITE(107772))) * num(z_72561))), pad3_72564) : Value((((-num(get(st6_72554, NM(12), SITE(107773)))) * num(z_72561)) - num(pad3_72564))))); })), ({ Value t171317 = get(st6_72554, NM(857), SITE(107774)); add(t171317, Value((num(z_72561) * num(({ Arr* t171315 = array(2); spread(t171315, get(K2_72560, NM(145), SITE(107775))); t171315->push(({ const Value t171316 = self; invoke(t171316, NM(1383), SITE(107776), nullptr, uint32_t(0)); })); const Value t171315r = call(G.mix3_265, undefined, t171315->a, uint32_t(t171315->n)); keep(t171315); t171315r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t171318 = self; invoke(t171318, NM(1383), SITE(107777), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t171322 = (16.0 * num(({ const Value t171319 = get(K2_72560, NM(1198), SITE(107778)); truthy(t171319) ? t171319 : Value(1.0); }))); (t171322 * num(({ const Value t171320[] = {Value(0.8), Value(1.3), ({ const Value t171321 = self; invoke(t171321, NM(1383), SITE(107779), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171320, uint32_t(3)); }))); })), Value((less(({ const Value t171323 = self; invoke(t171323, NM(1383), SITE(107780), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t171324 = self; invoke(t171324, NM(1383), SITE(107781), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(107782)), Value(((num(({ const Value t171325 = self; invoke(t171325, NM(1383), SITE(107783), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach9_72569 = ((num(({ Value t171326 = get(st6_72554, NM(12), SITE(107784)); add(t171326, get(st6_72554, NM(595), SITE(107785))); })) * num(z_72561)) / Jmax(4.0, std::fabs(rel_72566)));
(void)({ const double t171329 = (reach9_72569 * num(({ const Value t171327[] = {Value(0.12), Value(0.4), ({ const Value t171328 = self; invoke(t171328, NM(1383), SITE(107786), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171327, uint32_t(3)); }))); set(g_72568, NM(664), Value(t171329), SITE(107787)); t171329; });
(void)({ const Value t171333 = ({ Value t171332 = get(g_72568, NM(664), SITE(107788)); add(t171332, ({ const Value t171330[] = {Value(14.0), Value(55.0), ({ const Value t171331 = self; invoke(t171331, NM(1383), SITE(107789), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171330, uint32_t(3)); })); }); set(g_72568, NM(143), t171333, SITE(107790)); t171333; });
(void)({ const Value t171334 = get(self, NM(117), SITE(107791)); ({ const Value t171335[] = {g_72568}; invoke(t171334, NM(2), SITE(107792), t171335, uint32_t(1)); }); });
if (truthy(get(K2_72560, NM(2345), SITE(107793)))) {
(void)({ const Value t171336 = get(self, NM(1449), SITE(107794)); ({ const Value t171337[] = {made(SHAPE(422), {get(K2_72560, NM(2345), SITE(107795)), z_72561, Value((side8_72567 * 0.8))})}; invoke(t171336, NM(2), SITE(107796), t171337, uint32_t(1)); }); });
}
return undefined;
}
// dots2 71435
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72656 = c[0]; Value x12_72657 = c[1]; Value y02_72658 = c[2]; Value y12_72659 = c[3]; Value g_72660 = c[4]; Value sd_72661 = c[5]; 
Value t_72662 = TX(2);
{ double j_72663 = 0.0; Value y_72664 = y02_72658;
for (; less(y_72664, y12_72659, 0); (void)(y_72664 = ({ Value t171788 = y_72664; add(t171788, Value((num(g_72660) * 0.8))); })), (j_72663 = (j_72663 + 1.0))) {
{ double i_72665 = 0.0; Value x_72666 = add(x02_72656, Value(((double(i32(j_72663) & i32(1.0)) * num(g_72660)) / 2.0)));
for (; less(x_72666, x12_72657, 0); (void)(x_72666 = add(x_72666, g_72660)), (i_72665 = (i_72665 + 1.0))) {
{
Value X_72667 = ({ Value t171793 = x_72666; add(t171793, Value(({ double t171792 = (num(g_72660) * 0.4); (t171792 * (num(({ const Value t171791[] = {sd_72661, Value(i_72665), Value(j_72663)}; call(G.hash_268, undefined, t171791, uint32_t(3)); })) - 0.5)); }))); }); Value Y_72668 = ({ Value t171796 = y_72664; add(t171796, Value(({ double t171795 = (num(g_72660) * 0.3); (t171795 * (num(({ const Value t171794[] = {sd_72661, Value(i_72665), Value(j_72663), Value(2.0)}; call(G.hash_268, undefined, t171794, uint32_t(4)); })) - 0.5)); }))); }); double r4_72669 = (num(g_72660) * (0.2 + (0.1 * num(({ const Value t171797[] = {sd_72661, Value(i_72665), Value(j_72663), Value(3.0)}; call(G.hash_268, undefined, t171797, uint32_t(4)); })))));
(void)(t_72662 = ({ Value t171814 = t_72662; add(t171814, glue({TX(89), ({ const Value t171798 = add(X_72667, Value(r4_72669)); ({ const Value t171799[] = {Value(3.0)}; invoke(t171798, NM(437), SITE(108111), t171799, uint32_t(1)); }); }), TX(67), ({ const Value t171800 = Y_72668; ({ const Value t171801[] = {Value(3.0)}; invoke(t171800, NM(437), SITE(108112), t171801, uint32_t(1)); }); }), TX(473), ({ const Value t171802 = X_72667; ({ const Value t171803[] = {Value(3.0)}; invoke(t171802, NM(437), SITE(108113), t171803, uint32_t(1)); }); }), TX(67), ({ const Value t171804 = add(Y_72668, Value((r4_72669 * 0.8))); ({ const Value t171805[] = {Value(3.0)}; invoke(t171804, NM(437), SITE(108114), t171805, uint32_t(1)); }); }), TX(473), ({ const Value t171806 = Value((num(X_72667) - r4_72669)); ({ const Value t171807[] = {Value(3.0)}; invoke(t171806, NM(437), SITE(108115), t171807, uint32_t(1)); }); }), TX(67), ({ const Value t171808 = Y_72668; ({ const Value t171809[] = {Value(3.0)}; invoke(t171808, NM(437), SITE(108116), t171809, uint32_t(1)); }); }), TX(473), ({ const Value t171810 = X_72667; ({ const Value t171811[] = {Value(3.0)}; invoke(t171810, NM(437), SITE(108117), t171811, uint32_t(1)); }); }), TX(67), ({ const Value t171812 = Value((num(Y_72668) - (r4_72669 * 0.8))); ({ const Value t171813[] = {Value(3.0)}; invoke(t171812, NM(437), SITE(108118), t171813, uint32_t(1)); }); }), TX(4007)})); }));
}
} }
} }
return t_72662;
}
// plate 72613
Value w11826(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_2450;
}
// vice 72623
Value w11836(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_2435;
}
// function 73129
Value w11876(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_73187 = c.fn->held_()[0]; const Value ph_73182 = c.fn->held_()[1]; const Value l_73184 = c.fn->held_()[2];  Value x_73189 = c[0]; Value y_73190 = c[1]; 
Value m3_73191 = ({ const Value t172701[] = {add(Value((num(x_73189) * 0.1)), q0_73187), Value(({ double t172702 = (num(y_73190) * 0.1); (t172702 + (num(ph_73182) * 0.008)); }))}; call(G.fb_2264, undefined, t172701, uint32_t(2)); }); Value m22_73192 = ({ const Value t172703[] = {Value((num(x_73189) * 0.5)), add(Value((num(y_73190) * 0.5)), q0_73187)}; call(G.fb_2264, undefined, t172703, uint32_t(2)); });
double a2_73193 = 0.0;
for (Walk t172704(l_73184); t172704.next();) { const Value t172705 = listOf(t172704.now()); Value cx_73194 = element(t172705, 0.0); Value cy_73195 = element(t172705, 1.0); Value L5_73196 = element(t172705, 2.0); Value w_73197 = element(t172705, 3.0); Value an2_73198 = element(t172705, 4.0); Value bow4_73199 = element(t172705, 5.0); Value k_73200 = element(t172705, 6.0); Value s2_73201 = element(t172705, 7.0); Value fan2_73202 = element(t172705, 8.0);
{
double dx_73203 = (num(x_73189) - num(cx_73194)); double dy_73204 = (num(y_73190) - num(cy_73195)); double c2_73205 = std::cos(num(an2_73198)); double q2_73206 = std::sin(num(an2_73198)); double u_73207 = (((dx_73203 * c2_73205) + (dy_73204 * q2_73206)) / num(L5_73196));
if (((u_73207 < (-1.2)) || (u_73207 > 1.2))) {
continue;
}
double v_73208 = ({ double t172707 = ({ double t172706 = ((((-dx_73203) * q2_73206) + (dy_73204 * c2_73205)) - (((num(bow4_73199) * num(w_73197)) * 1.6) * ((u_73207 * u_73207) - 0.3))); (t172706 + (0.05 * num(m3_73191))); }); (t172707 / (num(w_73197) * (1.0 + (num(fan2_73202) * u_73207)))); });
if (((v_73208 < (-2.4)) || (v_73208 > 2.4))) {
continue;
}
Value th2_73209 = ({ const Value t172708[] = {add(Value((u_73207 * 0.055)), s2_73201), Value(((v_73208 * 0.16) + (num(s2_73201) * 0.7)))}; call(G.fb_2264, undefined, t172708, uint32_t(2)); }); Value t2_73210 = ({ const Value t172709[] = {Value(((u_73207 * 0.08) - num(s2_73201))), Value(((v_73208 * 0.46) + (0.012 * num(m22_73192))))}; call(G.fb_2264, undefined, t172709, uint32_t(2)); }); Value t3_73211 = ({ const Value t172710[] = {add(Value((u_73207 * 0.13)), s2_73201), Value(((v_73208 * 1.05) + (0.02 * num(m22_73192))))}; call(G.fb_2264, undefined, t172710, uint32_t(2)); }); double e_73212 = (std::exp((((-v_73208) * v_73208) * 1.3)) * (1.0 - num(({ const Value t172711[] = {Value(({ double t172712 = (std::fabs(u_73207) + (0.5 * num(th2_73209))); (t172712 + (0.35 * num(m22_73192))); })), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t172711, uint32_t(3)); }))));
(void)(a2_73193 = ({ double t172718 = a2_73193; (t172718 + ({ double t172717 = (e_73212 * num(k_73200)); (t172717 * num(({ const Value t172713[] = {Value(({ double t172716 = ({ double t172715 = ({ double t172714 = (0.3 + (1.15 * num(th2_73209))); (t172714 + (0.85 * num(t2_73210))); }); (t172715 + (0.5 * num(t3_73211))); }); (t172716 + (0.35 * num(m22_73192))); }))}; call(G.clamp4_264, undefined, t172713, uint32_t(1)); }))); })); }));
}
}
(void)(a2_73193 = (1.0 - std::exp(((-1.7) * a2_73193))));
(void)(G.A_2266 = Value(a2_73193));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.22 * (1.0 - a2_73193))));
return undefined;
}
// when 75583
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74011 = c[0]; 
return Value(({ Value t174825 = ({ const Value t174823[] = {get(q2_74011, NM(268), SITE(110289)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174823, uint32_t(3)); }); (num(t174825) * (1.0 - num(({ const Value t174824[] = {get(q2_74011, NM(268), SITE(110290)), Value(0.85), Value(1.0)}; call(G.ease_267, undefined, t174824, uint32_t(3)); })))); }));
}
// umbrella 75694
Value w12027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74073 = c[0]; Value e_74074 = c[1]; Value c2_74075 = c[2]; Value P15_74076 = c[3]; Value t_74077 = c[4]; 
Value g_74078 = ({ const Value t175006[] = {({ Value t175007 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t175007, double(i32((num(get(e_74074, NM(1197), SITE(110480))) * 4.0)) | i32(0.0))); })}; call(P15_74076, undefined, t175006, uint32_t(1)); });
(void)({ const Value t175008 = c2_74075; ({ const Value t175009[] = {Value(({ double t175010 = ((num(t_74077) * num(get(e_74074, NM(412), SITE(110481)))) * 0.7); (t175010 + (0.6 * std::sin((num(t_74077) * 3.0)))); }))}; invoke(t175008, NM(279), SITE(110482), t175009, uint32_t(1)); }); });
(void)({ const Value t175011 = self; ({ const Value t175012[] = {c2_74075, g_74078, Value(0.0)}; invoke(t175011, NM(730), SITE(110483), t175012, uint32_t(3)); }); });
return undefined;
}
// draw 75976
Value w12047(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_74175 = c.fn->held_()[0]; const Value y_74180 = c.fn->held_()[1]; const Value x_74181 = c.fn->held_()[2]; const double m3_74182 = num(c.fn->held_()[3]);   
return ({ const Value t175427 = self; ({ const Value t175428[] = {K2_74175, y_74180, x_74181, Value(m3_74182)}; invoke(t175427, NM(3216), SITE(110767), t175428, uint32_t(4)); }); });
}
// function 78220
Value w12241(const Call& c) { (void)c;     Value p2_75662 = c[0]; 
(void)({ const Value t178708 = p2_75662; ({ const Value t178709[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(12129), Value(1.0)}; invoke(t178708, NM(61), SITE(113273), t178709, uint32_t(6)); }); });
(void)({ const Value t178710 = p2_75662; ({ const Value t178711[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4978), TX(4309), Value(0.01), Value(0.012)}; invoke(t178710, NM(61), SITE(113274), t178711, uint32_t(8)); }); });
(void)({ const Value t178712 = p2_75662; ({ const Value t178713[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(12190), Value(0.0)}; invoke(t178712, NM(549), SITE(113275), t178713, uint32_t(6)); }); });
return undefined;
}
// function 78296
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75701 = c[0]; 
return ({ const Value t178823[] = {p2_75701, made(SHAPE(1033), {TX(4218)})}; call(G.mug_2441, undefined, t178823, uint32_t(2)); });
}
// laptop 78306
Value w12255(const Call& c) { (void)c;     Value p_75705 = c[0]; 
(void)({ const Value t178835 = p_75705; ({ const Value t178836[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(4223)}; invoke(t178835, NM(61), SITE(113351), t178836, uint32_t(5)); }); });
(void)({ const Value t178837 = p_75705; ({ const Value t178838[] = {Value(0.17), Value(0.018), Value(function(w12256, "", 1, {}, 2)), Value((-0.25))}; invoke(t178837, NM(664), SITE(113352), t178838, uint32_t(4)); }); });
return undefined;
}
// mixc3 80289
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76337 = c[0]; Value b_76338 = c[1]; Value t_76339 = c[2]; 
return listed({({ const Value t180015[] = {element(a2_76337, 0.0), element(b_76338, 0.0), t_76339}; call(G.mix3_265, undefined, t180015, uint32_t(3)); }), ({ const Value t180016[] = {element(a2_76337, 1.0), element(b_76338, 1.0), t_76339}; call(G.mix3_265, undefined, t180016, uint32_t(3)); }), ({ const Value t180017[] = {element(a2_76337, 2.0), element(b_76338, 2.0), t_76339}; call(G.mix3_265, undefined, t180017, uint32_t(3)); })});
}
// seen4 81519
bool f12476(Value q2_76758, Value tall3_76759, Value tan_76754) { 
double top3_76760 = (-9.0);
{ double p_76761 = 50.0;
for (; ({ double t180957 = p_76761; (t180957 < (num(q2_76758) - 1.0)); }); (void)(p_76761 = (p_76761 * 1.05))) {
(void)(top3_76760 = ({ double t180959 = top3_76760; Jmax(t180959, num(({ const Value t180958[] = {Value(p_76761)}; call(tan_76754, undefined, t180958, uint32_t(1)); }))); }));
} }
return ({ Value t180962 = ({ const Value t180960[] = {q2_76758}; call(tan_76754, undefined, t180960, uint32_t(1)); }); less(t180962, Value(({ double t180961 = top3_76760; (t180961 - ((0.06 * num(tall3_76759)) / num(q2_76758))); })), 3); });
}
// scale 81556
Value w12479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_76774 = c[0]; 
if (!equal(f3_76774, get(self, NM(116), SITE(114704)))) {
{
(void)({ const Value t180983 = f3_76774; set(self, NM(116), t180983, SITE(114705)); t180983; });
for (Walk t180984(get(self, NM(855), SITE(114706))); t180984.next();) { Value r4_76775 = t180984.now();
(void)({ const Value t180985 = get(r4_76775, NM(495), SITE(114707)); ({ const Value t180986[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t180985, NM(204), SITE(114708), t180986, uint32_t(1)); }); });
}
}
}
return undefined;
}
// cuts 81563
Value w12480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76776 = c[0]; Value b_76777 = c[1]; 
Value w_76778 = get(self, NM(4), SITE(114709)); double G22_76779 = 420.0; Value out10_76780 = Value(array());
{ double i_76781 = (std::floor((num(a2_76776) / G22_76779)) - 1.0);
for (; ({ double t180988 = i_76781; (t180988 <= (std::floor((num(b_76777) / G22_76779)) + 1.0)); }); (i_76781 = (i_76781 + 1.0))) {
{
Value q2_76782 = ({ const Value t180990 = self; Value t180989 = get(t180990, NM(485), SITE(114710)); if (!truthy(t180989)) { t180989 = construct(global(NM(679), SITE(114712)), nullptr, uint32_t(0)); set(t180990, NM(485), t180989, SITE(114711)); } t180989; });
Value c2_76783 = ({ const Value t180991 = q2_76782; ({ const Value t180992[] = {Value(i_76781)}; invoke(t180991, NM(75), SITE(114713), t180992, uint32_t(1)); }); });
if (({ Value t180993 = c2_76783; equal(t180993, ({ 0.0; undefined; })); })) {
{
double X_76784 = ((i_76781 + 0.5) * G22_76779); Value r4_76785 = ({ const Value t180994 = w_76778; ({ const Value t180995[] = {Value(X_76784), Value(12.0)}; invoke(t180994, NM(81), SITE(114714), t180995, uint32_t(2)); }); }); Value R6_76786 = ({ Value t180996 = get(self, NM(646), SITE(114715)); element(t180996, get(r4_76785, NM(650), SITE(114716))); }); Value p_76787 = ({ const Value t180997 = get(R6_76786, NM(1472), SITE(114717)); truthy(t180997) ? t180997 : Value(0.0); }); double half6_76788 = (60.0 + (135.0 * num(({ const Value t180998[] = {get(w_76778, NM(492), SITE(114718)), Value(981.0), Value(i_76781)}; call(G.hash_268, undefined, t180998, uint32_t(3)); }))));
(void)(c2_76783 = null);
if (less(({ const Value t180999[] = {get(w_76778, NM(492), SITE(114719)), Value(980.0), Value(i_76781)}; call(G.hash_268, undefined, t180999, uint32_t(3)); }), p_76787, 0)) {
{
(void)(c2_76783 = made(SHAPE(1884), {Value((X_76784 - half6_76788)), Value((X_76784 + half6_76788)), Value(({ double t181001 = (truthy(get(R6_76786, NM(3259), SITE(114720))) ? 4.5 : 3.5); (t181001 + (5.5 * Jpow(num(({ const Value t181000[] = {get(w_76778, NM(492), SITE(114721)), Value(982.0), Value(i_76781)}; call(G.hash_268, undefined, t181000, uint32_t(3)); })), 2.0))); })), get(r4_76785, NM(650), SITE(114722)), Value(((num(({ const Value t181002[] = {get(w_76778, NM(492), SITE(114723)), Value(983.0), Value(i_76781)}; call(G.hash_268, undefined, t181002, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t181003[] = {get(w_76778, NM(492), SITE(114724)), Value(984.0), Value(i_76781)}; call(G.hash_268, undefined, t181003, uint32_t(3)); }), Value(0.5), 0)), Value(i_76781)}));
for (Walk t181004(({ const Value t181005 = w_76778; ({ const Value t181006[] = {Value((num(get(c2_76783, NM(60), SITE(114725))) - 90.0)), add(get(c2_76783, NM(129), SITE(114726)), Value(90.0))}; invoke(t181005, NM(100), SITE(114727), t181006, uint32_t(2)); }); })); t181004.next();) { Value o_76789 = t181004.now();
if (truthy(({ const bool t181011 = ((((equal(get(o_76789, NM(83), SITE(114728)), TX(495)) || equal(get(o_76789, NM(83), SITE(114729)), TX(62))) || equal(get(o_76789, NM(83), SITE(114730)), TX(61))) || equal(get(o_76789, NM(83), SITE(114731)), TX(54))) || equal(get(o_76789, NM(83), SITE(114732)), TX(492))); t181011 ? Value(t181011) : ({ const Value t181010 = ({ const bool t181009 = equal(get(o_76789, NM(83), SITE(114733)), TX(616)); !t181009 ? Value(t181009) : ({ const Value t181008 = ({ const Value t181007 = get(R6_76786, NM(724), SITE(114734)); truthy(t181007) ? t181007 : get(R6_76786, NM(138), SITE(114735)); }); truthy(t181008) ? t181008 : Value(less(get(o_76789, NM(493), SITE(114736)), Value(260.0), 0)); }); }); !truthy(t181010) ? t181010 : Value((std::fabs((num(get(o_76789, NM(103), SITE(114737))) - X_76784)) < (half6_76788 + 60.0))); }); }))) {
(void)(c2_76783 = null);
}
}
}
}
if (truthy(({ const Value t181016 = c2_76783; !truthy(t181016) ? t181016 : ({ const Value t181014 = ({ const Value t181012 = get(self, NM(615), SITE(114738)); ({ const Value t181013[] = {Value((num(get(c2_76783, NM(60), SITE(114739))) - 200.0)), add(get(c2_76783, NM(129), SITE(114740)), Value(200.0))}; invoke(t181012, NM(100), SITE(114741), t181013, uint32_t(2)); }); }); ({ const Value t181015[] = {Value(function(w12481, "", 1, {Value(X_76784), Value(half6_76788)}, 2))}; invoke(t181014, NM(73), SITE(114742), t181015, uint32_t(1)); }); }); }))) {
(void)(c2_76783 = null);
}
if (less(get(q2_76782, NM(111), SITE(114743)), Value(60.0), 1)) {
(void)({ const Value t181017 = q2_76782; invoke(t181017, NM(530), SITE(114744), nullptr, uint32_t(0)); });
}
(void)({ const Value t181018 = q2_76782; ({ const Value t181019[] = {Value(i_76781), c2_76783}; invoke(t181018, NM(76), SITE(114745), t181019, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t181021 = ({ const Value t181020 = c2_76783; !truthy(t181020) ? t181020 : Value(less(get(c2_76783, NM(129), SITE(114746)), a2_76776, 1)); }); !truthy(t181021) ? t181021 : Value(less(get(c2_76783, NM(60), SITE(114747)), b_76777, 0)); }))) {
(void)({ const Value t181022 = out10_76780; ({ const Value t181023[] = {c2_76783}; invoke(t181022, NM(2), SITE(114748), t181023, uint32_t(1)); }); });
}
}
} }
return out10_76780;
}
// villa 86909
Value w12540(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77154 = c[0]; Value i_77155 = c[1]; Value T6_77156 = c[2]; 
Value A3_77157 = ({ const Value t181653[] = {K2_77154, i_77155, T6_77156, Value(20.0)}; call(G.across_2699, undefined, t181653, uint32_t(4)); });
if (!truthy(A3_77157)) {
return undefined;
}
Value P15_77158 = ({ const Value t181654[] = {K2_77154, ({ Obj* t181655 = object(2); copyInto(t181655, get(A3_77157, NM(790), SITE(115050))); t181655->put(NM(302), Value((num(get(get(A3_77157, NM(790), SITE(115051)), NM(302), SITE(115052))) * 1.15))); Value{t181655}; }), made(SHAPE(272), {Value((less(({ const Value t181656 = T6_77156; ({ const Value t181657[] = {Value(1.0)}; invoke(t181656, NM(61), SITE(115053), t181657, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181654, uint32_t(3)); }); Value q2_77159 = ({ Value t181660 = G.SKIN4_2694; element(t181660, double(i32((num(({ const Value t181658 = T6_77156; ({ const Value t181659[] = {Value(2.0)}; invoke(t181658, NM(61), SITE(115054), t181659, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_77160 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t181661 = P15_77158; ({ const Value t181662[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2696}; invoke(t181661, NM(476), SITE(115055), t181662, uint32_t(5)); }); });
(void)({ const Value t181663 = P15_77158; ({ const Value t181664[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t181663, NM(476), SITE(115056), t181664, uint32_t(5)); }); });
(void)({ const Value t181665 = P15_77158; ({ const Value t181666[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_77160, Value(Jmax(1.0, (0.8 * num(get(P15_77158, NM(302), SITE(115057))))))}; invoke(t181665, NM(210), SITE(115058), t181666, uint32_t(3)); }); });
(void)({ const Value t181667 = P15_77158; ({ const Value t181668[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_77159}; invoke(t181667, NM(476), SITE(115059), t181668, uint32_t(5)); }); });
(void)({ const Value t181669 = P15_77158; ({ const Value t181670[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_77155, NM(492), SITE(115060))}; invoke(t181669, NM(569), SITE(115061), t181670, uint32_t(9)); }); });
(void)({ const Value t181671 = P15_77158; ({ const Value t181672[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77155, NM(492), SITE(115062)), Value(3.0))}; invoke(t181671, NM(569), SITE(115063), t181672, uint32_t(9)); }); });
(void)({ const Value t181673 = P15_77158; ({ const Value t181674[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77155, NM(492), SITE(115064)), Value(4.0))}; invoke(t181673, NM(569), SITE(115065), t181674, uint32_t(9)); }); });
(void)({ const Value t181675 = P15_77158; ({ const Value t181676[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t181677 = P15_77158; ({ const Value t181678[] = {G.TERRA_2695}; invoke(t181677, NM(565), SITE(115066), t181678, uint32_t(1)); }); })}; invoke(t181675, NM(562), SITE(115067), t181676, uint32_t(2)); }); });
(void)({ const Value t181679 = P15_77158; ({ const Value t181680[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_77159}; invoke(t181679, NM(476), SITE(115068), t181680, uint32_t(5)); }); });
(void)({ const Value t181681 = P15_77158; ({ const Value t181682[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t181683 = P15_77158; ({ const Value t181684[] = {G.TERRA_2695}; invoke(t181683, NM(565), SITE(115069), t181684, uint32_t(1)); }); })}; invoke(t181681, NM(562), SITE(115070), t181682, uint32_t(2)); }); });
{ double e_77161 = 0.0;
for (; (e_77161 < 5.0); (e_77161 = (e_77161 + 1.0))) {
(void)({ const Value t181686 = P15_77158; ({ const Value t181687[] = {listed({listed({Value(((-7.0) + (e_77161 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_77161 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_77161 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_77161 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_77161 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t181686, NM(562), SITE(115071), t181687, uint32_t(3)); }); });
} }
(void)({ const Value t181688 = P15_77158; ({ const Value t181689[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_77160, Value(1.0)}; invoke(t181688, NM(210), SITE(115072), t181689, uint32_t(3)); }); });
for (Walk t181690(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t181690.next();) { const Value t181691 = listOf(t181690.now()); Value a2_77162 = element(t181691, 0.0); Value h4_77163 = element(t181691, 1.0);
(void)({ const Value t181692[] = {P15_77158, a2_77162, Value(7.0), h4_77163, Value(double(i32(num(a2_77162)) & i32(3.0)))}; call(G.cypress_2702, undefined, t181692, uint32_t(5)); });
}
for (Walk t181693(listed({Value((-25.0)), Value(24.0)})); t181693.next();) { Value a2_77164 = t181693.now();
(void)({ const Value t181694[] = {P15_77158, a2_77164, Value(8.0), Value(9.0), Value(double(i32(num(a2_77164)) & i32(7.0)))}; call(G.palm2_2703, undefined, t181694, uint32_t(5)); });
}
(void)({ const Value t181695 = P15_77158; ({ const Value t181696[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(225), Value(1.0)}; invoke(t181695, NM(574), SITE(115073), t181696, uint32_t(5)); }); });
(void)({ const Value t181697 = P15_77158; ({ const Value t181698[] = {Value(56.0), Value(0.0), Value(23.0), TX(225), Value(3.0)}; invoke(t181697, NM(574), SITE(115074), t181698, uint32_t(5)); }); });
(void)({ const Value t181699 = P15_77158; ({ const Value t181700[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t181699, NM(567), SITE(115075), t181700, uint32_t(3)); }); });
{ double e_77165 = 0.0;
for (; (e_77165 < 8.0); (e_77165 = (e_77165 + 1.0))) {
(void)({ const Value t181702 = P15_77158; ({ const Value t181703[] = {Value(((-42.0) + (e_77165 * 12.0))), Value(6.0), Value(1.5), G.WARM4_1157, Value(0.9)}; invoke(t181702, NM(133), SITE(115076), t181703, uint32_t(5)); }); });
} }
(void)({ const Value t181704[] = {K2_77154, P15_77158, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror3_1168, undefined, t181704, uint32_t(6)); });
return undefined;
}
// r 87620
Value w12591(const Call& c) { (void)c;   const Value T6_77587 = c.fn->held_()[0]; const Value e_77588 = c.fn->held_()[1];  Value n3_77589 = c[0]; 
return (equal(n3_77589, Value(3.0)) ? ({ Value t182996 = ({ const Value t182994 = T6_77587; ({ const Value t182995[] = {Value(3.0)}; invoke(t182994, NM(61), SITE(115878), t182995, uint32_t(1)); }); }); add(t182996, Value((num(e_77588) * 0.5))); }) : ({ const Value t182997 = T6_77587; ({ const Value t182998[] = {n3_77589}; invoke(t182997, NM(61), SITE(115879), t182998, uint32_t(1)); }); }));
}
// lake2 88043
Value w12652(const Call& c) { (void)c;     Value V5_77836 = c[0]; Value low9_77837 = c[1]; Value more8_77838 = c[2]; Value soft9_77839 = c[3]; 
return Value(function(w12653, "", 6, {V5_77836, soft9_77839, low9_77837, more8_77838}, 2));
}
// single 88088
Value w12662(const Call& c) { (void)c;     Value f3_77897 = c[0]; 
return Value(function(w12663, "", 3, {f3_77897}, 2));
}
// passdogs 89038
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78335 = c[0]; Value q2_78336 = c[1]; Value T6_78337 = c[2]; 
if (!truthy(({ const Value t184558[] = {K2_78335}; call(G.out4_2789, undefined, t184558, uint32_t(1)); }))) {
return undefined;
}
Value g_78338 = ({ const Value t184559[] = {K2_78335, Value(24.0), Value(0.9), Value((num(({ const Value t184560 = T6_78337; ({ const Value t184561[] = {Value(1.0)}; invoke(t184560, NM(61), SITE(116855), t184561, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184559, uint32_t(4)); });
(void)({ const Value t184562[] = {K2_78335, q2_78336, get(g_78338, NM(7), SITE(116856)), made(SHAPE(1913), {Value((num(get(g_78338, NM(474), SITE(116857))) * 4.4)), get(g_78338, NM(370), SITE(116858)), Value(2.0), TX(2022), TX(2307), TX(2307)})}; call(G.one6_2792, undefined, t184562, uint32_t(4)); });
for (Walk t184563(listed({Value(1.6), Value(3.0)})); t184563.next();) { Value e_78339 = t184563.now();
{
(void)({ const Value t184564 = K2_78335; ({ const Value t184565[] = {TX(966), ({ Value t184567 = ({ Value t184566 = get(q2_78336, NM(103), SITE(116859)); add(t184566, get(g_78338, NM(7), SITE(116860))); }); add(t184567, Value((num(get(g_78338, NM(370), SITE(116861))) * num(e_78339)))); }), get(q2_78336, NM(493), SITE(116862)), made(SHAPE(1599), {get(g_78338, NM(370), SITE(116863)), add(Value((num(get(g_78338, NM(474), SITE(116864))) * 3.0)), e_78339), (less(e_78339, Value(2.0), 1) ? TX(1298) : TX(12484)), Value(1.35), Value((num(get(K2_78335, NM(502), SITE(116865))) * 4.0))})}; invoke(t184564, NM(1152), SITE(116866), t184565, uint32_t(4)); }); });
}
}
return undefined;
}
// function 90664
Value w12896(const Call& c) { (void)c;   const Value K2_78974 = c.fn->held_()[0]; const Value i_78975 = c.fn->held_()[1];  Value X_78996 = c[0]; 
return ({ const Value t186292 = get(K2_78974, NM(104), SITE(117837)); ({ const Value t186293[] = {X_78996, Value((num(get(i_78975, NM(493), SITE(117838))) - 9.0))}; invoke(t186292, NM(81), SITE(117839), t186293, uint32_t(2)); }); });
}
// badlands 91472
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value X_79520 = c[0]; Value z_79521 = c[1]; Value base11_79522 = c[2]; Value k_79523 = c[3]; Value sd_79524 = c[4]; 
double off3_79525 = Jmax(0.0, (num(z_79521) - 36.0)); double R6_79526 = (0.5 + (0.5 * num(({ const Value t187771[] = {sd_79524, add(Value(1430.0), k_79523), Value((num(X_79520) / ((num(z_79521) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t187771, uint32_t(3)); }))));
if (less(z_79521, Value(60.0), 0)) {
return base11_79522;
}
if (less(z_79521, Value(5000.0), 1)) {
return ({ const Value t187773 = ({ const Value t187772[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2886, undefined, t187772, uint32_t(3)); }); ({ const Value t187774[] = {X_79520, z_79521, base11_79522, k_79523, sd_79524}; call(t187773, undefined, t187774, uint32_t(5)); }); });
}
Value on14_79527 = ({ const Value t187775[] = {({ const Value t187776[] = {sd_79524, Value((1435.0 + (less(z_79521, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_79520) / (900.0 + (num(z_79521) * 0.4))))}; call(G.noise_269, undefined, t187776, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_267, undefined, t187775, uint32_t(3)); }); double w_79528 = (less(z_79521, Value(120.0), 0) ? 26.0 : ((num(z_79521) * 0.16) + 22.0)); double h4_79529 = (less(z_79521, Value(120.0), 0) ? 3.0 : (less(z_79521, Value(200.0), 0) ? 8.0 : (less(z_79521, Value(300.0), 0) ? 19.0 : (less(z_79521, Value(600.0), 0) ? 36.0 : (less(z_79521, Value(1200.0), 0) ? 62.0 : (less(z_79521, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t187779 = add(base11_79522, Value((off3_79525 * 0.004))); add(t187779, Value((({ double t187778 = ((h4_79529 * 0.1) + (h4_79529 * num(({ const Value t187777[] = {sd_79524, Value((1770.0 + (num(k_79523) * 3.0))), X_79520, Value(w_79528)}; call(G.cone3_2885, undefined, t187777, uint32_t(4)); })))); (t187778 * (0.12 + (0.88 * num(on14_79527)))); }) * (0.6 + (0.5 * R6_79526))))); });
}
// blob 91497
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79560 = c[0]; Value x_79561 = c[1]; Value y_79562 = c[2]; Value rx_79563 = c[3]; Value ry_79564 = c[4]; Value t187798 = c[5]; if (t187798.undef()) t187798 = Value(11.0); Value n3_79565 = t187798; Value t187799 = c[6]; if (t187799.undef()) t187799 = Value(0.84); Value k0_79566 = t187799; 
Value l_79567 = Value(array());
{ double e_79568 = 0.0;
for (; less(Value(e_79568), n3_79565, 0); (e_79568 = (e_79568 + 1.0))) {
{
double a2_79569 = ({ double t187801 = (e_79568 / num(n3_79565)); (t187801 * G.TAU8_1155); }); double r4_79570 = ({ Value t187803 = (truthy(double(i32(e_79568) & i32(1.0))) ? k0_79566 : Value(1.06)); (num(t187803) * (0.92 + (0.16 * num(({ const Value t187802[] = {s2_79560, Value(e_79568), n3_79565}; call(G.hash_268, undefined, t187802, uint32_t(3)); }))))); });
(void)({ const Value t187804 = l_79567; ({ const Value t187805[] = {listed({add(x_79561, Value(((std::cos(a2_79569) * num(rx_79563)) * r4_79570))), add(y_79562, Value(((std::sin(a2_79569) * num(ry_79564)) * r4_79570)))})}; invoke(t187804, NM(2), SITE(118844), t187805, uint32_t(1)); }); });
}
} }
return l_79567;
}
// night 92320
Value w13057(const Call& c) { (void)c;     Value e_79755 = c[0]; 
return Value(less(get(e_79755, NM(65), SITE(119031)), Value(0.75), 1));
}
// speedboats 94131
Value w13190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80398 = c[0]; Value i_80399 = c[1]; Value T6_80400 = c[2]; 
Value o_80401 = ({ const Value t189625[] = {K2_80398, i_80399, T6_80400, Value(11.0), Value(760.0)}; call(G.afloat2_2700, undefined, t189625, uint32_t(5)); });
if (!truthy(o_80401)) {
return undefined;
}
Value P15_80402 = ({ const Value t189626[] = {K2_80398, get(o_80401, NM(790), SITE(119913)), made(SHAPE(1889), {get(o_80401, NM(370), SITE(119914)), Value(Jmax(1.0, (2.0 / num(get(o_80401, NM(302), SITE(119915))))))})}; call(G.kit3_2978, undefined, t189626, uint32_t(3)); });
(void)({ const Value t189627 = P15_80402; ({ const Value t189628[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t189629 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t189629, Jmod(num(get(i_80399, NM(492), SITE(119916))), 3.0)); })}; invoke(t189627, NM(562), SITE(119917), t189628, uint32_t(2)); }); });
(void)({ const Value t189630 = P15_80402; ({ const Value t189631[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t189630, NM(562), SITE(119918), t189631, uint32_t(2)); }); });
if (truthy(({ const Value t189632[] = {K2_80398}; call(G.day6_2979, undefined, t189632, uint32_t(1)); }))) {
{
(void)({ const Value t189633 = P15_80402; ({ const Value t189634[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t189633, NM(562), SITE(119919), t189634, uint32_t(2)); }); });
(void)({ const Value t189635 = P15_80402; ({ const Value t189636[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_80402, NM(302), SITE(119920))))))}; invoke(t189635, NM(210), SITE(119921), t189636, uint32_t(3)); }); });
(void)({ const Value t189637 = P15_80402; ({ const Value t189638[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t189637, NM(349), SITE(119922), t189638, uint32_t(4)); }); });
(void)({ const Value t189639 = P15_80402; ({ const Value t189640[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t189639, NM(562), SITE(119923), t189640, uint32_t(3)); }); });
(void)({ const Value t189641 = P15_80402; ({ const Value t189642[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t189641, NM(210), SITE(119924), t189642, uint32_t(3)); }); });
(void)({ const Value t189643 = P15_80402; ({ const Value t189644[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_80402, NM(302), SITE(119925))))))}; invoke(t189643, NM(210), SITE(119926), t189644, uint32_t(3)); }); });
(void)({ const Value t189645 = P15_80402; ({ const Value t189646[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t189645, NM(349), SITE(119927), t189646, uint32_t(5)); }); });
}
}
(void)({ const Value t189647 = P15_80402; ({ const Value t189648[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t189649 = K2_80398; ({ const Value t189650[] = {({ const Value t189651 = K2_80398; ({ const Value t189652[] = {get(get(K2_80398, NM(207), SITE(119928)), NM(104), SITE(119929)), G.WHITE3_1156, Value((0.3 + (0.5 * num(get(get(K2_80398, NM(207), SITE(119930)), NM(576), SITE(119931))))))}; invoke(t189651, NM(556), SITE(119932), t189652, uint32_t(3)); }); }), Value(0.6)}; invoke(t189649, NM(555), SITE(119933), t189650, uint32_t(2)); }); }), Value(1.6)}; invoke(t189647, NM(210), SITE(119934), t189648, uint32_t(3)); }); });
(void)({ const double t189653 = 1.0; set(get(K2_80398, NM(186), SITE(119935)), NM(30), Value(t189653), SITE(119936)); t189653; });
return undefined;
}
// skihill 94278
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80474 = c[0]; Value i_80475 = c[1]; Value T6_80476 = c[2]; 
Value P15_80477 = ({ const Value t189895[] = {K2_80474, T6_80476, made(SHAPE(1565), {({ const Value t189896 = K2_80474; ({ const Value t189897[] = {Value(0.55), get(T6_80476, NM(302), SITE(120094))}; invoke(t189896, NM(34), SITE(120095), t189897, uint32_t(2)); }); }), Value((less(({ const Value t189898 = T6_80476; ({ const Value t189899[] = {Value(1.0)}; invoke(t189898, NM(61), SITE(120096), t189899, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189895, uint32_t(3)); }); Value run__80478 = (less(get(K2_80474, NM(613), SITE(120103)), Value(0.3), 1) ? ({ const Value t189900 = K2_80474; ({ const Value t189901[] = {({ const Value t189902 = K2_80474; ({ const Value t189903[] = {get(get(K2_80474, NM(207), SITE(120097)), NM(104), SITE(120098)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_80474, NM(207), SITE(120099)), NM(576), SITE(120100))))))}; invoke(t189902, NM(556), SITE(120101), t189903, uint32_t(3)); }); })}; invoke(t189900, NM(555), SITE(120102), t189901, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_80479 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_80480 = 0.0;
for (; (e_80480 <= 26.0); (e_80480 = (e_80480 + 1.0))) {
{
double a2_80481 = ((-300.0) + (e_80480 * 24.0));
(void)({ const Value t189905 = l_80479; ({ const Value t189906[] = {listed({Value(a2_80481), Value((((((116.0 * std::exp((-Jpow(((a2_80481 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_80481 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_80481 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t189907[] = {get(i_80475, NM(492), SITE(120104)), Value(e_80480)}; call(G.hash_268, undefined, t189907, uint32_t(2)); })))))})}; invoke(t189905, NM(2), SITE(120105), t189906, uint32_t(1)); }); });
}
} }
(void)({ const Value t189908 = l_80479; ({ const Value t189909[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t189908, NM(2), SITE(120106), t189909, uint32_t(1)); }); });
(void)({ const Value t189910 = P15_80477; ({ const Value t189911[] = {l_80479, ({ const Value t189912 = K2_80474; ({ const Value t189913[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t189912, NM(584), SITE(120107), t189913, uint32_t(2)); }); })}; invoke(t189910, NM(562), SITE(120108), t189911, uint32_t(2)); }); });
(void)({ const Value t189914 = P15_80477; ({ const Value t189915[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__80478, Value(false)}; invoke(t189914, NM(562), SITE(120109), t189915, uint32_t(3)); }); });
(void)({ const Value t189916 = P15_80477; ({ const Value t189917[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__80478, Value(false)}; invoke(t189916, NM(562), SITE(120110), t189917, uint32_t(3)); }); });
{ double e_80482 = 0.0;
for (; (e_80482 < 20.0); (e_80482 = (e_80482 + 1.0))) {
{
double a2_80483 = ((-88.0) + (e_80482 * 10.4));
(void)({ const Value t189919 = P15_80477; ({ const Value t189920[] = {Value(a2_80483), Value((4.0 + (14.0 * num(({ const Value t189921[] = {get(i_80475, NM(492), SITE(120111)), Value(e_80482), Value(2.0)}; call(G.hash_268, undefined, t189921, uint32_t(3)); }))))), Value(13.0), TX(537), Value(e_80482)}; invoke(t189919, NM(574), SITE(120112), t189920, uint32_t(5)); }); });
}
} }
(void)({ const Value t189922 = P15_80477; ({ const Value t189923[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_80477, NM(190), SITE(120113)), Value(0.7)}; invoke(t189922, NM(210), SITE(120114), t189923, uint32_t(3)); }); });
{ double e_80484 = 0.0;
for (; (e_80484 < 5.0); (e_80484 = (e_80484 + 1.0))) {
(void)({ const Value t189925 = P15_80477; ({ const Value t189926[] = {listed({listed({listed({Value((14.6 + (e_80484 * 1.7))), Value((2.0 + (e_80484 * 22.0)))}), listed({Value((14.6 + (e_80484 * 1.7))), Value((9.0 + (e_80484 * 22.0)))})})}), get(P15_80477, NM(190), SITE(120115)), Value(1.1)}; invoke(t189925, NM(210), SITE(120116), t189926, uint32_t(3)); }); });
} }
{ double e_80485 = 0.0;
for (; (e_80485 < 9.0); (e_80485 = (e_80485 + 1.0))) {
{
double u_80486 = Jmod(({ double t189928 = (num(get(K2_80474, NM(502), SITE(120117))) * 0.014); (t189928 + (e_80485 / 9.0)); }), 1.0);
(void)({ const Value t189929 = P15_80477; ({ const Value t189930[] = {Value((14.0 + (8.0 * u_80486))), Value(((-1.0) + (104.0 * u_80486))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t189929, NM(476), SITE(120118), t189930, uint32_t(6)); }); });
}
} }
(void)({ const Value t189931 = P15_80477; ({ const Value t189932[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t189931, NM(282), SITE(120119), t189932, uint32_t(8)); }); });
(void)({ const Value t189933 = P15_80477; ({ const Value t189934[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_80475, NM(492), SITE(120120))}; invoke(t189933, NM(569), SITE(120121), t189934, uint32_t(9)); }); });
if (less(get(K2_80474, NM(613), SITE(120122)), Value(0.4), 1)) {
{ double e_80487 = 0.0;
for (; (e_80487 < 5.0); (e_80487 = (e_80487 + 1.0))) {
(void)({ const Value t189936 = P15_80477; ({ const Value t189937[] = {Value((18.0 - (e_80487 * 8.0))), Value((90.0 - (e_80487 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t189936, NM(133), SITE(120123), t189937, uint32_t(6)); }); });
} }
}
return undefined;
}
// table5 94931
Value w13275(const Call& c) { (void)c;     Value P15_80920 = c[0]; Value a2_80921 = c[1]; Value t191064 = c[2]; if (t191064.undef()) t191064 = Value(1.8); Value w_80922 = t191064; 
(void)({ const Value t191065 = P15_80920; ({ const Value t191066[] = {a2_80921, Value(0.7), w_80922, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t191065, NM(476), SITE(120805), t191066, uint32_t(5)); }); });
(void)({ const Value t191067 = P15_80920; ({ const Value t191068[] = {listed({listed({listed({add(a2_80921, Value(0.2)), Value(0.0)}), listed({add(a2_80921, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_80921, w_80922)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_80921, w_80922)) - 0.2)), Value(0.7)})})}), get(P15_80920, NM(190), SITE(120806)), Value(1.0)}; invoke(t191067, NM(210), SITE(120807), t191068, uint32_t(3)); }); });
return undefined;
}
// atRoad 96117
Value w13412(const Call& c) { (void)c;     Value K2_81660 = c[0]; Value i_81661 = c[1]; Value T6_81662 = c[2]; 
return ({ Obj* t192899 = object(2); copyInto(t192899, T6_81662); t192899->put(NM(8), ({ const Value t192900 = K2_81660; ({ const Value t192901[] = {({ const Value t192902 = get(K2_81660, NM(500), SITE(121958)); ({ const Value t192903[] = {get(i_81661, NM(103), SITE(121959))}; invoke(t192902, NM(42), SITE(121960), t192903, uint32_t(1)); }); }), get(i_81661, NM(493), SITE(121961))}; invoke(t192900, NM(593), SITE(121962), t192901, uint32_t(2)); }); })); Value{t192899}; });
}
// marula 97654
Value w13536(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194446[] = {Value(5.0), Value(function(w13537, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194446, uint32_t(2)); });
}
// waterhole 98717
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83125 = c[0]; Value i_83126 = c[1]; Value T6_83127 = c[2]; 
if (!truthy(({ const Value t196156[] = {K2_83125, i_83126, Value((-50.0)), Value(50.0)}; call(G.wide2_3118, undefined, t196156, uint32_t(4)); }))) {
return undefined;
}
const Value t196157 = K2_83125; needObject(t196157); Value c2_83128 = get(t196157, NM(186), SITE(123830)); Value y_83129 = add(({ const Value t196158 = get(K2_83125, NM(104), SITE(123831)); ({ const Value t196159[] = {get(i_83126, NM(103), SITE(123832)), get(i_83126, NM(493), SITE(123833))}; invoke(t196158, NM(81), SITE(123834), t196159, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t196160 = c2_83128; invoke(t196160, NM(119), SITE(123835), nullptr, uint32_t(0)); });
(void)({ const Value t196161 = c2_83128; ({ const Value t196162[] = {get(T6_83127, NM(477), SITE(123836)), ({ const Value t196163 = K2_83125; ({ const Value t196164[] = {y_83129, get(i_83126, NM(493), SITE(123837))}; invoke(t196163, NM(593), SITE(123838), t196164, uint32_t(2)); }); }), Value((40.0 * num(get(T6_83127, NM(302), SITE(123839))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t196161, NM(324), SITE(123840), t196162, uint32_t(7)); }); });
(void)({ const Value t196171 = ({ const Value t196165 = K2_83125; ({ const Value t196166[] = {({ const Value t196167 = K2_83125; ({ const Value t196168[] = {get(i_83126, NM(493), SITE(123841)), ({ const Value t196169 = get(K2_83125, NM(207), SITE(123842)); ({ const Value t196170[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t196169, NM(193), SITE(123843), t196170, uint32_t(1)); }); })}; invoke(t196167, NM(372), SITE(123844), t196168, uint32_t(2)); }); }), Value(0.75)}; invoke(t196165, NM(555), SITE(123845), t196166, uint32_t(2)); }); }); set(c2_83128, NM(27), t196171, SITE(123846)); t196171; });
(void)({ const Value t196172 = c2_83128; invoke(t196172, NM(204), SITE(123847), nullptr, uint32_t(0)); });
(void)({ const Value t196173[] = {K2_83125, i_83126, Value((-26.0)), Value(26.0), Value((num(get(i_83126, NM(493), SITE(123848))) - 6.0)), add(get(i_83126, NM(493), SITE(123849)), Value(9.0)), y_83129}; call(G.flatWater_3123, undefined, t196173, uint32_t(7)); });
(void)({ const Value t196174[] = {K2_83125, Value(({ Value t196175 = get(T6_83127, NM(477), SITE(123850)); (num(t196175) - (14.0 * num(get(T6_83127, NM(302), SITE(123851))))); })), ({ const Value t196176 = K2_83125; ({ const Value t196177[] = {y_83129, get(i_83126, NM(493), SITE(123852))}; invoke(t196176, NM(593), SITE(123853), t196177, uint32_t(2)); }); }), Value((3.0 * num(get(T6_83127, NM(302), SITE(123854)))))}; call(G.ripple_3124, undefined, t196174, uint32_t(4)); });
Value late3_83130 = ({ const Value t196178 = get(K2_83125, NM(207), SITE(123855)); ({ const Value t196179[] = {({ const Value t196180 = T6_83127; ({ const Value t196181[] = {Value(7.0)}; invoke(t196180, NM(61), SITE(123856), t196181, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t196178, NM(220), SITE(123857), t196179, uint32_t(4)); }); });
(void)({ const Value t196182[] = {K2_83125, late3_83130, Value(function(w13703, "", 0, {T6_83127, K2_83125, i_83126}, 2))}; call(G.show_3082, undefined, t196182, uint32_t(3)); });
(void)({ const Value t196183[] = {K2_83125, Value((1.0 - num(late3_83130))), Value(function(w13704, "", 0, {T6_83127, K2_83125, i_83126}, 2))}; call(G.show_3082, undefined, t196183, uint32_t(3)); });
return undefined;
}
// bathing 98961
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83282 = c[0]; Value i_83283 = c[1]; Value T6_83284 = c[2]; 
if (!truthy(({ const Value t196738[] = {K2_83282, i_83283, Value((-20.0)), Value(20.0)}; call(G.wide2_3118, undefined, t196738, uint32_t(4)); }))) {
return undefined;
}
Value y_83285 = ({ const Value t196739 = K2_83282; ({ const Value t196740[] = {Value(G.RIVER2_3126), get(i_83283, NM(493), SITE(124257))}; invoke(t196739, NM(593), SITE(124258), t196740, uint32_t(2)); }); }); Value P15_83286 = ({ const Value t196741[] = {K2_83282, get(T6_83284, NM(477), SITE(124259)), y_83285, get(T6_83284, NM(302), SITE(124260)), get(T6_83284, NM(49), SITE(124261))}; call(G.pen4_2825, undefined, t196741, uint32_t(5)); });
Value lit8_83287 = ({ const Value t196742[] = {K2_83282, get(i_83283, NM(492), SITE(124262)), Value((-1.0))}; call(G.day10_3080, undefined, t196742, uint32_t(3)); });
(void)({ const Value t196743[] = {K2_83282, Value((1.0 - num(lit8_83287))), Value(function(w13731, "", 0, {K2_83282, i_83283, T6_83284}, 2))}; call(G.show_3082, undefined, t196743, uint32_t(3)); });
(void)({ const Value t196744[] = {K2_83282, lit8_83287, Value(function(w13732, "", 0, {i_83283, K2_83282, y_83285, T6_83284, P15_83286}, 2))}; call(G.show_3082, undefined, t196744, uint32_t(3)); });
return undefined;
}
// under13 99758
Value f13776(double a2_83575, Value col_83576, Value c2_83569, Value B14_83561, double y_83567, Value F6_83566, Value K2_83559, Value T6_83562, Value L5_83570) { 
(void)({ const Value t197744 = c2_83569; invoke(t197744, NM(119), SITE(124915), nullptr, uint32_t(0)); });
(void)({ const Value t197745 = c2_83569; ({ const Value t197746[] = {({ const Value t197747 = B14_83561; ({ const Value t197748[] = {Value((-a2_83575))}; invoke(t197747, NM(477), SITE(124916), t197748, uint32_t(1)); }); }), ({ const Value t197749 = B14_83561; ({ const Value t197750[] = {Value(y_83567)}; invoke(t197749, NM(560), SITE(124917), t197750, uint32_t(1)); }); })}; invoke(t197745, NM(326), SITE(124918), t197746, uint32_t(2)); }); });
(void)({ const Value t197751 = c2_83569; ({ const Value t197752[] = {({ const Value t197753 = B14_83561; ({ const Value t197754[] = {Value(a2_83575)}; invoke(t197753, NM(477), SITE(124919), t197754, uint32_t(1)); }); }), ({ const Value t197755 = B14_83561; ({ const Value t197756[] = {Value(y_83567)}; invoke(t197755, NM(560), SITE(124920), t197756, uint32_t(1)); }); })}; invoke(t197751, NM(276), SITE(124921), t197752, uint32_t(2)); }); });
(void)({ const Value t197757 = c2_83569; ({ const Value t197758[] = {({ const Value t197759 = F6_83566; ({ const Value t197760[] = {Value(a2_83575)}; invoke(t197759, NM(477), SITE(124922), t197760, uint32_t(1)); }); }), ({ const Value t197761 = F6_83566; ({ const Value t197762[] = {Value(y_83567)}; invoke(t197761, NM(560), SITE(124923), t197762, uint32_t(1)); }); })}; invoke(t197757, NM(276), SITE(124924), t197758, uint32_t(2)); }); });
(void)({ const Value t197763 = c2_83569; ({ const Value t197764[] = {({ const Value t197765 = F6_83566; ({ const Value t197766[] = {Value((-a2_83575))}; invoke(t197765, NM(477), SITE(124925), t197766, uint32_t(1)); }); }), ({ const Value t197767 = F6_83566; ({ const Value t197768[] = {Value(y_83567)}; invoke(t197767, NM(560), SITE(124926), t197768, uint32_t(1)); }); })}; invoke(t197763, NM(276), SITE(124927), t197764, uint32_t(2)); }); });
(void)({ const Value t197769 = c2_83569; invoke(t197769, NM(277), SITE(124928), nullptr, uint32_t(0)); });
(void)({ const Value t197770 = f13775(col_83576, K2_83559, T6_83562, L5_83570); set(c2_83569, NM(27), t197770, SITE(124929)); t197770; });
(void)({ const Value t197771 = c2_83569; invoke(t197771, NM(204), SITE(124930), nullptr, uint32_t(0)); });
return undefined;
}
// function 99862
Value w13796(const Call& c) { (void)c;   const Value X_83651 = c.fn->held_()[0]; const Value z_83652 = c.fn->held_()[1]; const Value o_83653 = c.fn->held_()[2];  Value K3_83654 = c[0]; 
return f13794(K3_83654, X_83651, z_83652, Value(function(w13797, "", 0, {K3_83654, X_83651, z_83652, o_83653}, 2)));
}
// function 100321
Value w13858(const Call& c) { (void)c;   const Value P15_83837 = c.fn->held_()[0]; const Value mat5_83838 = c.fn->held_()[1]; const Value S44_83836 = c.fn->held_()[2];   
{ double e_83844 = 0.0;
for (; (e_83844 < 8.0); (e_83844 = (e_83844 + 1.0))) {
(void)({ const Value t198491 = P15_83837; ({ const Value t198492[] = {listed({listed({Value(((-1.7) + (e_83844 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_83844 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_83844 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_83844 * 0.45))), Value(0.5)})}), ({ const Value t198493[] = {({ Value t198495 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t198495, Jmod(num(({ double t198494 = e_83844; add(Value(t198494), get(S44_83836, NM(495), SITE(125370))); })), 4.0)); })}; call(mat5_83838, undefined, t198493, uint32_t(1)); })}; invoke(t198491, NM(562), SITE(125371), t198492, uint32_t(2)); }); });
} }
return undefined;
}
// ohi 100857
Value w13927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84210 = c[0]; 
double y02_84211 = (0.17 + (0.05 * num(({ const Value t199161[] = {s2_84210, Value(1.0)}; call(G.hash_268, undefined, t199161, uint32_t(2)); })))); Value C7_84212 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_84213 = listed({({ const Value t199162[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_84211 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_3184, undefined, t199162, uint32_t(6)); })}); Value m3_84214 = Value(array());
(void)({ const Value t199163 = C7_84212; ({ const Value t199164[] = {Value(function(w13928, "", 2, {s2_84210, Value(y02_84211), bark2_84213, m3_84214}, 2))}; invoke(t199163, NM(21), SITE(125677), t199164, uint32_t(1)); }); });
Value g_84215 = ({ const Value t199165[] = {({ Arr* t199166 = array(2); spread(t199166, bark2_84213); spread(t199166, m3_84214); Value{t199166}; })}; call(G.many3_3183, undefined, t199165, uint32_t(1)); });
(void)({ const Value t199167 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_84211)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_84211 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_84211 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_84211 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_84211)}), listed({Value(0.026), Value(0.0)})}); set(g_84215, NM(52), t199167, SITE(125678)); t199167; });
(void)({ const double t199168 = 13.0; set(g_84215, NM(56), Value(t199168), SITE(125679)); t199168; });
(void)({ const Value t199169 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_84215, NM(57), t199169, SITE(125680)); t199169; });
return g_84215;
}
// cone4 101554
Value w13958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84263 = c[0]; Value x_84264 = c[1]; Value y_84265 = c[2]; Value m3_84266 = c[3]; Value t199290 = c[4]; if (t199290.undef()) t199290 = Value(1.74); Value up6_84267 = t199290; Value t199291 = c[5]; if (t199291.undef()) t199291 = Value(0.27); Value w_84268 = t199291; Value t199292 = c[6]; if (t199292.undef()) t199292 = Value(53.0); Value z_84269 = t199292; 
if ((less(m3_84266, Value(2.6), 3) && equal(({ const Value t199293[] = {get(K2_84263, NM(500), SITE(125740)), get(K2_84263, NM(103), SITE(125741))}; call(G.peopleAt_991, undefined, t199293, uint32_t(2)); }), TX(1273)))) {
(void)({ const Value t199294[] = {K2_84263, x_84264, y_84265, m3_84266, up6_84267, w_84268, z_84269}; call(G.hat2_3224, undefined, t199294, uint32_t(7)); });
}
return undefined;
}
// gable 104250
Value f14128(double a2_85691, double w_85692, double y_85693, double h4_85694, Value P15_85684, Value wall6_85686, double k_85683, Value beam2_85687, Value T6_85681, Value roof6_85688, Value K2_85679, Value r4_85682) { Globals& G = *now_; 
(void)({ const Value t203492 = P15_85684; ({ const Value t203493[] = {listed({listed({Value((a2_85691 - w_85692)), Value(y_85693)}), listed({Value((a2_85691 - w_85692)), Value((y_85693 + 3.2))}), listed({Value(a2_85691), Value(((y_85693 + 3.2) + h4_85694))}), listed({Value((a2_85691 + w_85692)), Value((y_85693 + 3.2))}), listed({Value((a2_85691 + w_85692)), Value(y_85693)})}), wall6_85686}; invoke(t203492, NM(562), SITE(128453), t203493, uint32_t(2)); }); });
if (!(k_85683 == 1.0)) {
(void)({ const Value t203494 = P15_85684; ({ const Value t203495[] = {listed({listed({listed({Value((a2_85691 - w_85692)), Value((y_85693 + 3.2))}), listed({Value((a2_85691 + w_85692)), Value((y_85693 + 3.2))})}), listed({listed({Value((a2_85691 - (w_85692 * 0.5))), Value(y_85693)}), listed({Value((a2_85691 - (w_85692 * 0.5))), Value(((y_85693 + 3.2) + (h4_85694 * 0.5)))})}), listed({listed({Value((a2_85691 + (w_85692 * 0.5))), Value(y_85693)}), listed({Value((a2_85691 + (w_85692 * 0.5))), Value(((y_85693 + 3.2) + (h4_85694 * 0.5)))})}), listed({listed({Value(a2_85691), Value((y_85693 + 3.2))}), listed({Value(a2_85691), Value(((y_85693 + 3.2) + h4_85694))})}), listed({listed({Value((a2_85691 - w_85692)), Value((y_85693 + 1.0))}), listed({Value((a2_85691 - (w_85692 * 0.5))), Value((y_85693 + 3.2))})}), listed({listed({Value((a2_85691 + w_85692)), Value((y_85693 + 1.0))}), listed({Value((a2_85691 + (w_85692 * 0.5))), Value((y_85693 + 3.2))})})}), beam2_85687, Value(Jmax(1.0, (0.18 * num(get(T6_85681, NM(302), SITE(128454))))))}; invoke(t203494, NM(210), SITE(128455), t203495, uint32_t(3)); }); });
}
(void)({ const Value t203496 = P15_85684; ({ const Value t203497[] = {listed({listed({listed({Value(((a2_85691 - w_85692) - 0.7)), Value((y_85693 + 2.6))}), listed({Value(a2_85691), Value(((y_85693 + 3.4) + h4_85694))}), listed({Value(((a2_85691 + w_85692) + 0.7)), Value((y_85693 + 2.6))})})}), roof6_85688, Value(Jmax(1.6, (0.5 * num(get(T6_85681, NM(302), SITE(128456))))))}; invoke(t203496, NM(210), SITE(128457), t203497, uint32_t(3)); }); });
(void)({ const Value t203498 = P15_85684; ({ const Value t203499[] = {Value((a2_85691 - 0.8)), Value((y_85693 + 0.8)), Value(1.6), Value(1.6), ({ const Value t203500[] = {K2_85679, ({ const Value t203501[] = {Value(double(i32((30.0 + a2_85691)) | i32(0.0)))}; call(r4_85682, undefined, t203501, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203500, uint32_t(2)); })}; invoke(t203498, NM(476), SITE(128458), t203499, uint32_t(5)); }); });
return undefined;
}
// function 104271
Value w14129(const Call& c) { (void)c;     Value e_85699 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_85699) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_85699) * 3.0))), Value(3.5)})});
}
// lanternshop 104661
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85996 = c[0]; Value q2_85997 = c[1]; Value T6_85998 = c[2]; 
Value P15_85999 = ({ const Value t204368[] = {K2_85996, get(T6_85998, NM(7), SITE(128981)), get(T6_85998, NM(8), SITE(128982)), get(T6_85998, NM(302), SITE(128983)), get(T6_85998, NM(190), SITE(128984))}; call(G.pen5_3174, undefined, t204368, uint32_t(5)); }); Value f3_86000 = get(T6_85998, NM(204), SITE(128985));
(void)({ const double t204369 = 0.9; set(get(K2_85996, NM(186), SITE(128986)), NM(290), Value(t204369), SITE(128987)); t204369; });
(void)({ const Value t204370 = T6_85998; ({ const Value t204371[] = {get(T6_85998, NM(7), SITE(128988)), get(T6_85998, NM(8), SITE(128989)), Value(3.0)}; invoke(t204370, NM(239), SITE(128990), t204371, uint32_t(3)); }); });
(void)({ const Value t204372 = P15_85999; ({ const Value t204373[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t204374[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_86000, undefined, t204374, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85998, NM(302), SITE(128991))))))}; invoke(t204372, NM(210), SITE(128992), t204373, uint32_t(3)); }); });
{ double e_86001 = 0.0;
for (; (e_86001 < 14.0); (e_86001 = (e_86001 + 1.0))) {
{
double a2_86002 = ((-2.6) + (Jmod(e_86001, 7.0) * 0.86)); double b_86003 = ((e_86001 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t204376[] = {K2_85996, P15_85999, Value(a2_86002), Value(b_86003), ({ Value t204379 = G.NEON3_3169; element(t204379, ({ Value t204378 = G.SILK_3270; element(t204378, Jmod(double(i32(num(({ double t204377 = (e_86001 * 5.0); add(Value(t204377), get(q2_85997, NM(495), SITE(128993))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t204380 = T6_85998; ({ const Value t204381[] = {Value(e_86001)}; invoke(t204380, NM(61), SITE(128994), t204381, uint32_t(1)); }); })))))}; call(G.silk_3272, undefined, t204376, uint32_t(6)); });
}
} }
(void)({ const Value t204382 = K2_85996; ({ const Value t204383[] = {Value((num(get(q2_85997, NM(103), SITE(128995))) - 0.9)), Value((num(get(q2_85997, NM(493), SITE(128996))) - 0.3)), ({ Obj* t204384 = object(3); copyInto(t204384, ({ const Value t204385 = K2_85996; ({ const Value t204386[] = {get(q2_85997, NM(495), SITE(128997))}; invoke(t204385, NM(631), SITE(128998), t204386, uint32_t(1)); }); })); t204384->put(NM(361), TX(1320)); t204384->put(NM(370), Value(1.0)); Value{t204384}; })}; invoke(t204382, NM(505), SITE(128999), t204383, uint32_t(3)); }); });
(void)({ const Value t204387 = K2_85996; ({ const Value t204388[] = {add(get(q2_85997, NM(103), SITE(129000)), Value(1.2)), Value((num(get(q2_85997, NM(493), SITE(129001))) - 0.3)), ({ Obj* t204389 = object(3); copyInto(t204389, ({ const Value t204390 = K2_85996; ({ const Value t204391[] = {add(get(q2_85997, NM(495), SITE(129002)), Value(1.0))}; invoke(t204390, NM(631), SITE(129003), t204391, uint32_t(1)); }); })); t204389->put(NM(361), TX(1320)); t204389->put(NM(370), Value((-1.0))); Value{t204389}; })}; invoke(t204387, NM(505), SITE(129004), t204388, uint32_t(3)); }); });
(void)({ const Value t204392[] = {K2_85996, P15_85999, Value(0.15), Value(0.7), ({ Value t204394 = G.NEON3_3169; element(t204394, ({ Value t204393 = G.SILK_3270; element(t204393, Jmod(double(i32(num(get(q2_85997, NM(495), SITE(129005)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_3272, undefined, t204392, uint32_t(6)); });
return undefined;
}
// function 105714
Value w14235(const Call& c) { (void)c;     Value __86489 = c[0]; Value e_86490 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86490) * 2.0)))}), listed({Value((134.0 - (num(e_86490) * 13.0))), Value(15.0)})});
}
// dhowyard 106014
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86724 = c[0]; Value i_86725 = c[1]; Value T6_86726 = c[2]; 
Value P15_86727 = ({ const Value t206379[] = {K2_86724, T6_86726, ({ const Value t206380[] = {T6_86726}; call(G.flip2_3293, undefined, t206380, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206379, uint32_t(4)); }); Value wood5_86728 = ({ const Value t206381 = T6_86726; ({ const Value t206382[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t206381, NM(559), SITE(130166), t206382, uint32_t(1)); }); }); Value rib_86729 = ({ const Value t206383 = T6_86726; ({ const Value t206384[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t206383, NM(559), SITE(130167), t206384, uint32_t(1)); }); });
(void)({ const Value t206385 = P15_86727; ({ const Value t206386[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood5_86728}; invoke(t206385, NM(747), SITE(130168), t206386, uint32_t(2)); }); });
(void)({ const Value t206387 = P15_86727; ({ const Value t206388[] = {({ const Value t206389 = global(NM(122), SITE(130169)); ({ const Value t206390[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14266, "", 2, {}, 2))}; invoke(t206389, NM(123), SITE(130170), t206390, uint32_t(2)); }); }), rib_86729, Value(Jmax(1.2, (0.2 * num(get(T6_86726, NM(302), SITE(130171))))))}; invoke(t206387, NM(210), SITE(130172), t206388, uint32_t(3)); }); });
(void)({ const Value t206391 = P15_86727; ({ const Value t206392[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t206393[] = {K2_86724, Value(0.24)}; call(G.shade8_3292, undefined, t206393, uint32_t(2)); }), Value(0.8)}; invoke(t206391, NM(210), SITE(130173), t206392, uint32_t(3)); }); });
(void)({ const Value t206394 = P15_86727; ({ const Value t206395[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t206396 = T6_86726; ({ const Value t206397[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t206396, NM(559), SITE(130174), t206397, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_86726, NM(302), SITE(130175))))))}; invoke(t206394, NM(210), SITE(130176), t206395, uint32_t(3)); }); });
(void)({ const Value t206398[] = {K2_86724, ({ const Value t206399[] = {K2_86724, get(i_86725, NM(492), SITE(130177))}; call(G.day10_3080, undefined, t206399, uint32_t(2)); }), Value(function(w14267, "", 0, {K2_86724, i_86725}, 2))}; call(G.show_3082, undefined, t206398, uint32_t(3)); });
(void)({ Value t206400 = add(get(i_86725, NM(103), SITE(130178)), Value(17.0)); Value t206401 = add(get(i_86725, NM(493), SITE(130179)), Value(1.0)); f2980(K2_86724, TX(2239), t206400, t206401, Value(11.0), Value(2.0), get(T6_86726, NM(559), SITE(130180)), undefined, undefined); });
(void)({ double t206402 = (num(get(i_86725, NM(103), SITE(130181))) - 15.0); Value t206403 = add(get(i_86725, NM(493), SITE(130182)), Value(1.0)); f2980(K2_86724, TX(2239), Value(t206402), t206403, Value(9.0), Value(4.0), get(T6_86726, NM(559), SITE(130183)), undefined, undefined); });
(void)({ const Value t206404 = P15_86727; ({ const Value t206405[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_86729, Value(Jmax(1.4, (0.3 * num(get(T6_86726, NM(302), SITE(130184))))))}; invoke(t206404, NM(210), SITE(130185), t206405, uint32_t(3)); }); });
return undefined;
}
// dry 106906
Value w14356(const Call& c) { Globals& G = *now_; (void)c;     Value d_87204 = c[0]; 
return Value(((0.3 * num(({ const Value t207547[] = {d_87204}; call(G.green3_3324, undefined, t207547, uint32_t(1)); }))) - 0.05));
}
// float 109186
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87637 = c[0]; Value i_87638 = c[1]; Value T6_87639 = c[2]; Value t208512 = c[3]; if (t208512.undef()) t208512 = get(i_87638, NM(493), SITE(131422)); Value z_87640 = t208512; Value t208513 = c[4]; if (t208513.undef()) t208513 = get(T6_87639, NM(477), SITE(131423)); Value x_87641 = t208513; 
(void)({ const double t208514 = 0.9; set(get(K2_87637, NM(186), SITE(131424)), NM(290), Value(t208514), SITE(131425)); t208514; });
return ({ const Value t208515[] = {K2_87637, x_87641, ({ const Value t208516 = K2_87637; ({ const Value t208517[] = {Value(0.0), z_87640}; invoke(t208516, NM(593), SITE(131426), t208517, uint32_t(2)); }); }), Value(({ Value t208518 = get(K2_87637, NM(116), SITE(131427)); (num(t208518) / num(add(z_87640, get(K2_87637, NM(587), SITE(131428))))); })), get(T6_87639, NM(49), SITE(131429))}; call(G.pen5_3174, undefined, t208515, uint32_t(5)); });
}
// function 109995
Value w14574(const Call& c) { (void)c;     Value a2_88014 = c[0]; Value b_88015 = c[1]; 
return Value(({ Value t209414 = element(b_88015, 3.0); (num(t209414) - num(element(a2_88014, 3.0))); }));
}
// function 110651
Value w14628(const Call& c) { (void)c;     Value __88438 = c[0]; Value e_88439 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_88439) * 0.175))), Value((1.6 - (num(e_88439) * 0.025)))}), listed({Value(((-0.7) + (num(e_88439) * 0.175))), Value((2.5 - (num(e_88439) * 0.025)))})});
}
// roof 111419
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88904 = c[0]; Value i_88905 = c[1]; Value B14_88906 = c[2]; Value T6_88907 = c[3]; Value box11_88908 = c[4]; 
Value P15_88909 = ({ const Value t212310[] = {K2_88904, ({ const Value t212311 = B14_88906; ({ const Value t212312[] = {Value(0.0)}; invoke(t212311, NM(477), SITE(133764), t212312, uint32_t(1)); }); }), ({ const Value t212313 = B14_88906; ({ const Value t212314[] = {Value(0.0)}; invoke(t212313, NM(560), SITE(133765), t212314, uint32_t(1)); }); }), get(B14_88906, NM(302), SITE(133766)), get(T6_88907, NM(190), SITE(133767))}; call(G.pen5_3174, undefined, t212310, uint32_t(5)); }); Value F6_88910 = ({ const Value t212315[] = {Value(22.0)}; call(box11_88908, undefined, t212315, uint32_t(1)); }); double y_88911 = 4.9; const Value t212316 = K2_88904; needObject(t212316); Value c2_88913 = get(t212316, NM(186), SITE(133768)); Value L5_88914 = get(t212316, NM(207), SITE(133769));
for (Walk t212317(listed({Value((-11.5)), Value(11.5)})); t212317.next();) { Value a2_88916 = t212317.now();
(void)({ const Value t212318 = P15_88909; ({ const Value t212319[] = {Value((num(a2_88916) - 0.3)), Value(0.0), Value(0.6), Value(y_88911), f14702(listed({Value(238.0), Value(236.0), Value(228.0)}), K2_88904, T6_88907)}; invoke(t212318, NM(476), SITE(133770), t212319, uint32_t(5)); }); });
}
(void)({ const Value t212320 = c2_88913; invoke(t212320, NM(119), SITE(133771), nullptr, uint32_t(0)); });
(void)({ const Value t212321 = c2_88913; ({ const Value t212322[] = {({ const Value t212323 = B14_88906; ({ const Value t212324[] = {Value((-13.0))}; invoke(t212323, NM(477), SITE(133772), t212324, uint32_t(1)); }); }), ({ const Value t212325 = B14_88906; ({ const Value t212326[] = {Value(y_88911)}; invoke(t212325, NM(560), SITE(133773), t212326, uint32_t(1)); }); })}; invoke(t212321, NM(326), SITE(133774), t212322, uint32_t(2)); }); });
(void)({ const Value t212327 = c2_88913; ({ const Value t212328[] = {({ const Value t212329 = B14_88906; ({ const Value t212330[] = {Value(13.0)}; invoke(t212329, NM(477), SITE(133775), t212330, uint32_t(1)); }); }), ({ const Value t212331 = B14_88906; ({ const Value t212332[] = {Value(y_88911)}; invoke(t212331, NM(560), SITE(133776), t212332, uint32_t(1)); }); })}; invoke(t212327, NM(276), SITE(133777), t212328, uint32_t(2)); }); });
(void)({ const Value t212333 = c2_88913; ({ const Value t212334[] = {({ const Value t212335 = F6_88910; ({ const Value t212336[] = {Value(13.0)}; invoke(t212335, NM(477), SITE(133778), t212336, uint32_t(1)); }); }), ({ const Value t212337 = F6_88910; ({ const Value t212338[] = {Value(y_88911)}; invoke(t212337, NM(560), SITE(133779), t212338, uint32_t(1)); }); })}; invoke(t212333, NM(276), SITE(133780), t212334, uint32_t(2)); }); });
(void)({ const Value t212339 = c2_88913; ({ const Value t212340[] = {({ const Value t212341 = F6_88910; ({ const Value t212342[] = {Value((-13.0))}; invoke(t212341, NM(477), SITE(133781), t212342, uint32_t(1)); }); }), ({ const Value t212343 = F6_88910; ({ const Value t212344[] = {Value(y_88911)}; invoke(t212343, NM(560), SITE(133782), t212344, uint32_t(1)); }); })}; invoke(t212339, NM(276), SITE(133783), t212340, uint32_t(2)); }); });
(void)({ const Value t212345 = c2_88913; invoke(t212345, NM(277), SITE(133784), nullptr, uint32_t(0)); });
(void)({ const Value t212352 = ({ const Value t212346 = K2_88904; ({ const Value t212347[] = {({ const Value t212348 = K2_88904; ({ const Value t212349[] = {({ const Value t212350 = T6_88907; ({ const Value t212351[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t212350, NM(876), SITE(133785), t212351, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L5_88914, NM(65), SITE(133786)))))}; invoke(t212348, NM(556), SITE(133787), t212349, uint32_t(3)); }); })}; invoke(t212346, NM(555), SITE(133788), t212347, uint32_t(1)); }); }); set(c2_88913, NM(27), t212352, SITE(133789)); t212352; });
(void)({ const Value t212353 = c2_88913; invoke(t212353, NM(204), SITE(133790), nullptr, uint32_t(0)); });
(void)({ const Value t212354 = P15_88909; ({ const Value t212355[] = {Value((-13.6)), Value((y_88911 - 0.1)), Value(27.2), Value(1.4), f14702(listed({Value(242.0), Value(240.0), Value(232.0)}), K2_88904, T6_88907)}; invoke(t212354, NM(476), SITE(133791), t212355, uint32_t(5)); }); });
(void)({ const Value t212356 = P15_88909; ({ const Value t212357[] = {Value((-13.6)), Value((y_88911 + 0.1)), Value(27.2), Value(0.28), ({ const Value t212358 = K2_88904; ({ const Value t212359[] = {({ const Value t212360 = T6_88907; ({ const Value t212361[] = {get(T6_88907, NM(1079), SITE(133792))}; invoke(t212360, NM(876), SITE(133793), t212361, uint32_t(1)); }); })}; invoke(t212358, NM(555), SITE(133794), t212359, uint32_t(1)); }); }), Value(false)}; invoke(t212356, NM(476), SITE(133795), t212357, uint32_t(6)); }); });
(void)({ const Value t212362 = P15_88909; ({ const Value t212363[] = {Value((-13.6)), Value((y_88911 + 0.5)), Value(27.2), Value(0.28), f14702(listed({Value(92.0), Value(160.0), Value(164.0)}), K2_88904, T6_88907), Value(false)}; invoke(t212362, NM(476), SITE(133796), t212363, uint32_t(6)); }); });
(void)({ const Value t212364 = P15_88909; ({ const Value t212365[] = {TX(548), Value(0.0), Value((y_88911 + 0.16)), Value(0.9), ({ const Value t212366 = K2_88904; ({ const Value t212367[] = {({ const Value t212368 = K2_88904; ({ const Value t212369[] = {({ const Value t212370 = T6_88907; ({ const Value t212371[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t212370, NM(876), SITE(133797), t212371, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t212372[] = {get(L5_88914, NM(65), SITE(133798)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t212372, uint32_t(3)); })}; invoke(t212368, NM(556), SITE(133799), t212369, uint32_t(3)); }); })}; invoke(t212366, NM(555), SITE(133800), t212367, uint32_t(1)); }); })}; invoke(t212364, NM(39), SITE(133801), t212365, uint32_t(5)); }); });
(void)({ const Value t212373[] = {K2_88904, P15_88909, listed({listed({listed({Value((-13.6)), Value((y_88911 + 1.32))}), listed({Value(13.6), Value((y_88911 + 1.32))})})}), ({ Value t212375 = G.NEON3_3169; element(t212375, ({ Value t212374 = G.TUBES_3416; element(t212374, Jmod(num(get(i_88905, NM(492), SITE(133802))), 3.0)); })); }), Value(1.3)}; call(G.tube6_3176, undefined, t212373, uint32_t(5)); });
if (less(get(L5_88914, NM(65), SITE(133803)), Value(0.01), 1)) {
{
(void)({ const Value t212379 = ({ const Value t212376 = K2_88904; ({ const Value t212377[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t212378[] = {get(L5_88914, NM(65), SITE(133804)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t212378, uint32_t(3)); }))))}; invoke(t212376, NM(555), SITE(133805), t212377, uint32_t(2)); }); }); set(c2_88913, NM(27), t212379, SITE(133806)); t212379; });
{ double e_88917 = (-10.0);
for (; (e_88917 <= 10.0); (void)(e_88917 = (e_88917 + 4.0))) {
(void)({ const Value t212381 = c2_88913; ({ const Value t212382[] = {({ const Value t212383 = B14_88906; ({ const Value t212384[] = {Value(e_88917)}; invoke(t212383, NM(477), SITE(133807), t212384, uint32_t(1)); }); }), ({ const Value t212385 = B14_88906; ({ const Value t212386[] = {Value((y_88911 - 0.16))}; invoke(t212385, NM(560), SITE(133808), t212386, uint32_t(1)); }); }), Value((1.8 * num(get(B14_88906, NM(302), SITE(133809))))), Value(1.7)}; invoke(t212381, NM(46), SITE(133810), t212382, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// spongeboats 112938
Value w14810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89613 = c[0]; Value i_89614 = c[1]; Value T6_89615 = c[2]; 
Value F6_89616 = ({ const Value t214341[] = {K2_89613, i_89614, T6_89615}; call(G.float_3423, undefined, t214341, uint32_t(3)); }); Value P15_89617 = ({ const Value t214342[] = {K2_89613, ({ const Value t214343 = F6_89616; ({ const Value t214344[] = {Value(0.0)}; invoke(t214343, NM(477), SITE(134849), t214344, uint32_t(1)); }); }), ({ const Value t214345 = F6_89616; ({ const Value t214346[] = {Value(1.0)}; invoke(t214345, NM(560), SITE(134850), t214346, uint32_t(1)); }); }), get(F6_89616, NM(302), SITE(134851)), get(T6_89615, NM(49), SITE(134852))}; call(G.pen5_3174, undefined, t214342, uint32_t(5)); }); const Value t214347 = T6_89615; needObject(t214347); Value mat5_89618 = get(t214347, NM(559), SITE(134853)); Value r4_89619 = get(t214347, NM(61), SITE(134854));
(void)({ const Value t214348 = P15_89617; ({ const Value t214349[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t214350[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_89618, undefined, t214350, uint32_t(1)); })}; invoke(t214348, NM(476), SITE(134855), t214349, uint32_t(5)); }); });
(void)({ const Value t214351 = P15_89617; ({ const Value t214352[] = {({ const Value t214353[] = {P15_89617, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__3524, undefined, t214353, uint32_t(6)); }), ({ const Value t214354[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89618, undefined, t214354, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_89617, NM(302), SITE(134856))))))}; invoke(t214351, NM(210), SITE(134857), t214352, uint32_t(3)); }); });
{ double e_89620 = 0.0;
for (; (e_89620 < 3.0); (e_89620 = (e_89620 + 1.0))) {
{
Value z_89621 = add(get(i_89614, NM(493), SITE(134858)), Value(5.0)); double X_89622 = ({ double t214356 = (num(get(i_89614, NM(103), SITE(134859))) - 17.0); (t214356 + (e_89620 * 16.5)); }); Value Q6_89623 = ({ const Value t214357[] = {K2_89613, ({ const Value t214358 = K2_89613; ({ const Value t214359[] = {Value(X_89622), z_89621}; invoke(t214358, NM(592), SITE(134860), t214359, uint32_t(2)); }); }), ({ const Value t214360 = K2_89613; ({ const Value t214361[] = {Value((0.07 * std::sin(({ double t214362 = (num(get(K2_89613, NM(502), SITE(134861))) * 0.9); (t214362 + e_89620); })))), z_89621}; invoke(t214360, NM(593), SITE(134862), t214361, uint32_t(2)); }); }), Value(({ Value t214363 = get(K2_89613, NM(116), SITE(134863)); (num(t214363) / num(add(z_89621, get(K2_89613, NM(587), SITE(134864))))); })), get(T6_89615, NM(49), SITE(134865)), Value((truthy(double(i32(e_89620) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t214357, uint32_t(6)); }); Value blue2_89624 = ({ const Value t214364[] = {({ Value t214366 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t214366, Jmod(num(({ double t214365 = e_89620; add(Value(t214365), get(i_89614, NM(492), SITE(134866))); })), 3.0)); })}; call(mat5_89618, undefined, t214364, uint32_t(1)); });
(void)({ const Value t214367 = Q6_89623; ({ const Value t214368[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t214369[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89618, undefined, t214369, uint32_t(1)); })}; invoke(t214367, NM(747), SITE(134867), t214368, uint32_t(2)); }); });
(void)({ const Value t214370 = Q6_89623; ({ const Value t214371[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_89624, Value(false)}; invoke(t214370, NM(747), SITE(134868), t214371, uint32_t(3)); }); });
(void)({ const Value t214372 = Q6_89623; ({ const Value t214373[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t214374[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89618, undefined, t214374, uint32_t(1)); })}; invoke(t214372, NM(476), SITE(134869), t214373, uint32_t(5)); }); });
(void)({ const Value t214375 = Q6_89623; ({ const Value t214376[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_89624}; invoke(t214375, NM(476), SITE(134870), t214376, uint32_t(5)); }); });
(void)({ const Value t214377 = Q6_89623; ({ const Value t214378[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t214379[] = {K2_89613, Value(0.3)}; call(G.glass2_3492, undefined, t214379, uint32_t(2)); })}; invoke(t214377, NM(476), SITE(134871), t214378, uint32_t(5)); }); });
(void)({ const Value t214380 = Q6_89623; ({ const Value t214381[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t214382[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_89618, undefined, t214382, uint32_t(1)); }), Value(1.7)}; invoke(t214380, NM(210), SITE(134872), t214381, uint32_t(3)); }); });
(void)({ const Value t214383 = Q6_89623; ({ const Value t214384[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t214385[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89618, undefined, t214385, uint32_t(1)); }), Value(0.9)}; invoke(t214383, NM(210), SITE(134873), t214384, uint32_t(3)); }); });
{ double k_89625 = 0.0;
for (; (k_89625 < 9.0); (k_89625 = (k_89625 + 1.0))) {
(void)({ const Value t214387 = Q6_89623; ({ const Value t214388[] = {({ const Value t214389[] = {Value(double(i32(num(({ Value t214390 = get(i_89614, NM(492), SITE(134874)); add(t214390, Value(k_89625)); }))) & i32(1023.0))), Value(((-4.2) + (k_89625 * 0.66))), Value((5.3 + (k_89625 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t214389, uint32_t(7)); }), ({ const Value t214391[] = {(truthy(double(i32(k_89625) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_89618, undefined, t214391, uint32_t(1)); }), Value(false)}; invoke(t214387, NM(562), SITE(134875), t214388, uint32_t(3)); }); });
} }
}
} }
{ double e_89626 = 0.0;
for (; (e_89626 < 10.0); (e_89626 = (e_89626 + 1.0))) {
(void)({ const Value t214393 = P15_89617; ({ const Value t214394[] = {({ const Value t214395[] = {Value(e_89626), Value((18.0 + (Jmod(e_89626, 4.0) * 1.0))), Value((1.4 + (double(i32(e_89626) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t214395, uint32_t(7)); }), ({ const Value t214396[] = {(truthy(double(i32(e_89626) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_89618, undefined, t214396, uint32_t(1)); })}; invoke(t214393, NM(562), SITE(134876), t214394, uint32_t(2)); }); });
} }
if (truthy(({ const Value t214397[] = {K2_89613}; call(G.day13_3489, undefined, t214397, uint32_t(1)); }))) {
{
(void)({ const Value t214398[] = {K2_89613, P15_89617, Value(16.0), Value(1.1), ({ const Value t214399[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_89618, undefined, t214399, uint32_t(1)); }), ({ const Value t214400[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89618, undefined, t214400, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t214398, uint32_t(7)); });
(void)({ const Value t214401[] = {K2_89613, P15_89617, Value((-22.0)), Value(1.1), ({ const Value t214402[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_89618, undefined, t214402, uint32_t(1)); }), ({ const Value t214403[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89618, undefined, t214403, uint32_t(1)); }), Value(1.0)}; call(G.body_3494, undefined, t214401, uint32_t(7)); });
}
}
(void)({ const Value t214404[] = {K2_89613, P15_89617, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t214404, uint32_t(6)); });
return undefined;
}
// birdwatchers 113436
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89962 = c[0]; Value q2_89963 = c[1]; Value T6_89964 = c[2]; 
{ double e_89967 = 0.0;
for (; (e_89967 < 4.0); (e_89967 = (e_89967 + 1.0))) {
(void)({ const Value t215505 = K2_89962; ({ const Value t215506[] = {({ Value t215507 = get(q2_89963, NM(103), SITE(135453)); add(t215507, Value((e_89967 * 1.3))); }), ({ Value t215508 = get(q2_89963, NM(493), SITE(135454)); add(t215508, Value((double(i32(e_89967) & i32(1.0)) * 0.5))); }), ({ Obj* t215509 = object(6); copyInto(t215509, ({ const Value t215510 = K2_89962; ({ const Value t215511[] = {({ Value t215512 = get(q2_89963, NM(495), SITE(135455)); add(t215512, Value(e_89967)); })}; invoke(t215510, NM(631), SITE(135456), t215511, uint32_t(1)); }); })); t215509->put(NM(370), Value(1.0)); t215509->put(NM(297), Value(1.0)); t215509->put(NM(469), ({ Value t215513 = listed({TX(12600), TX(11723), TX(12602)}); element(t215513, Jmod(e_89967, 3.0)); })); t215509->put(NM(84), ((e_89967 < 3.0) ? TX(1075) : ({ 0.0; undefined; }))); t215509->put(NM(258), TX(1050)); Value{t215509}; })}; invoke(t215505, NM(505), SITE(135457), t215506, uint32_t(3)); }); });
} }
Value P15_89965 = ({ const Value t215514[] = {K2_89962, T6_89964}; call(G.S02_3526, undefined, t215514, uint32_t(2)); }); Value f3_89966 = get(T6_89964, NM(204), SITE(135458));
(void)({ const Value t215515 = P15_89965; ({ const Value t215516[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t215517[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_89966, undefined, t215517, uint32_t(1)); }), Value(1.3)}; invoke(t215515, NM(210), SITE(135459), t215516, uint32_t(3)); }); });
(void)({ const Value t215518 = P15_89965; ({ const Value t215519[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t215520[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_89966, undefined, t215520, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_89965, NM(302), SITE(135460))))))}; invoke(t215518, NM(210), SITE(135461), t215519, uint32_t(3)); }); });
return undefined;
}
// paddleboards 113461
Value w14860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89982 = c[0]; Value q2_89983 = c[1]; Value T6_89984 = c[2]; 
Value f3_89985 = get(T6_89984, NM(204), SITE(135479));
{ double e_89986 = 0.0;
for (; (e_89986 < 3.0); (e_89986 = (e_89986 + 1.0))) {
{
Value z_89987 = ({ Value t215558 = get(q2_89983, NM(493), SITE(135480)); add(t215558, Value((e_89986 * 9.0))); }); Value X_89988 = ({ Value t215564 = ({ Value t215563 = get(q2_89983, NM(103), SITE(135481)); add(t215563, element(({ const Value t215559[] = {({ Value t215562 = get(K2_89982, NM(502), SITE(135482)); add(t215562, Value((num(({ const Value t215560 = T6_89984; ({ const Value t215561[] = {Value(e_89986)}; invoke(t215560, NM(61), SITE(135483), t215561, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3453, undefined, t215559, uint32_t(3)); }), 0.0)); }); add(t215564, Value((e_89986 * 5.0))); }); Value dir_89989 = element(({ const Value t215565[] = {({ Value t215568 = get(K2_89982, NM(502), SITE(135484)); add(t215568, Value((num(({ const Value t215566 = T6_89984; ({ const Value t215567[] = {Value(e_89986)}; invoke(t215566, NM(61), SITE(135485), t215567, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3453, undefined, t215565, uint32_t(3)); }), 1.0);
if (less(({ const Value t215569 = get(K2_89982, NM(104), SITE(135486)); ({ const Value t215570[] = {X_89988, z_89987}; invoke(t215569, NM(81), SITE(135487), t215570, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_89990 = ({ const Value t215571[] = {K2_89982, ({ const Value t215572 = K2_89982; ({ const Value t215573[] = {X_89988, z_89987}; invoke(t215572, NM(592), SITE(135488), t215573, uint32_t(2)); }); }), ({ const Value t215574 = K2_89982; ({ const Value t215575[] = {Value(0.0), z_89987}; invoke(t215574, NM(593), SITE(135489), t215575, uint32_t(2)); }); }), Value(({ Value t215576 = get(K2_89982, NM(116), SITE(135490)); (num(t215576) / num(add(z_89987, get(K2_89982, NM(587), SITE(135491))))); })), get(T6_89984, NM(190), SITE(135492)), dir_89989}; call(G.pen5_3174, undefined, t215571, uint32_t(6)); }); double s2_89991 = std::sin(({ double t215577 = (num(get(K2_89982, NM(502), SITE(135493))) * 1.6); (t215577 + e_89986); })); Value sk_89992 = ({ const Value t215578[] = {({ Value t215579 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t215579, e_89986); })}; call(f3_89985, undefined, t215578, uint32_t(1)); });
(void)({ const Value t215580 = P15_89990; ({ const Value t215581[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t215582[] = {({ Value t215583 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t215583, e_89986); })}; call(f3_89985, undefined, t215582, uint32_t(1)); })}; invoke(t215580, NM(747), SITE(135494), t215581, uint32_t(2)); }); });
(void)({ const Value t215584 = P15_89990; ({ const Value t215585[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_89992, Value(Jmax(1.3, (0.14 * num(get(P15_89990, NM(302), SITE(135495))))))}; invoke(t215584, NM(210), SITE(135496), t215585, uint32_t(3)); }); });
(void)({ const Value t215586 = P15_89990; ({ const Value t215587[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t215588[] = {({ Value t215590 = G.SHADE_3417; element(t215590, Jmod(double(i32(num(({ Value t215589 = get(q2_89983, NM(495), SITE(135497)); add(t215589, Value(e_89986)); }))) & i32(1023.0)), 6.0)); })}; call(f3_89985, undefined, t215588, uint32_t(1)); }), Value(false)}; invoke(t215586, NM(476), SITE(135498), t215587, uint32_t(6)); }); });
(void)({ const Value t215591 = P15_89990; ({ const Value t215592[] = {Value(0.02), Value(1.72), Value(0.14), sk_89992, Value(false)}; invoke(t215591, NM(349), SITE(135499), t215592, uint32_t(5)); }); });
(void)({ const Value t215593 = P15_89990; ({ const Value t215594[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_89991))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_89991))), Value((-0.1))})})}), ({ const Value t215595[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_89985, undefined, t215595, uint32_t(1)); }), Value(1.1)}; invoke(t215593, NM(210), SITE(135500), t215594, uint32_t(3)); }); });
(void)({ const Value t215596 = P15_89990; ({ const Value t215597[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_89992, Value(1.3)}; invoke(t215596, NM(210), SITE(135501), t215597, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 114933
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90387 = c[0]; Value n3_90388 = c[1]; Value z_90389 = c[2]; Value l_90390 = restArgs(c, 3); 
(void)({ const Value t216491 = G.more6_3531; ({ Arr* t216492 = array(4); t216492->push(K2_90387); t216492->push(n3_90388); t216492->push(z_90389); spread(t216492, l_90390); const Value t216492r = invoke(t216491, NM(159), SITE(136056), t216492->a, uint32_t(t216492->n)); keep(t216492); t216492r; }); });
if (truthy(({ const Value t216495 = get(({ Value t216493 = get(K2_90387, NM(646), SITE(136057)); element(t216493, get(K2_90387, NM(647), SITE(136058))); }), NM(3330), SITE(136059)); truthy(t216495) ? t216495 : get(({ Value t216494 = get(K2_90387, NM(646), SITE(136060)); element(t216494, get(K2_90387, NM(649), SITE(136061))); }), NM(3330), SITE(136062)); }))) {
(void)({ const Value t216496[] = {K2_90387, z_90389}; call(G.back3_3547, undefined, t216496, uint32_t(2)); });
}
return undefined;
}
// column 115706
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90736 = c[0]; Value w_90737 = c[1]; Value h4_90738 = c[2]; Value sd_90739 = c[3]; 
Value l_90741 = Value(array()); double n3_90742 = 26.0;
{ double i_90745 = 0.0;
for (; (i_90745 <= n3_90742); (i_90745 = (i_90745 + 1.0))) {
(void)({ const Value t217071 = l_90741; ({ const Value t217072[] = {listed({Value((-f15065((i_90745 / n3_90742), w_90737))), Value(((num(h4_90738) * i_90745) / n3_90742))})}; invoke(t217071, NM(2), SITE(136428), t217072, uint32_t(1)); }); });
} }
{ double i_90746 = n3_90742;
for (; (i_90746 >= 0.0); (i_90746 = (i_90746 - 1.0))) {
(void)({ const Value t217074 = l_90741; ({ const Value t217075[] = {listed({Value(f15065((i_90746 / n3_90742), w_90737)), Value(((num(h4_90738) * i_90746) / n3_90742))})}; invoke(t217074, NM(2), SITE(136429), t217075, uint32_t(1)); }); });
} }
(void)({ const Value t217076 = B14_90736; ({ const Value t217077[] = {l_90741, ({ Value t217078 = G.STONE3_3631; element(t217078, Jmod(num(sd_90739), 5.0)); })}; invoke(t217076, NM(562), SITE(136430), t217077, uint32_t(2)); }); });
Value c2_90743 = get(B14_90736, NM(186), SITE(136431));
(void)({ const Value t217079 = c2_90743; invoke(t217079, NM(35), SITE(136432), nullptr, uint32_t(0)); });
(void)({ const Value t217080 = B14_90736; ({ const Value t217081[] = {l_90741}; invoke(t217080, NM(314), SITE(136433), t217081, uint32_t(1)); }); });
(void)({ const Value t217082 = c2_90743; invoke(t217082, NM(277), SITE(136434), nullptr, uint32_t(0)); });
(void)({ const Value t217083 = c2_90743; invoke(t217083, NM(121), SITE(136435), nullptr, uint32_t(0)); });
(void)({ const Value t217084 = B14_90736; ({ const Value t217085[] = {Value((-num(w_90737))), w_90737, Value(6.0), Value((num(h4_90738) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_90739, Value(0.62)}; invoke(t217084, NM(1730), SITE(136436), t217085, uint32_t(10)); }); });
{ double y_90747 = 30.0;
for (; less(Value(y_90747), h4_90738, 0); (void)(y_90747 = (y_90747 + 34.0))) {
{
(void)({ const Value t217087 = B14_90736; ({ const Value t217088[] = {Value((-num(w_90737))), Value(y_90747), Value((2.0 * num(w_90737))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t217087, NM(476), SITE(136437), t217088, uint32_t(6)); }); });
(void)({ const Value t217089 = B14_90736; ({ const Value t217090[] = {Value((-num(w_90737))), Value((y_90747 + 0.3)), Value((2.0 * num(w_90737))), Value(3.0), add(sd_90739, Value(y_90747))}; invoke(t217089, NM(97), SITE(136438), t217090, uint32_t(5)); }); });
if (truthy(get(B14_90736, NM(126), SITE(136439)))) {
(void)({ const Value t217091 = B14_90736; ({ const Value t217092[] = {Value(0.0), Value((y_90747 + 3.0)), Value((num(w_90737) * 0.8)), G.WARM21_3624, Value(0.3)}; invoke(t217091, NM(524), SITE(136440), t217092, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217093 = B14_90736; ({ const Value t217094[] = {Value(((-num(w_90737)) * 0.7)), Value(0.0), Value((num(w_90737) * 1.4)), h4_90738, Value(0.5)}; invoke(t217093, NM(15), SITE(136441), t217094, uint32_t(5)); }); });
(void)({ const Value t217095 = c2_90743; invoke(t217095, NM(40), SITE(136442), nullptr, uint32_t(0)); });
(void)({ const Value t217096 = B14_90736; ({ const Value t217097[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_90738, ({ const Value t217098 = B14_90736; ({ const Value t217099[] = {G.COOL2_3625, Value(0.5), Value(0.16)}; invoke(t217098, NM(220), SITE(136443), t217099, uint32_t(3)); }); }), Value(0.0)}; invoke(t217096, NM(476), SITE(136444), t217097, uint32_t(6)); }); });
return undefined;
}
// function 115887
Value w15081(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90868 = c.fn->held_()[0];  Value k_90870 = c[0]; Value i_90871 = c[1]; 
return listed({({ const Value t217331[] = {get(w_90868, NM(492), SITE(136528)), Value(7900.0), i_90871}; call(G.hash_268, undefined, t217331, uint32_t(3)); }), k_90870});
}
// function 118093
Value w15235(const Call& c) { (void)c;   const Value K2_91454 = c.fn->held_()[0];  Value h4_91456 = c[0]; 
return Value((({ Value t218635 = get(K2_91454, NM(498), SITE(137297)); less(t218635, add(get(h4_91456, NM(60), SITE(137298)), Value(14.0)), 1); }) && ({ Value t218636 = get(K2_91454, NM(499), SITE(137299)); less(t218636, Value((num(get(h4_91456, NM(129), SITE(137300))) - 14.0)), 0); })));
}
// function 119540
Value w15303(const Call& c) { (void)c;   const Value l_91685 = c.fn->held_()[0]; Box* i_91686 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_91687 = c[0]; Value j_91688 = c[1]; 
return ({ const Value t219129 = l_91685; ({ const Value t219130[] = {({ Obj* t219131 = object(3); copyInto(t219131, w_91687); t219131->put(NM(221), glue({TX(13641), i_91686->v, TX(254), j_91688})); t219131->put(NM(193), Value(function(w15304, "paint", 1, {w_91687}, 2))); Value{t219131}; })}; invoke(t219129, NM(2), SITE(137546), t219130, uint32_t(1)); }); });
}
// function 120500
Value w15379(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92167 = c.fn->held_()[0];  Value v_92168 = c[0]; 
return ({ const Value t220566 = K2_92167; ({ const Value t220567[] = {({ const Value t220568 = K2_92167; ({ const Value t220569[] = {({ const Value t220570 = get(K2_92167, NM(207), SITE(138399)); ({ const Value t220571[] = {({ const Value t220572[] = {v_92168}; call(G.hx6_3845, undefined, t220572, uint32_t(1)); })}; invoke(t220570, NM(193), SITE(138400), t220571, uint32_t(1)); }); }), get(get(K2_92167, NM(207), SITE(138401)), NM(104), SITE(138402)), Value((0.22 * num(get(get(K2_92167, NM(207), SITE(138403)), NM(65), SITE(138404)))))}; invoke(t220568, NM(556), SITE(138405), t220569, uint32_t(3)); }); })}; invoke(t220566, NM(555), SITE(138406), t220567, uint32_t(1)); }); });
}
// newyear 121766
Value w15482(const Call& c) { (void)c;     Value d_92674 = c[0]; 
return Value((less(d_92674, Value(361.0), 1) || less(d_92674, Value(8.0), 0)));
}
// X 121990
double f15518(double u_92905, double b_92899, Value s2_92898) { 
return ((b_92899 * std::sin((u_92905 * 2.6))) + (0.08 * std::sin(num(add(Value((u_92905 * 7.0)), s2_92898)))));
}
// footbridge 125183
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93776 = c[0]; Value i_93777 = c[1]; Value T6_93778 = c[2]; 
Value P15_93779 = ({ const Value t223913[] = {K2_93776, T6_93778}; call(G.at10_4012, undefined, t223913, uint32_t(2)); }); Value q2_93780 = get(T6_93778, NM(559), SITE(140150)); double w_93781 = 46.0;
Value deck4_93783 = Value(array()); Value top3_93784 = Value(array()); Value l_93785 = Value(array());
{ double e_93787 = 0.0;
for (; (e_93787 <= 16.0); (e_93787 = (e_93787 + 1.0))) {
{
double u_93788 = (e_93787 / 16.0);
(void)({ const Value t223915 = deck4_93783; ({ const Value t223916[] = {listed({Value(((-w_93781) + ((2.0 * w_93781) * u_93788))), Value(f15668(u_93788, K2_93776))})}; invoke(t223915, NM(2), SITE(140151), t223916, uint32_t(1)); }); });
(void)({ const Value t223917 = top3_93784; ({ const Value t223918[] = {listed({Value(((-w_93781) + ((2.0 * w_93781) * u_93788))), Value((22.0 - (11.4 * std::sin((u_93788 * M_PI)))))})}; invoke(t223917, NM(2), SITE(140152), t223918, uint32_t(1)); }); });
(void)({ const Value t223919 = l_93785; ({ const Value t223920[] = {listed({element(deck4_93783, e_93787), element(top3_93784, e_93787)})}; invoke(t223919, NM(2), SITE(140153), t223920, uint32_t(1)); }); });
}
} }
for (Walk t223921(listed({Value((-w_93781)), Value(w_93781)})); t223921.next();) { Value a2_93789 = t223921.now();
{
(void)({ const Value t223922 = P15_93779; ({ const Value t223923[] = {Value((num(a2_93789) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t223924[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_93780, undefined, t223924, uint32_t(1)); })}; invoke(t223922, NM(476), SITE(140154), t223923, uint32_t(5)); }); });
(void)({ const Value t223925 = P15_93779; ({ const Value t223926[] = {listed({listed({Value((num(a2_93789) - ((14.0 * Jsign(num(a2_93789))) * (-1.0)))), Value((-8.0))}), listed({add(a2_93789, Value(((14.0 * Jsign(num(a2_93789))) * (-0.2)))), Value(13.0)}), listed({add(a2_93789, Value((Jsign(num(a2_93789)) * 26.0))), Value(18.0)}), listed({add(a2_93789, Value((Jsign(num(a2_93789)) * 30.0))), Value((-8.0))})}), ({ const Value t223927[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_93780, undefined, t223927, uint32_t(1)); })}; invoke(t223925, NM(562), SITE(140155), t223926, uint32_t(2)); }); });
(void)({ const Value t223928[] = {K2_93776, P15_93779, add(a2_93789, Value((Jsign(num(a2_93789)) * 12.0))), Value(13.0), TX(2477), Value(1.0), null, Value(12.0)}; call(G.grow2_3945, undefined, t223928, uint32_t(8)); });
(void)({ const Value t223929[] = {K2_93776, P15_93779, add(a2_93789, Value((Jsign(num(a2_93789)) * 20.0))), Value(17.0), TX(2387), Value(2.0), null, Value(14.0)}; call(G.grow2_3945, undefined, t223929, uint32_t(8)); });
}
}
(void)({ const Value t223930 = P15_93779; ({ const Value t223931[] = {l_93785, get(T6_93778, NM(49), SITE(140156)), Value(0.7)}; invoke(t223930, NM(210), SITE(140157), t223931, uint32_t(3)); }); });
(void)({ const Value t223932 = P15_93779; ({ const Value t223933[] = {listed({top3_93784}), ({ const Value t223934[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_93780, undefined, t223934, uint32_t(1)); }), Value(1.4)}; invoke(t223932, NM(210), SITE(140158), t223933, uint32_t(3)); }); });
(void)({ const Value t223935 = P15_93779; ({ const Value t223936[] = {listed({deck4_93783}), ({ const Value t223937[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_93780, undefined, t223937, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_93779, NM(302), SITE(140159))))))}; invoke(t223935, NM(210), SITE(140160), t223936, uint32_t(3)); }); });
if (less(get(get(K2_93776, NM(207), SITE(140161)), NM(576), SITE(140162)), Value(0.3), 1)) {
{ double e_93790 = 0.0;
for (; (e_93790 < 2.0); (e_93790 = (e_93790 + 1.0))) {
{
double u_93791 = Jmod(num(({ double t223942 = ({ double t223939 = (num(get(K2_93776, NM(502), SITE(140163))) * 0.012); (t223939 + (e_93790 * 0.37)); }); add(Value(t223942), ({ const Value t223940 = T6_93778; ({ const Value t223941[] = {Value(3.0)}; invoke(t223940, NM(61), SITE(140164), t223941, uint32_t(1)); }); })); })), 1.0); double x_93792 = ((-w_93781) + ((2.0 * w_93781) * u_93791)); Value k_93793 = ({ const Value t223943 = K2_93776; ({ const Value t223944[] = {({ Value t223945 = get(i_93777, NM(492), SITE(140165)); add(t223945, Value(e_93790)); })}; invoke(t223943, NM(631), SITE(140166), t223944, uint32_t(1)); }); }); double a2_93794 = Jmin(Jmin(1.0, (u_93791 * 12.0)), ((1.0 - u_93791) * 12.0));
(void)({ const Value t223946 = P15_93779; ({ const Value t223947[] = {listed({listed({listed({Value(x_93792), Value((f15668(u_93791, K2_93776) + 0.4))}), listed({Value(x_93792), Value((f15668(u_93791, K2_93776) + 1.6))})})}), ({ const Value t223948 = K2_93776; ({ const Value t223949[] = {({ const Value t223950 = K2_93776; ({ const Value t223951[] = {get(k_93793, NM(460), SITE(140167))}; invoke(t223950, NM(1594), SITE(140168), t223951, uint32_t(1)); }); }), Value(a2_93794)}; invoke(t223948, NM(555), SITE(140169), t223949, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_93779, NM(302), SITE(140170))))))}; invoke(t223946, NM(210), SITE(140171), t223947, uint32_t(3)); }); });
(void)({ const Value t223952 = P15_93779; ({ const Value t223953[] = {Value(x_93792), Value((f15668(u_93791, K2_93776) + 1.9)), Value(0.2), ({ const Value t223954 = K2_93776; ({ const Value t223955[] = {({ const Value t223956 = K2_93776; ({ const Value t223957[] = {get(k_93793, NM(283), SITE(140172))}; invoke(t223956, NM(1594), SITE(140173), t223957, uint32_t(1)); }); }), Value(a2_93794)}; invoke(t223954, NM(555), SITE(140174), t223955, uint32_t(2)); }); }), Value(false)}; invoke(t223952, NM(349), SITE(140175), t223953, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// gassho 125643
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94100 = c[0]; Value i_94101 = c[1]; Value T6_94102 = c[2]; 
Value P15_94103 = ({ const Value t224983[] = {K2_94100, T6_94102}; call(G.at10_4012, undefined, t224983, uint32_t(2)); }); Value s2_94104 = get(i_94101, NM(492), SITE(140712));
for (Walk t224984(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t224984.next();) { const Value t224985 = listOf(t224984.now()); Value a2_94105 = element(t224985, 0.0); Value k_94106 = element(t224985, 1.0); Value e_94107 = element(t224985, 2.0);
(void)f3994(K2_94100, P15_94103, a2_94105, k_94106, add(s2_94104, e_94107));
}
(void)({ const Value t224986[] = {K2_94100, P15_94103, listed({listed({Value((-24.0)), Value(15.0), TX(2387)}), listed({Value(25.0), Value(17.0), TX(2387)}), listed({Value(9.0), Value(5.0), TX(2538)})}), s2_94104}; call(G.trees_4017, undefined, t224986, uint32_t(4)); });
return undefined;
}
// solid2 125791
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94217 = c[0]; Value X_94218 = c[1]; 
Value w_94219 = get(K2_94217, NM(500), SITE(140839)); Value R6_94220 = get(({ const Value t225277 = w_94219; ({ const Value t225278[] = {X_94218}; invoke(t225277, NM(81), SITE(140840), t225278, uint32_t(1)); }); }), NM(650), SITE(140841)); Value r4_94221 = element(get(get(w_94219, NM(104), SITE(140842)), NM(675), SITE(140843)), R6_94220);
if (truthy(({ const Value t225280 = ({ const bool t225279 = !truthy(r4_94221); t225279 ? Value(t225279) : get(r4_94221, NM(366), SITE(140844)); }); truthy(t225280) ? t225280 : Value(less(get(r4_94221, NM(685), SITE(140845)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_94222 = (truthy(get(r4_94221, NM(3370), SITE(140849))) ? Value(1.0) : ({ const Value t225281 = get(r4_94221, NM(3369), SITE(140846)); !t225281.none() ? t225281 : Value((truthy(get(r4_94221, NM(487), SITE(140848))) ? 0.22 : (truthy(get(r4_94221, NM(1109), SITE(140847))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t225282[] = {get(w_94219, NM(492), SITE(140850)), Value(4801.0), Value(std::floor(((num(X_94218) / G.G11_4041) / 7.0)))}; call(G.hash_268, undefined, t225282, uint32_t(3)); }), p_94222, 0));
}
// diamond 126076
Value w15742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94323 = c[0]; Value P15_94324 = c[1]; Value a2_94325 = c[2]; Value b_94326 = c[3]; Value r4_94327 = c[4]; Value draw5_94328 = c[5]; 
(void)({ const Value t225456 = P15_94324; ({ const Value t225457[] = {listed({listed({Value((num(a2_94325) - num(r4_94327))), b_94326}), listed({a2_94325, add(b_94326, r4_94327)}), listed({add(a2_94325, r4_94327), b_94326}), listed({a2_94325, Value((num(b_94326) - num(r4_94327)))})}), ({ const Value t225459 = ({ const Value t225458[] = {K2_94323}; call(G.near6_3171, undefined, t225458, uint32_t(1)); }); ({ const Value t225460[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t225459, undefined, t225460, uint32_t(1)); }); })}; invoke(t225456, NM(562), SITE(140944), t225457, uint32_t(2)); }); });
(void)({ Value t225462; t225462 = ({ const Value t225463 = draw5_94328; if (t225463.none()) goto L225461; call(t225463, undefined, nullptr, uint32_t(0)); }); L225461: t225462; });
return undefined;
}
// bump2 126095
Value w15746(const Call& c) { (void)c;     Value t_94346 = c[0]; Value m3_94347 = c[1]; Value w_94348 = c[2]; 
return Value(std::exp(({ double t225492 = (-Jpow((Jmod(((num(t_94346) - num(m3_94347)) + 36.0), 24.0) - 12.0), 2.0)); (t225492 / ((2.0 * num(w_94348)) * num(w_94348))); })));
}
// pumpAt 127219
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95094 = c[0]; Value i_95095 = c[1]; Value B14_95096 = c[2]; Value T6_95097 = c[3]; Value x_95098 = c[4]; Value on14_95099 = c[5]; Value at19_95100 = c[6]; 
Value P15_95101 = ({ const Value t227726[] = {K2_95094, ({ const Value t227727 = B14_95096; ({ const Value t227728[] = {x_95098}; invoke(t227727, NM(477), SITE(142234), t227728, uint32_t(1)); }); }), ({ const Value t227729 = B14_95096; ({ const Value t227730[] = {Value(0.0), x_95098}; invoke(t227729, NM(560), SITE(142235), t227730, uint32_t(2)); }); }), get(B14_95096, NM(302), SITE(142236)), get(T6_95097, NM(190), SITE(142237))}; call(G.pen6_3895, undefined, t227726, uint32_t(5)); }); double y_95102 = 4.86; double sw_95103 = (0.03 * std::sin(num(add(Value((num(get(K2_95094, NM(502), SITE(142238))) * 1.1)), x_95098)))); double low9_95104 = (truthy(at19_95100) ? 1.25 : 2.2);
(void)({ const Value t227731 = P15_95101; ({ const Value t227732[] = {Value((-1.1)), Value((y_95102 - 0.42)), Value(2.2), Value(0.46), ({ const Value t227733 = K2_95094; ({ const Value t227734[] = {({ const Value t227735 = K2_95094; ({ const Value t227736[] = {({ const Value t227737 = T6_95097; ({ const Value t227738[] = {get(T6_95097, NM(1079), SITE(142239))}; invoke(t227737, NM(876), SITE(142240), t227738, uint32_t(1)); }); }), get(T6_95097, NM(1079), SITE(142241)), Value((0.8 * num(({ const Value t227739[] = {K2_95094}; call(G.eve3_3904, undefined, t227739, uint32_t(1)); }))))}; invoke(t227735, NM(556), SITE(142242), t227736, uint32_t(3)); }); })}; invoke(t227733, NM(555), SITE(142243), t227734, uint32_t(1)); }); })}; invoke(t227731, NM(476), SITE(142244), t227732, uint32_t(5)); }); });
(void)({ const Value t227740 = G.HOSE_4079; ({ const Value t227741[] = {Value(function(w15864, "", 2, {at19_95100, Value(low9_95104), P15_95101, Value(y_95102), Value(sw_95103), K2_95094, T6_95097}, 2))}; invoke(t227740, NM(21), SITE(142245), t227741, uint32_t(1)); }); });
return undefined;
}
// atanh 128576
Value w15969(const Call& c) { (void)c;     Value x_95536 = c[0]; 
return Value((0.5 * std::log(({ Value t228578 = add(Value(1.0), x_95536); (num(t228578) / (1.0 - num(x_95536))); }))));
}
// unbow 128577
Value w15970(const Call& c) { Globals& G = *now_; (void)c;     Value p_95537 = c[0]; Value l_95538 = c[1]; 
Value k_95539 = (less(l_95538, Value(0.0), 0) ? get(p_95537, NM(1858), SITE(142715)) : get(p_95537, NM(1495), SITE(142716))); double r4_95540 = std::fabs(num(l_95538));
if ((!less(k_95539, Value(0.00002), 1) || (r4_95540 < 60.0))) {
return l_95538;
}
double R6_95541 = ((0.9 / num(k_95539)) - 60.0);
return Value((Jsign(num(l_95538)) * (60.0 + (R6_95541 * num(({ const Value t228579[] = {Value(Jmin(0.9995, ((r4_95540 - 60.0) / R6_95541)))}; call(G.atanh_4152, undefined, t228579, uint32_t(1)); }))))));
}
// pickOf4 130078
Value w16064(const Call& c) { (void)c;     Value l_95891 = c[0]; Value r4_95892 = c[1]; 
return element(({ const Value t229164 = l_95891; ({ const Value t229165[] = {Value(function(w16065, "", 1, {r4_95892}, 2))}; invoke(t229164, NM(208), SITE(143244), t229165, uint32_t(1)); }); }), 0.0);
}
// spot4 130327
Value w16076(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95927 = c[0]; Value out10_95928 = c[1]; Value X_95929 = c[2]; Value d_95930 = c[3]; Value side8_95931 = c[4]; 
Value p_95932 = ({ const Value t229189 = sc_95927; ({ const Value t229190[] = {X_95929, out10_95928}; invoke(t229189, NM(178), SITE(143255), t229190, uint32_t(2)); }); }); Value o_95933 = add((less(side8_95931, Value(0.0), 0) ? get(p_95932, NM(1784), SITE(143256)) : get(p_95932, NM(1785), SITE(143257))), d_95930); Value h4_95934 = ({ const Value t229191 = sc_95927; ({ const Value t229192[] = {p_95932, side8_95931, o_95933, X_95929}; invoke(t229191, NM(1264), SITE(143258), t229192, uint32_t(4)); }); }); Value v_95935 = ({ const Value t229193[] = {p_95932, Value((num(side8_95931) * num(o_95933)))}; call(G.lay3_4147, undefined, t229193, uint32_t(2)); });
return made(SHAPE(2243), {h4_95934, Value(function(w16077, "at", 2, {p_95932, v_95935, h4_95934, out10_95928}, 2)), ({ const Value t229194 = sc_95927; ({ const Value t229195[] = {p_95932, Value((num(side8_95931) * num(o_95933)))}; invoke(t229194, NM(1807), SITE(143259), t229195, uint32_t(2)); }); })});
}
// shrine 133089
Value w16277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97221 = c[0]; Value d_97222 = c[1]; Value t231099 = c[2]; if (t231099.undef()) t231099 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_97223 = t231099; 
(void)({ const Value t231100 = self; ({ const Value t231101[] = {X_97221, d_97222}; invoke(t231100, NM(81), SITE(144287), t231101, uint32_t(2)); }); });
double w_97224 = 2.2; Value t_97225 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t231102 = self; ({ const Value t231103[] = {Value(((num(X_97221) - w_97224) - 0.5)), add(add(X_97221, Value(w_97224)), Value(0.5)), Value(((num(d_97222) - w_97224) - 0.5)), add(add(d_97222, Value(w_97224)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t231104[] = {get(G.C2_4379, NM(3395), SITE(144288)), Value(0.92)}; call(G.dim10_4378, undefined, t231104, uint32_t(2)); })}; invoke(t231102, NM(476), SITE(144289), t231103, uint32_t(7)); }); });
(void)({ const Value t231105 = self; ({ const Value t231106[] = {Value((num(X_97221) - w_97224)), add(X_97221, Value(w_97224)), Value((num(d_97222) - w_97224)), add(d_97222, Value(w_97224)), Value(0.5), Value(3.0), c2_97223}; invoke(t231105, NM(476), SITE(144290), t231106, uint32_t(7)); }); });
(void)({ const Value t231107 = self; ({ const Value t231108[] = {Value((num(X_97221) - 0.6)), add(X_97221, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_97222) - w_97224) - 0.02)), t_97225}; invoke(t231107, NM(621), SITE(144291), t231108, uint32_t(6)); }); });
(void)({ const Value t231109 = self; ({ const Value t231110[] = {Value((num(X_97221) - 0.45)), add(X_97221, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_97222) - w_97224) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t231109, NM(621), SITE(144292), t231110, uint32_t(6)); }); });
(void)({ const Value t231111 = self; ({ const Value t231112[] = {Value(((num(X_97221) - w_97224) - 0.02)), Value((num(d_97222) - 0.6)), add(d_97222, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t231113[] = {t_97225, Value(0.85)}; call(G.dim10_4378, undefined, t231113, uint32_t(2)); })}; invoke(t231111, NM(271), SITE(144293), t231112, uint32_t(6)); }); });
(void)({ const Value t231114 = self; ({ const Value t231115[] = {Value(((num(X_97221) - w_97224) - 0.25)), add(add(X_97221, Value(w_97224)), Value(0.25)), Value(((num(d_97222) - w_97224) - 0.25)), add(add(d_97222, Value(w_97224)), Value(0.25)), Value(3.0), Value(3.25), t_97225}; invoke(t231114, NM(476), SITE(144294), t231115, uint32_t(7)); }); });
{ double i_97226 = 0.0;
for (; (i_97226 < 7.0); (i_97226 = (i_97226 + 1.0))) {
{
double u_97227 = (i_97226 / 7.0); double q2_97228 = ((w_97224 * 0.82) * (1.0 - Jpow(u_97227, 1.7))); double y_97229 = (3.25 + (i_97226 * 0.62));
(void)({ const Value t231117 = self; ({ const Value t231118[] = {Value((num(X_97221) - q2_97228)), add(X_97221, Value(q2_97228)), Value((num(d_97222) - q2_97228)), add(d_97222, Value(q2_97228)), Value(y_97229), Value((y_97229 + 0.54)), ({ const Value t231119[] = {c2_97223, Value((truthy(double(i32(i_97226) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim10_4378, undefined, t231119, uint32_t(2)); })}; invoke(t231117, NM(476), SITE(144295), t231118, uint32_t(7)); }); });
(void)({ const Value t231120 = self; ({ const Value t231121[] = {Value(((num(X_97221) - q2_97228) - 0.08)), add(add(X_97221, Value(q2_97228)), Value(0.08)), Value(((num(d_97222) - q2_97228) - 0.08)), add(add(d_97222, Value(q2_97228)), Value(0.08)), Value((y_97229 + 0.54)), Value((y_97229 + 0.62)), ({ const Value t231122[] = {t_97225, Value(0.96)}; call(G.dim10_4378, undefined, t231122, uint32_t(2)); })}; invoke(t231120, NM(476), SITE(144296), t231121, uint32_t(7)); }); });
}
} }
(void)({ const Value t231123 = self; ({ const Value t231124[] = {X_97221, Value(7.9), d_97222, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t231123, NM(261), SITE(144297), t231124, uint32_t(6)); }); });
(void)({ const Value t231125 = self; ({ const Value t231126[] = {X_97221, d_97222, Value(8.0), Value(10.0), Value(0.06), get(G.C2_4379, NM(53), SITE(144298))}; invoke(t231125, NM(725), SITE(144299), t231126, uint32_t(6)); }); });
(void)({ const Value t231127 = self; ({ const Value t231128[] = {listed({listed({X_97221, Value(9.2), d_97222}), listed({add(X_97221, Value(1.1)), Value(9.5), d_97222}), listed({add(X_97221, Value(1.1)), Value(9.5), d_97222}), listed({X_97221, Value(9.95), d_97222})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231127, NM(169), SITE(144300), t231128, uint32_t(2)); }); });
for (Walk t231129(listed({Value((-1.0)), Value(1.0)})); t231129.next();) { Value e_97230 = t231129.now();
(void)({ const Value t231130 = self; ({ const Value t231131[] = {Value((num(add(X_97221, Value((num(e_97230) * 1.5)))) - 0.16)), add(add(X_97221, Value((num(e_97230) * 1.5))), Value(0.16)), Value(((num(d_97222) - w_97224) - 1.9)), Value(((num(d_97222) - w_97224) - 1.6)), Value(0.0), Value(2.4), ({ const Value t231132[] = {c2_97223, Value(0.95)}; call(G.dim10_4378, undefined, t231132, uint32_t(2)); })}; invoke(t231130, NM(476), SITE(144301), t231131, uint32_t(7)); }); });
}
(void)({ const Value t231133 = self; ({ const Value t231134[] = {Value((num(X_97221) - 1.8)), add(X_97221, Value(1.8)), Value(((num(d_97222) - w_97224) - 1.95)), Value(((num(d_97222) - w_97224) - 1.55)), Value(2.4), Value(2.7), t_97225}; invoke(t231133, NM(476), SITE(144302), t231134, uint32_t(7)); }); });
return undefined;
}
// ladder 133223
Value w16286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97306 = c[0]; Value d_97307 = c[1]; Value h4_97308 = c[2]; Value t231326 = c[3]; if (t231326.undef()) t231326 = add(d_97307, Value(0.7)); Value D11_97309 = t231326; 
for (Walk t231327(listed({Value(0.0), Value(0.42)})); t231327.next();) { Value e_97310 = t231327.now();
(void)({ const Value t231328 = self; ({ const Value t231329[] = {add(X_97306, e_97310), Value(0.0), d_97307, add(add(X_97306, e_97310), Value(0.12)), h4_97308, D11_97309, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231328, NM(146), SITE(144386), t231329, uint32_t(8)); }); });
}
{ double i_97311 = 1.0;
for (; ({ double t231331 = i_97311; (t231331 < (num(h4_97308) / 0.32)); }); (i_97311 = (i_97311 + 1.0))) {
{
double u_97312 = ((i_97311 * 0.32) / num(h4_97308));
(void)({ const Value t231332 = self; ({ const Value t231333[] = {add(X_97306, Value((u_97312 * 0.12))), Value((i_97311 * 0.32)), Value((num(add(d_97307, Value(((num(D11_97309) - num(d_97307)) * u_97312)))) - 0.02)), add(add(X_97306, Value(0.42)), Value((u_97312 * 0.12))), Value((i_97311 * 0.32)), Value((num(add(d_97307, Value(((num(D11_97309) - num(d_97307)) * u_97312)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t231332, NM(146), SITE(144387), t231333, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 133513
Value w16325(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value lime_97467 = c.fn->held_()[1]; const Value bam_97468 = c.fn->held_()[2];  Value X_97556 = c[0]; Value i_97557 = c[1]; Value h4_97558 = c[2]; 
Value E2_97559 = add(X_97556, Value(4.2));
(void)({ double t231786 = (1.05 + (0.3 * num(call(h4_97558, undefined, nullptr, uint32_t(0))))); f16312(X_97556, 0.25, t231786, (0.24 * (num(({ const Value t231785[] = {Value(1.0)}; call(h4_97558, undefined, t231785, uint32_t(1)); })) - 0.5)), K2_97463, bam_97468); });
(void)({ double t231788 = (0.16 + (0.22 * num(({ const Value t231787[] = {Value(2.0)}; call(h4_97558, undefined, t231787, uint32_t(1)); })))); f16313(X_97556, E2_97559, 0.25, 0.92, 0.92, t231788, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K2_97463); });
{ double e_97560 = 1.0;
for (; (e_97560 < 6.0); (e_97560 = (e_97560 + 1.0))) {
if (less(({ const Value t231790[] = {Value(3.0), Value(e_97560)}; call(h4_97558, undefined, t231790, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_97561 = (e_97560 / 6.0); double y_97562 = (0.93 - (((4.0 * u_97561) * (1.0 - u_97561)) * 0.25));
(void)({ const Value t231791 = K2_97463; ({ const Value t231792[] = {listed({listed({add(X_97556, Value((4.2 * u_97561))), Value(y_97562), Value(0.24)}), listed({add(add(X_97556, Value((4.2 * u_97561))), Value(0.1)), Value(y_97562), Value(0.24)}), listed({add(add(X_97556, Value((4.2 * u_97561))), Value(0.08)), Value((y_97562 - 0.26)), Value(0.24)}), listed({add(add(X_97556, Value((4.2 * u_97561))), Value(0.03)), Value((y_97562 - 0.3)), Value(0.24)})}), ({ Value t231793 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_97467, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t231793, Jmod(num(add(i_97557, Value(e_97560))), 4.0)); })}; invoke(t231791, NM(169), SITE(144577), t231792, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 135005
Value w16396(const Call& c) { (void)c;   const Value s2_97941 = c.fn->held_()[0];  Value a2_97948 = c[0]; Value b_97949 = c[1]; 
return Value(({ double t233251 = std::fabs((num(get(a2_97948, NM(477), SITE(145366))) - num(s2_97941))); (t233251 - std::fabs((num(get(b_97949, NM(477), SITE(145367))) - num(s2_97941)))); }));
}
// stopNear 136177
Value f16537(Value s2_98597, Value stops2_98592) { 
return ({ const Value t234470 = stops2_98592; ({ const Value t234471[] = {Value(function(w16538, "", 1, {s2_98597}, 2))}; invoke(t234470, NM(73), SITE(146147), t234471, uint32_t(1)); }); });
}
Value w16537(const Call& c) { (void)c; const Value stops2_98592 = c.fn->held_()[0]; return Value(f16537(c[0], stops2_98592)); }
// function 136244
Value w16552(const Call& c) { (void)c;   const Value pt_98579 = c.fn->held_()[0]; const Value q2_98707 = c.fn->held_()[1]; const Value o_98696 = c.fn->held_()[2]; const double R6_98697 = num(c.fn->held_()[3]);  Value e_98708 = c[0]; Value u_98709 = c[1]; 
return ({ const Value t234517[] = {q2_98707, add(({ const Value t234518[] = {q2_98707}; call(o_98696, undefined, t234518, uint32_t(1)); }), e_98708), add(Value(R6_98697), u_98709)}; call(pt_98579, undefined, t234517, uint32_t(3)); });
}
// crane 136527
Value w16621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99091 = c[0]; Value h4_99092 = c[1]; Value Q6_99093 = c[2]; Value l_99094 = c[3]; const Value t235018 = c[4]; needObject(t235018); Value z_99095 = get(t235018, NM(493), SITE(146461)); Value H7_99096 = get(t235018, NM(542), SITE(146462)); Value a2_99097 = c[5]; Value b_99098 = c[6]; 
const Value t235019 = k_99091; needObject(t235019); Value L5_99099 = get(t235019, NM(207), SITE(146463)); Value F6_99100 = get(t235019, NM(586), SITE(146464)); Value pt_99101 = get(t235019, NM(3428), SITE(146465)); Value band7_99102 = get(t235019, NM(417), SITE(146466)); Value sc_99103 = get(t235019, NM(1245), SITE(146467)); Value o_99104 = Value(function(w16622, "o", 1, {Q6_99093, z_99095, self}, 2)); Value st6_99105 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at19_99106 = Value(function(w16623, "at19", 3, {pt_99101}, 2)); Value m3_99107 = ({ const Value t235020 = l_99094; ({ const Value t235021[] = {Value(function(w16624, "", 1, {h4_99092}, 2))}; invoke(t235020, NM(70), SITE(146468), t235021, uint32_t(1)); }); });
if (less(lengthOf(m3_99107, SITE(146469)), Value(2.0), 0)) {
return undefined;
}
double e_99108 = (less(H7_99096, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t235022[] = {m3_99107, Value(function(w16625, "", 1, {o_99104, Value(e_99108)}, 2)), Value((num(H7_99096) - e_99108)), Value(function(w16626, "", 1, {o_99104, Value(e_99108)}, 2)), add(H7_99096, Value(e_99108)), st6_99105, get(self, NM(3433), SITE(146470))}; call(band7_99102, undefined, t235022, uint32_t(7)); });
(void)({ const Value t235023[] = {m3_99107, Value(function(w16627, "", 1, {o_99104, Value(e_99108)}, 2)), Value((num(H7_99096) - e_99108)), Value(function(w16628, "", 1, {o_99104, Value(e_99108)}, 2)), add(H7_99096, Value(e_99108)), st6_99105, get(self, NM(3433), SITE(146471))}; call(band7_99102, undefined, t235023, uint32_t(7)); });
(void)({ const Value t235024[] = {m3_99107, Value(function(w16629, "", 1, {o_99104, Value(e_99108)}, 2)), Value((num(H7_99096) - e_99108)), Value(function(w16630, "", 1, {o_99104, Value(e_99108)}, 2)), Value((num(H7_99096) - e_99108)), ({ const Value t235025[] = {st6_99105, Value(0.5)}; call(G.dim12_4476, undefined, t235025, uint32_t(2)); }), get(self, NM(3433), SITE(146472))}; call(band7_99102, undefined, t235024, uint32_t(7)); });
{ double s2_99120 = (std::ceil((num(a2_99097) / 64.0)) * 64.0);
for (; less(Value(s2_99120), b_99098, 0); (void)(s2_99120 = (s2_99120 + 64.0))) {
if ((({ double t235027 = s2_99120; less(Value(t235027), add(get(h4_99092, NM(60), SITE(146473)), Value(26.0)), 1); }) && ({ double t235028 = s2_99120; (t235028 < (num(get(h4_99092, NM(129), SITE(146474))) - 26.0)); }))) {
(void)({ const Value t235029 = sc_99103; ({ const Value t235030[] = {L5_99099, ({ const Value t235031[] = {Value(s2_99120)}; call(F6_99100, undefined, t235031, uint32_t(1)); }), at19_99106, ({ const Value t235032[] = {({ const Value t235033[] = {Value(s2_99120)}; call(F6_99100, undefined, t235033, uint32_t(1)); })}; call(o_99104, undefined, t235032, uint32_t(1)); }), Value((e_99108 * 1.5)), H7_99096, Value((e_99108 * 1.5)), st6_99105, Value((-0.4)), get(self, NM(3433), SITE(146475))}; invoke(t235029, NM(1097), SITE(146476), t235030, uint32_t(10)); }); });
}
} }
{ double i_99121 = std::floor((num(a2_99097) / 230.0));
for (; less(Value(((i_99121 + 0.5) * 230.0)), b_99098, 0); (i_99121 = (i_99121 + 1.0))) {
{
double s2_99122 = ({ double t235036 = ((i_99121 + 0.5) * 230.0); (t235036 + (74.0 * std::sin((num(({ const Value t235035[] = {get(Q6_99093, NM(492), SITE(146477)), Value(7670.0), Value(double(i32(num(z_99095)) | i32(0.0))), Value(i_99121)}; call(G.hash_268, undefined, t235035, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_99122), a2_99097, 0) || less(Value(s2_99122), b_99098, 3)) || less(Value(s2_99122), add(get(h4_99092, NM(60), SITE(146478)), Value(30.0)), 0)) || (s2_99122 > (num(get(h4_99092, NM(129), SITE(146479))) - 30.0)))) {
continue;
}
Value p_99123 = ({ const Value t235037[] = {Value(s2_99122)}; call(F6_99100, undefined, t235037, uint32_t(1)); }); double dn_99124 = (num(H7_99096) * (0.35 + (0.3 * num(({ const Value t235038[] = {get(Q6_99093, NM(492), SITE(146480)), Value(7671.0), Value(i_99121)}; call(G.hash_268, undefined, t235038, uint32_t(3)); })))));
(void)({ const Value t235039 = sc_99103; ({ const Value t235040[] = {L5_99099, p_99123, at19_99106, ({ const Value t235041[] = {p_99123}; call(o_99104, undefined, t235041, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H7_99096) - 1.4)), get(self, NM(3433), SITE(146481))}; invoke(t235039, NM(1097), SITE(146482), t235040, uint32_t(10)); }); });
for (Walk t235042(listed({Value((-2.0)), Value(2.0)})); t235042.next();) { Value q2_99125 = t235042.now();
(void)({ const Value t235043 = sc_99103; ({ const Value t235044[] = {L5_99099, p_99123, at19_99106, add(({ const Value t235045[] = {p_99123}; call(o_99104, undefined, t235045, uint32_t(1)); }), q2_99125), Value(0.16), Value(dn_99124), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H7_99096) - 1.4) - dn_99124)), get(self, NM(3433), SITE(146483))}; invoke(t235043, NM(1097), SITE(146484), t235044, uint32_t(10)); }); });
}
(void)({ const Value t235046 = sc_99103; ({ const Value t235047[] = {L5_99099, p_99123, at19_99106, ({ const Value t235048[] = {p_99123}; call(o_99104, undefined, t235048, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t235049 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t235049, Jmod(std::fabs(i_99121), 3.0)); }), Value(((num(H7_99096) - 4.2) - dn_99124)), get(self, NM(3433), SITE(146485))}; invoke(t235046, NM(1097), SITE(146486), t235047, uint32_t(10)); }); });
}
} }
return undefined;
}
// ccw 137504
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value p_99726 = c[0]; 
return (less(({ const Value t235903[] = {p_99726}; call(G.area5_4497, undefined, t235903, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t235902 = ({ const Value t235901 = p_99726; invoke(t235901, NM(74), SITE(147262), nullptr, uint32_t(0)); }); invoke(t235902, NM(59), SITE(147263), nullptr, uint32_t(0)); }) : p_99726);
}
// function 140745
Value w16891(const Call& c) { Globals& G = *now_; (void)c;   const Value j_100130 = c.fn->held_()[0]; const Value d_100129 = c.fn->held_()[1];   
Value a2_100131 = j_100130; Value b_100132 = j_100130;
while (!truthy(({ const Value t236810 = G.NEARD_4694; ({ const Value t236811[] = {({ Value t236812 = G.DALED_4696; element(t236812, a2_100131); })}; invoke(t236810, NM(443), SITE(147893), t236811, uint32_t(1)); }); }))) {
(a2_100131 = Value((num(a2_100131) - 1.0)));
}
while (!truthy(({ const Value t236813 = G.NEARD_4694; ({ const Value t236814[] = {({ Value t236815 = G.DALED_4696; element(t236815, b_100132); })}; invoke(t236813, NM(443), SITE(147894), t236814, uint32_t(1)); }); }))) {
(b_100132 = Value((num(b_100132) + 1.0)));
}
return listed({a2_100131, b_100132, Value(({ double t236820 = (num(d_100129) - num(({ Value t236816 = G.DALED_4696; element(t236816, a2_100131); }))); (t236820 / ({ Value t236819 = ({ Value t236817 = G.DALED_4696; element(t236817, b_100132); }); (num(t236819) - num(({ Value t236818 = G.DALED_4696; element(t236818, a2_100131); }))); })); }))});
}
// constructor 140842
Value w16904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100172 = c[0]; Value world_100173 = c[1]; Value track3_100174 = c[2]; Value stamps_100175 = c[3]; Value s2_100176 = c[4]; 
(void)({ const Value t236930 = made(SHAPE(2309), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1726), t236930, SITE(147971)); t236930; });
(void)({ const Value t236931 = gl_100172; set(self, NM(522), t236931, SITE(147972)); t236931; });
(void)({ const Value t236932 = world_100173; set(self, NM(4), t236932, SITE(147973)); t236932; });
(void)({ const Value t236933 = track3_100174; set(self, NM(174), t236933, SITE(147974)); t236933; });
(void)({ const Value t236934 = stamps_100175; set(self, NM(268), t236934, SITE(147975)); t236934; });
(void)({ const Value t236935 = stamps_100175; ({ const Value t236936[] = {s2_100176, Value(function(w16905, "", 1, {stamps_100175}, 2))}; invoke(t236935, NM(1936), SITE(147976), t236936, uint32_t(2)); }); });
(void)({ const Value t236938 = ({ const Value t236937 = get(stamps_100175, NM(104), SITE(147977)); set(self, NM(3389), t236937, SITE(147978)); t236937; }); set(self, NM(104), t236938, SITE(147979)); t236938; });
(void)({ const Value t236939 = get(get(self, NM(104), SITE(147980)), NM(271), SITE(147981)); set(self, NM(271), t236939, SITE(147982)); t236939; });
(void)({ const Value t236941 = world_100173; Value t236940 = get(t236941, NM(588), SITE(147983)); if (!truthy(t236940)) { t236940 = get(self, NM(271), SITE(147985)); set(t236941, NM(588), t236940, SITE(147984)); } t236940; });
(void)({ const Value t236942 = get(world_100173, NM(629), SITE(147986)); set(self, NM(614), t236942, SITE(147987)); t236942; });
(void)({ const double t236943 = 9000000000.0; set(self, NM(440), Value(t236943), SITE(147988)); t236943; });
(void)({ const Value t236944 = construct(global(NM(679), SITE(147989)), nullptr, uint32_t(0)); set(self, NM(450), t236944, SITE(147990)); t236944; });
(void)({ const Value t236945 = construct(global(NM(679), SITE(147991)), nullptr, uint32_t(0)); set(self, NM(62), t236945, SITE(147992)); t236945; });
(void)({ const Value t236946 = construct(global(NM(679), SITE(147993)), nullptr, uint32_t(0)); set(self, NM(53), t236946, SITE(147994)); t236946; });
(void)({ const Value t236947 = Value(array()); set(self, NM(1911), t236947, SITE(147995)); t236947; });
(void)({ const double t236948 = 0.0; set(self, NM(613), Value(t236948), SITE(147996)); t236948; });
(void)({ const double t236949 = 0.0; set(self, NM(93), Value(t236949), SITE(147997)); t236949; });
(void)({ const Value t236950 = construct(global(NM(679), SITE(147998)), nullptr, uint32_t(0)); set(self, NM(721), t236950, SITE(147999)); t236950; });
(void)({ const Value t236953 = (truthy(({ const Value t236952 = get(world_100173, NM(482), SITE(148000)); truthy(t236952) ? t236952 : Value(equal(get(get(world_100173, NM(104), SITE(148001)), NM(80), SITE(148002)), TX(191))); })) ? null : ({ const Value t236951[] = {self}; construct(G.Rails_4327, t236951, uint32_t(1)); })); set(self, NM(342), t236953, SITE(148003)); t236953; });
(void)({ const Value t236957 = ({ const Value t236955 = stamps_100175; Value t236954 = get(t236955, NM(1049), SITE(148004)); if (!truthy(t236954)) { t236954 = ({ const Value t236956[] = {gl_100172, stamps_100175}; construct(G.Close2_4472, t236956, uint32_t(2)); }); set(t236955, NM(1049), t236954, SITE(148005)); } t236954; }); set(self, NM(1049), t236957, SITE(148006)); t236957; });
(void)({ const Value t236961 = ((equal(get(get(world_100173, NM(104), SITE(148009)), NM(80), SITE(148010)), TX(191)) && !truthy(get(world_100173, NM(482), SITE(148011)))) ? ({ const Value t236959 = stamps_100175; Value t236958 = get(t236959, NM(606), SITE(148007)); if (!truthy(t236958)) { t236958 = ({ const Value t236960[] = {gl_100172, world_100173, stamps_100175}; construct(G.Moon_4493, t236960, uint32_t(3)); }); set(t236959, NM(606), t236958, SITE(148008)); } t236958; }) : null); set(self, NM(606), t236961, SITE(148012)); t236961; });
if (truthy(({ const Value t236962 = get(world_100173, NM(482), SITE(148013)); truthy(t236962) ? t236962 : get(world_100173, NM(1932), SITE(148014)); }))) {
{
Value who3_100178 = ({ const Value t236967 = (truthy(get(world_100173, NM(482), SITE(148017))) ? ({ Value t236964; t236964 = ({ const Value t236965 = get(world_100173, NM(1902), SITE(148015)); if (t236965.none()) goto L236963; get(t236965, NM(505), SITE(148016)); }); L236963: t236964; }) : ({ const Value t236966[] = {world_100173}; call(G.folkOf_4648, undefined, t236966, uint32_t(1)); })); truthy(t236967) ? t236967 : null; });
if (truthy(({ const Value t236968 = get(stamps_100175, NM(3459), SITE(148018)); !truthy(t236968) ? t236968 : Value(!equal(get(stamps_100175, NM(3460), SITE(148019)), who3_100178)); }))) {
{
(void)({ const Value t236969 = gl_100172; ({ const Value t236970[] = {get(stamps_100175, NM(3459), SITE(148020))}; invoke(t236969, NM(1135), SITE(148021), t236970, uint32_t(1)); }); });
(void)({ const Value t236971 = null; set(stamps_100175, NM(3459), t236971, SITE(148022)); t236971; });
}
}
(void)({ const Value t236972 = who3_100178; set(stamps_100175, NM(3460), t236972, SITE(148023)); t236972; });
(void)({ const Value t236976 = ({ const Value t236974 = stamps_100175; Value t236973 = get(t236974, NM(3459), SITE(148024)); if (!truthy(t236973)) { t236973 = ({ const Value t236975 = Value(function(w16906, "", 0, {who3_100178, gl_100172}, 2)); call(t236975, undefined, nullptr, uint32_t(0)); }); set(t236974, NM(3459), t236973, SITE(148025)); } t236973; }); set(self, NM(3459), t236976, SITE(148026)); t236976; });
}
}
return self;
}
// function 141762
Value w17032(const Call& c) { (void)c;   const Value sh4_100952 = c.fn->held_()[0];  Value v_100955 = c[0]; 
return Value((num(v_100955) * num(sh4_100952)));
}
// function 142475
Value w17168(const Call& c) { Globals& G = *now_; (void)c;   Box* X_101676 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_101685 = c[0]; 
return Value(({ double t239980 = std::fabs(({ Value t239979 = get(e_101685, NM(103), SITE(150583)); (num(t239979) - num(X_101676->v)); })); less(Value(t239980), add(get(G.STOP_1480, NM(123), SITE(150584)), Value(40.0)), 0); }));
}
// pt 142883
Value w17213(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_101969 = c.fn->held_()[0];  Value X_101991 = c[0]; Value o_101992 = c[1]; Value h4_101993 = c[2]; 
Value p_101994 = ({ const Value t240751 = self; ({ const Value t240752[] = {X_101991, out10_101969}; invoke(t240751, NM(178), SITE(151603), t240752, uint32_t(2)); }); }); Value l_101995 = ({ const Value t240753[] = {p_101994, o_101992}; call(G.lay3_4147, undefined, t240753, uint32_t(2)); });
return listed({({ Value t240754 = get(p_101994, NM(7), SITE(151604)); add(t240754, element(l_101995, 0.0)); }), Value((num(h4_101993) - num(get(out10_101969, NM(8), SITE(151605))))), ({ Value t240755 = get(p_101994, NM(493), SITE(151606)); add(t240755, element(l_101995, 1.0)); })});
}
// function 146175
Value w17500(const Call& c) { (void)c;   const Value f3_103259 = c.fn->held_()[0]; const Value r4_103260 = c.fn->held_()[1];  Value i_103289 = c[0]; 
return Value((num(({ Value t243720 = element(f3_103259, i_103289); add(t243720, element(r4_103260, i_103289)); })) / 2.0));
}
// step 147325
Value w17576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103833 = c[0]; 
(void)({ const Value t245086 = self; const Value t245088 = get(t245086, NM(502), SITE(155452)); const Value t245089 = add(t245088, dt_103833); set(t245086, NM(502), t245089, SITE(155453)); t245089; });
return undefined;
}
// sure 147672
Value w17589(const Call& c) { Globals& G = *now_; (void)c;     Value o_103892 = c[0]; Value f3_103893 = c[1]; 
{ try {
return call(f3_103893, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t245216) { (void)t245216; Value e_103894 = t245216.v;
Value k_103895 = glue({get(o_103892, NM(152), SITE(155519))});
if (!truthy(({ const Value t245217 = G.told_4902; ({ const Value t245218[] = {k_103895}; invoke(t245217, NM(84), SITE(155520), t245218, uint32_t(1)); }); }))) {
{
(void)({ const Value t245219 = G.told_4902; ({ const Value t245220[] = {k_103895}; invoke(t245219, NM(307), SITE(155521), t245220, uint32_t(1)); }); });
(void)({ const Value t245221 = global(NM(2498), SITE(155522)); ({ const Value t245222[] = {TX(13979), k_103895, get(e_103894, NM(2817), SITE(155523))}; invoke(t245221, NM(32), SITE(155524), t245222, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 147867
Value w17610(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104018 = c.fn->held_()[0]; const Value H7_104007 = c.fn->held_()[1];   
return ({ const Value t245741[] = {o_104018, H7_104007}; call(G.stands2_4901, undefined, t245741, uint32_t(2)); });
}
// function 147930
Value w17617(const Call& c) { (void)c;     Value l2_104086 = c[0]; 
return Value(equal(get(l2_104086, NM(83), SITE(156203)), TX(143)));
}
// sure 148790
Value w17688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_104331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_104456 = c[0]; Value f3_104457 = c[1]; 
{ try {
return call(f3_104457, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t246651) { (void)t246651; Value e_104458 = t246651.v;
Value T6_104459 = ({ const Value t246653 = _Ahead_104331->v; Value t246652 = get(t246653, NM(2236), SITE(156759)); if (!truthy(t246652)) { t246652 = construct(global(NM(679), SITE(156761)), nullptr, uint32_t(0)); set(t246653, NM(2236), t246652, SITE(156760)); } t246652; }); Value k_104460 = ({ Value t246654 = add(name_104456, TX(2953)); add(t246654, get(e_104458, NM(2817), SITE(156762))); }); Value n3_104461 = ({ const Value t246657 = ({ const Value t246655 = T6_104459; ({ const Value t246656[] = {k_104460}; invoke(t246655, NM(75), SITE(156763), t246656, uint32_t(1)); }); }); truthy(t246657) ? t246657 : Value(0.0); });
(void)({ const Value t246658 = T6_104459; ({ const Value t246659[] = {k_104460, add(n3_104461, Value(1.0))}; invoke(t246658, NM(76), SITE(156764), t246659, uint32_t(2)); }); });
if (!truthy(n3_104461)) {
(void)({ const Value t246660 = global(NM(2498), SITE(156765)); ({ const Value t246661[] = {TX(2903), k_104460, ({ const Value t246667 = ({ const Value t246665 = ({ const Value t246663 = ({ const Value t246662 = get(e_104458, NM(1612), SITE(156766)); truthy(t246662) ? t246662 : TX(2); }); ({ const Value t246664[] = {TX(2063)}; invoke(t246663, NM(20), SITE(156767), t246664, uint32_t(1)); }); }); ({ const Value t246666[] = {Value(1.0), Value(4.0)}; invoke(t246665, NM(74), SITE(156768), t246666, uint32_t(2)); }); }); ({ const Value t246668[] = {TX(67)}; invoke(t246667, NM(17), SITE(156769), t246668, uint32_t(1)); }); })}; invoke(t246660, NM(32), SITE(156770), t246661, uint32_t(3)); }); });
}
return null;
} }
}
// tone 149201
Value w17730(const Call& c) { (void)c;     Value q2_104645 = c[0]; 
return q2_104645;
}
// function 149210
Value w17734(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104662 = c.fn->held_()[0];  Value v_104663 = c[0]; Value k_104664 = c[1]; 
return ({ const Value t247631[] = {Value((num(v_104663) / Jmax(0.04, num(element(get(i_104662, NM(66), SITE(157702)), k_104664))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247631, uint32_t(3)); });
}
// reds_ 149616
Value w17771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104994 = c[0]; 
Value at19_104995 = ({ const Value t248384 = self; Value t248383 = get(t248384, NM(3692), SITE(158394)); if (!truthy(t248383)) { t248383 = ({ const Value t248385[] = {Value(12.0)}; construct(global(NM(205), SITE(158396)), t248385, uint32_t(1)); }); set(t248384, NM(3692), t248383, SITE(158395)); } t248383; }); double on14_104996 = (0.55 * num(({ const Value t248386[] = {get(L5_104994, NM(65), SITE(158397)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t248386, uint32_t(3)); }))); Value O2_104997 = get(self, NM(1186), SITE(158398));
(void)({ const Value t248387 = at19_104995; ({ const Value t248388[] = {Value(0.0)}; invoke(t248387, NM(204), SITE(158399), t248388, uint32_t(1)); }); });
if ((on14_104996 < 0.01)) {
return at19_104995;
}
double n3_104998 = 0.0;
for (Walk t248389(({ Arr* t248390 = array(2); t248390->push(({ const bool t248391 = !truthy(get(self, NM(3614), SITE(158400))); !t248391 ? Value(t248391) : get(O2_104997, NM(1062), SITE(158401)); })); spread(t248390, get(O2_104997, NM(117), SITE(158402))); Value{t248390}; })); t248389.next();) { Value q2_104999 = t248389.now();
{
if ((n3_104998 > 2.0)) {
break;
}
if (truthy(({ const Value t248395 = ({ const Value t248394 = ({ const Value t248393 = ({ const bool t248392 = !truthy(q2_104999); t248392 ? Value(t248392) : get(q2_104999, NM(126), SITE(158403)); }); truthy(t248393) ? t248393 : Value(!(truthy(get(q2_104999, NM(171), SITE(158407))) ? less(get(get(q2_104999, NM(171), SITE(158404)), NM(392), SITE(158405)), Value(0.3), 1) : less(get(q2_104999, NM(392), SITE(158406)), Value(0.05), 1))); }); truthy(t248394) ? t248394 : Value(less(get(q2_104999, NM(550), SITE(158408)), Value(60.0), 1)); }); truthy(t248395) ? t248395 : Value(less(get(q2_104999, NM(550), SITE(158409)), Value((-12.0)), 0)); }))) {
continue;
}
double z_105000 = ((num(get(get(q2_104999, NM(124), SITE(158410)), NM(85), SITE(158411))) / 2.0) + 0.2);
(void)({ const Value t248396 = at19_104995; ({ const Value t248397[] = {listed({Value(({ double t248399 = ({ Value t248398 = get(q2_104999, NM(7), SITE(158412)); (num(t248398) - (std::sin(num(get(q2_104999, NM(60), SITE(158413)))) * z_105000)); }); (t248399 - num(element(get(self, NM(287), SITE(158414)), 0.0))); })), Value(({ Value t248400 = add(get(q2_104999, NM(8), SITE(158415)), Value(0.75)); (num(t248400) - num(element(get(self, NM(287), SITE(158416)), 1.0))); })), Value(({ Value t248402 = ({ Value t248401 = get(q2_104999, NM(493), SITE(158417)); add(t248401, Value((std::cos(num(get(q2_104999, NM(60), SITE(158418)))) * z_105000))); }); (num(t248402) - num(element(get(self, NM(287), SITE(158419)), 2.0))); })), Value(on14_104996)}), Value((({ const double t248403 = n3_104998; n3_104998 = (t248403 + 1.0); t248403; }) * 4.0))}; invoke(t248396, NM(76), SITE(158420), t248397, uint32_t(2)); }); });
}
}
return at19_104995;
}
// heads 151387
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value o_105926 = c[0]; 
return ({ const Value t250374[] = {o_105926, Value(G.STAND2_5034), Value((-2.0)), Value((-4.0)), TX(60), TX(60)}; call(G.pose3_5050, undefined, t250374, uint32_t(6)); });
}
// clap 151416
Value w17925(const Call& c) { Globals& G = *now_; (void)c;     Value o_105937 = c[0]; Value u_105938 = c[1]; 
(void)({ const Value t250399[] = {o_105937, Value(G.STAND2_5034), Value((-2.0)), Value((-6.0)), TX(14028), TX(14028)}; call(G.pose3_5050, undefined, t250399, uint32_t(6)); });
double s2_105939 = (std::fabs(std::sin(((num(u_105938) * G.TAU63_5010) * 1.9))) * 0.1);
(void)({ const Value t250400 = o_105937; const Value t250401 = Value(10.0); const Value t250402 = element(t250400, t250401); const Value t250403 = add(t250402, Value(s2_105939)); put(t250400, t250401, t250403); t250403; });
(void)({ const Value t250404 = o_105937; const Value t250405 = Value(12.0); const Value t250406 = element(t250404, t250405); const double t250407 = (num(t250406) - s2_105939); put(t250404, t250405, Value(t250407)); t250407; });
return undefined;
}
// clip 151627
Value w17941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105991 = c[0]; Value u_105992 = c[1]; 
Value K2_105993 = get(p_105991, NM(112), SITE(160175)); Value n3_105994 = lengthOf(K2_105993, SITE(160176));
double i_105995 = 0.0;
while ((({ double t250652 = i_105995; (t250652 < (num(n3_105994) - 2.0)); }) && less(get(element(K2_105993, (i_105995 + 1.0)), NM(174), SITE(160177)), u_105992, 2))) {
(i_105995 = (i_105995 + 1.0));
}
Value a2_105996 = element(K2_105993, i_105995); Value b_105997 = element(K2_105993, (i_105995 + 1.0)); double h4_105998 = ({ Value t250653 = get(b_105997, NM(174), SITE(160178)); (num(t250653) - num(get(a2_105996, NM(174), SITE(160179)))); }); Value f3_105999 = ({ const Value t250654[] = {Value(((num(u_105992) - num(get(a2_105996, NM(174), SITE(160180)))) / h4_105998))}; call(G.clamp19_5015, undefined, t250654, uint32_t(1)); }); Value z_106000 = element(K2_105993, (i_105995 - 1.0)); Value e_106001 = element(K2_105993, (i_105995 + 2.0)); double f22_106002 = (num(f3_105999) * num(f3_105999)); double f32_106003 = (f22_106002 * num(f3_105999));
{ double j_106004 = 0.0;
for (; (j_106004 < 15.0); (j_106004 = (j_106004 + 1.0))) {
{
Value v0_106005 = ({ Value t250656 = get(a2_105996, NM(296), SITE(160181)); element(t250656, j_106004); }); Value v1_106006 = ({ Value t250657 = get(b_105997, NM(296), SITE(160182)); element(t250657, j_106004); }); double d_106007 = ((num(v1_106006) - num(v0_106005)) / h4_105998);
double m0_106008 = 0.0; double m1_106009 = 0.0;
if (truthy(z_106000)) {
{
double q2_106011 = ({ double t250660 = (num(v0_106005) - num(({ Value t250658 = get(z_106000, NM(296), SITE(160183)); element(t250658, j_106004); }))); (t250660 / ({ Value t250659 = get(a2_105996, NM(174), SITE(160184)); (num(t250659) - num(get(z_106000, NM(174), SITE(160185)))); })); });
if (((q2_106011 * d_106007) > 0.0)) {
(void)(m0_106008 = (((2.0 * q2_106011) * d_106007) / (q2_106011 + d_106007)));
}
}
}
if (truthy(e_106001)) {
{
double q2_106012 = ({ double t250663 = (num(({ Value t250661 = get(e_106001, NM(296), SITE(160186)); element(t250661, j_106004); })) - num(v1_106006)); (t250663 / ({ Value t250662 = get(e_106001, NM(174), SITE(160187)); (num(t250662) - num(get(b_105997, NM(174), SITE(160188)))); })); });
if (((q2_106012 * d_106007) > 0.0)) {
(void)(m1_106009 = (((2.0 * q2_106012) * d_106007) / (q2_106012 + d_106007)));
}
}
}
double v_106010 = ({ double t250667 = ({ double t250666 = ({ double t250665 = ((((2.0 * f32_106003) - (3.0 * f22_106002)) + 1.0) * num(v0_106005)); (t250665 + ({ double t250664 = (num(add(Value((f32_106003 - (2.0 * f22_106002))), f3_105999)) * h4_105998); (t250664 * m0_106008); })); }); (t250666 + (((3.0 * f22_106002) - (2.0 * f32_106003)) * num(v1_106006))); }); (t250667 + (((f32_106003 - f22_106002) * h4_105998) * m1_106009)); });
if (({ double t250668 = j_106004; (t250668 < G.N6_5047); })) {
(void)({ Value t250670 = get(self, NM(126), SITE(160189)); ({ const double t250669 = v_106010; put(t250670, Value(j_106004), Value(t250669)); t250669; }); });
} else {
if ((j_106004 == 13.0)) {
(void)({ const Value t250671 = add(get(p_105991, NM(7), SITE(160190)), Value(v_106010)); set(self, NM(7), t250671, SITE(160191)); t250671; });
} else {
(void)({ const double t250672 = v_106010; set(self, NM(169), Value(t250672), SITE(160192)); t250672; });
}
}
}
} }
(void)({ Value t250674 = get(self, NM(126), SITE(160193)); ({ const double t250673 = 0.0; put(t250674, Value(G.N6_5047), Value(t250673)); t250673; }); });
if (truthy(get(p_105991, NM(177), SITE(160194)))) {
(void)({ const Value t250675 = get(self, NM(103), SITE(160195)); ({ const Value t250676[] = {get(self, NM(126), SITE(160196))}; invoke(t250675, NM(76), SITE(160197), t250676, uint32_t(1)); }); });
} else {
(void)({ const Value t250677 = self; ({ const Value t250678[] = {Value((num(u_105992) / 0.25))}; invoke(t250677, NM(684), SITE(160198), t250678, uint32_t(1)); }); });
}
(void)({ const Value t250679 = (less(f3_105999, Value(0.5), 0) ? get(a2_105996, NM(1963), SITE(160199)) : get(b_105997, NM(1963), SITE(160200))); set(self, NM(1963), t250679, SITE(160201)); t250679; });
return undefined;
}
// X 155381
double f18197(Value m3_107830, double P15_107823, Value FIN_107818, Value end2_107817, double W9_107824) { Globals& G = *now_; 
return (P15_107823 + ((less(m3_107830, FIN_107818, 2) ? (num(({ const Value t256360[] = {Value((num(m3_107830) / num(FIN_107818)))}; call(G.clamp22_5111, undefined, t256360, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t256361[] = {Value(({ double t256362 = (num(m3_107830) - num(FIN_107818)); (t256362 / (num(end2_107817) - num(FIN_107818))); }))}; call(G.clamp22_5111, undefined, t256361, uint32_t(1)); })) * 0.2))) * W9_107824));
}
// add 155696
Value w18242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_107931 = c[0]; 
double id_107932 = ({ const Value t256593 = G.D8_5145; const double t256595 = num(get(t256593, NM(113), SITE(165660))); const double t256596 = (t256595 + 1.0); set(t256593, NM(113), Value(t256596), SITE(165661)); t256595; }); Value from4_107933 = ({ const Value t256597[] = {get(G.D8_5145, NM(219), SITE(165662))}; call(G.pre_5141, undefined, t256597, uint32_t(1)); }); Value n3_107934 = ({ const Value t256602 = ({ const Value t256600 = ({ const Value t256599 = ({ const Value t256598 = name_107931; truthy(t256598) ? t256598 : TX(2); }); invoke(t256599, NM(328), SITE(165663), nullptr, uint32_t(0)); }); ({ const Value t256601[] = {Value(0.0), Value(18.0)}; invoke(t256600, NM(74), SITE(165664), t256601, uint32_t(2)); }); }); truthy(t256602) ? t256602 : glue({TX(14130), Value((id_107932 + 1.0))}); });
for (Walk t256603(G.TAKE_5144); t256603.next();) { Value k_107935 = t256603.now();
{
Value v_107936 = ({ const Value t256604 = global(NM(3862), SITE(165665)); ({ const Value t256605[] = {add(from4_107933, k_107935)}; invoke(t256604, NM(3863), SITE(165666), t256605, uint32_t(1)); }); });
if (!looseEqual(v_107936, null)) {
(void)({ const Value t256606 = global(NM(3862), SITE(165667)); ({ const Value t256607[] = {add(({ const Value t256608[] = {Value(id_107932)}; call(G.pre_5141, undefined, t256608, uint32_t(1)); }), k_107935), v_107936}; invoke(t256606, NM(3865), SITE(165668), t256607, uint32_t(2)); }); });
}
}
}
(void)({ const Value t256609 = get(G.D8_5145, NM(100), SITE(165669)); ({ const Value t256610[] = {made(SHAPE(2520), {Value(id_107932), n3_107934, ({ const Value t256611 = global(NM(768), SITE(165670)); invoke(t256611, NM(219), SITE(165671), nullptr, uint32_t(0)); })})}; invoke(t256609, NM(2), SITE(165672), t256610, uint32_t(1)); }); });
(void)({ const double t256612 = id_107932; set(G.D8_5145, NM(219), Value(t256612), SITE(165673)); t256612; });
(void)({ const Value t256613 = self; invoke(t256613, NM(35), SITE(165674), nullptr, uint32_t(0)); });
return Value(id_107932);
}
// swipe 155878
Value w18260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_107967 = box(null); Box* x02_107968 = box(Value(0.0)); Box* y02_107969 = box(Value(0.0)); Box* dx_107970 = box(Value(0.0)); Box* vx_107971 = box(Value(0.0)); Box* last4_107972 = box(Value(0.0)); Box* on14_107973 = box(Value(false)); Box* W9_107974 = box(Value(1.0)); Box* way4_107975 = box(Value(0.0)); Box* land2_107976 = box(null);
Value at19_107977 = Value(function(w18261, "at19", 0, {self}, 2)); Value side8_107978 = Value(object());
Value beside8_107979 = Value(function(w18262, "beside8", 1, {self}, 2));
Value show4_107980 = Value(function(w18263, "show4", 1, {side8_107978, at19_107977, beside8_107979, self}, 2));

Value settle5_107983 = Value(function(w18266, "settle5", 0, {Value(reinterpret_cast<uint64_t>(land2_107976), 0)}, 2));
Value end2_107984 = Value(function(w18267, "end2", 1, {Value(reinterpret_cast<uint64_t>(id_107967), 0), Value(reinterpret_cast<uint64_t>(on14_107973), 0), Value(reinterpret_cast<uint64_t>(way4_107975), 0), Value(reinterpret_cast<uint64_t>(dx_107970), 0), Value(reinterpret_cast<uint64_t>(W9_107974), 0), Value(reinterpret_cast<uint64_t>(vx_107971), 0), beside8_107979, settle5_107983, Value(reinterpret_cast<uint64_t>(land2_107976), 0), at19_107977, side8_107978, self}, 2));
(void)({ const Value t256741 = get(self, NM(476), SITE(165824)); ({ const Value t256742[] = {TX(5108), Value(function(w18269, "", 1, {Value(reinterpret_cast<uint64_t>(id_107967), 0), settle5_107983, Value(reinterpret_cast<uint64_t>(x02_107968), 0), Value(reinterpret_cast<uint64_t>(y02_107969), 0), Value(reinterpret_cast<uint64_t>(way4_107975), 0), Value(reinterpret_cast<uint64_t>(vx_107971), 0), Value(reinterpret_cast<uint64_t>(dx_107970), 0), Value(reinterpret_cast<uint64_t>(on14_107973), 0), Value(reinterpret_cast<uint64_t>(last4_107972), 0), at19_107977, Value(reinterpret_cast<uint64_t>(W9_107974), 0), Value(reinterpret_cast<uint64_t>(land2_107976), 0)}, 2))}; invoke(t256741, NM(2561), SITE(165825), t256742, uint32_t(2)); }); });
(void)({ const Value t256743[] = {TX(5109), Value(function(w18270, "", 1, {Value(reinterpret_cast<uint64_t>(id_107967), 0), Value(reinterpret_cast<uint64_t>(x02_107968), 0), Value(reinterpret_cast<uint64_t>(on14_107973), 0), Value(reinterpret_cast<uint64_t>(y02_107969), 0), at19_107977, Value(reinterpret_cast<uint64_t>(last4_107972), 0), Value(reinterpret_cast<uint64_t>(dx_107970), 0), Value(reinterpret_cast<uint64_t>(vx_107971), 0), Value(reinterpret_cast<uint64_t>(W9_107974), 0), Value(reinterpret_cast<uint64_t>(way4_107975), 0), show4_107980}, 2))}; call(global(NM(2561), SITE(165826)), undefined, t256743, uint32_t(2)); });
(void)({ const Value t256744[] = {TX(5110), Value(function(w18271, "", 1, {Value(reinterpret_cast<uint64_t>(id_107967), 0), Value(reinterpret_cast<uint64_t>(last4_107972), 0), Value(reinterpret_cast<uint64_t>(vx_107971), 0), end2_107984}, 2))}; call(global(NM(2561), SITE(165827)), undefined, t256744, uint32_t(2)); });
(void)({ const Value t256745[] = {TX(5111), Value(function(w18272, "", 1, {Value(reinterpret_cast<uint64_t>(id_107967), 0), end2_107984}, 2))}; call(global(NM(2561), SITE(165828)), undefined, t256745, uint32_t(2)); });
return undefined;
}
// raceFuel 157045
Value w18366(const Call& c) { (void)c;     const Value t257814 = c[0]; needObject(t257814); Value t257815 = get(t257814, NM(2002), SITE(166882)); if (t257815.undef()) t257815 = Value(150.0); Value kw_108303 = t257815; Value t257816 = get(t257814, NM(2011), SITE(166883)); if (t257816.undef()) t257816 = Value(220.0); Value vmax_108304 = t257816; Value t257817 = get(t257814, NM(130), SITE(166884)); if (t257817.undef()) t257817 = Value(60.0); Value max13_108305 = t257817; Value metres_108306 = c[1]; 
return Value(Jmin(num(max13_108305), std::ceil((({ double t257818 = (0.215 * num(max13_108305)); (t257818 + ((((num(metres_108306) / 1000.0) * num(kw_108303)) * 0.32) / num(vmax_108304))); }) + 0.5))));
}
// them 157947
Value w18440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108740 = c[0]; Value slot_108741 = c[1]; 
Value i_108742 = get(n3_108740, NM(2027), SITE(167865)); Value k_108743 = ({ const Value t258880[] = {i_108742}; call(G.bodyOf_127, undefined, t258880, uint32_t(1)); }); double no_108744 = (truthy(get(n3_108740, NM(3935), SITE(167866))) ? 1.0 : 0.0);
return made(SHAPE(2542), {Value(no_108744), get(n3_108740, NM(2029), SITE(167867)), ({ const Value t258881 = get(self, NM(60), SITE(167868)); ({ const Value t258882[] = {i_108742}; invoke(t258881, NM(3936), SITE(167869), t258882, uint32_t(1)); }); }), k_108743, ({ const Value t258883[] = {({ const Value t258890 = ({ const double t258889 = num(({ const Value t258884 = n3_108740; ({ const Value t258885[] = {TX(14282)}; invoke(t258884, NM(2028), SITE(167870), t258885, uint32_t(1)); }); })); truthy(t258889) ? Value(t258889) : ({ Value t258887; t258887 = ({ const Value t258888 = f5444(k_108743); if (t258888.none()) goto L258886; get(t258888, NM(2010), SITE(167871)); }); L258886: t258887; }); }); truthy(t258890) ? t258890 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t258883, uint32_t(3)); }), ({ const Value t258891[] = {Value(({ const double t258894 = num(({ const Value t258892 = n3_108740; ({ const Value t258893[] = {TX(14283)}; invoke(t258892, NM(2028), SITE(167872), t258893, uint32_t(1)); }); })); truthy(t258894) ? t258894 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t258891, uint32_t(3)); }), ({ const Value t258895[] = {k_108743, ({ const Value t258896 = n3_108740; ({ const Value t258897[] = {TX(2590)}; invoke(t258896, NM(2028), SITE(167873), t258897, uint32_t(1)); }); })}; call(G.coatOf_5180, undefined, t258895, uint32_t(2)); }), slot_108741});
}
// function 159440
Value w18600(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_109235 = c.fn->held_()[0]; const Value m3_109234 = c.fn->held_()[1];  Value buf2_109237 = c[0]; 
(void)({ const bool t260936 = false; set(b_109235, NM(1069), Value(t260936), SITE(170056)); t260936; });
if (truthy(({ const Value t260941 = ({ const Value t260939 = ({ const bool t260937 = !truthy(buf2_109237); t260937 ? Value(t260937) : get(b_109235, NM(2360), SITE(170057)); }); truthy(t260939) ? t260939 : Value(!truthy(({ const Value t260938 = self; invoke(t260938, NM(4029), SITE(170058), nullptr, uint32_t(0)); }))); }); truthy(t260941) ? t260941 : Value(({ Value t260940 = get(self, NM(2205), SITE(170059)); !equal(t260940, get(get(self, NM(140), SITE(170060)), NM(2205), SITE(170061))); })); }))) {
{
(void)({ const bool t260942 = true; set(b_109235, NM(2360), Value(t260942), SITE(170062)); t260942; });
return undefined;
}
}
Value c2_109238 = get(self, NM(2205), SITE(170063)); Value s2_109239 = ({ const Value t260943 = c2_109238; invoke(t260943, NM(4048), SITE(170064), nullptr, uint32_t(0)); }); Value g_109240 = ({ const Value t260944 = c2_109238; invoke(t260944, NM(4043), SITE(170065), nullptr, uint32_t(0)); });
(void)({ const Value t260945 = buf2_109237; set(s2_109239, NM(1781), t260945, SITE(170066)); t260945; });
(void)({ const bool t260946 = true; set(s2_109239, NM(1144), Value(t260946), SITE(170067)); t260946; });
(void)({ const Value t260947 = element(get(m3_109234, NM(1144), SITE(170068)), 0.0); set(s2_109239, NM(4057), t260947, SITE(170069)); t260947; });
(void)({ const Value t260948 = element(get(m3_109234, NM(1144), SITE(170070)), 1.0); set(s2_109239, NM(4058), t260948, SITE(170071)); t260948; });
(void)({ const double t260949 = 0.0; set(get(g_109240, NM(870), SITE(170072)), NM(114), Value(t260949), SITE(170073)); t260949; });
(void)({ const Value t260950 = s2_109239; ({ const Value t260951[] = {g_109240}; invoke(t260950, NM(4035), SITE(170074), t260951, uint32_t(1)); }); });
(void)({ const Value t260952 = g_109240; ({ const Value t260953[] = {(equal(get(buf2_109237, NM(4054), SITE(170077)), Value(1.0)) ? get(self, NM(62), SITE(170075)) : get(self, NM(158), SITE(170076)))}; invoke(t260952, NM(4035), SITE(170078), t260953, uint32_t(1)); }); });
(void)({ const Value t260954 = Value(function(w18601, "", 0, {g_109240, s2_109239}, 2)); set(s2_109239, NM(4055), t260954, SITE(170079)); t260954; });
(void)({ const Value t260955 = s2_109239; ({ const Value t260956[] = {Value(0.0), ({ Value t260960 = element(get(m3_109234, NM(1144), SITE(170080)), 0.0); add(t260960, Value(({ Value t260959 = ({ const Value t260957 = self; invoke(t260957, NM(1383), SITE(170081), nullptr, uint32_t(0)); }); (num(t260959) * ({ Value t260958 = element(get(m3_109234, NM(1144), SITE(170082)), 1.0); (num(t260958) - num(element(get(m3_109234, NM(1144), SITE(170083)), 0.0))); })); }))); })}; invoke(t260955, NM(1139), SITE(170084), t260956, uint32_t(2)); }); });
(void)({ const Value t260961 = s2_109239; set(b_109235, NM(1061), t260961, SITE(170085)); t260961; });
(void)({ const Value t260962 = g_109240; set(b_109235, NM(870), t260962, SITE(170086)); t260962; });
return undefined;
}
// function 159559
Value w18619(const Call& c) { (void)c;     Value e_109288 = c[0]; 
return Value(({ double t261160 = ({ double t261159 = ({ Value t261156 = ({ const Value t261152 = e_109288; ({ const Value t261153[] = {TX(2054)}; invoke(t261152, NM(81), SITE(170240), t261153, uint32_t(1)); }); }); (num(t261156) * num(({ const Value t261154 = e_109288; ({ const Value t261155[] = {Value((-1.0)), Value(4.0)}; invoke(t261154, NM(651), SITE(170241), t261155, uint32_t(2)); }); }))); }); (t261159 * (0.15 + (0.6 * num(({ const Value t261157 = e_109288; ({ const Value t261158[] = {Value(25.0), Value(150.0)}; invoke(t261157, NM(678), SITE(170242), t261158, uint32_t(2)); }); }))))); }); (t261160 * double(less(get(e_109288, NM(140), SITE(170243)), Value(1900.0), 0))); }));
}
// function 159691
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value e_109411 = c[0]; 
return Value((({ Value t262049 = ({ Value t262047 = ({ const Value t262043 = e_109411; ({ const Value t262044[] = {Value(700.0)}; invoke(t262043, NM(450), SITE(170669), t262044, uint32_t(1)); }); }); add(t262047, Value((0.4 * num(({ const Value t262045 = e_109411; ({ const Value t262046[] = {TX(492)}; invoke(t262045, NM(81), SITE(170670), t262046, uint32_t(1)); }); }))))); }); (num(t262049) * num(({ const Value t262048[] = {e_109411, Value(1.4), Value(3.0)}; call(G.airy_5331, undefined, t262048, uint32_t(3)); }))); }) * 0.5));
}
// function 159732
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value e_109450 = c[0]; 
return Value(({ double t262398 = ({ Value t262396 = ({ Value t262394 = ({ Value t262392 = ({ const Value t262389[] = {e_109450, TX(2107)}; call(G.at16_5326, undefined, t262389, uint32_t(2)); }); add(t262392, ({ const Value t262390 = e_109450; ({ const Value t262391[] = {TX(12757), Value(5000.0)}; invoke(t262390, NM(2416), SITE(170821), t262391, uint32_t(2)); }); })); }); add(t262394, Value((equal(get(e_109450, NM(104), SITE(170822)), TX(49)) ? (0.4 * num(({ const Value t262393[] = {e_109450, TX(11666), TX(13074)}; call(G.at16_5326, undefined, t262393, uint32_t(3)); }))) : 0.0))); }); (num(t262396) * num(({ const Value t262395[] = {e_109450}; call(G.week_5328, undefined, t262395, uint32_t(1)); }))); }); (t262398 * num(({ const Value t262397[] = {e_109450, Value(11.0), Value(15.5)}; call(G.hours_5327, undefined, t262397, uint32_t(3)); }))); }));
}
// function 159780
Value w18819(const Call& c) { (void)c;     Value e_109491 = c[0]; 
return Value(1.0);
}
// function 159910
Value w18897(const Call& c) { (void)c;     Value e_109574 = c[0]; 
return Value((({ double t263027 = ({ Value t263024 = ({ const Value t263020 = e_109574; ({ const Value t263021[] = {TX(24), TX(628), TX(2100), TX(2054)}; invoke(t263020, NM(81), SITE(171141), t263021, uint32_t(4)); }); }); (num(t263024) * num(add(({ const Value t263022 = e_109574; ({ const Value t263023[] = {Value((-6.0)), Value(0.0)}; invoke(t263022, NM(651), SITE(171142), t263023, uint32_t(2)); }); }), Value(0.3)))); }); (t263027 * num(({ const Value t263025 = e_109574; ({ const Value t263026[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t263025, NM(678), SITE(171143), t263026, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159934
Value w18920(const Call& c) { (void)c;     Value e_109597 = c[0]; 
return Value((({ Value t263154 = ({ const Value t263150 = e_109597; ({ const Value t263151[] = {TX(3653), TX(628), TX(492), TX(34)}; invoke(t263150, NM(81), SITE(171223), t263151, uint32_t(4)); }); }); (num(t263154) * num(({ Value t263153 = ({ Value t263152 = get(e_109597, NM(4063), SITE(171224)); add(t263152, get(e_109597, NM(426), SITE(171225))); }); add(t263153, Value((0.25 * num(get(e_109597, NM(576), SITE(171226)))))); }))); }) * 0.35));
}
// function 160229
Value w19008(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_109755 = c.fn->held_()[0]; const Value b_109757 = c.fn->held_()[1];  Value i_109769 = c[0]; 
return Value((({ Value t264076 = get(i_109769, NM(478), SITE(171898)); equal(t264076, get(m3_109755, NM(1044), SITE(171899))); }) && ({ double t264079 = ({ double t264078 = ({ Value t264077 = get(i_109769, NM(103), SITE(171900)); (num(t264077) - num(get(self, NM(1911), SITE(171901)))); }); Jhypot(t264078, num(get(i_109769, NM(493), SITE(171902)))); }); (t264079 < (num(b_109757) * 1.3)); })));
}
// credits 160751
Value w19075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t264909 = ({ const Value t264907 = global(NM(50), SITE(172714)); ({ const Value t264908[] = {get(self, NM(4102), SITE(172715))}; invoke(t264907, NM(1411), SITE(172716), t264908, uint32_t(1)); }); }); ({ const Value t264910[] = {Value(function(w19076, "", 1, {}, 2))}; invoke(t264909, NM(16), SITE(172717), t264910, uint32_t(1)); }); });
}
// function 161078
Value w19110(const Call& c) { (void)c;   const Value late3_110144 = c.fn->held_()[0];  Value k2_110160 = c[0]; 
return Value(!equal(k2_110160, element(late3_110144, 0.0)));
}
// function 161436
Value w19145(const Call& c) { (void)c;   const Value s2_110269 = c.fn->held_()[0]; const Value f3_110270 = c.fn->held_()[1]; const Value g_110271 = c.fn->held_()[2]; Box* extra2_110274 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t266039(({ Arr* t266040 = array(4); t266040->push(s2_110269); t266040->push(f3_110270); t266040->push(g_110271); spread(t266040, extra2_110274->v); Value{t266040}; })); t266039.next();) { Value q2_110285 = t266039.now();
{ try {
(void)({ Value t266043; t266043 = ({ const Value t266044 = q2_110285; if (t266044.none()) goto L266042; invoke(t266044, NM(3883), SITE(173846), nullptr, uint32_t(0)); }); L266042: t266043; });
}
 catch (Thrown& t266041) { (void)t266041; 
} }
}
return undefined;
}
// function 162067
Value w19214(const Call& c) { (void)c;     Value r4_110581 = c[0]; 
return (truthy(get(r4_110581, NM(1328), SITE(174642))) ? ({ const Value t266913 = r4_110581; invoke(t266913, NM(1329), SITE(174641), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 162094
Value w19220(const Call& c) { (void)c;   const Value lim9_110594 = c.fn->held_()[0];  Value c3_110601 = c[0]; 
return Value(({ Value t266955 = get(c3_110601, NM(110), SITE(174678)); less(t266955, add(lim9_110594, Value(0.001)), 2); }));
}
// function 162302
Value w19281(const Call& c) { (void)c;     Value a2_110770 = c[0]; Value c2_110771 = c[1]; 
return add(a2_110770, get(c2_110771, NM(85), SITE(175017)));
}
// hz 164092
Value f19456(Value d_111688, Value here3_111651) { Globals& G = *now_; 
return ({ const Value t270188[] = {Value((1.0 - std::exp(({ double t270189 = ((-3.912) * num(add(Value(G.Z02_5423), d_111688))); (t270189 / num(get(here3_111651, NM(531), SITE(177345)))); }))))}; call(G.clamp4_264, undefined, t270188, uint32_t(1)); });
}
Value w19456(const Call& c) { (void)c; const Value here3_111651 = c.fn->held_()[0]; return Value(f19456(c[0], here3_111651)); }
// hold 166038
Value w19625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_112539 = c[0]; Value x_112540 = c[1]; 
(void)({ Value t272257 = get(self, NM(2526), SITE(179323)); ({ const Value t272256 = ({ const Value t272255[] = {x_112540, Value((-1.0)), Value(1.0)}; call(G.clamp31_5507, undefined, t272255, uint32_t(3)); }); put(t272257, src_112539, t272256); t272256; }); });
return undefined;
}
// function 166735
Value w19684(const Call& c) { (void)c;   const Value door5_112802 = c.fn->held_()[0]; const Value q2_112811 = c.fn->held_()[1];  Value a2_112813 = c[0]; Value i_112814 = c[1]; 
return add(a2_112813, Value((equal(i_112814, door5_112802) ? 0.0 : (truthy(({ const Value t273322 = ({ const Value t273319 = ({ const Value t273316 = regex(TX(14679), ""); ({ const Value t273317[] = {get(i_112814, NM(83), SITE(180311))}; invoke(t273316, NM(72), SITE(180312), t273317, uint32_t(1)); }); }); !truthy(t273319) ? t273319 : Value(({ Value t273318 = get(i_112814, NM(103), SITE(180313)); less(t273318, add(q2_112811, Value(60.0)), 0); })); }); !truthy(t273322) ? t273322 : Value(({ Value t273321 = ({ const Value t273320 = get(i_112814, NM(101), SITE(180314)); !t273320.none() ? t273320 : get(i_112814, NM(103), SITE(180315)); }); less(t273321, Value((num(q2_112811) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t273315 = ({ const Value t273313 = ({ const Value t273310 = regex(TX(14678), ""); ({ const Value t273311[] = {get(i_112814, NM(83), SITE(180307))}; invoke(t273310, NM(72), SITE(180308), t273311, uint32_t(1)); }); }); !truthy(t273313) ? t273313 : Value(({ Value t273312 = get(i_112814, NM(103), SITE(180309)); less(t273312, Value((num(q2_112811) - 80.0)), 1); })); }); !truthy(t273315) ? t273315 : Value(({ Value t273314 = get(i_112814, NM(103), SITE(180310)); less(t273314, add(q2_112811, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// depart 166840
Value w19693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_112831 = get(self, NM(715), SITE(180513));
if (!truthy(H7_112831)) {
return undefined;
}
(void)({ const Value t273448 = ({ const Value t273447 = null; set(self, NM(1119), t273447, SITE(180514)); t273447; }); set(self, NM(715), t273448, SITE(180515)); t273448; });
(void)({ const Value t273449 = global(NM(50), SITE(180516)); ({ const Value t273450[] = {self, H7_112831, made(SHAPE(2735), {null, null})}; invoke(t273449, NM(55), SITE(180517), t273450, uint32_t(3)); }); });
(void)({ const Value t273451 = self; invoke(t273451, NM(137), SITE(180518), nullptr, uint32_t(0)); });
return undefined;
}
// three 166949
Value w19702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(({ const Value t273569 = get(self, NM(2529), SITE(180674)); truthy(t273569) ? t273569 : get(get(self, NM(76), SITE(180675)), NM(1849), SITE(180676)); })) && !truthy(get(self, NM(2592), SITE(180677)))) && !truthy(get(self, NM(1764), SITE(180678)))));
}
// blinking 167355
Value w19740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_112982 = get(self, NM(1098), SITE(181441));
return ({ const bool t274239 = !!truthy(D11_112982); !t274239 ? Value(t274239) : ({ const Value t274238 = ({ const Value t274236 = ({ const Value t274227 = get(D11_112982, NM(639), SITE(181442)); !truthy(t274227) ? t274227 : Value(!truthy(get(D11_112982, NM(664), SITE(181443)))); }); !truthy(t274236) ? t274236 : ({ const bool t274235 = equal(get(get(self, NM(710), SITE(181444)), NM(777), SITE(181445)), TX(265)); t274235 ? Value(t274235) : ({ const Value t274234 = ({ const Value t274228 = regex(TX(14687), ""); ({ const Value t274229[] = {({ Value t274231; t274231 = ({ const Value t274232 = get(self, NM(473), SITE(181446)); if (t274232.none()) goto L274230; get(t274232, NM(152), SITE(181447)); }); L274230: t274231; })}; invoke(t274228, NM(72), SITE(181448), t274229, uint32_t(1)); }); }); !truthy(t274234) ? t274234 : Value((({ Value t274233 = get(self, NM(502), SITE(181449)); (num(t274233) - num(get(get(self, NM(473), SITE(181450)), NM(174), SITE(181451)))); }) < 2.28)); }); }); }); truthy(t274238) ? t274238 : ({ const Value t274237 = get(D11_112982, NM(664), SITE(181452)); !truthy(t274237) ? t274237 : Value((std::fabs(num(get(D11_112982, NM(442), SITE(181453)))) < 13.0)); }); }); });
}
// function 167924
Value w19806(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0];  Value s2_113352 = c[0]; Value q3_113353 = c[1]; 
return add(add(s2_113352, f19802(q3_113353, x_113137)), Value(7.0));
}
// axis 169076
Value w19924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113851 = c[0]; Value name_113852 = c[1]; Value dt_113853 = c[2]; 
Value v_113854 = ({ const Value t276705 = self; ({ const Value t276706[] = {p_113851, element(get(self, NM(16), SITE(184059)), name_113852)}; invoke(t276705, NM(1750), SITE(184060), t276706, uint32_t(2)); }); });
if ((less(v_113854, Value(0.02), 1) && less(v_113854, Value(0.98), 0))) {
(void)({ const bool t276707 = false; put(get(self, NM(4267), SITE(184061)), name_113852, Value(t276707)); t276707; });
}
(void)(v_113854 = ({ const Value t276708[] = {Value(({ double t276710 = ({ Value t276709 = v_113854; (num(t276709) - num(get(self, NM(2360), SITE(184062)))); }); (t276710 / (1.0 - (num(get(self, NM(2360), SITE(184063))) * 1.6))); }))}; call(G.clamp37_5598, undefined, t276708, uint32_t(1)); }));
if (truthy(element(get(self, NM(4267), SITE(184064)), name_113852))) {
{
Value old3_113855 = ({ const Value t276711 = element(get(self, NM(296), SITE(184065)), name_113852); truthy(t276711) ? t276711 : Value(0.0); }); double on14_113856 = (less(v_113854, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_113854 = Value((less(Value(on14_113856), old3_113855, 1) ? Jmin(1.0, num(add(old3_113855, Value((num(dt_113853) / 0.16))))) : Jmax(on14_113856, (num(old3_113855) - (num(dt_113853) / 0.09))))));
return v_113854;
}
}
return ({ const Value t276714 = ({ Value t276713 = listed({Value(std::sqrt(num(v_113854))), v_113854, Value(({ Value t276712 = v_113854; (num(t276712) * num(v_113854)); }))}); element(t276713, get(self, NM(747), SITE(184066))); }); !t276714.none() ? t276714 : v_113854; });
}
// function 169169
Value w19940(const Call& c) { Globals& G = *now_; (void)c;     Value b_113892 = c[0]; 
return ({ const Value t276889 = get(b_113892, NM(3025), SITE(184239)); truthy(t276889) ? t276889 : Value(({ Value t276888 = get(b_113892, NM(114), SITE(184240)); less(t276888, Value(G.ON2_5597), 1); })); });
}
// clamp38 169291
Value w19948(const Call& c) { (void)c;     Value x_113924 = c[0]; Value t276990 = c[1]; if (t276990.undef()) t276990 = Value(0.0); Value a2_113925 = t276990; Value t276991 = c[2]; if (t276991.undef()) t276991 = Value(1.0); Value b_113926 = t276991; 
return (less(x_113924, a2_113925, 0) ? a2_113925 : (less(x_113924, b_113926, 1) ? b_113926 : x_113924));
}
// ask 171890
Value w20270(const Call& c) { (void)c;     Value x_114592 = c[0]; 
Value e_114593 = get(get(get(x_114592, NM(103), SITE(186306)), NM(2197), SITE(186307)), NM(101), SITE(186308));
return ((equal(e_114593, TX(3238)) || equal(e_114593, TX(3239))) ? listed({TX(2), listed({listed({TX(3231), TX(15821), TX(15822)}), listed({TX(2680), TX(15219), TX(15823)})})}) : listed({TX(15824), listed({listed({TX(2576), TX(3063), TX(15825)}), listed({TX(5030), TX(15826), TX(15827)})})}));
}
// function 172765
Value w20389(const Call& c) { (void)c;     Value o_114750 = c[0]; const Value t278850 = listOf(c[1]); Value k_114751 = element(t278850, 0.0); Value v_114752 = element(t278850, 1.0); 
return ({ ({ const Value t278852 = add(({ const Value t278851 = element(o_114750, k_114751); truthy(t278851) ? t278851 : Value(0.0); }), v_114752); put(o_114750, k_114751, t278852); t278852; }); (o_114750); });
}
// trapOf 172861
Value w20412(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114797 = c[0]; Value et_114798 = c[1]; Value t278919 = c[2]; if (t278919.undef()) t278919 = Value(2.0); Value dist_114799 = t278919; 
return Value((({ Value t278922 = element(get(({ Value t278920 = G.T5_5725; element(t278920, get(car3_114797, NM(495), SITE(186541))); }), NM(2022), SITE(186542)), dist_114799); (num(t278922) * num(element(get(({ Value t278921 = G.T5_5725; element(t278921, get(car3_114797, NM(495), SITE(186543))); }), NM(2021), SITE(186544)), dist_114799))); }) / num(et_114798)));
}
// hornOf 172994
Value w20453(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114887 = c[0]; 
return (truthy(({ const Value t279078 = car3_114887; !truthy(t279078) ? t279078 : ({ const Value t279077[] = {get(car3_114887, NM(1012), SITE(186641))}; call(G.hornAt_5836, undefined, t279077, uint32_t(1)); }); })) ? get(car3_114887, NM(1012), SITE(186640)) : Value(0.0));
}
// title 173442
Value w20540(const Call& c) { (void)c;      
return TX(15970);
}
// ok 173448
Value w20549(const Call& c) { (void)c;     Value s2_115006 = c[0]; 
return ({ const Value t279316 = get(s2_115006, NM(1508), SITE(186824)); ({ const Value t279317[] = {Value(function(w20550, "", 1, {s2_115006}, 2))}; invoke(t279316, NM(73), SITE(186825), t279317, uint32_t(1)); }); });
}
// ok 173460
Value w20594(const Call& c) { (void)c;      
return Value(true);
}
// function 173670
Value w20628(const Call& c) { (void)c;   const Value v_115101 = c.fn->held_()[0];  Value p2_115105 = c[0]; 
return Value(equal(get(p2_115105, NM(186), SITE(187037)), v_115101));
}
// refsOf 175461
Value w20770(const Call& c) { (void)c;     Value s2_115474 = c[0]; 
return ({ Arr* t280864 = array(3); spread(t280864, (truthy(get(s2_115474, NM(2088), SITE(188051))) ? listed({TX(3614)}) : Value(array()))); spread(t280864, ({ const Value t280865 = get(s2_115474, NM(1508), SITE(188052)); ({ const Value t280866[] = {Value(function(w20771, "", 1, {}, 2))}; invoke(t280865, NM(16), SITE(188053), t280866, uint32_t(1)); }); })); spread(t280864, ({ const Value t280867 = get(s2_115474, NM(2276), SITE(188054)); ({ const Value t280868[] = {Value(function(w20772, "", 2, {}, 2))}; invoke(t280867, NM(16), SITE(188055), t280868, uint32_t(1)); }); })); Value{t280864}; });
}
// function 175710
Value w20889(const Call& c) { (void)c;   const Value c2_115705 = c.fn->held_()[0]; const Value now4_115706 = c.fn->held_()[1]; const Value s2_115703 = c.fn->held_()[2];  Value p_115710 = c[0]; Value n3_115711 = c[1]; 
return f20888(n3_115711, get(p_115710, NM(126), SITE(189240)), c2_115705, now4_115706, s2_115703);
}
// function 175862
Value w20964(const Call& c) { (void)c;   const Value ids2_115841 = c.fn->held_()[0];  Value o_115848 = c[0]; 
return made(SHAPE(895), {(truthy(get(o_115848, NM(1062), SITE(189697))) ? TX(2) : f20962(get(o_115848, NM(91), SITE(189696)), ids2_115841)), get(o_115848, NM(91), SITE(189698)), get(o_115848, NM(1137), SITE(189699)), get(o_115848, NM(1136), SITE(189700)), get(o_115848, NM(502), SITE(189701)), get(o_115848, NM(143), SITE(189702)), get(o_115848, NM(1062), SITE(189703))});
}
// function 176773
Value w21047(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116048 = c.fn->held_()[0];  Value p2_116050 = c[0]; 
return ({ const Value t283053[] = {p2_116050, made(SHAPE(2918), {Value((num(get(c2_116048, NM(174), SITE(190506))) * 13.0)), get(c2_116048, NM(174), SITE(190507))})}; call(G.wallfan_2447, undefined, t283053, uint32_t(2)); });
}
// function 176794
Value w21053(const Call& c) { (void)c;     Value c2_116060 = c[0]; 
return ({ const Value t283073 = c2_116060; ({ const Value t283074[] = {TX(4089), Value(function(w21054, "", 1, {c2_116060}, 2))}; invoke(t283073, NM(2432), SITE(190525), t283074, uint32_t(2)); }); });
}
// function 178574
Value w21318(const Call& c) { (void)c;     Value q2_116727 = c[0]; Value n3_116728 = c[1]; 
return listed({q2_116727, TX(16929), Value((truthy(double(i32(num(n3_116728)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 179144
Value w21414(const Call& c) { (void)c;   const Value n3_116849 = c.fn->held_()[0]; const double pk_116853 = num(c.fn->held_()[1]); const double u_116851 = num(c.fn->held_()[2]); const Value z_116850 = c.fn->held_()[3];  Value p_116854 = c[0]; 
return ({ const Value t285073 = p_116854; ({ const Value t285074[] = {Value(0.0), Value(0.0), Value(function(w21415, "", 1, {n3_116849, Value(pk_116853)}, 2)), Value(0.0), ((std::cos(u_116851) > 0.0) ? z_116850 : Value((-num(z_116850)))), z_116850}; invoke(t285073, NM(664), SITE(192177), t285074, uint32_t(6)); }); });
}
// answer2 179917
Value w21507(const Call& c) { (void)c;     Value shop2_117088 = c[0]; Value id_117089 = c[1]; Value n3_117090 = c[2]; Value S44_117091 = c[3]; 
if (equal(id_117089, TX(4491))) {
{
(void)({ const Value t285802[] = {TX(1438), Value((-6.0))}; call(S44_117091, undefined, t285802, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117089, TX(77))) {
{
(void)({ const Value t285803[] = {TX(1386)}; call(S44_117091, undefined, t285803, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117089, TX(1781))) {
{
(void)({ const Value t285804[] = {TX(742)}; call(S44_117091, undefined, t285804, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117089, TX(4091))) {
{
(void)({ const Value t285805[] = {TX(1520)}; call(S44_117091, undefined, t285805, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117089, TX(1734))) {
{
(void)({ const Value t285806[] = {TX(4246), Value((-8.0))}; call(S44_117091, undefined, t285806, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117089, TX(4493))) {
{
(void)({ const Value t285807[] = {TX(1585), Value((-6.0))}; call(S44_117091, undefined, t285807, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 180096
Value w21534(const Call& c) { (void)c;   const Value x_117153 = c.fn->held_()[0];  Value p_117157 = c[0]; 
return ({ const Value t285994 = p_117157; ({ const Value t285995[] = {Value((num(x_117153) - 0.56)), Value(0.0), Value(function(w21535, "", 1, {}, 2))}; invoke(t285994, NM(664), SITE(192826), t285995, uint32_t(3)); }); });
}
// on7 180180
Value w21567(const Call& c) { (void)c;     Value t_117219 = c[0]; Value a2_117220 = c[1]; Value b_117221 = c[2]; 
return Value((less(t_117219, a2_117220, 3) && less(t_117219, b_117221, 0)));
}
// cheese 180283
Value w21575(const Call& c) { (void)c;     Value p_117224 = c[0]; Value t286193 = c[1]; if (t286193.undef()) t286193 = Value(0.3); Value r4_117225 = t286193; Value cut3_117226 = c[2]; 
(void)({ const Value t286194 = p_117224; ({ const Value t286195[] = {Value(0.0), Value(0.0), r4_117225, TX(17103)}; invoke(t286194, NM(171), SITE(192955), t286195, uint32_t(4)); }); });
(void)({ const Value t286196 = p_117224; ({ const Value t286197[] = {Value(0.0), Value(0.0), Value((num(r4_117225) * 0.9)), TX(4760), Value(0.0)}; invoke(t286196, NM(171), SITE(192956), t286197, uint32_t(5)); }); });
(void)({ const Value t286198 = p_117224; ({ const Value t286199[] = {TX(17104), Value(0.0), Value(((-num(r4_117225)) * 0.16)), Value((num(r4_117225) * 0.34)), TX(17105), TX(11), Value(600.0)}; invoke(t286198, NM(174), SITE(192957), t286199, uint32_t(7)); }); });
(void)({ const Value t286200 = p_117224; ({ const Value t286201[] = {Value(0.0), Value(0.0), Value((num(r4_117225) * 0.72)), Value(0.2), Value(5.9), TX(17106), Value(0.008)}; invoke(t286200, NM(275), SITE(192958), t286201, uint32_t(7)); }); });
if (truthy(cut3_117226)) {
(void)({ const Value t286202 = p_117224; ({ const Value t286203[] = {Value((-num(r4_117225))), Value((-num(r4_117225))), Value((num(r4_117225) * 2.0)), r4_117225, TX(15), Value(0.0)}; invoke(t286202, NM(61), SITE(192959), t286203, uint32_t(6)); }); });
}
return undefined;
}
// function 180663
Value w21628(const Call& c) { Globals& G = *now_; (void)c;   const Value what_117413 = c.fn->held_()[0]; const Value t_117410 = c.fn->held_()[1];  Value p2_117418 = c[0]; 
(void)({ const Value t286802[] = {p2_117418, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain2_2432, undefined, t286802, uint32_t(3)); });
(void)({ const Value t286803[] = {p2_117418, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain2_2432, undefined, t286803, uint32_t(3)); });
(void)({ const Value t286804 = p2_117418; ({ const Value t286805[] = {Value(0.0), Value((-1.38)), Value(function(w21629, "", 1, {what_117413}, 2)), Value((0.04 * std::sin((num(t_117410) * 2.2))))}; invoke(t286804, NM(664), SITE(193307), t286805, uint32_t(4)); }); });
return undefined;
}
// offer 180705
Value w21644(const Call& c) { Globals& G = *now_; (void)c;     Value d_117459 = c[0]; 
return made(SHAPE(2964), {(truthy(({ const Value t286878[] = {d_117459}; call(G.kin4_6199, undefined, t286878, uint32_t(1)); })) ? TX(3068) : TX(3069)), listed({({ Obj* t286879 = object(6); copyInto(t286879, d_117459); t286879->put(NM(673), TX(2385)); t286879->put(NM(1136), TX(3335)); t286879->put(NM(488), Value(18.4)); t286879->put(NM(754), Value(0.0)); t286879->put(NM(1103), Value(function(w21645, "play", 1, {d_117459}, 0))); Value{t286879}; })})});
}
// function 180811
Value w21668(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117496 = c.fn->held_()[0]; const Value o_117501 = c.fn->held_()[1]; const Value dx_117499 = c.fn->held_()[2]; const Value G22_117497 = c.fn->held_()[3]; const Value pitch_117498 = c.fn->held_()[4]; const Value j_117500 = c.fn->held_()[5];  Value p_117502 = c[0]; 
if (truthy(({ const Value t286962 = ({ Value t286960 = G.outside2_2484; element(t286960, get(d_117496, NM(152), SITE(193391))); }); !truthy(t286962) ? t286962 : Value(!truthy(({ const Value t286961 = get(o_117501, NM(1135), SITE(193392)); !truthy(t286961) ? t286961 : Value(equal(get(d_117496, NM(152), SITE(193393)), TX(4699))); }))); }))) {
(void)({ const Value t286963 = p_117502; ({ const Value t286964[] = {dx_117499, Value(0.0), Value(function(w21669, "", 1, {d_117496, G22_117497, pitch_117498, j_117500, o_117501}, 2))}; invoke(t286963, NM(664), SITE(193394), t286964, uint32_t(3)); }); });
}
if (equal(get(d_117496, NM(152), SITE(193395)), TX(766))) {
(void)({ const Value t286965 = p_117502; ({ const Value t286966[] = {dx_117499, get(get(G22_117497, NM(158), SITE(193396)), NM(61), SITE(193397)), Value(function(w21670, "", 1, {G22_117497, j_117500}, 2)), pitch_117498}; invoke(t286965, NM(664), SITE(193398), t286966, uint32_t(4)); }); });
}
return undefined;
}
// dead 180826
Value w21675(const Call& c) { Globals& G = *now_; (void)c;     Value d_117518 = c[0]; Value G22_117519 = c[1]; Value t286990 = c[2]; if (t286990.undef()) t286990 = Value(0.0); Value t_117520 = t286990; Value run9_117521 = c[3]; 
return made(SHAPE(2968), {({ const Value t286991[] = {d_117518, G22_117519}; call(G.wrecked_6230, undefined, t286991, uint32_t(2)); }), (equal(get(d_117518, NM(152), SITE(193417)), TX(4699)) ? listed({({ const Value t286992[] = {d_117518, G22_117519, Value(G.UP_6219), Value(0.0), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6220, undefined, t286992, uint32_t(6)); }), Value(function(w21676, "", 1, {G22_117519, t_117520, run9_117521}, 2))}) : listed({({ const Value t286993[] = {d_117518, G22_117519, (equal(get(d_117518, NM(152), SITE(193416)), TX(2747)) ? get(({ const Value t286994[] = {d_117518}; call(G.low7_6217, undefined, t286994, uint32_t(1)); }), NM(380), SITE(193415)) : Value(G.CHIN_6216)), Value(0.0), Value(0.0), made(SHAPE(1066), {Value(0.25)})}; call(G.ghost_6220, undefined, t286993, uint32_t(6)); })}))});
}
// function 182568
Value w21849(const Call& c) { (void)c;      
return Value(1.0);
}
// wetOf 182591
Value w21863(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_118007 = c[0]; Value w_118008 = c[1]; 
double r4_118009 = Jmod(std::fabs((std::sin(((num(stamp3_118007) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_118010 = ({ const Value t288005[] = {w_118008}; call(G.season4_6288, undefined, t288005, uint32_t(1)); });
return Value((equal(z_118010, TX(4371)) ? ((r4_118009 < 0.3) ? 2.0 : ((r4_118009 < 0.45) ? 1.0 : ((r4_118009 < 0.55) ? 3.0 : 0.0))) : (equal(z_118010, TX(4373)) ? ((r4_118009 < 0.14) ? 1.0 : 0.0) : ((r4_118009 < 0.34) ? 1.0 : ((r4_118009 < 0.44) ? 3.0 : 0.0)))));
}
// go4 183386
Value w21948(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_118258 = c.fn->held_()[0];   
(void)({ const Value t288929 = null; set(self, NM(617), t288929, SITE(195075)); t288929; });
(void)({ const Value t288930 = null; set(self, NM(428), t288930, SITE(195076)); t288930; });
(void)({ Value t288932; t288932 = ({ const Value t288933 = o_118258; const Value t288934 = get(t288933, NM(1072), SITE(195077)); if (t288934.none()) goto L288931; call(t288934, t288933, nullptr, uint32_t(0)); }); L288931: t288932; });
return undefined;
}
// function 183893
Value w22034(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118543 = c.fn->held_()[0];  Value p2_118550 = c[0]; 
(void)({ const Value t289978[] = {p2_118550, TX(14582)}; call(G.brick_2466, undefined, t289978, uint32_t(2)); });
(void)({ const Value t289979 = p2_118550; ({ const Value t289980[] = {Value(0.04), Value(0.065), Value(function(w22035, "", 1, {}, 2))}; invoke(t289979, NM(664), SITE(196146), t289980, uint32_t(3)); }); });
double f3_118551 = Jmod(num(t_118543), 6.0);
if ((f3_118551 < 0.5)) {
{
(void)({ const Value t289981 = p2_118550; ({ const Value t289982[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17312), Value(0.008)}; invoke(t289981, NM(117), SITE(196147), t289982, uint32_t(3)); }); });
(void)({ const Value t289983 = p2_118550; ({ const Value t289984[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17312), Value(0.008)}; invoke(t289983, NM(117), SITE(196148), t289984, uint32_t(3)); }); });
}
}
return undefined;
}
// function 184026
Value w22071(const Call& c) { (void)c;   const Value next3_118605 = c.fn->held_()[0];  Value c3_118616 = c[0]; 
return Value((!truthy(get(c3_118616, NM(2167), SITE(196354))) && !truthy(({ const Value t290215 = get(next3_118605, NM(1508), SITE(196355)); ({ const Value t290216[] = {Value(function(w22072, "", 1, {c3_118616}, 2))}; invoke(t290215, NM(73), SITE(196356), t290216, uint32_t(1)); }); }))));
}
// play 184643
Value w22171(const Call& c) { (void)c;   const Value d_118873 = c.fn->held_()[0];  Value c2_118874 = c[0]; 
return f6712(c2_118874, d_118873);
}
// sound 184760
Value w22187(const Call& c) { (void)c;   const Value snd_118908 = c.fn->held_()[0];  Value q2_118910 = restArgs(c, 0); 
return ({ Value t290838; t290838 = ({ const Value t290839 = snd_118908; if (t290839.none()) goto L290837; ({ Arr* t290840 = array(1); spread(t290840, q2_118910); const Value t290840r = invoke(t290839, NM(1103), SITE(196885), t290840->a, uint32_t(t290840->n)); keep(t290840); t290840r; }); }); L290837: t290838; });
}
// open 184771
Value w22192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_118915 = c[0]; Value done2_118916 = c[1]; 
Value F6_118917 = ({ Value t290868; t290868 = ({ const Value t290869 = G.FILMS4_6381; const Value t290870 = element(t290869, ({ Value t290872; t290872 = ({ const Value t290873 = f3_118915; if (t290873.none()) goto L290871; get(t290873, NM(80), SITE(196898)); }); L290871: t290872; })); if (t290870.none()) goto L290867; ({ const Value t290874[] = {get(f3_118915, NM(550), SITE(196899))}; call(t290870, t290869, t290874, uint32_t(1)); }); }); L290867: t290868; });
if ((!truthy(F6_118917) || !truthy(({ const Value t290879 = ({ Value t290876; t290876 = ({ const Value t290877 = get(self, NM(3851), SITE(196900)); const Value t290878 = get(t290877, NM(2573), SITE(196901)); if (t290878.none()) goto L290875; call(t290878, t290877, nullptr, uint32_t(0)); }); L290875: t290876; }); !t290879.none() ? t290879 : Value(2.0); })))) {
{
(void)({ Value t290881; t290881 = ({ const Value t290882 = done2_118916; if (t290882.none()) goto L290880; call(t290882, undefined, nullptr, uint32_t(0)); }); L290880: t290881; });
return Value(false);
}
}
(void)({ const Value t290883 = done2_118916; set(self, NM(1441), t290883, SITE(196902)); t290883; });
(void)({ Value t290885; t290885 = ({ const Value t290886 = get(self, NM(1113), SITE(196903)); if (t290886.none()) goto L290884; invoke(t290886, NM(4400), SITE(196904), nullptr, uint32_t(0)); }); L290884: t290885; });
(void)({ const Value t290888 = ({ const Value t290887 = get(F6_118917, NM(4386), SITE(196905)); invoke(t290887, NM(74), SITE(196906), nullptr, uint32_t(0)); }); set(self, NM(4386), t290888, SITE(196907)); t290888; });
(void)({ const Value t290891 = ({ const Value t290889 = get(self, NM(4386), SITE(196908)); ({ const Value t290890[] = {Value(function(w22193, "", 1, {self}, 2))}; invoke(t290889, NM(16), SITE(196909), t290890, uint32_t(1)); }); }); set(self, NM(1320), t290891, SITE(196910)); t290891; });
(void)({ const double t290892 = (-1.0); set(self, NM(2178), Value(t290892), SITE(196911)); t290892; });
(void)({ const Value t290893 = f3_118915; set(self, NM(116), t290893, SITE(196912)); t290893; });
(void)({ const bool t290894 = true; set(self, NM(220), Value(t290894), SITE(196913)); t290894; });
(void)({ Value t290898 = ({ const Value t290895 = get(self, NM(476), SITE(196915)); ({ const Value t290896[] = {TX(13986)}; invoke(t290895, NM(2575), SITE(196916), t290896, uint32_t(1)); }); }); ({ const Value t290897 = get(F6_118917, NM(107), SITE(196914)); set(t290898, NM(109), t290897, SITE(196917)); t290897; }); });
(void)({ const Value t290899 = get(self, NM(476), SITE(196918)); ({ const Value t290900[] = {TX(64), get(F6_118917, NM(107), SITE(196919))}; invoke(t290899, NM(106), SITE(196920), t290900, uint32_t(2)); }); });
(void)({ Value t290903 = get(self, NM(2323), SITE(196922)); ({ const Value t290902 = ({ const Value t290901 = get(F6_118917, NM(39), SITE(196921)); truthy(t290901) ? t290901 : TX(2); }); set(t290903, NM(109), t290902, SITE(196923)); t290902; }); });
(void)({ const Value t290904 = get(get(self, NM(605), SITE(196924)), NM(18), SITE(196925)); ({ const Value t290905[] = {TX(4924)}; invoke(t290904, NM(307), SITE(196926), t290905, uint32_t(1)); }); });
(void)({ const Value t290906 = get(self, NM(605), SITE(196927)); ({ const Value t290907[] = {get(self, NM(476), SITE(196928))}; invoke(t290906, NM(2554), SITE(196929), t290907, uint32_t(1)); }); });
(void)({ const Value t290910 = ({ const Value t290908 = get(self, NM(476), SITE(196930)); ({ const Value t290909[] = {TX(14143)}; invoke(t290908, NM(2575), SITE(196931), t290909, uint32_t(1)); }); }); ({ const Value t290911[] = {made(SHAPE(3049), {Value(true)})}; invoke(t290910, NM(3735), SITE(196932), t290911, uint32_t(1)); }); });
(void)({ const Value t290912 = self; invoke(t290912, NM(113), SITE(196933), nullptr, uint32_t(0)); });
return Value(true);
}
// function 185552
Value w22301(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119385 = c.fn->held_()[0]; const Value p_119384 = c.fn->held_()[1];  Value s2_119388 = c[0]; Value n3_119389 = c[1]; 
Value o_119390 = ({ const Value t292079 = G.bank6_6441; ({ const Value t292080[] = {c2_119385, n3_119389}; invoke(t292079, NM(653), SITE(197603), t292080, uint32_t(2)); }); }); Value q2_119391 = ({ const Value t292081 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t292082[] = {Value(function(w22302, "", 2, {o_119390}, 2))}; invoke(t292081, NM(16), SITE(197604), t292082, uint32_t(1)); }); });
(void)({ const Value t292083 = p_119384; ({ const Value t292084[] = {s2_119388, Value(((-1.32) + (num(n3_119389) * 0.88))), Value(2.98), Value(0.72), glue({TX(470), q2_119391, TX(22)})}; invoke(t292083, NM(174), SITE(197605), t292084, uint32_t(5)); }); });
if (less(o_119390, Value(0.01), 1)) {
(void)({ const Value t292085 = p_119384; ({ const Value t292086[] = {Value(((-1.32) + (num(n3_119389) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_119390)))}; invoke(t292085, NM(524), SITE(197606), t292086, uint32_t(5)); }); });
}
return undefined;
}
// function 185856
Value w22338(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_119467 = c.fn->held_()[0];   
return Value((num(at19_119467) - num(get(self, NM(174), SITE(197939)))));
}
// function 186641
Value w22437(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t293579 = null; set(self, NM(481), t293579, SITE(198886)); t293579; });
(void)({ const bool t293580 = true; set(self, NM(1390), Value(t293580), SITE(198887)); t293580; });
return undefined;
}
// bill 186942
Value w22479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120116 = c[0]; Value n3_120117 = c[1]; 
Value c2_120118 = ({ Value t294031 = listed({listed({TX(17681), TX(17682)}), listed({TX(17775), TX(17776)}), listed({TX(17777), TX(17778)})}); element(t294031, Jmod(num(n3_120117), 3.0)); });
(void)({ const Value t294032 = p_120116; ({ const Value t294033[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t294034 = p_120116; ({ const Value t294035[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_120118, 1.0)}), listed({Value(0.5), element(c2_120118, 0.0)}), listed({Value(1.0), element(c2_120118, 1.0)})}; invoke(t294034, NM(127), SITE(199250), t294035, uint32_t(7)); }); }), TX(17779), Value(0.001), Value(0.0014)}; invoke(t294032, NM(61), SITE(199251), t294033, uint32_t(8)); }); });
(void)({ const Value t294036 = p_120116; ({ const Value t294037[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17780), Value(0.002), Value(0.0012)}; invoke(t294036, NM(61), SITE(199252), t294037, uint32_t(8)); }); });
(void)({ const Value t294038 = p_120116; ({ const Value t294039[] = {TX(2918), Value(0.0), Value((-0.026)), Value(0.02), TX(17687)}; invoke(t294038, NM(174), SITE(199253), t294039, uint32_t(5)); }); });
(void)({ const Value t294040 = p_120116; ({ const Value t294041[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17684), TX(17683), Value(0.001)}; invoke(t294040, NM(171), SITE(199254), t294041, uint32_t(6)); }); });
return undefined;
}
// function 187254
Value w22519(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_120270 = c.fn->held_()[0];  Value p2_120298 = c[0]; 
for (Walk t294517(fire4_120270); t294517.next();) { const Value t294518 = listOf(t294517.now()); Value u_120299 = element(t294518, 0.0); Value q2_120300 = element(t294518, 1.0);
(void)({ const Value t294519 = self; ({ const Value t294520[] = {p2_120298, u_120299, q2_120300}; invoke(t294519, NM(2245), SITE(199559), t294520, uint32_t(3)); }); });
}
return undefined;
}
// live 187776
Value w22586(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120603 = c.fn->held_()[0];  Value p_120604 = c[0]; Value t_120605 = c[1]; 
double x_120606 = 5.8; double tail4_120607 = (x_120606 - (num(({ const Value t295211[] = {get(q2_120603, NM(1062), SITE(199874))}; call(G.long3_6532, undefined, t295211, uint32_t(1)); })) / 2.0));
(void)({ const Value t295212[] = {p_120604, get(q2_120603, NM(1062), SITE(199875)), Value(x_120606), Value(1.0), made(SHAPE(986), {Value(1.0)})}; call(G.auto_6534, undefined, t295212, uint32_t(5)); });
if ((!truthy(get(({ Value t295213 = G.ART2_708; element(t295213, get(get(q2_120603, NM(1062), SITE(199876)), NM(495), SITE(199877))); }), NM(137), SITE(199878))) || !equal(get(get(q2_120603, NM(1062), SITE(199879)), NM(495), SITE(199880)), Value(35.0)))) {
(void)({ const Value t295214[] = {p_120604, t_120605, Value((tail4_120607 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_6537, undefined, t295214, uint32_t(11)); });
}
double a2_120608 = Jmax(0.7, (tail4_120607 - 1.05));
(void)({ const Value t295215[] = {p_120604, t_120605, get(q2_120603, NM(80), SITE(199881)), listed({listed({Value(0.0), Value((a2_120608 - 1.4))}), listed({Value(1.3), Value(a2_120608)}), listed({Value(9.0), Value(a2_120608)})}), made(SHAPE(635), {(less(t_120605, Value(5.4), 0) ? TX(4669) : TX(925))})}; call(G.walk4_6531, undefined, t295215, uint32_t(5)); });
return undefined;
}
// function 187846
Value w22601(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120637 = c[0]; 
return ({ const Value t295289[] = {p3_120637, Value((0.16 + (0.022 * num(i_120636->v))))}; call(G.spanner_2439, undefined, t295289, uint32_t(2)); });
}
// function 188520
Value w22716(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120932 = c[0]; 
(void)({ const Value t296137 = p2_120932; ({ const Value t296138[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(12120), G.INK21_6520, Value(0.01)}; invoke(t296137, NM(61), SITE(200230), t296138, uint32_t(7)); }); });
{ Box* i_120933 = box(Value(0.0));
for (bool t296139 = false;; t296139 = true) { if (t296139) { i_120933 = box(i_120933->v); (i_120933->v = Value((num(i_120933->v) + 1.0)));
 } if (!less(i_120933->v, Value(7.0), 0)) break;
(void)({ const Value t296140 = p2_120932; ({ const Value t296141[] = {Value((0.14 + (num(i_120933->v) * 0.16))), Value(0.16), Value(function(w22717, "", 1, {Value(reinterpret_cast<uint64_t>(i_120933), 0)}, 2)), Value(0.0)}; invoke(t296140, NM(664), SITE(200231), t296141, uint32_t(4)); }); });
} }
return undefined;
}
// function 188639
Value w22735(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120977 = c[0]; 
(void)({ const Value t296277 = p2_120977; ({ const Value t296278[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t296277, NM(239), SITE(200282), t296278, uint32_t(4)); }); });
(void)({ const Value t296279 = p2_120977; ({ const Value t296280[] = {Value(0.0), Value(0.0), Value(0.058), TX(4382), G.INK21_6520, Value(0.004)}; invoke(t296279, NM(171), SITE(200283), t296280, uint32_t(6)); }); });
(void)({ const Value t296281 = p2_120977; ({ const Value t296282[] = {Value(0.0), Value(0.0), Value(0.047), TX(18045), G.INK21_6520, Value(0.002)}; invoke(t296281, NM(171), SITE(200284), t296282, uint32_t(6)); }); });
(void)({ const Value t296283 = p2_120977; ({ const Value t296284[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4382), Value(0.013)}; invoke(t296283, NM(275), SITE(200285), t296284, uint32_t(7)); }); });
(void)({ const Value t296285 = p2_120977; ({ const Value t296286[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(18046), Value(0.004)}; invoke(t296285, NM(275), SITE(200286), t296286, uint32_t(7)); }); });
return undefined;
}
// now 188730
Value w22753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_121021 = get(get(self, NM(704), SITE(200347)), NM(101), SITE(200348)); Value u_121022 = ({ const Value t296403[] = {Value(((num(get(self, NM(174), SITE(200349))) - num(e_121021)) + 0.5))}; call(G.clamp61_6521, undefined, t296403, uint32_t(1)); });
return (({ Value t296405 = get(self, NM(174), SITE(200351)); less(t296405, Value((num(e_121021) - 0.5)), 0); }) ? get(self, NM(174), SITE(200350)) : Value(({ Value t296404 = add(Value((num(e_121021) - 0.5)), u_121022); (num(t296404) - ((num(u_121022) * num(u_121022)) / 2.0)); })));
}
// bus 189758
Value w22899(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4708), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4708), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4897), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w22900, "back", 3, {}, 2)), Value(function(w22904, "live", 3, {}, 2)), Value(function(w22905, "over", 1, {}, 2))});
}
// function 190195
Value w22969(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121667 = c[0]; 
(void)({ const Value t298150 = p2_121667; ({ const Value t298151[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t298150, NM(239), SITE(201207), t298151, uint32_t(4)); }); });
(void)({ const Value t298152 = p2_121667; ({ const Value t298153[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18312), G.INK22_6575, Value(0.03)}; invoke(t298152, NM(61), SITE(201208), t298153, uint32_t(7)); }); });
(void)({ const Value t298154 = p2_121667; ({ const Value t298155[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(18115), G.INK22_6575, Value(0.02)}; invoke(t298154, NM(61), SITE(201209), t298155, uint32_t(7)); }); });
return undefined;
}
// live 190222
Value w22972(const Call& c) { Globals& G = *now_; (void)c;     Value p_121675 = c[0]; Value t_121676 = c[1]; Value q2_121677 = c[2]; 
if (truthy(get(q2_121677, NM(1062), SITE(201223)))) {
(void)({ const Value t298193[] = {p_121675, get(q2_121677, NM(1062), SITE(201224)), Value(5.2), Value(1.0), made(SHAPE(986), {Value(1.0)})}; call(G.auto_6534, undefined, t298193, uint32_t(5)); });
}
(void)({ const Value t298194 = q2_121677; ({ const Value t298195[] = {p_121675, t_121676, TX(3881), Value(2.4), made(SHAPE(635), {TX(1396)})}; invoke(t298194, NM(2190), SITE(201225), t298195, uint32_t(5)); }); });
double y_121678 = (2.1 + (0.1 * num(({ const Value t298196[] = {Value((num(t_121676) * 0.5))}; call(G.sin12_6578, undefined, t298196, uint32_t(1)); }))));
(void)({ const Value t298197 = p_121675; ({ const Value t298198[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_121678 + 0.2))})}), TX(4785), Value(0.015)}; invoke(t298197, NM(117), SITE(201226), t298198, uint32_t(3)); }); });
(void)({ const Value t298199 = p_121675; ({ const Value t298200[] = {Value(4.78), Value(y_121678), Value(0.24), Value(0.2), TX(4381)}; invoke(t298199, NM(61), SITE(201227), t298200, uint32_t(5)); }); });
return undefined;
}
// function 190248
Value w22977(const Call& c) { (void)c;   const Value q3_121687 = c.fn->held_()[0];  Value b_121691 = c[0]; 
return ({ const Value t298257 = q3_121687; ({ const Value t298258[] = {b_121691}; invoke(t298257, NM(84), SITE(201251), t298258, uint32_t(1)); }); });
}
// function 190504
Value w23025(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121845 = c[0]; 
(void)({ const Value t298547 = p2_121845; ({ const Value t298548[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4381), G.INK22_6575, Value(0.02)}; invoke(t298547, NM(61), SITE(201395), t298548, uint32_t(7)); }); });
(void)({ const Value t298549 = p2_121845; ({ const Value t298550[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18445), G.INK22_6575, Value(0.01)}; invoke(t298549, NM(61), SITE(201396), t298550, uint32_t(7)); }); });
(void)({ const Value t298551 = p2_121845; ({ const Value t298552[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_6575, Value(0.012)}; invoke(t298551, NM(275), SITE(201397), t298552, uint32_t(7)); }); });
return undefined;
}
// function 190617
Value w23046(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121918 = c[0]; 
(void)({ const Value t298758 = p3_121918; ({ const Value t298759[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17735), G.INK22_6575, Value(0.003)}; invoke(t298758, NM(549), SITE(201490), t298759, uint32_t(7)); }); });
(void)({ const Value t298760 = p3_121918; ({ const Value t298761[] = {TX(18483), TX(17735), G.INK22_6575, Value(0.003)}; invoke(t298760, NM(550), SITE(201491), t298761, uint32_t(4)); }); });
(void)({ const Value t298762 = p3_121918; ({ const Value t298763[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(4032), Value(0.0)}; invoke(t298762, NM(61), SITE(201492), t298763, uint32_t(6)); }); });
return undefined;
}
// does 191262
Value w23183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122329 = c[0]; 
for (Walk t299753(({ const Value t299754 = s2_122329; ({ const Value t299755[] = {TX(67)}; invoke(t299754, NM(20), SITE(202000), t299755, uint32_t(1)); }); })); t299753.next();) { Value q2_122330 = t299753.now();
{
const Value t299758 = listOf(({ const Value t299756 = q2_122330; ({ const Value t299757[] = {TX(115)}; invoke(t299756, NM(20), SITE(202001), t299757, uint32_t(1)); }); })); Value who3_122331 = element(t299758, 0.0); Value what_122332 = element(t299758, 1.0);
(void)({ const Value t299759 = what_122332; put(get(self, NM(4447), SITE(202002)), who3_122331, t299759); t299759; });
(void)({ const Value t299761 = get(self, NM(177), SITE(202003)); const Value t299762 = who3_122331; Value t299760 = element(t299761, t299762); if (t299760.none()) { t299760 = get(self, NM(174), SITE(202004)); put(t299761, t299762, t299760); } t299760; });
if (({ Value t299764 = ({ const Value t299763[] = {who3_122331}; call(G.LOOK9_6582, undefined, t299763, uint32_t(1)); }); !equal(t299764, get(G.LOOKS6_6282, NM(1119), SITE(202005))); })) {
(void)({ Value t299766; t299766 = ({ const Value t299767 = get(self, NM(234), SITE(202006)); if (t299767.none()) goto L299765; ({ const Value t299768[] = {who3_122331}; invoke(t299767, NM(307), SITE(202007), t299768, uint32_t(1)); }); }); L299765: t299766; });
}
}
}
return undefined;
}
// put7 191731
Value f23271(Value n3_122582, Value x_122583, Value note2_122584, Value up6_122585, Value bill_122575, Value h4_122569) { if (missing(note2_122584)) note2_122584 = TX(2); 
return ({ const Value t300615 = bill_122575; ({ const Value t300616[] = {glue({TX(18725), (truthy(up6_122585) ? TX(286) : TX(2)), TX(18726), ({ const Value t300617[] = {n3_122582}; call(h4_122569, undefined, t300617, uint32_t(1)); }), (truthy(note2_122584) ? glue({TX(2963), ({ const Value t300618[] = {note2_122584}; call(h4_122569, undefined, t300618, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2855), x_122583, TX(2856)})}; invoke(t300615, NM(2), SITE(202908), t300616, uint32_t(1)); }); });
}
// back 192046
Value w23322(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122812 = c.fn->held_()[0];  Value p_122813 = c[0]; Value w_122814 = c[1]; Value h4_122815 = c[2]; 
(void)({ const Value t301048[] = {p_122813, w_122814, h4_122815, ({ Obj* t301049 = object(4); copyInto(t301049, G.DUSK_6710); t301049->put(NM(2514), ({ const Value t301050 = get(o_122812, NM(2514), SITE(203071)); !t301050.none() ? t301050 : Value(1.1); })); t301049->put(NM(2515), Value(0.36)); t301049->put(NM(502), listed({Value(8.0), Value(24.0)})); Value{t301049}; })}; call(G.strip4_6676, undefined, t301048, uint32_t(4)); });
(void)({ Value t301052; t301052 = ({ const Value t301053 = o_122812; const Value t301054 = get(t301053, NM(158), SITE(203072)); if (t301054.none()) goto L301051; ({ const Value t301055[] = {p_122813, w_122814, h4_122815}; call(t301054, t301053, t301055, uint32_t(3)); }); }); L301051: t301052; });
return undefined;
}
// after 192548
Value w23421(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123044 = c[0]; Value k_123045 = c[1]; 
return ({ const Value t301649 = G.tale_5979; ({ const Value t301650[] = {get(self, NM(103), SITE(203416)), id_123044, k_123045}; invoke(t301649, NM(1441), SITE(203417), t301650, uint32_t(3)); }); });
}
// race 192849
Value w23461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_123108 = f5909(get(self, NM(103), SITE(203864)));
if (!truthy(run9_123108)) {
return undefined;
}
{
Value e_123109 = get(get(self, NM(103), SITE(203865)), NM(2240), SITE(203866)); Value c2_123110 = (equal(get(e_123109, NM(2237), SITE(203873)), TX(3614)) ? get(get(self, NM(103), SITE(203867)), NM(2088), SITE(203868)) : ({ const Value t302055 = get(e_123109, NM(1119), SITE(203869)); truthy(t302055) ? t302055 : ({ const Value t302053 = get(get(self, NM(103), SITE(203870)), NM(1508), SITE(203871)); ({ const Value t302054[] = {Value(function(w23462, "", 1, {e_123109}, 2))}; invoke(t302053, NM(208), SITE(203872), t302054, uint32_t(1)); }); }); }));
(void)({ const Value t302057 = (truthy(c2_123110) ? made(SHAPE(1199), {get(c2_123110, NM(495), SITE(203874)), ({ const Value t302056[] = {c2_123110}; call(G.coatOf2_5799, undefined, t302056, uint32_t(1)); })}) : null); set(self, NM(2494), t302057, SITE(203875)); t302057; });
}
(void)({ const Value t302058 = self; invoke(t302058, NM(2335), SITE(203876), nullptr, uint32_t(0)); });
(void)({ const Value t302059 = listed({TX(3166)}); set(self, NM(81), t302059, SITE(203877)); t302059; });
(void)({ const Value t302060 = get(self, NM(3851), SITE(203878)); ({ const Value t302061[] = {run9_123108, made(SHAPE(3250), {Value(function(w23463, "began", 0, {self}, 2)), Value(function(w23464, "done", 1, {self}, 2))})}; invoke(t302060, NM(680), SITE(203879), t302061, uint32_t(2)); }); });
return undefined;
}
// function 192957
Value w23473(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123134 = c.fn->held_()[0];  Value c2_123145 = c[0]; 
return ({ const Value t302248 = get(e_123134, NM(39), SITE(204142)); ({ const Value t302249[] = {({ const Value t302250[] = {get(c2_123145, NM(495), SITE(204143))}; call(G.ours2_5729, undefined, t302250, uint32_t(1)); })}; invoke(t302248, NM(443), SITE(204144), t302249, uint32_t(1)); }); });
}
// function 192957
Value w23474(const Call& c) { (void)c;   const Value e_123134 = c.fn->held_()[0];  Value c2_123146 = c[0]; 
return Value(({ Value t302251 = get(c2_123146, NM(80), SITE(204145)); equal(t302251, get(get(e_123134, NM(127), SITE(204146)), NM(1137), SITE(204147))); }));
}
// function 193130
Value w23563(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_123333 = c.fn->held_()[0]; const Value c2_123330 = c.fn->held_()[1]; const bool shift_123336 = truthy(c.fn->held_()[2]);  const Value t302880 = listOf(c[0]); Value n3_123340 = element(t302880, 0.0); Value t_123341 = element(t302880, 1.0); 
return glue({TX(14813), (truthy(keys4_123333) ? TX(2) : ({ const Value t302881 = self; ({ const Value t302882[] = {n3_123340, c2_123330, Value(shift_123336)}; invoke(t302881, NM(4477), SITE(204750), t302882, uint32_t(3)); }); })), TX(2861), t_123341, TX(18660)});
}
// over 193280
Value w23627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123475 = c[0]; Value again4_123476 = c[1]; 
if (((!truthy(again4_123476) && ({ Value t303334 = get(self, NM(2116), SITE(205203)); equal(t303334, get(q2_123475, NM(80), SITE(205204))); })) || !truthy(({ const Value t303335 = self; invoke(t303335, NM(123), SITE(205205), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t303336 = self; invoke(t303336, NM(1150), SITE(205206), nullptr, uint32_t(0)); });
Value me_123477 = get(self, NM(639), SITE(205207)); Value room9_123478 = ({ const Value t303337[] = {get(q2_123475, NM(2222), SITE(205208))}; call(G.hall4_6733, undefined, t303337, uint32_t(1)); }); Value l_123479 = ({ const Value t303338 = get(q2_123475, NM(210), SITE(205209)); ({ const Value t303339[] = {Value(function(w23628, "", 1, {}, 2))}; invoke(t303338, NM(70), SITE(205210), t303339, uint32_t(1)); }); });
(void)({ const Value t303345 = ({ const Value t303340 = self; ({ const Value t303341[] = {({ const Value t303342[] = {({ const Value t303343 = l_123479; ({ const Value t303344[] = {Value(function(w23629, "", 1, {}, 2))}; invoke(t303343, NM(16), SITE(205211), t303344, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205212)), t303342, uint32_t(1)); })}; invoke(t303340, NM(818), SITE(205213), t303341, uint32_t(1)); }); }); ({ const Value t303346[] = {Value(function(w23630, "", 1, {me_123477, l_123479, q2_123475, room9_123478, again4_123476, self}, 2))}; invoke(t303345, NM(1332), SITE(205214), t303346, uint32_t(1)); }); });
return undefined;
}
// horn2 194573
Value w23752(const Call& c) { Globals& G = *now_; (void)c;     Value v_123656 = c[0]; 
if (equal(v_123656, G.honking_6886)) {
return undefined;
}
Value none2_123657 = ({ const Value t304222 = v_123656; !truthy(t304222) ? t304222 : ({ Value t304218; t304218 = ({ const Value t304220 = ({ const Value t304219 = G.hornBook_6888; if (t304219.none()) goto L304217; get(t304219, NM(1508), SITE(206080)); }); if (t304220.none()) goto L304217; element(t304220, ({ const Value t304221[] = {get(G.S43_6763, NM(495), SITE(206081))}; call(G.bodyOf_127, undefined, t304221, uint32_t(1)); })); }); L304217: t304218; }); });
if (truthy(({ Value t304224; t304224 = ({ const Value t304225 = none2_123657; if (t304225.none()) goto L304223; get(t304225, NM(39), SITE(206082)); }); L304223: t304224; }))) {
(void)({ const Value t304226[] = {get(none2_123657, NM(39), SITE(206083)), TX(2), Value(2200.0)}; call(G.say4_8459, undefined, t304226, uint32_t(3)); });
}
(void)(G.honking_6886 = v_123656);
(void)({ const Value t304227 = G.host4_6744; ({ const Value t304228[] = {TX(3009), made(SHAPE(1209), {Value(75.0), Value(num(v_123656))})}; invoke(t304227, NM(2528), SITE(206084), t304228, uint32_t(2)); }); });
(void)({ Value t304230; t304230 = ({ const Value t304231 = G.tour_7081; if (t304231.none()) goto L304229; const Value t304232 = get(t304231, NM(1012), SITE(206085)); if (t304232.none()) goto L304229; ({ const Value t304233[] = {v_123656}; call(t304232, t304231, t304233, uint32_t(1)); }); }); L304229: t304230; });
return undefined;
}
// function 194881
Value w23820(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304533[] = {Value(1.0)}; call(G.next2_6943, undefined, t304533, uint32_t(1)); });
}
// line9 195283
Value w23866(const Call& c) { Globals& G = *now_; (void)c;     Value k_123756 = c[0]; Value name_123757 = c[1]; Value right2_123758 = c[2]; Value t304787 = c[3]; if (t304787.undef()) t304787 = TX(2); Value note2_123759 = t304787; Value t304788 = c[4]; if (t304788.undef()) t304788 = TX(2); Value mark3_123760 = t304788; 
return glue({TX(19298), (equal(G.openK_6992, k_123756) ? TX(19299) : TX(2)), TX(19300), mark3_123760, TX(14159), name_123757, TX(66), (truthy(note2_123759) ? ({ const Value t304789[] = {k_123756, name_123757}; call(G.infoOf_7005, undefined, t304789, uint32_t(2)); }) : TX(2)), TX(18943), right2_123758, TX(2848), ({ const Value t304790[] = {k_123756, note2_123759}; call(G.noteOf_7006, undefined, t304790, uint32_t(2)); })});
}
// group7 195298
Value w23875(const Call& c) { (void)c;     Value t_123786 = c[0]; Value q2_123787 = restArgs(c, 1); 
Value x_123788 = ({ const Value t304830 = q2_123787; ({ const Value t304831[] = {TX(2)}; invoke(t304830, NM(17), SITE(206619), t304831, uint32_t(1)); }); });
return (truthy(x_123788) ? glue({TX(19314), (truthy(t_123786) ? glue({TX(2944), t_123786, TX(2801)}) : TX(2)), TX(19315), x_123788, TX(19316)}) : TX(2));
}
// race 195514
Value w23984(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t305477 = 2.0; set(G.S43_6763, NM(57), Value(t305477), SITE(207171)); t305477; });
(void)f6811(TX(2), Value(true));
(void)({ const Value t305478[] = {made(SHAPE(3282), {Value(2.0), TX(3003), Value(1.0), Value(0.0)})}; call(G.put6_7054, undefined, t305478, uint32_t(1)); });
(void)({ const double t305479 = 0.0; set(G.strip5_6755, NM(1894), Value(t305479), SITE(207172)); t305479; });
(void)f6824();
(void)f6816(undefined);
return undefined;
}
// toTab 195966
Value w24045(const Call& c) { Globals& G = *now_; (void)c;     Value v_124020 = c[0]; 
(void)({ const Value t305990 = v_124020; set(G.S43_6763, NM(2578), t305990, SITE(207588)); t305990; });
(void)({ const Value t305991 = G.store4_5146; ({ const Value t305992[] = {TX(19734), v_124020}; invoke(t305991, NM(76), SITE(207589), t305992, uint32_t(2)); }); });
(void)f6866();
return undefined;
}
// function 196634
Value w24160(const Call& c) { (void)c;     Value e_124144 = c[0]; 
return Value(!truthy(({ const Value t306478 = e_124144; ({ const Value t306479[] = {TX(19786)}; invoke(t306478, NM(2568), SITE(208005), t306479, uint32_t(1)); }); })));
}
// function 196697
Value w24182(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306568 = equal(get(G.S43_6763, NM(1221), SITE(208064)), TX(3062)); !t306568 ? Value(t306568) : call(G.togDemo_6972, undefined, nullptr, uint32_t(0)); });
}
// function 196713
Value w24200(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_7153, undefined, nullptr, uint32_t(0));
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f44, "roadshape.js:44 stretches"},
{(const void*)w88, "traffic.js:26 function"},
{(const void*)f253, "carart.js:1380 f3"},
{(const void*)w305, "carart.js:1515 function"},
{(const void*)f375, "sides.js:14 roof2"},
{(const void*)w471, "mould.js:40 fillText"},
{(const void*)w544, "germanyview.js:107 function"},
{(const void*)f549, "germanyview.js:113 has10"},
{(const void*)w581, "germanystation.js:124 function"},
{(const void*)f587, "alpsview.js:14 q2"},
{(const void*)w635, "germanyland.js:115 function"},
{(const void*)f669, "road.js:18 road"},
{(const void*)w748, "road.js:27 function"},
{(const void*)f836, "roadlean.js:21 ride2"},
{(const void*)w937, "figure.js:156 function"},
{(const void*)w947, "figure.js:159 function"},
{(const void*)f962, "figure.js:199 thing"},
{(const void*)w1037, "figure.js:214 gun"},
{(const void*)w1119, "wildkin.js:20 veil"},
{(const void*)w1251, "roadstop.js:52 glow"},
{(const void*)f1260, "roadstop.js:73 price"}, {(const void*)w1260, "roadstop.js:73 price"},
{(const void*)w1279, "restplace.js:39 function"},
{(const void*)w1392, "stationlocal.js:92 function"},
{(const void*)g1539, "stationwild.js:19 function"}, {(const void*)w1539, "stationwild.js:19 function"},
{(const void*)w1544, "stationwild.js:19 function"},
{(const void*)g1557, "stationwild.js:25 function"}, {(const void*)w1557, "stationwild.js:25 function"},
{(const void*)w1597, "stationwild.js:42 function"},
{(const void*)w1611, "stationwild.js:53 function"},
{(const void*)g1726, "stationrest.js:64 function"}, {(const void*)w1726, "stationrest.js:64 function"},
{(const void*)g1732, "stationrest.js:69 function"}, {(const void*)w1732, "stationrest.js:69 function"},
{(const void*)w1904, "stationway.js:37 touch"},
{(const void*)w1919, "stationlife.js:238 tone"},
{(const void*)w2012, "weather.js:235 function"},
{(const void*)w2031, "weatherview.js:22 function"},
{(const void*)w2090, "roadcut.js:44 function"},
{(const void*)f2101, "groundwork.js:18 bare6"},
{(const void*)f2149, "roadpaint.js:59 light5"},
{(const void*)f2152, "roadpaint.js:62 strong"},
{(const void*)f2253, "lightview.js:30 glint"},
{(const void*)w2340, "roadview.js:467 function"},
{(const void*)f2459, "roadview.js:670 face7"},
{(const void*)w2508, "roadview.js:777 function"},
{(const void*)f2519, "roadview.js:801 picnic2"},
{(const void*)w2529, "roadview.js:825 function"},
{(const void*)w2573, "roadview.js:195 function"},
{(const void*)w2671, "roadview.js:711 function"},
{(const void*)f2688, "roadview.js:864 x"},
{(const void*)f2832, "nevadaland.js:50 crust"},
{(const void*)f2975, "africahouses.js:31 kraalRing"},
{(const void*)f2982, "africalittles.js:8 r4"}, {(const void*)w2982, "africalittles.js:8 r4"},
{(const void*)f3105, "asiaview.js:162 path4"},
{(const void*)f3165, "asiaplaces.js:55 ranks"},
{(const void*)f3335, "floridaplaces.js:82 over16"}, {(const void*)w3335, "floridaplaces.js:82 over16"},
{(const void*)w3721, "dreamview.js:92 function"},
{(const void*)f3750, "japankit.js:128 paint4"},
{(const void*)w3862, "japantokyo.js:165 function"},
{(const void*)f3885, "japantokyo.js:201 traincar"},
{(const void*)f3913, "japantokyo.js:237 overCity"}, {(const void*)w3913, "japantokyo.js:237 overCity"},
{(const void*)f4001, "japanroad.js:25 lampfall"},
{(const void*)w4088, "bridges.js:43 function"},
{(const void*)w4129, "earth.js:70 function"},
{(const void*)w4150, "earth.js:82 function"},
{(const void*)w4239, "gorge.js:82 function"},
{(const void*)w4256, "stand.js:31 function"},
{(const void*)w4295, "sown.js:51 function"},
{(const void*)f4376, "portal.js:37 one11"},
{(const void*)f4422, "fans.js:29 fan"},
{(const void*)f4524, "canyon.js:23 edge7"},
{(const void*)f4558, "stop.js:61 frost"},
{(const void*)f4633, "form3.js:152 hw"},
{(const void*)f4650, "form3.js:160 n3"},
{(const void*)w4709, "form3.js:199 function"},
{(const void*)f4722, "houses.js:13 clusters"},
{(const void*)f4816, "meet.js:8 level2"},
{(const void*)f4866, "meet.js:92 lights2"}, {(const void*)w4866, "meet.js:92 lights2"},
{(const void*)f4934, "tokyo.js:15 state4"},
{(const void*)w4961, "cliffs.js:7 function"},
{(const void*)f4987, "wetland.js:14 q2"},
{(const void*)f5002, "skin.js:10 at19"},
{(const void*)w5118, "solid.js:65 function"},
{(const void*)f5131, "solid.js:70 pipe6"},
{(const void*)w5216, "solid.js:135 function"},
{(const void*)w5276, "fleet.js:11 function"},
{(const void*)w5334, "rear.js:67 function"},
{(const void*)w5351, "fork.js:28 function"},
{(const void*)w5375, "crash.js:132 function"},
{(const void*)w5402, "order.js:13 function"},
{(const void*)w5413, "ground.js:29 function"},
{(const void*)w5458, "radio.js:22 function"},
{(const void*)f5530, "pad.js:85 nearest"}, {(const void*)w5530, "pad.js:85 nearest"},
{(const void*)w5540, "retuned.js:39 function"},
{(const void*)f5579, "builder.js:116 plan9"},
{(const void*)w5753, "careerroad.js:70 function"},
{(const void*)w5764, "career.js:177 newCareer"},
{(const void*)f5786, "career.js:291 ladderWithout"},
{(const void*)w5804, "career.js:365 pjob"},
{(const void*)w5855, "career.js:535 function"},
{(const void*)w6017, "shopyard.js:7 function"},
{(const void*)f6084, "shopcar.js:46 geo"},
{(const void*)f6160, "shopollie.js:64 hang3"},
{(const void*)w6227, "shopdrive.js:32 function"},
{(const void*)w6329, "shophome.js:109 function"},
{(const void*)w6345, "shopshed.js:17 function"},
{(const void*)w6395, "shopshed.js:171 at"},
{(const void*)w6418, "shopshed.js:201 function"},
{(const void*)w6468, "shopshed.js:259 view"},
{(const void*)w6474, "shopshed.js:263 function"},
{(const void*)f6540, "shoppaint.js:51 lamp7"},
{(const void*)w6577, "shopacts.js:56 function"},
{(const void*)w6595, "shopacts.js:76 function"},
{(const void*)w6685, "shopdeal.js:77 function"},
{(const void*)w6710, "shopdeal.js:115 function"},
{(const void*)f6712, "shopbig.js:12 start2"},
{(const void*)f6926, "shim.js:2 el2"}, {(const void*)w6926, "shim.js:2 el2"},
{(const void*)w6945, "clocks.js:1 under"},
{(const void*)w6974, "draw.js:48 constructor"},
{(const void*)w6983, "draw.js:91 peaks"},
{(const void*)w7031, "draw.js:195 function"},
{(const void*)w7322, "dials2.js:417 max"},
{(const void*)w7334, "dials2.js:443 back"},
{(const void*)w7387, "dials.js:86 chrome"},
{(const void*)w7464, "dials.js:211 X"},
{(const void*)w7491, "dials.js:288 pos"},
{(const void*)w7559, "dials.js:408 function"},
{(const void*)w7589, "dials.js:436 back"},
{(const void*)w7638, "dials.js:551 function"},
{(const void*)w7691, "clocks.js:53 on"},
{(const void*)w7797, "report.js:6 r1"},
{(const void*)w8041, "threewheel.js:29 rear"},
{(const void*)w8046, "threewheel.js:36 function"},
{(const void*)w8089, "traffic.js:37 pipe"},
{(const void*)w8127, "traffic.js:135 face"},
{(const void*)w8178, "traffic.js:237 function"},
{(const void*)w8255, "traffic.js:367 back"},
{(const void*)w8302, "traffic.js:465 nose"},
{(const void*)w8322, "traffic.js:489 slim2"},
{(const void*)w8506, "eight.js:518 rear"},
{(const void*)w8515, "eight.js:630 bonnet"},
{(const void*)f8523, "v12.js:70 vent6"},
{(const void*)w8654, "carart.js:1481 archOf"},
{(const void*)w8676, "carart.js:1497 function"},
{(const void*)w8706, "young.js:13 function"},
{(const void*)w8768, "young.js:501 rear"},
{(const void*)w8907, "street.js:505 function"},
{(const void*)w8922, "icons.js:13 on"},
{(const void*)w8941, "icons.js:139 front"},
{(const void*)w8950, "icons.js:271 front"},
{(const void*)f9006, "cars3.js:54 F6"},
{(const void*)w9101, "groupc.js:5 function"},
{(const void*)w9252, "room.js:52 function"},
{(const void*)w9294, "eight.js:30 door"},
{(const void*)w9397, "tunnelwall.js:28 strokes"},
{(const void*)w9437, "form.js:45 restore"},
{(const void*)w9476, "townside.js:59 high4"},
{(const void*)f9479, "townside.js:60 line10"},
{(const void*)f9481, "townside.js:61 band7"}, {(const void*)w9481, "townside.js:61 band7"},
{(const void*)f9586, "germanyview.js:6 Y"}, {(const void*)w9586, "germanyview.js:6 Y"},
{(const void*)w9601, "germanyview.js:69 stall"},
{(const void*)w9622, "germanyview.js:89 fill"},
{(const void*)w9656, "germanchurches.js:36 draw"},
{(const void*)f9711, "germanydom.js:67 rib"},
{(const void*)w9717, "germanydom.js:93 oldmarket"},
{(const void*)w9721, "germanydom.js:105 species"},
{(const void*)w9736, "pumproofs.js:23 function"},
{(const void*)w9743, "pumproofs.js:28 near"},
{(const void*)w9755, "pumproofs.js:39 function"},
{(const void*)f9851, "alpsview.js:41 q2"},
{(const void*)w9894, "alpsview.js:86 function"},
{(const void*)w9991, "germanysights.js:88 tvskyline"},
{(const void*)w10048, "germanyland.js:15 port"},
{(const void*)w10306, "roadfine.js:56 function"},
{(const void*)f10361, "roadhorn.js:36 now4"},
{(const void*)w10363, "roadhorn.js:49 see"},
{(const void*)w10406, "roadfast.js:46 hunt"},
{(const void*)w10437, "roadfast.js:82 function"},
{(const void*)w10509, "roadroom.js:23 ridden"},
{(const void*)w10671, "traffic.js:64 lean"},
{(const void*)w10736, "townlight.js:19 back"},
{(const void*)w10799, "roadage.js:99 pit3"},
{(const void*)w10859, "figure.js:5 lim"},
{(const void*)w10876, "figure.js:23 drink"},
{(const void*)w11004, "fauna.js:108 reach_"},
{(const void*)f11196, "stationkinds.js:57 v"},
{(const void*)w11213, "stationkinds.js:110 function"},
{(const void*)w11239, "roadstop.js:96 shop"},
{(const void*)w11243, "roadstop.js:99 roof"},
{(const void*)g11319, "stationlocal.js:24 function"}, {(const void*)w11319, "stationlocal.js:24 function"},
{(const void*)w11367, "stationplays.js:29 snack"},
{(const void*)g11371, "stationplays.js:77 function"}, {(const void*)w11371, "stationplays.js:77 function"},
{(const void*)g11416, "stationplays.js:107 function"}, {(const void*)w11416, "stationplays.js:107 function"},
{(const void*)g11460, "stationplays.js:132 function"}, {(const void*)w11460, "stationplays.js:132 function"},
{(const void*)w11555, "stationlife.js:146 end"},
{(const void*)w11608, "stationlife.js:205 function"},
{(const void*)w11621, "stationlife.js:220 one"},
{(const void*)w11713, "roadsky.js:40 come"},
{(const void*)w11730, "africabeasts.js:9 dots2"},
{(const void*)w11826, "shopthings.js:1 plate"},
{(const void*)w11836, "shopthings.js:1 vice"},
{(const void*)w11876, "cloudpaint.js:158 function"},
{(const void*)w12016, "wild.js:20 when"},
{(const void*)w12027, "wild.js:52 umbrella"},
{(const void*)w12047, "wild.js:80 draw"},
{(const void*)w12241, "shopthings.js:121 function"},
{(const void*)w12252, "shopthings.js:133 function"},
{(const void*)w12255, "shopthings.js:135 laptop"},
{(const void*)w12400, "light.js:10 mixc3"},
{(const void*)f12476, "roadview.js:118 seen4"},
{(const void*)w12479, "roadview.js:126 scale"},
{(const void*)w12480, "roadview.js:128 cuts"},
{(const void*)w12540, "alpssights.js:29 villa"},
{(const void*)w12591, "alpssights.js:105 r"},
{(const void*)w12652, "alpsland.js:12 lake2"},
{(const void*)w12662, "alpsland.js:23 single"},
{(const void*)w12766, "alpslittles.js:64 passdogs"},
{(const void*)w12896, "nevadaview.js:224 function"},
{(const void*)w12996, "nevadaland.js:17 badlands"},
{(const void*)w13005, "nevadaland.js:26 blob"},
{(const void*)w13057, "nevadaregions.js:6 night"},
{(const void*)w13190, "nevadasights.js:92 speedboats"},
{(const void*)w13203, "nevadasights.js:108 skihill"},
{(const void*)w13275, "nevadalittles.js:21 table5"},
{(const void*)w13412, "nevadacity.js:6 atRoad"},
{(const void*)w13536, "africaplants.js:35 marula"},
{(const void*)w13700, "africaview.js:30 waterhole"},
{(const void*)w13730, "africaview.js:55 bathing"},
{(const void*)f13776, "africaview.js:162 under13"},
{(const void*)w13796, "stalls.js:22 function"},
{(const void*)w13858, "africamarket.js:43 function"},
{(const void*)w13927, "asiaview.js:61 ohi"},
{(const void*)w13958, "asiaview.js:214 cone4"},
{(const void*)f14128, "asiaplaces.js:182 gable"},
{(const void*)w14129, "asiaplaces.js:183 function"},
{(const void*)w14166, "asiaplaces.js:221 lanternshop"},
{(const void*)w14235, "africaplaces.js:138 function"},
{(const void*)w14265, "africaplaces.js:172 dhowyard"},
{(const void*)w14356, "africa.js:77 dry"},
{(const void*)w14515, "floridaview.js:12 float"},
{(const void*)w14574, "floridaview.js:165 function"},
{(const void*)w14628, "floridaview.js:228 function"},
{(const void*)w14701, "floridaview.js:353 roof"},
{(const void*)w14810, "floridaplaces.js:213 spongeboats"},
{(const void*)w14858, "floridaplaces.js:264 birdwatchers"},
{(const void*)w14860, "floridaplaces.js:268 paddleboards"},
{(const void*)w14982, "florida.js:154 function"},
{(const void*)w15064, "moonstamp.js:66 column"},
{(const void*)w15081, "moontown.js:9 function"},
{(const void*)w15235, "mooncity.js:196 function"},
{(const void*)w15303, "moonlockview.js:123 function"},
{(const void*)w15379, "dreamview.js:15 function"},
{(const void*)w15482, "japankit.js:16 newyear"},
{(const void*)f15518, "japankit.js:91 X"},
{(const void*)w15667, "japanplaces.js:43 footbridge"},
{(const void*)w15707, "japanplaces.js:83 gassho"},
{(const void*)w15721, "japanroad.js:6 solid2"},
{(const void*)w15742, "japanlittles.js:31 diamond"},
{(const void*)w15746, "japanlittles.js:40 bump2"},
{(const void*)w15863, "japancars.js:36 pumpAt"},
{(const void*)w15969, "track.js:72 atanh"},
{(const void*)w15970, "track.js:73 unbow"},
{(const void*)w16064, "gorge.js:28 pickOf4"},
{(const void*)w16076, "sown.js:5 spot4"},
{(const void*)w16277, "sites.js:90 shrine"},
{(const void*)w16286, "sites.js:104 ladder"},
{(const void*)w16325, "sites.js:145 function"},
{(const void*)w16396, "alive.js:11 function"},
{(const void*)f16537, "moon.js:89 stopNear"}, {(const void*)w16537, "moon.js:89 stopNear"},
{(const void*)w16552, "moon.js:101 function"},
{(const void*)w16621, "moon.js:155 crane"},
{(const void*)w16756, "form3.js:88 ccw"},
{(const void*)w16891, "scene.js:13 function"},
{(const void*)w16904, "scene.js:45 constructor"},
{(const void*)w17032, "scene.js:217 function"},
{(const void*)w17168, "scene.js:360 function"},
{(const void*)w17213, "scene.js:424 pt"},
{(const void*)w17500, "moonview.js:18 function"},
{(const void*)w17576, "rubber.js:10 step"},
{(const void*)w17589, "others.js:17 sure"},
{(const void*)w17610, "others.js:56 function"},
{(const void*)w17617, "others.js:69 function"},
{(const void*)w17688, "view.js:36 sure"},
{(const void*)w17730, "view.js:89 tone"},
{(const void*)w17734, "view.js:94 function"},
{(const void*)w17771, "view.js:182 reds_"},
{(const void*)w17921, "scene.js:141 heads"},
{(const void*)w17925, "scene.js:145 clap"},
{(const void*)w17941, "scene.js:182 clip"},
{(const void*)f18197, "strip.js:99 X"},
{(const void*)w18242, "profile.js:15 add"},
{(const void*)w18260, "garage.js:30 swipe"},
{(const void*)w18366, "wheel.js:15 raceFuel"},
{(const void*)w18440, "eveningroad.js:12 them"},
{(const void*)w18600, "crowd.js:290 function"},
{(const void*)w18619, "surroundlife.js:17 function"},
{(const void*)w18742, "surroundlife.js:146 function"},
{(const void*)w18781, "surroundlife.js:187 function"},
{(const void*)w18819, "surroundlife.js:210 function"},
{(const void*)w18897, "surround.js:98 function"},
{(const void*)w18920, "surround.js:122 function"},
{(const void*)w19008, "surround.js:222 function"},
{(const void*)w19075, "station.js:47 credits"},
{(const void*)w19110, "station.js:127 function"},
{(const void*)w19145, "station.js:188 function"},
{(const void*)w19214, "announcer.js:39 function"},
{(const void*)w19220, "announcer.js:48 function"},
{(const void*)w19281, "announcer.js:103 function"},
{(const void*)f19456, "venue.js:121 hz"}, {(const void*)w19456, "venue.js:121 hz"},
{(const void*)w19625, "reins.js:9 hold"},
{(const void*)w19684, "tour.js:28 function"},
{(const void*)w19693, "tour.js:45 depart"},
{(const void*)w19702, "tour.js:63 three"},
{(const void*)w19740, "tour.js:147 blinking"},
{(const void*)w19806, "tour.js:292 function"},
{(const void*)w19924, "pad.js:40 axis"},
{(const void*)w19940, "pad.js:64 function"},
{(const void*)w19948, "rumble.js:4 clamp38"},
{(const void*)w20270, "story.js:422 ask"},
{(const void*)w20389, "career.js:191 function"},
{(const void*)w20412, "career.js:234 trapOf"},
{(const void*)w20453, "career.js:301 hornOf"},
{(const void*)w20540, "career.js:492 title"},
{(const void*)w20549, "career.js:495 ok"},
{(const void*)w20594, "career.js:505 ok"},
{(const void*)w20628, "career.js:561 function"},
{(const void*)w20770, "career.js:926 refsOf"},
{(const void*)w20889, "career.js:1044 function"},
{(const void*)w20964, "careerrun.js:37 function"},
{(const void*)w21047, "shoprudy.js:67 function"},
{(const void*)w21053, "shoprudy.js:70 function"},
{(const void*)w21318, "shopollie.js:183 function"},
{(const void*)w21414, "shopdrive.js:65 function"},
{(const void*)w21507, "shophome.js:105 answer2"},
{(const void*)w21534, "shophome.js:135 function"},
{(const void*)w21567, "shopshed.js:5 on7"},
{(const void*)w21575, "shopshed.js:34 cheese"},
{(const void*)w21628, "shopshed.js:94 function"},
{(const void*)w21644, "shopshed.js:107 offer"},
{(const void*)w21668, "shopshed.js:154 function"},
{(const void*)w21675, "shopshed.js:161 dead"},
{(const void*)w21849, "shoplife.js:55 function"},
{(const void*)w21863, "shoplife.js:68 wetOf"},
{(const void*)w21948, "shop.js:29 go4"},
{(const void*)w22034, "shop.js:112 function"},
{(const void*)w22071, "shopview.js:34 function"},
{(const void*)w22171, "shopbig.js:65 play"},
{(const void*)w22187, "shopfilm.js:37 sound"},
{(const void*)w22192, "shopfilm.js:40 open"},
{(const void*)w22301, "firstplaces.js:162 function"},
{(const void*)w22338, "firstevening.js:70 function"},
{(const void*)w22437, "tin.js:40 function"},
{(const void*)w22479, "tin.js:105 bill"},
{(const void*)w22519, "lastweek.js:71 function"},
{(const void*)w22586, "weekcard.js:91 live"},
{(const void*)w22601, "weekcard.js:101 function"},
{(const void*)w22716, "weekcard.js:178 function"},
{(const void*)w22735, "weekcard.js:189 function"},
{(const void*)w22753, "weekcard.js:203 now"},
{(const void*)w22899, "storyart.js:113 bus"},
{(const void*)w22969, "storyart.js:143 function"},
{(const void*)w22972, "storyart.js:144 live"},
{(const void*)w22977, "storyart.js:146 function"},
{(const void*)w23025, "storyart.js:181 function"},
{(const void*)w23046, "storyart.js:189 function"},
{(const void*)w23183, "storyart.js:249 does"},
{(const void*)f23271, "roadpages.js:56 put7"},
{(const void*)w23322, "roadcards.js:61 back"},
{(const void*)w23421, "careerview.js:72 after"},
{(const void*)w23461, "careerview.js:128 race"},
{(const void*)w23473, "careerview.js:146 function"},
{(const void*)w23474, "careerview.js:146 function"},
{(const void*)w23563, "careerview.js:237 function"},
{(const void*)w23627, "storyvoice.js:22 over"},
{(const void*)w23752, "main.js:280 horn2"},
{(const void*)w23820, "main.js:316 function"},
{(const void*)w23866, "main.js:385 line9"},
{(const void*)w23875, "main.js:393 group7"},
{(const void*)w23984, "main.js:472 race"},
{(const void*)w24045, "main.js:526 toTab"},
{(const void*)w24160, "main.js:625 function"},
{(const void*)w24182, "main.js:638 function"},
{(const void*)w24200, "main.js:638 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
